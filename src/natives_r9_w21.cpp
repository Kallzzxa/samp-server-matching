// Batch 20 round 9 worker 21: PAWN natives
// AllowInteriorWeapons / UsePlayerPedAnims / GetPlayerIp /
// GetPlayerPing / GetServerTickRate.
// Placeholder names encode addresses; static analysis only.

extern int Helper0046FCB0(void *amx, int addr, char *buf, int size);
extern __declspec(dllimport) char *__stdcall Import004B2258(int ip);

#pragma pack(push, 1)
struct CIdW21 {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CRakW21 {
    virtual void V0(); virtual void V1(); virtual void V2();
    virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8();
    virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18();
    virtual int Method00473540(CIdW21 id);      // slot 0x4c
    virtual void V20(); virtual void V21(); virtual void V22();
    virtual void V23(); virtual void V24(); virtual void V25();
    virtual void V26(); virtual void V27(); virtual void V28();
    virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34();
    virtual void V35(); virtual void V36(); virtual void V37();
    virtual void V38(); virtual void V39(); virtual void V40();
    virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45(); virtual void V46();
    virtual void V47(); virtual void V48(); virtual void V49();
    virtual void V50(); virtual void V51(); virtual void V52();
    virtual void V53(); virtual void V54(); virtual void V55();
    virtual void V56(); virtual void V57();
    virtual CIdW21 Method004734D0(int id);      // slot 0xe8
};

struct CPlayerPoolW21 {
    char _pad[0x24de4];
    void *m_24de4[1000];
};

struct CNetW21 {
    char _pad[8];
    CPlayerPoolW21 *m_8;
    char _pad2[0x40 - 0xc];
    CRakW21 *m_40;
    char _pad3[0x4c - 0x44];
    int m_4c;
    char _pad4[0x5a - 0x50];
    unsigned char m_5a;
    char _pad5[0x6d - 0x5b];
    unsigned char m_6d;
};

extern CNetW21 *g_004FC438;

// 0x004734a0 (PAWN native: AllowInteriorWeapons)
int Func004734A0(void *amx, int *params)
{
    g_004FC438->m_5a = params[1] != 0;
    return 1;
}

// 0x004734c0 (PAWN native: UsePlayerPedAnims)
int Func004734C0(void *amx, int *params)
{
    g_004FC438->m_6d = 1;
    return 1;
}

// 0x004734d0 (PAWN native: GetPlayerIp)
int Func004734D0(void *amx, int *params)
{
    if ((unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CIdW21 id = g_004FC438->m_40->Method004734D0(params[1]);
        return Helper0046FCB0(amx, params[2],
                              Import004B2258(id.m_0), params[3]);
    }
    return -1;
}

// 0x00473540 (PAWN native: GetPlayerPing)
int Func00473540(void *amx, int *params)
{
    if ((unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CRakW21 *rak = g_004FC438->m_40;
        CIdW21 id = rak->Method004734D0(params[1]);
        return rak->Method00473540(id);
    }
    return -1;
}

// 0x004736d0 (PAWN native: GetServerTickRate)
int Func004736D0(void *amx, int *params)
{
    return g_004FC438->m_4c;
}
