// Batch 20 round 9 worker 50: PAWN natives SetPlayerSkin /
// TogglePlayerSpectating / PlayerSpectateVehicle /
// PlayerSpectatePlayer / SetPlayerTeam.  Placeholder names
// encode addresses; static analysis only, never run the exe.
//
// Shared shapes follow the matched natives Func00471210 /
// Func00472B70 (src/smallfuncs32.cpp): player pool at
// g_004FC438->m_8 with the connected array m_24de4 and the
// player array m_25d84.  Fix round 3 (CI 49079888636:
// obj 490/259/388/400/287 vs orig 495/260/414/426/289):
// the guard is the inline GetSlotState accessor (register
// slot temp: orig dying-temp push/pop in SetPlayerTeam,
// edi/esi temps elsewhere), not a local-id flat guard --
// the local-id form let VC prove the second getter's
// bound in both spectate natives and delete its whole
// re-check block (cmp/movzx/net+pool reload/jb/xor/jmp
// = 26 bytes each, exactly the spectate undersize), and
// cost ~1 byte per guard elsewhere; the accessor's bound
// check is not CSE'd against GetPlayer/Get (w02/w04
// matched template), so both re-checks stay.  Send id is
// unsigned short: orig reloads it XOR reg,reg /
// MOV reg16,[params+4] at every send; the int view
// emitted a 2-byte-shorter MOVZX per send (Skin x3,
// others x1; broadcast 0xffff stays push imm32 either
// way, cf. matched w56).  GetPlayer/Get keep the
// positive form (orig cmp/jb/xor/jmp/movzx/load) and take
// the raw int params[n] (implicit truncation, ax/cx/dx
// retained from the accessor guard).  The
// 0x114-byte BitStream (ctor 0x0044d8a0, dtor 0x0044d9b0,
// Reset 0x0044d9d0, Write 0x0044df40, Write2 0x0044dff0).
// The BitStream is constructed late (inside the success
// branch, after the field stores), not early: orig has no
// ctor/dtor on the return-0 paths.  Write temps: int x
// for 16/32-bit writes
// (x = (unsigned short)params[n] gives the xor+mov16 store),
// CByteW50 for 8-bit writes (byte stored at the low byte of
// its slot).  Declaration order bs, x, b seats b/x/bs at
// frame+0/+4/+8 in the 0x11c-frame natives (VC allocates in
// reverse declaration order; cf. matched 0x00485d00).
// Fix round 4 (CI 49081239590: obj 496/259/412/429/287 vs
// orig 495/260/414/426/289): Toggle/Veh/Team orig prologues
// load net into edx before the SEH pushes (8b15, cf. w52
// AttachCameraToObject net-local shape) and reload pools
// through it ([edx+8]/[edx+0xc]); Player loads net into esi
// after the first cmp ax and keeps pool in ecx through both
// guards + GetPlayer, freeing esi for the target (target
// getter reloads g fresh).  Inline g->m_8 gave the 5-byte a1
// load / dropped pool CSE under register pressure.  Dose:
// explicit net local at top for those four, guards/getters
// via net, Send/vehicle/target getters still via g fresh
// (orig reloads ecx,ds:g / edx,ds:g there).  Skin: scoped
// skin local so ebx's live range ends before the spawned
// test (orig single pop ebx before the je, not one per
// epilogue).
// B20R10 (CI 49082603437: obj 493/259/409/424/284 vs orig
// 495/260/414/426/289): net-local dose overshot -- VC CSEs
// the pool value across guard/getter and drops orig pool
// reloads / dying-temp push-pops.  Dose: explicit pool
// local(s) for the guards, getter via a different
// expression (net->m_8 / g fresh) so the reload and the
// net live range come back; Skin hoists the skin local
// above GetPlayer instead.
// B20R10F (CI 49085288425: obj 493/258/409/421/284):
// still short -- net/pool locals stay in scope to the
// Send, so VC rematerializes this from the local/stack
// instead of orig mov ecx,ds:g reload, and slot temps
// stay caller-saved.  Dose: scope net/pool to the guard
// block only (player/veh/target declared outside, guard
// polarity flipped to early return-0 as orig jae/je
// fail jumps), Send reloads g fresh; Skin reverts skin
// below GetPlayer as a register local scoped to the
// custom-skin block (orig push/pop ebx around it).

struct CBitW50 {
    char _pad[0x114];
    CBitW50();                        // 0x0044d8a0
    ~CBitW50();                       // 0x0044d9b0
    void Reset();                     // 0x0044d9d0
    void Write(char *data, int bits, int flag);  // 0x0044df40
    void Write2(char *data, int len);            // 0x0044dff0
};

struct CByteW50 {
    unsigned char m_0;
    char _pad[3];
};

#pragma pack(push, 1)
struct CPlayerW50 {
    char _pad[0x2cfd];
    int m_2cfd;                       // pos x (float bits)
    int m_2d01;                       // pos y
    int m_2d05;                       // pos z
    char _pad2[0x2fe9 - 0x2d09];
    unsigned char m_2fe9;             // team
    int m_2fea;                       // skin (mapped)
    int m_2fee;                       // original skin if mapped
    char _pad3[0x301b - 0x2ff2];
    int m_301b;                       // spawned flag
    char _pad4[0x30ac - 0x301f];
    unsigned char m_30ac;             // spectate type
    int m_30ad;                       // spectate id
    void Method00486620(int x, int y, int z, unsigned char flag);
    void Method00483EE0(int x, int y, int z);
    void Method00483630(unsigned char a);
};
#pragma pack(pop)

struct CPlayerPoolW50 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW50 *m_25d84[1000];
    CPlayerW50 *GetPlayer(unsigned short id)
    {
        if (id < 1000) {
            return m_25d84[id];
        }
        return 0;
    }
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

struct CVehicleW50 {
    char _pad[0x3c];
    int m_3c;                         // pos x (float bits)
    int m_40;                         // pos y
    int m_44;                         // pos z
};

struct CVehiclePoolW50 {
    union {
        struct {
            char _p1[0x2014];
            void *m_2014[2000];
        };
        struct {
            char _p2[0x3f54];
            CVehicleW50 *m_3f54[2000];
        };
    };
    CVehicleW50 *Get(unsigned short id)
    {
        if (id < 2000) {
            return m_3f54[id];
        }
        return 0;
    }
    __forceinline int GetSlotState(unsigned short id)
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
};

