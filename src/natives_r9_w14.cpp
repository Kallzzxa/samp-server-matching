// Batch 20 round 9 worker 14: Pawn natives
// SetCameraBehindPlayer, GetPlayerCameraMode,
// GetPlayerCameraAspectRatio, GetPlayerCameraZoom,
// ManualVehicleEngineAndLights.
// Placeholder names encode addresses. Static analysis only.

extern char g_sz004BE524[];
extern float g_004BE484;
extern float g_004BE488;
extern float g_004BE48C;
extern float g_004BE490;

struct CBitW14 {
    char _pad[0x114];
    CBitW14();
    ~CBitW14();
};

#pragma pack(push, 1)
struct CPlayerW14 {
    unsigned char m_0;      // camera mode
    char _pad[0x1c];
    unsigned char m_1d;     // camera zoom (low 6 bits)
    unsigned char m_1e;     // camera aspect ratio index
    // Fix round 4: inline accessors so the player
    // pointer is a thiscall this (ECX seat), matching
    // orig mov ecx,[ecx+eax*4+0x25d84] / test ecx /
    // field [ecx]; a plain named player local seated
    // in EAX (round 2, size-exact), and the flat &&
    // double-GetPlayer form was not CSE'd (+24 bytes
    // each, CI 49081239590).
    unsigned char GetModeW14() { return m_0; }
    float GetAspectW14()
    {
        return (float)m_1e * g_004BE488 + g_004BE484;
    }
    float GetZoomW14()
    {
        // Split first product into a named local to
        // pin fmul g_004BE490 / fmul g_004BE48C /
        // fadd g_004BE48C order (round 3 dose, kept).
        float t = (float)(m_1d & 0x3f) * g_004BE490;
        // B20R10: compound *= then + (was t*c+c, which
        // reassociated to fadd/fadd); pin fmul/fadd.
        t *= g_004BE48C;
        return t + g_004BE48C;
    }
};
#pragma pack(pop)

struct CPlayerPoolW14 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW14 *m_25d84[1000];
    // w26/w27 matched template: register temp gives orig
    // push esi / mov esi,m_24de4[id] / test / pop esi in
    // the getters, and GetPlayer's bound check is not
    // CSE'd against it (orig re-cmp ax,0x3e8 / jae /
    // movzx eax,ax after the slot test).  In
    // SetCameraBehindPlayer esi already holds params, so
    // the same inline seats the slot temp in eax
    // (mov eax,[ecx+edx*4+0x24de4] / test / jne).
    int GetSlotState(unsigned short id)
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
    CPlayerW14 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW14 {
    char _pad[8];
    CPlayerPoolW14 *m_8;
    char _pad2[0x78 - 0xc];
    unsigned char m_78;
    // Orig 0x004723e0 zero-extends the id into EAX
    // (xor eax,eax / mov ax,[esi+4]) before pushing it:
    // that is VC7.1 passing an unsigned short argument.
    // Declaring id as int instead made the caller emit
    // a 2-byte-shorter movzx (obj 186 vs orig 188).
    void Send00493C10(const char *rpc, CBitW14 *bs,
                      unsigned short id, int type);
};

extern CNetW14 *g_004FC438;

// 0x004723e0 (PAWN native: SetCameraBehindPlayer)
// No pool null check; BitStream is constructed only
// after the slot check passes (failure path has no
// ctor/dtor), and params is kept in ESI for the id
// reload at the Send call, so the id is cast inline
// at each use rather than held in a local.  Orig asm
// is byte-identical to ResetPlayerWeapons (0x472e90)
// apart from the RPC string: early-return guard puts
// the fail epilogue inline after the slot test (jne
// to the success block), unsigned short Send id.
// Guard via negated GetSlotState (fix round 2):
// layout came out orig (fail inline, jne success)
// but obj 189 vs 188.  Fix round 3: the +1 is the
// g load encoding -- inline g_004FC438->m_8 seats
// g in ECX (8b 0d, 6B) for the thiscall, orig loads
// g into EAX (a1, 5B) then pool into ECX (the w18
// ResetPlayerWeapons note).  A pool local forces
// the a1 form; guard shape unchanged, so layout
// should stay fail-inline (w18's fail-at-end flip
// came from its flat || guard, not the pool local).
int Func004723E0(void *amx, int *params)
{
    CPlayerPoolW14 *pool = g_004FC438->m_8;
    if (!pool->GetSlotState((unsigned short)params[1])) {
        return 0;
    }
    CBitW14 bs;
    g_004FC438->Send00493C10(g_sz004BE524, &bs,
                             (unsigned short)params[1], 2);
    return 1;
}

