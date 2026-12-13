// Batch 20 round 9 worker 22: NetStats natives
// 0x004736e0-0x004738d0.  Placeholder names encode
// addresses.  Never run the original binary; static only.

extern int Helper0044E910(); // tick/time getter

#pragma pack(push, 1)
struct CIdW22 {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CRakW22 {
    virtual void V0(); virtual void V1(); virtual void V2();
    virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8();
    virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26();
    virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32();
    virtual void V33(); virtual void V34(); virtual void V35();
    virtual void *V00473B70(CIdW22 id);             // slot 0x90
    virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42();
    virtual void V43(); virtual void V44(); virtual void V45();
    virtual void V46(); virtual void V47(); virtual void V48();
    virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52(); virtual void V53(); virtual void V54();
    virtual void V55(); virtual void V56(); virtual void V57();
    virtual void V58();
    virtual CIdW22 *GetId(CIdW22 *out, int id);     // slot 0xec
};

struct CNetW22 {
    char _pad[0x40];
    CRakW22 *m_40;
};

extern CNetW22 *g_004FC438;

// 0x004736e0 (PAWN native: NetStats_GetConnectedTime)
int Func004736E0(void *amx, int *params)
{
    CRakW22 *rak = g_004FC438->m_40;
    CIdW22 id;
    rak->GetId(&id, params[1]);
    char *stats = (char *)rak->V00473B70(id);
    if (stats) {
        char *sub = stats + 0x2f8;
        if (sub != 0) {
            return Helper0044E910() - *(int *)(sub + 0x118);
        }
    }
    return 0;
}

// 0x00473750 (PAWN native: NetStats_MessagesReceived)
int Func00473750(void *amx, int *params)
{
    CRakW22 *rak = g_004FC438->m_40;
    CIdW22 id;
    rak->GetId(&id, params[1]);
    char *stats = (char *)rak->V00473B70(id);
    if (stats) {
        char *sub = stats + 0x2f8;
        if (sub != 0) {
            return *(int *)(sub + 0x100) + *(int *)(sub + 0xfc) +
                   *(int *)(sub + 0xf8);
        }
    }
    return 0;
}

// 0x004737d0 (PAWN native: NetStats_BytesReceived)
int Func004737D0(void *amx, int *params)
{
    CRakW22 *rak = g_004FC438->m_40;
    CIdW22 id;
    rak->GetId(&id, params[1]);
    char *stats = (char *)rak->V00473B70(id);
    if (stats) {
        char *sub = stats + 0x2f8;
        if (sub != 0) {
            return (int)((*(unsigned __int64 *)(sub + 0xe8) +
                          *(unsigned __int64 *)(sub + 0xe0) + 7) >> 3);
        }
    }
    return 0;
}

// 0x00473860 (PAWN native: NetStats_MessagesSent)
int Func00473860(void *amx, int *params)
{
    CRakW22 *rak = g_004FC438->m_40;
    CIdW22 id;
    rak->GetId(&id, params[1]);
    char *stats = (char *)rak->V00473B70(id);
    if (stats) {
        char *sub = stats + 0x2f8;
        if (sub != 0) {
            return *(int *)(sub + 0x1c) + *(int *)(sub + 0x18) +
                   *(int *)(sub + 0x14) + *(int *)(sub + 0x10);
        }
    }
    return 0;
}

// 0x004738d0 (PAWN native: NetStats_BytesSent)
int Func004738D0(void *amx, int *params)
{
    CRakW22 *rak = g_004FC438->m_40;
    CIdW22 id;
    rak->GetId(&id, params[1]);
    char *stats = (char *)rak->V00473B70(id);
    if (stats) {
        char *sub = stats + 0x2f8;
        if (sub != 0) {
            return (int)((*(unsigned __int64 *)(sub + 0xc0) + 7) >> 3);
        }
    }
    return 0;
}
