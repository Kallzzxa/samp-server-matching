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
    /* B20R36: pool local scoped to guard + create call.
       Orig mov eax,g / mov ecx,[eax+0x14] / test ecx,ecx
       with ecx held as this through the params copy
       (edx temp, dist pushed in edx with home store,
       push ebp/esi/edi interleaved) to the call. Obj
       without a pool local keeps g in edx and pool in
       eax, copies params via ecx, and reloads
       mov ecx,[edx+0x14] at the call. A named pool
       local live only to the call seats in ecx; block
       scope kills it there so the pool2 reload
       mov esi,[eax+0x14] stays materialised. */
    /* B20R43: pool local un-scoped and reused for the
       GetAt below (obj 218 vs orig 221, missing 3B
       mov esi,[eax+0x14]). Orig pool is in ecx as
       this through the create call, then after
       cmp cx,2000 / mov eax,g / jb load, the load
       arm rematerialises mov esi,[eax+0x14] /
       movzx edx,cx / mov ebp,[esi+edx*4+0xf46280]
       and eax=g stays live for mov edi,[eax+8].
       That is one pool local whose live range spans
       the create call and is rematerialised from
       g->m_14 at the GetAt use, seating in esi
       (later loop i). Every dose since R36 scoped
       pool to guard+create and reloaded a fresh
       net/pool2 for GetAt, which folds the m_14
       deref into the ebp load base; R33 pool2=pool
       copy was stacked with register ppool-before
       + union/reference (216). Isolated reuse of
       the same pool local, with R31 int id and the
       R42 combined guard/decl order, is untried.
       Semantics identical: same pool pointer. */
    CObjPoolW27 *pool = g_004FC438->m_14;
    {
        if (!pool) {
            return 0;
        }
        L.pos[0] = params[2];
        L.pos[1] = params[3];
        L.pos[2] = params[4];
        L.rot[0] = params[5];
        L.rot[1] = params[6];
        L.rot[2] = params[7];
        dist = params[8];
        id = pool->Method00465380(params[1], (void *)L.pos,
                                  (void *)L.rot, dist);
    }
    if ((unsigned short)id != 0xffff) {
        /* B20R34: plain orig shape, dose stack reverted
           (obj 216 vs orig 221). R32 register ppool-before
           + R33 pool2=pool + union/reference/At() stacked
           to 216, below the 218 fold-only shape. Orig:
           cmp cx,2000 / mov eax,g / jb / mov esi,[eax+0x14]
           / movzx edx,cx / mov ebp,[esi+edx*4+0xf46280];
           test ebp / mov edi,[eax+8]. That is a plain
           pool2 local declared in the load arm, plain obj,
           no net local (g reloads into eax for both pool
           loads), ppool declared after obj so its load
           schedules after test ebp. Prior if/else arm
           (R18) carried register obj + net local + arr
           pointer; every At()/union/reference form kept
           extra claimants. With eax=g, ecx=id, edx=index,
           ebp=obj, edi=ppool, esi is the only seat for
           pool2, materialising mov esi,[eax+0x14]. */
        /* B20R37: obj via inline net-view GetObj (obj 218
           vs orig 221, missing 3B mov esi,[eax+0x14]).
           Orig: cmp cx,2000 / mov eax,g / jb load /
           xor ebp / jmp / load: mov esi,[eax+0x14] /
           movzx edx,cx / mov ebp,[esi+edx*4+0xf46280];
           test ebp / mov edi,[eax+8]. The g load sits
           between the bounds cmp and the jb, g stays in
           eax for the ppool load, and pool2 seats in esi
           (later reused as loop i). The plain pool2 local
           (R34) folds pool2 into the ebp load base and
           rematerialises g for ppool, -3B; prior At()
           forms were pool-side helpers (pool2 loaded
           before the cmp) stacked with ushort id / extra
           claimants. A net-side inline getter puts the
           bounds check inside the callee so this=g loads
           after cmp cx,2000 exactly as orig, with m_14
           dereferenced off the live eax, seating pool2
           in esi instead of folding. Local view struct
           only; shared CNetW27 untouched. */
        /* B20R38: pool-side At() with int id + scoped
           pool (obj 218 vs orig 221, missing 3B
           mov esi,[eax+0x14]). Orig: cmp cx,2000 /
           mov eax,g / jb load / xor ebp,ebp / jmp /
           load: mov esi,[eax+0x14] / movzx edx,cx /
           mov ebp,[esi+edx*4+0xf46280]; test ebp /
           mov edi,[eax+8]. The bounds cmp precedes
           the g load and pool2 materialises in esi
           (later loop i) as the array base, so the
           getter's this is the pool pointer itself,
           sunk into the in-range arm, not the net
           pointer (R37 net-view GetObj folded the
           m_14 deref into the ebp load base). Pool-
           side At() was last tried R22/R23 stacked
           with a ushort id local and unscoped first
           pool; with R31 int id (dword home
           mov [esp+0xc],ecx / reload mov ecx,
           [esp+0x10] after each spawn call, cx casts
           at cmp/index/return) and R36 scoped pool,
           ecx=id, eax=g, edx=index, ebp=obj,
           edi=ppool leave esi as the only seat for
           this=pool2. Local clone view only; shared
           CObjPoolW27/CNetW27 untouched. */
        struct CObjPoolViewW27 {
            char _pad[0xf46280];
            CObjW27 *m_f46280[2000];
            CObjW27 *GetAt(unsigned short oid)
            {
                if (oid >= 2000) {
                    return 0;
                }
                return m_f46280[oid];
            }
        };
        /* B20R39: named register pool2 feeding At()
           (obj 218 vs orig 221, missing 3B
           mov esi,[eax+0x14]). Orig seats at the obj
           load: eax=g (live for mov edi,[eax+8]),
           ecx=id (cx casts, dword home), edx=movzx
           index, ebp=obj, edi=ppool -- esi, later the
           loop counter, is the only seat for pool2,
           and orig materialises mov esi,[eax+0x14]
           there. The anonymous cast temporary in R38
           has no named live range, so the allocator
           folds the m_14 deref into the ebp load
           base. A named register pool2 local gives
           the pool pointer its own live range ending
           at the GetAt load, seating it in esi and
           materialising the load. Register pool2 was
           last tried R11/R12 with ushort id and an
           unscoped first pool; now combined with
           R31 int id, R36 scoped pool and R38
           pool-side At(). Semantics identical. */
        /* B20R40: named net local feeding both derefs
           (obj 218 vs orig 221, missing 3B
           mov esi,[eax+0x14]; R39 register pool2 inert).
           Orig: cmp cx,2000 / mov eax,g / jb load /
           xor ebp,ebp / jmp / load: mov esi,[eax+0x14] /
           movzx edx,cx / mov ebp,[esi+edx*4+0xf46280];
           test ebp,ebp / mov edi,[eax+8]. One g load in
           eax serves BOTH the m_14 pool2 deref and the
           later m_8 ppool deref, so eax is occupied
           across the obj load and pool2 must seat in
           esi (later loop i), materialising the load.
           Two separate g_004FC438-> derefs give eax no
           named live range, so the allocator reuses it
           for pool2 and folds the m_14 load. A plain
           net local declared before pool2, feeding
           pool2=net->m_14 and ppool=net->m_8, pins
           that live range. Register net was last tried
           R14 in the ushort-id era without At() or the
           R36 scoped pool; now combined with R31 int
           id (dword home, cx casts) and R38 pool-side
           At(). Semantics identical. */
        /* B20R42: combined guard restored + declaration
           order obj/ppool/highest before pool2 (obj 210
           vs orig 221; R41 two early returns shrank obj
           218->210, wrong direction, reverted). Orig
           seats: ebp=obj, edi=ppool ([eax+8] after test
           ebp), ebx=highest, esi=pool2 then loop i,
           eax=g live across obj load for both derefs,
           ecx=id, edx=movzx index; mov esi,[eax+0x14]
           materialises because every other seat is
           claimed. Declaring obj/ppool/highest (orig
           ebp/edi/ebx claimants) before net/pool2 gives
           them regalloc priority in that order, leaving
           esi for pool2 instead of folding the m_14
           deref into the ebp load base; assignments
           stay in orig order (pool2, obj, ppool) and
           the single combined null guard restores the
           je-to-ret0 block shape. Semantics identical. */
        CObjW27 *obj;
        CPlayerPoolW27 *ppool;
        int highest;
        obj = ((CObjPoolViewW27 *)pool)->GetAt(
            (unsigned short)id);
        ppool = g_004FC438->m_8;
        if (!obj || !ppool) {
            return 0;
        }
        highest = ppool->m_30d50;
        for (int i = 0; i <= highest; i++) {
            if (ppool->GetSlotState((unsigned short)i)) {
                obj->Method0049DFC0(i);
            }
        }
    }
    return (unsigned short)id;
}
