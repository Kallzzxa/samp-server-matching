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
    // B20R10: flat inline-cast guard restored (the
    // R9 fix4 nested local-id guard bloated obj to
    // 366 vs orig 345).  Send id below is loaded as
    // a ushort lvalue instead of a cast, so it is
    // not CSEd with the guard value: orig reloads
    // xor eax,eax / mov ax,[esi+4] for the send.
    if (g_004FC438 && g_004FC438->m_8 &&
        (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CBitW61 bs;
        // R9 fix3: register model (orig push edi / mov
        // edi,params[2] / pop edi; was folded into the
        // WriteT temp, -2) + ushort send id below (-2).
        register int model = params[2];
        float radius = *(float *)&params[6];
        float x = *(float *)&params[3];
        float z = *(float *)&params[5];
        float y = *(float *)&params[4];
        bs.WriteT(model);
        bs.WriteT(x);
        bs.WriteT(y);
        bs.WriteT(z);
        bs.WriteT(radius);
        g_004FC438->SendU00493C10(g_sz004BE99C, &bs,
                                  *(unsigned short *)&params[1], 2);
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
// R9 fix4: size exact, only params/playerPool regs
// swapped (obj edi/ebx, orig ebx/edi).  register on
// playerPool to flip allocation order (register
// params flipped the pair the other way in fix3).
int Func00480FF0(void *amx, int *params)
{
    int i = 0;
    CActorPoolW61 *pool = g_004FC438->m_28;
    if (!pool) {
        return 0;
    }
    // B20R10: local alias for params, declared at
    // the point orig loads it (push ebx / mov
    // ebx,[esp+0x140]); plain and register
    // playerPool both left params in edi and
    // playerPool in ebx (orig ebx/edi, as in the
    // matched SetActorFacingAngle twin).
    int *par = params;
    CActorW61 *actor;
    if ((unsigned short)par[1] < 1000 &&
        (actor = pool->m_1f40[(unsigned short)par[1]]) != 0) {
        CVecW61 vec;
        vec.m_0 = *(float *)&par[2];
        vec.m_4 = *(float *)&par[3];
        vec.m_8 = *(float *)&par[4];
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
