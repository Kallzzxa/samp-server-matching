// Batch 20 round 9 worker 60: PAWN natives
// CancelSelectTextDraw / SetPlayerVelocity /
// SetVehicleVelocity / SetVehicleAngularVelocity /
// SetPlayerDrunkLevel.  Placeholder names encode
// addresses.  Static analysis only; never run the
// original binary.

struct CBitW60 {
    char _pad[0x114];
    CBitW60();                        // 0x0044d8a0
    ~CBitW60();                       // 0x0044d9b0
    void Method0044DE70();            // Write0
    void Method0044DF40(char *data, int bits, int flag);
    // RakNet Write<T> value copies: orig copy slot
    // below bs, byte store for the unsigned char
    // write in the vehicle natives, dword stores
    // for int/float writes.
    void WriteVal(unsigned char v)
    {
        Method0044DF40((char *)&v, 8, 1);
    }
    void WriteVal(int v)
    {
        Method0044DF40((char *)&v, 32, 1);
    }
    void WriteVal(float v)
    {
        Method0044DF40((char *)&v, 32, 1);
    }
};

struct CPlayerW60 {
};

struct CPlayerPoolW60 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW60 *m_25d84[1000];
    CPlayerW60 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

// Duplicate pool with positive-form getter for
// SetPlayerVelocity only: orig check sequence is
// cmp ax,1000 / jae fail / movzx / load / test /
// jne body with the return-0 epilogue between
// check and body, which is the positive getter
// inlined under negation.  The shared early-
// return getter above (kept for the matched
// CancelSelectTextDraw re-check) compiled this
// function 1 byte long (264 vs 263).
struct CPlayerPoolW60B {
    char _pad[0x25d84];
    CPlayerW60 *m_25d84[1000];
    CPlayerW60 *GetPlayer(unsigned short id)
    {
        if (id < 1000) {
            return m_25d84[id];
        }
        return 0;
    }
};

struct CVehicleW60 {
    char _pad[0x6a];
    unsigned short m_6a;              // driver playerid
};

struct CVehiclePoolW60 {
    char _pad[0x3f54];
    CVehicleW60 *m_3f54[2000];
};

struct CNetW60 {
    char _pad[8];
    CPlayerPoolW60 *m_8;
    CVehiclePoolW60 *m_c;
    // unsigned short id: orig zero-extends the id
    // word (XOR reg,reg / MOV reg16,[params+4], and
    // XOR ECX,ECX / MOV CX,[veh+0x6a] for the
    // vehicle natives) before pushing it; an int
    // id view compiled to a 2-byte-shorter MOVZX.
    void Send00493C10(const char *rpc, CBitW60 *bs,
                      unsigned short id, int type);
};

extern CNetW60 *g_004FC438;
extern char g_sz004BE980[];
extern char g_sz004BE984[];
extern char g_sz004BE988[];
extern char g_sz004BE98C[];

// 0x0047fd20 CancelSelectTextDraw(playerid)
// Orig: pool test, id < 1000, m_24de4[id] dying
// temp in ebx (push/pop), then GetPlayer re-check
// (id < 1000, m_25d84[id]); only then bs is built,
// Write0 + WriteVal(0) and the RPC is sent.
// Return 1 whenever the outer checks pass, even
// if GetPlayer fails.  Guard on a local id but
// pass params[1] (implicit truncation) to
// GetPlayer, as in natives_r9_w40: with the
// identical inline cast on both sides VC7.1
// proved the GetPlayer id<1000 re-check
// redundant and dropped its cmp/jae (-6).
int Func0047FD20(void *amx, int *params)
{
    if (g_004FC438->m_8) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            if (g_004FC438->m_8->GetPlayer(params[1])) {
                CBitW60 bs;
                bs.Method0044DE70();
                bs.WriteVal(0);
                g_004FC438->Send00493C10(
                    g_sz004BE980, &bs,
                    (unsigned short)params[1], 2);
            }
            return 1;
        }
    }
    return 0;
}