struct CNetW50 {
    char _pad[8];
    CPlayerPoolW50 *m_8;
    CVehiclePoolW50 *m_c;
    void Send00493C10(const char *rpc, CBitW50 *bs,
                      unsigned short id,
                      int type);
    void Send00493A40(const char *rpc, CBitW50 *bs,
                      unsigned short id,
                      int type);
    void Send00493960(const char *rpc, CBitW50 *bs,
                      unsigned short id,
                      int type);
};

extern CNetW50 *g_004FC438;

struct CCustomW50 {
    int Method00497120(int skin);
};

extern CCustomW50 *g_004FC444;
extern char g_sz004BE8BC[];
extern char g_sz004BE4EC[];
extern char g_sz004BE8C0[];
extern char g_sz004BE8C4[];
extern char g_sz004BE8C8[];
extern char g_sz004BE8CC[];

// 0x0047a6b0 SetPlayerSkin(playerid, skinid) -- pool-null
// exits before the esi/edi pushes (separate early return);
// custom skin > 20000 is mapped through g_004FC444, a -1
// mapping falls back to the raw skin.  Only a spawned
// player (m_301b) gets the RPCs: skin update to streamed-in
// players (0x00493a40) and to self, then the 0x32-byte
// spawn-info block at m_2fe9 to self.
int Func0047A6B0(void *amx, int *params)
{
    CPlayerPoolW50 *pool = g_004FC438->m_8;
    if (!pool) {
        return 0;
    }
    // B20R11F: id local for GetPlayer, guard keeps the
    // raw cast (distinct expression, EditPlayerObject
    // shape) so the early-return guard's id<1000 proof
    // does not transfer and orig cmp ax,1000/jb/xor/jmp
    // GetPlayer re-check (+10) survives; obj 485 vs 495.
    /* B20R30: restore the GetSlotState guard and the
       register hint on r together (obj 517 vs orig 495).
       The +24 overshoot dates from the R19 inline
       e/idx guard replacing GetSlotState (493 baseline
       at R18 feedback); plain r in R29 changed nothing,
       proving the register-r hint was inert under the
       inline guard's seat chain. GetSlotState guard +
       register r was never combined: guard revert
       returns to ~493 and r's callee-saved push/pop
       seat (skin ebx live for m_2fee) adds the +2. */
    if (!pool->GetSlotState((unsigned short)params[1])) {
        return 0;
    }
    {
        /* B20R14: volatile params[1] read for GetPlayer
           only (prior axes: id local / raw-cast guard,
           skin scoping, pool local).  The plain reload
           lets VC transfer the guard's id<1000 proof and
           delete orig GetPlayer re-check block (-10:
           obj 485 vs orig 495); a volatile load is a
           distinct value VC cannot prove bounded, so
           cmp ax,1000/jb/xor/jmp re-check returns while
           the load itself replaces the existing reload. */
        /* B20R15: GetPlayer via fresh g reload, not
           the pool local (obj 488 vs orig 495).
           Prior axes: pool local, id local, volatile
           params[1] (restored re-check, 485->488).
           Pool-local getter lets VC reuse pool in a
           register; orig reloads mov ecx,ds:g /
           mov ecx,[ecx+8] before the getter (cf.
           spectate siblings' fresh-g getters in this
           file), worth ~+7 with the re-check kept
           by the volatile read. */
        /* B20R16: volatile read of the g_004FC438
           global itself for GetPlayer (obj 488 vs
           orig 495, need +7).  Prior axes: volatile
           params[1] (B20R14, restored re-check) and
           plain fresh-g reload (B20R15, +3) -- but a
           plain g load is still CSE-able against the
           guard pool and the later Send g loads, so
           VC folds part of orig mov ecx,ds:g /
           mov ecx,[ecx+8].  A volatile global read is
           a distinct observable access that cannot
           CSE with either neighbour, forcing the
           full reload pair to materialise while the
           volatile params read keeps the re-check. */
        /* B20R17: volatile read of the m_8 pool field
           instead of the g global (obj 497 vs orig 495;
           plain fresh-g B20R15 was 488, volatile g
           B20R16 overshot +9).  Volatile on the field
           still blocks CSE of the pool value against
           the guard pool, forcing the g/m_8 reload
           pair, but the plain g load itself can fold
           with neighbouring g loads, shedding the
           2-byte overshoot.  Distinct from volatile
           params[1] (B20R14, kept) and volatile g. */
        register CPlayerW50 *player =
            (*(CPlayerPoolW50 *volatile *)&g_004FC438->m_8)->GetPlayer(*(int volatile *)&params[1]);
        // B20R10F: register skin scoped to the custom
        // block, loaded after GetPlayer (orig mov
        // ecx,ds:custom / test / push ebx / mov
        // ebx,[edi+8], pop ebx before spawned je).
        {
            register int skin = params[2];
            /* B20R18: register hint on the mapping result
               r (obj 493 vs orig 495, need +2; prior axes
               were pool/id locals, volatile params[1]/g/m_8
               reads, skin scoping/register, register player
               -- r itself was never hinted). r is born in
               the Method00497120 call result and stored to
               m_2fea while skin (ebx) is still live for
               m_2fee, so a register claimant for r should
               force one extra callee-saved push/pop pair
               (+2) around the custom-skin block, matching
               orig's push/pop ebx framing. Semantics same. */
            /* B20R29: plain (non-register) mapping result r
               (obj 517 vs orig 495, +22). R was plain until
               R18 added the register hint expecting +2 from
               493; the current +22 overshoot dates from that
               claimant forcing an extra callee-saved seat
               chain around the custom-skin block (skin/player
               already claimed). Plain r dies at the m_2fea
               store, so it can stay in the call-result
               register and shed the seat shuffle. */
            register int r;
            if (g_004FC444 && skin > 20000 &&
                (r = g_004FC444->Method00497120(skin)) != -1) {
                player->m_2fea = r;
                player->m_2fee = skin;
            } else {
                player->m_2fea = skin;
                player->m_2fee = 0;
            }
        }
        if (player->m_301b) {
            CBitW50 bs;
            int x;
            x = (unsigned short)params[1];
            bs.Write((char *)&x, 16, 1);
            x = player->m_2fea;
            bs.Write((char *)&x, 32, 1);
            x = player->m_2fee;
            bs.Write((char *)&x, 32, 1);
            g_004FC438->Send00493A40(g_sz004BE8BC, &bs,
                                     (unsigned short)params[1], 2);
            g_004FC438->Send00493C10(g_sz004BE8BC, &bs,
                                     (unsigned short)params[1], 2);
            bs.Reset();
            bs.Write2((char *)&player->m_2fe9, 0x32);
            g_004FC438->Send00493C10(g_sz004BE4EC, &bs,
                                     (unsigned short)params[1], 2);
        }
        return 1;
    }
}

