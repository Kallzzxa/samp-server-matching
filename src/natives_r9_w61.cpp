// Batch 20 round 9 worker 61: PAWN natives
// RemoveBuildingForPlayer, EditAttachedObject,
// SetActorPos, SetActorFacingAngle, db_num_rows.
// Placeholder names encode addresses.

struct CBitW61 {
    char _pad[0x114];
    CBitW61();
    ~CBitW61();
    void Write(char *data, int bits, int flag);
    template <class T> void WriteT(T var)
    {
        Write((char *)&var, sizeof(T) * 8, 1);
    }
};

struct CVecW61 {
    float m_0;
    float m_4;
    float m_8;
};

#pragma pack(push, 1)
struct CPlayerW61 {
    char _pad[0x28dd];
    unsigned char m_28dd[1000];
    char _pad2[0x2d41 - (0x28dd + 1000)];
    int m_2d41;
    void *Method00484490(int index);
};
#pragma pack(pop)

struct CPlayerPoolW61 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW61 *m_25d84[1000];
    char _pad2[0x30d50 - 0x26d24];
    int m_30d50;
    CPlayerW61 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
    // B20R10F: slot-state getter for Func00480D70
    // only; matched siblings keep direct accesses
    // and never call it, so their codegen is
    // untouched.  Plain temp (no register): orig
    // seats the slot in scratch edx, not a
    // callee-saved register.
    __forceinline void *GetSlotStateW61(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_24de4[id];
    }
};

struct CActorW61 {
    void Method0048F280(float x, float y, float z);
    void Method0048F2B0(float angle);
};

struct CActorPoolW61 {
    char _pad[0x1f40];
    CActorW61 *m_1f40[1000];
};

struct CNetW61 {
    char _pad[8];
    CPlayerPoolW61 *m_8;
    char _pad2[0x28 - 0xc];
    CActorPoolW61 *m_28;
    void Send00493C10(const char *rpc, CBitW61 *bs,
                      int id, int type);
    // R9 fix3: ushort-id twin (orig xor+mov16 send id);
    // int version kept for the matched SetActorFacingAngle.
    void SendU00493C10(const char *rpc, CBitW61 *bs,
                       unsigned short id, int type);
};

extern CNetW61 *g_004FC438;
extern char g_sz004BE99C[];
extern char g_sz004BE9A0[];
extern char g_sz004BE9A4[];
extern char g_sz004BE9A8[];
extern char g_sz004BEAFC[];

