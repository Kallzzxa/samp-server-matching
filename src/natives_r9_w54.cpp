// Decompiled samp-server PAWN natives, batch 20 round 9
// worker 54: 0x0047c920-0x0047ccf0 (player/vehicle RPC
// senders).  Placeholder names encode addresses; never run
// the original binary, static only.

extern char g_sz004BE914[];
extern char g_sz004BE918[];
extern char g_sz004BE91C[];
extern char g_sz004BE920[];
extern char g_sz004BE924[];

struct CBitW54 {
    char _pad[0x114];
    CBitW54();
    ~CBitW54();
    void Write(char *data, int bits, int flag);
};

struct CPlayerPoolW54 {
    char _pad[0x24de4];
    void *m_24de4[1000];
};

struct CVehicleW54 {
    char _pad[0x6a];
    unsigned short m_6a;
};

struct CVehiclePoolW54 {
    char _pad[0x3f54];
    CVehicleW54 *m_3f54[2000];
};

struct CNetW54 {
    char _pad[8];
    CPlayerPoolW54 *m_8;
    CVehiclePoolW54 *m_c;
    void Send00493C10(const char *rpc, CBitW54 *bs, int id, int type);
};

extern CNetW54 *g_004FC438;

// 0x0047c920 (SetPlayerFacingAngle)
int Func0047C920(void *amx, int *params)
{
    if ((unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CBitW54 bs;
        int x = params[2];
        bs.Write((char *)&x, 32, 1);
        g_004FC438->Send00493C10(g_sz004BE914, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047ca00 (GivePlayerWeapon)
int Func0047CA00(void *amx, int *params)
{
    if ((unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CBitW54 bs;
        int x = params[2];
        bs.Write((char *)&x, 32, 1);
        x = params[3];
        bs.Write((char *)&x, 32, 1);
        g_004FC438->Send00493C10(g_sz004BE918, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047caf0 (SetPlayerArmedWeapon)
int Func0047CAF0(void *amx, int *params)
{
    if ((unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CBitW54 bs;
        int x = params[2];
        bs.Write((char *)&x, 32, 1);
        g_004FC438->Send00493C10(g_sz004BE91C, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047cbd0 (SetVehicleZAngle)
int Func0047CBD0(void *amx, int *params)
{
    if (!g_004FC438->m_c) {
        return 0;
    }
    CVehicleW54 *veh;
    if ((unsigned short)params[1] < 2000 &&
        (veh = g_004FC438->m_c->m_3f54[(unsigned short)params[1]])) {
        if (veh->m_6a != 0xffff) {
            CBitW54 bs;
            int x = (unsigned short)params[1];
            bs.Write((char *)&x, 16, 1);
            x = params[2];
            bs.Write((char *)&x, 32, 1);
            g_004FC438->Send00493C10(g_sz004BE920, &bs, veh->m_6a, 2);
        }
        return 1;
    }
    return 0;
}

// 0x0047ccf0 (PlayerPlaySound)
int Func0047CCF0(void *amx, int *params)
{
    if ((unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CBitW54 bs;
        int x = params[2];
        bs.Write((char *)&x, 32, 1);
        x = params[3];
        bs.Write((char *)&x, 32, 1);
        x = params[4];
        bs.Write((char *)&x, 32, 1);
        x = params[5];
        bs.Write((char *)&x, 32, 1);
        g_004FC438->Send00493C10(g_sz004BE924, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}
