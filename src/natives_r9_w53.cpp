// Decompiled samp-server PAWN natives, batch 20 round 9
// worker 53: 0x0047c130-0x0047c820 (InterpolateCameraPos,
// InterpolateCameraLookAt, TogglePlayerControllable,
// SetVehicleParamsForPlayer, SetPlayerAmmo).  Placeholder
// names encode addresses.  Never run the original binary;
// static only.
//
// All five construct the BitStream only after the pool/id
// checks (ctor inside the if, no dtor on the return-0 path),
// so bs is declared inside the block, not early.  The writes
// are by-value Write<T> shapes: each value is materialised
// into a per-type temp slot (xor/mov ax + dword store for
// ushort, byte load/store for uchar, dword copy for
// float/int) whose address goes to 0x0044df40.

struct CBitW53 {
    char _pad[0x114];
    CBitW53();                        // 0x0044d8a0
    ~CBitW53();                       // 0x0044d9b0
    void Method0044DE70();            // Write0
    void Method0044DE90();            // Write1
    void Method0044DF40(char *data, int bits, int flag);
    __forceinline void WriteW53(unsigned char v)
    {
        Method0044DF40((char *)&v, 8, 1);
    }
    __forceinline void WriteW53(unsigned short v)
    {
        Method0044DF40((char *)&v, 16, 1);
    }
    __forceinline void WriteW53(int v)
    {
        Method0044DF40((char *)&v, 32, 1);
    }
    __forceinline void WriteW53(float v)
    {
        Method0044DF40((char *)&v, 32, 1);
    }
};

#pragma pack(push, 1)
struct CPlayerW53 {
    char _pad[0x2cf9];
    int m_2cf9;                       // controllable flag
};
#pragma pack(pop)

