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
    int Method0046E120(int id, int a, int b);
    int Method0046E390(int id);
    int Method0046E410(int id);
    int Method0046E470(int id);
    int Method0046E4D0(int id);
    int Method0046E930(int id, int a, int b);
};

// gamemode side callbacks (netgame m_4)
struct CSub421B {
    int Method0046B480(int id, int a, int b);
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
    // B19R10: register gangI (orig ebp=vehPool,
    // esi=this, edi=pickPool, ebx=gang counter;
    // plain gangI + register vehPool seated
    // vehPool in ebx at +0xb, +10 bytes).
    register int gangI;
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
    CPlayerPool421 *playerPool;
    CPickupPool421 *pickPool;
    CObjectPool421 *objPool;
    CGangPool421 *gangPool;
    // B19R2: pools loaded through one net local (orig
    // eax=g once, edx/ecx/edi/ebp pool loads from eax
    // spilled to slots after the gang store; per-pool
    // global reloads scheduled the spills early, +14).
    CNet421 *net = g421_004FC438;
    // B19R6: pools assigned in orig spill order
    // veh/player/pick/obj/gang (orig spills ebp,ecx,
    // edi,edx after the ax compare; obj-first
    // assignment spilled edx first at +0x2c).
    vehPool = net->m_c;
    playerPool = net->m_8;
    pickPool = net->m_10;
    objPool = net->m_20;
    gangPool = net->m_28;
    int vw = playerPool->GetVW(m_2d53);
    float thr = g421_f004EBCFC * g421_f004EBCFC;
    if (!vehPool || !playerPool || !objPool || !pickPool)
        return;
    Method00484C20();

