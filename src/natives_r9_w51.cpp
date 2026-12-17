// Batch 20 round 9 worker 51: PAWN natives SetPlayerPos,
// SetPlayerPosFindZ, SetPlayerHealth, PutPlayerInVehicle,
// SetPlayerInterior.  BitStream declared inside the slot-state
// guard (no ctor/dtor on the fail path); the float/vector locals
// are declared before the BitStream (bs highest on the stack,
// value local below it, Write<T> copy temp lowest) and their
// stores are hoisted ahead of the ctor call in the original.
// Send/Get id params are unsigned short: the WORD call
// zero-extends via xor+mov16 (int params gave movzx, -2
// on SetPlayerPos/FindZ/Health; cf. matched smallfuncs32
// Send00493C10 / KickPlayer WORD note).

struct CBitW51 {
    char _pad[0x114];
    CBitW51();
    ~CBitW51();
    void Method0044DF40(char *data, int bits, int flag);
    template <class T> void Method0044DF40(T var)
    {
        Method0044DF40((char *)&var, sizeof(T) * 8, 1);
    }
    /* B20R73: explicit __forceinline Write16/Write8
       parameter homes for Func0047B180 only (twin of
       matched 47b650/47b730 R59/R71 and 485db0 R72;
       obj pool regalloc still swapped at +0x1b/+0x24,
       orig mov ecx,[eax+8]/test ecx,ecx vs obj
       mov edx,[eax+8]/test edx,edx, after every pool/
       guard/id-local dose R20-R72). Orig writes:
       xor edx/mov dx,[esi+8]/push 1/16/lea eax,bs-4/
       push eax/lea ecx,bs/mov [bs-4],edx, then
       mov cl,[esi+0xc]/push 1/8/lea edx,bs-8/
       mov [bs-8],cl/push edx/lea ecx,bs -- two by-value
       parameter homes bs-4/bs-8, exactly the twin
       shape. This function alone still routed them
       through the generic non-forceinline Write<T>
       template above; distinct forceinline member
       helpers change the inlined claimant set the
       global allocator colors (pool ecx/edx included)
       without touching matched siblings, which keep
       the template. Same values/order/bits. */
    __forceinline void Write16(unsigned short v)
    {
        Method0044DF40((char *)&v, 16, 1);
    }
    __forceinline void Write8(unsigned char v)
    {
        Method0044DF40((char *)&v, 8, 1);
    }
};

struct CVecW51 {
    float m_0;
    float m_4;
    float m_8;
};

struct CPlayerW51 {
    char _pad[0x3022];
    unsigned short m_3022;
    void Method00483AA0(int id, unsigned char flag);
    void Method00486620(float x, float y, float z,
                        unsigned char flag);
    void Method00483EE0(float x, float y, float z);
};

struct CVehicleW51 {
    char _pad[0x3c];
    float m_3c;
    float m_40;
    float m_44;
    char _pad2[0x6a - 0x48];
    unsigned short m_6a;
};

struct CPlayerPoolW51 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW51 *Method00463D80(unsigned short id);
    // B20R10F: added decl only (non-virtual inline,
    // layout unchanged; matched siblings in this file
    // do not call it).  register entry temp for orig
    // edi player-slot load/test in PutPlayerInVehicle.
    /* B20R59: GetSlotState returns the slot pointer
       itself (void*) instead of int 1/0 (R57 nested
       if-condition pool decls inert, same 4 regalloc
       bytes obj playerPool=edx/vehiclePool=eax vs orig
       ecx/edx; register/const/reference hints, decl
       order, pool-first, direct net access, fastcall
       helper, positive/sequential/merged guards all
       inert too -- the helper's return type was never
       varied, always int). Asm: mov ax,[esi+4] /
       cmp ax,1000 / jae slot-fail / movzx eax,ax /
       mov edi,[ecx+eax*4+0x24de4] / test edi,edi /
       je slot-fail -- the slot pointer in edi is tested
       directly, no int result is materialised, and
       playerPool is the ecx base of that load while
       vehiclePool already sits in edx as the later
       [edx+ecx*4+0x2014] base. An int-returning helper
       gives VC an int result to home across the bound
       branch, competing in the same coloring pass that
       seats playerPool in edx and coalesces vehiclePool
       into the dying eax net; a pointer-typed result is
       a transient test-only value in edi, leaving the
       first pool load to claim ecx and the second edx
       as orig. Sole caller is Func0047B180 in this
       file (matched siblings do not call it); the
       caller's !GetSlotState test is unchanged in
       meaning. */
    __forceinline void *GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_24de4[id];
        if (!e) {
            return 0;
        }
        return e;
    }
};

