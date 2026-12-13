// Batch 20 round 9 worker 59: PAWN natives
// StopPlayerObject / AttachObjectToPlayer /
// SetPlayerWantedLevel / SetPlayerFightingStyle /
// SelectTextDraw.  Shapes copied from matched
// Func00471210 / Func00472B70 in src/smallfuncs32.cpp;
// TU-local structs renamed W59.  Placeholder names encode
// addresses.  Never run the original binary; static only.

extern char g_sz004BE95C[];
extern char g_sz004BE974[];
extern char g_sz004BE978[];
extern char g_sz004BE97C[];
extern char g_sz004BE980[];

struct CBitW59 {
    char _pad[0x114];
    CBitW59();  // 0x0044d8a0
    ~CBitW59(); // 0x0044d9b0
    void Method0044DF40(char *data, int bits, int flag);
    void Method0044DE90(); // WriteBit(1)
};

// RakNet BitStream::Write<T> by-value temp shapes.
static __forceinline void Write32W59(CBitW59 *bs, int v)
{
    bs->Method0044DF40((char *)&v, 32, 1);
}
static __forceinline void WriteFloatW59(CBitW59 *bs, float v)
{
    bs->Method0044DF40((char *)&v, 32, 1);
}
static __forceinline void Write16UW59(CBitW59 *bs,
                                      unsigned short v)
{
    bs->Method0044DF40((char *)&v, 16, 1);
}
static __forceinline void Write8W59(CBitW59 *bs,
                                    unsigned char v)
{
    bs->Method0044DF40((char *)&v, 8, 1);
}

#pragma pack(push, 1)
struct CObjW59 {
    char _pad[0x96];
    unsigned char m_96; // moving flag (bit 0)
};

struct CPlayerW59 {
    char _pad[0x301f];
    unsigned char m_301f; // wanted level
    unsigned char m_3020; // fighting style
};
#pragma pack(pop)

struct CPlayerPoolW59 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW59 *m_25d84[1000];
    __forceinline CPlayerW59 *GetPlayer(unsigned short id)
    {
        if (id < 1000) {
            return m_25d84[id];
        }
        return 0;
    }
};

struct CObjPoolW59 {
    char _pad[0xf46280];
    CObjW59 *m_f46280[2000];
    __forceinline CObjW59 *GetPlayer(unsigned short id,
                                     unsigned short oid)
    {
        if (oid >= 2000) {
            return 0;
        }
        if (id >= 1000) {
            return 0;
        }
        return ((CObjW59 **)this)[(id + 1001) * 2000 + oid];
    }
};

struct CNetW59 {
    char _pad[8];
    CPlayerPoolW59 *m_8;
    char _pad2[4];
    CObjPoolW59 *m_14;
    void Send00493C10(const char *rpc, CBitW59 *bs,
                      unsigned short id, int type);
    void Send00493A40(const char *rpc, CBitW59 *bs,
                      unsigned short id, int type);
};

extern CNetW59 *g_004FC438;

// 0x0047edf0 (StopPlayerObject): playerid/objectid ushort
// locals (SI/DI), connected slot then inline per-player
// object Get (oid<2000 re-check, id<1000 re-check, index
// (id+1001)*2000+oid); only a moving object clears bit 0
// of m_96, writes the objectid and sends the RPC.
int Func0047EDF0(void *amx, int *params)
{
    unsigned short playerid = (unsigned short)params[1];
    if (playerid < 1000 &&
        g_004FC438->m_8->m_24de4[playerid]) {
        unsigned short objectid = (unsigned short)params[2];
        CObjW59 *obj =
            g_004FC438->m_14->GetPlayer(playerid, objectid);
        if (obj && (obj->m_96 & 1)) {
            obj->m_96 = obj->m_96 & 0xfe;
            CBitW59 bs;
            Write16UW59(&bs, objectid);
            g_004FC438->Send00493C10(g_sz004BE95C, &bs,
                                     playerid, 2);
            return 1;
        }
    }
    return 0;
}

