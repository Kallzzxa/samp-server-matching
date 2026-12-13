// Batch 20 round 9 worker 44: PAWN natives StopAudioStreamForPlayer,
// SetPlayerSkillLevel, GetPVarNameAtIndex, GetPVarsUpperIndex,
// GetSVarsUpperIndex. Shapes copied from matched Func00471210 /
// Func00472B70 in src/smallfuncs32.cpp; TU-local structs renamed
// with the W44 suffix.

extern int Helper0046FCB0(void *amx, int addr, char *buf, int size);

extern char g_sz004BE874[];
extern char g_004FC400[];
extern int g_0051C050;

struct CBitW44 {
    char _pad[0x114];
    CBitW44();
    ~CBitW44();
};

struct CPVarW44 {
    char _pad[0xcb20];
    int m_cb20;
    char *Method00489270(int index);
};

#pragma pack(push, 1)
struct CPlayerW44 {
    char _pad[0x30cb];
    CPVarW44 *m_30cb;
    void Method00486010(int skill, unsigned short level);
};
#pragma pack(pop)

struct CPoolW44 {
    char _p[0x24de4];
    void *m_24de4[1000];
    CPlayerW44 *m_25d84[1000];
    CPlayerW44 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW44 {
    char _pad[8];
    CPoolW44 *m_8;
    void Send00493C10(const char *rpc, CBitW44 *bs,
                      unsigned short id, int type);
};

extern CNetW44 *g_004FC438;

// 0x00478170 (StopAudioStreamForPlayer): unlike Func00471210 the
// CBit local is constructed inside the guard (after the g / pool /
// id / m_24de4 checks) and g itself is null-tested first; the Send
// id is reloaded as a zero-extended word from params[1].
int Func00478170(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_8 &&
        (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CBitW44 bs;
        g_004FC438->Send00493C10(g_sz004BE874, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x00478390 (SetPlayerSkillLevel): pool taken from g->m_8 with no
// g null check; player from m_25d84, level zero-extended from the
// params[3] word.  Negated early-return guard: orig places the
// return-0 block between the guard and the body (JE/JAE to it,
// JNE over it), unlike an if-body/return-0 shape.
int Func00478390(void *amx, int *params)
{
    CPoolW44 *pool = g_004FC438->m_8;
    CPlayerW44 *player;
    if (!pool || (unsigned short)params[1] >= 1000 ||
        !(player = pool->m_25d84[(unsigned short)params[1]])) {
        return 0;
    }
    player->Method00486010(params[2], (unsigned short)params[3]);
    return 1;
}

// 0x00478aa0 (GetPVarNameAtIndex): guard on m_24de4, then the
// inlined GetPlayer re-checks id < 1000 before m_25d84; a null
// name writes the empty string at 0x4fc400 and returns 0, else
// the helper result is returned.
int Func00478AA0(void *amx, int *params)
{
    CPoolW44 *pool = g_004FC438->m_8;
    if (pool && (unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        // Raw params[1] (implicit truncation), not the cast
        // expression used in the guard: with the identical cast
        // VC7.1 CSEs the value and deletes GetPlayer's id<1000
        // re-check (obj 118 vs orig 128 = the 10-byte re-check
        // block); the raw argument keeps the second CMP AX,0x3e8.
        char *name = pool->GetPlayer(params[1])
                         ->m_30cb->Method00489270(params[2]);
        if (name) {
            return Helper0046FCB0(amx, params[3], name, params[4]);
        }
        Helper0046FCB0(amx, params[3], g_004FC400, params[4]);
    }
    return 0;
}

// 0x00478b20 (GetPVarsUpperIndex): same guard / GetPlayer shape;
// returns the int at m_30cb + 0xcb20 (the unreachable id >= 1000
// arm still dereferences through the null player, as in orig).
int Func00478B20(void *amx, int *params)
{
    CPoolW44 *pool = g_004FC438->m_8;
    if (pool && (unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        // Raw params[1] as in Func00478AA0, to keep GetPlayer's
        // id<1000 re-check and its duplicated null-arm tail
        // (obj 69 vs orig 89 with the cast expression).
        return pool->GetPlayer(params[1])->m_30cb->m_cb20;
    }
    return 0;
}

// 0x00479070 (GetSVarsUpperIndex): plain global load.
int Func00479070(void *amx, int *params)
{
    return g_0051C050;
}
