// Batch 20 round 9 worker 55: PAWN natives
// ShowPlayerNameTagForPlayer / SetPlayerArmour /
// SetPlayerMarkerForPlayer / SetPlayerMapIcon /
// RemovePlayerMapIcon.  Placeholder names encode addresses.
// Never run the original binary; static only.
//
// Common shape: pool = g_004FC438->m_8 loaded at entry
// (ecx, retained across the guards; only RemovePlayerMapIcon
// null-tests it), player guards are inline (unsigned short)
// params casts against pool->m_24de4 (name tag / armour) or
// pool->m_25d84 (marker / map icon), no id local (the Send
// id is reloaded xor/mov16 from params[1]).  The BitStream
// local sits inside the guard (ctor after the checks, fail
// path returns 0 with no dtor), except SetPlayerMapIcon
// where it is constructed after the icon-id byte check and
// before the player check (player fail runs the dtor).
// Writes are by-value RakNet Write<T> temps: byte temps and
// word/dword temps take distinct stack slots (frame 0x11c),
// word+dword share one slot (0x118), byte alone 0x118.

struct CBitW55 {
    char _pad[0x114];
    CBitW55();
    ~CBitW55();
    void Method0044DF40(char *data, int bits, int flag);
    __forceinline void Method0044DF40(unsigned short v)
    {
        Method0044DF40((char *)&v, 16, 1);
    }
    __forceinline void Method0044DF40(unsigned char v)
    {
        Method0044DF40((char *)&v, 8, 1);
    }
    __forceinline void Method0044DF40(int v)
    {
        Method0044DF40((char *)&v, 32, 1);
    }
    __forceinline void Method0044DF40(float v)
    {
        Method0044DF40((char *)&v, 32, 1);
    }
};

struct CPlayerPoolW55 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    void *m_25d84[1000];
};

struct CNetW55 {
    char _pad[8];
    CPlayerPoolW55 *m_8;
    void Send00493C10(const char *rpc, CBitW55 *bs,
                      unsigned short id, int type);
};

extern CNetW55 *g_004FC438;
extern char g_sz004BE928[];
extern char g_sz004BE92C[];
extern char g_sz004BE930[];
extern char g_sz004BE934[];
extern char g_sz004BE938[];

// 0x0047ce10 ShowPlayerNameTagForPlayer(playerid,
// showplayerid, show): both players checked in m_24de4,
// writes WORD showplayerid + BYTE show, RPC to playerid.
int Func0047CE10(void *amx, int *params)
{
    CPlayerPoolW55 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]] &&
        (unsigned short)params[2] < 1000 &&
        pool->m_24de4[(unsigned short)params[2]]) {
        CBitW55 bs;
        bs.Method0044DF40((unsigned short)params[2]);
        bs.Method0044DF40((unsigned char)params[3]);
        CNetW55 *net = g_004FC438;
        net->Send00493C10(g_sz004BE928, &bs,
                          (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047cf30 SetPlayerArmour(playerid, Float:armour):
// player checked in m_24de4; armour is a named float local
// (stored before the bs ctor, reloaded into the Write temp
// slot below it), RPC to playerid.  Send id materialises in
// eax with this loaded between the arg pushes, so no named
// net local here (unlike the other four).
int Func0047CF30(void *amx, int *params)
{
    CPlayerPoolW55 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        CBitW55 bs;
        float armour = *(float *)&params[2];
        bs.Method0044DF40(armour);
        g_004FC438->Send00493C10(g_sz004BE92C, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047d010 SetPlayerMarkerForPlayer(playerid,
// showplayerid, color): both players checked in m_25d84,
// writes WORD showplayerid + DWORD color (shared temp
// slot, frame 0x118), RPC to playerid.
int Func0047D010(void *amx, int *params)
{
    CPlayerPoolW55 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] < 1000 &&
        pool->m_25d84[(unsigned short)params[1]] &&
        (unsigned short)params[2] < 1000 &&
        pool->m_25d84[(unsigned short)params[2]]) {
        CBitW55 bs;
        bs.Method0044DF40((unsigned short)params[2]);
        bs.Method0044DF40(params[3]);
        CNetW55 *net = g_004FC438;
        net->Send00493C10(g_sz004BE930, &bs,
                          (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047d130 SetPlayerMapIcon(playerid, iconid, Float:x,
// Float:y, Float:z, markertype, color, style): BYTE iconid
// >= 100 rejected before the bs ctor; player then checked
// in m_25d84 (pool loaded after the ctor, dtor on that fail
// path).  Writes BYTE iconid, float x/y/z, BYTE markertype,
// DWORD color, BYTE style.  Orig z write lea's the byte-temp
// slot as data pointer but stores z into the dword-temp
// slot (stack-packing artifact); this source writes z
// consistently and may differ at that lea.
int Func0047D130(void *amx, int *params)
{
    if ((unsigned char)params[2] >= 100) {
        return 0;
    }
    CBitW55 bs;
    if ((unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_25d84[(unsigned short)params[1]]) {
        bs.Method0044DF40((unsigned char)params[2]);
        bs.Method0044DF40(*(float *)&params[3]);
        bs.Method0044DF40(*(float *)&params[4]);
        bs.Method0044DF40(*(float *)&params[5]);
        bs.Method0044DF40((unsigned char)params[6]);
        bs.Method0044DF40(params[7]);
        bs.Method0044DF40((unsigned char)params[8]);
        CNetW55 *net = g_004FC438;
        net->Send00493C10(g_sz004BE934, &bs,
                          (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047d2c0 RemovePlayerMapIcon(playerid, iconid): pool
// null-tested at entry, player checked in m_25d84, BYTE
// iconid < 100, writes BYTE iconid, RPC to playerid.
int Func0047D2C0(void *amx, int *params)
{
    CPlayerPoolW55 *pool = g_004FC438->m_8;
    if (pool && (unsigned short)params[1] < 1000 &&
        pool->m_25d84[(unsigned short)params[1]] &&
        (unsigned char)params[2] < 100) {
        CBitW55 bs;
        bs.Method0044DF40((unsigned char)params[2]);
        CNetW55 *net = g_004FC438;
        net->Send00493C10(g_sz004BE938, &bs,
                          (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}
