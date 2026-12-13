// Batch 20 round 9 worker 49: PAWN natives
// 0x00479f10 FindModelFileNameFromCRC,
// 0x00479f70 FindTextureFileNameFromCRC,
// 0x0047a0c0 GetPlayerCustomSkin,
// 0x0047a120 LinkVehicleToInterior, 0x0047a380 SpawnPlayer.
// Placeholder names encode addresses. Static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern int Helper00403250(int *cell, char *buf, int pack, int a, int size);

struct CBitW49 {
    char _pad[0x114];
    CBitW49();
    ~CBitW49();
    void Method0044DF40(char *data, int bits, int flag);
    template <class T> void Method0044DF40(T var)
    {
        Method0044DF40((char *)&var, sizeof(T) * 8, 1);
    }
};

#pragma pack(push, 1)
struct CElemW49 {
    char _pad[0xd];
    char m_d[0x112 - 0xd];   // model file name
    char m_112[0x217 - 0x112]; // texture file name
};

struct CPlayerW49 {
    char _pad[0x2cf5];
    int m_2cf5;
    char _pad2[0x2fee - 0x2cf9];
    int m_2fee; // custom skin
};

struct CVehicleW49 {
    char _pad[0xa2];
    int m_a2; // interior
};
#pragma pack(pop)

struct CCustomW49 {
    CElemW49 *Method00496EE0(int crc);
    CElemW49 *Method00496F20(int crc);
};

extern CCustomW49 *g_004FC444;

struct CPlayerPoolW49 {
    char _p1[0x24de4];
    void *m_24de4[1000];
    // B20R10F: __forceinline + register slot temp +
    // guard polarity (id>=1000) -- plain getter deferred
    // the edx=g load past the SEH pushes (obj 6a ff 68..
    // vs orig 8b 15..); forceinline accessor evaluates
    // this=g->m_8 first, restoring early edx=g, while
    // bound still not propagated into GetPlayer re-cmp.
    __forceinline void *GetSlotW49(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_24de4[id];
        return e;
    }
    CPlayerW49 *m_25d84[1000];
    CPlayerW49 *GetPlayer(unsigned short id)
    {
        if (id < 1000) {
            return m_25d84[id];
        }
        return 0;
    }
};

struct CVehiclePoolW49 {
    char _pad[0x3f54];
    CVehicleW49 *m_3f54[2000];
    // B20R10: bound+load inside inline getter (like
    // GetPlayer) to flip Write temp value edx->eax.
    CVehicleW49 *GetVehicleW49(unsigned short id)
    {
        if (id < 2000) {
            return m_3f54[id];
        }
        return 0;
    }
};

struct CNetW49 {
    char _pad[8];
    CPlayerPoolW49 *m_8;
    CVehiclePoolW49 *m_c;
    void Send00493B20(const char *rpc, CBitW49 *bs, unsigned short id,
                      int a, unsigned char type);
    void Send00493C10(const char *rpc, CBitW49 *bs, unsigned short id,
                      int type);
};

extern CNetW49 *g_004FC438;
extern char g_sz004BE880[];
extern char g_sz004BE888[];

