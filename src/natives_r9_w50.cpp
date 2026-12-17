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
    /* B20R34: by-value Write overloads (matched w56
       form).  The int x temp + Write((char *)&x,16,1)
       form lets VC materialise x=(ushort)params[n] with
       movzx (4B) instead of orig xor reg,reg / mov
       reg16,[params+n] / dword store to the temp slot
       (10B vs 8B, -2 per 16-bit write: Skin delta is
       exactly -2 with one Write16, spectate deltas
       include it).  The ushort parameter home forces
       the xor+mov16 materialisation; uchar home forces
       mov al,[params+n] + byte store (orig), int home
       the dword load/store.  SetPlayerTeam below keeps
       the 3-arg form untouched. */
    __forceinline void Write(unsigned char v)
    {
        Write((char *)&v, 8, 1);
    }
    __forceinline void Write(unsigned short v)
    {
        Write((char *)&v, 16, 1);
    }
    __forceinline void Write(int v)
    {
        Write((char *)&v, 32, 1);
    }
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

/* B20R36: negative-form getter clones (asm evidence:
   orig GetPlayer/Get re-checks are cmp/jb over xor+jmp
   then movzx/load, e.g. Skin 0x47a717 cmp ax,1000 /
   72 04 jb / xor esi,esi / jmp / movzx eax,ax / load;
   CI obj flipped to 73 0c jae over the load with xor
   after, the positive-form block layout.  The >=
   early-return form lays xor fallthrough + jb to the
   load block, cf. matched w42 GetPlayerVelocity.
   Clones only; shared pool structs untouched.  (R35
   dose dropped untested for an unrelated patch error;
   re-applied cleanly.) */
struct CPlayerPoolW50Neg {
    char _pad[0x25d84];
    CPlayerW50 *m_25d84[1000];
    CPlayerW50 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CVehiclePoolW50Neg {
    char _pad[0x3f54];
    CVehicleW50 *m_3f54[2000];
    CVehicleW50 *Get(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_3f54[id];
    }
};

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
        /* B20R36: neg-form getter clone (see above). */
        CPlayerW50 *player =
            ((CPlayerPoolW50Neg *)pool)->GetPlayer(params[1]);
        {
            /* B20R32: register skin claimant (orig push ebx after g_004FC444 test, mov ebx,[edi+8], cmp ebx,0x4e20, push ebx for mapping call, stores from ebx, pop ebx before spawned je; R31 plain skin dropped the hint, obj -2 = push/pop ebx pair). */
            register int skin = params[2];
            int r;
            if (g_004FC444 && skin > 20000 &&
                (r = g_004FC444->Method00497120(skin)) != -1) {
                player->m_2fea = r;
                player->m_2fee = skin;
            } else {
                player->m_2fea = skin;
                /* B20R33: volatile zero store (orig imm32
                   store c7 86 ee2f0000 00000000; plain form
                   let VC xor a free reg + reg store, -2). */
                *(volatile int *)&player->m_2fee = 0;
            }
        }
        if (player->m_301b) {
            /* B20R85: bare scope block around bs/Writes/
               Send (asm push esi/mov esi,ds:g 8b35/mov
               ecx,[esi+8] pool, mov edx,ds:g 8b15 fresh,
               mov ecx,ds:g 8b0d Send; obj 425 vs orig 426
               = one a1 seat through register/volatile
               pid/tguard/tid/net/pool/tpool and R84
               Send-via-net). Scope-depth axis untried in
               this function: bs/Send claimants scoped one
               level deeper reseeds allocator order so the
               g loads take 8b35/8b15/8b0d seats as orig.
               Confirm: obj 426; refute: still 425.
               Semantics identical. */
            {
            /* B20R34: Write overloads (obj 493 vs orig
               495; the single Write16 movzx shortfall
               accounts for the whole -2). */
            CBitW50 bs;
            bs.Write((unsigned short)params[1]);
            bs.Write(player->m_2fea);
            bs.Write(player->m_2fee);
            g_004FC438->Send00493A40(g_sz004BE8BC, &bs,
                                     (unsigned short)params[1], 2);
            g_004FC438->Send00493C10(g_sz004BE8BC, &bs,
                                     (unsigned short)params[1], 2);
            bs.Reset();
            bs.Write2((char *)&player->m_2fe9, 0x32);
            g_004FC438->Send00493C10(g_sz004BE4EC, &bs,
                                     (unsigned short)params[1], 2);
            } /* R85 fix: bare-scope close (was misplaced in Func0047A9B0) */
        }
        return 1;
    }
    return 0;
}

// 0x0047a8a0 TogglePlayerSpectating(playerid, toggle) --
// no pool-null check; spectate type/id cleared before the
// BitStream is constructed.
int Func0047A8A0(void *amx, register int *params) /* B20R41: register params claimant (asm mov edx,ds:g 8b15 / mov ecx,[edx+8] pool / push esi / mov esi,params / mov ax,[esi+4] cmp ax,1000 / push edi idx; R40 single register net still obj -1, params was the only orig callee-saved claimant without a hint, cf. w59 R40 register net+params) */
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
    /* B20R33: register net (orig mov edx,ds:g 8b15 in
       prologue + pool reloads [edx+8]; plain net seated
       eax via a1 load, -1). */
    /* B20R36: pid born before net (asm evidence: orig
       mov edx,ds:g 8b15 at +6, mov ecx,[edx+8] before
       sub esp,0x118, params esi, cmp ax,1000; CI obj
       mov ecx,ds:g 8b0d and sub esp at +0x1b with no
       pool load before it -- net claimed ecx and the
       pool load sank.  Loading the playerid word first
       claims eax/ax so net takes edx and pool ecx,
       cf. matched w08 ids-first seating). */
    /* B20R38: pool declared before net (asm mov
       edx,ds:g 8b15 / mov ecx,[edx+8] before sub
       esp,0x118; CI obj mov ecx,ds:g 8b0d with sub
       esp at +0x1b and the pool load sunk -- net won
       the ecx claim despite pid-first. Declaration
       order is claim order, cf. w59 pool-first: pool
       claims ecx, net takes edx; eager pool=net->m_8
       anchors the load pre-frame, guard via pool,
       getter reloads [edx+8] below). */
    /* B20R39: register pool+net, pool assigned from
       (net=g)->m_8, pid last (asm mov edx,ds:g 8b15 /
       mov ecx,[edx+8] before sub esp,0x118, ax guard
       after params esi; CI obj mov ecx,ds:g 8b0d, sub
       esp at +0x1b, pool load sunk -- uninit pool decl
       gave no claim. Register pool first claims ecx
       as guard this, net second edx retained for
       [edx+8] getter reload, pid eax/ax). */
    /* B20R40: single register net, no pool local (asm
       mov edx,ds:g 8b15 before SEH pushes, mov
       ecx,[edx+8] pool before sub esp,0x118, guard
       e clobbers ecx, getter reloads ecx=[edx+8] in
       cmp/jb gap; R36 pid-first and R38/R39 pool-first
       both seated net ecx 8b0d with pool load sunk
       past sub esp at +0x1b, byte-identical inert.
       Net declared/assigned first claims edx, pool
       is a pure CSE temp in ecx, pid ax after). */
    /* B20R44: pool local initialized from g first, net
       second (asm mov edx,ds:g 8b15 before SEH, mov
       ecx,[edx+8] pool pre-frame, getter reload
       ecx=[edx+8]; R43 volatile net inert obj -1 = a1
       eax seat. Pool=g->m_8 forces unnamed g temp into
       edx since ecx is pool destination, net=g then
       CSEs onto retained edx for the getter reload,
       cf. matched w58 pool-first template; prior pool
       forms were uninit/register/(net=g) assignment). */
    CPlayerPoolW50 *pool = g_004FC438->m_8;
    CNetW50 *net = g_004FC438;
    unsigned short pid = (unsigned short)params[1];
    if (pool->GetSlotState(pid)) {
        /* B20R34: volatile m_8 reload for the getter
           (obj 259 vs orig 260; orig cmp ax,1000 / mov
           ecx,[edx+8] / jb -- the plain net->m_8 getter
           lets VC keep a pool copy in the net register
           instead of reloading through it, net -1).
           Write(int) overload for the toggle dword. */
        /* B20R40: plain net->m_8 getter, volatile pool
           reload dropped (asm getter reload ecx=[edx+8]
           is forced by guard e clobbering ecx, no
           volatile needed once pool is not a local). */
        /* B20R36: neg-form getter (orig cmp ax,1000 /
           mov ecx,[edx+8] / jb / xor eax / jmp / movzx). */
        /* B20R37: getter takes raw params[1], not pid
           (asm evidence: orig re-checks cmp ax,1000 /
           mov ecx,[edx+8] / jb / xor eax / jmp / movzx
           eax,ax / load at 0x47a8ed; passing the pid
           local let VC prove pid<1000 from the guard
           branch and delete that whole block, obj
           249 vs orig 260.  Raw params truncation is
           not range-tracked, cf. R31 form; pid stays
           only as the guard/seating word). */
        /* B20R45: volatile m_8 field read for getter
           (asm cmp ax,1000 / mov ecx,[edx+8] / jb at
           +0x4d; CI first diff +0x51 obj jb directly,
           pool reload CSE-dropped despite R44 pool-
           first seating fixing prologue/guard. Volatile
           field read cannot CSE against pool local). */
        CPlayerW50 *player =
            ((CPlayerPoolW50Neg *)
             (*(CPlayerPoolW50 *volatile *)&net->m_8))
                ->GetPlayer(params[1]);
        /* B20R32: register neg claimant (orig or edi,-1 reusing guard idx reg, m_30ad store from edi, edi retained across Write/Send calls for SEH state store mov [esp+0x128],edi before dtor; literal -1 form obj -1). */
        register int neg = -1;
        player->m_30ad = neg;
        player->m_30ac = 0;
        CBitW50 bs;
        bs.Write(params[2]);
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
int Func0047A9B0(void *amx, register int *params) /* B20R41: register params claimant (asm mov edx,ds:g 8b15 / mov ecx,[edx+8] / push ebx / mov ebx,params / ax guard idx esi / cx vehicle guard vpool esi=[edx+0xc] slot edi / GetPlayer pool reload edx=[edx+8]; R40 register-net-only inert obj -3, params ebx was the unhinted callee-saved claimant) */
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
    /* B20R32: inline g expressions, net local dropped
       (orig edx=ds:g retained only as CSE temp: pool
       ecx=[edx+8], vpool esi=[edx+0xc], then GetPlayer
       pool reload mov edx,[edx+8] CLOBBERS g in edx, so
       vehicle Get must reload mov edx,ds:g / mov
       ecx,[edx+0xc] fresh at 0x47aa52; named net local
       let VC prove net==g and reuse edx for vehicle
       Get, dropping the 6-byte fresh load, obj -5). */
    /* B20R33: register net local (orig mov edx,ds:g
       retained for pool/vpool/GetPlayer reloads
       [edx+8]/[edx+0xc]; inline-g form seated eax via
       a1, -1..2) with volatile fresh g for the vehicle
       getter below so net==g CSE cannot drop orig
       mov edx,ds:g / mov ecx,[edx+0xc] reload. */
    /* B20R36: pid born before net (asm evidence: orig
       mov edx,ds:g 8b15, mov ecx,[edx+8], params ebx,
       cmp ax,1000, movzx esi,ax slot index; obj -3
       includes net/fresh seating eax via a1 loads.
       Pid word first claims eax/ax, net takes edx,
       pool ecx, cf. w08 ids-first). */
    /* B20R38: pool declared before net (asm mov
       edx,ds:g 8b15 / mov ecx,[edx+8] before sub
       esp,0x11c, params ebx, ax guard, esi idx;
       obj -3 includes a1-style net/fresh seats.
       Declaration order is claim order: pool ecx,
       net edx retained for [edx+0xc] vehicle guard
       and [edx+8] GetPlayer reload). */
    /* B20R39: register pool+net, pool=(net=g)->m_8,
       pid last (asm mov edx,ds:g 8b15 / mov
       ecx,[edx+8] before sub esp,0x11c, params ebx,
       cmp ax,1000, idx esi, vehicle guard cx with
       vpool esi=[edx+0xc], GetPlayer reload
       edx=[edx+8]; obj -3 = net ecx seat + sunk pool
       load + lost reload pressure. Pool claims ecx,
       net edx retained, pid ax). */
    /* B20R40: single register net, no pool local (asm
       mov edx,ds:g 8b15, mov ecx,[edx+8] before sub
       esp,0x11c, params ebx, ax guard idx esi, cx
       vehicle guard with vpool esi=[edx+0xc] in cmp
       gap, GetPlayer reload edx=[edx+8] clobbering g;
       R38/R39 pool-first inert obj -3, net ecx seat.
       Net first claims edx, pools are CSE temps). */
    /* B20R44: pool local initialized from g first, net
       second (asm mov edx,ds:g 8b15, mov ecx,[edx+8]
       pool pre-frame, vpool esi=[edx+0xc], GetPlayer
       reload edx=[edx+8]; R43 register player/veh
       inert obj -3 = three a1 eax g seats: net, fresh
       vehicle getter, Send this. Pool=g->m_8 forces
       g temp edx, net=g CSEs onto retained edx). */
    /* B20R47: plain net first, pool from net (asm mov
       edx,ds:g 8b15 at +6 BEFORE SEH pushes, mov
       ecx,[edx+8] pool pre-frame, params ebx, ax guard;
       CI size exact but first diff +0x6 obj 6a ff vs
       orig 8b 15 -- R44/R46 pool-first form lets VC sink
       the whole g load past the SEH setup. Net declared
       and assigned first heads the load chain in orig
       order, pool=[edx+8] second, pid ax third; plain
       net-first + plain pool combo untried, prior
       net-first forms were register net). */
    /* B20R48: revert R47 net-first (obj 411 vs orig 414;
       R46 pool-first was size-exact, first diff +0x6 g load
       sunk past SEH) to pool-first, net now register
       claimant (asm mov edx,ds:g 8b15 before SEH pushes /
       mov ecx,[edx+8] pool / edx retained for vpool
       [edx+0xc] and GetPlayer reload [edx+8]; register net
       second after pool=g->m_8 untried -- pool destination
       ecx forces g temp edx, register hint keeps edx live
       from the head of the load chain). */
    /* B20R49: net declared first, pool from net, getter
       pool reload pinned volatile (asm mov edx,ds:g 8b15
       BEFORE SEH pushes / mov ecx,[edx+8] pool after SEH /
       vehicle guard vpool esi=[edx+0xc] / GetPlayer reload
       mov edx,[edx+8] clobbering net; R48 pool-first +
       register net inert, g load still sunk past SEH at
       +0x6, R47 net-first headed the load chain but lost
       exactly the 3-byte getter reload to CSE obj 411.
       Net-first restores prologue order, volatile m_8
       read forces the [edx+8] reload back). */
    /* B20R50: pool-first plain net + volatile getter
       (asm mov edx,ds:g 8b15 before SEH / mov ecx,[edx+8]
       pool / params ebx / ax guard idx esi / vpool
       esi=[edx+0xc] / GetPlayer reload edx=[edx+8]; R49
       net-first+volatile size-exact but net ecx/pool edx
       swapped, diffs +0x7 0d vs 15, +0x1c 51 vs 4a,
       +0x40/41 slot edx vs ecx. Pool=g->m_8 destination
       ecx forces g temp edx, plain net=g CSEs onto edx,
       volatile m_8 getter keeps reload -- exact matched
       sibling A8A0 form, untried here with volatile). */
    CPlayerPoolW50 *pool = g_004FC438->m_8;
    CNetW50 *net = g_004FC438;
    unsigned short pid = (unsigned short)params[1];
    if (pool->GetSlotState(pid)) {
        /* B20R46: eager vpool local + vguard word
           (asm mov cx,[ebx+8] / cmp cx,2000 / mov
           esi,[edx+0xc] / jae; R45 volatile m_c read
           sank the prologue g load past the SEH pushes,
           first diff +0x6 obj 6a ff vs orig 8b 15. Word
           load first claims cx, eager vpool=net->m_c
           assignment cannot sink past jae, scheduler
           fills cmp/jae gap with mov esi,[edx+0xc]). */
        unsigned short vguard = (unsigned short)params[2];
        CVehiclePoolW50 *vpool0 = net->m_c;
        if (vpool0->GetSlotState(vguard)) {
            /* B20R36: neg-form getter (orig cmp ax,1000 /
               mov edx,[edx+8] / jb / xor edi / jmp). */
            /* B20R37: getter raw params[1] not pid
               (asm evidence: orig re-check cmp ax,1000 /
               mov edx,[edx+8] / jb / xor edi / jmp /
               movzx / load at 0x47aa22; pid local let VC
               prove the bound and delete it, obj 398 vs
               orig 414). */
            register CPlayerW50 *player = /* B20R43: register player claimant, clean re-apply of dropped-untested R42 axis (asm player edi retained across veh getter/teleports/state/Write/Send, push edi after ax cmp) */
                ((CPlayerPoolW50Neg *)
                     *(CPlayerPoolW50 *volatile *)&net->m_8)
                    ->GetPlayer(params[1]); /* B20R49: volatile m_8 reload, see net-first note above (asm mov edx,[edx+8] before jb/xor edi) */
            /* B20R34: volatile m_30ad reload (orig
               movzx ecx,word [ebx+8] after GetPlayer;
               plain cast can CSE the vehicle-guard idx
               still live in ecx) and register fresh-g
               claimant (orig mov edx,ds:g 8b15 / mov
               ecx,[edx+0xc]; volatile-only form can seat
               eax via a1, -1).  Obj 409 vs orig 414. */
            player->m_30ad =
                *(volatile unsigned short *)&params[2];
            player->m_30ac = 2;
            /* B20R36: vid word reload before fresh-g
               (asm evidence: orig mov ax,[ebx+8] / cmp
               ax,2000 THEN mov edx,ds:g 8b15 / mov
               ecx,[edx+0xc] / jb over xor esi,jmp; the
               ax reload claims eax so fresh takes edx
               instead of a1 eax, and neg-form Get lays
               the jb/xor block). */
            /* B20R41: vid retyped int (asm mov ax,[ebx+8] /
               cmp ax,2000 / mov edx,ds:g 8b15 / mov
               ecx,[edx+0xc] / jb / movzx eax,ax; ushort vid
               can seat cx/dx reusing vehicle-guard cx,
               freeing eax for a1 fresh-g load -1 -- int vid
               materialises movzx eax,word + cmp ax, claiming
               eax so fresh takes edx 8b15 as orig). */
            /* B20R51: vid back to unsigned short (asm evidence: orig +0x9a mov ax,word [ebx+8] 66 8b 43 08 / cmp ax,2000 / mov edx,ds:g / mov ecx,[edx+0xc] / jb / movzx eax,ax index; CI first diff +0x9a obj 0f b7 = int vid materialising movzx eax,word, size otherwise exact so prologue/guard/getter-reload now match. Ushort vid loads mov ax as orig and the neg getter re-extend movzx eax,ax stays; the R41 a1-fresh concern predates plain vpool=g->m_c whose ecx destination forces the g temp into edx regardless of vid seat). */
            unsigned short vid =
                *(volatile unsigned short *)&params[2];
            /* B20R38: vpool declared before fresh
               (asm mov ax,[ebx+8] / cmp ax,2000 / mov
               edx,ds:g 8b15 / mov ecx,[edx+0xc] / jb;
               claim order vpool ecx, fresh edx). */
            /* B20R39: register vpool+fresh,
               vpool=(fresh=volatile g)->m_c (asm mov
               ax,[ebx+8]/cmp ax,2000/mov edx,ds:g
               8b15/mov ecx,[edx+0xc]/jb; uninit plain
               vpool gave no ecx claim, fresh could
               seat eax a1 -1). */
            /* B20R40: inline volatile-g vehicle getter,
               no vpool/fresh locals (asm mov ax,[ebx+8] /
               cmp ax,2000 / mov edx,ds:g 8b15 / mov
               ecx,[edx+0xc] / jb over xor esi; R38/R39
               vpool/fresh claimant locals inert, fresh
               seated eax a1 -1 and loads hoisted before
               cmp. Inline this-expression lets VC load
               g into free edx in the cmp/jb gap). */
            /* B20R44: named vpool local initialized from
               g->m_c (asm mov ax,[ebx+8]/cmp ax,2000/mov
               edx,ds:g 8b15/mov ecx,[edx+0xc]/jb over xor
               esi; inline volatile-g getter lets VC seat
               fresh g a1 eax, -1 of obj -3. Vpool local
               destination ecx forces unnamed g temp into
               edx as orig; prior vpool forms were
               uninit/register-fresh, never plain
               initialized-from-g). */
            CVehiclePoolW50 *vpool = g_004FC438->m_c;
            register CVehicleW50 *veh =
                ((CVehiclePoolW50Neg *)vpool)->Get(vid);
            player->Method00486620(veh->m_3c, veh->m_40,
                                   veh->m_44, 1);
            player->Method00483EE0(veh->m_3c, veh->m_40,
                                   veh->m_44);
            player->Method00483630(9);
            /* B20R34: Write overloads (Write16 xor/mov16
               + Write8 mov al forms, see CBitW50). */
            CBitW50 bs;
            bs.Write((unsigned short)params[2]);
            bs.Write((unsigned char)params[3]);
            g_004FC438->Send00493C10(g_sz004BE8C4, &bs,
                                     (unsigned short)params[1], 2);
            return 1;
        }
    }
    return 0;
}

