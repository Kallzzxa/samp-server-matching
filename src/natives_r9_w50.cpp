// Batch 20 round 9 worker 50: PAWN natives SetPlayerSkin /
// TogglePlayerSpectating / PlayerSpectateVehicle /
// PlayerSpectatePlayer / SetPlayerTeam.  Placeholder names
// encode addresses; static analysis only, never run the exe.
//
// Shared shapes follow the matched natives Func00471210 /
// Func00472B70 (src/smallfuncs32.cpp): player pool at
// g_004FC438->m_8 with the connected array m_24de4 and the
// player array m_25d84 (GetPlayer re-checks id < 1000;
// positive-form getter, guard on a local unsigned short
// id but raw int params[n] arg to the getter, so VC
// cannot prove the bound and drop the re-check -- the
// identical inline cast in guard + raw arg still let it
// prove and delete the re-check, 11-26 bytes undersize;
// local-id shape as in matched 0x0047fd20), the
// 0x114-byte BitStream (ctor 0x0044d8a0, dtor 0x0044d9b0,
// Reset 0x0044d9d0, Write 0x0044df40, Write2 0x0044dff0).
// The BitStream is constructed late (inside the success
// branch, after the field stores), not early: orig has no
// ctor/dtor on the return-0 paths.  Send id is the int view:
// orig reloads it with XOR reg,reg / MOV reg16,[params+4]
// (zero-extension) at every send, unlike the ushort-id
// template shape which pushes a register with a leftover
// upper half.  Write temps: int x for 16/32-bit writes
// (x = (unsigned short)params[n] gives the xor+mov16 store),
// CByteW50 for 8-bit writes (byte stored at the low byte of
// its slot).  Declaration order bs, x, b seats b/x/bs at
// frame+0/+4/+8 in the 0x11c-frame natives (VC allocates in
// reverse declaration order; cf. matched 0x00485d00).

struct CBitW50 {
    char _pad[0x114];
    CBitW50();                        // 0x0044d8a0
    ~CBitW50();                       // 0x0044d9b0
    void Reset();                     // 0x0044d9d0
    void Write(char *data, int bits, int flag);  // 0x0044df40
    void Write2(char *data, int len);            // 0x0044dff0
};

struct CByteW50 {
    unsigned char m_0;
    char _pad[3];
};

#pragma pack(push, 1)
struct CPlayerW50 {
    char _pad[0x2cfd];
    int m_2cfd;                       // pos x (float bits)
    int m_2d01;                       // pos y
    int m_2d05;                       // pos z
    char _pad2[0x2fe9 - 0x2d09];
    unsigned char m_2fe9;             // team
    int m_2fea;                       // skin (mapped)
    int m_2fee;                       // original skin if mapped
    char _pad3[0x301b - 0x2ff2];
    int m_301b;                       // spawned flag
    char _pad4[0x30ac - 0x301f];
    unsigned char m_30ac;             // spectate type
    int m_30ad;                       // spectate id
    void Method00486620(int x, int y, int z, unsigned char flag);
    void Method00483EE0(int x, int y, int z);
    void Method00483630(unsigned char a);
};
#pragma pack(pop)

struct CPlayerPoolW50 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW50 *m_25d84[1000];
    CPlayerW50 *GetPlayer(unsigned short id)
    {
        if (id < 1000) {
            return m_25d84[id];
        }
        return 0;
    }
};

struct CVehicleW50 {
    char _pad[0x3c];
    int m_3c;                         // pos x (float bits)
    int m_40;                         // pos y
    int m_44;                         // pos z
};

struct CVehiclePoolW50 {
    union {
        struct {
            char _p1[0x2014];
            void *m_2014[2000];
        };
        struct {
            char _p2[0x3f54];
            CVehicleW50 *m_3f54[2000];
        };
    };
    CVehicleW50 *Get(unsigned short id)
    {
        if (id < 2000) {
            return m_3f54[id];
        }
        return 0;
    }
};

struct CNetW50 {
    char _pad[8];
    CPlayerPoolW50 *m_8;
    CVehiclePoolW50 *m_c;
    void Send00493C10(const char *rpc, CBitW50 *bs, int id,
                      int type);
    void Send00493A40(const char *rpc, CBitW50 *bs, int id,
                      int type);
    void Send00493960(const char *rpc, CBitW50 *bs, int id,
                      int type);
};

extern CNetW50 *g_004FC438;

struct CCustomW50 {
    int Method00497120(int skin);
};

extern CCustomW50 *g_004FC444;
extern char g_sz004BE8BC[];
extern char g_sz004BE4EC[];
extern char g_sz004BE8C0[];
extern char g_sz004BE8C4[];
extern char g_sz004BE8C8[];
extern char g_sz004BE8CC[];