// 0x00479f10 FindModelFileNameFromCRC
// Fix4: nested-positive was obj 91 vs orig 95.  Orig
// has the g-null fail inline (jne over xor/pop/ret)
// and the elem-null fail at the end: sequential
// early-return guards (+4 duplicated fail epilogue).
// B20R10: sequential obj 93 vs 95; hybrid layout --
// g guard early-return, elem nested-positive with
// shared fail epilogue at end (orig block layout).
int Func00479F10(void *amx, int *params)
{
    /* B20R21: single-live-local reduction (obj 90 vs
       orig 95).  Prior rounds stacked register
       a/custom/addr/len/name + volatile cell; consumed
       together (R20) they share/reuse callee-saved
       seats and shrink 5 below orig, while the plain
       hybrid skeleton was 93.  Keep ONLY register len
       live across Helper00403100 (one extra seat,
       push/pop +2 over plain) and revert every other
       preload to direct amx/params/elem derefs with a
       plain cell, so no second preload can absorb the
       seat.  Semantics identical. */
    if (!g_004FC444) {
        return 0;
    }
    /* B20R22: register elem claimant, plain len
       (obj 97 vs orig 95, orig push edi at +0x10
       where obj has a mov).  Prior register hints
       sat on len/name/addr/custom, never on elem
       itself, and register len overshot by 2.
       Seating elem in a callee-saved register live
       across both helper calls restores the early
       push edi (name lea off edi) while dropping
       the len preload returns params[3] to a direct
       push, netting the -2 toward orig 95.
       Semantics identical. */
    register CElemW49 *elem =
        g_004FC444->Method00496EE0(params[1]);
    if (elem) {
        /* B20R23: plain named name local declared
           before cell (size exact, colouring only:
           orig lea ecx name / lea eax &cell / push
           eax, obj lea edx / lea ecx / push ecx).
           Prior axes: register elem/len/name hints
           and guard layout; a plain (non-register)
           name claimant seated ahead of cell in
           declaration order was never tried alone.
           Name becomes the first materialised value
           in the block, aiming to rotate the lea
           pair back to ecx/eax.  Semantics identical. */
        /* B20R24: named dest local seated before name
           (size exact, colouring rotation: orig lea
           ecx name / mov eax cell / push eax, obj lea
           edx name / mov ecx cell / push ecx).  Prior
           axes: register elem (R22) and plain name
           declared before cell (R23) -- name was always
           the first materialised claimant after the
           GetAddr call and cell was only an inline cast
           reload.  Materialising dest=(int*)cell as a
           named local first, then name, reseeds the
           allocator order so dest takes eax (push eax)
           and name falls to ecx, matching orig.
           Semantics identical. */
        /* B20R25: union alias for cell/dest (size
           exact, colouring rotation orig lea ecx name
           / mov eax cell / push eax vs obj lea edx /
           mov ecx / push ecx).  Prior axes seated
           dest and name as separate named claimants
           in both declaration orders (R23/R24) and
           register hints on elem/len/name; the dest
           claimant itself keeps taking the seat name
           needs.  Aliasing dest onto cell storage
           removes that claimant entirely: the reload
           is a plain mov eax,[esp+..] of the union
           member and name becomes the only lea
           claimant, aiming to rotate name to ecx and
           the cell reload/push to eax.  Semantics
           identical (dest is exactly cell's bits). */
        /* B20R26: cell storage typed int* directly
           (size exact, colouring rotation orig lea
           ecx name / mov eax cell / push eax vs obj
           lea edx / mov ecx / push ecx).  Prior axes
           seated dest/name as separate claimants in
           both orders (R23/R24) and aliased dest onto
           an int cell via union (R25), so the reload
           was always an int-typed load later cast to
           pointer.  Declaring the GetAddr out-slot
           itself int* (cast only on &cell) makes the
           reload a pointer-typed value matching the
           Helper00403250 parameter, aiming to seat it
           in eax (push eax) and free ecx for the name
           lea.  Semantics identical (same bits). */
        /* B20R27: cell storage as one-element array
           (size exact, colouring rotation orig lea
           ecx name / mov eax cell / push eax vs obj
           lea edx / mov ecx / push ecx).  Prior axes
           typed the out-slot int, int* (R26) and a
           union alias (R25), so &cell was always an
           address-of-local lea and the reload a plain
           scalar load.  An array cell decays to the
           lea for GetAddr and cell[0] reloads through
           an indexed form, a different IR shape for
           both claimants, aiming to seat the reload
           in eax and free ecx for the name lea.
           Semantics identical (same storage/bits). */
        /* B20R28: pointer-to-pointer dest claimant
           (size exact, colouring rotation orig lea
           ecx name / lea eax &cell / push eax vs obj
           lea edx / lea ecx / push ecx).  Prior axes
           typed the out-slot int, int*, union alias
           and int[1] array (R25-R27), so &cell was
           always an address-of-local evaluated for
           GetAddr after the name lea in push order.
           A named int** pdest materialised from
           &dest is a distinct claimant whose value
           is exactly the lea eax orig carries, and
           name is seated before it, aiming to rotate
           name to ecx and pdest/push to eax.
           Semantics identical (same storage/bits). */
        /* B20R29: cloned local struct view for name
           (size exact, lea rotation orig ecx/eax vs
           obj edx/ecx at +0x25/+0x28). Prior axes
           reshaped cell/dest claimants (R23-R28) but
           name always came from the shared pack(1)
           CElemW49 member-array decay. A function-
           local clone view (same 0xd offset, char
           members so no pack needed) makes name a
           distinct member-access claimant without
           touching the shared struct, aiming to
           rotate the name lea to ecx and free eax
           for the cell lea/push. Semantics same. */
        struct CElemModelViewW49 {
            char _pad[0xd];
            char m_name[0x112 - 0xd];
        };
        char *name =
            ((CElemModelViewW49 *)elem)->m_name;
        int *dest;
        int **pdest = &dest;
        Helper00403100(amx, params[2], (int *)pdest);
        Helper00403250(dest, name, 0, 0, params[3]);
        return 1;
    }
    return 0;
}