/* B20R117: forceinline cloned neg getter for 0x47ab50 only (obj 425 vs orig 426 one a1 seat; shared CPlayerPoolW50Neg GetPlayer is plain inline, orig both getters inlined neg-form cmp ax,0x3e8 jb load xor edi/esi at 0x47abbf and 0x47abe8, g loads 8b35/8b15/8b0d). Clone with forceinline changes inline boundary at both sites without touching shared helper or matched siblings. Confirm obj 426 first g 8b35; refute still 425. Same bound/index/values. */
struct CPlayerPoolW50Spectate {
    char _pad[0x25d84];
    CPlayerW50 *m_25d84[1000];
    __forceinline CPlayerW50 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};
// 0x0047ab50 PlayerSpectatePlayer(playerid, targetid,
// mode) -- target must be connected (m_24de4); player is
// teleported to the target pos, state 9.
/* B20R119: aliasing-across-calls w added to x (obj 425 vs orig 426, one a1 seat; x alone R118 inert, w never scoped here). Orig reloads across calls throughout: target pos fields reloaded for second teleport 0x47ac23, mode byte loaded after Write16 call 0x47ac78, Send id word reloaded 0x47ac99, g loaded fresh at three seats 8b35/8b15/8b0d -- the assume-aliasing-across-calls model prices those reloads and the non-eax g seats against the a1 CSE seat obj prefers. Confirm: obj 426, first g 8b35; refute: still 425 or reshuffle. Restore below resets to command-line defaults so AD00 dose is unchanged. */
/* R144: optimize pragma dropped, plain body kept (obj 412 vs orig 426; awx scoped here since R119-R127 claimant era, never removed on the r143 plain form; twins 0x47ad00 r141 and 0x476f10 r143 both grew toward orig on pragma drop, matched siblings run default regime). Orig reloads across calls throughout: g fresh mov edx,ds:g 0x47abec / mov ecx,ds:g 0x47ac91, target pos [esi+0x2cfd/2d01/2d05] reloaded for second teleport 0x47ac23-2f -- a/w no-aliasing letters price exactly those reloads away. Confirm: obj grows toward 426, g loads esi/edx/ecx, pos reloads kept; refute: inert 412 or size shrinks/overshoots. Restore pragma after the unit unchanged. */ /* B20R127: g global-optimizations letter added (never scoped in this TU; awx R125, obj 425 vs orig 426 one a1 seat, orig three [g] loads non-eax esi/edx/ecx). Confirm: 426, first [g] load 8b35; refute: inert 425 or reshuffle. Restore below unchanged. */ /* B20R125: assume-no-aliasing a added to wx (obj 425 vs orig 426, one a1 seat; x R118/w R119 inert, a never scoped here, AD00 got a R119). Orig stores through player edi (mov [edi+0x30ad],ecx / mov byte [edi+0x30ac],1 0x47abd7-dd) then reloads params words off ebx (mov ax,[ebx+8] 0x47abe4, cx [ebx+8] 0x47ac53, al [ebx+0xc] 0x47ac78, dx [ebx+4] 0x47ac99) and g fresh at 8b35/8b15/8b0d seats -- params/player/target/net are distinct objects, so a prices those reloads without an aliasing claimant forcing a g load into eax a1. Confirm: obj 426, first g 8b35; refute: still 425 or reshuffle. Restore below resets defaults, AD00 unaffected; semantics/symbol unchanged. */ /* B20R118: Pentium-Pro scheduling scoped to this unit only (obj 425 vs orig 426, one a1 seat; claimant enum/register/volatile/const/long, guard polarity/goto R105-R112, bs copy-init R113, enum spectate R114, named mode R115, first-guard inline R116, forceinline clone getter R117 inert, no optimize pragma ever scoped here -- AD00 got s R113/sx R116, this unit never). Orig scheduling is the dense PPro interleave: cmp ax,0x3e8 then push esi/mov esi,ds:g 8b35/mov ecx,[esi+8]/push edi before jae 0x47ab77-86, fresh mov edx,ds:g 8b15/mov ecx,[edx+8] between cmp ax,0x3e8 and jb 0x47abe8-f5, SEH state store interleaved in the Write16 pushes 0x47ac57-6b. x scheduling re-prices that interleave against the a1 g-load seat aiming first g 8b35. Confirm: obj 426, first g 8b35, cmp/jae interleave kept; refute: still 425 or reshuffle. x turned off after this unit so AD00 sx dose below is unchanged; semantics/symbol unchanged. */
int Func0047AB50(void *, int * const params) /* R143: plain formals, const kept PAXQAH */ /* B20R124: register amx formal (obj 425 vs orig 426, a1 accumulator seat among g-loads orig mov esi,ds:g 0x47ab7c/edx 0x47abec/ecx 0x47ac91; amx plain in every dose here, twin 0x47ad00 register-const amx R122). Register home on write-once unused amx reseeds entry colouring vs params=ebx. Confirm 426 first g-load 8b35; refute stays 425. Mangling unchanged. */ /* B20R92: const added to register params (orig push ebx, mov ebx,[esp+0x134] params write-once, mov ax,[ebx+4] cmp ax,1000, push esi mov esi,ds:g, mov ecx,[esi+8] pool, push edi, jae fail, size 426; register params since R43, const pool R90, const player R88, const target R89, tslot drop R91 -- params itself never const in this unit, twin 0x47ad00 got const params R89). Write-once ebx claimant reseeds colouring of net esi/pool ecx/player/target edi aiming orig seats. Mangling QAH, units.csv update needed. Confirm: ebx=params single load, esi=ds:g 8b35, size 426; refute: inert or params spill. Coordinator dose, worker 429. */ /* B20R43: register params claimant, clean re-apply of dropped-untested R42 axis (asm push ebx / mov ebx,params / mov ax,[ebx+4] guard / mov dx,[ebx+8] target guard / reloads [ebx+8],[ebx+0xc],[ebx+4]; siblings got register params in R41, this signature was still plain, obj -1) */
{
    /* R143: plain */ /* R138: assume params non-null at entry (obj 425 vs orig 426 one a1 seat; assume net R133/pool R134/player R135/target R136/tpool R137 inert, params never assumed); orig mov ebx,params 0x47ab6c, mov ax,[ebx+4]/cmp ax,0x3e8 untested, then push esi/mov esi,ds:g 8b35 0x47ab7c/mov ecx,[esi+8] pool. Entry node on ebx claimant before pid birth reseeds ax claim across net birth, aiming first g load 8b35 not a1. Confirm obj 426; refute stays 425. No code emitted, semantics/mangling unchanged. */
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
    /* B20R33: register net (orig push esi / mov
       esi,ds:g / mov ecx,[esi+8] pool retained; plain
       pool=g->m_8 seated eax via a1, -1), volatile
       m_30ad reload below (orig movzx ecx,word
       [ebx+8]; plain form CSE'd guard2 idx edx, -4),
       volatile fresh g for target getter so net/pool
       CSE cannot drop orig mov edx,ds:g reload. */
    /* B20R36: pid born before net (asm evidence: orig
       params ebx, mov ax,[ebx+4], cmp ax,1000, push
       esi, mov esi,ds:g 8b35, mov ecx,[esi+8] pool
       retained; obj -2 = net/fresh seating eax via a1
       loads.  Pid word first claims eax/ax so the
       register net takes esi and pool ecx). */
    /* B20R38: pool declared before net (asm params
       ebx, ax guard, mov esi,ds:g 8b35 / mov
       ecx,[esi+8] pool retained through both guards
       and GetPlayer; obj -1 = one a1 seat. Claim
       order: pool ecx first, net callee-saved esi). */
    /* B20R52: pid first, pool=g->m_8, register net=g (asm mov ax,[ebx+4] / cmp ax,1000 / push esi / mov esi,ds:g 8b35 / mov ecx,[esi+8] pool retained, push edi / jae; obj -1 = one a1 seat, net dies at pool=net->m_8 so VC seats the g load eax a1 despite R51 getter expression CSE'd to pool. Pid ax claims eax first, pool destination ecx forces the unnamed g temp into a callee-saved seat, register net=g CSEs onto that temp kept live by the R51 net->m_8 getter -- matched sibling A9B0 pool-first/plain-net form adapted to orig ax-before-net order). */
    /* B20R78: register pid claimant (asm mov ax,[ebx+4] /
       cmp ax,1000 / push esi / mov esi,ds:g 8b35 / mov
       ecx,[esi+8] pool retained, ax still live for
       movzx edx,ax slot load; obj 425 vs orig 426 = one
       a1 seat after R74 volatile Send + R75 register
       pool + R76 register tid + R77 guard-via-pool, none
       matched. Plain pid lets VC schedule the net g
       load into eax via a1 5B around the ax guard;
       register pid claims the ax/eax seat orig shows
       across the net load, forcing net esi 8b35 6B.
       Register-pid untried -- prior pid axes were decl
       order only, cf. R76 register tid. Confirm: obj
       426; refute: still 425 or push/pop +2). */
    /* B20R82: volatile pid read (asm mov ax,[ebx+4] /
       cmp ax,1000 / push esi / mov esi,ds:g 8b35 /
       mov ecx,[esi+8] pool retained, ax live for
       movzx edx,ax slot; obj 425 vs orig 426 = one
       a1 seat after R74-R81 hints/volatile net all
       inert. Net dies at pool=net->m_8 so VC seats
       the g load eax a1 5B ahead of the plain pid
       load; volatile pid read is sequenced before
       the volatile net read below, claiming ax
       first and forcing net esi 8b35 6B. Volatile
       pid untried -- prior pid axes decl order /
       register only, cf. volatile tid below.
       Confirm: obj 426; refute: still 425). */
    /* B20R93: const pid claimant (orig mov ax,[ebx+4] /
       cmp ax,1000, push esi, mov esi,ds:g 8b35, mov
       ecx,[esi+8] pool retained, push edi, jae fail,
       movzx edx,ax slot edx, size 426; obj 425 = one
       a1 seat after register/volatile pid R78/R82,
       register/volatile tguard/tid/net, const pool
       R90/player R88/target R89/tpool R87, tslot drop
       R91, const params R92 -- pid itself never const).
       Write-once const strengthens the ax claim held
       across the net load, forcing net esi 8b35 not
       eax a1. Confirm: obj 426, first g 8b35; refute:
       still 425. Semantics identical. */
    /* B20R103: enum-typed register const pid claimant
       (obj 425 vs orig 426, one a1 seat; register/
       volatile/const claimants on pid/tguard/tid/net/
       pool/tpool/player/target/params, nested guard
       R96, bound cast R100, getter-via-pid R101,
       spectate local R102 all inert, no enum claimant
       ever in this TU). Orig pid is the ax seat held
       across the net load: mov ax,[ebx+4]/cmp ax,0x3e8,
       push esi, mov esi,ds:g 8b35, mov ecx,[esi+8] pool,
       push edi, jae fail, movzx edx,ax slot. A ushort
       pid can coalesce with the tguard/tid ushort
       claimant chain and free eax for the a1 g load;
       an enum pid is a distinct claimant class that may
       pin ax at birth, forcing net esi 8b35. Same
       volatile word load/value; guard/getter ushort
       parameters take the enum by integral conversion,
       mangling unchanged. Confirm: obj 426, first g
       load 8b35, ax pid retained to movzx edx,ax;
       refute: still 425 or a movzx pid materialisation
       appears. */
    register const unsigned short pid = (unsigned short)params[1]; /* R157: const added to register pid R154 on plain skeleton (const pid R93 and enum register-const pid R103 claimant-era only, never with pointer slot guard R145 + register net R152/pool R153/player R155/target R156; last recorded obj 424 vs orig 426; orig pid write-once ax mov ax,[ebx+4]/cmp ax,0x3e8 0x47ab73-77 held across push esi/mov esi,ds:g 8b35 0x47ab7c, pool ecx, movzx edx,ax slot 0x47ab8c, getter recheck cmp ax,0x3e8 0x47abbf). Confirm toward 426, first g load 8b35 esi, ax pid retained to slot/getter; refute inert or size moves. Same value/order, mangling unchanged. */ /* R154: register pid on plain skeleton (exact 426, seat diff; register pid only claimant-era R78, never with pointer slot guard R145 + register net R152/pool R153); orig mov ax,[ebx+4]/cmp ax,0x3e8 0x47ab73-77 held across push esi/mov esi,ds:g 8b35 0x47ab7c/mov ecx,[esi+8] pool, movzx edx,ax slot 0x47ab8c; confirm=exact 426, first g load 8b35 esi, pool ecx; refute=inert seat diff or size moves/push-pop added */ /* R141: plain macro-form pid, enum/register/const/volatile scaffolding dropped (orig mov ax,[ebx+4]/cmp ax,0x3e8 0x47ab73, ax dies into movzx edx,ax; obj 425 vs orig 426 through R138-R140, r140 plain drops exact-size on five natives). Confirm 426 first g 8b35; refute stays 425/movzx materialises. */
    /* B20R57: register net local, dead after pool load,
       guard/getter stay via pool (asm mov ax,[ebx+4] /
       cmp ax,1000 / push esi / mov esi,ds:g 8b35 /
       mov ecx,[esi+8] pool retained through both guards
       and GetPlayer, target esi reusing esi seat; obj
       425 vs orig 426 = -1 after R56 net-drop, exactly
       one a1 seat: pool=g->m_8 loads g into eax via a1
       (5B) where orig loads ds:g into esi (6B 8b35).
       Register net=g claims the esi seat orig shows,
       pool=net->m_8 loads ecx,[esi+8]; net dies at the
       pool load (guard via pool, R56 form kept) so no
       extra push/pop pair as in R52/R55 net-live forms,
       esi push/pop already paid for target). */
    /* B20R75: register pool claimant (asm mov ax,[ebx+4] /
       cmp ax,1000 / push esi / mov esi,ds:g 8b35 / mov
       ecx,[esi+8] pool retained through both guards and
       GetPlayer, push edi / jae; obj -1 = one a1 seat with
       plain pool, register net alone does not stop VC
       seating net eax a1 5B vs orig 8b35 6B. Register pool
       claims ecx destination first, forcing the net g load
       into callee-saved esi; pool register hint untried in
       this function, cf. R59 first-guard net liveness). */
    /* B20R55: net plain, register hint dropped (asm push ebx params / mov ax,[ebx+4] / cmp ax,1000 / push esi / mov esi,ds:g 8b35 / mov ecx,[esi+8] pool / push edi / jae / slot edx / target guard dx slot edi / player edi via retained ecx / target esi -- only three callee-saved seats ebx/esi/edi, net esi then target esi sequentially; obj 428 vs orig 426 = one extra push/pop pair, and R54 dropping the register tpool hint moved 429->428, so excess hint pressure is the live axis. Net is already kept live through both guards by the R53 net->m_8 guard expression, with ax/ebx/ecx/edx/edi occupied, so its esi seat is forced by liveness alone; the R52 register hint predates that liveness and is now the redundant claimant that can force a fourth callee-saved seat). */
    /* B20R56: net local dropped, target guard via pool below (asm mov ax,[ebx+4] / cmp ax,1000 / push esi / mov esi,ds:g 8b35 / mov ecx,[esi+8] pool retained through both guards and GetPlayer, target slot edi via kept ecx, player edi, target esi reusing the dead g temp -- net esi dies at the pool load, no second net value; obj 428 vs orig 426 = +2, R54/R55 dropping register hints on tpool/net both inert, so the remaining excess is the named net local itself: pool=g->m_8 seats the g temp caller-saved and net=g copies it into esi (2-byte mov reg,reg orig lacks, orig loads ds:g straight into esi). Guard via retained pool ecx matches orig slot load; target esi seat forced by liveness across teleports). */
    /* B20R59: first guard via net->m_8, target guard/getter stay via pool (asm mov ax,[ebx+4] / cmp ax,1000 / push esi / mov esi,ds:g 8b35 / mov ecx,[esi+8] pool retained through both guards and GetPlayer, slot edx, target dx slot edi, player edi, target esi reusing esi; obj 425 vs orig 426 = -1 after R57 register-net-dead, exactly one a1 seat -- register hint alone does not stop VC seating the dead-after-pool-load net in eax via a1 5B vs orig 8b35 6B. Guard expression net->m_8 CSEs to retained pool ecx (no reload) but keeps net live across the jae branch/slot load, forcing the callee-saved esi seat; net then dies before tguard/target so no fourth seat as in R53 net-live-through-both-guards 429 form -- first-guard-only liveness untried). */
    /* B20R77: first guard via retained pool, not
       net->m_8 (asm mov ax,[ebx+4] / cmp ax,1000 /
       push esi / mov esi,ds:g 8b35 / mov ecx,[esi+8]
       pool retained / push edi / jae / movzx edx,ax /
       mov edx,[ecx+edx*4+0x24de4] slot via kept ecx,
       no [esi+8] reload; obj 425 vs orig 426 before
       R76 register tid, R74 volatile Send + R75
       register pool + R76 register tid all aimed at
       the one a1 seat and none matched. Guard-via-pool
       was R57 form (425, net dead at pool load seating
       a1) and R59 net->m_8 guard also 425, but neither
       had register pool claiming ecx destination nor
       register tid claiming ax: pool=net->m_8 with both
       register hints forces net esi / pool ecx seats
       without needing guard-expression liveness, and
       guard via pool removes any [esi+8] reload risk
       if the R75/R76 hints broke the net->m_8 CSE, cf.
       AD00 R76 reload after hint changes. Confirm:
       obj 426; refute: back to 425 a1 net seat). */
    /* B20R105: first guard polarity inverted to early
       return, block scope kept (obj 425 vs orig 426, one
       a1 seat; enum pid R103, tslot assignment-in-cond
       R104 inert, guard polarity never flipped here).
       Orig both first-guard branches go to the out-of-line
       fail tail: cmp ax,0x3e8/jae 0x47ace0, slot test
       je 0x47ace0, success falls through. Early-return
       spelling renumbers the fail node ahead of the
       tguard/player claimants, aiming a g load takes its
       orig 8b35/8b15 seat instead of a1. Confirm: obj
       426, first g 8b35; refute: still 425. Same
       checks/order/values, bs EH scope unchanged. */
    /* B20R112: goto fail-tail extraction (obj 425 vs orig
       426, one a1 seat; claimant type/register/volatile/
       const/enum/long and guard-polarity R105-R107 axes
       inert, goto never spelled here). Orig all four fail
       branches share one out-of-line tail at 0x47ace0:
       jae/je/jae/je to the same epilogue, success falls
       through. Spelling the three early returns as gotos
       to one labelled fail return renumbers the fail node
       in the CFG ahead of tguard/tslot/player claimants,
       aiming a g load takes its orig 8b35/8b15 seat
       instead of a1. Confirm: obj 426, first g 8b35;
       refute: still 425. Same checks/order/values, bs
       EH scope unchanged, no object live at any goto. */
    /* R139: pid bound guard restored below net/pool birth, orig order (R121 guard-first split inert at 425 vs orig 426; orig order never paired with register amx R124 + awx pragma R127 + assume params R138). Orig mov ax,[ebx+4]/cmp ax,0x3e8, push esi/mov esi,ds:g 8b35, mov ecx,[esi+8] pool, push edi, jae fail 0x47ab73-86: pid ax stays live across the net/pool loads, so the g load cannot take the eax a1 seat and net seats esi 8b35. Confirm obj 426, first g load 8b35, jae after pool load; refute stays 425 a1. Same checks/values, net/pool loads have no side effect on the fail path. */ /* B20R121: first guard split, net/pool born after bound check (obj 425 vs orig 426, one a1 seat; inline flat-or guard R116, forceinline clone R117, pragma wx R118-R119, named wid R120 inert, net/pool always born before the guard). Orig mov ax,[ebx+4]/cmp ax,0x3e8, push esi/mov esi,ds:g 8b35/mov ecx,[esi+8] pool/push edi/jae fail, movzx edx,ax slot je fail -- pid ax is live across the net birth, so net cannot seat eax; with net/pool declared before the guard VC schedules the a1 g load ahead of the pid load. Spelling the bound branch first, then net/pool inside a scope ending before the fail label, then the slot test, pins that liveness. Confirm: obj 426, first g 8b35, cmp/jae and slot je kept; refute: still 425 (net hoisted to a1) or reshuffle. Same checks/values/order of slot and getters, bs EH scope unchanged. */
    {
    struct CSlotW50 { char _pad[0x24de4]; void *m_24de4[1000]; __forceinline void *GetSlot(unsigned short id) { if (id >= 0x3e8) return 0; return m_24de4[id]; } /* R165: hex bound literal, orig cmp 0x3e8 (obj 424 vs orig 426). Confirm toward 426; refute inert. */ }; /* R145: pointer-returning slot accessor for both guards, bool-materialising shared GetSlotState dropped here (obj 412 vs orig 426; orig tests slot pointers direct mov edx,[ecx+edx*4+0x24de4]/test edx/je 0x47ab8f-98, edi twin 0x47abb0-b9, pool ecx retained, no 1/0 bool). Confirm obj toward 426 direct slot test/je; refute inert 412. Local struct, no file-scope change. */
    register CNetW50 *const net = g_004FC438; /* R158: const added to register net R152 on plain skeleton (obj 424 vs orig 426; const net R94 claimant-era only, never with pointer slot guard R145 + register pool R153/pid R154/player R155/target R156 + register-const pid R157); orig net write-once mov esi,ds:g 8b35 0x47ab7c, mov ecx,[esi+8] pool 0x47ab82, esi seat later reused by target 0x47abfe, fresh g edx 8b15 0x47abec, Send g ecx 8b0d 0x47ac91. Confirm toward 426, first g load 8b35 esi, pool ecx; refute inert 424 or size moves. Same value/order, mangling unchanged. */ /* R152: register net on plain skeleton (exact 426 r151, seat diff; orig mov esi,ds:g 8b35 0x47ab7c pool ecx). Confirm 426 first g 8b35; refute inert/size moves. */ /* R148: named net local restored on plain skeleton (obj 424 vs orig 426 pre-R147 target-raw; orig mov esi,ds:g 8b35 0x47ab7c/mov ecx,[esi+8] pool, esi reused by target, direct g->m_8 can seat g eax a1 5B; net dropped in r143 plain sweep, never re-added alone plain, cf AD00 r145). Confirm obj toward 426 first g 8b35 pool ecx; refute inert/a1 kept. Net dies at pool load, Send fresh g unchanged. */
    register CPlayerPoolW50 *const pool = net->m_8; /* R159: const added to register pool R153 on plain skeleton (obj 424 vs orig 426; const pool R90 claimant-era only, never with pointer slot guard R145 + register net R152/pid R154/player R155/target R156 + register-const pid R157/net R158); orig pool write-once mov ecx,[esi+8] 0x47ab82 retained through both slot guards and player getter via kept ecx, first g load mov esi,ds:g 8b35 0x47ab7c, fresh g edx 8b15 0x47abec. Confirm toward 426, first g load 8b35 esi, pool ecx; refute inert 424 or size moves. Same value/order, mangling unchanged. */ /* R153: register pool on plain skeleton + register net R152 (exact 426, seat diff; orig mov esi,ds:g 8b35 0x47ab7c/mov ecx,[esi+8] pool retained through guards/GetPlayer, slot loads via kept ecx 0x47ab8f/0x47abb0; register pool only claimant-era R75, never with pointer slot guard R145/raw getters R146-R147/net restored R148). Confirm: exact 426, first g 8b35, pool ecx; refute: inert seat diff or size moves. */ /* B20R94: const register net (obj 425 vs orig 426, one a1 seat; register/volatile net R57-R84, const tpool/player/target/pool R87-R90, const params R92, const pid R93 inert; net itself never const here). Orig mov ax,[ebx+4]/cmp ax,0x3e8/push esi/mov esi,ds:g 8b35/mov ecx,[esi+8] pool ecx through guards/GetPlayer, fresh g edx 8b15, Send g ecx 8b0d; write-once const on the esi-seat value reseeds colouring so the first g load takes esi 8b35 not eax a1. Confirm: obj 426, first g load 8b35; refute: stays 425. Same value/order; net never reseated, Send-via-net unchanged. */ /* B20R84 plain net init (volatile R80 inert) so Send-via-net below can rematerialise ds:g */
    /* R143: plain */
    if (((CSlotW50 *)pool)->GetSlot(pid) != 0 && /* R145: pointer slot guard, see CSlotW50 */ /* B20R90: const pool claimant (orig mov ax,[ebx+4]/cmp ax,1000/push esi/mov esi,ds:g 8b35/mov ecx,[esi+8] pool ecx through guards/GetPlayer, fresh g edx 8b15, Send g ecx 8b0d; obj 425 vs orig 426 one a1 seat after register pool R75, register/volatile pid/tguard/tid/net R74-R83, const tpool R87/player R88/target R89, pool never const). Write-once const strengthens ecx destination so net g load takes esi 8b35 not eax a1. Confirm 426 first g 8b35; refute 425. */
    /* R143: bound inside GetSlotState above */ /* R139: bound guard after net/pool birth, see above */ /* R134: assume pool non-null (obj 425 vs orig 426 one a1 seat; assume(net) R133 inert, pool never assumed; orig pool ecx dereferenced untested through both guards/GetPlayer 0x47ab82-... slot via kept ecx, no pool test anywhere). Strengthens ecx pool claim against eax a1 rematerialisation of g, aiming first g load 8b35 esi. Confirm obj 426; refute stays 425. True in every non-crashing execution (orig derefs pool). */
    /* R143: plain guard above */
      /* R143 */
          /* R143 */
      /* R143: pslot folded into GetSlotState */ /* B20R116: first guard inlined at call site, accessor dropped (obj 425 vs orig 426 one a1 seat; first guard always via shared GetSlotState booleanised early-return, tguard/tslot inline below. Orig cmp ax,0x3e8, push esi/mov esi,ds:g/mov ecx,[esi+8]/push edi before jae, slot edx test. Confirm obj 426 first g 8b35 cmp ax kept; refute still 425) */
        /* B20R48: eager tguard word local for target guard
           (asm mov dx,[ebx+8] / cmp dx,1000 / jae / movzx
           edx,dx / slot edi, distinct from ax pid guard and
           from later mov ax,[ebx+8] target-getter reload;
           obj -1 = one a1 g seat, R47 tid ushort inert.
           Named dx claimant mirrors sibling R46 vguard form
           that reached exact size, freeing eax scheduling
           for fresh mov edx,ds:g 8b15 target getter). */
        /* B20R81: register tguard claimant (asm mov dx,[ebx+8] / cmp dx,1000 / jae / movzx edx,dx / slot edi via kept pool ecx, distinct dx seat from ax pid and later ax tid reload; obj 425 vs orig 426 = one a1 seat after R74 volatile Send, R75 register pool, R76 register tid, R77 guard-via-pool, R78 register pid, R79 register tpool, R80 volatile net. Plain tguard is the last unhinted guard word and can seat ax/eax, freeing eax for an a1 g load; register tguard claims the dx seat orig shows, forcing g loads to 8b35/8b15. Register-tguard untried -- R48 was eager plain tguard only. Confirm: obj 426; refute: still 425 or push/pop +2). */
        /* R143: plain */ /* B20R111: enum-typed tguard claimant (obj 425 vs orig 426, one a1 seat; enum pid R103/tid R108, int tslot R109, long spectate R110 inert, tguard always ushort). Orig mov dx,[ebx+8]/cmp dx,0x3e8/jae fail/movzx edx,dx/mov edi,[ecx+edx*4+0x24de4] slot, distinct dx seat from ax pid/tid, g loads 8b35/8b15/8b0d. Distinct enum dx claimant pins tguard against pid/tid conversion chains so a g load takes its orig non-eax seat instead of a1. Bound/index take enum by integral conversion, same volatile reload/value/order. Confirm: obj 426, first g 8b35, cmp dx,0x3e8 kept; refute: still 425 or tguard seats ax. */
        /* R143 */
            /* R143 */ /* B20R83 volatile tguard read: orig mov dx,[ebx+8]/cmp dx,1000/jae/movzx edx,dx slot edi, distinct from ax pid and later ax tid reload; obj 425 vs 426 one a1 seat after R74-R82 register/volatile hints inert, plain-cast tguard can be CSE'd/hoisted freeing eax for a1 g load, volatile read sequences dx load at guard claiming dx and forcing g loads 8b35/8b15; volatile-tguard untried (R48 eager plain, R81 register only) */
        /* B20R53: target guard via net->m_8 keeps register net esi live through both guards (asm push esi / mov esi,ds:g 8b35 / mov ecx,[esi+8] pool retained, target slot edi via kept ecx, no pool reload), while player getter below goes via pool. */
        /* B20R91: tslot local dropped, slot load inline in
           guard (asm 0x47abb0 mov edi,[ecx+edx*4+0x24de4] /
           test edi,edi / je fail, edi then overwritten by
           player at 0x47abcc -- slot is a pure dying temp,
           no named value survives the test; obj 425 vs orig
           426 = one a1 seat after register/volatile/const
           pid/tguard/tid/net/pool/tpool/player/target and
           bare-scope/Send-via-net R74-R90 all inert, tslot
           form never touched). The named register tslot is
           an extra edi claimant orig lacks; inlining makes
           the slot an unnamed dying temp exactly as orig,
           reseeding edi claim order against net esi / pool
           ecx so a g load takes its orig 8b35/8b15 seat
           instead of a1. Confirm: obj 426; refute: still
           425 or slot seats edx). */
        ((CSlotW50 *)pool)->GetSlot((unsigned short)params[2])) { /* R145: pointer slot guard, see CSlotW50 */ /* B20R112: goto shared fail tail, see above */ /* B20R106: second-guard polarity inverted (obj 425 vs orig 426, one a1 seat; enum pid R103, tslot assignment-in-cond R104, first-guard polarity R105 inert, second-guard polarity never flipped). Orig both target-guard branches go to the out-of-line fail tail: mov dx,[ebx+8]/cmp dx,0x3e8/jae 0x47ace0 0x47ab9e-a7, slot mov edi,[ecx+edx*4+0x24de4]/test edi,edi/je 0x47ace0, success falls through. Early-return spelling renumbers the fail node ahead of the tslot/player/tid claimants, aiming a g load takes its orig 8b35/8b15 seat instead of a1. Confirm: obj 426, first g 8b35; refute: still 425. Same checks/order/values, bs EH scope unchanged. */ /* B20R100: 16-bit bound cast on second guard (obj 425 vs orig 426, one a1 seat; register/volatile/const claimants on pid/tguard/tid/net/pool/tpool/player/target/params, nested guard R96, const tid R97/tguard R98, Send-arg lvalue R99 all inert, bound width never respelled in this unit). Orig guard is a true 16-bit compare: mov dx,[ebx+8] 0x47ab9e / cmp dx,0x3e8 0x47aba2 / jae fail, slot edi via kept pool ecx; spelling the bound at ushort width pins the dx claimant form instead of an int-promotion conversion temp, reseeding colouring of net esi/pool ecx/player edi so a g load takes its orig 8b35/8b15/8b0d seat instead of a1. Confirm: obj 426, first g 8b35, fresh g 8b15, cmp dx,0x3e8 kept; refute: still 425. Same check/value/order, semantics identical. */ /* B20R96: nested second guard, flat && dropped (obj 425 vs orig 426, one a1 seat; register/volatile/const claimants on pid/tguard/tid/net/pool/tpool/player/target, bare scope R86, tslot drop R91, Write-lvalue R95 all inert, second-guard shape never varied). Orig has two separate fail branches: cmp dx,0x3e8/jae fail 0x47aba2-a7, slot load mov edi,[ecx+edx*4+0x24de4] 0x47abb0, test edi/je fail 0x47abb7-b9, then player getter re-check cmp ax,0x3e8 0x47abbf. Nested-if scope depth reseeds claim order of net esi/pool ecx/tguard dx/player edi so a g load takes its orig 8b35/8b15/8b0d seat instead of a1; checks, order, values and EH/bs scope unchanged. Confirm: obj 426, first g 8b35, fresh g 8b15; refute: still 425 or slot seats edx. */
        /* R143: plain */ /* B20R122: enum tslot claimant, see assignment below */
        /* R143 */ /* B20R109: int-typed tslot claimant (obj 425 vs orig 426 one a1 seat; tslot void* in every form, type class never varied). Orig mov edi,[ecx+edx*4+0x24de4]/test edi/je, edi reused by player, g loads 8b35/8b15/8b0d. Confirm obj 426, g seats; refute still 425 */ /* B20R104: assignment-in-condition
           slot claimant (obj 425 vs orig 426, one a1 seat;
           register tslot dropped R91, inline slot test since
           then). Orig slot is a named-seat dying value:
           mov edi,[ecx+edx*4+0x24de4]/test edi/je fail
           0x47abb0-b9, edi reused by player. Binding it by
           assignment in the condition spells that edi claim
           without a register hint, reseeding colouring so a
           g load takes its orig 8b35/8b15 seat instead of
           a1. Confirm: obj 426, first g 8b35; refute: still
           425 or slot seats edx. Same load/test/order. */
        /* R143: tslot folded into GetSlotState above */ /* B20R128: negated slot test (orig mov edi,[ecx+edx*4+0x24de4]/test edi,edi/je 0x47abb0; equality-to-zero form since enum tslot R122; obj 425 vs orig 426 one a1 seat, orig g loads esi/edx/ecx). Confirm 426 first g load 8b35; refute stays 425. */ /* B20R122: enum-typed tslot (obj 425 vs orig 426 one a1 seat; enum pid R103/tid R108/tguard R111/spectate R114, tslot int since R109, type class never enum). Orig mov edi,[ecx+edx*4+0x24de4]/test edi/je fail, edi reused by player, g loads 8b35/8b15/8b0d. Distinct enum dying-edi claimant reseeds colouring so a g load takes orig non-eax seat. Confirm obj 426 first g 8b35; refute still 425. Same load/test/order. */ /* B20R112: goto shared fail tail, see above */ /* B20R109: int cast, see decl */ { /* B20R107: tslot guard polarity inverted to early return, block kept (obj 425 vs orig 426 one a1 seat; first/second guard polarity R105/R106, tslot assignment-in-cond R104 inert, tslot nested-positive in every form; orig mov edi,[ecx+edx*4+0x24de4]/test edi/je fail, edi reused by player). Confirm obj 426 first g 8b35; refute still 425. Same load/test/order, bs EH scope unchanged. */
            /* B20R36: neg-form getter (orig cmp ax,1000 /
               jb / xor edi / jmp / movzx, pool ecx kept). */
            /* B20R37: getter raw params[1] not pid
               (asm evidence: orig re-check cmp ax,1000 /
               jb / xor edi / jmp / movzx / load via kept
               pool ecx at 0x47abbf; pid local let VC
               prove the bound and delete it, obj 412 vs
               orig 426). */
            /* B20R44: register player claimant (asm
               player edi push edi before jae, retained
               across target getter/teleports/state/
               Write/Send, m_30ad/m_30ac stores via edi;
               R43 register params inert obj -1, player/
               target were plain unlike sibling veh). */
            /* B20R51: player getter via net->m_8, net kept live (asm evidence: orig push esi / mov esi,ds:g 8b35 / mov ecx,[esi+8] pool retained through both guards and GetPlayer cmp ax,jb via kept ecx, no pool reload; obj -1 = one a1 seat, and with int tid claiming eax at the target getter the remaining a1 candidate is the net load -- net currently dies at pool=net->m_8 so VC can seat it eax a1 and load pid ax after. Getter expression net->m_8 keeps net live past the ax guard and both slot temps edx/edi, forcing the callee-saved esi seat 8b35, while pool ecx CSEs with no reload as orig). */
            /* B20R53: player getter via retained pool ecx, not net->m_8 (asm cmp ax,1000 / jb / movzx eax,ax / mov edi,[ecx+eax*4+0x25d84], no [esi+8] reload; obj 429 vs orig 426 = that 3-byte reload, dtor shifted +3 at seh tail). */
            register CPlayerW50 *const player = /* B20R160: const added to register player R155 on plain skeleton (obj 424 vs orig 426; const player R88 claimant-era only, never with pointer slot guard R145 + register target R156 + register-const pid R157/net R158/pool R159); orig player write-once edi slot load 0x47abcc, stores m_30ad/m_30ac via edi, retained across target getter/teleports/Writes/Send. Confirm toward 426, first g load 8b35 esi, pool ecx, player edi; refute inert 424 or size moves. Same value/order, mangling unchanged. */ /* R155: register player restored on plain skeleton (register player R44/const R88 claimant era only, never pointer slot guard R145+register net R152/pool R153/pid R154; obj 424 vs orig 426); orig player=edi slot load [ecx+eax*4+0x25d84] 0x47abcc retained across m_30ad/m_30ac stores 0x47abd7-dd, target getter, teleports, Write/Send, pop edi epilogues. Confirm 424 toward 426 edi player, first g 8b35 0x47ab7c; refute inert 424/player home/grows. Same values/order. */ /* B20R88: const player claimant (asm player edi retained across target getter/teleports/state/Write/Send, m_30ad/m_30ac stores via edi, write-once; obj 425 vs orig 426 = one a1 seat after register/volatile/const tpool R87, bare scope R86, Send-via-net R84 all inert -- const tried on tpool/net only, never on the long-lived player seat; explicit const claim reseeds allocator so g loads take orig 8b35/8b15/8b0d non-eax seats. Confirm: obj 426; refute: still 425) */
                pool->GetPlayer(params[1]); /* R149: cloned Spectate getter cast dropped, plain pool getter (obj ~424-425 vs orig 426; orig cmp ax,0x3e8/jb/xor edi 0x47abbf-cc is plain id<1000 form, clone neg-form R117 inert through plain/pragma/pointer/raw-arg/net doses; target getter untouched). Confirm 426 8b35 first g; refute <=425/recheck deleted. */ /* R146: raw params getter arg (obj 412 vs orig 426; pid local let VC prove bound and delete getter re-check cmp ax,0x3e8/jb/xor edi/movzx 0x47abbf-cc; plain skeleton r143+pragma drop r144+pointer slot r145 inert, getter-arg never respelled plain). Confirm 426 re-check present; refute inert 412/overshoot. */ /* B20R101: player getter arg via retained pid local, not params[1] cell (obj 425 vs orig 426, one a1 seat; Write-lvalue R95, nested guard R96, const tid/tguard R97/R98, Send-lvalue R99, bound cast R100 inert; getter arg form never respelled in current shape). Orig getter re-check reuses the guard's ax with no reload: mov ax,[ebx+4]/cmp ax,0x3e8 0x47ab73, slot edx, target guard dx, then cmp ax,0x3e8/jb 0x47abbf / movzx eax,ax / mov edi,[ecx+eax*4+0x25d84] -- pid is one retained 16-bit value across both guards into the getter. Passing the pid local spells that single claimant instead of a fresh int-cell truncation temp competing at the getter, reseeding colouring so first g load takes esi 8b35 not eax a1. Confirm: obj 426, first g 8b35, no params[1] reload before getter; refute: still 425 or pid reload appears. Same value/checks/order, local edit only. */
            /* B20R102: spectate-id store via named
               register const int local (obj 425 vs orig
               426, one a1 seat; every register/volatile/
               const claimant on pid/tguard/tid/net/pool/
               tpool/player/target/params, nested guard
               R96, bound cast R100, getter-via-pid R101
               inert, this store direct since R31/volatile
               R33, never a named value). Orig movzx
               ecx,word [ebx+8] 0x47abd3 / mov
               [edi+0x30ad],ecx / mov byte [edi+0x30ac],1
               -- a full-width ecx claimant born between
               player edi and tid ax/tpool ecx. Naming it
               register const int spells that ecx claim
               instead of an anonymous store temp,
               reseeding colouring so a g load takes its
               orig 8b35/8b15/8b0d seat instead of a1.
               Confirm: obj 426, first g 8b35, movzx ecx
               store kept; refute: still 425. Same volatile
               reload/value/order, semantics identical. */
            /* R140: plain params re-reads, spectate/tid/wid/mode/sid claimants dropped (obj 425 vs orig 426; orig re-reads params[2] dx/movzx/ax/cx, params[3] al, params[1] dx via fresh g). Confirm 426 ax/cx/al transients Send 8b0d; refute 425/drop>=2. */
            /* R143: plain */ /* R135: assume on player before its first store, player never assumed here (assume net R133/pool R134 inert); orig player edi from slot load 0x47abcc, mov [edi+0x30ad],ecx 0x47abd7 and mov byte [edi+0x30ac],1 with no player test, g loads esi 0x47ab7c/edx 0x47abec/ecx 0x47ac91, size 426, obj 425 one a1 seat; sequenced node on the edi claimant between spectate birth and tid/tpool reseeds colouring aiming a g load takes its orig 8b35/8b15/8b0d seat instead of a1; confirm obj 426 first g 8b35, refute stays 425. True in every non-crashing execution (orig derefs player). */
            player->m_30ad = *(unsigned short *)&params[2], player->m_30ac = 1; /* B20R162: comma-joined spectate stores, separate statements in every dose (named spectate local R102 dropped R140 plain re-read, register-const player R160/target R161); orig movzx ecx,word [ebx+8] 0x47abd3, mov [edi+0x30ad],ecx, mov byte [edi+0x30ac],1 0x47abd7-dd, then ax reload 0x47abe4. Confirm obj toward 426, first g load 8b35 esi, player edi; refute inert 424 or store order/seat moves. Same values/order, mangling unchanged. */ /* R140: plain re-read */
            /* B20R34: register fresh-g claimant (orig
               mov edx,ds:g 8b15 / mov ecx,[edx+8];
               volatile-only form can seat eax via a1,
               -1).  Obj 422 vs orig 426. */
            /* B20R36: tid word reload before fresh-g
               (asm evidence: orig mov ax,[ebx+8] / cmp
               ax,1000 THEN mov edx,ds:g 8b15 / mov
               ecx,[edx+8] / jb over xor esi,jmp; ax
               reload claims eax so fresh takes edx
               instead of a1 eax, neg-form getter lays
               jb/xor block). */
            /* B20R41: tid retyped int (asm mov ax,[ebx+8] /
               cmp ax,1000 / mov edx,ds:g 8b15 / mov
               ecx,[edx+8] / jb / movzx eax,ax, target esi;
               R40 inline volatile-g getter inert obj -1 --
               ushort tid can seat dx reusing target-guard
               dx, freeing eax for a1 fresh-g load; int tid
               materialises movzx eax,word + cmp ax, claiming
               eax so fresh takes edx 8b15 as orig). */
            /* B20R47: tid back to volatile unsigned short
               (asm mov ax,[ebx+8] word load / cmp ax,1000 /
               mov edx,ds:g 8b15 / mov ecx,[edx+8] / jb /
               xor esi / jmp / movzx eax,ax index; R46
               register tpool inert obj -1, int tid
               materialises movzx eax,word so VC can drop
               the getter movzx eax,ax. Ushort tid claims
               ax, register tpool claims ecx, unnamed g
               temp forced edx as orig -- combo untried,
               R41 int tid predates tpool local). */
            /* B20R50: tid retyped int with volatile tpool
               (asm mov ax,[ebx+8] / cmp ax,1000 / mov
               edx,ds:g 8b15 / mov ecx,[edx+8] / jb / xor
               esi / movzx eax,ax; obj -1 = one a1 g seat,
               ushort tid can seat dx reusing tguard dx
               freeing eax for a1 fresh-g load despite
               R49 volatile tpool. Int tid materialises
               movzx eax,word claiming eax, forcing fresh
               g edx 8b15; combo with volatile register
               tpool untried, R41 int tid predates it). */
            /* B20R76: register tid claimant (asm mov
               ax,[ebx+8] / cmp ax,1000 / mov edx,ds:g
               8b15 / mov ecx,[edx+8] / jb over xor esi;
               obj 425 vs orig 426 = one a1 seat after
               R74 volatile Send + R75 register pool, so
               the remaining a1 candidate is the tpool
               fresh-g load: plain ushort tid can seat
               dx reusing tguard, freeing eax for a1.
               Register tid claims the ax seat orig
               shows, forcing fresh g into edx 8b15;
               register-tid untried -- prior tid axes
               were type/volatile only. Confirm: obj
               426; refute: still 425 or push/pop +2). */
            /* B20R38: tpool declared before fresh
               (asm mov ax,[ebx+8] / cmp ax,1000 / mov
               edx,ds:g 8b15 / mov ecx,[edx+8] / jb;
               claim order tpool ecx, fresh edx). */
            /* B20R39: register tpool+fresh,
               tpool=(fresh=volatile g)->m_8 (asm mov
               ax,[ebx+8]/cmp ax,1000/mov edx,ds:g
               8b15/mov ecx,[edx+8]/jb over xor esi,
               target esi; obj -1 = fresh a1 eax seat,
               uninit plain tpool gave no ecx claim).
               Tpool claims ecx, fresh edx, tid ax. */
            /* B20R40: inline volatile-g target getter,
               no tpool/fresh locals (asm mov ax,[ebx+8] /
               cmp ax,1000 / mov edx,ds:g 8b15 / mov
               ecx,[edx+8] / jb over xor esi, target esi,
               player edi retained; R38/R39 claimant
               locals inert obj -1 = fresh a1 eax seat.
               Inline this-expression loads g into free
               edx in the cmp/jb gap). */
            /* B20R44: register target claimant (asm
               target esi overwriting net temp, pos
               [esi+0x2cfd/2d01/2d05] reloaded for both
               teleports, pop esi both epilogues). */
            /* B20R45: tpool local initialized from
               g->m_8 (asm mov ax,[ebx+8] / cmp ax,1000 /
               mov edx,ds:g 8b15 / mov ecx,[edx+8] / jb,
               target esi; obj -1 = fresh g a1 eax seat
               under inline volatile-g getter, R44
               register target inert. Tpool destination
               ecx forces unnamed g temp into edx, cf.
               sibling R44 vpool form; prior tpool forms
               were uninit/register-fresh). */
            /* B20R46: register tpool claimant, plain
               g->m_8 init (asm mov ax,[ebx+8]/cmp ax,1000/
               mov edx,ds:g 8b15/mov ecx,[edx+8]/jb, target
               esi; R45 plain tpool inert obj -1 = fresh g
               a1 eax seat. Register tpool claims ecx as
               getter this before tid eax materialises,
               forcing unnamed g temp into edx; prior
               register-tpool form was paired with
               register-fresh volatile g, never plain). */
            /* B20R49: tpool from volatile g read (asm mov
               ax,[ebx+8] / cmp ax,1000 / mov edx,ds:g 8b15 /
               mov ecx,[edx+8] / jb over xor esi; obj -1 =
               one a1 seat, plain g read can hoist before
               the tid word load while eax is free and seat
               a1. Volatile g read is ordered after the
               volatile tid read above, so it stays in the
               cmp/jb gap with ax live, forcing edx 8b15;
               prior volatile forms were inline getter
               without the register tpool local). */
            /* B20R54: tpool plain, register hint dropped (asm mov ax,[ebx+8] / cmp ax,1000 / mov edx,ds:g 8b15 / mov ecx,[edx+8] / jb / movzx eax,ax / mov esi,[ecx+eax*4+0x25d84] -- tpool is caller-saved ecx dying at the getter load, orig pushes only ebx/esi/edi; obj 428 vs orig 426 = one extra push/pop pair, and with register net now kept live through both guards (R53) the register tpool claimant is the remaining hint that can force a callee-saved seat for a value orig keeps in ecx. Plain tpool destination ecx still forces the volatile g temp into edx 8b15; R45 plain tpool predates the R52/R53 net-live form). */
            /* B20R79: register tpool claimant, volatile
               g init kept (asm mov ax,[ebx+8] / cmp
               ax,1000 / mov edx,ds:g 8b15 / mov
               ecx,[edx+8] / jb over xor esi, target esi;
               obj 425 vs orig 426 = one a1 seat, remaining
               candidate the tpool fresh-g load. Register
               tpool claims ecx destination, register tid
               claims ax, forcing unnamed volatile g temp
               into edx 8b15; register tpool dropped R54
               under net-live-through-guards pressure, but
               R77 guard-via-pool kills net at the pool
               load so no extra push/pop pair. Combo
               register-tpool+volatile-g+register-tid
               untried. Confirm: obj 426; refute: still
               425 or +2). */
            /* B20R87: const tpool claimant (asm 0x47abe4 mov ax,[ebx+8]/cmp ax,1000/mov edx,ds:g 8b15/mov ecx,[edx+8] tpool; obj 425 vs orig 426 one a1 seat after register/volatile/decl-order/Send-via-net R84/bare scope R86, tpool never const). Const tpool claims ecx forcing volatile g temp edx 8b15. Confirm 426; refute 425. No signature change. */
            register CPlayerW50 *const target = /* B20R161: const added to register target R156 on plain skeleton (obj 424 vs orig 426; const target R89 claimant-era only, never with pointer slot guard R145 + register-const pid R157/net R158/pool R159/player R160, target now the last plain-register claimant in the unit); orig target write-once mov esi,[ecx+eax*4+0x25d84] 0x47abfe after fresh mov edx,ds:g 8b15 0x47abec/mov ecx,[edx+8], retained across teleport field reloads [esi+0x2cfd/2d01/2d05] 0x47ac05-2f, esi seat reused from net. Confirm: obj toward 426, first g load 8b35 esi, target esi; refute: inert 424 or size moves. Same value/order, mangling unchanged. */ /* R156: register target restored on plain skeleton (register target R44/const R89 claimant era only, never pointer slot guard R145+register net R152/pool R153/pid R154/player R155; obj 424 vs orig 426); orig target=esi slot load [ecx+eax*4+0x25d84] 0x47abfe after fresh mov edx,ds:g 8b15 0x47abec/mov ecx,[edx+8], retained across teleport field reloads 0x47ac05/0x47ac23, Write/Send, pop esi epilogues. Confirm 424 toward 426 esi target, first g 8b35 0x47ab7c; refute inert 424/target home/grows. Same values/order. */ /* B20R89: const target claimant (asm target esi overwriting net temp at 0x47abfe, pos [esi+0x2cfd/2d01/2d05] reloaded for both teleports, write-once; obj 425 vs orig 426 = one a1 seat after const tpool R87 + const player R88 -- const tried on net/tpool/player, never on the esi target seat). Explicit const claim on the long-lived esi value reseeds allocator claim order so one g load takes its orig non-eax seat (8b35/8b15/8b0d) instead of a1. Confirm: obj 426; refute: still 425. Mangling unchanged. */
                g_004FC438->m_8->GetPlayer(params[2]) /* B20R151: cloned Spectate getter cast dropped for target too, plain shared pool getter via fresh g (R149 did player only); orig fresh mov edx,ds:g 8b15/mov ecx,[edx+8]/cmp ax,0x3e8/jb/xor esi/movzx eax,ax/load [ecx+eax*4+0x25d84] 0x47abe4-fe is the plain id<1000 form, forceinline neg clone R117 inert through plain/pragma/pointer/raw-arg/net doses; confirm = size/match moves toward orig 426, fresh-g edx seat kept; refute = unchanged ~424-425 or g seats a1/regresses */ /* R147: raw params target getter arg, cf. R146 player getter (obj 424 vs orig 426; orig fresh mov ax,[ebx+8]/cmp ax,0x3e8/mov edx,ds:g/jb/movzx eax,ax 0x47abe4-fb despite dx guard + ecx m_30ad word, cast form lets VC reuse guard/store claimant). Confirm obj 426 ax reload present; refute inert 424. */;
            /* R143: plain */ /* R136: assume on target before field loads, target never assumed here (assume net R133/pool R134/player R135 inert); orig target esi slot load 0x47abfe, loads [esi+0x2cfd/0x2d01/0x2d05] untested, g loads esi/edx/ecx size 426 obj 425; sequenced node on target claimant renumbers colouring aiming a1 seat; confirm obj 426 first g-load 8b35, refute still 425; orig derefs untested so semantics match. */
            int posx167 = target->m_2cfd; /* R167: named pos temps for first teleport args, inline field args in every dose; confirm obj toward 426, ecx/edx/eax pos loads before pushes and second-call field reloads kept; refute inert 424 or temps reused dropping reloads. */
            int posy167 = target->m_2d01;
            int posz167 = target->m_2d05;
            player->Method00486620(posx167, posy167, posz167, 1);
            player->Method00483EE0(target->m_2cfd,
                                   target->m_2d01,
                                   target->m_2d05);
            player->Method00483630(9);
            /* B20R34: Write overloads (Write16 xor/mov16
               + Write8 mov al forms, see CBitW50). */
            /* B20R86: bare scope around bs/Writes/Send (R85 scope dose misapplied to Func0047A6B0, never tested here; register/volatile/decl-order pid/tguard/tid/net/pool/tpool, R84 Send-via-net inert 425 vs orig 426 = one a1 seat). Orig g loads 8b35/8b15/8b0d non-eax; scope depth reseeds allocator so g loads take those seats. Confirm 426; refute still 425. */
            {
            CBitW50 bs; /* B20R113: bs copy-initialization construction form (obj 425 vs orig 426 one a1 seat; claimant/guard/goto to R112 inert, bs plain default-declared every dose unit/TU). Orig lea ecx,[esp+0x14]/call ctor 0x47ac48-4c, single dtor 0x47acbe, g loads 8b35/8b15/8b0d non-eax. Construction-from-temporary makes bs EH claimant birth distinct region after teleports, reseeding colouring so g load takes orig non-eax seat; elided copy same single ctor/dtor/frame. Confirm obj 426 first g 8b35 single ctor/dtor; refute still 425, copy not elided, or size moves. */
            bs.Write((unsigned short)params[2]); /* R140: plain re-read */ /* B20R95: Write args as lvalue reads (obj 425 vs orig 426, one a1 seat; cast-from-int Write args since B20R34 overloads, every register/volatile/const claimant on pid/tguard/tid/net/pool/tpool/player/target, bare scope and Send-via-net inert, Write arg form never respelled here). Orig Write16 temp is xor ecx,ecx / mov cx,[ebx+8] and Write8 mov al,[ebx+0xc] -- true 16/8-bit lvalue loads off params=ebx, not truncations of 32-bit cells; spelling the load width at birth reseeds temp colouring so a g load takes its orig 8b35/8b15/8b0d seat instead of a1. Confirm: obj 426; refute: still 425. Same values/order. */
            bs.Write((unsigned char)params[3]); /* R140: plain re-read */
            /* B20R74: Send this from volatile g read
               (asm mov ecx,ds:g 8b0d at 0x47ac91; obj
               425 vs orig 426 = one a1 seat, eax free
               at Send so plain g can seat a1 + mov
               ecx,eax). Volatile read pins load at
               call with ecx destination, cf. AD00 R49. */
            /* B20R123: named Send-id claimant (obj 425 vs orig 426 one a1 seat thru R122; wid named R120/mode named R115, Send id direct lvalue read since R99, never a named value). Orig xor edx,edx/mov dx,[ebx+4] 0x47ac97 dying at push, mov ecx,ds:g 8b0d Send this. Write-once dx claimant born after Write8 reseeds Send colouring aiming ecx 8b0d seat. Confirm: obj 426, xor edx,edx/mov dx,[ebx+4] and 8b0d kept; refute: still 425 or sid callee-saved. Same word/value/order. */
            g_004FC438->Send00493C10(g_sz004BE8C8, &bs, (unsigned short)params[1], 2); /* R140: fresh g Send */
            }
            return 1;
        }
    }
    } /* B20R121: net/pool scope close, see bound check above */
fail0047AB50: /* B20R112: single shared fail tail as orig 0x47ace0 */
    return 0;
}
#pragma optimize("", on) /* B20R119: restore command-line defaults (w+x off), see above */

