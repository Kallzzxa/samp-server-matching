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
    /* B20R46: dist is the first member of frame
       struct L, not a separate local (obj 218 vs
       orig 221). Orig frame 0x1c is one contiguous
       block: dist/id at [esp+0], rot at +4, pos at
       +0x10, and orig stores dist home AFTER pushing
       it (push edx / mov [esp+0x10],edx) even though
       dist is dead after the call -- a separate int
       local's home store is dead and VC DSEs it
       (-4B, the persistent shortfall through every
       pool2 dose R11-R45). As a member of L, whose
       pos/rot addresses escape into the create call,
       the dist store must materialise in the frame
       while the value forwards in edx for the push,
       exactly the orig push-then-store order. Layout
       unchanged: dist bottom, rot, pos top; id still
       coalesces into the dist slot after the call. */
    /* B20R47: id overlays L.dist in a union (R46
       frame grew 0x1c->0x20, all frame offsets +4:
       sub/add esp, mov eax,[esp+0x24] params,
       mov [esp+0x10] pos0). Orig frame is 0x1c for
       7 ints of L plus id, and id's dword home is
       the dist slot itself: dist pushed then stored
       mov [esp+0x10],edx (frame bottom after arg
       pushes), id stored mov [esp+0xc],ecx after
       the create call (frame bottom after 3 saved
       pushes) and reloaded mov ecx,[esp+0x10] after
       each spawn call (bottom after ebx push too).
       So id and dist share one slot; a separate id
       local beside the 7-int L forces 0x20. Union
       keeps R46's member-dist store (L addresses
       escape) at orig frame size/offsets. */
    union {
    struct {
        int dist;
        int rot[3];
        int pos[3];
    } L;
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
    };
    /* B20R51: obj/i/ppool declared at entry in orig
       push order ebp/esi/edi, obj/i zeroed after the
       guard below (see there). */
    CObjW27 *obj;
    int i;
    CPlayerPoolW27 *ppool;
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
    /* B20R45: pool scoped to guard+create again, paired
       with fresh g->m_14 ternary below (obj 218 vs orig
       221, missing 3B mov esi,[eax+0x14]). R43/R44 kept
       one pool local live across the create call and
       reused it in the ternary, so the allocator seats
       it in callee-saved esi across the call and the
       indexed load needs no reload. Orig reloads:
       cmp cx,2000 / mov eax,g / jb load / xor ebp /
       load: mov esi,[eax+0x14] / movzx edx,cx /
       mov ebp,[esi+edx*4+0xf46280], eax=g then live
       for mov edi,[eax+8] -- a fresh GetObjectPool()
       deref after the call, which the compiler cannot
       CSE across the call. Scoped pool (R36) was only
       ever paired with inline GetAt helpers whose this
       could reuse the esi seat; direct ternary (R44)
       only on the reused pool. This combination forces
       the m_14 reload into esi. Semantics identical. */
    {
        CObjPoolW27 *pool = g_004FC438->m_14;
        /* B20R54: guard as if(pool){body} return 0
           (obj 218 vs orig 221). Orig layout is jne
           over the cold xor eax/add esp,0x1c/ret into
           the body, frame sub esp,0x1c before test
           ecx -- the if-arm form, not an early return
           inside a scoped block (every dose R36-R52
           kept if(!pool) return 0; in a block scoped
           to guard+create, letting VC shrink-wrap the
           frame past the guard and drop the cold
           add esp,0x1c, -3B). Wrapping the whole body
           in the pool arm makes the frame live on the
           fallthrough return-0 path. Semantics
           identical: pool null still returns 0, id
           read only inside the arm. */
        if (pool) {
        /* B20R50: model extracted into a named local
           after the guard, before the frame copies
           (obj 218 vs orig 221). Orig pins the frame
           before the guard test (mov ecx,[eax+0x14] /
           sub esp,0x1c / test ecx / jne / xor eax /
           add esp,0x1c / ret) and interleaves push
           ebp/esi/edi amid the rot copies -- callee-
           saved claimants born around the copies, as
           in matched twins 0x474c20/0x474cf0 where an
           id local extracted after the guard before
           the frame stores pins exactly this shape.
           CreateObject has no such claimant: model is
           re-read inline as params[1] at the call, so
           VC shrink-wraps the frame past the guard
           and drops the cold add esp,0x1c (-3B, the
           persistent shortfall; every prior dose
           worked the pool/id/obj seats, never a model
           claimant). Orig still loads model last
           (mov eax,[eax+4] after the dist load, push
           eax), so the load can schedule late into
           eax while the claimant pins frame/pushes.
           Semantics identical: same params[1] value. */
        int model = params[1];
        /* B20R51: obj/i zeroed here, before the frame
           copies, so ebp/esi claimants live across
           the copies + create call and pin sub esp
           before the guard test (orig cold add
           esp,0x1c); R50 model alone was inert. */
        obj = 0;
        i = 0;
        L.pos[0] = params[2];
        L.pos[1] = params[3];
        L.pos[2] = params[4];
        L.rot[0] = params[5];
        L.rot[1] = params[6];
        L.rot[2] = params[7];
        L.dist = params[8];
        id = pool->Method00465380(model, (void *)L.pos,
                                  (void *)L.rot, L.dist);
    /* B20R54: id check inside the pool arm. */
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
        /* B20R44: direct ternary array access on the
           reused pool local, GetAt helper/view removed
           (obj 218 vs orig 221, missing 3B
           mov esi,[eax+0x14]). Orig load arm is exactly
           a ternary: cmp cx,2000 / mov eax,g / jb load /
           xor ebp,ebp / jmp done / load:
           mov esi,[eax+0x14] / movzx edx,cx /
           mov ebp,[esi+edx*4+0xf46280], with eax=g live
           for mov edi,[eax+8] after test ebp. Every
           dose since R22 routed the load through an
           inline GetAt() helper (pool-side R38, named
           register pool2 R39, net local R40, decl order
           R42, pool reuse R43) whose this-pointer live
           range ends at the indexed load, letting the
           allocator fold the m_14 deref into the load
           base. A direct ternary on pool->m_f46280
           makes pool itself the array base operand in
           the load arm, so its rematerialisation from
           g->m_14 must seat in a register (esi, later
           loop i; eax=g, ecx=id, edx=index, ebp=obj,
           edi=ppool all claimed). Semantics identical:
           same bounds check, same element, 0 if id
           out of range. */
        int highest; /* B20R51: obj/ppool now at entry */
        obj = (unsigned short)id < 2000
                  ? g_004FC438->m_14->m_f46280[(unsigned short)id]
                  : 0;
        ppool = g_004FC438->m_8;
        if (!obj || !ppool) {
            return 0;
        }
        highest = ppool->m_30d50;
        /* B20R52: loop uses the outer i zeroed before
           the frame copies, no shadow redeclaration
           and no re-zero in the init (obj 218 vs orig
           221). R51 declared obj/i/ppool at entry and
           zeroed obj/i before the copies to pin sub
           esp,0x1c before the guard test (orig cold
           add esp,0x1c, push ebp/esi/edi interleaved
           amid the rot copies), but the loop still
           redeclared int i, so the outer i=0 was dead
           and VC eliminated the esi claimant -- R51
           inert. Orig esi is claimed amid the copies
           (push esi between rot[1]/rot[2] stores),
           reused for the pool2 reload mov
           esi,[eax+0x14], then xor esi,esi as loop i
           after mov ebx,[edi+0x30d50]. With the init
           relying on the pre-copy zero, i is live
           across copies + create call + pool2 load
           (rematerialised 0 in esi, exactly orig xor
           esi,esi), pinning frame/pushes. Semantics
           identical: i is 0 from before the copies
           and untouched until the loop. */
        for (; i <= highest; i++) {
            if (ppool->GetSlotState((unsigned short)i)) {
                obj->Method0049DFC0(i);
            }
        }
    }
    return (unsigned short)id;
        }
        return 0;
    }
}