// 0x00479f70 FindTextureFileNameFromCRC
// Fix4: same as FindModelFileNameFromCRC above
// (obj 94 vs orig 98, sequential early returns +4).
// B20R10: sequential obj 96 vs 98; same hybrid
// early-g / nested-positive-elem layout as above.
/* B20R21: forceinline helper shape (obj 93 vs orig
   98).  Prior axes were all in-body: guard layout,
   register a/custom/addr/len/name, volatile cell;
   consumed together they shrink 5 below orig.
   Routing the two calls through a forceinline helper
   taking (amx, params, name) materialises the name
   lea as a call argument evaluated before the body,
   so name/params/amx liveness is seeded by argument
   passing rather than preload locals, aiming to
   restore the orig seats/colouring.  Semantics
   identical. */
/* B20R22: helper argument order name-first (size
   exact; only colouring differs at +0x25/+0x28/
   +0x2c/+0x2f: orig lea ecx name / lea eax cell /
   push eax, obj lea edx name / lea ecx cell /
   push ecx).  Prior axes reshaped in-body locals
   and introduced the helper with (amx, params,
   name) order; argument evaluation/push order was
   never varied.  Putting name first reseeds which
   value the allocator seats first when the helper
   inlines, aiming to swap the name lea back to
   ecx and the cell lea/push to eax.  Semantics
   identical. */
/* B20R23: helper takes elem pointer, name lea
   computed inside (size exact, same colouring
   rotation as twin: orig lea ecx name / lea eax
   &cell, obj lea edx / lea ecx).  Prior axes
   varied helper argument order with a precomputed
   char* name, so the lea was seeded at the call
   site before inlining; passing elem instead
   materialises elem->m_112 inside the helper
   body, reseeding allocator order so the name
   lea can land in ecx and &cell in eax.
   Semantics identical. */
