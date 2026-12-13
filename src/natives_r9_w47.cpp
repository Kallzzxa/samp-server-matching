// Batch 20 round 9 worker 47: Pawn natives GetActorPos,
// GetActorFacingAngle, SetActorVirtualWorld,
// GetActorVirtualWorld, ClearActorAnimations.
// Placeholder names encode addresses. Static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

struct CActorW47 {
    char _pad[0xb8];
    int m_b8; // facing angle (float bits)
    int m_bc; // pos X (float bits)
    int m_c0; // pos Y (float bits)
    int m_c4; // pos Z (float bits)
    void Method0048F600(); // clear animations
};

struct CActorPoolW47 {
    int m_0[1000];           // virtual worlds
    int m_fa0[1000];         // occupied flags
    CActorW47 *m_1f40[1000]; // actors
    // Inline getter: orig re-checks id against 1000 after the
    // occupied check (second CMP AX,0x3e8), then loads
    // m_1f40[id]; in ClearActorAnimations the >=1000 arm
    // falls through with ECX=0 into the method call.
    CActorW47 *GetActorW47(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_1f40[id];
    }
    // R9 fix: occupied guard via inline IsConnected (shape
    // of matched GetPlayerDrunkLevel natives_r9_w42): orig
    // push esi / mov esi,m_fa0[id] / test / pop esi and the
    // getter bound re-check (second CMP AX,0x3e8) survives;
    // the plain `id < 1000 && m_fa0[id]` guard let VC CSE
    // the re-check away (Pos -10, VW -6, Clear -18).
    int IsConnectedW47(unsigned short id)
    {
        return id < 1000 && m_fa0[id];
    }
    // Inline getter: orig re-checks id against 1000 after
    // the occupied check, then loads m_0[id].
    int GetVirtualWorldW47(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_0[id];
    }
    void Method004647E0(unsigned short id, int v); // SetActorVirtualWorld
};

struct CNetW47 {
    char _pad[0x28];
    CActorPoolW47 *m_28;
};

extern CNetW47 *g_004FC438;

// 0x00479740 (PAWN native: GetActorPos)
// Orig: PUSH ECX frame (cell local), pool null return inline
// before callee-saved pushes; EBX=params, ESI=occupied elem
// then actor (GetActor re-checks AX against 1000), EDI=amx;
// three amx_GetAddr calls with deferred cdecl cleanup
// (ADD ESP,0x24), dword pos-field copies through *cell.
int Func00479740(void *amx, int *params)
{
    int *cell;
    if (!g_004FC438->m_28) {
        return 0;
    }
    if (g_004FC438->m_28->IsConnectedW47(
            (unsigned short)params[1])) {
        CActorW47 *actor = g_004FC438->m_28->GetActorW47(
            (unsigned short)params[1]);
        if (actor) {
            Helper00403100(amx, params[2], (int *)&cell);
            *cell = actor->m_bc;
            Helper00403100(amx, params[3], (int *)&cell);
            *cell = actor->m_c0;
            Helper00403100(amx, params[4], (int *)&cell);
            *cell = actor->m_c4;
            return 1;
        }
    }
    return 0;
}

// 0x004797f0 (PAWN native: GetActorFacingAngle)
// Orig: no g/pool null tests, AX=id checked before the pool
// load, direct m_1f40[id] load (no occupied check, no
// re-check), ESI=actor; cell local reuses the params arg
// slot (LEA EAX,[ESP+0xc] after PUSH ESI).
int Func004797F0(void *amx, int *params)
{
    // R9 fix: positive nested form (matched
    // GetPlayerFacingAngle natives_r9_w18); the early-
    // return form flipped the bound branch (obj +3,
    // JB at +0xc vs orig PUSH ESI / JAE exit).
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CActorW47 *actor = g_004FC438->m_28->m_1f40[id];
        if (actor) {
            int *cell;
            Helper00403100(amx, params[2], (int *)&cell);
            *cell = actor->m_b8;
            return 1;
        }
    }
    return 0;
}

// 0x00479850 (PAWN native: SetActorVirtualWorld)
// Orig: ECX=g tested, pool loaded unchecked after the id
// check, AX=id; WORD arg pushed as EAX with only AX set
// (callee reads the word), ECX=pool is this.  ESI=movzx id
// and EDI=occupied elem are pushed/popped around the test.
int Func00479850(void *amx, int *params)
{
    if (g_004FC438 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_28->m_fa0[(unsigned short)params[1]]) {
        g_004FC438->m_28->Method004647E0((unsigned short)params[1],
                                         params[2]);
        return 1;
    }
    return 0;
}

// 0x00479890 (PAWN native: GetActorVirtualWorld)
// Orig: ECX=g tested (not pool), pool loaded after the id
// check inside IsConnected, AX=id kept across the occupied
// check into the inline getter's re-check.
int Func00479890(void *amx, int *params)
{
    if (g_004FC438 &&
        g_004FC438->m_28->IsConnectedW47(
            (unsigned short)params[1])) {
        return g_004FC438->m_28->GetVirtualWorldW47(
            (unsigned short)params[1]);
    }
    return 0;
}

// 0x00479a30 (PAWN native: ClearActorAnimations)
// Orig: no g null test, ECX=pool tested and kept as this,
// AX=id kept across the occupied check (ESI elem pushed/
// popped) into the inline GetActor re-check; the >=1000
// arm calls the method with ECX=0, no actor null test.
int Func00479A30(void *amx, int *params)
{
    if (g_004FC438->m_28 &&
        g_004FC438->m_28->IsConnectedW47(
            (unsigned short)params[1])) {
        g_004FC438->m_28->GetActorW47((unsigned short)params[1])
            ->Method0048F600();
        return 1;
    }
    return 0;
}
