// Batch 20 round 9 worker 61: PAWN natives
// RemoveBuildingForPlayer, EditAttachedObject,
// SetActorPos, SetActorFacingAngle, db_num_rows.
// Placeholder names encode addresses.

struct CBitW61 {
    char _pad[0x114];
    CBitW61();
    ~CBitW61();
    void Write(char *data, int bits, int flag);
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
    void Method0048F280(int x, int y, int z);
    void Method0048F2B0(int angle);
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
    if (g_004FC438 && g_004FC438->m_8 &&
        (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        int model = params[2];
        CBitW61 bs;
        int x = params[3];
        int y = params[4];
        int z = params[5];
        int radius = params[6];
        bs.Write((char *)&model, 32, 1);
        bs.Write((char *)&x, 32, 1);
        bs.Write((char *)&y, 32, 1);
        bs.Write((char *)&z, 32, 1);
        bs.Write((char *)&radius, 32, 1);
        g_004FC438->Send00493C10(g_sz004BE99C, &bs,
                                 (unsigned short)params[1], 2);
    }
    return 0;
}

// 0x00480ed0 (PAWN native: EditAttachedObject)
int Func00480ED0(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CPlayerW61 *player =
            g_004FC438->m_8->GetPlayer((unsigned short)params[1]);
        if (player && player->Method00484490(params[2])) {
            CBitW61 bs;
            int index = params[2];
            bs.Write((char *)&index, 32, 1);
            g_004FC438->Send00493C10(g_sz004BE9A0, &bs,
                                     (unsigned short)params[1], 2);
            player->m_2d41 = 1;
        }
        return 1;
    }
    return 0;
}

// 0x00480ff0 (PAWN native: SetActorPos)
int Func00480FF0(void *amx, int *params)
{
    int i = 0;
    CActorPoolW61 *pool = g_004FC438->m_28;
    if (!pool) {
        return 0;
    }
    CActorW61 *actor;
    if ((unsigned short)params[1] < 1000 &&
        (actor = pool->m_1f40[(unsigned short)params[1]]) != 0) {
        int x = params[2];
        int y = params[3];
        int z = params[4];
        actor->Method0048F280(x, y, z);
        CPlayerPoolW61 *playerPool = g_004FC438->m_8;
        if (!playerPool) {
            return 0;
        }
        CBitW61 bs;
        unsigned short actorid = (unsigned short)params[1];
        bs.Write((char *)&actorid, 16, 1);
        bs.Write((char *)&x, 32, 1);
        bs.Write((char *)&y, 32, 1);
        bs.Write((char *)&z, 32, 1);
        int highest = g_004FC438->m_8->m_30d50;
        for (i = 0; i <= highest; i++) {
            if ((unsigned short)i < 1000 &&
                playerPool->m_24de4[(unsigned short)i] &&
                playerPool->m_25d84[(unsigned short)i] &&
                (unsigned short)params[1] < 1000 &&
                playerPool->m_25d84[(unsigned short)i]
                    ->m_28dd[(unsigned short)params[1]]) {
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
        actor->Method0048F2B0(params[2]);
        CPlayerPoolW61 *playerPool = g_004FC438->m_8;
        if (!playerPool) {
            return 0;
        }
        CBitW61 bs;
        int x = (unsigned short)params[1];
        bs.Write((char *)&x, 16, 1);
        x = params[2];
        bs.Write((char *)&x, 32, 1);
        int highest = g_004FC438->m_8->m_30d50;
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
    if ((unsigned int)(params[1] - 1) < (unsigned int)g_004FC408 &&
        g_004FC404[params[1] - 1]) {
        return g_004FC404[params[1] - 1]->m_0;
    }
    if (g_004FC464) {
        Helper00491FA0(g_sz004BEAFC, params[1]);
    }
    return 0;
}
