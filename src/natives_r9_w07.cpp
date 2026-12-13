// Batch 20 round 9 worker 7: PAWN natives
// GetPlayerVersion / gpci / GetPlayerPoolSize /
// GetVehiclePoolSize / GetActorPoolSize.
// Placeholder names encode addresses; static analysis only.

extern int Helper0046FCB0(void *amx, int addr, char *buf, int size);

struct CPlayerPoolW7 {
    char _p1[0x5214];
    char m_5214[1000][101];
    char m_1dc9c[1000][25];
    char _p2[0x24de4 - 0x23e44];
    void *m_24de4[1000];
    char _p3[0x30d50 - (0x24de4 + 1000 * 4)];
    int m_30d50;
    // w04 IsPlayerAdmin matched template: __forceinline
    // accessor, register temp = transient push/pop esi
    // around the slot load/test.
    __forceinline int GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_24de4[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
};

struct CVehiclePoolW7 {
    char _p1[0x5e94];
    int m_5e94;
};

struct CActorPoolW7 {
    char _p1[0x2ee0];
    int m_2ee0;
};

struct CNetW7 {
    char _pad[8];
    CPlayerPoolW7 *m_8;
    CVehiclePoolW7 *m_c;
    char _pad2[0x28 - 0x10];
    CActorPoolW7 *m_28;
};

extern CNetW7 *g_004FC438;

// Fix round 4: orig checks the bound BEFORE loading the
// pool (mov ax,[edx+4] / cmp ax,1000 / jae fail, then
// mov ecx,g_004FC438 / mov ecx,[ecx+8] / movzx eax,ax /
// push esi / mov esi,[ecx+eax*4+0x24de4] / test / pop esi /
// je fail / imul eax,eax,stride / lea eax,[eax+ecx+off]),
// merged fail (xor eax,eax / ret) at end.  Failed shapes:
// GetSlotState alone (this=g->m_8 evaluated first, params[1]
// reloaded for tail index, obj 81); flat
// `id < 1000 && m_24de4[id]` (push esi hoisted above jae,
// duplicated pop esi, obj 76); sequential early returns +
// register e (CI 49081239590: obj 79, first branch flipped
// to jb +0xc with duplicated fail block).  Dose: guard
// `id < 1000 && g->m_8->GetSlotState(id)` with local id --
// short-circuit forces the pool load after the jae, the
// identical id in guard+accessor lets VC prove the bound
// and delete the accessor re-check (no second cmp in
// orig), register e inside the accessor keeps push/pop
// esi after the jae with both fails jumping to the single
// merged return-0, local id in ax/eax is reused for the
// tail imul (no params reload), inline g->m_8 twice CSEs
// pool into ecx across slot test and lea.  Predicted 75.
// B20R10: flat && + accessor register e still hoisted
// push esi between cmp and jae (obj 76, +0xc 56 vs orig
// 73, duplicated pop in fail path); nested-positive +
// register e did the same on twin GetPlayerName
// 0x471370.  Dose: drop named/register e, test the slot
// load directly in the inner condition -- eax=id (imul),
// ecx=pool (lea), edx=params force the load temp to esi,
// but as a short-lived temp its push/pop should
// shrink-wrap around load+test past the jae (single pop,
// je to merged fail).  Inline g->m_8 twice CSEs pool.
// 0x004713c0 (PAWN native: GetPlayerVersion)
int Func004713C0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        if (g_004FC438->m_8->m_24de4[id]) {
            return Helper0046FCB0(amx, params[2],
                                  g_004FC438->m_8->m_1dc9c[id],
                                  params[3]);
        }
    }
    return 0;
}

// B20R10: same direct-slot-test dose as 0x4713c0, plus
// pool local declared inside the bound block (pool load
// stays after jae, pool pinned ecx for slot load + lea).
// 0x00471410 (PAWN native: gpci)
int Func00471410(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerPoolW7 *pool = g_004FC438->m_8;
        if (pool->m_24de4[id]) {
            return Helper0046FCB0(amx, params[2],
                                  pool->m_5214[id],
                                  params[3]);
        }
    }
    return 0;
}

// 0x00471460 (PAWN native: GetPlayerPoolSize)
int Func00471460(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_8) {
        return g_004FC438->m_8->m_30d50;
    }
    return -1;
}

// 0x00471480 (PAWN native: GetVehiclePoolSize)
int Func00471480(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_c) {
        return g_004FC438->m_c->m_5e94;
    }
    return -1;
}

// 0x004714a0 (PAWN native: GetActorPoolSize)
int Func004714A0(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_28) {
        return g_004FC438->m_28->m_2ee0;
    }
    return -1;
}
