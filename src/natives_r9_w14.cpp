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

/* B20R25: template-shaped pool access (the shape
   that flipped GetPlayerTargetPlayer/Actor in
   natives_tmpl.cpp), never tried on mode -- aspect
   and zoom got Is()/At() in R24/R21, mode only ever
   used GetSlotState/GetPlayer/direct m_25d84 fetch
   with pointer/reference/union player forms. The
   R24 reference alias also shrank obj to 69 vs orig
   70, so a plain player decl-init inside the guard
   (the flipped twins' exact form) restores the +1
   while Is()/At() supply the fresh ECX-seat
   colouring. Split-source At((unsigned short)
   params[1]) keeps the bound re-check unprovable
   (cmp ax,0x3e8/jae/movzx + reload) as in the
   size-exact R22 form; Is() replicates
   GetSlotState's register slot temp exactly. */
#pragma pack(push, 1)
struct CPlayerPoolTmplW14Mode {
    char _pad[0x24de4];
    void *m_slots[1000];
    CPlayerW14 *m_players[1000];
    __forceinline int Is(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_slots[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    /* B20R33: __forceinline on Is()/At() -- every
       prior mode dose used implicit-inline helpers
       and the player load coalesced with the EAX
       index temp (84/c0/00 vs orig 8c/c9/01);
       forceinline expansion is a different inliner
       path in VC7.1 and may colour the load into
       pool's dying ECX seat at zero byte cost.
       Raw base+offset spelling, split-source id
       and fastcall pool helper unchanged. */
    __forceinline CPlayerW14 *At(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        /* B20R29: raw base+offset access path --
           every prior mode dose fetched via array
           subscript (m_players[id] / m_25d84[id]
           through GetPlayer/At/direct) and the
           player load coalesced with the EAX
           index temp (obj 84/c0/00 vs orig
           8c/c9/01). Spelling the fetch as
           *(CPlayerW14**)((char*)this + 0x25d84
           + id*4) makes this an explicit operand
           of the address expression; VC7.1 can
           still fold disp+scale into the SIB load
           [ecx+eax*4+0x25d84] at zero byte cost,
           but the two-address preference for the
           base register may seat the load result
           in pool's dying ECX instead of EAX.
           Clone struct only; bound re-check,
           split-source id and fastcall extractor
           unchanged. */
        return *(CPlayerW14 **)((char *)this +
                                0x25d84 + id * 4);
    }
};
#pragma pack(pop)

/* B20R32: whole body in a __fastcall forceinline
   helper whose first argument (pool) homes in ECX.
   Orig: pool in ECX (mov ecx,[eax+8]/test ecx) and
   the player load overwrites that dying ECX seat
   (8b 8c 81/test ecx/movzx eax,[ecx]); obj seats
   player in EAX coalesced with the movzx eax,ax
   index. Prior fastcall doses made the PLAYER the
   fastcall argument (extractor, inert); making the
   POOL the ECX-homed argument for the whole body
   gives the allocator a this-like ECX live range
   spanning Is()/At() for the player load to
   coalesce with. Check order/polarity, split-source
   id and merged or eax,-1 tail unchanged. */
static __forceinline int __fastcall
GetModePoolFastW14(CPlayerPoolTmplW14Mode *pool,
                   int *params)
{
    if (pool && pool->Is((unsigned short)params[1])) {
        CPlayerW14 *player =
            pool->At((unsigned short)params[1]);
        if (player) {
            return player->m_0;
        }
    }
    return -1;
}

int Func004724A0(void *amx, int *params)
{
    return GetModePoolFastW14(
        (CPlayerPoolTmplW14Mode *)g_004FC438->m_8,
        params);
}

// 0x004724f0 (PAWN native: GetPlayerCameraAspectRatio)
/* B20R15: __fastcall forceinline extractor -- the
   player is the first fastcall argument, whose home
   is ECX, so the GetPlayer load should land in ECX
   (orig 8c/c9/49) instead of coalescing with the
   EAX index temp (obj 84/c0/48).  Prior aspect axes
   were condition-declared player, thiscall accessor
   and register+const player local, all inert; a
   fastcall arg seat was only tried on the mode
   twin, never here, and the float return keeps an
   extra live temp the mode twin lacked. */
static __forceinline float __fastcall
GetAspectFastW14(CPlayerW14 *player)
{
    return (float)player->m_1e * g_004BE488 + g_004BE484;
}

/* B20R24: template-shaped pool access (the shape
   that flipped GetPlayerTargetPlayer/Actor in
   natives_tmpl.cpp), never tried on aspect: pack(1)
   pool view with Is()/At() inline helpers, player
   decl-init inside the guard. R23 single int id
   let VC7.1 prove the bound and delete the At
   re-check plus reload (obj 88 vs orig 100, -12);
   split-source At((unsigned short)params[1])
   restores cmp ax,0x3e8/jae/movzx and the reload
   as in the size-exact pre-R22 form, while Is()/At()
   supply the fresh ECX-seat colouring lever in
   place of GetSlotState/GetPlayer/direct fetch.
   Is() replicates GetSlotState's register slot
   temp exactly; merged f return and fastcall
   extractor kept. */
#pragma pack(push, 1)
struct CPlayerPoolTmplW14Aspect {
    char _pad[0x24de4];
    void *m_slots[1000];
    CPlayerW14 *m_players[1000];
    int Is(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_slots[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    CPlayerW14 *At(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        /* B20R29: int*-view element access --
           every prior aspect dose fetched the
           player as a CPlayerW14* array element
           (GetPlayer/At subscript, direct fetch)
           and the load coalesced with the EAX
           index temp (obj 84/c0/48 vs orig
           8c/c9/49). Reading the slot through an
           int* view makes the load an integer
           temp cast back to pointer; the
           differently-typed live range may
           colour into the dying pool's ECX seat
           instead of the index's EAX, at zero
           byte cost (same SIB addressing).
           Clone struct only; split-source id,
           merged f and fastcall extractor
           unchanged. */
        return (CPlayerW14 *)((int *)m_players)[id];
    }
    /* B20R32: whole getter as a pool member so
       this=ECX spans Is()/At(); orig player load
       8b 8c 81 overwrites pool's ECX seat (test
       ecx, movzx ecx,BYTE [ecx+0x1e]), obj seats
       player in EAX index temp (84/c0/48). Prior
       thiscall dose was only a field accessor on
       the player (seat erased by inlining); a
       thiscall spanning the fetch is untried.
       Fail paths return 0.0f for the merged
       fstp/mov eax,[esp] tail. B20R33: R32 member
       was NOT inlined (obj 38 vs orig 100, call
       outlined), so the thiscall-spanning dose
       never actually ran; __forceinline forces
       the expansion so it is finally tested. */
    __forceinline float GetAspectW14(int *params)
    {
        if (Is((unsigned short)params[1])) {
            CPlayerW14 *player =
                At((unsigned short)params[1]);
            if (player) {
                return (float)player->m_1e *
                           g_004BE488 +
                       g_004BE484;
            }
        }
        return 0.0f;
    }
};
#pragma pack(pop)

int Func004724F0(void *amx, int *params)
{
    float f = 0.0f;
    CPlayerPoolTmplW14Aspect *pool =
        (CPlayerPoolTmplW14Aspect *)g_004FC438->m_8;
    if (pool) {
        f = pool->GetAspectW14(params);
    }
    return *(int *)&f;
}

// 0x00472560 (PAWN native: GetPlayerCameraZoom)
/* B20R16: __fastcall forceinline extractor --
   player is the first fastcall argument, whose
   home is ECX, so the GetPlayer load should land
   in ECX (orig 8c/c9/49) instead of coalescing
   with the EAX index temp (obj 84/c0/48).  Prior
   zoom axes were declaration order (R12), flat
   && assignment temp (R13), pool-variable reuse
   (R14) and null-initialized player local (R15),
   all inert; a fastcall arg seat was never tried
   on zoom (only the thiscall GetZoomW14 accessor,
   whose seat inlining erases).  Body replicates
   GetZoomW14 exactly (split product, *=, +). */
static __forceinline float __fastcall
GetZoomFastW14(CPlayerW14 *player)
{
    float t = (float)(player->m_1d & 0x3f) * g_004BE490;
    t *= g_004BE48C;
    return t + g_004BE48C;
}

/* B20R21: template-shaped pool access (the shape that
   flipped GetPlayerTargetPlayer/Actor in
   natives_tmpl.cpp): pack(1) pool view with Is()/At()
   inline helpers and the unsigned short id local.
   Prior zoom axes (decl order, flat &&, pool reuse,
   null-init player, fastcall extractor, named/split
   id) all went through CPlayerPoolW14::GetSlotState/
   GetPlayer and seated the player in EAX; the R20
   ternary additionally bloated obj to 123 vs orig
   111 (prefix mismatch at +0x13), so the if(player)
   form is restored for size while Is()/At() supply
   the fresh colouring lever.  Is() replicates
   GetSlotState's register slot temp exactly. */
#pragma pack(push, 1)
struct CPlayerPoolTmplW14Zoom {
    char _pad[0x24de4];
    void *m_slots[1000];
    /* B20R29: player slots declared int[]
       (layout/type-width axis) -- every prior
       zoom dose declared the cloned pool's
       player array CPlayerW14*[] and the At()
       load coalesced with the EAX index temp
       (obj 84/c0/48 vs orig 8c/c9/49). An int
       element type makes the fetch an integer
       load cast to pointer at the return, a
       differently-typed live range that may
       colour into the dying pool's ECX seat;
       offsets/stride unchanged (4-byte slots
       at 0x25d84), zero byte cost expected.
       Clone struct only, no matched function
       shares it. */
    int m_players[1000];
    int Is(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_slots[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    CPlayerW14 *At(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return (CPlayerW14 *)m_players[id];
    }
    /* B20R32: whole getter as a pool member so
       this=ECX spans Is()/At(); orig player load
       8b 8c 81 overwrites pool's ECX seat (test
       ecx, mov cl,BYTE [ecx+0x1d]/and cl,0x3f),
       obj seats player in EAX index temp
       (84/c0/48). Prior thiscall dose was the
       player-side GetZoomW14 accessor only; a
       pool thiscall spanning the fetch is
       untried on zoom. Split-product fmul/fmul/
       fadd order and 0.0f fail return preserved
       for the merged fstp tail. B20R33: R32 member
       was NOT inlined (obj 38 vs orig 111, call
       outlined), so the thiscall-spanning dose
       never actually ran; __forceinline forces
       the expansion so it is finally tested. */
    __forceinline float GetZoomW14(int *params)
    {
        if (Is((unsigned short)params[1])) {
            CPlayerW14 *player =
                At((unsigned short)params[1]);
            if (player) {
                float t =
                    (float)(player->m_1d & 0x3f) *
                    g_004BE490;
                t *= g_004BE48C;
                return t + g_004BE48C;
            }
        }
        return 0.0f;
    }
};
#pragma pack(pop)

int Func00472560(void *amx, int *params)
{
    float f = 0.0f;
    CPlayerPoolTmplW14Zoom *pool =
        (CPlayerPoolTmplW14Zoom *)g_004FC438->m_8;
    if (pool) {
        f = pool->GetZoomW14(params);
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
