// Batch 20 round 9 worker 27: Pawn natives
// IsTrailerAttachedToVehicle, GetVehicleTrailer,
// SetDeathDropAmount, GetGravity, CreateObject.
// Placeholder names encode addresses. Static analysis only.

struct CVehW27 {
    char _pad[0x66];
    unsigned short m_66; // trailer vehicle id
};

struct CVehPoolW27 {
    char _pad[0x2014];
    void *m_2014[2000];   // slot state
    CVehW27 *m_3f54[2000];
    int GetSlotState(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        // register e: orig push esi / mov esi,m_2014[id] /
        // test esi,esi / pop esi (dying temporary seated
        // in a callee-saved register, cf. smallfuncs15).
        register void *e = m_2014[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    CVehW27 *GetAt(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_3f54[id];
    }
};

struct CPlayerPoolW27 {
    char _pad[0x24de4];
    void *m_24de4[1000]; // slot state
    char _pad2[0x30d50 - (0x24de4 + 1000 * 4)];
    int m_30d50;         // highest player id
    int GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return (int)m_24de4[id];
    }
};

struct CObjW27 {
    void Method0049DFC0(int id); // spawn for player
};

struct CObjPoolW27 {
    char _pad[0xf46280];
    CObjW27 *m_f46280[2000];
    // int-return view (orig MOV ECX,EAX after the call,
    // CMP CX,0xffff/2000, dword home store/reload of id,
    // MOVZX EAX,CX at the return; a ushort return would
    // force MOVZX ECX,AX, cf. Create00467530 shape).
    int Method00465380(int model, void *pos, void *rot, int dist);
};

// m_62/m_66 unaligned, hence pack(1).
#pragma pack(push, 1)
struct CNetW27 {
    char _pad[8];
    CPlayerPoolW27 *m_8;
    CVehPoolW27 *m_c;
    char _pad2[4];
    CObjPoolW27 *m_14;
    char _pad3[0x62 - 0x18];
    int m_62; // gravity (float bits)
    int m_66; // death drop amount
};
#pragma pack(pop)

extern CNetW27 *g_004FC438;

// 0x00474360 (PAWN native: IsTrailerAttachedToVehicle)
int Func00474360(void *amx, int *params)
{
    if (g_004FC438->m_c &&
        g_004FC438->m_c->GetSlotState((unsigned short)params[1])) {
        CVehW27 *veh =
            g_004FC438->m_c->GetAt((unsigned short)params[1]);
        if (veh && veh->m_66 && veh->m_66 != 0xffff) {
            return 1;
        }
    }
    return 0;
}

// 0x004743c0 (PAWN native: GetVehicleTrailer)
int Func004743C0(void *amx, int *params)
{
    if (g_004FC438->m_c &&
        g_004FC438->m_c->GetSlotState((unsigned short)params[1])) {
        CVehW27 *veh =
            g_004FC438->m_c->GetAt((unsigned short)params[1]);
        if (veh && veh->m_66 && veh->m_66 != 0xffff) {
            return veh->m_66;
        }
    }
    return 0;
}

// 0x00474b10 (PAWN native: SetDeathDropAmount)
int Func00474B10(void *amx, int *params)
{
    g_004FC438->m_66 = params[1];
    return 1;
}

// 0x00474b30 (PAWN native: GetGravity)
int Func00474B30(void *amx, int *params)
{
    return g_004FC438->m_62;
}

// 0x00474b40 (PAWN native: CreateObject)
int Func00474B40(void *amx, int *params)
{
    // B20R10F: pos/rot in one frame struct L declared
    // after the pool guard (matched CF0 AttachPlayer-
    // ObjectToVehicle / DA0+C20 shape: pool local,
    // early return, struct L, assignments -- frame
    // pinned at entry there, SUB ESP before TEST ECX
    // with cold XOR/ADD ESP/RET inline under short
    // JNE).  Separate pos/rot locals shrink-wrapped
    // the frame past the null check in every recorded
    // form (plain hoist, volatile vecs, empty-ctor
    // vecs all obj 218 vs orig 221, exactly the cold
    // ADD ESP,0x1c).  dist/id stay separate locals
    // below L so dist keeps its edx push + home store
    // and id coalesces into the dist slot (orig frame
    // 0x1c: pos top, rot below, dist/id at bottom).
    // Pool local (orig MOV EAX,g / MOV ECX,[EAX+0x14],
    // ECX held as this through to the call; the CSE
    // form loaded the pool into EAX instead).
    struct {
        int rot[3];
        int pos[3];
    } L;
    CObjPoolW27 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    int dist;
    /* B20R24: ushort id local (obj 218 vs orig 221,
       need +3). Every prior axis seated/folded the
       pool2 load (register/volatile/plain/comma pool2
       R11/R12/R18/R20, register net R14, register obj
       R15, register pool seats R17, if/else arm R18,
       volatile pool-pointer read R21, At() helper
       R22, named pool2 + At() R23) while id stayed a
       plain int local with (unsigned short) casts at
       the compare, At() and return. The proven
       natives_tmpl shape that flipped
       GetPlayerTargetPlayer/Actor pairs the At()
       helper with a ushort id local: the call result
       truncates into a 16-bit home (orig cmp cx,0xffff
       / cmp cx,2000 / movzx edx,cx index / movzx eax,cx
       return), so id's seat is CX itself rather than a
       dword home plus cast temporaries, reseating
       pool2/obj around it and materialising the
       folded mov esi,[eax+0x14]. Observable semantics
       identical: compare, At() index and return all
       already used (unsigned short)id. */
    /* B20R31: id is int, not ushort (obj 218 vs orig 221).
       Orig home is dword: mov [esp+0xc],ecx after the
       create call and mov ecx,[esp+0x10] reload after
       each spawn call, while cmp cx,0xffff / cmp cx,2000
       / movzx edx,cx / movzx eax,cx are the (unsigned
       short) casts at compare/At/return. R24 made id a
       ushort local and every dose since kept it, so the
       home store/reload shape never matched orig and
       the pool load stayed folded. Int id restores the
       dword home in the dist slot; casts already present
       at all three uses, semantics identical. */
    int id;
    L.pos[0] = params[2];
    L.pos[1] = params[3];
    L.pos[2] = params[4];
    L.rot[0] = params[5];
    L.rot[1] = params[6];
    L.rot[2] = params[7];
    dist = params[8];
    id = pool->Method00465380(params[1], (void *)L.pos,
                              (void *)L.rot, dist);
    if ((unsigned short)id != 0xffff) {
        // Ternary flipped (orig CMP CX,2000 / JB to
        // the m_f46280 load, XOR EBP,EBP fallthrough).
        // B20R11F: named register object-pool local
        // assigned in the load arm (obj 218 vs orig
        // 221; orig cmp cx,2000 / mov eax,g / jb /
        // mov esi,[eax+0x14] / movzx edx,cx / mov
        // ebp,[esi+edx*4+0xf46280] -- the plain
        // g->m_14->m_f46280 chain folds the pool load
        // into the indexed disp, dropping the 3-byte
        // mov esi,[eax+0x14]; register local assigned
        // only in the arm forces it materialised).
        // Named pool local assigned unconditionally
        // before the ternary: a live local used in the
        // load arm must materialise as orig
        // mov esi,[eax+0x14] (3 bytes, exactly the
        // shortfall) ahead of the indexed
        // mov ebp,[esi+edx*4+0xf46280], with g left in
        // eax for the later mov edi,[eax+8]. Register-
        // in-arm (B20R11) and volatile-in-arm (B20R12)
        // both let VC fold +0x14 into the displacement.
        /* B20R14: named register net temp for g,
           reused for both pool loads (obj 218 vs
           orig 221, need +3 = mov esi,[eax+0x14]).
           Register/volatile pool2 in the arm and the
           unconditional plain pool2 all folded +0x14
           into the indexed disp; a live net local
           holding g in eax (orig mov eax,g, later
           mov edi,[eax+8] off the same eax) gives
           pool2 its own claimant seat esi instead of
           folding, since eax is occupied by net. */
        /* B20R15: register claimant for obj itself
           (obj 218 vs orig 221, need +3 = the folded
           mov esi,[eax+0x14]).  Prior axes seated net
           (B20R14) or pool2 (register/volatile in-arm
           B20R11/B20R12, unconditional plain pool2)
           but obj stayed a plain local, so VC could
           still fold pool2 into the indexed disp and
           load obj straight into its seat.  Seating
           obj in a callee-saved register (orig
           mov ebp,[esi+edx*4+0xf46280]) alongside
           register net in eax leaves esi as the only
           seat for pool2, forcing its load to
           materialise ahead of the indexed load. */
        /* B20R17: register pool2/pool seats, net plain
           (obj 215 vs orig 221, need +6 = folded
           mov esi,[eax+0x14] + mov edi,[eax+8]).  Prior
           axes seated net (R14), obj (R15), or pool2 alone
           in-arm (R11/R12), and R16 hoisted plain pool,
           which folded both pool loads into indexed
           displacements (-3 more).  Register hints on
           pool2 and pool in declaration order, alongside
           register obj and plain net in eax, should claim
           esi/edi/ebp as orig and force both pool loads
           to materialise ahead of the indexed obj load. */
        /* B20R18: orig load order restored with an
           if/else obj arm (obj 215 vs orig 221 after
           B20R17 register pool2/pool + B20R16 pool
           hoist folded both pool loads, -6). Orig:
           cmp cx,2000 / mov eax,g / jb / mov esi,
           [eax+0x14] / movzx edx,cx / mov ebp,[esi+
           edx*4+0xf46280], mov edi,[eax+8] only later.
           So: plain net in eax, plain pool2 declared
           only inside the else arm (register/volatile
           in-arm ternary B20R11/B20R12 folded; explicit
           branch arm is untried), register obj, and
           the player-pool load after obj as in orig.
           Both pool loads should materialise (+6). */
        CNetW27 *net = g_004FC438;
        register CObjW27 *obj;
        /* B20R20: pool2 hoisted out of the arm and
           assigned inside a comma/sequence expression
           (obj 218 vs orig 221, need +3 = folded
           mov esi,[eax+0x14]).  Prior axes: register/
           volatile/plain pool2 in-arm, register net,
           register obj, if/else arm with arr pointer
           (R18) -- all folded +0x14 into the indexed
           disp.  A pre-declared pool2 whose assignment
           is sequenced before the indexed load in one
           expression gives it a live range starting
           before the load, forcing its seat (esi) to
           materialise ahead of
           mov ebp,[esi+edx*4+0xf46280]. */
        /* B20R21: volatile read of the pool pointer
           itself (obj 218 vs orig 221, need +3 = folded
           mov esi,[eax+0x14]).  Prior volatile axis
           (B20R12) qualified the pool2 local/pointee, so
           the m_14 load itself stayed an ordinary load
           VC could fold into the indexed displacement;
           register/plain/comma-sequenced pool2 (R11,
           R18, R20) folded the same way.  Casting
           &net->m_14 to a pointer-to-volatile-pointer
           makes the pool load a volatile access that
           must materialise in its own register (esi,
           orig seat; eax=net, ecx=id, edx=index,
           ebp=obj all occupied) ahead of
           mov ebp,[esi+edx*4+0xf46280].  No pool2 local
           remains to fold through. */
        /* B20R22: template-shaped At() helper on the
           object pool (obj 218 vs orig 221, need +3 =
           folded mov esi,[eax+0x14]).  Every direct
           access form tried so far -- register/volatile/
           plain/comma-sequenced pool2 local (R11/R12/
           R18/R20), register net (R14), register obj
           (R15), register pool seats (R17), volatile
           read of the pool pointer itself (R21) -- let
           VC fold +0x14 into the indexed displacement
           [eax+edx*4+0xf46294].  Routing the load
           through a __forceinline At(ushort) member
           (the shape that flipped GetPlayerTarget-
           Player/Actor in natives_tmpl) makes the pool
           pointer a this value that must materialise
           in its own seat (esi; eax=net, ecx=id,
           edx=index, ebp=obj occupied) ahead of
           mov ebp,[esi+edx*4+0xf46280], with the
           bounds check inside At giving orig
           cmp cx,2000 / jb and xor ebp,ebp fallthrough.
           Local derived struct keeps the dose inside
           this function; layout/semantics unchanged. */
        struct CObjPoolAtW27 : CObjPoolW27 {
            __forceinline CObjW27 *At(unsigned short i)
            {
                /* B20R28: ternary form inside At() (obj 218
                   vs orig 221, need +3 = folded
                   mov esi,[eax+0x14]). At() was only tried
                   as if-return (R22/R23/R25/R26, all folded
                   +0x14 into the indexed displacement);
                   the conditional-expression form makes VC
                   materialise both arms' values around the
                   cmp cx,2000/jb, so the this pointer must
                   take its own seat (esi; eax=net, ecx=id,
                   edx=index, ebp=obj occupied) ahead of
                   mov ebp,[esi+edx*4+0xf46280], with the
                   zero arm giving xor ebp,ebp as orig.
                   Semantics identical. */
                return i >= 2000 ? 0 : m_f46280[i];
            }
        };
        /* B20R23: named plain pool2 local assigned
           before the At() call, At invoked on pool2
           (obj 218 vs orig 221, need +3 = folded
           mov esi,[eax+0x14]).  Prior axes used each
           half alone: pool2 local + direct indexed
           load folded +0x14 into the disp (R11/R12/
           R18/R20), and At() on the inline net->m_14
           expression (R22) folded the same way since
           this was still a load expression.  The
           proven natives_tmpl shape is a named pool
           local first, then the inline At() member
           call on that local: this=pool2 must
           materialise in its own seat (esi; eax=net,
           ecx=id, edx=index, ebp=obj occupied) ahead
           of mov ebp,[esi+edx*4+0xf46280], with the
           bounds check inside At giving cmp cx,2000
           / jb and xor ebp,ebp fallthrough. */
        /* B20R25: register pool2 in the At() shape
           (obj 218 vs orig 221, need +3 = folded
           mov esi,[eax+0x14]).  Register pool2 was
           only tried with a direct indexed load
           (R11, folded), and At() only with a plain
           pool2 local (R23, folded) or inline
           net->m_14 (R22, folded); the ushort id
           seat (R24) also stayed plain-pool2.  The
           register+At+ushort-id combination is the
           untried cell: a register claimant whose
           value is consumed as the At() this pointer
           should claim callee-saved esi (eax=net,
           ecx=id, edx=index, ebp=obj occupied) and
           materialise mov esi,[eax+0x14] ahead of
           mov ebp,[esi+edx*4+0xf46280], as orig. */
        /* B20R26: union alias for pool2 (obj 218 vs
           orig 221, need +3 = folded mov esi,[eax+0x14]).
           Every prior form stored the pool pointer in a
           plain/register/volatile pointer local and then
           consumed that same typed local (direct index
           R11/R12/R18/R20, At() this R22/R23/R25, ushort
           id R24), letting VC7.1 see through the local
           and fold +0x14 into [eax+edx*4+0xf46294].
           Routing the value through a union store as
           CObjPoolW27* and a load as the derived
           CObjPoolAtW27* breaks that see-through: the
           union slot must be materialised from
           mov esi,[eax+0x14] before At() can use it as
           this (eax=net, ecx=id, edx=index, ebp=obj
           occupied, so esi is the free seat, as orig).
           Layout/semantics identical; At bounds check
           unchanged. */
        /* B20R32: player-pool local declared/loaded BEFORE
           the object-pool At() load (obj 218 vs orig 221,
           need +3 = folded mov esi,[eax+0x14]). Orig loads
           edi,[eax+8] unconditionally (even on the xor
           ebp,ebp id>=2000 arm, between test ebp,ebp and
           je), so the player pool is a live local claimed
           before obj is tested; every prior dose declared
           it after obj=At() (R27 register seat included),
           leaving VC free to fold net->m_14 into the indexed
           disp [eax+edx*4+0xf46294]. Claiming edi for the
           player pool first (eax=net, ecx=id, edx=index,
           ebp=obj) leaves esi as the only seat for pool2,
           materialising mov esi,[eax+0x14] ahead of
           mov ebp,[esi+edx*4+0xf46280] as orig. Load is
           side-effect free; semantics identical. */
        register CPlayerPoolW27 *ppool = net->m_8;
        union {
            CObjPoolW27 *p;
            CObjPoolAtW27 *a;
        } pool2;
        /* B20R33: pool2 value taken from the pre-call
           pool local instead of reloading net->m_14
           (obj 217 vs orig 221; orig mov eax,g / mov
           esi,[eax+0x14] / mov ebp,[esi+edx*4+
           0xf46280]). Every prior dose reloaded the
           pool pointer from net->m_14 after the
           create call (plain/register/volatile/comma/
           union/reference/At forms R11-R32), letting
           VC fold +0x14 into the indexed displacement
           [eax+edx*4+0xf46294]. The top pool local is
           the same pointer (already null-checked,
           orig this=ecx held from entry to the create
           call); sourcing pool2 from that pre-call
           value cannot fold through net, so the pool
           must rematerialise in its own seat (esi;
           eax=net, ecx=id, edx=index, ebp=obj,
           edi=ppool occupied) ahead of the indexed
           load, as orig. Player-pool local renamed
           ppool only to unshadow pool. */
        pool2.p = pool;
        /* B20R29: reference local bound to the pool2
           union slot, At() invoked through the
           reference (obj 218 vs orig 221, need +3 =
           folded mov esi,[eax+0x14]). Every prior form
           consumed the pool pointer as a value local
           (plain/register/volatile/comma pool2, At()
           this on a value local, union store/load
           R11-R28), letting VC7.1 see through it and
           fold +0x14 into [eax+edx*4+0xf46294]. A
           reference local is an access-path shape not
           yet tried: binding poolRef to the union slot
           makes the At() this an lvalue load through
           the reference, so the pool pointer must
           materialise in its own seat (esi; eax=net,
           ecx=id, edx=index, ebp=obj occupied) ahead
           of mov ebp,[esi+edx*4+0xf46280] instead of
           folding. Layout/semantics identical; At
           bounds check unchanged. */
        CObjPoolAtW27 *&poolRef = pool2.a;
        obj = poolRef->At((unsigned short)id);
        /* B20R27: register claimant for the PLAYER pool
           (obj 218 vs orig 221, need +3). Prior register
           seats were object pool/pool2/net/obj (R11/R14/
           R15/R17/R25) and union/At forms for pool2
           (R22/R23/R26); the player-pool local stayed
           plain, so its load can fold into the highest
           load displacement off net. Orig materialises
           mov edi,[eax+8] as its own seat before
           [edi+0x30d50]; a register hint on this local
           claims edi and forces that 3-byte load. */
        /* B20R32: player-pool local moved above At() (see above). */
        if (obj && ppool) {
            int highest = ppool->m_30d50;
            for (int i = 0; i <= highest; i++) {
                if (ppool->GetSlotState((unsigned short)i)) {
                    obj->Method0049DFC0(i);
                }
            }
        } else {
            return 0;
        }
    }
    return (unsigned short)id;
}