// 0x0047fe30 SetPlayerVelocity(playerid, Float:x,
// Float:y, Float:z)
// Orig: no pool null test and no m_24de4 check --
// just GetPlayer(id) (id < 1000, m_25d84[id]),
// then three float value-copy writes of the raw
// param cells and the RPC send.  The return-0
// epilogue sits immediately after the GetPlayer
// test (short jae/jne over it), so this is the
// early-return form, not if/return-1/return-0
// (which laid the fail block at the end and
// forced long jumps, +7 net).  Pool is a named
// local: the inline g->m_8->GetPlayer form loaded
// g into ecx (8b 0d, 6 bytes) instead of eax
// (a1, 5 bytes) for the this=ecx pool load,
// obj 264 vs orig 263 = +1, invariant to the
// getter form (w55 proven lever); orig entry is
// mov eax,ds:g / mov ecx,[eax+8].
int Func0047FE30(void *amx, int *params)
{
    CPlayerPoolW60B *pool =
        (CPlayerPoolW60B *)g_004FC438->m_8;
    if (!pool->GetPlayer((unsigned short)params[1])) {
        return 0;
    }
    CBitW60 bs;
    bs.WriteVal(*(float *)&params[2]);
    bs.WriteVal(*(float *)&params[3]);
    bs.WriteVal(*(float *)&params[4]);
    g_004FC438->Send00493C10(g_sz004BE984, &bs,
                             (unsigned short)params[1], 2);
    return 1;
}

// 0x0047ff40 SetVehicleVelocity(vehicleid, Float:x,
// Float:y, Float:z)
// Orig: separate vehicle-pool null return, then
// id < 2000, veh = m_3f54[id] in edi, and
// veh->m_6a (driver) != 0xffff all gate the same
// return-0 path.  Writes an unsigned char 0
// (linear) then the three floats; RPC goes to
// the driver id veh->m_6a.  Frame is 0x11c, one
// slot more than bs + copy temp.
int Func0047FF40(void *amx, int *params)
{
    if (!g_004FC438->m_c) {
        return 0;
    }
    CVehicleW60 *veh;
    if ((unsigned short)params[1] < 2000 &&
        (veh = g_004FC438->m_c->m_3f54[(unsigned short)params[1]]) &&
        veh->m_6a != 0xffff) {
        CBitW60 bs;
        bs.WriteVal((unsigned char)0);
        bs.WriteVal(*(float *)&params[2]);
        bs.WriteVal(*(float *)&params[3]);
        bs.WriteVal(*(float *)&params[4]);
        g_004FC438->Send00493C10(g_sz004BE988, &bs, veh->m_6a, 2);
        return 1;
    }
    return 0;
}

// 0x00480090 SetVehicleAngularVelocity(vehicleid,
// Float:x, Float:y, Float:z)
// Identical to SetVehicleVelocity except the
// leading unsigned char write is 1 (angular);
// same RPC string.
int Func00480090(void *amx, int *params)
{
    if (!g_004FC438->m_c) {
        return 0;
    }
    CVehicleW60 *veh;
    if ((unsigned short)params[1] < 2000 &&
        (veh = g_004FC438->m_c->m_3f54[(unsigned short)params[1]]) &&
        veh->m_6a != 0xffff) {
        CBitW60 bs;
        bs.WriteVal((unsigned char)1);
        bs.WriteVal(*(float *)&params[2]);
        bs.WriteVal(*(float *)&params[3]);
        bs.WriteVal(*(float *)&params[4]);
        g_004FC438->Send00493C10(g_sz004BE988, &bs, veh->m_6a, 2);
        return 1;
    }
    return 0;
}

// 0x004801e0 SetPlayerDrunkLevel(playerid, level)
// Orig: pool test, id < 1000, m_24de4[id] test
// (temp in eax, no push/pop), then bs with one
// int value-copy write of params[2] and the RPC.
int Func004801E0(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CBitW60 bs;
        bs.WriteVal(params[2]);
        g_004FC438->Send00493C10(g_sz004BE98C, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}
