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
    /* B20R34: plain forceinline overload (matched
       w53 twin shape) instead of template
       instantiation for the ushort Write. */
    __forceinline void WriteW49(unsigned short v)
    {
        Method0044DF40((char *)&v, 16, 1);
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
    /* B20R32: asm evidence: orig slot load
       overwrites pool ecx (mov ecx,[ecx+edi*4+
       0x24de4], test ecx) with index in edi
       (push edi/movzx edi,ax/pop edi) because
       eax=id, ecx=pool, edx=g are all busy, and
       pool is then reloaded mov ecx,[edx+8] for
       GetPlayer.  The register e claimant lets obj
       preserve pool in ecx and index in eax,
       dropping push/pop edi (-2) and the pool
       reload (-3) = obj 253 vs orig 258.  Plain
       return in GetPlayer polarity restores the
       slot-overwrites-ecx shape. */
    __forceinline void *GetSlotW49(unsigned short id)
    {
        if (id < 1000) {
            return m_24de4[id];
        }
        return 0;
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
    /* B20R38: asm evidence: orig push ecx (cell slot)
       is the very first instruction, before the
       g-null check; GetAddr loads ecx=params[2],
       edx=amx, eax=&dest (obj rotated edx/eax/ecx
       with dest declared after the guard R37).
       Dest is the first local of the function,
       declared before the guard as in orig. */
    /* B20R44: asm evidence: orig lea eax,&dest /
       push eax, dest reload mov ecx,[slot] for
       SetString; obj rotated addr=edx/amx=eax/
       &dest=ecx (R43 register addr inert, same 4
       bytes). Dest slot typed plain int (not int*)
       on current destTop-first+register p/elem/
       addr skeleton: &dest is exact int* for
       GetAddr, reload is int cast to int* for
       SetString, changing both claimants' types. */
    /* B20R47: asm evidence: orig lea eax,&dest /
       push eax, dest reload mov ecx,[dest] push ecx
       for SetString; obj rotated addr=edx/amx=eax/
       &dest=ecx. Dest is a cell* in orig (reload is
       the SetString dest pointer, &dest a cell** for
       GetAddr); int destTop (R44) made both claimants
       int/int* with a cast reload. Exact int* dest
       plus exact int** GetAddr overload below (never
       combined: R37 int* dest still cast to the int*
       helper) removes both cast claimants. */
    int *destTop;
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
    /* B20R36: asm evidence: orig push ecx (cell slot)
       before the g-null check, cell is the first frame
       claimant; obj seats GetAddr args edx/eax/ecx vs
       orig ecx=params[2]/edx=amx/eax=&cell.  Declare
       cell before elem (first local claimant) so its
       claimant is seeded first, aiming &cell to eax. */
    /* B20R37: asm evidence: orig GetAddr args
       ecx=params[2]/edx=amx/eax=&cell, dest reload
       mov ecx,[cell] push ecx for SetString; obj
       rotated edx/eax/ecx with int cellTop (R36).
       Dest typed int* declared first (before elem)
       and passed directly to SetString with no cast
       reload claimant: &dest is the eax lea orig
       carries and dest reload seats ecx. */
    /* B20R39: asm evidence: orig edi=params live
       across both calls, esi=elem, GetAddr loads
       ecx=params[2]/edx=amx/eax=&dest; obj rotates
       edx/eax/ecx. Prior hints sat on elem/len/
       addr/name, never on params itself. A register
       params claimant declared before elem reseeds
       allocator order (edi first, esi second). */
    register int *p = params;
    register CElemW49 *elem =
        g_004FC444->Method00496EE0(p[1]);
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
        /* B20R31: asm-guided: orig loads ecx=params[2]
           first, then edx=amx, eax=&cell; name is
           add esi,0xd inline at the push, dest reloads
           into ecx, len eax=params[3] loaded first.
           No name/pdest claimant (R23-R29 inert);
           plain addr local for the first load + plain
           cell, inline dest/name/len. */
        /* B20R32: asm evidence: orig loads for the
           GetAddr call in order ecx=params[2],
           edx=amx, eax=&cell then push eax/ecx/edx;
           obj rotated edx/eax/ecx (right-to-left arg
           temps seated pcell first).  Materialise the
           three values as plain locals in orig load
           order (addr, a, pc) so allocator seats them
           ecx/edx/eax.  Semantics identical. */
        /* B20R33: asm evidence: orig seats GetAddr
           args addr=ecx, amx=edx, &cell=eax (load
           order ecx=params[2], edx=amx, eax=&cell);
           obj rotated addr=edx, amx=eax, &cell=ecx
           with separate a/pc claimants (R32).  Drop
           a/pc and reuse the addr local for the
           dest reload after the call (orig mov
           ecx,[cell] / push ecx): addr is then the
           only claimant with two uses, aiming to
           seat it ecx first and leave edx/eax for
           amx/&cell.  Semantics identical. */
        /* B20R34: volatile-sequenced loads. Orig
           loads addr=ecx, amx=edx, &cell=eax in that
           order; obj RTL arg temps rotate edx/eax/
           ecx despite addr/a/pc claimants (R32/R33).
           Two volatile loads in separate statements
           must keep source order (w12 evidence),
           pinning addr first, amx second, lea last. */
        /* B20R35: asm evidence: orig push esi/push edi
           grouped at +0xf/+0x10, edi=params, esi=elem,
           amx/params[2]/&cell loaded ecx/edx/eax at the
           GetAddr call with no addr/amx claimants; obj
           seats params in esi (mov esi,[esp+0x10] at
           +0x10) because the R34 volatile addr/a locals
           are extra live claimants.  Drop them: plain
           cell, direct amx/params[2] args, dest reload
           inline, len params[3] direct. */
        /* B20R40: asm evidence: orig GetAddr temps
           &dest=eax, amx=edx, addr=ecx (loads ecx=
           [edi+8], edx=[esp+0x10], lea eax,[esp+8],
           push eax/ecx/edx); obj rotated addr=edx,
           amx=eax, &dest=ecx. Prior temps were in
           orig load order addr/a/pc (R32, inert).
           Materialise temps in inferred allocation
           order pd/a/addr so pd seats eax, a edx,
           addr ecx. Semantics identical. */
        /* B20R41: asm evidence: orig GetAddr loads
           ecx=[edi+8] addr first, edx=amx, lea
           eax=&dest, push eax/ecx/edx; obj still
           rotated addr=edx/amx=eax/&dest=ecx with
           plain pd/a/addr temps (R40 inert, same
           4 diff bytes). Prior axes were in-body
           temps/claimants only. Route the call
           through a local-struct forceinline helper
           whose parameters are declared in orig
           load order (addr, amx, pd): argument
           claimants are seeded addr-first when it
           inlines, aiming addr=ecx, amx=edx,
           &dest=eax. Semantics identical. */
        /* B20R42: asm evidence: orig loads GetAddr args
           ecx=[edi+8] addr first, edx=amx, lea eax=&dest,
           push eax/ecx/edx; obj rotated addr=edx/amx=eax/
           &dest=ecx (R41 helper inert, same 4 bytes).
           Sequenced plain temps declared in orig load
           order addr/a/pd on the current destTop-first +
           register p/elem skeleton (R32 load-order temps
           predated that skeleton, R40 reverse order inert). */
        /* B20R43: asm evidence: orig mov ecx,[edi+8]
           addr, mov edx,[esp+0x10] amx, lea eax,&dest,
           push eax/ecx/edx; obj rotated edx/eax/ecx
           (R42 plain addr/a/pd temps inert, same 4
           bytes). Register addr as sole claimant,
           direct amx/&dest args: register hint on
           addr alone (never alone on this skeleton)
           seats addr first in ecx. */
        /* B20R45: asm evidence: orig loads ecx=[edi+8]
           addr first, edx=amx, lea eax=&dest, push
           eax/ecx/edx; obj rotated addr=edx/amx=eax/
           &dest=ecx (register addr R43/R44 inert, same
           4 bytes). Params as register struct-field view
           (offsets 8/c as orig [edi+8]/[edi+0xc]) instead
           of indexed p[2]/p[3] plus addr claimant: field
           loads are distinct claimants, pv seated before
           the call aiming addr=ecx, amx=edx, &dest=eax. */
        struct PViewW49F {
            char _pad[8];
            int m_8;
            int m_c;
        };
        register PViewW49F *pv = (PViewW49F *)p;
        /* B20R47: exact amx_GetAddr signature
           (amx, addr, cell**) as in matched units;
           orig loads ecx=[edi+8] addr, edx=amx,
           lea eax=&dest, push eax/ecx/edx. */
        extern int Helper00403100(void *amx, int addr,
                                  int **out);
        Helper00403100(amx, pv->m_8, &destTop);
        Helper00403250(destTop, elem->m_d, 0, 0, pv->m_c);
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
    /* B20R31: asm-guided faithful: orig has only the
       cell slot; dest reloads into ecx, len
       eax=params[3] is loaded first, name is
       add esi,0x112 inline at the push. No dest/len/
       name locals (R24-R29 claimants inert). */
    /* B20R32: asm evidence: orig loads for the
       GetAddr call in order ecx=params[2], edx=amx,
       eax=&cell then push eax/ecx/edx; obj rotated
       edx/eax/ecx.  Materialise plain locals in orig
       load order (addr, a, pc) inside the helper so
       allocator seats them ecx/edx/eax.  Semantics
       identical. */
    /* B20R33: same addr-reuse axis as twin
       Func00479F10: orig addr=ecx, amx=edx,
       &cell=eax; obj rotated edx/eax/ecx with
       separate a/pc claimants.  Reusing addr for
       the dest reload makes it the two-use
       claimant, aiming to seat it ecx. */
    /* B20R34: same volatile-sequenced addr/amx
       loads as twin Func00479F10 (orig ecx/edx/
       eax, obj rotated edx/eax/ecx). */
    int cell;
    int addr = *(volatile int *)&params[2];
    void *a = *(void * volatile *)&amx;
    Helper00403100(a, addr, &cell);
    addr = cell;
    Helper00403250((int *)addr, elem->m_112, 0, 0, params[3]);
    return 1;
}

int Func00479F70(void *amx, int *params)
{
    /* B20R35: asm evidence: orig is the exact twin of
       Func00479F10 (push esi/push edi grouped, edi=
       params, esi=elem, only cell slot, name add
       esi,0x112 at push); obj is 106 vs orig 98 with
       params seated esi at +0x10 -- the forceinline
       helper argument claimants plus R34 volatile
       addr/a locals add 8 bytes.  Inline the body
       directly mirroring the twin: register elem,
       plain cell, direct amx/params args. */
    /* B20R38: asm evidence: exact twin of
       Func00479F10 -- push ecx cell slot first,
       before g check; GetAddr loads ecx=params[2],
       edx=amx, eax=&dest (obj rotated edx/eax/ecx
       with addr/a locals R37). Dest declared
       first, before guard; direct amx/params[2]
       args, dest reload inline for SetString. */
    /* B20R44: exact twin of Func00479F10: dest
       slot typed plain int on destTop-first+
       register p/elem skeleton (int* since R38),
       &dest exact int*, reload cast to int*. */
    /* B20R47: exact twin of Func00479F10: dest is
       cell* in orig (lea eax,&dest, reload mov
       ecx,[dest] for SetString); int* dest plus
       exact int** GetAddr overload, no casts. */
    int *destTop;
    if (!g_004FC444) {
        return 0;
    }
    /* B20R39: exact twin of Func00479F10: orig
       edi=params, esi=elem, GetAddr ecx=params[2]/
       edx=amx/eax=&dest; obj rotated edx/eax/ecx.
       Register params claimant before elem (never
       tried; hints sat on elem/len/addr/name). */
    register int *p = params;
    register CElemW49 *elem =
        g_004FC444->Method00496F20(p[1]);
    if (elem) {
        /* B20R40: exact twin of Func00479F10: orig
           &dest=eax, amx=edx, addr=ecx; obj rotated
           addr=edx, amx=eax, &dest=ecx. Temps in
           inferred allocation order pd/a/addr
           (R32 load-order temps inert). */
        /* B20R41: exact twin of Func00479F10: orig
           ecx=[edi+8] addr, edx=amx, lea eax=&dest;
           obj rotated edx/eax/ecx, R40 temps inert.
           Same local forceinline helper, params in
           orig load order (addr, amx, pd). */
        /* B20R43: asm evidence: orig mov ecx,[edi+8]
           addr first, mov edx,amx, lea eax,&dest;
           obj rotated edx/eax/ecx (R41 helper inert).
           Single volatile addr load sequenced before
           the call (R34 volatile pair predated this
           skeleton and had extra a claimant), direct
           amx/&dest args pin addr load first for ecx. */
        /* B20R44: asm evidence: orig push esi/push
           edi grouped, edi=params; obj R43 volatile
           addr moved diff to +0x10 (mov esi,[esp+
           0x10] vs push edi) -- volatile load
           rescheduled params load into prologue.
           Register addr as twin (diff only at
           GetAddr loads) plus int destTop. */
        /* B20R45: exact twin of Func00479F10: orig
           ecx=[edi+8] addr, edx=amx, lea eax=&dest;
           obj rotated edx/eax/ecx, register addr inert.
           Register struct-field view of params (offsets
           8/c) replaces indexed loads + addr claimant. */
        struct PViewW49T {
            char _pad[8];
            int m_8;
            int m_c;
        };
        register PViewW49T *pv = (PViewW49T *)p;
        /* B20R47: exact twin of Func00479F10:
           exact (amx, addr, cell**) GetAddr. */
        extern int Helper00403100(void *amx, int addr,
                                  int **out);
        Helper00403100(amx, pv->m_8, &destTop);
        Helper00403250(destTop, elem->m_112, 0, 0, pv->m_c);
        return 1;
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
// 0x0047a120 LinkVehicleToInterior
// Fix4: size-exact but first Write temp seated in edx
// (lea eax) vs orig eax (lea ecx); named vid local
// did not flip it.  B20R10: bound+load moved into
// inline GetVehicleW49 getter + inline cast Write,
// changing liveness so value reload lands in eax.
int Func0047A120(void *amx, int *params)
{
    /* B20R31: asm-guided faithful: orig mov eax,[g],
       ecx=[eax+0xc] pool before frame, cmp ax,2000
       jae, movzx edx,ax index, eax=slot, then
       ecx=params[2] stored to [eax+0xa2]; bs ctor
       after the store; Write value xor eax/mov ax
       fresh reload seated in eax (VidOfW49 return),
       byte dl=params[2] reload, Send id xor ecx/
       mov cx reload with this ecx=[g] reload. No
       vid/interior/rpc/sendId/interiorByte claimants
       (obj 262 vs orig 263 with them). */
    /* B20R32: asm evidence: orig mov eax,ds:g
       (a1 moffs, 5 bytes) then mov ecx,[eax+0xc]
       pool before sub esp; obj is 1 byte longer,
       consistent with mov ecx,ds:g (8b 0d, 6 bytes)
       dereferenced in the same register.  A named
       net local is a separate claimant from the
       pool this-pointer, seating net in eax and
       pool in ecx.  Semantics identical. */
    /* B20R33: asm evidence: orig mov eax,ds:g
       (a1 moffs) / mov ecx,[eax+0xc] pool; obj
       +1 byte with only a net claimant, which
       coalesces with the pool this-pointer so g
       loads straight into ecx (8b 0d).  Separate
       net and pool claimants: net must materialise
       in eax for the [eax+0xc] load while pool
       takes ecx.  Semantics identical. */
    CNetW49 *net = g_004FC438;
    CVehiclePoolW49 *pool = net->m_c;
    /* B20R39: asm evidence: orig esi=params loaded
       after pool ecx=[eax+0xc]/frame, Write value
       xor eax/mov ax,[esi+4] in eax, lea ecx temp;
       obj value edx/lea eax. Prior axes reshaped
       the Write value/temp claimants, never params
       itself. Register params claimant seated after
       pool (orig load order) reseeds allocator. */
    register int *p = params;
    CVehicleW49 *veh =
        pool->GetVehicleW49((unsigned short)p[1]);
    if (veh) {
        veh->m_a2 = p[2];
        CBitW49 bs;
        /* B20R34: forceinline overload + direct
           cast (matched w53 twin); template
           instantiation + VidOfW49 return (R16)
           still seated value in edx vs orig eax. */
        /* B20R35: asm evidence: orig xor eax/mov ax,
           [esi+4] value in eax, lea ecx temp, push ecx,
           dword store mov [temp],eax; obj value in edx,
           lea eax temp (forceinline param temp seats
           &v in eax).  Named int vid local declared
           after bs (temp slot below bs as orig) with
           direct Method call: cast value materialises
           in eax, &vid lea is the only address claimant
           for ecx, dword store matches orig. */
        /* B20R36: asm evidence: orig xor eax/mov ax,
           [esi+4] then dword temp store (6+4 bytes);
           int vid zero-extends via movzx eax,word
           (4 bytes) = obj 261 vs orig 263.  Unsigned
           short vid forces xor+mov ax load. */
        /* B20R38: asm evidence: orig xor eax/mov ax,
           [esi+4] value in eax, lea ecx temp, dword
           store mov [temp],eax; obj value edx/lea
           eax with named vid local copied into the
           template var slot (R37). Direct cast
           expression as template argument (as the
           matching uchar Write below) materialises
           the cast in eax, temp lea in ecx. */
        /* B20R40: asm evidence: orig Write value is
           a direct word load xor eax/mov ax,[esi+4]
           seated eax, temp lea ecx; obj truncates
           dword cast into edx, temp lea eax. Prior
           axes varied vid locals/helper/template/
           register params, always (unsigned short)
           cast of dword p[1]. A word-field view of
           params makes it a load16 claimant as in
           orig. Same low-word value. */
        struct PViewW49 {
            char _pad[4];
            unsigned short m_4;
        };
        /* B20R41: asm evidence: orig xor eax/mov
           ax,[esi+4] value in eax, lea ecx temp,
           push ecx, lea ecx bs, mov [temp],eax;
           obj value edx/lea eax temp, R40 word-view
           inert (same 4 diff bytes). Prior axes
           reshaped the value/temp in-body. Route
           through a local forceinline helper with
           the value as FIRST parameter and bs
           second: value claimant seeded first
           (eax), bs/this second (ecx), and the
           helper's by-value v slot is the Write
           temp orig stores eax into. Same bits. */
        /* B20R42: asm evidence: orig xor eax/mov
           ax,[esi+4] value seated eax, lea ecx temp,
           push ecx, lea ecx bs, mov [temp],eax; obj
           value edx/lea eax temp (R41 value-first
           helper inert, same 4 bytes). Named ushort
           vid local (slot below bs, as orig temp)
           passed by address directly: the word load
           is the only value claimant for eax and
           &vid the only lea claimant for ecx. */
        /* B20R43: asm evidence: orig xor eax/mov
           ax,[esi+4] value in eax, lea ecx temp,
           push ecx, lea ecx bs, mov [temp],eax; obj
           value edx/lea eax temp (R42 named vid
           inert). Materialise pv=&vid lea claimant
           BEFORE the vid word load so lea seats ecx
           first and the load falls to eax. */
        /* B20R45: asm evidence: orig xor eax/mov
           ax,[esi+4] value eax, lea ecx temp, push ecx,
           lea ecx bs, mov [temp],eax; obj value edx/lea
           eax temp (register pv R44 inert, same 4 bytes).
           Template Write of the word-field value directly
           (matched w51/w55 sibling shape; R38 template
           used dword cast, R40 word-view used named vid
           + pv, never combined): template var slot is
           the temp, word load is sole value claimant
           for eax, &var lea falls to ecx. */
        /* B20R47: asm evidence: orig xor eax/mov
           ax,[esi+4] value in eax, lea ecx temp,
           push ecx, lea ecx bs, mov [temp],eax; obj
           value edx/lea eax temp with template Write
           of the word-field value (R45). Forceinline
           WriteW49(ushort) by-value overload (R34
           tried it with dword cast, never with the
           word-field load): its v slot is the temp,
           word load sole value claimant for eax,
           &v lea falls to ecx. */
        bs.WriteW49(((PViewW49 *)p)->m_4);
        bs.Method0044DF40((unsigned char)p[2]);
        g_004FC438->Send00493B20(g_sz004BE880, &bs,
                                 (unsigned short)p[1],
                                 0xffff, 2);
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
    /* B20R31: asm-guided: orig mov edx,[g] at +0x6
       before SEH pushes, ecx=[edx+8] pool, guard
       cmp ax,1000 jae with push edi/movzx edi,ax
       index temp for the m_24de4 slot, GetPlayer
       re-cmp ax,1000 jae skip (bound not propagated),
       bs ctor AFTER the player store, Send id fresh
       xor edx/mov dx,[esi+4] reload. Guard via
       forceinline GetSlotW49 so its bound stays
       inside the getter; no idx/pid claimants, bs
       after store, fresh casts throughout. */
    /* B20R33: asm evidence: orig keeps edx=g live
       across the slot check, pool=ecx is overwritten
       by the slot load (mov ecx,[ecx+edi*4+0x24de4],
       index push edi/movzx edi,ax/pop edi), then
       pool reloads mov ecx,[edx+8] for GetPlayer
       (-5 in obj: no edi save, no reload).  Separate
       net/pool/slot claimants so net, pool, index
       and slot are four simultaneous values as in
       orig, instead of coalescing net/pool into one
       claimant that frees eax/ecx.  Semantics same. */
    /* B20R34: named id live across both getters.
       Orig preserves ax for the GetPlayer re-cmp,
       so the slot index goes to push edi/movzx
       edi,ax/pop edi and pool reloads [edx+8]
       (obj 252 vs 258: fresh casts let obj
       movzx eax,ax, keep pool, reload ax). An id
       local used by GetSlot AND GetPlayer makes
       ax live across the slot load, forcing the
       edi index temp; Send keeps fresh cast. */
    /* B20R36: asm evidence: orig mov edx,ds:g before
       SEH pushes, edx kept live across slot check
       (pool reload mov ecx,[edx+8], index push edi/
       movzx edi,ax/pop edi, re-cmp ax,1000); obj
       252 vs 258 reloads g instead of keeping net.
       Volatile net load cannot be re-derived from g,
       forcing edx=net liveness. */
    /* B20R37: asm evidence: orig edx=g kept live,
       ecx=[edx+8] pool overwritten by slot load
       mov ecx,[ecx+edi*4+0x24de4] (push edi/movzx
       edi,ax/pop edi index, ax preserved for the
       GetPlayer re-cmp), pool reloaded mov
       ecx,[edx+8]; obj 252 vs 258 keeps pool and
       indexes in eax. No pool local and direct
       m_24de4 slot access via net->m_8 both times
       makes net/pool/index/slot four simultaneous
       values with ax live, forcing edi + reload. */
    CNetW49 *net = *(CNetW49 * volatile *)&g_004FC438;
    /* B20R39: asm evidence: orig esi=params, edx=g
       live, ecx pool overwritten by slot load (push
       edi/movzx edi,ax/pop edi), pool reload
       mov ecx,[edx+8] is 3 bytes; R38 volatile pool
       reload overshot obj 260 vs orig 258 (+5 over
       255). Plain pool local + register params
       claimant (never tried) aims natural reload
       without volatile overshoot. */
    register int *p = params;
    unsigned short id = (unsigned short)p[1];
    /* B20R40: asm evidence: orig ecx=[edx+8] pool
       is overwritten by slot load mov ecx,[ecx+
       edi*4+0x24de4], then pool reloads mov ecx,
       [edx+8] (3 bytes = obj 255 vs orig 258)
       for GetPlayer, edx=net live throughout.
       Pool local born before the guard for the
       slot check, GetPlayer via fresh net->m_8
       deref: two pool claimants, net must stay
       live for the reload. Volatile reload (R38)
       overshot +5; this is the plain form. */
    /* B20R42: asm evidence: orig ecx=[edx+8] pool is
       overwritten by slot load mov ecx,[ecx+edi*4+
       0x24de4], then pool reloads mov ecx,[edx+8]
       (3 bytes = obj 255 vs orig 258), edx=net live;
       pool local (R40) and net-arg helper (R41) both
       inert, CSE keeps one pool claimant. No pool
       local at all on the current register-p/id/
       volatile-net skeleton: pool materialises off
       net for the slot check (clobbered) and again
       for GetPlayer, forcing the reload. */
    /* B20R43: asm evidence: orig ecx=[edx+8] pool
       overwritten by slot load, pool reloads mov
       ecx,[edx+8] (3 bytes = obj 255 vs orig 258)
       for GetPlayer, edx=net live; plain pool
       (R40) and no-pool (R42) both CSE-inert.
       Explicit volatile pool reload reassignment
       between slot check and GetPlayer forces the
       [net+8] load orig carries. */
    /* B20R44: asm evidence: orig pool=ecx
       overwritten by slot load, reload mov
       ecx,[edx+8] (3 bytes) for GetPlayer; obj
       260 vs orig 258 with R43 volatile reload
       through plain pool local (+5 over 255:
       reload plus stack store/reload of pool).
       Register pool claimant seats pool in ecx
       directly so volatile reload is the single
       mov ecx,[edx+8] orig carries. */
    /* B20R45: asm evidence: orig ax=id preserved
       across slot load (push edi/movzx edi,ax/pop edi
       index, slot overwrites pool ecx, re-cmp ax,1000,
       pool reload mov ecx,[edx+8]); obj 260 vs 258
       with register pool + volatile reload (R44
       inert). Same id local into GetPlayer (fresh
       cast p[1] let ax die) makes ax live across the
       slot load, forcing edi index + pool clobber +
       natural [net+8] reload; plain pool, no volatile. */
    CPlayerPoolW49 *pool = net->m_8;
    /* B20R47: asm evidence: orig cmp ax,1000 jae
       fail, push edi/movzx edi,ax slot load
       overwriting pool ecx, then RE-cmp ax,1000
       jae skip around GetPlayer and pool reload
       mov ecx,[edx+8] (obj 244 vs orig 258: the
       explicit id<1000 guard R45 lets obj prove
       the bound, dropping re-cmp/edi/reload).
       Bound inside forceinline GetSlotW49: null
       return does not prove id<1000 to VC7.1, so
       GetPlayer(id) re-cmp, edi index temp and
       [net+8] pool reload return. */
    if (pool->GetSlotW49(id)) {
        CPlayerW49 *player = net->m_8->GetPlayer(id);
        if (player) {
            player->m_2cf5 = 1;
        }
        CBitW49 bs;
        bs.Method0044DF40(2);
        g_004FC438->Send00493C10(g_sz004BE888, &bs,
                                 (unsigned short)p[1], 2);
        return 1;
    }
    return 0;
}
