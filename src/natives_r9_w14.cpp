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

int Func004724A0(void *amx, int *params)
{
    /* B20R15: early-return guard inversion -- all
       prior axes kept the nested-positive shape
       (named/register/const/condition temp, thiscall
       and fastcall extractors, union alias) and the
       player always coalesced with the dying EAX
       index temp (obj 84/c0/00 vs orig 8c/c9/01).
       Flat early returns put the GetPlayer load in
       the fall-through block with pool dead and the
       fail epilogues cross-jumped; that different
       block/liveness shape may color the player
       into pool's ECX seat instead. */
    /* B20R16: named unsigned short id local -- every
       prior form cast params[1] inline at each use
       (named/register/const/condition player temps,
       thiscall/fastcall extractors, union alias and
       the R15 early-return inversion all seated the
       player in EAX, obj 84/c0/00 vs orig 8c/c9/01).
       A named id is a distinct live claimant spanning
       the slot test, the bound re-check (orig re-cmp
       ax,0x3e8) and the player load's index (orig
       [ecx+eax*4+disp]); with EAX claimed by id, the
       player load should colour into the dying pool's
       ECX seat instead of coalescing with the index
       temp.  Guard shape and semantics unchanged. */
    /* B20R20: no named pool local -- repeated
       g_004FC438->m_8 derefs (CSE'd pool in ECX).
       Every prior mode form kept the named pool
       local and player coalesced with EAX index
       (84/c0/00 vs orig 8c/c9/01); the w12 twin's
       no-pool-local form seated its player in ECX.
       Split-source id and early returns kept. */
    /* B20R22: named pool local restored, combined
       with the R21 direct array fetch (never paired:
       R20 removed the pool local while fetch still
       went through GetPlayer; R21 kept no-pool-local
       with direct fetch, obj 73 vs orig 70, je disp
       +0xb 39 vs orig 36). The +3 is the pool reload
       mov ecx,[eax+8] for the m_25d84 fetch; a named
       pool local keeps pool in ECX from the null test
       through GetSlotState to the fetch, so the player
       load overwrites pool's ECX seat as orig and the
       reload bytes drop (-3 to 70). Split-source id
       and bound re-check unchanged. */
    CPlayerPoolTmplW14Mode *pool =
        (CPlayerPoolTmplW14Mode *)g_004FC438->m_8;
    if (!pool) {
        return -1;
    }
    /* B20R18: id extracted after the pool null test.
       CI +0xa: orig 74 36 (je fail) then 8b 54 (params
       load); obj loads params first because the R17
       named id is extracted before the combined guard.
       Splitting the guard so the pool test precedes the
       params[1] read restores orig prologue order while
       keeping R17's split-source id (slot test on id,
       GetPlayer re-reads params[1]) for the bound
       re-check and ECX player seat. Prior axes varied
       player/id form inside a combined or nested guard;
       extraction placement relative to the pool test
       was never the lever. */
    /* B20R23: single int id feeding both the slot
       test and the direct fetch, id2 reload dropped.
       Obj is orig+3 with the je displacement +3, i.e.
       exactly one extra 3-byte params[1] reload
       (mov eax,[esi+4]) between the pool je and the
       fail tail. Prior split-source forms (R17/R21/
       R22) always re-read params[1] into id2; a named
       unsigned short id for both uses (R16) let VC7.1
       prove the bound and delete the re-check. An int
       id cast to unsigned short at each use keeps the
       truncation between the slot test's proof and
       the fetch bound check, so cmp ax,0x3e8/jae/
       movzx should stay while the reload bytes drop
       (-3 to 70) and id remains the EAX claimant. */
    /* B20R24: split-source id2 reload restored (R23
       single int id let VC7.1 prove the bound from
       GetSlotState and delete cmp ax,0x3e8/jae/movzx
       plus the reload: obj 58 vs orig 70, -12; the
       R22 split form was size-exact) paired with a
       reference-alias player, never tried here --
       every prior seat axis used a pointer local
       (named/register/const/condition/pool-reuse/
       union) or an extractor arg and coalesced with
       the EAX index. A reference home is coloured
       as an alias of the At-style load itself and
       may claim the dying pool's ECX seat at zero
       byte cost; &player test and m_0 read keep
       semantics and instruction count. */
    /* B20R27: unsigned short id local -- obj 73 vs
       orig 70 with the pool je displacement at +0xb
       also +3 (39 vs 36), i.e. one extra 3-byte insn
       after the pool test. The int id forces a
       movzx eax,ax (0f b7 c0, 3B) to truncate id for
       Is(); a ushort id truncates at the params[1]
       store instead (the aspect twin's R25 dose
       removed exactly these 3 bytes there). Ushort
       id was tried pre-template (R16) and template
       Is()/At() arrived in R25 keeping the int id,
       so ushort+template is the fresh combination;
       split-source At((unsigned short)params[1])
       keeps the bound re-check unprovable. */
    unsigned short id = (unsigned short)params[1];
    if (!pool->Is(id)) {
        return -1;
    }
    CPlayerW14 *player =
        pool->At((unsigned short)params[1]);
    if (player) {
        /* B20R28: fastcall extractor paired with the
           template Is()/At() pool, ushort id and early
           returns -- GetModeFastW14 was only tried
           pre-template (R12, through GetPlayer with
           inline-cast id and nested guard) and has sat
           unused since R25 adopted the template pool
           with a direct m_0 read. Size is exact, only
           the player seat differs (obj 84/c0/00 vs orig
           8c/c9/01); the fastcall first-arg home is ECX,
           so under the template colouring the At() load
           may land in the dying pool's ECX seat instead
           of coalescing with the EAX index temp. */
        return GetModeFastW14(player);
    }
    return -1;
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
};
#pragma pack(pop)

