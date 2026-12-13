// Batch 20 round 9 worker 48: Pawn natives GetActorHealth /
// SetActorHealth / IsValidActor / SetActorInvulnerable /
// IsActorInvulnerable.  Placeholder names encode addresses.
// Static analysis only; never run the original binary.
//
// All five: actor pool at net+0x28 tested first, then
// (unsigned short)params[1] < 1000, then a slot test --
// m_1f40[id] (actor pointer, assigned in the condition and
// used in the body; GetActorHealth holds it in esi across
// the amx_GetAddr call) except IsValidActor, which tests
// the existence slot m_fa0[id] only.  Id word in ax with
// params in edx where params[2] is still needed, in cx
// with params in ecx where it is not (cf. matched
// Func00471210 inline-cast form in src/smallfuncs32.cpp).

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

struct CActorW48 {
    char _pad[0xb0];
    int m_b0; // health, float bits
    char _pad2[0xd4 - 0xb4];
    unsigned char m_d4; // invulnerable flag
    void Method0048F2F0(int v); // set health + broadcast
};

struct CActorPoolW48 {
    char _pad[0xfa0];
    void *m_fa0[1000];
    CActorW48 *m_1f40[1000];
};

struct CNetW48 {
    char _pad[0x28];
    CActorPoolW48 *m_28;
};

extern CNetW48 *g_004FC438;

// 0x00479a90 GetActorHealth(actorid, &Float:health)
// Orig: push ecx (cell slot), pool test with its own
// return-0 tail (esi not yet pushed), ax id, push esi
// before the jae, esi = m_1f40[id], amx_GetAddr(amx,
// params[2], &cell), *cell = actor->m_b0, return 1.
// Pool test is an explicit early return (not &&-chained
// like the siblings): with the && form VC7.1 pushed esi
// in the prologue and merged the pool-null exit into the
// common fail tail, 4 bytes short (89 vs 93).
int Func00479A90(void *amx, int *params)
{
    CActorW48 *actor;
    int *cell;
    if (!g_004FC438->m_28) {
        return 0;
    }
    if ((unsigned short)params[1] < 1000 &&
        (actor = g_004FC438->m_28->m_1f40[(unsigned short)params[1]])) {
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = actor->m_b0;
        return 1;
    }
    return 0;
}

// 0x00479af0 SetActorHealth(actorid, Float:health)
// Orig: ecx = pool, ax id, ecx = m_1f40[id] (this),
// push params[2] (float bits), call Method0048F2F0.
int Func00479AF0(void *amx, int *params)
{
    CActorW48 *actor;
    if (g_004FC438->m_28 && (unsigned short)params[1] < 1000 &&
        (actor = g_004FC438->m_28->m_1f40[(unsigned short)params[1]])) {
        actor->Method0048F2F0(params[2]);
        return 1;
    }
    return 0;
}

// 0x00479b30 IsValidActor(actorid)
// Orig: eax = pool, cx id, ecx = m_fa0[id] existence
// slot only (no m_1f40 load), return 1 if non-null.
int Func00479B30(void *amx, int *params)
{
    if (g_004FC438->m_28 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_28->m_fa0[(unsigned short)params[1]]) {
        return 1;
    }
    return 0;
}

// 0x00479b70 SetActorInvulnerable(actorid, invulnerable)
// Orig: ecx = pool, ax id, eax = m_1f40[id],
// ecx = params[2], test/setne cl, mov [eax+0xd4], cl.
int Func00479B70(void *amx, int *params)
{
    CActorW48 *actor;
    if (g_004FC438->m_28 && (unsigned short)params[1] < 1000 &&
        (actor = g_004FC438->m_28->m_1f40[(unsigned short)params[1]])) {
        actor->m_d4 = params[2] != 0;
        return 1;
    }
    return 0;
}

// 0x00479bb0 IsActorInvulnerable(actorid)
// Orig: eax = pool, cx id, eax = m_1f40[id],
// dl = [eax+0xd4], xor ecx/test dl/setne cl, return ecx.
int Func00479BB0(void *amx, int *params)
{
    CActorW48 *actor;
    if (g_004FC438->m_28 && (unsigned short)params[1] < 1000 &&
        (actor = g_004FC438->m_28->m_1f40[(unsigned short)params[1]])) {
        return actor->m_d4 != 0;
    }
    return 0;
}