struct CPlayerPoolW53 {
    char _p1[0x24de4];
    void *m_24de4[1000];             // connected slots
    CPlayerW53 *m_25d84[1000];
    CPlayerW53 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
    // Fix round 2: inline slot-state accessor (w14/w26
    // register-temp form) instead of the flat
    // id < 1000 && m_24de4[id] guard.  The flat form
    // cost +1..+8 bytes across these five (boolean
    // materialisation / bound CSE against GetPlayer /
    // callee-saved push placement); with params in
    // esi/edi the register temp seats in eax/edx as
    // in orig, and GetPlayer's re-check is retained.
    int GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_24de4[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
};

struct CVehiclePoolW53 {
    char _p1[0x2014];
    void *m_2014[2000];              // occupied slots
    // B20R10F: forceinline (vehicle pool only, sole
    // user is 0x0047c5d0) so the m_c this-load is
    // scheduled into the cmp ax,7d0 / jae gap.
    __forceinline int GetSlotState(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        register void *e = m_2014[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
};

struct CNetW53 {
    char _pad[8];
    CPlayerPoolW53 *m_8;
    CVehiclePoolW53 *m_c;
    void Send00493C10(const char *rpc, CBitW53 *bs,
                       unsigned short id, int type);
};

extern CNetW53 *g_004FC438;
extern char g_sz004BE900[];
extern char g_sz004BE904[];
extern char g_sz004BE908[];
extern char g_sz004BE910[];

// 0x0047c130 InterpolateCameraPos(playerid, Float:FromX,
// Float:FromY, Float:FromZ, Float:ToX, Float:ToY,
// Float:ToZ, time, cut) -- Write1 distinguishes pos from
// look-at on the same RPC.  Orig preloads all six floats
// into ascending stack slots (then time in edi, cut in bl)
// before the Write1, and each Write copies its slot into a
// shared dword temp; an ascending float array reproduces
// the slot order (named float locals would allocate in
// reverse declaration order).  Cut is clamped to 2 unless
// 1..2 (cmp bl,1/jb, cmp bl,2/jbe).
// Fix round 3 (obj 469 vs 461, +8 = two near jumps):
// orig fail epilogue is inline after the guard with
// short jae/jne, so the guard is the negated
// early-return form (w14/w41), not if-positive with
// fail at end.  Same flip for 0x47c300/0x47c4d0.
int Func0047C130(void *amx, int *params)
{
    CPlayerPoolW53 *pool = g_004FC438->m_8;
    if (!pool->GetSlotState((unsigned short)params[1])) {
        return 0;
    }
    CBitW53 bs;
    float f[6];
    f[0] = *(float *)&params[2];
    f[1] = *(float *)&params[3];
    f[2] = *(float *)&params[4];
    f[3] = *(float *)&params[5];
    f[4] = *(float *)&params[6];
    f[5] = *(float *)&params[7];
    int time = params[8];
    unsigned char cut = (unsigned char)params[9];
    if (cut < 1 || cut > 2) {
        cut = 2;
    }
    bs.Method0044DE90();
    bs.WriteW53(f[0]);
    bs.WriteW53(f[1]);
    bs.WriteW53(f[2]);
    bs.WriteW53(f[3]);
    bs.WriteW53(f[4]);
    bs.WriteW53(f[5]);
    bs.WriteW53(time);
    bs.WriteW53(cut);
    CNetW53 *net = g_004FC438;
    net->Send00493C10(g_sz004BE900, &bs,
                      (unsigned short)params[1], 2);
    return 1;
}

// 0x0047c300 InterpolateCameraLookAt(playerid, Float:FromX,
// Float:FromY, Float:FromZ, Float:ToX, Float:ToY,
// Float:ToZ, time, cut) -- twin of 0x0047c130 with Write0.
int Func0047C300(void *amx, int *params)
{
    CPlayerPoolW53 *pool = g_004FC438->m_8;
    if (!pool->GetSlotState((unsigned short)params[1])) {
        return 0;
    }
    CBitW53 bs;
    float f[6];
    f[0] = *(float *)&params[2];
    f[1] = *(float *)&params[3];
    f[2] = *(float *)&params[4];
    f[3] = *(float *)&params[5];
    f[4] = *(float *)&params[6];
    f[5] = *(float *)&params[7];
    int time = params[8];
    unsigned char cut = (unsigned char)params[9];
    if (cut < 1 || cut > 2) {
        cut = 2;
    }
    bs.Method0044DE70();
    bs.WriteW53(f[0]);
    bs.WriteW53(f[1]);
    bs.WriteW53(f[2]);
    bs.WriteW53(f[3]);
    bs.WriteW53(f[4]);
    bs.WriteW53(f[5]);
    bs.WriteW53(time);
    bs.WriteW53(cut);
    CNetW53 *net = g_004FC438;
    net->Send00493C10(g_sz004BE900, &bs,
                      (unsigned short)params[1], 2);
    return 1;
}

// 0x0047c4d0 TogglePlayerControllable(playerid, toggle) --
// re-looks-up the player (inlined GetPlayer re-checks
// id < 1000, ax still live from the first check) and stores
// (toggle != 0) as a dword at player+0x2cf9 before sending
// the toggle byte.
int Func0047C4D0(void *amx, int *params)
{
    CPlayerPoolW53 *pool = g_004FC438->m_8;
    if (!pool->GetSlotState((unsigned short)params[1])) {
        return 0;
    }
    CPlayerW53 *player =
        pool->GetPlayer((unsigned short)params[1]);
    if (player) {
        player->m_2cf9 = params[2] != 0;
    }
    CBitW53 bs;
    bs.WriteW53((unsigned char)params[2]);
    g_004FC438->Send00493C10(g_sz004BE904, &bs,
                             (unsigned short)params[1], 2);
    return 1;
}

// 0x0047c5d0 SetVehicleParamsForPlayer(vehicleid, playerid,
// objective, doorslocked) -- fix round 4 (obj 310 but
// prologue layout wrong): inline g->m_8 / g->m_c kept
// the size yet scheduled the g load after the SEH
// pushes; orig loads mov edx,ds:g at +6, before
// push -1, CSEd across both pool loads (ecx=[edx+8]
// after the fs store, ecx=[edx+0xc] interleaved in
// the vehicle check).  A player-pool local forces
// the init into the prologue (as in the matched
// siblings) while g stays an unnamed CSE temp
// retained for the inline g->m_c second check, so
// it should load straight into edx (8b 15) instead
// of the net local's a1 + mov edx,eax (obj 311,
// fix round 3).  Player (params[2]) checked
// first, then vehicle (params[1] < 2000, vehicle pool
// m_c slot array at +0x2014); writes vehicleid ushort,
// objective byte, doorslocked byte, sends to playerid.
// B20R10F: size/prologue right (310); sole diff at
// +0x54 is scheduling -- orig speculates
// mov ecx,[edx+0xc] into the cmp ax,7d0 / jae gap,
// obj sinks the m_c load below the jae (flat check
// dose did not flip it).  Fresh axis: vehicle
// check back through the accessor, now
// __forceinline, so the this-load enters the
// expression tree at front-end inline time and
// can be hoisted into the cmp/jae gap.  Player
// accessor and pool local untouched.
int Func0047C5D0(void *amx, int *params)
{
    CPlayerPoolW53 *pool = g_004FC438->m_8;
    if (pool->GetSlotState((unsigned short)params[2])) {
        CVehiclePoolW53 *vpool = g_004FC438->m_c;
        if (vpool->GetSlotState(
                (unsigned short)params[1])) { // B20R11
            CBitW53 bs;
            bs.WriteW53((unsigned short)params[1]);
            bs.WriteW53((unsigned char)params[3]);
            bs.WriteW53((unsigned char)params[4]);
            g_004FC438->Send00493C10(g_sz004BE908, &bs,
                                     (unsigned short)params[2], 2);
            return 1;
        }
    }
    return 0;
}

// 0x0047c820 SetPlayerAmmo(playerid, weaponid, ammo) --
// writes weaponid byte then ammo ushort; orig keeps the id
// in si across the writes and pushes esi for the Send.
// Fix round 3 (obj 248 vs 247): pool local forces the
// a1 g-load (5B) orig has; inline g->m_8 seated g in
// ecx (8b 0d, 6B) -- w14's +1.  Positive-if shape
// kept: orig fail block is at the end, near jumps.
int Func0047C820(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    CPlayerPoolW53 *pool = g_004FC438->m_8;
    if (pool->GetSlotState(id)) {
        CBitW53 bs;
        bs.WriteW53((unsigned char)params[2]);
        bs.WriteW53((unsigned short)params[3]);
        g_004FC438->Send00493C10(g_sz004BE910, &bs, id, 2);
        return 1;
    }
    return 0;
}
