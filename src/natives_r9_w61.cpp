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
    if (g_004FC438) {
    if (g_004FC438->m_8) {
    if (g_004FC438->m_8->GetSlotStateW61(
            (unsigned short)params[1])) {
        // B20R13: model declared before bs, matching
        // orig push edi / mov edi,[esi+8] ahead of the
        // bs ctor call; bs-first decl lets VC7.1 sink
        // the model load past the ctor and reshuffle
        // the EH-state/temp-slot scheduling (-4).
        register int model = params[2];
        /* B20R16: union send id declared+zeroed BEFORE
           bs, outside its EH scope -- R14/R15 declared
           it at the send point inside the bs scope and
           overshot obj 360 vs orig 345 with the SEH-tail
           dtor reloc broken (+0x14b), i.e. the aggregate
           init there added EH-state/temp materialisation.
           Declaring and zeroing it with the other locals
           ahead of the bs ctor seats the zeroing in the
           prologue local setup; the low-word store at
           the send point still blocks the movzx fold and
           forces orig xor eax,eax / mov ax,[esi+4] (+2
           over the plain cast form, which was -2). */
        union {
            int i;
            unsigned short s;
        } sendId = {0};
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
        /* B20R14: union-aliased zeroed send id
           (fresh axis; getter guard, nested-positive
           guard, model-before-bs and plain ushort
           cast into int Send all tried, still -2).
           The cast form lets VC7.1 emit a single
           movzx eax,word ptr [esi+4] (4 bytes) for
           the ushort->int conversion; orig keeps
           xor eax,eax / mov ax,[esi+4] (6 bytes),
           exactly the missing 2.  Zeroing an int
           local and storing only its low word
           through a union alias blocks the movzx
           fold and forces the xor + 16-bit load
           pair, declared at the send point so the
           reload stays where orig has it. */
        /* B20R15: aggregate-initialized union send id
           (fresh axis; uninitialized union + separate
           sendId.i=0 store R14 overshot obj 360 vs
           orig 345 and broke the SEH tail dtor reloc,
           plain ushort cast was -2). Initializing the
           union in its declaration ({0}) makes the
           zeroing part of the declaration the scheduler
           seats with the other locals instead of a
           separate store inside the bs EH scope, while
           the low-word store still blocks the movzx
           fold and forces orig xor eax,eax /
           mov ax,[esi+4]. Semantics identical. */
        sendId.s = (unsigned short)params[1];
        g_004FC438->Send00493C10(g_sz004BE99C, &bs,
                                 sendId.i, 2);
    }
    }
    }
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
    if ((unsigned short)par[1] < 1000 &&
        (actor = pool->m_1f40[(unsigned short)par[1]]) != 0) {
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
        CVecW61 vec = *(CVecW61 *)&par[2];
        actor->Method0048F280(vec.m_0, vec.m_4, vec.m_8);
        CPlayerPoolW61 *playerPool = g_004FC438->m_8;
        if (!playerPool) {
            return 0;
        }
        CBitW61 bs;
        bs.WriteT((unsigned short)par[1]);
        bs.WriteT(vec.m_0);
        bs.WriteT(vec.m_4);
        bs.WriteT(vec.m_8);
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
                (unsigned short)par[1] < 1000 &&
                playerPool->m_25d84[(unsigned short)i]
                    ->m_28dd[(unsigned short)par[1]]) {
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