static __forceinline int SetTexNameW49(CElemW49 *elem, void *amx,
                                       int *params)
{
    /* B20R24: named dest local inside helper, name
       lea left inline (size exact, same colouring
       rotation as twin: orig lea ecx name / mov eax
       cell / push eax, obj lea edx / mov ecx / push
       ecx).  Prior axes reshaped the helper signature
       (arg order R22, elem pointer R23) but cell was
       always an inline cast reload evaluated after
       the name lea in push order.  A named dest local
       materialised before the second call becomes
       the first claimant, aiming to seat dest in eax
       and push the inline name lea to ecx.
       Semantics identical. */
    int cell;
    Helper00403100(amx, params[2], &cell);
    int *dest = (int *)cell;
    /* B20R25: plain len claimant inside helper,
       seated between dest and the inline name lea
       (size exact, same colouring rotation as twin:
       orig lea ecx name / mov eax cell / push eax,
       obj lea edx / mov ecx / push ecx).  Prior
       axes: helper signature/order (R21-R23) and
       named dest (R24); len was only ever a
       register preload in the pre-helper body,
       never a plain claimant inside the helper.
       Materialising params[3] here inserts a
       claimant between dest and name in allocator
       order, aiming to push the name lea from edx
       to ecx while dest keeps eax.  Semantics
       identical. */
    int len = params[3];
    /* B20R26: assignment-expression dest argument
       (size exact, same colouring rotation as twin:
       orig lea ecx name / mov eax cell / push eax,
       obj lea edx / mov ecx / push ecx).  Prior axes
       reshaped helper signature/order (R21-R23),
       named dest (R24) and plain len claimant (R25);
       dest was always a plain local read at the call.
       Passing (dest = (int *)cell) as the argument
       makes the assignment result the value source,
       which VC7.1 conventionally materialises in eax,
       aiming for push eax with the inline name lea
       falling to ecx.  Semantics identical. */
    /* B20R27: comma-expression name assignment inside
       the dest argument (size exact, same colouring
       rotation as twin: orig lea ecx name / mov eax
       cell / push eax, obj lea edx / mov ecx / push
       ecx).  Prior axes reshaped helper signature/
       order (R21-R23), named dest (R24), plain len
       (R25) and assignment-expression dest (R26);
       the name lea was always an inline member
       expression evaluated in push order.  Seating
       name in a named local assigned via comma
       before the dest assignment inside the first
       argument forces name to be the first claimant
       materialised for this call, aiming to rotate
       its lea to ecx and the dest reload to eax.
       Semantics identical. */
    /* B20R28: array-reference name claimant (size
       exact, same colouring rotation as twin: orig
       lea ecx name / lea eax &cell / push eax, obj
       lea edx / lea ecx / push ecx).  Prior axes
       reshaped helper signature/order (R21-R23),
       named dest (R24), plain len (R25),
       assignment-expression dest (R26) and comma
       name assignment (R27); name was always a
       char* value.  Binding name as a reference
       to the member array makes it an address
       claimant rather than a pointer value, a
       different IR shape for the lea, aiming to
       rotate it to ecx with the cell lea/push in
       eax.  Semantics identical. */
    /* B20R29: raw base+offset cast arithmetic for
       name (size exact, lea rotation orig ecx/eax
       vs obj edx/ecx at +0x25/+0x28). Prior axes
       reshaped helper signature/order (R21-R23),
       dest/len claimants (R24-R27) and bound name
       as an array reference (R28), so name was
       always a member-array access through the
       shared pack(1) CElemW49. Computing it as
       (char*)elem + 0x112 is a pointer-arithmetic
       claimant with no member access, a different
       IR shape for the lea, aiming to rotate it
       to ecx with the cell lea/push in eax.
       Semantics identical (same address). */
    char *name = (char *)elem + 0x112;
    Helper00403250(dest, name, 0, 0, len);
    return 1;
}

int Func00479F70(void *amx, int *params)
{
    if (!g_004FC444) {
        return 0;
    }
    CElemW49 *elem = g_004FC444->Method00496F20(params[1]);
    if (elem) {
        return SetTexNameW49(elem, amx, params);
    }
    return 0;
}

// 0x0047a0c0 GetPlayerCustomSkin
int Func0047A0C0(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_25d84[(unsigned short)params[1]]) {
        return g_004FC438->m_8->m_25d84[(unsigned short)params[1]]->m_2fee;
    }
    return 0;
}

/* B20R16: forceinline helper-return vid -- prior axes
   (register vid, assignment-expression, int-width,
   volatile reload, zero-init split) all materialised
   the Write value in edx (lea eax temp) vs orig eax
   (lea ecx) at +0x5e..+0x6b. A helper return value is
   conventionally seated in eax, so routing the ushort
   through VidOfW49 makes the inlined result the Write
   var source in eax and frees ecx for the temp lea. */
static __forceinline unsigned short VidOfW49(int *params)
{
    return (unsigned short)params[1];
}

