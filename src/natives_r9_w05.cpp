// Batch 20 round 9 worker 5: Pawn natives SetPlayerVirtualWorld,
// GetPlayerVirtualWorld, SetVehicleVirtualWorld,
// GetVehicleVirtualWorld, GetPlayerPos.
// Placeholder names encode addresses. Static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

#pragma pack(push, 1)
struct CPlayerW5 {
    char _pad[0x2cfd];
    int m_2cfd; // pos X (float bits)
    int m_2d01; // pos Y (float bits)
    int m_2d05; // pos Z (float bits)
};
#pragma pack(pop)

struct CPlayerPoolW5 {
    union {
        struct {
            int m_0[1000]; // virtual worlds
        };
        struct {
            char _p2[0x24de4];
            void *m_24de4[1000]; // connected flags/players
            CPlayerW5 *m_25d84[1000];
        };
    };
    // Inline getter: orig re-checks id < 1000 (second CMP AX,0x3e8)
    // after the connected check, then loads m_0[id].
    int GetVirtualWorldW5(unsigned short id)
    {
        if (id < 1000) {
            return m_0[id];
        }
        return 0;
    }
    // Inline getter: orig re-checks id < 1000, loads m_25d84[id].
    CPlayerW5 *GetPlayerW5(unsigned short id)
    {
        if (id < 1000) {
            return m_25d84[id];
        }
        return 0;
    }
    void Method00466A20(unsigned short id, int v); // SetPlayerVirtualWorld
};

struct CVehiclePoolW5 {
    union {
        struct {
            char _p1[0xd4];
            int m_d4[2000]; // virtual worlds
        };
        struct {
            char _p2[0x2014];
            int m_2014[2000]; // occupied flags
        };
    };
    // Inline slot-state accessor (w27 template): its bound
    // check is not CSE'd against the getter's, so the
    // getter re-check survives; register temp seats in the
    // free EDX here (AX=id, ECX=pool), no push/pop.
    int GetSlotStateW5(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        register int e = m_2014[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    // Inline getter: orig re-checks id < 2000 (second CMP AX,0x7d0)
    // after the occupied check, then loads m_d4[id].
    int GetVirtualWorldW5(unsigned short id)
    {
        if (id < 2000) {
            return m_d4[id];
        }
        return 0;
    }
    void Method004676B0(unsigned short id, int v); // SetVehicleVirtualWorld
};

struct CNetW5 {
    char _pad[8];
    CPlayerPoolW5 *m_8;
    CVehiclePoolW5 *m_c;
};

extern CNetW5 *g_004FC438;

// 0x00470ee0 (PAWN native: SetPlayerVirtualWorld)
// Orig: EAX=g tested, ECX=pool tested, AX=id; WORD arg pushed as
// EAX with only AX set (callee reads BP), ECX=pool is this.
int Func00470EE0(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_8 &&
        (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        g_004FC438->m_8->Method00466A20((unsigned short)params[1],
                                         params[2]);
        return 1;
    }
    return 0;
}

// 0x00470f30 (PAWN native: GetPlayerVirtualWorld)
// Orig: no g null test, ECX=pool tested, AX=id kept across the
// connected check into the inline getter's re-check.
int Func00470F30(void *amx, int *params)
{
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    return g_004FC438->m_8->GetVirtualWorldW5(params[1]);
}

// 0x00470f70 (PAWN native: SetVehicleVirtualWorld)
// Orig: id check first (AX), then ECX=g->m_c with no null tests;
// WORD arg pushed as EAX with only AX set, ECX=pool is this.
int Func00470F70(void *amx, int *params)
{
    if ((unsigned short)params[1] < 2000 &&
        g_004FC438->m_c->m_2014[(unsigned short)params[1]]) {
        g_004FC438->m_c->Method004676B0((unsigned short)params[1],
                                         params[2]);
        return 1;
    }
    return 0;
}

// 0x00470fb0 (PAWN native: GetVehicleVirtualWorld)
// Orig: id check first, ECX=g->m_c, AX=id kept across the
// occupied check (EDX scratch, no push/pop, params dead
// after the AX load) into the inline getter's re-check
// (cmp ax,0x7d0 / jae fail / movzx eax,ax), fail at end.
// Failed shapes: local id guard + getter(params[1]) kept
// params live, push/pop esi (obj 59, CI 49079888636);
// local id guard + getter(id) let VC prove id<2000 and
// delete the re-check+movzx (obj 48 = 57-9, CI
// 49081239590). Dose: GetSlotState accessor guard +
// getter, identical inline cast for both -- accessor
// bound check is not CSE'd vs getter (re-check
// survives), cast value CSE'd in AX so params dies and
// no push/pop; positive if puts fail at end.
int Func00470FB0(void *amx, int *params)
{
    if (g_004FC438->m_c->GetSlotStateW5(
            (unsigned short)params[1])) {
        return g_004FC438->m_c->GetVirtualWorldW5(
            (unsigned short)params[1]);
    }
    return 0;
}

// 0x00470ff0 (PAWN native: GetPlayerPos)
// Orig: PUSH ECX frame (cell local), pool null return inline
// before callee-saved pushes; EBX=params, ESI=connected elem
// then player (GetPlayer re-checks AX<1000), EDI=amx; three
// amx_GetAddr calls with deferred cdecl cleanup (ADD ESP,0x24),
// dword pos-field copies through *cell.
int Func00470FF0(void *amx, int *params)
{
    int *cell;
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayerW5 *player = g_004FC438->m_8->GetPlayerW5(params[1]);
    if (player) {
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = player->m_2cfd;
        Helper00403100(amx, params[3], (int *)&cell);
        *cell = player->m_2d01;
        Helper00403100(amx, params[4], (int *)&cell);
        *cell = player->m_2d05;
        return 1;
    }
    return 0;
}