// 0x00480d70 (PAWN native: RemoveBuildingForPlayer)
int Func00480D70(void *amx, int *params)
{
    // B20R10F: guard via __forceinline GetSlotState
    // (proven axis).  Flat inline-cast guard (fix3)
    // and flat guard + ushort-lvalue send id
    // (B20R10) both left obj 343 vs orig 345: the
    // inline <1000 proof let VC7.1 emit a
    // 2-byte-shorter movzx for the send id instead
    // of orig xor eax,eax / mov ax,[esi+4].  The
    // getter hides that proof (w14/w50 shape) while
    // its inlined body keeps orig guard selection
    // (mov cx / cmp cx,1000 / jae / movzx ecx,cx /
    // mov edx,slot / test edx / je); send id back
    // to the plain cast form.
    /* B20R12: nested-positive guard, not flat &&
       (fresh axis; getter/register-model/send-id
       tried, obj 341 vs orig 345). Nesting makes
       VC7.1 re-test/reload g_004FC438->m_8 per level
       instead of sharing the flat-&& proof, the +4
       orig keeps; getter still hides id<1000 proof. */
    /* B20R18: template-shaped ushort id local born
       before the guard and reused at Send (the
       natives_tmpl Is()/At() shape that flipped
       GetPlayerTargetPlayer/Actor; prior here: guard
       cast + separate sendId local at the send point
       R17 obj 346 vs orig 345, plain cast 343). One
       id live across the bs EH scope packs into the
       frame pad and widens once at Send (xor/mov ax),
       shaving the extra byte the second params[1]
       reload cost, dtor tail intact. */
    /* B20R22: nested-positive guard restored with
       the ushort id born INSIDE the outer level
       (flat && + pre-guard id B20R21: obj 390 vs
       orig 345, +45, SEH-tail dtor reloc off -- the
       flat form duplicated the reload/test chain and
       cleanup funclet; nested + pre-guard id was 346
       at R18/R20). Id declared between the two guard
       levels is not live across the outer
       g_004FC438/m_8 test, so it packs into the frame
       pad instead of claiming a slot across both
       levels, targeting the last byte (346->345)
       while the single nested bs EH scope restores
       the dtor tail. Id-inside-guard untried; getter,
       model-first and send-id reuse kept. */
    /* B20R23: early-return inverted guard (fresh
       axis; flat && R21 obj 390 and nested-positive
       R22 obj 413 vs orig 345 with SEH-tail dtor
       reloc off -- nesting the bs EH scope inside
       two guard levels duplicated the cleanup
       funclet). Inverted early returns put bs in a
       single top-level EH scope, restoring the dtor
       tail, while id-between-checks, getter,
       model-first, float order and send-id reuse
       are kept. Semantics identical. */
    if (!g_004FC438 || !g_004FC438->m_8) {
        return 0;
    }
    /* B20R24: guard id scoped to the guard block
       only, dead before the bs EH scope, with a
       fresh ushort cast of params[1] at Send
       (obj 381 vs orig 345, +36, SEH-tail dtor
       reloc off; guard shapes R21 flat/R22 nested/
       R23 early-return and id placement/reuse
       R18/R20 all kept one id local live across
       the bs ctor/WriteT/Send span, and every
       such round overshot +36..+68 with the dtor
       tail broken, while the R17 shape whose id
       was born at the send point was 346 with the
       tail intact). Ending id's lifetime before
       bs removes the claimant the allocator/EH
       funclet must preserve across the scope,
       targeting the +36 and the dtor tail; the
       cast into int Send keeps orig xor/mov ax
       widening. Semantics identical. */
    {
        unsigned short id = (unsigned short)params[1];
        if (!g_004FC438->m_8->GetSlotStateW61(id)) {
            return 0;
        }
    }
    // B20R13: model declared before bs, matching
    // orig push edi / mov edi,[esi+8] ahead of the
    // bs ctor call; bs-first decl lets VC7.1 sink
    // the model load past the ctor and reshuffle
    // the EH-state/temp-slot scheduling (-4).
    register int model = params[2];
    CBitW61 bs;
    float radius = *(float *)&params[6];
    float x = *(float *)&params[3];
    float z = *(float *)&params[5];
    float y = *(float *)&params[4];
    bs.WriteT(model);
    bs.WriteT(x);
    bs.WriteT(y);
    bs.WriteT(z);
    bs.WriteT(radius);
    // B20R11F: int-id Send + explicit ushort cast.
    // The ushort-id SendU (cast or raw params[1])
    // let VC7.1 push a word ptr directly (-2);
    // orig zero-extends into eax first (xor eax,
    // eax / mov ax,[esi+4] / push eax), which the
    // ushort->int conversion forces.
    /* B20R17: named unsigned short send-id local
       (union forms R14/R15/R16 all overshot obj 360
       vs orig 345 and broke the SEH-tail dtor reloc;
       plain cast into int Send was 343, -2). A named
       ushort local loaded at the send point emits
       orig xor eax,eax / mov ax,[esi+4] / push eax
       instead of the cast form's single movzx (+2),
       with no aggregate/EH-scope materialisation, so
       the bs dtor tail stays intact. */
    /* B20R20: reuse the pre-guard id local at Send
       instead of a second sendId reload (obj 346 vs
       orig 345, +1; R18 declared id early but left
       the separate sendId in place). Widening the
       already-materialised id (movzx from its frame
       slot) is 1 byte shorter than xor+mov ax reload
       from params[1], targeting exact size while
       keeping the bs dtor tail intact. */
    g_004FC438->Send00493C10(g_sz004BE99C, &bs,
                             (unsigned short)params[1], 2);
    return 0;
}

// 0x00480ed0 (PAWN native: EditAttachedObject)
int Func00480ED0(void *amx, int *params)
{
    // R9 fix4: w29 SelectObject shape -- guard on a
    // local id but pass params[1] raw (implicit
    // truncation) to GetPlayer.  The identical inline
    // cast let VC7.1 prove the getter id<1000
    // re-check (cmp ax,1000 / jae, exactly the -10)
    // redundant and drop it; the separate local
    // breaks that proof, ax held across the slot load.
    if (g_004FC438->m_8) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
        CPlayerW61 *player =
            g_004FC438->m_8->GetPlayer(params[1]);
        if (player && player->Method00484490(params[2])) {
            CBitW61 bs;
            bs.WriteT(params[2]);
            g_004FC438->SendU00493C10(g_sz004BE9A0, &bs,
                                      (unsigned short)params[1], 2);
            player->m_2d41 = 1;
        }
        return 1;
        }
    }
    return 0;
}