// 0x0047a120 LinkVehicleToInterior
// Fix4: size-exact but first Write temp seated in edx
// (lea eax) vs orig eax (lea ecx); named vid local
// did not flip it.  B20R10: bound+load moved into
// inline GetVehicleW49 getter + inline cast Write,
// changing liveness so value reload lands in eax.
int Func0047A120(void *amx, int *params)
{
    // B20R11: scoped-block shape shrank obj to 256 vs
    // orig 263.  Restore nested-positive + named pool
    // local (size-exact Fix4 skeleton, ecx=[eax+0xc]
    // early) and seat veh with register hint so the
    // first Write value reload lands in eax (lea ecx
    // temp) instead of edx (lea eax).
    /* B20R18: flat Is/At-style guard (the proven
       template-pool shape, natives_tmpl.cpp) + bs back
       after the store.  B20R17 bs-before-store grew obj
       263 -> 266 vs orig 263, so that order is reverted;
       every prior axis reshaped only the Write value or
       the getter call, never the guard itself.  A ushort
       vid local bound-checks inline (vid < 2000, the Is
       half) and the slot load assigns veh in the same
       flat && (the At half), so vid/veh liveness seeds
       coloring from the guard like the flipped
       GetPlayerTargetPlayer/Actor natives instead of
       through the inlined GetVehicleW49 getter; vid is
       dead after the guard, Write/Send still reload
       params[1] as orig.  Semantics identical. */
    CVehiclePoolW49 *pool = g_004FC438->m_c;
    unsigned short vid = (unsigned short)params[1];
    CVehicleW49 *veh;
    /* B20R27: interior preloaded before the guard
       (obj 262 vs orig 263, need +1).  Prior axes
       reshaped guard/vid (R18), seated interior
       inside the block (R21), preloaded rpc/sendId/
       interiorByte before bs (R23/R24/R26); params[2]
       was never live across the guard branch itself.
       Loading interior here keeps it live across the
       bound/slot test and into the store, forcing a
       spill/seat adjustment for exactly the missing
       byte without touching Write/Send shapes.
       Semantics identical. */
    /* B20R28: interior assigned via comma inside
       the guard (prefix diff at +0x6: orig 6a ff
       68 db SEH pushes first, obj 8b 4c 24 08
       params load hoisted ahead of them by the
       R27 preload).  Prior axes declared interior
       inside the block (R21, obj 262) or preloaded
       it before the guard (R27, size restored but
       params load scheduled before the SEH
       prologue).  Declaring interior uninitialised
       before the guard keeps its claimant seat,
       while the comma assignment after the slot
       test defers the params[2] load past the SEH
       pushes and guard, aiming to restore the
       orig prefix at the same size.  Semantics
       identical (interior only used in block). */
    int interior;
    if (vid < 2000 && (veh = pool->m_3f54[vid]) &&
        (interior = params[2], true)) {
        /* B20R21: named interior local (obj 261 vs
           orig 263).  Every prior axis reshaped vid/
           guard/bs placement; params[2] was always
           reloaded for the second Write.  Holding it
           in a named local used by both the store and
           the Write keeps it live across the bs ctor
           and first Write call, forcing the extra
           callee-saved seat (push/pop, +2) orig
           carries.  Semantics identical. */
        /* B20R29: vehicle accessed via reference
           local for the interior store (obj 262 vs
           orig 263, need +1). Prior axes reshaped
           guard/vid/interior/rpc/sendId claimants
           and Write/Send shapes, but the store was
           always veh->m_a2 through the cached
           element pointer. Binding vehRef = *veh
           makes the store a reference-member access
           with its own address claimant live at the
           store, aiming for exactly the missing
           byte without touching guard, Writes or
           Send. Semantics identical. */
        CVehicleW49 &vehRef = *veh;
        vehRef.m_a2 = interior;
        /* B20R23: Send arguments materialised before
           bs construction (obj 258 vs orig 263,
           need +5).  Prior axes reshaped guard, vid/
           interior locals and evaluated Send args at
           the call site (inline cast, then VidOfW49
           return R22); rpc/sendId were never held
           live across the bs ctor and both Writes.
           Two extra live claimants force callee-saved
           seats/spills (push/pop + moves) for the
           missing bytes without touching guard or
           Write colouring.  Semantics identical. */
        const char *rpc = g_sz004BE880;
        /* B20R24: volatile sendId local (obj 254 vs
           orig 263, need +9).  Prior axes preloaded
           rpc/sendId plain (R23) and the reloads were
           value-numbered away, shrinking obj further;
           volatile was only ever tried on the Write
           value reload (R14), never on a Send-arg
           local.  A volatile ushort sendId forces a
           real store after VidOfW49 and a reload at
           the Send push (store+movzx reload ~+9)
           without touching guard/Write colouring.
           Semantics identical. */
        volatile unsigned short sendId = VidOfW49(params);
        /* B20R26: interiorByte materialised before bs
           construction (obj 262 vs orig 263, need +1).
           Prior axes: interior/rpc/sendId preloads
           (R21/R23/R24) and the named byte local seated
           between the Writes (R25); the byte conversion
           was never live across the bs ctor and first
           Write call.  Computing it here keeps it live
           across both, forcing a spill/seat for the
           second Write while interior itself can die
           after the store, aiming for exactly the
           missing byte.  Semantics identical. */
        unsigned char interiorByte = (unsigned char)interior;
        CBitW49 bs;
        // B20R11F: size-exact, first Write temp still
        // edx (xor edx/mov dx, lea eax) vs orig eax
        // (xor eax/mov ax, lea ecx) at +0x5e..+0x6b;
        // register hint was on veh (dead after store).
        // Move it to a named vid temp so the Write
        // value materialises in eax, freeing lea ecx.
        /* B20R12: assignment-expression Write argument
           -- prior axes were inline cast, getter shape
           and register vid, all leaving value in edx
           (lea eax temp) vs orig eax (lea ecx) at
           +0x5e..+0x6b; passing vid=(ushort)params[1]
           as the template argument makes the assignment
           result the Write var source, aiming to seat
           the zero-extended value in eax. */
        // B20R13: int-width vid; assignment result is
        // int-typed, aiming to seat zero-extended value
        // in eax (lea ecx temp) as orig, cast folds.
        /* B20R15: zero-initialised vid + split plain
           assignment -- R14 volatile reload still seats
           the Write value in edx (xor edx/mov dx,[esi+4],
           lea eax temp) vs orig eax (xor eax/mov ax,
           lea ecx) at +0x5e..+0x6b; prior axes were
           register vid, assignment-expression, int-width
           and volatile, all single-initialiser shapes.
           An explicit =0 initialiser materialises the
           zeroing in the return register (xor eax,eax)
           before the split reload mov ax,[esi+4], aiming
           to keep the value in eax and free lea ecx. */
        /* B20R20: Write value from guard vid (already
           zero-extended ushort) instead of reloading
           params[1]; reload seated value in edx (lea
           eax) vs orig eax (lea ecx) at +0x5e. */
        bs.Method0044DF40<unsigned short>(vid);
        /* B20R25: named unsigned char byte local for
           the second Write (obj 262 vs orig 263,
           need +1).  Prior axes reshaped vid/guard,
           interior int local (R21), rpc/sendId
           preloads (R23/R24); the byte conversion
           was always an inline cast in the template
           argument, folded into the temp store.
           A named byte claimant materialised between
           the two Writes forces its own movzx/store
           sequence for the temp, aiming for exactly
           the missing byte without touching guard,
           first Write or Send colouring.  Semantics
           identical. */
        bs.Method0044DF40(interiorByte);
        /* B20R22: Send id via VidOfW49 helper return
           (obj 260 vs orig 263, need +3).  The helper
           was only ever aimed at the Write value
           (B20R16); the Send argument always reloaded
           (unsigned short)params[1] inline or reused
           vid.  A forceinline return materialises the
           ushort in eax (xor eax/mov ax) before the
           push, a longer encoding than the inline
           cast reload, aiming for the missing +3
           without touching guard/Write colouring.
           Semantics identical. */
        g_004FC438->Send00493B20(rpc, &bs, sendId, 0xffff, 2);
        return 1;
    }
    return 0;
}

