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
    /* B20R31: orig-asm reconstruction. Orig: pool in ecx
       tested before esi/edi pushes; guard cmp ax,1000/jae,
       movzx edx,ax, slot in esi; GetPlayer re-checks the
       SAME ax (cmp ax,1000/jb/xor esi/jmp/movzx eax,ax)
       through the retained pool ecx -- no params reload,
       no g/m_8 reload, so the volatile params/m_8 getter
       reads are dropped and the getter takes raw params[1]
       via the pool local (accessor guard preserves the
       re-check, cf. matched w04 GetPlayerTeam). Skin in
       ebx (push ebx after custom-global test, pop ebx
       before spawned je), mapping result r in eax stored
       straight to m_2fea: plain skin/r/player, no register
       hints. Stores m_2fea then m_2fee; bs then x (x at
       bs-4), Write x=(ushort)params[1]/m_2fea/m_2fee,
       SendA40, SendC10, Reset, Write2 &m_2fe9 0x32,
       SendC10, each send id reloaded xor/mov16. */
    CPlayerPoolW50 *pool = g_004FC438->m_8;
    if (!pool) {
        return 0;
    }
    if (pool->GetSlotState((unsigned short)params[1])) {
        CPlayerW50 *player = pool->GetPlayer(params[1]);
        {
            int skin = params[2];
            int r;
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
    return 0;
}

// 0x0047a8a0 TogglePlayerSpectating(playerid, toggle) --
// no pool-null check; spectate type/id cleared before the
// BitStream is constructed.
int Func0047A8A0(void *amx, int *params)
{
    /* B20R31: orig-asm reconstruction. Orig: net in edx
       loaded before SEH pushes, pool ecx=[edx+8] before
       sub esp,0x118, params esi, cmp ax,1000, push edi,
       jae fail, movzx edi,ax slot test; GetPlayer
       re-checks same ax with pool reload ecx=[edx+8]
       (net retained, no params/volatile reload); then
       or edi,-1 (idx reg reused as -1), store m_30ad
       FIRST then byte m_30ac=0, bs ctor, x=params[2]
       dword Write32 (x at bs-4: bs declared before x),
       Send id xor eax/mov ax reload. Hence: net local,
       accessor guard + raw-params getter both via
       net->m_8, id-then-type stores, bs,x order; all
       idx/pool/volatile/register cache forms dropped. */
    CNetW50 *net = g_004FC438;
    if (net->m_8->GetSlotState((unsigned short)params[1])) {
        CPlayerW50 *player = net->m_8->GetPlayer(params[1]);
        player->m_30ad = -1;
        player->m_30ac = 0;
        CBitW50 bs;
        int x;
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
    /* B20R31: orig-asm reconstruction. Orig frame
       sub esp,0x11c = bs+x+b only (obj 0x124 from cached
       px/py/pz homes); pushes ebx/esi/edi only. Net edx
       before SEH, pool ecx, params ebx; player guard
       cmp ax,1000/jae slot via movzx esi,ax; vehicle
       guard cmp cx,2000 with vpool esi=[edx+0xc] loaded
       in the gap, slot edi; GetPlayer re-checks same ax
       via edx=[edx+8]; m_30ad from movzx reload of
       params[2] word, m_30ac=2; vehicle Get re-checks
       ax=params[2] via fresh g (edx=ds:g, ecx=[edx+0xc]);
       pos fields veh+0x3c/40/44 reloaded for BOTH
       teleports (no px/py/pz cache), state 9; bs,x,b
       (b at bs-8, x at bs-4); Write16 x=xor/mov cx
       params[2] reload, Write8 byte params[3] reload,
       Send id xor/mov dx params[1] reload (no vid/pid/
       mode caches). Accessor guards + raw-params
       getters via net, fresh-g vehicle getter. */
    CNetW50 *net = g_004FC438;
    if (net->m_8->GetSlotState((unsigned short)params[1])) {
        if (net->m_c->GetSlotState((unsigned short)params[2])) {
            CPlayerW50 *player = net->m_8->GetPlayer(params[1]);
            player->m_30ad = (unsigned short)params[2];
            player->m_30ac = 2;
            CVehicleW50 *veh = g_004FC438->m_c->Get(params[2]);
            player->Method00486620(veh->m_3c, veh->m_40,
                                   veh->m_44, 1);
            player->Method00483EE0(veh->m_3c, veh->m_40,
                                   veh->m_44);
            player->Method00483630(9);
            CBitW50 bs;
            int x;
            CByteW50 b;
            x = (unsigned short)params[2];
            bs.Write((char *)&x, 16, 1);
            b.m_0 = (unsigned char)params[3];
            bs.Write((char *)&b, 8, 1);
            g_004FC438->Send00493C10(g_sz004BE8C4, &bs,
                                     (unsigned short)params[1], 2);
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
    /* B20R31: orig-asm reconstruction. Orig frame
       sub esp,0x11c = bs+x+b only; pushes ebx/esi/edi.
       Params ebx, cmp ax,1000, net esi=ds:g, pool
       ecx=[esi+8] retained through BOTH guards and
       GetPlayer (no net local kept, no pool reload);
       target guard cmp dx,1000 slot edi; GetPlayer
       re-checks same ax via retained ecx, player edi;
       m_30ad from movzx params[2] reload, m_30ac=1;
       target getter re-checks ax=params[2] via fresh
       g (edx=ds:g, ecx=[edx+8]), target esi overwriting
       net temp; pos target+0x2cfd/2d01/2d05 reloaded
       for both teleports; state 9; bs,x,b; Write16
       x=xor/mov cx params[2], Write8 byte params[3],
       Send xor/mov dx params[1] -- no tid/mode/e/idx
       caches or register hints. Pool local + accessor
       guards + raw-params getters, fresh-g target. */
    CPlayerPoolW50 *pool = g_004FC438->m_8;
    if (pool->GetSlotState((unsigned short)params[1])) {
        if (pool->GetSlotState((unsigned short)params[2])) {
            CPlayerW50 *player = pool->GetPlayer(params[1]);
            player->m_30ad = (unsigned short)params[2];
            player->m_30ac = 1;
            CPlayerW50 *target =
                g_004FC438->m_8->GetPlayer(params[2]);
            player->Method00486620(target->m_2cfd,
                                   target->m_2d01,
                                   target->m_2d05, 1);
            player->Method00483EE0(target->m_2cfd,
                                   target->m_2d01,
                                   target->m_2d05);
            player->Method00483630(9);
            CBitW50 bs;
            int x;
            CByteW50 b;
            x = (unsigned short)params[2];
            bs.Write((char *)&x, 16, 1);
            b.m_0 = (unsigned char)params[3];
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