// 0x00480ff0 (PAWN native: SetActorPos)
// Size exact, only params/playerPool regs swapped
// (obj edi/ebx, orig ebx/edi, as in the matched
// SetActorFacingAngle twin).
int Func00480FF0(void *amx, int *params)
{
    /* B20R16: register par declared FIRST, before i
       and the pool load/test (obj 484 vs orig 486).
       Prior axes: register par after the pool test
       (B20R10F), flat/split guard forms, struct-copy
       vec, playerPool loop tests -- par's declaration
       point itself never moved.  Declaring par ahead
       of i/pool makes it the first allocation
       claimant and live across the pool test, which
       should reseat params/playerPool toward the
       matched twin's ebx/edi and restore the 2-byte
       reload orig keeps.  Semantics identical. */
    register int *par = params;
    int i = 0;
    CActorPoolW61 *pool = g_004FC438->m_28;
    if (!pool) {
        return 0;
    }
    CActorW61 *actor;
    /* B20R14: split early-return actor guard
       (fresh axis; register par alias, volatile
       vec, struct-copy vec and playerPool loop
       tests all tried, still -2).  The flat &&
       with assignment-in-condition lets VC7.1
       share the movzx/cmp proof between the
       bounds test and the slot index and fold
       the actor test into the same branch chain;
       orig keeps the extra reload/test pair
       (+2).  Splitting into an early return, a
       standalone slot load and a separate
       positive actor test breaks that sharing
       while keeping identical semantics and the
       existing body/closing brace untouched. */
    /* B20R15: flat && assignment-in-condition guard,
       exact matched SetActorFacingAngle twin shape
       (fresh combination; split early-return R14
       regressed obj to 476 vs orig 486, register par,
       struct-copy vec and playerPool loop tests were
       all added on top of the flat form and never
       re-tested with it together). The twin proves
       orig keeps the shared movzx/cmp proof and the
       actor assignment inside the branch chain; the
       split form let VC7.1 drop the re-test/reload
       pair orig retains (+10). Body and closing
       brace untouched, semantics identical. */
    /* B20R22: template-shaped ushort actorId born
       BEFORE the guard and reused at guard, WriteT
       and the loop stream test (obj 481 vs orig 486,
       -5; actorId after bs ctor R18 size-neutral,
       before ctor R20 484, register playerPool R21
       481 -- the id always sat inside the actor
       block and guard/loop kept inline par[1] casts).
       One id live across the bs EH scope and the
       whole loop, as in the natives_tmpl Is()/At()
       shape that flipped GetPlayerTargetPlayer/Actor,
       is a claimant the allocator must spill/reload
       around the WriteT/Send calls, targeting the
       missing 5 bytes; the loop re-test actorId<1000
       is kept (proof does not survive the calls). */
    unsigned short actorId = (unsigned short)par[1];
    if (actorId < 1000 &&
        (actor = pool->m_1f40[actorId]) != 0) {
        // B20R11F: volatile-field vec (w12 camera
        // getters axis).  Plain CVecW61 was scalarized
        // away (obj -21): VC7.1 forwarded par[2..4]
        // straight into the actor-call pushes and
        // WriteT temps.  Orig materializes all three
        // components in stack slots and reloads each
        // for Method0048F280 and every WriteT;
        // volatile stores/loads force exactly that.
        // B20R13: plain struct copy from params
        // instead of volatile fields (volatile
        // overshot +15; plain scalar fields were
        // forwarded away, -21). A 12-byte struct copy
        // materializes vec in its stack slot with
        // orig load/store pattern, and member reads
        // reload from the slot for the actor call
        // and each WriteT.
        /* B20R23: union-alias vec (fresh axis; plain
           struct copy R13, volatile fields R11F +15,
           actorId/register/guard/pp axes tried, obj 467
           vs orig 486). Reading the copied vec back
           through the float-array union member defeats
           scalar forwarding of par[2..4] into the actor
           call and WriteT temps, forcing orig stack-slot
           materialisation and reloads (+19) without
           volatile store/load overshoot. WriteT reads
           below still use vec.m_0/m_4/m_8 via the struct
           member. Semantics identical. */
        union {
            CVecW61 v;
            float f[3];
        } vecU;
        vecU.v = *(CVecW61 *)&par[2];
        CVecW61 &vec = vecU.v;
        actor->Method0048F280(vecU.f[0], vecU.f[1],
                              vecU.f[2]);
        /* B20R21: register playerPool (obj 481 vs
           orig 486, -5; register par R16, guard/vec/
           pp-placement/actorId axes tried, register
           on playerPool never). playerPool is live
           across the bs EH scope and the whole loop
           while par and pp also claim callee-saved
           regs; making it an explicit register
           claimant should reseat par/playerPool
           toward orig ebx/edi and force the extra
           spill/reload pair (+5) orig keeps instead
           of folding tests through pp. */
        register CPlayerPoolW61 *playerPool =
            g_004FC438->m_8;
        if (!playerPool) {
            return 0;
        }
        /* B20R17: pp/highest declared and loaded BEFORE
           the bs ctor and WriteT calls (obj 484 vs orig
           486; register-par placement R16, flat guard
           R15, struct-copy vec and playerPool loop tests
           all tried, pp/highest placement never moved --
           they always sat after the writes as in the
           matched twin).  Keeping pp/highest live across
           the bs EH scope and four WriteT calls adds a
           claimant the allocator must spill/reload around
           the calls, targeting the missing 2 bytes and
           reseating params/playerPool toward orig ebx/edi.
           m_30d50 is not written between here and the loop,
           so semantics identical. */
        /* B20R18: pp/highest back after the writes
           (twin placement; B20R17 pp-before-bs regressed
           obj 484->473) plus a named unsigned short
           actorId local for the WriteT id (fresh axis:
           register par, guard forms, vec forms, pp
           placement tried; a named ushort id claimant
           never). actorId live across the bs ctor
           should materialise orig xor/mov ax id load
           (+2 over the inline-cast movzx) toward 486,
           as the named sendId did in RemoveBuilding. */
        /* B20R20: actorId declared/loaded BEFORE the bs
           ctor (obj 484 vs orig 486, -2; actorId after
           the ctor R18 was size-neutral, pp-before-bs
           R17 overshot the other way). A ushort claimant
           live across the ctor call must spill/reload
           around it, targeting the missing 2 bytes
           without touching guard/vec/loop shapes. */
        CBitW61 bs;
        bs.WriteT(actorId);
        /* B20R24: direct Write on the vec field
           addresses instead of WriteT<float> copies
           (obj 467 vs orig 486, -19; plain struct
           copy R13, volatile fields R11F +15, union
           alias R23 all let VC7.1 scalarize/forward
           par[2..4] into the WriteT parameter temps
           because no vec address ever escaped).
           Taking &vec.m_0/m_4/m_8 into Write -- the
           exact call WriteT<float> expands to,
           32 bits, flag 1 -- forces the vec stack
           slot to materialise and stay addressable
           across the calls, restoring orig
           store/reload pattern (+19) without
           volatile overshoot. Semantics identical. */
        bs.Write((char *)&vec.m_0, 32, 1);
        bs.Write((char *)&vec.m_4, 32, 1);
        bs.Write((char *)&vec.m_8, 32, 1);
        CPlayerPoolW61 *pp = g_004FC438->m_8;
        int highest = pp->m_30d50;
        for (i = 0; i <= highest; i++) {
            /* B20R12: loop tests via playerPool, pp
               only for highest -- exact shape of the
               matched SetActorFacingAngle twin below
               (fresh axis; register-par and volatile
               vec tried, obj 481 vs orig 486). Keeping
               playerPool live across bs/loop forces the
               extra spill/reload orig has (+5) instead
               of folding everything through pp. */
            if ((unsigned short)i < 1000 &&
                playerPool->m_24de4[(unsigned short)i] &&
                playerPool->m_25d84[(unsigned short)i] &&
                actorId < 1000 &&
                playerPool->m_25d84[(unsigned short)i]
                    ->m_28dd[actorId]) {
                g_004FC438->Send00493C10(g_sz004BE9A4, &bs, i, 2);
            }
        }
        return 1;
    }
    return 0;
}

