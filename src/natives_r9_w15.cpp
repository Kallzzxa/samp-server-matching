// Batch 20 round 9 worker 15: vehicle params natives
// 0x004725f0-0x00472950. Placeholder names encode
// addresses. Never run the original binary; static only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

struct CParamsW15 {
    char m_0[16];
};

struct CVehicleW15 {
    char *Method004899C0();
    void Method0048A640(char *p);
};

struct CVehiclePoolW15 {
    char _pad[0x2014];
    void *m_2014[2000];
    CVehicleW15 *m_3f54[2000];
    // Shape copied from matched natives_r9_w27:
    // guard via GetSlotState (register temp = orig
    // callee-saved m_2014[id] load/test) so the
    // separate GetAt bound check is not CSE'd away
    // (orig re-cmps ax,2000 before the m_3f54 load;
    // plain inline guard + Get was 7-11 bytes short).
    int GetSlotState(unsigned short id)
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
    CVehicleW15 *GetAt(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_3f54[id];
    }
};

struct CNetW15 {
    char _pad[8];
    void *m_8;
    CVehiclePoolW15 *m_c;
};

extern CNetW15 *g_004FC438;

// 0x004725f0 (PAWN native: SetVehicleParamsEx)
int Func004725F0(void *amx, int *params)
{
    // Pool local: orig mov eax,g / mov ecx,[eax+0xc],
    // pool held in ecx through GetSlotState/GetAt; the
    // CSE form loaded g into a non-eax register (8b
    // prefix, +1) and reloaded m_c (+5..+10 total).
    CVehiclePoolW15 *pool = g_004FC438->m_c;
    if (pool && pool->GetSlotState((unsigned short)params[1])) {
        CVehicleW15 *veh =
            pool->GetAt((unsigned short)params[1]);
        CParamsW15 p = *(CParamsW15 *)veh->Method004899C0();
        p.m_0[0] = (char)params[2];
        p.m_0[1] = (char)params[3];
        p.m_0[2] = (char)params[4];
        p.m_0[3] = (char)params[5];
        p.m_0[4] = (char)params[6];
        p.m_0[5] = (char)params[7];
        p.m_0[6] = (char)params[8];
        veh->Method0048A640((char *)&p);
        return 1;
    }
    return 0;
}

// 0x004726b0 (PAWN native: GetVehicleParamsEx)
int Func004726B0(void *amx, int *params)
{
    // Pool local: orig mov eax,g / mov ecx,[eax+0xc],
    // pool held in ecx through GetSlotState/GetAt; the
    // CSE form loaded g into a non-eax register (8b
    // prefix, +1) and reloaded m_c (+5..+10 total).
    CVehiclePoolW15 *pool = g_004FC438->m_c;
    if (pool && pool->GetSlotState((unsigned short)params[1])) {
        char *s = pool->GetAt((unsigned short)params[1])
                      ->Method004899C0();
        int *addr;
        Helper00403100(amx, params[2], (int *)&addr);
        *addr = s[0];
        Helper00403100(amx, params[3], (int *)&addr);
        *addr = s[1];
        Helper00403100(amx, params[4], (int *)&addr);
        *addr = s[2];
        Helper00403100(amx, params[5], (int *)&addr);
        *addr = s[3];
        Helper00403100(amx, params[6], (int *)&addr);
        *addr = s[4];
        Helper00403100(amx, params[7], (int *)&addr);
        *addr = s[5];
        Helper00403100(amx, params[8], (int *)&addr);
        *addr = s[6];
        return 1;
    }
    return 0;
}

// 0x004727d0 (PAWN native: SetVehicleParamsCarDoors)
int Func004727D0(void *amx, int *params)
{
    // Pool local: orig mov eax,g / mov ecx,[eax+0xc],
    // pool held in ecx through GetSlotState/GetAt; the
    // CSE form loaded g into a non-eax register (8b
    // prefix, +1) and reloaded m_c (+5..+10 total).
    CVehiclePoolW15 *pool = g_004FC438->m_c;
    if (pool && pool->GetSlotState((unsigned short)params[1])) {
        CVehicleW15 *veh =
            pool->GetAt((unsigned short)params[1]);
        CParamsW15 p = *(CParamsW15 *)veh->Method004899C0();
        p.m_0[8] = (char)params[2];
        p.m_0[9] = (char)params[3];
        p.m_0[10] = (char)params[4];
        p.m_0[11] = (char)params[5];
        veh->Method0048A640((char *)&p);
        return 1;
    }
    return 0;
}

// 0x00472880 (PAWN native: GetVehicleParamsCarDoors)
int Func00472880(void *amx, int *params)
{
    // Pool local: orig mov eax,g / mov ecx,[eax+0xc],
    // pool held in ecx through GetSlotState/GetAt; the
    // CSE form loaded g into a non-eax register (8b
    // prefix, +1) and reloaded m_c (+5..+10 total).
    CVehiclePoolW15 *pool = g_004FC438->m_c;
    if (pool && pool->GetSlotState((unsigned short)params[1])) {
        char *s = pool->GetAt((unsigned short)params[1])
                      ->Method004899C0();
        int *addr;
        Helper00403100(amx, params[2], (int *)&addr);
        *addr = s[8];
        Helper00403100(amx, params[3], (int *)&addr);
        *addr = s[9];
        Helper00403100(amx, params[4], (int *)&addr);
        *addr = s[10];
        Helper00403100(amx, params[5], (int *)&addr);
        *addr = s[11];
        return 1;
    }
    return 0;
}

// 0x00472950 (PAWN native: SetVehicleParamsCarWindows)
int Func00472950(void *amx, int *params)
{
    // Pool local: orig mov eax,g / mov ecx,[eax+0xc],
    // pool held in ecx through GetSlotState/GetAt; the
    // CSE form loaded g into a non-eax register (8b
    // prefix, +1) and reloaded m_c (+5..+10 total).
    CVehiclePoolW15 *pool = g_004FC438->m_c;
    if (pool && pool->GetSlotState((unsigned short)params[1])) {
        CVehicleW15 *veh =
            pool->GetAt((unsigned short)params[1]);
        CParamsW15 p = *(CParamsW15 *)veh->Method004899C0();
        p.m_0[12] = (char)params[2];
        p.m_0[13] = (char)params[3];
        p.m_0[14] = (char)params[4];
        p.m_0[15] = (char)params[5];
        veh->Method0048A640((char *)&p);
        return 1;
    }
    return 0;
}