// 0x0047ad00 SetPlayerTeam(playerid, teamid) -- team byte
// stored, then broadcast to all except 0xffff (0x00493960).
/* B20R32: clone pool accessor for SetPlayerTeam only:
   orig guard temps are dying callee-saved push ebx /
   push edi around the slot load (pop edi, test ebx,
   pop ebx, je fail), unlike the shared accessor's
   caller-saved temps in this context; register idx+e
   inside a scoped inline accessor reproduce that seat
   without touching the shared struct used by matched
   functions. */
struct CPlayerPoolW50Team {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW50 *m_25d84[1000]; /* B20R117: forceinline cloned neg getter in exclusive Team clone (obj 290 vs orig 289; slot clone already forceinline, player getter via shared plain-inline Neg in every dose, orig getter inlined cmp ax,0x3e8 jb xor eax movzx eax,ax load via retained ecx 0x47ad58-65). Inline boundary at getter site only, shared helper and matched siblings untouched. Confirm obj 289 dying ebx/edi pair kept; refute still 290. Same bound/index/value. */
    __forceinline CPlayerW50 *GetPlayer(unsigned short id)
    {
        if (1000 <= id) {
            return 0;
        }
        return m_25d84[id];
    }
    /* B20R103: clone guard returns the slot pointer
       itself, not an int boolean (obj 290 vs orig 289
       thru R102 register+const idx, R101 select return
       e!=0, R100 register+const e, bound cast R99).
       Orig never materialises a 0/1 result: push ebx/
       push edi, movzx edi,ax, mov ebx,[ecx+edi*4+
       0x24de4], pop edi, test ebx,ebx, pop ebx, je fail
       0x47ad42-52 -- the slot value itself is tested at
       the fail branch. R101's e!=0 select still asks
       VC7.1 to booleanise the dying ebx value for an
       int return; returning e as void* spells the
       orig dying-value test directly in the caller,
       cf. w27 R79 pointer-return accessor forcing the
       load to materialise for the caller test. Clone
       accessor is exclusive to this unit, shared pool
       structs and matched siblings untouched; same
       bound/index/slot/order, mangling of the native
       unchanged. Confirm: obj 289, dtor +0xe9, ebx=e/
       edi=idx push/pop pair, single je fail; refute:
       still 290 or the pair collapses. */
    __forceinline void *GetSlotState(unsigned short id)
    {
        if (id >= (unsigned short)1000) { /* B20R99: 16-bit bound cast clone accessor (obj 290 vs 289; getter-lvalue R96, const team R97, const clone idx R98 inert, bound width never respelled; orig mov ax,[esi+4]/cmp ax,0x3e8/jae movzx edi,ax after branch). Confirm 289 dtor +0xe9 ebx/edi pair; refute 290. */
            return 0;
        }
        /* B20R53: idx retyped int (asm movzx edi,ax full-width index / mov ebx,[ecx+edi*4+0x24de4] / pop edi / test ebx / pop ebx dying callee-saved pair; obj -3 = ushort idx seating caller-saved edx freed by dead net plus a1 seat, int idx materialises movzx edi,ax claiming edi and forcing e ebx). */
        /* B20R75: idx plain, register hint dropped (asm
           push ebx / push edi / movzx edi,ax / mov
           ebx,[ecx+edi*4+0x24de4] / pop edi / test ebx /
           pop ebx dying pair; obj +1 with register idx
           after R74 e-plain). Idx edi seat is forced by
           net edx / pool ecx / params esi / ax liveness;
           hint is redundant claimant, cf. R74). */
        enum EIdx0047AD00 { EIdx0047AD00_ }; /* B20R108: enum clone idx claimant (obj 290 vs orig 289; unsigned idx R107, enum pid R106 inert, clone idx never enum). Orig push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx/je fail; distinct enum edi claimant reseeds dying-pair colouring vs net edx/pool ecx aiming drop +1. Confirm obj 289 dying pair kept; refute still 290. Same bound/index/slot/order, clone exclusive to this unit. */
        int idx = id; /* R144: plain idx, enum/register/const claimant dropped (obj 286 vs orig 289; plain idx/e tried R74/R75 only in the pre-r141 claimant body at obj 290, never on the plain macro body + Team accessor). Orig guard temps are the dying callee-saved pair push ebx/push edi, movzx edi,ax, mov ebx,[ecx+edi*4+0x24de4], pop edi, test ebx, pop ebx, je fail 0x47ad42-52 -- plain form is what produces that transient pair in matched siblings. Confirm: obj 289, ebx/edi push/pop pair present; refute: inert 286 or pair still collapsed. Same bound/index/slot/order. */ /* B20R107: clone idx unsigned (obj 290 vs orig 289; signed int idx since R53, register+const R102, pointer return R103, enum pid R106 inert; orig push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx/je fail). Confirm obj 289 dying pair kept; refute still 290. Same bound/index/slot/order. */ /* B20R102: register added to const clone idx (obj 290 vs orig 289; register idx dropped R75 plain era, const idx R98, register+const e R100, bound cast R99, select return R101 inert, register+const idx never combined). Orig idx is the write-once dying edi seat: push ebx/push edi 0x47ad42-43, movzx edi,ax 0x47ad44, mov ebx,[ecx+edi*4+0x24de4], pop edi/test ebx/pop ebx, je fail -- explicit register home on that claimant reseeds colouring of net edx/pool ecx/e ebx aiming to drop the extra byte. Confirm: obj 289, dtor +0xe9, dying ebx/edi pair kept; refute: still 290 or pair collapses. Same index/value/order, semantics identical. */ /* B20R98 const idx clone edi dies slot */
        /* B20R74: e plain, register hint dropped
           (asm push ebx/push edi/movzx edi,ax/mov
           ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/
           pop ebx dying pair; obj 290 vs orig 289
           +1 with register idx+e both hinted).
           Register idx claims edi, e's ebx seat is
           forced by pool ecx/net edx/params esi
           liveness; hint is redundant claimant. */
        void *e = *(m_24de4 + idx); /* R144: plain slot pointer, register/long/const claimant dropped, see idx above; return (void *)e below unchanged. */ /* B20R115: clone slot load as pointer-arithmetic deref, subscript dropped (obj 290 vs orig 289; R104 retained pid, R105 pool-guard polarity, R106 enum pid, R107 unsigned idx, R108 enum idx, R109 int e, R110 enum team, R111 long e, R112 goto fail tail, R113 pragma optimize s, R114 bs copy-init inert; slot load subscript-spelled in every form). Orig push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx/je fail, net edx/pool ecx/params esi live. Add-then-deref temp tree reseeds colouring of the dying ebx/edi pair vs net/pool aiming drop the +1. Confirm: obj 289, dying ebx/edi pair kept, scaled-index load kept; refute: still 290 or pair collapses. Same slot bits/test/order, clone exclusive to this unit. */ /* B20R111: long-typed clone slot temp (obj 290 vs orig 289; clone e void-star in every form before int R109, enum idx R108/pid R106/team R110 inert, e type class never long). Orig push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx/je fail, net edx/pool ecx/params esi live. Distinct long claimant in the dying ebx seat reseeds colouring vs enum idx edi aiming drop the +1. Same slot bits/test/order, existing pointer cast on return unchanged. Confirm: obj 289, dying ebx/edi pair kept; refute: still 290 or pair collapses. */ /* B20R109: int-typed clone slot temp (obj 290 vs orig 289; clone e void* in every form). Orig push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx/je: plain tested dword in ebx. Confirm obj 289, dying pair kept; refute still 290 */ /* B20R100: register added to const clone slot temp e (obj 290 vs orig 289; register e dropped R74 plain era, const e R90, register+const combos on params R92/net R94/player R95/team R97, const idx R98, bound cast R99 all inert, register+const e never combined). Orig e is the write-once dying ebx seat: push ebx/push edi 0x47ad42-43, movzx edi,ax, mov ebx,[ecx+edi*4+0x24de4] 0x47ad47, pop edi/test ebx/pop ebx, je fail -- explicit register home on that claimant reseeds colouring of net edx/pool ecx/idx edi aiming to drop the extra byte. Confirm: obj 289, dtor +0xe9, dying ebx/edi pair kept; refute: still 290 or pair collapses. Same slot/value/order, semantics identical. */ /* B20R90: const slot temp in clone accessor (orig push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx/je, e write-once ebx dying at test; obj ~290 vs orig 289 after const net R81, Write-lvalue R84, register player R85, guard-lvalue R86, register team R87, bare scope R88, const params R89, register e dropped R74 plain since). Const write-once claim on ebx seat reseeds guard claim order dropping extra byte, idx edi untouched. Confirm 289 dtor +0xe9 pair kept; refute 290 or pair collapses. */
        // B20R101: clone return as select, if/return-0/
        // return-1 dropped (obj 290 vs orig 289 through
        // R100 register e; bound cast R99, const idx R98,
        // claimant doses R94-R97 inert, clone result form
        // never respelled). Orig never materialises a
        // 0/1 result: push ebx/push edi/movzx edi,ax/mov
        // ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop
        // ebx/je fail 0x47ad42-52 -- the slot value itself
        // is tested at the fail branch. Returning e!=0
        // as a select spells that dying-value test
        // directly instead of two return blocks whose
        // merge may cost the +1, reseeding clone idx/e
        // colouring. Confirm: obj 289, ebx=e/edi=idx
        // push/pop pair, single je fail; refute: still
        // 290 or a sete/materialised 1 appears. Same
        // checks/values/order. Clone accessor exclusive
        // to this unit, no matched risk.
        return (void *)e; /* B20R109: cast back, see decl */ /* B20R103: pointer return, see above */
    }
};

