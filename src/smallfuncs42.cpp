// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 10 worker 42: 32 unchecked functions in
// 0x004851d0-0x0048ba90, sizes 282-1180 bytes. Class names are
// placeholders encoding the function address; owning modules are
// not identified yet. Each function is verified byte-identical
// against asm/text/func_XXXXXXXX.s in CI before it is recorded
// in config/matched.txt.
//
// Families: player streaming update + checkpoint/race-checkpoint
// packets, attached-object slot, position update (0x4851d0-
// 0x486620); driver/on-foot/passenger sync stores, clock and
// audio packets, file-transfer chunk sender (0x487040-0x4884a0);
// slot/name packets, player-object ctor/reset, model-attach
// checks (0x488a20-0x48a4c0); LZMA SDK encoder: LzmaEnc alloc,
// match-finder GetMatches/SkipMatches (BT2/BT4) and
// LzmaEncProps_Normalize (0x48aad0-0x48ba90, plain-ret cdecl,
// but several callees are register-arg: 0x48b160/0x48ad70
// eax=p, 0x48a7e0 eax/ecx/ebx, 0x48aa70 eax=alloc).
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(memcmp)

// ---- shared shapes for smallfuncs42 part 1 (suffix 421) ----
// BitStream (ctor 0x0044d8a0 / dtor 0x0044d9b0 / Write 0x0044df40),
// netgame global 0x004fc438 with filter-script (m_0) / gamemode (m_4)
// callback objects and the player/vehicle/pickup/object/gangzone pools.
struct CBit421 {
    char _pad[0x114];
    CBit421();
    ~CBit421();
    void Write(char *data, int bits, int flag);   // 0x0044df40
    void Write1();                                // 0x0044de90
    void Write2(char *data, int len);             // 0x0044dff0
};

struct CByte421 {
    unsigned char m_0;
    char _pad[3];
};

// filter-script side callbacks (netgame m_0)
struct CSub421A {
    int Method0046E120(int id, unsigned short a, unsigned char b);
    int Method0046E390(int id);
    int Method0046E410(int id);
    int Method0046E470(int id);
    int Method0046E4D0(int id);
    int Method0046E930(int id, int a, int b);
};

// gamemode side callbacks (netgame m_4)
struct CSub421B {
    int Method0046B480(int id, unsigned short a, unsigned char b);
    int Method0046B670(int id);
    int Method0046B6E0(int id);
    int Method0046B750(int id);
    int Method0046B7C0(int id);
    int Method0046BCA0(int id, int a, int b);
};

struct CPlayerPool421 {
    int m_0[1000];
    char _pad[0x25d84 - 0xfa0];
    void *m_25d84[1000];
    char _pad2[0x30d50 - 0x26d24];
    int m_30d50;
    int GetVW(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_0[id];
    }
    void *Get(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_25d84[id];
    }
};

struct CVehiclePool421 {
    char _pad[0xd4];
    int m_d4[2000];
    char _pad2[0x3f54 - 0x2014];
    void *m_3f54[2000];
    int m_5e94;
    int GetVW(unsigned short id)
    {
        if (id >= 2000)
            return 0;
        return m_d4[id];
    }
    void *Get(unsigned short id)
    {
        if (id >= 2000)
            return 0;
        return m_3f54[id];
    }
    void *Method00463DC0(unsigned short id);
    void *Method00467470(unsigned short id);
};

#pragma pack(push, 1)
struct CElemPickup421 {
    float m_0;
    float m_4;
    char _pad[0xc];
};
#pragma pack(pop)

struct CPickupPool421 {
    char _pad[8];
    CElemPickup421 m_8[1];
    char _pad2[0x14000 - 0x1c];
    void *m_14000[4096];
    int m_18000[4096];
    int m_1c000;
};

#pragma pack(push, 1)
struct CElemObject421 {
    unsigned short m_0;
    char _pad[0x1f];
};
struct CObjectInfo421 {
    char _pad[8];
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    char _pad2[1];
    int m_19;
};
#pragma pack(pop)

struct CObjectPool421 {
    void *m_0[1024];
    char _pad[0x101d - 0x1000];
    CElemObject421 m_101d[1];
    unsigned short Method004835D0(unsigned short id);
    unsigned short Method00483600(unsigned short id);
    CObjectInfo421 *Method004835B0(unsigned short id);
    void *Get(unsigned short id)
    {
        if (id >= 1024)
            return 0;
        return m_0[id];
    }
};

struct CGangPool421 {
    int m_0[1000];
    void *m_fa0[1000];
    void *m_1f40[1000];
    int m_2ee0;
    // Batch 17 R4: inline Get (orig cmp bx,0x3e8 bound check,
    // movzx edi,bx, indexed m_fa0/m_1f40/m_0 loads with the
    // pool base reloaded from its slot; direct indexing was
    // strength-reduced to a walking m_1f40 pointer).
    void *Get(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_fa0[id];
    }
};

struct CNet421 {
    CSub421A *m_0;
    CSub421B *m_4;
    CPlayerPool421 *m_8;
    CVehiclePool421 *m_c;
    CPickupPool421 *m_10;
    char _pad[0xc];
    CObjectPool421 *m_20;
    char _pad2[4];
    CGangPool421 *m_28;
    int Method004933A0();
    void SendC00493A40(const char *rpc, CBit421 *bs, int id, int type);
    void Send00493C10(const char *rpc, CBit421 *bs, int id, int type);
};

// Send with the proven (unsigned short id, unsigned char type)
// declaration: passing the ushort member directly then emits
// xor reg,reg; mov reg16,[member] instead of movzx.
struct CNet421u {
    void SendC00493A40(const char *rpc, CBit421 *bs,
                       unsigned short id, unsigned char type);
    void Send00493C10(const char *rpc, CBit421 *bs,
                      unsigned short id, unsigned char type);
};

// Passing a ushort member through a ushort parameter (same
// conversion as the proven Send decl above) emits
// xor reg,reg; mov reg16,[member]; a direct int x = member
// (or a block-scope ushort copy) emits movzx instead, -2 bytes.
inline int U16_421(unsigned short v) { return v; }

extern CNet421 *g421_004FC438;
extern float g421_f004EBCFC;
extern int g421_i004EBD00;
extern "C" double sqrt(double);

// ---- 0x004851d0 ----
// Player streaming update: walks vehicle/player/object/pickup/gangzone
// pools, streams entities in/out by distance to (m_2cfd, m_2d01).
#pragma pack(push, 1)
struct CVehicle421 {
    char _pad[0x7a];
    int m_7a;
    char _pad2[4];
    int m_82;
    float Method004899A0(float x, float y);
};
struct CGang421 {
    float Method0048F2C0(float x, float y);
};
struct CUnk004851D0 {
    char _pad[0x155];
    unsigned char m_155[1000];
    unsigned char m_53d[2000];
    char _pad2[0x14dd - 0xd0d];
    unsigned char m_14dd[1024];
    unsigned char m_18dd[4096];
    unsigned char m_28dd[1000];
    char _pad6[0x2cfd - (0x28dd + 1000)];
    float m_2cfd;
    float m_2d01;
    char _pad7[0x2d53 - 0x2d05];
    unsigned short m_2d53;
    char _pad8[0x2f95 - 0x2d55];
    unsigned char m_2f95;
    char _pad9[0x3022 - 0x2f96];
    unsigned short m_3022;
    void Method00484C20();
    unsigned char Method00465B90(unsigned short id);
    unsigned char Method00465BB0(unsigned short id);
    unsigned char Method00463D60(unsigned short id);
    void Method00483AA0(int id, unsigned char flag);
    void Method00483A20(int id);
    void Method00483B80(int id);
    void Method00483C10(int id);
    void Method00483C90(unsigned short id);
    void Method00483CE0(unsigned short id);
    void Method00483D20(int id);
    void Method00483D60(int id);
    void Method00483DF0(int id);
    void Method00483E70(int id);
    float Method00484170(float x, float y);
    float Method00484130(float x, float y, float z);
    void Wrap();
};
#pragma pack(pop)

void CUnk004851D0::Wrap()
{
    // Round 2: gang pool declared first, assigned last
    // (slot esp+0x20, obj pool esp+0x24).
    // Batch 17 R2: objPool declared before gangPool (slots
    // obj esp+0x24, gang esp+0x20 in original).
    // Batch 17 R4: gangPool initialized first at declaration
    // (orig gang slot esp+0x20 below obj esp+0x24; declaration
    // order swaps in R1/R2 never moved the slots, assignment
    // order is the lever).
    // Batch 17 R6: declarations keep the slot order, assignments
    // split out in orig load order (obj,veh,player,pick,gang;
    // gang loaded last into eax and stored before the m_2d53
    // compare, the rest stored after it in assignment order).
    // Batch 17 R8: gang counter declared at function top
    // (orig gang i in ebx, highest in ebp, vw compared from
    // its slot; the per-loop counter coalesced with the
    // pickup edi and forced a vw reload into ebp).
    // B19R10: register i (orig ebp=vehPool,
    // esi=this, edi=pickPool, ebx=gang counter;
    // plain i + register vehPool seated
    // vehPool in ebx at +0xb, +10 bytes).
    register int i; /* R117: one shared counter i for all five loops, i and per-loop i decls merged (orig edi counter veh/player/object/pickup, ebx gang counter, frame 0x1c with 7 slots; obj 1184 vs orig 1180 frame +4 through register pools/gang/dist R111-R116 -- five counter claimants have always stood, one shared counter is the orig-source shape and may coalesce the extra home slot. Confirm: frame 0x1c, size toward 1180, edi counters + ebx gang; refute: still 1184 or counter homes) */
    // B19R11: register highest declared before the
    // pools (orig push ebp=vehPool, ebx=highest/
    // i, ebp=player/gang highest; R10 register
    // i + register vehPool seated vehPool in
    // ebx and highest in ebp, +10 bytes).
    // B19R4: register vehPool declared first of
    // the pools (orig ebp=vehPool spilled first
    // after the gang store/ax-cmp, then ecx/edi/
    // edx; vehPool declared fifth spilled edx
    // first, prefix diff at +0x2c, +14 bytes).
    // B19R5: pools declared in orig spill order
    // veh/player/pick/obj/gang (orig spills ebp,ecx,
    // edi,edx after the ax compare, gang eax stored
    // before it; veh/gang/obj/pick/player spilled
    // edx=obj first, prefix diff +0x2c, +14 bytes).
    register CVehiclePool421 *vehPool;
    register CPlayerPool421 *playerPool; /* R80 register playerPool claimant (orig ecx=[net+8] early, reused player loop; vehPool ebp/this esi) */
    register CPickupPool421 *pickPool; /* B20R111: register pickPool (orig 0x4851e6 mov edi,[eax+0x10] pickPool early claimant spilled esp+0x1c, test edi guard, later ebp/ebx walking pointers derived from it; obj 1184 vs orig 1180 frame +4 through R105-R110, vehPool/playerPool register but pickPool/objPool/gangPool plain in every dose. Spilled register claimant may coalesce home with dead slot. Confirm frame/size toward 1180, edi pickPool; refute still 1184 or pickPool homes fresh) */
    register CObjectPool421 *objPool; /* B20R112: register objPool (orig 0x4851d8 mov edx,[eax+0x20] first pool load, spilled 0x485207 mov [esp+0x24],edx, test edx guard 0x485241, later object-loop base; obj 1184 vs orig 1180 frame +4 through R111 register pickPool -- vehPool/playerPool/pickPool register but objPool/gangPool plain in every dose. Spilled register claimant may coalesce home with a dead slot and shrink frame by 4. Confirm: edx objPool load/test, frame offsets back to orig, size toward 1180; refute: still 1184 or objPool homes fresh) */
    register CGangPool421 *gangPool; /* B20R113: register gangPool (orig 0x4851e9 mov eax,[eax+0x28] gangPool last pool load, 0x4851ec mov [esp+0x20],eax stored before ax compare, reloaded for gang loop; obj 1184 vs orig 1180 frame +4 through R111 register pickPool/R112 register objPool -- gangPool plain in every dose, last mutable early pool claimant. Spilled register claimant may coalesce home with a dead slot and shrink frame by 4. Confirm: eax gangPool load/store esp+0x20, frame offsets back to orig, size toward 1180; refute: still 1184 or gangPool homes fresh) */
    // B19R2: pools loaded through one net local (orig
    // eax=g once, edx/ecx/edi/ebp pool loads from eax
    // spilled to slots after the gang store; per-pool
    // global reloads scheduled the spills early, +14).
    register CNet421 *const net(g421_004FC438); /* B20R161: direct-init net, copy-init dropped, register-const kept, mirror vw direct-init R156 and pointer direct-init p4 R159 in 0x485670 (orig 0x4851d3 mov eax,[0x4fc438] sole global load, five pool loads off eax 0x4851d8-0x4851e9, frame sub 0x1c; obj 1180 exact byte mismatch, net register-const copy-init since B20R105, direct-init birth never on this claimant). Confirm: single eax global load + five pool loads kept, frame 0x1c, size stays 1180 with byte progress; refute: inert 1180 or net homes/reseats; same value/order */ /* B20R105: register const-pointer net, register hint B20R27 kept (orig 0x4851d3 mov eax,[0x4fc438] sole global load, five pool loads off eax, net never reseated/homed; obj 1184 vs orig 1180 frame +4 through const vw/thr/pickHighest/gangHighest and guard polarity R101-R104, const-pointer never on net, the last mutable early claimant. Immutable claimant should keep net in eax with no materialized home, coalescing frame by 4. Confirm: frame offsets back to orig, size toward 1180, single eax global load; refute: still 1184 or net homes/spills) */ /* B20R27: register net (obj 1184 vs orig 1180, +4, esp+0x30 vs orig esp+0x2c at +0x65; B20R26 removing player alias did not shrink frame, so another materialized slot remains -- plain net, used only for the five pool loads, is a 4-byte slot candidate; register net keeps it in eax across pool loads with no frame slot, dropping frame by 4; register was applied to vehPool/i/highest, never net). */
    // B19R6: pools assigned in orig spill order
    // veh/player/pick/obj/gang (orig spills ebp,ecx,
    // edi,edx after the ax compare; obj-first
    // assignment spilled edx first at +0x2c).
    objPool = *(CObjectPool421 *volatile *)&net->m_20; // B20R95: pools assigned in orig load order obj/veh/player/pick/gang (orig 0x4851d8 mov edx,[eax+0x20] first pool load, then ebp=[eax+0xc], ecx=[eax+8], edi=[eax+0x10], eax=[eax+0x28] gang stored before ax compare, remaining spills after; decl/slot order unchanged. Obj-first assignment only rejected pre-register-net/vw/playerPool frame B19R6; on current frame assignment sequence matching orig load order is untried lever. Same values/order of use)
    vehPool = net->m_c;
    playerPool = net->m_8;
    pickPool = net->m_10;
    gangPool = net->m_28;
    const int vw(playerPool->GetVW(m_2d53)); /* R157: plain const vw, register hint dropped, direct-init R156 kept (orig vw home slot esp+0xc, mov ax,[esi+0x2d53] 0x4851f0/cmp ax,0x3e8, slot compares in loops, frame sub 0x1c; obj 1180 exact byte mismatch, vw plain-mutable pre-R86/register R86/register-const B20R97/register-const direct-init R156 -- plain-const form never compiled. Unhinted immutable claimant may seat the home slot as orig. Confirm: frame 0x1c, size stays 1180 with byte progress; refute: inert 1180 or vw reseats; same value/order) */ /* R156: direct-init vw, copy-init dropped, mirror pickHighest direct-init R155 (orig mov ax,[esi+0x2d53] 0x4851f0/cmp ax,0x3e8, vw home slot esp+0xc stored 0x48520d/0x48521d, fld/fmul thr fstp esp+0x10 0x485223-2f, frame sub 0x1c; obj 1180 exact byte mismatch, vw register-const copy-init since B20R97, direct-init birth never on this claimant). Confirm: vw slot store + thr fstp order kept, frame 0x1c, size stays 1180 with byte progress; refute: inert 1180 or size/frame moves; semantics identical, same vw value/order */ /* B20R97: register const vw, register hint R86 kept. Asm: orig vw home slot esp+0xc stored once 0x48520d/0x48521d, cmp slot,reg in veh/player/pickup/gang loops, mov ebp,[slot] promoted at object-loop entry, vw never rewritten; obj 1184 vs orig 1180 frame +4 through register vw and pool-order R95/attached-arm R96. Const on vw never tried. Immutable register claimant should keep the single slot home without a second materialized slot. Confirm: frame shrinks 4, size toward 1180, vw slot compares; refute: still 1184 or vw reseats. */ /* R86: register vw (orig vw home slot esp+0xc, cmp [slot],reg in veh/player/pickup/gang loops but mov ebp,[slot] at object-loop entry 0x485450 and cmp ebp,[info+0x19] -- a spilled register claimant promoted where ebp is free, as register pickHighest/gangHighest in this function; plain vw never had register priority). */
    register const float thr(g421_f004EBCFC * g421_f004EBCFC); /* R158: direct-init thr, copy-init dropped, mirror vw direct-init R156/plain R157 (orig fld/fmul same mem/fstp thr slot after first pool test, fcomp thr slot, frame sub 0x1c; obj 1180 exact byte mismatch, thr register-const copy-init since R119, direct-init birth never on this claimant). Confirm: fstp/fcomp thr slot kept, frame 0x1c, size stays 1180 with byte progress; refute: inert 1180 or thr reseats; same product/order */ /* R119: register const thr product (orig fld/fmul same mem/fstp thr slot after first pool test, fcomp thr slot, frame 0x1c; obj 1184 vs orig 1180 frame +4 through register mutable thr R118 -- plain const product R99 and register mutable compound R118 each alone, register+const product combo never. Immutable hinted claimant may coalesce home slot. Confirm: frame 0x1c size toward 1180 fstp/fcomp slot; refute: 1184 inert) */ /* B20R118: register thr (orig fld/fmul/fstp thr slot after first pool test, fcomp thr slot in loops, frame 0x1c; obj 1184 vs orig 1180 frame +4 through register pools/dist/gang and shared i R111-R117 -- thr plain through all, register hint on the one float claimant never tried; hint may reseat slot allocation without changing the fstp. Confirm: frame toward 1180, fstp/fcomp thr slot kept; refute: 1184 inert) */ /* R109: thr compound-assign in-place square, const product dropped (orig fld/fmul same mem/fstp thr slot sunk after test, fcomp thr slot; obj 1184 vs 1180 frame +4 through R104-R108, thr only ever const product). Confirm fstp thr slot after test frame orig size toward 1180; refute fld reload or still 1184. */ /* B20R99: const thr. Confirm frame/size toward 1180 fcomp slot; refute still 1184. */
    if (!vehPool) goto done421; /* R107: pool guard four inverted exits to shared label (orig test/jz 0x485665 x4 veh/player/obj/pick, thr fstp sunk after first test; R106 merged || chain, pre-R106 split returns, neither shared-exit CFG). Confirm four jz to shared epilogue size toward 1180; refute 1184/epilogue duplicated. */
    if (!playerPool) goto done421;
    if (!objPool) goto done421;
    if (!pickPool) goto done421;
    { /* B20R106: one merged pool guard after thr, split guard dropped (orig 0x485221 test ebp,vehPool / 0x485223 fld+fmul+fstp thr slot / then four jz 0x485665 exits in veh/player/obj/pick order 0x485233-0x48524b -- thr materializes unconditionally before every null exit under a single guard, while current source returns on vehPool before thr is born and guards the other three pools after it, a split-guard shape that stood through net-const R105/gangHighest-const R104/guard-polarity R101-R103/thr-const R99. Merging makes thr a claimant born ahead of all four tests exactly as orig and removes the early-return block boundary. Same tests/order/values. Confirm: test ebp / fld-fmul-fstp thr / four jz exits in orig order, size toward 1180; refute: layout/size unchanged at 1184) */
    Method00484C20();

    // vehicles
    register int highest = vehPool->m_5e94; // R165: highest decl sunk from function top to first use
    for (i = 1; i <= highest; ++i) { /* B20R162: pre-increment vehicle counter, post-increment dropped (orig inc edi 0x485327 / cmp edi,ebx / jle loop top, counter value discarded at increment, frame sub 0x1c; obj 1180 exact byte mismatch, i++ in every loop form through net direct-init R161, pre-inc never on this counter). Confirm: inc edi/cmp/jle kept, size stays 1180 with byte progress; refute: inert 1180 or loop-bottom order moves; same iterations/order, no new slot */
        register CVehicle421 *const veh = (CVehicle421 *)vehPool->Get((unsigned short)i); /* R122: register const veh (obj 1184 vs orig 1180 frame +4 through register const vehVW R120/playerVW R121 -- veh plain through all, never reseated, orig ecx=veh transient test/m_7a/m_82 loads. Immutable hinted claimant may coalesce the extra home slot. Confirm: frame 0x1c, size toward 1180; refute: 1184 inert) */
        register const struct { unsigned short s; } iv = /* B20R150: register const iv/piv struct pair const-init R144 kept (orig cmp di,0x7d0 0x485285/cmp di,0x3e8 0x485374 no home frame sub esp,0x1c; obj 1184 vs orig 1180 frame +4 iv/piv last unhinted struct claimants pp421 register B20R114). Confirm frame 0x1c toward 1180; refute inert 1184. */ { (unsigned short)i }; /* R144: const-initialized iv, plain declare-then-assign dropped (orig cmp di,0x7d0 re-check 0x485285 before GetVW load, frame sub 0x1c; obj 1184 vs orig 1180 frame +4 through register radius R143 -- iv plain mutable struct since B20R10F, never const/decl-init. Write-once claimant may coalesce the extra home slot. Confirm: frame 0x1c, size toward 1180, cmp di,0x7d0 kept; refute: inert 1184) */
        register const int vehVW(vehPool->GetVW(iv.s)); /* R159: direct-init vehVW, copy-init dropped, mirror vw direct-init R156 and thr R158 (orig cmp dword ptr [esp+0x10],eax 0x4852a5 vehVW transient eax vs vw home slot, frame sub 0x1c; obj 1180 exact byte mismatch, vehVW register-const copy-init since B20R120, direct-init birth never on this claimant). Confirm: frame 0x1c, size stays 1180 with byte progress; refute: inert 1180 or size/frame moves; same GetVW value/order */ /* B20R120: register const vehVW (orig vw home slot, cmp vw,vehVW veh loop, frame 0x1c; obj 1184 vs orig 1180 frame +4 through register pools/dist/gang/thr -- vehVW plain through all, immutable hinted claimant may coalesce home. Confirm: frame 0x1c toward 1180; refute: 1184 inert) */
        register int vehTmp; /* R134: register merged vehTmp (orig edx=[ecx+0x7a] test / eax=[ecx+0x82] cmp 0x239/0x23a transient, no home, frame sub 0x1c; merged temp plain since R127, obj 1184 vs orig 1180 frame +4 -- hinted claimant may coalesce the extra home slot. Confirm: frame 0x1c size toward 1180; refute: 1184 inert) */ /* B20R127: veh7a/veh82 merged into one temp (orig edx=[ecx+0x7a] test, eax=[ecx+0x82] cmp 0x239/0x23a, frame sub 0x1c; two plain int claimants disjoint live ranges thru R126, obj 1184 vs 1180 frame +4. Confirm: frame 0x1c, toward 1180; refute: inert 1184) */ /* R83: m_7a assignment-in-condition (orig 48529e mov edx,[ecx+0x7a] / test edx,edx before cmp vw,vehVW at 4852a5; bare veh->m_7a truth test can elide to cmp dword ptr [ecx+0x7a],0, -1 byte, as with obj/gang existence loads fixed by assignment-in-condition in this same function) */
        /* B20R127: veh82 merged into vehTmp above */ /* B20R87: m_82 assignment-in-condition (orig 0x4852ab mov eax,[ecx+0x82] / cmp eax,0x239 / cmp eax,0x23a after cmp vw,vehVW at 0x4852a5 -- one register load feeding both compares; bare veh->m_82 compared twice can elide to cmp dword ptr [ecx+0x82],imm / reload, as bare m_7a did before R83 in this same condition; assignment-in-condition seats the single eax load, short-circuit keeps it after the vw compare; same values/order) */
        if (veh && (vehTmp = veh->m_7a) != 0 && vw == vehVW && (vehTmp = veh->m_82) != 0x239 &&
            vehTmp != 0x23a) {
            if (veh->Method004899A0(m_2cfd, m_2d01) <= thr) {
                if (!Method00465B90((unsigned short)i))
                    Method00483AA0(i, 0);
            } else if (i != m_3022 && Method00465B90((unsigned short)i)) {
                Method00483A20(i);
            }
        } else if ((unsigned short)i < 2000 && m_53d[(unsigned short)i]) {
            Method00483A20(i);
        }
    }

    // players
    // Batch 18 R10: player/pickup highest in their own
    // locals, as gangHighest (orig ebp=player highest,
    // pickup highest in its frame slot, gang ebp again;
    // the shared highest coalesced the three bounds).
    // Batch 18 R11: shared highest reused for player/
    // pickup bounds again, gangHighest kept separate
    // (R10 own locals overshot +14; orig ebp reloads
    // each bound into the same register).
    highest = playerPool->m_30d50;
    // B18R13: pool alias hoisted above the player loop
    // (orig pool base reloaded from its frame slot per
    // iteration; per-iteration alias copy was +14).
    // B18R14: pool as a reference alias of playerPool
    // (orig pool base reloaded from its frame slot per
    // iteration; the hoisted copy kept a second pointer
    // live across the loop, +14 bytes).
    /* B20R26: playerPool used directly, no reference alias (obj 1184 vs orig 1180, +4, esp+0x30 vs orig esp+0x2c at +0x65 -- a materialized reference-alias slot is exactly 4 frame bytes; B20R22/B20R24/B20R25 chased the pick slot while this alias from B18R14 may be the extra slot; direct use was last tried B18R9 in a different frame). */
    for (i = 0; i <= highest; i++) {
        // Batch 18 R9: playerPool used directly, no
        // per-iteration pool alias copy (orig pool base
        // reloaded from its frame slot for the Get/GetVW
        // bound checks; the alias kept a second copy
        // live across the loop body, +14 bytes).
        if (i == m_2d53)
            continue;
        register CUnk004851D0 *const player = /* B20R123: register const player, mirror veh R122 (obj 1184 vs orig 1180 frame +4 through register const vehVW R120/playerVW R121/veh R122 -- player plain through all, never reseated, orig ecx=player transient test/m_2f95/m_3022 loads. Immutable hinted claimant may coalesce the extra home slot. Confirm: frame 0x1c, size toward 1180; refute: 1184 inert) */
            (CUnk004851D0 *)playerPool->Get((unsigned short)i);
        register const struct { unsigned short s; } piv = /* B20R150: register const piv mirror iv above */ { (unsigned short)i }; /* R144: const-initialized piv, mirror iv above (orig cmp di,0x3e8 re-check before GetVW load 0x485374, frame sub 0x1c; obj 1184 vs orig 1180 frame +4, piv plain mutable struct since B20R11). Confirm: frame 0x1c, size toward 1180, cmp di,0x3e8 kept; refute: inert 1184) */
        register const int playerVW(playerPool->GetVW(piv.s)); /* B20R160: direct-init playerVW, copy-init dropped, mirror vehVW direct-init R159 (orig cmp di,0x3e8 re-check 0x485374 before GetVW load, frame sub 0x1c; obj 1180 exact byte mismatch, playerVW register-const copy-init since R121, direct-init dosed vw R156/thr R158/vehVW R159 but never this claimant). Confirm: frame 0x1c, size stays 1180 with byte progress; refute: inert 1180 or size/frame moves; same value/order */ /* R121: register const playerVW, mirror vehVW R120 (1184 vs 1180 frame+4; playerVW plain through all). Confirm frame 0x1c toward 1180; refute 1184 inert) */
        register unsigned char playerState; /* R138: register playerState, plain dropped (orig mov al,[ecx+0x2f95] transient AL claimant test/cmp 9/cmp 3, frame sub 0x1c; obj 1184 vs orig 1180 frame +4, plain since R88, register hint never on this claimant. Confirm frame 0x1c size toward 1180; refute inert 1184) */ /* B20R88: m_2f95 assignment-in-condition (orig mov al,[ecx+0x2f95]/test al,al/cmp al,9, cmp vw,playerVW, cmp al,3 -- one AL load feeding all three tests; bare m_2f95 read three times can elide/reload as cmp byte ptr [ecx+0x2f95],imm. Assignment-in-condition seats single AL load, short-circuit keeps it after player null test, inner ==3 reuses it; same values/order) */
        if (player && (playerState = player->m_2f95) != 0 &&
            playerState != 9 && vw == playerVW) {
            register float dist; /* B20R116: register dist (orig distance stays in st0, fcomp thr slot at 0x4853fc, never stored; obj 1184 vs orig 1180 frame +4 through register gang R115 -- every pool/bound/pp421 claimant has had register/const flips, plain float dist in the player loop never has, and a plain float local live across the branch join is a fresh 4-byte home-slot candidate exactly matching the frame overshoot. Register hint should keep dist an st0 claimant with no home. Confirm: frame offsets back to orig, size toward 1180, fcomp thr with no dist fstp/fld; refute: still 1184, hint inert or dist homes) */
            if (playerState == 3) {
                register union { int i; unsigned short s; } vehId = /* B20R151: vehId union declaration-initialized {0}, separate vehId.i=0 assign dropped (orig xor ebx,ebx/mov bx,[ecx+0x3022] 0x4853ad, ebx pushed to both calls, no home, frame sub esp,0x1c; obj 1184 vs orig 1180 frame +4 through register const iv/piv R150 -- vehId union since R124 always uninit-decl + separate zero assign, decl-init zero never on this claimant, cf sv decl-init shape in twins. Single born-zeroed claimant may coalesce the extra home slot. Confirm: frame 0x1c, size toward orig 1180, xor ebx/mov bx kept; refute: inert 1184 or vehId homes) */ { 0 }; /* B20R124: vehId union int/ushort view (orig xor ebx/mov bx,[ecx+0x3022], ebx pushed both calls, no home, frame sub 0x1c/1180; struct vehId R85 sole struct local live across call, materialized home = +4 frame, obj 1184). Confirm frame 0x1c toward 1180; refute still 1184. */ /* R85: struct vehId (orig 0x4853ad xor ebx,ebx / mov bx,word[ecx+0x3022], push ebx to both 0x463dc0 and 0x467470; plain unsigned short local can widen via movzx ebx,word[...] and/or reload per call, struct member mirrors iv/piv doses in this function and seats the zeroed-ebx/mov-bx form) */
                vehId.s = player->m_3022;
                if (!vehPool->Method00463DC0(vehId.s))
                    continue;
                register CVehicle421 *const veh = /* B20R126: register const veh in player loop, mirror veh-loop veh R122/player R123 (obj 1184 vs orig 1180 frame +4; this veh plain through all, orig ecx transient test/dist receiver, never reseated. Immutable hinted claimant may coalesce the extra home slot. Confirm: frame 0x1c, size toward 1180; refute: 1184 inert) */
                    (CVehicle421 *)vehPool->Method00467470(vehId.s);
                if (!veh)
                    continue;
                dist = veh->Method004899A0(m_2cfd, m_2d01);
            } else {
                dist = player->Method00484170(m_2cfd, m_2d01);
            }
            if (dist <= thr) {
                if (!Method00465BB0((unsigned short)i))
                    Method00483B80(i);
            } else if (Method00465BB0((unsigned short)i)) {
                Method00483C10(i);
            }
        } else if ((unsigned short)i < 1000 && m_155[(unsigned short)i]) {
            Method00483C10(i);
        }
    }

    // objects
    for (i = 0; i < 1024; i++) {
        // Round 2: direct m_0 access (pool base kept in ebx,
        // element loaded and tested, no lea of m_101d).
        // Batch 17 R3: Get() inline bound check (orig cmp di,0x400
        // at loop top), not direct m_0 access.
        // B19R5: register obj (orig mov ecx,[ebx+eax*4];
        // test ecx for the existence load; plain dead
        // obj elided to cmp dword ptr [...],0, -1 byte).
        // B19R9: volatile obj (orig mov ecx,[ebx+
        // eax*4]; test ecx; R5 register obj assign-
        // ment-in-condition still elided to cmp dword
        // ptr [ebx+eax*4],0, -1 byte -- volatile
        // forces the load/test pair).
        // B19R11: register int obj (orig cmp di,0x400
        // jae else, movzx eax,di, mov ecx,[ebx+eax*4]
        // test ecx; R9 volatile obj materialized a
        // slot + bound-check store, +10 bytes; R5
        // register void* elided to cmp [mem],0, -1).
        // B19R12: register void* obj on the R11 frame
        // (orig mov ecx,[ebx+eax*4]; test ecx; R11
        // register int obj elided to cmp dword ptr
        // [ebx+eax*4],0, -1 of +5 -- pointer type is
        // the untried dose in this frame).
        /* R147: obj declared in the if condition below, separate register void* decl dropped (orig mov ecx,[ebx+eax*4]/test ecx/jz 0x48546e-73 transient existence test, obj never read again, frame sub 0x1c; obj 1184 vs orig 1180 frame +4, separate decl since B19R12 + assignment-in-condition B17R9 -- condition-scope birth never tried on this claimant. Confirm: frame 0x1c size toward 1180, test ecx kept; refute: inert 1184) */
        // Batch 17 R9: assignment in the condition (orig mov
        // ecx,[ebx+eax*4]; test ecx,ecx; the R8 explicit
        // NULL compare on a pre-assigned local still emitted
        // cmp dword ptr [ebx+eax*4],0, -1 byte).
        if ((unsigned short)i >= 1024) continue; { /* B20R103: object guard inverted to continue polarity (orig 0x485460 cmp di,0x400 / jnc 0x48553c loop-inc -- orig branches on the out-of-range case straight to the increment, obj-null jz to else block repeating cmp di,0x400 at 0x48551f; the positive if(<1024) wrapper from B20R11F has stood through every dose since, while R101/R102 flipped exactly this polarity on the pickup/gang guards only, object guard never flipped. Block braces kept so obj scope and the else re-check are unchanged; same guard value/order. Confirm: cmp di,0x400/jnc-to-inc at loop top, size toward 1180/frame +4 shrinks; refute: layout/size unchanged at 1184, wrapper already normalized) */ // B20R11F: nested-positive object guard (orig cmp di,0x400 jnc straight to loop inc, obj-null jz to else block repeating cmp di,0x400; flat && else-if lets compiler merge the re-check, obj -6)
          if (register void *obj = objPool->m_0[(unsigned short)i]) { /* R152: register condition-scope obj, mirror gang R148 (orig mov ecx,[ebx+eax*4]/test ecx transient, frame sub 0x1c; obj 1184 vs orig 1180 frame+4, condition obj plain since R147, register only as separate decl B19R12. Confirm frame 0x1c size toward 1180 test ecx kept; refute inert 1184) */
            if (objPool->m_101d[(unsigned short)i].m_0 != 0xffff) {
                register const unsigned short attached = /* B20R125: register const attached both arms (orig ax=attached cmp ax,0x3e8 0x48548f / cmp ax,0xffff 0x4854b5 transient, never rewritten/homed; obj 1184 vs orig 1180 frame +4 through register const veh/player/vehVW/playerVW R120-R123 and vehId union R124 -- attached plain ushort in both arms through every dose, only branch polarity R90/R96 touched it. Immutable hinted claimant may coalesce the extra home slot. Confirm: frame 0x1c, size toward 1180, cmp ax imm16 kept; refute: 1184 inert) */
                    objPool->Method004835D0((unsigned short)i);
                /* B20R96: attached-object first arm tested
                   negative-first (orig 0x48548f cmp ax,0x3e8 /
                   jnc 0x4854a3 stream-out check call 0x463d60,
                   0x485498 mov al,[m_155+attached] / test al /
                   jnz 0x485509 stream-in check, fallthrough to
                   the same 0x4854a3 stream-out check -- orig
                   branches on not-streamable first, exactly as
                   in the second arm inverted at B20R90, while
                   this first arm kept positive-first source
                   through every dose incl. R90-R95 pool-order.
                   Inverting should seat the jnc/jnz-to-stream-
                   out layout and drop any compensating jump;
                   0x463d60 still called once in either arm,
                   short-circuit keeps m_155 load after the
                   <1000 test, same outcomes, no frame/EH
                   change. Confirm: jnc after cmp ax,0x3e8
                   toward stream-out check, size toward 1180;
                   refute: layout/size unchanged, polarity was
                   already normalized). */
                if (!(attached < 1000 && m_155[attached])) {
                    if (Method00463D60((unsigned short)i))
                        Method00483CE0((unsigned short)i);
                } else if (!Method00463D60((unsigned short)i)) {
                    Method00483C90((unsigned short)i);
                }
            } else {
                if ( /* B20R125: register const attached, see first arm */
                    objPool->Method00483600((unsigned short)i) != 0xffff) { /* R167: second-arm attached call result inlined into condition, named register-const local dissolved; confirm call/cmp ax,0xffff transient, size stays 1180; refute inert. */
                
                    /* B20R90: attached-object second arm tested
                       negative-first (orig 0x4854c6 call 0x465b90,
                       test al,al, mov ecx,esi, push edi, jz to the
                       shared stream-out check at 0x4854a6 which
                       calls 0x463d60 and falls to the test-al /
                       0x483ce0 tail; the positive fallthrough jumps
                       to 0x48550c, calls 0x463d60, jnz to loop-inc,
                       else 0x483c90 -- so orig branches on
                       not-streamed first, while the positive-first
                       source form has stood through every dose in
                       this function, most recently register vw R86,
                       veh82 assignment R87, playerState assignment
                       R88 and radius-over-vehPool alias R89, none of
                       which touched this arm's branch polarity.
                       Inverting the test to orig polarity should
                       seat the jz-to-stream-out layout and drop any
                       compensating jump; 0x465b90 still called once,
                       0x463d60 once in either arm, same outcomes.
                       Confirm: jz after the 0x465b90 test toward the
                       stream-out check with size toward 1180; refute:
                       layout/size unchanged, polarity was already
                       normalized by the compiler). */
                    if (!Method00465B90(
                            objPool->Method00483600((unsigned short)i))) {
                        if (Method00463D60((unsigned short)i))
                            Method00483CE0((unsigned short)i);
                    } else if (!Method00463D60((unsigned short)i)) {
                        Method00483C90((unsigned short)i);
                    }
                } else {
                    register CObjectInfo421 *const info = /* B20R128: register const info (orig info transient ecx receiver, never reseated/homed; plain info every dose, obj 1184 vs 1180 frame+4. Confirm frame 0x1c toward 1180; refute inert) */
                        objPool->Method004835B0((unsigned short)i);
                    // Batch 16: one shared stream-out else
                    // (jne to it from both the vw compare and
                    // the radius fcompp), radius loaded before
                    // the position arguments.
                    // Batch 17 R5: R4 nesting duplicated the
                    // stream-out branch (+19 bytes); shared-else
                    // form restored, radius in its own block
                    // scope (orig mov edx,[m_14] spill before
                    // the vw compare).
                    {
                        // Batch 17 R8: radius assigned in the
                        // second && operand (orig cmp
                        // [info+0x19],ebp; jne; mov edx,
                        // [info+0x14]; push z; mov [esp+0x20],
                        // edx; push y/x -- the block-scope
                        // radius load/store hoisted above the
                        // vw compare).
                        /* B20R89: radius aliased over the dead
                           vehPool home slot, no float local
                           (orig mov edx,[info+0x14] then store
                           to the vehPool slot, fld/fmul that
                           same slot for radius squared --
                           vehPool is dead after the player
                           loop and its home slot is exactly
                           the orig radius spill slot; obj was
                           1184 vs orig 1180 with frame +4
                           through register-net/player-alias/
                           pickHighest doses, and a plain
                           block-scope radius is a remaining
                           fresh-slot candidate, mirroring the
                           gdist-over-vw alias in the gang loop
                           below; same value/compare). */
                        register float radius; /* R143: register radius, plain dropped (orig 0x4854de mov edx,[info+0x14] / 0x4854e5 mov [esp+0x20],edx spill amid arg pushes / 0x4854f8 fld+fmul [esp+0x1c] after call, frame sub 0x1c; obj 1184 vs orig 1180 frame +4 through plain radius R142, alias R89-R141, register hint never on radius. Spilled hinted claimant may coalesce home with dead vehPool slot. Confirm: frame 0x1c size toward 1180, edx spill + fld/fmul slot kept; refute: inert 1184) */ /* R142: plain radius, reference alias over &vehPool dropped (orig frame sub 0x1c; obj 1184 vs orig 1180 frame +4 through R141, alias since R89 last address-taken claimant forcing vehPool home). Confirm frame 0x1c toward 1180; refute inert 1184. */
                        if (vw == info->m_19 &&
                            (radius = info->m_14,
                             radius * radius >=
                                 Method00484130(info->m_8, info->m_c,
                                                info->m_10))) {
                            if (!Method00463D60((unsigned short)i))
                                Method00483C90((unsigned short)i);
                        } else if (Method00463D60((unsigned short)i)) {
                            Method00483CE0((unsigned short)i);
                        }
                    }
                }
            }
          } else if ((unsigned short)i < 1024 && m_14dd[(unsigned short)i]) {
            Method00483CE0((unsigned short)i);
          }
        }
    }

    // pickups
    /* R75W74: pickup highest aliased over the dead objPool
       slot, reloaded per iteration (orig mov eax,[pick+0x1c000];
       mov [esp+0x28],eax = objPool slot, loop-bottom mov
       eax,[esp+0x28]; cmp edi,eax -- ebx/ebp are the walking
       m_18000/m_8 pointers and edi=i, so no register is free
       for the bound; the shared register highest, live since
       the vehicle loop, must spill to its own home slot, the
       +4 frame candidate at obj 1184 vs orig 1180. objPool is
       dead after the object loop, so its slot is exactly the
       orig reuse; same bound/value). */
    /* B20R76: pickup bound in its own plain local pickHighest,
       no address-taken alias over objPool (orig mov
       eax,[pick+0x1c000]; mov [esp+0x28],eax reusing the dead
       objPool slot, loop-bottom mov eax,[esp+0x28]; cmp
       edi,eax -- the R75 *(int *)&objPool alias shrank the
       frame (gang store esp+0x18 vs orig esp+0x20 at +0x1f)
       but grew obj 1184->1192, so the alias reload/address
       claimant cost more than the slot it saved. A plain
       block-scope int born here, after objPool's last use,
       is the natural claimant for that same dead slot with
       ordinary slot reloads and no alias traffic; pickup-only
       own bound is untried (B18R10 gave player+pickup both
       own locals and overshot). Confirm: size back toward
       1180 with gang store esp+0x20; refute: 1192 or frame
       stays shrunk, meaning pickHighest took a fresh slot). */
    register const int pickHighest(pickPool->m_1c000); /* R155: direct-init pickHighest, copy-init dropped (orig mov eax,[edx+0x1c000] 0x48554d / xor edi,edi / test eax / mov [esp+0x28],eax 0x485557 bound born in eax then homed in reused slot, frame sub 0x1c; obj 1180 exact byte mismatch, pickHighest register-const copy-init since R100, direct-init birth form never on this claimant, cf id direct-init 0x485670 R154; gx154 gang-arg claimant R154 regressed and is not repeated). Confirm: bound load/test/store order kept, frame 0x1c, size stays 1180 with byte progress; refute: inert 1180 or size/frame moves; semantics identical, same bound value/order */
    /* R108: explicit pickup walking pointers (orig ebp=&m_8[i]
       +0x14/iter, ebx=&m_18000[i] +4/iter, exists [ebx-0x4000],
       vw [ebx], pos [ebp]/[ebp+4]; plain i-indexing since B17R3
       may keep pickPool base claimant + scaled indexes feeding
       frame +4 at 1184 vs orig 1180. Confirm ebx/ebp induction,
       frame/size toward 1180; refute pointers home/spill). */
    register struct { CElemPickup421 *elem; int *vw; } pp421; /* B20R114: register hint on pp421 pair, R110 adjacency kept (orig lea ebp,[ebx+8]/add ebx,0x18000 induction bases ebp=elem ebx=vw, no homes; obj 1184 vs orig 1180 frame +4 through R111-R113 register pools, pair plain since R110. Register pair claimant may keep elem/vw in ebp/ebx and coalesce a home slot. Confirm: ebp/ebx induction, frame/size toward 1180; refute: pp421 homes or still 1184) */ /* B20R110: pickup walking pointers as one struct-pair adjacency claimant, register hints dropped (orig lea ebp,[ebx+8]/add ebx,0x18000 consecutive induction bases ebp=&m_8[i] ebx=&m_18000[i], exists [ebx-0x4000], vw [ebx], pos [ebp]/[ebp+4], +0x14/+4 per iter; obj 1184 vs orig 1180 frame +4 through R108 separate register pickElem/pickVWp -- pair born as one adjacent claimant never tried here, cf. struct-pair lever. Confirm ebp/ebx induction, frame/size toward 1180; refute pp421 homes/spills or still 1184) */
    pp421.elem = pickPool->m_8, pp421.vw = (int *)((char *)pp421.elem + 0x17ff8); /* R153: pp421 pair comma-sequenced in one expression, separate assigns dropped (orig lea ebp,[ebx+8]/add ebx,0x18000 0x48555f-62 induction pair ebp=elem/ebx=vw, frame sub 0x1c; obj 1184 vs orig 1180 frame+4, pp421 separate-assign birth since R110 through register R114/derived-vw R146, comma-pair birth never on this claimant). Confirm: frame 0x1c size toward 1180 ebp/ebx induction kept; refute: inert 1184 */ /* R146: vw base derived from elem base, second pickPool member-address claimant dropped (orig lea ebp,[ebx+8]/add ebx,0x18000 0x48555f-62 single-base derivation; two independent member addresses since R108/R110; obj 1184 vs orig 1180 frame +4). Confirm frame 0x1c toward 1180; refute inert 1184 */ /* B20R100: register const pickHighest, register hint R77 kept, orig bound home slot esp+0x28 loaded once and only compared in pickup loop, never rewritten; const on pickHighest never tried (const vw R97/thr R99 only). Confirm: frame/size toward 1180, bound slot compare; refute: still 1184 or bound reseats. */ /* R77: register pickHighest. Asm: orig mov eax,[pick+0x1c000]; mov [esp+0x28],eax -- the bound's home is the dead objPool slot -- and loop-bottom mov eax,[esp+0x28]; cmp edi,eax, with ebx/ebp the walking m_18000/m_8 pointers, edi=i, esi=this: no callee-saved register is free, so the bound is a spilled register local reloaded per iteration, not a fresh plain home. Frame was +4 (obj 1184 vs orig 1180, esp+0x30 vs orig esp+0x2c) through register net/player-alias/pick-cast/gdist-alias doses; the address-taken alias over objPool (R75) shrank the frame but grew obj to 1192, and plain pickHighest (R76) is a late-born plain local that can take a fresh home slot instead of coalescing with dead objPool. The register hint raises its claimant priority so its spill home coalesces with the dead objPool slot while keeping the orig slot reloads, with no alias traffic. Confirm: frame offsets back to orig (esp+0x2c) and size toward 1180 with bound store/reload at the objPool slot; refute: size/frame unchanged (hint inert, plain already reused the slot) or grows. */
    for (i = 0; i <= pickHighest; i++, pp421.elem++, pp421.vw++) { /* R108: walking-pointer increments, see above */
        if (i >= 4096) continue; { /* B20R101: pickup guard inverted to continue polarity (orig 0x485568 cmp edi,0x1000 / jge 0x4855c7 loop-inc -- orig branches on the out-of-range case straight to the increment, while the positive if(i<4096) wrapper has stood through every dose incl. R95 pool order, R96 attached-arm polarity, R97/R99/R100 claimant flips; branch-polarity axis, not another claimant flip. Block braces kept so pickExists421/pickVW scope unchanged; same guard value/order. Confirm: cmp edi,0x1000/jge-to-inc at loop top, size toward 1180/frame +4 shrinks; refute: layout/size unchanged, wrapper already normalized) */
            // Batch 17 R3: plain i indexing under the i<4096 guard
            // (orig pointer induction ebp=&m_8[i], ebx=&m_18000[i]).
            register int pickTmp421; /* R136: register pickTmp421, plain dropped, mirror vehTmp R134 (orig eax=[ebx-0x4000] test 0x485570 / eax=[ebx] cmp -1 / cmp [vw slot],eax transient, no home, frame sub 0x1c; obj 1184 vs orig 1180 frame +4, pickTmp plain through all. Confirm: frame 0x1c size toward 1180; refute: 1184 inert) */
            if ((pickTmp421 = *(pp421.vw - 4096)) != 0 &&
                ((pickTmp421 = *pp421.vw) == -1 ||
                 vw == pickTmp421)) {
                if (Method00484170(pp421.elem->m_0,
                                   pp421.elem->m_4) <= thr) {
                    // Batch 18 R5: streamed byte in a named
                    // local (orig byte load after the fcompp
                    // test, ecx=this kept from the distance
                    // call, no mov ecx,esi before 0x483d20;
                    // the R9 volatile read kept ecx but cost
                    // the extra byte, 1181 vs 1180).
                    // Batch 18 R6: streamed as an int local
                    // (orig mov al,[m_18dd+edi] after the
                    // fcompp test, ecx=this kept; the
                    // unsigned char local loaded through
                    // cl and forced mov ecx,esi, +1 byte).
                    // Batch 18 R7: bool streamed (orig mov
                    // al,[m_18dd+edi]; test al, ecx=this
                    // kept from the distance call; the int
                    // local widened through a register
                    // and forced mov ecx,esi, +1 byte).
                    // B19R5: streamed byte loaded direct in
                    // each branch (orig mov al,[m_18dd+edi]
                    // after the jp, ecx=this kept; the bool
                    // local hoisted the load above test ah
                    // and forced mov ecx,esi, +2 bytes).
                    // B19R6: branch-local register byte
                    // (orig mov al,[m_18dd+edi] after the
                    // jp, ecx=this kept, no mov ecx,esi;
                    // direct load hoisted above test ah
                    // and reloaded ecx, +2 bytes).
                    // B19R9: plain streamed byte (orig
                    // mov al,[m_18dd+edi] after the jp,
                    // ecx=this kept, no mov ecx,esi; R6
                    // register byte hoisted the load
                    // above test ah and reloaded ecx).
                    if (!m_18dd[i]) /* R145: streamed struct dissolved, direct byte load both pickup arms (orig mov al,[edi+esi+0x18dd] 0x4855a1/reload 0x4855b4, no home slot, frame sub esp,0x1c; struct claimant plain since B20R10 never removed on R111-R144 frame, gang arm direct since R93; obj 1184 vs orig 1180. Confirm frame 0x1c size 1180; refute inert/+2 ecx reload) */
                        Method00483D20(i);
                } else if (m_18dd[i]) {
                    Method00483D60(i);
                }
            } else {
                // Batch 17 R8: duplicated stream-out else
                // block (orig reloads m_18dd[i] in each of
                // the three branches and keeps ecx=this
                // from the distance call; the else-if form
                // merged the two stream-outs, hoisted the
                // byte load above the fcompp test and
                // reloaded ecx, +2 bytes).
                /* R78: pickup stream-out else loads m_18dd[i]
                   directly, no bound re-check (orig 0x4855b4:
                   mov al,[edi+esi+0x18dd]; test al; jz inc --
                   unlike vehicle/player/object elses, pickup
                   (and gang) else has NO cmp di,0x1000 re-check;
                   the sole bound test is loop-top cmp edi,0x1000
                   jge at 0x485568. The B20R22/B20R25 struct-cast
                   re-check therefore emits a cmp/store pair orig
                   never had and keeps a claimant over the dead
                   playerPool slot, consistent with the persistent
                   +4 frame/obj overshoot through R77 register
                   pickHighest. Direct load mirrors the streamed
                   else-if directly above; i<4096 already guards
                   this else, semantics identical. Confirm: size
                   drops toward 1180, no cmp di,0x1000 in the else,
                   frame offsets back to orig; refute: size drops
                   ~6 below 1180, meaning the re-check was
                   compensating a missing loop-top cmp elsewhere). */
                if (m_18dd[i])
                    Method00483D60(i);
            }
        }
    }

    // gang zones
    // Batch 17 R9: gang highest in its own local (orig
    // ebp=highest, ebx=i, vw compared from its slot; the
    // shared highest took ebx with i in edi and a vw
    // reload into ebp, R8 i at the top was inert).
    // B20R1: register gangHighest (orig ebp=highest,
    // ebx=i, vw from slot; plain gangHighest
    // left the pair rotated, +5 bytes).
    /* R137: dead gangHighest claimant removed, shared highest below is sole gang bound claimant (orig single bound load mov ebp,[eax+0x2ee0] 0x4855da, cmp ebx,ebp loop bottom, frame sub 0x1c; obj 1184 vs orig 1180 frame +4, R135 reused shared highest but left the const gangHighest decl plus its m_2ee0 initializer dead beside it). A dead claimant may still reserve a home/coalescing slot in VC frame allocation despite the eliminated load; removing it leaves one bound identity as orig. Confirm frame 0x1c size toward 1180 single m_2ee0 load ebp=bound; refute inert 1184 (claimant already fully eliminated). Same bound value/iterations, local not mangled. */ /* B20R104: register const gangHighest, register hint B20R1 kept (orig 0x4855da mov ebp,[eax+0x2ee0] bound in ebp, cmp ebx,ebp at loop bottom, never rewritten; obj 1184 vs orig 1180 frame +4 through pool-order R95 and guard-polarity R101-R103, const applied to vw R97/thr R99/pickHighest R100 but never gangHighest, the last mutable bound claimant. Immutable register claimant should coalesce its home with a dead slot and shrink frame by 4. Confirm: frame offsets back to orig, size toward 1180, ebp bound; refute: still 1184 or bound reseats/spills) */
    highest = gangPool->m_2ee0; /* R135: gang bound reuses shared highest, gangHighest decl left dead/eliminated, orig mov ebp,[eax+0x2ee0] 0x4855da bound in ebp cmp ebx,ebp, frame sub 0x1c; separate const gangHighest claimant since B20R104 on frame+4 obj 1184 vs 1180, shared-i R117 frame never tried gang bound in shared highest (only pre-R104 frames). Confirm frame 0x1c size toward 1180 ebp=bound, refute 1184 inert/rotation. */
    for (i = 0; i <= highest; i++) {
        // Batch 18 R2: i used directly, no reference
        // alias (orig single ebx counter, edi=movzx bx;
        // the int& alias still materialized a copy).
        // Batch 17 R5: direct indexing again (R4 inline Get
        // inflated the loop); ushort casts on every index to
        // keep movzx edi,bx indexed loads, no walking pointer.
        // Batch 17 R6: assignment in the condition (orig mov
        // ecx,[edx+eax*4+0xfa0]; test ecx,ecx -- the plain
        // truth test emitted cmp dword ptr [...],0, -1 byte).
        // Batch 17 R7: nested bound check, gang variable
        // reused for the m_fa0 existence load (orig mov
        // ecx,[eax+edi*4+0xfa0]; test ecx,ecx; mov
        // ecx,[eax+edi*4+0x1f40]; test ecx -- assignment-in-
        // condition with a dead exists local still emitted
        // cmp dword ptr [...],0).
        if ((unsigned short)i >= 1000) continue; { /* B20R102: gang guard inverted to continue polarity (orig 0x4855f0 cmp bx,0x3e8 / jnc 0x48565f loop-inc -- orig branches on the out-of-range case straight to the increment, while the positive if(<1000) wrapper has stood through every gang dose incl. R81 no-recheck, R82 no-gid, R92 gangVW assignment, R93 direct distance; R101 applied this exact polarity flip to the pickup guard only, gang guard never flipped. Block braces kept so gang/gangVW scope unchanged; same guard value/order. Confirm: cmp bx,0x3e8/jnc-to-inc at loop top, size toward 1180/frame +4 shrinks; refute: layout/size unchanged, wrapper already normalized) */
          if (register CGang421 *gang = /* R148: gang declared in the if condition, separate register decl dropped, mirror obj R147 (orig mov ecx,[gangPool+edi*4+0xfa0]/test ecx transient existence test then m_1f40 reload into ecx, frame sub 0x1c; obj 1184 vs orig 1180 frame +4, separate decl since B20R115 -- condition-scope birth never on gang. Confirm: frame 0x1c size toward 1180, test ecx kept; refute: inert 1184) */
              (CGang421 *)gangPool->m_fa0[(unsigned short)i]) {
            // Batch 18 R4: second gang load as assignment
            // in the condition (orig mov ecx,[eax+edi*4+
            // 0x1f40]; test ecx,ecx; cmp vw -- plain gang
            // truth test emitted cmp dword ptr [...],0,
            // -1 byte).
            // B19R6: gang vw loaded into a local before
            // the gang test (orig mov eax,[eax+edi*4]
            // before the je, cmp [vw slot],eax; direct
            // member cmp loaded vw into edx instead).
            // B19R9: gangVW assigned in the compare
            // operand (orig mov eax,[eax+edi*4] before
            // the je, cmp [vw slot],eax; R6 pre-loaded
            // local compared mov edx,[vw]/cmp edx,
            // [eax+edi*4] and sank the gang load).
            // B19R12: register gangVW (orig mov eax,
            // [eax+edi*4]; cmp [vw slot],eax; plain
            // gangVW loaded vw into edx and compared
            // cmp edx,[eax+edi*4], gstreamed fell to
            // cl -- register dose seats gangVW in eax).
            // B19R14: direct gang member compare, no
            // gangVW local (orig mov eax,[eax+edi*4]
            // between test ecx and the je, cmp [vw
            // slot],eax; R12 register gangVW in the
            // operand loaded vw into edx and compared
            // cmp edx,[eax+edi*4], gstreamed fell to
            // cl with a tail test/jmp, +5 -- the R6
            // direct-member dose predated the register
            // i/highest frame).
            /* B20R18: struct gid + explicit bound
               re-check before the gang VW load (obj
               1174 vs orig 1180, -6 = one cmp di,imm/
               jae pair; vehicle iv B20R10F, player piv
               B20R11 and object nested guard B20R11F
               restored their re-checks, gang VW was
               always a bare m_0 cast index under the
               outer <1000 guard, so its GetVW-style
               re-check is CSE-eliminated). Struct gid
               defeats that CSE as iv/piv did; gid<1000
               is already true here, semantics same. */
            /* B20R82: no gid struct (orig sole gang bound
               test cmp bx,0x3e8 at 0x4855f0, movzx edi,bx
               shared by m_fa0/m_1f40/m_0/m_28dd indexes;
               gid existed only to force the phantom
               re-check removed at R81, now a vestigial
               claimant -- direct casts as in the loads
               beside it). */
            register int gangVW; /* R141: register gangVW, plain dropped (orig eax gangVW transient 0x48560e/0x485613, no home, frame sub 0x1c; obj 1184 vs orig 1180 frame +4, gangVW plain through R139/R140 load sequencing, last plain transient int claimant after vehTmp R134/pickTmp R136/playerState R138. Confirm: frame 0x1c size toward 1180; refute: inert 1184) */ /* B20R92: gang VW assignment-in-condition (orig 0x485605 mov ecx,[eax+edi*4+0x1f40] test ecx, 0x48560e mov eax,[eax+edi*4] gang VW load BEFORE jz 0x485611, cmp dword ptr [esp+0x10],eax vw slot compare -- one EAX load feeding the compare, vw read from its slot; bare m_0 index read in the source can elide to a memory compare or vw-register form, as bare m_7a/m_82/m_2f95/pickVW did before their assignment doses R83/R87/R88/R91 in this function, gang load never dosed. Assignment-in-condition seats the single eax load, short-circuit keeps it after the m_1f40 existence test; same values/order. Confirm: mov eax,[gangPool+edi*4] then cmp [vw slot],eax, size toward 1180; refute: inert, CSE already seated it. Coordinator dose, worker 429) */
            /* R140: see comma-sequenced gang/gangVW loads in condition below */ /* R139: gangVW loaded unconditionally before the existence test, assignment-in-condition dropped (orig mov ecx,[eax+edi*4+0x1f40]/test ecx/mov eax,[eax+edi*4] 0x485605-0e BEFORE jz 0x485611, cmp [vw slot],eax; obj 1184 vs orig 1180 frame +4 -- veh/player loops load vehVW/playerVW ahead of their null tests in source, gang loop alone kept the VW load inside && short-circuit since R92, so its load is a conditional claimant the scheduler cannot seat ahead of the jz as orig. Unconditional preload mirrors the other loops and orig order; same value, array read always in range under the <1000 guard. Confirm: mov eax gangVW before jz, cmp [vw slot],eax, frame/size toward 1180; refute: inert 1184 or gangVW homes) */
            if ((gang = (CGang421 *)gangPool->m_1f40[(unsigned short)i],
                 gangVW = gangPool->m_0[(unsigned short)i], gang) != NULL &&
                vw == gangVW) { /* R140: gang load sequenced before gangVW (orig mov ecx m_1f40/test/mov eax m_0 before jz, obj 1184 vs 1180); confirm load order toward 1180, refute inert */ /* B20R81: no gid re-check (orig gang loop sole bound test cmp bx,0x3e8 at 0x4855f0; m_fa0/m_1f40 loads and m_0 vw load at 0x48560e follow with no second cmp, mirroring R78/R79 pickup/gang-else phantom re-check removals; outer (unsigned short)i<1000 guard already covers gid.s) */
                // Batch 18 R8: streamed byte in a named
                // local before the distance branch (orig
                // mov al,[edi+esi+0x28dd] between fnstsw
                // and the test-ah branch, shared by both
                // sides; separate loads in each branch
                // cost +1 byte).
                // B19R5: streamed byte loaded direct in
                // each branch (orig mov al,[m_28dd+edi]
                // after fnstsw, reloaded in the else,
                // ebx=i/edi=movzx bx; the bool local
                // setne bl early, took ebx for vw and
                // pushed i to edi, +14 bytes).
                // B19R7: branch-local register streamed
                // byte, mirroring the pickup dose that
                // moved +2 -> +1 (orig mov al,[m_28dd+
                // edi] after fnstsw, shared test; direct
                // loads in each branch reload ecx=this).
                // B20R3: gdist/gstreamed assigned in the
                // compare comma (orig fcomp thr; mov al,
                // [m_28dd+edi] between fnstsw and test ah,
                // shared test; separate gdist/gstreamed
                // locals hoisted the byte load/test and
                // reloaded ecx, +5 inert R1 register
                // gangHighest).
                /* B20R28: gdist aliased over the dead vw slot, no float local (obj 1184 vs orig 1180, +4, esp+0x30 vs orig esp+0x2c at +0x65; register net B20R27 and pick-cast B20R25/player-alias B20R26 did not shrink the frame, so a later materialized slot remains -- gdist is a plain float local live beside thr in the gang loop, a 4-byte slot candidate; vw is dead after the gang vw compare above, so storing the distance through *(float *)&vw reuses its slot and drops the frame by 4, restoring esp+0x2c; same value/compare). */
                /* B20R93: gang distance compared direct, streamed
                   byte tested in each branch, no gdist alias store
                   over vw and no struct gstreamed comma (orig
                   0x485627 call 0x48f2c0, fcomp thr, fnstsw ax,
                   mov al,[edi+esi+0x28dd], test ah,0x41, jp to
                   shared test al at 0x485653, test al -- the
                   distance is never stored to the vw slot and
                   the byte load sits after fnstsw because
                   fnstsw overwrites al; the comma form loads
                   the byte before the compare, forcing it into
                   a non-al register or a reload, and the
                   *(float *)&vw store/load pair has no orig
                   counterpart. Branch-local byte tests let the
                   compiler merge both loads into the single
                   post-fnstsw al load with the vw-mismatch
                   else reloading al at 0x48564c into the same
                   shared test, as orig. Direct branch loads
                   were last tried B19R5, before register
                   i/highest/vw, gangVW assignment R92 and
                   the current frame; register/const sweeps
                   R92 rejected, this is a condition-form lever.
                   Same values/order. Confirm: fcomp thr then
                   fnstsw/mov al/test ah/jp shared test al, no
                   fstp/fld vw slot, size toward 1180; refute:
                   byte kept in cl or size grows, comma form
                   was already scheduling to orig). */
                // B19R8: int gstreamed (orig mov al,
                // [m_28dd+edi] after fnstsw, shared
                // test, cmp [vw],eax; register byte
                // reloaded vw into ecx, +5 total).
                // B19R9: plain unsigned char gstreamed
                // (orig mov al,[m_28dd+edi] after
                // fnstsw, test al shared by both
                // branches; R8 int widened through
                // movzx ecx/test ecx with a tail
                // test ecx/jmp, +5 total; register
                // byte in R7 reloaded vw into ecx).
                // B20R4: gstreamed born before gdist in
                // the comma (orig streamed byte load
                // ahead of the dist compare; B20R3
                // dist-first assignment inert).
                if (gang->Method0048F2C0(m_2cfd, m_2d01) <= thr) {
                    if (!m_28dd[(unsigned short)i])
                        Method00483DF0(i);
                } else if (m_28dd[(unsigned short)i]) {
                    Method00483E70(i);
                }
            } else if (m_28dd[(unsigned short)i]) { /* R79: gang stream-out else loads m_28dd[gid.s] directly, no bound re-check (orig 0x48564c: mov al,[edi+esi+0x28dd]; test al -- no cmp bx,0x3e8 in the else, sole bound test is loop-top 0x4855f0; mirrors R78 pickup-else dose. The B20R21 gid.s<1000 re-check emits a cmp/jae pair orig never had; outer (unsigned short)i<1000 guard already covers it, semantics identical. Confirm: size drops ~6 toward 1180 with no cmp in gang else; refute: size unchanged, meaning the re-check was CSE-eliminated and the gid VW re-check above is the phantom instead). */
                Method00483E70(i);
            }
          }
        }
    }
    }
  done421:;
}

// ---- 0x00485670 ----
extern char g421_sz004BEF54[];
struct Gm421 { void Method(int, int, int); }; /* R145: void return, orig ignores callback eax (mov eax,[0x4fc438] 0x4856ce/xor eax,eax 0x4856e8, no test); int-return live-out may seat id eax vs orig edx, return-type axis never dosed, 282 exact. Confirm movzx edx id +0x3b size 282; refute inert) */ /* R141: callback clones all-int params, narrow ushort/uchar dropped (orig full-width push edi/ebp/edx, callees Wrap(int,int,int); 282 exact id seats eax vs orig movzx edx beside mov eax,[g]. Confirm movzx edx id size 282; refute id eax inert) */
struct Fs421 { void Method(int, int, int); }; /* R145: see Gm421 above */ /* R141: see Gm421 above */

#pragma pack(push, 1)
struct CUnk00485670 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    unsigned short GetId421() volatile { return m_2d53; } /* B20R125: volatile-qualified GetId421 member, volatile load through this (orig movzx edx,[esi+0x2d53] 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4]; size 282 exact, id seats eax through member helper R124 -- volatile id read R108 was a cast on the member pre-helper, member shape R124 plain, volatile-qualified member combo never. Sequenced volatile load claimant born on esi may demote widening to edx beside eax=[g]. Confirm: +0x3b 0f b7 96 movzx edx id, +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax or size leaves 282) */ /* B20R124: id via inline member on this (orig movzx edx,[esi+0x2d53]/mov eax,[g]/mov ecx,[eax+4] +0x3b, size 282 exact; static-helper id forms R107-R123 inert, member shape untried) */
    void Wrap(unsigned short a, unsigned char b);
};
#pragma pack(pop)

void CUnk00485670::Wrap(unsigned short a, unsigned char b)
{
    // Batch 18 R3: fr declared before bs (orig v slot
    // below w, bs immediately above w; bs-first sat the
    // write slots 4 low with a gap under bs, -1 byte).
    // Batch 17 R7: v as a plain unsigned char declared
    // before w (orig v slot below w slot, bs above both;
    // struct-wrapped v took the slot above w in both
    // declaration orders, R5/R6 -- size-ordered allocation
    // should put the ushort above the byte).
    // Batch 17 R9: w declared first, byte slot as int v
    // second (orig v slot 4-aligned below w; R8 char[4] v
    // declared before w swapped the two slots, the plain
    // unsigned char packed into the byte just below w).
    // Batch 18 R2: frame struct {v,w} with w in a union
    // with its int view (orig v below w, bs above w,
    // xor eax/mov ax/dword store for w; plain struct
    // member w gave movzx + word store, -2 bytes).
    // Batch 18 R7: v as char[4] inside fr (orig v
    // slot below w, bs above w, byte store to v;
    // int v sat the write slots with a gap, +1 byte).
    // Batch 18 R8: standalone w/v locals, w declared
    // first (orig v slot below w below bs, xor eax/mov
    // ax/dword store for w, byte store to v; the fr
    // struct sat the slots with a gap, +1 byte).
    // B18R14: v declared before w in the standalone
    // form (orig v slot below w below bs; w-first
    // standalone sat the write slots with a gap,
    // +2 bytes on the lea offsets).
    // B19R6: w declared before v (orig v slot below
    // w below bs; v-first sat w below v).
    // B19R9: no v local -- byte write through w
    // (orig v and w share one slot below bs, lea
    // esp+0x1c/0x18 for both writes; R7 CByte421 v
    // took its own slot 4 below w, +1 byte).
    // B19R10: frame struct {v,w}, byte write via
    // v (orig v slot below w below bs, distinct
    // lea for the byte write; R9 no-v shared the
    // w slot for the byte write, +6 bytes).
    // B19R11: fr.w in a union with its int view
    // (orig xor eax/mov ax,[m_2d53] dword slot
    // store; R10 plain struct member w gave mov
    // cx/word store, part of +5).
    // B19R14: standalone ushort w between fr and bs
    // (orig xor eax/mov ax,[m_2d53] dword slot store
    // as in matched 0x486010, v below w below bs;
    // R12 reference alias of the fr.w union member
    // gave mov dx/word store -- struct v keeps the
    // low slot while standalone w materializes).
    unsigned short w; /* B20R51: w declared before fr (orig v slot base+0x10 below w base+0x14 below bs base+0x18, xor eax/mov ax,[m_2d53] dword store; obj 283 vs orig 282 +1, register ushort aa B20R50 inert -- fr-first is every prior fr frame and w-first standalone predated the fr struct; w-first declaration lets the allocator seat fr.v below w without the extra lea-offset byte; same slots/values). */
    union { int v; unsigned char c; } fr; /* B20R52: fr as int/byte union (orig v slot base+0x10 below w base+0x14 below bs base+0x18, byte store mov [esp+0x1c],bl from bl=b, lea v for 8-bit Write; obj 283 vs orig 282 +1, w-before-fr B20R51 inert -- plain struct{int v} fr was every prior frame shape and its cast byte store keeps fr a pure dword claimant; a live byte view in the union makes fr the byte-addressable slot claimant as orig, shifting lea-offset encoding by the extra byte; same slot/value). */ /* B20R128: fr byte-struct, union dissolved (orig lea fr slot, mov [fr],bl, 282 exact id eax vs edx; union fr since R52. Confirm movzx edx id/mov eax,[g] at 282; refute inert) */
    CBit421 bs;
    // Batch 17 R2: sub4 local restored (R1 removal flipped
    // id to eax / global to ecx, +2 bytes); U16 widening for
    // the xor+mov16 dword slot store below.
    // Batch 18 R5: gamemode callback called straight
    // through the global member, no sub4 local/alias
    // (orig mov eax,[g]; mov ecx,[eax+4] into the call;
    // the R4 reference alias still materialized the
    // member address, 283 vs 282).
    // Batch 17 R3: byte local kept in bl (orig mov bl,[b] then
    // movzx edi,bl; direct stack movzx was -2 bytes).
    // Batch 18 R6: register bb/aa in orig load order
    // (orig mov bl,[b]; movzx ebp,[a]; movzx edi,bl;
    // plain bb plus the a parameter reloaded/widened
    // at each callback, +1 byte).
    // Batch 18 R10: register aa, plain bb (orig bl=b,
    // ebp=a, edi=movzx bl; register bb/plain aa and
    // register both were +2 bytes).
    // Batch 18 R11: bb as an int local (orig bl=b,
    // edi=movzx bl, byte store from bl; the unsigned
    // char bb plus register aa was +2 bytes).
    // B18R12: plain int bb, register aa only.
    // B18R13: bb as a plain byte local (orig mov bl,[b]
    // then movzx edi,bl, byte store from bl; int bb
    // widened at the load, -5 bytes).
    // B19R1: aa declared before bb (orig bl=b,
    // movzx ebp=a, movzx edi=bl; bb-first declaration
    // scheduled the widening late, +2 bytes).
    // B19R2: register bb, plain aa (orig bl=b,
    // movzx ebp=a, movzx edi=bl; register aa/plain bb
    // and aa-first declaration both inert at +2).
    // B19R4: parameters used directly, no aa/bb
    // locals (orig bl=b, movzx ebp=a, movzx edi=bl
    // param homing, byte store from bl; every aa/bb
    // local form was inert at +2 bytes).
    // B19R5: block-scoped register id for both
    // callbacks (orig movzx edx,[m_2d53] with eax=[g]
    // for both calls, m_2d53 reloaded for w/Send;
    // direct m_2d53 took eax and mov ecx,[g] twice,
    // +1 byte each, +2 total).
    // B19R6: register bb live to the byte store,
    // register aa plus plain id in the callback
    // block (orig bl=b, movzx ebp=a, movzx edx=
    // [m_2d53], movzx edi=bl, byte store from bl,
    // xor eax/mov ax for w; register id took edi
    // and the parameters widened into ebp/ebx,
    // -1 byte).
    /* B20R14: bb/aa initialized at declaration, bb declared
       first (orig mov bl,[b] homing then movzx ebp,[a], movzx
       edi,bl, byte store from bl; obj 283 vs orig 282 -- the
       B20R12 register pair was declared aa-first and assigned
       inside the block, and every earlier bb/aa form also used
       separate assignment, so declaration-initialization in
       orig load order is the fresh lever for dropping the
       extra homing byte). */
    /* B20R26: aa declared+initialized before bb (obj 283 vs
       orig 282, +1; B20R14 initialized bb-first and B20R12
       declared aa-first but assigned inside the block -- aa-first
       declaration-initialization is untried; orig mov bl,[b]
       homing then movzx ebp,[a] may be scheduled from the
       second-declared bb while aa takes ebp directly, dropping
       the extra homing byte). */
    /* B20R48: bb declared+initialized before aa (orig mov bl,byte [b] homing first, then movzx ebp,word [a], movzx edi,bl, byte store from bl; obj 283 vs orig 282 +1, register id2 B20R47 inert on aa-first volatile-read frame -- bb-first decl-init predates volatile aa read + dword param reload second write + register id2 frame, so on this frame declaration order matching orig load order is the fresh lever to drop the extra homing byte; same values). */
    /* B20R93: parameters a/b used direct, no aa/bb locals
       (orig 0x48569a mov bl,byte [b], movzx ebp,word [a],
       movzx edx,word [esi+0x2d53], mov eax,[0x4fc438],
       mov ecx,[eax+4], movzx edi,bl, push edi/ebp/edx at
       both callbacks, byte store from bl, dword reload
       of [a] for the second write -- bl/ebp are parameter
       homes for values live across both callbacks to the
       byte store/second write, with no named local
       claimant beside id; aa/bb locals in every
       plain/register/const/width/order form through R92
       const bb keep two extra named claimants in
       allocator ordering and id widening seats in eax
       with the global chain merged into ecx at +0x3b.
       Parameter-direct was last tried B19R4, before the
       fr-union frame, typed callback params R86, bbw
       removal R87, volatile-global receivers R81/R88,
       id comma-sequencing R91 and byte-store comma R90;
       on the current frame removing both locals is the
       fresh lever, not another register/const sweep.
       Same values/order, mangling unchanged. Confirm:
       mov bl,[b]/movzx ebp,[a] homing, movzx edx id
       beside mov eax,[g]/mov ecx,[eax+4], size stays
       282; refute: a/b reloaded per callback or size
       leaves 282, locals were load-bearing). */ /* B20R92: const bb (orig mov bl,[b] homing first, movzx ebp,word [a], movzx edi,bl, push edi/ebp/edx both callbacks, byte store from bl at Write, size 282; bb plain/register/int/byte forms through B20R87 bbw removal, R88 volatile-global p0, R89 id assignment-in-argument, R90 byte-store comma, R91 id sequenced before receiver -- const qualifier never on bb, write-once bl claimant distinct from mutable aa ebp claimant). Const may seat bb in byte-addressable bl and demote id widening to edx beside eax=[g]. Confirm: movzx edx,[m_2d53] with mov eax,[g] at first callback, size 282; refute: inert or const folded to slot reloads. Same values/order, mangling unchanged. Coordinator dose, worker 429) */
    /* aa local removed B20R93, see above. */ /* B20R50: register ushort aa, no volatile read (orig mov bl,[b]; movzx ebp,word [a]; movzx edi,bl; push ebp both callbacks; dword [a] reload for second write -- aa is a 16-bit claimant born at the movzx, never a full-width int; obj 283 vs orig 282 +1, register int aa + volatile ushort read B20R49 inert and plain ushort aa predated bb-first decl-init/dword-reload frame; register ushort seats aa directly in ebp at orig width, dropping the extra homing byte; same value, promotion to int param exact). */
 /* R83: explicit widened bb home (orig movzx edi,bl after movzx edx,id/mov eax,[g]/mov ecx,[eax+4], push edi/ebp/edx both callbacks; obj id-in-eax/chain-in-ecx through R82 U16+volatile-global -- bb passed as uchar-to-int arg conversion is an unnamed claimant born inside the call, while a named register int bbw born before the block is a distinct edi claimant that can demote id widening to edx and seat eax=[g]; same value/order). */
    /* B20R87: no bbw local at all (orig 0x48569a mov bl,[b]; movzx ebp,[a]; 0x4856a9 movzx edx,[esi+0x2d53]; mov eax,[0x4fc438]; mov ecx,[eax+4]; movzx edi,bl; push edi/ebp/edx both callbacks -- bb has no int-width home, only bl plus the one edi widening; R86 passed bb directly to the typed uchar params but left register int bbw declared+assigned and now unused, a dead claimant still in allocator ordering; deleting it completes R86 and removes the last named widening claimant beside id/aa/bb; same values/order) */
    // B19R8: separate id locals per callback (orig
    // edx=m_2d53 reloaded for call 2, edi=movzx bl,
    // ebp=a, bl=b; one shared id took edi callee-
    // saved and widened bb/aa into ebp/ebx, -1).
    // B19R9: id/id2 as unsigned short locals (orig
    // movzx edx,[m_2d53] reloaded per callback, eax=
    // [g] apart; plain int id took eax and merged
    // the global reload into ecx, +1 byte).
    // B19R11: plain int id/id2 (orig movzx edx,
    // [m_2d53] per callback, eax=[g] apart; R9
    // ushort id gave mov ax + movzx eax,ax and
    // ecx=[g] merged, +3 per callback).
    // B19R12: register int id/id2 on the fr-union
    // frame (orig movzx edx,[m_2d53] per callback,
    // eax=[g] apart; R11 plain int id took eax and
    // merged the global reload into ecx, same size).
    /* B20R74: first callback id through U16_421 parameter-home, no id local (orig movzx edx,word [esi+0x2d53] beside mov eax,[g]/mov ecx,[eax+4], push edi/ebp/edx; obj 283 vs orig 282 +1 after wtmp-union B20R72 restored xor/mov-ax at first write -- plain/register/struct id locals B20R55 and direct m_2d53 at second callback all keep a named/bare widening claimant at the first call; routing m_2d53 through the inline ushort parameter homes the widening in edx with no local claimant, dropping the extra byte; same value/order). */
    /* B20R76: netgame pointer in a named local net loaded
       before the first callback, id still via U16_421 (orig
       movzx edx,word [esi+0x2d53]; mov eax,[g]; mov
       ecx,[eax+4]; movzx edi,bl -- size now matched but CI
       first diff +0x3b obj movzx eax,[m_2d53] / mov ecx,[g] /
       mov ecx,[ecx+4], i.e. the U16 parameter-home claimant
       outranks the bare global chain for eax and the global
       load merges into ecx, 2 bytes short there. A named net
       claimant born before the call should seat the global
       load in eax as orig and demote the id widening to edx;
       a sub4 callback-object local was tried (B17R2/B18R5)
       but a netgame-pointer local never was. Confirm: +0x3b
       becomes 96 and +0x40 a1; refute: id stays eax or size
       grows past 282 with no prefix fix). */
    /* R79: first callback through the bare global chain, no
       net/sub locals (orig 0x4856a9: movzx edx,word
       [esi+0x2d53]; mov eax,[0x4fc438]; mov ecx,[eax+4];
       movzx edi,bl -- unnamed chain temps seat eax=global/
       ecx=sub beside edx=id, as the B18R5 direct-chain form
       showed on the old frame; size matched 282 but first
       diff +0x3b id widened into eax with the chain merged
       into ecx through every named-claimant variant --
       plain net R76, sub-from-net R77, direct id beside
       net/sub R78 -- so the named net/sub claimants
       themselves flip the allocator, and direct chain +
       direct id on the current bb-first/fr-union frame is
       untried. Same pointer/args/order. Confirm: +0x3b
       0f b7 96 (movzx edx) and +0x40 a1 (mov eax,[g]),
       size stays 282; refute: id stays in eax or size
       leaves 282). */
    /* B20R80: first callback receiver through a volatile
       m_4 read, mirroring the p0 volatile m_0 read below.
       Orig movzx edx,word [esi+0x2d53]; mov eax,[0x4fc438];
       mov ecx,[eax+4]; id widened into EDX beside
       eax=global/ecx=sub. Bare chain R79 left id in EAX
       with chain merged into ECX; volatile m_4 untried.
       Confirm: movzx edx + mov eax,[g] + mov ecx,[eax+4],
       size stays 282. Refute: hoist/order swap or size
       leaves 282. */
    /* B20R89: first callback id assigned in the argument
       itself, plain int id declared here (orig movzx edx,
       word [esi+0x2d53] beside mov eax,[g] and mov ecx,
       [eax+4], push edi/ebp/edx; size matched 282 but first
       diff +0x3b id widened into eax with the global chain
       merged into ecx through bare chain, volatile m_4,
       volatile global, U16_421, typed params and bbw
       removal -- a bare m_2d53 argument is an unnamed
       widening claimant born before the receiver chain,
       while an assignment expression makes id a named
       claimant whose value is produced at the push site,
       after the receiver seats eax/ecx, demoting the
       widening to edx as orig; id is never read again so
       no home slot should materialize; same value/order).
       Confirm: +0x3b 0f b7 96 and +0x40 a1, size stays 282;
       refute: id stays in eax, a slot store appears, or
       size leaves 282. */
    /* R148: dead Net421 ref-helper decl removed, p4/p0 direct-global subscript since R138 and helper never called (orig movzx edx,[esi+0x2d53] 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4], 282 exact id seats eax; dead local type claimant beside p4/id may bias allocator order, cf dead bbw R87/gangHighest R137 drops. Confirm: movzx edx id + mov eax,[g] at 282; refute: inert, id stays eax) */ /* B20R116: net helper returns the global by reference (orig movzx edx,[m_2d53] 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4]; size 282 exact, id seats eax through R114 value-return helper -- helper has only ever returned the pointer by value, an unnamed eax claimant competing with the id widening. A reference return births no value claimant; the [g] load is produced at the p4 use site and should seat eax=[g], ecx=[eax+4], demoting id to edx. Same pointer/args/order. Confirm: +0x3b 0f b7 96 movzx edx id and +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax or size leaves 282) */ /* B20R114: net pointer via local static-inline helper return, p4 const-ref kept (orig movzx edx,id 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4]; size 282 exact, id seats eax through R113 enum helper return -- helper only ever on id, never receiver. Return-value claimant born before id should seat eax=[g], ecx=[eax+4], demoting id to edx. Confirm: +0x3b 0f b7 96 movzx edx id and +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax or size leaves 282) */
    CSub421B *p4(g421_004FC438->m_4); /* R159: direct-init p4, copy-init dropped, plain mutable R157 kept, mirror id direct-init R154 and id137 R156 (orig movzx edx,word [esi+0x2d53] 0x4856a9 beside mov eax,[0x4fc438] 0x4856b0 and mov ecx,[eax+4] 0x4856b5, push edi/ebp/edx; obj 282 exact id seats eax, p4 copy-init through const/register/plain/mutable doses, direct-init birth never on this receiver claimant). Confirm: movzx edx id beside mov eax,[g] at 282; refute: id stays eax inert or size leaves 282; same pointer/args/order */ /* R157: plain mutable p4, const dropped, direct-member R149 kept (orig movzx edx,word [esi+0x2d53] 0x4856a9 beside mov eax,[0x4fc438] 0x4856b0/mov ecx,[eax+4] 0x4856b5, push edi/ebp/edx; obj 282 exact id seats eax through const-ref R109/const-value R119/register-const R120/plain-const R142/direct-member R149 -- mutable p4 value claimant never compiled, p0 had plain-mutable condition form B20R22. Mutable receiver may demote id widening to edx. Confirm: movzx edx id + mov eax,[g] at 282; refute: id stays eax inert or size leaves 282; same pointer/args/order) */ /* R149: p4 via direct member, subscript-cast claimant dropped (orig movzx edx id 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4]; 282 exact id seats eax through subscript R138 + plain p4 R142/void callbacks R145, direct member only pre-R82 frame. Confirm +0x3b unrotates at 282; refute inert/size leaves 282) */ /* R142: plain const p4, register dropped (orig/obj 282 exact, orig movzx edx id 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4] p4 transient ecx; register p4 since R120). Confirm +0x3b prefix unrotates 282; refute inert. */ /* R138: p4/p0 direct-global subscript, Net421 ref-helper dissolved at use sites (orig movzx edx,[esi+0x2d53] 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4]; 282 exact id seats eax, subscript R135/R136 only via helper R116, direct-global subscript never. Confirm movzx edx id + mov eax,[g] at 282; refute id stays eax) */ /* R135: p4 via array-subscript load, raw base+4 deref dropped, orig movzx edx,[esi+0x2d53] 0x4856a9 then mov eax,[0x4fc438]/mov ecx,[eax+4] 0x4856b0; subscript claimant never tried here (member, raw deref R126, volatile, helper forms only), size 282 exact id seats eax. Confirm movzx edx id + mov eax,[g] at 282, refute id stays eax inert. */ /* B20R126: p4 raw base+4 deref, member access dropped (orig movzx edx,[m_2d53] 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4]; size 282 exact id seats eax through volatile member id R125 -- raw deref only in twins 0x489e00/0x48a4c0, never here. Address-arithmetic claimant may seat eax=[g], ecx=[eax+4], demoting id to edx. Confirm: movzx edx id, mov eax,[g], 282; refute: id eax inert) */ /* B20R120: register hint on const p4 value (orig movzx edx,id beside mov eax,[g]/mov ecx,[eax+4]; 282 exact id eax through value p4 R119 -- register p4 only pre-helper frame R100. Confirm: movzx edx id 282; refute: id eax) */ /* R119: p4 as const pointer value, reference alias dropped (orig movzx edx,id 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4], push edi/ebp/edx; size 282 exact id seats eax through ref-helper p0 R118 -- p4 reference alias since R109 on every helper/clone frame, value copy claimant born before id may seat ecx receiver chain and demote id to edx. Same pointer/args/order. Confirm: movzx edx id, mov eax,[g], size 282; refute: id stays eax or size leaves 282) */ /* R109: p4 const reference alias of m_4, register value claimant dropped (orig movzx edx,id beside mov eax,[g]/mov ecx,[eax+4]; size 282 exact diff id seats eax through R102-R108, p4 only ever value claimant). Confirm movzx edx id + mov eax,[g] size 282; refute lea materializes/id stays eax/size moves. */ /* B20R102: p4 declared+initialized BEFORE id, declaration-order swap (orig 0x4856a9 movzx edx,word [esi+0x2d53] id, then 0x4856b0 mov eax,[0x4fc438] / mov ecx,[eax+4] receiver chain, push edi/ebp/edx; size matched 282 but id widening seats eax with chain merged ecx through every claimant axis R86-R101 incl. const id R96, const p0 R97, const p4 R99, register p4 R100, call-site casts R101 -- in all of those id was born first and p4 second, so id is the senior claimant and takes eax. Birthing the receiver chain first makes it the senior eax claimant and should demote the later-born id widening to edx, while the scheduler can still emit the independent id load ahead of the chain as orig. Same values/order of use, mangling unchanged. Confirm: +0x3b 0f b7 96 movzx edx id and +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax, chain load order flips ahead of id load, or size leaves 282) */
    /* R155: dead EId421 enum decl removed (orig movzx edx,word [esi+0x2d53] 0x4856a9 beside mov eax,[0x4fc438] 0x4856b0/mov ecx,[eax+4] 0x4856b5, push edi/ebp/edx; obj 282 exact id seats eax; EId421 unused since id became const int via GetId421, dead local type claimant beside p4/id cf dead-helper drops R148/R153). Confirm: movzx edx id + mov eax,[g] at 282; refute: inert, id stays eax; semantics identical, no value claimant born/removed */ /* B20R103: id as a local enum claimant (orig 0x4856a9 movzx edx,word [esi+0x2d53] id beside 0x4856b0 mov eax,[0x4fc438] / mov ecx,[eax+4] receiver chain, push edi/ebp/edx; size matched 282 but id widening seats eax with chain merged ecx through every claimant axis R86-R102 incl. plain/register/ushort/struct/unsigned/const id, U16_421, volatile receivers, assignment-in-argument, comma-sequencing, parameter-direct a/b, const/register p4, call-site casts and p4-born-first R102 -- id has only ever had arithmetic type identity, never an enum claimant. A distinct enum type identity may demote the widening to edx beside eax=[g] while the implicit enum-to-int conversion at the callback param keeps the same value/order, no frame/EH change, mangling unchanged. Confirm: +0x3b 0f b7 96 movzx edx id and +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax or size leaves 282) */
    /* R153: dead Id421 helper decl removed (orig movzx edx,[esi+0x2d53] 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4]; obj 282 exact id seats eax; Id421::Get unused since R152 id137=GetId421(), dead local type claimant beside p4/id cf dead-helper drop R148). Confirm: movzx edx id + mov eax,[g] at 282; refute: inert, id stays eax */ /* B20R113: helper returns EId421, not int (orig 0x4856a9 movzx edx,word [esi+0x2d53] beside 0x4856b0 mov eax,[0x4fc438]/mov ecx,[eax+4], push edi/ebp/edx; size 282 exact, id seats eax through R112 enum id -- helper return type int since R107, through volatile read R108/const-ref p4 R109/long R110-R111/enum R112, return-type identity never dosed. Enum-typed return claimant born inside helper may demote widening to edx beside eax=[g]; same value, id decl cast now redundant but exact, local struct only. Confirm: +0x3b 0f b7 96 movzx edx id and +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax or size leaves 282) */ /* R107: id through local static-inline helper (orig movzx edx,word [esi+0x2d53] 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4], size 282 exact diff +0x3b; every claimant form tried, never local class static-inline). Confirm movzx edx size 282; refute id stays eax/home/grows. */
    const int id(GetId421()); /* R154: direct-init id, copy-init dropped (orig 0x4856a9 movzx edx,word [esi+0x2d53] beside 0x4856b0 mov eax,[0x4fc438]/mov ecx,[eax+4], push edx; obj 282 exact id seats eax through plain/register/ushort/enum/volatile/comma forms, direct-init birth form never on this claimant). Confirm: +0x3b 0f b7 96 movzx edx id and +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax inert or size leaves 282) */ /* B20R150: plain const int id ushort dropped (orig movzx edx,word [esi+0x2d53] 0x4856a9 beside mov eax,[g] push edx full-width; obj 282 exact id seats eax const int decl-init via volatile member never this frame). Confirm 282 movzx edx id mov eax,[g]; refute id eax inert/size moves. Same value. */ /* R143: plain const id, register dropped (orig 0x4856a9 movzx edx,word [esi+0x2d53] beside 0x4856b0 mov eax,[g]/mov ecx,[eax+4], push edi/ebp/edx; obj 282 exact id seats eax through register const ushort id R139 + all-int callees R141 + plain p4 R142 -- plain const id only as enum R105/unsigned R96, pre-volatile-member/all-int/plain-p4 frame. Unhinted id may demote to edx beside eax=[g]. Confirm: +0x3b 0f b7 96 movzx edx id, +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax inert) */ /* R139: first-callback id symmetric with second-callback id137 R137, plain ushort via volatile member GetId421, enum-helper/raw-deref claimant dropped (orig movzx edx,[esi+0x2d53] at BOTH callbacks 0x4856a9/0x4856d9 beside mov eax,[g] chains; size 282 exact first id seats eax -- volatile-member first id R124/R125 predated p4/p0 subscript R135/R136/R138 and the id137 second reload, so both callbacks sharing one plain ushort volatile-load shape on the current frame is untried; enum/helper identity may outrank the receiver chain for eax. Same value/order. Confirm: movzx edx id + mov eax,[g] at first callback, size stays 282; refute: id stays eax or size leaves 282) */ /* B20R127: id via raw this+0x2d53 deref, volatile member GetId421 dropped (orig movzx edx,[esi+0x2d53] 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4]; size 282 exact id seats eax thru R126 raw p4, raw deref only ever on receiver. Confirm: movzx edx id, size 282; refute: id stays eax) */ /* R122: register const enum id on helper frame (282 exact, id seats eax vs orig movzx edx,[m_2d53] 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4] through const p0 R121 -- register id pre-helper R103, plain const enum R105, const enum+helper R112, register+const+helper combo never. Confirm: movzx edx id + mov eax,[g], size 282; refute: id stays eax) */ /* B20R112: enum id, helper+volatile read+p4 const-ref frame kept (orig 0x4856a9 movzx edx,word [esi+0x2d53] beside mov eax,[g]/mov ecx,[eax+4], push edi/ebp/edx; size 282 exact, id seats eax through R111 signed long -- enum id only tried R103-R106 pre-helper/volatile-read/const-ref-p4. Distinct enum claimant on current frame may demote widening to edx beside eax=[g]; same value, (int) cast at call exact. Confirm movzx edx id + mov eax,[g], size 282; refute id still eax or size leaves 282) */ /* B20R111: signed long id, volatile read + R107 helper kept (orig 0x4856a9 movzx edx,word [esi+0x2d53] beside mov eax,[g]/mov ecx,[eax+4], push edi/ebp/edx; size 282 exact, id seats eax through R102-R110 -- id identities tried int/unsigned/ushort/enum/reference/unsigned long R110, never signed long. Distinct front-end identity may demote widening to edx beside eax=[g]; same value, (int) cast at call exact. Confirm movzx edx id + mov eax,[g], size 282; refute id still eax or size leaves 282) */ /* B20R110: id as const unsigned long claimant, volatile read + R107 helper kept (orig movzx edx,word [esi+0x2d53] beside mov eax,[g]/mov ecx,[eax+4], push edi/ebp/edx; size 282 exact, id seats eax through R102-R109 -- id type identities tried signed/unsigned int, ushort, enum, reference, never unsigned long. Distinct front-end identity may demote widening to edx beside eax=[g]; same value, (int) cast at call. Confirm movzx edx id + mov eax,[g] size 282; refute id stays eax or size leaves 282) */ /* R108: volatile ushort id read through R107 helper (orig movzx edx,[m_2d53] beside mov eax,[g]/mov ecx,[eax+4], size 282 diff +0x3b id in eax; volatile receivers/global tried, volatile id load itself never -- sequenced load claimant may demote widening to edx. Confirm movzx edx size 282; refute id stays eax/mov ax pair/grows) */ /* B20R106: id as const reference alias of m_2d53, enum value claimant dropped (orig 0x4856a9 movzx edx,word [esi+0x2d53] beside 0x4856b0 mov eax,[0x4fc438] / mov ecx,[eax+4], push edi/ebp/edx; size 282 matched but id widening seats eax through plain/register/ushort/struct/unsigned/const/enum id, U16_421, assignment-in-argument, comma-sequencing, call-site cast R104, plain-const-enum R105 -- every form births a value claimant outranking the receiver chain for eax. A reference alias births no value; widening load produced at use site after p4 seated the chain, demoting to leftover edx. Same value/order, dead enum decl left. Confirm: +0x3b movzx edx, +0x40 mov eax,[g], size 282; refute: id stays eax, lea materializes, or size leaves 282) */ /* B20R105: plain const enum id, register hint dropped, enum R103 + call-site cast R104 kept (orig 0x4856a9 movzx edx,word [esi+0x2d53] transient id beside mov eax,[0x4fc438]/mov ecx,[eax+4], push edi/ebp/edx, id never homed; size 282 matched but id seats eax with chain merged ecx -- register hint on id in every recent claimant form may raise its priority ahead of the receiver chain for eax. Plain const enum claimant born after register-const p4 should demote widening to leftover edx. Same value/order. Confirm: +0x3b 0f b7 96 movzx edx and +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax, slot store appears, or size leaves 282) */ /* B20R96: const unsigned id declaration-initialized before the callback block, comma assignment removed below (orig 0x4856a9 movzx edx,word [esi+0x2d53] beside 0x4856b0 mov eax,[0x4fc438] / mov ecx,[eax+4], push edi/ebp/edx; size matched 282 but id widening seats eax with chain merged ecx through plain/register/ushort/struct/unsigned id, U16_421, volatile receivers, assignment-in-argument R89, comma-sequencing R91, parameter-direct a/b R93 -- const qualifier was only ever on bb R92, and id was only ever assigned inside the call expression, never declaration-initialized as a write-once claimant born in its own statement ahead of the receiver chain. A const decl-init id cannot be re-homed by the comma assignment and should demote the widening to edx beside eax=[g]; same value/order, conversion to int callback param exact, no frame/EH change. Confirm: +0x3b 0f b7 96 and +0x40 a1, size stays 282; refute: id stays eax, a slot store appears, or size leaves 282). */ // B20R95: unsigned int id (orig 0x4856a9 movzx edx,word [esi+0x2d53] beside mov eax,[0x4fc438]/mov ecx,[eax+4], push edi/ebp/edx; size matched 282 but id widening seats eax with global chain merged ecx through plain/register/ushort/struct id, U16_421, volatile receivers, assignment-in-argument, comma-sequencing, parameter-direct a/b R93 -- signed int only 32-bit type identity id has had, unsigned matches movzx exactly; distinct claimant may demote id to edx beside eax=[g]. Same value/order, conversion to int callback param exact. Confirm +0x3b 0f b7 96 and +0x40 a1, size 282; refute id stays eax)
    /* B20R91: id sequenced before the receiver chain via
       comma in the receiver expression (orig 0x4856a9
       movzx edx,word [esi+0x2d53] BEFORE mov eax,
       [0x4fc438] / mov ecx,[eax+4] / movzx edi,bl, then
       push edi/ebp/edx -- id is born first and stays live
       across the global chain, so it cannot sit in eax,
       which the chain needs, and lands in edx. The R89
       assignment-in-argument instead births id at the
       push site, after the receiver has seated eax/ecx,
       leaving eax free for the widening claimant, which
       is exactly the +0x3b id-in-eax diff; bare chain,
       volatile reads, U16_421 and typed params likewise
       never sequenced id ahead of the receiver. Comma
       sequencing makes id live across the chain as orig;
       same value, receiver and argument order. Confirm:
       +0x3b 0f b7 96 and +0x40 a1, size stays 282;
       refute: id still in eax or size leaves 282) */
    /* p4 declaration moved above id, B20R102 below. */ /* B20R100: register const-pointer p4, const R99 kept, orig mov ecx,[eax+4] 0x4856b5 transient receiver beside edx=id, never reseated/homed; register hint on p4 never tried. Confirm: ecx p4 with edx id, size stays 282, diff moves past +0x3b; refute: inert or size leaves 282. */ /* B20R99: const-pointer p4 receiver mirroring p0 R97. Confirm ecx p4/id edx size 282; refute id eax/size leaves. */
    ((Gm421 *)p4)->Method(id, a, b); /* R141: implicit int widening, ushort cast dropped, see Gm421 decl */ /* R117: callback callees cloned with ushort id param, shared decls untouched (orig movzx edx,[m_2d53] 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4], push edi/ebp/edx; size 282 exact, id seats eax through R116 ref-return helper -- typed params R86 kept id int, only a/b typed. Ushort id parameter-home claimant may demote widening to edx beside eax=[g]. Confirm: +0x3b 0f b7 96 movzx edx, +0x40 a1, size 282; refute: id stays eax or size leaves 282) */ /* B20R104: explicit int cast on id at call site (orig 0x4856a9 movzx edx,word [esi+0x2d53] beside mov eax,[0x4fc438]/mov ecx,[eax+4], push edi/ebp/edx; size 282 matched but id widening seats eax with chain merged ecx through R86-R103 incl. enum id and R101 int casts on a/b only -- id conversion has only ever been implicit at the parameter, never an explicit cast claimant born at the push site after receiver seats eax/ecx. Explicit cast should demote widening to edx as orig. Same value/order. Confirm: +0x3b 0f b7 96 movzx edx and +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax or size leaves 282) */ /* B20R101: call-site int casts on a/b (real callee 0x46b480 is Wrap(int,int,int) per smallfuncs8, orig mov bl,[b]/movzx ebp,[a]/movzx edi,bl homes are int-conversion claimants born at entry beside movzx edx,[m_2d53] id and mov eax,[g]/mov ecx,[eax+4]; size 282 but id seats eax with chain merged ecx through every claimant axis R86-R100, while explicit (int) casts at the call site -- callee-decl-shape axis, shared decl untouched -- were never tried. Same values/order. Confirm: +0x3b 0f b7 96 movzx edx id and +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax or size leaves 282) */ /* R86: typed callback params (orig movzx edx,[m_2d53] beside mov eax,[g]/mov ecx,[eax+4], movzx edi,bl, push edi/ebp/edx -- a ushort, b uchar, id int-from-ushort parameter-home conversions; U16_421 return claimant seats id in eax and bbw is a named widening claimant, both removed). */ /* B20R82: U16_421 id + volatile-global receiver combined (orig movzx edx,[m_2d53]; mov eax,[g]; mov ecx,[eax+4]; U16 id alone B20R74 and volatile global alone R81 each left id in eax/chain in ecx -- parameter-home widening plus volatile eax claimant together should seat edx=id beside eax=[g]; same value/order). */ /* R81: volatile read of the global pointer itself, not m_4 (orig movzx edx,[m_2d53]; mov eax,[0x4fc438]; mov ecx,[eax+4]; movzx edi,bl -- global seated in eax beside edx=id; bare chain R79 and volatile m_4 B20R80 both left id in eax with global merged into ecx, +1 there; a volatile global load is a distinct claimant that should seat eax=[g] and demote id widening to edx; same pointer/args/order). */
    // B19R3: p0 local declared after the first call
    // (orig mov eax,[g]; mov ecx,[eax]; test ecx;
    // call with ecx; direct member test+call
    // reloaded ecx from [eax], +2 bytes).
    /* B20R22: p0 declared in the if condition (obj 283 vs
       orig 282, +1; orig mov eax,[g]; mov ecx,[eax]; test
       ecx; call through ecx -- separate p0 declaration plus
       if(p0) lets the slot test materialize, while every
       prior dose varied bb/aa/id/w forms and kept the
       two-statement p0 shape from B19R3. Condition-scope
       declaration forces the load/test pair in ecx and
       should drop the extra byte; same null check/call). */
    if (CSub421A *p0 = /* R158: plain mutable p0, const dropped, mirror plain mutable p4 R157 (orig movzx edx,word [esi+0x2d53] 0x4856a9 beside mov eax,[0x4fc438]/mov ecx,[eax+4], second chain mov eax,[g]/mov ecx,[eax]/test ecx, receivers transient ecx; obj 282 exact id seats eax, p0 const since B20R97 through plain p4/id doses, mutable p0 only pre-const frame). Confirm: movzx edx id + mov eax,[g] at 282; refute: id stays eax inert or size leaves 282; same pointer/test/call */ /* R144: plain const p0, register dropped, mirror plain p4 R142 (orig movzx edx,[esi+0x2d53] 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4], second chain mov eax,[g]/mov ecx,[eax]/test ecx, both receivers transient ecx; obj 282 exact id seats eax through plain p4 R142 + plain const id R143 -- p0 register-hinted since R123, last asymmetric claimant in the callback block. Unhinted p0 may unrotate allocator priority so id demotes to edx beside eax=[g]. Confirm: +0x3b 0f b7 96 movzx edx id, +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax inert) */ /* B20R123: register const p0, mirror p4 R120 (282 exact, id seats eax vs orig movzx edx,[m_2d53] 0x4856a9 beside mov eax,[g]/mov ecx,[eax+4] through register const id R122 -- const p0 R121 only, register hint never on p0 while p4 has had it since R120. Second hinted receiver claimant in the callback block may reseat allocator order so the global chain takes eax/ecx and id demotes to edx. Confirm: +0x3b 0f b7 96 movzx edx id, +0x40 a1 mov eax,[g], size stays 282; refute: id stays eax or size leaves 282) */ /* R121: const p0 on helper-ref frame (282 exact id eax; const p0 pre-helper R97 only). Confirm id edx beside eax=g 282; refute id eax) */ /* B20R118: p0 through Net421::Get reference helper, volatile-global cast dropped (orig mov eax,[g]/mov ecx,[eax]/test ecx second callback, id reload edx; size 282 exact id seats eax through helper-ref p4 R116 and clone params R117 -- helper form used only for p4, p0 kept volatile cast). Same receiver/test/order. Confirm: id edx beside eax=g, size 282; refute: unchanged) */ g421_004FC438->m_0 /* B20R151: p0 via direct member, subscript-cast claimant dropped, mirror p4 direct-member R149 (orig mov eax,[g]/mov ecx,[eax]/test ecx 0x4856ce-d7 second chain beside movzx edx id 0x4856a9 first chain; obj 282 exact id seats eax through p4 direct R149 + const int id R150 -- p0 subscript-cast since R136/R138, direct member only pre-R82 frame, now the asymmetric receiver claimant. Confirm: movzx edx id + mov eax,[g] at first callback, size stays 282; refute: id stays eax inert or size leaves 282) */ /* R138: see p4 above */) { /* R136: p0 via array-subscript load, raw deref dropped, mirror p4 subscript R135 (orig mov eax,[0x4fc438]/mov ecx,[eax] test ecx 0x4856ce-d7, size 282 exact id seats eax vs orig movzx edx; subscript claimant dosed only on p4. Confirm: movzx edx id beside eax=g at 282; refute: inert 282) */ /* R134: p0 raw base deref, member m_0 access dropped, mirroring p4 raw +4 R126 (orig mov eax,[g]/mov ecx,[eax]/test ecx second chain, 282 exact id eax vs edx; p0 member-access node every dose, raw only p4/twins. Confirm movzx edx id/mov eax,[g] 282; refute inert) */ /* B20R97: const-pointer p0 in condition declaration. Asm: orig mov eax,[0x4fc438] / mov ecx,[eax] / test ecx,ecx / jz 0x4856e8, p0=ECX transient receiver for second callback, never reseated; size 282 matched but first diff +0x3b load order through const id R96. Const on p0 never tried (plain condition-scope p0 since B20R22). Immutable claimant should keep p0 in ECX with no home slot and reseat the callback load order. Confirm: size stays 282, diff moves past +0x3b, ecx receiver; refute: inert or size leaves 282. */ /* B20R88: second-callback receiver through volatile global read, mirroring first callback R81 (orig mov eax,[0x4fc438]/mov ecx,[eax]/test ecx,ecx -- global in EAX beside ECX=m_0; volatile m_0 field read leaves plain global load mergeable into ECX mov ecx,[g]/mov ecx,[ecx], +1 byte, exactly first-callback chain-merge R81 fixed; volatile-global only applied to m_4 receiver, never p0. Confirm: a1 38 c4 4f 00 8b 08 at second callback; refute: inert or size leaves 282) */
        /* B20R56: m_2d53 passed directly to second callback, no id2 local (orig mov eax,[g]; mov ecx,[eax]; test ecx; jz; movzx edx,word [esi+0x2d53]; push edi/ebp/edx; call -- the id reload is a bare movzx into caller-saved edx with no named claimant; obj 283 vs orig 282 +1, plain id B20R55 and fr.c B20R54 inert, register id2 predates plain-id frame and is the remaining extra claimant candidate; same value/order). */
        const int id137(GetId421()); /* R156: direct-init id137, copy-init dropped, mirror first id direct-init R154 (orig mov eax,[0x4fc438] 0x4856ce/mov ecx,[eax] 0x4856d3/test ecx/movzx edx,word [esi+0x2d53] 0x4856d9, push edi/ebp/edx; obj 282 exact, first id seats eax, id137 plain const int copy-init since R152 is the last asymmetric birth form between the two callback ids). Confirm: movzx edx id at both callbacks 0x4856a9/0x4856d9 beside mov eax,[g] chains, size stays 282; refute: inert, first id stays eax; semantics identical, same reload value/order */ /* R152: plain const int id137 symmetric with first id R150, register/enum/helper claimant dropped in code (orig movzx edx,[esi+0x2d53] both callbacks 0x4856a9/0x4856d9 beside mov eax,[g] chains; obj 282 exact first id seats eax, id137 still register const enum via Id421::Get in tree despite R147 note, last asymmetric claimant. Confirm movzx edx id + mov eax,[g] first callback size 282; refute id eax inert) */ /* R147: plain const ushort id137 symmetric with first id R143, register/enum/helper claimant dropped (orig movzx edx,[esi+0x2d53] at both callbacks 0x4856a9/0x4856d9 beside mov eax,[g] chains; obj 282 exact first id seats eax through plain p4/p0/id R142-R144 + void callees R145 -- id137 register const enum via Id421::Get since R137/R140 is the last asymmetric claimant. Confirm: movzx edx id + mov eax,[g] at first callback, size stays 282; refute: id stays eax inert) */ /* R140: enum claimant on second-callback id137 (orig movzx edx both callbacks, obj 282 id in eax); confirm movzx edx size 282, refute inert */ /* R137: second-callback id reload via volatile member helper into branch-local id137, direct m_2d53 argument dropped (orig 0x4856d9 movzx edx,word [esi+0x2d53] reload inside the p0 test, push edi/ebp/edx, mirroring first-callback edx seat; obj 282 exact, first id seats eax vs orig edx through p4/p0 subscript R135/R136 -- GetId421 volatile member was only ever the FIRST id source R124/R125, second callback has read m_2d53 direct in the argument since B20R56, and early id2 locals were plain/register ushort/int, never a volatile-member branch local. A branch-local volatile-load claimant born after the receiver test is a distinct allocator node that may reseat the shared widening priority to edx beside eax=[g] at the first callback too. Same value/order, reload still after test. Confirm: movzx edx id at both callbacks, mov eax,[g] chains, size stays 282; refute: first id stays eax or size leaves 282, second reload shape inert) */
        ((Fs421 *)p0)->Method(id137, a, b); /* R141: implicit int widening, ushort cast dropped, see Gm421 decl */ /* R117: Fs clone, see above */ /* B20R101: same call-site int casts, real callee 0x46e120 Wrap(int,int,int) per smallfuncs9; orig reuses edi/ebp homes, edx id reload. Confirm edi/ebp reuse at 282; refute re-widening per callback. */
    }
    // Batch 17 R5: standalone ushort write slot assigned
    // directly (matched 0x486010 shape: xor eax,eax;
    // mov ax,[m_2d53], dword slot store); struct-member w
    // and block-scope id both gave movzx, -2 bytes.
    // B19R12: w through a reference alias (orig xor
    // eax/mov ax,[m_2d53] dword slot store, as the
    // standalone ushort w in matched 0x486010; the
    // R11 fr.w union member gave mov dx/word store
    // -- alias may restore standalone materialization
    // while fr keeps v below w below bs).
    *(int *)&w = U16_421(m_2d53); /* R75W74: first write through U16_421 parameter-home, no wtmp union local (orig xor eax,eax; mov ax,word [esi+0x2d53]; mov dword [w slot],eax sunk after lea bs; obj 283 vs orig 282 +1 -- wtmp union B20R72 restored xor/mov-ax but its named union claimant is the remaining extra-byte candidate, and U16_421 first-callback B20R74 did not drop it; conversion to the inline ushort parameter is the proven xor+mov16 materialization as in the Send decl, returned as int and stored dword to w with no local claimant; same 16 bits, upper slot bytes zeroed). */ /* B20R72: first write through zeroed int/ushort union wtmp (orig xor eax,eax; mov ax,word [esi+0x2d53]; mov dword [w slot],eax; obj 281 vs orig 282 -1, plain ushort wtmp B20R57 dropped 283->281, i.e. movzx eax,word [m_2d53] 2 bytes short of orig xor/mov-ax -- zeroing the int view then assigning the ushort view is exactly the xor+mov16 materialization, restoring orig bytes at the first write and revealing any remaining +1 elsewhere; same 16 bits, upper slot bytes zeroed). */ /* B20R57: first write through int view of w (orig xor eax,eax; mov ax,word [esi+0x2d53]; mov dword [w slot],eax -- a zero-extended dword store to the slot, exactly like the second write's *(int *)&w dword store; obj 283 vs orig 282 +1, plain ushort w=m_2d53 B20R25 and fr.c/plain-id/direct-id2 B20R54-56 inert -- the word-typed plain assignment is the remaining asymmetric store form, int-view store forces xor/mov-ax/dword-store materialization dropping the extra byte; same 16 bits written, upper slot bytes zeroed as orig). */
    bs.Write((char *)&w, (unsigned char)16, 1); /* B20R162: explicit unsigned-char cast on first Write bits arg, bare int literal dropped, mirror send-type cast R161 (orig push 1 0x4856f1 / push 0x10 0x4856f3 imm8 pair before lea w/bs and dword w store 0x4856fe; obj 282 exact id seats eax, Write bits arg implicit int in every dose, explicit narrow claimant never at this site). Confirm: push 1/push 0x10 kept, size stays 282 with byte progress; refute: inert 282 or size moves; same value widened to int param, same order */
    *(int *)&w = *(int *)&a; /* B20R46: second write reloads the parameter slot as a dword (orig mov edx,dword ptr [a slot]; mov [w slot],edx after the first Write -- ebp aa is only the callback home, never the write source; obj 276 vs orig 282 on the volatile-ushort-read aa frame, and the pre-B20R20 reload form sat +7 over the w=aa form, so restoring the orig dword reload on this frame should close most of the -6; same 16 bits written). */
    bs.Write((char *)&w, (unsigned char)16, 1);
    bs.Write((fr.c = b, (char *)&fr.c), (unsigned char)8, 1); /* R167: explicit unsigned-char cast on third Write bits arg; confirm push 1/push 8 imm8 pair, size stays 282; refute inert. */ /* B20R90: byte store sunk into the Write first-argument comma (orig 0x485724 push 1, push 8, lea ecx,[fr slot], push ecx, lea ecx,[bs], mov byte ptr [esp+0x1c],bl, call Write -- the bl byte store is sunk past both argument pushes and the receiver lea, sequenced at the call site, not emitted as a separate statement before the Write setup; the fr int/byte union B20R52 and fr.c byte-view store B20R54 fixed the slot claimant but kept the store as its own statement, and the recent doses chased other sites entirely -- bbw removal R87, volatile-global p0 receiver R88, id assignment-in-argument R89. Folding the store into the first-argument comma makes it part of the last-evaluated argument, after the 1/8 pushes, so the scheduler can sink the bl store past the lea/push pair to orig position after lea ecx,[bs]; same slot, same byte, Write still reads it after the store. Confirm: mov byte store after lea ecx,[bs] just before the call, size stays 282; refute: store stays ahead of the lea fr or size leaves 282). */
    // B19R9: Send id through a ushort local (orig
    // mov ecx,[g]; xor edx/mov dx,[m_2d53]; push edx;
    // direct member took xor ecx/mov cx, +1 byte).
    // B19R11: Send id direct through the ushort
    // parameter (orig mov ecx,[g]; xor edx/mov dx,
    // [m_2d53]; push edx; R9 ushort sid local gave
    // movzx esi,[m_2d53] on the R10 frame).
    ((CNet421u *)g421_004FC438)
        ->SendC00493A40(g421_sz004BEF54, &bs, (int)m_2d53, (unsigned char)2); /* B20R161: explicit unsigned-char cast on send type arg, bare int literal dropped, mirror int-cast send-id arg B20R160 (orig xor edx,edx 0x485740/mov dx,[esi+0x2d53] 0x485742/push 2 0x485749/lea bs/push edx, type pushed as imm8; obj 282 exact id seats eax, type arg implicit int-to-uchar conversion in every dose, explicit param-typed claimant never tried). Confirm: push 2 imm8 + xor edx/mov dx kept, size stays 282 with byte progress; refute: inert 282 or size moves; same value/order */ /* B20R160: int-cast send-id arg, bare member dropped (orig xor edx,edx 0x485740/mov dx,[esi+0x2d53] 0x485742 full-width zero-extended edx claimant, push 2/lea bs/push edx; obj 282 exact id seats eax vs orig edx, send id direct member since B19R11 through ushort-local R9, cast form on the direct arg never, mirror R153 in 0x487a50). Confirm: 282 byte-match progress, xor edx/mov dx at send; refute: inert 282 or size moves; same zero-extended value/args/order */
}

// ---- 0x00485950 ----
extern char g421_sz004BEF5C[];
extern char g421_sz004B6C80[];

#pragma pack(push, 1)
struct CUnk00485950 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    char _pad2[0x2f96 - 0x2d55];
    float m_2f96;
    float m_2f9a;
    float m_2f9e;
    float m_2fa2;
    int m_2fa6;
    char _pad3[0x3028 - 0x2faa];
    int m_3028;
    void Wrap(int a);
};
#pragma pack(pop)

void CUnk00485950::Wrap(int a)
{
    m_3028 = a;
    m_2fa6 = 0;
    CBit421 bs;
    float x;
    if (a) {
        x = m_2f96;
        bs.Write((char *)&x, 32, 1);
        x = m_2f9a;
        bs.Write((char *)&x, 32, 1);
        x = m_2f9e;
        bs.Write((char *)&x, 32, 1);
        x = m_2fa2;
        bs.Write((char *)&x, 32, 1);
        ((CNet421u *)g421_004FC438)
            ->Send00493C10(g421_sz004BEF5C, &bs, m_2d53, 2);
    } else {
        ((CNet421u *)g421_004FC438)
            ->Send00493C10(g421_sz004B6C80, &bs, m_2d53, 2);
    }
}

// ---- 0x00485a80 ----
extern char g421_sz004BEF60[];
extern char g421_sz004B7EC4[];

#pragma pack(push, 1)
struct CUnk00485A80 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    char _pad2[0x2faa - 0x2d55];
    float m_2faa;
    float m_2fae;
    float m_2fb2;
    float m_2fb6;
    float m_2fba;
    float m_2fbe;
    unsigned char m_2fc2;
    float m_2fc3;
    int m_2fc7;
    char _pad3[0x302c - 0x2fcb];
    int m_302c;
    void Wrap(int a);
};
#pragma pack(pop)

void CUnk00485A80::Wrap(int a)
{
    m_302c = a;
    m_2fc7 = 0;
    CBit421 bs;
    float x;
    CByte421 y;
    if (a) {
        y.m_0 = m_2fc2;
        bs.Write((char *)&y, 8, 1);
        x = m_2faa;
        bs.Write((char *)&x, 32, 1);
        x = m_2fae;
        bs.Write((char *)&x, 32, 1);
        x = m_2fb2;
        bs.Write((char *)&x, 32, 1);
        x = m_2fb6;
        bs.Write((char *)&x, 32, 1);
        x = m_2fba;
        bs.Write((char *)&x, 32, 1);
        x = m_2fbe;
        bs.Write((char *)&x, 32, 1);
        x = m_2fc3;
        bs.Write((char *)&x, 32, 1);
        ((CNet421u *)g421_004FC438)
            ->Send00493C10(g421_sz004BEF60, &bs, m_2d53, 2);
    } else {
        ((CNet421u *)g421_004FC438)
            ->Send00493C10(g421_sz004B7EC4, &bs, m_2d53, 2);
    }
}

// ---- 0x00485eb0 ----
extern char g421_sz004BEF6C[];

#pragma pack(push, 1)
struct CUnk00485EB0 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    char _pad2[0x2fcb - 0x2d55];
    int m_2fcb;
    void Wrap(unsigned short a, int b, int c);
};
#pragma pack(pop)

void CUnk00485EB0::Wrap(unsigned short a, int b, int c)
{
    m_2fcb = b != 0;
    CBit421 bs;
    // Batch 16: aa is widened before the id materialization
    // (movzx ebx,[a] ahead of xor ecx,ecx; mov cx,[m_2d53]),
    // and the id goes through an unsigned short local with a
    // full dword slot store, reused for the int writes
    // (matched 0x486010 shape); U16_421 emitted movzx, -2 bytes.
    int aa = a;
    unsigned short w = m_2d53;
    bs.Write((char *)&w, 16, 1);
    *(int *)&w = 4;
    bs.Write((char *)&w, 32, 1);
    *(int *)&w = aa;
    bs.Write((char *)&w, 32, 1);
    *(int *)&w = b;
    bs.Write((char *)&w, 32, 1);
    *(int *)&w = c;
    bs.Write((char *)&w, 32, 1);
    CSub421B *p4 = g421_004FC438->m_4;
    CSub421A *p0 = g421_004FC438->m_0;
    if (p4 && p0) {
        p4->Method0046BCA0(m_2d53, b, c);
        p0->Method0046E930(m_2d53, b, c);
    }
    ((CNet421u *)g421_004FC438)
        ->SendC00493A40(g421_sz004BEF6C, &bs, m_2d53, 2);
}

// ---- 0x00486010 ----
extern char g421_sz004BEF70[];

#pragma pack(push, 1)
struct CUnk00486010 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    char _pad2[0x2f95 - 0x2d55];
    unsigned char m_2f95;
    char _pad3[0x2fcf - 0x2f96];
    unsigned short m_2fcf[11];
    void Wrap(int a, int b);
};
#pragma pack(pop)

void CUnk00486010::Wrap(int a, int b)
{
    CBit421 bs;
    if (a < 11) {
        m_2fcf[a] = (unsigned short)b;
        // Batch 15: original materializes the id as xor eax,eax;
        // mov ax,[m_2d53] with a full dword store to the write
        // slot (as in matched 0x48a640) -- i.e. an unsigned short
        // local written directly, not an int widened via U16_421
        // (which emitted movzx, -2 bytes). The same slot is then
        // reused for the int writes.
        unsigned short w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        *(int *)&w = a;
        bs.Write((char *)&w, 32, 1);
        *(int *)&w = b;
        bs.Write((char *)&w, 16, 1);
        ((CNet421u *)g421_004FC438)
            ->Send00493C10(g421_sz004BEF70, &bs, m_2d53, 2);
        if (m_2f95 && m_2f95 != 9) {
            ((CNet421u *)g421_004FC438)
                ->SendC00493A40(g421_sz004BEF70, &bs, m_2d53, 2);
        }
    }
}

// ---- 0x00486130 ----
extern char g421_sz004BEF74[];

#pragma pack(push, 1)
struct CElem421 {
    char _pad[0x34];
};
struct CUnk00486130 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    char _pad2[0x2d59 - 0x2d55];
    CElem421 m_2d59[10];
    int m_2f61[10];
    void Wrap(int idx, CElem421 *src);
};
#pragma pack(pop)

void CUnk00486130::Wrap(int idx, CElem421 *src)
{
    if (idx >= 0 && idx < 10) {
        m_2d59[idx] = *src;
        m_2f61[idx] = 1;
        CBit421 bs;
        // Batch 15: see 0x486010 -- unsigned short local written
        // directly gives xor ecx,ecx; mov cx,[m_2d53] + full
        // dword slot store (matched 0x48a640 shape, incl. the EH
        // state store interleaved before the slot store);
        // U16_421 widening emitted movzx, -2 bytes.
        unsigned short w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        *(int *)&w = idx;
        bs.Write((char *)&w, 32, 1);
        bs.Write1();
        bs.Write2((char *)src, 0x34);
        ((CNet421u *)g421_004FC438)
            ->SendC00493A40(g421_sz004BEF74, &bs, m_2d53, 2);
        ((CNet421u *)g421_004FC438)
            ->Send00493C10(g421_sz004BEF74, &bs, m_2d53, 2);
    }
}

// ---- 0x00486620 ----
// Position update: stores pos, throttled streaming refresh, then
// checkpoint enter/leave checks for both checkpoint slots.
#pragma pack(push, 1)
struct CUnk00486620 {
    char _pad[0x2cdd];
    int m_2cdd;
    int m_2ce1;
    float m_2ce5;
    float m_2ce9;
    float m_2ced;
    char _pad2[0x2cfd - 0x2cf1];
    float m_2cfd;
    float m_2d01;
    float m_2d05;
    char _pad3[0x2d53 - 0x2d09];
    unsigned short m_2d53;
    char _pad4[0x2f96 - 0x2d55];
    float m_2f96;
    float m_2f9a;
    float m_2f9e;
    float m_2fa2;
    int m_2fa6;
    float m_2faa;
    float m_2fae;
    float m_2fb2;
    char _pad5[0x2fc3 - 0x2fb6];
    float m_2fc3;
    int m_2fc7;
    char _pad6[0x3028 - 0x2fcb];
    int m_3028;
    int m_302c;
    char _pad7[0x30b1 - 0x3030];
    int m_30b1;
    float Method004840F0(float x, float y, float z);
    void Method004851D0();
    void Wrap(float x, float y, float z, unsigned char flag);
};
#pragma pack(pop)

void CUnk00486620::Wrap(float x, float y, float z, unsigned char flag)
{
    m_2cfd = x;
    m_2d01 = y;
    m_2d05 = z;
    if (m_2cdd) {
        if (g421_004FC438->Method004933A0() - m_2ce1 < 5000) {
            if (Method004840F0(m_2ce5, m_2ce9, m_2ced) > g421_f004EBCFC)
                return;
        }
        m_2cdd = 0;
        Method004851D0();
    } else if (flag) {
        Method004851D0();
    } else if (g421_004FC438->Method004933A0() - m_30b1 > g421_i004EBD00) {
        Method004851D0();
        m_30b1 = g421_004FC438->Method004933A0();
    }
    if (m_3028) {
        float dz = m_2d05 - m_2f9e;
        float dy = m_2d01 - m_2f9a;
        float dx = m_2cfd - m_2f96;
        float dist = sqrt(dx * dx + dy * dy + dz * dz);
        if (dist < m_2fa2) {
            if (!m_2fa6) {
                m_2fa6 = 1;
                g421_004FC438->m_4->Method0046B670(m_2d53);
                if (g421_004FC438->m_0)
                    g421_004FC438->m_0->Method0046E390(m_2d53);
            }
        } else if (m_2fa6) {
            m_2fa6 = 0;
            g421_004FC438->m_4->Method0046B6E0(m_2d53);
            if (g421_004FC438->m_0)
                g421_004FC438->m_0->Method0046E410(m_2d53);
        }
    }
    if (m_302c) {
        float dz = m_2d05 - m_2fb2;
        float dy = m_2d01 - m_2fae;
        float dx = m_2cfd - m_2faa;
        float dist = sqrt(dx * dx + dy * dy + dz * dz);
        if (dist < m_2fc3) {
            if (!m_2fc7) {
                m_2fc7 = 1;
                g421_004FC438->m_4->Method0046B750(m_2d53);
                if (g421_004FC438->m_0)
                    g421_004FC438->m_0->Method0046E470(m_2d53);
            }
        } else if (m_2fc7) {
            m_2fc7 = 0;
            g421_004FC438->m_4->Method0046B7C0(m_2d53);
            if (g421_004FC438->m_0)
                g421_004FC438->m_0->Method0046E4D0(m_2d53);
        }
    }
}
// ---- smallfuncs42 part 2: 0x00487040-0x00488360 (player sync / audio) ----
#pragma intrinsic(strlen)
#if !defined(_MSC_VER) && !defined(__stdcall)
#define __stdcall
#endif

extern "C" double atan2(double y, double x);
#pragma intrinsic(atan2)
unsigned int Helper422_0049FE11(const void *buf, unsigned int size,
                                unsigned int count, void *f);
void *Helper422_0049FBE9(char *name, char *mode);

struct CBit422 {
    char _pad[0x114];
    CBit422();
    ~CBit422();
    void Write422(char *data, int bits, int flag);  // 0x0044df40
    void Write2_422(char *data, int len);           // 0x0044dff0
};
struct CByte422 {
    unsigned char m_0;
    char _pad[3];
};
struct CQuat422 {
    char _pad[0x10];
};
struct CBlock422 {
    char _pad[0x10];
    float m_10;
    float m_14;
    float m_18;
    char _pad2[0x30 - 0x1c];
    float m_30;
    float m_34;
    float m_38;
    char _pad3[4];  // sizeof 0x40: frame is sub esp,0x40
};
void Convert422(CQuat422 *in, CBlock422 *out);  // 0x0048f120

#pragma pack(push, 1)
struct COnFoot422 {
    unsigned short m_0;
    unsigned short m_2;
    unsigned short m_4;
    unsigned short m_6;
    CQuat422 m_8;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    unsigned char m_34;
    unsigned char m_35;
    unsigned char m_36;
    unsigned char m_37;
    char _pad[1];
    unsigned short m_39;
    char _pad2[4];  // sizeof 0x3f
};
struct CPass422 {
    unsigned short m_0;
    unsigned char m_2;
    unsigned char m_3;
    unsigned char m_4;
    unsigned char m_5;
    unsigned short m_6;
    unsigned short m_8;
    unsigned short m_a;
    char _pad[0x18 - 0xc];
};
struct CDriver422 {
    unsigned short m_0;
    unsigned short m_2;
    unsigned short m_4;
    float m_6;
    float m_a;
    float m_e;
    CQuat422 m_12;
    unsigned char m_22;
    unsigned char m_23;
    unsigned char m_24;
    char _pad[1];
    int m_26;
    int m_2a;
    int m_2e;
    int m_32;
    int m_36;
    int m_3a;
    unsigned short m_3e;
    int m_40;  // at 0x40, sizeof 0x44
};
#pragma pack(pop)

struct CObj422 {
    float m_0;
    float m_4;
    float m_8;
    char _pad[0x4c - 0xc];
    float m_4c;
    float m_50;
    float m_54;
    void Wrap422_00489560(unsigned short id, void *block, float a,
                          unsigned short b, unsigned char c);
    void Wrap422_00489A70(unsigned short id, unsigned char a);
    void SetAll422_00489AE0();
    unsigned char IsKind422_00489770();
    unsigned char IsKind422_00489740();
};
struct CPool422 {
    char _pad[0x2014];
    void *m_2014[2000];
    CObj422 *m_3f54[1];  // at 0x3f54
};
struct CVehPool422 {
    void *Get422(int id);  // 0x00465300 /* R141: int param, ushort dropped (orig add eax,-2000/push eax full-width 0x48720e; obj 595 vs orig 593, ushort param-home conversion claimant on trailer arg through R140. Confirm size toward 593; refute inert 595) */
};
struct CNet422 {
    char _pad[0xc];
    CPool422 *m_c;
    char _pad2[4];
    CVehPool422 *m_14;
    int Method422_004933A0();
    void Send422(const char *rpc, CBit422 *bs, unsigned short id,
                 unsigned char type);  // 0x00493c10
};
extern CNet422 *g422_004FC438;
extern char g422_004B6340[];
extern char g422_004BEF64[];
extern char g422_004BB244[];
extern char g422_004BEF9C[];
extern char g422_004B25A0[];
extern float g422_004BB33C;
extern float g422_004B2700;
extern float g422_004BB338;
extern float g422_004FC414;
extern float g422_004BEF84;
extern float g422_004BEF80;

// ---- 0x00487040 ----
#pragma pack(push, 1)
struct CUnk00487040 {
    char _pad[0x7e];
    CDriver422 m_driver;
    char _pad2[0x14d - 0xc2];
    int m_14d;
    char _pad3[0x2d09 - 0x151];
    float m_2d09;
    float m_2d0d;
    CQuat422 m_2d11;
    float m_2d21;
    int m_2d25;
    int m_2d29;
    int m_2d2d;
    unsigned short m_2d31;
    unsigned short m_2d33;
    int m_2d35;
    char _pad4[0x2d55 - 0x2d39];
    int m_2d55;
    char _pad5[0x3022 - 0x2d59];
    unsigned short m_3022;
    char _pad6[0x30b6 - 0x3024];
    int m_30b6;
    void *m_30ba;
    int m_30be;
    void SetPos422_00486620(float x, float y, float z, int a);
    void Set422_00484290(unsigned char a);
    void Wrap422_00484080();
    void Wrap422_00483630(unsigned char a);
    void Wrap422(CDriver422 *src, int a2);
    void NormAngle040(double a) /* B20R127: angle normalize as inline member, three member stores (orig fmul, fcom -180 before fst m_2d21, jp fcom 180 same st0, fadd/fsub fstp, else fstp st0, no fld; return-helper thru R126 obj 595 vs 593 d9 round-trip. Confirm: 593, fcom before fst, no fld; refute: round-trip persists) */ { /* R148: out040 reference alias dropped, direct m_2d21 stores in nested-else frame (orig fmul/fcom 0x4870d8 before fst m_2d21 0x4870de, fadd/fsub fstp [ebx+0x2d21], else fstp st0, no fld; obj 595 vs orig 593 d9 round-trip through alias R144 + nested-else R147 -- direct stores only pre-alias frames, alias claimant may force fst/fld materialization. Confirm: 593 fcom before fst no fld; refute: round-trip persists 595) */ /* R144: m_2d21 stores through reference alias inside NormAngle040 (orig fmul 0x4870d2, fcom -180 0x4870d8 before fst m_2d21 0x4870de, jp fcom 360 same st0, fadd/fsub fstp, else fstp st0, no fld; obj 595 vs orig 593 d9 round-trip through comma-sequenced direct store R143 -- reference alias only on direct member frame B20R11F, never in this param frame. Alias claimant may sink fst below fcom. Confirm: 593, d8 fcom before fst, no fld; refute: round-trip persists 595) */ if (a < g422_004B2700) /* R146: else-store angle form, comma initial store dropped (orig fmul/fcom 0x4870d8 before fst m_2d21 0x4870de, fadd/fsub fstp, else fstp st0, no fld; comma store R143/R144, compound R145 reverted; obj 595 vs orig 593 d9 round-trip). Confirm 593 fcom before fst no fld; refute round-trip 595 */ /* R143: store comma-sequenced into first compare inside inline member, separate store R142 dropped (orig 0x4870d8 fcom -180 before 0x4870de fst m_2d21, jp fcom 180 same st0, fadd/fsub fstp, else fstp st0, no fld; obj 595 vs orig 593 d9 round-trip -- assignment-in-compare only on direct member/local frames B20R10F/R79, never in NormAngle040 param frame R127/R142. Confirm: 593, fcom before fst, no fld; refute: round-trip persists 595) */ /* R142: separate store, comma-fused assign dropped (orig fcom -180 before fst m_2d21 0x4870d8, st0 through fcoms no fld; obj 595 vs orig 593 d9 round-trip, separate store inside inline member never tried). Confirm 593; refute inert 595. */ m_2d21 = (float)(a + g422_004BB338); else { if (g422_004BB338 <= a) m_2d21 = (float)(a - g422_004BB338); else m_2d21 = (float)a; } } /* R147: nested-else angle adjust, flat else-if chain R146 dropped (orig fmul/fcom 0x4870d8 before fst m_2d21 0x4870de, test ah,5/jp to second fcom 360 same st0, fadd fallthrough/fsub/else fstp st0, no fld; obj 595 vs orig 593 d9 round-trip through comma R143/alias R144/compound R145/else-store R146 -- nested-else tree never in this unit. Confirm: 593 fcom before fst no fld; refute: round-trip 595) */
};
#pragma pack(pop)

void CUnk00487040::Wrap422(CDriver422 *src, int a2)
{
    // Batch 18 R6: drv pointer local kept across the
    // whole body (orig lea ebp,[this+0x7e] before the
    // rep movsd copy, ax=[ebp] for m_2d31 and push ebp
    // at the file write; direct m_driver access
    // rematerialized the member address, +11 bytes).
    // Batch 18 R7: drv only for the copy, m_2d31 and
    // the file write, direct m_driver elsewhere (orig
    // [ebx+disp] for every other field, ax=[ebp] and
    // push ebp only; drv everywhere used small
    // displacements, 550 vs 593).
    // B19R1: register drv (orig ebp=&m_driver held
    // across the whole body; plain drv pushed ebp
    // ahead of mov ebx,ecx, +1 byte).
    // B19R2: a2 copied to a register local first
    // (orig eax=a2 loaded at entry before sub esp,
    // push ebx/mov ebx,ecx, m_14d stored from eax
    // mid-SetPos pushes; drv-first pushed ebp ahead
    // of mov ebx,ecx, +1 byte).
    // B19R3: self/srcv register aliases declared in
    // orig allocation order a2v/self/drv/srcv (orig
    // eax=a2, push ebx/mov ebx,ecx, push ebp, push
    // esi/mov esi,src, push edi, lea ebp; a2v/drv
    // alone pushed ebp ahead of mov ebx,ecx, +1).
    // B19R5: no self alias, m_3022 direct (orig push
    // ebx/mov ebx,ecx/push ebp entry; the self alias
    // pushed ebp ahead of mov ebx,ecx, -1 byte).
    register const int a2v(a2); /* B20R161: direct-init a2v, copy-init dropped, register-const kept, mirror drv direct-init R159 and srcv B20R160 (orig mov eax,[esp+8] 0x487040 a2 entry claimant, mov [ebx+0x14d],eax 0x487075 between SetPos pushes, frame sub 0x40; obj 595 vs orig 593, a2v register-const copy-init since B20R118, direct-init birth never on this claimant). Confirm: eax=a2 first + m_14d store interleave kept, size toward 593; refute: inert 595 or a2v reseats/homes; same value/order */ /* B20R118: const a2v, register kept (orig eax=a2 at entry, m_14d stored from eax mid-SetPos pushes, never rewritten; obj 595 vs orig 593 through const drv R113, register-const srcv R115, Norm helper R117 -- a2v plain register since B19R2, const dosed on drv/srcv only). Immutable entry claimant may reseat eax/ebp order. Confirm: 593, eax=a2 first; refute: 595 inert) */
    register CDriver422 *const drv(&m_driver); /* R159: direct-init drv, copy-init dropped, register-const kept, mirror zero direct-init R156 (orig lea ebp,[ebx+0x7e] 0x487051 held across body, mov ax,[ebp] 0x48717b, push ebp 0x48727e, frame sub 0x40; obj 595 vs orig 593, drv register copy-init since B19R1 and const since B20R113, direct-init birth never on this claimant). Confirm: single lea ebp seat kept, size toward 593; refute: inert 595 or drv reseats/homes; same address/order */ /* B20R113: register const-pointer drv, register hint B19R1 kept (orig lea ebp,[ebx+0x7e] 0x487051 held across whole body, mov ax,[ebp] 0x48717b, push ebp 0x48727e at file write, never reseated; obj 595 vs orig 593 through angle union R112, const only on zero R100 in this function, const-pointer never on drv. Immutable register claimant should keep single lea ebp with no mutable copy node beside ebx=this/esi=src. Confirm: lea ebp once, ax=[ebp], push ebp, frame 0x40, size toward 593; refute: inert 595 or drv seat/slot shift) */
    register CDriver422 *const srcv(src); /* B20R160: direct-init srcv, copy-init dropped, mirror drv direct-init R159 (orig mov esi,[esp+0x50] 0x48704c src in esi, rep movsd source 0x487064, frame sub 0x40; obj 595 vs orig 593, srcv register-const copy-init since B20R115, direct-init dosed zero R156/drv R159 but never this claimant). Confirm: esi=src held to rep movsd, size toward 593; refute: inert 595 or size grows; same pointer/order */ /* B20R115: register+const srcv (595 vs 593; const only on drv R113). Orig esi=src rep movsd source never reseat; confirm 593, refute 595. */
    m_3022 = 0;
    memcpy(drv, srcv, sizeof(*drv)); /* R165: sizeof literal form */ /* R137: driver copy via memcpy intrinsic, struct assignment dropped (orig 0x487051 lea ebp,[ebx+0x7e] / mov word [ebx+0x3022],0 / mov ecx,0x11 / mov edi,ebp / rep movsd 0x487064, esi=src source; obj 595 vs orig 593 through f2 drv-form R136 and unsigned f4 R135 -- the 0x44 driver copy was only ever a struct-assign claimant, memcpy intrinsic was dosed only on the 16-byte quat copy R134, never here. Intrinsic expansion is the exact rep-movsd shape orig shows and births no struct-copy node competing with a2v/drv/srcv entry claimants, which may drop the +2. Same 0x44 bytes/order, m_3022 store still before copy. Confirm: size toward 593, lea ebp/mov ecx,0x11/rep movsd entry kept; refute: 595 inert or copy expands to dword chain and size grows) */
    // B19R8: m_14d store in the SetPos m_a arg
    // comma below (orig push 0/push m_e, m_14d
    // store, push m_a/push m_6, [ebx+disp] fields;
    // drv args + early store took [ebp+disp], +4).
    // Batch 18 R8: drv also for the SetPos arguments
    // and the quat copy (intermediate form: drv
    // everywhere was 550, drv only copy/m_2d31/file
    // was 604, orig 593 with [ebx+disp] fields).
    // B19R5: SetPos args and quat through m_driver
    // direct, drv only copy/m_2d31/file (orig ecx=
    // [ebx+0x8c], edx=[ebx+0x88], m_14d store between
    // pushes, eax=[ebx+0x84], lea ecx,[ebx+0x90] quat;
    // drv fields used [ebp+disp] and hoisted the
    // m_14d store, -1 byte).
    // B19R7: SetPos args through drv again, quat
    // direct (R5 direct-args dose took 592 -> 606;
    // orig [ebx+disp] fields but ebp=drv live for
    // m_2d31/file -- drv args may reseat the pair).
    register const float pz154 = m_driver.m_e; /* R154: SetPos z-arg extracted to const claimant, bare m_driver.m_e arg dropped (orig 0x487066 mov ecx,[ebx+0x8c] first SetPos load, push 0/push ecx, m_14d store, push edx=m_a/push eax=m_6 -- z load is the lead ecx claimant, never named in this unit; named const born before the call may seat ecx and the push interleave). Confirm: ecx=[ebx+0x8c] lead load + push pair kept, size toward 593; refute: inert 595 or pz154 homes/reloads) */
    SetPos422_00486620(m_driver.m_6,
                       (m_14d = a2v, m_driver.m_a),
                       pz154, 0);
    // Batch 18 R9: quat copy through m_driver directly,
    // drv kept for SetPos/copy/m_2d31/file (intermediate
    // form between R7 604 and R8 592, orig 593).
    // Batch 18 R10: quat and trailer through drv,
    // m_2d31 direct (orig lea ecx,[ebx+0x90] quat copy,
    // ax=[ebx+0xbc] trailer, ax=[ebp] m_2d31; the
    // intermediate drv/direct mix was +2 bytes).
    ((int *)&m_2d11)[0] = ((int *)&m_driver.m_12)[0]; /* R167: quat copy memberwise dword assigns, memcpy intrinsic dropped; confirm interleaved dword load/store pairs, eax dest kept, size toward 593; refute inert. */
    ((int *)&m_2d11)[1] = ((int *)&m_driver.m_12)[1];
    ((int *)&m_2d11)[2] = ((int *)&m_driver.m_12)[2];
    ((int *)&m_2d11)[3] = ((int *)&m_driver.m_12)[3]; /* R134: quat copy via memcpy intrinsic, struct assign dropped (orig lea eax,[m_2d11] 0x48708a / lea ecx,[ebx+0x90] / esi,ecx interleaved dword loads/stores via edx=eax, eax dest lea kept for push eax into Convert422; obj 595 vs orig 593 through NormAngle040 R127 and register t R128 -- quat copy only ever struct-assign claimant (drv/direct address doses B18-B19), memcpy intrinsic expansion never tried here. Intrinsic dest-pointer claimant may keep single lea eax with no extra copy node, dropping the +2. Same 16 bytes/order. Confirm: 593, lea eax once, push eax at Convert; refute: 595 inert or rep movsd/size grows) */
    CBlock422 local;
    Convert422((m_2d55 = 1, &m_2d11), &local); /* R84: m_2d55 store sunk into first-arg comma (orig lea edx,[local]/push edx/push eax(m_2d11)/mov [ebx+0x2d55],1/call Convert at 0x4870ae-0x4870be; store-order axis after R83 volatile angle dose -- right arg lea/push evaluates first, then store+lea/push m_2d11, matching orig sunk store; same value/order) */
    // Batch 17 R2: angle local compared before the store
    // (original fcom const; fst m_2d21; branch fadd/fsub).
    // Batch 17 R3: member compound form (orig fcom const;
    // fst m_2d21; fadd/fsub; fstp, else fstp st0).
    // Batch 17 R5: assignment inside the compare (orig
    // fmul; fcom const; fst m_2d21; fnstsw; fadd/fsub fstp,
    // else fstp st0); R4 angle local shrank by 6, R3 plain
    // member store emitted fst before fcom.
    // Batch 17 R6: through a float reference (orig fcom const
    // before fst [ebx]; direct member assignment-in-compare
    // scheduled fst before fcom).
    // Batch 17 R7: assignment as its own statement, then
    // compare the member (orig fmul; fcom const; fst
    // m_2d21; fnstsw -- assignment-in-compare, direct and
    // through a reference, scheduled fst before fcom).
    // Batch 17 R9: R8 local compare reverted (it exploded
    // the branch layout, +11 bytes); volatile member store
    // then member compare (orig fmul; fcom const; fst
    // m_2d21; fnstsw; fadd/fsub fstp, else fstp st0 -- the
    // R7 plain member store scheduled fst before fcom,
    // same size; the volatile store cannot be hoisted
    // ahead of the compare's fcom).
    // Batch 18 R2: angle local, member assigned in each
    // branch (orig fmul; fcom const; fst m_2d21; fnstsw;
    // fadd/fsub fstp, else fstp st0; volatile assignment
    // in the compare forced a reload of the stored value).
    // Batch 18 R3: angle local, member assignment inside
    // the compare, compound branches (orig fmul; fcom
    // const; fst m_2d21; fnstsw; fadd/fsub fstp, else
    // fstp st0; R2 branch assigns kept angle in st0 and
    // never emitted the fst, -6 bytes).
    {
        // B19R5: angle local compared, member assigned
        // from angle in each branch (orig fcom const;
        // fst m_2d21; jp second fcom; fadd/fsub mem
        // fstp, else fstp st0; assignment-in-compare
        // fst before fcom, fld const/fadd st1, and the
        // second compare tail-merged after k==1).
        // B20R10F: assignment in first compare on unconditional-stores frame (orig fcom -180 before fst m_2d21, jp inline fcom 180, fadd/fsub mem fstp; member store-then-compare fld-reloaded m_2d21 at +0x98, +2)
        // B19R6: assignment in the compare, compound
        // branches (orig fcom const; fst m_2d21; jp
        // to inline second fcom; fadd/fsub mem fstp,
        // else fstp st0; angle-compare/branch-assign
        // tail-merged the second compare far away
        // with fld const/fadd st1, +13 bytes).
        // B19R9: three-branch member assignment
        // from the angle local (orig fcom -180; fst
        // m_2d21; jp fadd 360/fstp, else fcom 180;
        // fsub/fstp, else fstp st0 -- angle stays in
        // st0 through both compares; R6 assignment-
        // in-compare kept st0 but fld/fadd st1 and
        // tail-merged the second compare, +13).
        // B19R10: initial member store, compound
        // branches on the local (orig fcom -180;
        // fst m_2d21; fnstsw; fadd/fsub mem fstp,
        // else fstp st0; R9 three-branch assign
        // from angle fld-loaded the const and
        // fadd st1, tail-merged compare, -6).
        // B19R11: float stores/Set in the else
        // branch only (orig fcom -180; fst m_2d21;
        // test ah,5/jp to the inline second fcom;
        // fadd/fsub mem fstp then jmp over the
        // m_2d09/m_2d0d/Set block to the field
        // loads, else fstp st0 falls into it; R10
        // unconditional stores tail-merged the
        // second compare past the k branches and
        // fld/fadd st1, +11 bytes).
        // B19R12: assignment in the first compare on
        // the R11 else-stores structure (orig fcom
        // -180; fst m_2d21; test ah,5/jp to inline
        // second fcom; fadd/fsub mem fstp, else fstp
        // st0 into the stores; R11 store-first gave
        // fst before fcom, test ah,41, fld/fadd st1
        // and a far join, +6 -- R6 assignment-in-
        // compare predated the else-stores layout).
        // B19R14: strict < first compare (orig fcom
        // const; fst m_2d21; test ah,5/jp to the
        // inline second fcom, fadd mem/fstp; R12
        // <= gave fst before fcom, test ah,0x41,
        // fld const/fadd st1 plus fstp st0, +6).
        // B20R11F: angle through a reference alias with
        // the assignment fused into the first compare
        // (orig fcom const at +0x98 before fst m_2d21,
        // jp inline second fcom, fadd/fsub mem fstp,
        // else fstp st0; B20R11 plain store-then-compare
        // and B20R10F direct assignment-in-compare both
        // emitted d9 fst/fld reload first, +2 -- alias
        // shape as in natives_r9_w20 angle, untried on
        // this unconditional-stores frame).
        /* B20R14: angle value local, member assignment
           fused into the first compare, compound member
           branches (orig d8 fcom -180 at +0x98 before fst
           m_2d21, jp inline fcom 180, fadd/fsub mem fstp,
           else fstp st0; obj 595 vs orig 593 with d9 fld/
           fst first -- B20R11F reference alias and B20R10F
           direct assignment-in-compare both reloaded, and
           the B18R3 angle-local form predated the
           unconditional-stores frame; keeping the product
           in a named local while the compare assigns the
           member should hold st0 through both fcoms). */
        /* R75: double angle local (orig fmul mem; fcom -180
           before fst m_2d21, jp inline fcom 180, fadd/fsub
           mem fstp, else fstp st0 -- product stays in st0
           through both compares; every float-angle form
           (B18R3/B19R9/B20R14) fstp/fld-reloaded the rounded
           float first, +2. A double local needs no rounding
           store, so fcom can issue ahead of the fst
           conversion store exactly as orig). */
        /* B20R76: no angle local at all; atan2 result
           cast to float BEFORE the 180/pi multiply (the
           matched twin 0x467860 shape), assignment fused
           into the first compare, non-compound branches
           (orig fpatan/fmul mem/fcom 0 at +0x98/fst
           m_2d21/fnstsw/test ah,5/jp inline fcom 360,
           fadd/fsub mem on the st0 product/fstp m_2d21,
           else fstp st0; obj 595 vs orig 593, d9 at
           +0x98. Every local form -- float angle B20R14,
           reference alias B20R11F, double angle R75 --
           materialised the local with a d9 fst/fld
           rounding round-trip before the fcom, +2, and
           prior fused forms kept the cast AFTER the
           multiply or compound branches. With no local
           to round-trip and the cast on atan2 only, the
           product should stay in st0 through fcom/fst
           exactly as orig; CI size 593 with d8 at +0x98
           confirms, another d9/+2 refutes). */
        /* B20R77: no float cast on atan2; double product
           assigned to m_2d21 inside the first compare
           (orig fpatan; fmul mem; fcom const at +0x98;
           fst m_2d21; fnstsw; test ah,5; jp inline fcom
           360; fadd/fsub mem on the st0 product; fstp
           m_2d21, else fstp st0 -- the compare issues on
           the unrounded st0 product BEFORE the fst
           conversion store, so no float rounding
           round-trip exists in orig. The R76 (float)atan2
           cast makes the whole product float-typed, which
           is exactly what forces VC7.1 to materialise the
           rounded float (d9 fst/fld) ahead of the fcom at
           +2 bytes, as every float-typed angle form did
           (B20R14/B20R11F/R75). With a double RHS the only
           conversion is the fst store to m_2d21 itself,
           which the scheduler can sink below the fcom;
           cast-after-multiply forms predated the R76
           non-compound branches, and plain double product
           + non-compound branches is untried. Same value
           stored; compare on excess-precision product as
           orig. Confirm: 593 with d8 fcom at +0x98;
           refute: d9/+2 persists or size leaves 593). */
        /* R78: separate assignment, then plain member
           compare, no cast, non-compound branches kept
           (orig fpatan; fmul mem; fcom g_004B2700 at
           +0x98 BEFORE fst m_2d21; fnstsw; test ah,5/jp
           inline fcom g_004BB338; fadd/fsub mem on the
           st0 product; fstp m_2d21, else fstp st0 -- no
           fld reload anywhere. R77 fused assignment-in-
           compare still mismatched: the fused form makes
           VC7.1 materialise the assignment value for the
           compare (d9 fst/fld round-trip, +2). Separate
           assign-then-compare was only tried pre-R76
           (B17R7, cast/compound era, before the
           unconditional-stores frame); separate + no-cast
           + non-compound on the current frame is untried.
           With the store as its own statement and the
           compare reading the member, the scheduler can
           keep the product in st0, issue fcom ahead of
           the fst conversion store, and feed both branch
           fadd/fsub mem from st0 exactly as orig.
           Confirm: 593 with d8 fcom at +0x98 and no fld
           reload; refute: d9/+2 persists or fstp/fld
           appears). */
        /* R79: assignment fused into first compare +
           compound branches on unconditional-stores frame
           (orig fcom before fst m_2d21, jp inline second
           fcom on st0, fadd/fsub mem fstp, else fstp st0;
           R76/R77 fused non-compound and R78 separate
           assign-then-compare both reload; fused+compound
           last tried B19R6 pre-unconditional-stores). */
        /* B20R89: no angle local at all; comma volatile
           store of the product, both compares read the
           member, compound branches kept (orig fpatan,
           fmul mem, fcom const before fst m_2d21, jp
           inline fcom on same st0, fadd/fsub mem fstp,
           else fstp st0, no fld reload; obj 595 vs orig
           593, d9 round-trip through R88 comma-discarded
           store on a named register double angle. The
           named angle is live into the else-if, so VC7.1
           gives it a stack home and fst/fld round-trips
           it ahead of the fcom; with no local, the only
           homes are st0 and m_2d21 itself, so the member
           compares can be satisfied from st0 and the fst
           conversion store can sink below the fcom as
           orig. No-local fused forms R76/R77 used
           non-compound branches and a float-typed fused
           compare value; comma-discarded volatile store
           plus member compares plus compound branches
           is untried. Confirm: 593 with d8 fcom at +0x98
           and no fld; refute: fld reload of m_2d21 or
           size leaves 595/593) */
        /* B20R127: Norm040 return-helper removed, member NormAngle040 above */
        NormAngle040(atan2(-local.m_10, local.m_14) * g422_004BB33C); /* B20R127: member normalize call, see decl */ /* R119: Norm as return-value helper, out-reference dropped (orig fmul mem 0x4870d2, fcom const before fst m_2d21, jp second fcom same st0, fadd/fsub fstp, else fstp st0, no fld; obj 595 vs orig 593 d9 round-trip through out-ref helper R117 -- return claimant keeps product on st0 across both fcoms with single fstp at join. Same values/order. Confirm: 593, d8 fcom before fst, no fld; refute: round-trip persists or size grows) */ /* R117: angle normalization as forceinline helper, double parameter claimant (orig fmul mem 0x4870d2, fcom const 0x4870d8 before fst m_2d21 0x4870de, jp inline second fcom on same st0, fadd/fsub mem fstp, else fstp st0, no fld reload; obj 595 vs orig 593 d9 round-trip through union angle R116 -- angle only ever a named local/member value, never a parameter home. Parameter claimant may keep product on st0 across fcom/fst. Confirm: 593, d8 fcom before fst, no fld; refute: d9 round-trip or size grows) */ /* B20R103: shared join after angle branches, see above */
        // B20R3: m_2d09/m_2d0d/Set unconditional after
        // the chain (orig fadd/fsub branches jmp to
        // the stores at +0xd6, else fstp falls into
        // them; else-only stores fld-loaded the
        // second compare const at +0x98, +6 inert R1).
        /* B20R96: byte fields through int locals plus
           masked int/byte union, Set arg comma (orig
           0x487116 movzx eax,byte [ebx+0xa0] m_22,
           0x48711d movzx ecx,byte [ebx+0xa1] m_23,
           0x487124 xor edx,edx / mov dl,byte [ebx+0xa2]
           m_24, slot store eax/fild, slot store ecx,
           fstp m_2d09, fild, and edx,0xffffff3f / push
           edx interleaved before fstp m_2d0d, call Set
           -- all three byte loads up front, masked byte
           zero-extended in edx. This block stood as
           direct member expressions through every dose
           (angle-form axis R76-R95 never touched it),
           while the twin 0x487550 block needed exactly
           this b4/b5/masked-union/comma shape. Locals
           are block-scope, dead at Set return, should
           reuse the orig fild param slot esp+0x54 with
           frame staying sub esp,0x40 and no EH change;
           same values/order. Confirm: movzx eax/ecx +
           xor edx/mov dl loads up front, and/push
           between fild and second fstp, size toward
           593; refute: frame grows or loads sink into
           the conversions, direct form already seated
           orig). */
        register union { int i; unsigned char b; } masked040 = /* B20R151: masked040 union declaration-initialized {0}, uninit decl dropped (orig xor edx,edx/mov dl,[ebx+0xa2] 0x487124-26, and edx,~0xc0/push edx 0x487144, no home; obj 595 vs orig 593 through const f26/f2a/f2e trio R150 -- masked040 register union since B20R96 always uninit-decl + byte assign, decl-init zero never on this claimant. Born-zeroed claimant is the exact xor-edx/mov-dl shape and may drop the +2. Confirm: size toward orig 593, xor edx/mov dl kept; refute: inert 595 or masked040 homes) */ { 0 };
        register const int b22 = m_driver.m_22, b23 = m_driver.m_23; /* R158: grouped b22/b23 declarators, separate b23 decl below dropped, mirror grouped f2/f0 R155 and f26 trio R157 (orig movzx eax,[ebx+0xa0]/movzx ecx,[ebx+0xa1]/xor edx/mov dl,[ebx+0xa2] 0x487116-26; obj 595 vs orig 593, b22/b23 separate const decls since R138, grouping never on this pair). Confirm: load trio order kept, size toward 593; refute: inert 595 or loads rotate; same values/order */ /* R138: const-initialized b22/b23, comma assigns dropped, masked load kept third below (orig movzx eax,[ebx+0xa0]/movzx ecx,[ebx+0xa1]/xor edx/mov dl,[ebx+0xa2] 0x487116-26; obj 595 vs orig 593, register b22/b23 R123 comma-assigned mutable, const-init never, twin b4/b5 R134. Confirm size toward 593; refute inert 595) */ /* B20R123: register b22/b23 (obj 595 vs orig 593 through const a2v R118/trailer R120, register net R121, goto guards R122 -- b22/b23 plain int through all, masked040 register only in this block; orig movzx eax,byte [ebx+0xa0] 0x487116 / movzx ecx,byte [ebx+0xa1] 0x48711d, each spilled in turn to the fild slot esp+0x54, spilled register claimants exactly. Register hints may coalesce their homes with the fild slot and drop the +2. Confirm: size toward 593, movzx eax/ecx loads up front, single esp+0x54 fild slot; refute: 595 inert or separate homes materialize) */
        masked040.b =
             *(volatile unsigned char *)&m_driver.m_24;
        m_2d09 = (float)b22;
        Set422_00484290((m_2d0d = (float)b23,
                         masked040.i & ~0xc0));
    }
    // B19R9: field locals loaded in orig order,
    // stores in orig order (orig ecx=m_26, edx=
    // m_2a, m_2d29 store, cx=m_2, m_2d25 store,
    // ax=[drv] m_0, m_2d33 store, cl=m_24, m_2d31
    // store, eax=movzx m_4, shr cl,6/cmp cl,1,
    // m_2d2d/m_2d35 stores; direct member stores
    // interleaved load/store pairs, +13 total).
    {
        // B19R11: f2e loaded third with f26/f2a,
        // flags local with shared second store
        // (orig eax=m_26, ecx=m_2a, edx=m_2e loads
        // up front, cx=m_2, ax=[drv], cl=m_24,
        // eax=movzx m_4, shr cl,6, m_2d2d=edx,
        // m_2d35=eax, or eax in branches to shared
        // store; R9 late m_2e load rotated eax/ecx/
        // edx and kb fell to al, flags to ecx).
        // B19R12: all field locals declared up front,
        // assigned in orig load order (orig eax=f26,
        // ecx=f2a, edx=f2e, cx=f2, ax=f0, cl=kb,
        // eax=f4; R11 declare-at-load rotated to
        // eax=f2a, ecx=f26, dx=f2, al=kb, ecx=f4).
        register const int f26 = m_driver.m_26, f2a = m_driver.m_2a, f2e = m_driver.m_2e; /* R157: grouped f26/f2a/f2e trio declarators, separate f26 decl + grouped f2a/f2e R153 dropped (orig mov eax,[ebx+0xa4]/mov ecx,[ebx+0xa8]/mov edx,[ebx+0xac] 0x487156-62, stores m_2d29=ecx/m_2d25=eax, m_2d2d=edx sunk 0x4871a0, frame sub 0x40; obj 595 vs orig 593, trio const decl-init B20R150, f2a/f2e grouped R153 and f2/f0 grouped R155 but f26 always a separate declaration -- full trio grouping never compiled. Confirm: load trio order kept, size toward 593; refute: inert 595 or loads rotate; same values/order) */ /* B20R150: const decl-init f26/f2a/f2e trio separate assignments dropped (orig mov eax,[ebx+0xa4]/ecx,[ebx+0xa8]/edx,[ebx+0xac] 0x487156-62 stores from ecx/eax/edx write-once frame sub esp,0x40; obj 595 vs orig 593 trio register-mutable since B19 const only b22/b23 R138 decls before loads order unchanged). Confirm toward 593 load trio kept; refute inert 595/order rotates. */
 /* R153: grouped f2a/f2e declarators, separate decls dropped (orig mov eax,[ebx+0xa4]/ecx,[ebx+0xa8]/edx,[ebx+0xac] 0x487156-62, stores ecx/eax/edx, frame sub 0x40; obj 595 vs orig 593, f2a/f2e separate register-const decls since R150 trio, grouped-declarator claimant never in unit). Confirm: load trio order kept, size toward 593; refute: inert 595 or loads rotate */
        register const unsigned short f2 = drv->m_2, f0 = drv->m_0; /* R155: grouped f2/f0 declarators, separate decls dropped, mirror grouped f2a/f2e R153 (orig mov cx,[ebx+0x80] 0x48716e / mov ax,[ebp] 0x48717b, stores m_2d33=cx 0x48717f / m_2d31=ax 0x48718c, frame sub 0x40; obj 595 vs orig 593, f2/f0 separate register-const decls since R152, grouped-declarator claimant never on this pair). Confirm: cx/ax load order kept, size toward 593; refute: inert 595 or loads rotate; semantics identical, same values/order */ /* R152: register const decl-init f2/f0 pair, separate assigns dropped below (orig mov cx,[ebx+0x80]/mov ax,[ebp] write-once cx/ax claimants, stores m_2d33/m_2d31, obj 595 vs orig 593; f2/f0 mutable uninit-decl+assign through all, const decl-init only on f26 trio R150/b22-b23 R138. Confirm cx/ax loads kept, size toward 593; refute inert 595 or loads hoist/rotate) */
        register unsigned char kb;
        register unsigned int f4; /* R135: unsigned f4, signed int dropped, orig movzx eax,word [ebx+0x82] 0x487193 flags zero-extended into eax, or eax,0x10000/0x20000/0x40000, m_2d35 stores from eax; f4 signed int through all doses obj 595 vs orig 593, unsigned claimant distinct from signed f26/f2a/f2e trio. Confirm movzx eax=f4 with cl=kb cmp chain size toward 593, refute 595 inert. */
        m_2d29 = f2a;
        m_2d25 = f26;
        m_2d33 = f2;
        kb = m_driver.m_24;
        m_2d31 = f0;
        f4 = m_driver.m_4;
        kb >>= 6; /* B20R99: kb shifted/compared, k eliminated single cl claimant. Confirm shr cl,6/cmp cl,1 size toward 593; refute unchanged. */
        /* B20R124: m_2d2d/m_2d35 stores sunk into switch condition below (orig shr cl,6/cmp cl,1 then stores 0x48719a inside dispatch; stores before switch every dose, obj 595 vs orig 593) */
        /* B20R105: kb chain as switch(kb), cases 1/2/3,
           default goto tail040, shared m_2d35 store after
           (orig 0x48719d cmp cl,1/jnz, cmp cl,2/jnz,
           cmp cl,3/jnz epilogue-side, or eax,0x10000/
           0x20000/0x40000 each jmp to shared store
           0x4871cb, m_2d2d/m_2d35 stores interleaved
           before the chain; if/else-if ladder has stood
           here through angle doses R101-R104, twin
           0x487550 got switch form R103, this unit never.
           Switch dispatch pins kb cmp chain as one
           scheduling unit after the stores, seating
           cl=kb/eax=f4 as orig. Same tests/values/store.
           Confirm: cmp cl,1/2/3 chain, or eax branches,
           size toward 593; refute: jump table/range
           test, rotation persists, or size grows) */
        if ((m_2d2d = f2e, m_2d35 = f4, kb) == 1) f4 |= 0x10000; /* R164: kb ladder inverted-goto chain, if/else-if dropped (orig cmp cl,1/2/3 jnz-next, or/jmp shared store) */
        else goto k2_040;
        goto store040;
    k2_040:;
        if (kb != 2) goto k3_040;
        f4 |= 0x20000;
        goto store040;
    k3_040:;
        if (kb != 3) goto tail040;
        f4 |= 0x40000;
    store040:;
        m_2d35 = f4;
    tail040:;
    }
    Wrap422_00484080();
    Wrap422_00483630(1);
    // Batch 18 R4: trailer id in a ushort local (orig
    // mov ax,[m_3e] once, cmp ax,si/0xffff/0x7d0/0xfa0,
    // add eax,-2000; repeated member reads reloaded
    // movzx each time, +11 bytes).
    // Batch 18 R5: register zero spanning the trailer
    // check and the file check (orig xor esi,esi; cmp
    // ax,si; cmp ecx,esi for the pool; m_32/m_36/m_3a
    // stored from esi; cmp [m_30ba],esi; literal zeros
    // emitted imm compares/stores, 604 vs 593).
    // B18R13: plain zero (orig xor esi,esi reused for
    // the trailer/file compares; register zero
    // over-pinned it, +1 byte).
    register const int zero(0); /* R156: direct-init zero, copy-init dropped, mirror id/pickHighest direct-init R154/R155 (orig mov ax,[ebx+0xbc] 0x4871e1/xor esi,esi 0x4871e8/cmp ax,si/cmp ecx,esi, esi zero stores m_32/m_36/m_3a 0x487226-32, cmp [m_30ba],esi 0x487241, frame sub 0x40; obj 595 vs orig 593, zero const since R100/register since B20R125, always copy-init birth). Confirm: xor esi,esi seat kept, size toward 593; refute: inert 595 or zero materializes a slot; semantics identical, same zero value/order */ /* B20R125: register const zero, const R100 kept (orig xor esi,esi 0x4871e8, cmp ax,si/cmp ecx,esi, esi zero stores, cmp [m_30ba],esi, never rewritten; obj 595 vs orig 593 through register b22/b23 R123 and sunk stores R124 -- register zero only B18-era pre-const, plain const since R100, register+const combo never on this claimant. Immutable hinted claimant may seat esi and drop the +2. Confirm: size toward 593, xor esi seat kept; refute: 595 inert or imm folds) */ /* B20R100: const zero, orig xor esi,esi 0x4871e8, cmp ax,si/cmp ecx,esi and esi zero stores to m_driver fields, zero never rewritten; register zero was B18-era, const on this zero never tried. Confirm: xor esi zero seat, size toward 593; refute: inert 595 or imm compares/stores fold. */
    {
        // B18R12: trailer as int local (movzx load).
        // B18R14: register trailer (orig ax=[m_3e]
        // once, cmp ax,si/0xffff/0x7d0/0xfa0, add
        // eax,-2000; plain trailer spilled around
        // the pool call, +1 byte).
        // B19R4: trailer as register unsigned short
        // (orig mov ax,[m_3e], cmp ax,si/0xffff/0x7d0/
        // 0xfa0 imm16 forms, add eax,-2000; int trailer
        // widened to 32-bit compares, +1 byte).
        register const union { int i; unsigned short s; } trailer = { m_driver.m_3e }; /* B20R126: trailer union int/ushort view (orig mov ax,[m_3e] 0x4871e1, cmp ax,si/imm16 exits, add eax,-2000 full-width push; obj 595 vs orig 593 through register const zero R125 -- trailer only plain ushort/int forms, union view never. Single claimant born ushort, read full-width at Get422, may drop the extra widening. Confirm: 593, cmp ax exits + add eax; refute: 595 inert) */ /* B20R120: const trailer, register kept (orig ax=[m_3e] cmp ax imm16 exits; obj 595 vs orig 593 through const a2v R118/Norm R119 -- trailer mutable since B19R4, never rewritten. Confirm: 593; refute: 595 inert) */
        // B19R9: trailer pool through a net local
        // (orig edx=[g], ecx=[edx+0x14] cmp esi;
        // direct global took ecx=[g]/ecx=[ecx+14]).
        register CNet422 *net; /* R121: register net, assignment-in-condition kept (595 vs 593; net plain since named). Confirm 593 edx=g after trailer cmps; refute 595 inert) */
        if (trailer.s == (unsigned short)zero) goto done040t; /* R107: trailer checks inverted goto exits (orig cmp ax,si/jz, cmp 0xffff/jz, cmp 0x7d0/jc, cmp 0xfa0/jnc to shared exit, global load after; positive && chain through R106). Confirm jz/jz/jc/jnc shared exit size toward 593; refute normalized/grows. */
        if (trailer.s == 0xffff) goto done040t;
        if (trailer.s < 2000) goto done040t;
        if (trailer.s >= 4000) goto done040t;
        if ((net = g422_004FC438)->m_14 == (CVehPool422 *)zero) goto done040t; /* R139: pool/Get guards as two goto exits, positive && dropped, mirror trailer R107 + file guard R122 (orig mov edx,[g]/mov ecx,[edx+0x14]/cmp ecx,esi/jz 0x487238, add eax,-2000/push/call Get422/test eax/jnz 0x487238, then the four stores fall through; obj 595 vs orig 593 -- this guard alone stayed positive-&& through R106-R138 while both neighbouring guards were inverted to orig exit polarity. Same tests/order/short-circuit, net still assigned in-condition after trailer checks. Confirm: jz/jnz to shared done040t, stores fall through, size toward 593; refute: inert 595 or layout grows) */
        if (net->m_14->Get422(trailer.i + -2000) /* R141: union int view into int param, see Get422 decl */) goto done040t; /* R140: ushort trailer view in Get arg (orig mov ax + add eax,-2000 no widening, obj 595 vs 593); confirm 593, refute inert */
        m_driver.m_3e = 0xffff;
        m_driver.m_32 = zero;
        m_driver.m_36 = zero;
        m_driver.m_3a = zero;
      done040t:;
    }
    if (m_30b6 != 2) goto done040f; /* R122: final file guard as two goto-skips, && dropped (orig cmp [m_30b6],2/jnz 0x487287, cmp [m_30ba],esi/jz 0x487287 -- two independent exits to epilogue; obj 595 vs orig 593 through register net R121, this guard stayed positive && through all trailer goto doses R107. Confirm: 593, jnz/jz epilogue; refute: 595 inert) */
    if (m_30ba == (void *)zero) goto done040f;
    {
        // B19R9: volatile t store (orig sub eax,
        // [m_30be]; mov [t],eax before the Helper
        // pushes; plain t sank the sub/store into
        // the push sequence, +13 total).
        register int t; /* B20R128: register t file block (orig t transient eax, never homed; plain t every dose obj 595 vs 593. Confirm toward 593; refute inert) */
        *(volatile int *)&t =
            g422_004FC438->Method422_004933A0() - m_30be;
        Helper422_0049FE11(&t, 1, 4, m_30ba);
        Helper422_0049FE11(drv, 1, 0x44, m_30ba);
    }
  done040f:;
}

// ---- 0x004872a0 ----
#pragma pack(push, 1)
struct CUnk004872A0 {
    char _pad[0x27];
    COnFoot422 m_onfoot;
    char _pad2[0x151 - 0x66];
    int m_151;
    char _pad3[0x53d - 0x155];
    unsigned char m_53d[1];
    char _pad4[0x2d09 - 0x53e];
    float m_2d09;
    float m_2d0d;
    char _pad5[0x2d31 - 0x2d11];
    unsigned short m_2d31;
    unsigned short m_2d33;
    int m_2d35;
    char _pad6[0x2d53 - 0x2d39];
    unsigned short m_2d53;
    int m_2d55;
    char _pad7[0x3021 - 0x2d59];
    unsigned char m_3021;
    unsigned short m_3022;
    char _pad8[0x30b6 - 0x3024];
    int m_30b6;
    void *m_30ba;
    int m_30be;
    void SetPos422_00486620(float x, float y, float z, int a);
    void Set422_00484290(unsigned char a);
    void Wrap422_00484080();
    void Wrap422_00483630(unsigned char a);
    void Wrap422(COnFoot422 *src, int a2);
};
#pragma pack(pop)

void CUnk004872A0::Wrap422(COnFoot422 *src, int a2)
{
    if (!g422_004FC438->m_c)
        return;
    m_151 = a2;
    if (src->m_0 >= 2000 || !m_53d[src->m_0]) {
        m_2d55 = 0;
        return;
    }
    m_3022 = src->m_0;
    m_3021 = 0;
    m_onfoot = *src;
    SetPos422_00486620(m_onfoot.m_18, m_onfoot.m_1c, m_onfoot.m_20, 0);
    m_2d09 = (float)m_onfoot.m_34;
    m_2d0d = (float)m_onfoot.m_35;
    Set422_00484290(m_onfoot.m_36 & ~0xc0);
    m_2d55 = 2;
    if (m_3022 < 2000) {
        CObj422 *obj = g422_004FC438->m_c->m_3f54[m_3022];
        if (obj) {
            CBlock422 local;
            // Batch 16: m_30 is loaded before Convert422 and
            // kept across it (saved to a stack slot, then ebx)
            // for both Wrap422_00489560 calls.
            float health = m_onfoot.m_30;
            Convert422(&m_onfoot.m_8, &local);
            local.m_30 = m_onfoot.m_18;
            local.m_34 = m_onfoot.m_1c;
            local.m_38 = m_onfoot.m_20;
            obj->Wrap422_00489560(m_2d53, &local, health,
                                  m_onfoot.m_39, 1);
            obj->m_4c = m_onfoot.m_24;
            obj->m_50 = m_onfoot.m_28;
            obj->m_54 = m_onfoot.m_2c;
            obj->Wrap422_00489A70(m_2d53, m_onfoot.m_37);
            obj->SetAll422_00489AE0();
            if (obj->IsKind422_00489770()) {
                for (int i = 1; i < 4; i++) {
                    unsigned short id = m_3022 + i;
                    if (id < 2000) {
                        CObj422 *obj2 =
                            g422_004FC438->m_c->m_3f54[id];
                        if (obj2 && obj2->IsKind422_00489740())
                            obj2->Wrap422_00489560(0xffff, &local,
                                                   health,
                                                   m_onfoot.m_39, 1);
                    }
                }
            }
        }
    }
    m_2d31 = m_onfoot.m_2;
    m_2d33 = m_onfoot.m_4;
    m_2d35 = m_onfoot.m_6;
    unsigned char k = (unsigned char)(m_onfoot.m_36 >> 6);
    if (k == 1)
        m_2d35 |= 0x10000;
    else if (k == 2)
        m_2d35 |= 0x20000;
    else if (k == 3)
        m_2d35 |= 0x40000;
    Wrap422_00484080();
    Wrap422_00483630(2);
    if (m_30b6 == 1 && m_30ba) {
        int t = g422_004FC438->Method422_004933A0() - m_30be;
        Helper422_0049FE11(&t, 1, 4, m_30ba);
        Helper422_0049FE11(&m_onfoot, 1, 0x3f, m_30ba);
    }
}

// ---- 0x00487550 ----
#pragma pack(push, 1)
struct CUnk00487550 {
    char _pad[0x66];
    CPass422 m_pass;
    char _pad2[0x2d09 - 0x7e];
    float m_2d09;
    float m_2d0d;
    char _pad3[0x2d31 - 0x2d11];
    unsigned short m_2d31;
    unsigned short m_2d33;
    int m_2d35;
    char _pad4[0x2d55 - 0x2d39];
    int m_2d55;
    char _pad5[0x3021 - 0x2d59];
    unsigned char m_3021;
    unsigned short m_3022;
    void SetPos422_00486620(float x, float y, float z, int a);
    void Set422_00484290(unsigned char a);
    void Wrap422_00484080();
    void Wrap422_00483630(unsigned char a);
    void Wrap422(CPass422 *src);
};
#pragma pack(pop)

void CUnk00487550::Wrap422(CPass422 *src)
{
    // Batch 16: pool pointer is loaded before the m_3022 store
    // and kept in ecx across the struct copy for the m_3f54
    // access (no global reload).
    // B19R1: register pool (orig ecx=pool kept
    // across the copy for the m_3f54 access; plain
    // pool coalesced a load, -3 bytes).
    // B19R4: register srcv declared before pool
    // (orig ebx=src held for the m_3022 store, the
    // copy source edx=ebx and m_3021 from [ebx+2],
    // ecx=pool across the copy; src direct from
    // its slot coalesced the copy setup, -3 bytes).
    register CPass422 *const srcv(src); /* R157: direct-init srcv, copy-init dropped (orig ebx=src held to tail mov cl,[ebx+2] 0x487634, ax=s8/dx=s6/cl=kb/eax=flags; obj 332 exact tail rotated, direct-init dosed kb422 R153/flags422 R155/id R156, srcv copy-init since B19R4 const R118). Confirm: ax/dx/cl/eax tail at 332; refute: rotation persists or size moves */ /* B20R118: const srcv, register kept (orig ebx=src held for m_3022 store, copy source and m_3021 from ebx, never reseated; obj 332 exact tail rotated through const pool R115 -- srcv plain register since B19R4, const on srcv in twin 0x487040 R115 only). Confirm: tail unrotates at 332; refute: same rotation) */
    register CPool422 *const pool(g422_004FC438->m_c); /* R159: direct-init pool, copy-init dropped (orig mov ecx,[eax+0xc] 0x48755d pool held across copy to mov edi,[ecx+eax*4+0x3f54] 0x4875c6, tail ax=s8/dx=s6/cl=kb/eax=flags; obj 332 exact tail rotated, direct-init dosed kb422 R153/flags422 R155/id R156/srcv R157, pool copy-init since B20R115). Confirm: tail unrotates at 332; refute: rotation persists or size moves */ /* B20R115: register+const pool (332 exact tail rotated; const pool never). Orig ecx=pool guard-to-obj-load never reseat; confirm tail unrotates, refute same. */
    /* B20R76: plain (non-register) ushort id local for
       the FIRST compare/index only, member reload kept
       for the m_3f54 index after the copy (orig ax=
       [ebx]/[esi+0x3022]=ax/cmp ax,0x7d0/movzx edx,ax/
       eax=[ecx+edx*4+0x2014], then after the copy ax=
       [esi+0x3022] reload/cmp ax,0x7d0/movzx eax,ax/
       edi=[ecx+eax*4+0x3f54]; obj 329 vs orig 332.
       B20R15 register id for BOTH indexes suppressed
       the member reload; R75 no id at all coalesced
       the first ax/movzx pair, -3. A plain id dead
       after the exists load should keep ax live for
       cmp/movzx edx while still forcing the reload;
       CI size 332 confirms, 329/overshoot refutes). */
    register const unsigned short id(srcv->m_0); /* R156: direct-init id, copy-init dropped, mirror kb422/flags422 direct-init R153/R155 in this unit (orig mov ecx,[eax+0xc] pool 0x48755d/test ecx/mov ax,[ebx] 0x487562/store m_3022 0x487565/cmp ax,0x7d0/movzx edx,ax index 0x48757c; obj 332 exact tail rotated, id register-const copy-init since B20R150, direct-init birth never on the head claimant). Confirm: ax id load/store/cmp order kept, size stays 332 with byte progress; refute: inert 332 or size moves; semantics identical, same id value/order */ /* B20R150: register const id first-index only (orig mov ax,[ebx] 0x487562 store m_3022 cmp ax,0x7d0 movzx edx,ax ax reload m_3f54 index; obj 332 exact tail rotated const-plain R121 register only refuted R15 both-index). Confirm 332 tail unrotates reload kept; refute rotation/reload suppressed/size moves. */ /* R121: const plain id, register dropped (332 exact tail rotated; register id refuted R15, const id never). Confirm tail unrotates 332; refute same) */
    m_3022 = id;
    /* B20R15: named register ushort id snapshot for both
       <2000 compares and both pool indexes (orig index
       register held across the m_pass copy, mov eax,
       [ecx+edx*4+0x2014] then edi=[ecx+eax*4+0x3f54];
       obj 329 vs orig 332 -- srcv/pool/exists/obj register
       doses never named the index itself, and member
       reloads of m_3022 coalesce 3 bytes short; a callee-
       saved id home across the copy should restore them). */
    /* R75: no id local, direct m_3022 member accesses
       (orig cmp ax,0x7d0/movzx edx,ax for the first index,
       then ax=[esi+0x3022] reload + movzx eax,ax for the
       m_3f54 index after the copy -- no callee-saved id
       home exists in orig; B20R15 register id snapshot
       suppresses the member reload and adds a claimant
       rotating the tail). */
    // Batch 18 R4: existence/obj loads as assignments in
    // the conditions (orig mov eax,[ecx+edx*4+0x2014];
    // test eax and mov edi,[ecx+eax*4+0x3f54]; test edi;
    // plain truth tests emitted cmp dword ptr [...],0,
    // -3 bytes).
    // B19R2: volatile exists (orig existence load
    // tested in eax with the pool kept in ecx across
    // the copy; plain exists coalesced the test,
    // -3 bytes; register pool dose was inert).
    // B19R3: register exists, no volatile (orig
    // eax=exists test eax, ecx=pool across the
    // copy; volatile exists overshot +5, plain
    // exists coalesced the test at -3).
    register void *exists;
    /* R85: early-return guard form (orig test ecx/mov ax/store/jz exit, cmp ax,0x7d0/jnc exit, mov eax,[ecx+edx*4+0x2014]/test eax/jz exit, push edi only inside body -- all three failures jump to the single epilogue; nested && body form through R84 decl-order rotation may layout push edi/pop edi differently) */
    if (!pool) return; /* R164: merged || entry guard split into three early returns (orig three independent jz/jnc/jz exits) */
    if (id >= 2000u) return;
    if (!(exists = pool->m_2014[id])) return;
    {
        m_pass = *srcv; /* R149: struct-assign passenger copy, memcpy R137 dropped (orig mov edx,ebx/lea eax,[esi+0x66], edi dword transfer chain 0x48758f-0x4875b3, pop edi in k-chain; memcpy inert and tail frame changed R141-R148). Confirm: 332, ax/dx/cl/eax tail; refute: rotation persists or copy resizes) */ /* R137: passenger copy via memcpy intrinsic, struct assignment dropped (orig 0x48758f mov edx,ebx src / lea eax,[esi+0x66] dest / interleaved dword loads via edi and stores [eax+0..0x14] 0x487591-0x4875b3, edi pushed before copy and popped inside kb chain 0x487661; obj 332 exact, tail rotated dx=s8/al=kb/ecx=flags through s6 raw deref R136 -- the 0x18 passenger copy was only ever a struct-assign claimant, memcpy intrinsic never tried in this unit. Intrinsic copy node with edi as its transfer claimant may reseat allocator order so tail lands ax=s8/dx=s6/cl=kb/eax=flags as orig. Same 0x18 bytes/order. Confirm: tail unrotates at 332, dword copy chain and pop edi in kb chain kept; refute: rotation persists, rep movsd appears, or size leaves 332) */
        if (m_3022 >= 2000) goto afterObj422_87550; /* B20R102: inner obj guard pair as goto-extraction exits, nested positive ifs dropped (orig mov ax,[esi+0x3022] 0x4875b6 / cmp ax,0x7d0 / jnc 0x4875ec straight to the float block, mov edi,[ecx+eax*4+0x3f54] / test edi / jz 0x4875ec, SetPos/SetAll fallthrough, pop edi 0x487661 before the k branches; obj 332=orig but tail rotated dx=s8/al=kb/ecx=flags through R101 m_2d31 store restore -- the nested if(m_3022<2000){if(obj)} shape has stood through every tail dose, only the outer guard got goto/early-return form R85 and the k chain goto-over-store B18R8. Inverted jnc/jz exits to a shared label transcribe orig CFG exactly and remove the nested-region join that may hold edi's shrink-wrapped range past orig pop, feeding the tail rotation. Bare block keeps obj scope, label before float block. Same tests/order/calls. Confirm: jnc+jz to float block, pop edi before k cmp, ax/dx/cl/eax tail at 332; refute: rotation persists or size leaves 332) */
        {
            register CObj422 *obj; /* B20R120: register obj restored (orig edi=obj across SetPos, pop edi k-chain; 332 exact tail rotated through const srcv R118 -- plain since B20R95 pre-const frame. Confirm: tail unrotates 332; refute: same) */ // B20R95: plain obj, no register hint (see B20R102 guard above)
            if ((obj = pool->m_3f54[m_3022]) == NULL)
                goto afterObj422_87550; /* B20R102: jz exit, see above */
            SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0); /* R139: SetPos args direct obj fields, pz/py/px named copies R113 dropped (orig mov ecx,[edi+8]/mov edx,[edi+4]/mov eax,[edi] 0x4875d1-d7, push 0/ecx/edx/eax -- three transient arg loads, no named float claimants; obj 332 exact tail rotated dx=s8/al=kb/ecx=flags through memcpy R137 + unsigned flags R138 -- direct args last stood pre-R113, before goto tail R133/raw s8-s6 R135-136/memcpy/unsigned frame, and the three copy claimants born beside edi=obj may bias allocator order that rotates the tail. Same values/order. Confirm: ecx/edx/eax arg loads, ax/dx/cl/eax tail at 332; refute: rotation persists or arg loads reorder/grow) */
            obj->SetAll422_00489AE0();
        }
    afterObj422_87550:; /* B20R102: shared float-block label */
        // Round 2: all three bytes loaded first (ecx/edx/eax),
        // then the fild conversions; the two ushort fields are
        // loaded (ax=m_8, dx=m_6) before the m_2d55/m_3021
        // stores and stored around the m_2d35 load.
        // Round 3: byte fields as unsigned char locals;
        // k byte loaded before the m_2d33 store, m_a load
        // between the two ushort stores.
        // Batch 17 R3: direct member expressions (orig movzx
        // ecx,[m_4]; movzx edx,[m_5]; xor eax,eax; mov al,[m_3]
        // before the fild slot store; locals scheduled the
        // slot store ahead of the m_3 load).
        // Batch 17 R4: masked arg local declared between the
        // two float stores (orig and eax,0x3f; push eax
        // interleaved before the second fstp, mov ecx,esi
        // before the first fild).
        // Batch 17 R5: float locals first (orig movzx ecx,
        // [m_4]; movzx edx,[m_5]; xor eax,eax; mov al,[m_3];
        // slot store; mov ecx,esi; fild; slot; fstp; fild;
        // and/push; fstp -- all three byte loads up front).
        // Batch 17 R6: int locals for the two bytes plus the
        // masked byte as a local, Set call after the stores
        // (orig ecx=m_4, edx=m_5, eax=m_3 loads up front, slot
        // store, mov ecx,esi, fild, slot, fstp, fild, and/push
        // interleaved before the second fstp).
        {
            // Batch 17 R7: plain byte local, mask applied
            // at the call (orig xor eax,eax; mov al,[m_3]
            // before the fild slot store, and eax,0x3f;
            // push eax between the second fild and fstp;
            // pre-masked local scheduled the slot store
            // ahead of the m_3 load and and/push after
            // both fstp).
            // Batch 17 R8: masked declared between the two
            // float stores (orig ecx=m_4, edx=m_5, eax=m_3
            // loads up front, slot store, mov ecx,esi,
            // fild, slot, fstp m_2d09, fild, and/push,
            // fstp m_2d0d, call; declaring masked up front
            // scheduled the slot store ahead of the m_3
            // load and and/push after both fstp).
            // Batch 17 R9: masked loaded up front, masked
            // in place between the two float stores (orig
            // ecx=m_4, edx=m_5, xor eax/mov al,[m_3] before
            // the fild slot store, mov ecx,esi before the
            // first fild, and eax,0x3f/push between the
            // second fild and fstp; R8 masked declared
            // between the stores scheduled the slot store
            // ahead of the m_3 load).
            // Batch 18 R2: masked as an int local declared
            // first, direct member float stores (orig
            // ecx=m_4, edx=m_5, xor eax/mov al,[m_3] all
            // before the fild slot store, and eax,
            // 0xffffff3f/push between fild and fstp; the
            // unsigned char masked took a byte register).
            // Batch 18 R3: masked as an int/byte union,
            // byte member loaded first (orig ecx=m_4,
            // edx=m_5, xor eax/mov al,[m_3] before the
            // fild slot store, and eax,0xffffff3f/push
            // between fild and fstp; int masked loaded
            // movzx, same size, wrong bytes).
            // B19R5: b4/b5 int locals declared before
            // masked (orig movzx ecx,[m_4], movzx edx,
            // [m_5], xor eax/mov al,[m_3], slot store,
            // fild/fstp m_2d09, fild, and/push, fstp
            // m_2d0d; masked-first loaded al first and
            // and/push before both fstp, -3 bytes).
            // B19R7: register b4/b5 (orig movzx ecx,
            // [m_4]; movzx edx,[m_5]; xor eax,eax;
            // mov al,[m_3] at +0xa4; plain b4 spilled
            // mov [esp+0x10],ecx there, same size).
            // B19R10: masked declared first, loaded
            // before the float stores below (orig
            // movzx ecx,[m_4]; movzx edx,[m_5]; xor
            // eax/mov al,[m_3] all before the fild
            // slot store; R9 masked loaded between
            // the stores spilled b4 first at +0xa4).
            // B19R11: b4/b5 declared before masked
            // (orig movzx ecx,[m_4]; movzx edx,[m_5];
            // xor eax/mov al,[m_3] before the fild
            // slot store, mov ecx,esi before fild,
            // and/push between fild and fstp; R10
            // masked-first declaration spilled b4 at
            // +0xa4 and sank and/push past fstp).
            // B20R4: masked declared first, comma
            // loads unchanged (orig eax=masked byte
            // widening beside ecx=b4/edx=b5; b4-first
            // declaration B20R3 inert same size).
            register union { int i; unsigned char b; } masked = /* R154: masked union declaration-initialized {0}, uninit decl dropped (orig 0x4875f4 xor eax,eax/0x4875f6 mov al,[esi+0x69], and eax,0xffffff3f/push eax 0x487611 -- masked is born zeroed in eax, upper bytes of masked.i are orig-zero; uninit decl + byte assign since B19R9, decl-init zero never on this claimant, mirror masked040 R151 in twin 0x487040). Confirm: xor eax/mov al pair kept, tail ax=s8/dx=s6/cl=kb/eax=flags at 332; refute: rotation persists or size leaves 332) */ { 0 }; // B20R11: int-sized union, byte-member use (orig xor eax/mov al,[m_3] at +0xa4 before b4 spill, and eax,0xffffff3f/push before 2nd fstp; 1-byte struct masked spilled b4 first, same size) // B20R10F: register struct masked (orig xor eax/mov al,[m_3] before b4 spill at +0xa4, and/push before 2nd fstp; plain struct masked spilled b4 first, same size) // B20R10: struct masked (orig xor eax/mov al,[m_3] before b4 spill at +0xa4, and eax,0xffffff3f/push before 2nd fstp; register int masked spilled b4 first, same size) /* B20R128: plain masked, register dropped (orig xor eax/mov al,[m_3] transient, tail ax=s8/dx=s6/cl=kb/eax=flags, 332 exact rotated; register masked since early. Confirm tail unrotates at 332; refute inert) */
            register const int b4(*(unsigned char *)((char *)this + 0x6a)), /* B20R161: direct-init b4, copy-init dropped, grouped b5 declarator kept (orig movzx ecx,[esi+0x6a] 0x4875ec/movzx edx,[esi+0x6b] 0x4875f0/xor eax/mov al,[esi+0x69], b4 spill [esp+0x10] 0x4875f9, tail ax=s8/dx=s6/cl=kb/eax=flags; obj 332 exact tail rotated, direct-init dosed kb422 R153/flags422 R155/id R156/srcv R157/pool R159 and b4/b5 grouped R160, but b4 copy-init in every form since R134. Born-direct b4 claimant may reseat ecx/edx loads and unrotate tail. Confirm: ecx/edx/al load order and b4 spill kept, ax/dx/cl/eax tail at 332; refute: rotation persists or size leaves 332; same value/order) */ /* B20R160: grouped b4/b5 declarators, separate b5 decl below dropped, mirror grouped b22/b23 in twin 0x487040 R158 (orig movzx ecx,[esi+0x6a] 0x4875ec/movzx edx,[esi+0x6b] 0x4875f0/xor eax/mov al,[esi+0x69], b4 spill [esp+0x10] 0x4875f9, tail ax=s8/dx=s6/cl=kb/eax=flags; obj 332 exact tail rotated, b4/b5 separate register-const decls since R134/R141, grouping never on this pair). Confirm: ecx/edx/al load order kept, ax/dx/cl/eax tail at 332; refute: rotation persists or size leaves 332; same values/order */ /* R141: register const b4/b5, plain const dropped (orig movzx ecx/edx b4/b5 spilled to fild slot 0x4875ec-f9; 332 exact tail rotated, register+const combo never here, twin b22/b23 R138. Confirm tail unrotates at 332; refute same rotation) */ /* R134: const-initialized b4/b5, comma assigns dropped, masked load kept third below (orig movzx ecx,[m_4]/movzx edx,[m_5]/xor eax/mov al,[m_3], b4 spill [esp+0x10], tail ax=s8/dx=s6/cl=kb/eax=flags; plain b4/b5 comma-assigned through R132, obj 332 exact tail rotated -- immutable init claimants may reseat allocator order. Confirm: tail unrotates at 332, ecx/edx/al load order kept; refute: same rotation or masked load hoists) */ // B20R11F: plain b4/b5, register union masked kept (orig xor eax/mov al,[m_3] at +0xa4 before b4 slot spill; register b4/b5 + register union masked spilled b4 first, same size -- dropping register hints on the spilled pair may let masked load schedule ahead of the slot store)
            b5(m_pass.m_5); /* B20R162: direct-init b5, copy-init dropped, completing grouped b4/b5 direct-init pair (orig movzx ecx,[esi+0x6a] 0x4875ec/movzx edx,[esi+0x6b] 0x4875f0/xor eax/mov al,[esi+0x69], b4 spill [esp+0x10] 0x4875f9, tail ax=s8/dx=s6/cl=kb/eax=flags; obj 332 exact tail rotated, b4 direct-init R161 but b5 copy-init in every form since R134/grouped R160). Confirm: ecx/edx/al load order and b4 spill kept, ax/dx/cl/eax tail at 332; refute: rotation persists or size leaves 332; same value/order */ /* R141: see b4 above */ /* R134: see b4 */
            // B20R1: loads interleaved b4/masked/b5
            // (orig movzx ecx,[m_4]; movzx edx,[m_5];
            // xor eax/mov al,[m_3] before b4 spill at
            // +0xa4; comma form spilled b4 first,
            // same size -- masked statement between
            // the byte loads may hold the spill).
            // B20R3: loads as one comma expression in
            // orig order (orig movzx ecx,[m_4]; movzx
            // edx,[m_5]; xor eax/mov al,[m_3] before
            // the b4 spill; interleaved separate
            // statements spilled b4 first at +0xa4,
            // same size inert R1).
            /* B20R12: volatile read of m_3 for masked (orig xor eax,eax; mov al,[m_3] at +0xa4 before the b4 slot spill mov [esp+0x10],ecx; decl/order/comma/register/struct/union masked forms all spilled b4 first, same size -- a volatile byte load is a scheduling side effect that may anchor the eax load ahead of the ordinary spill store) */
            masked.b = *(volatile unsigned char *)&m_pass.m_3; /* R134: masked load third, see b4 decl */
            // B19R6: masked as int from the byte member
            // (orig xor eax,eax; mov al,[m_3] before
            // the fild slot store, and eax,0xffffff3f
            // between fild and fstp; the union byte
            // load skipped the xor, -2 bytes).
            // B19R8: register masked (orig xor eax/mov
            // al,[m_3] before the b4 spill store, mov
            // ecx,esi before fild, and/push before the
            // second fstp; plain masked spilled b4
            // first and sank and/push, same size).
            // B19R9: masked declared unassigned, loaded
            // between the float stores (orig xor eax/mov
            // al,[m_3] before the b4 slot store, mov
            // ecx,esi before fild, and/push before the
            // second fstp; R8 register masked initialized
            // up front spilled b4 first and sank and/push
            // past fstp, same size).
            // B19R12: masked load in the first
            // conversion comma, mask+second conversion
            // in the Set arg comma (orig movzx ecx/
            // edx, xor eax/mov al,[m_3], b4 slot store,
            // mov ecx,esi, fild/fstp, fild, and/push,
            // fstp, call; R11 separate statements
            // spilled b4 at +0xa4 and sank and/push
            // past the second fstp, same size).
            m_2d09 = (float)b4; // B20R1: see loads above
            Set422_00484290((m_2d0d = (float)b5,
                             masked.i & ~0xc0)); /* R86: masked int view at Set (orig xor eax,eax/mov al,[m_3] then and eax,0xffffff3f/push eax; byte-view read lets VC narrow mask to and eax,0x3f wrong imm32 -- int view of zeroed union forces full-width and, same value). */
        }
        // Batch 18 R9: s6 loaded before s8 (orig ax=[m_8]
        // and dx=[m_6] both live across the m_2d55/m_3021
        // stores; s8-first coalesced one load into its
        // store, -3 bytes).
        // B18R13: s8 declared/loaded before s6 (orig
        // mov ax,[m_8] then mov dx,[m_6], both live
        // across the m_2d55/m_3021 stores; s6-first
        // coalesced one load into its store, -3).
        // B19R5: plain ushort s8/s6 on top of the
        // srcv/pool dose (orig ax=[m_8], dx=[m_6],
        // cl=src/k bytes, eax=flags; register int
        // s8 took ecx, k fell to al, flags to ecx).
        // B19R6: kb/k declared before s8/s6 (orig
        // ax=[m_8], dx=[m_6], cl=src/k bytes with
        // and cl,0x3f/shr cl,6, eax=flags; kb/k
        // declared late took al, s8 cx, flags ecx).
        // B19R8: register kb/s8/s6 (orig ax=[m_8],
        // dx=[m_6], cl=kb/k shr cl,6, eax=flags;
        // plain locals took dx/al/ecx, same size).
        // B19R9: s8/s6 declared before kb/k (orig
        // ax=[m_8], dx=[m_6], cl=kb shr cl,6, eax=
        // flags; R8 kb-first register set took dx/al/
        // ecx, same size -- declaration order is the
        // allocator lever left untried in this frame).
        // B19R11: kb/flags declared before s8/s6,
        // assigned in orig load order (orig ax=
        // [m_8], dx=[m_6], cl=m_3 shr cl,6, eax=
        // movzx [m_a], or eax to shared store;
        // R9 s8/s6-first declaration took dx/al/
        // ecx for s8/kb/flags, same size).
        // B19R12: s8/s6 as register int (orig ax=
        // [m_8], dx=[m_6], cl=kb, eax=flags; R11
        // register ushort pair rotated to dx=s8,
        // al=kb, ecx=flags -- int locals may claim
        // eax/edx ahead of the byte kb).
        // B19R14: s6 declared/loaded before s8
        // (orig ax=[m_8], dx=[m_6], cl=kb, eax=
        // flags; R12 s8-first register int pair
        // rotated to dx=s8, al=kb, ecx=flags with
        // the s6 load sunk past the m_2d33 store).
        /* R79: s8/s6 as int/ushort unions, ushort-view
           load/store (orig mov ax,[m_8]; mov dx,[m_6];
           mov [m_2d33],ax; mov [m_2d31],dx beside cl=kb,
           eax=flags; register int widens loads, register
           ushort rotated dx/al/ecx B19R11 -- int-sized
           claimant with 16-bit view untried). */
        /* R80: s8 union declared before s6 (orig mov ax,[m_8]; mov dx,[m_6]; cl=kb; eax=flags; R79 kept s6-first) */
        /* B20R89: register s8 declared BEFORE plain s6,
           kb/flags tail decls and all loads/stores
           unchanged (orig ax=s8, dx=s6 across the
           m_2d55/m_3021 stores, cl=kb, eax=flags reusing
           eax after the s8 store; obj 332 = orig 332 but
           tail rotated dx=s8, al=kb, ecx=flags through
           R88, where plain s6 was declared first and
           register s8 second, so s6 claimed ax ahead of
           s8 despite s8 loading first. Declaration order
           s8, s6, kb, flags now follows orig definition
           order exactly, so claimants should seat ax,
           dx, cl, eax in turn. S8-first declaration was
           only tried with both plain on the old
           kb/flags-early frame (R82) or symmetric
           register/union pairs (B19R11/R12, R79/R80);
           register-s8-first plus plain-s6-second on the
           R88 tail-decl frame is untried. Confirm:
           ax/dx/cl/eax seats at 332; refute: rotation
           persists or size leaves 332) */
        register unsigned short s8, s6; /* R158: grouped s8/s6 declarators, separate s6 decl below dropped, mirror grouped f2/f0 in twin 0x487040 R155 (orig mov ax,[esi+0x6e] 0x487622/mov dx,[esi+0x6c] 0x487626, cl=kb, eax=flags; obj 332 exact tail rotated, s8/s6 separate uninit register decls since R143, grouping never on this pair). Confirm: ax=s8/dx=s6/cl=kb/eax=flags at 332; refute: rotation persists or size leaves 332; same loads/order */ /* R143: uninit register s8/s6 decls + assigns in orig load order, const-init dropped (orig mov ax,[esi+0x6e] 0x487622 / mov dx,[esi+0x6c] 0x487626, cl=kb, eax=flags; obj 332 exact tail rotated dx=s8/al=kb/ecx=flags, const-init s8/s6 since R126/R127, raw deref R135/R136 -- twin 0x487040 tail f2/f0 are uninit register ushorts assigned in load order, that birth shape never on this frame. Confirm: ax=s8/dx=s6/cl=kb/eax=flags at 332; refute: rotation persists or size leaves 332) */ s8 = *(unsigned short *)((char *)this + 0x6e); s6 = *(unsigned short *)((char *)this + 0x6c); /* R135: s8 via raw this+0x6e deref, member access dropped, orig mov ax,[esi+0x6e] 0x487622 then mov dx,[esi+0x6c] 0x487626, cl=kb 0x487640, movzx eax flags 0x48764a; size 332 exact tail rotated through named s8 R127/member loads, raw-deref claimant never on s8. Confirm ax=s8/dx=s6/cl=kb/eax=flags at 332, refute same rotation. */ /* B20R127: named s8 beside s6, both born before tail stores in orig load order (orig mov ax,[m_8]/mov dx,[m_6] 0x487622/26 before m_2d55 store, ax/dx live across kb/flags, cl=kb eax=flags; size 332 exact tail rotated thru s6-only R126. Confirm: ax=s8 dx=s6 cl=kb eax=flags at 332; refute: rotation persists) */
        /* R143: s6 decl+assign moved up beside s8, see above */ /* R136: s6 via raw this+0x6c deref, member dropped, mirror s8 raw R135 (orig mov ax,[esi+0x6e] 0x487622 then mov dx,[esi+0x6c] 0x487626, size 332 exact tail rotated; raw claimant dosed only on s8. Confirm: ax=s8 dx=s6 cl=kb eax=flags at 332; refute: rotation persists) */ /* B20R126: named register const s6 born before tail stores (orig mov ax,[m_8]/mov dx,[m_6] 0x487622/0x487626, dx live across m_2d55/m_3021/kb/flags to m_2d31 store after cmp cl,1; size 332 exact tail rotated dx=s8/al=kb/ecx=flags through kb in-place R125 -- s6 direct member since R117, named s6 only pre-direct frame. Early dx claimant may unrotate ax/dx/cl/eax. Confirm: ax=s8 dx=s6 cl=kb eax=flags at 332; refute: rotation persists) */
        m_2d55 = 3; /* R117: tail as direct member-to-member assignments, sp422/kb/flags locals dissolved, switch on shifted byte member (orig mov ax,[m_8] 0x487622, mov dx,[m_6], m_2d55=3, cl=[src+2] and 0x3f store m_3021, cl=[m_3], store ax m_2d33, movzx eax,[m_a], shr cl,6 cmp cl,1, store dx m_2d31, store eax m_2d35, pop edi, cmp chain or eax shared store; size 332 exact tail rotated through pair R110-R116 -- direct member tail only pre-switch era, never with switch dispatch. No named tail claimants may seat ax/dx/cl/eax as orig scheduler holds. Confirm: ax=s8 dx=s6 cl=kb eax=flags, size 332; refute: rotation persists, member reloads, or size leaves 332) */
        unsigned char kb422(srcv->m_2); /* R153: direct-init kb422, copy-init dropped (orig mov cl,[ebx+2] 0x487634/and cl,0x3f/mov [m_3021],cl/mov cl,[esi+0x69] 0x487640, ax=s8/dx=s6/eax=flags; obj 332 exact tail rotated dx=s8/al=kb/ecx=flags, kb born-early copy-init R145, byte-mask in-place R148, plain R152 -- direct-init birth form never in this unit. Confirm: ax/dx/cl/eax tail at 332; refute: rotation persists or size leaves 332) */ kb422 &= 0x3f; /* R152: plain kb422, register dropped, on born-early frame (orig mov cl,[ebx+2] 0x487634/and cl,0x3f/mov [m_3021],cl/mov cl,[esi+0x69] 0x487640, ax=s8/dx=s6/eax=flags; obj 332 exact tail rotated dx=s8/al=kb/ecx=flags, plain kb only R142 pre-born-early, register since R145/R147 through byte-mask R148/plain flags R151). Confirm: ax/dx/cl/eax tail at 332; refute: rotation persists or size leaves 332 */ /* R148: kb422 masked in place at byte width, int-and initializer dropped, mirror kb422>>=6 in-place R125 (orig mov cl,[ebx+2] 0x487634/and cl,0x3f/mov [m_3021],cl, ax=s8/dx=s6/eax=flags; obj 332 exact tail rotated dx=s8/al=kb/ecx=flags -- born-early kb422 only ever int-width & initializer R145/R147, byte-width in-place and never. Confirm: and cl,0x3f, ax/dx/cl/eax tail at 332; refute: rotation persists) */ /* R147: register kb422 on born-early frame (orig cl both bytes 0x487634/0x487640, ax=s8/dx=s6/eax=flags; obj 332 exact tail rotated dx=s8/al=kb/ecx=flags, register kb only pre-R142 birth position, born-early R145 plain). Confirm ax/dx/cl/eax at 332; refute rotation persists) */ /* R145: kb422 born at m_3021 byte, reused for kb (orig mov cl,[ebx+2] 0x487634/and cl,0x3f/mov [m_3021],cl/mov cl,[esi+0x69] 0x487640 one cl claimant; obj 332 exact tail rotated dx=s8/al=kb/ecx=flags vs orig ax/dx/cl/eax, kb born at kb load R123-R144, m_3021 direct since R117. Confirm ax/dx/cl/eax at 332; refute rotation persists) */
        m_3021 = kb422;
        kb422 = *(unsigned char *)((char *)this + 0x69); /* R144: kb422 raw this+0x69 deref, member read dropped, mirror s8 R135/s6 R136 raw derefs (orig mov cl,[esi+0x69] 0x487640, shr cl,6 0x48764e, cmp cl,1/2/3 with ax=s8/dx=s6 live across, eax=flags; obj 332 exact tail rotated dx=s8/al=kb/ecx=flags, kb member-read through R142 plain form, raw claimant dosed only on s8/s6). Confirm: ax/dx/cl/eax tail at 332, pop edi in k-chain; refute: rotation persists or size leaves 332) */ /* R142: plain kb422, register dropped (orig/obj 332 exact, orig cl=kb shr cl,6 cmp cl,1/2/3 ax=s8/dx=s6; obj tail rotated al=kb, register kb since R123). Confirm tail unrotates 332; refute inert. */ /* B20R123: named register kb byte on direct-member tail (orig mov cl,[esi+0x69] 0x487640 after m_3021 store, cl live across m_2d33 store/eax flags load, shr cl,6 cmp cl,1/2/3, ax=s8/dx=s6/cl=kb/eax=flags; obj 332 exact tail rotated dx=s8/al=kb/ecx=flags through register flags R122 -- kb named only on pre-R117 s8/s6-local frames, never beside direct-member stores + register flags. Byte claimant born at orig load point may seat cl, unrotating ax/dx/eax. Confirm: ax/dx/cl/eax tail at 332, pop edi in k-chain; refute: rotation persists or size leaves 332) */
        /* B20R124: m_2d31 store sunk into first kb compare below (orig dx=s6 live across flags load + cmp cl,1, store after cmp; early store coalesces/frees dx rotating tail, size 332 exact) */
        unsigned int flags422((m_2d33 = s8, m_pass.m_a)); /* R155: direct-init flags422, copy-init dropped, mirror kb422 direct-init R153 (orig mov [m_2d33],ax 0x487643 / movzx eax,word [esi+0x70] 0x48764a, ax=s8/dx=s6/cl=kb/eax=flags, or eax chain/shared store 0x487681; obj 332 exact tail rotated dx=s8/al=kb/ecx=flags, flags named R122/unsigned R138/store-sunk R146/plain R151, always copy-init birth -- direct-init claimant never on flags). Same value/order. Confirm: ax/dx/cl/eax tail at 332; refute: rotation persists or size leaves 332) */ /* B20R151: plain flags422, register hint dropped (orig movzx eax,word [esi+0x70] 0x48764a, eax=flags transient through or eax chain/shared store 0x487681, ax=s8/dx=s6/cl=kb; obj 332 exact tail rotated dx=s8/al=kb/ecx=flags, register flags since R122 on direct-member tail, plain flags never on this frame -- dropping the hint may let scheduler seat flags in eax by live range and unrotate ax/dx/cl. Confirm: ax/dx/cl/eax tail at 332; refute: rotation persists or size leaves 332) */ /* R146: m_2d33 store sunk into flags422 initializer comma, standalone store dropped (orig mov [m_2d33],ax 0x487643 immediately before movzx eax,[m_a] 0x48764a, ax freed as flags born in eax; obj 332 exact tail rotated dx=s8/al=kb/ecx=flags; m_2d31 sunk R132, m_2d33 never). Confirm ax/dx/cl/eax tail at 332; refute rotation/size moves */ /* R138: unsigned flags422, signed dropped (orig movzx eax,word [esi+0x70] 0x48764a zero-extended, or 0x10000/0x20000/0x40000; 332 exact tail rotated, signed through all doses, unsigned never, twin f4 R135. Confirm tail unrotates at 332; refute same rotation) */ /* R122: flags claimant alone on direct-member tail (332 exact tail rotated through const id R121 -- orig movzx eax,[m_a] 0x48764a, store m_2d35, pop edi, or eax chain, shared store 0x487681; flags only ever with s8/s6/kb local sets pre-R117, never alone after R117 dissolved them. Confirm: eax=flags, or eax + shared store, size 332; refute: rotation persists) */
        kb422 >>= 6; /* R132 m_2d35 sunk into cmp */ /* B20R125: kb422 shifted in place once, plain compares below (orig mov cl,[esi+0x69] 0x487640, shr cl,6 0x48764e single mutation, cmp cl,1/2/3, ax=s8/dx=s6/cl=kb/eax=flags, pop edi in chain; size 332 exact tail rotated dx=s8/al=kb/ecx=flags through register kb R123 and sunk m_2d31 store R124 -- kb only ever read as kb422>>6 expression in all three compares on this tail, never mutated; twin 0x487040 kb in-place since R99. Rewritten byte claimant may seat cl and unrotate ax/dx/eax. Confirm: shr cl,6 once, ax/dx/cl/eax tail at 332; refute: rotation persists or size leaves 332) */
        if ((m_2d31 = s6, m_2d35 = flags422, kb422) == 1) /* R132 */ flags422 |= 0x10000; /* R119: k dispatch as if-else cmp chain on direct member, switch dropped (orig cl=[m_3] shr cl,6 cmp cl,1/2/3 chain 0x48764e-0x48777c, or eax shared store, pop edi before chain; size 332 exact tail rotated through direct-member switch R117 and const srcv R118 -- if-chain only ever with named kb/flags locals, never direct-member. Cmp-chain CFG may seat ax/dx/cl/eax as orig. Same values/order. Confirm: ax=s8 dx=s6 cl=kb eax=flags size 332; refute: rotation persists or member reloads grow size) */
        else goto k2_87550;
        goto store_87550;
    k2_87550:;
        if (kb422 != 2) goto k3_87550;
        flags422 |= 0x20000;
        goto store_87550;
    k3_87550:;
        if (kb422 != 3) goto tail;
        flags422 |= 0x40000;
    store_87550:;
        m_2d35 = flags422;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630((unsigned char)3); /* R167: explicit unsigned-char cast on tail-call arg; confirm 332 push 3 tail byte progress; refute inert. */
    }
}

// ---- 0x004877e0 ----
#pragma pack(push, 1)
struct CUnk004877E0 {
    char _pad[0x2cfd];
    int m_2cfd;
    int m_2d01;
    int m_2d05;
    char _pad2[0x2d21 - 0x2d09];
    int m_2d21;
    char _pad3[0x2d53 - 0x2d25];
    unsigned short m_2d53;
    char _pad4[0x2f61 - 0x2d55];
    int m_2f61[10];
    char _pad5[0x2fcf - (0x2f61 + 40)];
    char m_2fcf[0x16];
    char _pad6[0x2fe9 - 0x2fe5];
    unsigned char m_2fe9;
    int m_2fea;
    int m_2fee;
    char _pad7[0x3020 - 0x2ff2];
    unsigned char m_3020;
    unsigned char m_3021;
    unsigned short m_3022;
    int m_3024;
    void Wrap422_00486390(int id, int i);
    void Wrap422(int id);
};
#pragma pack(pop)

void CUnk004877E0::Wrap422(int id)
{
    CBit422 bs;
    // Batch 16: unsigned short local for the id (xor eax,eax;
    // mov ax,[m_2d53] + dword slot store), reused for the int
    // writes; U16_421 emitted movzx, -2 bytes.
    unsigned short w;
    CByte422 y;
    int i;
    w = m_2d53;
    bs.Write422((char *)&w, 16, 1);
    y.m_0 = m_2fe9;
    bs.Write422((char *)&y, 8, 1);
    *(int *)&w = m_2fea;
    bs.Write422((char *)&w, 32, 1);
    *(int *)&w = m_2fee;
    bs.Write422((char *)&w, 32, 1);
    *(int *)&w = m_2cfd;
    bs.Write422((char *)&w, 32, 1);
    *(int *)&w = m_2d01;
    bs.Write422((char *)&w, 32, 1);
    *(int *)&w = m_2d05;
    bs.Write422((char *)&w, 32, 1);
    *(int *)&w = m_2d21;
    bs.Write422((char *)&w, 32, 1);
    *(int *)&w = m_3024;
    bs.Write422((char *)&w, 32, 1);
    y.m_0 = m_3020;
    bs.Write422((char *)&y, 8, 1);
    bs.Write2_422(m_2fcf, 0x16);
    g422_004FC438->Send422(g422_004B6340, &bs, id, 2);
    int *p = m_2f61;
    // Batch 16: increments in the for-update in i,p order
    // (inc edi; add ebx,4), not p++ in the body.
    for (i = 0; i < 10; i++, p++) {
        if (*p)
            Wrap422_00486390(id, i);
    }
}

// ---- 0x00487a50 ----
struct CSub422 {
    void Method422_004884A0(float a);
};
#pragma pack(push, 1)
struct CUnk00487A50 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    int m_2d55;
    char _pad2[0x2f95 - 0x2d59];
    unsigned char m_2f95;
    char _pad3[0x30a7 - 0x2f96];
    unsigned char m_30a7;
    float m_30a8;
    char _pad4[0x30cf - 0x30ac];
    CSub422 *m_30cf;
    void Method422_004868A0();
    void Wrap422(volatile float a);
};
#pragma pack(pop)

// B19R4: volatile float parameter (orig fld a at
// entry before the SEH setup, a reloaded from its
// slot for the 0x4884a0 call; plain a scheduled
// the fld late, +2 bytes; top-level volatile float
// is not mangled, no units.csv change).
void CUnk00487A50::Wrap422(volatile float a)
{
    m_30a8 = a + m_30a8; /* R159: commuted add, compound-assign dropped (orig fld [esp+4] a 0x487a56/fadd [esi+0x30a8] 0x487a73/fstp 0x487a83, xor ebx,ebx 0x487a7f bl compares, ebx remainder 0x487b4d; obj 370 exact byte mismatch, plain member-first add pre-R136 and compound R136 only, a-first operand order never dosed). Confirm: 370, fld a before fadd member, byte progress; refute: inert 370 or size moves */ /* R136: compound-assign accumulation, plain add-assign dropped (orig fld [a]/fadd [esi+0x30a8]/fstp [esi+0x30a8] in-place member home, obj 372 vs orig 370 extra push/pop; compound spelling never on this store. Confirm: 370 pushes ebx/esi+shrink edi; refute: inert 372) */
    /* B20R57: dead ar reference removed (orig mov ecx,[esi+0x30cf]; xor ebx,ebx; cmp ecx,ebx; fstp [m_30a8]; jz; mov eax,dword [a slot]; push eax; call 0x4884a0 -- a reloaded as bare dword, no reference/address claimant anywhere; obj 372 vs orig 370 +2, direct *(float*)&a arg B20R56 inert because the now-unused ar declaration still claims the parameter address, the extra push/pop candidate; same bits passed). */
    // Batch 18 R4: register zero local for every zero
    // test/store (orig xor ebx,ebx; cmp ecx,ebx; cmp
    // al,bl; cmp/mov [m_2d55],ebx; cmp [m_30a7],bl and
    // the EH state stored from ebx; literal zeros left
    // imm compares/stores, +2 bytes).
    // Batch 18 R10: plain zero (orig xor ebx,ebx for
    // every zero test/store, ebx reused for the
    // remainder; register zero plus register t/rem
    // over-pinned the pair, +2 bytes).
    // B18R12: register zero with plain rem.
    // B18R14: plain zero with plain t/rem (orig xor
    // ebx,ebx reused for the remainder; register zero
    // on top of the plain pair over-pinned ebx,
    // +2 bytes).
    union { int i; unsigned char b; } zero = { 0 }; /* R142: plain signed zero union, register dropped (orig 370 obj 372 extra pair, orig xor ebx,ebx zero->remainder; union only register-hinted since R124). Confirm 370; refute inert 372. */ /* R135: signed int view in zero union, unsigned dropped, orig xor ebx,ebx 0x487a7f zero for cmp ecx,ebx/bl compares/EH store, then mov ebx,edx 0x487b4d signed idiv remainder across first Write; unsigned zero since R114/union R124-R125 obj 372 vs orig 370 extra push/pop, signed union view never tried. Confirm 370 pushes ebx/esi+shrink edi only, refute inert 372. */ /* R125: zero union decl-init, separate zero.i assign dropped (orig xor ebx,ebx 0x487a7f, bl compares, ebx zero->remainder, pushes ebx/esi + shrink edi, 370; obj 372 extra push/pop through zero union R124 -- union born uninit plus assign statement, decl-init {0} never on this claimant, cf sv decl-init twins. Single born-zeroed claimant may seat ebx/bl without extra callee-saved home. Same value/uses/order. Confirm: 370 no ebp pair, xor ebx/bl compares; refute: still 372 inert) */ /* B20R124: zero union byte view (orig xor ebx,ebx, bl claimant whole function cmp al,bl/cmp [m_30a7],bl/mov [y],bl, 370; zero only plain dword forms, obj 372 extra push/pop). Confirm 370 bl compares; refute still 372. */ /* B20R114: unsigned zero, register kept (orig xor ebx,ebx 0x487a7f zero->remainder ebx/bl, pushes ebx/esi + shrink-wrapped edi only; obj 372 vs orig 370 extra push/pop through goto-skips R104-R112 and enum t R113 -- zero only ever signed int plain/register/const, unsigned identity never on this claimant. Distinct claimant may seat ebx by live range, dropping the extra pair; equality and remainder byte bits unchanged. Confirm: 370, no ebp pair, ebx zero->remainder; refute: still 372 inert) */ /* B20R100: register zero on current frame, orig xor ebx,ebx 0x487a7f zero->remainder ebx/bl claimant, pushes ebx/esi + shrink-wrapped edi only; register zero last R83 pre zero-merge R93/register-const t R96/y-union R97/&y.b R99, plain zero since R89. Confirm: size 370, no extra push/pop, ebx zero->remainder; refute: still 372. */ /* B20R93: zero merged with remainder below, one ebx claimant zero->rem (orig xor ebx,ebx for cmp/state store, mov ebx,edx remainder after state store, bl byte store, pushes ebx/esi + shrink edi only; obj 372 vs orig 370 extra push/pop -- const zero R92 forced separate rem92 claimant, so zero/rem both needing ebx seated one in ebp. Zero-reuse R73 predates R84 quotient-first/R85 y-array/R86+R88+R91 split guards/R90 const t frame; on this frame merging live ranges is the untried combo, not a qualifier sweep. Confirm: 370, no ebp, state store from ebx before mov ebx,edx; refute: still 372 extra pair) */ /* B20R92: const zero (orig xor ebx,ebx, cmp ecx,ebx m_30cf, cmp al,bl m_2f95/m_30a7 guards, ebx/bl zero home reused whole function, size 370 obj 372 extra push/pop; plain zero R89, register zero R83-era, split guards R88/R91, const t R90 -- const qualifier never on zero itself, read-only claimant distinct from mutable t/rem claimants may seat ebx/bl without the extra callee-saved claim). Confirm: 370, xor ebx,ebx with bl compares, no extra push/pop; refute: inert 372 or const folded to imm compares/stores. Same values/order, mangling unchanged. Coordinator dose, worker 429) */ /* B20R89: plain zero on the R86-R88 frame (obj 372 vs orig 370, extra push/pop; register zero since R83 ran with combined guard, register t, struct y -- all since changed by R85 y-array, R86 early-return guards, R87 plain t, R88 split guard. Plain zero was never paired with this exact claimant set; dropping the hint lets zero-to-remainder seat ebx by live range alone, dropping the extra pair. Same tests/stores/remainder) */ /* R83: register zero on the zero-reuse frame (orig xor ebx,ebx for every cmp/store and the EH-state store, then mov ebx,edx remainder across first Write, edi=t, pushes ebx/esi/edi only; obj 372 vs orig 370 +2 extra push/pop -- register zero was last tried B18R12/B19-era before zero doubled as remainder and ar/sub/f95 claimants were removed; pinning the zero->remainder claimant to ebx may drop the extra ebp pair) */
    /* B20R76: m_30cf used directly, no sub local (orig mov
       ecx,[esi+0x30cf]; xor ebx,ebx; cmp ecx,ebx; fstp
       [m_30a8]; jz; mov eax,dword [a slot]; push eax; call
       0x4884a0 -- the member load itself is the ecx this
       for the call, no second claimant; obj 372 vs orig
       370 +2 extra push/pop pair through every bits/t/store
       dose B20R37-73 and R75 comma-RHS, while the sub local
       from the earliest reconstruction was never removed --
       a named pointer local live across the fstp/call setup
       is the remaining callee-saved claimant candidate;
       CSE keeps one ecx load for test+this, same call/arg.
       Confirm: 370 and ftol reloc at orig offset; refute:
       still 372 or a reload mov ecx,[esi+0x30cf] appears). */
    if ((CSub422 *)zero.i == m_30cf) goto after_call422_87a50; /* R157: operand-order swap on m_30cf zero guard, member-LHS dropped, completing R154-R156 byte-guard swaps (orig mov ecx,[esi+0x30cf] 0x487a79/xor ebx,ebx/cmp ecx,ebx, bl zero compares after; obj 370 exact byte mismatch, this guard member-LHS through all doses). Confirm: 370 byte-match progress, cmp ecx,ebx kept; refute: inert 370 or size moves */ /* B20R107: m_30cf call as goto-skip, positive if dropped (orig cmp ecx,ebx 0x487a81 / fstp [m_30a8] / jz 0x487a98 straight over the 0x4884a0 call, pushes ebx/esi + shrink-wrapped edi only; obj 372 vs orig 370 extra push/pop through m_2d55 goto-skip R104 and subtraction goto-skip R106 -- this first call stayed positive nested-if through all of them. Same test/call/arg/order. Confirm: 370, no ebp pair, jz over call; refute: still 372 inert) */
    m_30cf->Method422_004884A0(*(float *)&a);
    after_call422_87a50:; /* B20R56: bit-copy arg straight from parameter slot, ar alias dead (orig mov ecx,[esi+0x30cf]; xor ebx,ebx; cmp ecx,ebx; fstp [m_30a8]; jz; mov eax,dword [a slot]; push eax; call 0x4884a0 -- a is reloaded as a dword into caller-saved eax, no reference claimant; obj 372 vs orig 370 +2, f95 local B20R55 and unsigned bits B20R54 inert, ar reference predates both and its address claimant is the extra-pair candidate; same bits passed). */
    if (zero.b == m_2f95 || 9u == m_2f95) goto done422_87a50; /* R164: two m_2f95 goto-guards recombined into one || (orig one al load, cmp al,bl/cmp al,9 both jz same exit) */ /* R155: operand-order swap on the m_2f95 zero guard, member-LHS dropped, mirror ==9 swap R154 (orig mov al,[esi+0x2f95] 0x487a98/cmp al,bl 0x487a9e/cmp al,0x9 0x487aa6 -- one al load feeding both compares, bl zero claimant RHS in asm; obj 370 exact byte mismatch, ==9 operands swapped R154 but this zero guard member-LHS since split-guard B20R91/goto-skip R108. Zero-LHS node may reseat al/bl claimant birth against the swapped ==9 compare). Same test/target. Confirm: 370, single mov al load, cmp al,bl then cmp al,9, byte-match progress; refute: inert 370 or cmp form/size moves) */ /* B20R108: m_2f95 zero guard as goto-skip to epilogue label, early return dropped (orig mov al,[esi+0x2f95] 0x487a98, cmp al,bl, jz 0x487ba9 epilogue, pushes ebx/esi + shrink-wrapped edi only; obj 372 vs orig 370 extra push/pop through goto-skips R104/R106/R107 -- this guard stayed return-form through all, its EH-exit claimant candidate for extra pair; bs not yet constructed so goto past tail = same exit. Confirm: 370, no ebp pair, jz epilogue; refute: still 372 inert) */ /* B20R91: split combined m_2f95 guard into two early returns (orig mov al,[esi+0x2f95] at 0x487a98, cmp al,bl, jz 0x487ba9, cmp al,9, jz 0x487ba9 -- two independent exit branches off one al load, no shared guard block; obj 372 vs orig 370 extra push/pop through R88 split of the m_30a7/diff guard, R89 plain zero and R90 const t, while this guard stayed a combined or-claimant since R86 made it an early return and R81 removed the f95 local. Splitting it mirrors R88 on the last combined guard: CSE keeps the single al load across both tests, and removing the merged-block claimant may seat ebx=zero-to-remainder and edi=t with only ebx/esi plus shrink-wrapped edi pushes. Same tests, order and exits. Confirm: 370, pushes ebx/esi + edi at ftol setup; refute: still 372, second al reload, or branch layout changes) */ /* R86: guard form nested && blocks to early returns (orig all four guard exits jump straight to epilogue 0x487ba9, bs ctor only after every guard; nested-scope claimant candidate for extra push/pop 372 vs 370). */ /* R81: no f95 local (orig mov al,[esi+0x2f95]; cmp al,bl; je; cmp al,9 -- CSE of the two member reads with no intervening call gives the single al load; named f95 from B20R55 is a remaining claimant in the +2 extra push/pop frame after ar/sub/bits removal) */
    /* R164: ==9 guard folded into || above */ /* R154: operand-order swap on the ==9 guard, member-LHS dropped (orig mov al,[esi+0x2f95] 0x487a98/cmp al,bl 0x487a9e/cmp al,0x9 0x487aa6 -- one al load feeding both compares, imm as RHS; obj 370 exact through goto-skip R110 and every zero/t/send dose, but this guard's compare operands were never swapped, member always LHS since split-guard B20R91. Constant-LHS node may reseat the al claimant birth against the zero.b compare. Same test/target. Confirm: 370, single mov al load, cmp al,bl then cmp al,9, byte-match progress; refute: inert 370 or cmp form/size moves) */ /* B20R110: m_2f95 ==9 guard as goto-skip to epilogue label, return dropped (orig cmp al,9 0x487aa6 / jz 0x487ba9 epilogue, same target as the zero guard's jz, pushes ebx/esi + shrink-wrapped edi only; obj 372 vs orig 370 extra push/pop through goto-skips R104/R106/R107/R108 and remainder comma R109 -- R108 converted only the zero guard, this second guard on the same al load stayed return-form through all, its EH-exit claimant candidate for the extra pair; bs not yet constructed so goto past tail = same exit, mirroring R108. Confirm: 370, no ebp pair, both m_2f95 jz to epilogue; refute: still 372 inert) */
        if ((int)zero.i == m_2d55) goto after422_87a50; /* R158: operand-order swap on m_2d55 zero guard, member-LHS dropped, completing R154-R157 guard swaps (orig cmp dword ptr [esi+0x2d55],ebx 0x487aae/jz 0x487ac3, ebx zero claimant; obj 370 exact byte mismatch, this guard member-LHS through all doses). Confirm: 370 byte-match progress, cmp [m_2d55],ebx kept; refute: inert 370 or size moves; same test/order */ /* B20R104: m_2d55 block as goto-skip, positive nested if dropped (orig cmp [esi+0x2d55],ebx 0x487aae / jz 0x487ac3 straight over call+store, pushes ebx/esi + shrink-wrapped edi only; obj 372 vs orig 370 extra push/pop through split guards R88/R91, register zero R100, inner scope R101, y/bs pair R102, div/mod comma R103 -- this block stayed a positive nested-if claimant through all of them. Confirm: 370, no ebp pair, jz over the 0x4868a0 call; refute: still 372 inert) */
        Method422_004868A0();
        m_2d55 = zero.i;
    after422_87a50:;
        if (zero.b == m_30a7) goto done422_87a50; /* R156: operand-order swap on the m_30a7 zero guard, member-LHS dropped, completing R154/R155 m_2f95 swaps (orig cmp byte ptr [esi+0x30a7],bl 0x487ac3/jz 0x487ba9 epilogue, bl zero claimant RHS in asm; obj 370 exact byte mismatch, this guard member-LHS since split-guard B20R88/goto-skip B20R111, zero.b-LHS form never on it. Zero-LHS node may reseat the bl claimant birth against the m_2d55 store above). Same test/target, equality symmetric. Confirm: 370, cmp byte [esi+0x30a7],bl kept, byte-match progress; refute: inert 370 or cmp form/size moves */ /* B20R111: m_30a7 zero guard as goto-skip to epilogue label, return dropped (orig cmp byte [esi+0x30a7],bl 0x487ac3 / jz 0x487ba9 epilogue, same target as m_2f95 guards, pushes ebx/esi + shrink-wrapped edi only; obj 372 vs orig 370 extra push/pop through goto-skips R104/R106/R107/R108/R110 -- this guard stayed return-form through all, bs/pair not yet constructed so goto past tail scope = same exit. Confirm: 370, no ebp pair, jz epilogue; refute: still 372 inert) */ /* B20R88: split combined m_30a7/diff guard into two early returns (orig cmp byte [esi+0x30a7],bl/jz epilogue, then fld/fsub/fcomp/fnstsw/test ah,1/jnz epilogue -- two independent exit branches, no shared guard block; obj 372 vs 370 +2 push/pop through R83-R87 while third guard stayed combined || claimant since B18; splitting removes merged-block claimant, ebx=zero->remainder/edi=t seat with only ebx/esi/edi pushes. Confirm: 370, pushes ebx/esi + shrink-wrapped edi; refute: still 372 or branch layout changes) */
        if (!(m_30a8 - g422_004FC414 >= g422_004BEF84)) goto done422_87a50; /* B20R112: diff guard as goto-skip to epilogue label, return dropped (orig fld/fsub/fcomp 0x487adb, test ah,1, jnz 0x487ba9 epilogue, same target as m_2f95/m_30a7 guards, pushes ebx/esi + shrink-wrapped edi only; obj 372 vs orig 370 extra push/pop through goto-skips R104/R106/R107/R108/R110/R111 -- this guard stayed return-form through all, its EH-exit claimant candidate for the extra pair; bs/pair not yet constructed so goto past tail scope = same exit, mirroring R111. Confirm: 370, no ebp pair, jnz epilogue; refute: still 372 inert) */
            if (!(m_30a8 >= g422_004BEF80)) goto after_sub422_87a50; /* B20R106: subtraction block as goto-skip, positive if dropped (orig fld/fcomp 0x487aec, test ah,1, jnz 0x487b11 over fld/fsub/fstp [m_30a8], pushes ebx/esi+edi only, no ebp; obj 372 vs orig 370 extra push/pop through split guards, register zero R100, inner scope R101, div/mod comma R103/R105, m_2d55 goto-skip R104 -- this block stayed positive nested-if through all, its join candidate home for extra callee-saved pair. Inverted jnz transcribes orig CFG, mirroring R104. Same test/subtraction/order. Confirm: 370, no ebp pair, jnz over fsub; refute: still 372 or layout changes) */
            m_30a8 = m_30a8 + -g422_004BEF80; /* B20R162: expanded subtraction assign, compound -= dropped (orig fld [esi+0x30a8]/fcomp 0x487aec/test ah,1/jnz 0x487b11 over fld/fsub [0x4bef80] 0x487b05/fstp [esi+0x30a8], xor ebx,ebx zero claimant, ebx remainder 0x487b4d; obj 370 exact byte mismatch, compound form on this store through every dose, expanded only on the a+m_30a8 accumulation R159). Confirm: 370, fld/fsub/fstp kept, byte progress; refute: inert 370 or size moves; same value/order */
        after_sub422_87a50:;
            // Round 4: global assignment inside the conversion
            // (mov ecx,[m_30a8]; fld; push; mov [g],ecx; _ftol);
            // CByte struct write temp (low slot byte).
            // Batch 17: assignment inside the conversion --
            // original fld m_30a8; push edi; mov [g],ecx; ftol.
            // Batch 17 R2: comma form (original fld m_30a8;
            // push; mov [g],ecx; _ftol).
            // Batch 17 R3: conversion of the assignment expression
            // (orig fld m_30a8; push edi; mov [g],ecx; _ftol).
            // Batch 17 R4: plain two statements (orig mov
            // ecx,[m_30a8]; fld m_30a8; push edi; mov [g],ecx;
            // _ftol -- scheduler interleaves the global store;
            // assignment-expression forms loaded fld [g]).
            // Batch 17 R5: global store first, conversion
            // second (orig mov ecx,[m_30a8]; fld m_30a8;
            // push edi; mov [g],ecx; _ftol).
            // Batch 17 R6: conversion first, global store
            // second (orig mov ecx,[m_30a8]; fld m_30a8; push
            // edi; mov [g],ecx; _ftol -- scheduler sinks the
            // store into the ftol setup; store-first emitted
            // mov [g],ecx before the fld).
            // Batch 17 R7: comma form inside the cast
            // (orig mov ecx,[m_30a8]; fld m_30a8; push edi;
            // mov [g],ecx; _ftol -- conversion-first sank
            // the global store after the ftol call).
            // Batch 17 R8: through a float reference (orig
            // mov ecx,[m_30a8]; fld m_30a8; push edi; mov
            // [g],ecx; _ftol -- the aliasing reference
            // forces the conversion fld ahead of the
            // global store; direct member forms all
            // scheduled the store before the fld or sank
            // it behind the call).
            // Batch 17 R9: volatile conversion read first,
            // volatile global store second (orig mov
            // ecx,[m_30a8]; fld m_30a8; push edi; mov
            // [g],ecx; _ftol; R8 reference form scheduled
            // the store before the fld, R6 plain
            // conversion-first sank the store past the
            // call -- volatile accesses keep their order
            // around the ftol setup).
            // Batch 18 R2: bit copy inside the conversion
            // comma (orig mov ecx,[m_30a8]; fld m_30a8;
            // push edi; mov [g],ecx; _ftol; the separate
            // bits local scheduled the global store ahead
            // of the push).
            // Batch 18 R3: register t (orig push edi
            // before the global store, edi=t across the
            // bs ctor and both writes, ebx=remainder;
            // plain t spilled around the ctor, +2 bytes).
            // B19R6: bits declared/loaded before t
            // below (orig ecx=bits, edi=t, ebx=zero/
            // rem, global store before the ftol call;
            // t-first took ebp with an extra push/pop
            // and bits took edi, +2 bytes).
            // B19R7: rem/y declared before bits/t
            // (orig frame slots rem/y below bs, edi=t,
            // ebx=zero/rem; rem/y declared after t
            // rotated the slots, +2 inert R5/R6).
            /* B20R73: no rem local at all, zero itself reassigned the remainder below (orig xor ebx,ebx zero for cmp/EH-state store, then mov ebx,edx remainder across first Write, edi=t, no ebp push/pop; obj 372 vs orig 370 +2 extra push/pop pair, rem-as-reference-alias-of-zero B20R72 inert -- the alias still materializes zero's address as a separate claimant; writing t%60 straight into zero is one ebx claimant reused zero->remainder with no second name, dropping the extra pair; zero has no source use after the remainder assignment, EH state store must issue from ebx before the overwrite). */
            // B19R9: volatile global store straight
            // from the member, before t (orig mov ecx,
            // [m_30a8]; fld; push edi; mov [g],ecx;
            // ftol, edi=t; R8 bits local live across
            // ftol took edi, t fell to ebp with an
            // extra push/pop, +2 bytes).
            // B19R10: register bits, volatile global
            // store after the t conversion below
            // (orig mov ecx,[m_30a8]; fld; push edi;
            // mov [g],ecx; ftol; R9 store-before-t
            // emitted mov [g],ecx before the fld at
            // +0xc7, same size).
            // B19R11: plain bits, global store before
            // the t conversion (orig mov ecx,[m_30a8];
            // fld; push edi; mov [g],ecx; ftol, edi=t;
            // R10 register bits + store after t kept
            // bits in edi across ftol/ctor, t in ebp
            // with extra push/pop, +2 bytes).
            // B19R14: bits as a float local (orig mov
            // ecx,[m_30a8]; fld; push edi; mov [g],
            // ecx; ftol; R12 int bits stored after t
            // emitted mov [g],ecx before the fld --
            // float type may keep the bit copy in ecx
            // and sink the store past the push).
            // B20R10: plain global store after t below (orig mov ecx,[m_30a8]; fld; push edi; mov [g],ecx; ftol; store-before-t emitted mov [g],ecx before fld at +0xc7, same size)
            // B18R13: plain t (orig edi=t across the bs
            // ctor/writes, ebx=zero reused for remainder;
            // register t plus register zero over-pinned
            // the pair, +2 bytes).
            // B19R1: register t with plain zero/rem
            // (orig edi=t across bs ctor/writes, ebx=
            // zero reused for remainder; plain t
            // spilled around the ctor, +2 bytes).
            // B19R2: plain t, register rem below (orig
            // edi=t saved inside the branch, ebx=zero
            // reused for remainder; register t pushed
            // edi in the prologue, +2 bytes).
            // B19R8: register t on the R7 rem/y-first
            // frame (orig edi=t, ecx=bits, push edi
            // only; plain t took ebp with extra
            // push/pop and bits took edi, +2).
            /* B20R14: bits as int/float union loaded through
               its float view (orig mov ecx,[m_30a8]; fld m_30a8;
               push edi; mov [g],ecx; ftol; obj 372 vs orig 370 --
               plain/register/float bits, volatile store and the
               B20R12 struct bits all emitted fld first and sank
               the global store past push/ftol; a union alias load
               is a different type class that may pin the bit copy
               in caller-saved ecx across the fld/push). */
            /* B20R31: plain float global store before t conversion
               (orig mov ecx,[m_30a8]; fld m_30a8; push edi;
               mov [g],ecx; ftol -- a float-to-float assignment is
               the ecx bit copy, and the scheduler sinks its store
               past the fld/push-edi of the following conversion;
               bits-reference form emitted fld first at +0xc1). */
            /* B20R32: conversion through a local inline
               functor taking m_30a8 by reference (orig mov
               ecx,[m_30a8]; fld m_30a8; push edi; mov
               [g],ecx; ftol -- plain g=m then t=(int)m
               emitted mov [g],ecx before the fld at +0xc7;
               inside the inlined body the fld of the
               reference parameter is the first use, so the
               bit-copy store sinks past fld/push-edi but
               stays before the ftol call). */
            /* R33W17: bits loaded first, global store
               through a pointer alias after the conversion
               (orig mov ecx,[m_30a8]; fld m_30a8; push edi;
               mov [g],ecx; ftol -- direct/functor store
               forms hoisted mov [g],ecx before the fld at
               +0xc7; a pointer store may alias m_30a8, so
               the fld read must precede it, while bits in
               caller-saved ecx forces the store ahead of
               the ftol call). */
            /* R34W13: direct global store, no gp pointer
               (obj 372 vs orig 370 -- materializing gp
               cost the +2; plain bits in ecx stored
               after the conversion must land before the
               ftol call, past fld/push edi). */
            /* B20R40: t declared as initializer after the
               int-view global store below (orig mov ecx,[m_30a8];
               fld m_30a8; push edi; mov [g],ecx; call ftol --
               obj same size, mov [g],ecx hoisted before the fld
               at +0xc7; declaring register t before the store
               made the store a standalone statement the scheduler
               issued first, while t's declaration-init ties the
               edi save to the conversion, sinking the ecx bit-copy
               store past fld/push-edi but ahead of the ftol call) */
            /* B20R37: comma float global store, no bits local (orig mov ecx,[m_30a8]; fld m_30a8; push edi; mov [g],ecx; call ftol; obj 372 vs orig 370 -- the bits local is an extra claimant whose load/store pair costs the +2; a float-to-float store in the comma's second operand is the same ecx bit copy with no named local, and the sequence point keeps it after the fld/push-edi setup yet before the ftol call) */
            /* B20R38: volatile int bits load before the conversion, int-view global store after it (orig mov ecx,[m_30a8]; fld m_30a8; push edi; mov [g],ecx; call ftol; obj fld/push/call first at +0xc1, same size -- comma float store sank past ftol; a volatile load cannot sink past the fld, and bits in caller-saved ecx must store before the ftol call, past fld/push edi) */
            /* B20R39: int-view global store issued before the
               conversion, no bits local (orig mov ecx,[m_30a8];
               fld m_30a8; push edi; mov [g],ecx; call ftol --
               obj 372 vs orig 370, ftol reloc at +0xd0; the
               volatile bits local is live across the ftol call
               in source order, forcing a callee-saved/spill
               claimant for the +2, while float/volatile stores
               before t hoisted mov [g],ecx ahead of the fld.
               An int-view store vs the float fld load are
               different type classes, so the scheduler can sink
               the store past fld/push-edi yet must keep it
               ahead of the ftol call, with the bit copy in
               caller-saved ecx and no named claimant) */
            /* B20R41: int-view global store after the t
               conversion, no bits local (orig mov ecx,[m_30a8];
               fld m_30a8; push edi; mov [g],ecx; call ftol;
               obj same size, mov [g],ecx hoisted before the fld
               at +0xc7 -- every store-before-conversion form
               issued the store first; _ftol is a pure helper, so
               a store written after the conversion can be
               hoisted into the ftol setup past fld/push-edi,
               with the bit copy in caller-saved ecx forcing it
               ahead of the call) */
            /* B20R43: struct-wrapped bits assigned in the
               comma ahead of the conversion, plain int-view
               global store after it (orig mov ecx,[m_30a8];
               fld m_30a8; push edi; mov [g],ecx; call ftol;
               obj fld first at +0xc1 -- R42 volatile store
               after t still let fld/push/call issue first;
               the comma sequence point forces the bits load
               ahead of the fld, struct home keeps bits a
               caller-saved ecx claimant whose store must
               land past push edi, before the ftol call) */
            /* B20R44: float-struct bits + plain t (orig mov ecx,[m_30a8]; fld; push edi; mov [g],ecx; ftol; obj 372 vs 370, R43 int-struct comma bits+register t inert) */
            /* B20R45: int-view global store from float-struct
               bits (orig mov ecx,[m_30a8]; fld m_30a8; push edi;
               mov [g],ecx; ftol; obj same size, fld first at
               +0xc1 and a second fld at +0xc8 -- R44 float store
               let compiler do fld/fstp for g; int-view store
               forces gp ecx bit copy, which must issue before
               ftol call and hoists ahead of fld/push edi) */
            /* B20R53: no bits local, int-view global store before register t conversion (orig mov ecx,[m_30a8]; fld m_30a8; push edi; mov [g],ecx; call ftol, edi=t; obj 378 vs orig 370 +8, float-struct bits B20R45 added a slot claimant with fld/fstp traffic -- direct int-view store is the orig ecx bit copy with no named local, and register t declared in the conversion seats edi with push edi in the ftol setup; same bits/value). */
            /* R80: dead bits local removed (R78/R79 struct copy sole ecx pair) */ /* R75W76: bits loaded first, global store RHS comma (t conversion, bits) (orig mov ecx,[m_30a8]; fld; push edi; mov [g],ecx; call ftol, edi=t; size matched, mov [g],ecx hoisted before fld at +0xc7 -- comma in store RHS makes conversion setup precede bits store, bits in caller-saved ecx forces store ahead of ftol call, past fld/push edi; same bits/value). */
            long t /* R152: plain long t, const dropped (orig push edi shrink-wrapped 0x487b1d/mov edi,eax 0x487b2d/signed idiv 0x487b3c/mov ebx,edx remainder 0x487b4d; obj 370 exact byte mismatch, long t R150 + long cast R151 but const on t since R90 through every form -- plain-long claimant never. Confirm: 370 byte-match progress at ftol/edi/idiv; refute: inert 370 or size moves) */ /* B20R150: long t const/plain kept (orig mov edi,eax 0x487b2d ftol signed idiv 0x487b3c quotient byte mov ebx,edx remainder 0x487b4d; obj 370 exact t int every form R87-R141 long same 32-bit signed never dosed). Confirm 370 edi=t/idiv progress; refute inert/size moves. */ /* R141: plain const t, register hint dropped (orig edi=t shrink-wrapped push 0x487b1d/mov edi,eax 0x487b2d, pushes ebx/esi only; obj 372 vs orig 370 extra push/pop, plain-const combo never, register+const since R139. Confirm 370 no extra pair; refute inert 372) */ ((long)(*(CByte422 *)&g422_004FC414 = *(CByte422 *)&m_30a8, m_30a8)); /* B20R161: direct-init t, copy-init dropped (orig mov ecx,[esi+0x30a8] 0x487b11/fld 0x487b17/push edi 0x487b1d/mov [0x4fc414],ecx 0x487b1e/ftol 0x487b24/mov edi,eax 0x487b2d/signed idiv 0x487b3c/mov ebx,edx remainder 0x487b4d; obj 370 exact byte mismatch, t long R150/long cast R151/plain R152/divisor 60L R160 but copy-init birth in every t form. Born-direct edi claimant may reseat ftol setup ordering. Confirm: 370, ecx bit copy before fld, push edi before global store, edi=t, one idiv, byte progress; refute: inert 370 or size moves; same value/order) */ /* B20R151: long cast on t conversion, int cast dropped, mirroring long t R150 (orig fld m_30a8/call ftol 0x487b24/mov edi,eax 0x487b2d, signed idiv 0x487b3c, mov ebx,edx remainder 0x487b4d; obj 370 exact byte mismatch, t became long R150 but conversion cast stayed (int) through every t form -- cast-width claimant now mismatched with declared type may reseat edi=t/idiv seating. Same 32-bit signed value. Confirm: 370 with byte-match progress at ftol/edi/idiv; refute: inert 370 or size moves) */ /* R139: plain int t, enum claimant R113 dropped (orig ftol eax -> mov edi,eax 0x487b2d, edi=t across bs ctor to idiv 0x487b3c, pushes ebx/esi + shrink edi only; obj 372 vs orig 370 extra push/pop through signed zero R135/compound m_30a8 R136/id claimant R137-138 -- plain int t last stood pre-R113, before quotient-sink R118/&y R123/direct send R127/plain y R134, and the artificial enum identity is a distinct claimant that may claim the extra callee-saved home. Same value/idiv/uses. Confirm: 370, edi pushed only at ftol setup, one idiv; refute: inert 372 or t spills) */ /* B20R113: enum-typed t, register+const kept (orig push edi shrink-wrapped 0x487b1d, edi=t across bs ctor to idiv 0x487b3c, ebx=zero->remainder, pushes ebx/esi only; obj 372 vs orig 370 extra push/pop through goto-skips R104-R112 -- t only ever int plain/const/register R87/R90/R96, enum identity never on this claimant. Distinct read-only claimant may seat shrink-wrapped edi by live range, dropping extra pair; t%60/t/60 promote to int, same idiv/values. Confirm: 370, edi pushed only at ftol setup, one idiv; refute: still 372 inert or t spills/homes) */ /* B20R96: register const t (orig push ebx/push esi prologue only 0x487a6f/0x487a70, push edi shrink-wrapped at 0x487b1d in ftol setup, edi=t across bs ctor to idiv, pop edi 0x487ba8 after bs dtor, ebx=zero->remainder, no ebp; obj 372 vs orig 370 extra push/pop through R95 &y[0] Writes. Const t R90 alone and register t alone (last on pre-const, pre-zero-merge, pre-y-array, pre-&y[0] frames) each inert -- the register hint plus read-only claimant together is untried and may seat t in shrink-wrapped edi by live range, dropping the extra callee-saved pair. Frame/EH unchanged: bs/y slots and EH state store from ebx before remainder overwrite untouched. Same value/idiv/uses. Confirm: 370, pushes ebx/esi + edi at ftol setup only; refute: 372 inert or t spills around bs ctor) */ /* B20R90: const t (orig push edi shrink-wrapped at 0x487b1d in the ftol setup, edi=t across bs ctor and both Writes, pop edi after bs dtor at 0x487ba8, prologue pushes ebx/esi only, t never stored after ftol; obj 372 vs orig 370 extra push/pop through R88 and R89 plain zero did not flip it. Plain t and register t were both tried repeatedly in many claimant sets, const claimant never: t is read-only after the conversion, so const may seat it in shrink-wrapped edi by live range alone and drop the extra callee-saved pair. Same value, idiv and uses. Confirm: 370 with edi pushed only at ftol setup; refute: still 372 or t spills around bs ctor) */ /* B20R87: plain t, register zero kept (orig push ebx/push esi prologue only, push edi shrink-wrapped at 0x487b1d before ftol, edi=t across bs ctor/both Writes, ebx=zero->remainder, pop edi after bs dtor at 0x487ba8 -- no ebp anywhere; obj 372 vs orig 370 +2 extra push/pop. Register zero + register t is the exact pairing B18 flagged as over-pinned (+2), and it is the current pairing since R83 register zero; plain t was only ever paired with plain zero + register rem (B19R2) or with a live bits claimant (B20R44), never with register zero on the no-ar/no-sub/no-f95/no-bits, y-array (R85), early-return-guard (R86), quotient-first (R84) frame. Dropping the hint lets the allocator seat t in shrink-wrapped edi by live range alone, dropping the extra pair; same value/idiv/uses. Confirm: 370, pushes ebx/esi + edi at ftol setup only; refute: still 372 or t spills around bs ctor) */ /* R77W61: t decl-init, bits store after it (orig mov ecx,[m_30a8]; fld m_30a8; push edi; mov [g],ecx; call ftol, edi=t; R75 comma-RHS still hoisted mov [g],ecx before fld -- bits preloaded in caller-saved ecx cannot sink past the ftol call, so a plain store written after the conversion should land in the ftol setup past fld/push edi; store-after-t was only tried pre-f95/no-ar/no-sub/zero-reuse frame; same bits/value) */
            /* R132 duplicate store removed; R79: direct 4-byte struct copy after t conversion, replacing R78 memcpy (orig mov ecx,[m_30a8]; fld m_30a8; push edi; mov [g],ecx; call ftol -- memcpy intrinsic and every named-bits form hoisted mov [g],ecx ahead of the fld or sank it past ftol; a struct-copy claimant loads ecx before the fld and stores past push edi, ahead of the ftol call; same bits/value) */ /* R78: intrinsic 4-byte copy after t conversion, bits local now dead (orig mov ecx,[m_30a8]; fld m_30a8; push edi; mov [g],ecx; call ftol -- every named-bits form keeps hoisting mov [g],ecx ahead of the fld or sinking it past ftol; the memcpy intrinsic is a split ecx load/store pair with no named claimant, so the load can issue before the fld while the store sinks past push edi, ahead of the ftol call; same bits/value) */
            // B19R12: plain bits stored after the t
            // conversion (orig mov ecx,[m_30a8]; fld;
            // push edi; mov [g],ecx; ftol; R11 store-
            // before-t emitted mov [g],ecx before the
            // fld at +0xc7, R10 register bits + store-
            // after kept bits in edi, +2 -- plain bits
            // in caller-saved ecx must store before
            // the ftol call, after the push).
            // Batch 18 R9: y declared before bs (orig bs
            // slot below y slot with the EH state store
            // from the zero register before the first
            // Write; bs-first sat y in the low slot and
            // lengthened the lea offsets, +2 bytes).
            // B19R3: plain rem declared before y/bs,
            // assigned after the ctor below (orig
            // ebx=zero reused for the remainder after
            // the EH state store, edi=t; register rem
            // took ebp, plain rem declared after bs
            // spilled, both +2 bytes).
            { /* B20R101: y/bs/writes/send in inner scope block, t/zero outside (orig push ebx/esi prologue, push edi shrink-wrapped at ftol setup 0x487b1d, bs ctor after ftol, dtor after send, pop edi 0x487ba8, no ebp; obj 372 vs orig 370 extra push/pop through every claimant/qualifier dose -- temp lifetime/scope never dosed here, bounding y/bs address claimants to the tail block may seat edi=t/ebx=zero-to-remainder with no extra callee-saved pair, bs dtor still right after send. Confirm: 370, pushes ebx/esi + edi at ftol only; refute: still 372 or dtor/state moves) */
            CBit422 bs; CByte422 y; /* R149: named CByte422 y, anonymous struct dropped (orig lea edx,[y]/mov [y],al 0x487b4f-54, lea eax,[y]/mov [y],bl 0x487b61-6a, y slot-only; CByte422 is sibling units' byte-temp type, anonymous struct since R126/R134, named type never here). Confirm: 370 byte-match progress; refute: inert 370) */ /* R134: plain struct y, register hint dropped (orig y slot-only, lea edx/eax,[y] recomputed per Write, pushes ebx/esi+shrink edi, obj 372 vs 370 extra pair; register y since R121 union thru R126 struct/R128 bs-first, plain struct never. Address-taken y needs no register claimant. Confirm 370 no ebp pair; refute inert 372) */ /* B20R126: y as byte struct, union dissolved (orig y byte slot 4 below bs, lea edx/eax,[y] recomputed per Write, mov [y],al/bl; obj 372 vs orig 370 extra push/pop through zero decl-init R125 -- y union since R97, struct byte-slot claimant never on this frame. Same slot size/stores/address. Confirm: 370, pushes ebx/esi + shrink edi only; refute: 372 inert) */ /* R121: register y union (372 vs 370 extra push/pop; y plain/pair only, register hint never). Confirm 370 no ebp y lea orig; refute 372 inert) */ /* R117: y and bs as separate locals again, pair dissolved (orig y slot below bs, lea ecx,[bs] ctor 0x487b29, lea edx,[y] recomputed each Write, pushes ebx/esi + shrink-wrapped edi only; obj 372 vs orig 370 extra push/pop through pair R102 and goto-skips/net R104-R116 -- separate y/bs only pre-pair/pre-goto/pre-net frame, pair address claimant may be the extra callee-saved home on current frame. Confirm: 370, no ebp pair, y/bs lea offsets orig; refute: still 372 or slots swap) */ /* B20R102: y+bs as one struct-pair object, y member first (orig y slot 4 bytes immediately below bs, lea ecx,[bs] ctor 0x487b29, lea edx,[y] recomputed each Write, EH state stored from ebx between first Write pushes, bs dtor after send, pushes ebx/esi + shrink-wrapped edi only, no ebp; obj 372 vs orig 370 extra push/pop through every claimant/qualifier/scope dose incl. R101 inner scope, R97 union y, R95/R99 &y.b -- y and bs have always been two separate frame objects with two address claimants. One pair object is a construction/geometry lever (cf. Packet_ClientJoin pair R101 moving size): single frame claimant, member offsets y+0/bs+4 fixed by layout, bs ctor/dtor/EH state at the same points. Same values/writes/send. Confirm: 370, no extra push/pop, y/bs lea offsets as orig; refute: still 372, pair slots swap, or EH state store moves) */ /* B20R128: bs declared before y (orig y slot below bs, lea y recomputed, pushes ebx/esi+shrink edi, obj 372 vs 370 extra pair; y-before-bs every dose. Confirm 370 no ebp pair; refute inert 372) */
            // Batch 18 R5: remainder named before the
            // quotient write (orig one idiv, ebx=edx
            // remainder kept across the first Write,
            // EH state stored from the zero register
            // before it; two inline t/60, t%60
            // expressions spilled the remainder,
            // 372 vs 370).
            // Batch 18 R6: quotient local declared
            // before the plain remainder (orig one
            // idiv, eax=quotient byte stored, edx
            // remainder to ebx across the first Write;
            // register rem declared first took the
            // quotient's register, +2 bytes).
            // Batch 18 R7: remainder local only, quotient
            // stored straight from the idiv (orig eax=
            // quotient byte stored, edx remainder to
            // ebx across the first Write; the quot
            // local kept a second copy, +2 bytes).
            // Batch 18 R8: register rem (orig ebx=
            // remainder across the first Write, the
            // zero register reused; plain rem spilled
            // around the Write, +2 bytes).
            // Batch 18 R11: plain rem with plain zero
            // (orig ebx=zero reused for the remainder;
            // register rem plus plain zero over-pinned
            // the pair, +2 bytes).
            /* B20R103: quotient+remainder bound in one
               comma expression, remainder assignment
               removed below (orig one idiv 0x487b3c,
               push 1, EH state store from ebx, push 8,
               lea ecx,[bs], mov ebx,edx remainder,
               lea edx,[y], push edx, mov [y],al quotient
               -- al/ebx are the two halves of the single
               idiv result; obj 372 vs orig 370 extra
               push/pop through R102 y/bs pair. Quotient-
               first separate statements R84 and remainder-
               first before it both leave two independent
               div/mod claimants; one comma node makes
               t/60 and t%60 a single scheduling unit so
               the pair seats al=quotient/ebx=remainder
               with no extra callee-saved home. Same
               values/order of stores. Confirm: 370,
               pushes ebx/esi + shrink-wrapped edi only,
               one idiv; refute: still 372 or two idivs) */
            /* R143: remainder assign sunk into first Write arg comma below, standalone statement dropped (orig idiv 0x487b3c, push 1/EH store/push 8/lea ecx,[bs], mov ebx,edx 0x487b4d only then, lea edx,[y]/push/mov [y],al; obj 372 vs orig 370 extra push/pop, remainder standalone since R118 quotient-sink, pre-Write comma R103/R105 dissolved -- remainder born inside Write arg setup never tried. Confirm: 370, pushes ebx/esi + shrink-wrapped edi only, one idiv, mov ebx,edx after lea bs; refute: still 372 inert or two idivs) */ /* B20R118: quotient byte store sunk into first Write comma below, remainder-first comma R105 dissolved (orig one idiv 0x487b3c, push 1/8, lea edx,[y], push edx, mov [y],al quotient store after lea/push, ebx=remainder; obj 372 vs orig 370 extra push/pop through y/bs separate R117 -- second Write store comma-sunk R109, first never). Same idiv/values/order of writes. Confirm: mov [y],al after lea/push, 370; refute: store hoists or 372) */ /* B20R105: remainder-first comma operand order, comma binding R103 + pair R102 kept (orig one idiv 0x487b3c, push 1, EH state store from ebx, push 8, lea ecx,[bs], mov ebx,edx remainder, lea edx,[y], push edx, mov [y],al quotient -- remainder claimant seats ebx before quotient byte store issues; obj 372 vs orig 370 extra push/pop through goto-skip R104. Quotient-first comma R103 still leaves quotient store as first scheduling unit claiming a callee-saved home; remainder-first inside the single comma node (remainder-first as separate statements was pre-comma frame) should seat edx->ebx with al quotient transient, no extra pair. Same values/order of Writes. Confirm: 370, pushes ebx/esi + shrink-wrapped edi only, one idiv; refute: still 372 or two idivs) */ /* B20R102: pair member, see decl */ /* R84: quotient byte store before remainder assignment (orig one idiv, al=quotient stored to y after the Write pushes, mov ebx,edx remainder across first Write, edi=t, pushes ebx/esi/edi only; obj 372 vs orig 370 +2 extra push/pop through R82 y-move/R83 register-zero -- remainder-first statement order on the zero-reuse frame may claim ebp for the remainder while quotient is formed; quotient-first lets edx seat straight into ebx) */
            /* B20R103: remainder assigned in comma above */
            bs.Write422((zero.i = t % 60L, *(unsigned char *)&y = (unsigned char)(t / 60L) /* B20R160: long divisor literal 60L both div/mod, int literal dropped (orig mov ecx,0x3c/idiv ecx 0x487b37-3c, quotient al/remainder ebx; obj 370 exact byte mismatch, t long R150 + long cast R151 + plain t R152 but divisor int through every form -- conversion node on divisor claimant never removed. Same quotient/remainder/order. Confirm: 370 byte progress at idiv; refute: inert 370) */, (char *)&y), 8, 1); /* R147: quotient byte store via slot-address view, member y.b dropped, mirror remainder int-view R146 (orig lea edx,[y]/push edx/mov [y],al 0x487b4f-54, obj 370 exact byte mismatch; quotient store member-form through all doses). Confirm 370 mov [y],al; refute inert) */ /* R143: see remainder sink above */ /* B20R123: union-object address &y both Writes, member-address &y.b dropped (orig lea edx,[y] 0x487b4f / lea eax,[y] 0x487b61 recomputed per Write, mov [y],al/bl stores, pushes ebx/esi + shrink-wrapped edi only; obj 372 vs orig 370 extra push/pop through register y R121 and ref-return send R122 -- &y.b member-address form stood since R99, object-address &y never dosed on union-y frame. Distinct address claimant may stop &y caching in the extra callee-saved home. Same bytes/order. Confirm: 370, no ebp pair, lea y recomputed both Writes; refute: still 372 inert) */ /* B20R118: see quotient sink above */ /* B20R95: element-address form both Writes (orig lea edx,[y] recomputed each Write, pushes ebx/esi + shrink-wrapped edi only; obj 372 vs orig 370 extra push/pop -- array-decay (char*)y address claimant live across first Write to second, candidate extra callee-saved home, &y[0] recomputed from frame slot each time as orig lea; same pointer/bytes. Confirm 370 no extra push/pop; refute 372 inert) */
            bs.Write422((*(unsigned char *)&y = (unsigned char)zero.i, (char *)&y), 8, 1); /* R148: remainder byte store via slot-address view, member y.b dropped, completing R147 quotient slot-view on both Writes (orig lea eax,[y]/push eax/lea ecx,[bs]/mov [y],bl 0x487b61-6a, obj 370 exact byte mismatch; remainder store member-form through all doses, quotient slot-view R147 alone). Confirm 370 mov [y],bl after lea ecx; refute inert/size moves */ /* R146: remainder byte store via int-view truncation, byte-view zero.b dropped (orig mov ebx,edx remainder 0x487b4d, mov [y],bl 0x487b6a single full-width ebx claimant; obj 370 exact byte mismatch since R144). Confirm 370 mov [y],bl; refute inert/size moves */ /* B20R123: see &y above */ /* B20R109: remainder byte store sunk into second Write first-arg comma (orig push 1/8, lea eax,[y], push, lea ecx,[bs], mov [y],bl; obj 372 vs 370 through goto-skips R104-R108). Confirm 370 store after lea ecx no ebp pair; refute still 372. */ /* B20R99: element-address second Write symmetric first. Confirm 370 no extra push/pop; refute 372 inert. */
            /* B20R127: Net422a ref-helper dissolved, direct global send below (orig mov ecx,[g] 0x487b83 transient receiver, pushes ebx/esi + shrink edi only; helper R122 thru R126 obj 372 vs 370 extra push/pop, direct global only pre-R115 older frame. Confirm: 370 no ebp pair; refute: inert 372) */ /* R122: send receiver via ref-return helper, net422 dissolved (obj 372 vs orig 370 extra push/pop through register y R121 -- named receiver plain/register x const/mutable all tried R115-R120, direct global pre-R115; ref-return helper never in this unit, transplant of 0x485670 R116. No value claimant born; [g] load produced at use site as orig mov ecx,[g] 0x487b83 transient. Confirm: 370, no ebp pair; refute: 372 inert) */ /* B20R120: register mutable net422 (orig ecx transient receiver, ebx/esi+shrink edi pushes; 372 vs orig 370 extra push/pop through plain mutable R119 -- register only with const R115. Confirm: 370; refute: 372) */ /* R119: plain mutable net422, const dropped (orig pushes ebx/esi plus shrink-wrapped edi only, mov ecx,[g] transient receiver; obj 372 vs orig 370 extra push/pop through plain const net422 R116 and quotient sink R118 -- named receiver only ever const, mutable plain never. Mutable claimant may stay transient ecx without callee-saved home. Same pointer/args/order. Confirm: 370 no extra push/pop; refute: still 372) */ /* B20R116: plain const net422, register hint dropped (orig pushes ebx/esi plus shrink-wrapped edi only, mov ecx,[g] 0x487b83 transient receiver after xor ecx/mov cx id; obj 372 vs orig 370 extra push/pop through register+const named receiver R115 -- the named receiver was born with register+const together, plain const never tried, and a register claimant born at the send may be the extra callee-saved home. Plain const should keep net422 a transient ecx claimant. Same pointer/args/order. Confirm: 370, pushes ebx/esi + shrink-wrapped edi only; refute: still 372) */ /* R144: named send-id dissolved, direct member arg below (orig xor ecx,ecx/mov cx,[esi+0x2d53] 0x487b73-7b transient ecx before push 2/lea edx,[bs]/push ecx, pushes ebx/esi + shrink-wrapped edi only; obj 372 vs orig 370 extra push/pop, named id claimant since R137 through t R141/zero R142/remainder-sink R143 frame changes, direct member only pre-R137. Confirm: 370, no ebp pair, xor ecx/mov cx at send; refute: still 372 inert) */ /* R140: plain ushort send-id, register-const uint dropped (orig xor ecx/mov cx transient, obj 372 vs 370); confirm 370, refute inert */ /* R138: register const send-id claimant, plain R137 dropped (orig xor ecx,ecx/mov cx,[esi+0x2d53] 0x487b73-7b transient ecx, pushes ebx/esi + shrink edi only; obj 372 vs orig 370 extra push/pop, register+const never. Confirm 370 no ebp pair; refute inert 372) */ /* R137: named unsigned-int send-id claimant born after both Writes, anonymous arg temp dropped (orig xor ecx,ecx/mov cx,[esi+0x2d53] 0x487b73-7b materializes id as a full-width ecx claimant BEFORE push 2/lea edx,[bs]/push ecx, net receiver loaded into ecx only after; obj 372 vs orig 370 extra push/pop, receiver named/helper/direct forms R115-R127 and every other claimant dosed, but the id itself always an anonymous ushort arg temp. A named uint claimant with orig birth point may reseat ebx=zero-to-remainder/edi=t and drop the extra pair; same zero-extended value passed. Confirm: 370, pushes ebx/esi + shrink-wrapped edi only, xor ecx/mov cx before lea bs; refute: inert 372 or id homes/spills) */ g422_004FC438->Send422(g422_004BEF64, &bs, (unsigned int)m_2d53, (unsigned char)2); /* R167: explicit unsigned-char cast on send type arg; confirm 370 push 2 seat kept, byte progress; refute inert. */ /* R153: int-cast send-id arg, bare member dropped (orig xor ecx,ecx 0x487b73/mov cx,[esi+0x2d53] 0x487b75 full-width zero-extended ecx claimant before push 2/lea bs/push ecx, mov ecx,[g] 0x487b83; obj 370 exact byte mismatch, named id R137-R140 dissolved to direct member R144, cast form on the direct arg never. Confirm: 370 byte-match progress, xor ecx/mov cx at send; refute: inert 370 or size moves) */ /* R144: direct member send-id, see above */ /* B20R115: named const receiver at send (372 vs 370 extra push/pop; direct global every dose). Orig mov ecx,[g] transient pre-send; confirm 370, refute 372. */ /* B20R102: pair member */
            } /* B20R101: inner tail scope ends, bs dtor here */
    done422_87a50:; /* B20R108: epilogue label, see m_2f95 guard */
}

// ---- 0x00487ce0 ----
#pragma pack(push, 1)
struct CElem422 {
    char *m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    unsigned char m_18;
    char _pad[0x1d - 0x19];
    unsigned short m_1d;
    unsigned short m_1f;
};
struct CUnk00487CE0 {
    CElem422 m_elem[1];
    char _pad[0x8400 - 0x21];
    void *m_8400[1];
    char _pad2[0x9800 - 0x8404];
    unsigned short m_9800;
    void Wrap422(int id);
};
#pragma pack(pop)
struct CStr422 {
    void Method422_00463220();
};
CStr422 *__stdcall Helper422_00462DD0(char *str, int len, CBit422 *bs,
                                      int a);

void CUnk00487CE0::Wrap422(int id)
{
    CBit422 bs;
    // Batch 16: unsigned short write local (xor/mov16 for the
    // m_1d/m_1f writes, dword slot store reused for the int
    // writes); the id+0x400 store sits inside the pool check
    // (original stores after the je, value computed before it).
    unsigned short w;
    CByte422 y;
    unsigned short uid = (unsigned short)id;
    // Round 2: id+0x400 computed before the pool check
    // (lea eax,[ecx+0x400] ahead of the je, stored after).
    int v = id + 0x400;
    if (m_8400[uid]) {
        *(int *)&w = v;
        bs.Write422((char *)&w, 16, 1);
        CElem422 *e = &m_elem[uid];
        *(int *)&w = e->m_4;
        bs.Write422((char *)&w, 32, 1);
        *(int *)&w = e->m_8;
        bs.Write422((char *)&w, 32, 1);
        *(int *)&w = e->m_c;
        bs.Write422((char *)&w, 32, 1);
        *(int *)&w = e->m_10;
        bs.Write422((char *)&w, 32, 1);
        *(int *)&w = e->m_14;
        bs.Write422((char *)&w, 32, 1);
        y.m_0 = e->m_18;
        bs.Write422((char *)&y, 8, 1);
        w = e->m_1d;
        bs.Write422((char *)&w, 16, 1);
        w = e->m_1f;
        bs.Write422((char *)&w, 16, 1);
        Helper422_00462DD0(e->m_0, strlen(e->m_0) + 1, &bs, 0)
            ->Method422_00463220();
        g422_004FC438->Send422(g422_004BB244, &bs, m_9800, 2);
    }
}

// ---- 0x00488240 ----
#pragma pack(push, 1)
struct CUnk00488240 {
    char _pad[0x11];
    unsigned short m_11;
    char _pad2[0x1028 - 0x13];
    unsigned char m_1028;
    int m_1029;
    unsigned char m_102d;
    void Wrap422(char *str);
};
#pragma pack(pop)

void CUnk00488240::Wrap422(char *str)
{
    int len = strlen(str);
    CBit422 bs;
    int x;
    CByte422 y;
    y.m_0 = 6;
    bs.Write422((char *)&y, 8, 1);
    y.m_0 = m_102d;
    bs.Write422((char *)&y, 8, 1);
    x = m_1029;
    bs.Write422((char *)&x, 32, 1);
    y.m_0 = (unsigned char)len;
    bs.Write422((char *)&y, 8, 1);
    bs.Write2_422(str, (unsigned char)len);
    if (g422_004FC438)
        g422_004FC438->Send422(g422_004BEF9C, &bs, m_11, 5);
    m_1028 = 1;
}

// ---- 0x00488360 ----
#pragma pack(push, 1)
struct CUnk00488360 {
    int m_0;
    void *m_4;
    unsigned char m_8;
    char _pad[0x11 - 0x9];
    unsigned short m_11;
    char _pad2[0x17 - 0x13];
    int m_17;
    char _pad3[0x1020 - 0x1b];
    int m_1020;
    int m_1024;
    void Wrap422_004881A0();
    void Wrap422(int a1, int a2, char *a3, unsigned int a4);
};
#pragma pack(pop)

void CUnk00488360::Wrap422(int a1, int a2, char *a3, unsigned int a4)
{
    if (!m_4) {
        if (!a4) {
            Wrap422_004881A0();
        } else {
            m_4 = Helper422_0049FBE9(a3, g422_004B25A0);
            if (!m_4) {
                Wrap422_004881A0();
            } else {
                CBit422 bs;
                int x;
                CByte422 y;
                y.m_0 = 5;
                bs.Write422((char *)&y, 8, 1);
                y.m_0 = (unsigned char)a1;
                bs.Write422((char *)&y, 8, 1);
                x = a2;
                bs.Write422((char *)&x, 32, 1);
                if (g422_004FC438)
                    g422_004FC438->Send422(g422_004BEF9C, &bs, m_11, 5);
                m_0 = 1;
                m_8 = 2;
                m_17 = 0;
                m_1024 = 0;
                m_1020 = a4 >> 12;
            }
        }
    }
}
// smallfuncs42 part 3: 0x004884a0, 0x00488a20, 0x00488c10,
// 0x00489360, 0x00489790, 0x00489e00, 0x00489fc0, 0x0048a340.
// Fragment: parent supplies includes (string.h) and unit rows.

// ---- shared shapes (423) ----
struct CBit423 {
    char _pad[0x114];
    CBit423();                          // 0x0044d8a0
    ~CBit423();                         // 0x0044d9b0
    void Reset423();                    // 0x0044d9d0
    void Write423(char *data, int bits, int flag);  // 0x0044df40
    void Write2_423(char *data, int len);           // 0x0044dff0
};

struct CByte423 {
    unsigned char m_0;
    char _pad[3];
};

inline int U16_423(unsigned short v) { return v; }

// byte/int Write value sharing one 4-byte stack slot
union U423 {
    int i;
    unsigned char b;
};

struct CVec423 {
    float x;
    float y;
    float z;
    void Zero423(register const int v) /* B20R124: member zeroing, receiver this-claimant (orig xor edx before xor eax, lea ecx,[m_4c]/lea eax,[m_58], 465 size-matched flip; static Z423::Zero forms R119-R123 inert). TU-coupling: shared decl, inline member only, no layout change. Confirm xor order flips; refute inert 465. */
    { *(int *)&x = v; *(int *)&y = v; *(int *)&z = v; }
};

struct CSubA423 {  // g->m_0 pool
    /* R139: pool callback params unsigned short (PLAYERID-width),
       int dropped -- orig zero-extends every callback arg (489790
       movzx edx/eax,[m_64]; 489e00 movzx edi,bp held across both
       calls, movzx edx/eax,[m_64]; 489fc0 movzx ebp,dx held,
       movzx edx/eax,[m_64], movzx eax,di), exactly as the already
       ushort-typed 00465E40 arm beside them (xor eax/mov ax).
       Each method is called only from its one unmatched unit
       (DD90/B110<-489790, F150/C640<-489e00, E8B0/BC00<-489fc0);
       E9B0/BD40 (matched 48a340) keep int. Param-type lever never
       dosed on this cluster (claimant forms only R86-R138).
       Confirm: 489790 toward 381 or ebx,-1/ef bl, 489e00 toward
       382 push edi/movzx edi,bp, 489fc0 toward 618 ebp=model;
       refute: sizes/rotations unchanged inert. */
    int Method423_0046DD90(unsigned short a);
    int Method423_0046F150(unsigned short a, unsigned short b);
    int Method423_0046E8B0(unsigned short a, unsigned short b,
                           unsigned short c);
    int Method423_0046E9B0(int a, int b, int c);
};

struct CSubB423 {  // g->m_4 pool
    int Method423_0046B110(unsigned short a);
    int Method423_0046C640(unsigned short a, unsigned short b);
    int Method423_0046BC00(unsigned short a, unsigned short b,
                           unsigned short c);
    int Method423_0046BD40(int a, int b, int c);
};

struct CSubC423 {  // g->m_8 pool
    void Method423_00465E40(unsigned short a);
};

struct CVt423 {
    char _pad[0x10c];
    int (__fastcall *m_10c)(void *self);
};

struct CRak423 {
    CVt423 *m_vt;
};

struct CNet423 {
    CSubA423 *m_0;
    CSubB423 *m_4;
    CSubC423 *m_8;
    char _pad[0x40 - 0xc];
    CRak423 *m_40;
    int Method423_004933A0();
    void Send423_00493C10(const char *rpc, CBit423 *bs, int id, int type);
    void SendB423_00493B20(const char *rpc, CBit423 *bs, int id, int a,
                           int type);
};

struct CNet423u {
    void Send423_00493C10(const char *rpc, CBit423 *bs,
                          unsigned short id, unsigned char type);
    void SendB423_00493B20(const char *rpc, CBit423 *bs,
                           unsigned short id, int a,
                           unsigned char type);
};

extern CNet423 *g423_004FC438;
extern char g423_sz004BEF9C[];
extern char g423_sz004BB320[];
extern char g423_sz004BB328[];
extern char g423_sz004BF134[];
extern char g423_sz004BF138[];
extern char g423_sz004BEF6C[];
extern unsigned char g423_tab004BF068[];
extern unsigned char g423_tab004BEFA0[];
extern "C" int Helper423_0049FC48(void *file);  // fclose

// ---- 0x004884a0 (file-transfer chunk sender, arg unused) ----
#pragma pack(push, 1)
struct CUnk004884A0 {
    int m_0;
    void *m_4;
    unsigned char m_8;
    char _pad9[0x11 - 0x9];
    unsigned short m_11;
    int m_13;
    int m_17;
    int m_1b;
    char _pad20[1];
    char m_20[0x1000];
    int m_1020;
    int m_1024;
    int Method423_004880F0();
    void Wrap(int);
};
#pragma pack(pop)

void CUnk004884A0::Wrap(int)
{
    // Round 2: write union declared at function scope ahead
    // of bs (extra 4-byte slot below bs, frame sub 0x11c).
    // Batch 17 R2: declaration order bs, file, x -- the
    // extra 4-byte slot sits between the write slot and bs
    // (frame sub 0x11c); plain file local (volatile added
    // slot traffic at the fclose, removing it shrank the
    // frame and shortened the early-return jmp).
    // Batch 17 R5: chunk declared before bs (orig frame
    // sub 0x11c, bs at esp+0x10; R4 volatile reserved was
    // eliminated and the frame stayed 4 short).
    int chunk;
    CBit423 bs;
    void *file;
    // Batch 17 R6: write temp in an 8-byte struct (orig frame
    // sub 0x11c with a dead 4-byte slot between x and bs;
    // plain U423 x gave sub 0x118, bs 4 low).
    // Batch 17 R7: dead dword first in the struct, write
    // union at +4 (orig x slot 4 above the R6 slot with
    // the dead slot below it, bs unchanged; trailing
    // _extra put the dead slot between x and bs).
    // Batch 17 R8: union first, dead dword trailing (orig
    // u at esp+0x8, dead slot at esp+0xc, bs at esp+0x10;
    // the R7 dead-first form placed the struct base at
    // esp+0x8 with u at esp+0xc, +4 on every lea/store).
    // Batch 17 R9: byte slot and dword slot are distinct
    // (orig byte lea esp+0x14, dword lea esp+0x18; the R8
    // union put both writes on the byte slot, -4 on the
    // two dword lea/store offsets only).
    struct {
        unsigned char b;
        char _pad[3];
        int i;
    } x;
    chunk = g423_004FC438->m_40->m_vt->m_10c(g423_004FC438->m_40) - 0x28;
    // Early return: je into the body, dtor + jmp epilogue on
    // the fallthrough, body ends with dtor + pop ebx.
    if (m_0 != 1)
        return;
    {
        if (m_8 == 2) {
            if (Method423_004880F0() == -1) {
                bs.Reset423();
                x.b = 2;
                bs.Write423((char *)&x.b, 8, 1);
                if (g423_004FC438) {
                    ((CNet423u *)g423_004FC438)
                        ->Send423_00493C10(g423_sz004BEF9C, &bs, m_11, 5);
                }
                m_8 = 0;
                m_0 = 0;
                // Batch 17 R3: orig jmps to shared dtor here,
                // skipping the m_8==1 / m_8==2 rechecks.
                return;
            } else {
                m_1024++;
            }
        }
        if (m_8 == 1) {
            bs.Reset423();
            x.b = 1;
            bs.Write423((char *)&x.b, 8, 1);
            if ((unsigned int)(m_13 + chunk) >= (unsigned int)m_17) {
                chunk = m_17 - m_13;
                m_8 = 2;
            }
            x.b = m_8;
            bs.Write423((char *)&x.b, 8, 1);
            x.i = m_1b;
            bs.Write423((char *)&x.i, 32, 1);
            x.i = chunk;
            bs.Write423((char *)&x.i, 32, 1);
            bs.Write2_423(&m_20[m_13], chunk);
            if (g423_004FC438) {
                ((CNet423u *)g423_004FC438)
                    ->Send423_00493C10(g423_sz004BEF9C, &bs, m_11, 5);
            }
            m_13 += chunk;
        }
        if (m_8 == 2 && (unsigned int)m_1024 > (unsigned int)m_1020) {
            bs.Reset423();
            x.b = 2;
            bs.Write423((char *)&x.b, 8, 1);
            if (g423_004FC438) {
                ((CNet423u *)g423_004FC438)
                    ->Send423_00493C10(g423_sz004BEF9C, &bs, m_11, 5);
            }
            file = m_4;
            m_8 = 0;
            m_0 = 0;
            Helper423_0049FC48(file);
            m_4 = 0;
        }
    }
}

// ---- 0x00488a20 (send slot name + data to owner) ----
struct CUnk00488A20 {
    void *m_0[256];
    char *m_400[256];
    char *m_800[256];
    unsigned char m_c00[256];
    unsigned short m_d00;
    void Wrap(int id);
};

void CUnk00488A20::Wrap(int id)
{
    if ((unsigned short)id < 0x100) {
        int i = (unsigned short)id;
        void *p = m_0[i];
        if (p) {
            CBit423 bs;
            int len = strlen(m_800[i]);
            int x = id + 0x800;
            bs.Write423((char *)&x, 16, 1);
            bs.Write2_423(m_400[i], 0x3f);
            x = len;
            bs.Write423((char *)&x, 16, 1);
            bs.Write2_423(m_800[i], (unsigned short)len);
            ((CNet423u *)g423_004FC438)
                ->Send423_00493C10(g423_sz004BB320, &bs, m_d00, 2);
            m_c00[i] = 1;
        }
    }
}

// ---- 0x00488c10 (set slot name, resend if already sent) ----
struct CUnk00488C10 {
    void *m_0[256];
    char *m_400[256];
    char *m_800[256];
    unsigned char m_c00[256];
    unsigned short m_d00;
    void Wrap(int id, char *src);
};

void CUnk00488C10::Wrap(int id, char *src)
{
    int i = (unsigned short)id;
    if (m_800[i]) {
        memset(m_800[i], 0, 0x400);
        strncpy(m_800[i], src, 0x400);
        CBit423 bs;
        int len = strlen(m_800[i]);
        int x = id + 0x800;
        bs.Write423((char *)&x, 16, 1);
        x = len;
        bs.Write423((char *)&x, 16, 1);
        bs.Write2_423(m_800[i], (unsigned short)len);
        if (m_c00[i]) {
            ((CNet423u *)g423_004FC438)
                ->Send423_00493C10(g423_sz004BB328, &bs, m_d00, 2);
        }
    }
}

// ---- 0x00489360 (player-object ctor) ----
#pragma pack(push, 1)
struct CUnk00489360 {
    CVec423 m_0;
    char m_c[0x30];
    CVec423 m_3c;
    char _pad48[4];
    CVec423 m_4c;
    CVec423 m_58;
    unsigned short m_64;
    unsigned short m_66;
    char _pad68[2];
    unsigned short m_6a;
    char _pad6c[0xe];
    int m_7a;
    int m_7e;
    int m_82;
    CVec423 m_86;
    int m_92;
    int m_96;
    int m_9a;
    int m_9e;
    int m_a2;
    float m_a6;
    int m_aa;
    int m_ae;
    unsigned char m_b2;
    unsigned char m_b3;
    unsigned char m_b4;
    unsigned short m_b5;
    char m_b7[0xf];
    int m_c6;
    int m_ca;
    char m_ce[0x21];
    unsigned char m_ef[0x10];
    unsigned char m_ff;
    unsigned char m_100;
    int m_101;
    int m_105;
    unsigned char m_109;
    unsigned char m_10a;
    CUnk00489360(int a1, CVec423 *pos, int a3, int a4, int a5, int a6);
};
#pragma pack(pop)

CUnk00489360::CUnk00489360(int a1, CVec423 *pos, int a3, int a4, int a5,
                           int a6)
{
    // Round 2: vector fields assigned individually in
    // original store order (struct assignment took ebp for
    // &m_86 and reordered the tail stores).
    // Batch 18 R4: register copy of pos (orig eax=pos
    // kept across both vector copies, edx/ecx loads;
    // the parameter was reloaded from its slot for the
    // m_0 copy, +4 bytes).
    // Batch 18 R11: pos parameter used directly, no
    // register copy (orig eax=pos across both vector
    // copies; the register p copy was +4 bytes).
    // B19R2: pos through a reference alias (orig
    // eax=pos kept across both vector copies with
    // interleaved load/store pairs; direct parameter
    // and register copy both +4 bytes).
    const CVec423 &pv(*pos); /* R159: direct-init pv reference alias, copy-init dropped (orig eax=pos across m_86 copy 0x48937c/m_0 copy 0x4893bc, xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[esi+0x4c] eax stores/lea eax,[esi+0x58] edx stores; obj 465 exact xor flipped, pv copy-init since B19R2, direct-init zero R153/ffff R156/p58 R157/p4c R158 but pv never). Confirm: 465, xor edx first; refute: xor flipped inert or size moves */ /* B20R109: const pv reference alias (orig eax=pos read-only across m_86/m_0 copies, xor edx before xor eax; size 465 xor order flipped through memset doses R104-R108, pv mutable alias through all). Confirm 465 xor edx first; refute xor eax first/size moves. */
    m_82 = a1;
    m_92 = a3;
    memcpy(&m_86.x, &pv.x, 12); /* R148: m_86 copy via member-address memcpy intrinsic, field-wise stores dropped, completing memcpy form of m_0 R136/m_3c R138 on the third vec copy (orig edx=[eax]/[m_86.x], ecx=[eax+4]/[m_86.y], edx=[eax+8]/[m_86.z] interleaved load/store 0x48937c-94, eax=pos held, xor edx,edx 0x48940b before xor eax,eax; obj 465 exact xor flipped, m_86 field-wise through all doses). Confirm: 465, interleaved pairs kept, xor edx first at +0xac; refute: inert, load-all/store-all, rep movsd, or size moves */
    m_96 = a4;
    m_9a = a5;
    m_9e = a6;
    // Batch 18 R3: register zero local (orig xor ebx,ebx
    // here, ebx/bl/bx for every zero store incl. m_100
    // and m_66, eax=-1 and ecx=0xffff kept apart; literal
    // zeros emitted imm stores, +4 bytes).
    // B19R3: plain zero (orig ebx=zero by live range,
    // edi shrink-wrapped to the call, ecx=0xffff;
    // register zero + register ffff/vec over-pinned
    // the set, +4 bytes).
    register const int zero(0); /* R153: direct-init zero, copy-init dropped (orig xor ebx,ebx 0x4893b4 zero claimant, xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores/xor ecx,ecx/lea eax,[m_58] edx stores; obj 465 exact xor order flipped, zero plain/register/const/register-const R97/R99 always copy-init, direct-init birth never in this unit. Confirm: 465, xor edx first at +0xab; refute: xor flipped inert or size moves) */ /* B20R99: register const zero combo. Confirm 465 xor edx first; refute xor eax first/size moves. */ /* B20R97: const zero. Asm: orig xor edx,edx 0x48940b before xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores, zero never rewritten; size matched 465 but emission order differs through plain zero, register zero and memset-order R90-R96. Const on zero never tried. Immutable claimant should materialize as the edx-first xor seat without a home slot. Confirm: xor edx before xor eax, size stays 465; refute: inert or size changes. */
    m_a2 = zero;
    memcpy(&m_0.x, &pv.x, 12); /* R140: member-address memcpy dest/src, mirror m_3c R138 (orig xor edx before xor eax, obj 465 exact flipped); confirm xor edx first, refute inert */ /* R136: m_0 copy via memcpy intrinsic, field stores dropped, mirror m_3c memcpy R134 (orig edx=[eax]/ecx=[eax+4]/edx=[eax+8] interleaved m_0 stores 0x4893bc-c9, then xor edx,edx 0x48940b before xor eax,eax; size 465 exact xor order flipped, m_0 field-wise every dose. Confirm: 465 xor edx first; refute: inert/rep movsd) */
    m_100 = (unsigned char)zero;
    m_105 = g423_004FC438->Method423_004933A0();
    register char *const pc_167(&m_c[0]); memset(pc_167, 0, 0x40); /* R167: named register-const char dest claimant for m_c memset, inline element-address arg dropped; confirm 465 lea edi/rep stosd kept, xor order; refute inert. */ /* B20R113: element-address form for m_c memset, &m_c[0] not array decay (orig lea edi,[esi+0xc]/ecx=0x10/rep stosd 0x4893ee, m_3c loads eax/ecx/edx, xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores; size 465 xor order flipped through char-cast m_58 R112 -- m_c last decay-form destination of the four zeroing expansions, its address claimant born just before the vec-copy temps whose dead regs recycle as the xor pair. Same bytes/order. Confirm: 465, xor edx first at +0xac, stores m_4c/m_58/m_b7; refute: xor eax first inert or size moves) */
    // Batch 18 R5: m_3c as a whole-vector assignment
    // (orig eax/ecx/edx loads of m_86 all before the
    // three m_3c stores; field-wise copies interleaved
    // load/store pairs, 469 vs 465).
    // Batch 18 R6: m_3c through int locals in x/y/z
    // order (orig eax/ecx/edx loads of m_86 all before
    // the three m_3c stores; the whole-vector
    // assignment took lea/edi addressing, +8 bytes).
    // Batch 18 R7: register vec locals (orig eax/
    // ecx/edx loads of m_86 all before the three
    // m_3c stores; plain locals interleaved
    // load/store pairs, +4 bytes).
    // Batch 18 R8: register vec locals in y/x/z
    // declaration order (orig eax/ecx/edx loads
    // of m_86 all before the m_3c stores, as in
    // 0x489790; x/y/z order took callee-saved
    // registers for the copies, +4 bytes).
    // B18R13: vec locals in x/y/z order (orig
    // eax=[m_86.x], ecx=[m_86.y], edx=[m_86.z] loads
    // all before the m_3c stores; y/x/z order took
    // callee-saved copies, +4 bytes).
    /* B20R42: plain unscoped vx/vy/vz locals, natural
       memset order m_4c/m_58/m_b7 (orig eax=[m_86.x];
       ecx=[m_86.y]; edx=[m_86.z]; m_3c stores; xor
       edx,edx; xor eax,eax; lea ecx,[m_4c] eax stores;
       xor ecx,ecx; lea eax,[m_58] edx stores; lea
       edx,[m_b7] ecx stores; obj 469 vs orig 465, xor
       eax first at +0xac -- R41 array local inert, no
       dead vec registers for scheduler to zero edx-first;
       plain locals dead after m_3c stores leave vz/vx
       in edx/eax, and natural memset order lets edx
       zero hoist ahead of eax as in orig) */
    /* B20R43: direct member-to-member m_3c stores, no
       vx/vy/vz locals, memset m_58 written before m_4c
       (orig eax=[m_86.x]; ecx=[m_86.y]; edx=[m_86.z];
       m_3c stores; xor edx,edx; xor eax,eax; lea
       ecx,[m_4c] eax stores; xor ecx,ecx; lea
       eax,[m_58] edx stores; lea edx,[m_b7] ecx stores;
       obj 469 vs orig 465, xor eax first at +0xac --
       R42 plain locals inert; locals are extra claimants
       costing +4, and writing the m_58 memset first
       materializes its edx zero ahead of the m_4c eax
       zero while the scheduler keeps store order) */
    /* B20R44: manual dword zero stores m_58/m_4c, memset only m_b7 (orig xor edx,edx; xor eax,eax; lea ecx,[m_4c] eax stores; xor ecx,ecx; lea eax,[m_58] edx stores; lea edx,[m_b7] ecx stores; obj 469 vs 465 xor eax first at +0xac, R43 memset swap inert) */
    /* B20R45: memsets m_4c/m_58 restored in natural order
       (orig xor edx,edx; xor eax,eax; lea ecx,[m_4c] eax
       stores; xor ecx,ecx; lea eax,[m_58] edx stores; lea
       edx,[m_b7] ecx stores; R44 manual dword zeros used
       ebx for all, -6 to 463 vs orig 465 -- memset intrinsic
       materializes distinct eax/edx/ecx zero regs) */
    /* B20R59: m_58 zeroed by manual dword stores through
       register z58 declared before the m_4c memset (orig
       xor edx,edx BEFORE xor eax,eax at +0xac, lea ecx,[m_4c]
       eax stores, xor ecx,ecx, lea eax,[m_58] edx stores,
       lea edx,[m_b7] ecx stores; obj 469 vs orig 465, xor
       eax first -- memset-order swap R43 and manual-both
       R44 inert/overshot; a named register zero for m_58
       alone materializes edx-first while m_4c/m_b7 memsets
       keep eax/ecx zero claimants) */
    /* B20R74: manual m_4c zero stores, m_58 back to memset (orig xor edx,edx; xor eax,eax; lea ecx,[m_4c] eax stores; xor ecx,ecx; lea eax,[m_58] edx stores; lea edx,[m_b7] ecx stores; size matched, eax/edx zero claimants swapped at +0xac through z58-after-memset B20R72 and p58 B20R73 -- manual-m_58 forms always seat its named zero in eax, while a memset intrinsic seats its pointer first (lea eax,[m_58]) and zero second (edx) as orig; manual p4c/z4c conversely seats lea ecx,[m_4c] with eax zero, and the scheduler can hoist the m_58 memset xor edx ahead of xor eax; same zero stores/order). */
    /* B20R76: register z58 declared before z4c, m_58 zeroed
       by manual p58 stores, on the R75 copy-after frame
       (orig m_3c stores; xor edx,edx BEFORE xor eax,eax;
       lea ecx,[m_4c] eax stores; xor ecx,ecx; lea
       eax,[m_58] edx stores; lea edx,[m_b7] ecx stores;
       obj 463 vs orig 465 -2 after R75 moved the m_3c copy
       after the zeroings -- exactly one xor reg,reg lost,
       i.e. the m_58 memset zero got coalesced with the
       m_4c eax zero; a named z58 born before z4c and live
       across the m_4c stores cannot coalesce, restoring
       xor edx first, and manual p58 seats lea eax,[m_58]
       as the memset intrinsic did; B20R59 z58-first was on
       the copy-before/m_4c-memset frame at 469, this combo
       with manual m_4c + copy-after is untried; same zero
       stores/order. Confirm: 465 with xor edx at +0xac;
       refute: 463/467+ or z58 seated in eax). */
    /* B20R90: m_58 memset through the existing zero local, no z58 claimant (orig xor edx,edx at 0x48940b BEFORE xor eax,eax at 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; size matched 465 but obj seats eax zero first through every named-z58 form R81-R89: register/plain, int/unsigned/ushort/long, decl position, explicit cast. The zero local is already ebx-resident, initialized 0 and never reassigned before this point, so reusing it removes the named claimant that keeps seating eax first while value propagation still lets the intrinsic fold to xor edx,edx, which the scheduler can hoist ahead of the m_4c eax zero. Same 0 value, same stores and order. Confirm: 465 with xor edx,edx first at +0xac; refute: xor eax first inert, mov edx,ebx emitted, or size moves off 465) */ /* B20R88: plain long z58, register hint dropped (orig xor edx,edx BEFORE xor eax,eax, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; size matched 465 but obj seats eax zero first through z58 type doses R85/R86/R87 -- all kept register hint giving z58 first-claimant priority seating eax; plain z58 lets live-range allocation seat m_58 zero in edx and hoist xor ahead of m_4c eax zero. Confirm: 465 xor edx,edx first at +0xac; refute: xor eax first inert or size moves off 465) */ /* B20R87: long z58 (orig xor edx,edx at 0x48940b BEFORE xor eax,eax at 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; size matched 465 but obj seats eax zero first -- signed-int z58 (B20R59/R82), unsigned-int z58 (R85) and unsigned-short z58 (R86) all seat eax first, so width/signedness within int-family and 16-bit promotion are exhausted; long is the untried front-end type for the m_58 zero claimant, and its long->int conversion at the memset argument makes a distinct claimant whose edx materialization the scheduler can hoist ahead of the m_4c eax zero while stores stay m_4c/m_58/m_b7; same 0 value. Confirm: 465 with xor edx,edx first at +0xac; refute: xor eax first inert or size moves off 465) */ /* R86: unsigned-short z58 (orig xor edx,edx m_58 zero before xor eax,eax m_4c zero, xor ecx,ecx third; signed R82/unsigned-int R85 z58 both seat eax first -- 16-bit promotion to memset int arg is untried width claimant). */ /* R85W79: unsigned-int z58 (orig xor edx,edx BEFORE xor eax,eax at +0xac, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; R84 m_b7-between-memsets store-order and every prior z58 dose used signed int z58 seating eax zero first -- unsigned is the untried front-end type for the m_58 zero claimant, its conversion to the memset int argument makes a distinct claimant whose edx materialization the scheduler can hoist ahead of the m_4c eax zero while stores stay m_4c/m_58/m_b7; same 0 value. Confirm: 465 xor edx first at +0xac; refute: xor eax first inert or size off 465) */ /* R82W25: z58 declared between the m_4c and m_58 memsets (orig xor edx,edx BEFORE xor eax,eax at +0xac, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; R81 z58-before-m_4c single-named frame still mismatched -- a z58 born after the literal m_4c memset is a fresh claimant whose zero materialization the scheduler can hoist ahead of the m_4c eax zero, while the m_4c stores stay first as orig; z58-after-memset was only tried on the copy-before/manual-m_4c frame B20R72, not on the R75 copy-after + R81 single-named frame; same zero stores/order. Confirm: 465 with xor edx,edx first at +0xac; refute: xor eax first inert or size moves off 465) */
    /* B20R96: m_3c copy as three int-view dword stores, no whole-struct claimant (orig mov eax,[esi+0x86] 0x4893f0, mov ecx,[esi+0x8a], mov edx,[esi+0x8e], m_3c stores 0x489402-0x489408, then xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores -- zero regs recycle the dead vec regs edx(z)/eax(x)/ecx(y) in that order; size matched 465 but obj seats xor eax first through R95 m_58/m_b7/m_4c written permutation. Whole-struct copy R83/R93 is one 12-byte claimant whose val-temp materialization seats eax zero first; field-wise float copies were B18-era, int-view stores never tried in this ctor. Three dword claimants dying at the m_3c stores free edx then eax for zero recycling as orig, ecx taking lea/xor third. No frame/EH impact, memset written order/values unchanged. Confirm: 465, xor edx,edx first at +0xac, stores m_4c/m_58/m_b7; refute: xor eax first inert, interleaved load/store pairs, or size moves off 465) */
    memcpy(&m_3c.x, &m_86.x, 12); /* R138: m_3c memcpy via member-address dest/src, whole-struct addresses dropped (orig xor edx,edx 0x48940b BEFORE xor eax,eax, lea member bases; 465 exact xor flipped through memcpy forms R134/R136, memset dest forms R101-R114 -- memcpy dest/src address form never dosed. Confirm 465 xor edx first; refute xor eax first inert or size moves) */ /* R134: m_3c copy via memcpy intrinsic, comma int-view stores dropped (orig mov eax,[esi+0x86] 0x4893f0 / mov ecx,[esi+0x8a] / mov edx,[esi+0x8e] all loads first, m_3c stores, then xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d -- zero regs recycle dead vec temps edx(z)/eax(x); size 465 exact, xor order flipped through helper/mixed zeroing R117-R127 and register-const ffff R128 -- copy shapes tried are field-wise, whole-struct assign, named vec locals, int-view separate/comma, never the memcpy intrinsic. Its single 12-byte expansion claimant births/dies the eax/ecx/edx temps as one unit, so the m_58 edx zero may materialize ahead of the m_4c eax zero as orig. Same 12 bytes/order/memsets. Confirm: 465, xor edx,edx first at +0xac, loads eax/ecx/edx before stores; refute: xor eax first inert, rep movsd, or size moves off 465) */ /* B20R102: three int-view m_3c stores bound into one comma expression (orig mov eax,[esi+0x86] 0x4893f0 / mov ecx,[esi+0x8a] / mov edx,[esi+0x8e] all loads first, m_3c stores 0x489402-0x489408, then xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; size matched 465, obj xor eax first through R101 &m_58.x pointer form and every zero-claimant/written-order dose -- copy shapes tried are separate statements (field float B18, int-view R96), whole-struct R83/R93, named vec locals, never one sequenced comma node. A single comma scheduling unit makes the three val temps eax/ecx/edx die together at the stores exactly as orig's load-all/store-all block, so the following memset zero claimants recycle edx(z) then eax(x) then ecx(y) in orig xor order instead of the first separate statement's eax temp seeding the eax zero. Same bits/order/memsets. Confirm: 465, xor edx,edx first at +0xac, stores m_4c/m_58/m_b7; refute: xor eax first inert or load/store interleaving/size moves) */ /* B20R93: m_3c copy written before the memsets (see B20R102) */
    enum EZ423_141 { EZ423_141_ = 0 }; struct Z423 { static __forceinline void Zero(CVec423 &q, register const EZ423_141 z) /* R141: enum-param clone for m_58 only, see call below */ /* B20R123: __forceinline Zero helper (orig xor edx,edx 0x48940b before xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores; size 465 xor order flipped through helper call order R118, value param R119, const z R120, register z R121, reference q R122 -- inline shape itself never dosed, plain in-class definition through all. Forced inline expansion changes claimant merging at both call sites, may birth m_58 edx zero ahead of m_4c eax zero. Same stores/values/order. Confirm: 465, xor edx first at +0xac; refute: xor eax first inert or size moves) */ /* R122: reference q param (orig xor edx,edx 0x48940b before xor eax,eax, lea ecx,[m_4c]/lea eax,[m_58] pointer bases; helper q pointer-only since R117, z register-const R121). Confirm: 465, xor edx first; refute: flipped inert) */ /* R121: register const z param (465 xor flipped; z const R120, register param never). Confirm xor edx first 465; refute flipped) */ { register int *p423 = (int *)&q; p423[0] = z; p423[1] = z; p423[2] = z; } /* R147: register p423 base in Zero body (orig xor edx,edx 0x48940b before xor eax,eax, lea ecx,[m_4c]/lea eax,[m_58] bases held across stores; obj 465 exact xor flipped, p423 plain since R145 body rewrite, register base never). Confirm 465 xor edx first; refute inert/size moves) */ /* R145: Zero body via named pointer claimant + indexed stores (orig xor edx,edx 0x48940b before xor eax,eax, lea-base [reg]/[reg+4]/[reg+8] stores; obj 465 exact xor flipped, helper body member-address since R117 never dosed. Confirm 465 xor edx first; refute inert/size moves) */ }; /* B20R120: const z param (orig xor edx before xor eax, m_4c eax/m_58 edx stores; 465 xor flipped through value-param R119 -- z mutable only. Confirm: xor edx first 465; refute: flipped) */ /* R119: Zero helper takes explicit zero value parameter (orig xor edx,edx 0x48940b before xor eax,eax, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores; size 465 xor order flipped through helper order swap R118 -- helper zero only ever literal inside body, per-call value claimant may birth m_58 edx zero ahead of m_4c eax zero. Same stores/values. Confirm: 465 xor edx first; refute: flipped inert) */ /* B20R117: m_58/m_4c zeroing through a local inline helper, memset intrinsics dropped (orig xor edx,edx 0x48940b before xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores; size 465 xor order flipped through every memset destination/zero-claimant/comma form R101-R114 -- the intrinsic expansion always births the m_4c eax zero first. A helper call births pointer+zero claimants inside an inlined body in written m_58-first order, stores through the pointer base exactly as orig lea/store shape. Same zero bytes/order. Confirm: 465, xor edx first at +0xac, stores m_4c/m_58/m_b7; refute: xor eax first inert or size moves) */
    register char *const p4c_155((char *)&m_4c.x); /* B20R160: m_4c memset dest claimant char-typed, float claimant dropped (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[esi+0x4c] eax stores, lea eax,[esi+0x58] edx stores; obj 465 exact xor flipped, inline char-cast dest R111 and named float claimant R155/R158 but named char claimant never. Same dest/bytes/order. Confirm: 465 xor edx first; refute: inert 465 flipped) */ /* R158: direct-init p4c_155 address claimant, copy-init dropped, mirror p58_154 direct-init R157 (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[esi+0x4c] eax stores, lea eax,[esi+0x58] edx stores; obj 465 exact xor flipped, p4c copy-init since R155, direct-init never on this claimant). Confirm: 465, xor edx first; refute: inert xor flipped or size moves; same dest/order */ memset(p4c_155, 0, 12); /* R155: m_4c memset dest via named register-const address claimant, inline &m_4c.x dropped, mirror p58_154 R154 (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[esi+0x4c] 0x48940f eax stores, xor ecx,ecx 0x48941a, lea eax,[esi+0x58] edx stores; obj 465 exact xor flipped, m_4c dest struct-address/member-address R151/char-cast R111, manual p4c stores only on old B20R74 frame, named const pointer feeding the memset intrinsic never on m_4c -- p58 claimant dosed R154 alone, asymmetric. Symmetric address claimants may birth m_58 edx zero ahead of m_4c eax zero while lea ecx,[esi+0x4c] encoding stays). Same 12 zero bytes/order. Confirm: 465, xor edx first at +0xab, lea ecx,[esi+0x4c] eax stores; refute: inert xor flipped, p4c spills, or size moves) */ /* B20R151: m_4c memset member-address dest &m_4c.x, struct-address dropped, on plain-memset frame R149/R150 (orig xor edx,edx 0x48940b before xor eax,eax 0x48940d, lea ecx,[esi+0x4c] eax stores, xor ecx,ecx, lea eax,[esi+0x58] edx stores, lea edx,[esi+0xb7] ecx stores; obj 465 exact xor flipped, member-address dest only pre-memcpy-copy frame R101/R103, char-cast R111, plain struct-address since R149 -- float-member address claimant at first zeroing expansion may reseat edx zero ahead of eax. Same 12 bytes/order. Confirm: 465, xor edx first at +0xac; refute: xor flipped inert or size moves) */ /* R149: plain memset m_4c first, enum Zero helper dropped (orig xor edx,edx 0x48940b before xor eax,eax, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; enum clone/call-swap R141-R144 inert, frame changed by m_86 memcpy R148). Confirm: 465, xor edx first; refute: xor flipped inert or size moves) */ /* R144: Zero call order swapped m_58 first/m_4c second on enum-static frame, see second call below */ /* R142: enum clone moved to m_4c, see m_58 below */ /* R139: symmetric member zeroing both vecs,
       static Z423 + manual m_58 comma dropped (orig xor edx,edx
       0x48940b before xor eax,eax, lea ecx,[m_4c] eax stores,
       xor ecx,ecx, lea eax,[m_58] edx stores; 465 exact xor
       flipped through mixed static/member/manual R126/R127 on
       the memcpy m_3c frame -- both-member Zero423 only tried
       R124 on the pre-memcpy copy frame, never symmetric on
       current frame. Confirm 465 xor edx first; refute inert) */
    /* B20R127: mixed zeroing reversed, m_4c static Z423::Zero + m_58 member below (orig xor edx,edx 0x48940b before xor eax,eax; size 465 exact xor order flipped thru R126 m_58-static/m_4c-member. Confirm: xor edx first at 465; refute: inert 465) */ /* B20R118: helper zeroing order swapped, m_4c first (orig xor edx,edx 0x48940b before xor eax,eax, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores; size 465 xor order flipped through helper form R117 which kept m_58-first call order from memset era -- helper call order never swapped). Same stores/values. Confirm: xor edx first at 465; refute: flipped inert) */ /* B20R114: m_58 memset destination void-cast, char-cast dropped (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores; size matched 465, xor order flipped through member-address R101, literal zeros R106-R108, comma/split R105/R110, char-cast R111/R112, element m_c R113 -- void-address claimant class never dosed here, and m_58 is first-written so its claimant births first and may seat the edx zero ahead of the m_4c eax zero. Same bytes/order. Confirm: 465, xor edx first at +0xac, stores m_4c/m_58/m_b7; refute: xor eax first inert or size moves) */ /* B20R112: m_58 memset destination char-cast, float-member address dropped, mirroring R111 on m_4c (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores; size matched 465, xor order flipped through member-address R101, literal zero R107, split statement R110 -- char-address claimant class dosed only on the m_4c destination R111, m_58 kept the float-member form through all; a char-address claimant on the first-written memset may birth its edx zero ahead of the m_4c eax zero. Same bytes/order. Confirm: 465, xor edx first at +0xac, stores m_4c/m_58/m_b7; refute: xor eax first inert or size moves) */ /* B20R110: m_58 memset split out of the three-memset comma into its own statement ahead of the m_b7/m_4c comma below (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores -- edx zero materializes first while stores emit m_4c/m_58/m_b7; size matched 465, xor order flipped through all-separate statements pre-R105 and all-comma R105, literal zeros R106-R108 and const pv/m_a6 int-view R109 -- asymmetric split scheduling unit never tried, m_58 expansion sequenced alone births its edx zero claimant before the comma pair's eax/ecx claimants while disjoint stores still reorder orig. Same values/order. Confirm: 465, xor edx,edx first at +0xac, stores m_4c/m_58/m_b7; refute: xor eax first inert or size moves) */ /* B20R107: m_58 memset literal 0, not zero local (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores -- three independent caller-saved zero claimants, none the ebx zero; size 465 matched but xor order differs, m_b7 freed to literal R106 while m_58 still fed by ebx claimant. Literal 0 for m_58 only frees independent edx claimant born first. Same bytes/order. Confirm: 465 with xor edx first; refute: inert, xor eax still first) */ /* B20R105: three zeroing memsets bound into one comma expression (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; size matched 465, obj xor eax first through R102 comma m_3c copy, R103 &m_4c.x and R104 &m_b7[0] address forms -- memsets themselves always separate statements, each zero claimant born in its own scheduling unit. One comma node sequences the three intrinsic expansions as a single unit in written m_58/m_b7/m_4c birth order, so zero claimants materialize edx/ecx/eax-side in orig xor order while disjoint stores reorder m_4c/m_58/m_b7. Same values/sizes/stores. Confirm: 465 xor edx first at +0xac; refute: xor eax first inert or size moves) */ /* B20R101: member-address pointer form for m_58 memset, &m_58.x not &m_58 (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; size matched 465, obj xor eax first through every zero-claimant/qualifier/written-order dose R81-R100 -- pointer form of the memset destination never dosed, a float-member address claimant distinct from the struct-address claimant may let the m_58 edx zero materialize ahead of the m_4c eax zero while lea eax,[esi+0x58] encoding/stores stay orig. Confirm: 465, xor edx,edx first at +0xac, stores m_4c/m_58/m_b7; refute: xor eax first inert or size moves) */ /* B20R91: m_58 memset written first, then m_4c, then m_b7 (orig xor edx,edx at 0x48940b BEFORE xor eax,eax at 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores -- zero materialization order edx/eax/ecx while store order is m_4c/m_58/m_b7; size matched 465 but obj seats eax zero first through every z58 claimant form R81-R89 and R90 zero-local m_58 arg, all on the m_4c/m_b7/m_58 written order since R84. m_58-first written order was only tried at R43 on the pre-copy-after, pre-whole-struct-copy, named-local frame at 469; on the current R75 copy-after + R83 whole-struct m_3c copy + R90 zero-local frame it is untried, and birth order m_58/m_4c/m_b7 gives the scheduler zero claimants in exactly orig xor order edx/eax/ecx while disjoint stores can still reorder to m_4c/m_58/m_b7 as orig. Same values, sizes and stores. Confirm: 465 with xor edx,edx first at +0xac and stores m_4c/m_58/m_b7; refute: xor eax first inert, written store order emitted, or size moves off 465) */ /* B20R89: explicit int cast on z58 memset arg (size matched 465, obj seats eax zero first vs orig xor edx,edx before xor eax,eax; plain long z58 R88 and register/width/position forms R81-R87 all seat eax first. The cast makes the m_58 zero a distinct int claimant born at the memset call, which may seat edx and hoist its xor ahead of the m_4c eax zero. Same value/order) */
    register char *const p58_154((char *)&m_58.x); /* B20R161: m_58 memset dest claimant char-typed, float claimant dropped, mirror p4c char-typed R160 (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[esi+0x4c] 0x48940f eax stores, xor ecx,ecx 0x48941a, lea eax,[esi+0x58] 0x48941c edx stores; obj 465 exact xor flipped, p58 float-typed claimant since R154/direct-init R157, inline char-cast dest only pre-claimant, named char-typed claimant dosed only on p4c R160. Char-address claimant at m_58 expansion may birth edx zero ahead of m_4c eax zero. Confirm: 465, xor edx first at +0xab, lea eax,[esi+0x58] edx stores; refute: inert xor flipped or size moves; same 12 zero bytes/order) */ /* R157: direct-init p58_154 address claimant, copy-init dropped (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[esi+0x4c] eax stores, lea eax,[esi+0x58] edx stores; obj 465 exact xor flipped, p58 copy-init since R154, direct-init zero R153/ffff R156 never on address claimant). Confirm: 465, xor edx first; refute: inert xor flipped or size moves */ memset(p58_154, 0, 12); /* R154: m_58 memset dest via named register-const address claimant, inline &m_58.x dropped (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[esi+0x4c] eax stores, xor ecx,ecx, lea eax,[esi+0x58] edx stores; obj 465 exact xor flipped through member-address R152/struct-address/char-cast/void-address dest forms and manual p58 stores B20R73/B20R76, but a named const pointer claimant feeding the memset intrinsic itself was never dosed in this unit. Address claimant born at the m_58 expansion may birth its edx zero ahead of the m_4c eax zero while lea eax,[esi+0x58] encoding stays. Same 12 zero bytes/order. Confirm: 465, xor edx first at +0xab, lea eax,[esi+0x58] edx stores; refute: inert xor flipped, p58 spills, or size moves) */ /* R152: m_58 memset member-address dest &m_58.x, struct-address dropped, mirror m_4c R151 (orig xor edx,edx 0x48940b before xor eax,eax 0x48940d, lea ecx,[esi+0x4c] eax stores, xor ecx,ecx, lea eax,[esi+0x58] edx stores, lea edx,[esi+0xb7] ecx stores; obj 465 exact xor flipped, member-address m_58 only pre-plain-memset frame R101, struct-address since R149). Confirm: 465, xor edx first at +0xac; refute: xor flipped inert or size moves) */ /* R149: plain memset m_58 second, see m_4c above */ /* R144: m_58 zeroing written before m_4c, enum-static both kept (orig xor edx,edx 0x48940b before xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores -- edx zero materializes first, stores m_4c/m_58/m_b7; obj 465 exact xor flipped, call-order swap only on int-param helper R118 / memset permutations pre-helper, enum clone symmetric R143 kept m_4c-first. m_58-first birth order may seat edx zero ahead of eax while disjoint stores reorder orig. Confirm: 465 xor edx first at +0xac, stores m_4c/m_58/m_b7; refute: xor eax first inert or written store order/size moves) */ /* R143: both vecs via enum-param static clone, member Zero423 dropped for m_58 (orig xor edx,edx 0x48940b before xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores; obj 465 exact xor flipped, enum clone m_58-only R141 inert, enum-on-m_4c/member-m_58 R142 current, both-member R124/R139, both-static int-param R119-R123 -- symmetric enum-static never. Confirm: 465 xor edx first at +0xac; refute: xor eax first inert or size moves) */ /* R142: member zeroing m_58, enum clone swapped to m_4c (orig/obj 465 exact, orig xor edx,edx 0x48940b before xor eax,eax; enum only on m_58 R141 inert). Confirm 465 xor edx first; refute inert/size moves. */ memset /* B20R150: plain m_b7 memset statement trailing-comma pair wrapper dropped (orig xor edx,edx 0x48940b before xor eax,eax 0x48940d lea ecx,[m_4c] eax stores xor ecx,ecx lea eax,[m_58] edx stores lea edx,[m_b7] ecx stores; obj 465 exact xor flipped R149 plain m_4c/m_58 left m_b7 in R125 comma pair). Confirm 465 xor edx first; refute inert/size moves. */ /* R141: m_58 zero via enum-param static clone, member int-param Zero423 dropped for m_58 only (orig xor edx,edx 0x48940b before xor eax,eax, lea eax,[m_58] edx stores; obj 465 exact xor flipped through int-param member/static/manual forms R119-R139, enum value claimant never). Confirm 465 xor edx first; refute xor eax first inert or size moves) */(&m_b7[0], 0, 0x17) /* B20R126: m_58 zeroing via static Z423::Zero, m_4c member Zero423 kept asymmetric (orig xor edx,edx 0x48940b before xor eax,eax, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores; size 465 xor flipped through comma swap R125 -- static form R119-R123 both vecs, member form R124 both vecs, mixed never. Distinct claimant shapes may birth edx zero first. Confirm: xor edx first at 465; refute: flipped inert) */ /* R125: comma operands swapped, m_58 zeroing written before m_b7 memset, trailing 0 keeps pair shape (orig xor edx,edx 0x48940b before xor eax,eax, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; size 465 xor order flipped through member Zero423 R124 -- comma pair written memset-first since R110, operand order never swapped on helper frame. m_58 zero claimant born before m_b7 ecx zero may hoist edx xor ahead of eax. Same stores/values/order. Confirm: xor edx first at 465; refute: flipped inert) */ /* B20R110: comma pair opened here, see m_58 split above */ /* B20R106: m_b7 memset literal 0, not zero local (orig xor edx,edx 0x48940b before xor eax,eax, lea ecx,[m_4c] eax stores, xor ecx,ecx 0x48941a, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores -- three independent caller-saved zero claimants, none the ebx zero serving other memsets; size 465 matched but xor order differs, all memsets fed by one ebx claimant. Literal 0 for m_b7 only frees independent xor ecx claimant, untried here. Same bytes/order. Confirm: xor edx before xor eax, xor ecx before lea edx,[m_b7], size 465; refute: inert/size moves/m_b7 stores from ebx) */ /* B20R104: element-address form for m_b7 memset, &m_b7[0] not array decay (orig xor edx,edx 0x48940b before xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; member-address form dosed on m_58 R101 and m_4c R103, m_b7 only reordered R95 and still decays -- last asymmetric address claimant of the three zeroing expansions. Confirm: 465 with xor edx first and lea edx,[m_b7] ecx stores; refute: inert, xor eax still first) */ /* B20R95: m_b7 memset moved between m_58 and m_4c, written order m_58/m_b7/m_4c (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; size matched 465, obj xor eax first -- written orders tried natural m_4c/m_58/m_b7, m_4c/m_b7/m_58 R84, m_58/m_4c/m_b7 R91; m_58/m_b7/m_4c untried permutation, m_b7 ecx-zero claimant born before m_4c memset conflicts lea ecx,[m_4c], delaying m_4c eax-zero behind m_58 edx zero while disjoint stores reorder orig m_4c/m_58/m_b7. Confirm 465 xor edx first +0xac; refute xor eax first inert) */
     ; /* B20R118: see m_4c-first swap above */ /* B20R111: m_4c memset destination char-cast, float-member address dropped (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores; size matched 465, xor order flipped through member-address R101/R103, literal zeros R106-R108, comma/split R105/R110 -- destination cast class never dosed here, char-address claimant may delay m_4c eax-zero birth behind m_58 edx zero. Same bytes/order. Confirm: 465, xor edx first at +0xac; refute: xor eax first inert or size moves) */ /* B20R108: m_4c memset literal 0, not zero local (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores -- three independent caller-saved zero claimants, none ebx zero; size 465 matched, xor order flipped, m_b7/m_58 freed to literal R106/R107 while m_4c last still fed by ebx claimant. Literal 0 frees independent eax claimant born after edx. Same bytes/order. Confirm: 465 xor edx first; refute: inert, xor eax still first) */ /* B20R103: member-address pointer form for m_4c memset, &m_4c.x not &m_4c (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; size matched 465, obj xor eax first through R102 comma m_3c copy and R101 &m_58.x pointer form on the m_58 memset only -- the m_4c destination has always been the struct-address claimant &m_4c, whose birth may seat its eax zero first. A float-member address claimant for m_4c, symmetric to R101, may delay the eax zero behind the m_58 edx zero while lea ecx,[esi+0x4c] encoding/stores stay orig. Confirm: 465, xor edx,edx first at +0xac, stores m_4c/m_58/m_b7; refute: xor eax first inert or size moves) */ /* B20R92: m_4c memset through the existing zero local, mirroring m_58 R90 (orig xor edx,edx at 0x48940b BEFORE xor eax,eax at 0x48940d, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores, size 465; m_58 via zero local R90 and written first R91, m_4c still literal 0 in every form -- literal memset zero is an unnamed claimant that can coalesce with the m_58 edx zero, while the named zero local is the distinct eax claimant orig shows). Confirm: xor edx then xor eax at +0xac, lea ecx,[m_4c] eax stores, size 465; refute: inert or zeros coalesce/order flips. Same stores/order, mangling unchanged. Coordinator dose, worker 429) */
    /* R84W79: m_b7 memset written between m_4c and m_58, duplicate below removed (orig xor edx,edx BEFORE xor eax,eax at +0xac, lea ecx,[m_4c] eax stores, xor ecx,ecx, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores; R83 whole-struct m_3c copy and R82 z58-between still seat eax zero first, only natural and m_58-first memset orders tried -- m_b7 second gives three zero claimants in new birth order while scheduler reorders disjoint stores to orig sequence, letting m_58 edx zero hoist ahead of m_4c eax zero; same stores/values. Confirm: 465 xor edx first, stores m_4c/m_58/m_b7; refute: written store order or xor eax first) */
    /* R75W76: m_3c copy written after the zeroings, as in sibling reset 0x489790 (orig m_86 loads eax/ecx/edx, m_3c stores, xor edx,edx BEFORE xor eax,eax at +0xac, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores; size matched, eax/edx zero claimants swapped -- scheduler hoists vec copy ahead of zero stores but keeps m_58 zero materialization ahead of m_4c zero; same stores/values). */
    /* R83W79 (copy moved above memsets, B20R93): whole-struct m_3c copy on the copy-after-zeroings frame (orig eax/ecx/edx loads of m_86 all before m_3c stores, then xor edx,edx BEFORE xor eax,eax at +0xac, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores; int-view stores + R82 z58-between-memsets still seat eax zero first -- whole-vector assignment was only tried copy-before (B18R5/B18R6 lea/edi +8); on the R75 copy-after frame a single 12-byte struct claimant hoists its eax/ecx/edx loads ahead of the zeroings as orig and changes zero-claimant scheduling so m_58 edx zero materializes first; same bits/stores. Confirm: 465 xor edx first at +0xac; refute: lea/edi copy or size off 465) */
    // Batch 17 R3: literals (orig or eax,-1 for c6/ca and the
    // 0xff byte stores, mov ecx,0xffff kept for m_6a/m_b5).
    // Batch 17 R4: neg local kept in eax for the 0xff stores
    // (orig or eax,-1 ... mov [m_ef],al; literal stores made
    // the m_ce memset take eax with an extra xor, +4 bytes).
    // Batch 17 R7: neg declared before the m_ce memset,
    // assigned after it (orig ecx=0 from the m_b7 memset
    // reused for m_ce stores, lea edx,[m_ce], eax=-1
    // kept for al; neg live across the memset made obj
    // zero eax for it and rematerialize mov al,0xff).
    // Batch 17 R8: neg/c6/ca before the m_ce memset and
    // m_6a deferred past the ef stores (orig ecx=0 from
    // the m_b7 memset reused for m_ce, lea edx,[m_ce],
    // eax=-1 kept for al, mov ecx,0xffff only after the
    // memset; R7 memset-first took eax for the zeroing
    // with lea ecx and an extra xor, +4 bytes).
    // B18R12: register neg.
    // B18R14: plain neg (orig or eax,-1 kept for the
    // 0xff byte stores, ecx=0xffff apart; register
    // neg took a callee-saved register, +4 bytes).
    // B19R6: neg assigned after the m_ce memset,
    // ef stores straight from neg (orig ecx=0
    // reused for m_ce stores with lea edx,[m_ce],
    // eax=-1 kept for the ef al stores; neg/ff
    // live across the memset made it zero eax
    // with lea ecx and rematerialize mov al,0xff,
    // +4 bytes).
    // B19R8: neg/c6/ca before the m_ce memset on
    // the plain-ffff frame (orig or eax,-1, c6/ca
    // stores, lea edx,[m_ce] ecx=0 stores, mov
    // ecx,0xffff after, m_aa before ef al stores;
    // neg after mce rematerialized mov al,0xff
    // and sank m_aa past ef, +4).
    // B19R11: neg assigned in the c6/ca chain,
    // ef[2] back in sequence, m_a6 before m_aa
    // below (orig or eax,-1 kept across the m_ce
    // memset for the ef al stores, m_a6 imm then
    // m_aa=ebx then ef stores, pop edi before
    // m_ae; R10 early ef[2] rematerialized mov
    // al,0xff at +0xf1 and sank m_aa/m_a6, +2).
    // B19R9: chained c6/ca stores (orig or eax,-1
    // kept across the m_ce memset for the ef al
    // stores, ecx=0 reused for the memset with lea
    // edx; separate stores let neg die across the
    // memset -- xor eax/lea ecx, mov al,0xff, +4).
    // B19R10: chain order swapped, ef[2] store
    // before the m_ce memset (orig m_c6 then m_ca
    // stores, ecx=0 reused for m_ce with lea edx,
    // eax=-1 kept for ef al stores; R9 chain
    // stored m_ca first and neg died across the
    // memset -- xor eax/lea ecx, +4 bytes).
    // B19R12: m_ce memset before the neg chain
    // (orig or eax,-1; c6/ca stores; lea edx,[m_ce]
    // with ecx=0 reused from the m_b7 memset, eax=-1
    // kept for the ef al stores; R11 chain-first
    // zeroed eax for the memset, lea ecx, and
    // rematerialized mov al,0xff, +4 -- memset-first
    // may let the scheduler hoist the chain while
    // keeping ecx=0 and neg in eax).
    // B19R14: literal -1 chain before the m_ce
    // memset, literal 0xff ef stores below, no neg
    // local (orig or eax,-1 kept across the memset
    // for the ef al stores, lea edx,[m_ce] with
    // ecx=0 reused, m_aa=ebx before the ef stores;
    // R12 memset-first with neg local zeroed eax
    // for the memset, lea ecx, rematerialized mov
    // al,0xff and sank m_aa past ef, +4 -- value
    // numbering may keep eax=-1 live for the
    // literal byte stores).
    (m_c6 = -1, m_ca = -1); /* B20R162: comma-sequenced c6/ca stores, chained assign dropped (orig or eax,-1 0x489442/mov [esi+0xc6],eax 0x489445/mov [esi+0xca],eax 0x48944b, eax kept for ef al stores, xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d; obj 465 exact xor flipped, chained form since B19R9 and separate stores pre-chain, comma node never on this pair). Confirm: 465, xor edx first, or eax,-1 with c6/ca stores and ef from al; refute: inert 465 flipped or size moves; same values/order */
    /* B20R45: manual m_ce dword stores through zero local
       (orig lea edx,[m_ce], ecx=0 reused from m_b7 memset,
       eax=-1 kept for ef al stores, pop edi after ef;
       memset(m_ce) form in 469-byte frame zeroed eax for
       the expansion and rematerialized mov al,0xff -- a
       named zero claimant reuses ecx=0 from m_b7 memset,
       preserving eax=-1 across the stores) */
    { memset(&m_ce[0], 0, sizeof(m_ce)); } /* R135: m_ce memset element-address dest, register pce claimant dropped, orig lea edx,[esi+0xce] 0x489451 with ecx=0 reused from m_b7 zeroing and no named dest claimant; confirm 465 with xor edx,edx 0x48940b before xor eax,eax, refute xor order still flipped/inert. */ /* B20R115: register+const pce (465 xor order flipped; m_ce memset dest plain last). Orig lea edx,[m_ce] ecx=0 reuse; confirm xor order flips, refute same. */
    // Batch 17 R9: m_6a assigned right after the m_ce
    // memset (orig ecx=0 reused for the memset stores,
    // lea edx,[m_ce], mov ecx,0xffff, m_7a/m_7e/m_6a
    // stores, eax=-1 kept for the ef stores, cx reused
    // for m_b5; R8 deferring m_6a past the ef stores made
    // the memset zero eax with an extra xor and a
    // rematerialized mov al,0xff, +4 bytes).
    // Batch 18 R2: int ffff local, m_7a/m_7e stores
    // before m_6a (orig mov ecx,0xffff; m_7a=1;
    // m_7e=ebx; m_6a=cx, cx reused for m_b5 after the
    // ef stores; ushort ffff/m_6a-first reordered).
    // Batch 18 R9: register ffff (orig mov ecx,0xffff
    // kept in ecx for m_6a and reused for m_b5 after
    // the ef stores; plain ffff rematerialized the
    // constant, +4 bytes).
    // Batch 18 R10: register unsigned short ffff (orig
    // mov ecx,0xffff kept in ecx for m_6a and reused
    // for m_b5 after the ef stores; int ffff
    // rematerialized the constant, +4 bytes).
    // B19R7: plain ffff (orig mov ecx,0xffff, cx
    // reused for m_b5; register ffff pinned a
    // callee-saved home, +4 inert across rounds).
    // B19R9: plain int ffff (orig mov ecx,0xffff,
    // cx for m_6a/m_b5; R7 ushort ffff rematerial-
    // ized al for the ef stores, +4 bytes).
    const int ffff(0xffff); /* R156: direct-init ffff, copy-init dropped (orig xor edx,edx 0x48940b BEFORE xor eax,eax 0x48940d, lea ecx,[esi+0x4c] eax stores, xor ecx,ecx 0x48941a, lea eax,[esi+0x58] edx stores, mov ecx,0xffff 0x489471 feeding m_6a/m_b5 ushort stores; obj 465 exact xor flipped through zero direct-init R153 and p58/p4c register-const address claimants R154/R155 -- ffff const copy-init through every dose, direct-init birth never on this claimant, cf. zero direct-init R153 in this unit. Born-direct claimant may reseat the ecx=0xffff seat against the memset zero claimants). Same value/uses/order. Confirm: 465, xor edx first at +0xab, mov ecx,0xffff kept; refute: inert xor flipped or size moves */ /* B20R100: const ffff, orig mov ecx,0xffff 0x489471 feeding m_6a/m_b5 ushort stores, ffff never rewritten; plain ffff current, register ffff B18-era, const never tried. Confirm: mov ecx,0xffff seat, size stays 465; refute: inert or size moves. */ /* B20R128: register const ffff (orig mov ecx,0xffff feeding m_6a/m_b5, 465 exact xor flipped; const R100, register only B18 pre-const. Confirm ecx seat/xor edx first at 465; refute inert) */
    m_7a = 1;
    m_7e = zero;
    m_6a = (unsigned short)ffff;
    // B19R9: m_aa store before m_a6 (orig m_a6 imm
    // then m_aa=ebx then ef al stores; m_aa sank
    // past the ef block and pop edi, +4 bytes).
    *(int *)&m_a6 = 0x447a0000; /* B20R109: m_a6 int-view imm32 store, float assign dropped (orig mov dword [m_a6],0x447a0000 between m_0 and m_aa/m_ae stores; obj 378 vs 381 neg/zero flipped through memset doses R104-R108). Confirm 381 or ebx,-1 ef from bl; refute 378 flipped. */
    m_aa = zero;
    // Batch 17: sixteen individual byte stores like the
    // matched-shape reset 0x489790 (f1,f3,f4,f2,ef,f0,f5..fe);
    // the index loop collapsed to unaligned dword stores.
    // Batch 17 R4: orig store order f1,f3,f4,f2,ef,f0,f5..fe.
    *(m_ef + 2) = 0xff; // B19R14: literal, see neg above
    m_ef[4] = 0xff;
    m_ef[5] = 0xff;
    m_ef[3] = 0xff;
    m_ef[0] = 0xff;
    m_ef[1] = 0xff;
    m_ef[6] = 0xff;
    m_ef[7] = 0xff;
    m_ef[8] = 0xff;
    m_ef[9] = 0xff;
    m_ef[10] = 0xff;
    m_ef[11] = 0xff;
    m_ef[12] = 0xff;
    m_ef[13] = 0xff;
    m_ef[14] = 0xff;
    m_ef[15] = 0xff;
    m_ae = zero;
    m_b2 = (unsigned char)zero;
    m_b3 = (unsigned char)zero;
    m_ff = (unsigned char)zero;
    m_66 = (unsigned short)zero;
    m_b4 = (unsigned char)zero;
    m_109 = (unsigned char)zero;
    m_10a = (unsigned char)zero;
    m_b5 = (unsigned short)ffff;
}

// ---- 0x00489790 (player-object reset / respawn init) ----
#pragma pack(push, 1)
struct CUnk00489790 {
    CVec423 m_0;
    char m_c[0x30];
    CVec423 m_3c;
    char _pad48[4];
    CVec423 m_4c;
    CVec423 m_58;
    unsigned short m_64;
    unsigned short m_66;
    char _pad68[2];
    unsigned short m_6a;
    char _pad6c[0xe];
    int m_7a;
    int m_7e;
    int m_82;
    CVec423 m_86;
    int m_92;
    int m_96;
    int m_9a;
    int m_9e;
    int m_a2;
    float m_a6;
    int m_aa;
    int m_ae;
    unsigned char m_b2;
    unsigned char m_b3;
    unsigned char m_b4;
    unsigned short m_b5;
    char m_b7[0xf];
    int m_c6;
    int m_ca;
    char m_ce[0x21];
    unsigned char m_ef[0x10];
    unsigned char m_ff;
    unsigned char m_100;
    int m_101;
    int m_105;
    unsigned char m_109;
    unsigned char m_10a;
    void Wrap();
};
#pragma pack(pop)

void CUnk00489790::Wrap()
{
    /* R140: neg decl moved after memsets, before zero below (orig or ebx,-1 after memsets, obj 378 vs 381 flipped); confirm 381, refute inert */ /* R134: signed neg, unsigned dropped (orig or ebx,-1 0x4897e8/xor edi,edi, c6/ca from ebx, ef from bl, cmp ecx,edi; unsigned neg since R122 pair form kept through separate-claimant R126/late-zero R127/enum-zero R128, obj 378 vs orig 381 neg/zero flipped -- signed -1 materialization node may seat neg ebx/bl ahead of zero edi. Same bits/stores. Confirm: 381 or ebx,-1 ef from bl; refute: 378 flipped inert) */ /* B20R127: zero decl moved late to m_c6 store below, neg sole senior claimant through memsets (orig or ebx,-1 0x4897e8 then xor edi,edi, c6/ca+ef from ebx/bl, aa/ae+cmp from edi; neg+zero both head-born R126 obj 378 vs 381 flipped. Confirm: or ebx,-1/xor edi,edi, 381; refute: inert 378) */ /* B20R126: nz pair dissolved, separate neg-first/zero claimants (orig or ebx,-1 0x4897e8, xor edi,edi, c6/ca+ef from ebx/bl, aa/ae+cmp from edi; obj 378 vs orig 381 neg/zero flipped through nz-before-memsets R125 -- pair form since R117 every dose, separate claimants only pre-pair frames. Senior neg claimant may seat ebx, zero edi. Confirm: 381 or ebx,-1/xor edi; refute: 378 flipped inert) */ /* R125: nz pair declared before the zeroing memsets (orig push ebx FIRST 0x489790, xor eax,eax, rep stosd m_c, or ebx,-1 0x4897e8/xor edi,edi, c6/ca from ebx, ef from bl, cmp ecx,edi, 381; obj 378 neg/zero flipped through pair doses R117-R124 always declared after memsets -- single negb before memsets R53, pair birth before memset zero claimants never. Neg claimant born first may seat ebx/bl, zero edi. Same values/stores/order. Confirm: 381, or ebx,-1, ef from bl, imm0 byte zeros; refute: 378 flipped inert) */
    /* R82W36: negb declared after the memsets, below. */ /* R79: signed char negb (orig push ebx first, or ebx,-1, xor edi,edi, c6/ca from ebx, imm0 byte zeros, sixteen ef stores from bl, cmp ecx,edi; obj 378 vs orig 381 neg/zero flipped through int/long/uchar/union negb -- signed char is the untried width, one claimant sign-extending to dword -1 for c6/ca and truncating to 0xff for ef whose byte-width home can only be bl, forcing negb ebx/bl and zero edi, restoring 3 bytes; same -1/0xff values. Confirm: 381, ef from bl, cmp ecx,edi; refute: 378 flipped inert or movsx traffic at c6/ca) */ /* R78: long negb (orig push ebx first, or ebx,-1, xor edi,edi, c6/ca from ebx, imm0 byte zeros, sixteen ef stores from bl, cmp ecx,edi; obj 378 vs orig 381 neg/zero flipped ebx=zero/edi=neg with mov al,0xff -- every int/uchar/union/register/decl-order/chained-vs-separate ef form flipped, zero's longer live range outweights negb's byte uses; long is a distinct front-end type never tried for negb in this function and may seat it first in byte-addressable ebx/bl, pushing zero to edi and restoring 3 bytes; same -1/0xff values. Confirm: 381, ef from bl, cmp ecx,edi; refute: 378 flipped inert or sign-extension traffic at c6/ca) */ /* B20R76: no separate ffb local (orig push ebx first, or ebx,-1, xor edi,edi, c6/ca from ebx, ef byte stores from bl, imm0 byte zeros, cmp ecx,edi; obj 378 vs orig 381 -3 neg/zero flipped with mov al,0xff -- R75 chained ef through the separate register uchar ffb, which is its own 0xff claimant materialized in al while zero takes ebx/bl; pre-R75 separate ef stores cast negb but unchained and with ffb still declared for ef[2]. Chained ef below cast straight from negb makes negb the sole dword+byte -1 claimant, which must seat ebx/bl and push literal zero to edi, restoring 3 bytes; same -1/0xff values). */ /* B20R53: register negb initialized at declaration before memsets (orig push ebx FIRST, before xor eax/push esi/push edi, or ebx,-1 after vec loads, xor edi,edi, ef from bl, cmp ecx,edi; obj 378 vs orig 381 -3 neg/zero flipped, register-uninit B20R52 inert -- negb born before the memset zero claimant seats it ebx/bl as first push, pushing literal zero to edi; plain init-first B20R48 and register-uninit were separate frames, combo untried; same -1). */ /* B20R52: register negb, no zero local (orig push ebx first, vec loads ecx=[m_86.y]/eax=[m_86.x]/edx=[m_86.z], or ebx,-1, xor edi,edi, c6/ca from ebx, imm0 byte zeros, ef stores from bl, cmp ecx,edi; obj 378 vs orig 381 -3 neg/zero flipped, direct y/x/z stores B20R51 overshot 388->378 -- register neg was only tried with a competing zero local; alone as the byte-used claimant it must seat ebx/bl, pushing literal zero to edi and restoring 3 bytes; same -1). */ /* B20R49: negb declared uninitialized, assigned below at orig materialization point (see m_c6). */ /* B20R48: int negb=-1 declared first, literal zeros elsewhere (orig push ebx first, or ebx,-1 after vec loads, xor edi,edi, c6/ca dword stores from ebx, ef byte stores from bl, imm0 byte zeros, cmp ecx,edi; obj 378 vs orig 381 -3, uchar negb B20R46 and sign-extended c6/ca B20R47 both inert -- a byte-only negb claimant plus separate literal -1 lets zero take ebx/bl and neg edi with mov al,0xff; one int negb serving both dword c6/ca and byte ef widths must take ebx/bl, pushing literal zero to edi and restoring 3 bytes; same -1/0xff values). */
    memset(&m_c[0], 0, 0x40); /* B20R108: element-address form for m_c memset, &m_c[0] not array decay (orig push ebx, xor eax,eax, push esi/edi, mov ecx,0x10, lea edi,[esi+0xc], rep stosd, xor edx,edx 0x4897a1, lea ecx,[m_4c] eax stores, or ebx,-1 0x4897e8, ef from bl; obj 378 vs orig 381 neg/zero flipped through m_4c/m_58/m_b7 address forms R104/R106/R107 -- m_c last decay-form destination of the four zeroing expansions. Same bytes/order. Confirm: 381, or ebx,-1, ef from bl, imm0 byte zeros; refute: 378 flipped inert) */
    memset((char *)&m_4c.x, 0, 12); /* B20R113: m_4c memset destination char-cast, float-member address dropped (orig rep stosd m_c, xor edx,edx 0x4897a1, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores, or ebx,-1 0x4897e8/xor edi,edi, ef from bl, cmp ecx,edi; obj 378 vs orig 381 neg/zero flipped through comma m_3c copy R112 -- member-address R104 and element forms R107/R108 dosed, destination cast class never in this unit, sibling 0x489360 R111. Char-address claimant at the first zeroing expansion may reseat negb ebx/bl, zero edi. Same bytes/order. Confirm: 381, or ebx,-1, ef from bl, imm0 byte zeros; refute: 378 flipped inert) */ /* B20R104: member-address form for m_4c memset, &m_4c.x not &m_4c (orig rep stosd m_c, xor edx,edx, lea ecx,[m_4c] 0x4897a3 eax stores, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores, then or ebx,-1 0x4897e8 / xor edi,edi, ef stores from bl, cmp ecx,edi; obj 378 vs orig 381 neg/zero flipped through negb enum/const/cast doses R90-R99 -- struct-address memset form never changed here, member-address form is what sibling ctor 0x489360 dosed R101/R103. Confirm: 381, or ebx,-1, ef from bl, imm0 byte zeros; refute: 378 flipped inert) */
    memset((char *)&m_58.x, 0, 12); /* B20R114: m_58 memset destination char-cast, float-member address dropped, mirroring R113 on m_4c (orig rep stosd m_c, xor edx,edx 0x4897a1, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores, or ebx,-1 0x4897e8/xor edi,edi, ef from bl, cmp ecx,edi; obj 378 vs orig 381 neg/zero flipped through member-address R104/R106, element R107/R108, comma m_3c R112, char-cast m_4c R113 -- char-address claimant dosed only on m_4c here, m_58 kept float-member form through all. Same bytes/order. Confirm: 381, or ebx,-1, ef from bl, imm0 byte zeros; refute: 378 flipped inert) */ /* B20R106: member-address m_58 memset &m_58.x not &m_58 (orig xor edx,edx 0x4897a1, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores, or ebx,-1 0x4897e8; obj 378 vs orig 381 neg/zero flipped through register-const negb R105, m_4c member-address R104 -- m_58 last memset not member-address here, sibling 0x489360 dosed &m_58.x R101. Member-address changes address claimant class for edx zero stores. Same bytes/order. Confirm: 381, or ebx,-1, ef from bl; refute: 378 flipped inert) */
    memset(&m_b7[0], 0, 0x17); /* B20R107: element-address form for m_b7 memset, &m_b7[0] not array decay (orig xor edx,edx 0x4897a1, lea ecx,[m_4c] eax stores, lea eax,[m_58] edx stores, lea edx,[m_b7] ecx stores, or ebx,-1 0x4897e8; obj 378 vs orig 381 neg/zero flipped through m_4c member-address R104 and m_58 member-address R106 -- m_b7 last decay-form destination of the three zeroing expansions, sibling 0x489360 dosed &m_b7[0] R104. Same bytes/order. Confirm: 381, or ebx,-1, ef from bl, imm0 byte zeros; refute: 378 flipped inert) */
    // Round 3: -1 in ebx reused for the 0xff byte stores;
    // vec copied through a local (loads eax/ecx/edx first).
    // Batch 17 R4: zero local in edi (orig or ebx,-1; xor
    // edi,edi; dword zeros from edi, byte zeros imm0 because
    // there is no dil, 0xff stores from bl, cmp ecx,edi at
    // the pool checks; implicit zero took ebx and -3 bytes).
    // Batch 17 R5: zero declared before neg, vy loaded
    // first (orig ecx=[m_86.y], eax=[m_86.x], edx=[m_86.z],
    // or ebx,-1, xor edi,edi; obj flipped neg to eax and
    // zero to ebx, byte zeros from bl, mov al,0xff).
    // Batch 17 R6: vec locals declared first, then neg, then
    // zero (orig ecx=[m_86.y], eax=[m_86.x], edx=[m_86.z],
    // or ebx,-1, xor edi,edi; zero/neg before the vec locals
    // flipped neg to eax and zero to ebx).
    // Batch 17 R8: vx declared before vy and neg as a
    // register local (orig ecx=[m_86.y], eax=[m_86.x],
    // edx=[m_86.z], or ebx,-1, xor edi,edi, byte zeros
    // imm0, 0xff stores from bl; vy-first flipped vx/vy
    // and neg/zero to edi/ebx, byte zeros from bl and a
    // rematerialized mov al,0xff, -3 bytes).
    // Batch 17 R9: neg/zero declared before the vec
    // locals, assigned after the loads (orig ecx=[m_86.y],
    // eax=[m_86.x], edx=[m_86.z], or ebx,-1, xor edi,edi,
    // byte zeros imm0, 0xff stores from bl; R8 vx-first
    // plus register neg still flipped neg/zero to
    // edi/ebx, byte zeros from bl, mov al,0xff, -3).
    // Batch 18 R2: vy declared before vx (orig ecx=
    // [m_86.y], eax=[m_86.x], edx=[m_86.z] load order).
    // Batch 18 R6: neg declared and assigned before
    // the vec loads, zero after them (orig ecx/eax/
    // edx vec loads, or ebx,-1, xor edi,edi, byte
    // zeros imm0; neg/zero both after the loads
    // flipped to edi/ebx, -3 bytes).
    // Batch 18 R7: neg declared before the vec
    // loads, assigned after them (orig ecx/eax/edx
    // vec loads, or ebx,-1, xor edi,edi, byte zeros
    // imm0; neg assigned before the loads flipped
    // neg/zero to edi/ebx, -3 bytes).
    // B19R5: register zero declared/assigned before
    // the vec loads, vx before vy, plain neg after
    // (orig ecx=[m_86.y], eax=[m_86.x], or ebx,-1,
    // xor edi,edi, imm0 byte zeros, bl ef stores;
    // register neg + vy-first flipped both pairs,
    // byte zeros from bl, mov al,0xff, +4 bytes).
    // B19R6: register neg declared first, register
    // zero second, both assigned after the vec
    // loads below (orig or ebx,-1; xor edi,edi,
    // imm0 byte zeros, bl ef stores, cmp ecx,edi;
    // register zero first flipped the pair to
    // ebx=zero/edi=neg, byte zeros from bl, -3).
    // B19R8: plain neg/zero (orig push ebx only,
    // or ebx,-1, xor edi,edi, imm0 byte zeros, bl
    // ef stores, cmp edi; register pair flipped
    // to edi=neg/ebx=zero, mov al,0xff, +9 with
    // the volatile p4 slot below).
    // B19R9: zero declared before neg, plain pair
    // (orig or ebx,-1; xor edi,edi, imm0 byte
    // zeros, bl ef stores, cmp ecx,edi; R8 plain
    // neg-first flipped to ebx=zero/edi=neg with
    // byte zeros from bl and mov al,0xff, -3).
    // B19R11: neg/zero as frame-struct members
    // (orig or ebx,-1; xor edi,edi, imm0 byte
    // zeros, bl ef stores, cmp ecx,edi; every
    // standalone declaration/register order
    // R5-R10 flipped to ebx=zero/edi=neg with
    // byte zeros from bl and mov al,0xff, -3 --
    // member order is the untried allocator lever).
    // B19R12: zero as a pointer local (orig or
    // ebx,-1; xor edi,edi, imm0 byte zeros, bl ef
    // stores, cmp ecx,edi; R11 frame-struct int
    // pair still flipped to ebx=zero/edi=neg with
    // byte zeros from bl and mov al,0xff, -3 --
    // pointer type is the untried allocator lever).
    /* B20R31: literal -1/0 constants, no neg/zero locals
       (orig loads ecx=[m_86.y],eax=[m_86.x],edx=[m_86.z] then
       or ebx,-1; xor edi,edi; c6/ca stores from ebx -- compiler
       materializes -1 first into ebx/bl for ef stores and 0
       into edi for dword stores/cmp ecx,edi; explicit union
       neg/zero locals flipped the pair, obj xor at +0x58). */
    /* B20R37: plain vec locals on the struct-neg frame
       (orig ecx=[m_86.y]; eax=[m_86.x]; edx=[m_86.z];
       or ebx,-1; xor edi,edi; imm0 byte zeros; ef
       stores from bl; cmp ecx,edi; obj 378 vs orig 381
       -- register vy/vx/vz are three extra callee-saved
       claimants ahead of neg/zero in allocator order,
       seating zero in ebx/bl and neg in edi with mov
       al,0xff; plain vec locals live only to the m_3c/
       m_0 stores, freeing ebx for the byte-used neg) */
    /* B20R39: vec locals declared vx,vy,vz but assigned
       vy,vx,vz (orig mov ecx,[m_86.y]; mov eax,[m_86.x];
       mov edx,[m_86.z]; or ebx,-1; xor edi,edi; obj 383
       vs orig 381, prefix mismatch at +0x48 orig 8a obj 86
       = obj loads [m_86.x] where orig loads [m_86.y] --
       decl+init vy-first seats vx ahead in allocator
       order; declaring vx,vy,vz first matches the
       eax/ecx/edx homes while assignment order mirrors
       the orig y/x/z load sequence, freeing ebx/bl for
       neg and edi for zero) */
    /* B20R41: struct neg declared before the vec locals,
       assigned after the loads (orig mov ecx,[m_86.y];
       mov eax,[m_86.x]; mov edx,[m_86.z]; or ebx,-1;
       xor edi,edi; obj 383 vs orig 381, first load into
       eax at +0x47 -- volatile y load pinned order but
       vy took eax and neg/zero seating cost +2; neg as
       first allocator claimant seats ebx/bl, freeing
       eax/ecx/edx homes for vx/vy/vz in decl order) */
    /* B20R43: no vx/vy/vz locals, direct member stores
       written y/x/z after the neg stores (orig mov
       ecx,[m_86.y]; mov eax,[m_86.x]; mov edx,[m_86.z];
       or ebx,-1; xor edi,edi; c6/ca from ebx; m_3c/m_0
       stores x/y/z from eax/ecx/edx; obj 383 vs orig
       381, eax/[m_86.x] first at +0x47 -- R42 volatile
       y/x/z loads still reordered x first and locals
       cost +2; direct stores in y/x/z written order
       issue loads in that order, hoisted ahead of the
       neg materialization, with no local claimants) */
    /* B20R44: vec stores before neg assignment, no early ef[2] (orig ecx=[m_86.y],eax=[m_86.x],edx=[m_86.z] loads, or ebx,-1, xor edi,edi, c6/ca, m_3c/m_0 stores; obj 383 vs 381 x-first at +0x48, R43 neg-first inert) */
    /* B20R45: literal -1/0xff, no neg local (orig vec loads
       ecx=[m_86.y],eax=[m_86.x],edx=[m_86.z]; or ebx,-1;
       xor edi,edi; c6/ca from ebx; aa/ae from edi; imm0 byte
       zeros; ef from bl; cmp ecx,edi; obj 378 vs 381 neg/zero
       flipped -- struct neg claimant seats zero in ebx/bl;
       literal -1 used dword+byte must take ebx/bl, literal
       0 dword+cmp takes edi) */
    /* B20R53: negb already -1 from declaration, no reassign here (orig or ebx,-1 materializes after vec loads; scheduler sinks the init). */ /* B20R50: negb/c6/ca before struct vec copies, orig store order (orig mov ecx,[m_86.y]/eax,[m_86.x]/edx,[m_86.z] loads, or ebx,-1, xor edi,edi, mov [m_c6],ebx, mov [m_ca],ebx, then m_3c/m_0 stores x/y/z from eax/ecx/edx, imm0 byte zeros, ef stores from bl, cmp ecx,edi; obj 378 vs orig 381 -3 neg/zero flipped -- six direct int member stores B20R43-B20R49 let zero claim ebx/bl; whole-struct assignment m_3c=m_86/m_0=m_86 is the untried copy shape, one 12-byte claimant loaded once into eax/ecx/edx with negb materialized between loads and stores as orig, seating negb ebx/bl and zero edi, restoring 3 bytes; same bits). */
    /* B20R93: vestigial (short) casts removed from all
       negb uses (orig or ebx,-1 @0x4897e8, xor edi,edi,
       c6/ca dword stores from ebx, aa/ae from edi, imm0
       byte zeros, sixteen ef stores from bl, cmp ecx,edi
       + cmp [eax],edi tail; obj 378 vs orig 381 neg/zero
       flipped). The (short) casts are leftovers from the
       R85/R86 short/ushort negb doses, kept unchanged
       through enum R90, tail-derived R91 and const R92:
       every dword use now passes through a 16-bit
       sign-extension node, making negb a word-width
       claimant while the derived zero (negb+1) is the
       full-dword claimant that takes ebx/bl. Plain int
       negb uses were last tried B20R48-era, before
       derived-zero aa/ae/byte/tail sites existed; on
       this frame negb itself is the sole full-dword -1
       claimant for c6/ca plus byte claimant for ef, so
       it must seat ebx/bl and push zero to edi. Cast
       removal is a width lever, not another register/
       const sweep; decl unchanged. Same -1/0/0xff
       values/order. Confirm: 381, or ebx,-1, ef from
       bl, cmp ecx,edi; refute: 378 flipped inert, casts
       were already folded away) */
    /* R125: nz pair moved above the memsets, see decl at function head. */ /* B20R123: nz member order swapped, zero first / neg second, R122 signedness kept (orig or ebx,-1 0x4897e8, xor edi,edi, c6/ca from ebx, aa/ae from edi, imm0 byte zeros, ef from bl, cmp ecx,edi tail; obj 378 vs orig 381 neg/zero flipped through pair doses R117-R122, which varied const/register/signedness but always declared neg first -- and the second member, zero, is the one seating ebx/bl in every pair form. Member order inside the aggregate is the untried claimant-order axis: neg as second member should inherit the ebx/bl seat, pushing zero to edi. Same values/uses/order. Confirm: 381, or ebx,-1, ef from bl, cmp ecx,edi; refute: 378 flipped inert) */ /* R122: nz signedness swapped, unsigned neg + signed zero (orig or ebx,-1 0x4897e8, xor edi,edi, ef from bl, cmp ecx,edi; pair doses R117-R121 varied const/register and zero unsigned R120, neg signed in every pair form). Confirm: 381, or ebx,-1, ef from bl; refute: 378 flipped inert) */ /* R121: register nz, unsigned zero kept (378 vs 381 flipped; register+signed R118, plain+unsigned R120, combo never). Confirm 381 or ebx,-1 ef bl; refute 378 flipped) */ /* B20R120: unsigned zero field in nz pair (orig or ebx,-1/xor edi, ef bl, cmp ecx,edi; 378 vs orig 381 flipped through plain const pair R119 -- pair zero signed only. Confirm: 381 or ebx,-1; refute: 378 flipped) */ /* R119: plain const nz pair, register hint dropped (orig or ebx,-1 0x4897e8, xor edi,edi, ef from bl, aa/ae from edi, cmp ecx,edi tail; obj 378 vs orig 381 neg/zero flipped through register const pair R118 -- pair only ever register-hinted, plain const pair never. Unhinted adjacency may seat neg ebx/bl by byte use and zero edi. Same values/order. Confirm: 381 or ebx,-1 ef from bl; refute: 378 flipped inert) */ /* B20R118: const nz pair, register kept (orig or ebx,-1 0x4897e8, xor edi,edi, ef from bl, aa/ae from edi, cmp ecx,edi tail, nz never rewritten; obj 378 vs orig 381 neg/zero flipped through pair form R117 -- const never on the pair). Immutable adjacency claimant may seat ebx=neg/edi=zero. Confirm: 381, or ebx,-1, ef from bl; refute: 378 flipped inert) */ /* B20R117: neg/zero as one struct-pair adjacency claimant, derived-zero dropped (orig or ebx,-1 0x4897e8, xor edi,edi, c6/ca from ebx, aa/ae from edi, imm0 byte zeros, ef from bl, cmp ecx,edi tail; obj 378 vs orig 381 neg/zero flipped through every negb type/qualifier and memset address form R90-R114, zero only ever derived negb-negb/negb+1 in this frame. Pair born together seats neg/zero as adjacent callee-saved claimants ebx/edi in orig order. Same values/order. Confirm: 381, or ebx,-1, xor edi,edi, ef from bl, cmp ecx,edi; refute: 378 flipped inert or nz homes) */ /* B20R105: register const negb combo (orig or ebx,-1 0x4897e8, xor edi,edi, c6/ca from ebx, ef from bl, cmp ecx,edi tail; obj 378 vs orig 381 neg/zero flipped through plain const R99, register-only pre-const forms, m_4c member-address R104 and tail goto/p4 R102/R103 -- register+const together never tried on negb, immutable hinted claimant should claim byte-addressable ebx/bl ahead of derived zero, pushing zero to edi. Same -1/0xff values/uses. Confirm: 381, or ebx,-1, ef from bl, cmp ecx,edi; refute: 378 flipped inert) */ /* B20R99: plain const negb, register hint dropped. Confirm 381 ef from bl; refute 378 flipped. */ /* B20R92: const-qualified negb (orig push ebx first, or ebx,-1 at 0x4897e8, xor edi,edi, c6/ca from ebx, imm0 byte zeros, sixteen ef stores from bl, cmp ecx,edi and cmp dword ptr [eax],edi at tail; obj 378 vs orig 381 neg/zero flipped through int/long/short/unsigned-short/uchar/signed-char/union/struct/pointer/enum negb R90 and derived-zero doses R81-R91 including tail compares -- const is the one untried claimant qualifier for negb, a read-only -1 live from c6/ca through ef to the tail derived-null compares, distinct from the mutable int zero claimant, which may seat it in byte-addressable ebx/bl and push zero to edi. All existing (short)negb and (unsigned char)neg uses unchanged, same -1/0xff values. Confirm: 381, ef stores from bl, cmp ecx,edi; refute: 378 flipped inert, const folded to literal stores with mov al,0xff) */ /* B20R90: enum-typed negb (orig push ebx first, or ebx,-1 at 0x4897e8, xor edi,edi, c6/ca from ebx, imm0 byte zeros, sixteen ef stores from bl, cmp ecx,edi at pool checks; obj 378 vs orig 381 neg/zero flipped through int/long/short/unsigned-short/uchar/signed-char/union/struct/pointer negb, every decl/register order, chained vs separate c6/ca and ef, and derived-zero forms R81-R89 -- enum is the one untried front-end type identity for the negb claimant against the int zero claimant, full-dword -1 with no sign-extension node for c6/ca and byte truncation for ef, which must seat ebx/bl and push zero to edi. Initialized from the enumerator, no int-to-enum assignment; all existing (short)negb and (unsigned char)neg uses unchanged, same -1/0xff values. Confirm: 381, ef stores from bl, cmp ecx,edi; refute: 378 flipped inert, enum folded to plain int claimant) */ /* R86: unsigned-short negb, (short) casts at dword uses (orig or ebx,-1, xor edi,edi, c6/ca from ebx, imm0 byte zeros, ef from bl, cmp ecx,edi; signed short R85 and int/long/uchar/signed-char/union all flipped 378 vs 381 -- unsigned short untried width, sign-extension casts force full-dword -1 claimant into ebx/bl, zero to edi). */ /* R85W79: short negb (orig push ebx first, or ebx,-1, xor edi,edi, c6/ca from ebx, imm0 byte zeros, sixteen ef stores from bl, cmp ecx,edi; obj 378 vs orig 381 neg/zero flipped through int/long/uchar/signed-char/union negb and R84 separate derived-zero stores -- short is the one untried width, a 16-bit claimant sign-extending to dword -1 for c6/ca and truncating to 0xff for ef whose bx/bl home can seat it in ebx, pushing zero to edi and restoring 3 bytes; same -1/0xff values. Confirm: 381 ef from bl cmp ecx,edi; refute: 378 flipped inert or movsx traffic at c6/ca) */ /* R82W36: late-born negb (see entry note) */
    register int neg(-1); /* R158: direct-init neg, copy-init dropped, mirror zero direct-init R156 (orig or ebx,-1 0x4897e8/xor edi,edi 0x4897eb, c6/ca from ebx, ef from bl, cmp ecx,edi; obj 378 vs orig 381 flipped, neg register-mutable copy-init since R155, direct-init birth never on this claimant). Confirm: toward 381, or ebx,-1 with ef from bl; refute: inert 378 flipped; same value/order */ /* R155: register mutable neg, plain neg R142 dropped, register-const zero ~neg R154 kept (orig or ebx,-1 0x4897e8/xor edi,edi 0x4897eb, c6/ca from ebx, ef from bl 0x489865, cmp ecx,edi 0x4898cd; obj 378 vs orig 381 neg/zero flipped -- register neg only pre-~neg/pre-const-zero frames, both-register pair never dosed; neg is byte+dword claimant and must seat ebx/bl, pushing zero to edi. Same -1/0/order. Confirm: 381, or ebx,-1, xor edi,edi, ef from bl; refute: 378 flipped inert) */ /* R142: plain mutable neg, register dropped, derived zero kept (orig 381 obj 378, orig or ebx,-1 0x4897e8 ef from bl cmp ecx,edi; neg register-hinted through R141). Confirm 381; refute inert 378. */ /* R141: mutable neg, zero derived below */
    register const int zero(1 + neg); /* R159: commute literal-first addition, unary ~neg dropped (orig or ebx,-1 0x4897e8/xor edi,edi 0x4897eb, c6/ca from ebx, aa/ae from edi, ef stores from bl, cmp ecx,edi tail; obj 378 vs orig 381 neg/zero flipped through direct-init neg R158, direct-init zero R156, signed ef R157 -- 1+neg never compiled, derived zero was negb+1 only pre-R93 and ~neg in this frame. Binary literal-first claimant may demote zero to edi, freeing ebx/bl for neg. Confirm: 381, or ebx,-1, ef from bl, cmp ecx,edi; refute: inert 378 flipped. Same value/order) */ /* R156: direct-init derived zero, copy-init dropped, register-const R154 + register neg R155 kept (orig or ebx,-1 0x4897e8/xor edi,edi 0x4897eb, c6/ca from ebx, aa/ae from edi, imm0 byte zeros, ef stores from bl 0x489865, cmp ecx,edi 0x4898cd tail; obj 378 vs orig 381 neg/zero flipped through const zero R153/register-const zero R154/register neg R155 -- derived zero copy-init in every form since R141, direct-init birth never on this claimant, cf. zero direct-init R153 in sibling ctor 0x489360. Born-direct zero claimant may seat edi, freeing ebx/bl for neg). Same value/uses/order. Confirm: 381, or ebx,-1/xor edi,edi, ef from bl, cmp ecx,edi; refute: inert 378 flipped or size moves */ /* R154: register hint added to const derived zero, plain const R153 dropped (orig or ebx,-1 0x4897e8/xor edi,edi 0x4897eb, c6/ca from ebx, aa/ae from edi, imm0 byte zeros, ef stores from bl, cmp ecx,edi tail; obj 378 vs orig 381 neg/zero flipped through plain derived zero R144, ~neg derivation R147 and const scalar zero R153 -- register was dosed on literal zero (B19/B20R128-era) and on the struct-wrapper zero R138, but register+const on the ~neg-derived scalar zero itself never. Register claimant may reseat zero into edi, freeing ebx/bl for neg. Same value/uses/order. Confirm: 381, or ebx,-1/xor edi,edi, ef from bl, cmp ecx,edi; refute: inert 378 flipped or size moves) */ /* R153: const scalar zero, plain mutable neg kept (orig or ebx,-1 0x4897e8/xor edi,edi, ef stores from bl, cmp ecx,edi tail; obj 378 vs orig 381 neg/zero flipped). Novelty: plain derived zero R144 + ~neg derivation R147, register zero only on B19 literal frame, register-const struct-wrapper zero R138-R141 dropped R144 -- const on the scalar derived zero itself never dosed. Zero is never reassigned (aa/ae stores + three null compares only), so semantics/mangling unchanged. Confirm: 381 with or ebx,-1/xor edi,edi and ef from bl; refute: inert 378 flipped. */ /* R147: zero via bitwise-not of neg, +1 derivation dropped (orig or ebx,-1 0x4897e8 then xor edi,edi, ef stores from bl, cmp ecx,edi tail; obj 378 vs orig 381 neg/zero flipped on plain neg R142 + plain derived zero R144; ~neg dependency never tried here, xor-self only at aa/ae R87). Confirm: 381, or ebx,-1/xor edi,edi, ef from bl; refute: inert 378 flipped, const-prop folded both derivations identically */ /* R144: plain derived zero, register-const struct wrapper dropped (orig or ebx,-1 0x4897e8 beside xor edi,edi, ef from bl, cmp ecx,edi; obj 378 vs 381 neg/zero flipped through wrapper zero R138-R141 + plain neg R142 -- plain zero claimant never on derived frame). Confirm 381 or ebx/xor edi ef bl; refute inert 378 flipped) */ /* R141: zero derived from mutable neg, independent literal dropped (orig or ebx,-1 0x4897e8 before xor edi,edi, ef from bl, cmp ecx,edi; obj 378 vs 381 flipped through const neg + literal zero R134/R138/R140, derived zero only at aa/ae R81). Confirm 381 or ebx/xor edi ef bl; refute 378 flipped inert, const-prop folded dependency) */ /* R138: zero as register const struct-wrapper member, enum claimant dropped (orig or ebx,-1 0x4897e8 before xor edi,edi, aa/ae from edi, ef from bl, cmp ecx,edi; obj 378 vs 381 neg/zero flipped through enum zero R128/pair R117-R125 -- wrapper claimant never in this unit. Confirm 381 or ebx,-1 ef from bl; refute 378 flipped inert) */ /* B20R127: late-born zero, see neg decl */ /* B20R128: plain const zero, register dropped, late decl kept (orig or ebx,-1 then xor edi,edi, obj 378 vs 381 flipped; register zero every late-decl dose. Confirm or ebx/xor edi 381; refute inert 378) */
    (m_c6 = neg, /* B20R93: (short) casts dropped at every negb dword/derived use, see negb decl note below */ /* R83W79: separate c6/ca stores on late signed-char negb + derived-zero frame (orig or ebx,-1, xor edi,edi, c6/ca from ebx, ef from bl, cmp ecx,edi; obj 378 vs 381 neg/zero flipped -- R75 chained c6/ca collapses negb dword uses to one claimant use while derived zero aa/ae+tail cmps outweights it for ebx/bl; separate stores restore negb use weight, combo with R82 late-born signed char + R81 negb+1 zero untried, pre-R75 separate form had ffb/early negb; same -1 values. Confirm: 381 ef from bl cmp ecx,edi; refute: 378 flipped inert) */
     m_ca = neg); /* B20R160: c6/ca neg stores comma-sequenced one statement, separate stores dropped (orig or ebx,-1 0x4897e8/xor edi,edi, c6/ca from ebx, ef from bl, cmp ecx,edi; obj 378 vs orig 381 neg/zero flipped, chained c6/ca R75 collapsed neg use-weight and separate stores since R83, comma node never -- two neg uses in one scheduling unit may seat neg ebx/bl, zero edi. Same values/order. Confirm: 381 or ebx,-1 ef from bl; refute: inert 378 flipped) */ /* R75W77: chained -1 assignment (orig or ebx,-1 once, c6/ca both from ebx, ef byte stores from bl, zero in edi with imm0 byte zeros/cmp ecx,edi; obj 378 vs orig 381 neg/zero flipped -- separate stores split -1 into per-store claimants letting zero take ebx/bl; one chained value claimant for c6/ca plus chained ef below weights -1 as the byte-addressable callee-saved claimant) */
    /* B20R51: direct dword member stores written y/x/z after c6/ca (orig mov ecx,[m_86.y]; mov eax,[m_86.x]; mov edx,[m_86.z]; or ebx,-1; xor edi,edi; c6/ca from ebx; m_3c/m_0 stores x/y/z from eax/ecx/edx; obj 388 vs orig 381 +7, whole-struct copies B20R50 overshot from 378 -- struct assignment claimant cost 10; direct int-view stores in orig load order y/x/z, placed after negb/c6/ca as orig store order, should load once into ecx/eax/edx and seat negb ebx/bl, zero edi; same bits). */
    CVec423 vec423 = m_86;
    memcpy(&m_3c.x, &vec423.x, 12); /* R136: m_3c copy via memcpy intrinsic, comma int-view dropped, mirror ctor m_3c R134 (orig ecx=[m_86.y]/eax=[m_86.x]/edx=[m_86.z] loads then m_3c/m_0 stores, or ebx,-1 0x4897e8 before xor edi,edi, ef from bl; obj 378 vs orig 381 neg/zero flipped, memcpy never in this unit. Confirm: 381 or ebx,-1 ef bl; refute: 378 flipped/rep movsd) */ /* B20R112: m_3c copy bound into one comma expression, m_0 stores stay separate asymmetric (orig ecx=[m_86.y]/eax=[m_86.x]/edx=[m_86.z] loads 0x4897d6-0x4897e2 all before or ebx,-1 0x4897e8/xor edi,edi, c6/ca from ebx, then m_3c/m_0 stores x/y/z, ef from bl, cmp ecx,edi tail; obj 378 vs orig 381 neg/zero flipped through register-const negb R105, memset address forms R104/R106-R108, m_a6 int-view R110, signed ef cast R111 -- comma binding never dosed in this unit, six separate vec statements leave three independent load claimants beside the negb/zero materialization. One comma scheduling unit makes the y/x/z temps die together at the m_3c stores as orig load-all/store-all block, reseating negb ebx/bl and zero edi. Same bits/order. Confirm: 381, or ebx,-1, ef from bl, cmp ecx,edi; refute: 378 flipped inert or load/store interleaving) */
    memcpy(&m_0, &vec423, 12); /* R167: named vec temp object, two inline m_86 memcpy sources dropped; confirm one load set feeding both store sets, size toward 381; refute inert 378. */ /* R137: m_0 copy via memcpy intrinsic, comma int-view stores dropped, mirroring m_3c memcpy R136 in this unit (orig ecx=[m_86.y]/eax=[m_86.x]/edx=[m_86.z] one load set 0x4897d6-e2 feeding both m_3c and m_0 store sets, or ebx,-1 0x4897e8 before xor edi,edi, ef stores from bl; obj 378 vs orig 381 neg/zero flipped -- m_0 copy shapes tried are separate/comma int-view and whole-struct R50, never the memcpy intrinsic, and asymmetric against the R136 m_3c memcpy it leaves a second claimant class beside neg/zero materialization. Paired memcpy expansions may CSE the single load set as orig and reseat neg ebx/bl, zero edi. Same 12 bytes/order. Confirm: 381, or ebx,-1, ef from bl, cmp ecx,edi; refute: 378 flipped inert, reload of m_86 for m_0, rep movsd, or size grows) */ /* R135: m_0 copy comma-bound mirroring m_3c R112, orig eax=[m_86.x]/ecx=[m_86.y]/edx=[m_86.z] loads then m_3c and m_0 stores from same regs, or ebx,-1 0x4897e8 before xor edi,edi; confirm 381 or ebx,-1/ef from bl, refute 378 flipped inert. */
    *(int *)&m_a6 = 0x447a0000; /* B20R110: m_a6 int-view imm32 store, float assign dropped (orig mov dword [esi+0xa6],0x447a0000 0x48980a between the m_3c/m_0 vec stores and mov [m_aa],edi/mov [m_ae],edi, or ebx,-1 0x4897e8 / xor edi,edi just before, ef stores from bl, cmp ecx,edi tail; obj 378 vs orig 381 neg/zero flipped through memset address forms R104/R106/R107/R108 -- sibling ctor 0x489360 got int-view m_a6 R109, this reset kept the float assignment through all, an x87/constant claimant beside the negb/zero materialization that can reseat the pair. Same bits/order. Confirm: 381, or ebx,-1, ef from bl, imm0 byte zeros, cmp ecx,edi; refute: 378 flipped inert) */
    /* B20R59: aa/ae zero through a short-lived scoped
       zero local, dead before the tick calls, tail
       compares stay literal (orig or ebx,-1; xor edi,edi;
       mov [m_aa],edi; mov [m_ae],edi; imm0 byte zeros;
       ef stores from bl; cmp ecx,edi; obj 378 vs orig 381
       -3 neg/zero flipped ebx=zero/edi=neg, mov al,0xff,
       register-negb/explicit-uchar-conversion B20R53/54
       inert -- literal zero live to aa/ae+tail cmp claims
       ebx/bl; scoping zero to aa/ae only leaves negb the
       sole callee-saved byte claimant across the calls,
       seating ebx/bl and restoring 3 bytes) */
    (m_aa = zero, /* B20R162: aa/ae zero stores comma-sequenced one statement, separate stores dropped, mirror c6/ca comma R160 in this unit (orig or ebx,-1 0x4897e8, xor edi,edi 0x4897eb, mov [m_aa],edi 0x489814, mov [m_ae],edi 0x48981a, ef stores from bl, cmp ecx,edi tail; obj 378 vs orig 381 neg/zero flipped, chained aa/ae collapsed derived zero to one use R84 and separate stores kept since, comma keeps both zero uses while sequencing as one claimant statement like R160 c6/ca). Confirm: 381, or ebx,-1, aa/ae from edi, ef from bl, cmp ecx,edi; refute: 378 flipped inert; same 0 values/order, no new slot */ /* B20R89: aa zero as negb minus itself (obj 378 vs orig 381, neg/zero flipped, orig or ebx,-1 then xor edi,edi with aa/ae from edi; xor-self R87 and plus-one R81/R84 derived zeros still flipped. Subtraction is a distinct derived-zero claimant that may weight negb for ebx/bl and the zero for edi. Same value/order) */ /* B20R87: aa zero as negb xor-self (orig or ebx,-1 @0x4897e8; xor edi,edi @0x4897eb; aa/ae from edi @0x489814/0x48981a; ef from bl; cmp ecx,edi; obj 378 vs orig 381 neg/zero flipped -- derived zero via +1 R81/R84 still value-numbers as independent literal claimant taking ebx/bl; xor-self ties zero materialization to negb's own register, which cannot host it without destroying negb needed for ef, forcing zero to edi and negb to ebx/bl, ae +1 CSEs onto edi; same 0 value). */ /* R84W79: separate aa/ae derived-zero stores (orig or ebx,-1, xor edi,edi, aa/ae from edi, imm0 byte zeros, ef from bl, cmp ecx,edi; obj 378 vs 381 neg/zero flipped -- R83 separate c6/ca on late signed-char negb still flipped, and chained aa/ae collapses the derived zero to one negb use while tail cmps weight zero for ebx/bl; two separate negb+1 stores restore negb use weight at a second site, CSE still materializes one edi zero, seating negb ebx/bl; same 0 values. Confirm: 381 ef from bl cmp ecx,edi; refute: 378 flipped inert) */
     m_ae = zero); /* R81: aa/ae zero derived from negb (orig or ebx,-1, xor edi,edi, aa/ae from edi, imm0 byte zeros, ef from bl, cmp ecx,edi; obj 378 vs 381 neg/zero flipped -- independent literal/memset zero claimant outweights negb for ebx/bl; deriving the dword zero from negb removes the rival claimant, negb must take ebx/bl for ef and zero materializes in edi; same 0 values) */
    // Batch 18 R4: byte zeros and pool compares through
    // the register zero (orig xor edi,edi with imm0 byte
    // stores -- no dil -- and cmp ecx,edi at both pool
    // checks; literal zeros flipped neg/zero to edi/ebx,
    // byte zeros from bl, -3 bytes).
    // B19R9: literal byte zeros (orig imm0 byte
    // stores -- no dil -- with zero in edi for the
    // dword stores/compares; (uchar)zero stores
    // came from bl in the flipped frame, -3).
    /* R33W17: byte zeros as 1-byte memsets (orig imm0
       byte stores, zero in edi, -1/ff in ebx/bl, obj
       378 vs 381 -- literal byte stores coalesce with
       the dword zero, seating it in ebx/bl and pushing
       -1 to edi with mov al,0xff; memset expansion
       emits imm0 stores without claiming a byte
       register for zero, freeing ebx for ff). */
    /* B20R88: byte zeros derived from negb (orig or ebx,-1, xor edi,edi, imm0 byte stores m_b2/m_b3/m_b4, m_ff/m_100, ef stores from bl, cmp ecx,edi; obj 378 vs 381 neg/zero flipped -- volatile imm0 B20R35, memset and literal byte zeros claim no negb use, derived zero only dosed at dword width R81/R84/R87; five (uchar)((short)negb+1) byte stores add byte-width negb uses weighting it into ebx/bl, zero to edi, value still folding to imm0 since edi has no byte home. Confirm: 381, ef from bl, cmp ecx,edi, imm0 byte zeros; refute: 378 flipped inert, byte zeros from register, or size grows) */
    /* B20R96: byte zeros as 1-byte memset intrinsics, no negb-derived byte claimant (orig or ebx,-1 0x4897e8, xor edi,edi, aa/ae from edi, imm0 byte stores 0x489820-0x48983c, sixteen ef stores from bl, cmp ecx,edi at all tail compares; obj 378 vs orig 381 neg/zero flipped. Derived byte zeros R88 create a byte-width zero claimant that seats ebx/bl -- five bl byte stores save 5, negb pushed to edi costs mov al,0xff +2, net -3 exactly. 1-byte memset byte zeros were only tried R33, before derived dword zero R81, register const negb R92, cast removal R93 and all-tail-derived compares R95; on this frame the intrinsic imm0 expansion claims no byte register, leaving negb the sole byte claimant (ef) for ebx/bl and the derived dword zero in edi. No frame/EH impact. Same zero values/order. Confirm: 381, imm0 byte zeros, ef from bl, cmp ecx,edi; refute: 378 flipped inert or memset call/traffic emitted) */
    memset(&m_b2, 0, 1);
    memset(&m_b3, 0, 1);
    memset(&m_b4, 0, 1);
    memset(&m_ff, 0, 1);
    memset(&m_100, 0, 1);
    m_105 = g423_004FC438->Method423_004933A0();
    m_101 = g423_004FC438->Method423_004933A0();
    // Batch 16: sixteen individual byte stores (f1,f3,f4,f2,
    // ef,f0,f5..fe scheduling), not a pointer loop (which the
    // compiler collapsed to unaligned dword stores).
    // Batch 17 R4: orig store order f1,f3,f4,f2,ef,f0,f5..fe.
    /* B20R18: ef stores through the union byte view
       neg.c (obj 378 vs orig 381; union neg declared
       B20R17 but stores still cast neg.i, so the byte
       view was never live and neg/zero stayed flipped
       ebx=zero/edi=neg with mov al,0xff).  Reading
       neg.c for all sixteen stores makes neg the
       byte-addressable claimant that must take
       ebx/bl, pushing zero to edi (imm0 byte zeros,
       cmp ecx,edi), restoring the missing 3 bytes. */
    /* B20R31: literal 0xff ef stores (orig mov [m_ef+n],bl, ebx=-1 materialized at c6/ca). */
    m_ef[2] = (char)neg; /* B20R111: first ef store signed-char cast, remaining fifteen keep unsigned cast (orig or ebx,-1 0x4897e8, xor edi,edi, ef stores from bl, cmp ecx,edi tail; obj 378 vs orig 381 neg/zero flipped through register-const negb R105, memset address forms R104/R106-R108, m_a6 int-view R110 -- signed-char negb decl R79 and all-unsigned ef casts R77 tried, asymmetric signed cast at first byte use never. Same 0xff value/order. Confirm: 381, or ebx,-1, ef from bl; refute: 378 flipped inert) */ /* R77W62: sixteen separate ef byte stores cast from negb, no ffb, orig order (orig or ebx,-1; xor edi,edi; c6/ca from ebx; imm0 byte zeros; sixteen mov [m_ef+n],bl; cmp ecx,edi; obj 378 vs orig 381 neg/zero flipped -- R75/R76 chained ef collapses negb's sixteen byte uses into one claimant use, so the zero claimant (aa/ae + tail cmps) outweights negb and takes ebx/bl, neg edi with mov al,0xff; separate stores restore negb's sixteen byte-use weight as in orig source shape, and unlike pre-R75 separate form there is no separate ffb claimant and c6/ca stay chained with scoped zeroaa/volatile byte zeros. Confirm: 381, ef stores from bl, cmp ecx,edi; refute: 378 flipped or ef coalesced to dword stores). */
    m_ef[4] = (char)neg; /* R157: signed-cast completion, all sixteen ef stores now (char)neg matching ef[2] R111 and ef[15] R115, middle fourteen unsigned since R77 through neg/zero claimant doses R138-R156; orig or ebx,-1 0x4897e8, ef from bl, cmp ecx,edi, obj 378 vs orig 381 flipped. Confirm: 381 or ebx,-1 ef bl; refute: inert 378 flipped. Same values/order. */
    m_ef[5] = (char)neg;
    m_ef[3] = (char)neg;
    m_ef[0] = (char)neg;
    m_ef[1] = (char)neg;
    m_ef[6] = (char)neg;
    m_ef[7] = (char)neg;
    m_ef[8] = (char)neg;
    m_ef[9] = (char)neg;
    m_ef[10] = (char)neg;
    m_ef[11] = (char)neg;
    m_ef[12] = (char)neg;
    m_ef[13] = (char)neg;
    m_ef[14] = (char)neg;
    m_ef[15] = (char)neg; /* B20R115: signed cast ef[15] store (378 vs 381 neg/zero flipped; signed only ef[2] R111). Orig ef stores from bl or ebx,-1; confirm tail order flips toward 381, refute 378. */ /* B20R76: chained ef cast from negb, no ffb (see declaration) */ /* R75W77: chained ef byte stores written reverse so right-to-left emission is orig order, one 0xff value claimant (orig sixteen mov [m_ef+n],bl in f1,f3,f4,f2,ef,f0,f5..fe order; separate stores let zero claim ebx/bl) */
    /* B20R31: no volatile reload (orig ef stores then mov eax,[g]; mov ecx,[eax+8]; cmp ecx,edi directly; reload added 3 bytes, obj 384 vs 381). */
    // Batch 18 R10: volatile p8 (orig ecx=m_8 tested
    // against edi, global reloaded after the call;
    // plain p8 kept the pointer in a register and
    // merged the reload, -3 bytes).
    // Batch 18 R11: plain p8 again (orig ecx=m_8
    // tested against edi, global reloaded after the
    // call; R10 volatile p8 overshot +9 bytes).
    // B18R12: p8 as reference alias of the global member.
    // Batch 17 R7: literal 0 compares (orig neg in ebx,
    // zero in edi, cmp ecx,edi; zero named in the compares
    // lengthened its live range, flipped neg to edi and
    // zero to ebx, byte zeros from bl, mov al,0xff).
    // B19R3: m_8 straight through the global, no p8
    // alias (orig eax=g, ecx=[eax+8] cmp edi, call,
    // eax=[g] reloaded in the branch, join ecx=
    // [eax+4] cmp edi, cmp [eax],edi; the reference
    // alias + volatile reload merged the branch
    // reload, -2 bytes).
    { register CSubC423 *p8; /* B20R150: register p8 mirroring register p4 B20R103 (orig mov eax,[g]/mov ecx,[eax+8]/cmp ecx,edi/jz 0x4898c5-cf ecx transient receiver reload only call path; obj 378 vs orig 381 p8 plain since assignment-in-condition R148). Confirm 381 cmp ecx,edi single load; refute inert 378/homes. */ /* R148: p8 assignment-in-condition below, mirroring p4 R103 on first pool pair (orig mov eax,[g]/mov ecx,[eax+8]/cmp ecx,edi/jz second pair, same ecx receiver for 0x465e40 call, reload mov eax,[g] only after call; obj 378 vs orig 381 neg/zero flipped, first pair raw reload form R124, p8 locals only pre-raw B18/B19, assignment-in-condition never here). Confirm: 381, one [eax+8] load fused cmp edi, or ebx,-1/ef bl; refute: inert 378 or p8 homes/reload) */
    if ((p8 = ((CSubC423 **)g423_004FC438)[2]) == (CSubC423 *)zero) goto second423_89790; /* B20R151: p8 via array-subscript load, raw base+8 deref dropped (orig mov eax,[g] 0x4898c5/mov ecx,[eax+8]/cmp ecx,edi/jz, reload only on call path; obj 378 vs orig 381 neg/zero flipped, raw+8 since B20R124 through assignment-in-condition R148 + register p8 R150, subscript claimant gained on twins 0x489e00/0x489fc0 R136 and 0x48a4c0 R136/R138 but never here; p4 stays raw+4 asymmetric). Confirm = size moves toward orig 381 with mov eax,[g]/mov ecx,[eax+8]/cmp ecx,edi; refute = inert 378 flipped */ /* B20R124: first pool pair raw base+8 (orig mov eax,[g]/mov ecx,[eax+8]/cmp ecx,edi, reload only on call path; member access every dose, obj 378 vs orig 381 neg/zero flipped; second pair raw since R29). Confirm toward 381 or ebx,-1; refute inert 378. */ /* B20R101: branch polarity/layout, goto second pair on null (orig mov eax,[g] 0x4898c5, mov ecx,[eax+8], cmp ecx,edi, jz 0x4898e2 straight to second pair with eax=g still live, reload mov eax,[g] 0x4898dd only on the taken-call path; obj 378 vs orig 381 neg/zero flipped + reload merged through every negb/zero claimant dose -- nested-if join lets VC7.1 merge the g reload and reseat claimants, goto form preserves orig eax-live-across-skip layout and may restore ebx=negb/bl ef stores + edi=zero cmp ecx,edi. Confirm: 381, jz to second pair, reload only after call; refute: still 378/flipped or reload on both paths) */ /* B20R95: first pool compare also against negb-derived null, all three tail compares derived (orig or ebx,-1 0x4897e8, xor edi,edi beside, ef stores from bl, cmp ecx,edi 0x4898cd first compare and 0x4898e5/0x4898e9 second pair -- negb/zero paired claimant live to every tail compare; obj 378 vs orig 381 neg/zero flipped. R91 derived only second pair kept this literal per B20R22 asymmetry, letting negb die after ef stores so zero alone claims ebx/bl; deriving all three extends negb across first call, forcing byte-addressable ebx/bl seat, zero edi, restoring 3 bytes. Same null test negb=-1 derived 0. Confirm 381 ef from bl cmp ecx,edi all three; refute 378 flipped) */ /* B20R22: first pool
       compare against literal NULL, second pair keeps
       zero.i (obj 378 vs orig 381, -3, neg/zero flipped
       ebx=zero/edi=neg with byte zeros from bl and mov
       al,0xff; B19R10 made BOTH tail compares literal and
       every decl/register/union dose kept zero live to
       all three compares). Dropping zero's live range
       across the first call only, while keeping it for
       the second pair's cmp ecx,edi, is the asymmetric
       shortening that should let neg reclaim ebx/bl for
       the ef stores and zero take edi, restoring 3 bytes.
       Same null test. */
        // Batch 17: m_64 direct to ushort param (xor+mov16).
        p8->Method423_00465E40(m_64); /* R148: p8 receiver, see decl above */
second423_89790:; /* B20R101: label, see goto above */ }
    // Batch 18 R5: second callback pair straight
    // through the global members, no p4 local (orig
    // mov ecx,[eax+4]; cmp ecx,edi; cmp [eax],edi;
    // second call reloads ecx from [g]; the p4 local
    // kept/tested a register copy, 378 vs 381).
    // B18R14: p4/p0 locals for the second pair, p4
    // declared first and tested first (orig ecx=m_4
    // cmp ecx,edi, cmp [m_0],edi, second call reloads
    // ecx from the global; direct members merged the
    // reload, -3 bytes).
    // B18R15: p4/p0 locals 378->374/381, direct members restored.
    // B19R4: second pair tested through a volatile
    // cast of the global (orig eax=[g] reloaded at
    // the join after the first call, ecx=[eax+4]
    // cmp edi, cmp [eax],edi; direct members kept
    // g in a callee-saved register across the call
    // and merged the reload, -3 bytes).
    // B19R5: p4 local tested, m_0 direct (orig eax=
    // [g] at the join, ecx=[eax+4] cmp edi, cmp
    // [eax],edi, ecx reloaded for call 1; volatile
    // cast reloaded ecx,[g] and cmp [ecx+4], +4).
    {
    // B19R7: volatile p4 local (orig ecx=[eax+4]
    // cmp edi, ecx reloaded from the global for
    // call 1; plain p4 kept/tested a register
    // copy and merged the reload, -3 inert R6).
    // B19R8: plain p4 (orig ecx=[eax+4] cmp edi,
    // cmp [eax],edi, ecx reloaded for call 1;
    // volatile p4 spilled to a slot with an extra
    // push/pop ecx, +9 total).
    /* B20R29: raw base+offset pool access in tail (obj 378 vs orig 381, -3, neg/zero flipped and global reload merged; every decl/register/union/order dose kept member access g->m_4/g->m_0, which lets CSE keep g in a callee-saved seat across the first call). Reading p4/m_0 through *(T**)((char*)g+off) casts is the untried access-path shape: it should defeat the merged reload (orig eax=[g] at join, ecx reloaded for call 1), lengthen zero's cmp ecx,edi live range and push neg to ebx/bl, restoring 3 bytes; same pointers/tests/calls. */
    register CSubB423 *p4; /* B20R103: p4 assignment-in-condition below (orig mov ecx,[eax+4] 0x4898e2 / cmp ecx,edi / jz epilogue, ecx receiver for call1 -- p4 load and null test are one sequenced claimant; decl-init const/register p4 R97/R100 and goto exits R102 kept load and test as separate statements, assignment-in-condition never tried in this unit. Confirm: ecx load fused with cmp edi/jz, size toward 381, ef from bl; refute: still 378 flipped or p4 homes) */ /* B20R100: register const-pointer p4, const R97 kept, orig mov ecx,[eax+4] 0x4898e2/cmp ecx,edi transient receiver, never reseated/homed; register hint on p4 never tried. Confirm: ecx p4 cmp/call sequence, size toward 381; refute: still 378 or p4 homes. */ /* B20R97: const-pointer p4. Asm: orig p4 loaded once, cmp ecx,edi null test, receiver for Method423_0046B110, never reseated; obj 378 vs orig 381 through register const negb R92, negb-derived compares R95 and byte-memset R96. Const on p4 never tried. Immutable claimant should keep p4 in a caller-saved seat with no home slot and restore missing bytes. Confirm: size toward 381, p4 load/test/call sequence; refute: still 378 or p4 homes. */
    if (!((p4 = ((CSubB423 **)g423_004FC438)[1]) && ((CSubA423 **)g423_004FC438)[0])) goto done423_89790; /* R164: separate p4/p0 goto-guards combined into one || (orig two cmp/jz shared exit) */ /* B20R152: p4 via array-subscript load, raw base+4 deref dropped, mirroring p8 subscript R151 (orig mov ecx,[eax+4] 0x4898e2/cmp ecx,edi/jz epilogue, ecx receiver call1; obj 378 vs orig 381 neg/zero flipped, p4 raw+4 since B20R29 through assignment-in-condition R103 and p8 subscript R151, subscript claimant never on p4 here). Confirm 381 or ebx,-1 ef bl cmp ecx,edi; refute inert 378 flipped */ /* B20R103: assignment-in-condition, see p4 decl above */ /* B20R102: second pair as goto-extraction exits, nested positive ifs dropped (orig mov ecx,[eax+4] 0x4898e2 / cmp ecx,edi / jz 0x489909 epilogue, cmp dword ptr [eax],edi / jz 0x489909, both calls fallthrough, pop edi/esi/ebx; obj 378 vs orig 381 neg/zero flipped through R101 goto on the FIRST pair -- this second pair stayed nested if(p4){if(m_0)} in every dose, its join letting VC7.1 merge the g reload and reseat negb/zero. Inverted jz exits to a shared epilogue label transcribe orig CFG exactly, mirroring R101 on the remaining pair. Same tests/order/calls, negb-derived null kept. Confirm: 381, two cmp edi/jz-to-epilogue, ef from bl; refute: still 378 flipped or reload merges) */ /* B20R91: second-pair tail compares against negb-derived null (orig or ebx,-1 at 0x4897e8, xor edi,edi immediately after, c6/ca from ebx, imm0 byte zeros, sixteen ef stores from bl, then cmp ecx,edi at 0x4898e5 and cmp dword ptr [eax],edi at 0x4898e9 -- the edi zero is materialized beside negb and both tail compares consume it, so negb and zero are a paired claimant set live to the tail; obj 378 vs orig 381 neg/zero flipped ebx=zero/edi=neg with mov al,0xff through enum negb R90 and derived-zero doses at aa R89, byte zeros R88, xor-self R87, plus-one aa/ae R81/R84 -- derived zero was never dosed at the tail compare site itself, where literal NULL lets negb die after the ef stores and zero alone claim ebx/bl. Comparing against (short)negb+1 extends negb live range past the ef stores to both tail compares, forcing negb to keep the byte-addressable ebx/bl seat across the calls and the derived zero to materialize in edi, restoring 3 bytes; first pool compare stays literal per B20R22 asymmetry. Same null tests/pointers/calls, negb is -1 so the derived value is 0. Confirm: 381, ef stores from bl, cmp ecx,edi and cmp [eax],edi; refute: 378 flipped inert, derived zero folds to literal claimant, or cmp against ebx) */ /* B20R31: literal null test (orig cmp ecx,edi). */
    /* R164: p0 guard folded into || above */ /* B20R161: p0 null test via array-subscript load, raw deref dropped, completing p8 subscript R151 and p4 subscript R152 (orig mov ecx,[eax+4] 0x4898e2, cmp ecx,edi, cmp dword ptr [eax],edi 0x4898e9, jz epilogue, movzx edx,[esi+0x64] call1; obj 378 vs orig 381 neg/zero flipped, p0 test kept deref form through every dose while both sibling tests went subscript. Same pointer, same null test, receiver deref on call2 unchanged. Confirm: 381, or ebx,-1 with ef stores from bl and cmp ecx,edi tail; refute: inert 378 flipped or global reload merges) */
        /* R164: p0 goto folded into || above */ /* B20R102: jz exit, see p4 goto above */ /* B20R31: literal null test (orig cmp [eax],edi). */
    p4->Method423_0046B110(m_64);
    (*(CSubA423 **)g423_004FC438)->Method423_0046DD90(m_64);
done423_89790:; /* B20R102: shared epilogue label */
    }
}

// ---- 0x00489e00 (set fields + send update) ----
#pragma pack(push, 1)
struct CUnk00489E00 {
    char _pad[0x64];
    unsigned short m_64;
    char _pad66[0x44];
    int m_aa;
    int m_ae;
    unsigned char m_b2;
    unsigned char m_b3;
    void Wrap(int to, int a2, int a3, unsigned char a4, unsigned char a5);
};
#pragma pack(pop)

// Batch 17 R3: parameter order (a3, a2, to) -- orig arg1 ->
// m_aa, arg2 -> m_ae, arg3 is the to id loaded into ebp late.
// Batch 17 R6: parameter order is (to, a2, a3) -- orig arg3
// -> m_aa, arg2 -> m_ae, arg1 is the to id in ebp (R3/R5
// (a3,a2,to) swapped arg1/arg3 uses).
void CUnk00489E00::Wrap(int to, int a2, int a3, unsigned char a4,
                        unsigned char a5)
{
    // Batch 17 R5: R4 m_aa=to inflated frame by 4 (+5
    // bytes); m_aa=a3 restored (R3 was -2, the movzx).
    // Batch 18 R8: byte locals loaded up front, both
    // member stores after the fr/bs declaration (orig
    // dl=a4 and al=a5 loaded before the lea ecx,[bs],
    // both byte stores after it; the split m_b2/m_b3
    // stores scheduled a load late, -1 byte).
    // Batch 18 R9: register bb2 only (orig dl=a4 and
    // al=a5 loaded before the lea ecx,[bs], both byte
    // stores after it; plain bb2/bb3 scheduled one
    // load late, -1 byte).
    // Batch 18 R11: bb3 register only, bb2 plain
    // (orig dl=a4 and al=a5 loaded before the lea
    // ecx,[bs]; register both was -1 byte).
    // B18R12: bb2 as plain int, bb3 register byte.
    // B18R13: bb2 as a plain byte local (orig mov
    // dl,[a4] and mov al,[a5] before the lea ecx,[bs],
    // both byte stores after it; int bb2 widened at
    // the load, same size wrong bytes).
    // B18R14: bb2 back to a plain int (R13 unsigned
    // char bb2 was same-size 381, no gain; orig dl=a4
    // loaded before the lea ecx,[bs]).
    // B19R1: stores/loads interleaved in orig order
    // (eax=a3, dl=a4, ecx=a2/m_aa store, al=a5/m_ae
    // store; int bb2 up front widened into ebx with
    // push ebx/movzx, same size wrong bytes).
    // B19R5: register bb2/bb3 loaded before the
    // dword stores (orig eax=a3, dl=a4, ecx=a2,
    // m_aa store, al=a5, m_ae store, lea ecx,[bs],
    // byte stores; interleaved plain bb2 scheduled
    // both byte loads after the ctor, +2 bytes).
    // B19R8: bb3 plain (orig dl=a4, al=a5 loaded
    // late between the m_aa/m_ae stores, ebp=tov;
    // register bb3 took ebx early, swapped the
    // dword stores and pushed ebx, -6).
    /* B20R41: direct interleaved member stores, no bb
       locals (orig eax=[a3]; dl=[a4]; push ebp/esi;
       ecx=[a2]; mov [m_aa],eax; al=[a5]; mov [m_ae],ecx;
       lea ecx,[bs]; mov [m_b2],dl; mov [m_b3],al; obj
       384 vs orig 382 -- plain bb2/bb3 locals are extra
       claimants costing a push/pop pair; direct stores
       keep dl/al caller-saved loads early and let the
       scheduler sink the byte stores past the lea) */
    /* B20R76: tov declared late again, after the five writes (orig push ebp/push esi at entry but mov ebp,[to] only after the writes, cmp bp,0xffff; obj 387 vs orig 382 +5 -- R75 tov-at-entry declaration cost +3 over the 384 late-tov frame, so the early claimant does not sink, it adds traffic; late register-union tov restored, combined with the wtmp removal below for the remaining +2). */
    struct { int aa; int ae; } pair423e00 = { a3, a2 };
    memcpy(&m_aa, &pair423e00, 8); /* R167: named pair temp + memcpy, comma memberwise entry stores dropped; confirm eax=a3/ecx=a2 stores, size toward 382; refute inert 383. */ /* B20R162: entry m_aa/m_ae stores comma-sequenced one statement, separate stores dropped (orig mov eax,[a3] 0x489e1b, mov ecx,[a2] 0x489e2d, mov [m_aa],eax 0x489e34, mov [m_ae],ecx 0x489e41, lea ecx,[bs] 0x489e47, byte stores after; obj 383 vs orig 382, entry stores separate in every dose, comma form only sunk into Write args R107-R111 in this unit, never on entry pair). Confirm: 382 exact, aa/ae stores in orig order before lea bs; refute: inert 383 or stores reorder/byte stores hoist; same values/order, no new slot */ /* R85W80: dword member stores first, byte stores after (orig eax=a3, dl=a4, push ebp/esi, ecx=a2, mov [m_aa],eax, al=a5, mov [m_ae],ecx, lea ecx,[bs], mov [m_b2],dl, mov [m_b3],al -- store order is m_aa/m_ae then m_b2/m_b3 with byte loads hoisted early; interleaved source order m_aa/m_b2/m_ae/m_b3 from B20R41 direct stores can pin the m_b2 store between the dword stores. Dwords-first lets scheduler hoist dl/al loads while stores emit in orig order; same values. Confirm: store sequence aa/ae/b2/b3 with dl/al loads before lea; refute: unchanged) */
     
    *(volatile unsigned char *)&m_b2 = a4; /* B20R150: m_b2 volatile store via member address raw this+0xb2 dropped symmetric m_b3 B20R115 (orig lea ecx,[bs] 0x489e47 mov [esi+0xb2],dl 0x489e4b mov [esi+0xb3],al; obj 383 vs orig 382 member form never on m_b2). Confirm 382 stores after lea; refute inert 383/hoists. Same byte. */ /* B20R113: volatile first byte store, m_b3 stays plain (orig lea ecx,[bs] 0x489e47, mov [esi+0xb2],dl 0x489e4b, mov [esi+0xb3],al, ctor -- byte stores sink past the lea, never past the ctor; bb locals/register/width, direct stores B20R41 and dwords-first R85 all left both stores plain, volatile never dosed in this unit). Volatile pins m_b2 sequencing so dl loads early and the store emits after the lea. Same value/one store. Confirm: dl=[a4] early, m_b2 store after lea ecx,[bs] before ctor, size 380 toward 382; refute: inert 380, store hoists before lea, or extra addressing grows) */
    *(volatile unsigned char *)&m_b3 = a5; /* B20R115: volatile m_b3 store (volatile m_b2 R113 only). Orig lea ecx,[bs] between m_b2/m_b3 stores; confirm m_b3 sinks past lea, refute hoist. */
    // Batch 18 R6: bs declared between the dword and
    // byte member stores (orig lea ecx,[bs] before
    // the m_b2/m_b3 stores, ctor call after them;
    // all stores before the declaration scheduled
    // the lea after them, -1 byte).
    // Batch 18 R7: m_b2 store before the fr/bs
    // declaration, m_b3 after it (orig dl=a4 and
    // al=a5 loaded up front, lea ecx,[bs] before
    // both byte stores; both stores after the
    // declaration scheduled a load late, -1 byte).
    // B19R3: standalone v/w locals, v declared first
    // (orig v slot below w below bs, xor ecx/mov cx
    // dword store for w, as in 0x485670; the fr frame
    // struct sat the slots one lea shorter, -1 byte).
    // B19R6: w declared before v (orig v slot
    // esp+0x10 below w esp+0x14 below bs, xor ecx/
    // mov cx dword store for w; v-first swapped
    // the slots and stored w as a word, -1 byte).
    // B19R8: standalone ushort w (orig xor ecx/
    // mov cx,[m_64] dword slot store, v below w
    // below bs; union w gave mov ax word store).
    // B19R9: v declared before w on the standalone
    // ushort-w frame (orig v slot below w below bs;
    // R8 w-first sat v above w, same size; the R6
    // v-first swap predated the standalone ushort w).
    // B19R10: frame struct {v,w} (orig v slot
    // below w below bs; R9 standalone v/w sat
    // v above w in both declaration orders --
    // struct member order forces the layout,
    // as in 0x485670).
    // B19R11: fr.w in a union with its int view
    // (orig xor ecx/mov cx,[m_64] dword slot store
    // at +0x5c, obj 381 vs orig 382; R10 plain
    // struct member w gave mov cx/word store --
    // the union view forces the dword store as in
    // the B18R2 shape, now on the R10 frame).
    // B19R14: standalone ushort w between fr and bs
    // (orig xor ecx/mov cx,[m_64] dword slot store
    // with the EH state store before it, v below w
    // below bs; R12 reference alias of the fr.w
    // union member gave mov cx/word store early,
    // -1 -- struct v keeps the low slot while
    // standalone w materializes as in 0x486010).
    // B20R1: one shared write slot + dead dword
    // above it (orig v and w leas normalize to
    // the same slot base+0, dead slot base+4,
    // bs base+8; fr{v}+standalone w sat w 4 low,
    // same size, lea offsets -4 at +0x69/+0x79).
    // B20R3: dead dword below the shared slot
    // (orig byte lea base+8, w lea base+0xc, bs
    // base+0x10; pad-above shared slot sat both
    // leas 4 low at +0x69/+0x79, same size R1).
    struct {
        // B20R5: distinct byte slot below w/i slot
        // below bs, 0x4884a0 matched shape (orig
        // byte lea base+8, w lea base+0xc, bs
        // base+0x10; shared slot B20R1-R4 sat one
        // lea 4 off in both pad positions, same
        // size -- uchar b + pad[3] is the untried
        // frame-slot class vs int v B19R10/R11).
        /* R33W17: dead dword below the byte slot (orig
           byte slot base+8, w base+0xc, bs base+0x10;
           obj leas 4 low at +0x69/+0x79/+0x90/+0x99 --
           one extra dword in fr shifts b/w/bs up 4
           into the frame top pad, same frame size). */
        /* R34W13: dead dword removed (CI frame sub 0x120
           vs orig 0x11c, all param offsets +4 -- the R33
           pad overshot the frame instead of filling it;
           fr{b}+w+bs alone is the orig layout). */
        unsigned char b;
        char _pad[3];
        union { int i; struct { unsigned short s; unsigned short z; } w; } u; /* B20R36: write slot as int/ushort-pair union (orig xor ecx,ecx; mov cx,[m_64]; EH state store; mov [slot],ecx dword store; obj 380 vs orig 382 -- register w widened via movzx, -2; assigning both ushort halves of the slot itself forces the xor+mov cx+dword-store materialization with no separate w slot) */
    } fr;
    /* B20R32: standalone unsigned short w between the
       byte slot and bs (orig byte slot esp+8, w slot
       esp+0xc, bs esp+0x10; xor ecx,ecx; mov cx,[m_64];
       EH state store; mov [w],ecx -- fr.u.i=m_64 widened
       via movzx, -2; matched 0x486010/0x485eb0 shape is
       a ushort local written directly, slot then reused
       via *(int*)&w for the dword writes). */
    CBit423 bs;
    // Batch 18 R4: fr declared before bs (orig v slot
    // below w below bs; bs-first sat the write slots
    // above bs, -1 byte on the lea offsets).
    // Batch 17 R6: w declared before v (orig v slot below w
    // slot; bs,v,w gave w below v).
    // Batch 17 R5: standalone ushort write slot assigned
    // directly (matched 0x486010 shape: xor ecx,ecx;
    // mov cx,[m_64], dword slot store); U16_423 and the
    // block-scope id both gave movzx, -2 bytes.
    // Batch 17 R7: v as a plain unsigned char declared
    // before w (orig v slot below w slot; struct-wrapped
    // v took the slot above w in both orders, R5/R6).
    // Batch 17 R8: byte write slot as char[4] (orig v
    // slot 4-aligned below w, lea esp+0x10; the plain
    // unsigned char packed into the byte just below w,
    // +3 on the lea/store offsets).
    // Batch 17 R9: w declared first, byte slot as int v
    // second (orig v slot 4-aligned below w; R8 char[4] v
    // before w swapped the slots).
    // Batch 18 R2: frame struct {v,w} with w in a union
    // with its int view (orig v below w, bs above w,
    // xor ecx/mov cx/dword store for w; plain struct
    // member w gave movzx + word store, -2 bytes).
    // B19R12: w through a reference alias (orig xor
    // ecx/mov cx,[m_64] dword slot store with the EH
    // state store before it; R11 fr.w union member
    // gave mov cx/word store, -1 -- alias may
    // restore standalone ushort materialization as
    // in matched 0x486010 while fr keeps the slots).
    /* B20R14: w as a register ushort temp (orig xor ecx/
       mov cx,[m_64] then dword store to the fr.u.i slot; obj
       380 vs orig 382 -- plain w plus fr.u.i=w shrank the
       sequence by 2, and register width was only tried on
       bb2/bb3/tov, never on w itself; a callee-saved home
       for w should restore the missing push/pop pair). */
    /* B20R15: struct-wrapped w declared uninitialized,
       assigned in a separate statement (orig xor ecx/
       mov cx,[m_64] then dword store to the fr.u.i slot;
       obj 380 vs orig 382 -- standalone/register/alias/
       union-fr.w forms all shrank the sequence by 2, so
       a struct member home for w, which forces its own
       slot materialization before the fr.u.i store, is the
       untried frame class for restoring the 2 bytes). */
    /* B20R16: w aggregate-initialized at declaration
       (obj 380 vs orig 382; prior axes standalone/
       register/alias/union w, R15 struct-wrapped w
       declared uninitialized with a separate w.s=m_64
       assignment, inert at 380).  An initialized struct
       local is materialized in declaration order at its
       slot, forcing the orig xor ecx/mov cx,[m_64]
       widening plus dword slot store sequence (+2)
       that the separate assignment let VC fold into a
       word load/store.  Same value/semantics. */
    /* B20R17: register union w, zero-initialized then
       filled through its word member (obj 380 vs orig
       382; prior standalone/register/alias/fr.w-union/
       struct-wrapped/aggregate-initialized ushort w all
       shrank the sequence by 2, emitting a movzx widening
       load).  A zeroed int view plus a word-member store
       forces orig xor ecx,ecx / mov cx,[m_64] / dword
       store to the fr.u.i slot (+2 over movzx), while the
       register hint keeps w in ecx so no extra frame slot
       shifts the fr/bs lea offsets.  Distinct from the
       fr.w union member (word store, -1) and from the
       aggregate ushort init B20R16 (inert): the explicit
       zeroed dword view is the untried lever. */
    /* B20R31: m_64 widened straight into the fr.u.i write slot
       (orig xor ecx,ecx; mov cx,[m_64]; push 1/16; lea edx,
       [slot]; push edx; EH state store; mov [slot],ecx -- no
       separate w slot in frame, only byte slot/fr.u.i/bs; the
       standalone ushort w widened in eax at +0x5d). */
    bs.Write423((fr.u.w.s = m_64, fr.u.w.z = 0, (char *)&fr.u.w.s), 16, 1); /* R148: fr halves sunk into first Write first-arg comma, separate halves statement + bare-address Write dropped (orig xor ecx/mov cx,[m_64] 0x489e5c, push 1/16, lea edx,[slot], push edx, EH state store, mov [slot],ecx 0x489e76 sunk after pushes/EH; obj 383 vs orig 382, halves comma R109 stayed a separate statement while dword/byte stores comma-sank R107/R108/R110/R111 -- first-write halves never sank into the call. Confirm: 382, slot store after EH; refute: inert 383 or store hoists) */ /* B20R109: fr halves bound into one comma expression (orig xor ecx/mov cx,[m_64], push/lea/EH, mov [slot],ecx sunk; two separate half-stores two claimants, R105 order kept). Confirm xor/mov cx pair store after EH size toward 382; refute movzx/store hoists/size grows. */ /* B20R105: fr halves written s-first then z (orig xor ecx,ecx 0x489e5c / mov cx,[m_64] 0x489e5e, dword slot store after push/lea/EH sequence -- slot value materializes as one ecx claimant; z-then-s written order since R76 through tov assignment-in-condition R103 and receiver-after-sv R104, halves order never flipped. Writing the live ushort half first makes m_64 the primary claimant and the zero high half the secondary xor, matching orig materialization order instead of zero-first. Same slot bits/order of writes. Confirm: xor ecx/mov cx with dword store, size toward 382; refute: movzx/word stores or size unchanged/grows) */ /* B20R76: first write fills both ushort halves of the fr.u slot itself, no wtmp local (orig xor ecx,ecx; mov cx,[m_64]; push 1/16; lea edx,[slot]; push edx; EH state store; mov [slot],ecx -- no separate w/wtmp slot or claimant in frame; obj 387 vs orig 382, late-tov frame was 384 +2 extra push/pop -- wtmp ushort local is a named claimant beside fr.u.i=wtmp widening, while assigning z=0 then s=m_64 on the slot union forces the xor+mov cx+dword-store materialization with no extra claimant, dropping the pair; B20R36 halves form predates the sv send union and register-tov/g-decl-init frame, combo untried; same 16 bits, upper slot bytes zeroed). */
    /* B20R112: first write slot address via ushort-half member, int-view address dropped (orig xor ecx,ecx/mov cx,[m_64] 0x489e5c, push 1/16, lea edx,[slot] 0x489e66, push edx, EH state store, mov [slot],ecx 0x489e76, lea ecx,[bs]; obj 380 vs orig 382 through fr-halves comma R109 and comma-sunk stores at both byte writes R107/R108 and both dword writes R110/R111 -- this first write kept the int-view slot address through all, its lea claimant never dosed. The ushort-half member address is the same slot via the half that orig materializes in cx, which may pin the lea/store sequence and restore the 2 bytes. Same address/args/order. Confirm: lea edx,[slot] before push edx, slot store after EH store, size toward 382; refute: unchanged/grows or lea/store reorder) */
    bs.Write423((fr.u.i = m_ae, (char *)&fr.u.i), 32, 1); /* B20R110: first dword write store sunk into Write first-arg comma (orig mov eax,[esi+0xae] 0x489e83, push 1/32, lea ecx,[slot] 0x489e8d, push ecx, lea ecx,[bs] 0x489e92, mov [slot],eax 0x489e96 -- slot store sinks after both leas, not hoisted before the pushes as the separate fr.u.i=m_ae statement allows; obj 380 vs orig 382 through byte-store commas R107/R108 and fr-halves comma R109 -- comma binding dosed at both byte sites and the fr halves, never at a dword write site, second dword write stays separate asymmetric. Same value/args/order. Confirm: slot store after lea ecx,[bs], size toward 382; refute: unchanged/grows or store still hoists before pushes) */
    bs.Write423((fr.u.i = m_aa, (char *)&fr.u.i), 32, 1); /* B20R111: second dword write store sunk into Write first-arg comma, mirroring R110 first dword (orig mov edx,[esi+0xaa] 0x489e9f, push 1/32, lea eax,[slot] 0x489ea9, push eax, lea ecx,[bs] 0x489eae, mov [slot],edx 0x489eb2 -- slot store sinks after both leas; obj 380 vs orig 382 through byte commas R107/R108, fr-halves comma R109, first-dword comma R110 -- second dword stayed separate asymmetric. Same value/args/order. Confirm: slot store after lea ecx,[bs], size toward 382; refute: unchanged/grows or store hoists before pushes) */
    // B19R7: byte writes from the bb2/bb3 register
    // locals, not member reloads (orig dl=a4/al=a5
    // held to the byte stores; m_b2/m_b3 reloads
    // coalesced one load, -1 inert R5/R6).
    // B19R8: byte writes from member reloads (orig
    // mov al,[m_b2]/[m_b3] at each Write; bb2/bb3
    // direct kept both bytes live, -6).
    bs.Write423((fr.b = m_b2, (char *)&fr.b), 8, 1); /* B20R108: first byte store sunk into Write first-arg comma, mirroring R107 second byte (orig mov cl,[esi+0xb2] 0x489ebb, push 1/8, lea edx,[slot] 0x489ec5, mov [slot],cl 0x489ec9, push edx, lea ecx,[bs] -- store sits between lea and push, not hoisted before pushes as separate fr.b=m_b2 statement allows; comma binding untried at this site. Same value/args/order. Confirm: slot store after lea edx, size toward 382; refute: unchanged/grows or store sinks past lea ecx,[bs] like second byte) */
    /* B20R96: second byte write direct, b3v local removed (orig mov al,byte [esi+0xb3] 0x489ed7, push 1/8, lea ecx,[slot] 0x489ee1, push ecx, lea ecx,[bs] 0x489ee6, mov [slot+4],al 0x489eea -- al is a transient caller-saved temp held only across the arg pushes, exactly the direct fr.b=m_b3 store shape, while first byte stays asymmetric cl store before push edx 0x489ec9. Register b3v R88 then plain b3v R95 still leave a named claimant in allocator ordering on the nested-gate R87 + sv decl-init R92 + direct-callback-args R93 frame; symmetric direct reloads were last tried pre-R88, before those frame changes. Removing the local lets the al load/store schedule by live range alone. Frame/EH: bs lifetime and EH states unchanged, b3v short-lived so frame sub 0x11c expected unchanged. Same value/store/order. Confirm: mov al,[esi+0xb3] before push 1, store after lea ecx,[bs], size toward 382; refute: unchanged/grows, frame shifts, or store sinks before the pushes like first byte) */ /* B20R95: plain b3v, register hint dropped (orig mov al,[m_b3] 0x489ed7, push 1/8, lea ecx,[slot], push ecx, lea ecx,[bs], mov [slot+4],al 0x489eea -- al caller-saved temp held only across arg pushes, never callee-saved claimant; register b3v since B20R88 on nested-gate R87 + direct-args R93 + sv decl-init R92 frame may over-claim callee-saved seat/surplus push-pop vs orig 382. Plain decl-init lets live range seat al, first byte write stays direct fr.b=m_b2. Confirm al load before push 1, store after lea ecx,[bs], size toward 382; refute unchanged/grows) */ /* B20R88: second byte write through write-site register temp, first stays direct (orig mov cl,[m_b2], push 1/8, lea edx,[slot], mov [slot],cl BEFORE push edx; but mov al,[m_b3], push 1/8, lea ecx,[slot], push ecx, lea ecx,[bs], mov [slot+4],al AFTER pushes -- asymmetric early cl store vs al held across arg pushes; symmetric direct reloads and entry bb2/bb3 locals never split write sites. Register temp born at m_b3 load only mirrors al hold. Confirm: second store sinks after push ecx/lea ecx,[bs], al load before push 1, size toward 382; refute: unchanged, b3v callee-saved push/pop, or first write shifts) */
    bs.Write423((fr.b = m_b3, (char *)&fr.b), 8, 1); /* R159: second byte store comma commuted from bits arg to first arg, symmetric with first byte write R108 (orig mov al,[esi+0xb3] 0x489ed7, push 1/8, lea ecx,[slot], push ecx, lea ecx,[bs], mov [slot+4],al 0x489eea store sunk after both leas; obj 383 vs orig 382, arg2 comma seat since R107, arg1 seat never at this site. Last-evaluated arg1 comma may sink the store to the orig point. Confirm: 382, store after lea ecx,[bs]; refute: inert 383 or store hoists before pushes. Same value/args/order) */ /* B20R107: second byte store sunk into Write first-argument comma (orig mov al,[esi+0xb3] 0x489ed7, push 1/8, lea ecx,[slot] 0x489ee1, push ecx, lea ecx,[bs] 0x489ee6, mov [slot+4],al 0x489eea -- store sinks after both leas, unlike first byte write whose store precedes its push; separate fr.b=m_b3 statement since R96 is its own scheduling unit, comma-arg binding proven B20R90 in 0x485670, untried here. Same value/args/order. Confirm: slot store after lea ecx,[bs], size toward 382; refute: unchanged/grows or store still hoists before pushes) */
    // Batch 18 R5: to reloaded into an int/ushort union
    // after the writes (orig mov ebp,[to] only here,
    // cmp bp,0xffff, movzx edi,bp at the calls, push
    // ebp at the send; casting the parameter in place
    // kept it in a caller-saved register, 381 vs 382).
    // B19R2: tov as a register int with ushort
    // casts (orig ebp=to late, cmp bp,0xffff,
    // movzx edi,bp at the calls, push ebp at the
    // send; the union local spilled, -1 byte).
    // B19R4: tov as register unsigned short (orig
    // movzx ebp,word [to] full-width home, cmp bp,
    // 0xffff imm16 form, movzx edi,bp, push ebp;
    // int tov loaded mov ebp,[to] and shortened the
    // compare to cmp bp,-1, -1 byte).
    // B19R5: tov int/ushort union (orig ebp=[to]
    // full-width, cmp bp,0xffff, movzx edi,bp at
    // calls, push ebp at send; ushort tov added
    // movzx ecx,bp at the send, int tov shortened
    // the compare to cmp bp,-1, both +2/-1).
    /* B20R42: tov initialized at declaration (orig mov
       ebp,[to] after the five writes; cmp bp,0xffff;
       movzx edi,bp; push ebp at send; obj 384 vs orig
       382, dtor reloc 2 late -- R40 plain tov separate
       assignment and R41 p0/p4 decl order inert, extra
       push/pop pair somewhere; declaration-init makes
       tov a single ebp claimant born at its load with
       no separate assignment claimant) */
    /* B20R45: tov declaration-init restored, register p0/p4
       assigned p4-first (orig mov ebp,[to] after writes;
       cmp bp,0xffff; mov eax,[g]; mov ecx,[eax+4]; push ebx;
       mov ebx,[eax]; test ebx; test ecx; movzx edi,bp; push
       ebp at send; R44 direct-to obj 386 vs 382, tov frame
       was 384 -- direct g access keeps g claimant across
       calls costing extra push/pop; register p0 seats ebx
       saved inside branch, p4 caller-saved ecx load first) */
    union { int i; unsigned short s; } tov; /* R154: plain mutable tov, register hint dropped, assignment-in-condition kept (orig mov ebp,[to] 0x489ef3/cmp bp,0xffff/jz send, movzx edi,bp callbacks, push ebp send; obj 383 vs orig 382). Novelty: register-const tov R97, register-mutable since, plain tov only R40 separate-assign pre-R103 frame, plain-form never on assignment-in-condition frame; mirrors plain-const sv/net423 R152/R153 completion at send. Same value/tests/args. Confirm: 382 exact, ebp tov cmp bp/push ebp, no tov slot; refute: inert 383 or tov homes/reloads */ /* B20R103: tov assignment-in-condition below (orig mov ebp,[to] 0x489ef3 / cmp bp,0xffff / jz send, push ebp at send -- tov is born at the test itself; decl-init tov R42/R76 and const R97 kept birth and test separate, assignment-in-condition never tried here. Comma form keeps .s imm16 compare and full-width .i. Confirm: ebp load fused with cmp bp,0xffff/jz send, size toward 382; refute: unchanged/grows, cmp bp,-1 short form, or tov slots) */ /* B20R97: register const tov union, register hint kept. Asm: orig mov ebp,[to] only after the five writes, cmp bp,0xffff, movzx edi,bp at callbacks, push ebp at send, tov=EBP immutable; obj above orig 382 through late register tov R76 and direct byte store R96. Const on tov never tried. Immutable register claimant born after writes should seat EBP with no home slot. Confirm: size toward 382, ebp tov after writes; refute: inert or tov slots. */ /* B20R76: late tov (see entry) */
    if ((tov.i = to, (unsigned short)tov.i) >= 0xffff) goto send423_89e00; /* B20R103: assignment-in-condition, see tov decl above */ /* B20R101: branch polarity/layout, goto send on 0xffff (orig mov ebp,[to] 0x489ef3, cmp bp,0xffff, jz 0x489f32 send block, callback body fallthrough, push ebx/push edi shrink-wrapped inside, pop edi/pop ebx before send; obj above orig 382 surplus push/pop through every tov/sv/byte claimant dose -- nested-if gate block claimant may pull ebx/edi saves to branch entry, goto-exit form mirrors orig jz-to-send layout exactly and may shrink-wrap both saves inside the callback body. Confirm: size toward 382, jz send, push ebx after g load/push edi after movzx edx; refute: unchanged/grows or saves at entry) */ {
        /* R77W63: no named g local; p4/p0 decl-init straight
           off the global (orig mov eax,[g]; mov ecx,[eax+4];
           push ebx; mov ebx,[eax]; test ebx; test ecx -- g is
           a transient eax load, never a named claimant live
           across the calls; the R76 late-tov/fr.u-halves frame
           still mismatches and the named g local is the
           remaining extra-claimant candidate for the surplus
           push/pop pair, direct-g B20R44 having been
           confounded with direct-to at obj 386. CSE merges
           the two global loads into one eax=[g], p4 seats
           ecx, p0 shrink-wraps into ebx inside the branch;
           same pointers/tests/calls. Confirm: size drops 2
           toward orig 382 with single a1 load; refute: size
           unchanged/grows or a second mov eax,[g] appears) */
        /* R146: dead tov16_137 decl removed, direct tov.s at both callbacks kept (orig push edi 0x489f18/movzx edi,bp 0x489f19 single edi claimant born inside gate, no pre-gate wrapper; obj 383 vs orig 382 after R145 dissolved wrapper uses 384->383 leaving decl dead before p4/p0 loads). Confirm 382 exact push/pop edi; refute inert 383 */
        CSubB423 *const p4(((CSubB423 **)g423_004FC438)[1]); /* R158: direct-init p4, copy-init dropped, plain const R155 kept (orig mov ecx,[eax+4] 0x489f06/test ecx 0x489f10 p4 transient ecx, p0 held ebx across call1; obj 383 vs orig 382, p4 copy-init through register/plain doses, direct-init birth never on this claimant). Confirm: 382, ecx=p4 with ebx=p0 push/pop pair; refute: inert 383 or p4 homes; same pointer/tests/calls */ /* R155: plain const p4, register hint dropped, register p0 kept asymmetric (orig mov ecx,[eax+4] 0x489f06/test ecx 0x489f10 p4 transient ecx, p0 held ebx 0x489f0a-0x489f29, push edi/movzx edi,bp 0x489f18-19; obj 383 vs orig 382 -- register p4 since pre-R136 subscript frame, plain p4 never dosed here; dropping the hint frees allocator order for the edi tov16 pair. Same pointer/tests/args/order. Confirm: 382 exact, push/pop edi, movzx edi,bp; refute: inert 383 or size grows) */ /* R136: p4/p0 via array-subscript loads, raw deref dropped, mirror 0x485670 p4 R135 (orig mov eax,[g]/mov ecx,[eax+4]/push ebx/mov ebx,[eax] 0x489f01-09, obj 380 vs orig 382 missing push/pop; subscript claimant never here. Confirm: 382 push ebx test ecx; refute: inert 380) */ /* R121: register const p4 value, mirror p0 R120 (380 vs 382 missing push/pop; p4 plain value R119). Confirm 382 push ebx test ecx; refute 380) */ /* R119: p4/p0 as pointer values, reference aliases dropped (orig mov eax,[g]/mov ecx,[eax+4]/push ebx/mov ebx,[eax] test ebx/test ecx, push edi movzx edi,bp; obj 380 vs orig 382 missing push/pop through const cb pair R118 -- references since R78/R79 when obj was over, value claimants p0 ebx live across call1 and p4 ecx transient may restore push/pop pair. Same pointers/tests/calls. Confirm: push ebx/edi, size toward 382; refute: inert 380 or g reload) */ /* R78: p4 reference alias (orig mov eax,[g]; mov ecx,[eax+4]; push ebx; mov ebx,[eax]; test ebx; test ecx; ecx=this for call1 then dead, edi only movzx tov16 inside branch -- p4 is a transient ecx address, never a named claimant; named pointer p4 live to call1 is the remaining extra-claimant candidate for the surplus push/pop pair after R76 late-tov/fr-halves and R77 no-named-g; reference alias is address-only, &p4 test = test ecx. Confirm: size drops 2 toward orig 382, single a1 load, test ebx/test ecx; refute: unchanged/grows or g->m_4 reloaded for test/call) */
        CSubA423 *const p0(((CSubA423 **)g423_004FC438)[0]); /* B20R160: direct-init p0, copy-init dropped, plain const R157 kept, mirror p4 direct-init R158 (orig mov ecx,[eax+4] 0x489f06, push ebx/mov ebx,[eax] 0x489f09-0a, test ebx/test ecx; obj 383 vs orig 382, p0 copy-init through register/plain-const doses, direct-init birth never on this ebx-held claimant). Confirm: 382, push ebx after p4 load, single mov eax,[g]; refute: inert 383 or size grows; same pointer/tests/calls/order, local only, no mangling change. */ /* R157: plain const p0, register hint dropped, completing plain p4 R155 which kept register p0 asymmetric; orig push ebx/mov ebx,[eax] 0x489f09-0a p0 held across call1, p4 transient ecx, obj 383 vs orig 382, register p0 since R120. Confirm: 382 ebx=p0 push/pop pair; refute: inert 383 or p0 homes. Same pointer/tests/calls. */ /* R136: p0 subscript, see p4 */ /* B20R123: p0 raw base deref, member access dropped, mirroring p4 raw +4 form (orig mov eax,[g] 0x489f01, mov ecx,[eax+4], push ebx 0x489f09, mov ebx,[eax], test ebx/test ecx, push edi/movzx edi,bp; obj 380 vs orig 382 missing push/pop through value p0/p4 R119 and register-const R120/R121 -- p4 raw-offset in every value dose, p0 member-access g->m_0 in all of them. Raw deref makes both pool loads plain base+offset off the single transient eax=[g] claimant, letting p0 shrink-wrap into ebx with its push/pop restored. Same pointer/tests/calls. Confirm: 382, single a1 load, push ebx/mov ebx,[eax], test ebx/test ecx; refute: 380 inert or second g load) */ /* B20R120: register const p0 value (orig push ebx/mov ebx,[eax]/test ebx held call1; 380 vs orig 382 missing push/pop through value p0 R119 -- register p0 old frame only. Confirm: 382 push ebx; refute: 380) */ /* R79: p0 reference alias, symmetric to R78 p4 (orig mov eax,[g]; mov ecx,[eax+4]; push ebx; mov ebx,[eax]; test ebx; test ecx; ebx=p0 held across call1, edi only movzx tov16 inside branch -- named pointer p0 is the remaining extra-claimant candidate for the surplus push/pop pair; reference alias is address-only, &p0 test = test ebx, p0 seats ebx shrink-wrapped. Confirm: size drops 2 to 382, single a1 load, test ebx/test ecx; refute: unchanged/grows or g->m_0 reloaded for test/call2) */
        if (!p0) goto send423_89e00; /* R164: combined || gate split into two goto-guards (orig test ebx/jz then test ecx/jz shared exit) */
        if (!p4) goto send423_89e00; /* R140: combined short-circuit gate, shared exit (orig test ebx/jz + test ecx/jz same target, obj 380 vs 382); confirm 382 edi pair, refute inert */ /* B20R102: inner callback gate as goto-send exits, not nested positive tests (orig test ebx,ebx 0x489f0c jz 0x489f31 pop ebx/send, test ecx,ecx 0x489f10 jz 0x489f31 -- both null tests branch straight to the shared pop/send exit, callback body fallthrough; nested if(&p0)/if(&p4) since B20R87 lets VC7.1 invert/share the gate and pull ebx/edi saves to branch entry, and R101 goto form touched only the outer tov test, never this inner gate. Goto exits transcribe orig layout; bare block below keeps call scope. Same tests/order/calls. Confirm: two test/jz-to-send, push ebx after g load, size toward 382; refute: unchanged/grows or saves at entry) */ /* B20R87: callback gate as nested separate tests (orig mov ecx,[eax+4] @0x489f06; push ebx; mov ebx,[eax]; test ebx,ebx @0x489f0c jz send; test ecx,ecx @0x489f10 jz send; movzx edx,[m_64]; push edi; movzx edi,bp -- two independent test/jz pairs in p0-then-p4 order; combined && lets VC7.1 share/invert the gate into one condition, gate form never dosed here, twin 0x489fc0 got separate-if tests R86; same short-circuit order/pointers/args). */
        { /* B20R102: see p0 goto above */
            /* B20R93: callback args direct, no id16/tov16
               locals (orig test ebx/test ecx @0x489f0c/10,
               movzx edx,word [esi+0x64] @0x489f14, push
               edi @0x489f18, movzx edi,bp @0x489f19, push
               edi/push edx, call1, movzx eax,[m_64],
               push edi/push eax, call2, pop edi -- id is
               a transient edx arg claimant dead at the
               push, tov16 an edi value born inside the
               branch for the two pushes only, ebp kept
               full-width for send. Named id16 since R84
               (plain R90) and tov16 since R86 (plain R89,
               const R91) are two extra named claimants in
               allocator ordering on the nested-gate R87 +
               byte-temp R88 + sv decl-init R92 frame,
               candidate for the surplus push/pop pair vs
               orig 382. Direct args were last tried
               pre-R84, before those frame changes;
               claimant removal, not a register/const
               sweep. m_64 passed direct both callbacks
               (fresh movzx edx then eax as orig), tov.s
               direct both. Same values/args/order.
               Confirm: movzx edx after second jz, push
               edi/movzx edi,bp, size toward 382; refute:
               unchanged/grows, tov.s reload per callback
               or edi pushed at branch entry) */ /* B20R90: plain int id16, register hint dropped (orig test ebx/test ecx, movzx edx,word [esi+0x64] at 0x489f14, push edi, movzx edi,bp, push edi, push edx -- id16 is a caller-saved edx value dead after the push edx for callback 1, never a callee-saved claimant; register id16 since R84, in the current frame with nested gate R87, byte-temp R88 and plain tov16 R89, may over-claim a callee-saved seat and account for the surplus push/pop pair. Plain int declaration-init is untried here: R83 was plain unsigned short (word-slot form), R84 register int; twin 0x489fc0 got plain id16 at R89. Same value/args, second callback still fresh movzx eax,[m_64]. Confirm: movzx edx after second jz, push edx, no extra push/pop, size toward 382; refute: unchanged, or id16 slot store/reload appears) */ /* R84W80: register int id16 inside the p0/p4 test (orig test ebx; jz; test ecx; jz; movzx edx,word [esi+0x64]; push edi; movzx edi,bp; push edi; push edx -- id materializes directly as a zero-extended dword in edx, never a ushort slot; R83 plain ushort id16 in this scope can still take a word slot and reload/widen for the int callback arg. Register-int declaration-init should emit the single movzx edx,[m_64] after both tests and push edx, same value/args, second callback still fresh movzx eax,[m_64]. Confirm: movzx edx after second jz, no id16 slot traffic, size toward 382; refute: unchanged/grows or id16 seats a callee-saved reg) */
            /* tov16 local removed B20R93, see above. */ /* B20R91: const tov16 (orig movzx edx,word [esi+0x64] at 0x489f14, push edi at 0x489f18, movzx edi,bp at 0x489f19, push edi at both callbacks 0x489f1c/0x489f27, pop edi at 0x489f30, ebp full-width kept for the send push -- tov16 is born inside the branch, read-only after the movzx, shrink-wrapped in edi only for the two callback pushes and never stored; register tov16 R86 and plain tov16 R89 on the nested-gate R87, byte-temp R88, plain-id16 R90 frame still leave the surplus push/pop pair against orig 382, and no local in this function has ever carried a const claimant. Const makes tov16 a read-only claimant distinct from plain id16 and the tov union, which may seat it in shrink-wrapped edi by live range alone and drop the extra callee-saved pair without touching id16 edx materialization. Same value/args/order, second callback still fresh movzx eax,[m_64]. Confirm: push edi after movzx edx, movzx edi,bp, size toward 382; refute: unchanged, tov16 slot store/reload, or edi pushed at branch entry) */ /* B20R89: plain tov16 (orig 382, movzx edx,[m_64] then push edi/movzx edi,bp tov16 shrink-wrapped edi inside branch; register tov16 since R86 plus nested gate R87 and byte-temp R88 may over-claim edi from branch entry. Plain tov16 lets live range alone shrink-wrap edi. Same values/calls) */ /* R86: named tov16 claimant (orig movzx edx,[m_64]; push edi; movzx edi,bp; push edi at both callbacks, pop edi, ebp full-width kept for send -- tov.s anonymous union reads give no claimant to seat edi/shrink-wrap push inside branch; register int born after id16 mirrors edx-then-edi order). */
            /* R137: tov16 as enum-struct wrapper member, plain enum claimant dropped (orig push edi 0x489f18/movzx edi,bp 0x489f19, edi pushed at both callbacks 0x489f1c/0x489f27, pop edi 0x489f30 -- tov16 is a callee-saved edi claimant live across call1; obj 380 vs orig 382 missing push/pop through plain/register/const/enum tov16 and subscript p4/p0 R136, wrapper form only on cbmodel 0x489fc0 R134 and aa 0x48a4c0 R125, never here. Aggregate wrapper may seat edi with its shrink-wrapped push/pop. Same value/args/order. Confirm: 382 push edi/movzx edi,bp/pop edi; refute: inert 380 or tov16_137 homes) */  /* R135: tov16 sourced from full-width tov.i truncated, ushort-view tov.s dropped, orig mov ebp,[to] 0x489ef3/cmp bp,0xffff/push edi/movzx edi,bp 0x489f19 held across both callbacks; confirm 382 with push edi/movzx edi,bp, refute 380 missing push/pop inert. */; { enum EIdv89e00 { EIdv89e00_ = 0 }; const EIdv89e00 idv((EIdv89e00)m_64); /* B20R161: direct-init idv, copy-init dropped, plain const R156 kept, mirror p4 direct-init R158 and p0 direct-init R160 (orig movzx edx,word [esi+0x64] 0x489f14, push edi, movzx edi,bp 0x489f19, push edi, push edx, call 0x489f1e, fresh movzx eax,[esi+0x64] for call2; obj 383 vs orig 382, idv copy-init through register and plain doses, direct-init birth never on this claimant). Confirm: 382 exact, single movzx edx idv before push edi, edi tov16 pair kept; refute: inert 383 or idv homes and reloads; same value, args and order, local only */ /* R156: plain const idv, register hint dropped (orig movzx edx,word [esi+0x64] 0x489f14, push edi/movzx edi,bp 0x489f18-19, push edi/push edx, call 0x489f1e -- idv is a caller-saved edx transient dead at its push, never a callee-saved claimant; obj 383 vs orig 382, register-const idv since R134 through tov16 dissolution R145, plain p4 R155/tov R154/sv R152/net423 R153 all inert, idv the remaining register-hinted transient). Confirm: 382, single movzx edx,[m_64] before push edi; refute: inert 383 or idv homes/reloads. Same value/arg/order, local only, no mangling change. */ /* B20R151 ushort idv refuted CI 383->385 vs orig 382, reverted */ /* B20R151: idv exact-width ushort claimant, enum-typed idv dropped (orig movzx edx,word [esi+0x64] 0x489f14 transient dead at push, fresh movzx eax,[m_64] call2, push edi/movzx edi,bp tov16 held across both callbacks; obj 383 vs orig 382, enum idv since R134 through tov16 dissolution R145/dead-decl removal R146, dissolution refuted R147 383->385; callback params are unsigned short, so enum idv carries a widening+truncation node pair the orig transient never has, while exact-width ushort idv was only tried pre-pair frame R83). Confirm = size moves toward orig 382 with single movzx edx,[m_64] + push edi/pop edi pair; refute = unchanged 383 or idv homes/reloads */ /* R147 idv dissolution refuted CI (383->385 vs orig 382), reverted; was: m_64 direct at call1 below (orig movzx edx,[esi+0x64] 0x489f14 transient dead at push, fresh movzx eax,[m_64] call2, no named id claimant; obj 383 vs orig 382 after tov16 dissolution R145 + dead-decl removal R146; idv enum since R134 is the last wrapper claimant in the gate). Confirm: 382 with movzx edx/eax pair; refute: inert 383 */ /* R134: enum-typed idv, mirroring tov16 enum R128 (orig movzx edx,[m_64] idv transient, push edi/movzx edi,bp tov16 across callbacks, obj 380 vs 382 missing pair; idv plain unsigned since cb dissolve R126, enum only tov16. Distinct-type idv claimant may seat edi=tov16 with push/pop. Confirm 382 push/pop edi; refute inert 380) */ /* B20R127: tov16/idv decl order swapped on dissolved-cb frame (orig push edi + movzx edi,bp tov16 across both callbacks, movzx edx,[m_64] transient; idv-first R126 obj 380 vs 382 missing push/pop edi. Confirm: push/pop edi back, 382; refute: inert 380) */ /* B20R126: cb pair dissolved, separate idv-then-tov16 claimants (orig movzx edx,[m_64] 0x489f14, push edi/movzx edi,bp, edi pushed both callbacks, ebx=p0; obj 380 vs orig 382 missing push/pop through cb mutable R125 -- pair since R117, separate id16/tov16 only pre-pair frame. Two claimants in orig birth order may restore ebx/edi shrink-wrapped pair. Confirm: 382 push ebx/edi; refute: 380 inert) */ /* R125: cb pair mutable, const dropped, register kept (orig push ebx p0, push edi, movzx edi,bp 0x489f19, edi pushed both callbacks, 382; obj 380 missing push/pop through cb const since R118, unsigned R122, tov-first R124 -- mutable pair never dosed. Writable adjacency claimant may take edi home with shrink-wrapped push instead of rematerializing movzx. Same values/args/order. Confirm: 382, push edi, movzx edi,bp; refute: inert 380 or cb homes/grows) */ /* B20R124: cb member order swapped tov-first (orig push ebx p0/push edi/movzx edi,bp, edi pushed both callbacks, 382; obj 380 missing pair, id-first cb since R117 only signedness/const dosed; twin 0x489fc0 first field seats callee-saved). Confirm 382 push edi; refute inert 380. */ /* R122: unsigned cb fields (orig movzx edx,[m_64] 0x489f14, push edi, movzx edi,bp, push edi/push edx call1, fresh movzx eax call2; cb pair R117 + const R118, fields signed in both). Confirm: 382, push ebx/test ecx, edx=id, edi=tov; refute: 380 inert) */ /* B20R118: const cb pair, register kept (orig movzx edx,[m_64] 0x489f14, push edi, movzx edi,bp, push edi/push edx call1, fresh movzx eax call2, cb never rewritten; obj 380 vs orig 382 through pair form R117 -- const never on the pair). Confirm: edx=id, edi=tov, size toward 382; refute: inert 380) */ /* B20R117: callback id/tov as one struct-pair adjacency claimant, direct args dropped (orig movzx edx,[m_64] 0x489f14, push edi, movzx edi,bp, push edi/push edx call1, fresh movzx eax,[m_64] push edi call2 -- edi=tov16 is a callee-saved claimant live across call1; obj 380 vs orig 382 through named/register/const id16 and tov16 forms R84-R101, never an adjacency pair. Pair born inside the gate may seat cb.tov in edi with push/pop pair restored, cb.id transient edx; second callback keeps fresh m_64 read. Same values/order/calls. Confirm: push edi/movzx edi,bp, size toward 382; refute: inert 380 or cb homes) */ /* B20R128: enum-typed tov16 (orig push edi/movzx edi,bp across callbacks, obj 380 vs 382 missing pair; tov16 plain/register/const/order only. Confirm push/pop edi 382; refute inert 380) */
            p4->Method423_0046C640(idv, tov.s); } /* R145: tov16 wrapper dissolved at both callbacks, direct tov.s (orig push edi/movzx edi,bp 0x489f18-19, edi pushed both; obj 384 vs orig 382, wrapper R141 remaining +2, cbid dissolution gained twin 0x489fc0 R144. Confirm toward 382 push/pop edi; refute inert/reload growth) */
            p0->Method423_0046F150(m_64, tov.s); /* R145: see above */
        }
    }
send423_89e00:; /* B20R101: label, see goto above */
    const union { int i; unsigned short s; } sv = { m_64 }; /* B20R152: plain const sv, register hint dropped (orig xor ecx,ecx 0x489f32/mov cx,[esi+0x64]/push ecx send id, sv transient read once; obj 383 vs orig 382, register sv since R99 kept through decl-init R100, plain never on this frame). Confirm 382 xor ecx/mov cx/push ecx; refute inert 383 or sv homes */ /* B20R100: register const sv declaration-initialized from m_64, register R99 kept, orig xor ecx,ecx 0x489f32/mov cx,[esi+0x64] 0x489f34/push ecx send id, sv read once never rewritten; const sv and decl-init-from-m_64 (vs {0} plus sv.s assign) never tried. Confirm: xor ecx/mov cx at send, size toward 382; refute: movzx ecx replaces xor/mov16 or size grows. */ /* B20R99: register sv, orig ecx claimant. Confirm xor ecx/mov cx size toward 382; refute unchanged/grows. */ /* B20R92: sv zero via union declaration-init, ushort view assigned after (orig xor ecx,ecx at 0x489f32, mov cx,word ptr [esi+0x64] at 0x489f34, push 2, push ebp, lea edx,[bs], push ecx -- sv materializes wholly in ecx at the send, no slot traffic, while callbacks use movzx. Prior axes here: sv union form R73 only, plus nested gate R87, byte temp R88, tov16 R89/R91, plain id16 R90 -- sv itself still separate declaration plus sv.i=0 assignment, a two-claimant form decl-init was never applied to in this unit; twin 0x48a340 got exactly this transplant at R91. Decl-init { 0 } makes sv a single claimant born zeroed, then sv.s=m_64 is the mov cx half, mirroring orig xor/mov16 pair. Same value/args/order. Confirm: xor ecx,ecx + mov cx,[esi+0x64] at send, no sv slot zero-store, size toward 382; refute: unchanged/grows or sv slot store appears) */ /* B20R73: send id through zeroed int/ushort union sv (orig xor ecx,ecx; mov cx,[m_64]; push 2; push ebp; lea edx,[bs]; push ecx at send, while both callbacks use movzx -- obj 380 vs orig 382 -2, plain m_64 arg widens via movzx ecx, 2 bytes short of orig xor/mov16; zeroing the int view then assigning the ushort view is exactly that materialization, as B20R72 wtmp in 0x485670 and B20R53 sv in 0x48a4c0, untried at this send; same value). */
    CNet423u *const net423 /* R153: plain const net423, register hint dropped (orig mov ecx,[0x4fc438] 0x489f40 after push ecx, receiver transient ecx held only to call 0x489f4c; obj 383 vs orig 382). Novelty: named R104 + const R106 + register R114, plain-const never compiled on this frame; mirror plain-const sv R152 which was inert, so the receiver is the last register-hinted transient at the send. Same pointer/args/order. Confirm: 382 exact with single mov ecx,[g] after sv push; refute: inert 383 or receiver reloads. */ /* B20R114: register hint on const net423 (orig mov ecx,[0x4fc438] 0x489f40 after push ecx, receiver transient ecx held only to call 0x489f4c, never reseated/homed; named R104 + const R106, register hint dosed on tov/sv in this unit and on net424 in twin 0x48a4c0 R110, never net423). Register claimant may pin the ecx load after the sv push. Same pointer/args/order. Confirm: mov ecx,[g] after push ecx, size toward 382; refute: inert 380, receiver homes, or load hoists before push 2) */ = (CNet423u *)g423_004FC438; /* B20R106: const send receiver, R104 named receiver kept (orig xor ecx,ecx 0x489f32, mov cx,[esi+0x64], pushes, mov ecx,[0x4fc438] 0x489f40 receiver transient ecx born after sv/id pushes, never reseated; obj 380 vs orig 382 through goto gates, tov assignment-in-condition R103, named receiver R104, fr halves R105, net423 mutable since named. Const-pointer never on net423 here; immutable claimant may pin ecx load at orig point. Same pointer/args/order. Confirm: mov ecx,[g] after push ecx, size toward 382; refute: inert 380 or receiver homes) */ /* B20R104: named send receiver born after sv (orig xor ecx,ecx 0x489f32/mov cx,[esi+0x64]/push 2/push ebp/lea edx,[bs]/push ecx, then mov ecx,[0x4fc438] 0x489f40/push edx/push 0x4bf134 -- receiver is a late ecx claimant reusing the register only after sv is pushed; direct global cast in every prior dose lets VC7.1 hoist/sink the receiver load without a claimant boundary, and the R102 named-receiver dose in twin 0x48a4c0 was the opposite (early) position. Named receiver after sv forces the load to sink past the sv push. Same pointer/args/order. Confirm: mov ecx,[g] after push ecx, size toward 382; refute: receiver load hoists before push 2, net423 homes/spills, or size unchanged/grows) */
    net423->SendB423_00493B20(g423_sz004BF134, &bs, sv.i, tov.i, 2); /* B20R47: full-width .i at send (orig push ebp). */
}

// ---- 0x00489fc0 (attach object check + send) ----
#pragma pack(push, 1)
struct CUnk00489FC0 {
    char _pad[0x64];
    unsigned short m_64;
    char _pad66[0x1c];
    unsigned char m_82;
    char _pad83[0x34];
    unsigned char m_b7[0x17];
    bool Wrap(int to, int model); // Batch 17: bool return (xor al/mov al,1)
};
#pragma pack(pop)

bool CUnk00489FC0::Wrap(int to, int model)
{
    /* B20R20: model range as two separate ifs (obj 617 vs
       orig 618; want/bl/cl/fr/modelv/callback-polarity axes
       never touched the range check form -- two sequential
       cmp/branch pairs instead of one || test is worth the
       missing byte, same semantics). */
    /* B20R59: register copy of model at entry (orig mov
       edx,[esp+8] before SEH push, cmp dx,0x3e8 / cmp
       dx,0x4a9, mov bl,dl, movzx ebp,dx at callbacks --
       model kept in edx from entry through want check to
       callback block; obj 615 vs orig 618 -3, tail m_64
       re-read B20R53 moved 609->615 continuing re-read/
       live-range direction; parameter-slot reloads for
       range/bl/modelv are the remaining -3) */
    const int modelr(model); /* R158: direct-init modelr, copy-init dropped, plain const R153 kept (orig mov edx,[model slot] 0x489fc6, cmp dx,0x3e8/0x4a9, mov bl,dl, movzx ebp,dx callbacks, model reloaded from param slot inner/tail; obj 615 vs orig 618, modelr copy-init through register/plain doses, direct-init birth never on this claimant). Confirm: toward 618, edx=model with dx compares kept; refute: inert 615 or modelr homes; same value/order */ /* R153: plain const modelr, register hint dropped (orig mov edx,[model slot] 0x489fc6, cmp dx,0x3e8/0x4a9, mov bl,dl, movzx ebp,dx 0x48a051 callbacks, then model RELOADED from param slot inner 0x48a0b8 and tail movzx ebp,[esp+0x254] 0x48a14d; obj 615 vs orig 618). Novelty: register-const modelr since B20R105 through plain cl R146/combined gate R148/inner+tail modelr sourcing R151/R152, plain-const never dosed. Dropping the pin lets VC7.1 rematerialize model from its slot at inner/tail uses as orig instead of holding a callee-saved copy. Confirm: toward 618 with slot reloads at inner x.i/tail modelv2; refute: inert 615 or extra spill traffic. */ /* B20R105: register const modelr (orig mov edx,[esp+8] before SEH pushes, cmp dx,0x3e8/cmp dx,0x4a9, mov bl,dl, movzx ebp,dx at callbacks -- model read-only in edx from entry to callback block; const dosed on tov R104/id16/id16b/tail id/modelv in this unit, never modelr, the entry claimant. Immutable register claimant should pin edx seat with no home slot, shifting bl/cl/tov allocation toward orig. Same value/reads/order. Confirm: edx=modelr through want check, size toward 618; refute: inert or modelr homes/reseats) */
    if ((unsigned short)modelr <= 999)
        return 0;
    if ((unsigned short)modelr > 1193)
        return 0;
    // Batch 17 R5: want local declared before bl (orig
    // mov al,[m_82] before push ebx / bl computation, add
    // al,0x70 after the table load, cmp cl,al; R4 inlined
    // want gave frame +4 and cmp al,cl).
    // Batch 18 R6: want split around the table load
    // (orig mov al,[m_82]; mov bl,model; add bl,0x18;
    // mov cl,tab[bl]; add al,0x70; cmp cl,al; the
    // one-expression want added before the bl/table
    // work at the same size, wrong bytes).
    // B19R5: register want/idx, plain modelv below
    // (orig mov al,[m_82] before push ebx, movzx
    // ecx,bl table load, idx in al across the ctor
    // lea, frame sub 0x230; plain want loaded late
    // via eax, idx spilled to a byte slot, frame
    // sub 0x238, +6 bytes).
    // B19R6: want as int, plain idx below (orig
    // mov al,[m_82] before push ebx, movzx ecx,bl
    // table load, idx in al, frame sub 0x230;
    // register want/idx loaded want late through
    // eax and spilled idx to a byte slot, frame
    // sub 0x238, +6 bytes).
    // B19R7: register want again (R6 int want took
    // 624 -> 626; orig mov al,[m_82] before push
    // ebx, idx in al across the ctor lea).
    // B19R8: volatile want load (orig mov al,[m_82]
    // before push ebx/bl work; register want load
    // sank after the table load, -2 of frame +8).
    struct { unsigned char b; } want = { m_82 }; /* B20R87: want declaration-init (orig mov al,byte [esi+0x82] @0x489ff8 before push ebx @0x489ffe, mov bl,dl/add bl,0x18/movzx ecx,bl table load, add al,0x70 @0x48a00d, cmp cl,al @0x48a014, frame sub 0x230 -- want axes tried int/register/volatile/struct and split +=0x70, but never decl-init; separate declaration+assignment is a leftover two-claimant form that can sink the al load past push ebx/bl work, while decl-init makes want a single al claimant born at the load, as tail id R85 in this function. Same value, want.b += 0x70 unchanged. Confirm: mov al,[esi+0x82] before push ebx, frame 0x230, size toward 618; refute: unchanged/grows or frame grows) */
    // Batch 18 R9: register bl (orig mov bl,model;
    // add bl,0x18; table load through bl, inc bl at
    // the m_b7 store; plain bl spilled/reloaded
    // around the callback block, +6 bytes).
    unsigned char bl = (unsigned char)((unsigned char)modelr + 0x18); /* R157: plain bl, register hint dropped, decl-init fused form B20R106 kept; orig mov bl,dl/add bl,0x18 0x489fff-0x48a001, bl=ebx live to tail inc bl, obj 615 vs orig 618, register bl since B18R9 through plain cl R146/modelr R153/sv R156. Confirm: toward 618 ebx=bl; refute: inert 615 or bl homes/spills. Same value/index/order. */ /* B20R106: bl decl-init fused +0x18, separate += removed below (orig mov bl,dl 0x489fff/add bl,0x18 0x48a001/movzx ecx,bl table load, bl=ebx live to tail inc; two-step copy-then-add in every prior dose, const modelr R105 left bl mutated). Single claimant born final may pin ebx and reseat cl/want. Same value/index/order. Confirm: mov bl,dl+add bl,0x18 before movzx ecx,bl, size toward 618; refute: inert/bl reseats/size grows) */ /* B20R59: bl from edx modelr (orig mov bl,dl) */
    unsigned char cl = *(volatile unsigned char *)&g423_tab004BF068[bl]; /* R159: volatile table-load claimant for cl, plain load dropped (orig movzx ecx,bl 0x48a004, mov cl,[ecx+0x4bf068] 0x48a007, add al,0x70, cmp cl,0xff, cmp cl,al -- one pinned cl load feeding both compares; obj 615 vs orig 618, plain cl since R146, volatile tried on want but never on this load. Volatile pins single-load sequencing against elision/folding into the compares. Confirm: toward 618, movzx ecx,bl and mov cl,[ecx+tab] before add al,0x70; refute: inert 615 or cl homes/reloads. Same value/order) */ /* R146: plain cl, register dropped (orig cl transient want check 0x48a007-16, tail byte fresh in al 0x48a12a, ebp=movzx dx model16 held across callbacks 0x48a051; obj 613 vs orig 618, register cl through cbid/cbmodel dissolution R144/R145). Confirm toward 618 ebp=model16; refute inert 613 */ /* B20R88: cl declaration-init (orig movzx ecx,bl, mov cl,byte [ecx+0x4bf068], add al,0x70, cmp cl,0xff/cmp cl,al, tail movzx eax,bl/mov al,[eax+0x4befa0] reusing cl, frame sub 0x230 -- decl-init applied to want R87 and tail id R85 but never cl, still separate declaration+assignment two-claimant form from B20R11F; decl-init makes cl single byte claimant born at table load, seating cl across want add/compares. Confirm: movzx ecx,bl + mov cl,[ecx+tab] before add al,0x70, frame 0x230, size toward 618; refute: unchanged/grows or frame grows) */
    want.b = want.b + 0x70; /* B20R162: want.b expanded assign-add, compound += dropped (orig mov al,[m_82] 0x489ff8, mov bl,dl/add bl,0x18, movzx ecx,bl, mov cl,[ecx+0x4bf068] 0x48a007, add al,0x70 0x48a00d, cmp cl,0xff, cmp cl,al; obj 615 vs orig 618, want decl-init R87 and split compound += kept since, expanded self-assign form never dosed on want). Confirm: toward 618, add al,0x70 after cl table load before cmp cl,al; refute: inert 615 or want homes/reloads; uchar truncation identical, no C2440 */
    /* R77W63: want check as two positive goto branches to
       one continue label (orig cmp cl,0xff; jz cont; cmp
       cl,al; jz cont; xor al,al; jmp epilogue -- the fail
       fallthrough sits between the two positive short
       branches; !(A || B) through B20R75 and the R76
       negated-&& form both let VC7.1 share/invert the
       test instead of emitting that layout, leaving obj
       1 short of orig 618. The goto form forces exactly
       the orig block order; same short-circuit order and
       semantics. Confirm: 618 with 74 0b / 74 07 branch
       pair; refute: 617 inert or inverted branches) */
    if (cl == 0xff)
        goto cont423fc0;
    if (cl == want.b)
        goto cont423fc0;
    return 0;
cont423fc0:;
    // Batch 18 R8: register tov loaded here (orig
    // edi=to full-width after the want check, cmp
    // di,0xffff, movzx eax,di at the calls, push edi
    // at both sends; the parameter direct reloaded
    // from its slot, +6 bytes).
    const union { int i; unsigned short s; } tov = { to }; /* B20R150: plain const tov register dropped (orig push ebp/edi 0x48a01f-20 mov edi,[to] 0x48a021 cmp di,0xffff movzx eax,di ebp=model16 0x48a051; obj 615 vs orig 618 register-const since B20R104 plain never this frame). Confirm toward 618 edi/ebp/bl seats; refute inert 615/homes. Same value. */ /* B20R104: const tov union, register hint kept (orig push ebp/push edi 0x48a01f, mov edi,[to] 0x48a021, cmp di,0xffff, movzx eax,di at both callbacks, push edi at both sends -- tov born once, read-only through .s/.i, never stored. Const dosed on modelv R99/id16 R97/id16b R98/tail id R100 in this unit, never tov; goto-tail R102 and cl assignment-in-condition R103 left tov mutable like bl/cl. Read-only claimant may seat edi with no home slot. Same value/reads/order. Confirm: edi=tov after ebp/edi pushes, cmp di,0xffff imm16, size toward 618; refute: inert, tov slot traffic, or edi reseats) */ /* R81W69: tov int/ushort union (orig mov edi,[to]; cmp di,0xffff imm16 form; movzx eax,di at callbacks; push edi at sends -- int tov + (ushort) cast shortens compare to cmp di,-1, -1 byte, as B19R4/B19R5 in 0x489e00; union .s test forces imm16, .i keeps full-width push) */
    // B19R8: modelv declared late inside the tov
    // block below (orig movzx ebp,dx after the
    // p0/p4 tests; early modelv hoisted before
    // the tov test and inflated the frame).
    // Batch 18 R11: modelv loaded here, before the
    // callback block (orig ebp=movzx dx in the block,
    // reloaded from the model slot in the tail;
    // tail-only modelv was +6 bytes).
    // B18R12: plain modelv loaded early, no register pin.
    // B18R13: register modelv loaded early (orig
    // ebp=movzx model kept for the tail x store;
    // plain modelv reloaded from its slot, -2).
    // B18R14: modelv volatile spill store after the
    // load (orig ebp=movzx model stored to its slot
    // and reloaded for the tail x store; register
    // modelv alone kept it in ebp throughout,
    // -2 bytes).
    /* B18R15: volatile spill 616->629, removed */
    if (tov.s == 0xffff) goto tail423fc0; /* B20R102: positive-equality goto-tail polarity (if(tov.s!=0xffff){callbacks+inner} tail in every prior dose; goto layout never used for the tov test in this unit -- R101 index-first SIB and R100 const tail id left it untouched). Orig cmp di,0xffff 0x48a028, jz 0x48a127 tail directly, callback/inner block fallthrough, inner return-0 exit, tail after it. The != block form lets VC7.1 invert/share the branch and sink the edi=tov seat; goto transcribes orig layout literally, bare block keeps p0/p4/inner-bs scope, tail uses only pre-goto bl/cl/tov. Same tests/calls/order. Confirm: cmp di,0xffff + jz tail, size toward 618; refute: branch shape/size unchanged) */ {
        // Batch 17 R3: p4 declared first (orig p4 spilled to a
        // stack slot, p0 tested in ecx, p4 reloaded for call 2).
        // Batch 18 R2: p0 declared before volatile p4
        // (orig ecx=p0 tested first, eax=p4 stored to
        // its slot and tested, reloaded for call 2, ebp
        // free for model; p4-first stored/tested p4
        // ahead of the p0 load).
        // Batch 18 R3: plain p4, p0 declared first
        // (orig ecx=p0 tested, eax=p4 stored to its
        // slot and tested in eax, reloaded for call 2;
        // volatile p4 reloaded the slot for the test,
        // +4 bytes -- register pressure spills it
        // without volatile).
        register CSubA423 *const p0 = ((CSubA423 **)g423_004FC438)[0]; /* R136: p0/p4 via array-subscript loads, raw deref dropped, mirror 0x485670 R135 (orig mov eax,[g]/mov ecx,[eax] test/mov eax,[eax+4] spill, obj 623 vs orig 618; subscript claimant never here. Confirm: toward 618 ecx test + spill; refute: inert 623) */ /* B20R126: p0/p4 raw base deref, member access dropped (orig mov eax,[g], mov ecx,[eax] test, mov eax,[eax+4] spill, ecx reload call2; obj 623 vs orig 618 through fr.z comma-sink R125 -- raw form only in twins 0x489e00 R123/0x48a4c0 R124, member access here every dose. Confirm: toward 618, ecx test + spill shape; refute: 623 inert) */ /* R121: register const p0 value (623 vs 618; values plain R120, register-const twin 0x489e00 R120). Confirm toward 618 ecx test p4 spill; refute grows) */ /* B20R120: p0/p4 pointer values, aliases dropped (orig ecx test, eax p4 spill [esp+0x10]; 623 vs orig 618 through const cb R119 -- aliases since R83/R84, twin values R119. Confirm: toward 618 spill; refute: grows) */ /* R83W80: p0 reference alias, p4 stays pointer (orig mov eax,[g]; mov ecx,[eax]; test ecx; mov eax,[eax+4]; mov [esp+0x10],eax spill p4; jz; test eax; jz; ecx=p0 this for call1 then dead, p4 reloaded from slot for call2 -- p0 is a transient ecx address, never a named pointer claimant live to call1; twin 0x489e00 got p4/p0 aliases R78/R79 but here only p0 is transient while p4 genuinely spills, so alias p0 only. &p0 test = test ecx, same pointers/calls. Confirm: test ecx before p4 load/store, size toward 618; refute: unchanged or g->m_0 reloaded) */
        register CSubB423 *p4; /* R141: p4 assigned in gate below, const decl-init dropped */ /* R122: register const p4 value, mirror p0 R121 (orig mov ecx,[eax] test ecx, mov eax,[eax+4] spill [esp+0x10], jz, test eax, ecx reload call2; p4 plain value R120, register-const only on p0). Confirm: toward 618, ecx test + p4 spill/reload; refute: 623 inert or grows) */ /* R84W80: p4 reference alias too (orig mov eax,[g]; mov ecx,[eax]; test ecx; mov eax,[eax+4]; mov [esp+0x10],eax; jz; test eax; jz; mov ecx,[esp+0x10] for call2 -- p4 is purely an address spilled to its slot and reloaded as this, never a named pointer claimant; R83 aliased only transient p0 leaving named p4 pointer as remaining claimant. Reference alias is address-only, &p4 test = test eax. Same pointers/tests/calls. Confirm: spill/test/reload shape, size toward 618; refute: unchanged or extra g reload) */
        if ((p4 = ((CSubB423 **)g423_004FC438)[1]), !p0 || !p4) /* R148: combined short-circuit null gate, separate if(!p4) below dropped (orig test ecx 0x48a03a, mov eax,[eax+4]/spill [esp+0x10] before jz fail 0x48a043, test eax/jz fail -- both null tests branch to the same return-0 epilogue; obj 615 vs orig 618, separate ifs since R86 through p4 comma-gate R141/plain cl R146/cbmodel restore R147, combined gate gained on twin 0x489e00 R140, never here. Confirm: toward 618, two test/jz to shared epilogue, p4 spill before first jz; refute: inert 615) */ /* R141: p4 load comma-sequenced before p0 branch (orig test ecx 0x489f3a, mov eax,[eax+4]/spill [esp+0x10] before jz fail, test eax; obj 623 vs 618 through const decl-init p4 + separate ifs R86/R122/R136). Confirm toward 618 spill before jz, ecx reload call2; refute inert 623 or p4 reloads global) */ /* R86: null tests as two separate ifs (orig test ecx,ecx; mov eax,[eax+4]; mov [esp+0x10],eax; jz fail; test eax,eax; jz fail -- two jz-to-fail with p4 load/spill before first branch; combined || lets VC share/invert second test). */
            return 0;
        // B19R10: register modelv (orig ebp=movzx
        // dx pushed at both callbacks; plain
        // modelv rematerialized the movzx, +6).
        enum ECbModel423fc0 { ECbModel423fc0_ }; const struct { ECbModel423fc0 i; } cbmodel = { (ECbModel423fc0)(unsigned short)modelr }; /* B20R160: plain const cbmodel wrapper, register hint dropped (orig movzx ebp,dx 0x48a051 held across both callbacks, push ebp each; obj 615 vs orig 618, register-const wrapper since R134 through dissolution refuted R145/R147, plain wrapper never compiled -- register pin may over-claim the ebp seat and cost the missing bytes). Confirm: toward 618, movzx ebp,dx after null tests, push ebp both callbacks; refute: inert 615 or cbmodel homes/reloads; same value/args/order, local only, no mangling change. */ /* R134: enum-typed cbmodel wrapper, cbid stays plain unsigned (orig movzx ebp,dx cbmodel held across both callbacks 0x48a051, movzx edx,[m_64] cbid transient 0x48a054; dissolved separate claimants R127 both register const unsigned identical type, obj 623 vs orig 618 -- identical-type claimants may coalesce/rotate ebp/edx seats, enum cbmodel distinct from cbid may seat ebp=cbmodel. Same value/args/order. Confirm: ebp=cbmodel, edx=cbid, size toward 618; refute: inert 623 or cbmodel homes) */ /* R144: cbid enum claimant removed, m_64 direct at callback 1, cbmodel wrapper kept (orig movzx ebp,dx 0x48a051 held across callbacks, movzx edx,[esi+0x64] 0x48a054 transient dead at push; obj 623 vs 618 through enum cbid R135 + p4 comma-gate R141 -- direct id at call1 never, only call2 R124). Confirm toward 618 ebp=cbmodel edx=id; refute inert 623) */ /* R135: enum-typed cbid mirroring cbmodel R134, orig movzx ebp,dx cbmodel 0x48a051 held across callbacks/movzx edx,[esi+0x64] 0x48a054 cbid transient; confirm ebp=cbmodel toward 618, refute inert 623. */ /* B20R127: cb pair dissolved, separate cbmodel/cbid claimants (orig movzx ebp,dx model held across callbacks, movzx edx,[m_64] call1, fresh movzx eax call2; pair struct since R117 thru R126 obj 623 vs 618. Confirm: ebp=cbmodel, toward 618; refute: inert 623) */ /* B20R123: cbmodel unsigned, both pair fields unsigned, mirroring twin 0x489e00 cb R122 (orig movzx ebp,dx 0x48a051, movzx edx,[m_64], push ebp call1, fresh movzx eax call2, ebp=model held across both calls; obj 623 vs orig 618 through cb pair R117 and const R119 -- id unsigned in both, model signed in both, signedness of the model field never dosed in pair form). Unsigned model matches the movzx widening claimant exactly, dropping any sign-extension node from the adjacency pair and its extra traffic. Same values/args/order. Confirm: size toward 618, movzx ebp,dx then movzx edx,[m_64]; refute: 623 inert or cb homes) */ /* R119: const cb pair, register kept (orig movzx ebp,dx 0x48a051, movzx edx,[m_64], push ebp call1, fresh movzx eax call2, cb never rewritten; obj 623 vs orig 618 through inner store sink R118 -- const never on this pair. Immutable adjacency may seat ebp=model beside edx id and drop extra traffic. Confirm: size toward 618, ebp/dx then edx; refute: inert 623) */ /* B20R117: callback model/id as one struct-pair adjacency claimant, separate modelv/id16 dropped (orig movzx ebp,dx 0x48a051, movzx edx,word [m_64] 0x48a054, push ebp/movzx eax,di/push edx call1, fresh movzx eax,[m_64] push ebp call2 -- ebp=model callee-saved across both calls, id transient edx; obj 617 vs orig 618 through const/register/width forms on modelv R99 and id16 R96-R97, never an adjacency pair. Pair born after the null tests may seat cbmodel in ebp beside edx id. Same values/order/calls. Confirm: movzx ebp,dx then movzx edx,[m_64], size toward 618; refute: inert 617 or cb homes) */ /* B20R99: const modelv, orig ebp. Confirm size toward 618; refute inert/rotation. */ /* B20R59: modelv from edx modelr (orig movzx ebp,dx) */
         /* B20R97: const unsigned id16, unsigned width R96 kept. Asm: orig movzx ebp,dx 0x48a051 / movzx edx,word [esi+0x64] 0x48a054 / push ebp / movzx eax,di / push edx / push eax / call 0x48a05e, id16=EDX transient dead at push, never rewritten; obj below orig 618 through unsigned id16 R96 and union x R95. Const on id16 never tried. Immutable claimant should materialize as the zero-extended EDX arg with no home slot. Confirm: edx id16 load between modelv and pushes, size toward 618; refute: inert or id16 homes. */ /* B20R96: unsigned int id16 (orig movzx ebp,dx 0x48a051, movzx edx,word [esi+0x64] 0x48a054, push ebp 0x48a058, movzx eax,di, push edx, push eax, call 0x48a05e -- id materializes as a zero-extended dword in edx between modelv ebp birth and the arg pushes, dead at push edx. id16 type history here is register int R80 then plain int R89, with id16b plain int R92 and inner-x decl-init R95 since; signed int is the only 32-bit identity id16 has carried, matching signed modelv/id16b claimants. Unsigned matches the movzx exactly and makes id16 a distinct claimant from modelv, which may seat it in edx without rotating modelv out of ebp; conversion to the int callback parameter is exact for a ushort value. Frame/EH: id16 born before inner bs scope, frame sub 0x230 and EH states unchanged expected. Same value/args/order, m_64 read once before call 1 as orig. Confirm: movzx edx,[esi+0x64] after movzx ebp,dx and before push ebp, size toward 618; refute: unchanged/grows, id16 slot store/reload, or modelv leaves ebp) */ /* B20R89: plain id16 (orig 618, callback widenings modelv ebp/id edx in orig order; register id16 since R80 through R86-R88 guard/want/cl doses may rotate callback seats against register modelv. Plain id16 lets modelv keep ebp and id materialise edx at push. Same values/calls) */ /* R80 id16 local */
        // B19R7: callbacks take the early modelv
        // local (orig ebp=movzx model in the block,
        // pushed from ebp; per-call (ushort)model
        // casts rematerialized movzx each time and
        // left modelv dead, +8).
        /* B20R17: De Morgan flat || of negated callback
           results instead of !(A && B) (obj 617 vs orig
           618, -1 after R16 tail-Send id reuse overshot
           by one; prior axes want/bl/cl/fr shapes, modelv
           reload forms, Send id source -- the callback
           condition polarity was never touched).  Short-
           circuit order and semantics are identical, but
           VC7.1 must branch on each negated result
           separately toward the fail block instead of
           sharing the && fallthrough test, worth the
           missing byte (extra conditional jump / pad
           flip) without disturbing any register seat. */
        /* B20R18: positive && with the fail block in
           the else arm (obj 617 vs orig 618; De Morgan
           flat || B20R17 was inert at -1 and !(A && B)
           before it also -1, want/bl/cl/fr/modelv/Send
           axes never touched callback polarity beyond
           those two equivalent negated forms).  The
           empty then-arm forces VC7.1 to branch over
           the out-of-line else fail block on the
           success path instead of falling through the
           shared negated test, worth the missing byte
           (extra short jump) with identical short-
           circuit order, arguments and semantics. */
        /* R78: callback success as positive goto to tail label,
           inner-fail block fallthrough in its own scope (orig
           test eax; jz inner 0x48a082; test eax; jnz tail
           0x48a127; inner bs block falls through between them --
           empty-then/else B20R18 and De Morgan B20R17 both let
           VC7.1 invert/share the second test; goto forces orig
           jz-inner/jnz-tail layout, same short-circuit order,
           args, dtor-on-return. Confirm: 618 with 74/75 pair at
           callback tests; refute: size/branch shape unchanged) */
        /* R79: callbacks as two separate ifs, jz-inner /
           jnz-tail (orig test eax; jz 0x48a082 inner;
           test eax; jnz 0x48a127 tail; inner bs block
           falls through between them -- combined && +
           goto-tail R78, De Morgan B20R17 and empty-then/
           else B20R18 all keep one shared condition VC7.1
           can invert/share; separate ifs transcribe the
           orig branch layout literally, same short-circuit
           order, args, dtor-on-return. Confirm: 618 with
           74/75 pair; refute: unchanged) */
        if (!p0->Method423_0046E8B0(tov.s, m_64,
                                    cbmodel.i)) /* R147: cbmodel.i restored at both callbacks, direct casts dropped (orig movzx ebp,dx 0x48a051 held across callbacks, push ebp each; R145 dissolution overshot 615->613 vs orig 618 and left the cbmodel decl dead, plain cl R146 since -- cbmodel uses on plain-cl frame never compiled). Confirm: toward 618, single movzx ebp + push ebp pair; refute: inert 613 or exact R145-frame 615 */ /* R145: cbmodel wrapper dissolved both callbacks, direct (unsigned short)modelr (orig movzx ebp,dx 0x48a051 model16 in ebp across callbacks; obj 615 vs orig 618, cbid removal +2 R144 same lever. Confirm toward 618 ebp held; refute inert/movzx per call) */
            goto inner423fc0;
        {
            /* B20R124: id16b removed, direct m_64 at second callback below (orig movzx eax,[m_64] transient arg, p4 reload [esp+0x10], 618; obj 623 named id16b claimant; direct-arg twin shape, never retried on cb-pair frame) */ /* B20R115: register+const id16b (623 vs 618; const-unsigned since R98 no register). Orig movzx eax,word[m_64] fresh 2nd callback; confirm toward 618, refute 623. */ /* B20R98: const unsigned id16b, mirroring id16 R96/R97; id16b plain int since R92 */ /* B20R92: named plain-int id16b claimant for second callback m_64 (orig test eax/jz @0x48a063, movzx eax,word [esi+0x64] @0x48a067, mov ecx,[esp+0x10] p4 reload, push ebp/push eax, movzx eax,di, push eax -- second m_64 materializes in eax immediately after call 1, before the p4 this reload and all arg pushes. First callback got named id16 (R80, plain B20R89) but second still passes direct m_64, letting VC7.1 sink its movzx into the push sequence after the this reload; want/cl decl-init R87/R88, split ++bl R90 and tail sv decl-init R91 never touched it. Plain int decl-init between the two callback ifs, block-scoped so goto inner jumps over the scope, makes id16b a single eax claimant born at the orig point. Same value/args/order, m_64 re-read fresh after call 1 exactly as orig. Confirm: movzx eax,[esi+0x64] before mov ecx,[esp+0x10], size toward 618; refute: unchanged/grows or id16b spills/seats callee-saved) */
            if (p4->Method423_0046BC00(tov.s, m_64,
                                       cbmodel.i)) /* R147: see above */
                goto tail423fc0;
        }
    inner423fc0:;
        {
            CBit423 bs;
            // Round 4: unsigned short write local (xor ecx,ecx;
            // mov cx,[m_64]), model stored over the full slot.
            { union { int i; unsigned short s; } x = { 0 }; /* B20R95: inner x zero via union declaration-init, ushort view assigned after (orig xor ecx,ecx 0x48a08e; mov cx,word [esi+0x64] 0x48a090; push 1/16; lea edx,[x]; push edx; EH state store; mov [x],ecx -- x materializes wholly ecx, no separate zero-store claimant. Prior x.i=0 separate assignment R75W78, id16b R92, bs-after-store R93; sv decl-init transplant B20R91 never applied inner x. Decl-init {0} single claimant born zeroed, x.s=m_64 below mov cx half. Same value/args/order. Confirm xor ecx/mov cx inner block no x slot zero-store size toward 618; refute unchanged/grows) */ /* R75W78: zero int view before ushort assign (orig xor ecx,ecx; mov cx,[m_64]; mov [x],ecx in inner-fail block; plain x.s=m_64 emits mov ax,[m_64]; mov [x],ax, 3 bytes short -- obj 615 vs orig 618; sv pattern B20R53 in 0x48a4c0; Write reads low 16 bits, same value) */
            bs.Write423((x.s = m_64, (char *)&x), 16, 1);
            bs.Write423((x.i = modelr, (char *)&x.i), 16, 1); } /* B20R151: inner x.i sourced from named modelr claimant, plain model param reload dropped (orig mov eax,[esp+0x254] model slot 0x48a0b8 reload after first inner Write, store [x] sunk after lea ecx,[x]; obj 615 vs orig 618, modelr register-const since B20R105 but inner write always read the raw param, comma-sink B20R118 kept that source; routing through modelr extends its claimant live range across both callbacks + inner bs ctor, forcing the spill/reload traffic orig shows). Confirm = size moves toward orig 618 with model-slot reload at 0x48a0b8 position; refute = unchanged 615 or grows past 618 */ /* B20R118: inner x.i=model store sunk into second Write first-arg comma (orig mov eax,[model slot] 0x48a0b8, push 1/16, lea ecx,[x] 0x48a0c3, push ecx, lea ecx,[bs] 0x48a0c8, mov [x],eax 0x48a0cf store after both leas; obj 623 vs orig 618 through cb pair R117 -- address form R113 kept separate store, comma sink used on tail fr.x R109-R114 never inner x). Same value/args/order. Confirm: mov [x],eax after lea bs, size toward 618; refute: store hoists or grows) */ /* B20R113: inner second write slot address via int member, union address dropped (orig mov eax,[model slot] 0x48a0b8, push 1/16, lea ecx,[x] 0x48a0c3, push ecx, lea ecx,[bs] 0x48a0c8, mov [x],eax 0x48a0cf -- store sinks after both leas; x decl-init R95, tail comma stores R109/R111/R112 and netInner R107 left both inner writes taking &x, member-address form never dosed in this unit). Same address/args/order. Confirm: lea ecx,[x] before push ecx, slot store after lea ecx,[bs], size toward 618; refute: inert, store hoists before pushes, or size grows) */
            CNet423 *const netInner = g423_004FC438; /* R155: plain const netInner, register hint dropped, mirroring netTail plain R154 (orig mov ecx,[0x4fc438] 0x48a0d8 before push 2/push edi/lea edx,[bs] pushes, receiver transient ecx held only to call 0x48a0ee; register netInner since B20R107/R128, plain form never dosed -- last register-hinted transient receiver in unit. Same pointer/args/order. Confirm: size toward 618, mov ecx,[g] at 0x48a0d8 seat; refute: inert or size grows) */ /* B20R107: named inner send receiver (orig mov ecx,[0x4fc438] 0x48a0d8 before push 2/push edi/lea edx,[bs] pushes, receiver ecx claimant born at send head; direct global in every prior dose, named receiver only on tail sends of twins R102/R104 and 0x489e00 R104/R106, never this inner send). Const claimant pins ecx load ahead of pushes. Same pointer/args/order. Confirm: mov ecx,[g] before push 2, size toward 618; refute: inert, receiver homes, or size grows) */ /* B20R128: register const netInner (orig mov ecx,[g] before pushes transient, obj 623 vs 618; named const R107, register never. Confirm ecx at send head toward 618; refute inert) */
            netInner->Send423_00493C10(g423_sz004BF138, &bs, tov.i, 2);
            return 0;
        }
    }
tail423fc0:;
    // B19R8: int idx, plain m_b7 store below (orig
    // movzx eax,al idx, lea bs, inc bl, store;
    // register uchar idx spilled to a byte slot
    // and volatile store sank, frame +8).
    // B19R9: plain unsigned char idx (orig mov al,
    // tab[bl]; cmp al,8; movzx eax,al; inc bl; lea
    // bs; m_b7 store; ctor, frame sub 0x230; R8 int
    // idx took ebp, ctor before the store, frame
    // sub 0x234, -1 byte; register uchar spilled in
    // the volatile-store frame, plain is untried).
    // B19R11: register int idx (orig mov al,tab
    // [bl]; cmp al,8; movzx eax,al; inc bl; lea
    // bs; m_b7 store; ctor, frame sub 0x230; R9
    // plain uchar idx spilled to a byte slot at
    // esp+0x13, ctor before the store, frame
    // sub 0x238, +6 -- register dose on top of
    // the R8 int idx which alone was 234/-1).
    // B19R12: register unsigned char idx (orig mov
    // al,tab[bl]; cmp al,8; movzx eax,al; inc bl;
    // lea bs; m_b7 store; ctor, frame sub 0x230;
    // R11 register int idx took ebp, ctor before
    // the store, frame sub 0x234, -1 -- byte type
    // on the plain-store frame is untried).
    // B19R14: idx reuses the dead cl local (orig
    // mov al,tab[bl]; cmp al,8; movzx eax,al; inc
    // bl; lea bs; m_b7 store; ctor, frame sub
    // 0x230; R12 register uchar idx took ebp via
    // movzx, ctor before the store, frame sub
    // 0x234, +6 -- cl's byte home may seat the
    // table byte in al without a new live range).
    if ((cl = *(bl + g423_tab004BEFA0)) == 8) /* B20R103: tail cl assignment-in-condition (orig movzx eax,bl 0x48a127 / mov al,[eax+0x4befa0] / cmp al,0x8 / jz return-0 epilogue, then movzx eax,al for the m_b7 store -- table byte load and 8-test are one sequenced al claimant; separate cl assignment + if in every prior dose (cl reuse B19R14, index-first store R101, goto tov R102 never touched this form). Confirm: al load fused with cmp al,8/jz, movzx eax,al after, size toward 618; refute: unchanged/grows or cl spills) */
        return 0;
    // Batch 18 R7: m_b7 store moved inside the bs
    // block below (orig lea ecx,[bs] before the
    // store, ctor call after it; store before the
    // declaration scheduled the lea after it).
    // Batch 17 R2: modelv declared before id (original
    // ebx=m_64, ebp=model16); write temp in a struct with a
    // trailing dword (last zero write at slot+4).
    // Batch 17 R3: bs first, then id (ebx) / modelv (ebp)
    // movzx loads after the ctor, as in orig.
    // Batch 17 R6: v declared before bs (orig frame sub
    // 0x230, v at base+0, bs at base+8; bs,id,modelv,v gave
    // sub 0x234 with everything 4 high).
    // Batch 17 R7: outer bs/v in their own block scope
    // (orig frame sub 0x230, v reusing the p4/inner-x
    // slot at base+0x10, bs at base+0x18, bs still
    // [ebp-0x234] from the frame top; function-scope v
    // took a fresh slot, frame sub 0x234, everything
    // 4 high).
    {
    // Batch 17 R8: bs declared before v in the block
    // (orig frame sub 0x230, v reusing the p4/inner-x
    // slot below bs; v-first took a fresh slot, frame
    // sub 0x234, everything 4 high).
    // B19R5: volatile m_b7 store (orig lea ecx,[bs];
    // inc bl; mov [m_b7+idx],bl; ctor call; plain
    // store sank past the ctor and the id/modelv2
    // loads, +6 bytes).
    ++bl; /* B20R90: bl increment split out of the m_b7 store (orig movzx eax,al @0x48a134; inc bl @0x48a137; lea ecx,[bs] @0x48a139; mov byte [eax+esi+0xb7],bl @0x48a13d; ctor call -- the inc is a standalone instruction sequenced before the bs lea, with only the store after it. Prior axes here: volatile m_b7 store B19R5, plain store, cl-as-idx reuse B19R14, store moved inside bs block B18R7, want/cl decl-init R87/R88, plain id16 R89 -- the fused ++bl inside the indexed store was never split. A standalone ++bl statement is a separate sequenced claimant born before the store, which may pull inc bl ahead of lea ecx,[bs] as orig instead of sinking it into the store expression. Same value/index/store, bl incremented exactly once. Confirm: inc bl before lea ecx,[bs], store after lea, size toward 618; refute: order/size unchanged or inc duplicated) */
    *(cl + m_b7) = bl; /* B20R101: index-first operand order (m_b7[cl] in every prior dose). Orig movzx eax,al 0x48a134, inc bl, lea ecx,[bs], mov byte [eax+esi+0xb7],bl 0x48a13d -- SIB base=eax=cl, index=esi=this; m_b7[cl] spells *(m_b7+cl), base=this/index=cl, opposite SIB encoding at same size. *(cl+m_b7) puts cl first so VC7.1 seats it as base with this as index, exactly orig. Same address/value/store. Confirm: SIB 30 (base eax,index esi) at m_b7 store, size toward 618; refute: SIB unchanged/inert. */
    CBit423 bs; /* B20R93: bs declared after the m_b7 store, ctor sequenced after it (orig movzx eax,al @0x48a134; inc bl @0x48a137; lea ecx,[bs] @0x48a139; mov byte [eax+esi+0xb7],bl @0x48a13d; call ctor @0x48a144 -- store is before the ctor call, only the bs lea hoists ahead of it. Current source declared bs before ++bl/store, sequencing the opaque ctor call ahead of the store, which VC7.1 cannot freely sink the store across; store-before-declaration was last tried B18R7, long before want/cl decl-init R87/R88, split ++bl R90, sv decl-init R91 and id16b R92 changed this frame. Moving only the declaration (still before fr/id/modelv2, same block/slot order) lets lea hoist between inc and store with ctor after, exactly orig. Same value/index/store, bs lifetime/dtor unchanged. Confirm: inc bl, lea ecx,[bs], store, ctor call, size toward 618; refute: lea sinks after store, frame/slot shift, or size unchanged/grows) */
    // Batch 17 R9: two int write locals, z declared
    // before x (orig frame sub 0x230, x reusing the
    // p4/inner-x slot below z, bs above both; the R8
    // 8-byte struct took a fresh slot, frame sub 0x234,
    // bs and both write slots 4 high -- bs-first
    // declaration order kept for funclet 4b18db).
    // Batch 18 R10: x declared before z (orig x slot
    // below z slot, bs above both, ebx=id and
    // ebp=modelv after the ctor; z-first declaration
    // swapped the write slots, +6 bytes).
    // B19R11: x/z as one frame struct (orig x
    // slot esp+0x18 below z esp+0x1c below bs
    // esp+0x24, frame sub 0x230; standalone x/z
    // took esp+0x1c/0x24 with bs at 0x2c and a
    // gap, frame +8).
    struct { // B20R5: fr.x/fr.z direct, no reference aliases (orig x reuses p4 slot esp+0x10, z esp+0x14, bs esp+0x18, frame sub 0x230; fr+aliases B19R11 kept frame +8, +6 bytes)
        int x;
        int z;
    } fr;
    // Batch 18 R4: register id/modelv (orig movzx ebx,
    // [m_64] and movzx ebp,[model] after the ctor, kept
    // for the x stores; plain locals swapped the pair).
    // Batch 18 R5: modelv declared before id, id
    // assigned first (orig movzx ebx,[m_64] then
    // movzx ebp,[model] after the ctor; declaring id
    // first swapped the pair at the same size).
    /* R137: tail id as enum-struct wrapper member, plain int claimant dropped (orig movzx ebx,word [esi+0x64] 0x48a149 after bs ctor, ebx held across the five writes to mov [fr.x],ebx 0x48a19d, send re-reads m_64 xor eax/mov ax -- id is a callee-saved ebx claimant distinct from ebp=modelv2; obj 623 vs orig 618 through register-const plain id R100 and subscript p0/p4 R136, enum wrapper only on cbmodel/cbid here, never tail id. Distinct wrapper claimant may seat ebx=id beside ebp and drop surplus traffic. Same value/order. Confirm: toward 618 movzx ebx,[esi+0x64] held to fr.x store; refute: inert 623 or id137 homes) */ enum EId137_fc0 { EId137_fc0_ = 0 }; const struct { EId137_fc0 i; } id137 = { (EId137_fc0)m_64 }; /* B20R161: plain const id137 wrapper, register hint dropped, mirroring cbmodel plain wrapper R160 (orig movzx ebx,word [esi+0x64] 0x48a149 after bs ctor, ebx held across the five writes to mov [fr.x],ebx 0x48a19d, send re-reads m_64 xor eax, mov ax; obj 615 vs orig 618, register-const wrapper since R137, plain wrapper never compiled, modelv2 register pin left asymmetric). Confirm: toward 618, movzx ebx,[esi+0x64] after ctor with push and pop ebx pair; refute: inert 615 or id137 homes and reloads; same value, args and order */ /* B20R100: register const tail id, register R85 kept, orig movzx ebx,word [esi+0x64] after bs ctor held across five writes to fr.x=id, never rewritten; const on tail id never tried (const id16/id16b R97/R98 only). Confirm: ebx id across writes, size toward 618; refute: inert or id homes/reseats. */ /* R85W80: tail id declaration-init (orig movzx ebx,word [esi+0x64] single materialization right after bs ctor, ebx held across the five writes to fr.x=id; separate declaration+assignment is a leftover form never rotated here while modelv2 beside it is decl-init -- decl-init makes id a single ebx claimant born at the movzx with no separate assignment claimant. Same value. Confirm: movzx ebx after ctor, no extra slot traffic, size toward 618; refute: unchanged/grows) */
    // B19R2: modelv reloaded volatile from the
    // model parameter slot after the ctor (orig
    // movzx ebx,[m_64]; movzx ebp,word [model slot]
    // before the first Write; register modelv kept
    // ebp from the callback block, -2 bytes).
    // B19R3: plain reload, volatile removed (the
    // volatile reload overshot -2 -> +6; a plain
    // slot reload keeps the movzx ebp,[model]
    // shape without the extra slot traffic).
    // B19R4: tail reload as a fresh modelv2 local
    // instead of assigning modelv (orig movzx ebp,
    // word [model slot] before the writes, early
    // ebp=movzx dx for the callbacks; assigning the
    // register modelv added slot traffic, +6, and
    // no reload was -2).
    enum EModel138_fc0 { EModel138_fc0_ = 0 }; register const struct { EModel138_fc0 i; } modelv2 = { (EModel138_fc0)(unsigned short)modelr }; /* B20R152: tail modelv2 sourced from named modelr claimant, param-slot deref dropped, mirroring inner x.i=modelr R151 (orig movzx ebx,[esi+0x64] 0x48a149/movzx ebp,word [model] 0x48a14d, ebp held across five writes; obj 615 vs orig 618, modelv2 slot-deref since R138, modelr source only inner write R151). Confirm toward 618 ebp=modelv2 held; refute inert 615 or modelr reload) */ /* R138: tail modelv2 as enum-struct wrapper member, plain register-const int dropped (orig movzx ebx,[esi+0x64] 0x48a149/movzx ebp,word [model] 0x48a14d, ebp held across writes; obj 623 vs 618, modelv2 plain through every dose, wrapper only cbmodel/cbid/id137. Confirm toward 618 ebx=id/ebp=modelv2; refute inert 623) */ /* B20R110: register const modelv2, register kept (orig movzx ebx,[esi+0x64] 0x48a149/movzx ebp,word [esp+0x254] model slot 0x48a14d after bs ctor, ebp held across writes to fr.x=modelv2 0x48a1b3, never rewritten; const dosed on modelr R105/tov R104/tail id R100/id16 R97 in this unit, never modelv2, the last mutable register claimant in the tail). Immutable claimant may pin ebp seat beside const id ebx with no home slot. Same value/reads/order. Confirm: movzx ebp,[model] after movzx ebx, size toward 618; refute: inert or modelv2 homes/reseats) */
    bs.Write423((fr.x = tov.i, (char *)&fr.x), 16, 1); /* B20R109: fr.x=tov.i sunk into tail Write first-arg comma (orig push 1/16, lea/push, lea bs, EH store, mov [x],edi sunk; separate statement hoists). Confirm mov [x],edi after EH size toward 618; refute unchanged/grows. */
    bs.Write423((fr.x = 2, (char *)&fr.x), 32, 1); /* B20R111: fr.x=2 sunk into second tail Write first-arg comma (orig push 1/32, lea edx,[fr.x]/push edx, lea ecx,[bs], mov [fr.x],2 at 0x48a183 sunk after both leas; R109 comma-sank only fr.x=tov.i, this store stayed a separate hoistable statement). Confirm: mov [fr.x],2 after lea ecx,[bs], size toward 618; refute: store still before pushes or size unchanged/grows. */
    bs.Write423((fr.x = id137.i, (char *)&fr.x), 32, 1); /* B20R112: fr.x=id sunk into third tail Write first-arg comma (orig push 1/32, lea eax,[fr.x]/push eax, lea ecx,[bs], mov [fr.x],ebx at 0x48a19d sunk after both leas; R109/R111 comma-sank fr.x=tov.i/fr.x=2, id store stayed separate). Confirm: mov [fr.x],ebx after lea ecx,[bs], size toward 618; refute: store hoists before pushes or size unchanged/grows. */
    bs.Write423((fr.x = modelv2.i, (char *)&fr.x), 32, 1); /* B20R114: fr.x=modelv2 sunk into fourth tail Write first-arg comma (orig push 1/32, lea ecx,[fr.x]/push ecx, lea ecx,[bs], mov [fr.x],ebp at 0x48a1b3 sunk after both leas; R109/R111/R112 comma-sank fr.x=tov.i/fr.x=2/fr.x=id, modelv2 store stayed separate). Confirm: mov [fr.x],ebp after lea ecx,[bs], size toward 618; refute: store hoists before pushes or size unchanged/grows. */
    bs.Write423((fr.z = 0, (char *)&fr.z), 32, 1); /* B20R125: fr.z=0 sunk into last tail Write first-arg comma (orig push 1/32, lea edx,[fr.z]/push edx, lea ecx,[bs], mov [fr.z],0 at 0x48a1c9 sunk after both leas; fr.x stores comma-sunk R109-R114, fr.z store stayed separate hoistable statement, obj 623 vs orig 618. Confirm: mov [fr.z],0 after lea ecx,[bs], size toward 618; refute: store hoists before pushes or size unchanged/grows) */
    /* B20R16: tail Send takes the live id local instead
       of re-reading m_64 (field re-read in every prior
       dose; want/bl/cl/fr-shape axes left obj 623 vs
       orig 618, +5 = a movzx reload of m_64 plus push
       where orig pushes the ebx id register).  id already
       holds the zero-extended m_64 from after the ctor
       and nothing writes m_64 in between, so reusing it
       drops the reload, -5. */
    /* B20R53: tail Send re-reads m_64, not id local (orig xor eax,eax; mov ax,[esi+0x64]; push 2; push edi; lea ecx,[bs]; push eax -- send arg is a fresh zero-extended m_64 load, ebx=id only feeds the fr.x write; obj 609 vs orig 618 -9, B20R16 id-reuse dropped exactly this reload). */
    const union { int i; unsigned short s; } sv = { m_64 }; /* R156: plain const sv, register hint dropped, mirroring twin 0x489e00 plain sv R152 and plain netTail R154/netInner R155 here (orig xor eax,eax 0x48a1d6/mov ax,[esi+0x64] 0x48a1d8, push 2/push edi/lea ecx,[bs]/push eax -- sv is a transient eax value read once at the send push, never held across a call; obj 615 vs orig 618, register-const sv since B20R108, plain-const never compiled on this frame). Confirm: toward 618, xor eax/mov ax/push eax tail; refute: inert 615 or sv homes. Same value/args/order, local only, no mangling change. */ /* B20R108: register const sv decl-init from m_64, {0}+sv.s assign dropped (orig xor eax,eax 0x48a1d6/mov ax,[esi+0x64] 0x48a1d8/push eax tail send, sv wholly eax read once never rewritten; decl-init {0} R91 plain mutable, register/const/decl-init-from-m_64 never on this tail sv -- twins got it R100 0x489e00/R105 0x48a4c0. Confirm: xor eax/mov ax at send, size toward 618; refute: movzx eax replaces pair or size grows) */ /* B20R91: sv zero via union declaration-init, ushort view assigned after (orig xor eax,eax @0x48a1d6; mov ax,word [esi+0x64] @0x48a1d8; push 2; push edi; lea ecx,[bs]; push eax -- sv materializes wholly in eax at the send, no slot traffic. Prior axes: sv union form R82, sv.i full-width read, want/cl decl-init R87/R88, plain id16 R89, split ++bl R90 -- sv itself still separate declaration plus sv.i=0 assignment, a two-claimant form decl-init was never applied to in this unit. Decl-init { 0 } makes sv a single claimant born zeroed, then sv.s=m_64 is the mov ax half, mirroring orig xor/mov16 pair. Same value/args/order. Confirm: xor eax,eax + mov ax,[esi+0x64] at send, no sv slot store, size toward 618; refute: unchanged/grows or sv slot zero-store appears) */ /* R82W57: tail send id through zeroed int/ushort union sv (orig xor eax,eax; mov ax,[esi+0x64]; push 2; push edi; lea ecx,[bs]; push eax -- fresh zero-extended m_64 at send while callbacks/tail id use movzx; plain m_64 ushort arg widens via movzx eax,word [esi+0x64], 1 byte short of xor/mov16; sv transplant proven shape B20R53 in 0x48a4c0 and B20R73 in twin 0x489e00, untried at this tail send -- B20R53 here only restored the re-read, not the union form; same value, sv.i full-width as twin). */
    /* R154: plain const netTail, register hint dropped (orig xor eax/mov ax,[esi+0x64] 0x48a1d6, push 2/push edi/lea ecx,[bs]/push eax/push ecx, mov ecx,[0x4fc438] 0x48a1e5 receiver transient ecx born after sv push, held only to call 0x48a1f0; obj ~615 vs orig 618). Novelty: register-const netTail undosed in this unit (no R-comment), plain-const completion mirrors net423 0x489e00 R153 and plain cl R146/plain-const tov R150/modelr R153 here; register pin may sink/hoist receiver load off orig point. Same pointer/args/order. Confirm: toward 618, single mov ecx,[g] after push ecx; refute: inert, receiver homes, or load hoists before pushes */ 
    ((CNet423u *)g423_004FC438)->SendB423_00493B20(g423_sz004BEF6C, &bs, sv.i, tov.i, 2); /* R167: temporary tail-send receiver, named netTail local dropped; confirm mov ecx,[0x4fc438] after sv push, size toward 618; refute inert 615. */
    return 1;
    }
}

// ---- 0x0048a340 (set slot + send attach update) ----
#pragma pack(push, 1)
struct CUnk0048A340 {
    char _pad[0x64];
    unsigned short m_64;
    char _pad66[0x5f];
    unsigned char m_c5;
    void Wrap(int to, unsigned char slot);
};
#pragma pack(pop)

void CUnk0048A340::Wrap(int to, unsigned char slot)
{
    if ((unsigned short)to != 0xffff) {
        CSubA423 *p0 = g423_004FC438->m_0;
        CSubB423 *p4 = g423_004FC438->m_4;
        if (!p0 || !p4)
            return;
        if (!p0->Method423_0046E9B0((unsigned short)to, m_64, slot))
            return;
        if (!p4->Method423_0046BD40((unsigned short)to, m_64, slot))
            return;
    }
    m_c5 = slot + 1;
    {
        CBit423 bs;
        int id = m_64;
        int slotv = slot;
        int x = to;
        bs.Write423((char *)&x, 16, 1);
        x = 1;
        bs.Write423((char *)&x, 32, 1);
        x = id;
        bs.Write423((char *)&x, 32, 1);
        x = slotv;
        bs.Write423((char *)&x, 32, 1);
        x = 0;
        bs.Write423((char *)&x, 32, 1);
        ((CNet423u *)g423_004FC438)
            ->SendB423_00493B20(g423_sz004BEF6C, &bs, m_64, to, 2);
    }
}
// smallfuncs42 part 4 fragment: 0x0048a4c0 (SA-MP thiscall, ret 0xc)
// plus LZMA SDK encoder/match-finder region (LzmaEnc.c / LzFind.c
// shapes, plain ret = cdecl, args on stack):
//   0x0048aad0 LzmaEnc_Alloc-like
//   0x0048aeb0 GetMatchesSpec1-like (binary-tree match search)
//   0x0048b030 SkipMatchesSpec-like
//   0x0048b210 Bt2_GetMatches-like (hash2 + hash3)
//   0x0048b3a0 Bt4_GetMatches-like via GetMatchesSpec1
//   0x0048b560 Bt4_GetMatches-like via GetMatchesSpec2 (0x48adc0)
//   0x0048ba90 LzmaEncProps_Normalize-like
// Register-arg callees (eax=p etc.) are declared static:
// VC7.1 static free functions take arg1=eax, arg2=ecx, arg3=edx.

// ---- shared types ----
struct CAlloc424 {
    void *(*Alloc)(CAlloc424 *self, unsigned int size);
    void (*Free)(CAlloc424 *self, void *p);
};

struct CBit424 {
    char _raw[0x114];
    CBit424();
    ~CBit424();
    void Write(char *data, int bits, int flag);
};

// ---- 0x0048a4c0 ----
struct CWrap424 {
    /* R139: second param unsigned short, int dropped (orig
       movzx edx,[m_64] 0x48a51b / movzx eax,[m_64] 0x48a533
       pushed at both calls, same zero-extension as the ushort
       id arg movzx eax,bp beside it; obj 373 vs orig 379
       rotated through claimant forms R86-R138, callee param
       type never dosed -- v is the ushort m_64 at both sites,
       a/b stay int ebx/edi. Confirm toward 379 ebx=a/ebp=id/
       edi=b; refute inert 373 rotation) */
    int Wrap(unsigned short id, unsigned short v, int a, int b);
};

struct CGlobal424 {
    CWrap424 *m_0;
    CWrap424 *m_4;
    void Wrap424(int rpc, CBit424 *bs, unsigned short v, int id,
                 unsigned char flag);
};

extern CGlobal424 *g_004FC438_424;

#pragma pack(push, 1)
struct CUnk0048A4C0 {
    char _pad[0x64];
    unsigned short m_64;
    char _pad2[0xc6 - 0x66];
    int m_c6;
    int m_ca;
    void Method0048A4C0(volatile int id, int a, int b); // B20R5: volatile id param (orig ebp=id, cmp bp,0xffff before esi/edi pushes, movzx eax,bp at calls; every decl/assign permutation rotated ebx=b/ebp=a/edi=id, -6)
};
#pragma pack(pop)

// Batch 17 R2: parameter order is (aa, id, bb) -- original
// ebx=aa, ebp=id (cmp bp,0xffff), edi=bb.
// Batch 17 R4: parameter order is (id, a, b) -- orig ebp=
// arg1 (cmp bp,0xffff), ebx=arg2 -> m_c6, edi=arg3 -> m_ca;
// R2 (aa,id,bb) reading was wrong.
void CUnk0048A4C0::Method0048A4C0(volatile int id, int a, int b) // B20R5: see decl
{
    // Batch 17 R5: declaration order aa,id16,bb mirrors
    // orig push order ebx=aa, ebp=id, edi=bb with cmp bp
    // and movzx eax,bp at the calls (obj had id in edi,
    // pushed full-width, -6 bytes).
    // Batch 17 R6: declaration order bb,aa,id16 (orig push
    // ebx=aa, ebp=id, edi=bb; aa,id16,bb rotated the three
    // callee-saved registers and pushed id full-width).
    // Batch 17 R7: parameters used directly, no aa/bb/id16
    // locals (orig ebx=a, ebp=id with cmp bp,0xffff and
    // movzx eax,bp at the calls, edi=b; every local
    // declaration order rotated the three registers).
    // Batch 17 R8: aa/bb/id16 locals in that declaration
    // order (orig ebx=a, ebp=id with cmp bp,0xffff and
    // movzx eax,bp at the calls, edi=b; parameters used
    // directly rotated to ebx=b, ebp=a, edi=id pushed
    // full-width, -14 bytes).
    // Batch 17 R9: aa/bb locals only, id parameter used
    // directly with ushort casts at the calls (orig
    // ebx=a, ebp=id full-width with cmp bp,0xffff and
    // movzx eax,bp at the calls, edi=b, push ebp at the
    // send; R8 aa/bb/id16 locals rotated to ebx=b,
    // ebp=a, edi=id, -11 bytes).
    // Batch 18 R2: register locals in push order
    // aa,id16,bb (orig push ebx=a, ebp=id full-width
    // cmp bp/movzx bp, edi=b; plain id16-first rotated
    // the three callee-saved registers).
    // Batch 18 R3: id16 as an unsigned short local,
    // plain aa/bb (orig ebx=a, ebp=id full-width with
    // cmp bp,0xffff and movzx eax,bp at the calls,
    // edi=b, push ebp at the send; int id16 rotated
    // the three registers and pushed id full-width
    // from its slot, -14 bytes).
    // Batch 18 R4: id in an int/ushort union (orig ebp=
    // id full-width, cmp bp,0xffff, movzx eax,bp at the
    // calls, mov [v],ebp, push ebp at the send; the
    // ushort id16 local lost the full-width value for
    // the v store and send push, -11 bytes).
    // Batch 18 R5: register locals in push order
    // aa/idv/bb, idv full-width with ushort casts at
    // the compare/calls (orig push ebx=a, ebp=id with
    // cmp bp,0xffff and movzx eax,bp, edi=b, mov
    // [v],ebp, push ebp at the send; the R4 union
    // local stayed in its slot, 365 vs 379).
    // B19R5: register idv declared first, then
    // aa/bb (orig ebx=a, ebp=id cmp bp, edi=b;
    // aa/idv/bb rotated to ebp=a, ebx=b, edi=id
    // pushed full-width at the calls, +10 bytes).
    // B19R6: register bb/idv/aa declaration order
    // (orig ebx=a, ebp=id cmp bp, edi=b; idv/aa/bb
    // rotated to ebx=b, ebp=a, edi=id pushed
    // full-width at the calls, -6 bytes).
    // B19R8: aa/bb/idv declaration order (orig
    // ebx=a, ebp=id cmp bp, edi=b; bb/idv/aa
    // rotated to ebx=b, ebp=a, edi=id, -2).
    // B19R9: declarations split from assignments,
    // assigned in orig load order aa/idv/bb (orig
    // ebx=a, ebp=id cmp bp, edi=b; R8 aa/bb/idv
    // initialized in declaration order rotated to
    // ebp=a, ebx=b, edi=id pushed full-width, -2).
    // B19R10: declaration order idv/aa/bb,
    // split assignments in load order (orig
    // ebx=a, ebp=id cmp bp before the esi/edi
    // pushes, edi=b; R9 aa/bb/idv decl rotated
    // to edi=id cmp di after the pushes, -6).
    // B19R11: declaration order bb/aa/idv, split
    // assignments in load order (orig push ebx=a,
    // ebp=id cmp bp before esi/edi pushes, edi=b,
    // movzx eax,bp at calls; R10 idv/aa/bb and
    // R8/R9 aa/bb/idv, R6 bb/idv/aa, R5 idv-first
    // all rotated to ebx=b/ebp=a/edi=id, -6 --
    // bb/aa/idv is the untried permutation).
    // B19R12: aa/idv/bb as frame-struct members
    // with register reference aliases in orig
    // allocation order (orig ebx=a, ebp=id cmp bp
    // before the esi/edi pushes, edi=b, movzx
    // eax,bp at calls; every standalone declaration
    // permutation R5-R11 rotated to ebx=b/ebp=a/
    // edi=id pushed full-width, -6 -- member order
    // plus aliases is the untried lever).
    // B19R14: standalone register aa/idv/bb
    // assigned in bb/aa/idv order (orig ebx=a,
    // ebp=id cmp bp before the esi/edi pushes,
    // edi=b, movzx eax,bp at calls, push ebp at
    // the send; R12 fr-struct aliases rotated to
    // ebx=b/ebp=a/edi=id pushed full-width with
    // frame slots 4 high, -6 -- assignment order
    // permutations were never tried, every round
    // assigned aa/idv/bb).
    // B20R3: declaration order bb/idv/aa with
    // idv/bb/aa assignments (orig ebx=a, ebp=id
    // cmp bp, edi=b; aa/idv/bb declaration inert
    // -6 R1, bb/idv/aa decl predated split assigns).
    // B20R4: declaration aa/bb/idv, assignment order
    // unchanged (orig aa/bb/idv register homes;
    // bb/idv/aa declaration B20R3 inert).
    int aa /* R157: plain mutable aa, register hint dropped, volatile read below kept; orig push ebx/mov ebx,[a] 0x48a4db first claimant, ebp=id cmp bp,0xffff, edi=b, obj 373 vs orig 379 rotated through const-drop completion R151-R154 and plain first R156, trio all register-mutable since. Confirm: toward 379 ebx=aa/ebp=id cmp bp before esi/edi pushes/edi=bb; refute: inert 373 rotation or aa homes. Same value/uses/order. */ /* R153: register mutable aa, const dropped register kept (orig push ebx/mov ebx,[a] 0x48a4db first claimant, push ebp/mov ebp,[id]/cmp bp,0xffff 0x48a4e3-eb, push esi/edi, mov edi,[b] 0x48a4f2; obj 373 vs orig 379 rotated through first register-mutable R151 + idv137 register-mutable R152, aa register-const since R148 matching bb R147 exactly -- const-drop sequence reached first/idv but never aa on this frame, aa plain-const R146/wrappers before. Sole-const bb may break the trio rotation by elimination. Same volatile-read value/uses/order. Confirm: toward 379 ebx=aa/ebp=id cmp bp before esi/edi pushes/edi=bb; refute: inert 373 rotation) */ /* R148: register const aa, symmetric with register const bb R147 (orig push ebx/mov ebx,[a] 0x48a4db first claimant, ebp=id cmp bp,0xffff, edi=b last; obj 373 vs orig 379 rotated, aa plain const since wrapper dissolution R146 while bb/idv are register const -- aa is the sole unhinted claimant of the trio on the current frame. Confirm: ebx=aa/ebp=id/edi=b toward 379; refute: inert 373 rotation) */ /* R146: aa enum-struct wrapper dissolved to plain const int (orig ebx=a plain dword 0x48a4db, ebp=id cmp bp,0xffff, edi=b; obj 373 vs orig 379 rotated through aa wrapper R125 + idv R137 + bb enum R141 + first/second R144/R145; wrapper dissolution kept on twins R144/R145, never on aa). Confirm toward 379 ebx=a/ebp=id/edi=b; refute inert 373 */ /* B20R125: enum-typed aa wrapper member (orig push ebx/mov ebx,[a] first load 0x48a4db, push ebp/mov ebp,[id]/cmp bp,0xffff, push esi/edi, mov edi,[b], short of orig 379; aa unsigned/register/const/volatile-read tried, type class never varied -- aa/bb identical unsigned wrappers may coalesce/rotate ebx/edi seats, enum aa distinct from bb/idv may seat ebx=a first. Uses promote identically, local only no mangling. Confirm: ebx=a/ebp=id cmp bp imm16 before esi/edi pushes/edi=b, size toward 379; refute: rotation/size unchanged) */ /* B20R98: const aa wrapper; const dosed on idv R96/first R97, never aa/bb */ = *(volatile int *)&a; /* B20R88: register hint on aa struct wrapper (orig push ebx/mov ebx,[a] first load, push ebp/mov ebp,[id]/cmp bp,0xffff before push esi/edi, mov edi,[b], movzx eax,bp at callbacks, push ebp at send -- R87 hinted only idv middle claimant, aa/bb wrappers carry no register hint in wrapper form; register only tried on pre-wrapper plain-int aa/idv/bb. Hinting aa first-born may seat ebx with idv ebp/bb edi by elimination, ending ebx=b/ebp=a/edi=id rotation. Confirm: ebx=a/ebp=id cmp bp imm16 before esi/edi pushes/edi=b, size toward 379; refute: rotation/size unchanged or register-on-struct rejected) */ /* R85: aa volatile read unsigned, symmetric to bb (orig ebx=a, ebp=id cmp bp,0xffff, edi=b, movzx eax,bp both callbacks; R80 made aa's struct member unsigned but left its volatile initializer read as int, while R81 bb is unsigned struct + unsigned volatile read -- aa alone still carries a signed conversion node against unsigned bb and int idv, which may keep the claimant rotation; symmetric unsigned read gives aa/bb identical type identity distinct from idv. Same bits/value, param read once) */ /* B20R50: volatile param reads pin aa/bb birth order around idv (orig push ebx/mov ebx,[a] first, push ebp/mov ebp,[id], cmp bp,0xffff, push esi/edi, mov edi,[b] last, movzx eax,bp both callbacks, push ebp at send; obj 373 vs orig 379 -6 rotated ebx=b/ebp=a/edi=id, decl-init aa/idv/bb B20R49 inert because allocator reorders plain claimants by live range -- volatile reads of a then b force aa born first and bb born last exactly as orig load sequence, seating aa ebx, idv ebp with cmp bp imm16 + two movzx eax,bp, bb edi, restoring 6 bytes; same values, each param read once). */
    /* R137: idv union nested in a struct wrapper, bare union claimant dropped (orig push ebp/mov ebp,[id] 0x48a4e3/cmp bp,0xffff 0x48a4eb, movzx eax,bp at both callbacks, mov [pkt.v],ebp, push ebp at send -- id is the ebp claimant between ebx=aa and edi=bb; obj 373 vs orig 379 rotated through bare-union idv in every dose and subscript first R136, wrapper form only on aa here R125. Aggregate-wrapped union claimant may reseat ebp=id. Same value/views/order. Confirm: toward 379 ebx=a/ebp=id/edi=b cmp bp; refute: inert 373 rotated or idv137 homes) */ struct { union { int i; unsigned short s; } u; } idv137 /* R159: plain idv137 wrapper, register hint dropped, completing plain aa R157 + plain bb R158 (orig push ebx/mov ebx,[a] 0x48a4db, push ebp/mov ebp,[id]/cmp bp,0xffff 0x48a4e3-eb, push esi/edi, mov edi,[b] 0x48a4f2; obj 373 vs orig 379 rotated, idv137 register-mutable wrapper since R137/R152, plain wrapper never compiled, aa/bb now plain so idv137 is sole register-hinted trio claimant). Confirm: toward 379 ebx=aa/ebp=id cmp bp before esi/edi pushes/edi=bb; refute: inert 373 rotation or idv137 homes. Same value/views/order. */ = { { id } }; /* R152: mutable idv137 wrapper, const dropped register kept (orig push ebx/mov ebx,[a] 0x48a4db, push ebp/mov ebp,[id]/cmp bp,0xffff 0x48a4e3-eb, push esi/edi, mov edi,[b] 0x48a4f2; obj 373 vs orig 379 rotated ebx=b/ebp=a/edi=id through aa register-const R148 + bb register-const R147 + first register-mutable R151, idv register-const wrapper since R137 matching aa/bb kind exactly; sole mutable claimant may seat ebp=id with ebx=aa/edi=bb by elimination. Same value/views/order. Confirm: toward 379 ebx=a/ebp=id cmp bp imm16 before esi/edi pushes/edi=b; refute: inert 373 rotation or idv137 homes) */ /* B20R96: const idv union (orig push ebx/mov ebx,[a] 0x48a4db, push ebp/mov ebp,[id] 0x48a4e3, cmp bp,0xffff 0x48a4eb before push esi/edi 0x48a4f0, mov edi,[b] 0x48a4f2, movzx eax,bp at both callbacks 0x48a521/0x48a53e, mov [v],ebp 0x48a584, push ebp at send 0x48a5fb -- idv is born once and only read through .s/.i for the whole function, never stored. aa/bb unsigned-struct volatile reads plus register hints R80-R89, bs-after-stores R93, sv decl-init R92 and direct callback ids R95 all leave idv a mutable claimant identical in kind to aa/bb; no local in this function has ever carried const. A read-only union claimant distinct from the mutable aa/bb wrappers may seat idv in ebp with aa ebx / bb edi by elimination, ending the ebx=b/ebp=a/edi=id rotation. Frame/EH: register local, no slot expected, frame sub 0x11c and bs EH states unchanged. Same bits/value, idv.s/idv.i reads unchanged. Confirm: ebx=a, ebp=id with cmp bp,0xffff imm16 before esi/edi pushes, edi=b, size toward 379; refute: rotation/size unchanged or idv slot traffic appears) */ /* B20R87: register idv union wrapper (orig push ebx/mov ebx,[a] @0x48a4db, push ebp/mov ebp,[id]/cmp bp,0xffff @0x48a4e3-0x48a4eb before push esi/edi, mov edi,[b] @0x48a4f2, movzx eax,bp at both callbacks @0x48a521/0x48a53e, push ebp at send @0x48a5fb -- aa/bb unsigned-struct volatile reads R80/R81/R85 and plain-int idv R83 fixed type identity but no local in this function carries a register hint in wrapper form; register was only tried on pre-wrapper plain-int aa/idv/bb. Hinting idv, the 16-bit-view claimant, may seat it in ebp with aa ebx / bb edi by elimination, ending the rotation. Same bits/value, idv.s/idv.i reads unchanged. Confirm: ebx=a/ebp=id cmp bp imm16 before esi/edi pushes/edi=b, size toward 379; refute: rotation/size unchanged) */ /* R83: plain int idv view in the post-R80/R81 context (orig ebx=a, ebp=id cmp bp,0xffff before esi/edi pushes, movzx eax,bp both callbacks, push ebp at send, edi=b; R79 long view was chosen when aa/bb were plain int members, but R80/R81 then made both aa/bb unsigned int, so long idv is now the odd claimant against two unsigned siblings and rotation persisted through R82 separate-ifs -- plain int idv is now the type identity distinct from both unsigned aa/bb, untried in this context, may seat aa ebx/idv ebp/bb edi; same bits, cmp bp/movzx bp/push ebp unchanged) */
    int bb /* R158: plain mutable bb, register hint dropped, completing plain aa R157 and plain first R156 (orig push ebx/mov ebx,[a] 0x48a4db, push ebp/mov ebp,[id]/cmp bp,0xffff 0x48a4e3-eb, push esi/edi, mov edi,[b] 0x48a4f2; obj 373 vs orig 379 rotated, bb register-mutable since R154, plain bb never on this frame). Confirm: toward 379, ebx=aa/ebp=id cmp bp before esi/edi pushes/edi=bb; refute: inert 373 rotation or bb homes; same value/uses/order */ /* R154: register mutable bb, const dropped register+volatile read kept (orig push ebx/mov ebx,[a] 0x48a4db, push ebp/mov ebp,[id]/cmp bp,0xffff 0x48a4e3-eb, push esi/edi, mov edi,[b] 0x48a4f2 last plain dword claimant; obj 373 vs orig 379 rotated). Novelty: register-const bb since R147, mutable completion done on first R151/idv137 R152/aa R153, bb is last const claimant of the aa/idv/bb trio; symmetric mutable trio may break ebx=b/ebp=a/edi=id rotation. Same value/args/stores. Confirm: toward 379 ebx=a/ebp=id cmp bp/edi=b; refute: inert 373 rotation */ = *(volatile int *)&b; /* R147: bb enum dissolved to plain register const int, volatile read kept (orig ebx=a 0x48a4db, ebp=id cmp bp,0xffff, edi=b 0x48a4f2 plain dwords; obj 373 vs orig 379 rotated after aa wrapper dissolution R146 inert; bb enum since R141 is the last non-plain claimant of aa/idv137/bb). Confirm: toward 379, ebx=a/ebp=id/edi=b, movzx eax,bp at both callbacks; refute: inert 373 rotation */ /* R141: plain-enum bb + volatile read, plain int dropped (orig ebx=a 0x48a4db, ebp=id cmp bp,0xffff, edi=b 0x48a4f2; obj 373 vs 379 rotated through enum-wrapper bb R126 and volatile plain bb R134, combo never). Confirm toward 379 ebx=a/ebp=id/edi=b; refute inert 373 rotation) */ /* R134: volatile read on plain bb, enum wrapper stays dropped (orig push ebx/mov ebx,[a] 0x48a4db, push ebp/mov ebp,[id]/cmp bp,0xffff, push esi/edi, mov edi,[b] 0x48a4f2 last load; plain bb=b since R127 lost the volatile-read node bb carried in every wrapper form, obj 373 vs orig 379 rotated ebx=b/ebp=a/edi=id -- volatile b read pins bb birth last after aa/idv, may seat edi=bb and break rotation. Param read once, same value. Confirm: ebx=a/ebp=id cmp bp before esi/edi pushes/edi=b, size toward 379; refute: inert 373 rotation) */ /* B20R127: plain bb, enum wrapper dropped, aa enum kept asymmetric (orig ebx=a first load 0x48a4db, ebp=id cmp bp,0xffff, edi=b; aa+bb enum R125/R126 obj 373 vs 379 rotated ebx=b/ebp=a/edi=id. Confirm: rotation breaks, toward 379; refute: inert 373) */ /* B20R126: enum-typed bb wrapper member, mirror aa enum R125 (orig push ebx/mov ebx,[a], push ebp/mov ebp,[id]/cmp bp,0xffff, push esi/edi/mov edi,[b]; obj 373 vs orig 379 rotated ebx=b/ebp=a/edi=id -- bb only unsigned-struct form, enum identity never. Confirm: toward 379, ebx=a ebp=id edi=b; refute: rotation inert) */ /* B20R99: const bb wrapper, orig edi. Confirm size toward 379; refute unchanged. */ /* B20R89: register hint on bb struct wrapper (orig 379, push ebx/mov ebx,[a], push ebp/mov ebp,[id]/cmp bp,0xffff, push esi/edi, mov edi,[b]; aa hinted R88 and idv R87, bb is the last unhinted wrapper claimant. Hinting bb completes the orig ebx/ebp/edi claimant set. Same value/order) */ /* R81: bb unsigned struct member, symmetric to R80 aa unsigned (orig ebx=a, ebp=id cmp bp,0xffff, edi=b, movzx eax,bp both callbacks, push ebp at send; aa unsigned alone left bb as the sole plain-int claimant matching neither aa nor long idv, so allocator rotation persisted -- bb unsigned gives aa/bb identical type identity distinct from idv long, seating aa ebx/idv ebp/bb edi; same bits, m_ca/pkt.v/Wrap stores unchanged) */
    if (idv137.u.s == 0xffff) /* B20R101: positive-equality goto-tail polarity (if(idv.s!=0xffff){callbacks} tail in every prior dose; goto layout never used in this unit). Orig cmp bp,0xffff 0x48a4eb, push esi/edi, mov edi,[b], mov esi,ecx, jz 0x48a54f tail directly, callback block fallthrough, tail after it -- source order cmp/jz-tail/callbacks/tail. The != block form lets VC7.1 invert/share the branch and sink/rotate the aa/idv/bb seats; goto transcribes orig layout literally, bare block keeps first/sec scope. Same tests/calls/order. Confirm: cmp bp,0xffff + short jz to tail, size toward 379; refute: branch shape/size unchanged. */
        goto tail424a4c0;
    { /* B20R30: compare through union ushort view idv.s (obj 373 vs orig 379, -6, registers rotated ebx=b/ebp=a/edi=id; B20R29 declared union idv but the compare and calls still cast (unsigned short)idv.i, so the .s view was never live -- reading idv.s makes idv the 16-bit claimant for orig cmp bp,0xffff/movzx eax,bp, seating id in ebp and aa/bb in ebx/edi, restoring 6 bytes; full-width .i kept for pkt.v/send). */
        // Batch 18 R9: first volatile as well as second
        // (orig both callback pointers through frame
        // slots, tested and reloaded for the calls;
        // plain first stayed in a register, -10 bytes).
        // Batch 18 R10: plain first, volatile second
        // only, with pkt.saved late (orig ecx=m_0 tested
        // in register, eax=m_4 spilled to its slot and
        // reloaded for call 2; volatile first overshot
        // the slot traffic, +2 bytes).
        // B18R14: first as a reference alias of the
        // global member (orig ecx=m_0 tested in a
        // register, reloaded for the first call;
        // the plain copy merged the reload, -2 bytes).
        // B19R1: second declared before first below
        // (orig ecx=m_0 tested, eax=m_4 spilled and
        // reloaded for call 2; first-first merged the
        // reload, -2 bytes).
        // B19R2: volatile first, plain second (orig
        // ecx=m_0 tested and reloaded for call 1,
        // eax=m_4 spilled/reloaded for call 2;
        // volatile second + reference first merged
        // the first reload, -2 bytes).
        // B19R3: volatile second, plain first,
        // second declared first (orig ecx=m_0 tested
        // in register, eax=m_4 spilled/reloaded for
        // call 2; volatile first overshot -2 -> +6,
        // reference first + volatile second merged
        // the first reload at -2).
        // B19R4: both volatile, second declared
        // first (orig ecx=m_0 tested and reloaded
        // for call 1, eax=m_4 spilled/reloaded for
        // call 2; plain first merged the first
        // reload at -2, volatile first alone with
        // first-first order overshot to +6).
        // B19R5: plain first/second, second declared
        // first (orig ecx=m_0 tested, eax=m_4 spilled
        // to one slot and reloaded for call 2; both
        // volatile spilled both, frame +4, +10).
        // B19R7: volatile second in the bb/idv/aa
        // order (orig eax=m_4 spilled to its slot,
        // tested and reloaded for call 2; plain
        // second merged the reload, -6 inert R6).
        // B19R8: first declared/loaded before the
        // volatile second (orig ecx=m_0 tested,
        // then eax=m_4 spilled/tested/reloaded;
        // second-first loaded m_4 ahead of m_0).
        CWrap424 *first /* R156: plain mutable first, register hint dropped, const already dropped R151 (orig mov eax,[0x4fc438] 0x48a4fd/mov ecx,[eax] 0x48a502/test ecx, mov eax,[eax+4]/spill [esp+0x14] second, jz epilogue -- first is a transient ecx receiver dead after call 1, only second spills; obj 373 vs orig 379 rotated ebx=b/ebp=a/edi=id, plain-mutable first never compiled, completing plain/const R97, plain-const R128, register-const R144, register-mutable R151; plain net424 R155 inert). Confirm: toward 379, ecx=first/test, ebx=a/ebp=id cmp bp 0xffff/edi=b; refute: inert 373 rotation or first homes. Same pointer/tests/calls/order, local only, no mangling change. */ /* B20R151: register mutable first, const dropped register kept (orig mov ecx,[eax]/test ecx 0x48a502 transient ecx receiver call1 only, second spilled [esp+0x14]; obj 373 vs orig 379 rotated through plain/const R97/plain-const R128/register-const R144 first — register-mutable combo never dosed). Confirm: ecx=first test before spill, size toward orig 379 ebx=a/ebp=id/edi=b; refute: inert 373 rotation or first homes */ = ((CWrap424 **)g_004FC438_424)[0]; /* R144: register const first, plain const dropped (orig mov ecx,[eax]/test ecx 0x48a502, second spilled [esp+0x14] before jz, ecx receiver call1 only, reload call2; obj 373 vs 379 rotated through subscript first R136 + plain-enum bb R141 -- register hint never on first). Confirm toward 379 ecx=first spill/reload second; refute inert 373 rotation) */ /* R136: first via array-subscript load, raw deref dropped, mirror 0x485670 R135 (orig mov eax,[g]/mov ecx,[eax]/test/mov eax,[eax+4] spill 0x48a504-06, obj 373 vs orig 379 rotated; subscript claimant never here. Confirm: toward 379 single global load; refute: inert 373) */ /* B20R124: first raw base deref (orig mov eax,[g]/mov ecx,[eax]/test/mov eax,[eax+4] spill, 379; sec.second raw R122 but first member access every dose; twin 0x489e00 raw p0 R123). Confirm toward 379 single global load; refute inert/second load. */ /* B20R109: register hint on const first (orig mov ecx,[eax]/test ecx, transient ecx no home; const R97, R106-R108 left first unhinted). Confirm mov/test ecx before m_4 spill size toward 379; refute inert/homes/rotate. */ /* B20R97: const-pointer first. Asm: orig first receiver loaded once, test, call through it, never reseated, second receiver reloaded from its slot for the second call; obj below orig 379 through register aa R88, const idv R96 and direct callback ids R95. Const on first never tried. Immutable claimant should keep first in a caller-saved seat with no home slot. Confirm: size toward 379, first load/test/call sequence; refute: inert or first homes. */ /* B20R128: plain const first, register dropped, raw deref kept (orig mov ecx,[eax]/test transient, obj 373 vs 379 rotated; register first since R109 pre-raw R124. Confirm ebx=a/ebp=id/edi=b toward 379; refute inert) */
        // B19R9: plain second on the split-assign
        // frame (orig eax=m_4 stored to its slot,
        // tested in eax, reloaded for call 2;
        // volatile second reloaded the slot for the
        // test, -2 bytes).
        CWrap424 *volatile second; /* R145: sec aggregate+pad dissolved to plain volatile pointer (orig bare spill [esp+0x14] 0x48a509, ecx reload call2, no pad; obj 373 vs orig 379 rotated, aggregate since B20R120, plain only pre-aggregate frame. Confirm toward 379 orig seats; refute rotation unchanged) */ /* B20R120: register sec aggregate (orig eax p4 spill [esp+0x14], ecx reload call2; short of orig 379 through register fr R119 -- sec plain through all. Confirm: toward 379; refute: inert) */ /* B20R106: volatile sec.second member, plain store below (orig mov eax,[g+4]/mov [esp+0x14],eax/test eax/jz, mov ecx,[esp+0x14] reload call2 -- second homed slot; plain member+volatile-cast store since R78, const receiver R104/register-const sv R105 left plain). Volatile member pins slot home for store+reads. Same pointer/tests/calls/order. Confirm: eax load+slot store before first jz, ecx reload call2, size toward 379; refute: extra reload/frame shift/size grows) */ /* R78: plain second member, spill forced by volatile store cast below only (orig mov eax,[g+4]; mov [esp+0x14],eax; jz; test eax,eax -- the null test reads the eax register, NOT a slot reload; sole reload is mov ecx,[esp+0x14] for call 2. Volatile member B20R51/R77 forces a volatile load at the !sec.second test that orig does not have; plain member + volatile-cast store keeps the R77 slot pin (second = pkt.v slot) and the spill store, while test CSEs from eax and call 2 reloads the slot after call 1 clobbers eax, exactly orig. Same pointer/tests/calls. Confirm: 379, test eax after spill, one slot reload; refute: spill store vanishes/registers rotate or size drops below 379) */
        if ((second = ((CWrap424 **)g_004FC438_424)[1]), !first) /* R138: sec.second via array-subscript load, raw base+4 deref dropped (orig mov eax,[g]/mov ecx,[eax]/test ecx, mov eax,[eax+4] 0x48a506 spill, reload ecx call2; obj 373 vs 379 rotated, subscript R136 on first only, second raw+4 since R122. Completing subscript pair may reseat rotation. Confirm toward 379 single mov eax,[g] spill+reload; refute inert 373) */ /* R122: sec.second raw base+offset load (orig test ecx,ecx 0x48a504, mov eax,[eax+4] 0x48a506, spill [esp+0x14], jz epilogue, test eax; member access g->m_4 in every prior dose, raw offset form only in sibling 0x489790 R29). Confirm: toward 379, eax load/spill between tests; refute: inert or extra g reload) */ /* B20R107: sec.second assignment comma-sequenced into first null condition (orig test ecx,ecx 0x48a504/mov eax,[eax+4] 0x48a506/mov [esp+0x14],eax spill/jz 0x48a620 epilogue/test eax,eax/jz epilogue -- m_4 load+spill sits between first test and its branch; separate assign+ifs in every prior dose incl volatile member R106, assignment-in-condition never tried here). Comma sequences spill before first branch exactly as orig, second test unchanged. Same pointers/tests/order. Confirm: test ecx, m_4 load+spill, jz, test eax, jz, size toward 379; refute: load sinks after first jz, extra reload, or size grows) */ /* R84: null tests as two separate ifs (orig test ecx,ecx; mov eax,[g+4]; mov [esp+0x14],eax; jz epilogue; test eax,eax; jz epilogue -- two jz-to-epilogue with the m_4 load/spill sequenced before the first branch; combined !first||!sec.second lets VC7.1 share/invert the second test and merge reloads, while R82 separate-ifs fixed only the callback pair, never the null pair. Same short-circuit order/values. Confirm: two jz epilogue, test eax after spill; refute: branch shape/size unchanged) */
            goto done424a4c0; /* B20R103: goto epilogue, see sec.second exit below */
        if (second == 0)
            goto done424a4c0; /* B20R103: goto-epilogue extraction for all four null/callback exits (orig jz 0x48a620 epilogue at both null tests 0x48a50d/0x48a515 and both callback tests 0x48a52d/0x48a549, tail block fallthrough only on success or tov==0xffff jz 0x48a54f; separate-if returns R84/R82 and goto-tail R101 kept return-form exits, which let VC7.1 share/invert exit blocks and rotate aa/idv/bb. Shared done label after the tail block transcribes orig CFG; bs not yet constructed on these paths, no dtor. Confirm: four jz-to-epilogue, size toward 379; refute: branch shape/size unchanged) */
        /* B20R95: callback ids direct, no id16/id16b locals (orig movzx edx,[m_64] 0x48a51b before push edi/push ebx, movzx eax,bp, push edx/push eax, call1; fresh movzx eax,[m_64] 0x48a533, call2 -- transient edx/eax arg claimants dead at pushes. Named id16/id16b since B20R90/R91 on sv decl-init R92 + bs-after-stores R93 frame extra claimants vs orig 379; direct m_64 args untried here. Confirm movzx edx before push edi, fresh movzx eax call2, size toward 379; refute unchanged/grows) */ /* B20R90: named plain-int id16 claimant for first callback m_64 (orig movzx edx,word [esi+0x64] @0x48a51b before push edi/push ebx, movzx eax,bp, push edx; second callback fresh movzx eax,word [esi+0x64] @0x48a533 kept as direct m_64 re-read. Prior axes here: aa/bb/idv type-identity and register-hint rotation saga R80-R89, sec.second spill form R78, separate null/callback ifs R84/R82, idv.s views R30/R46 -- a named m_64 local was never tried in this unit, though twins 0x489fc0 (R80, plain R89) and 0x489e00 (R84) both carry id16. Plain (not register) int decl-init after the null tests makes id a single edx claimant born before the arg pushes, mirroring orig materialization order without claiming a callee-saved seat. Same value/args/order, m_64 read once before call 1 exactly as orig. Confirm: movzx edx,[esi+0x64] before push edi/push ebx, fresh movzx eax at call 2, size toward 379; refute: unchanged/grows or id16 spills/seats callee-saved) */
        if (!first->Wrap(idv137.u.s, m_64, aa, bb)) /* B20R46: ushort view idv.s at both calls too (orig cmp bp,0xffff before esi/edi pushes, movzx eax,bp at both callbacks, push ebp at send; obj 373 vs orig 379 rotated ebx=b/ebp=a/edi=id -- B20R30 made idv.s live only at the compare while both calls still cast (unsigned short)idv.i, so the 16-bit view was dead across the callback block; reading idv.s at the calls makes idv the 16-bit claimant through the whole block, seating id in ebp and aa/bb in ebx/edi; same ushort argument). */
            goto done424a4c0; /* B20R103: goto epilogue */
        /* B20R95: id16b removed, see above */ /* B20R91: named plain-int id16b claimant for second callback m_64 (orig test eax/jz @0x48a52b, movzx eax,word [esi+0x64] @0x48a533, mov ecx,[esp+0x14] sec.second reload, push edi/push ebx/push eax, movzx eax,bp, push eax -- second m_64 materializes in eax immediately after call 1, before the sec.second this reload and all arg pushes. R90 named only the first callback id16; second callback still passes direct m_64, letting VC7.1 sink its movzx into the push sequence after the this reload. Plain int decl-init between the two callback ifs makes id16b a single eax claimant born at the orig point, mirroring R90 form for call 1. Same value/args/order, m_64 re-read fresh after call 1 exactly as orig. Confirm: movzx eax,[esi+0x64] before mov ecx,[esp+0x14], size toward 379; refute: unchanged/grows or id16b spills/seats callee-saved) */
        if (!second->Wrap(idv137.u.s, m_64, aa, bb))
            goto done424a4c0; /* B20R103: goto epilogue */ /* R82W57: callbacks as two separate ifs (orig test eax; jz 0x48a620 epilogue after call 1, test eax; jz 0x48a620 after call 2, tail fallthrough -- combined !(A && B) lets VC7.1 share/invert the second test; matched sibling 0x48a340 in this TU uses exactly separate if(!p0)/if(!p4) returns, and twin 0x489fc0 got the same separate-ifs dose R79; callback polarity never touched here through R81 aa/bb/idv rotation saga. Same short-circuit order/args. Confirm: 379 with two jz-to-epilogue; refute: size/branch shape unchanged) */
    }
tail424a4c0:; /* B20R101: goto-tail label, see idv.s test above */
    {
        // Batch 17 R3: saved/v declared before bs (orig saved
        // slot below the write slot, movzx ecx,[m_64] after ctor).
        // Batch 17 R4: v declared before saved (orig v slot
        // esp+0x14 above saved esp+0x10).
        // Batch 17 R7: saved/v as one packet struct
        // (orig saved slot below v slot, bs above both;
        // separate int locals put v below saved in both
        // declaration orders).
        register struct { struct { /* R119: register hint on fr aggregate (orig saved esp+0x10, v esp+0x14, bs esp+0x18, lea ecx,[bs] 0x48a54f before m_c6/m_ca stores, EH state sunk in first Write; obj short of orig 379 through frame struct R117 and this-stores R118 -- fr aggregate only ever plain, register claimant on the EH aggregate never tried, may reseat lea/store scheduling. Same slots/values/order. Confirm: lea bs ahead of c6/ca stores, size toward 379; refute: inert or offsets shift) */
            volatile int saved; /* B20R52: volatile pkt.saved slot (orig movzx ecx,[m_64] stored to saved slot [esp+0x10] before first Write, reloaded mov ecx,[esp+0x10] into v slot for third Write; obj 377 vs orig 379 -2, volatile second B20R51 gained 373->377 continuing slot-traffic direction -- plain saved can stay a register claimant merging store/reload; volatile saved forces orig slot store+reload, restoring 2 bytes; same value). */
            volatile int v; /* R121: volatile pkt.v slot (short of 379; saved volatile R52, v plain through all, orig v slot store each Write). Confirm toward 379 v stores kept; refute inert/grows) */
        } pkt; CBit424 bs; } fr; /* B20R117: pkt+bs as one frame struct, separate pkt/bs locals dropped (orig saved slot esp+0x10, v esp+0x14, bs esp+0x18, lea ecx,[bs] before m_c6/m_ca stores, EH state store sunk in first Write; obj short of orig 379 through pkt struct R7, volatile saved R52, comma-sunk stores R108-R115 -- bs always a standalone EH local beside pkt. Wrapping both in one frame struct makes bs an EH member claimant with pkt offsets unchanged, ctor sequenced at the fr declaration ahead of the c6/ca stores, dtor through the aggregate. Same slots/values/order. Confirm: lea ecx,[bs] ahead of c6/ca stores, size toward 379; refute: inert, offsets shift, or extra EH state stores) */
        // Batch 18 R6: m_c6/m_ca stores after the bs
        // declaration (orig lea ecx,[bs]; mov
        // [m_c6],ebx; mov [m_ca],edi; ctor call;
        // stores before the block scheduled the lea
        // after them, -14 bytes).
        struct { int c6; int ca; } pair424 = { aa, bb }; memcpy(&m_c6, &pair424, 8); /* R167: named pair temp + memcpy, comma subscript memberwise stores dropped; confirm lea ecx,[bs] then ebx/edi stores, size toward 379; refute inert 373. */ /* B20R162: m_c6/m_ca stores comma-sequenced one statement, separate stores dropped, mirror 0x489790 c6/ca comma R160 (orig lea ecx,[bs] 0x48a54f, mov [m_c6],ebx 0x48a553, mov [m_ca],edi 0x48a559, bs ctor 0x48a55f; obj 373 vs orig 379 rotated, subscript form R140 and explicit-this R113/R118 kept, comma only sunk into Write args R108-R115 in this unit, never on this adjacent store pair). Confirm: toward 379, lea bs then ebx/edi stores then ctor; refute: inert 373 or stores sink past ctor; same values/order, no new slot */ /* R140: m_c6/m_ca stores via subscript address form (orig adjacent dword stores, obj 373 vs 379 rotation); confirm toward 379, refute inert */ /* B20R118: explicit this-> on first member store, matching m_ca R113 (orig lea ecx,[bs] 0x48a54f, mov [esi+0xc6],ebx 0x48a553, mov [esi+0xca],edi 0x48a559, ctor, this=esi both stores; obj short of orig 379 through frame struct R117 -- asymmetric this-> only on second store since R113, both-explicit never tried). Same values/order. Confirm: both stores after lea before ctor, size toward 379; refute: inert) */
          /* B20R113: explicit this-> on second member store, m_c6 stays implicit (orig lea ecx,[bs] 0x48a54f, mov [esi+0xc6],ebx 0x48a553, mov [esi+0xca],edi 0x48a559, ctor -- stores after lea, before ctor, this=esi; bs-after-stores R93 and pkt.v comma stores R108/R111/R112 left both stores implicit-this, explicit-this form never dosed in this unit). Same value/store/order. Confirm: lea ecx,[bs], m_c6/m_ca stores in order before ctor, size toward 379; refute: inert (likely) or stores reorder/grow) */
        /* B20R93: bs declared after the m_c6/m_ca stores, ctor sequenced after them (orig lea ecx,[bs] @0x48a54f; mov [esi+0xc6],ebx @0x48a553; mov [esi+0xca],edi @0x48a559; call ctor @0x48a55f -- both stores are before the ctor call, only the bs lea hoists ahead of them. Current source declared bs before the stores, sequencing the opaque ctor call ahead of them, which VC7.1 cannot freely sink member stores across; stores-before-declaration was last tried B18R6, long before aa/bb/idv wrapper+hints R80-R89, named id16/id16b R90/R91 and sv decl-init R92 changed this frame. Moving only the declaration (still after pkt, before pkt.saved/Writes, same block/slot order) lets lea hoist ahead of the stores with ctor after, exactly orig. Same values/stores, bs lifetime/dtor unchanged. Confirm: lea ecx,[bs], m_c6/m_ca stores, ctor call, size toward 379; refute: lea sinks after stores, frame/slot shift, or size unchanged/grows) */
        // Batch 18 R11: fr.pkt.saved assigned right after
        // the ctor, third Write through fr.pkt.v (orig
        // movzx ecx,[m_64] stored to the saved slot
        // before the first Write, reloaded into the
        // v slot for the third; late saved written
        // directly was -10 bytes).
        fr.bs.Write((fr.pkt.saved = m_64, fr.pkt.v = idv137.u.i, (char *)&fr.pkt.v), 0x10, 1); /* B20R123: initial saved store comma-sunk into first Write first-arg ahead of pkt.v store (orig movzx ecx,[esi+0x64] 0x48a564, push 1/16, lea edx,[v], saved store, push edx, lea ecx,[bs], EH state store, mov [v],ebp 0x48a584 -- saved load born before pushes, its store sunk after lea v; pkt.v stores comma-sunk R108/R111/R112/R114 and saved reload-store R115, but initial saved assignment stayed a separate statement in every prior dose, letting VC7.1 emit the saved load/store pair ahead of the arg setup). Comma sequence saved-then-v mirrors orig interleave. Same values/args/order, volatile stores preserved. Confirm: movzx ecx before push 1/16 with saved store after lea edx,[v], size toward 379; refute: saved load/store both sink after pushes, hoist unchanged, or size grows. */ /* B20R108: pkt.v=idv.i sunk into first Write first-arg comma (orig movzx ecx,[m_64] 0x48a564, push 1/16, lea edx,[v], saved store, push edx, lea ecx,[bs], EH state store, mov [v],ebp 0x48a584 -- v store sinks past both leas/EH, separate pkt.v statement lets it hoist beside saved store; comma binding untried here, cf R107/R108 byte stores in 0x489e00. Same value/args/order. Confirm: mov [v],ebp after EH store, size toward 379; refute: unchanged/grows or v store still before pushes) */
        fr.bs.Write((fr.pkt.v = 3, (char *)&fr.pkt.v), 0x20, 1); /* B20R112: pkt.v=3 sunk into second Write first-arg comma (orig push 1/32, lea eax,[pkt.saved]/push eax, lea ecx,[bs], mov [pkt.v],3 at 0x48a59a sunk after both leas; R108/R111 comma-sank pkt.v=idv.i/pkt.v=aa.i, constant store stayed separate). Confirm: mov [pkt.v],3 after lea ecx,[bs], size toward 379; refute: store hoists before pushes or size unchanged/grows. */
        // Batch 18 R8: fr.pkt.saved assigned just before
        // its Write (orig movzx ecx,[m_64] and the
        // saved-slot store interleaved in the third
        // Write setup; assigning before the first
        // Write shrank the packet block, -10 bytes).
        /* B20R115: saved reload-store sunk into Write arg below */ /* B20R76: reload-store with volatile load, plain store (orig mov ecx,[esp+0x10] saved; lea edx,[saved]; mov [saved],ecx; push edx -- plain load/store pair, ptr is saved slot; obj 384 vs orig 379 +5 after R75W78 volatile self-assign pkt.saved=pkt.saved, which overshot the exact-size frame by 5, i.e. the volatile store path costs extra addressing bytes VC7.1 does not emit for orig -- RHS pkt.saved volatile load still forces mov ecx,[saved], plain int* store emits mov [saved],ecx and cannot be eliminated since Write(&pkt.saved) reads the slot next; same value/ptr. CI 379 confirms, 384 inert, <379 refutes). */ /* R75W78: third Write reads &pkt.saved directly (orig mov ecx,[esp+0x10] saved; lea edx,[esp+0x18] = saved slot after pushes; mov [esp+0x18],ecx reload-store; push edx -- ptr is saved base+0x10, not v base+0x14; volatile saved B20R52 kept pkt.v=pkt.saved + Write(&pkt.v) so ptr slot and store target were both v; self-assign through volatile forces orig reload-store and Write(&saved) matches ptr; same bytes written) */
        fr.bs.Write((*(int *)&fr.pkt.saved = fr.pkt.saved, (char *)&fr.pkt.saved), 0x20, 1); /* B20R115: pkt.saved reload-store comma-sunk into Write first arg (pkt.v sunk R108-R114, saved never). Orig mov ecx,[saved]/lea edx,[saved]/mov [saved],ecx; confirm sink order, refute hoist/size move. */
        fr.bs.Write((fr.pkt.v = aa, (char *)&fr.pkt.v), 0x20, 1); /* B20R111: pkt.v=aa.i sunk into its Write first-arg comma (orig push 1/32, lea eax,[pkt.saved]/push eax, lea ecx,[bs], mov [pkt.v],ebx at 0x48a5ce sunk after both leas; R108 comma-sank only pkt.v=idv.i, aa store stayed separate). Confirm: mov [pkt.v],ebx after lea ecx,[bs], size toward 379; refute: store hoists before pushes or size unchanged/grows. */
        fr.bs.Write((fr.pkt.v = bb, (char *)&fr.pkt.v), 0x20, 1); /* B20R114: pkt.v=bb.i sunk into last Write first-arg comma (orig push 1/32, lea ecx,[pkt.saved]/push ecx, lea ecx,[bs], mov [pkt.v],edi at 0x48a5e4 sunk after both leas; R108/R111/R112 comma-sank pkt.v=idv.i/pkt.v=aa.i/pkt.v=3, bb store stayed separate). Confirm: mov [pkt.v],edi after lea ecx,[bs], size toward 379; refute: store hoists before pushes or size unchanged/grows. */
        // Batch 17 R8: id pushed full-width (orig push
        // ebp, the id register).
        {
        CGlobal424 *const net424(g_004FC438_424); /* B20R161: direct-init net424, copy-init dropped, plain const R155 kept (orig mov ecx,[0x4fc438] 0x48a5ed before xor edx,edx 0x48a5f3, mov dx,[esi+0x64], push 2, push ebp, lea eax,[bs], push edx, push eax, push 0x4bef6c, call 0x48a607, receiver transient ecx born at send head; obj 373 vs orig 379 rotated, net424 copy-init through register and plain doses, direct-init birth never on this claimant, mirror twin direct-init receivers R158 and R160). Confirm: toward 379, ebx=a, ebp=id cmp bp,0xffff, edi=b seats with mov ecx,[g] at send head; refute: inert 373 rotation or receiver homes; same pointer, args and order */ /* R155: plain const net424, register hint dropped, mirroring twins net423 R153/netTail R154 (orig mov ecx,[0x4fc438] 0x48a5ed before xor edx,edx/mov dx,[esi+0x64] 0x48a5f3, receiver transient ecx held only across pushes to call 0x48a607; obj 373 vs orig 379 rotated ebx=a/ebp=id/edi=b -- register net424 since B20R110, plain form never dosed; dropping the hint may reseat rotation. Same pointer/args/order. Confirm: toward 379, ebx=a 0x48a4dc/ebp=id/edi=b seats; refute: inert 373 rotated) */ /* B20R110: register hint on const net424 (orig mov ecx,[0x4fc438] 0x48a5ed before xor edx,edx/mov dx,[esi+0x64], ecx receiver held across sv materialization and arg pushes to call 0x48a607, never reseated or homed; named receiver R102 + const R104, register hint dosed on first R109/aa/idv/bb/sv in this unit, never net424). Register claimant may pin the ecx load at send head. Same pointer/args/order. Confirm: mov ecx,[g] before xor edx, size toward 379; refute: inert, receiver homes, or load sinks after pushes) */ /* B20R104: const send receiver, R102 named receiver kept (orig mov ecx,[0x4fc438] 0x48a5ed before xor edx,edx 0x48a5f3/mov dx,[esi+0x64]/push 2/push ebp/lea eax,[bs]/push edx -- receiver held in ecx across sv materialization and arg pushes, never reseated. Const-pointer dosed on first R97 in this unit, never on net424 since it was named R102; goto-epilogue R103 left it a mutable claimant like sv. Immutable claimant may pin the ecx load at the head of the send. Same pointer/args/order. Confirm: mov ecx,[g] before xor edx, size toward 379; refute: receiver load sinks after pushes, net424 homes/spills, or size unchanged/grows) */ /* B20R102: named send receiver born before sv (orig mov ecx,[0x4fc438] 0x48a5ed BEFORE xor edx,edx 0x48a5f3/mov dx,[esi+0x64]/push 2/push ebp/lea eax,[bs]/push edx -- receiver is the first send claimant, held in ecx across sv materialization and arg pushes; twins load receiver late (0x489e00 after push ecx, 0x489fc0 after pushes) but this unit loads it first, while direct g->Wrap424 in every prior dose lets VC7.1 sink the ecx load into the push sequence like the twins. A named receiver local declared before sv is a temporary-lifetime lever never tried here; sv register R100 kept. Same pointer/args/order. Confirm: mov ecx,[g] before xor edx, size toward 379; refute: receiver load still sinks after pushes or net424 homes/spills) */
        const union { int i; unsigned short s; } sv = { m_64 }; /* B20R160: plain const sv, register hint dropped, mirroring twins plain sv R152/R156 (orig xor edx,edx 0x48a5f3/mov dx,[esi+0x64] 0x48a5f5/push edx, sv transient edx read once at send, never held across a call; obj 373 vs orig 379 rotated ebx=b/ebp=a/edi=id, register-const sv since R135 through plain aa/bb/idv/first/net424 R155-R159, sv the remaining register-hinted transient). Confirm: toward 379, ebx=a/ebp=id cmp bp,0xffff/edi=b seats with xor edx/mov dx at send; refute: inert 373 rotation or sv homes; same value/args/order, local only, no mangling change. */ /* R135: sv const declaration-initialized from m_64, zero-then-ushort assign dropped, orig xor edx,edx 0x48a5f3/mov dx,[esi+0x64] 0x48a5f5/push edx at send; confirm toward 379 with xor edx/mov dx seat, refute inert or size moves. */ /* B20R105: register const sv declaration-initialized from m_64 (orig xor edx,edx 0x48a5f3 / mov dx,[esi+0x64] 0x48a5f5 / push edx send id, sv wholly edx claimant no slot, read once never rewritten; {0}-plus-sv.s assign since R92, register R100, const receiver R104 -- const+decl-init-from-m_64 never tried here, twin 0x489e00 got it R100. Single immutable claimant born from m_64 should materialize as xor edx/mov dx pair. Same value/args/order. Confirm: xor edx/mov dx at send, size toward 379; refute: movzx edx replaces pair or size grows) */ /* B20R100: register sv, orig xor edx,edx 0x48a5f3/mov dx,[esi+0x64] 0x48a5f5/push edx send id, sv wholly edx claimant no slot; plain sv since decl-init R92, register sv only in twin 0x489e00 R99. Confirm: xor edx/mov dx at send, size toward 379; refute: unchanged or sv slot store appears. */ /* B20R92: sv zero via union declaration-init, ushort view assigned after (orig xor edx,edx @0x48a5f3; mov dx,word [esi+0x64] @0x48a5f5; push 2; push ebp; lea eax,[bs]; push edx -- sv materializes wholly in edx at the send, no slot traffic. Prior axes here: sv union form B20R53, full-width sv.i read R86, aa/idv/bb register hints R87-R89, named id16/id16b R90/R91 -- sv itself still separate declaration plus sv.i=0 assignment, a two-claimant form decl-init was never applied to in this unit, though twin 0x489fc0 got it at B20R91. Decl-init { 0 } makes sv a single claimant born zeroed, then sv.s=m_64 is the mov dx half, mirroring orig xor/mov16 pair. Same value/args/order. Confirm: xor edx,edx + mov dx,[esi+0x64] at send, no sv slot store, size toward 379; refute: unchanged/grows or sv slot zero-store appears) */
        net424->Wrap424(0x4bef6c, &fr.bs, sv.i, idv137.u.i, 2);
        } /* B20R102: receiver local, see above */ /* R86: full-width sv.i at send (orig xor edx,edx; mov dx,[m_64]; push edx -- union read back as dword; sv.s to ushort param lets VC fold union into movzx edx,word [m_64] 2 short; twins 0x489e00/0x489fc0 pass sv.i). */
    }
done424a4c0:; /* B20R103: shared epilogue label */
}

// B19R11: LZMA cluster 0x0048aad0-0x0048b560 moved
// verbatim to src/lzma42.cpp (/Ob1 TU, lzma33 pattern);
// see CSVROWS there. 0x0048ba90 below stays here.

// ---- 0x0048ba90 LzmaEncProps_Normalize-like ----
struct CProps424 {
    int m_0;                   // level
    unsigned int m_4;          // dictSize
    unsigned __int64 m_8;      // reduceSize
    int m_10;                  // lc
    int m_14;                  // lp
    int m_18;                  // pb
    int m_1c;                  // algo
    int m_20;                  // fb
    int m_24;                  // btMode
    int m_28;                  // numHashBytes
    int m_2c;                  // mc
    int m_30;
    int m_34;                  // writeEndMark
};

void Func0048BA90(CProps424 *p)
{
    int level = p->m_0;
    if (level < 0)
        level = 5;
    p->m_0 = level;
    if (p->m_4 == 0)
        p->m_4 = level <= 5 ? (unsigned int)1 << (level * 2 + 14)
                            : (level == 6 ? (unsigned int)1 << 25
                                          : (unsigned int)1 << 26);
    // Batch 16: original compares dictSize > reduceSize only
    // (64-bit compare, no separate reduceSize != 0 test).
    if (p->m_4 > p->m_8) {
        unsigned int dictSize = (unsigned int)p->m_8;
        unsigned int i;
        for (i = 11; i <= 30; i++) {
            if (dictSize <= ((unsigned int)2 << i)) {
                p->m_4 = (unsigned int)2 << i;
                break;
            }
            if (dictSize <= ((unsigned int)3 << i)) {
                p->m_4 = (unsigned int)3 << i;
                break;
            }
        }
    }
    if (p->m_10 < 0)
        p->m_10 = 3;
    if (p->m_14 < 0)
        p->m_14 = 0;
    if (p->m_18 < 0)
        p->m_18 = 2;
    if (p->m_1c < 0)
        p->m_1c = level >= 5 ? 1 : 0;
    if (p->m_20 < 0)
        p->m_20 = level < 7 ? 32 : 64;
    if (p->m_24 < 0)
        p->m_24 = p->m_1c != 0 ? 1 : 0;
    if (p->m_28 < 0)
        p->m_28 = 4;
    if (p->m_2c == 0)
        p->m_2c = ((p->m_20 >> 1) + 16) >> (p->m_24 == 0);
    if (p->m_34 < 0)
        p->m_34 = 1;
}

