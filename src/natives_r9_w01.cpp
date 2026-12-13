// Batch 20 round 9 worker 1: Pawn natives fseek, flength,
// GameModeExit, SetVehicleToRespawn, RepairVehicle.
// Placeholder names encode addresses. Static analysis only.

extern int Helper004A01E3(void *f, long off, int whence); // fseek
extern int Helper004B0AF3(void *f);                       // _fileno
extern int Helper004A6F1C(int fd, int offset, int whence); // _lseek
extern void Helper00491FA0(const char *fmt, ...);          // logprintf
extern int Helper004A3DF3();                               // _fcloseall
extern __declspec(noreturn) void Helper004A2952(int code); // exit

extern char g_sz004BE494[];
extern int g_004FC454;

struct CVehW1 {
    void Method00489790(); // respawn
    void Method00489F80(); // repair
};

struct CVehPoolW1 {
    char _pad[0x3f54];
    CVehW1 *m_3f54[2000];
};

struct CNetW1 {
    char _pad[8];
    void *m_8;
    CVehPoolW1 *m_c;
    int Method00493520(const char *name); // SetNextScriptFile
};

extern CNetW1 *g_004FC438;

// 0x004059e0 (PAWN native: fseek)
int Func004059E0(void *amx, int *params)
{
    int whence;
    switch (params[3]) {
    case 0:
        whence = 0;
        break;
    case 1:
        whence = 1;
        break;
    case 2:
        whence = 2;
        break;
    default:
        return 0;
    }
    return Helper004A01E3((void *)params[1], params[2], whence);
}

// 0x00405b80 (PAWN native: flength)
int Func00405B80(void *amx, int *params)
{
    int fd = Helper004B0AF3((void *)params[1]);
    int cur = Helper004A6F1C(fd, 0, 1);
    int len = Helper004A6F1C(fd, 0, 2);
    Helper004A6F1C(fd, cur, 0);
    return len;
}

// 0x0046feb0 (PAWN native: GameModeExit)
int Func0046FEB0(void *amx, int *params)
{
    if (g_004FC438->Method00493520(0)) {
        g_004FC454 = 1;
        return 0;
    }
    Helper00491FA0(g_sz004BE494);
    Helper004A3DF3();
    Helper004A2952(1);
}

// 0x00470350 (PAWN native: SetVehicleToRespawn)
int Func00470350(void *amx, int *params)
{
    if ((unsigned short)params[1] < 2000 &&
        g_004FC438->m_c->m_3f54[(unsigned short)params[1]]) {
        g_004FC438->m_c->m_3f54[(unsigned short)params[1]]
            ->Method00489790();
        return 1;
    }
    return 0;
}

// 0x00470420 (PAWN native: RepairVehicle)
int Func00470420(void *amx, int *params)
{
    // Sequential early-return guards (w02 AddVehicleComponent
    // shape): orig fail block sits before the success block
    // (slot test jne +3 over xor/ret) and the slot load is
    // CSE'd into ecx for the call; the flat || chain with
    // else put success inline, reloaded the slot (+11B) and
    // used je over the success block.
    if (!g_004FC438->m_c) {
        return 0;
    }
    if ((unsigned short)params[1] >= 2000) {
        return 0;
    }
    if (!g_004FC438->m_c->m_3f54[(unsigned short)params[1]]) {
        return 0;
    }
    g_004FC438->m_c->m_3f54[(unsigned short)params[1]]
        ->Method00489F80();
    return 1;
}