/* B20R119: assume-no-aliasing a added to sx (obj 290 vs orig 289; s R113 and sx R116 inert, a never scoped here). Orig net edx dies at the pool load, pool ecx retained through guard and getter with no reload, dying ebx/edi clone pair, single je fail tail -- no aliasing reload anywhere in the guard chain, so the no-alias model prices dropping the one extra reload/seat byte obj carries while keeping net edx before SEH and the dying pair. Confirm: obj 289, edx=ds:g before 6a ff, dying pair kept; refute: still 290 or pair collapses. Last unit in TU, no restore needed. */
/* R141: plain macro-form, pragma dropped (last unit in TU) */ /* B20R127: g letter added (never scoped here; aswx R125, obj 290 vs orig 289). Orig edx=[g] before SEH push, pool ecx retained, dying ebx/edi pair. Confirm: 289, edx=[g] before 6aff, pair intact; refute: inert 290 or reshuffle. */ /* B20R125: aliasing-across-calls w added to asx (obj 290 vs orig 289; s R113/sx R116/a R119 inert, w never scoped here, AB50 got w R119). Orig reloads across the Write16 call: team byte mov cl,[esi+8] 0x47ada5 after call 0x44df40, g fresh mov ecx,ds:g 8b0d 0x47adbe for Send, pool ecx retained with no reload through guard/getter, dying ebx/edi pair 0x47ad42-51 -- w prices those call-crossing reloads against the extra byte obj carries. Confirm: obj 289, edx=ds:g before 6a ff, dying pair kept; refute: still 290 or pair collapses. Last unit in TU, no restore needed; semantics/symbol unchanged. */ /* B20R116: Pentium-Pro scheduling added to favor-small s (obj 290 vs orig 289; s alone R113 inert, x scheduling never scoped here, orig dense interleave g before SEH/push esi in pool test/dying ebx/edi pair. Last unit TU. Confirm obj 289; refute still 290) */ /* B20R113: favor-small s scoped this unit (obj 290 vs orig 289; clone idx/e type, enum pid/team, guard polarity, goto fail-tail R112 inert, no optimize pragma ever in TU, /O2 default favor-fast). Orig mov edx,ds:g 0x47ad06 before SEH pushes, mov ecx,[edx+8] pool, push esi between pool test and je 0x47ad24-27, dying push ebx/push edi clone pair 0x47ad42-51 popped before je. Size pricing re-prices +1 reload/seat vs compact orig. Last unit TU, no restore/matched risk; semantics/symbol unchanged. Confirm obj 289 edx=ds:g before 6a ff ebx/edi pair kept; refute still 290, below 289, or reshuffle. */
static __forceinline void SendTeam0047AD00(CNetW50 *net, CBitW50 *bs)
{
    net->Send00493960(g_sz004BE8CC, bs, 0xffffu, 2);
}
int Func0047AD00(void * const, register int * const params) /* B20R161: register added to const params formal on plain skeleton (obj 286 vs orig 289; register+const params R92 oversize claimant era only, never with pool-first R150 + register-const pool R154/net R155/player R156/team R157/idx R158/e R159 + bound commute R160, params now the last unhinted write-once claimant); orig push esi/mov esi,[esp+0x134] params 0x47ad26-2d write-once, mov ax,[esi+4]/cmp ax,0x3e8 0x47ad34-38, cl team [esi+8] 0x47ad6c, dx Write16 reload [esi+4] 0x47ad80, cl Write8 reload 0x47ada5, net mov edx,ds:g 8b15 pre-SEH 0x47ad06, dying ebx/edi pair 0x47ad42-51. Confirm: obj toward 289, 8b15 before 6a ff, esi=params single load, dying pair kept; refute: inert 286 or params spill. Same value/order, mangling unchanged. */ /* R141: plain formals, const kept for mangling */ /* R132 */ /* B20R122: register const amx formal (orig mov edx,ds:g 8b15 before SEH, mov ecx,[edx+8] pool, dying ebx/edi clone pair, size 289; obj 290, amx formal plain in every dose here, register/const amx only on w49 units). Write-once amx home reseeds entry colouring net edx/pool ecx aiming drop the +1. Confirm obj 289 dying pair kept; refute still 290. Mangling unchanged, amx never loaded. */ /* B20R92: register added to const params R89 (orig mov edx,ds:g 0x47ad06 before SEH pushes, mov ecx,[edx+8] pool, push esi mov esi,[esp+0x134] params write-once, mov ax,[esi+4] cmp ax,1000, size 289; register params was R41-era plain form, const-only since R89, team volatile-read R91 -- register+const formal never combined here, twin 0x47edf0 register-const params since R87). Register home on write-once esi claimant reseeds colouring of net edx/pool ecx aiming drop the +1. Mangling unchanged QAH. Confirm: obj 289, edx=ds:g before 6aff, esi=params single load; refute: still 290 or params spill. Coordinator dose, worker 429. */ /* B20R89: top-level const params home (orig push esi/mov esi,[esp+0x134] params, ax=[esi+4] retained, team cl=[esi+8], Write16 dx=[esi+4], size 289; obj ~290 R81-R88 const net/register player/guard-lvalue/register team/bare-scope inert). Const claimant on params itself untried here (register params R41 era only); write-once esi home reseeds colouring of net edx/pool ecx/clone ebx-edi, aiming drop the +1. Mangling unchanged. Confirm: obj 289 dtor +0xe9; refute: still 290. */ /* B20R41: register params claimant, continuing R40 direction (asm mov edx,ds:g 8b15 / mov ecx,[edx+8] pool-null test / push esi / mov esi,params / ax guard / push ebx / push edi dying clone idx/e / pop edi / test ebx / pop ebx / getter via retained ecx; R40 single register net moved obj -5 to -4, remaining -4 = missing push/pop ebx+edi pair, params esi was the unhinted claimant whose pressure forces clone temps to ebx/edi) */
{
    /* B20R32: orig-asm reconstruction, clean nested form.
       Orig: edx=ds:g before SEH pushes, pool ecx=[edx+8]
       retained through guard and GetPlayer re-check of
       the SAME ax (no params reload, no pool reload);
       pool-null test ecx/push esi/je to the single fail
       epilogue at 0x47ae09 shared with guard jae/je,
       success epilogue separate (mov eax,1/pop esi) --
       the prior early-return form merged epilogues
       (~-25 tail, dtor at obj+0x104 vs orig+0xe9, SEH
       tail relocation mismatch) while union-id/volatile
       m_8 getter reloads bloated the body (+27) for net
       obj 291 vs orig 289. Nested if(pool && guard) with
       return 1 inside / return 0 after restores both
       epilogues; getter via net->m_8 raw params[1] keeps
       edx=g live to the getter (orig edx-form load, not
       a1) while VC CSEs pool in ecx; team byte cl reload
       for m_2fe9 and again for b.m_0; bs,x,b seats b/x/bs
       low-to-high; Write16 x=xor/mov dx params[1] reload,
       Send mov ecx,ds:g first, push 0xffff broadcast. */
    /* B20R37: register net + neg-form getter (asm
       evidence: orig mov edx,ds:g 8b15 before SEH,
       pool ecx=[edx+8] kept through guard dying temps
       push ebx/push edi/pop edi/test ebx/pop ebx and
       getter cmp ax,1000/jb/xor eax/jmp/movzx/load at
       0x47ad58; plain net seats eax via a1 (-1) and
       frees edx for the guard temps, dropping the
       push/pop pairs (-4) = obj 284 vs orig 289.
       Register net kept live via net->m_8 getter
       restores edx pressure; neg clone lays jb/xor). */
    /* B20R38: pid first, pool declared before net,
       getter via pool not net->m_8 (asm mov edx,ds:g
       8b15 / mov ecx,[edx+8] pool tested / push esi /
       je / params esi / ax / push ebx / push edi
       dying guard temps / pop edi / test ebx / pop
       ebx / getter cmp ax,jb via retained ecx -- net
       dead after the pool load, no [edx+8] reload.
       Obj -5 = a1 net seat -1 plus missing push/pop
       ebx/edi -4. Pid claims eax, pool ecx, net edx,
       leaving ebx/edi for the clone accessor idx/e;
       raw-params getter keeps the re-check). */
    /* B20R39: register pool+net, pool=(net=g)->m_8,
       pid last (asm mov edx,ds:g 8b15 / mov
       ecx,[edx+8] / sub esp,0x11c / test ecx / push
       esi / je, ax guard, push ebx/push edi dying
       guard temps, getter via retained ecx; obj -4
       = missing push/pop ebx/edi because net ecx
       seat left edx free for clone idx/e. Pool
       claims ecx, net edx pressure forces ebx/edi,
       pid ax). */
    /* B20R40: single register net, no pool local (asm
       mov edx,ds:g 8b15 before SEH, mov ecx,[edx+8],
       sub esp,0x11c, test ecx pool-null, ax guard
       with dying push ebx/push edi temps, pop edi /
       test ebx / pop ebx, getter cmp ax/jb via
       retained ecx no reload; R38/R39 pool-first
       inert obj -5 = missing push/pop ebx/edi -4
       plus a1 net seat -1, net ecx left edx free
       for guard temps. Net first claims edx and
       stays live for getter net->m_8 expression,
       pool CSE temp ecx retained, forcing clone
       accessor idx/e into ebx/edi). */
    /* B20R43: reference net binding, clean re-apply of R42 axis whose dose duplicated the getter line and failed compile (asm mov edx,ds:g 8b15 before SEH, pool ecx=[edx+8] test, ax guard, dying push ebx/push edi idx/e, pop edi/test ebx/pop ebx, getter via retained ecx; R40/R41 register net+params obj -4 = missing push/pop ebx+edi because net seats eax a1 leaving edx free for guard temps -- reference deref at declaration heads the load chain claiming edx, forcing clone idx/e to ebx/edi) */
    /* B20R44: register pool declared first + register
       net, getter via net->m_8 (asm mov edx,ds:g 8b15
       before SEH, mov ecx,[edx+8] pool-null test, ax
       guard, dying push ebx/push edi clone idx/e, pop
       edi/test ebx/pop ebx, getter cmp ax/jb via
       retained ecx; R43 reference net inert obj -4 =
       missing push/pop ebx+edi pair. Register pool+
       net was R39 but params was plain then; register
       params arrived R41 with pool dropped -- all
       three claimants together untried. Pool claims
       ecx, net edx kept live by getter expression,
       params esi, pid ax: clone idx/e have no
       caller-saved seat left, forcing ebx/edi). */
    /* B20R45: pool local initialized from g first,
       net second, both plain (asm mov edx,ds:g 8b15
       before SEH, mov ecx,[edx+8] pool-null test, ax
       guard, dying push ebx/push edi clone idx/e;
       obj -5 = a1 net seat + missing push/pop pair,
       R44 register pool/net inert. Pool=g->m_8 forces
       g temp edx, net=g CSEs onto retained edx kept
       live by getter net->m_8, cf. sibling R44
       template that fixed A8A0/A9B0 seating). */
    /* B20R46: register net first, pool=net->m_8
       (asm mov edx,ds:g 8b15 before SEH / mov
       ecx,[edx+8] pool-null test / push esi / je /
       ax guard / dying push ebx/push edi clone temps;
       R45 pool=g->m_8 + plain net overshot obj 290 vs
       orig 289, dtor shifted +1 at seh-tail. Register
       net claims edx first, pool ecx from [edx+8],
       net kept live by getter net->m_8 CSE'd to
       retained ecx; no second g expression). */
    /* B20R47: restore R45 pool-first plain net (asm
       mov edx,ds:g 8b15 before SEH / mov ecx,[edx+8]
       pool-null test / push esi / je / ax guard / dying
       push ebx/push edi clone temps; R45 form overshot
       obj 290 vs orig 289, R46 register-net-first
       collapsed to 284 = missing push/pop ebx+edi -4
       plus a1 seat -1. Pool=g->m_8 destination ecx
       forces g temp edx, plain net=g CSEs onto retained
       edx kept live by getter net->m_8). */
    /* B20R54: register net second, pool-first plain form kept (asm mov edx,ds:g 8b15 before SEH / mov ecx,[edx+8] pool / test ecx / ax guard / push ebx / push edi / movzx edi,ax / mov ebx,[ecx+edi*4+0x24de4] / pop edi / test ebx / pop ebx / getter via retained ecx -- net edx stays live through the clone guard via the R52 net->m_8 guard expression, so clone idx/e cannot seat edx and take dying ebx/edi; obj 286 vs orig 289 = missing dying-temp pressure plus a1 seat with plain net. Register net=g CSEs onto the edx g temp forced by pool destination ecx and claims that seat; pool-first+register-net-only untried -- R44 paired register pool+net before pid-drop/Write16-by-value/getter-via-pool/idx-int, R46 was register-net-first). */
    /* B20R56: net plain, register hint dropped (asm mov edx,ds:g 8b15 before SEH / mov ecx,[edx+8] pool / test ecx / ax guard / push ebx / push edi dying clone idx/e / pop edi / test ebx / pop ebx / getter via retained ecx, net edx dead after pool load -- only esi params + dying ebx/edi callee-saved seats; obj 290 vs orig 289 = +1 after R55 getter-via-net restored the dying pair (+4 from 286). R54 register net was inert when net died at the guard; now the R55 net->m_8 getter expression keeps plain net live through guard+getter so its edx seat is forced by liveness/CSE onto the pool-first g temp, and the register hint is the redundant claimant adding the extra byte). */
    /* B20R59: pool-first plain net restored, reference net dropped (asm mov edx,ds:g 8b15 before SEH / mov ecx,[edx+8] pool / test ecx / push esi / je / ax guard / push ebx / push edi dying clone idx/e / pop edi / test ebx / pop ebx / getter via retained ecx; obj 295 vs orig 289 = +6 after R57 pool-drop, so single-net form regressed +5 from R56 290 -- pool local is load-bearing for ecx seating. Pool=g->m_8 destination ecx forces g temp edx as in matched siblings, plain net=g CSEs onto edx; reference net predates pool-first and can force a ds:g reload for the getter expression, candidate for the remaining +1). */
    register CPlayerPoolW50 * const pool = g_004FC438->m_8; /* R154: register added to const pool R152 (obj 286 vs orig 289; register+const pool never with pool-first R150 + register net R153 + local register idx/e accessor R148); orig mov edx,ds:g 8b15 0x47ad06 before SEH pushes, mov ecx,[edx+8] pool 0x47ad1b retained through guard/getter, dying push ebx/push edi pair 0x47ad42-51; confirm=obj toward 289, 8b15 before 6a ff, pool ecx, dying ebx/edi pair restored; refute=inert 286 or pair still collapsed/overshoot */ /* R152: const pool claimant (obj 286 vs orig 289; orig pool ecx retained 0x47ad1b, dying ebx/edi pair 0x47ad42-51). Confirm 289 pair restored 8b15 before 6a ff; refute inert 286/overshoot. */ /* B20R150: pool-first decl order, net second (obj 286 vs orig 289; pool-first only oversize era R45/R47/R59, net-first R145 under R146-R149 doses). Orig mov edx,ds:g 8b15 0x47ad06, mov ecx,[edx+8] pool, dying ebx/edi pair. Pool ecx forces g temp edx, net=g CSEs onto it. Confirm obj 289 8b15 before 6a ff; refute inert 286/overshoot/second g load. */ /* R145: explicit net local restored ahead of pool (dropped r141 plain sweep, never re-added alone on plain skeleton; obj 286 vs orig 289, orig net first mov edx,ds:0x4fc438 0x47ad06 before SEH pushes, mov ecx,[edx+0x8] pool 0x47ad1b, direct g->m_8 can take a1 eax seat). Confirm 289 8b15 before 6a ff dying ebx/edi kept; refute inert 286/overshoot. */
    register CNetW50 *const net = g_004FC438; /* R155: const added to register net R153 (const net R81/register+const R94 oversize era, never plain skeleton+pool-first R150+const pool R152/register pool R154+local register idx/e accessor R148; obj 286 vs orig 289); orig mov edx,ds:g 8b15 0x47ad06 before SEH pushes, pool ecx [edx+8] 0x47ad1b, dying push ebx/push edi pair 0x47ad42-51, Send mov ecx,ds:g 8b0d 0x47adbe, net write-once. Confirm 286 toward 289, 8b15 before 6a ff, dying pair restored; refute inert 286/overshoot. Same values/order. */ /* R153: register net on plain skeleton (obj 286 vs orig 289; orig mov edx,ds:g 8b15 0x47ad06 before SEH, mov ecx,[edx+8] pool 0x47ad1b, dying push ebx/push edi pair 0x47ad42-51, Send mov ecx,ds:g 8b0d; register net only pre-plain R46/R54/R94, never with pool-first R150 + const pool R152 + Send-via-net liveness R146 + local register idx/e accessor R148; R151 guard-via-net refuted 287->291 and reverted, not repeated). Confirm: obj 289, 8b15 before 6a ff, dying ebx/edi pair, Send 8b0d; refute: inert 286, pair still collapsed, or reload overshoot. */ /* B20R94: register added to const net, coordinator fill-in worker 429 (orig mov edx,ds:g 8b15 before SEH, ecx pool, size 289, obj 290; const net R81, register params R92, nested guard R93 inert, register+const net never combined here). Explicit edx-seat claimant reseeds net/pool colouring aiming drop +1. Confirm 289; refute 290. Semantics identical. */ /* B20R81 const net: orig mov edx,ds:g 8b15 before SEH / mov ecx,[edx+8] pool / ax guard / dying push ebx/push edi clone temps / getter via retained ecx / Send mov ecx,ds:g 8b0d -- net is write-once and its edx seat must stay occupied through guard+getter so idx/e take ebx/edi; plain net (R80 single-claimant) and register net (R46/R54, pre single-net/Send-via-net/Write8-by-value) both left the seat to allocator preference, const write-once claim untried in this layout */
    /* B20R48: pid local dropped, guard takes direct cast
       (asm mov ax,[esi+4] / cmp ax,1000 / jae / push ebx /
       push edi / movzx edi,ax slot, getter re-checks same
       ax; ushort pid local can materialise movzx eax,word
       +1 byte, the R45 pool-first overshoot obj 290 vs
       orig 289 with dtor shifted +1). */
    /* B20R52: guard via net->m_8, getter stays via pool (asm mov edx,ds:g 8b15 / mov ecx,[edx+8] / test ecx / ax guard / push ebx / push edi dying clone temps / pop edi / test ebx / pop ebx / getter cmp ax,jb via retained ecx, no reload; obj -3 after R51 getter-via-pool killed net, freeing edx for clone idx/e and letting pool temp seat a1. Guard expression net->m_8 CSEs to pool ecx but keeps net edx live through the clone guard, restoring ebx/edi pressure, while R51 pool getter keeps the reload out). */
    /* B20R57: pool local dropped, single net local
       (asm mov edx,ds:g 8b15 before SEH / mov
       ecx,[edx+8] pool / test ecx / push esi / je /
       ax guard / push ebx / push edi dying clone
       idx/e / pop edi / test ebx / pop ebx / getter
       via retained ecx, no reload -- pool is a CSE
       temp in ecx, only net edx + params esi are
       named seats; obj 290 vs orig 289 = +1, R56
       dropping register net hint inert, so the extra
       byte is the second named claimant pool+net for
       one ecx/edx pair. Single net: net->m_8 test
       CSEs pool ecx retained for guard/getter, net
       kept live by both expressions forcing edx seat
       and ebx/edi dying pair; R40 single-net form
       predates R53 int idx, pid-drop, Write16-by-value
       and volatile Send axes now in place). */
    /* B20R59: pool-null test + clone guard via pool local, getter stays via net->m_8 below (asm mov ecx,[edx+8] pool retained / test ecx / ax guard / movzx edi,ax / mov ebx,[ecx+edi*4+0x24de4] via kept ecx / pop edi / test ebx / pop ebx / getter cmp ax,jb / mov eax,[ecx+eax*4+0x25d84] via retained ecx, no reload -- net edx occupied through guard only because getter expression needs it, forcing ebx/edi dying pair; guard-via-pool + getter-via-net combo untried, R52 was the inverse and R38 both-via-pool predates register params/int idx). */
    /* B20R76: guard via net->m_8, getter via pool
       below (asm mov edx,ds:g 8b15 / mov ecx,[edx+8]
       pool / test ecx / ax guard / push ebx / push
       edi dying clone idx/e / pop edi / test ebx /
       pop ebx / getter cmp ax,jb / mov
       eax,[ecx+eax*4+0x25d84] via retained ecx, no
       reload; obj 293 vs orig 289, dtor at +0xec vs
       orig +0xe9 = +3 body = one mov ecx,[edx+8]
       reload from the R55 net->m_8 getter expression
       no longer CSEing to pool after R74/R75 hint
       drops). Guard expression net->m_8 CSEs to
       pool ecx but keeps net edx live through the
       clone guard, forcing the ebx/edi dying pair;
       getter via pool removes the reload. Combo
       untried with int idx + plain idx/e -- R52
       inverse predates both. Confirm: obj 289/290
       with dtor back at +0xe9; refute: dying pair
       collapses to ~286). */
    /* B20R79: clone guard via retained pool, not
       net->m_8 (asm mov edx,ds:g 8b15 / mov
       ecx,[edx+8] pool / test ecx / ax guard / push
       ebx / push edi dying clone idx/e / pop edi /
       test ebx / pop ebx / getter cmp ax,jb via
       retained ecx, no reload / Send mov ecx,ds:g
       8b0d; obj ~290 vs orig 289 after R76/R77/R78.
       R77 Send-via-net already keeps net edx live
       across the guard, forcing the ebx/edi dying
       pair, so the net->m_8 guard expression is a
       redundant second claimant for the ecx seat;
       guard via pool casts the retained ecx directly.
       Combo guard-pool/getter-pool/Send-net untried.
       Confirm: obj 289 dtor +0xe9; refute: dying
       pair collapses). */
    /* B20R93: split the && guard into nested ifs (orig
       test ecx,ecx / push esi / je fail, mov ax,[esi+4] /
       cmp ax,1000 / jae fail, dying ebx/edi pair, je fail
       -- three separate fail branches to the shared
       epilogue, asm func_0047ad00.s 289B; obj 290 after
       const net R81, Write-lvalue R84, register player
       R85, guard-lvalue R86, register team R87, bare
       scope R88, const params R89, const clone e R90,
       team-local drop R91, register+const params R92,
       all inert). The && form has been in place since
       R32; nested-if scope depth reseeds allocator claim
       order for net edx / pool ecx / clone ebx-edi /
       player eax without touching branch shape, values
       or mangling. Confirm: obj 289, dtor +0xe9, dying
       pair kept; refute: still 290 or pair collapses. */
    /* B20R105: pool-null guard polarity inverted to
       early return, block scope kept (obj 290 vs orig
       289; nested-if R93, retained pid R104 inert, outer
       guard polarity never flipped). Orig test ecx,ecx /
       je fail tail 0x47ad24-27 with success falling
       through to params esi / ax guard / dying ebx-edi
       pair; early-return spelling renumbers the fail
       node ahead of pid/player claimants, aiming drop
       the +1. Confirm: obj 289, edx=ds:g before SEH,
       dying pair kept; refute: still 290. Same
       checks/order/values, bs EH scope unchanged. */
    /* B20R112: goto fail-tail extraction (obj 290 vs orig
       289; claimant type/register/volatile/const/enum/
       long, clone pointer-return R103, pool-guard polarity
       R105 axes inert, goto never spelled here). Orig all
       three fail branches share one out-of-line tail at
       0x47ae09: pool-null je, guard jae, slot je, success
       epilogue separate. Spelling pool-null and slot-guard
       fails as gotos to one labelled fail return (guard
       polarity inverted, block kept) renumbers the fail
       node ahead of pid/player/team claimants, aiming
       drop the +1 while net edx/pool ecx keep the dying
       ebx/edi clone pair. Confirm: obj 289, edx ds:g
       before SEH, dying pair kept; refute: still 290 or
       pair collapses. Same checks/order/values, bs EH
       scope unchanged, no object live at either goto. */
    /* R141: assume dropped */ /* R138: assume params non-null before net assume (obj 290 vs orig 289; assume player R136/net R137 only assumes in unit, params never assumed); orig mov edx,ds:g 8b15 0x47ad06 before SEH, mov ecx,[edx+8] pool 0x47ad1b, mov esi,params 0x47ad2d, mov ax,[esi+4] untested 0x47ad34, dying ebx/edi pair 0x47ad42-51. Entry node on esi claimant ahead of net node renumbers colouring of net edx/pool ecx, aiming drop +1 keeping dying pair. Confirm obj 289; refute still 290. No code emitted, semantics/mangling unchanged. */
    /* R141: assume dropped */ /* R137: assume net non-null (obj 290 vs orig 289; assume player R136 only assume in unit, net never assumed); orig mov edx,ds:g 0x47ad06 before SEH/mov ecx,[edx+8] 0x47ad1b derefs net untested, pool ecx retained, dying ebx/edi pair; sequenced node on edx net claimant renumbers colouring aiming drop +1 while keeping edx-before-SEH and dying pair; confirm obj 289 edx=ds:g before 6aff pair kept, refute still 290; orig derefs untested so semantics match. */
    struct CSlotW50Team { char _pad[0x24de4]; void *m_24de4[1000]; __forceinline void *GetSlot(unsigned short id) { if (1000 <= id) return 0; /* B20R160: bound-operand commute in local slot accessor (obj 286 vs orig 289; id>=1000 in every dose of this accessor, commute untried here, team getter clone spells 1000<=id); orig cmp ax,0x3e8/jae 0x47ad38-3c then dying push ebx/push edi idx/e pair 0x47ad42-51, getter re-check cmp ax,0x3e8/jb via retained pool ecx. Operand order reseeds ax claimant against register-const idx R158/e R159. Confirm toward 289, 8b15 before 6a ff, dying ebx/edi pair kept; refute inert 286 or size moves. Same check/value/order, mangling unchanged. */ register const unsigned int idx = id; /* R158: const added to register idx in local slot accessor (obj 286 vs orig 289; const idx R98/R102 Team-clone claimant era only, never in local CSlotW50Team accessor R148 on plain skeleton with pool-first R150 + register-const pool R154/net R155/player R156/team R157); orig idx write-once dying edi seat push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx/je 0x47ad42-51, net edx 8b15 0x47ad06 before SEH, pool ecx retained. Confirm toward 289, dying ebx/edi pair restored, 8b15 before 6a ff; refute inert 286 or pair still collapsed/overshoot. Same bound/index/slot/order. */ register void *const e = *(m_24de4 + idx); /* R159: const added to register e in local slot accessor (obj 286 vs orig 289; const clone e R90 oversize claimant era only, never in local CSlotW50Team accessor R148 on plain skeleton with pool-first R150 + register-const pool R154/net R155/player R156/team R157/idx R158); orig e write-once dying ebx seat push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx/je 0x47ad42-51, net edx 8b15 0x47ad06 before SEH, pool ecx retained. Confirm toward 289, dying ebx/edi pair restored, 8b15 before 6a ff; refute inert 286 or pair still collapsed/overshoot. Same bound/index/slot/order. */ return e; } }; /* R148: local pointer slot accessor, register idx/e dying pair (obj 286 vs orig 289 pre-R147 nested; orig push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx/je 0x47ad42-51, shared Team GetSlotState plain idx/e collapsed pair; register pair only pre-plain skeleton). Confirm obj toward 289 dying ebx/edi pair; refute inert 286/pair collapsed. Local struct, shared Team getter untouched. */
    if (pool != 0 && ((CSlotW50Team *)pool)->GetSlot((unsigned short)params[1]) != 0) { /* B20R162: explicit slot test, bare pointer test in every dose (nested guards R147, bound commute R160, register params R161; && form pre-R93/R147 not repeated); orig movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx,ebx/pop ebx/je fail 0x47ad44-52, net edx 8b15 pre-SEH 0x47ad06, pool ecx retained. Confirm obj toward 289, 8b15 before 6a ff, dying ebx/edi pair restored; refute inert 286 or pair still collapsed. Same check/order/short-circuit, mangling unchanged. */ /* B20R151: slot guard via net->m_8 instead of retained pool, getter stays via pool; orig mov edx,ds:g 8b15 0x47ad06/mov ecx,[edx+8] pool retained, dying push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx 0x47ad42-51 -- net liveness through the guard expression (CSE to pool ecx, no reload) is the pressure that forces idx/e into callee-saved ebx/edi; confirm = size/match moves toward orig 289, dying pair restored, no [edx+8] reload; refute = unchanged 286, pair still collapsed, or reload bloats past 289 */ /* R147: nested pool/slot guards, && dropped on plain skeleton (obj 286 vs orig 289; orig je pool 0x47ad27/jae bound/dying ebx-edi slot pair 0x47ad42-51/je slot, three fail branches one tail; nested scope reseeds net edx/pool ecx/clone claim order aiming restore dying pair). Confirm obj toward 289 pair present; refute inert 286/pair still collapsed. Same checks/order/short-circuit. */ /* R143: Team accessor, dying ebx/edi pair (obj 286 vs orig 289) */ /* R141: plain macro guard, pool-null test first orig test ecx,ecx/je 0x47ad24, bound+slot inside GetSlotState, obj 290 vs orig 289; confirm 289 dying ebx/edi pair kept, refute 290/pair collapses */
    /* B20R104: retained pid claimant (obj 290 vs orig
       289; guard/getter lvalue reads R86/R96, const
       net/player/team R81-R97 inert). Orig ax is one
       value: mov ax,[esi+4]/cmp ax,0x3e8 0x47ad34-38,
       dying ebx/edi slot pair, re-check cmp ax,0x3e8/
       movzx eax,ax 0x47ad58-62, reload only at Write16
       dx,[esi+4]. One volatile-read pid local born
       after the pool test spells that single ax claim
       instead of two conversion temps. Confirm: obj
       289, ax retained to re-check, dying pair kept;
       refute: still 290 or getter re-check deleted. */
    /* R141: pid claimant dropped, plain params re-reads */
    /* R141: pid dropped */ /* B20R106: enum-typed pid claimant (obj 290 vs orig 289; clone pointer-return R103, retained ushort pid R104, pool-guard polarity R105 inert, pid type class never varied here). Orig pid is the single retained ax value: mov ax,[esi+4]/cmp ax,0x3e8 0x47ad34-38, dying ebx/edi slot pair, re-check cmp ax,0x3e8/jb/movzx eax,ax 0x47ad58-62, reload only at Write16 dx,[esi+4]. A ushort pid can coalesce with the clone idx/e conversion chain and materialise the extra movzx byte; a distinct enum claimant pins ax at birth against net edx/pool ecx, aiming to drop the +1. Guard/getter ushort parameters take the enum by integral conversion, mangling unchanged. Confirm: obj 289, ax retained to re-check, dying ebx/edi pair kept; refute: still 290 or getter re-check deleted. Same volatile word load/value/order. */
        /* R141: pid dropped */
    /* R141: bound check inside GetSlotState */ /* B20R121: clone guard inlined at call site, bound/slot split (obj 290 vs orig 289; clone accessor guard in every form since R32, pointer return R103, enum idx R108, long e R111, pointer-arith slot R115, forceinline clone getter R117, named wid/wteam R118/R120, pragma asx R119 inert; AB50 first-guard inline R116 never tried here). Orig cmp ax,0x3e8/jae fail, push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx/je fail, getter re-checks ax via retained ecx. Removing the accessor parameter claimant (enum pid to ushort id to enum idx conversion chain) and spelling idx/e as dying scoped register claimants directly from pid reseeds colouring aiming drop the +1 while keeping the dying pair. Confirm: obj 289, dying ebx/edi pair kept, ax retained to getter re-check; refute: still 290 or pair collapses. Same bound/index/slot/order, clone GetPlayer unchanged. */
    {
        /* R141: clone idx/e dropped, slot test inside GetSlotState */
        /* R141: idx dropped */ /* B20R124: idx direct-init birth, copy-init dropped (obj 290 vs orig 289; enum idx R106/R108, clone inlined R121, direct-init only model/i w61 R123). Orig push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx 0x47ad42-51. Confirm obj 289 dying pair kept; refute still 290. */
        /* R141: e dropped */
        /* R141: e dropped */ /* R134: e direct-init birth, copy-init dropped (obj 290 vs orig 289; idx direct-init R124 inert, e copy-init since clone inlined R121, direct-init never on the dying ebx claimant). Orig push ebx/push edi/movzx edi,ax/mov ebx,[ecx+edi*4+0x24de4]/pop edi/test ebx/pop ebx 0x47ad42-51. Confirm obj 289 dying pair kept; refute still 290. Enum direct-init, no class local. */
            /* R141: e dropped */
        /* R141: slot test inside GetSlotState */
    }
    { /* B20R112: goto shared fail tail, see above */ /* B20R86: guard arg lvalue-read (cast-from-int since R48; const net/volatile team/Write-lvalue R84/register player R85 inert ~290 vs orig 289). Orig mov ax,[esi+4]/cmp ax,1000 ax retained for re-check; cast can materialise movzx eax,word 5B vs orig word load 4B, lvalue ushort pins ax form. Confirm 289; refute still 290. */
        /* B20R51: player getter via retained pool, not net->m_8 (asm evidence: orig mov edx,ds:g / mov ecx,[edx+8] pool / test ecx / ax guard with dying ebx/edi temps / getter cmp ax,1000 / jb / xor eax / movzx eax,ax / load [ecx+eax*4+0x25d84] -- pool ecx retained, NO [edx+8] reload, net edx dead after the pool load; obj +3 = exactly one 3-byte mov ecx,[edx+8] reload invited by the net->m_8 getter expression, shifting the dtor call at the SEH tail. Getter via pool local removes the reload; register params esi + clone register idx/e keep the ebx/edi dying-temp seat, cf. R38 getter-via-pool which predated register params and pool-first form). */
        /* B20R55: player getter via net->m_8, not pool (asm mov edx,ds:g 8b15 before SEH / mov ecx,[edx+8] pool / test ecx / push esi params / mov ax,[esi+4] / cmp ax,1000 / jae / push ebx / push edi / movzx edi,ax / mov ebx,[ecx+edi*4+0x24de4] / pop edi / test ebx / pop ebx / je / getter cmp ax,1000 / jb / movzx eax,ax / mov eax,[ecx+eax*4+0x25d84] via retained ecx, no reload -- net edx stays occupied through the clone guard so idx/e take dying ebx/edi, and pool ecx CSEs for the getter; obj 286 vs orig 289 = one missing dying push/pop pair plus a1 seat, R54 register net inert because net still dies at the guard expression freeing edx inside the accessor. Getter expression net->m_8 keeps register net live past the guard, forcing ebx/edi; combo with R54 register net + R53 int idx untried, R51 getter-via-pool predates both). */
        register CPlayerW50 * const player = /* R156: register+const player claimant on plain skeleton (obj 286 vs orig 289; register player only oversize-era R85/R95, never with pool-first R150 + register-const pool R154 + register-const net R155 + local register idx/e accessor R148); orig player write-once mov eax,[ecx+eax*4+0x25d84] 0x47ad65, team store mov [eax+0x2fe9],cl 0x47ad6f then dead, net edx 8b15 0x47ad06/pool ecx/params esi forcing dying push ebx/push edi pair 0x47ad42-51 missing in obj; explicit claimant on the eax seat reseeds colouring aiming pair restored. Confirm obj toward 289, 8b15 before 6a ff, dying ebx/edi pair; refute inert 286 or overshoot. Same getter/value/order. */ /* B20R95: const added to register player (obj 290 vs orig 289; register player R85, const net R81, register+const net R94, const clone e R90, register+const params R92, nested guard R93 all inert, player itself never const here). Orig player is write-once: getter load mov eax,[ecx+eax*4+0x25d84], team store mov [eax+0x2fe9],cl, then dead, while net=edx/pool=ecx/params=esi force the dying ebx/edi clone pair; a const write-once claim on the eax seat reseeds colouring aiming to drop the extra byte. Confirm: obj 289, dtor call kept, dying pair kept; refute: still 290. Same getter/value/order. */ /* B20R85 register player claimant: orig getter load mov eax,[ecx+eax*4+0x25d84] then mov cl,[esi+8]/mov [eax+0x2fe9],cl, player dies at store while net edx/pool ecx/params esi seats force dying ebx/edi guard pair; register hints tried on net/params/idx/e, never player itself -- explicit claimant reshuffles global coloring seating net edx so clone idx/e take ebx/edi. Same getter/value. */
            pool->GetPlayer(params[1]); /* R149: cloned Team getter cast dropped, plain pool getter (obj 286 vs orig 289; orig mov edx,[g] before SEH 0x47ad06 dying ebx/edi pair getter cmp ax,0x3e8/jb/xor eax plain form, clone kept through net/Send/guards/accessor doses). Confirm toward 289 8b15 before 6a ff; refute inert 286/pair drops. */ /* R141: plain re-read */ /* B20R96: getter arg as ushort lvalue read (obj 290 vs orig 289; guard-arg lvalue R86, Write-lvalue R84, nested guard R93, register+const net R94, const register player R95 inert, getter argument form never respelled). Orig retains ax across the clone guard: mov ax,[esi+4]/cmp ax,0x3e8 0x47ad34-38, dying ebx/edi slot pair, re-check cmp ax,0x3e8/jb 0x47ad58-5c, movzx eax,ax 0x47ad62, player load 0x47ad65 -- a true 16-bit lvalue, not a truncation of the 32-bit cell, whose conversion claimant can force the extra reload/movzx byte. Spelling the load width at the getter birth reseeds ax/eax colouring against net edx/pool ecx; same id, bound, EH and bs scope. Confirm: obj 289, dtor +0xe9, dying ebx/edi pair kept, ax retained to re-check; refute: still 290 or ax reloads. */
        /* B20R87: register team-byte claimant (asm 0x47ad6c mov cl,[esi+8]/mov [eax+0x2fe9],cl dies at store, reload 0x47ada5 Write8; obj ~290 vs orig 289 R81-R86 inert. Register hints net/params/idx/e/player, never team byte; explicit cl claimant reshuffles coloring. Volatile read kept. Confirm 289; refute 290/push-pop. */
        /* B20R91: team local dropped, volatile byte read
           stored direct (asm 0x47ad6c mov cl,[esi+8] /
           mov [eax+0x2fe9],cl, cl dies at the store and
           the byte is reloaded at 0x47ada5 for Write8 --
           pure dying temp, no named value; obj ~290 vs
           orig 289 after const net R81, Write-lvalue R84,
           register player R85, guard-lvalue R86, register
           team R87, bare scope R88, const params R89,
           const clone e R90 all inert, team-local form
           itself never dropped). Removing the named
           register claimant reseeds colouring of net edx /
           pool ecx / clone ebx-edi, aiming to drop the
           extra byte; volatile read kept so the cl load
           stays sequenced at the store. Confirm: obj 289
           dtor +0xe9; refute: still 290 or byte seats dl). */
        /* R140: plain params re-reads, team/wid/wteam claimants dropped (obj 290 vs orig 289; orig cl=[esi+8] store, dx Write, cl re-read Write, fresh-g Send R139). Confirm 289 entry 8b15 dying pair kept; refute 290/pair drops. */
        /* R141: assume dropped */ /* R136: assume on player before team store, player never assumed here and no assume in this unit yet; orig player eax slot load 0x47ad65, mov [eax+0x2fe9],cl 0x47ad6f untested, dying ebx/edi pair, size 289 obj 290; sequenced node on player claimant renumbers colouring aiming drop +1; confirm obj 289 edx=ds:g before SEH dying pair kept, refute still 290; orig derefs untested so semantics match. */
        register const unsigned char team157 = (unsigned char)params[2]; /* R157: register+const team claimant, store-only, Write re-read kept as orig cl reload 0x47ada5; register team R87, volatile R84/R91, enum R110/R123, combo never on plain skeleton. Confirm 289 dying ebx/edi pair; refute inert 286. */ player->m_2fe9 = team157; /* R140: plain re-read */
        /* B20R47: by-value Write overloads, x/b temps
           dropped (asm Write16 xor edx,edx / mov
           dx,[esi+4] / push 1 / push 16 / lea eax temp /
           push eax / lea ecx bs / SEH state / mov temp,edx
           and Write8 mov cl,[esi+8] / push 1 / push 8 /
           lea edx temp / mov temp,cl byte store -- same
           param-home materialisation as matched sibling
           spectate natives; explicit x/b locals + 3-arg
           Write was the remaining +1 in R45 overshoot). */
        /* B20R48: revert R47 by-value Write (obj 292 vs
           orig 289; explicit x/b form was 290 in R45) to
           explicit temps (asm bs at frame+8, x temp lea
           eax / xor edx,edx / mov dx,[esi+4] / mov temp,edx,
           b temp lea edx / mov cl,[esi+8] / byte store;
           declaration bs,x,b seats b/x/bs low-to-high). */
        /* B20R50: by-value Write16 only, explicit b kept
           (asm xor edx,edx / mov dx,[esi+4] / lea eax
           temp / mov temp,edx for Write16, then mov
           cl,[esi+8] / lea edx btemp / byte store for
           Write8; obj +1, R47 both-by-value was 292,
           explicit both 290 -- Write8 by-value home
           overshot, Write16 param home forces xor+mov16
           materialisation as in matched spectate
           siblings while b temp keeps orig byte form). */
        /* B20R78: Write8 by-value, explicit b dropped
           (asm bs lea ecx,[esp+0xc] frame+8 / Write16
           temp lea eax,[esp+0x10] frame+0 xor edx,edx /
           mov dx,[esi+4] / Write8 temp lea edx,[esp+0xc]
           frame+0, mov cl,[esi+8] / byte store -- both
           Write temps share the single frame+0 slot
           below bs, the by-value parameter-home layout,
           not two distinct named slots. Obj ~290 vs
           orig 289 after R74/R75 idx/e plain + R76
           guard-via-net/getter-via-pool + R77 Send-via-
           net; explicit b is a second named claimant
           for that slot and the remaining +1 candidate.
           Both-by-value was R47 obj 292, but that
           predates int-idx, plain idx/e, guard/getter
           split and Send-via-net. Confirm: obj 289,
           dtor +0xe9; refute: back to 292). */
        { /* B20R88: bare scope around bs/Writes/Send (asm bs lea ecx,[esp+0xc] / Write16 temp frame+0 xor edx,edx mov dx,[esi+4] / Write8 temp frame+0 mov cl,[esi+8] / Send mov ecx,ds:g 8b0d; obj ~290 vs orig 289 after const net R81, Write-lvalue R84, register player R85, guard-lvalue R86, register team R87 all inert -- bare scope tried in AB50 R86 only, never here; scope depth reseeds allocator claim order for bs/Send seats. Confirm: obj 289 dtor +0xe9; refute: still 290) */
        CBitW50 bs; /* R141: plain bs */ /* B20R114: bs copy-init construction (orig mov edx,ds:g 0x47ad06 before SEH, mov ecx,[edx+8] pool, dying push ebx/push edi clone pair 0x47ad42-51, lea ecx,[esp+0xc] bs ctor 0x47ad75, size 289; obj 290 thru goto R112/pragma-s R113, bs plain-declared every dose here, copy-init only siblings 0x47ab50 R113/0x47a120 R109). Construction-from-temporary makes bs EH claimant birth a distinct region after team store, reseeding colouring aiming drop the +1. Confirm obj 289 edx=ds:g before 6a ff dying pair kept single ctor/dtor; refute still 290, copy not elided, or size moves. Same frame/values/order. */
        bs.Write((unsigned short)params[1]); /* R140: plain re-read */ /* B20R128: functional-cast Write16 arg (orig xor edx,edx/mov dx,[esi+4] 0x47ad7e dying at temp store; C-cast form since R84, enum wid R126; obj 290 vs orig 289, edx=[g] before SEH, dying ebx/edi pair). Confirm 289 pair kept; refute still 290. */
        /* B20R123: enum-typed Write8 team claimant (obj 290 vs orig 289 thru R122; wteam named uchar R120 inert, team store enum R110, Write8 claimant itself never enum-typed). Orig mov cl,[esi+8] 0x47ada5 dying at Write8 temp store, mov ecx,ds:g 8b0d Send, dying ebx/edi clone pair. Int-width enum claimant born between the Writes reseeds colouring aiming drop the +1; cast keeps uchar Write overload/temp. Confirm: obj 289, mov cl,[esi+8] kept, dying pair kept; refute: still 290 or wteam callee-saved/movzx growth. Same volatile byte reload/value/order. */
        bs.Write((unsigned char)params[2]); /* R140: plain re-read */ /* R135: functional-cast Write8 arg, symmetric with wid R128 (obj 290 vs orig 289; Write8 arg C-cast in every dose, enum wteam R123); orig mov cl,[esi+8] 0x47ada5 dying at Write8 temp store, mov ecx,ds:g 0x47adbe Send, dying ebx/edi pair 0x47ad42-51; confirm obj 289 pair kept, refute still 290. */
        /* B20R49: Send this from volatile g read (asm
           mov ecx,ds:g 8b0d / push 2 / push 0xffff / lea
           eax bs / push eax / push rpc; obj +1 with dtor
           shifted +2 = a1 eax seat + mov ecx,eax pair at
           Send this, eax free there. Volatile read pins
           the load at the call with ecx destination). */
        /* B20R77: Send this via net local, volatile g
           read dropped (asm mov edx,ds:g 8b15 / mov
           ecx,[edx+8] pool / test ecx / ax guard / push
           ebx / push edi dying clone idx/e / pop edi /
           test ebx / pop ebx / getter via retained ecx
           no reload / Send mov ecx,ds:g 8b0d; obj 293 vs
           orig 289 before R76 guard-via-net/getter-via-
           pool, whose net liveness ends at the guard
           expression so clone idx/e can reuse edx inside
           the accessor and the dying pair can collapse.
           Send via net keeps net edx live past the guard
           (the R55 pressure that restored ebx/edi) while
           getter stays via pool, so no [edx+8] reload
           returns; net==g is known so VC can rematerialise
           the ds:g Send load into ecx as orig, cf. matched
           A8A0 plain-g Send. Send-via-net untried here --
           prior Send forms were plain g / volatile g.
           Confirm: obj 289/290 with dying pair kept;
           refute: Send this seats mov ecx,edx -4). */
        SendTeam0047AD00(net, &bs); /* R167: forceinline Send helper, direct Send in every dose; confirm obj toward 289, 8b15 pre-SEH, dying ebx/edi pair, Send this 8b0d; refute inert 286 or pair drops. */ /* R165: unsigned suffix on broadcast literal (obj 286 vs orig 289). Confirm toward 289; refute inert. */ /* R146: Send via net restored r145 (obj 286 vs orig 289; net dead after pool=net->m_8, no liveness pressure; Send-via-net inert oversize 290 era, never undersize plain). Orig mov edx,ds:g 0x47ad06 pre-SEH, pool ecx, dying push ebx/edi 0x47ad42-51, Send mov ecx,ds:g 0x47adbe rematerialised. Confirm 289 edx=ds:g dying pair Send 8b0d; refute inert 286/shrink. */ /* R139: Send via fresh g, matched-sibling form (47A6B0/47A8A0/47A9B0 all plain-g Send), net liveness ends at the getter; Send-via-net since R77 inert at obj 290 vs orig 289 and never paired with assume player/net/params R136-R138. Orig mov ecx,ds:g 8b0d 0x47adbe is a fresh load, net edx long dead after mov ecx,[edx+8] pool 0x47ad1b, pool ecx retained through guard/getter with dying ebx/edi pair 0x47ad42-51. Keeping net artificially live to the Send is the extra claimant behind the +1. Confirm obj 289, edx=ds:g before SEH, dying pair kept, Send this 8b0d; refute stays 290 or pair drops. Same call/args/order. */
        } /* B20R88: bare-scope close, return outside scope */
        return 1;
    }
    } /* B20R93: nested-if outer close */
/* R141: goto fail tail dropped, plain return 0 */ /* B20R112: single shared fail tail as orig 0x47ae09 */
    return 0;
}
