// PAWN natives, batch 20 round 9 worker 26:
// IsValidVehicle / GetVehicleHealth /
// GetPlayerAnimationIndex / AllowPlayerTeleport /
// AllowAdminTeleport.  Placeholder names encode
// addresses.  Never run the original binary; static only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern void Helper00491FA0(const char *fmt, ...);        // logprintf

extern char g_sz004BE620[];
extern char g_sz004BE670[];

#pragma pack(push, 1)
struct CVehW26 {
    char _pad[0xa6];
    int m_a6; // health, float bits stored as dword
};
#pragma pack(pop)

struct CVehPoolW26 {
    char _pad[0x3f54];
    CVehW26 *m_3f54[2000];
};

#pragma pack(push, 1)
struct CPlayerW26 {
    char _pad[0xbe];
    int m_be; // onfoot animation index
    char _pad2[0x2f95 - 0xc2];
    unsigned char m_2f95; // state
};
#pragma pack(pop)

struct CPlayerPoolW26 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW26 *m_25d84[1000];
    int GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        // register e: orig push esi / mov esi,m_24de4[id] /
        // test esi,esi / pop esi (dying temporary seated
        // in a callee-saved register, cf. natives_r9_w27).
        register void *e = m_24de4[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    CPlayerW26 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW26 {
    char _pad[8];
    CPlayerPoolW26 *m_8;
    CVehPoolW26 *m_c;
};

extern CNetW26 *g_004FC438;

// 0x00474150 (PAWN native: IsValidVehicle)
int Func00474150(void *amx, int *params)
{
    if ((unsigned short)params[1] < 2000 &&
        g_004FC438->m_c->m_3f54[(unsigned short)params[1]]) {
        return 1;
    }
    return 0;
}

// 0x00474180 (PAWN native: GetVehicleHealth)
int Func00474180(void *amx, int *params)
{
    CVehW26 *veh;
    if ((unsigned short)params[1] < 2000 &&
        (veh = g_004FC438->m_c->m_3f54[(unsigned short)params[1]])) {
        int *cell;
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = veh->m_a6;
        return 1;
    }
    return 0;
}

// 0x004741e0 (PAWN native: GetPlayerAnimationIndex)
int Func004741E0(void *amx, int *params)
{
    CPlayerPoolW26 *pool = g_004FC438->m_8;
    if (pool &&
        pool->GetSlotState((unsigned short)params[1])) {
        CPlayerW26 *player =
            pool->GetPlayer((unsigned short)params[1]);
        if (player->m_2f95 == 1) {
            // Named local loaded after the state check:
            // orig mov eax,[eax+0xbe] / test eax,eax /
            // movsx eax,ax (player dies into the return
            // register).  The flat && form with the field
            // read in both condition and return merged
            // the load into ECX (mov ecx / test ecx /
            // movsx eax,cx, same 88 bytes, 3 bytes off).
            int anim = player->m_be;
            if (anim) {
                return (short)anim;
            }
        }
    }
    return 0;
}

// 0x00474320 (PAWN native: AllowPlayerTeleport, deprecated)
int Func00474320(void *amx, int *params)
{
    Helper00491FA0(g_sz004BE620);
    return 1;
}

// 0x00474340 (PAWN native: AllowAdminTeleport, deprecated)
int Func00474340(void *amx, int *params)
{
    Helper00491FA0(g_sz004BE670);
    return 1;
}
