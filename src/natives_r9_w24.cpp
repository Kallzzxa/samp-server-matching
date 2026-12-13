// Decompiled samp-server PAWN natives, batch 20 round 9
// worker 24: GetPlayerKeys / EnableTirePopping /
// EnableVehicleFriendlyFire / SetWeather / asin.
// Placeholder names encode addresses.
// Never run the original binary; static only.

extern "C" double asin(double x);
#pragma intrinsic(asin)

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern void Helper00491FA0(const char *fmt, ...);          // logprintf

extern char g_sz004BE5F0[];
extern float g_004BB33C; // radians-to-degrees factor

#pragma pack(push, 1)
struct CPlayerW24 {
    char _pad[0x2d31];
    short m_2d31; // leftright
    short m_2d33; // updown
    int m_2d35;   // keys
    char _pad2[0x2f95 - 0x2d39];
    unsigned char m_2f95; // state
};
#pragma pack(pop)

struct CPlayerPoolW24 {
    char _pad[0x25d84];
    CPlayerW24 *m_25d84[1000];
};

#pragma pack(push, 1)
struct CNetW24 {
    char _pad[8];
    CPlayerPoolW24 *m_8;
    char _pad2[0x7e - 0xc];
    int m_7e; // vehicle friendly fire flag
    void Method00496240(unsigned char v); // SetWeather
};
#pragma pack(pop)

extern CNetW24 *g_004FC438;

// 0x00473e30 (PAWN native: GetPlayerKeys)
// R9 fix2: orig frame is PUSH ECX only, with leftright in
// that slot and the amx_GetAddr out-pointer in the dead
// params arg slot (lea ecx,[esp+0x1c]), amx in ESI, keys
// in EBX, updown in EBP -- same slot assignment as matched
// GetPlayerVelocity (w42), where the first stack local
// takes the frame slot and a later int *cell local reuses
// the params slot. The previous (int *)&params form let
// VC7.1 enregister leftright and push amx from the stack
// (obj 187 vs orig 191); a real cell local declared after
// the snapshot locals should restore the spill + ESI=amx.
int Func00473E30(void *amx, int *params)
{
    int keys, updown, leftright;
    int *cell;
    if ((unsigned short)params[1] < 1000) {
        CPlayerW24 *player =
            g_004FC438->m_8->m_25d84[(unsigned short)params[1]];
        if (player) {
            int state = player->m_2f95;
            if (state == 1 || state == 2 || state == 3 ||
                state == 9) {
                keys = player->m_2d35;
                updown = player->m_2d33;
                leftright = player->m_2d31;
                Helper00403100(amx, params[2], (int *)&cell);
                *cell = keys;
                Helper00403100(amx, params[3], (int *)&cell);
                *cell = updown;
                Helper00403100(amx, params[4], (int *)&cell);
                *cell = leftright;
                return 1;
            }
        }
    }
    return 0;
}

// 0x00473ef0 (PAWN native: EnableTirePopping, deprecated)
int Func00473EF0(void *amx, int *params)
{
    Helper00491FA0(g_sz004BE5F0);
    return 1;
}

// 0x00473f10 (PAWN native: EnableVehicleFriendlyFire)
int Func00473F10(void *amx, int *params)
{
    g_004FC438->m_7e = 1;
    return 1;
}

// 0x00473f20 (PAWN native: SetWeather)
int Func00473F20(void *amx, int *params)
{
    g_004FC438->Method00496240((unsigned char)params[1]);
    return 1;
}

// 0x00473f70 (PAWN native: asin, result in degrees)
int Func00473F70(void *amx, int *params)
{
    float f = asin(*(float *)&params[1]) * g_004BB33C;
    return *(int *)&f;
}
