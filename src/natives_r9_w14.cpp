// Batch 20 round 9 worker 14: Pawn natives
// SetCameraBehindPlayer, GetPlayerCameraMode,
// GetPlayerCameraAspectRatio, GetPlayerCameraZoom,
// ManualVehicleEngineAndLights.
// Placeholder names encode addresses. Static analysis only.

extern char g_sz004BE524[];
extern float g_004BE484;
extern float g_004BE488;
extern float g_004BE48C;
extern float g_004BE490;

struct CBitW14 {
    char _pad[0x114];
    CBitW14();
    ~CBitW14();
};

#pragma pack(push, 1)
struct CPlayerW14 {
    unsigned char m_0;      // camera mode
    char _pad[0x1c];
    unsigned char m_1d;     // camera zoom (low 6 bits)
    unsigned char m_1e;     // camera aspect ratio index
};
#pragma pack(pop)

struct CPlayerPoolW14 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW14 *m_25d84[1000];
    CPlayerW14 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW14 {
    char _pad[8];
    CPlayerPoolW14 *m_8;
    char _pad2[0x78 - 0xc];
    unsigned char m_78;
    // Orig 0x004723e0 zero-extends the id into EAX
    // (xor eax,eax / mov ax,[esi+4]) before pushing it:
    // that is VC7.1 passing an unsigned short argument.
    // Declaring id as int instead made the caller emit
    // a 2-byte-shorter movzx (obj 186 vs orig 188).
    void Send00493C10(const char *rpc, CBitW14 *bs,
                      unsigned short id, int type);
};

extern CNetW14 *g_004FC438;

// 0x004723e0 (PAWN native: SetCameraBehindPlayer)
// No pool null check; BitStream is constructed only
// after the slot check passes (failure path has no
// ctor/dtor), and params is kept in ESI for the id
// reload at the Send call, so the id is cast inline
// at each use rather than held in a local.  Orig asm
// is byte-identical to ResetPlayerWeapons (0x472e90)
// apart from the RPC string: early-return guard puts
// the fail epilogue inline after the slot test (jne
// to the success block), pool via CSE on g_004FC438
// (no pool local), unsigned short Send id.
int Func004723E0(void *amx, int *params)
{
    if ((unsigned short)params[1] >= 1000 ||
        !g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        return 0;
    }
    CBitW14 bs;
    g_004FC438->Send00493C10(g_sz004BE524, &bs,
                             (unsigned short)params[1], 2);
    return 1;
}

// Getters below: single && chain with inline id casts
// (no id local, no nested pool if).  With a local id
// VC7.1 proved id<1000 inside the block and deleted
// GetPlayer's re-check (cmp ax,0x3e8 / jae / movzx)
// plus the push esi/pop esi around the m_24de4 slot
// test: obj was 11 bytes short on each getter.  Orig
// prologue matches GetPlayerAnimationIndex (0x4741e0).
// 0x004724a0 (PAWN native: GetPlayerCameraMode)
int Func004724A0(void *amx, int *params)
{
    CPlayerPoolW14 *pool = g_004FC438->m_8;
    if (pool && (unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        CPlayerW14 *player =
            pool->GetPlayer((unsigned short)params[1]);
        if (player) {
            return player->m_0;
        }
    }
    return -1;
}

// 0x004724f0 (PAWN native: GetPlayerCameraAspectRatio)
int Func004724F0(void *amx, int *params)
{
    float f = 0.0f;
    CPlayerPoolW14 *pool = g_004FC438->m_8;
    if (pool && (unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        CPlayerW14 *player =
            pool->GetPlayer((unsigned short)params[1]);
        if (player) {
            f = (float)player->m_1e * g_004BE488 + g_004BE484;
        }
    }
    return *(int *)&f;
}

// 0x00472560 (PAWN native: GetPlayerCameraZoom)
int Func00472560(void *amx, int *params)
{
    float f = 0.0f;
    CPlayerPoolW14 *pool = g_004FC438->m_8;
    if (pool && (unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        CPlayerW14 *player =
            pool->GetPlayer((unsigned short)params[1]);
        if (player) {
            f = (float)(player->m_1d & 0x3f) * g_004BE490 *
                    g_004BE48C +
                g_004BE48C;
        }
    }
    return *(int *)&f;
}

// 0x004725d0 (PAWN native: ManualVehicleEngineAndLights)
int Func004725D0(void *amx, int *params)
{
    if (g_004FC438) {
        g_004FC438->m_78 = 1;
    }
    return 1;
}