struct CVehiclePoolW51 {
    char _pad[0x2014];
    void *m_2014[2000];
    CVehicleW51 *Method00467470(unsigned short id);
    // B20R10F: added decl only, as above; plain entry
    // temp (orig vehicle-slot load/test is eax, not a
    // callee-saved register).
    __forceinline int GetSlotState(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        void *e = m_2014[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
};

struct CNetW51 {
    char _pad[8];
    CPlayerPoolW51 *m_8;
    CVehiclePoolW51 *m_c;
    void Send00493C10(const char *rpc, CBitW51 *bs,
                      unsigned short id, int type);
};

extern CNetW51 *g_004FC438;
extern char g_sz004BE8D0[];
extern char g_sz004BE8D4[];
extern char g_sz004BE8D8[];
extern char g_sz004BE8DC[];
extern char g_sz004BE8EC[];

// 0x0047ae30 (SetPlayerPos)
int Func0047AE30(void *amx, int *params)
{
    CPlayerPoolW51 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        CVecW51 vec;
        vec.m_0 = *(float *)&params[2];
        vec.m_4 = *(float *)&params[3];
        vec.m_8 = *(float *)&params[4];
        CBitW51 bs;
        bs.Method0044DF40(vec.m_0);
        bs.Method0044DF40(vec.m_4);
        bs.Method0044DF40(vec.m_8);
        g_004FC438->Send00493C10(g_sz004BE8D0, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047af60 (SetPlayerPosFindZ)
int Func0047AF60(void *amx, int *params)
{
    CPlayerPoolW51 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        CVecW51 vec;
        vec.m_0 = *(float *)&params[2];
        vec.m_4 = *(float *)&params[3];
        vec.m_8 = *(float *)&params[4];
        CBitW51 bs;
        bs.Method0044DF40(vec.m_0);
        bs.Method0044DF40(vec.m_4);
        bs.Method0044DF40(vec.m_8);
        g_004FC438->Send00493C10(g_sz004BE8D4, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047b090 (SetPlayerHealth)
int Func0047B090(void *amx, int *params)
{
    CPlayerPoolW51 *pool = g_004FC438->m_8;
    if (pool && (unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        float health = *(float *)&params[2];
        CBitW51 bs;
        bs.Method0044DF40(health);
        g_004FC438->Send00493C10(g_sz004BE8D8, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047b180 (PutPlayerInVehicle)
// Orig has THREE separate fail epilogues at the end (bs-dtor
// fail jmp to success pops; slot-guard fail pop edi/esi;
// pool fail no pops) with near jumps: that is the early-return
// pool check + inner return 0 + trailing return 0 shape.
// Fully nested-positive single return merged the epilogues
// and short-jumped: 446 (-40).  The early-return shape with
// inline g->m_8/g->m_c guards was 494 (+8): one extra
// g reload (a1 + mov pool,[eax+off] = 8).  Pool locals keep
// ecx=m_8 / edx=m_c from the single a1 load through both
// slot guards (orig: mov ecx,[eax+8] / mov edx,[eax+0xc],
// vehicle slot via [edx+ecx*4+0x2014]); they die at the bs
// ctor, getters/Send reload g fresh (orig ebx=g after writes).
/* B20R43: pool pair via __fastcall inline helper (R42
   direct net->m_8/net->m_c inert, same 4 regalloc bytes
   obj playerPool=edx/vehiclePool=eax vs orig ecx/edx;
   register hints R35/R37/R40/R41 and decl order R39 all
   inert too). Asm: mov eax,[g] / mov ecx,[eax+8] /
   test ecx,ecx / je pool-fail / mov edx,[eax+0xc] /
   test edx,edx / je pool-fail, then slot bases
   [ecx+eax*4+0x24de4] and [edx+ecx*4+0x2014] -- ecx/edx
   are exactly the __fastcall first/second argument
   registers. Passing (m_8, m_c) as fastcall arguments
   seats playerPool in ecx and vehiclePool in edx by
   calling convention instead of allocator preference,
   and the inlined p && v tests keep orig order/polarity
   and the shared no-pops pool-fail epilogue. Helper is
   local to this function; matched siblings untouched. */
/* B20R44: fastcall pool-pair helper removed (R43
   shrank obj 486 -> 478, -8; the direct merged guard
   was exact size with only 4 regalloc bytes off).
   Regalloc lever moved below: register playerPool
   local + vehicle pool direct through net. */

/* R146: stacked optimize pragmas x/t/a/w/y/g dropped wholesale, plain /O2 regime (exact 486 sole diff pools edx/eax vs orig ecx=[eax+8] 0x47b19a/edx=[eax+0xc] 0x47b1ab; letters only added one at a time R107-R131, never dropped together, never on plain signature r143+brace-init pools r145; /O2 already covers t/y/g, a/w contradictory aliasing, orig reloads across calls). Confirm stays 486 pool bytes flip ecx/edx; refute size moves/same bytes restore stack. Restore pragma line ~1108 kept. */
/* B20R130: i pragma removed (R129 i shrank exact-486 pool-swap unit to 484 vs orig 486; orig mov ecx,[eax+8] 0x47b19a / mov edx,[eax+0xc] 0x47b1ab). x+t+a+w+g retained. Confirm back to 486 pools edx/eax; refute size stays 484. */
int Func0047B180(void *amx, int *params) /* R143: plain signature, exact ?Func0047B180@@YAHPAXPAH@Z; register/const formals R114/R115/R136 mangle QAX/PBH vs units.csv PAX/PAH, plain formals under R139 combined guard + R142 aggregate copy-init never tried. Orig pools ecx/edx 0x47b19a/b, esi=params after pool tests. Confirm: PAH symbol emitted, size 486, pool bytes flip ecx/edx; refute: same 4 pool bytes inert or size moves. R136: const-pointee params formal (register formal R114, const pointee only on p copy R106, p itself const R126, aggregate register R134, constant-first vehicle bound R135; formal pointee constness never varied, exact 486 sole diff pools edx/eax vs orig ecx/edx). Orig esi=params loaded once 0x47b1b7 after the pool tests and only ever read, ax=[esi+4], ax=[esi+8], cl=[esi+0xc], while playerPool ecx [eax+8] and vehiclePool edx [eax+0xc] seat at entry 0x47b19a/b. Read-only pointee formal is a distinct write-once entry claimant against the dying eax net temp, aiming playerPool ecx and vehiclePool edx; p copy below unchanged. Confirm: 4 pool bytes flip ecx/edx at exact 486; refute: same bytes inert or size moves. Same loads/order/semantics. */ /* R132 */ /* B20R115: register amx formal, never dosed here; orig a1 mov eax,ds:g 0x47b18e, mov ecx,[eax+8] playerPool, mov edx,[eax+0xc] vehiclePool, exact 486 sole diff obj pools edx/eax. Confirm pool bytes flip ecx/edx exact 486; refute same bytes or amx spill. Mangling unchanged. */ /* B20R114: register params formal (exact 486 sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx thru aggregate R108-R111, pragma x R107/s R112/a R113; orig mov eax,ds:g 0x47b18e, mov ecx,[eax+8] test/je, mov edx,[eax+0xc] test/je, push esi mov esi,[esp+0x134] params; formal plain every dose, hints only on locals). Register claimant on the esi-seat formal claimed at entry reseeds colouring of net eax/pools aiming playerPool ecx vehiclePool edx. Confirm 4 pool bytes flip ecx/edx exact 486; refute same bytes or params spill. Semantics/mangling unchanged. */
{
    /* B20R20: entry net temp (obj same size, only the
       entry bytes differ: obj mov ecx,[g] hoisted ahead
       of push -1, orig push -1 first then mov eax,[g] /
       push eax).  Two direct g derefs let VC load g into
       ecx early, before the EH push sequence; a net
       local takes the natural mov eax,[g] form, and eax
       is live for the fs:[0] push, so the load cannot
       hoist ahead of push -1/handler/push eax.  Pools
       then come off eax as orig mov ecx,[eax+8] /
       mov edx,[eax+0xc].  Entry net temp untried (the
       later net local below is a separate dose). */
    /* B20R37: register entry net local (obj 470 vs orig
       486 after R36 vehicle helper, reverted below;
       R35 form was exact size, only pool regalloc
       differed: obj playerPool=edx / vehiclePool=eax
       vs orig ecx/edx). Asm: mov eax,[g] / mov ecx,
       [eax+8] / test ecx / je pool-fail / mov edx,
       [eax+0xc] / test edx -- net stays live in eax
       through BOTH pool loads, eax first reused by
       movzx eax,ax for the player slot index. Obj
       coalesces vehiclePool into the dying eax net,
       pushing playerPool to edx. Register hints were
       tried on both pools (R35, inert) but never on
       net itself: giving net allocation priority in
       declaration order (net, playerPool, vehiclePool)
       should seat them eax/ecx/edx as orig and keep
       net distinct from both pools. Same load/order. */
    /* B20R40: pool locals declared (register, player
       first) BEFORE the net local, net declared last
       (obj exact size 486, only 4 regalloc bytes differ:
       obj playerPool=edx/vehiclePool=eax vs orig
       ecx/edx at +0x1b/+0x24/+0x2c/+0x2f; R39 vehicle-
       first declaration order was inert, same 4 bytes,
       and net was always declared first in every prior
       dose R20/R35/R37/R39). Asm: mov eax,[g] /
       mov ecx,[eax+8] / test ecx / je pool-fail /
       mov edx,[eax+0xc] / test edx -- net in eax,
       playerPool ecx, vehiclePool edx, in that
       allocation order. Declaring the register pools
       ahead of net gives them allocation priority in
       declaration order (player ecx, vehicle edx)
       with net taking eax, instead of net-first
       coalescing vehiclePool into the dying eax and
       pushing playerPool to edx. Load/test order in
       the guard below is unchanged. */
    /* B20R41: register hint on playerPool ONLY,
       vehiclePool plain (R40 both-register pools
       declared before net was inert: obj exact size,
       same 4 regalloc bytes obj playerPool=edx /
       vehiclePool=eax vs orig ecx/edx; R35 both-pool
       hints, R37 register net, R39 vehicle-first
       decl all inert too -- the hint was always on
       both pools or on net, never on playerPool
       alone). Asm: mov eax,[g] / mov ecx,[eax+8] /
       test ecx,ecx / je pool-fail / mov edx,[eax+0xc]
       / test edx,edx -- net eax, playerPool ecx,
       vehiclePool edx. Hinting only the first pool
       gives it sole allocation priority for ecx
       while plain vehiclePool takes the next
       caller-saved edx instead of coalescing into
       the dying eax net and pushing playerPool to
       edx. Decl order and load/test order unchanged. */
    /* B20R42: no pool locals at all; pools accessed
       direct through net in the guards below (R41
       player-only register hint inert, same 4 bytes
       obj playerPool=edx/vehiclePool=eax vs orig
       ecx/edx; every prior dose kept named pool
       locals and varied hints/decl order). Asm:
       mov eax,[g] / mov ecx,[eax+8] / test ecx /
       je pool-fail / mov edx,[eax+0xc] / test edx,
       then slot loads [ecx+eax*4+0x24de4] and
       [edx+ecx*4+0x2014] -- playerPool sits in ecx,
       the thiscall this register for the inline
       GetSlotState, and vehiclePool in edx while
       net stays in eax. With named locals net dies
       at the m_c load, so vehiclePool coalesces
       into eax and playerPool is pushed to edx.
       Direct net->m_8/net->m_c expressions keep
       net live through both slot guards (CSE of
       the two member loads, no calls/stores between
       guard and slot checks), so m_c cannot take
       eax and m_8 flows into this=ecx. Same load/
       test order and values. */
    /* B20R44: register playerPool local, vehicle pool
       accessed direct through net (R43 fastcall helper
       shrank obj 486 -> 478; R41 register playerPool
       was inert but still had a plain vehiclePool
       local competing, R42 direct-through-net had no
       register local at all -- this combination is
       untried). Asm: mov eax,[g] / mov ecx,[eax+8] /
       test ecx,ecx / je pool-fail / mov edx,[eax+0xc]
       / test edx,edx / je pool-fail, then slot bases
       [ecx+eax*4+0x24de4] and [edx+ecx*4+0x2014] --
       net eax, playerPool ecx, vehiclePool edx.
       Register priority seats playerPool first (ecx,
       also the GetSlotState this below); net stays
       live in eax through both direct m_c uses
       (guard + vehicle slot), so the m_c temp cannot
       coalesce into eax and takes edx. Load/test
       order and values unchanged. */
    /* B20R46: playerPool initialized from g FIRST, net
       second (R45 register playerPool used in slot
       guard inert, same 4 bytes obj playerPool=edx /
       vehiclePool=eax vs orig ecx/edx; every prior
       dose declared net=g before the pool local).
       Asm: mov eax,[g] / mov ecx,[eax+8] / test ecx /
       je pool-fail / mov edx,[eax+0xc] / test edx --
       pool is the first destination claim (ecx), the
       unnamed g temp takes eax (a1 form) and stays
       live for the m_c load, vehiclePool third (edx).
       Pool=g->m_8 forces that claim order (cf. w50
       pool-first template); net=g then CSEs onto the
       retained eax g temp for the direct m_c guard/
       slot uses, so vehiclePool cannot coalesce into
       eax. Same loads/tests/order/values. */
    /* B20R49: net-first restored, playerPool plain,
       sole register hint stays on vehiclePool below
       (R46 pool-first shrank obj 486 -> 484, R47 named
       plain vehiclePool and R48 both-register pools
       inert at 484; net-first was exact size with only
       the 4 regalloc bytes obj playerPool=edx /
       vehiclePool=eax vs orig ecx/edx, and a register
       hint on vehiclePool alone was never tried in the
       net-first layout -- R35 both pools, R37 net,
       R41 playerPool only). Asm: mov eax,[g] /
       mov ecx,[eax+8] / test ecx,ecx / je pool-fail /
       mov edx,[eax+0xc] / test edx,edx / je pool-fail,
       then edx survives the whole player slot guard
       (esi/ax/edi churn) as vehicle slot base
       [edx+ecx*4+0x2014] while ecx is the player slot
       base [ecx+eax*4+0x24de4]. Sole register priority
       on vehiclePool claims edx right after eax=net,
       so it cannot coalesce into the dying eax and
       push plain playerPool to edx; playerPool takes
       the remaining ecx. Load/test order unchanged. */
    /* B20R52: const-qualified net local (R51 reference
       playerPool inert, same 4 regalloc bytes obj
       playerPool=edx/vehiclePool=eax vs orig ecx/edx;
       const was tried on playerPool R50, register on
       net R37, reference on playerPool R51 -- const on
       net itself never). Asm: mov eax,[g] / mov ecx,
       [eax+8] / test ecx,ecx / je pool-fail / mov edx,
       [eax+0xc] / test edx,edx / je pool-fail -- net is
       a write-once value seated first in eax and still
       live as the base of BOTH pool loads, playerPool
       second claim ecx, vehiclePool third edx. Obj
       coalesces vehiclePool into the dying eax net and
       pushes playerPool to edx. A const net is the
       write-once first claim VC7.1 enregisters ahead
       of the mutable pool locals, keeping eax distinct
       from both pools so playerPool takes ecx and
       vehiclePool edx. Load/test order unchanged. */
    /* B20R75: register p split-declared FIRST, before
       net and both pool condition locals, assigned at
       the same point after the pool tests (R74 born
       register p after the pools, zero gain; pool
       regalloc obj playerPool=edx/vehiclePool=eax vs
       orig ecx/edx through every pool/net/guard dose
       R20-R74, and claimant declaration order was
       only ever varied among net/pools, never with p
       first). Orig: mov eax,[g] / mov ecx,[eax+8] /
       test ecx / je pool-fail / mov edx,[eax+0xc] /
       test edx / je pool-fail / push esi / mov esi,
       [esp+0x134] -- p's esi home is claimed in the
       same coloring pass as eax=net/ecx=playerPool/
       edx=vehiclePool. Declaring p first gives it
       first allocation priority (esi, callee-saved)
       ahead of net/pools instead of last, reshuffling
       the caller-saved seats so playerPool claims
       ecx and vehiclePool edx rather than vehiclePool
       coalescing into the dying eax net. Assignment
       point unchanged, so the esi load stays after
       both pool tests as orig; same loads/values. */
    /* B20R79: p initialized at its first declaration,
       before net and both pool condition locals (R75
       split-declared register p first, zero gain -- a
       declaration with no live range does not enter
       the coloring pass; R74 born register p after
       the pools, R76 const condition pools, R78
       __assume(playerPool) all inert, same 4 bytes
       obj playerPool=edx/vehiclePool=eax vs orig
       ecx/edx). Orig: mov eax,[g] / mov ecx,[eax+8] /
       test ecx / je pool-fail / mov edx,[eax+0xc] /
       test edx / je pool-fail / push esi / mov esi,
       [esp+0x134] / mov ax,[esi+4] -- esi=params is
       claimed in the same coloring pass as eax=net/
       ecx=playerPool/edx=vehiclePool. Initializing p
       here makes that esi home live across both pool
       loads/tests, adding a real interference
       claimant while the pools are seated, instead
       of p being born after vehiclePool has already
       coalesced into the dying eax net and pushed
       playerPool to edx. The pool tests never read
       p, so the esi load still sinks to after both
       tests as orig, and the redundant p = params;
       below anchors that point and emits no code.
       Same loads/tests/order/values/epilogues. */
 /* R154: register added to double-const p (exact 486, first-diff +0x1d pool-load/sub-esp scheduling after R153 register-const pools; register p alone dropped R92, const-pointee R106, const-pointer R126, register+double-const never combined). Orig push esi/mov esi,params 0x47b1b6-b7 after pool tests, esi read-only throughout, pools ecx=[eax+8]/edx=[eax+0xc] with sub esp,0x11c between loads 0x47b19a-a3. Explicit esi claimant declared ahead of pools reseeds colouring/scheduling. confirm=486, first-diff past +0x1d, sub esp between pool loads, pools ecx/edx; refute=inert same first-diff or size moves. */ /* B20R126: const pointer p, redundant reseat below removed (exact 486 sole diff pools edx/eax vs orig ecx/edx thru R125 vehicle __assume; const-pointee R106, register-drop R92, but p itself never const because the R75 split reseat kept it mutable). Orig esi=params write-once after pool tests 0x47b1b7, read-only word/byte accesses, playerPool ecx / vehiclePool edx slot bases. Write-once claimant declared before pools reseeds colouring so vehiclePool stops coalescing into dying eax. Confirm: 4 pool bytes flip ecx/edx at exact 486, push/mov esi unchanged; refute: same bytes or size moves. Same loads/order/values. */ /* B20R106: const pointee on p (exact 486 sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; R105 reversed grouped/R104 grouped/const-register sweep R83-R102 inert; p plain since register-drop R92, const never on p). Orig p read-only esi after pool tests, word/byte reads only, playerPool=ecx vehiclePool=edx slot bases. Const-pointee distinct claimant class reseeds colouring pools ecx/edx. Reseat p=params valid, reads/order unchanged. Confirm: pool bytes flip exact 486; refute: same/size moves) */ /* B20R92: plain p, register hint dropped (obj exact 486, sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; R88-R91 weakened playerPool/vehiclePool/outer net one qualifier at a time, p kept register hint since early rounds sole untouched early claimant declared before net/pools). Orig playerPool=ecx, vehiclePool=edx surviving base, push esi/mov esi,params only after pool tests. Register p claims first allocation priority ahead of pools though esi seat forced by liveness; dropping hint lets plain playerPool claim ecx and register vehiclePool edx in load order while p still esi. Confirm: pool bytes flip ecx/edx exact 486 push/mov esi unchanged; refute: same bytes, p stack-homed, or size moves. */
    /* B20R119: outer register net local removed; both
       pool loads direct from the global (obj exact 486,
       sole diff playerPool=edx/vehiclePool=eax vs orig
       ecx/edx through pool/net/guard/claimant/aggregate/
       pragma/formal/direct-guard/scaled-index axes
       R20-R118; a named outer net claimant was present
       in every dose since R20, only its qualifiers and
       declaration position varied, and direct access
       R42 was through that named net). Orig: a1 mov
       eax,ds:g 0x47b18e, mov ecx,[eax+8] playerPool /
       test/je, mov edx,[eax+0xc] vehiclePool / test/je
       -- eax is an unnamed CSE temp for the global,
       dead at the second pool load, with no net home
       competing in the coloring pass; matched siblings
       in this file likewise load pool direct from the
       global with no net local. Removing the register
       net claimant lets the CSE temp die unnamed so
       playerPool claims ecx at its load and vehiclePool
       edx instead of coalescing into the dying named
       eax net. Same loads/tests/order/values; no store
       or call between the loads, so the global load
       CSEs to the single a1 as orig. Confirm: 4 pool
       bytes flip ecx/edx at exact 486; refute: same 4
       bytes, a second global reload, or size moves. */
    /* B20R50: const-qualified playerPool local (R49 sole
       register vehiclePool inert, same 4 regalloc bytes obj
       playerPool=edx/vehiclePool=eax vs orig ecx/edx; every
       prior dose varied register hints on pools/net, decl
       order, pool-first vs net-first, direct net access,
       fastcall helper -- const-qualification of a pool local
       never tried). Asm: mov eax,[g] / mov ecx,[eax+8] /
       test ecx,ecx / je pool-fail / mov edx,[eax+0xc] /
       test edx,edx / je pool-fail, then ecx is the player
       slot base [ecx+eax*4+0x24de4] and edx survives the
       player guard as vehicle slot base [edx+ecx*4+0x2014]
       -- playerPool is a write-once value claimed first
       (ecx) while net stays in eax for the m_c load.
       A const local is exactly that write-once claim:
       VC7.1 enregisters const locals ahead of mutable ones,
       seating playerPool in ecx at its load so vehiclePool
       cannot coalesce into the dying eax net and push it
       to edx. Load/test order and values unchanged. */
    /* B20R51: playerPool as a reference to net->m_8
       (R50 const playerPool inert, same 4 regalloc bytes
       obj playerPool=edx/vehiclePool=eax vs orig ecx/edx;
       register hints, decl order, pool-first, direct net
       access, fastcall helper all inert too -- every dose
       kept playerPool a plain pointer local, so net died
       at the m_c load and vehiclePool coalesced into eax,
       pushing playerPool to edx). Asm: mov eax,[g] /
       mov ecx,[eax+8] / test ecx,ecx / je pool-fail /
       mov edx,[eax+0xc] / test edx,edx / je pool-fail,
       then mov edi,[ecx+eax*4+0x24de4] -- net is still
       the eax base at the player slot load, playerPool
       the ecx base, vehiclePool already seated in edx.
       A reference local keeps net->m_8 addressable
       through the GetSlotState this below, so net stays
       live in eax past the m_c load and vehiclePool
       cannot take eax; the first pool load claims ecx.
       Same pointer value, load/test order unchanged. */
    /* B20R32: vehiclePool load deferred into the guard
       (asm: mov ecx,[eax+8] / sub esp,0x11c / test ecx,ecx
       / je 0x47b34f / mov edx,[eax+0xc] / test edx,edx /
       je 0x47b34f -- m_c loaded only after the m_8 test
       passes, net still in eax; obj loads both pools
       before sub esp, first diff +0x1d). Short-circuit
       assignment keeps the single shared pool-fail
       epilogue and sequences the m_c load after the
       playerPool test as in orig. */
    /* B20R39: vehiclePool declaration moved above playerPool (see there); load still deferred into guard below. */
    /* B20R33: sequential pool tests (obj same size as
       orig 486, only 4 bytes differ, all register
       allocation: obj playerPool=edx / vehiclePool=eax
       vs orig ecx/edx at +0x1b/+0x24/+0x2c/+0x2f).
       R32's short-circuit assignment in one || lets VC
       allocate playerPool to edx and overwrite net in
       eax with vehiclePool; orig loads/tests ecx first,
       then loads edx from the still-live eax net and
       tests it, both je to the same no-pops epilogue.
       Spelling that exact load/test/load/test sequence
       as two early returns (the slot guards below are
       already separate returns merged to one epilogue
       at exact size) should give ecx to the first pool
       and edx to the second. Same order/values, bs
       still scoped below so no dtor on either failure. */
    /* B20R34: merged pool guard restored (R33 sequential
       returns shrank obj 486 -> 478; the merged
       short-circuit form was exact size, only pool
       regalloc differed: obj edx/eax vs orig ecx/edx).
       Regalloc is steered below instead: the player
       slot guard goes through the inline GetSlotState
       member, whose this=playerPool seats it in ecx
       (orig mov ecx,[eax+8] ... mov edi,[ecx+eax*4+
       0x24de4]), leaving edx for vehiclePool loaded
       from the still-live eax net (orig mov edx,
       [eax+0xc]); vehicle guard stays direct. */
    /* B20R47: named vehiclePool local assigned in the
       merged guard (R46 pool-first shrank obj 486 -> 484;
       named vehiclePool was only tried in net-first
       layouts R35/R39-R41, never pool-first). Asm:
       mov edx,[eax+0xc] / test edx,edx / je pool-fail,
       then edx survives the whole player slot guard
       (ecx/eax/edi churn) and is the vehicle slot base
       [edx+ecx*4+0x2014] -- a named local with that exact
       live range, distinct from net in eax and playerPool
       in ecx, instead of an anonymous CSE temp of
       net->m_c that VC coalesced away (-2). Load/test
       order, shared pool-fail epilogue and values
       unchanged; slot guard below reads vehiclePool. */
    /* B20R48: register hint on the named vehiclePool
       (R47 named-plain vehiclePool inert, obj still
       484 vs orig 486; register hints were tried on
       both pools/net-first R35, playerPool-only R41,
       net R37 -- never on vehiclePool alone in this
       pool-first layout). Asm: mov eax,[g] / mov ecx,
       [eax+8] / test ecx,ecx / je pool-fail / mov edx,
       [eax+0xc] / test edx,edx / je pool-fail, then edx
       survives the whole player slot guard (esi/ax/
       edi/ecx churn) as the vehicle slot base
       [edx+ecx*4+0x2014] -- vehiclePool is a distinct
       register local from net (eax) and playerPool
       (ecx), not a temp coalesced into the dying eax
       net. Register priority (playerPool declared
       first, vehiclePool second) claims ecx then edx
       in orig order. Load/test order, shared pool-fail
       epilogue and values unchanged. */
    /* B20R53: const vehiclePool initialized via ternary
       on playerPool (R52 const net inert, same 4 regalloc
       bytes obj playerPool=edx/vehiclePool=eax vs orig
       ecx/edx; const was tried on playerPool R50 and net
       R52, register on vehiclePool R48/R49 -- const on
       vehiclePool itself never, because it was always
       assigned inside the guard). Asm: mov ecx,[eax+8] /
       test ecx,ecx / je pool-fail / mov edx,[eax+0xc] /
       test edx,edx / je pool-fail, then edx survives the
       player slot guard as vehicle slot base
       [edx+ecx*4+0x2014] -- vehiclePool is a write-once
       value claimed third (edx) while net stays in eax
       for its load and playerPool holds ecx. The ternary
       keeps the exact load/test/load/test order (m_c
       loaded only when playerPool non-null, shared
       pool-fail epilogue) while making vehiclePool a
       const local VC7.1 enregisters at its load instead
       of coalescing the mutable assignment temp into
       the dying eax net and pushing playerPool to edx. */
    /* B20R54: vehiclePool as a reference to net->m_c,
       ternary-const form removed (R53 const ternary grew
       obj 486 -> 492, +6, seh-tail reloc shifted; exact-
       size form was register vehiclePool assigned in the
       guard, only 4 regalloc bytes off obj playerPool=edx
       / vehiclePool=eax vs orig ecx/edx; reference was
       tried on playerPool R51, never on vehiclePool).
       Asm: mov eax,[g] / mov ecx,[eax+8] / test ecx,ecx /
       je pool-fail / mov edx,[eax+0xc] / test edx,edx /
       je pool-fail, then edx is vehicle slot base
       [edx+ecx*4+0x2014] -- net stays the eax base for
       BOTH pool loads, playerPool claims ecx first,
       vehiclePool edx second. A reference local keeps
       net->m_c addressable through the vehicle slot
       guard below, so net stays live in eax past the
       m_c load and vehiclePool cannot coalesce into eax
       and push playerPool to edx. Binding computes only
       the field address; the short-circuit guard reads
       m_c only after the playerPool test passes, same
       load/test order, values and shared pool-fail
       epilogue. */
    /* B20R55: pool guard as a positive block wrapping
       the slot guards and bs body, trailing return 0
       (R54 reference vehiclePool inert, same 4 regalloc
       bytes obj playerPool=edx/vehiclePool=eax vs orig
       ecx/edx; every prior dose kept the merged negative
       early-return pool guard or sequential returns --
       positive pool-only block with separate inner
       returns never tried). Asm: mov ecx,[eax+8] /
       test ecx / je 0x47b34f / mov edx,[eax+0xc] /
       test edx / je 0x47b34f, where 0x47b34f is the
       no-pops return-0 epilogue, while slot-guard
       failures je 0x47b336 (pop edi/esi) and bs-scope
       failure goes to the dtor epilogue -- exactly a
       positive pool block falling through to a trailing
       return 0, with inner separate returns keeping
       their own epilogues. Pools stay live into the
       positive block as ecx/edx slot bases
       [ecx+eax*4+0x24de4] / [edx+ecx*4+0x2014] instead
       of dying at a negative guard where vehiclePool
       coalesces into the eax net. Load/test order,
       values and bs scope unchanged. */
    /* B20R57: pools declared in nested if-conditions
       (R55 positive merged guard inert, same 4 regalloc
       bytes obj playerPool=edx/vehiclePool=eax vs orig
       ecx/edx; every prior dose declared both pools as
       locals/references before a merged or sequential
       guard). Asm: mov ecx,[eax+8] / test ecx,ecx /
       je 0x47b34f / mov edx,[eax+0xc] / test edx,edx /
       je 0x47b34f -- each pool load+test is its own
       condition, both je to the same no-pops epilogue,
       net still in eax as base of both loads, playerPool
       claimed ecx first and vehiclePool edx second, then
       ecx/edx are the slot bases. Declaring each pool in
       its own nested condition makes the load/test/claim
       one unit in orig order instead of pre-declared
       locals whose vehiclePool coalesces into the dying
       eax net and pushes playerPool to edx. Same loads,
       tests, order, values, epilogues and bs scope. */
    /* B20R76: const-qualified nested condition pool
       locals (R75 split-declared register p first was
       zero gain; same 4 regalloc bytes obj playerPool=
       edx/vehiclePool=eax vs orig ecx/edx at
       +0x1b/+0x24/+0x2c/+0x2f. Const was tried only on
       pre-declared locals -- playerPool R50, net R52,
       vehiclePool ternary R53 -- and nested condition
       declarations only plain in R57; the combination
       was never tried). Asm: mov eax,[g] / mov ecx,
       [eax+8] / test ecx,ecx / je pool-fail / mov edx,
       [eax+0xc] / test edx,edx / je pool-fail, then
       ecx/edx are the slot bases [ecx+eax*4+0x24de4]
       and [edx+ecx*4+0x2014] -- both pools are
       write-once values claimed in load order (ecx
       then edx) while net stays in eax as base of
       both loads. Making the condition locals const
       gives each pool that write-once claim at its
       own load/test, so vehiclePool cannot coalesce
       into the dying eax net and push playerPool to
       edx. Load/test order, values, epilogues and bs
       scope unchanged. CI confirms if the four bytes
       flip to 48/c9/50/d2 at exact size 486; refuted
       if the same 4 bytes persist or size moves. */
    struct SPoolsW51 { CPlayerPoolW51 *player; CVehiclePoolW51 *vehicle; };
    register CNetW51 * const net = *(CNetW51 * volatile *)&g_004FC438; /* R156: volatile g read for outer net (exact 486, first-diff +0x1d; volatile only old id-reload era here, never on the g load, r152 const net/r153 register-const pools/r154 register p/r155 register-const net inert at +0x1d); orig mov eax,ds:g a1 0x47b18e, mov ecx,[eax+8] 0x47b19a, sub esp,0x11c 0x47b19d between the two pool loads, test ecx/je, mov edx,[eax+0xc] 0x47b1ab -- sequenced volatile read pins the g load ahead of frame alloc/first test as orig. Confirm stays 486, first-diff past +0x1d, sub esp between pool loads, pools ecx/edx; refute inert same first-diff or size moves. Single read, same value/semantics/mangling. */ /* R155: register added to const outer net (exact 486, first-diff +0x1d; register net R37 old form, const net r152, register+const pools r153/p r154 inert, combo never on outer net). Orig mov eax,ds:g 0x47b18e, mov ecx,[eax+8] 0x47b19a, sub esp,0x11c 0x47b19d, test ecx/je, mov edx,[eax+0xc] 0x47b1ab -- net write-once eax base of both pool loads. Explicit claimant ahead of pools reseeds colouring/scheduling. Confirm stays 486, first-diff past +0x1d, sub esp between pool loads, pools ecx/edx; refute inert same first-diff or size moves. Semantics/mangling identical. */
    register const SPoolsW51 pools = /* R153: register added to const pools aggregate (exact 486, first-diff +0x1d after r152 const net claimant; register aggregate R134 alone dropped R149, const aggregate R151 alone, register+const aggregate never combined). Orig mov ecx,[eax+8] playerPool 0x47b19a, sub esp,0x11c, test ecx/je, then mov edx,[eax+0xc] vehiclePool 0x47b1ab test/je, both pools write-once surviving as slot bases [ecx+eax*4+0x24de4]/[edx+ecx*4+0x2014]; register priority on the immutable pair aims to schedule the frame alloc and first test between the two loads as orig. confirm=stays 486, first-diff moves past +0x1d, sub esp between pool loads; refute=inert same first-diff or size moves. Hint only, semantics/mangling unchanged. */ /* B20R151: const pools aggregate, write-once pair (exact 486 pools edx/eax vs orig ecx=[eax+8] 0x47b19a/edx=[eax+0xc] 0x47b1ab, slot bases [ecx+eax*4+0x24de4]/[edx+ecx*4+0x2014]; const only on individual/condition pool locals R50/R53/R76, register aggregate R134 dropped R149, const aggregate never under brace-init R145/plain-O2 R146/no-assume R148/cast-drop R150 base). Confirm stays 486 pool bytes flip ecx/edx; refute same bytes inert or size moves. */ /* R149: register hint on pools aggregate dropped (exact 486 pools edx/eax vs orig ecx/edx; register R134 under stacked pragmas/assumes/copy-init, never dropped under plain/O2+brace-init+no-assume r145-r148; priority claimant may pin vehiclePool into dying eax). Confirm stays 486 pool bytes flip; refute same/size moves. */ { *(CPlayerPoolW51 * volatile *)&net->m_8, *(CVehiclePoolW51 * volatile *)&net->m_c }; /* B20R160: volatile vehicle-pool member read too, both pool members volatile (exact 486, first-diff +0x1d; R159 volatile player member only, R156 volatile g load, vehicle member plain in every dose). Orig mov ecx,[eax+8] 0x47b19a, sub esp,0x11c 0x47b19d, test ecx/je, mov edx,[eax+0xc] 0x47b1ab, test edx/je -- both pool loads are sequenced observable reads in orig order, neither hoisted/coalesced as a plain aggregate pair. Symmetric volatile pair splits the brace-init unit into two sequenced claimants, aiming sub esp between the loads and pools ecx/edx. Confirm: stays 486, first-diff past +0x1d, sub esp between pool loads; refute: inert same first-diff or size moves. Same values/order/semantics. */ /* R159: volatile player-pool member read, vehicle member plain (exact 486, first-diff +0x1d; volatile only on g load R156 and old id-reloads here, never on a pool member; register/const claimant axes R152-R158 inert). Orig mov ecx,[eax+8] 0x47b19a before sub esp,0x11c 0x47b19d, test ecx/je, then mov edx,[eax+0xc] 0x47b1ab. Sequenced volatile first-member read pins playerPool load ahead of frame alloc and splits it from the plain vehicle load, aiming pools ecx/edx. Confirm: stays 486, first-diff past +0x1d, sub esp between pool loads, pools ecx/edx; refute: inert same first-diff or size moves. Same value/order/semantics. */ /* R148: wholesale __assume drop (4 assumes: g!=0 R137, pools distinct R138, player!=0 R78, vehicle!=0 R125; each added singly under stacked-pragma/old pool forms and inert, never dropped together under R145 brace-init + R146 plain /O2; exact 486 sole diff pools edx/eax vs orig ecx=[eax+8] 0x47b19a/edx=[eax+0xc] 0x47b1ab). Orig derefs g unconditionally and tests both pools explicitly, no assume-shaped fact; phantom assume claimants in the coloring pass may pin vehiclePool into dying eax. Confirm: 4 pool bytes flip ecx/edx at exact 486; refute: same bytes inert or size moves. Semantics unchanged (all assumed facts true on defined path). */ /* R145: member-wise brace-init aggregate, struct-load birth dropped (orig interleaved mov ecx,[eax+8]/test/je, mov edx,[eax+0xc]/test/je 0x47b19a-b0, slot bases [ecx+eax*4+0x24de4]/[edx+ecx*4+0x2014]; single struct load copy-init R142/direct-init R144 loads both before either test, exact 486 pools edx/eax vs orig ecx/edx). Confirm 4 pool bytes flip ecx/edx at 486; refute same bytes inert/stack-homed/size moves. */ /* R144: aggregate direct-init birth, copy-init dropped (exact 486 byte mismatch, plain signature R143; orig pool pair ecx=[eax+8] 0x47b19a / edx=[eax+0xc] 0x47b1ab, slot bases [ecx+eax*4+0x24de4]/[edx+ecx*4+0x2014]; aggregate copy-init R142, direct-init never tried in this unit). Birth-form change reseeds the pair claimant colouring at same size. Confirm size stays 486 and pool bytes flip ecx/edx; refute same bytes inert or size moves. */ /* R142: aggregate copy-init pool pair (exact 486, pools ecx/edx) */ /* R134: register hint on the pools aggregate itself (aggregate plain since R108; register tried on individual pool locals R35-R96, never on the pair aggregate). Orig mov ecx,[eax+8] playerPool/test/je then mov edx,[eax+0xc] vehiclePool/test/je 0x47b19a-b0, slot bases [ecx+eax*4+0x24de4]/[edx+ecx*4+0x2014]: the pair is one adjacent claimant unit seated ecx/edx in load order, obj exact 486 with pools edx/eax. Register priority on the aggregate claims both member seats as a unit ahead of the dying eax global temp. Same loads/tests/order/values. Confirm: 4 pool bytes flip ecx/edx at exact 486; refute: same bytes, warning-only inert, or size moves. */ /* B20R111: aggregate members back in orig load order, typed members kept (exact 486 sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; R108 void* load-order aggregate, R109 void* reversed, R110 typed reversed all inert -- typed + load-order is the missing cell of the 2x2). Orig mov ecx,[eax+8]/test then mov edx,[eax+0xc]/test, ecx/edx slot bases. Confirm: 4 pool bytes flip ecx/edx at exact 486; refute: same bytes or size moves. */ /* B20R110: aggregate members retyped to their pool types, void* dropped (exact 486 sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; R109 reversed void* aggregate/R108 load-order void* aggregate/R93 void* pools inert, typed members inside aggregate never tried). Orig mov ecx,[eax+8]/test ecx then mov edx,[eax+0xc]/test edx, ecx/edx slot bases; distinct typed claimant classes per member may seat player ecx first and vehicle edx instead of vehicle coalescing into dying eax net. Same loads/tests/order/casts below. Confirm: 4 pool bytes flip ecx/edx at exact 486; refute: same bytes or size moves. */ /* B20R109: aggregate member order reversed, vehicle before player (exact 486 sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; R105 reversed grouped and R108 load-order aggregate inert). Confirm 4 pool bytes flip ecx/edx at 486; refute inert/size moves. */ /* B20R108: pools as aggregate pair in orig load order (exact 486, sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; grouped declarators R104/R105, claimant/const/register/decl-order R83-R106, pragma-x R107 inert; aggregate-member pair never tried here, adjacency lever cf. Packet_ClientJoin r101). Orig mov ecx,[eax+8]/test, mov edx,[eax+0xc]/test, bases [ecx+eax*4+0x24de4]/[edx+ecx*4+0x2014]. Confirm 4 pool bytes flip ecx/edx at 486; refute inert/stack-homed pair grows size. Same loads/tests/order/values. */ /* B20R105: grouped declarator order reversed, vehiclePool numbered before playerPool while assignments/tests below stay in orig load order (obj exact 486, sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; grouped-in-load-order R104 inert, asymmetric R103 inert). Orig mov ecx,[eax+8] playerPool ecx slot base, mov edx,[eax+0xc] vehiclePool edx surviving base; numbering the surviving edx claimant first should break the pair coalescence that seats vehiclePool in dying eax net and playerPool edx. Confirm: pool bytes flip ecx/edx at exact 486; refute: same diff or size moves. Same loads/tests/order/values. */ /* B20R104: grouped pool declarators, both assignment-in-condition below (R103 asymmetric vehiclePool-only pre-declared, playerPool condition-local const; obj exact 486 sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx). Grouped birth in orig load order may seat ecx/edx. Confirm four bytes flip at size 486; refute same diff or size moves. */ /* B20R103: asymmetric pool declaration, vehiclePool pre-declared + assignment-in-condition below while playerPool stays condition-local (obj exact 486, sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; both condition locals since R57, both pre-declared pre-R57, named vehiclePool in merged guard R47 pre-condition era, const/register/void* claimant sweep R88-R102 inert). Orig mov ecx,[eax+8]/test ecx/je, mov edx,[eax+0xc]/test edx/je, ecx slot base [ecx+eax*4+0x24de4], edx surviving base [edx+ecx*4+0x2014]: playerPool is the condition-born ecx claimant, vehiclePool a plain surviving base assigned after. Numbering vehiclePool before playerPool but born by assignment after its test breaks the symmetric condition-local claimant pair that coalesces vehiclePool into dying eax net. Same type/qualifiers/load/test order/values/epilogues, bs scope unchanged. Confirm: pool bytes flip ecx/edx at exact 486; refute: same 4 bytes or size moves. */
    if (pools.player == 0 || /* R142: pools copy-init above */ /* R139: combined pool guard, nested ifs dropped (exact 486, sole diff pools edx/eax vs orig ecx/edx mov ecx,[eax+8]/test/je, mov edx,[eax+0xc]/test/je 0x47b19a-b0 both to one tail; nested-if spelling in every dose, assume axes R78/R125/R137/R138 inert). One && guard is the authentic native shape and reseats both pool claimants in one test chain. Confirm pool bytes flip ecx/edx exact 486; refute inert. Same loads/tests/order/short-circuit. */ /* B20R120: player pool via scaled-index load [2] too, symmetric with R118 vehicle [3] (exact 486 sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx thru R119 no-net/R118 vehicle-only index; player load member-form in every dose). Orig mov eax,ds:g/mov ecx,[eax+8] playerPool/test/je/mov edx,[eax+0xc] vehiclePool/test/je, slot bases [ecx+eax*4+0x24de4]/[edx+ecx*4+0x2014]. Symmetric index DAG for both pool loads may seat playerPool ecx at first load, vehiclePool edx, instead of vehicle coalescing into dying eax global temp. Confirm: 4 pool bytes flip ecx/edx exact 486; refute: same bytes or size moves. Same offset/value/test order. */ /* B20R98: const on register void* playerPool (exact 486 sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; const typed R50 void* R95 register void* R96 const vehicleid R97 dead, combo untried; first write-once claimant). Confirm ecx/edx flip 486; refute same/size moves. */ /* B20R96: register restored on void* playerPool (obj exact 486, sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; register playerPool was dropped R88 while typed CPlayerPoolW51*, void* retype R95 kept it plain, so register+void* combination never tried; vehiclePool already register void* since R93/R90). Orig playerPool is first pool claimant in ecx: mov ecx,[eax+8] 0x47b19a, test ecx,ecx, slot base [ecx+eax*4+0x24de4] 0x47b1d0, vehiclePool edx surviving as [edx+ecx*4+0x2014] base 0x47b1f0. Symmetric register void* pool claimants in load order should seat playerPool ecx at its load and vehiclePool edx, instead of vehiclePool coalescing into dying eax net. Hint only, same load/test/order/values, frame/EH unchanged. Confirm: pool bytes flip ecx/edx at exact 486; refute: same 4 bytes or size moves. */ /* B20R95: playerPool retyped void* (obj exact 486, sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; R93 retyped vehiclePool void*, playerPool always CPlayerPoolW51* through R20-R94). Confirm: pool bytes flip ecx/edx at 486; refute: same 4 bytes or size moves. */ /* B20R89: non-const plain playerPool condition local (obj exact 486, playerPool=edx/vehiclePool=eax vs orig ecx/edx; R88 plain playerPool kept const write-once claim, const pools since R50s. Dropping const removes write-once claimant priority so this-preference may claim ecx for playerPool, register vehiclePool edx. Same load/test/order) */ /* B20R88: plain playerPool, register vehiclePool sole pool claimant. Orig mov ecx,[eax+8]/test ecx,ecx playerPool=ecx (GetSlotState this/slot base [ecx+eax*4+0x24de4]), mov edx,[eax+0xc]/test edx,edx vehiclePool=edx surviving player guard as [edx+ecx*4+0x2014] base; obj exact 486, playerPool=edx/vehiclePool=eax. Both-register pools R77/R84 and plain vehiclePool R80 tried in p-first/register-net layout; plain playerPool + register vehiclePool untried. Dropping playerPool register priority lets this-preference claim ecx, register vehiclePool claims edx instead of coalescing into dying eax net. Same loads/tests/order/values. Confirm: 4 pool bytes flip to ecx/edx at 486; refute: same 4 bytes or size moves */
    /* B20R118: vehicle pool via scaled-index load
       form, player pool stays member form (orig
       mov eax,ds:g / mov ecx,[eax+8] playerPool /
       test/je / mov edx,[eax+0xc] vehiclePool /
       test/je, slot bases [ecx+eax*4+0x24de4] and
       [edx+ecx*4+0x2014], size 486; obj exact 486
       sole diff playerPool=edx/vehiclePool=eax
       through pool/net/guard/claimant/aggregate/
       pragma axes R20-R117, both pool loads always
       member-offset form). Index addressing gives
       the vehicle load a distinct DAG node from
       the player member load, so the vehicle
       claimant is not born as the symmetric
       second member load that coalesces into the
       dying eax net; aiming playerPool ecx,
       vehiclePool edx. Confirm: 4 pool bytes flip
       ecx/edx at exact 486; refute: same bytes or
       size moves. Same offset, value, test order. */
        pools.vehicle == 0) { return 0; } /* B20R93: vehiclePool retyped void* (obj exact 486, sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; R88-R92 weakened qualifiers on pools/net/p one at a time, pool local types never varied -- always typed pointers). Orig vehiclePool is a plain surviving base: mov edx,[eax+0xc]/test edx,edx, later [edx+ecx*4+0x2014], no this/member preference; playerPool ecx is the GetSlotState this/slot base. A void* claimant drops typed-pointer coloring preference so register vehiclePool takes edx instead of coalescing into dying eax net and pushing playerPool to edx; sole member use cast back below. Same load/test/order/values. Confirm: 4 pool bytes flip ecx/edx at exact 486; refute: same bytes or size moves. */ /* B20R90: register non-const vehiclePool (obj exact 486, playerPool=edx/vehiclePool=eax vs orig ecx/edx; R88/R89 weakened playerPool plain-const then plain non-const, but vehiclePool kept register-const since R84 in the p-first/register-net layout, and plain vehiclePool R80 had no register hint, so register without const is untried). Orig: mov eax,ds:g 0x47b18e base of both loads, mov ecx,[eax+8]/test ecx,ecx playerPool=ecx slot base [ecx+eax*4+0x24de4], mov edx,[eax+0xc]/test edx,edx vehiclePool=edx surviving player guard as [edx+ecx*4+0x2014] base. VehiclePool as strongest claimant (register plus const write-once) coalesces into the dying eax net and pushes playerPool to edx; dropping const weakens that claim so playerPool seats ecx first and register vehiclePool takes remaining edx. Same load/test/order/values/epilogues. Confirm: 4 pool bytes flip to 48/c9/50/d2 at exact 486; refute: same 4 bytes or size moves. */
    /* B20R74: register params copy born after the
       pool tests (R73 Write16/Write8 parameter homes
       zero gain; pool regalloc obj playerPool=edx/
       vehiclePool=eax vs orig ecx/edx through every
       pool/net/guard dose R20-R73, and params itself
       was never given a named register home in this
       function). Orig loads esi=params only after
       both pool tests (push esi / mov esi,[esp+
       0x134]) and every later access is [esi+off]:
       ax=[esi+4], ax=[esi+8], dx=[esi+8], cl=[esi+
       0xc], bp=[esi+8], word cmp [esi+0xc]. A
       register p declared at exactly that point,
       used for every access below, claims the
       callee-saved esi home in declaration order
       after the two pool condition locals, leaving
       ecx/edx to playerPool/vehiclePool instead of
       the bare parameter competing in the same
       coloring pass. Same loads/order/values. */
    /* B20R126: p reseat removed, const p above (was R75 split decl) */
    // B20R10F: obj 491 vs orig 486 (+5 = one xor+mov16
    // reload) after the net-local dose.  The direct
    // guard casts each id twice (bound cmp + slot
    // index); orig loads ax once per id (cmp ax,1000 /
    // movzx eax,ax / mov edi,slot; cmp ax,2000 /
    // movzx ecx,ax / mov eax,slot).  GetSlotState takes
    // the id once, so the cmp/index share the single
    // ax load, with the player entry homed in edi via
    // the register temp and the vehicle entry in eax.
    // B20R11F: sequential-break split of the && guard
    // (obj 491 vs orig 486, +5): orig jae/je from each
    // bound/slot test jump straight to the pop edi/esi
    // fail epilogue, while the nested-positive && form
    // materializes/tests each GetSlotState return value.
    // Separate early returns let VC branch directly on
    // the cmp/test of each guard; bs stays scoped in
    // the block below so no dtor runs on guard failure,
    // matching orig's three fail epilogues.
    /* B20R14: volatile id reloads in both slot guards
       (obj 475 vs orig 486, -11).  R12's direct vehicle
       guard was inert: VC7.1 CSEs the second
       (unsigned short)params[n] cast into the ax already
       loaded for the bound cmp, while orig reloads each
       id word (xor+mov16, +5 each) for the slot index
       under its register pressure.  A volatile read of
       params[n] for the slot index defeats that CSE and
       restores both reloads; player guard also goes
       direct (bound jae + slot je straight to the pop
       edi/esi fail epilogue, register entry keeps the
       orig edi slot load) instead of the GetSlotState
       helper that shared the single ax load.  Distinct
       from R10F helper / R11 split / R12 plain-direct
       axes, none of which forced the reload. */
    /* B20R15: separate return 0 in each slot guard
       instead of goto to one shared fail label
       (obj 472 vs orig 486, need +14).  Prior axes
       varied the guard tests themselves (helper
       B20R10F, sequential split B20R11F, direct
       vehicle guard B20R12, volatile reloads
       B20R14) but all funnelled failures into a
       single epilogue; orig has separate fail
       epilogues (slot-guard fail pop edi/esi at the
       end, distinct from pool fail and bs-dtor
       fail).  A bare return 0 per guard, bs still
       scoped below so no dtor runs on guard
       failure, lets VC emit the duplicated
       xor/pop/pop/ret epilogues orig shows. */
    /* B20R16: merged bound-or-slot return per pool, player
       side (prior: helper, sequential split, direct guard,
       volatile reloads, four separate return-0 epilogues --
       last dose overshot 472 to obj 496 vs orig 486, +10,
       i.e. roughly two duplicated pop/pop/ret epilogues).
       Folding bound and slot tests into one || early return
       per pool (entry bound in the test, volatile reload and
       register edi entry kept) halves the duplicated fail
       epilogues toward orig while keeping direct cmp/test
       branches; vehicle side folded the same way below. */
    /* B20R34: player slot guard via inline member
       GetSlotState (asm: mov ax,[esi+4] / cmp ax,1000 /
       jae slot-fail / movzx eax,ax / mov edi,[ecx+eax*4
       +0x24de4] / test edi,edi / je slot-fail -- bound
       and slot tests branch straight to the shared
       pop edi/esi epilogue, entry in edi via the
       helper's register temp, this=ecx).  Helper use
       was last tried in the old nested layout (R10F/
       R11, both pools); player-only in the current
       exact-size layout is the regalloc lever. */
    /* B20R45: player slot guard through the register
       playerPool local itself, not a fresh net->m_8
       expression (R44 register playerPool + direct
       net->m_c vehicle pool was inert: same 4 bytes
       obj playerPool=edx/vehiclePool=eax vs orig
       ecx/edx -- but R44 left this guard spelled
       net->m_8->GetSlotState, so playerPool's live
       range ended at the null test and the slot
       guard's this was a separate CSE temp competing
       for ecx). Asm: mov eax,[g] / mov ecx,[eax+8] /
       test ecx,ecx / je pool-fail / mov edx,[eax+0xc]
       / test edx,edx, then mov edi,[ecx+eax*4
       +0x24de4] -- the SAME ecx value flows from pool
       load/test into the player slot base, while net
       stays in eax for the m_c load and vehiclePool
       takes edx for [edx+ecx*4+0x2014]. Calling
       GetSlotState on playerPool makes that one
       register local the inline this/slot base, so
       its allocation preference is ecx from the
       first load; net remains live in eax through
       the direct m_c guard/slot uses, leaving edx
       for the vehicle pool temp. Same pointer value
       (playerPool == net->m_8, already null-tested),
       same guard order/values. */
    /* B20R72: id locals removed, direct casts restored
       in both slot guards (obj frame slots +8 vs orig,
       first diff +0x1b; R58 added register ushort
       playerid/vehid locals and R59 changed
       GetSlotState to void* on top, stacked without
       individual CI verification of the frame).
       Orig frame is exactly 0x11c: sub esp,0x11c, bs
       0x114 at [esp+0x18] after the four pushes, the
       two Write copy temps at bs-4/bs-8, no other
       local slots -- ids live only in ax (mov ax,
       [esi+4] / cmp ax,1000 / movzx eax,ax; mov ax,
       [esi+8] / cmp ax,2000 / movzx ecx,ax). The two
       named ushort locals each take a dword stack
       home below bs in VC7.1 despite the register
       hint, shifting every bs/temp displacement +8.
       Direct casts keep the single ax load per id
       (helper argument / CSE'd bound+index) with no
       named local to home; R57 nested pool conditions
       and R59 void* helper kept, so this combination
       is untried. Same values, guard order, epilogues. */
    /* B20R117: direct SIB player slot guard,
       GetSlotState helper removed (orig mov eax,ds:g
       a1 0x47b18e, mov ecx,[eax+8] playerPool /
       test/je, mov edx,[eax+0xc] vehiclePool /
       test/je, ax=[esi+4] cmp ax,1000 jae slot-fail,
       movzx eax,ax, edi=[ecx+eax*4+0x24de4] test
       edi je slot-fail, vehicle slot eax=
       [edx+ecx*4+0x2014], size 486; obj exact 486
       sole diff playerPool=edx/vehiclePool=eax vs
       orig ecx/edx through pool/net/guard/claimant/
       pragma axes R20-R115, player guard routed
       through the inline GetSlotState member since
       R34 while vehicle guard is direct -- orig
       shows both slot loads as direct SIB, no
       helper). Symmetric direct merged guard makes
       playerPool a plain SIB base claimant like
       vehiclePool instead of a this-claimant.
       Confirm: pool bytes flip ecx/edx at exact
       486; refute: same 4 bytes, slot seat moves
       off edi, or size moves. Same bound/slot/
       tests/order/epilogues/semantics. */
    register const int * const p = params; /* R165: p sunk to first use after pool guard (exact 486 pool-seat diff). Confirm pool ecx/edx; refute same. */
    if (1000 <= *(unsigned short *)(p + 1) ||
        pools.player->m_24de4[(unsigned short)p[1]] == 0) { /* R158: explicit null-compare form on player slot test, logical-not dropped (exact 486, first-diff +0x1d pool-load/sub-esp scheduling; slot test spelled with logical-not in every dose since direct guard, explicit equality only on pool guard and seat test, never here; register/const/volatile/claimant axes R152-R157 inert). Orig mov edi,[ecx+eax*4+0x24de4] 0x47b1d0, test edi,edi, je slot-fail 0x47b1d7, pools ecx=[eax+8] 0x47b19a with sub esp,0x11c between loads, edx=[eax+0xc] 0x47b1ab. Equality DAG node on the ecx slot-base claimant reseeds entry colouring/scheduling. Confirm stays 486, first-diff past +0x1d, sub esp between pool loads, pools ecx/edx; refute inert same first-diff or size moves. Same bound, slot value, test order, epilogue, semantics. */ /* B20R150: redundant same-type pool casts dropped both slot guards (exact 486 pools edx/eax vs orig ecx/edx; casts retained since typed aggregate R110 thru R145-R149). Orig ecx playerPool slot base [ecx+eax*4+0x24de4], edx vehiclePool [edx+ecx*4+0x2014]. Confirm pool bytes flip ecx/edx exact 486; refute inert/size moves. */
        return 0;
    }
    /* B20R12: direct sequential vehicle guard instead of
       the forceinline GetSlotState helper.  The R11 split
       overshot to obj 475 vs orig 486 (-11): the helper
       shares one ax load between bound cmp and slot index
       and branches on the entry in eax, while orig's
       vehicle check reloads the id word (xor+mov16) for
       the slot index and keeps separate bound/slot fail
       jumps to the pop edi/esi epilogue.  Restoring the
       direct cast-twice form for the vehicle pool only
       (player helper/edi entry untouched, sequential
       early-return layout kept) adds back that reload
       plus the second fail jump; distinct from the
       pre-helper compound && direct guard (+5/+8 in the
       old nested layout). */
    /* B20R31: merged vehicle guard, plain cast (asm:
       mov ax,[esi+8] / cmp ax,2000 / jae 0x47b336 /
       movzx ecx,ax / mov eax,[edx+ecx*4+0x2014] /
       test eax / je 0x47b336 - same slot-fail epilogue
       as the player guard, id loaded once). */
    /* B20R37: direct vehicle slot guard restored
       (R36 GetSlotState helper shrank obj 486 -> 470;
       R35 direct form was exact size). Asm: mov ax,
       [esi+8] / cmp ax,2000 / jae slot-fail / movzx
       ecx,ax / mov eax,[edx+ecx*4+0x2014] / test eax
       / je slot-fail -- bound and slot tests branch
       straight to the shared pop edi/esi epilogue,
       id loaded once, entry in eax, vehiclePool base
       in edx. The merged || direct form is that
       shape; regalloc lever is the register net
       local above, not this guard. */
    /* B20R72: direct cast, see player guard above. */
    /* B20R78: __assume extends playerPool live range to
       the vehicle guard (obj exact 486, only pool regalloc
       bytes obj edx/eax vs orig ecx/edx; r20-r76 hints/decl/
       guard forms all inert, live-range length of playerPool
       itself never varied). Orig seats playerPool ecx (also
       the GetSlotState this/slot base) and vehiclePool edx;
       obj gives the longer-lived vehiclePool eax (coalesced
       with dying net) and pushes shorter-lived playerPool
       to edx. Referencing playerPool here makes its range
       span both slot guards like vehiclePool's, so the
       this-preference can claim ecx at its load and
       vehiclePool takes edx. __assume emits no code and the
       fact is already proven by the condition declaration. */
    /* B20R82: actual redundant playerPool use in the
       vehicle guard (R78 __assume inert, same 4 pool
       regalloc bytes obj playerPool=edx/vehiclePool=eax
       vs orig ecx/edx; __assume is dropped before
       coloring, a real use is not). playerPool is
       provably non-null here (condition declaration
       above), so !playerPool folds to no code, but the
       use extends playerPool's live range across the
       vehicle slot guard, matching vehiclePool's span;
       first-claimed playerPool then seats in ecx (its
       GetSlotState this/slot base [ecx+eax*4+0x24de4])
       and vehiclePool in edx ([edx+ecx*4+0x2014])
       instead of vehiclePool coalescing into the dying
       eax net. Same tests/order/values/epilogues. */
    if (2000 <= (unsigned short)p[2] || /* R140: drop redundant player-pool retest orig lacks (exact 486 pools edx/eax vs orig ecx/edx; retest extends player claimant across vehicle guard, R139 combined && kept it). Confirm pool bytes flip ecx/edx exact 486; refute same bytes, guard shapes exhausted. */ /* R135: constant-first vehicle bound, player bound already 1000<= (exact 486 sole diff pools edx/eax vs orig ecx/edx; vehicle bound spelled id>=2000 in every dose); orig mov ax,[esi+8]/cmp ax,0x7d0/jae 0x47b1df-e7, vehicle slot base edx [edx+ecx*4+0x2014] 0x47b1f0; confirm 4 pool bytes flip ecx/edx exact 486, refute same bytes/size moves. */
        pools.vehicle->m_2014[(unsigned short)p[2]] == 0) { /* B20R161: explicit null-compare form on vehicle slot test, logical-not in every dose since direct vehicle guard and explicit equality only on player slot test R158 (exact 486, first-diff +0x1d pool-load/sub-esp scheduling; orig mov ecx,[eax+8] 0x47b19a, sub esp,0x11c 0x47b19d, test ecx/je, mov edx,[eax+0xc] 0x47b1ab, vehicle slot load/test eax/je 0x47b1f0-f9). Explicit comparison node on the vehicle slot claimant may renumber pool claimant priority behind entry load scheduling. Confirm stays 486, first-diff moves past +0x1d, pool bytes flip ecx/edx; refute same first-diff or size moves. */
        return 0;
    }
    {
        /* B20R18: vehicleid declared/initialized BEFORE the
           BitStream writes (obj 483 vs orig 486, -3; R17
           retyped it int after the writes, prior axes all
           steered guards/epilogues/local type, never its
           live range).  Holding the zero-extended id in a
           register local across both Write calls forces a
           callee-saved home (push/pop + register move)
           instead of a fresh params[2] reload after the
           writes, restoring ~3 bytes toward orig; the
           Write still takes the same unsigned-short value. */
        /* B20R19: direct params[2] Write reload with
           vehicleid born after the writes, plus an
           explicit unsigned-short cast at the
           Method00483AA0 call (obj 478 vs orig 486,
           -8; R18 vehicleid-before-writes eliminated
           orig's xor edx/mov dx Write reload, -5, and
           prior axes never touched the id's extension
           at the int-arg call site).  The direct Write
           restores the reload (+5); vehicleid then
           loads into ebp for the getter as orig, and
           the cast forces a movzx re-extension for
           the int argument instead of a bare push ebp
           (+3), totalling the +8 deficit. */
        /* B20R22: register seatid local held across the
           writes/getters (obj 485 vs orig 486, -1).
           Prior axes steered entry load (R20), slot
           guards/epilogues (R10F-R16), vehicleid live
           range/extension (R17-R19) and success-guard
           polarity (R21); params[3] was always reloaded
           direct (byte load for Write, word cmp for the
           seat test).  A register int seatid born before
           the BitStream must keep a callee-saved home
           across both Write calls and the getters, and
           the Write byte is extracted from that register
           instead of a direct params byte load, aiming
           at the single missing byte.  The unsigned-
           short cast at the seat test is kept, so the
           comparison semantics are unchanged. */
        /* B20R23: seatid retyped register unsigned short
           (obj 489 vs orig 486, +3; R22 register int seatid
           overshot the -1 gap by ~4).  seatid's only uses are
           the unsigned-char Write and the unsigned-short
           zero test, so the ushort truncation is semantically
           invisible, but the load/test become word forms
           (xor+mov16 / cmp ax) sharing one zero-extended
           register home instead of a full int load plus
           re-extension at the test -- aiming at exactly the
           +3.  Distinct from R22 (register hint/live range,
           int type kept) and R17-R19 vehicleid type/cast axes:
           this is the seat local's width, never varied. */
        /* B20R24: seatid plain unsigned short, register
           hint dropped (obj 490 vs orig 486, +4; R22
           register int seatid overshot -1 to +~3 and
           R23 retyping that register local to ushort
           kept the callee-saved home, still +3/+4 --
           width was varied, the hint itself never
           removed since R22 added it). A plain ushort
           local can live in its stack slot across the
           Write/getter calls and reload as word/byte
           at the two uses, dropping the push/pop +
           register-move the hint forces, aiming at
           exactly the +4. Same truncation, same uses. */
        /* B20R26: seatid live range shortened + Send
           receiver reverted (obj 495 vs orig 486, +9;
           R25 net->Send demonstrably hurt 490 -> 495,
           so the fresh g reload below is restored).
           seatid was born before the BitStream and held
           in a stack slot across both Writes and the
           getters (R22-R24 varied only its register
           hint/width, never its birth point).  Writing
           the seat byte direct from params[3] (matched
           SetPlayerInterior sibling shape) and declaring
           seatid only at the zero test drops the slot
           store/byte-extract, targeting the remaining
           +4.  params is unchanged, values identical. */
        register CBitW51 bs = CBitW51(); /* R157: register hint on bs EH object, never hinted here; p/pools/net register R153-R155 inert at exact 486 first-diff +0x1d, orig pools ecx/edx 0x47b19a/0x47b1ab. Confirm 486 pools flip ecx/edx; refute inert or size moves. */ /* B20R128: bs copy-init-from-temporary (exact 486 sole diff pools edx/eax vs orig ecx=[eax+8] playerPool/edx=[eax+0xc] vehiclePool; bs plain decl in every dose, copy-init used on twins 0x47a120 R109/0x47ad00 R114). Temporary-plus-copy claimant at bs birth reseeds pool colouring. Confirm pool bytes flip ecx/edx exact 486; refute same bytes. */
        { unsigned short v167 = (unsigned short)p[2]; bs.Method0044DF40((char *)&v167, 16, 1); } { unsigned char w167 = (unsigned char)p[3]; bs.Method0044DF40((char *)&w167, 8, 1); } /* R167: Write16/Write8 helpers expanded inline with scoped named temps, helper calls dropped (orig temp homes bs-4/bs-8, xor edx/mov dx and mov cl stores; helpers sole-use here since B20R73, comma-join B20R162 inert, exact 486 pools edx/eax vs orig ecx/edx). Confirm stays 486, pool bytes flip ecx/edx, temp stores kept; refute inert same first-diff or size moves. */ /* B20R162: comma-joined Write statements, separate in every dose (exact 486, first-diff +0x1d pool-load/sub-esp; orig mov ecx,[eax+8] 0x47b19a, sub esp,0x11c between pool loads, edx=[eax+0xc] 0x47b1ab, Write calls sequential 0x47b22c/0x47b245). One expression statement reseeds bs/claimant sequencing behind entry colouring. Confirm stays 486, first-diff past +0x1d, pools ecx/edx; refute inert same first-diff or size moves. Same calls/order/values. */
        /* B20R101: inner net declared BEFORE vehicleid (obj exact 486, sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; const/register claimant sweep R83-R100 inert, decl order varied only among outer net/pools/p R39-R79, never this pair). Orig claim/emission order after the writes: mov ebx,ds:g 0x47b24a, mov ecx,[ebx+0xc], xor ebp,ebp / mov bp,[esi+8] 0x47b253, push ebp, call GetVehicle -- inner net (ebx) is claimed before vehicleid (ebp), while source declared vehicleid first. Declaration order feeds VC7.1 allocator priority; swapping this pair to orig order reseeds global colouring aiming playerPool ecx / vehiclePool edx instead of vehiclePool coalescing into dying eax outer net. Inits are independent (global load vs p[2] word), both after both Writes, vehicleid first use unchanged at GetVehicle arg; frame/EH unchanged. Confirm: pool bytes flip ecx/edx at exact 486, ebx/ebp load order unchanged. Refute: same 4 bytes, load order flips, or size moves. */
        register CNetW51 * const net = g_004FC438; /* B20R102: const added to register inner net (obj exact 486, sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; register inner net R86, decl-order swap R101, const vehicleid R97/playerPool R98/vehicle R99/player R100 inert, inner net explicitly the last mutable register claimant never const-qualified). Orig inner net is ebx write-once: mov ebx,ds:g 0x47b24a, mov ecx,[ebx+0xc] GetVehicle, mov ecx,[ebx+8] GetPlayer, then player reuses ebx -- write-once const claim on that seat reseeds global colouring aiming playerPool ecx / vehiclePool edx instead of vehiclePool coalescing into dying eax outer net. Same load/order/uses, frame/EH unchanged, net never reseated. Confirm: pool bytes flip ecx/edx at exact 486; refute: same 4 bytes or size moves. */ /* B20R86 register inner net (ebx claimant): orig mov ebx,[g] / mov ecx,[ebx+0xc] / call GetVehicle / mov ecx,[ebx+8] / call GetPlayer, inner net live in ebx across both getters then player reuses ebx; obj exact 486 but playerPool=edx/vehiclePool=eax vs orig ecx/edx. Register hints tried on outer net R37/R81, pools, p, vehicleid, vehicle R83, player R85 -- never this inner net. Explicit claimant priority reshuffles global coloring coalescing vehiclePool into dying outer eax net. Confirm 4 pool bytes flip ecx/edx at 486; refute same 4 bytes or size moves. */
        register const int vehicleid = /* B20R97: const added to register vehicleid (obj exact 486, sole diff playerPool edx/vehiclePool eax vs orig ecx/edx; register void* playerPool R96, register vehicleid in current skeleton, const vehicleid never tried). Orig vehicleid is ebp write-once: movzx ebp,word [esi+8] class, retained across GetVehicle/GetPlayer calls, Method00483AA0 arg and m_3022 store, while playerPool ecx, vehiclePool edx, params esi, vehicle edi, player ebx live. Mutable vehicleid is an equal claimant against pool pair and may rotate their ecx/edx seating; const write-once ebp claimant reseeds global colouring aiming playerPool ecx, vehiclePool edx. Same value/order, frame/EH unchanged. Confirm: 486, pool bytes flip ecx/edx; refute: same 4 bytes or size moves. */
            (unsigned short)p[2];
        /* B20R83: register vehicle (edi claimant). Orig:
           call GetVehicle / mov edi,eax, edi retained
           through player getter and both position calls
           ([edi+0x6a], [edi+0x44/0x40/0x3c] twice).
           Register hints here were tried on p/net/pools/
           vehicleid, never vehicle/player themselves;
           explicit edi claimant reshuffles the global
           coloring that swaps playerPool/vehiclePool
           (edx/eax vs orig ecx/edx). Same getter/value. */
        register CVehicleW51 * const vehicle = /* B20R99: const on register vehicle (exact 486 sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; vehicle register R83, const vehicleid R97/playerPool R98 inert, const vehicle never). Orig edi write-once retained through GetPlayer/position calls; hinted const edi claimant reseeds global colouring aiming playerPool ecx/vehiclePool edx. Same getter/value, frame/EH unchanged. Confirm pool bytes flip ecx/edx at 486; refute same/size moves. */
            net->m_c->Method00467470(vehicleid);
        register CPlayerW51 * const player = /* B20R100: const on register player (obj exact 486, sole diff playerPool=edx/vehiclePool=eax vs orig ecx/edx; const claimant sweep R97 vehicleid/R98 playerPool/R99 vehicle all inert, player is the last mutable register claimant never const-qualified, inner net aside). Orig player is ebx write-once: mov ebx,eax 0x47b272 after GetPlayer, retained as Method00483AA0 this, m_3022 store base [ebx+0x3022] 0x47b29f and both position-call this, while playerPool ecx slot base [ecx+eax*4+0x24de4] 0x47b1d0 and vehiclePool edx base [edx+ecx*4+0x2014] 0x47b1f0. A const write-once ebx claimant reseeds global colouring aiming playerPool ecx/vehiclePool edx instead of vehiclePool coalescing into dying eax net. Same getter/value/order, frame/EH unchanged. Confirm: pool bytes flip ecx/edx at exact 486; refute: same 4 bytes or size moves. */ /* B20R85 register player (ebx claimant): orig call GetPlayer / mov ebx,eax, ebx retained through Method00483AA0 this, m_3022 store and both position calls while vehicle edi/vehicleid ebp/params esi held; R83 hinted vehicle only, player never -- explicit ebx claimant reshuffles global coloring that swaps playerPool/vehiclePool edx/eax vs orig ecx/edx. Same getter/value. */
            net->m_8->Method00463D80((unsigned short)p[1]);
        /* B20R21: invert the success guard to an early
           return (obj 485 vs orig 486, -1).  Every prior
           axis steered the entry load (R20), slot guards
           (R10F-R16) or vehicleid live range/extension
           (R17-R19); the vehicle/player success-block
           shape itself was never varied.  Flat success
           after if (!vehicle || !player) return 0 keeps
           both returns inside the bs scope (dtor on
           both paths, orig's bs-dtor fail epilogue) but
           flips the test polarity/layout VC7.1 emits
           for the block, aiming at the single missing
           byte.  Same calls, same order, same values. */
        /* B20R27: split success guard into two separate early returns (obj 485 vs orig 486, -1). R21 inverted polarity to the flat || form; the split itself was never tried on this block (splits were slot/pool guards only). Two tests let VC branch on each getter result separately toward orig's bs-dtor fail layout, aiming at the single missing byte. Same order/values. */
        /* B20R31: merged success guard (asm: test edi,edi /
           je 0x47b31e, test ebx,ebx / je 0x47b31e - both
           getter tests jump to the same bs-dtor fail
           epilogue). */
        if (vehicle == 0 || player == 0) {
            return 0;
        }
        /* B20R31: no cast (asm: push 0 / push ebp -
           vehicleid already zero-extended in ebp from
           xor ebp,ebp / mov bp,[esi+8]). */
        player->Method00483AA0(vehicleid, 0);
        /* B20R29: tail access via reference locals
           (obj 472 vs orig 486, -14). Prior axes varied
           guards/epilogues, vehicleid/seatid width and
           live range, and success polarity; the tail
           field access path itself always recomputed
           vehicle/player base+disp for m_6a, m_3022 and
           the six position loads. Binding references to
           the two ushort fields and to the position
           triple as a CVecW51 (m_3c/m_40/m_44 are
           contiguous floats) forces lea address homes
           kept across the seat test and both calls,
           aiming at the missing bytes. Same fields,
           same values, same order; both pointers are
           already null-checked above. */
        /* B20R30: tail position via a CVecW51 value copy
           (obj 472 vs orig 486, -14; R29 reference locals
           were inert-to-harmful, and every prior axis
           steered guards/epilogues or id locals, never a
           value copy of the position triple).  Transplant
           of the matched SetPlayerPos/SetPlayerPosFindZ
           sibling shape in this file, which stage the
           three floats through a CVecW51 local before
           use: copying m_3c/m_40/m_44 into vec adds the
           three fld/fstp stores orig has and this code
           lacks, and both position calls then read the
           stack copy; driver/inVehicle revert to direct
           field stores.  Same fields, values and order;
           vehicle/player already null-checked above. */
        /* B20R31: no vec copy, no seatid local (asm:
           cmp WORD PTR [esi+0xc],0 / jne, mov cx,[esi+4]
           / mov [edi+0x6a],cx, mov dx,[esi+8] /
           mov [ebx+0x3022],dx, then position dwords
           loaded direct from [edi+0x44/0x40/0x3c] and
           pushed for BOTH calls - reloaded, not staged
           through a stack copy). */
        if ((unsigned short)p[3] == 0) {
            vehicle->m_6a = (unsigned short)p[1];
        }
        player->m_3022 = (unsigned short)p[2];
        player->Method00486620(vehicle->m_3c, vehicle->m_40,
                               vehicle->m_44, 1);
        player->Method00483EE0(vehicle->m_3c, vehicle->m_40,
                               vehicle->m_44);
        /* B20R25: Send receiver via the already-live
           inner net local instead of a fresh g_004FC438
           reload (obj 490 vs orig 486, +4). Prior axes
           steered entry net load (R20), slot guards/
           epilogues (R10F-R16), vehicleid/seatid live
           range and width (R17-R19, R22-R24) and success
           polarity (R21); the Send receiver expression
           was never varied. net was loaded from g just
           before the getters and is still live here, so
           net->Send drops the mov ecx,[g] reload (6B)
           for a register move (2B), aiming at exactly
           the +4. Same receiver value, same arguments. */
        g_004FC438->Send00493C10(g_sz004BE8DC, &bs,
                          (unsigned short)p[1], 2);
        return 1;
    }
}
#pragma optimize("", on) /* B20R107: restore defaults after Func0047B180, matched sibling below unaffected */

// 0x0047bb00 (SetPlayerInterior)
// Orig has the merged fail block inline right after the guard
// (jae short to it, jne short over it to the bs body), unlike
// the larger siblings whose fail block is at the end: sequential
// separate early-return guards, not nested-positive / flat ||
// (both gave success-inline + near jumps, +4).
int Func0047BB00(void *amx, int *params)
{
    CPlayerPoolW51 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] >= 1000) {
        return 0;
    }
    if (!pool->m_24de4[(unsigned short)params[1]]) {
        return 0;
    }
    CBitW51 bs;
    bs.Method0044DF40((unsigned char)params[2]);
    g_004FC438->Send00493C10(g_sz004BE8EC, &bs,
                             (unsigned short)params[1], 2);
    return 1;
}
