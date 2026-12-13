// Decompiled samp-server PAWN natives, batch 20 round 9
// worker 19: 0x00473140-0x00473260 (format, KillTimer,
// GetTickCount, GetMaxPlayers, LimitGlobalChatRadius).
// Placeholder names encode addresses. Never run the
// original binary; static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern int Helper00403250(int *cell, char *buf, int pack, int a,
                          int size); // amx_SetString
extern char *Helper0046FD00(void *amx, int *params, int idx,
                            int *out); // format_amxstring-like

struct CTimerW19 {
    void Method00482860(int id);
};

#pragma pack(push, 1)
struct CNetW19 {
    char _pad[0x3c];
    CTimerW19 *m_3c;
    char _pad2[0x6c - 0x40];
    unsigned char m_6c;
    char _pad3[1];
    float m_6e;
    int Method004933A0();
};
#pragma pack(pop)

extern CNetW19 *g_004FC438;

struct CConsoleW19 {
    int Method00490C80(const char *name); // GetIntVariable
};

extern CConsoleW19 *g_004FC43C;
extern char g_sz004BE530[]; // "maxplayers"

// 0x00473140 (PAWN native: format)
// Orig: params kept in ESI, amx in EDI; the cell local
// reuses the dead params argument slot, len is the pushed
// ECX slot; params[2] (size) and the two zeros are pushed
// before the 0x46fd00 call as the tail arguments of the
// enclosing 0x403250 call.
int Func00473140(void *amx, int *params)
{
    int *cell;
    int len;
    Helper00403100(amx, params[1], (int *)&cell);
    Helper00403250(cell, Helper0046FD00(amx, params, 3, &len),
                   0, 0, params[2]);
    return 1;
}

// 0x00473210 (PAWN native: KillTimer)
int Func00473210(void *amx, int *params)
{
    g_004FC438->m_3c->Method00482860(params[1]);
    return 1;
}

// 0x00473230 (PAWN native: GetTickCount, tail call)
int Func00473230(void *amx, int *params)
{
    return g_004FC438->Method004933A0();
}

// 0x00473240 (PAWN native: GetMaxPlayers)
int Func00473240(void *amx, int *params)
{
    return g_004FC43C->Method00490C80(g_sz004BE530);
}

// 0x00473260 (PAWN native: LimitGlobalChatRadius)
// Orig: the float is loaded (fld) before the flag byte
// store and held on the x87 stack; g_004FC438 is reloaded
// into EDX for the float store after the byte store.
int Func00473260(void *amx, int *params)
{
    float radius = *(float *)&params[1];
    g_004FC438->m_6c = 1;
    g_004FC438->m_6e = radius;
    return 1;
}