// Getters below: pool local + inline GetSlotState
// guard (register slot temp: orig push esi / mov
// esi,m_24de4[id] / test / pop esi) then GetPlayer
// with the same inline cast, whose bound re-check
// VC7.1 does not CSE against GetSlotState (orig
// re-cmp ax,0x3e8 / jae fail / movzx eax,ax).
// Round 2 (named player local): size-exact all
// three, but player seated in EAX vs orig ECX.
// Round 3 (flat && GetPlayer in condition, called
// again for the field): not CSE'd, +24 bytes each
// (CI 49081239590: 94/123/134 vs 70/100/111).
// Fix round 4: nested-positive with player local
// tested explicitly (bound jae threads straight
// to the merged fail at the end, no xor-null, as
// in round 2's size-exact layout), field read via
// inline accessor on the player so this=ECX pins
// the load into ECX overwriting the dying pool.
// 0x004724a0 (PAWN native: GetPlayerCameraMode)
// B20R12: __fastcall forceinline extractor -- first
// arg homes in ECX, so the player load must land in
// ECX (orig 8b 8c 81/test ecx/movzx eax,[ecx]) rather
// than coalescing with the EAX index temp.  Prior
// axes (named local, condition temp, pool reuse,
// thiscall accessor) all seated the player in EAX
// (CI +0x34 84 vs 8c) because inlining erased the
// thiscall seat; a fastcall arg seat is a new lever.
static __forceinline unsigned char __fastcall
GetModeFastW14(CPlayerW14 *player)
{
    return player->m_0;
}

int Func004724A0(void *amx, int *params)
{
    // B20R14: union-alias lever -- pool and player
    // share one union slot, so the player load must
    // overwrite the pool's own ECX seat (orig
    // 8b 8c 81 / test ecx / movzx eax,[ecx]) instead
    // of coalescing with the EAX index temp (obj
    // 84/c0/00).  Prior axes kept pool and player as
    // distinct locals (named/register-first/const/
    // condition temp/thiscall/fastcall extractor),
    // all seating player in EAX; a shared storage
    // slot is a genuinely different coloring input.
    union {
        CPlayerPoolW14 *pool;
        CPlayerW14 *player;
    } u;
    u.pool = g_004FC438->m_8;
    if (u.pool &&
        u.pool->GetSlotState((unsigned short)params[1])) {
        u.player = u.pool->GetPlayer((unsigned short)params[1]);
        if (u.player) {
            return u.player->m_0;
        }
    }
    return -1;
}

// 0x004724f0 (PAWN native: GetPlayerCameraAspectRatio)
int Func004724F0(void *amx, int *params)
{
    float f = 0.0f;
    // B20R11: see 0x4724a0 (pool-only guard for params
    // EDX, condition-declared player for ECX seat).
    CPlayerPoolW14 *pool = g_004FC438->m_8;
    if (pool &&
        pool->GetSlotState((unsigned short)params[1])) {
        // B20R14: register+const combined lever --
        // const single-assignment alone (R12) and
        // register alone (mode twin, current) were
        // each inert, still EAX (obj 84/c0/48 vs
        // orig 8c/c9/49); the combination was never
        // tried in this function.  Register priority
        // on an SSA const pointer may claim ECX,
        // overwriting the dying pool, rather than
        // reusing the EAX index register.
        register CPlayerW14 * const player =
            pool->GetPlayer((unsigned short)params[1]);
        if (player) {
            int idx = player->m_1e;
            f = (float)idx * g_004BE488 + g_004BE484;
        }
    }
    return *(int *)&f;
}

// 0x00472560 (PAWN native: GetPlayerCameraZoom)
int Func00472560(void *amx, int *params)
{
    // B20R12: declaration-order lever -- player is
    // declared first (uninitialized) before f and
    // pool, so regalloc colors it before the pool /
    // index temps; prior in-block initialized player
    // local seated EAX (CI +0x3c 84 vs 8c, test eax
    // vs ecx, [eax+0x1d] vs [ecx+0x1d]).  First-
    // declared coloring may claim ECX, sharing the
    // dying pool's seat as in orig.
    // B20R13: flat && chain with the player
    // assignment as third operand (single GetPlayer
    // call; R3 flat form called it twice, +24B).
    // All four fail branches thread to the merged
    // return as in orig, and the assignment-result
    // temp may seat ECX overwriting the dying pool
    // instead of coalescing with the EAX index.
    float f = 0.0f;
    CPlayerPoolW14 *pool = g_004FC438->m_8;
    if (pool &&
        pool->GetSlotState((unsigned short)params[1])) {
        // B20R14: pool-variable reuse lever -- the
        // player pointer is stored back into the
        // pool local itself (cast), so its load
        // overwrites pool's ECX seat (orig 8b 8c 81 /
        // test ecx / [ecx+0x1d]) instead of seating
        // in EAX (obj 84/c0/48).  Prior zoom axes
        // (declare-first R12, flat && assignment
        // R13) kept a distinct player local; pool
        // reuse was only tried on the mode/aspect
        // twins, never here, and nested-positive
        // restores the merged-fail layout.
        pool = (CPlayerPoolW14 *)pool->GetPlayer(
            (unsigned short)params[1]);
        if (pool) {
            f = ((CPlayerW14 *)pool)->GetZoomW14();
        }
    }
    return *(int *)&f;
}

// 0x004725d0 (PAWN native: ManualVehicleEngineAndLights)
int Func004725D0(void *amx, int *params)
{
    if (g_004FC438) {
        g_004FC438->m_78 = 1;
    }
    return 1;
}
