// PAWN natives, batch 20 round 9 worker 41:
// GangZoneFlashForAll / GangZoneStopFlashForAll /
// EnableStuntBonusForAll / EnableStuntBonusForPlayer /
// DisableInteriorEnterExits.  Placeholder names encode
// addresses; never run the original binary, static only.

struct CBitW41 {
    char _pad[0x114];
    CBitW41();                  // 0x0044d8a0
    ~CBitW41();                 // 0x0044d9b0
    void Method0044DE70();      // write 0 bit
    void Method0044DE90();      // write 1 bit
    // Orig materialises the bool (test/setne al) then tests
    // al,al: a by-value bool argument to an inline WriteBit,
    // not if ((bool)x) which VC simplifies to a plain test.
    __forceinline void WriteBitW41(bool b)
    {
        if (b) {
            Method0044DE90();
        } else {
            Method0044DE70();
        }
    }
};

struct CPlayerPoolW41 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    inline void *Get(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_24de4[id];
    }
};

struct CGangZonePoolW41 {
    char _pad[0x4000];
    void *m_4000[1024];
    inline void *Get(unsigned short id)
    {
        if (id >= 0x400) {
            return 0;
        }
        return m_4000[id];
    }
    void Method00464F40(unsigned short id, int color);
    void Method004650C0(unsigned short id);
};

struct CNetW41 {
    char _pad[8];
    CPlayerPoolW41 *m_8;
    char _pad2[0x24 - 0xc];
    CGangZonePoolW41 *m_24;
    char _pad3[0x5b - 0x28];
    unsigned char m_5b;
    char _pad4[0x76 - 0x5c];
    unsigned char m_76;
    // unsigned short id view: orig reloads id xor eax /
    // mov ax,[esi+4] for the call (w46 matched template;
    // int id emitted a 2-byte-shorter movzx).  Only caller
    // is Func00477700, so matched siblings are unaffected.
    void Send00493C10(const char *rpc, CBitW41 *bs,
                      unsigned short id, int type);
    void Send00493960(const char *rpc, CBitW41 *bs, int id, int type);
};

extern CNetW41 *g_004FC438;
extern char g_sz004BE800[];

// 0x004773e0 (PAWN native: GangZoneFlashForAll)
int Func004773E0(void *amx, int *params)
{
    if (g_004FC438->m_24 &&
        g_004FC438->m_24->Get((unsigned short)params[1])) {
        g_004FC438->m_24->Method00464F40((unsigned short)params[1],
                                         params[2]);
        return 1;
    }
    return 0;
}

// 0x00477480 (PAWN native: GangZoneStopFlashForAll)
int Func00477480(void *amx, int *params)
{
    if (g_004FC438->m_24 &&
        g_004FC438->m_24->Get((unsigned short)params[1])) {
        g_004FC438->m_24->Method004650C0((unsigned short)params[1]);
        return 1;
    }
    return 0;
}

// 0x00477640 (PAWN native: EnableStuntBonusForAll)
int Func00477640(void *amx, int *params)
{
    if (params[1] != 1) {
        params[1] = 0;
    }
    g_004FC438->m_5b = params[1] != 0;
    CBitW41 bs;
    bs.WriteBitW41((bool)params[1]);
    g_004FC438->Send00493960(g_sz004BE800, &bs, 0xffff, 2);
    return 1;
}

// 0x00477700 (PAWN native: EnableStuntBonusForPlayer)
int Func00477700(void *amx, int *params)
{
    // Orig hoists ecx=[g+8] before the frame and the
    // return-0 block sits inline right after the guard
    // (short jae to it, short jne over it to the body).
    // The single flat-|| guard still sank the fail block
    // to the end: both guard jumps near = obj 237 vs
    // orig 229 (+8 exactly).  Dose: two sequential
    // early-return guards, which merge the fail block
    // inline with short jumps.  No pool-null check in
    // orig.
    CPlayerPoolW41 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] >= 1000) {
        return 0;
    }
    if (!pool->m_24de4[(unsigned short)params[1]]) {
        return 0;
    }
    if (params[2] != 1) {
        params[2] = 0;
    }
    CBitW41 bs;
    bs.WriteBitW41((bool)params[2]);
    g_004FC438->Send00493C10(g_sz004BE800, &bs,
                             (unsigned short)params[1], 2);
    return 1;
}

// 0x004777f0 (PAWN native: DisableInteriorEnterExits)
int Func004777F0(void *amx, int *params)
{
    g_004FC438->m_76 = 1;
    return 1;
}