// 0x0047a8a0 TogglePlayerSpectating(playerid, toggle) --
// no pool-null check; spectate type/id cleared before the
// BitStream is constructed.
int Func0047A8A0(void *amx, int *params)
{
    // B20R11F: no pool local (obj 258 vs orig 260):
    // the pool local let VC CSE net->m_8 via the stack
    // and kill net plus the edi id temp; inline
    // net->m_8 in guard and getter keeps net in edx
    // for orig [edx+8] pool reload and edi push/pop.
    /* B20R22: plain (non-register) net (obj 261 vs
       orig 260, +1). Net has carried a register hint
       since R11F through every polarity/volatile/
       pool-local/idx change (R12-R21); it is only
       dereferenced for the pool guard and the
       volatile-m_8 getter, with no intervening call,
       so orig can hold it in caller-saved edx. The
       hint forces a callee-saved claim and its extra
       encoding byte; plain net (the lever R21 used
       on idx here and on net in the SpectateVehicle
       sibling) should shed exactly that byte while
       pool/idx/player claims stay untouched. */
    CNetW50 *net = g_004FC438;
    /* B20R12: id local for GetPlayer, guard keeps the
       raw cast (matched SetPlayerSkin twin shape, not
       tried here -- prior axes were net/pool locals and
       scoping).  The distinct id expression stops VC
       reusing the guard's ax for the getter, forcing
       the orig movzx reload from the id slot (+1:
       obj 259 vs orig 260). */
    /* B20R21: plain (non-register) idx.  Obj 261 vs orig
       260 (+1); idx has been register since R12 through
       every later polarity/volatile/pool-local change,
       yet it dies at the m_30ad store before any call,
       so the hint only forces a callee-saved seat and
       its push/encoding shuffle.  Plain idx can stay in
       the caller-saved guard temp (net/player keep
       their register claims), shedding the extra byte
       while the R18 volatile-m_8 getter re-check and
       R20 pool local stay untouched. */
    /* B20R24: register unsigned short idx (size
       matches, diffs +0x7/+0x1c/+0x34 orig push edi /
       movzx vs obj jae at +0x34: bound jump sits where
       orig pushes edi for the slot index). Prior idx
       forms were int register (R12) then plain int
       (R21) with literal -1 store (R23); idx was never
       a narrow register claimant. A register ushort
       idx (the SetPlayerTeam sibling's edi seat in this
       file) should pull push edi/movzx edi,ax ahead of
       the m_24de4 test and reseat the early temps,
       same size. Semantics identical. */
    register unsigned short idx;
    /* B20R17: early-return guard polarity instead of
       the R12 comma-expression flat && guard (obj 263
       vs orig 260; prior axes net/pool locals, idx
       comma guard, volatile params[1] int/ushort,
       register player -- all on the nested-positive
       comma shape, which needs a test of the entry
       temp plus a jump over the return-0 tail).  The
       SetPlayerTeam sibling in this file uses exactly
       this jae/je fail-jump early-return shape with
       idx assigned only after the bound check; combined
       with the R14 volatile getter read (untried in
       this polarity) it should drop the comma guard's
       extra test/jump pair (-3) while the volatile
       read keeps the GetPlayer re-check. */
    /* B20R20: named pool local for the guard only
       (size matches, ndiff 4: orig mov ecx,[edx+8]
       at +0x1b where obj emits the frame sub --
       the pool load sinks past frame setup with
       only net claimed).  Prior pool-local tries
       predated the R18 volatile-m_8 getter, which
       now blocks the CSE that killed net/edi; a
       named pool claimant should pull the load
       ahead of the frame alloc as orig. */
    CPlayerPoolW50 *pool = net->m_8;
    /* B20R25: merge the two early-return guards into a
       single || fail test (obj 261 vs orig 260, need
       -1). Prior axes: nested-positive comma && (R12),
       separate early returns (R17), volatile reads,
       plain/register net/idx, pool local, literal -1
       store -- the two fail jumps were never merged
       into one condition in early-return polarity.
       Short-circuit keeps idx assigned only after the
       bound check passes, and one shared fail jump
       should shed the duplicate jump byte while the
       volatile-m_8 getter re-check stays. */
    /* B20R26: separate early-return guards with idx
       assigned BEFORE the bound check (obj 269 vs
       orig 260, +9; the R25 merged || comma guard
       inflated the function and crosses the SEH tail).
       Prior separate-guard forms (R17/R24) always
       assigned idx only after the bound test, leaving
       the jae where orig pushes edi/movzx edi,ax for
       the slot index (R24 diff note). Assigning the
       register ushort idx first seats it ahead of the
       bound jump as orig, and splitting the merged
       condition restores the R24 matched size while
       keeping plain net (R22) and the volatile-m_8
       getter re-check. Semantics identical. */
    idx = (unsigned short)params[1];
    if (idx >= 1000) {
        return 0;
    }
    if (!pool->m_24de4[idx]) {
        return 0;
    }
    {
        /* B20R14: volatile params[1] read for GetPlayer
           only (prior axes: net/pool locals, scoping,
           R12 int idx comma guard which dropped to
           obj 251 vs orig 260).  The inline guard proves
           the plain params[1] cast <1000, so VC deletes
           orig getter re-check (~-9); the volatile load
           is unprovable, restoring cmp/jb/xor/jmp while
           replacing the existing reload byte-for-byte. */
        /* B20R15: narrow the volatile read to unsigned
           short (prior axes: net/pool locals, scoping,
           idx comma guard, R14 int-volatile read which
           overshot to obj 263 vs orig 260).  The int
           load leaves the getter a movzx eax,ax to
           zero-extend for the m_25d84 index; a volatile
           ushort load is already zero-extended, deleting
           exactly those 3 bytes while keeping the
           unprovable value that preserves the getter
           re-check and the SEH-tail alignment. */
        /* B20R16: register player (obj 263 vs orig 260;
           prior axes net/pool locals, idx comma guard,
           volatile params[1] int then ushort -- R15
           narrowing inert at 263).  A register hint on
           the getter result (cf. SetPlayerSkin sibling
           above) should seat player in the callee-saved
           register orig already pushes for idx, letting
           VC drop the extra mov/reload pair (+3) around
           the m_30ad/m_30ac stores and bs construction
           instead of homing player through a caller-saved
           copy.  Semantics unchanged. */
        /* B20R18: volatile read of the m_8 pool field
           for GetPlayer (obj 255 vs orig 260, need +5;
           prior axes net/pool locals, idx comma guard,
           volatile params[1] int/ushort, register
           player, R17 early-return polarity which
           dropped 263 -> 255).  The plain net->m_8
           getter lets VC CSE the pool pointer loaded
           for the m_24de4 guard and reuse it, deleting
           orig pool reload before the getter; a
           volatile field read is an observable access
           that cannot CSE with the guard load, forcing
           the mov reg,[edx+8] reload pair (and its
           dying-temp shuffle) back while keeping the
           R17 early-return guard and volatile params
           re-check.  Cf. SetPlayerSkin sibling R17
           volatile-m_8 lever in this file, untried
           here.  Semantics identical. */
        /* B20R27: plain (non-register) player (obj 261
           vs orig 260, need -1). Player has carried a
           register hint since R16 through every guard/
           idx/net/pool change, yet it is born in the
           getter and dies at the m_30ad/m_30ac stores
           with no intervening call, so the hint only
           forces a callee-saved seat and its extra
           encoding byte. Plain player can stay in the
           caller-saved getter result register, shedding
           that byte; volatile getter re-check, plain
           net, register idx and pool local untouched. */
        CPlayerW50 *player =
            (*(CPlayerPoolW50 *volatile *)&net->m_8)->GetPlayer(
                *(unsigned short volatile *)&params[1]);
        /* B20R23: store literal -1, end idx live range
           at the guard (obj 261 vs orig 260, +1). Prior
           axes: plain/register net and idx, polarity,
           volatile reads, pool local, register player --
           idx was always reused as the -1 carrier, keeping
           it live across GetPlayer and forcing its seat/
           reload encoding. A literal -1 store (or/inc
           encoding in orig) lets idx die at m_24de4 test,
           shedding the extra byte; semantics identical. */
        /* B20R28: store spectate type 0 before id -1
           (obj 261 vs orig 260, need -1). Prior axes:
           guard polarity, volatile reads, plain/register
           net/idx/player, pool local, literal -1 -- the
           two field stores were always id-then-type.
           Zeroing m_30ac first leaves a zeroed register
           VC can dec to -1 for m_30ad, shedding the
           extra byte of the separate -1 materialisation;
           semantics identical. */
        player->m_30ac = 0;
        player->m_30ad = -1;
        /* B20R29: frame-layout swap, x declared before bs
           (obj 261 vs orig 260, need -1). Prior axes were
           guard polarity, volatile reads, register/plain
           net/idx/player and store order; the bs/x frame
           seats were never swapped here. VC allocates in
           reverse declaration order, so x-first reseats x
           against the 0x114-byte bs and can shorten the
           Write lea disp encoding by one byte. */
        int x;
        CBitW50 bs;
        x = params[2];
        bs.Write((char *)&x, 32, 1);
        g_004FC438->Send00493C10(g_sz004BE8C0, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047a9b0 PlayerSpectateVehicle(playerid, vehicleid,
// mode) -- vehicle existence is the m_2014 array, the
// vehicle object itself comes from Get (m_3f54 re-check);
// player is teleported to the vehicle pos, state 9.
int Func0047A9B0(void *amx, int *params)
{
    // B20R11F: matched SetVehicleParamsForPlayer shape
    // (0x0047c5d0) -- player-pool local forces orig
    // mov edx,ds:g before the SEH pushes with g an
    // unnamed CSE temp, nested vehicle-pool local for
    // orig esi=[edx+0xc] in the cmp cx,7d0 gap, player
    // via inline g->m_8 for orig edx=[edx+8] reload,
    // volatile vehicle getter + unscoped bs for the
    // fresh ds:g reloads at Get/Send (+5 vs 409).
    /* B20R16: volatile read of g itself for the pool
       init (orig mov edx,ds:g at +0x6 before the SEH
       pushes; obj sinks push -1 there, plain pool local
       B20R11F / inline e guard B20R14 / register mode
       B20R15 never made the g load observable).  A
       volatile load cannot sink past the SEH setup, so
       it should seat in edx ahead of the pushes while
       replacing the existing load byte-for-byte. */
    /* B20R17: register pool local, plain g read
       (obj 420 vs orig 414).  The R16 volatile g
       read cannot CSE with the later fresh-g loads
       at Get/Send, so it materialised as a duplicate
       6-byte mov reg,ds:g on top of the orig early
       load -- exactly the +6.  A register pool is a
       named claimant the allocator must seat at
       entry, which should pull the single plain
       mov edx,ds:g / mov ecx,[edx+8] ahead of the
       SEH pushes as orig, with no second load.
       Prior axes: plain pool local (load sank past
       SEH setup), volatile g (duplicate load),
       inline e guard, register mode/veh -- a
       register hint on pool itself is untried. */
    /* B20R18: register net local feeding both pool
       loads (obj size now matches but +0x6 orig
       mov edx,ds:g before the SEH pushes vs obj
       push -1: the R17 register pool load still
       sank past SEH setup, R16 volatile g duplicated
       the load +6).  Net is a two-use claimant
       (m_8 pool, then m_c vpool as orig esi=[edx+0xc])
       dying at vpool, so its single plain load must
       seat in edx at entry ahead of the pushes with
       no CSE into the fresh-g GetPlayer/Get/Send
       reloads (the early plain-net overshoot kept net
       live to Send).  Prior axes: plain/register pool,
       volatile g, inline e guard, register mode/veh. */
    /* B20R21: plain (non-register) net, register vpool
       kept.  Size matches; first diffs are orig push
       ebx/inc ebx (+0x24/+0x2e) vs obj push ebp/inc ebp,
       i.e. one early claimant seats ebp instead of ebx.
       Net dies at the vpool load and orig holds it in
       edx, but its R18 register hint makes it a
       callee-saved claimant ahead of e/mode; R20 only
       added register vpool on top of register net.
       Plain net (untried as a two-use local) should
       stay caller-saved edx, freeing ebx for the
       orig temp with no size change. */
    /* B20R23: declare register e FIRST, before net/
       pool/vpool (size matches; orig push/inc ebx at
       +0x24/+0x2e vs obj push/inc ebp, push edi vs 8b
       at +0x35). Prior axes were register/plain hints
       on net/pool/vpool/player/mode/veh, never e's
       declaration position: e is declared late inside
       the guard, so earlier claimants take ebx/edi and
       e seats ebp. Declaring e first makes it the
       earliest callee-saved claimant (orig ebx seat)
       with no size change; assignment/test unchanged. */
    /* B20R25: plain (non-register) e. Size matches;
       orig push/inc ebx at +0x24/+0x2e and push edi at
       +0x35 vs obj push/inc ebp and a mov at +0x35.
       Prior axes: e declared first (R23), vpool before
       pool (R24), register/plain net, register pool/
       vpool/player/mode/veh -- but e itself has carried
       a register hint since the R14 inline guard. e is
       assigned and tested in the vehicle guard and dies
       there, so the hint only makes it an early
       callee-saved claimant that pushes the -1 temp
       into ebp; plain e can stay in the caller-saved
       guard temp, freeing ebx/edi for orig's seats
       with no size change. Semantics identical. */
    void *e;
    CNetW50 *net = g_004FC438;
    /* B20R24: vpool declared/initialised BEFORE pool
       (size matches; orig push/inc ebx +0x24/+0x2e and
       push edi +0x35 vs obj push/inc ebp, mov at +0x35
       -- early claimant seating, even after R23 e-first).
       Prior axes were register/plain hints on net/pool/
       vpool/e/player/mode and e's declaration position,
       never the pool-vs-vpool init order: pool=m_8 was
       always loaded first. Loading vpool=m_c first (orig
       esi=[edx+0xc] early) makes vpool the first pool
       claimant and shifts e/player seats toward orig
       ebx/edi, same size. Semantics identical. */
    /* B20R26: plain (non-register) vpool. Size matches;
       orig push/inc ebx at +0x24/+0x2e and push edi at
       +0x35 vs obj push/inc ebp and a mov. Every other
       early local is already plain (net R21, pool, e
       R25), leaving register vpool (added R20, kept
       through R21-R25) as the sole early callee-saved
       claimant: it takes ebx, pushing orig's -1 temp
       into ebp. Vpool dies at the vehicle slot guard
       with no intervening call, so plain vpool can
       stay in caller-saved esi (orig esi=[edx+0xc]),
       freeing ebx for the -1 temp and edi for the
       next claimant, same size. Semantics identical. */
    CVehiclePoolW50 *vpool = net->m_c;
    CPlayerPoolW50 *pool = net->m_8;
    if (pool->GetSlotState((unsigned short)params[1])) {
        /* B20R14: inline vehicle slot guard with a single
           dying register entry temp (prior axes: pool/
           vpool locals, volatile vehicle getter, vid
           local removal).  Accessor form keeps entry in
           a caller-saved reg; orig -2 is one push/pop
           pair around the slot test (cf. Team inline
           guard), so only e is register, index stays
           the raw cast to avoid a second pair (+4). */
        if ((unsigned short)params[2] < 2000 &&
            (e = vpool->m_2014[(unsigned short)params[2]])) {
            /* B20R22: register hint on player (size
               matches; diffs are orig push/inc ebx vs
               obj push/inc ebp at +0x24/+0x2e and the
               +0x35 push edi vs 8b). Prior hints were
               net (R18/R21 plain), pool (R17), vpool
               (R20), e, veh, mode -- player itself was
               never claimed, yet it lives across the
               three Method calls so the allocator seats
               it late in ebp. A register player is an
               early callee-saved claimant in declaration
               order and should shift the seat chain to
               orig ebx/edi with no size change. */
            register CPlayerW50 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            // B20R13: no vid local (R12 vid cost 2: obj
            // 412 to 410); orig reloads params[2] at the
            // m_30ad store, the Get cmp and the Write.
            /* B20R28: register vid claimant born before
               the Method calls and consumed at the
               16-bit Write (obj 412 vs orig 414, need
               +2 = one push/pop pair). The old R12 vid
               died at the m_30ad store; extending it
               across three Method calls plus bs
               construction (cf. AB50 tid R27) forces a
               callee-saved seat, while x=vid replaces
               the params[2] reload. Semantics same. */
            register unsigned short vid =
                (unsigned short)params[2];
            player->m_30ad = vid;
            player->m_30ac = 2;
            register CVehicleW50 *veh =
                (*(CNetW50 *volatile *)&g_004FC438)->m_c->Get(params[2]);
            /* B20R29: cache vehicle pos fields in register
               locals before the first Method call, consumed
               by both teleports (obj 408 vs orig 414, need
               +6). Prior axes were pool/vpool/net/e/vid/pid/
               mode claimants and guard shape; veh fields were
               always reloaded through veh->m_3c/40/44 at each
               call. Field-value locals live across
               Method00486620 must take callee-saved seats or
               stack homes with reloads, adding the missing
               bytes; loads replace the first call's field
               loads one-for-one. Semantics identical. */
            register int px = veh->m_3c;
            register int py = veh->m_40;
            register int pz = veh->m_44;
            player->Method00486620(px, py, pz, 1);
            player->Method00483EE0(px, py, pz);
            player->Method00483630(9);
            CBitW50 bs;
            int x;
            CByteW50 b;
            /* B20R15: named register mode temp loaded
               before the 16-bit Write and consumed after
               it (prior axes: pool/vpool locals, volatile
               vehicle getter, vid removal, inline e guard
               which gained +2 of the needed +4).  Mode
               live across the Write call seats in a
               callee-saved byte register, adding the
               remaining dying push/pop pair (+2: obj 412
               vs orig 414); its params[3] load replaces
               the later b.m_0 load one-for-one. */
            /* B20R27: named register pid temp live
               across both Writes to the Send (size
               matches; orig push/inc ebx +0x24/+0x2e
               and push edi +0x35 vs obj push/inc ebp
               and a mov -- one callee-saved claimant
               short, -1 temp seated in ebp). Prior
               claimants net/pool/vpool/e/player/veh/
               mode were hinted/plained/reordered, but
               params[1] was always reloaded raw at the
               Send. A pid claimant born before the
               Writes and consumed after them must seat
               callee-saved (edi push), shifting the -1
               temp to ebx; its load replaces the Send
               xor/mov16 reload, net size unchanged. */
            register unsigned short pid =
                (unsigned short)params[1];
            register unsigned char mode =
                (unsigned char)params[3];
            x = vid;
            bs.Write((char *)&x, 16, 1);
            b.m_0 = mode;
            bs.Write((char *)&b, 8, 1);
            g_004FC438->Send00493C10(g_sz004BE8C4, &bs,
                                     pid, 2);
            return 1;
        }
    }
    return 0;
}

// 0x0047ab50 PlayerSpectatePlayer(playerid, targetid,
// mode) -- target must be connected (m_24de4); player is
// teleported to the target pos, state 9.
int Func0047AB50(void *amx, int *params)
{
    // B20R11F: pool local only (no net local), nested-
    // positive guards -- orig keeps pool in ecx through
    // both slot checks and GetPlayer (slot temps
    // edx/edi), net temp in esi overwritten by target;
    // volatile target getter and unscoped bs restore
    // orig fresh mov edx/ecx,ds:g reloads at target
    // GetPlayer and Send, fail epilogue at end (+4
    // vs 422).
    /* B20R24: register hint on pool (obj 424 vs orig
       426, need +2 = one push/pop pair). Prior axes:
       pool local itself, volatile target getter, nested
       guard, register e/idx/player/target/mode (R21-R23
       all inert at 424) -- pool was never claimed, yet
       it lives through both slot guards and GetPlayer
       (orig ecx through both checks), so a register
       pool should add exactly its push/pop pair.
       Semantics identical. */
    /* B20R25: named register net local feeding the
       pool load (obj 424 vs orig 426, need +2 = one
       push/pop pair). Prior axes: pool local, volatile
       target getter, nested/inline target guard, and
       register hints on pool/player/target/mode/e/idx
       (R21-R24, all inert at 424) -- net was never a
       named local here, yet orig holds the net temp
       in esi before target overwrites it. A register
       net claimant seated at entry should add exactly
       its push/pop pair; pool/player/target shapes
       untouched. Semantics identical. */
    register CNetW50 *net = g_004FC438;
    register CPlayerPoolW50 *pool = net->m_8;
    if (pool->GetSlotState((unsigned short)params[1])) {
        /* B20R12: inline the target slot guard with
           dying register temps (SetPlayerTeam shape in
           this file, not tried here -- prior axes were
           pool local, volatile getter, bs scoping).
           Orig keeps a callee-saved slot temp (edi) for
           the target check; the forceinline accessor
           keeps idx/entry caller-saved and drops the
           push/pop pairs (-4: obj 422 vs orig 426).
           e declared before idx so e/idx seat ebx/edi;
           bound check stays on the ax cast first, and
           the target getter still re-checks raw
           params[2]. */
        /* B20R20: nested-positive target guard with
           assignment-in-condition, merging both fail
           paths into the single outer return 0
           (obj 442 vs orig 426, +16; prior axes pool
           local, volatile getter, bs scoping, R12
           inline early-return guard).  The two early
           return-0s each emit their own fail jump/
           epilogue tail; orig has one fail epilogue
           at the end, so the && form should shed
           the duplicate tails while keeping the
           dying e/idx register temps. */
        /* B20R29: plain (non-register) e (obj 428 vs orig
           426, need -2 = one push/pop pair). E has carried
           a register hint since R12 through every net/pool/
           player/target/mode/tid/idx change, yet it is
           assigned and tested in the target slot guard and
           dies there with no intervening call, so the hint
           only forces a callee-saved seat. Plain e can stay
           in the caller-saved guard temp (cf. plain-e lever
           in SpectateVehicle sibling R25), shedding the pair
           while idx/player/target claims stay untouched. */
        void *e;
        /* B20R28: plain (non-register) idx (obj 428 vs
           orig 426, need -2). Idx has been a register
           claimant since R12 through every net/pool/
           player/target/mode/tid change, yet it dies
           at the m_24de4 guard test before any call,
           so its hint only forces the callee-saved
           push/pop seat. Plain idx can stay in the
           caller-saved guard temp (e keeps its claim),
           shedding exactly that pair; semantics same. */
        unsigned short idx;
        if ((unsigned short)params[2] < 1000 &&
            (e = pool->m_24de4[idx =
                 (unsigned short)params[2]])) {
        /* B20R23: register hint on player (obj 424 vs
           orig 426, need +2 = one push/pop pair). Prior
           axes: pool local, volatile target getter,
           nested guard, register e/idx/target/mode --
           player itself never claimed here, yet it lives
           across all three Method calls and the Writes,
           so orig seats it callee-saved with push/pop.
           Register player should add exactly that pair
           (cf. register-player lever in siblings). */
        register CPlayerW50 *player = pool->GetPlayer(params[1]);
        /* B20R26: named register target-id temp live
           across the Method calls to the 16-bit Write
           (obj 424 vs orig 426, need +2 = one push/pop
           pair). Prior axes: register hints on net/
           pool/e/idx/player/target/mode (all inert),
           guard polarity, volatile target getter --
           params[2] was always reloaded raw at the
           m_30ad store and again for x. A tid claimant
           born here and consumed after three Method
           calls plus the Write must seat callee-saved
           with its push/pop pair (cf. vid local adding
           +2 in the SpectateVehicle sibling, R12/R13),
           replacing both reloads. Semantics identical. */
        register unsigned short tid =
            (unsigned short)params[2];
        player->m_30ad = tid;
        player->m_30ac = 1;
        /* B20R22: register hint on target (obj 424 vs
           orig 426, need +2 = one push/pop pair).
           Prior axes: pool local, volatile target
           getter, bs scoping, inline/nested target
           guard (R12/R20), register mode (R21, gained
           +2). Target itself was never claimed, yet
           it is re-read after the Method00486620 call
           for the second teleport, so orig seats it
           callee-saved (esi, overwriting the net temp)
           with its push/pop; a register target should
           add exactly that pair. Player/pool/mode
           shapes untouched. */
        register CPlayerW50 *target =
            (*(CNetW50 *volatile *)&g_004FC438)->m_8->GetPlayer(params[2]);
        player->Method00486620(target->m_2cfd, target->m_2d01,
                               target->m_2d05, 1);
        player->Method00483EE0(target->m_2cfd, target->m_2d01,
                               target->m_2d05);
        player->Method00483630(9);
        CBitW50 bs;
        int x;
        CByteW50 b;
        /* B20R21: named register mode temp loaded before
           the 16-bit Write, consumed after it (obj 422
           vs orig 426, need +4; prior axes pool local,
           volatile target getter, bs scoping, inline/
           nested target guard -- mode was always a raw
           params[3] reload after the Write).  Mode live
           across the Write call seats in a callee-saved
           byte register, adding its push/pop pair and
           load/store shuffle, exactly the lever that
           gained bytes in the PlayerSpectateVehicle
           sibling (R15) in this file. */
        register unsigned char mode =
            (unsigned char)params[3];
        /* B20R27: consume the R26 tid temp at the
           16-bit Write instead of reloading params[2]
           (obj 424 vs orig 426, need +2). R26 tid was
           inert because it died at the m_30ad store
           before any call, so VC folded it into the
           guard temp with no seat. Feeding x from tid
           extends its live range across the three
           Method calls and bs construction, forcing
           the callee-saved push/pop pair (+2) orig
           has; the x store replaces the params reload
           one-for-one. Semantics identical. */
        x = tid;
        bs.Write((char *)&x, 16, 1);
        b.m_0 = mode;
        bs.Write((char *)&b, 8, 1);
        g_004FC438->Send00493C10(g_sz004BE8C8, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
        }
    }
    return 0;
}

// 0x0047ad00 SetPlayerTeam(playerid, teamid) -- team byte
// stored, then broadcast to all except 0xffff (0x00493960).
int Func0047AD00(void *amx, int *params)
{
    // B20R11: unscoped net/pool/player/bs (scoped-block
    // form stayed -5: net rematerialized from stack at
    // Send, dying ebx/edi slot temps dropped).  Net
    // local first for orig edx=ds:g before SEH pushes,
    // pool=[edx+8] in ecx retained through guard and
    // GetPlayer; net dead after pool init so Send
    // reloads mov ecx,ds:g as orig.
    CNetW50 *net = g_004FC438;
    CPlayerPoolW50 *pool = net->m_8;
    if (!pool) {
        return 0;
    }
    // B20R11F: inline the slot guard with dying register
    // temps (obj 284 vs orig 289): orig cmp ax,1000/jae
    // fail, then push ebx/push edi, movzx edi,ax,
    // mov ebx,[ecx+edi*4+0x24de4], pop edi, test ebx,
    // pop ebx, je fail -- the GetSlotState form kept the
    // index/entry in caller-saved regs and dropped the
    // push/pop pair (-4) plus a byte.  e declared before
    // idx so e seats in ebx and idx in edi; bound check
    // stays on the ax cast before the pushes, and
    // GetPlayer still re-checks ax from raw params[1].
    {
        register void *e;
        if ((unsigned short)params[1] >= 1000) {
            return 0;
        }
        register unsigned short idx =
            (unsigned short)params[1];
        e = pool->m_24de4[idx];
        if (!e) {
            return 0;
        }
    }
    /* B20R14: named register id local declared after
       the guard, feeding GetPlayer only (prior axes:
       net/pool scoping, inline dying e/idx guard).
       Guard idx dies at the test; orig -4 is the id
       reload (movzx from params) plus its callee-saved
       push/pop seating before the getter re-check,
       which the raw params[1] form lets VC fold into
       the guard's ax.  Distinct id local forces the
       reload/seating without touching guard shape. */
    /* B20R15: volatile ushort read feeding the R14 id
       local (prior axes: net/pool scoping, inline dying
       e/idx guard, plain id local which gained only +1:
       obj 285 vs orig 289).  The plain cast lets VC fold
       id into the guard's surviving ax, dropping orig
       params reload; a volatile load cannot be folded,
       forcing the movzx reload from params memory plus
       id's callee-saved seating (+4) without touching
       guard shape or the getter re-check. */
    /* B20R16: widen id to register unsigned int
       (plain ushort R14 obj 285, volatile ushort R15
       overshot to 297 vs orig 289).  A 32-bit zero-
       extended id cannot fold into guard's surviving
       ax the way plain ushort did, forcing orig movzx
       reload from params plus callee-saved seating
       (+4), but without volatile load's extra frame/
       reload cost (+12).  GetPlayer truncates to
       ushort as before; guard shape untouched. */
    /* B20R17: volatile ushort read fed directly to
       GetPlayer, id local dropped (prior: register ushort
       id B20R14 obj 285, volatile read via id local B20R15
       obj 297, register unsigned int id B20R16 obj 298 vs
       orig 289).  The id local's callee-saved seating and
       widening cost ~+9..13; a direct volatile getter read
       (the SetPlayerSkin/TogglePlayerSpectating sibling
       shape in this file) keeps the unprovable value that
       preserves orig GetPlayer cmp/jb/xor/jmp re-check and
       the params reload, without the id seat/push-pop. */
    /* B20R18: union-alias ushort view of params for the
       getter id (prior: plain id local B20R14 obj 285,
       volatile read via id B20R15 / direct B20R17 obj
       297 vs orig 289 -- volatile costs +12, need only
       +4 over plain).  Reading the id as
       ((unsigned short *)params)[2] is a different-typed
       lvalue from the guard's (unsigned short)params[1],
       so VC7.1 alias analysis cannot prove it equals the
       guard-proven ax: the movzx reload from params+4
       and the GetPlayer cmp/jb/xor/jmp re-check return
       with orig encoding, but without the volatile
       load's frame/reload overhead that overshot +8. */
    /* B20R24: register ushort id local fed by the
       R18 union-alias read, and team temp dropped
       (obj 310 vs orig 289; every team temp form
       R20-R23 exploded +18..25 over the 285 no-team
       baseline, so b.m_0 returns to the direct
       params[2] reload). Need +4 over baseline:
       plain-cast id local (R14) gained only +1 by
       folding into guard ax, union-alias direct
       getter (R18) stayed 285 with no seat -- the
       combination was never tried. A register id
       whose value VC cannot prove equals guard ax
       must materialise the params reload plus its
       callee-saved push/pop seat before the getter
       re-check. Semantics identical. */
    /* B20R27: plain (non-register) union-alias id
       (obj 291 vs orig 289, need -2; R26 volatile-m_8
       getter overshot +6 from the 285 baseline). Id
       has been a register claimant in every form
       (R14/R16/R24), yet it dies at the GetPlayer
       call, so its callee-saved push/pop seat is pure
       overhead now that the volatile-m_8 reload
       supplies the getter bytes. Plain id keeps the
       union-alias distinct expression (re-check and
       params reload preserved) while shedding the
       seat pair. Semantics identical. */
    unsigned short id =
        ((unsigned short *)params)[2];
    /* B20R25: register hint on player (obj 285 vs
       orig 289, need +4). Prior axes were all id forms
       (R14-R18/R24, inert at 285) and team temps
       (R20-R23, exploding +18..25) -- player itself
       was never claimed in this function, unlike the
       Skin/Toggle/Spectate siblings. Player is born in
       the GetPlayer result and consumed by the m_2fe9
       store before bs construction, so a register
       claimant should add its callee-saved push/pop
       seat plus the getter-result reload shuffle
       without touching guard/id/team shapes. */
    /* B20R26: volatile read of the m_8 pool field for
       GetPlayer (obj 285 vs orig 289, need +4). Prior
       axes: every id form (plain/volatile/widened/
       union-alias R14-R18/R24, inert at 285), team
       temps (R20-R23, exploding), register player
       (R25) -- the getter always went through the
       pool local, letting VC CSE the guard's pool
       value and drop orig's pool reload before the
       getter re-check. A volatile field read cannot
       CSE with the guard load, forcing the reload
       pair back (cf. Toggle R18 / Skin R17 volatile-
       m_8 lever in this file, untried here).
       Semantics identical. */
    CPlayerW50 *player =
        (*(CPlayerPoolW50 *volatile *)&net->m_8)->GetPlayer(id);
    /* B20R20: named register team temp feeding both
       the m_2fe9 store and the later b.m_0 write
       (obj 285 vs orig 289, need +4; prior axes
       were all id/guard forms).  Team live across
       the 16-bit Write call seats in a callee-saved
       byte register, adding its push/pop pair and
       reloads, replacing the two params[2] loads. */
    /* B20R21: plain int team temp instead of the R20
       register unsigned char (obj 307 vs orig 289,
       +18 -- the register byte seat across the Write
       exploded into callee-saved shuffles; baseline
       without any team temp was 285, need +4).  A
       plain dword local homes on the stack across the
       16-bit Write and reloads its low byte for both
       stores, adding only the frame store/reload
       bytes orig has, with no register claim.  Prior
       axes were id/guard forms plus register team;
       a widened plain temp is untried. */
    /* B20R22: team temp declared AFTER bs/x/b
       (obj 307 vs orig 289, +18; no-team baseline
       was 285). R20 register-uchar and R21 plain-int
       team both exploded to 307, so the cost is not
       the temp's type/hint but its declaration
       position: declared before bs, it shifts the
       proven bs/x/b frame seats (reverse-order
       allocation) and the SEH/frame layout with
       them. Storing m_2fe9 from params[2] directly
       (as pre-R20) and declaring team after bs/x/b
       restores those seats while team still lives
       across the 16-bit Write for b.m_0. Prior axes
       were id/guard forms and team type/hint, never
       team declaration placement. */
    player->m_2fe9 = (unsigned char)params[2];
    CBitW50 bs;
    int x;
    CByteW50 b;
    /* B20R23: plain unsigned char team after bs/x/b
       (obj 310 vs orig 289; no-team baseline 285).
       Prior team forms: register uchar before bs (R20)
       and plain int before/after bs (R21/R22), all
       exploding +18..25 -- the dword temp homes in a
       frame slot that shifts bs/x/b seats and SEH
       layout. A plain byte temp declared after bs/x/b
       (combination never tried) can seat in a byte
       register/stack byte across the 16-bit Write
       without moving frame seats, aiming at orig's
       +4 over baseline instead of the int explosion. */
    /* B20R28: consume the union-alias id temp at the
       16-bit Write instead of reloading params[1]
       (obj 291 vs orig 289, need -2). Prior axes: id
       type/hint/feed forms, volatile-m_8 getter,
       register player, team temps -- id always died
       at GetPlayer and x always reloaded params[1]
       (xor+mov16). Feeding x from the already-
       materialised ushort id replaces that reload
       with a plain move, shedding 2 bytes; id holds
       exactly (unsigned short)params[1]. */
    /* B20R30: restore the params[1] reload for x and
       drop the register hint on player together
       (obj 313 vs orig 289). x=id (R28) extended id's
       live range across the bs ctor and exploded
       291->313; restoring the xor+mov16 reload returns
       to the 291 baseline (plain union id + volatile
       m_8 getter + register player). Plain player was
       never combined with that baseline: player dies
       at the m_2fe9 store before bs construction, so
       shedding its callee-saved push/pop seat gives
       the -2 to 289. Semantics identical. */
    x = (unsigned short)params[1];
    bs.Write((char *)&x, 16, 1);
    b.m_0 = (unsigned char)params[2];
    bs.Write((char *)&b, 8, 1);
    g_004FC438->Send00493960(g_sz004BE8CC, &bs, 0xffff, 2);
    return 1;
}