// 0x0047f7e0 (AttachObjectToPlayer): global object slot
// then player object slot, no pool null checks; writes
// objectid/playerid and the six float params (loaded into
// locals before the float writes, orig hoists params[4..8]
// into stack slots), sends to streamed-in players then to
// the player; returns 0 on every path.
int Func0047F7E0(void *amx, int *params)
{
    if ((unsigned short)params[1] < 2000 &&
        g_004FC438->m_14->m_f46280[(unsigned short)params[1]] &&
        (unsigned short)params[2] < 1000 &&
        g_004FC438->m_8->m_25d84[(unsigned short)params[2]]) {
        CBitW59 bs;
        Write16UW59(&bs, (unsigned short)params[1]);
        Write16UW59(&bs, (unsigned short)params[2]);
        float x = *(float *)&params[3];
        float y = *(float *)&params[4];
        float z = *(float *)&params[5];
        float rx = *(float *)&params[6];
        float ry = *(float *)&params[7];
        float rz = *(float *)&params[8];
        WriteFloatW59(&bs, x);
        WriteFloatW59(&bs, y);
        WriteFloatW59(&bs, z);
        WriteFloatW59(&bs, rx);
        WriteFloatW59(&bs, ry);
        WriteFloatW59(&bs, rz);
        g_004FC438->Send00493A40(g_sz004BE974, &bs,
                                 (unsigned short)params[2], 2);
        g_004FC438->Send00493C10(g_sz004BE974, &bs,
                                 (unsigned short)params[2], 2);
    }
    return 0;
}

// 0x0047f9d0 (SetPlayerWantedLevel): player object slot
// directly (no connected/pool check), level byte stored
// at m_301f and written as 8 bits.
int Func0047F9D0(void *amx, int *params)
{
    CPlayerW59 *player;
    if ((unsigned short)params[1] < 1000 &&
        (player = g_004FC438->m_8
                      ->m_25d84[(unsigned short)params[1]])) {
        player->m_301f = (unsigned char)params[2];
        CBitW59 bs;
        Write8W59(&bs, (unsigned char)params[2]);
        g_004FC438->Send00493C10(g_sz004BE978, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047fac0 (SetPlayerFightingStyle): pool null or a
// style outside {4,5,6,7,15,16} returns 0; a valid style
// returns 1 even when the player is missing, otherwise
// stores the style at m_3020 (player object unchecked)
// and sends playerid+style to streamed-in players and
// to the player.
int Func0047FAC0(void *amx, int *params)
{
    if (g_004FC438->m_8) {
        unsigned char style = (unsigned char)params[2];
        unsigned short playerid = (unsigned short)params[1];
        if (style == 4 || style == 5 || style == 6 ||
            style == 7 || style == 15 || style == 16) {
            if (playerid < 1000 &&
                g_004FC438->m_8->m_24de4[playerid]) {
                g_004FC438->m_8->m_25d84[playerid]->m_3020 =
                    style;
                CBitW59 bs;
                Write16UW59(&bs, playerid);
                Write8W59(&bs, style);
                g_004FC438->Send00493A40(
                    g_sz004BE97C, &bs,
                    (unsigned short)params[1], 2);
                g_004FC438->Send00493C10(
                    g_sz004BE97C, &bs,
                    (unsigned short)params[1], 2);
            }
            return 1;
        }
    }
    return 0;
}

// 0x0047fc10 (SelectTextDraw): pool/id/connected failure
// returns 0; a missing player object still returns 1;
// otherwise WriteBit(1) plus the hover colour dword.
int Func0047FC10(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        if (g_004FC438->m_8->GetPlayer(
                (unsigned short)params[1])) {
            CBitW59 bs;
            bs.Method0044DE90();
            Write32W59(&bs, params[2]);
            g_004FC438->Send00493C10(
                g_sz004BE980, &bs,
                (unsigned short)params[1], 2);
        }
        return 1;
    }
    return 0;
}