// 0x0047a380 SpawnPlayer
// Fix4: local ushort id was obj 260 vs orig 258.
// Orig guard is mov ax,[esi+4]/cmp ax (no zero-extend
// materialisation of a named id) with edx=g inline
// chain kept for the second pool load; inline casts
// in the guard, raw params[1] into GetPlayer so its
// bound re-cmp ax,0x3e8 survives.
// B20R10: obj 254 vs 258 -- re-cmp still eliminated
// (inline guard proves bound).  Outer slot check now
// an inline getter call, so GetPlayer's cmp ax,0x3e8
// + jae and the edi index save are restored.
int Func0047A380(void *amx, int *params)
{
    // B20R11F: register net shrank obj to 253 vs
    // orig 258 (-5: bound re-cmp/edi index save
    // folded once net pinned in edx).  Keep the
    // named net local (early edx=g load before SEH
    // pushes, ecx=[edx+8] twice as orig) but drop
    // the register hint so GetPlayer's cmp ax,0x3e8
    // re-check and edi index save survive.
    /* B20R16: idx claimant declared before net (prior:
       register/plain net, comma idx, volatile reload, idx
       int-width -- obj 257 vs orig 258, one byte short).
       Declaration order is the untried axis: idx becomes
       the first register claimant ahead of the net load,
       which may reseat the index/net pair and change the
       guard/index encoding by the missing byte; load and
       guard order in code are unchanged. */
    /* B20R26: plain (non-register) idx claimant
       (obj 260 vs orig 258, need -2; prefix +0x6
       orig 8b mov edx,[g] vs obj 6a push -1, SEH
       pushes scheduled before the g load).  Prior
       axes varied net plain/register (R11), idx
       declaration order/width (R15/R16) and added
       the pool claimant (R25), but idx kept its
       register hint in every skeleton since R16,
       forcing an early callee-saved seat claim that
       can pull the SEH prologue ahead of the g
       chain.  A plain idx lets the allocator seat
       the index only where the guard needs it,
       aiming to restore mov edx,[g] before the SEH
       pushes and drop the extra seat bytes.
       Semantics identical. */
    /* B20R27: net claimant declared before idx
       (obj 260 vs orig 258, need -2; prefix +0x6
       orig 8b mov edx,[g] vs obj 6a push -1, SEH
       pushes scheduled before the g load).  Prior
       axes put idx before net (R16, register) and
       then dropped idx's register hint (R26) and
       added the pool claimant (R25), but net was
       never the first declared claimant in this
       skeleton.  Seating net first makes the g load
       the earliest materialised value, aiming to
       schedule mov edx,[g] ahead of the SEH pushes
       and drop the extra seat bytes.  Semantics
       identical (idx is uninitialised either way). */
    CNetW49 *net = g_004FC438;
    int idx;
    /* B20R25: pool claimant added beside net
       (early-order diff: orig mov edx,[g] at +0x6
       before SEH pushes, obj push -1/push handler
       first, g load deferred).  Prior axes varied
       net plain/register (R11) and idx order/width
       (R15/R16); the pool pointer was never a
       claimant.  Materialising pool=g->m_8 at
       declaration forces the g chain (mov edx,[g]
       / mov ecx,[edx+8]) ahead of the SEH pushes;
       net stays for the GetPlayer chain reload
       (orig loads [edx+8] twice).  Semantics same. */
    /* B20R29: dead pool claimant removed entirely
       (obj 260 vs orig 258, prefix +0x6 orig 8b
       mov edx,[g] vs obj 6a SEH push first). R25
       added the cached pool claimant and R28 made
       it dead by loading the guard slot through
       net->m_8, but the declaration itself was
       never removed, so its claimant still sits
       in the allocator graph ahead of the guard.
       Orig recomputes [edx+8] twice (guard and
       GetPlayer) with no cached pool seat; deleting
       the declaration matches that access path,
       aiming for -2 and mov edx,[g] ahead of the
       SEH pushes. Semantics identical. */
    /* B20R15: idx width axis (prior: register/plain net,
       comma idx, volatile params[1] reload -- obj 257 vs
       orig 258, exactly one byte short).  Widening the
       register idx from unsigned short to int turns the
       66-prefixed word move into the plain dword move
       (movzx edi,ax vs mov di,ax) for the m_24de4 index,
       adding the missing byte without touching the guard
       cast or GetPlayer re-check. */
    if ((unsigned short)params[1] < 1000 &&
        (idx = (unsigned short)params[1],
         /* B20R28: guard slot load via net chain,
            pool claimant dead (obj 260 vs orig 258,
            prefix +0x6 orig 8b mov edx,[g] vs obj
            6a SEH push first).  Prior axes added the
            pool claimant beside net (R25) to force
            the g chain early, then dropped idx's
            register hint (R26) and seated net first
            (R27), but pool was never removed from
            this skeleton.  Loading the slot through
            net->m_8 (orig loads [edx+8] twice: guard
            and GetPlayer) makes pool dead so its
            extra g-chain load is eliminated, aiming
            for -2 and mov edx,[g] ahead of the SEH
            pushes.  Semantics identical. */
         net->m_8->m_24de4[idx])) {
        /* B20R14: volatile reload of params[1] for
           GetPlayer -- obj 249 vs orig 258 (-9): the
           outer guard proves the bound, so VC7.1
           eliminates GetPlayer's cmp ax,0x3e8/jae
           re-check and the index save. A volatile read
           cannot be value-numbered against the guard,
           restoring the reload + bound re-cmp (~9
           bytes) that orig carries; prior axes were
           register/plain net and comma idx only. */
        /* B20R20: volatile local copy of params[1] as
           GetPlayer arg (obj 249 vs orig 258): plain arg
           lets guard proof eliminate GetPlayer bound
           re-cmp/index save; volatile copy is opaque,
           restoring reload + cmp ax,0x3e8/jae. */
        /* B20R21: GetPlayer(idx) (obj 264 vs orig 258,
           +6, bs dtor reloc shifted to +0xd1).  The
           volatile pid copy (R20) restored the bound
           re-cmp but overshot: its store/reload costs
           more than orig.  idx already holds the
           zero-extended params[1] in a register from
           the comma guard, and the bound proof was on
           the params cast, not on idx, so passing idx
           should keep GetPlayer's cmp ax,0x3e8/jae
           re-check while dropping the volatile
           store/reload bytes.  Semantics identical. */
        /* B20R22: plain named pid local for GetPlayer
           (obj 253 vs orig 258, need +5).  Passing idx
           (B20R21) let the guard bound proof propagate
           and eliminated GetPlayer's cmp ax,0x3e8/jae
           re-check; the volatile pid copy (B20R20)
           restored it but overshot with store/reload.
           A plain ushort pid reloaded from params[1]
           is a fresh value the guard proof does not
           cover, restoring reload + bound re-cmp at
           plain-local cost, aiming for exactly +5.
           Semantics identical. */
        /* B20R23: bs construction moved before the
           pid reload/GetPlayer (obj 249 vs orig 258,
           need +9).  Prior axes attacked the bound
           proof with volatile pid (overshot), idx
           and plain pid (proof propagates, re-cmp
           eliminated); bs placement was never varied.
           The ctor call between guard and pid load
           can clobber params memory, so the reload
           is a fresh value the guard cannot prove
           < 1000, restoring GetPlayer's cmp ax,0x3e8/
           jae re-check and index save (~9 bytes).
           Semantics identical. */
        CBitW49 bs;
        unsigned short pid = (unsigned short)params[1];
        CPlayerW49 *player = net->m_8->GetPlayer(pid);
        if (player) {
            player->m_2cf5 = 1;
        }
        bs.Method0044DF40(2);
        /* B20R24: Send id reuses pid local (obj 263 vs
           orig 258, need -5).  Prior axes attacked the
           GetPlayer bound re-cmp (volatile/idx/plain
           pid, bs placement R23 restored it but
           overshot +5); the Send argument always
           reloaded (unsigned short)params[1] fresh.
           pid already holds that zero-extended value,
           so pushing pid drops the movzx reload+push
           encoding (~-5) while leaving the restored
           re-cmp and guard untouched.
           Semantics identical. */
        g_004FC438->Send00493C10(g_sz004BE888, &bs, pid, 2);
        return 1;
    }
    return 0;
}