// 0x0047a6b0 SetPlayerSkin(playerid, skinid) -- pool-null
// exits before the esi/edi pushes (separate early return);
// custom skin > 20000 is mapped through g_004FC444, a -1
// mapping falls back to the raw skin.  Only a spawned
// player (m_301b) gets the RPCs: skin update to streamed-in
// players (0x00493a40) and to self, then the 0x32-byte
// spawn-info block at m_2fe9 to self.
int Func0047A6B0(void *amx, int *params)
{
    CPlayerPoolW50 *pool = g_004FC438->m_8;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id < 1000 && pool->m_24de4[id]) {
        CPlayerW50 *player =
            pool->GetPlayer(params[1]);
        int r;
        if (g_004FC444 && params[2] > 20000 &&
            (r = g_004FC444->Method00497120(params[2])) != -1) {
            player->m_2fea = r;
            player->m_2fee = params[2];
        } else {
            player->m_2fea = params[2];
            player->m_2fee = 0;
        }
        if (player->m_301b) {
            CBitW50 bs;
            int x;
            x = (unsigned short)params[1];
            bs.Write((char *)&x, 16, 1);
            x = player->m_2fea;
            bs.Write((char *)&x, 32, 1);
            x = player->m_2fee;
            bs.Write((char *)&x, 32, 1);
            g_004FC438->Send00493A40(g_sz004BE8BC, &bs,
                                     (unsigned short)params[1], 2);
            g_004FC438->Send00493C10(g_sz004BE8BC, &bs,
                                     (unsigned short)params[1], 2);
            bs.Reset();
            bs.Write2((char *)&player->m_2fe9, 0x32);
            g_004FC438->Send00493C10(g_sz004BE4EC, &bs,
                                     (unsigned short)params[1], 2);
        }
        return 1;
    }
    return 0;
}

// 0x0047a8a0 TogglePlayerSpectating(playerid, toggle) --
// no pool-null check; spectate type/id cleared before the
// BitStream is constructed.
int Func0047A8A0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
        CPlayerW50 *player = g_004FC438->m_8->GetPlayer(params[1]);
        player->m_30ad = -1;
        player->m_30ac = 0;
        CBitW50 bs;
        int x;
        x = params[2];
        bs.Write((char *)&x, 32, 1);
        g_004FC438->Send00493C10(g_sz004BE8C0, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047a9b0 PlayerSpectateVehicle(playerid, vehicleid,
// mode) -- vehicle existence is the m_2014 array, the
// vehicle object itself comes from Get (m_3f54 re-check);
// player is teleported to the vehicle pos, state 9.
int Func0047A9B0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
        unsigned short vid = (unsigned short)params[2];
        if (vid < 2000 && g_004FC438->m_c->m_2014[vid]) {
            CPlayerW50 *player = g_004FC438->m_8->GetPlayer(params[1]);
            player->m_30ad = (unsigned short)params[2];
            player->m_30ac = 2;
            CVehicleW50 *veh =
                g_004FC438->m_c->Get(params[2]);
            player->Method00486620(veh->m_3c, veh->m_40, veh->m_44, 1);
            player->Method00483EE0(veh->m_3c, veh->m_40, veh->m_44);
            player->Method00483630(9);
            CBitW50 bs;
            int x;
            CByteW50 b;
            x = (unsigned short)params[2];
            bs.Write((char *)&x, 16, 1);
            b.m_0 = (unsigned char)params[3];
            bs.Write((char *)&b, 8, 1);
            g_004FC438->Send00493C10(g_sz004BE8C4, &bs,
                                     (unsigned short)params[1], 2);
            return 1;
        }
    }
    return 0;
}

// 0x0047ab50 PlayerSpectatePlayer(playerid, targetid,
// mode) -- target must be connected (m_24de4); player is
// teleported to the target pos, state 9.
int Func0047AB50(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
        unsigned short tid = (unsigned short)params[2];
        if (tid < 1000 && g_004FC438->m_8->m_24de4[tid]) {
            CPlayerW50 *player = g_004FC438->m_8->GetPlayer(params[1]);
            player->m_30ad = (unsigned short)params[2];
            player->m_30ac = 1;
            CPlayerW50 *target = g_004FC438->m_8->GetPlayer(params[2]);
            player->Method00486620(target->m_2cfd, target->m_2d01,
                                   target->m_2d05, 1);
            player->Method00483EE0(target->m_2cfd, target->m_2d01,
                                   target->m_2d05);
            player->Method00483630(9);
            CBitW50 bs;
            int x;
            CByteW50 b;
            x = (unsigned short)params[2];
            bs.Write((char *)&x, 16, 1);
            b.m_0 = (unsigned char)params[3];
            bs.Write((char *)&b, 8, 1);
            g_004FC438->Send00493C10(g_sz004BE8C8, &bs,
                                     (unsigned short)params[1], 2);
            return 1;
        }
    }
    return 0;
}

// 0x0047ad00 SetPlayerTeam(playerid, teamid) -- team byte
// stored, then broadcast to all except 0xffff (0x00493960).
int Func0047AD00(void *amx, int *params)
{
    if (g_004FC438->m_8) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW50 *player = g_004FC438->m_8->GetPlayer(params[1]);
            player->m_2fe9 = (unsigned char)params[2];
            CBitW50 bs;
            int x;
            CByteW50 b;
            x = (unsigned short)params[1];
            bs.Write((char *)&x, 16, 1);
            b.m_0 = (unsigned char)params[2];
            bs.Write((char *)&b, 8, 1);
            g_004FC438->Send00493960(g_sz004BE8CC, &bs, 0xffff, 2);
            return 1;
        }
    }
    return 0;
}