int Func004724F0(void *amx, int *params)
{
    /* B20R28: player declared first, uninitialized,
       before f/pool/id -- declaration order was the
       zoom twin's R12 lever, never tried on aspect
       (axes here: condition-declared player, thiscall
       accessor, register+const, fastcall extractor,
       template Is()/At(), ushort id, R27 pool reuse,
       all inert, obj 84/c0/48 vs orig 8c/c9/49 at
       exact size). First-declared colouring gives the
       player its register home before the pool/index
       temps exist, so the At() load may claim the
       dying pool's ECX seat; pool reuse dropped,
       split-source id, merged f and fastcall
       extractor unchanged. */
    CPlayerW14 *player;
    float f = 0.0f;
    CPlayerPoolTmplW14Aspect *pool =
        (CPlayerPoolTmplW14Aspect *)g_004FC438->m_8;
    /* B20R25: unsigned short id local -- obj is
       orig+3 with the je displacement at +0x13 also
       +3 (4e vs 4b), i.e. one extra 3-byte insn after
       the pool test. The R24 int id forces a movzx
       eax,ax (0f b7 c0, 3B) to truncate id for Is();
       the zoom twin's unsigned short id (R17/R18)
       needs no such widening because the truncation
       happens at the params[1] store. Aspect only
       ever used int id forms (R23 single int, R24
       comma-assigned int); ushort id paired with
       split-source At((unsigned short)params[1])
       (bound re-check stays unprovable) is the fresh
       axis, expected -3 to orig 100. */
    unsigned short id;
    if (pool && (id = (unsigned short)params[1], pool->Is(id))) {
        /* B20R27: pool-variable reuse -- size is
           exact, only the player seat differs (obj
           84/c0/48 vs orig 8c/c9/49, player coalescing
           with the dying EAX index temp). Aspect axes
           so far: condition-declared player, thiscall
           accessor, register+const, fastcall extractor,
           template Is()/At(), ushort id -- pool reuse
           was only tried on the zoom twin pre-template
           (R14), never here. Storing the At() result
           back into the pool variable itself gives the
           load the pool's own ECX home (the this seat
           for Is()/At()) to overwrite, exactly orig's
           mov ecx,[ecx+eax*4+disp] / test ecx shape, at
           zero byte cost. Split-source id, merged f
           return and fastcall extractor unchanged. */
        player = pool->At((unsigned short)params[1]);
        if (player) {
            f = GetAspectFastW14(player);
        }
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
};
#pragma pack(pop)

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
    /* B20R15: initialized-to-null player local
       declared before f/pool -- R12 declared the
       player first but uninitialized, R13 used a
       flat && assignment temp, R14 reused the pool
       variable; all seated the player in EAX (obj
       84/c0/48 vs orig 8c/c9/49).  A null-initialized
       local gets its register home assigned at entry
       (before the index temp exists), which may pin
       it to ECX, sharing the dying pool seat. */
    /* B20R22: player decl-init inside the guard
       block, outer null-init dropped -- the exact
       flipped-template shape (natives_tmpl.cpp:
       P *p = pp->At(id) inside if(Is(id))). R21
       adopted Is()/At() but kept the R15 outer
       null-initialized player assigned in-block,
       still 84/c0/48 vs orig 8c/c9/49; inner
       decl-init predates the template pool (it was
       the pre-R12 form through GetPlayer). The
       decl-init temp is born at the At() load with
       pool dying, as in the flipped twins, instead
       of an entry-homed local the load must move
       into. Split-source id, merged f return and
       fastcall extractor kept. */
    float f = 0.0f;
    CPlayerPoolTmplW14Zoom *pool =
        (CPlayerPoolTmplW14Zoom *)g_004FC438->m_8;
    /* B20R17: named unsigned short id local -- prior
       zoom axes (decl order R12, flat && R13, pool
       reuse R14, null-init player R15, fastcall
       extractor R16) all cast params[1] inline at
       each use and the player coalesced with the
       dying EAX index temp (obj 84/c0/48 vs orig
       8c/c9/49).  A named id is a distinct live
       claimant spanning the slot test, the bound
       re-check (orig re-cmp ax,0x3e8) and the player
       load index (orig [ecx+eax*4+disp]); with EAX
       claimed by id, the GetPlayer load should
       colour into the dying pool's ECX seat.  Nested
       guard, null-init player and the R16 fastcall
       extractor are kept; only the id form changes
       (named id was tried on the mode twin, never
       on zoom). */
    unsigned short id;
    if (pool && (id = (unsigned short)params[1], pool->Is(id))) {
        /* B20R18: split-source id (obj 103 vs orig 111, -8).
           R17 named id fed BOTH GetSlotState and GetPlayer, so
           VC7.1 proved id<1000 from the slot test and deleted
           GetPlayer's bound re-check (re-cmp ax,0x3e8/jae/
           movzx, ~8 bytes, as orig emits).  Re-reading
           params[1] inline for GetPlayer makes that bound
           unprovable, restoring the re-check, while named id
           stays live through the slot test as the EAX claimant
           for the ECX player seat.  Split-source was the mode
           twin's R17 lever, never tried on zoom; guard shape,
           null-init player and fastcall extractor unchanged. */
        /* B20R23: register const player local -- size
           is already exact and only the player seat
           differs (obj 84/c0/48 vs orig 8c/c9/49,
           player coalescing with the dying EAX index
           temp). Every prior zoom axis changed shape
           (decl order, flat &&, pool reuse, null-init,
           fastcall extractor, named/split id, ternary,
           template Is()/At(), inner decl-init) but none
           gave the player local an explicit register/
           const allocation priority (register+const was
           only tried on the aspect twin, pre-template).
           VC7.1 honours register as a colouring priority
           hint, which may claim the dying pool's ECX
           seat for the At() load at zero byte cost;
           template pool, split-source id, merged f
           return and fastcall extractor unchanged. */
        /* B20R24: union-aliased player -- size is
           already exact and only the seat differs
           (obj 84/c0/48 vs orig 8c/c9/49). Prior zoom
           axes used a plain/register-const/null-init
           pointer local, pool reuse, flat &&, ternary,
           fastcall extractor and template Is()/At(),
           all coalescing with the EAX index temp; a
           union alias was only tried on the mode twin
           pre-template. Testing the int member while
           reading through the pointer member gives
           the load a second, differently-typed live
           range that may colour into the dying pool's
           ECX seat at zero byte cost. Template pool,
           split-source id, merged f return and
           fastcall extractor unchanged. */
        /* B20R27: reference-alias player -- size is
           exact, only the seat differs (obj 84/c0/48
           vs orig 8c/c9/49). Prior zoom player forms:
           plain/register-const/null-init pointer,
           pool reuse, flat && temp, ternary, union
           alias (R24) -- a reference home was only
           tried on the mode twin pre-template (R24
           there). A reference is coloured as an alias
           of the At() load itself rather than a
           separate pointer local the load must move
           into, so it may claim the dying pool's ECX
           seat at zero byte cost; &player test and
           extractor call keep semantics and insn
           count. Template pool, split-source id,
           merged f return and fastcall extractor
           unchanged. */
        CPlayerW14 &player =
            *pool->At((unsigned short)params[1]);
        if (&player) {
            /* B20R28: thiscall accessor GetZoomW14()
               paired with the template Is()/At() pool,
               ushort split-source id and the R27
               reference-alias player -- the thiscall
               form was only tried pre-template through
               GetPlayer (its ECX this-seat erased by
               inlining then), and every template-era
               zoom dose kept the fastcall extractor.
               Size is exact, only the seat differs (obj
               84/c0/48 vs orig 8c/c9/49); under template
               colouring the thiscall this home may pin
               the At() load into the dying pool's ECX
               seat. Accessor body is identical to the
               fastcall extractor's. */
            f = player.GetZoomW14();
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