    // vehicles
    int highest = vehPool->m_5e94;
    for (int i = 1; i <= highest; i++) {
        CVehicle421 *veh = (CVehicle421 *)vehPool->Get((unsigned short)i);
        int vehVW = vehPool->GetVW((unsigned short)i);
        if (veh && veh->m_7a && vw == vehVW && veh->m_82 != 0x239 &&
            veh->m_82 != 0x23a) {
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
    CPlayerPool421 *&pool = playerPool;
    for (int i = 0; i <= highest; i++) {
        // Batch 18 R9: playerPool used directly, no
        // per-iteration pool alias copy (orig pool base
        // reloaded from its frame slot for the Get/GetVW
        // bound checks; the alias kept a second copy
        // live across the loop body, +14 bytes).
        if (i == m_2d53)
            continue;
        CUnk004851D0 *player =
            (CUnk004851D0 *)pool->Get((unsigned short)i);
        int playerVW = pool->GetVW((unsigned short)i);
        if (player && player->m_2f95 && player->m_2f95 != 9 &&
            vw == playerVW) {
            float dist;
            if (player->m_2f95 == 3) {
                unsigned short vehId = player->m_3022;
                if (!vehPool->Method00463DC0(vehId))
                    continue;
                CVehicle421 *veh =
                    (CVehicle421 *)vehPool->Method00467470(vehId);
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
    for (int i = 0; i < 1024; i++) {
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
        void *volatile obj;
        // Batch 17 R9: assignment in the condition (orig mov
        // ecx,[ebx+eax*4]; test ecx,ecx; the R8 explicit
        // NULL compare on a pre-assigned local still emitted
        // cmp dword ptr [ebx+eax*4],0, -1 byte).
        if ((obj = objPool->Get((unsigned short)i)) != NULL) {
            if (objPool->m_101d[(unsigned short)i].m_0 != 0xffff) {
                unsigned short attached =
                    objPool->Method004835D0((unsigned short)i);
                if (attached < 1000 && m_155[attached]) {
                    if (!Method00463D60((unsigned short)i))
                        Method00483C90((unsigned short)i);
                } else if (Method00463D60((unsigned short)i)) {
                    Method00483CE0((unsigned short)i);
                }
            } else {
                unsigned short attached =
                    objPool->Method00483600((unsigned short)i);
                if (attached != 0xffff) {
                    if (Method00465B90(
                            objPool->Method00483600((unsigned short)i))) {
                        if (!Method00463D60((unsigned short)i))
                            Method00483C90((unsigned short)i);
                    } else if (Method00463D60((unsigned short)i)) {
                        Method00483CE0((unsigned short)i);
                    }
                } else {
                    CObjectInfo421 *info =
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
                        float radius;
                        if (vw == info->m_19 &&
                            (radius = info->m_14,
                             Method00484130(info->m_8, info->m_c,
                                            info->m_10) <=
                                 radius * radius)) {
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

    // pickups
    highest = pickPool->m_1c000;
    for (int i = 0; i <= highest; i++) {
        if (i < 4096) {
            // Batch 17 R3: plain i indexing under the i<4096 guard
            // (orig pointer induction ebp=&m_8[i], ebx=&m_18000[i]).
            if (pickPool->m_14000[i] &&
                (pickPool->m_18000[i] == -1 ||
                 vw == pickPool->m_18000[i])) {
                if (Method00484170(pickPool->m_8[i].m_0,
                                   pickPool->m_8[i].m_4) <= thr) {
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
                    unsigned char streamed = m_18dd[i];
                    if (!streamed)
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
                if (m_18dd[i])
                    Method00483D60(i);
            }
        }
    }

    // gang zones
    // Batch 17 R9: gang highest in its own local (orig
    // ebp=highest, ebx=i, vw compared from its slot; the
    // shared highest took ebx with i in edi and a vw
    // reload into ebp, R8 gangI at the top was inert).
    int gangHighest = gangPool->m_2ee0;
    for (gangI = 0; gangI <= gangHighest; gangI++) {
        // Batch 18 R2: gangI used directly, no reference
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
        if ((unsigned short)gangI < 1000) {
          CGang421 *gang =
              (CGang421 *)gangPool->m_fa0[(unsigned short)gangI];
          if (gang) {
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
            int gangVW;
            if ((gang = (CGang421 *)gangPool->m_1f40[
                     (unsigned short)gangI]) != NULL &&
                vw == (gangVW =
                           gangPool->m_0[(unsigned short)gangI])) {
                // Batch 18 R8: streamed byte in a named
                // local before the distance branch (orig
                // mov al,[edi+esi+0x28dd] between fnstsw
                // and the test-ah branch, shared by both
                // sides; separate loads in each branch
                // cost +1 byte).
                // B19R5: streamed byte loaded direct in
                // each branch (orig mov al,[m_28dd+edi]
                // after fnstsw, reloaded in the else,
                // ebx=gangI/edi=movzx bx; the bool local
                // setne bl early, took ebx for vw and
                // pushed gangI to edi, +14 bytes).
                // B19R7: branch-local register streamed
                // byte, mirroring the pickup dose that
                // moved +2 -> +1 (orig mov al,[m_28dd+
                // edi] after fnstsw, shared test; direct
                // loads in each branch reload ecx=this).
                float gdist = gang->Method0048F2C0(m_2cfd, m_2d01);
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
                unsigned char gstreamed =
                    m_28dd[(unsigned short)gangI];
                if (gdist <= thr) {
                    if (!gstreamed)
                        Method00483DF0(gangI);
                } else if (gstreamed) {
                    Method00483E70(gangI);
                }
            } else if (m_28dd[(unsigned short)gangI]) {
                Method00483E70(gangI);
            }
          }
        }
    }
}

// ---- 0x00485670 ----
extern char g421_sz004BEF54[];

#pragma pack(push, 1)
struct CUnk00485670 {
    char _pad[0x2d53];
    unsigned short m_2d53;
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
    struct {
        int v;
        unsigned short w;
    } fr;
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
    register unsigned char bb = b;
    {
    register unsigned short aa = a;
    // B19R8: separate id locals per callback (orig
    // edx=m_2d53 reloaded for call 2, edi=movzx bl,
    // ebp=a, bl=b; one shared id took edi callee-
    // saved and widened bb/aa into ebp/ebx, -1).
    // B19R9: id/id2 as unsigned short locals (orig
    // movzx edx,[m_2d53] reloaded per callback, eax=
    // [g] apart; plain int id took eax and merged
    // the global reload into ecx, +1 byte).
    unsigned short id = m_2d53;
    g421_004FC438->m_4->Method0046B480(id, aa, bb);
    // B19R3: p0 local declared after the first call
    // (orig mov eax,[g]; mov ecx,[eax]; test ecx;
    // call with ecx; direct member test+call
    // reloaded ecx from [eax], +2 bytes).
    CSub421A *p0 = g421_004FC438->m_0;
    if (p0) {
        unsigned short id2 = m_2d53;
        p0->Method0046E120(id2, aa, bb);
    }
    }
    // Batch 17 R5: standalone ushort write slot assigned
    // directly (matched 0x486010 shape: xor eax,eax;
    // mov ax,[m_2d53], dword slot store); struct-member w
    // and block-scope id both gave movzx, -2 bytes.
    fr.w = m_2d53;
    bs.Write((char *)&fr.w, 16, 1);
    *(int *)&fr.w = *(int *)&a;
    bs.Write((char *)&fr.w, 16, 1);
    *(char *)&fr.v = (char)bb; // B19R10: byte via v
    bs.Write((char *)&fr.v, 8, 1);
    // B19R9: Send id through a ushort local (orig
    // mov ecx,[g]; xor edx/mov dx,[m_2d53]; push edx;
    // direct member took xor ecx/mov cx, +1 byte).
    {
        unsigned short sid = m_2d53;
        ((CNet421u *)g421_004FC438)
            ->SendC00493A40(g421_sz004BEF54, &bs, sid, 2);
    }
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
    void *Get422(unsigned short id);  // 0x00465300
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
    register int a2v = a2;
    register CDriver422 *drv = &m_driver;
    register CDriver422 *srcv = src;
    m_3022 = 0;
    *drv = *srcv;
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
    SetPos422_00486620(m_driver.m_6,
                       (m_14d = a2v, m_driver.m_a),
                       m_driver.m_e, 0);
    // Batch 18 R9: quat copy through m_driver directly,
    // drv kept for SetPos/copy/m_2d31/file (intermediate
    // form between R7 604 and R8 592, orig 593).
    // Batch 18 R10: quat and trailer through drv,
    // m_2d31 direct (orig lea ecx,[ebx+0x90] quat copy,
    // ax=[ebx+0xbc] trailer, ax=[ebp] m_2d31; the
    // intermediate drv/direct mix was +2 bytes).
    m_2d11 = m_driver.m_12;
    m_2d55 = 1;
    CBlock422 local;
    Convert422(&m_2d11, &local);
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
        float angle = (float)atan2(-local.m_10, local.m_14) *
                      g422_004BB33C;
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
        m_2d21 = angle;
        if (angle <= g422_004B2700)
            m_2d21 += g422_004BB338;
        else if (angle >= g422_004BB338)
            m_2d21 -= g422_004BB338;
    }
    m_2d09 = (float)m_driver.m_22;
    m_2d0d = (float)m_driver.m_23;
    Set422_00484290(m_driver.m_24 & ~0xc0);
    // B19R9: field locals loaded in orig order,
    // stores in orig order (orig ecx=m_26, edx=
    // m_2a, m_2d29 store, cx=m_2, m_2d25 store,
    // ax=[drv] m_0, m_2d33 store, cl=m_24, m_2d31
    // store, eax=movzx m_4, shr cl,6/cmp cl,1,
    // m_2d2d/m_2d35 stores; direct member stores
    // interleaved load/store pairs, +13 total).
    {
        register int f26 = m_driver.m_26;
        register int f2a = m_driver.m_2a;
        m_2d29 = f2a;
        register unsigned short f2 = m_driver.m_2;
        m_2d25 = f26;
        register unsigned short f0 = drv->m_0;
        m_2d33 = f2;
        register unsigned char kb = m_driver.m_24;
        m_2d31 = f0;
        register int f4 = m_driver.m_4;
        unsigned char k = (unsigned char)(kb >> 6);
        m_2d2d = m_driver.m_2e;
        m_2d35 = f4;
        if (k == 1)
            m_2d35 |= 0x10000;
        else if (k == 2)
            m_2d35 |= 0x20000;
        else if (k == 3)
            m_2d35 |= 0x40000;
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
    int zero = 0;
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
        register unsigned short trailer = m_driver.m_3e;
        // B19R9: trailer pool through a net local
        // (orig edx=[g], ecx=[edx+0x14] cmp esi;
        // direct global took ecx=[g]/ecx=[ecx+14]).
        CNet422 *net = g422_004FC438;
        if (trailer != zero && trailer != 0xffff &&
            trailer >= 2000 && trailer < 4000 &&
            net->m_14 != (CVehPool422 *)zero &&
            !net->m_14->Get422(trailer - 2000)) {
            m_driver.m_3e = 0xffff;
            m_driver.m_32 = zero;
            m_driver.m_36 = zero;
            m_driver.m_3a = zero;
        }
    }
    if (m_30b6 == 2 && m_30ba != (void *)zero) {
        // B19R9: volatile t store (orig sub eax,
        // [m_30be]; mov [t],eax before the Helper
        // pushes; plain t sank the sub/store into
        // the push sequence, +13 total).
        int t;
        *(volatile int *)&t =
            g422_004FC438->Method422_004933A0() - m_30be;
        Helper422_0049FE11(&t, 1, 4, m_30ba);
        Helper422_0049FE11(drv, 1, 0x44, m_30ba);
    }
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
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    m_3022 = srcv->m_0;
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
    if (pool && m_3022 < 2000 &&
        (exists = pool->m_2014[m_3022]) != NULL) {
        m_pass = *srcv;
        if (m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[m_3022]) != NULL) {
                SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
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
            register int masked;
            register int b4 = m_pass.m_4;
            register int b5 = m_pass.m_5;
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
            masked = (unsigned char)m_pass.m_3;
            m_2d09 = (float)b4;
            masked &= ~0xc0;
            m_2d0d = (float)b5;
            Set422_00484290(masked);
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
        register unsigned short s8 = m_pass.m_8;
        register unsigned short s6 = m_pass.m_6;
        register unsigned char kb;
        unsigned char k;
        // Batch 18 R10: s8 as an int local (orig ax=[m_8]
        // and dx=[m_6] both live across the m_2d55/m_3021
        // stores; two ushort locals coalesced one load
        // into its store, -3 bytes).
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = m_pass.m_3;
        // Batch 18 R5: tail stores in orig order -- m_2d33
        // from s8 before the k shift, m_2d31 from s6
        // between the k compare and the m_2d35 store
        // (orig mov [m_2d33],ax; movzx eax,[m_a]; shr
        // cl,6; cmp cl,1; mov [m_2d31],dx; mov
        // [m_2d35],eax; both ushort stores up front
        // shrank the tail, 329 vs 332).
        // Batch 18 R6: flags local loaded before the
        // k shift, one shared store at the join (orig
        // movzx eax,[m_a]; shr cl,6; cmp cl,1; m_2d31
        // and m_2d35 stores, or eax in each branch to
        // the shared m_2d35 store; m_2d35 |= reloaded
        // and re-stored the member, -3 bytes).
        m_2d33 = s8;
        // B18R14: register flags (orig movzx eax,[m_a]
        // kept across the k branches to the shared
        // m_2d35 store; plain flags coalesced into
        // its store, -3 bytes).
        register int flags = m_pass.m_a;
        k = (unsigned char)(kb >> 6);
        m_2d31 = s6;
        // Batch 18 R7: second m_2d35 store duplicated
        // in each k branch (orig or eax in each branch
        // to the shared store, k!=3 jumps over it;
        // the unconditional final store was merged
        // ahead of the branches, -3 bytes).
        // Batch 18 R8: goto over the shared second
        // store (orig or eax in each branch to the
        // shared m_2d35 store, k!=3 jumps over it;
        // duplicated branch stores merged ahead of
        // the branches, -3 bytes).
        m_2d35 = flags;
        if (k == 1)
            flags |= 0x10000;
        else if (k == 2)
            flags |= 0x20000;
        else if (k == 3)
            flags |= 0x40000;
        else
            goto tail;
        m_2d35 = flags;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630(3);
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
    m_30a8 += a;
    // B19R5: non-volatile reference alias for the
    // call arg (orig mov eax,[a slot]; push eax bit
    // copy; volatile a direct emitted fld/fstp,
    // +3 bytes of the +5).
    float &ar = (float &)a;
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
    int zero = 0;
    if (m_30cf != (CSub422 *)zero)
        m_30cf->Method422_004884A0(ar);
    if (m_2f95 != (unsigned char)zero && m_2f95 != 9) {
        if (m_2d55 != zero) {
            Method422_004868A0();
            m_2d55 = zero;
        }
        if (m_30a7 != (unsigned char)zero &&
            m_30a8 - g422_004FC414 >= g422_004BEF84) {
            if (m_30a8 >= g422_004BEF80)
                m_30a8 -= g422_004BEF80;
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
            int rem;
            CByte422 y;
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
            register int bits = *(int *)&m_30a8;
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
            register int t = (int)m_30a8;
            *(volatile int *)&g422_004FC414 = bits;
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
            CBit422 bs;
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
            rem = t % 60;
            y.m_0 = (unsigned char)(t / 60);
            bs.Write422((char *)&y, 8, 1);
            y.m_0 = (unsigned char)rem;
            bs.Write422((char *)&y, 8, 1);
            g422_004FC438->Send422(g422_004BEF64, &bs, m_2d53, 2);
        }
    }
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
};

struct CSubA423 {  // g->m_0 pool
    int Method423_0046DD90(int a);
    int Method423_0046F150(int a, int b);
    int Method423_0046E8B0(int a, int b, int c);
    int Method423_0046E9B0(int a, int b, int c);
};

struct CSubB423 {  // g->m_4 pool
    int Method423_0046B110(int a);
    int Method423_0046C640(int a, int b);
    int Method423_0046BC00(int a, int b, int c);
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
    CVec423 &pv = *pos;
    m_82 = a1;
    m_92 = a3;
    m_86.x = pv.x;
    m_86.y = pv.y;
    m_86.z = pv.z;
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
    int zero = 0;
    m_a2 = zero;
    m_0.x = pv.x;
    m_0.y = pv.y;
    m_0.z = pv.z;
    m_100 = (unsigned char)zero;
    m_105 = g423_004FC438->Method423_004933A0();
    memset(m_c, 0, 0x40);
    // Batch 18 R5: m_3c as a whole-vector assignment
    // (orig eax/ecx/edx loads of m_86 all before the
    // three m_3c stores; field-wise copies interleaved
    // load/store pairs, 469 vs 465).
    // Batch 18 R6: m_3c through int locals in x/y/z
    // order (orig eax/ecx/edx loads of m_86 all before
    // the three m_3c stores; the whole-vector
    // assignment took lea/edi addressing, +8 bytes).
    {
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
        register int vx = *(int *)&m_86.x;
        register int vy = *(int *)&m_86.y;
        register int vz = *(int *)&m_86.z;
        *(int *)&m_3c.x = vx;
        *(int *)&m_3c.y = vy;
        *(int *)&m_3c.z = vz;
    }
    // B19R4: m_58 memset declared before m_4c
    // (orig xor edx,edx for m_58 ahead of xor
    // eax,eax for m_4c, ecx=0 then reused for the
    // m_b7/m_ce stores; m_4c-first flipped the xor
    // order at +0xac, +4 bytes).
    // B19R5: m_4c memset before m_58 again (R4
    // m_58-first still emitted xor eax/xor edx and
    // lea ecx,[m_58] first, swapped vs orig xor
    // edx/xor eax, lea ecx,[m_4c], lea eax,[m_58]).
    memset(&m_4c, 0, 12);
    memset(&m_58, 0, 12);
    memset(m_b7, 0, 0x17);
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
    int neg = -1;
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
    m_ca = m_c6 = neg;
    m_ef[2] = (unsigned char)neg;
    memset(m_ce, 0, 0x21);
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
    int ffff = 0xffff;
    m_7a = 1;
    m_7e = zero;
    m_6a = (unsigned short)ffff;
    // B19R9: m_aa store before m_a6 (orig m_a6 imm
    // then m_aa=ebx then ef al stores; m_aa sank
    // past the ef block and pop edi, +4 bytes).
    m_aa = zero;
    m_a6 = 1000.0f;
    // B19R10: ef[2] moved above the m_ce memset
    // (see neg chain above).
    // Batch 17: sixteen individual byte stores like the
    // matched-shape reset 0x489790 (f1,f3,f4,f2,ef,f0,f5..fe);
    // the index loop collapsed to unaligned dword stores.
    // Batch 17 R4: orig store order f1,f3,f4,f2,ef,f0,f5..fe
    // (f1 already stored above, before the m_ce memset).
    m_ef[4] = (unsigned char)neg;
    m_ef[5] = (unsigned char)neg;
    m_ef[3] = (unsigned char)neg;
    m_ef[0] = (unsigned char)neg;
    m_ef[1] = (unsigned char)neg;
    m_ef[6] = (unsigned char)neg;
    m_ef[7] = (unsigned char)neg;
    m_ef[8] = (unsigned char)neg;
    m_ef[9] = (unsigned char)neg;
    m_ef[10] = (unsigned char)neg;
    m_ef[11] = (unsigned char)neg;
    m_ef[12] = (unsigned char)neg;
    m_ef[13] = (unsigned char)neg;
    m_ef[14] = (unsigned char)neg;
    m_ef[15] = (unsigned char)neg;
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
    memset(m_c, 0, 0x40);
    memset(&m_4c, 0, 12);
    memset(&m_58, 0, 12);
    memset(m_b7, 0, 0x17);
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
    int zero;
    // B19R10: register neg, literal compares at
    // the tail (orig or ebx,-1; xor edi,edi, imm0
    // byte zeros, bl ef stores, cmp ecx,edi; R9
    // plain pair flipped to ebx=zero/edi=neg with
    // byte zeros from bl and mov al,0xff, -3 --
    // shortening zero's live range is the lever
    // declaration order never provided).
    register int neg;
    // Batch 18 R9: register vec locals (orig ecx/eax/
    // edx loads of m_86 all before the m_3c/m_0 stores,
    // or ebx,-1 and xor edi,edi after them; plain vec
    // locals interleaved load/store pairs, -3 bytes).
    register int vx = *(int *)&m_86.x;
    register int vy = *(int *)&m_86.y;
    register int vz = *(int *)&m_86.z;
    neg = -1;
    zero = 0;
    // Batch 18: register neg/zero in that order (orig
    // or ebx,-1; xor edi,edi, byte zeros imm0, 0xff
    // stores from bl, cmp ecx,edi; plain locals flipped
    // neg/zero to edi/ebx, -3 bytes).
    // Batch 18 R3: zero declared before neg, neg
    // assigned first (orig or ebx,-1; xor edi,edi, byte
    // zeros imm0, 0xff stores from bl, cmp ecx,edi;
    // neg-first declaration still flipped neg/zero to
    // edi/ebx, byte zeros from bl, -3 bytes).
    // Batch 18 R8: plain zero, register neg only
    // (orig or ebx,-1; xor edi,edi, byte zeros imm0;
    // register zero took ebx and flipped neg to edi,
    // byte zeros from bl, -3 bytes).
    // B18R13: register zero declared after the neg
    // assignment (orig or ebx,-1 then xor edi,edi,
    // byte zeros imm0, cmp ecx,edi; plain zero
    // flipped the pair, -3 bytes).
    m_c6 = neg;
    m_ca = neg;
    // Batch 17 R2: field-wise copy through locals (original
    // loads eax/ecx/edx once, stores m_3c then m_0; struct
    // assignment took lea + edi and flipped neg/zero regs).
    // Batch 17 R3: int locals (orig eax/ecx/edx dword loads,
    // stores to m_3c then m_0; float locals used fld/fstp).
    *(int *)&m_3c.x = vx;
    *(int *)&m_3c.y = vy;
    *(int *)&m_3c.z = vz;
    *(int *)&m_0.x = vx;
    *(int *)&m_0.y = vy;
    *(int *)&m_0.z = vz;
    m_a6 = 1000.0f;
    m_aa = zero;
    m_ae = zero;
    // Batch 18 R4: byte zeros and pool compares through
    // the register zero (orig xor edi,edi with imm0 byte
    // stores -- no dil -- and cmp ecx,edi at both pool
    // checks; literal zeros flipped neg/zero to edi/ebx,
    // byte zeros from bl, -3 bytes).
    // B19R9: literal byte zeros (orig imm0 byte
    // stores -- no dil -- with zero in edi for the
    // dword stores/compares; (uchar)zero stores
    // came from bl in the flipped frame, -3).
    m_b2 = 0;
    m_b3 = 0;
    m_b4 = 0;
    m_ff = 0;
    m_100 = 0;
    m_105 = g423_004FC438->Method423_004933A0();
    m_101 = g423_004FC438->Method423_004933A0();
    // Batch 16: sixteen individual byte stores (f1,f3,f4,f2,
    // ef,f0,f5..fe scheduling), not a pointer loop (which the
    // compiler collapsed to unaligned dword stores).
    // Batch 17 R4: orig store order f1,f3,f4,f2,ef,f0,f5..fe.
    m_ef[2] = (unsigned char)neg;
    m_ef[4] = (unsigned char)neg;
    m_ef[5] = (unsigned char)neg;
    m_ef[3] = (unsigned char)neg;
    m_ef[0] = (unsigned char)neg;
    m_ef[1] = (unsigned char)neg;
    m_ef[6] = (unsigned char)neg;
    m_ef[7] = (unsigned char)neg;
    m_ef[8] = (unsigned char)neg;
    m_ef[9] = (unsigned char)neg;
    m_ef[10] = (unsigned char)neg;
    m_ef[11] = (unsigned char)neg;
    m_ef[12] = (unsigned char)neg;
    m_ef[13] = (unsigned char)neg;
    m_ef[14] = (unsigned char)neg;
    m_ef[15] = (unsigned char)neg;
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
    if (g423_004FC438->m_8 != 0) { // B19R10: literal
        // Batch 17: m_64 direct to ushort param (xor+mov16).
        g423_004FC438->m_8->Method423_00465E40(m_64);
    }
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
    CSubB423 *p4 = g423_004FC438->m_4;
    if (p4 != 0 && g423_004FC438->m_0 != 0) {
        p4->Method423_0046B110(m_64);
        g423_004FC438->m_0->Method423_0046DD90(m_64);
    }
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
    register unsigned char bb2 = a4;
    unsigned char bb3 = a5;
    m_aa = a3;
    m_ae = a2;
    // B19R6: byte member stores before the v/w/bs
    // declarations (orig dl=a4/al=a5 loaded up
    // front, lea ecx,[bs], byte stores, ctor;
    // stores after the declarations scheduled
    // both byte loads after the ctor, -1 byte).
    m_b2 = bb2;
    m_b3 = bb3;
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
    struct {
        int v;
        unsigned short w;
    } fr;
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
    fr.w = m_64;
    bs.Write423((char *)&fr.w, 16, 1);
    *(int *)&fr.w = m_ae; // B19R8: dword slot store
    bs.Write423((char *)&fr.w, 32, 1);
    *(int *)&fr.w = m_aa; // B19R8: dword slot store
    bs.Write423((char *)&fr.w, 32, 1);
    // B19R7: byte writes from the bb2/bb3 register
    // locals, not member reloads (orig dl=a4/al=a5
    // held to the byte stores; m_b2/m_b3 reloads
    // coalesced one load, -1 inert R5/R6).
    // B19R8: byte writes from member reloads (orig
    // mov al,[m_b2]/[m_b3] at each Write; bb2/bb3
    // direct kept both bytes live, -6).
    *(char *)&fr.v = (char)m_b2;
    bs.Write423((char *)&fr.v, 8, 1);
    *(char *)&fr.v = (char)m_b3; // B19R8: member reload
    bs.Write423((char *)&fr.v, 8, 1);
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
    union { int i; unsigned short w; } tov;
    tov.i = to;
    if (tov.w != 0xffff) {
        // Batch 17 R5: plain p4 again (R4 volatile was part
        // of the +4 frame inflation).
        // Batch 18 R3: p4 declared before p0, p0 tested
        // first (orig ecx=p4, push ebx, ebx=p0, test
        // ebx then ecx, edi=movzx bp; p0-first swapped
        // the load/test registers, -1 byte).
        CSubB423 *p4 = g423_004FC438->m_4;
        CSubA423 *p0 = g423_004FC438->m_0;
        if (p0 && p4) {
            p4->Method423_0046C640(m_64, tov.w);
            p0->Method423_0046F150(m_64, tov.w);
        }
    }
    ((CNet423u *)g423_004FC438)
        ->SendB423_00493B20(g423_sz004BF134, &bs, m_64, tov.i, 2);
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
    if ((unsigned short)model < 1000 || (unsigned short)model > 1193)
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
    register unsigned char want =
        *(volatile unsigned char *)&m_82;
    // Batch 18 R9: register bl (orig mov bl,model;
    // add bl,0x18; table load through bl, inc bl at
    // the m_b7 store; plain bl spilled/reloaded
    // around the callback block, +6 bytes).
    register unsigned char bl = (unsigned char)model;
    bl += 0x18;
    unsigned char cl = g423_tab004BF068[bl];
    want += 0x70;
    if (cl != 0xff && cl != (unsigned char)want)
        return 0;
    // Batch 18 R8: register tov loaded here (orig
    // edi=to full-width after the want check, cmp
    // di,0xffff, movzx eax,di at the calls, push edi
    // at both sends; the parameter direct reloaded
    // from its slot, +6 bytes).
    register int tov = to;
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
    if ((unsigned short)tov != 0xffff) {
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
        CSubA423 *p0 = g423_004FC438->m_0;
        CSubB423 *p4 = g423_004FC438->m_4;
        if (!p0 || !p4)
            return 0;
        // B19R10: register modelv (orig ebp=movzx
        // dx pushed at both callbacks; plain
        // modelv rematerialized the movzx, +6).
        register int modelv = (unsigned short)model;
        // B19R7: callbacks take the early modelv
        // local (orig ebp=movzx model in the block,
        // pushed from ebp; per-call (ushort)model
        // casts rematerialized movzx each time and
        // left modelv dead, +8).
        if (!(p0->Method423_0046E8B0((unsigned short)tov, m_64,
                                     modelv) &&
              p4->Method423_0046BC00((unsigned short)tov, m_64,
                                     modelv))) {
            CBit423 bs;
            // Round 4: unsigned short write local (xor ecx,ecx;
            // mov cx,[m_64]), model stored over the full slot.
            unsigned short x = m_64;
            bs.Write423((char *)&x, 16, 1);
            *(int *)&x = model;
            bs.Write423((char *)&x, 16, 1);
            g423_004FC438->Send423_00493C10(g423_sz004BF138, &bs, tov, 2);
            return 0;
        }
    }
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
    unsigned char idx = g423_tab004BEFA0[bl];
    if (idx == 8)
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
    CBit423 bs;
    // B19R5: volatile m_b7 store (orig lea ecx,[bs];
    // inc bl; mov [m_b7+idx],bl; ctor call; plain
    // store sank past the ctor and the id/modelv2
    // loads, +6 bytes).
    m_b7[idx] = ++bl; // B19R8: plain store, see idx above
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
    int x;
    int z;
    // Batch 18 R4: register id/modelv (orig movzx ebx,
    // [m_64] and movzx ebp,[model] after the ctor, kept
    // for the x stores; plain locals swapped the pair).
    // Batch 18 R5: modelv declared before id, id
    // assigned first (orig movzx ebx,[m_64] then
    // movzx ebp,[model] after the ctor; declaring id
    // first swapped the pair at the same size).
    register int id;
    id = m_64;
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
    register int modelv2 = *(unsigned short *)&model;
    x = tov;
    bs.Write423((char *)&x, 16, 1);
    x = 2;
    bs.Write423((char *)&x, 32, 1);
    x = id;
    bs.Write423((char *)&x, 32, 1);
    x = modelv2;
    bs.Write423((char *)&x, 32, 1);
    z = 0;
    bs.Write423((char *)&z, 32, 1);
    ((CNet423u *)g423_004FC438)
        ->SendB423_00493B20(g423_sz004BEF6C, &bs, m_64, tov, 2);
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
    int Wrap(unsigned short id, int v, int a, int b);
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
    void Method0048A4C0(int id, int a, int b);
};
#pragma pack(pop)

// Batch 17 R2: parameter order is (aa, id, bb) -- original
// ebx=aa, ebp=id (cmp bp,0xffff), edi=bb.
// Batch 17 R4: parameter order is (id, a, b) -- orig ebp=
// arg1 (cmp bp,0xffff), ebx=arg2 -> m_c6, edi=arg3 -> m_ca;
// R2 (aa,id,bb) reading was wrong.
void CUnk0048A4C0::Method0048A4C0(int id, int a, int b)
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
    register int idv;
    register int aa;
    register int bb;
    aa = a;
    idv = id;
    bb = b;
    if ((unsigned short)idv != 0xffff) {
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
        CWrap424 *first = g_004FC438_424->m_0;
        // B19R9: plain second on the split-assign
        // frame (orig eax=m_4 stored to its slot,
        // tested in eax, reloaded for call 2;
        // volatile second reloaded the slot for the
        // test, -2 bytes).
        CWrap424 *second = g_004FC438_424->m_4;
        if (!first || !second)
            return;
        if (!first->Wrap((unsigned short)idv, m_64, aa, bb))
            return;
        if (!second->Wrap((unsigned short)idv, m_64, aa, bb))
            return;
    }
    {
        // Batch 17 R3: saved/v declared before bs (orig saved
        // slot below the write slot, movzx ecx,[m_64] after ctor).
        // Batch 17 R4: v declared before saved (orig v slot
        // esp+0x14 above saved esp+0x10).
        // Batch 17 R7: saved/v as one packet struct
        // (orig saved slot below v slot, bs above both;
        // separate int locals put v below saved in both
        // declaration orders).
        struct {
            int saved;
            int v;
        } pkt;
        // Batch 18 R6: m_c6/m_ca stores after the bs
        // declaration (orig lea ecx,[bs]; mov
        // [m_c6],ebx; mov [m_ca],edi; ctor call;
        // stores before the block scheduled the lea
        // after them, -14 bytes).
        CBit424 bs;
        m_c6 = aa;
        m_ca = bb;
        // Batch 18 R11: pkt.saved assigned right after
        // the ctor, third Write through pkt.v (orig
        // movzx ecx,[m_64] stored to the saved slot
        // before the first Write, reloaded into the
        // v slot for the third; late saved written
        // directly was -10 bytes).
        pkt.saved = m_64;
        pkt.v = idv;
        bs.Write((char *)&pkt.v, 0x10, 1);
        pkt.v = 3;
        bs.Write((char *)&pkt.v, 0x20, 1);
        // Batch 18 R8: pkt.saved assigned just before
        // its Write (orig movzx ecx,[m_64] and the
        // saved-slot store interleaved in the third
        // Write setup; assigning before the first
        // Write shrank the packet block, -10 bytes).
        pkt.v = pkt.saved;
        bs.Write((char *)&pkt.v, 0x20, 1);
        pkt.v = aa;
        bs.Write((char *)&pkt.v, 0x20, 1);
        pkt.v = bb;
        bs.Write((char *)&pkt.v, 0x20, 1);
        // Batch 17 R8: id pushed full-width (orig push
        // ebp, the id register).
        g_004FC438_424->Wrap424(0x4bef6c, &bs, m_64, idv, 2);
    }
}

// ---- LZMA encoder object (0x0048aad0) ----
struct CUnk0048AAD0 {
    char _raw[0x464];
};

#define EI424(p, o) (*(int *)((char *)(p) + (o)))
#define EU424(p, o) (*(unsigned int *)((char *)(p) + (o)))
#define EB424(p, o) (*(unsigned char *)((char *)(p) + (o)))

// 0x0048aa90: cdecl (enc, alloc); 0x0048a7e0: orig eax=enc,
// ecx=size, ebx=alloc; 0x0048aa70: orig eax=alloc, esi=enc
// (frees enc->m_24 through alloc, then zeroes it);
// 0x0048aab0: orig eax=alloc, ecx=size, edx=alloc (static).
// Dummy bodies below mirror the real callees' parameter use
// so the static register convention steers alloc to ebx and
// enc to esi where the original has them.
void Helper0048AA90_424(CUnk0048AAD0 *p, CAlloc424 *alloc);
static int Helper0048A7E0_424(CUnk0048AAD0 *p, unsigned int size,
                              CAlloc424 *alloc);
static void Helper0048AA70_424(CAlloc424 *alloc, CUnk0048AAD0 *p);
static void Helper0048A7C0_424(CAlloc424 *alloc);
static void *Helper0048AAB0_424(CAlloc424 *alloc, unsigned int size,
                                CAlloc424 *alloc2);

// LzmaEnc_Alloc-like: dictSize, then three size params, alloc.
// B19R10: volatile dictSize parameter (orig
// push edi=dictSize first, cmp edi; every
// dict/a4v local permutation R1-R9 inert at +7
// with dict in ebp -- top-level volatile scalar
// is unmangled, row unchanged).
int Func0048AAD0(CUnk0048AAD0 *p, volatile unsigned int dictSize,
                 unsigned int a3, unsigned int a4, unsigned int a5,
                 CAlloc424 *alloc)
{
    // Round 2: dictSize parameter used directly (edi from
    // entry); default shift computed first, then overridden.
    // Batch 17 R2: local order reversed (original edi=
    // dictSize, ebp=a4); shared fail block via goto.
    // Batch 17 R4: local order historySize,size,numProbs,
    // total with an a4 copy (orig edi=dictSize, ebp=a4 kept
    // for m_20; R2 reversed order gave ebp=dictSize, edi=a4
    // and a stack reload of a4, +7 bytes).
    // Batch 17 R5: dictSize copied to a first-declared
    // local, a4 used directly (orig edi=dictSize, ebp=a4;
    // R4 a4v copy gave ebp=dictSize, edi=a4 and a stack
    // reload of a4 for m_20).
    // Batch 17 R6: R2 form restored (reversed local order,
    // dictSize parameter direct; R3-R5 dict local / forward
    // order inflated 373 -> 381) with historySize computed
    // early in the block as the twist.
    // Batch 17 R7: numHashBytes declared at function top
    // (orig edi=dictSize, ebp=a4 kept for m_20, esi=p,
    // ebx=alloc; block-scope numHashBytes gave ebp=
    // dictSize, edi=a4 and a stack reload of a4).
    // Batch 17 R9: dictSize copied to a plain local
    // declared first (orig edi=dictSize, ebp=a4 kept for
    // the m_20 store, esi=p, ebx=alloc; R8 register local
    // declared last still took ebp with a4 loaded late
    // into edi, an extra add and a stack reload, +7).
    // Batch 18 R5: register dict/a4v (orig edi=dictSize
    // from entry, ebp=a4 kept across the helper call
    // for the m_20 store, esi=p, ebx=alloc; plain dict
    // local plus parameter a4 reloads, 381 vs 374).
    // B19R1: plain dict, register a4v only (orig
    // push edi=dictSize first, ebp=a4, esi=p,
    // ebx=alloc; register dict took ebp ahead of
    // a4v, +7 bytes).
    // B19R2: register dict, plain a4v (orig push
    // edi=dictSize first, ebp=a4; plain dict +
    // register a4v pushed ebp first, +7 bytes).
    // B19R3: dict alone live at entry, a4v/size/
    // numHashBytes/historySize/numProbs declared
    // below the early return (orig push edi first,
    // early return pops only edi, ebx/ebp/esi
    // shrink-wrapped after the size calc; a4v and
    // the register set declared at the top pushed
    // ebp first, +7 bytes).
    // B19R5: register a4v declared (unassigned) with
    // dict at the top, assigned after the size calc
    // (orig push edi=dictSize only at entry, ebp=a4
    // shrink-wrapped after the early return, esi=p,
    // ebx=alloc/history; dict alone took ebp and
    // a4v fell to edi late, +7 bytes).
    // B19R6: a4v declared before dict (orig push
    // edi=dictSize first, ebp=a4 shrink-wrapped
    // after the early return, esi=p, ebx=alloc/
    // history; dict-first took ebp, a4v fell to
    // edi late with a stack reload, +7 bytes).
    // B19R7: dict declared first, assigned as its
    // own statement, a4v second unassigned (orig
    // push edi=dictSize first, ebp=a4 shrink-
    // wrapped after the early return; a4v-first
    // declaration pushed ebp first at +0, +7 inert
    // every round).
    // B19R8: a4v assigned before dict (orig push
    // edi=dictSize, ebp=a4 shrink-wrapped after
    // the early return, esi=p, ebx=alloc/history;
    // dict-first assignment took ebp, a4v fell to
    // edi late, +7 inert every round).
    // B19R9: register pv alias declared first,
    // member accesses through pv (orig edi=dict,
    // ebp=a4, esi=p, ebx=alloc/history; every
    // dict/a4v declaration/assignment permutation
    // R1-R8 inert at +7 with dict in ebp and a4
    // reloaded from its slot -- seating p in the
    // allocator order first is the new lever).
    register CUnk0048AAD0 *pv = p;
    register unsigned int a4v;
    register unsigned int dict;
    a4v = a4;
    dict = dictSize;
    // Batch 18 R6: alloc copy used only for the
    // register-arg helper (orig ebx=alloc loaded
    // from its parameter slot for 0x48a7e0, then ebx
    // reused for historySize and alloc reloaded from
    // the slot at the free/fail branches; the direct
    // parameter stayed live in ebx, +7 bytes).
    // B18R12: no allocv copy, alloc parameter direct.
    // Batch 18 R9: register numHashBytes (orig loaded
    // once after the helper and compared at 2/3/4/5
    // from a register; plain numHashBytes took a
    // frame slot with reloads, +7 bytes).
    // Batch 18 R10: size/numProbs declared before
    // numHashBytes/historySize (orig edi=dictSize,
    // ebp=a4, esi=p, ebx=alloc then historySize,
    // edx=numHashBytes; the previous declaration
    // order spilled a frame slot, +7 bytes).
    // Batch 18 R11: register size/numProbs (orig
    // eax=size then eax=numProbs, no frame slots;
    // plain locals spilled, +7 bytes).
    if (dict > 0xe0000000) {
        Helper0048AA90_424(p, alloc);
        return 0;
    }
    // Batch 18 R2: reversed ternary size (orig eax=
    // dict>>1 default, cmp 0xc0000000/jc, dict>>3, else
    // cmp 0x80000000/jc, dict>>2; forward ternary
    // compared 0xc0000000 first with an extra jump).
    // Batch 18 R3: if/else chain in orig order (orig
    // eax=dict>>1, cmp 0xc0000000/jc to the 0x80000000
    // test, dict>>3, else dict>>2; the ternary still
    // tested 0x80000000 first, +1 byte).
    // B19R4: plain size, register dict kept (orig
    // push edi=dictSize first, ebp=a4 shrink-wrapped
    // after the early return; register size took
    // ebp and pushed it ahead of edi, +7 bytes).
    unsigned int size = dict >> 1;
    if (dict >= 0xc0000000)
        size = dict >> 3;
    else if (dict >= 0x80000000)
        size = dict >> 2;
    EU424(pv, 0x40) = dict + a3 + 1;
    EU424(pv, 0x44) = a5 + a4v;
    // Batch 17 R9: m_20 store before the helper call
    // (orig ebp=a4 loaded with the pool sums and kept
    // across the call for the m_20 store after it; a4
    // first used after the call was reloaded from its
    // parameter slot).
    if (!Helper0048A7E0_424(p, ((a3 + a4v + a5) >> 1) + size + 0x80000,
                            alloc))
        goto fail;
    {
        // Batch 18 R4: m_20 store after the helper, in
        // orig order numHashBytes/historySize/m_20/m_54
        // (ebp=a4 kept across the call either way; the
        // pre-call store forced an extra reload, +3).
        register unsigned int numHashBytes = EU424(pv, 0x48);
        // Batch 17 R3: historySize computed early (orig lea
        // ebx,[dictSize+1] before the m_20/m_54 stores).
        register unsigned int historySize = dict + 1;
        EU424(pv, 0x20) = a4v;
        EU424(pv, 0x54) = 0;
        unsigned int numProbs;
        if (numHashBytes == 2) {
            numProbs = 0xffff;
        } else {
            unsigned int v = dict - 1;
            v |= v >> 1;
            v |= v >> 2;
            v |= v >> 4;
            v |= (v | 0x1fffe00) >> 8;
            v >>= 1;
            if (v > 0x1000000) {
                if (numHashBytes == 3)
                    v = 0xffffff;
                else
                    v >>= 1;
            }
            numProbs = v;
        }
        EU424(pv, 0x2c) = numProbs;
        numProbs++;
        // Round 2: sequential independent adds (original
        // add [p+0x54] forms, no folded constants).
        if (numHashBytes > 2)
            EU424(pv, 0x54) = 0x400; // Batch 17: mov imm, not add
        if (numHashBytes > 3)
            EU424(pv, 0x54) += 0x10000;
        if (numHashBytes > 4)
            EU424(pv, 0x54) += 0x100000;
        // Batch 18 R7: total reuses dict (orig edi=
        // dictSize, then edi=total at the m_460
        // compare/store; a separate total local
        // spilled a frame slot, +7 bytes).
        EU424(pv, 0x50) = dict;
        dict = numProbs + EU424(pv, 0x54);
        EU424(pv, 0x58) = dict;
        EU424(pv, 0x18) = historySize;
        if (EB424(pv, 0x1d))
            historySize += historySize;
        dict += historySize;
        if (EU424(pv, 0x24) == 0 || EU424(pv, 0x460) != dict) {
            void *buf;
            Helper0048AA70_424(alloc, p);
            EU424(pv, 0x460) = dict;
            buf = Helper0048AAB0_424(alloc, dict, alloc);
            EU424(pv, 0x24) = (unsigned int)(unsigned long)buf;
            if (!buf)
                goto fail;
        }
        EU424(pv, 0x28) = EU424(pv, 0x24) + EU424(pv, 0x58) * 4;
    }
    return 1;
fail:
    Helper0048AA90_424(p, alloc);
    return 0;
}

// ---- match finder (LzFind.c shapes) ----
struct CMf424 {
    unsigned char *m_0;        // cur
    unsigned int m_4;          // pos
    unsigned int m_8;          // posLimit
    unsigned int m_c;
    unsigned int m_10;         // lenLimit
    unsigned int m_14;         // cyclicBufferPos
    unsigned int m_18;         // cyclicBufferSize
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int *m_24;        // hash
    unsigned int *m_28;        // son
    unsigned int m_2c;         // hashMask
    unsigned int m_30;         // cutValue
    char _pad[0x60 - 0x34];
    unsigned int m_60[256];    // crc table
};

// 0x0048b160 / 0x0048ad70: orig eax=p only (static decl).
// 0x48b160 is the outlined advance (m_14/m_0/m_4++, posLimit
// check); the Bt getters inline the same body, so it is an
// inline helper here plus a noinline dummy for the call site.
static void Helper0048B160_424(CMf424 *p);
static void Helper0048AD70_424(CMf424 *p);
static void Helper0048AC50_424(CMf424 *p);
static void Helper0048AD40_424(CMf424 *p);
static void Helper0048A970_424(CMf424 *p);
inline void Advance424(CMf424 *p)
{
    p->m_14++;
    p->m_0++;
    p->m_4++;
    if (p->m_4 == p->m_8)
        Helper0048AD70_424(p);
}
// 0x0048adc0 GetMatchesSpec2-like, 9 stack args, cdecl.
unsigned int *Helper0048ADC0_424(unsigned int lenLimit,
                                 unsigned int matchPos, unsigned int pos,
                                 unsigned char *cur, unsigned int *son,
                                 unsigned int cyclicBufferPos,
                                 unsigned int cyclicBufferSize,
                                 unsigned int cutValue,
                                 unsigned int *distances);

// ---- 0x0048aeb0 GetMatchesSpec1-like ----
// Batch 18: volatile parameters (orig every parameter
// homed to its slot: lenLimit/cur/son/cyclic reloads in
// the loop, dec/store cutValue, distances and
// matchMinLen stored back to their slots, *ptr stores
// the old matchPos; plain params kept values in
// registers, -46 bytes).
// Batch 18 R3: volatile only on the mutated parameters
// (matchPos/cutValue/distances/matchMinLen stored back
// to their slots; lenLimit/pos/cur/son/cyclic reload
// from their slots under register pressure and the
// len loop unrolls two iterations -- volatile on the
// read-only parameters over-pinned it, -28 bytes).
// Symbol: ?Func0048AEB0@@YAPAIIIPBEPAIIIIRAII@Z
// Batch 18 R4: volatile lenLimit only, on top of the
// mutated parameters (orig mov edi,[lenLimit] reload
// at each unrolled len step; plain lenLimit stayed in
// a register across the loop, -13 bytes).
// Batch 18 R6: volatile pos as well (orig mov
// edx,[pos] reloaded at each loop tail to recompute
// delta; plain pos stayed in a register, -14 bytes).
// Batch 18 R7: volatile cyclicBufferSize as well
// (orig mov eax,[cyclicBufferSize] at each loop
// head for the delta test and the sbb/and mask;
// plain size stayed in a register, -14 bytes).
__declspec(noinline) unsigned int *Func0048AEB0(
    volatile unsigned int lenLimit, volatile unsigned int matchPos,
    volatile unsigned int pos, const unsigned char *cur,
    // B18R13: volatile son pointer parameter (orig
    // son reloaded from its slot for the pair lea;
    // plain son stayed in a register, -12 bytes).
    // B19R8: plain son, volatile distances below
    // (halve the other way; orig distances stored
    // back at exits, son reloaded for pair lea).
    unsigned int *son, volatile unsigned int cyclicBufferPos,
    volatile unsigned int cyclicBufferSize,
    volatile unsigned int cutValue,
    // B19R1: volatile distances pointer with
    // volatile son (orig distances stored back to
    // its slot at the exit paths and reloaded per
    // pair; plain distances stayed in a register
    // on top of the son/len-order doses, -12).
    // B19R7: plain distances, halving the volatile
    // pointer dose (volatile son kept; both
    // volatile overshot +2 inert R4-R6, orig
    // distances stored back once at the exits).
    unsigned int *volatile distances,
    volatile unsigned int matchMinLen)
{
    // Batch 17 R7: distances parameter used directly as
    // unsigned int* (recorded mangling ...PAIIII0I, the 0
    // backref is son's PAI; orig stores distances and
    // matchMinLen back to their parameter slots, ptr0 in
    // esi plus slot, delta in edx -- the const-uchar
    // parameter plus local copy took ebx/ecx instead).
    // Batch 18 R10: delta declared first (orig
    // edx=pos-matchPos before the cutValue test,
    // ptr0/ptr1/len0/len1 in the four frame slots;
    // delta declared last rotated the slots, +2).
    // Batch 18 R11: delta assigned first, before the
    // ptr/len initialization (orig edx=pos-matchPos
    // ahead of the ptr1/len slot stores; delta-last
    // assignment was -12 bytes). sizeRef kept.
    // B18R12: delta declared first, assigned after the
    // ptr/len initialization (R11 delta-first -12).
    // B19R4: register delta (orig frame sub 0x10
    // for ptr0/ptr1/len0/len1 only, delta in edx;
    // plain delta took a fifth frame slot, sub
    // 0x14, +2 bytes).
    // B19R5: plain delta (orig delta in edx, ptr0
    // esi/ptr1 slot, frame sub 0x10; register delta
    // took esi and rotated ptr/len homes, +2).
    // B19R6: register ptr0 first, ptr1/len0/len1
    // in orig slot order, plain delta last (orig
    // esi=ptr0 slot esp+0x10, ptr1 esp+0x14, len0
    // esp+0x18, len1 esp+0x1c, edx=delta, ebp=
    // matchPos; delta-first rotated ptr/len homes
    // and put delta in esi, +2 bytes).
    register unsigned int *ptr0 = son + (cyclicBufferPos << 1);
    unsigned int *ptr1 = ptr0 + 1;
    // B19R10: register len0/len1, plain delta
    // below (orig edx=delta, esi=ptr0, ebp=
    // matchPos, ecx/ebx lens, frame sub 0x10;
    // R9 register delta+ptr0 rotated the entry
    // loads at +0x6, +2 bytes -- pinning the
    // lens instead is the untried combination).
    register unsigned int len0 = 0;
    register unsigned int len1 = 0;
    // B19R9: register delta with register ptr0
    // (orig edx=delta, esi=ptr0, ebp=matchPos,
    // frame sub 0x10; R6 plain delta took esi and
    // rotated ptr/len homes, +2; register delta
    // alone in R4 rotated them the other way --
    // both pinned is the untried combination).
    unsigned int delta;
    // B18R14: len1 declared before len0 (orig ptr0/
    // ptr1/len0/len1 in the four frame slots in that
    // order; len0-first declaration rotated the len
    // slots). Volatile son kept.
    delta = pos - matchPos;
    // Batch 18 R5: reference aliases for the read-only
    // parameters the loop reloads (orig mov edi,
    // [cyclicBufferPos] at the loop head, cur reloaded
    // for every len step and the pb/cur compare; plain
    // parameters stayed in registers, 360 vs 373).
    // Batch 18 R8: volatile cyclicBufferPos parameter
    // instead of the reference alias (orig mov edi,
    // [cyclicBufferPos] reload at each loop head;
    // the alias kept the same size, wrong bytes).
    // B19R3: cur/cyclicBufferSize parameters direct,
    // no curRef/sizeRef aliases (orig frame sub
    // 0x10, parameters reloaded from their slots;
    // the aliases took frame slots, sub 0x14, +2
    // bytes, as fixed in 0x48b030 R1/R2).
    // Batch 17 R9: do-while(cutValue) with the decrement
    // at the loop head and one shared zeroing exit (orig
    // entry test, loop head reloads cyclicBufferPos,
    // dec cutValue in its parameter slot, delta/size
    // test to the shared exit, end test on cutValue;
    // the entry-plus-end-test for-loop rotated, kept
    // cutValue in a register, -33 bytes).
    if (cutValue != 0) {
      do {
        unsigned int cyclicPos;
        unsigned int *pair;
        const unsigned char *pb;
        unsigned int len;
        cutValue--;
        if (delta >= cyclicBufferSize)
            break;
        // Batch 17 R5: faithful LzFind form -- unsigned
        // cyclicPos, wrap test against cyclicBufferSize
        // (orig cmp cyclicBufferPos,delta; sbb/and size;
        // sub delta; add cyclicBufferPos, branchless; the
        // signed cyclicPos<0 form emitted a jns branch).
        // Batch 17 R6: explicit mask form (orig cmp
        // cyclicBufferPos,delta; sbb/and cyclicBufferSize;
        // sub delta; add cyclicBufferPos, branchless; the
        // if-form emitted a jb/add branch).
        cyclicPos = cyclicBufferPos - delta +
                    (cyclicBufferPos < delta ? cyclicBufferSize : 0);
        pair = son + (cyclicPos << 1);
        pb = cur - delta;
        len = len0 < len1 ? len0 : len1;
        if (cur[len] == pb[len]) {
            // Batch 17 R3: pb[len] index form (orig unrolls two
            // iterations, then pointer loop with neg-delta).
            while (++len != lenLimit && cur[len] == pb[len])
                ;
            if (matchMinLen < len) {
                *distances++ = len;
                *distances++ = delta - 1;
                if (len == lenLimit) {
                    *ptr0 = pair[0];
                    *ptr1 = pair[1];
                    return distances;
                }
                matchMinLen = len;
            }
        }
        if (pb[len] < cur[len]) {
            *ptr1 = matchPos;
            ptr1 = pair + 1;
            matchPos = pair[1];
            len1 = len;
        } else {
            *ptr0 = matchPos;
            ptr0 = pair;
            matchPos = pair[0];
            len0 = len;
        }
        delta = pos - matchPos;
      } while (cutValue != 0);
    }
    *ptr0 = 0;
    *ptr1 = 0;
    return distances;
}

// ---- 0x0048b030 SkipMatchesSpec-like ----
// Batch 18: volatile parameters (orig dec cutValue
// parameter slot at the loop head, parameter reloads
// throughout, *ptr stores the old matchPos; plain
// params kept values in registers, -17 bytes).
// Batch 18 R3: volatile only on the mutated parameters
// (matchPos/cutValue; orig dec cutValue parameter
// slot at the loop head, ebp=matchPos stored back,
// lenLimit/pos/cur/son/cyclic reload from their slots
// under register pressure, len loop unrolled once --
// volatile on the read-only parameters over-pinned
// it, -33 bytes).
// Symbol: ?Func0048B030@@YAXIIIPBEPAIIII@Z
// Batch 18 R4: volatile lenLimit only, on top of the
// mutated parameters (orig mov esi/ebx,[lenLimit]
// reloads in the unrolled len loop and cmp eax,
// [lenLimit] at the exit; plain lenLimit stayed in a
// register, -3 bytes).
// Batch 18 R7: plain lenLimit again now the ptr/len
// declaration order is settled (orig lenLimit
// reloads under register pressure in the len loop;
// volatile lenLimit over-pinned it, +3 bytes).
// Batch 18 R9: volatile pos as well (orig mov
// edx,[pos] reloaded at each loop tail to recompute
// delta, as in 0x48aeb0; plain pos stayed in a
// register, -3 bytes).
// B19R3: volatile lenLimit again, now the aliases
// are gone (orig lenLimit reloaded from its slot in
// the unrolled len loop and at the exit; plain
// lenLimit stayed in a register, -3 bytes; the R4
// volatile dose was +3 in the aliased frame).
// B19R5: plain lenLimit with register delta (orig
// frame sub 0xc, ptr0 over matchPos slot, delta
// eax, dec cutValue slot; volatile lenLimit on
// top of register delta inflated frame sub 0x10
// and ptr0 took ebp, +3 bytes).
__declspec(noinline) void Func0048B030(
    // B19R9: plain lenLimit again, register delta
    // below (orig frame sub 0xc, eax=delta, ebp=
    // matchPos, dec cutValue slot; R8 volatile
    // lenLimit + plain delta + register lens kept
    // frame sub 0x10, +3; scalar volatile is
    // unmangled so the units row is unchanged).
    // B19R10: volatile lenLimit again on the
    // register-delta/register-lens frame (orig
    // frame sub 0xc, lenLimit reloaded in the
    // unrolled len loop; R9 plain lenLimit is
    // -3 at 298 -- the R5 volatile dose added
    // exactly +3 in the older frame).
    volatile unsigned int lenLimit,
    volatile unsigned int matchPos,
    // B18R13: plain pos (orig edx=[pos] reload at the
    // loop tail under register pressure; volatile
    // pos over-pinned it, +5 bytes).
    unsigned int pos, const unsigned char *cur,
    unsigned int *son, unsigned int cyclicBufferPos,
    unsigned int cyclicBufferSize,
    volatile unsigned int cutValue)
{
    // Batch 18 R5: ptr1 declared before ptr0 (orig
    // ptr1 in the frame slot below len0/len1, ptr0
    // stored over the matchPos parameter slot; ptr0-
    // first declaration swapped the slots, 304 vs 301).
    // Batch 18 R6: len0/len1 declared between ptr1
    // and ptr0 (orig ptr1 slot below len0/len1, ptr0
    // stored over the matchPos parameter slot; ptr0
    // declared before the lens swapped the frame
    // slots, +3 bytes).
    // B19R6: plain delta declared first, then
    // ptr1/len0/len1/ptr0 (orig frame sub 0xc,
    // ptr1 esp+0xc, len0 esp+0x14, len1 esp+0x18,
    // ptr0 over the matchPos slot, eax=delta,
    // ebp=matchPos; register delta took ebp and
    // inflated the frame to sub 0x10, -3 bytes).
    // B19R9: register delta (see lenLimit above).
    register unsigned int delta;
    unsigned int *ptr1;
    // B19R8: register len0/len1 (orig frame sub
    // 0xc ptr1/len slots only, xor esi/ebx lens,
    // eax=delta, ebp=matchPos; plain lens plus
    // plain delta inflated frame to sub 0x10, +3).
    register unsigned int len0 = 0;
    register unsigned int len1 = 0;
    unsigned int *ptr0 = son + (cyclicBufferPos << 1);
    ptr1 = ptr0 + 1;
    // Batch 17 R9: R8 matchPos local reverted (316 vs
    // orig 301, R7 was 291); do-while(cutValue) with
    // the decrement at the loop head and one shared
    // zeroing exit, matchPos parameter mutated directly
    // (orig frame sub 0xc, dec cutValue parameter slot
    // at the loop head, ebp=matchPos, ptr0/ptr1/len0/
    // len1 in slots, end test on cutValue).
    // B19R4: register delta (orig frame sub 0xc
    // for ptr1/len0/len1, ptr0 over the matchPos
    // slot, delta in a register; plain delta took
    // a fourth frame slot, sub 0x10, +3 bytes).
    delta = pos - matchPos;
    // Batch 18 R8: reference aliases for the read-only
    // parameters the loop reloads, as in 0x48aeb0
    // (orig ecx=cyclicBufferPos reloaded at the loop
    // tail, cur reloaded for the len steps and the
    // pb/cur compare; plain parameters stayed in
    // registers, -3 bytes).
    // B18R14: cyclicBufferPos parameter used directly,
    // no cyclicRef alias (orig ecx=cyclicBufferPos
    // reloaded at the loop tail under register
    // pressure; the alias kept a second copy live,
    // +5 bytes).
    // B19R1: cur parameter direct, no cur alias
    // (orig frame sub 0xc, cur reloaded from its
    // parameter slot; the alias took a frame slot,
    // sub 0x10, +1 byte).
    // Batch 18 R10: cyclicBufferSize reference alias
    // (orig mov edi,[cyclicBufferSize] at the loop
    // head for the delta test and sbb/and mask;
    // plain size stayed in a register, -3 bytes).
    // Batch 18 R11: volatile sizeRef, delta test
    // through it as in 0x48aeb0 (orig mov edi,
    // [cyclicBufferSize] at each loop head; plain
    // reference plus direct test was -4 bytes).
    // B19R2: cyclicBufferSize parameter direct, no
    // sizeRef alias (orig frame sub 0xc, size
    // reloaded from its parameter slot at the loop
    // head; the volatile alias took a frame slot,
    // sub 0x10, +1 byte).
    if (cutValue != 0) {
      do {
        unsigned int cyclicPos;
        unsigned int *pair;
        const unsigned char *pb;
        unsigned int len;
        cutValue--;
        if (delta >= cyclicBufferSize)
            break;
        // Batch 17 R5: faithful LzFind form -- unsigned
        // cyclicPos, wrap test against cyclicBufferSize
        // (orig cmp cyclicBufferPos,delta; sbb/and size;
        // sub delta; add cyclicBufferPos, branchless; the
        // signed cyclicPos<0 form emitted a jns branch).
        // Batch 17 R6: explicit mask form (orig cmp
        // cyclicBufferPos,delta; sbb/and cyclicBufferSize;
        // sub delta; add cyclicBufferPos, branchless; the
        // if-form emitted a jb/add branch).
        cyclicPos = cyclicBufferPos - delta +
                    (cyclicBufferPos < delta ? cyclicBufferSize : 0);
        pair = son + (cyclicPos << 1);
        pb = cur - delta;
        len = len0 < len1 ? len0 : len1;
        if (cur[len] == pb[len]) {
            // Batch 17 R3: pb[len] index form (orig unrolls two
            // iterations, then pointer loop with neg-delta).
            while (++len != lenLimit && cur[len] == pb[len])
                ;
            if (len == lenLimit) {
                *ptr0 = pair[0];
                *ptr1 = pair[1];
                return;
            }
        }
        if (pb[len] < cur[len]) {
            *ptr1 = matchPos;
            ptr1 = pair + 1;
            matchPos = pair[1];
            len1 = len;
        } else {
            *ptr0 = matchPos;
            ptr0 = pair;
            matchPos = pair[0];
            len0 = len;
        }
        delta = pos - matchPos;
      } while (cutValue != 0);
    }
    *ptr0 = 0;
    *ptr1 = 0;
}

// ---- 0x0048b210 Bt2_GetMatches-like ----
unsigned int Func0048B210(CMf424 *p, unsigned int *distances)
{
    unsigned int lenLimit = p->m_10;
    unsigned char *cur;
    // Batch 18 R2: plain hashValue, volatile spill
    // store after the mask below (orig ebp=hashValue
    // stored once to its slot, reloaded once for the
    // hash store; volatile hashValue reloaded on
    // every use).
    unsigned int hashValue;
    unsigned int hash2Value;
    // Batch 17 R9: matchPos volatile (orig hashValue
    // spilled to its slot, matchPos in ebp then stored
    // to its slot and reloaded for both calls, neg-delta
    // reusing the hash slot; plain matchPos kept both
    // values in registers, -18 bytes).
    volatile unsigned int matchPos;
    unsigned int delta2;
    unsigned int pos;
    unsigned int count;
    unsigned int len;
    if (lenLimit < 3) {
        Helper0048B160_424(p);
        return 0;
    }
    cur = p->m_0;
    // Batch 18 R3: dist copy local (orig ebx=distances
    // loaded after the hash/delta loads and kept for
    // both stores and the lea at the GetMatches call;
    // the parameter direct reloaded it, -2 bytes).
    // B18R13: register dist (orig ebx=distances kept
    // for both stores and the lea at the GetMatches
    // call; plain dist spilled/reloaded, -2 bytes).
    register unsigned int *dist;
    // Batch 17 R7: hashMask local loaded after cur, pos
    // after the hash (orig ebx=m_2c before the crc load,
    // then ebx=pos, ecx=p->m_24, hashValue through ebp
    // slot, delta2 in edx; pos before the hash gave
    // ebp=pos, ebx=hash, delta2 in ecx).
    {
        // B19R6: register mask (orig ebx=m_2c before
        // the crc load, edi=hash2, ebp=hashValue
        // spilled, ebx=pos late, edx=delta2; plain
        // mask folded to and edx,[esi+0x2c] with
        // pos in ebx early, -4 bytes).
        // B19R8: plain mask on the both-spills frame
        // (orig frame sub 8, ebx=m_2c then ebx=pos,
        // edi=hash2, ebp=hashValue spilled, edx=
        // delta2; register mask inflated frame to
        // sub 0xc and rotated hash homes, -4).
        unsigned int mask = p->m_2c;
        hashValue = p->m_60[cur[0]] ^ cur[1];
        hash2Value = hashValue & 0x3ff;
        // B19R7: hash2Value spill restored on top of
        // the register mask + hashValue spill (orig
        // edi=hash2 through its slot, reloaded for
        // the delta load/hash store; no hash2 spill
        // left -4 inert R5/R6).
        // B19R10: no hash2Value spill (orig frame
        // sub 8, edi=hash2, ebp=hashValue spilled;
        // R7 spill restored inflated frame to
        // sub 0xc and rotated hash homes, -4).
        // B19R2: hash2Value spill right after its
        // computation, before the cur[2] xor (orig
        // hash2 through its slot, reloaded for the
        // delta load and hash store; no spill and
        // late spill both -2 bytes).
        // B19R5: no hash2Value spill, hashValue spill
        // restored below (orig ebx=mask early, edi=
        // hash2, ebp=hashValue spilled to its slot,
        // ebx=pos late, matchPos slot; hash2 spill +
        // no hashValue spill rotated the set, -8).
        // B19R1: no hash2Value spill with register
        // dist (orig edi=hash2 held through the delta
        // load and hash store, no slot traffic; the
        // spill on top of register dist was -2).
        // Batch 18 R9: hash2Value volatile spill store
        // (orig hash2 through its slot, reloaded for
        // the delta load and hash store; plain hash2
        // stayed in a register, -2 bytes).
        // B18R12: no hash2Value spill, hashValue spill kept.
        hashValue ^= (unsigned int)cur[2] << 8;
        hashValue &= mask;
        // B19R9: hashValue spill restored, plain
        // mask kept (orig ebx=m_2c then ebx=pos,
        // edi=hash2, ebp=hashValue spilled to its
        // slot, edx=delta2; R8 hash2-spill-only on
        // the plain-mask frame rotated pos/hash
        // homes early, -8; both spills + register
        // mask in R7 was -4, both + plain untried).
        *(volatile unsigned int *)&hashValue = hashValue;
        // B19R8: no hashValue spill (twin shape).
        // B19R4: no hashValue spill, hash2Value
        // spill kept (orig hashValue through ebp
        // slot once; both spills on top of the
        // spelled-out advance tails left -4 bytes,
        // halving the spill dose).
    }
    pos = p->m_4;
    // Batch 17 R5: R4 no-pos/index-loop/plain-Advance
    // collapsed the function by 49 bytes (333 vs orig
    // 396); pos local restored, distances written via
    // count (faithful LzFind Bt2 shape) as the twist.
    // Batch 17 R8: hash pointer local (orig ecx=p->m_24
    // kept across the matchPos/delta2 loads and both
    // stores, ebx=pos, delta2 in edx; direct p->m_24
    // indexing took ebx for the hash, edx for pos and
    // reloaded the hash pointer, -15 bytes).
    {
        unsigned int *hash = p->m_24;
        matchPos = hash[0x400 + hashValue];
        delta2 = pos - hash[hash2Value];
        // Batch 18 R11: no delta2 volatile spill store
        // (orig delta2 in edx for the compare and the
        // dec/store pair; R10 spill overshot, +9).
        hash[hash2Value] = pos;
        hash[0x400 + hashValue] = pos;
    }
    // Batch 18 R4: dist assigned after the hash stores
    // (orig ebx=distances loaded once the hash/delta
    // work is done, kept for both stores and the lea at
    // the GetMatches call; assigning before the hash
    // spilled/reloaded it, -2 bytes).
    dist = distances;
    // Batch 18 R8: len set before count, as in
    // 0x48b3a0 (orig xor ebp,ebp for count, mov edi,2
    // for len; count-first swapped the pair, -2).
    len = 2;
    count = 0;
    if (delta2 < p->m_18 && cur[-(int)delta2] == cur[0]) {
        // Batch 17 R2: index len loop (original neg-delta
        // slot, [edi+neg] vs [edi]); R1 pointer loop gave
        // pb-pointer arithmetic and merged Advance tails.
        // Batch 17 R3: pointer len loop (orig edi=cur+2,
        // ebp=cur+lenLimit, neg-delta slot).
        // Batch 17 R5: pointer len loop restored (R3 form,
        // orig edi=cur+2, ebp=cur+lenLimit, neg-delta slot).
        {
            // Batch 17 R6: explicit neg-delta local (orig neg
            // ecx; mov [slot],ecx; loop cmp [edi+neg],[edi];
            // pp[-(int)delta2] kept a pp-delta pointer).
            unsigned char *pp = cur + len;
            int negDelta = -(int)delta2;
            while (pp != cur + lenLimit && pp[negDelta] == *pp)
                pp++;
            len = (unsigned int)(pp - cur);
        }
        // Batch 18 R5: literal dist[0]/dist[1] stores,
        // count assigned 2 (orig mov [ebx],edi; mov
        // [ebx+4],edx; mov ebp,2; dist[count] indexing
        // strength-reduced the stores, 394 vs 396).
        // Batch 18 R6: delta2 decremented in place
        // between the two stores (orig dec edx after
        // the len compare, mov [ebx],edi; mov
        // [ebx+4],edx; the delta2-1 expression kept a
        // second copy of delta2 live, -2 bytes).
        // Batch 18 R7: delta2 decremented before
        // both stores (orig dec edx, cmp len, then
        // mov [ebx],edi; mov [ebx+4],edx; decrement
        // between the stores kept delta2 live, -2).
        delta2--;
        dist[0] = len;
        dist[1] = delta2;
        count = 2;
        if (len == lenLimit) {
            Func0048B030(lenLimit, matchPos, p->m_4, cur, p->m_28,
                         p->m_14, p->m_18, p->m_30);
            // Batch 17 R5: spelled-out advance restored
            // (orig duplicates the advance tail here and at
            // the GetMatches exit; plain Advance424 merged).
            {
                // B19R9: advance locals declared cpos
                // first (orig ebx=m_14, edi=m_0, edx=
                // m_4, ecx=m_8, inc ebx/edi/edx, eax=
                // edx cmp ecx; cbp-first rotated to
                // eax=m_4/edi=m_14/edx=m_0, -8 total).
                unsigned int cpos = p->m_4;
                unsigned int cbp = p->m_14;
                unsigned char *ccur = p->m_0;
                unsigned int clim = p->m_8;
                cbp++;
                ccur++;
                cpos++;
                p->m_14 = cbp;
                p->m_0 = ccur;
                p->m_4 = cpos;
                if (cpos == clim)
                    Helper0048AD70_424(p);
            }
            return count;
        }
    }
    count = (unsigned int)(Func0048AEB0(lenLimit, matchPos, p->m_4, cur,
                                        p->m_28, p->m_14, p->m_18,
                                        p->m_30,
                                        dist + count, len) -
                           dist);
    // B19R3: spelled-out advance at this exit too
    // (orig duplicates the advance tail at both
    // exits with different register homes; the
    // inline Advance424 merged/cross-jumped the
    // two tails, -2 bytes).
    {
        // B19R9: cpos-first advance locals, as above.
        unsigned int cpos = p->m_4;
        unsigned int cbp = p->m_14;
        unsigned char *ccur = p->m_0;
        unsigned int clim = p->m_8;
        cbp++;
        ccur++;
        cpos++;
        p->m_14 = cbp;
        p->m_0 = ccur;
        p->m_4 = cpos;
        if (cpos == clim)
            Helper0048AD70_424(p);
    }
    return count;
}

// Batch 17 R4: b3a0/b560 decl-order + no-pos changes reverted --
// they trigger VC7.1 internal compiler error C1001 at the len loop.
// ---- 0x0048b3a0 Bt4_GetMatches-like (GetMatchesSpec1) ----
unsigned int Func0048B3A0(CMf424 *p, unsigned int *distances)
{
    // B19R10: volatile lenLimit local (orig
    // lenLimit stored to its own frame slot
    // [esp+8] and reloaded for the Spec call;
    // plain lenLimit overwrote the p parameter
    // slot at +0xe, twin prefix of 0x48b3a0).
    volatile unsigned int lenLimit = p->m_10;
    unsigned char *cur;
    unsigned int hashValue;
    unsigned int hash2Value;
    unsigned int hash3Value;
    // Batch 18 R2: volatile matchPos (orig matchPos
    // through its slot, reloaded for both calls;
    // plain kept it in a register, as in 0x48b560).
    // Batch 18 R3: plain matchPos, volatile spill
    // store after the hash load below (orig matchPos
    // stored once to its slot before the hash stores,
    // reloaded once per call; volatile matchPos
    // reloaded on every use, +7 bytes).
    unsigned int matchPos;
    unsigned int delta2;
    unsigned int pos;
    unsigned int delta3;
    unsigned int count;
    unsigned int len;
    if (lenLimit < 4) {
        Helper0048B160_424(p);
        return 0;
    }
    // Batch 18: distances parameter used directly
    // (orig distances in ebp; the dist copy was +6).
    cur = p->m_0;
    // Batch 17 R7: pos loaded right after cur, before the
    // hash (statement reorder only, no decl-order change;
    // orig ecx=cur, edi=crc then edi=pos mid-hash, hash2
    // through ebp slot, hash3 in ebx, delta2 in edx;
    // pos after the hash gave edx=cur, ebp=crc, eax=pos,
    // delta2 through a slot).
    // Batch 17 R9: pos assigned mid-hash, after hash2
    // (orig ecx=cur, edi=crc[cur[0]] then edi=pos,
    // hash2 through the ebp slot, hash3 in ebx, delta2
    // in edx; R7 pos before the hash scheduled the
    // whole hash ahead of the pushes with cur in edx).
    hashValue = p->m_60[cur[0]] ^ cur[1];
    hash2Value = hashValue & 0x3ff;
    // B19R8: hash2Value spill early, before pos
    // (orig ebp=hash2 spilled to its slot, ebx=
    // hash3, edi=pos mid-hash, edx=delta2; no
    // spill took hash3=ebp/hash2 slot, +7; late
    // spill was +16 in R6).
    *(volatile unsigned int *)&hash2Value = hash2Value;
    pos = p->m_4;
    hashValue ^= (unsigned int)cur[2] << 8;
    hash3Value = hashValue & 0xffff;
    // Batch 18 R6: delta3 spill only, hash2Value
    // plain (both spills overshot +20 vs orig, was
    // +7 with neither; orig delta3 slot reloaded for
    // both compares, hash2 in ebp through the delta
    // loads and reloaded once for the hash store).
    // Batch 18 R7: hash2Value spill only, delta3
    // plain below (delta3-only was inert at 466;
    // orig hash2 slot reloaded for the hash store,
    // as in 0x48b560 where hash2-only improved).
    // Batch 18 R10: no hash2Value spill (orig hash2
    // in ebp through the delta loads, reloaded once
    // for the hash store; the hash2 spill on top of
    // the matchPos spill overshot the slot traffic).
    hashValue ^= p->m_60[cur[3]] << 5;
    hashValue &= p->m_2c;
    // B19R9: hashValue spill after the mask, as in
    // twin 0x48b560 (orig prefix byte-identical to
    // b560: ebp=hash2 slot, ebx=hash3, edi=pos,
    // edx=delta2, hashValue through its slot; b3a0
    // without it was +9 while b560 with it is -2).
    *(volatile unsigned int *)&hashValue = hashValue;
    // B19R6: hash2Value spill late, after the mask
    // (orig ecx=cur, edi=crc then edi=pos, ebp=
    // hash2 spilled to its slot late, ebx=hash3,
    // lenLimit slot esp+8; the early hash2 spill
    // scheduled the hash ahead of the pushes with
    // cur in edx and hash3 in a slot, +8 bytes).
    // B19R7: no hash2Value spill (R6 late spill
    // took 454 -> 462; orig ebp=hash2 held through
    // the delta loads, reloaded once for the store).
    // Batch 17 R5: matchPos loaded before the deltas
    // (statement reorder only -- decl-order/no-pos ICEs;
    // orig ecx=cur, edi=crc, ebp=hash2 spilled, ebx=hash3,
    // delta2 in edx, delta3/matchPos through ebp slots).
    // Batch 17 R6: matchPos loaded last, after both deltas
    // (statement reorder only -- decl-order/no-pos ICEs;
    // orig delta2 in edx, delta3 to its slot, then matchPos
    // to its slot, hash ptr in eax throughout; R5 matchPos
    // first spilled hash2/hash3 and reloaded p->m_24).
    // Batch 17 R8: hash/distances pointer locals (orig
    // ecx=cur, edi=crc then edi=pos mid-hash, hash2
    // through the ebp slot, hash3 in ebx, eax=p->m_24
    // across the delta loads/stores, distances in ebp;
    // direct indexing took edx for cur, ebx for the crc
    // and reloaded p->m_24/distances from slots).
    {
        // B18R13: direct p->m_24 indexing, no hash
        // local (orig eax=p->m_24 across the delta
        // loads/stores; the hash local kept a second
        // copy live, +6 bytes).
        // B18R14: hash local for the stores only,
        // loads direct (orig eax=p->m_24 across the
        // delta loads/stores; direct indexing for
        // both reloaded p->m_24 per store, +8 bytes,
        // hash local for both kept a second copy).
        // B19R1: hash local for the loads only,
        // stores direct (orig eax=p->m_24 across
        // the delta loads/stores; stores-only
        // local reloaded p->m_24 per load, +6).
        // B19R3: hash local for loads and stores, no
        // matchPos spill (orig eax=p->m_24 across the
        // delta loads/stores, ebp spills for hash2/
        // delta3/matchPos; loads-only hash was +8,
        // plus the matchPos spill +9 -- reverting
        // both R1/R2 doses toward the +6 form).
        unsigned int *hash = p->m_24;
        delta2 = pos - hash[hash2Value];
        delta3 = pos - hash[0x400 + hash3Value];
        matchPos = hash[0x10400 + hashValue];
        // B19R7: matchPos spill actually emitted
        // (R4 comment promised it, no line existed;
        // orig matchPos through its ebp slot,
        // reloaded per call).
        *(volatile unsigned int *)&matchPos = matchPos;
        // B19R4: matchPos volatile spill on top of
        // the both-ways hash local (orig matchPos
        // through its ebp slot, reloaded per call;
        // no spill with the hash local was +6, the
        // spill with loads-only hash was +9).
        hash[hash2Value] = pos;
        hash[0x400 + hash3Value] = pos;
        hash[0x10400 + hashValue] = pos;
    }
    // Batch 18 R4: len zeroed before count (orig xor
    // eax,eax for len, xor edi,edi for count, in that
    // order before the delta2 compare; count-first
    // swapped the pair and spilled len, +7 bytes).
    // B18R12: chained len/count zeroing.
    // B19R3: separate len/count zeroing (orig xor
    // eax,eax for len, xor edi,edi for count; the
    // chained form emitted xor/mov, same size
    // wrong bytes on top of the +6 form).
    len = 0;
    count = 0;
    if (delta2 < p->m_18 && cur[-(int)delta2] == cur[0]) {
        // Batch 18 R8: distances[0] and count from len,
        // as in 0x48b560 (orig mov eax,2; mov [ebp],
        // eax; mov edi,eax for count; literal 2 stores
        // rematerialized the constant, +7 bytes).
        len = 2;
        distances[0] = len;
        distances[1] = delta2 - 1;
        count = len;
    }
    // Batch 17 R2: delta2 overwritten by delta3 (LzFind
    // shape), index len loop; R1 extra delta local + pointer
    // loop inflated b3a0 by 80 bytes.
    if (delta2 != delta3 && delta3 < p->m_18 &&
        cur[-(int)delta3] == cur[0]) {
        distances[count + 1] = delta3 - 1;
        // Batch 18 R9: delta2 overwritten before the
        // len/count updates (orig delta3 value reused
        // in its register for the len loop neg-delta;
        // assigning last kept both deltas live across
        // the count bump, +7 bytes).
        delta2 = delta3;
        len = 3;
        count += 2;
    }
    if (count != 0) {
        // Batch 17 R3: pointer len loop (orig eax=cur+len,
        // edx=cur+lenLimit, neg-delta slot).
        unsigned char *pp = cur + len;
        while (pp != cur + lenLimit && pp[-(int)delta2] == *pp)
            pp++;
        len = (unsigned int)(pp - cur);
        distances[count - 2] = len;
        if (len == lenLimit) {
            Func0048B030(lenLimit, matchPos, p->m_4, cur, p->m_28,
                         p->m_14, p->m_18, p->m_30);
            // Batch 17 R3: shared advance tail (orig jmp to the
            // single advance copy, count in edi both paths).
            goto advance;
        }
    }
    if (len < 3)
        len = 3;
    count = (unsigned int)(Func0048AEB0(lenLimit, matchPos, p->m_4, cur,
                                        p->m_28, p->m_14, p->m_18,
                                        p->m_30,
                                        distances + count, len) -
                           distances);
advance:
    Advance424(p);
    return count;
}

// ---- 0x0048b560 Bt4_GetMatches-like (GetMatchesSpec2) ----
unsigned int Func0048B560(CMf424 *p, unsigned int *distances)
{
    // B19R10: volatile lenLimit local (orig
    // lenLimit stored to its own frame slot
    // [esp+8] and reloaded for the Spec call;
    // plain lenLimit overwrote the p parameter
    // slot at +0xe, twin prefix of 0x48b560).
    volatile unsigned int lenLimit = p->m_10;
    unsigned char *cur;
    unsigned int hashValue;
    unsigned int hash2Value;
    unsigned int hash3Value;
    // Batch 18: volatile matchPos (orig matchPos
    // through its slot, reloaded for the call; plain
    // kept it in a register, -6 bytes).
    // Batch 18 R4: plain matchPos with a volatile spill
    // store after the hash load below (orig matchPos
    // stored once to its slot, reloaded for the son
    // store and the Spec2 call; volatile matchPos
    // reloaded on every use).
    unsigned int matchPos;
    unsigned int delta2;
    unsigned int pos;
    unsigned int delta3;
    unsigned int count;
    unsigned int len;
    if (lenLimit < 4) {
        Helper0048B160_424(p);
        return 0;
    }
    // Batch 18 R2: dist as a reference alias of the
    // distances parameter (orig distances in ebp; the
    // dist copy was +6, as in 0x48b3a0).
    // Batch 18 R3: distances parameter used directly,
    // no alias (orig ebp=distances loaded from its
    // parameter slot after the hash stores, kept for
    // both stores and the lea at the Spec2 call; the
    // reference alias eliminated that load, -6 bytes).
    cur = p->m_0;
    // Batch 17 R7: pos loaded right after cur, before the
    // hash (statement reorder only, no decl-order change;
    // orig ecx=cur, edi=crc then edi=pos mid-hash, hash2
    // through ebp slot, hash3 in ebx, delta2 in edx;
    // pos after the hash gave edx=cur, ebp=crc, eax=pos,
    // delta2 through a slot).
    // Batch 17 R9: pos assigned mid-hash, after hash2
    // (orig ecx=cur, edi=crc[cur[0]] then edi=pos,
    // hash2 through the ebp slot, hash3 in ebx, delta2
    // in edx; R7 pos before the hash scheduled the
    // whole hash ahead of the pushes with cur in edx).
    hashValue = p->m_60[cur[0]] ^ cur[1];
    hash2Value = hashValue & 0x3ff;
    // B19R8: twin-copy of 0x48b3a0 hash shape --
    // hash2 spill early only, no hash3/hashValue/
    // delta2/delta3 spills below (orig prefix is
    // byte-identical to 0x48b3a0: ebp=hash2 slot,
    // ebx=hash3, edi=pos, edx=delta2; six spills
    // scheduled hash ahead of pushes, +6).
    *(volatile unsigned int *)&hash2Value = hash2Value;
    pos = p->m_4;
    hashValue ^= (unsigned int)cur[2] << 8;
    hash3Value = hashValue & 0xffff;
    // B18R13: hash3Value volatile spill store after
    // its computation (orig hash3 in ebx through the
    // delta loads, reloaded once for the hash store;
    // plain hash3 stayed in a register, -6 bytes).
    // B19R3: no hash3Value spill (orig ebx=hash3
    // held through the delta loads/stores, frame
    // sub 0x10; six spills inflated the frame and
    // overshot +6, hashValue-spill removal alone
    // undershot -6 in R1).
    // Batch 18 R6: hash2Value spill only, delta3
    // plain below (both spills overshot +8 vs orig,
    // was -6 with neither; orig hash2 slot reloaded
    // for the hash store, delta3 slot reloaded for
    // both compares -- one spill at a time).
    // Batch 18 R10: no hash2Value spill, delta3 and
    // matchPos spills below (orig hash2 in ebp
    // through the delta loads; three spills
    // overshot the slot traffic, +8 bytes).
    hashValue ^= p->m_60[cur[3]] << 5;
    hashValue &= p->m_2c;
    // B19R6: hash2Value spill late, after the mask
    // with the hash3/hashValue spills (orig pushes
    // first, ecx=cur, edi=crc then edi=pos, ebp=
    // hash2 spilled late, ebx=hash3, lenLimit slot
    // esp+8; the early hash2 spill scheduled the
    // hash ahead of the pushes, -2 bytes).
    // B19R4: hash3Value spill late, after the mask
    // (orig ebx=hash3 through the delta loads,
    // reloaded once for the hash store; no hash3
    // spill was -6, the early hash3 spill among
    // six spills overshot +6).
    // B19R8: no hash3 spill (twin shape, above).
    // B19R2: hashValue volatile spill after the
    // mask (orig hashValue through its slot,
    // reloaded for the matchPos load and hash
    // store; removing it in R1 left -6 bytes).
    *(volatile unsigned int *)&hashValue = hashValue;
    // B19R1: no hashValue spill on top of the
    // hash2/hash3 spills (three spills overshot
    // the slot traffic, +6 bytes).
    // Batch 17 R5: matchPos loaded before the deltas
    // (statement reorder only -- decl-order/no-pos ICEs;
    // orig ecx=cur, edi=crc, ebp=hash2 spilled, ebx=hash3,
    // delta2 in edx, delta3/matchPos through ebp slots).
    // Batch 17 R6: matchPos loaded last, after both deltas
    // (statement reorder only -- decl-order/no-pos ICEs;
    // orig delta2 in edx, delta3 to its slot, then matchPos
    // to its slot, hash ptr in eax throughout; R5 matchPos
    // first spilled hash2/hash3 and reloaded p->m_24).
    // Batch 17 R8: hash/distances pointer locals (orig
    // ecx=cur, edi=crc then edi=pos mid-hash, hash2
    // through the ebp slot, hash3 in ebx, eax=p->m_24
    // across the delta loads/stores, distances in ebp;
    // direct indexing took edx for cur, ebx for the crc
    // and reloaded p->m_24/distances from slots).
    {
        unsigned int *hash = p->m_24;
        delta2 = pos - hash[hash2Value];
        // B19R7: delta2 spill on the early-hash2
        // frame (orig delta2 slot reloaded for the
        // compare/dec pair; early-hash2 form was
        // -2, one more slot dose toward orig).
        // B19R8: no delta2 spill (twin shape).
        // B19R5: no delta2 spill (orig lenLimit slot
        // esp+8, ecx=cur, edi=crc, ebp=hash2 spilled;
        // six spills scheduled hash2 before the
        // pushes and inflated the frame, +6 bytes).
        delta3 = pos - hash[0x400 + hash3Value];
        // B19R9: delta3 spill restored on the twin
        // frame (orig delta3 slot reloaded for both
        // compares; R8 twin-copy without it was -2,
        // one slot dose short of orig).
        *(volatile unsigned int *)&delta3 = delta3;
        // Batch 18 R9: delta3 volatile spill store
        // after its load (orig delta3 slot reloaded
        // for both compares; plain delta3 stayed in
        // a register, -2 bytes).
        // B19R8: no delta3 spill (twin shape).
        matchPos = hash[0x10400 + hashValue];
        *(volatile unsigned int *)&matchPos = matchPos;
        hash[hash2Value] = pos;
        hash[0x400 + hash3Value] = pos;
        hash[0x10400 + hashValue] = pos;
    }
    // Batch 18 R5: len zeroed before count, as in
    // 0x48b3a0 (orig xor eax,eax for len, xor edi,edi
    // for count, in that order).
    len = 0;
    count = 0;
    if (delta2 < p->m_18 && cur[-(int)delta2] == cur[0]) {
        // Batch 18 R7: distances[0] and count from len
        // (orig mov eax,2; mov [ebp],eax; mov edi,eax
        // for count; literal 2 stores rematerialized
        // the constant, -2 bytes).
        len = 2;
        distances[0] = len;
        distances[1] = delta2 - 1;
        count = len;
    }
    // Batch 17 R2: delta2 overwritten by delta3 (LzFind
    // shape), index len loop; R1 extra delta local + pointer
    // loop inflated b3a0 by 80 bytes.
    if (delta2 != delta3 && delta3 < p->m_18 &&
        cur[-(int)delta3] == cur[0]) {
        distances[count + 1] = delta3 - 1;
        // Batch 18 R8: count bumped before len=3 (orig
        // mov eax,3; add edi,2 after the store; len
        // first rematerialized the constant, -2 bytes).
        // B19R8: delta2 overwritten before len/count
        // as in twin 0x48b3a0 (orig delta3 register
        // reused for neg-delta len loop).
        delta2 = delta3;
        len = 3;
        count += 2;
    }
    if (count != 0) {
        // Batch 17 R3: pointer len loop (orig eax=cur+len,
        // edx=cur+lenLimit, neg-delta slot).
        unsigned char *pp = cur + len;
        while (pp != cur + lenLimit && pp[-(int)delta2] == *pp)
            pp++;
        len = (unsigned int)(pp - cur);
        distances[count - 2] = len;
        if (len == lenLimit) {
            p->m_28[p->m_14] = matchPos;
            goto advance; // Batch 17 R3: shared advance tail
        }
    }
    if (len < 3)
        len = 3;
    count = (unsigned int)(Helper0048ADC0_424(lenLimit, matchPos, p->m_4,
                                              cur, p->m_28, p->m_14,
                                              p->m_18, p->m_30,
                                              distances + count) -
                           distances);
advance:
    Advance424(p);
    return count;
}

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

// Declaration-only static callees need bodies for modern MSVC (C2129);
// noinline dummy bodies are not units and never inlined into callers.
static __declspec(noinline) void Helper0048AA70_424(CAlloc424 *alloc,
                                                    CUnk0048AAD0 *p)
{
    alloc->Free(alloc, (void *)(unsigned long)EU424(p, 0x24));
    EU424(p, 0x24) = 0;
}
static __declspec(noinline) void Helper0048A7C0_424(CAlloc424 *alloc)
{
    alloc->Free(alloc, 0);
}
static __declspec(noinline) void * Helper0048AAB0_424(CAlloc424 *alloc, unsigned int size,
                                CAlloc424 *alloc2)
{
    return alloc2->Alloc(alloc, size);
}
static __declspec(noinline) void Helper0048B160_424(CMf424 *p)
{
    Advance424(p);
}
static __declspec(noinline) void Helper0048AC50_424(CMf424 *p)
{
    p->m_14 = p->m_18;
}
static __declspec(noinline) void Helper0048AD40_424(CMf424 *p)
{
    p->m_4 = 0;
}
static __declspec(noinline) void Helper0048A970_424(CMf424 *p)
{
    p->m_c = p->m_4;
}
static __declspec(noinline) void Helper0048AD70_424(CMf424 *p)
{
    if (p->m_4 == (unsigned int)-1)
        Helper0048AD40_424(p);
    if (!EB424(p, 0x1c) && EU424(p, 0x44) == p->m_c - p->m_4)
        Helper0048A970_424(p);
    if (p->m_14 == p->m_18)
        p->m_14 = 0;
    Helper0048AC50_424(p);
}

// Dummy bodies for declaration-only static callees (C2129).
static __declspec(noinline) int Helper0048A7E0_424(CUnk0048AAD0 *p, unsigned int size,
                              CAlloc424 *alloc)
{
    // B19R7: dummy-side reshape, alloc tested and
    // size summed first (sole caller 0x48aad0;
    // callee parameter-use order steers caller
    // homes edi=dict/ebp=a4/esi=p/ebx=alloc).
    unsigned int total = size + EU424(p, 0x44) + EU424(p, 0x40);
    if (alloc && EB424(p, 0x1f)) {
        EU424(p, 0x3c) = total;
        return 1;
    }
    if (EU424(p, 0x34) == 0 || EU424(p, 0x3c) != total) {
        Helper0048A7C0_424(alloc);
        EU424(p, 0x3c) = total;
        EU424(p, 0x34) =
            (unsigned int)(unsigned long)alloc->Alloc(alloc, total);
    }
    return EU424(p, 0x34) != 0;
}
