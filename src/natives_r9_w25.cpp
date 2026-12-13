// Decompiled samp-server PAWN natives, batch 20 round 9
// worker 25: acos / atan / atan2 / SetGravity /
// SetVehicleHealth.  Placeholder names encode addresses.
// Never run the original binary; static only.

extern "C" double acos(double x);
extern "C" double atan(double x);
extern "C" double atan2(double y, double x);
#pragma intrinsic(acos)
#pragma intrinsic(atan)
#pragma intrinsic(atan2)

// Radians-to-degrees factor multiplied into the trig
// results (float at 0x004bb33c).
extern float g_004BB33C;

struct CVehicleW25 {
    void Method00489C40(int v);
};

struct CVehiclePoolW25 {
    char _pad[0x3f54];
    CVehicleW25 *m_3f54[2000];
};

struct CNetW25 {
    char _pad[0xc];
    CVehiclePoolW25 *m_c;
    void Method00496310(float v);
};

extern CNetW25 *g_004FC438;

// 0x00473f90 (PAWN native: acos, result in degrees)
int Func00473F90(void *amx, int *params)
{
    float f = acos(*(float *)&params[1]) * g_004BB33C;
    return *(int *)&f;
}

// 0x00473fb0 (PAWN native: atan, result in degrees)
int Func00473FB0(void *amx, int *params)
{
    float f = atan(*(float *)&params[1]) * g_004BB33C;
    return *(int *)&f;
}

// 0x00473fd0 (PAWN native: atan2, result in degrees)
int Func00473FD0(void *amx, int *params)
{
    float f = atan2(*(float *)&params[1],
                    *(float *)&params[2]) * g_004BB33C;
    return *(int *)&f;
}

// 0x004740f0 (PAWN native: SetGravity)
int Func004740F0(void *amx, int *params)
{
    g_004FC438->Method00496310(*(float *)&params[1]);
    return 1;
}

// 0x00474110 (PAWN native: SetVehicleHealth)
int Func00474110(void *amx, int *params)
{
    if ((unsigned short)params[1] < 2000 &&
        g_004FC438->m_c->m_3f54[(unsigned short)params[1]]) {
        g_004FC438->m_c->m_3f54[(unsigned short)params[1]]
            ->Method00489C40(params[2]);
        return 1;
    }
    return 0;
}