// 0x004811e0 (PAWN native: SetActorFacingAngle)
int Func004811E0(void *amx, int *params)
{
    int i = 0;
    CActorPoolW61 *pool = g_004FC438->m_28;
    if (!pool) {
        return 0;
    }
    CActorW61 *actor;
    if ((unsigned short)params[1] < 1000 &&
        (actor = pool->m_1f40[(unsigned short)params[1]]) != 0) {
        actor->Method0048F2B0(*(float *)&params[2]);
        CPlayerPoolW61 *playerPool = g_004FC438->m_8;
        if (!playerPool) {
            return 0;
        }
        CBitW61 bs;
        bs.WriteT((unsigned short)params[1]);
        bs.WriteT(*(float *)&params[2]);
        CPlayerPoolW61 *pp = g_004FC438->m_8;
        int highest = pp->m_30d50;
        for (i = 0; i <= highest; i++) {
            if ((unsigned short)i < 1000 &&
                playerPool->m_24de4[(unsigned short)i] &&
                playerPool->m_25d84[(unsigned short)i] &&
                (unsigned short)params[1] < 1000 &&
                playerPool->m_25d84[(unsigned short)i]
                    ->m_28dd[(unsigned short)params[1]]) {
                g_004FC438->Send00493C10(g_sz004BE9A8, &bs, i, 2);
            }
        }
        return 1;
    }
    return 0;
}

// 0x00481950 (PAWN native: db_num_rows)
struct CElemW61 {
    int m_0;
};

extern CElemW61 **g_004FC404;
extern int g_004FC408;
extern int g_004FC464;
extern void Helper00491FA0(const char *fmt, ...);

int Func00481950(void *amx, int *params)
{
    int id = params[1];
    CElemW61 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    if (!e) {
        if (g_004FC464) {
            Helper00491FA0(g_sz004BEAFC, id);
        }
        return 0;
    }
    return e->m_0;
}
