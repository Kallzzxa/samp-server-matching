// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 10 worker 44: 31 unchecked functions in
// 0x00497170-0x004afd16, sizes 287-1139 bytes. Class names are
// placeholders encoding the function address; owning modules are
// not identified yet. Each function is verified byte-identical
// against asm/text/func_XXXXXXXX.s in CI before it is recorded
// in config/matched.txt.
//
// Families: SA-MP RPC handlers (join/chat/dialog/name/player
// list), RakNet Karatsuba bigint multiply + base parse, PAWN
// native registration, packet builders, and CRT internals
// (memmove/memcpy hand-asm, realloc, __store_winword,
// __freefls, ___crtGetStringTypeA, ___strgtold12,
// ___crtLCMapStringA, ___convertcp, _raise, pow fragment).
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(memcmp)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern void *memmove(void *dst, const void *src, unsigned int size);

// ---- batch 10 worker 44A: 0x497170-0x499090 (SA-MP RPC handlers,
//      menu/label create, RPC unregister list) ----
#pragma pack(push, 1)
struct CId44A {
    unsigned int m_0;
    unsigned short m_4;
    bool Equal44A(CId44A *other);      // 0x44eec0
    bool NotEqual44A(CId44A *other);   // 0x44eef0
    char *ToString44A(char flag);      // 0x44ef80
};
#pragma pack(pop)

struct CBit44A {
    char _pad[0x114];
    CBit44A();                                            // 0x44d8a0
    CBit44A(char *data, unsigned int len, unsigned char copy); // 0x44d930
    ~CBit44A();                                           // 0x44d9b0
    void Write(char *data, int bits, int a);              // 0x44df40
    unsigned char ReadBits(char *dst, int bits, int a);   // 0x44da70
    unsigned char Read(char *dst, int len);               // 0x44de00
};

struct CByte44A {
    unsigned char m_0;
    char _pad[3];
};

struct CRpc44A {
    char *m_0;
    int m_4;
    CId44A m_8;
};

#pragma pack(push, 1)
struct CPlayer44A {
    char _pad[0x2cf5];
    int m_2cf5;
    char _pad2[0x2fea - 0x2cf9];
    int m_2fea;
    char _pad3[0x301b - 0x2fee];
    int m_301b;
    void Method00487730();
    void Method00484EB0(char *s, int len);
};

struct CRemote44A {
    char _pad[0xcb5];
    unsigned char m_cb5;
    unsigned char m_cb6;
};
#pragma pack(pop)

struct CPlayerPool44A {
    char _pad[0x1394];
    int m_1394[1000];
    char _pad2[0x4274 - (0x1394 + 1000 * 4)];
    int m_4274[1000];
    char _pad3[0x24de4 - (0x4274 + 1000 * 4)];
    void *m_24de4[1000];
    CPlayer44A *m_25d84[1000];
    char _pad4[0x2de6c - (0x25d84 + 1000 * 4)];
    void *m_2de6c[1000];
    char _pad5[0x30d50 - (0x2de6c + 1000 * 4)];
    int m_30d50;
    unsigned short m_30d54;
    unsigned char Method00466120(unsigned short id);
    CPlayer44A *Method00463D80(unsigned short id);
    void *Method00463DA0(unsigned short id);
    char *Method00465C30(unsigned short id);
    int Method00465FE0();
    int Method00465DE0(char *name);
    int Method004661C0(int id, char *name, int a, int b, int c);
};

struct CGamemode44A {
    int Method0046DCB0(int id);
    int Method0046DE60(int id, char *s);
    int Method0046DF60(int id, const char *s);
    int Method0046E0A0(int id);
};

struct CFilter44A {
    int Method0046B000(int id);
    int Method0046B200(int id, char *s);
    int Method0046B2D0(int id, const char *s);
    int Method0046B400(int id);
};

#define V44A(n) virtual void V##n();
struct CRak44A {
    V44A(0) V44A(1) V44A(2) V44A(3) V44A(4) V44A(5) V44A(6) V44A(7)
    V44A(8) V44A(9) V44A(10)
    virtual void V11(CId44A id);                          // slot 0x2c
    V44A(12) V44A(13) V44A(14) V44A(15) V44A(16) V44A(17) V44A(18)
    virtual int V19(CId44A id);                           // slot 0x4c
    V44A(20) V44A(21) V44A(22) V44A(23) V44A(24) V44A(25) V44A(26)
    V44A(27) V44A(28) V44A(29) V44A(30)
    virtual void V31(const char *name);                   // slot 0x7c
    virtual void V32(const char *name, CBit44A *bs, int a, int b,
                     unsigned char c, CId44A id, int d, int e); // 0x80
    V44A(33) V44A(34) V44A(35)
    virtual CRemote44A *V36(CId44A id);                   // slot 0x90
    V44A(37) V44A(38) V44A(39) V44A(40) V44A(41) V44A(42) V44A(43)
    V44A(44) V44A(45) V44A(46) V44A(47) V44A(48) V44A(49) V44A(50)
    V44A(51) V44A(52) V44A(53) V44A(54) V44A(55) V44A(56)
    virtual int V57(CId44A id);                           // slot 0xe4
    virtual CId44A *V58(CId44A *out, int id);             // slot 0xe8
    V44A(59)
    virtual void V60(char *ip, int ms);                   // slot 0xf0
    V44A(61) V44A(62) V44A(63)
    virtual unsigned char V64(CId44A id);                 // slot 0x100
};
#undef V44A

#pragma pack(push, 1)
struct CNet44A {
    CGamemode44A *m_0;
    CFilter44A *m_4;
    CPlayerPool44A *m_8;
    void *m_c;
    char _pad[0x40 - 0x10];
    CRak44A *m_40;
    char _pad2[0x5e - 0x44];
    int m_5e;
    char _pad3[0x6b - 0x62];
    unsigned char m_6b;
    void SendAll00493960(const char *rpc, CBit44A *bs, int id, int type);
    void Method00494040(int id);
    void Method00496740(int id);
    int Method004933A0();
};
#pragma pack(pop)

struct CConsole44A {
    int GetIntVariable44A(const char *name);              // 0x490c80
};

extern CNet44A *g_004FC43844A;
extern CConsole44A *g_004FC43C44A;
extern CRak44A *g_0051C18C44A;
extern int g_004FC47044A;
extern CId44A g_004EBDD444A;

extern void Helper00491FA044A(const char *fmt, ...);      // logprintf
extern void *Helper004A1F7C44A(unsigned int n, unsigned int sz); // calloc
extern char *Helper004A197044A(char *dst, const char *src, unsigned int n);
extern void Helper004690D044A(char *s);                   // sanitize
extern unsigned char Helper00468EE044A(char *s);          // valid nick
extern int Helper00495AE044A(void *net, int id, int a, char *s);

struct CInAddr44A { unsigned int m_0; };
extern __declspec(dllimport) char *__stdcall Import004B225844A(CInAddr44A a);

extern char g_sz004C006C44A[];
extern char g_sz004C007044A[];
extern char g_sz004C009044A[];
extern char g_sz004BF21444A[];
extern char g_sz004C010044A[];
extern char g_sz004C013044A[];
extern char g_sz004C017044A[];
extern char g_sz004C017444A[];
extern char g_sz004BE8B044A[];
extern char g_sz004C01A444A[];
extern char g_sz004C01B444A[];
extern char g_sz004BE88844A[];
extern char g_sz004C00C444A[];

// ---- 0x00497170 (create element, broadcast it) ----
#pragma pack(push, 1)
struct CElem00497170 {
    unsigned char m_0;
    int m_1;
    int m_5;
    int m_9;
    char m_d[0x105];
    char m_112[0x105];
    int m_217;
    int m_21b;
    int m_21f;
    int m_223;
    unsigned char m_227;
    unsigned char m_228;
};

struct CVec00497170 {
    void **m_0;
    int m_4;
    int Add(void *p);                                     // 0x482100
};

struct CUnk00497170 {
    char _pad[0x105];
    CVec00497170 m_105;
    int Method00496C00(const char *s);
    int Method00496BC0(const char *s, int *out);
    int Wrap(unsigned char a1, int a2, int a3, int a4, const char *a5,
             const char *a6, unsigned char a7, unsigned char a8);
};
#pragma pack(pop)

int CUnk00497170::Wrap(unsigned char a1, int a2, int a3, int a4,
                       const char *a5, const char *a6, unsigned char a7,
                       unsigned char a8)
{
    CElem00497170 *e = (CElem00497170 *)Helper004A1F7C44A(1, 0x229);
    e->m_0 = a1;
    e->m_1 = a2;
    e->m_5 = a3;
    e->m_9 = a4;
    Helper004A197044A(e->m_d, a5, 0x104);
    Helper004A197044A(e->m_112, a6, 0x104);
    e->m_227 = a7;
    e->m_228 = a8;
    if (e->m_0 == 4) {
        e->m_217 = Method00496C00(e->m_d);
    } else {
        e->m_21f = Method00496BC0(e->m_d, &e->m_217);
        Helper00491FA044A(g_sz004C009044A, e->m_d, e->m_217);
        if (!e->m_21f) {
            Helper00491FA044A(g_sz004C007044A, e->m_d);
            return 0;
        }
    }
    e->m_223 = Method00496BC0(e->m_112, &e->m_21b);
    Helper00491FA044A(g_sz004C009044A, e->m_112, e->m_21b);
    if (!e->m_223) {
        Helper00491FA044A(g_sz004C007044A, e->m_112);
        return 0;
    }
    int id = m_105.Add(e);
    if (g_004FC43844A) {
        CBit44A bs;
        struct {
            CByte44A b;
            int x;
        } v;
        v.x = id;
        bs.Write((char *)&v.x, 32, 1);
        v.x = m_105.m_4;
        bs.Write((char *)&v.x, 32, 1);
        v.b.m_0 = e->m_0;
        bs.Write((char *)&v.b, 8, 1);
        v.x = e->m_1;
        bs.Write((char *)&v.x, 32, 1);
        v.x = e->m_5;
        bs.Write((char *)&v.x, 32, 1);
        v.x = e->m_9;
        bs.Write((char *)&v.x, 32, 1);
        v.x = e->m_217;
        bs.Write((char *)&v.x, 32, 1);
        v.x = e->m_21b;
        bs.Write((char *)&v.x, 32, 1);
        v.x = e->m_21f;
        bs.Write((char *)&v.x, 32, 1);
        v.x = e->m_223;
        bs.Write((char *)&v.x, 32, 1);
        v.b.m_0 = e->m_227;
        bs.Write((char *)&v.b, 8, 1);
        v.b.m_0 = e->m_228;
        bs.Write((char *)&v.b, 8, 1);
        g_004FC43844A->SendAll00493960(g_sz004C006C44A, &bs, 0xffff, 2);
    }
    return id;
}

// ---- 0x00497750 (RPC: ban/kick or reset player) ----
void Func00497750(CRpc44A *arg)
{
    CId44A sender = arg->m_8;
    if (g_004FC43844A->m_5e != 1) {
        return;
    }
    int id = g_0051C18C44A->V57(sender);
    if ((unsigned short)id >= 1000) {
        return;
    }
    CPlayerPool44A *pool = g_004FC43844A->m_8;
    if (!pool->m_24de4[(unsigned short)id]) {
        return;
    }
    CPlayer44A *player = pool->m_25d84[(unsigned short)id];
    if (!player) {
        return;
    }
    if (!player->m_301b) {
        return;
    }
    if (player->m_2fea < 0 || player->m_2fea > 0x13f) {
        return;
    }
    if (!pool->m_2de6c[(unsigned short)id] && !player->m_2cf5) {
        if (sender.NotEqual44A(&g_004EBDD444A)) {
            CRak44A *rak = g_004FC43844A->m_40;
            rak->V60(Import004B225844A(*(CInAddr44A *)&sender.m_0), 600000);
        }
        g_004FC43844A->Method00494040(id);
        return;
    }
    player->Method00487730();
    g_004FC43844A->m_4->Method0046B000((unsigned short)id);
    if (g_004FC43844A->m_0) {
        g_004FC43844A->m_0->Method0046DCB0((unsigned short)id);
    }
}

// ---- 0x00497cc0 (unregister RPC handlers, clear rak global) ----
extern char g_sz004C00FC44A[]; extern char g_sz004C00AC44A[];
extern char g_sz004C00F844A[]; extern char g_sz004BEF6C44A[];
extern char g_sz004C00F444A[]; extern char g_sz004BFB4044A[];
extern char g_sz004C00F044A[]; extern char g_sz004BB53444A[];
extern char g_sz004C00EC44A[]; extern char g_sz004C00E844A[];
extern char g_sz004C00E444A[]; extern char g_sz004C00E044A[];
extern char g_sz004C00DC44A[]; extern char g_sz004C00D844A[];
extern char g_sz004C00D444A[]; extern char g_sz004BE8E044A[];
extern char g_sz004BB23C44A[]; extern char g_sz004BE88844A[];
extern char g_sz004C00D044A[]; extern char g_sz004C00CC44A[];
extern char g_sz004BF13444A[]; extern char g_sz004BEF5444A[];
extern char g_sz004BEF5844A[]; extern char g_sz004C00C844A[];
extern char g_sz004C00C444A[]; extern char g_sz004BE9A044A[];
extern char g_sz004BE96044A[]; extern char g_sz004BE71444A[];
extern char g_sz004BE98044A[]; extern char g_sz004BEF7844A[];
extern char g_sz004C00C044A[]; extern char g_sz004C00BC44A[];
extern char g_sz004C00B844A[]; extern char g_sz004C00B444A[];

void Func00497CC0(CRak44A *rak)
{
    rak->V31(g_sz004C00FC44A);
    rak->V31(g_sz004C00AC44A);
    rak->V31(g_sz004C00F844A);
    rak->V31(g_sz004BEF6C44A);
    rak->V31(g_sz004C00F444A);
    rak->V31(g_sz004BFB4044A);
    rak->V31(g_sz004C00F044A);
    rak->V31(g_sz004BB53444A);
    rak->V31(g_sz004C00EC44A);
    rak->V31(g_sz004C00E844A);
    rak->V31(g_sz004C00E444A);
    rak->V31(g_sz004C00E044A);
    rak->V31(g_sz004C00DC44A);
    rak->V31(g_sz004C00D844A);
    rak->V31(g_sz004C00D444A);
    rak->V31(g_sz004BE8E044A);
    rak->V31(g_sz004BB23C44A);
    rak->V31(g_sz004BE88844A);
    rak->V31(g_sz004C00D044A);
    rak->V31(g_sz004C00CC44A);
    rak->V31(g_sz004BF13444A);
    rak->V31(g_sz004BEF5444A);
    rak->V31(g_sz004BEF5844A);
    rak->V31(g_sz004C00C844A);
    rak->V31(g_sz004C00C444A);
    rak->V31(g_sz004BE9A044A);
    rak->V31(g_sz004BE96044A);
    rak->V31(g_sz004BE71444A);
    rak->V31(g_sz004BE98044A);
    rak->V31(g_sz004BEF7844A);
    rak->V31(g_sz004C00C044A);
    rak->V31(g_sz004C00BC44A);
    rak->V31(g_sz004C00B844A);
    rak->V31(g_sz004C00B444A);
    g_0051C18C44A = 0;
}

// B19R5: identity helper -- a volatile deref compared
// directly still emits cmp-mem (the cmp IS the volatile
// access); passing it through an inlined identity forces
// the load into eax for cmp eax,imm / cmp eax,reg.
// B19R6: moved above 0x497ef0 so 0x498340 can use it as
// a register claimant on the V57 result (see there);
// forceinline + unused in matched TU-mates, no codegen
// effect on them.
static __forceinline int IdInt44A(int v) { return v; }

// ---- 0x00497ef0 (RPC: client join / login validation) ----
// Batch 18 R1: orig reject reasons are short-lived byte
// temps in dead slots (0x10 max/version/serial, 0x20 name)
// cross-jumped into one Write push tail -- the inlined
// WriteByte helper shape (cf. 0x49dd70), not one top-scope
// reason local (1105) nor per-branch Write calls (1134).
// Batch 18 R2: member form (this=bsOut in ecx at the
// cross-jumped Write tail, reason ptr pushed); the R1
// free helper's bs parameter competed for ecx.
struct CBit44AWriteByte {
    // B19R7: R6 obj shows WriteByte/WriteByteName as
    // OUTLINED calls (push imm / lea ecx,bsOut / call),
    // not the inlined cross-jumped push tail orig has
    // (mov byte [esp+0x10/0x20],imm / lea ecx / jmp
    // push tail) -- the plain member definitions were
    // never inlined, so all pad/claimant doses acted on
    // a call site, not a temp slot. __forceinline both
    // (sole caller is 0x497ef0, grep-verified): reason
    // temps should take dead slots 0x10/0x20, cross-jump
    // to one push tail, and shift sender/pool slots to
    // orig offsets. Expected -5 (1094 -> 1089).
    __forceinline void WriteByte(unsigned char v) /* R33W18: forceinline version/serial WriteByte only (obj 1097 vs orig 1089, +8; B19R9 forceinline-pair was 1100 on the old baseline where the name site was an outlined WriteByteName call, B19R7 both-forceinline 1112, both-plain 1094). Name site is now a direct pad-2 Write and max/early are plain Writes, so inlining only the identical version/serial pair may let that pair cross-jump to orig's one push tail (mov byte [esp+0x10],imm/lea ecx/jmp tail) without the outlined call sites, expected -8; semantics unchanged. */
    {
        // B19R8: R7 forceinline both regressed 1094->1112:
        // WriteByte's CByte temp vs WriteByteName's bare
        // uchar temp are different shapes, so the three
        // inlined sites could not cross-jump. Upstream
        // RakNet Write<uchar>(var) is WriteBits(&var,8,
        // true) on the bare param temp -- unify WriteByte
        // to the bare-uchar shape so version/serial/name
        // are identical suffixes and suffix-merge to one
        // push tail (orig). Expected back below 1094
        // toward 1089.
        unsigned char b = v;
        ((CBit44A *)this)->Write((char *)&b, 8, 1);
    }
    // Batch 19 R1: name reason in a padded temp so its
    // byte lands 0x10 above the version/serial slot
    // (orig mov [esp+0x20],2 / lea ecx / jmp push tail;
    // shared slot cross-jumped to the version lea, -4).
    // Batch 19 R2: pad 0x10 overshot 1085->1094 (orig
    // 1089); halve the pad dose to 8.
    // B19R3: pad 8 inert at 1094 (+5); halve again to 4
    // (no-pad was 1085/-4 shared-slot, pad 8/16 both
    // 1094/+5 -- dose response is a step, 4 may land
    // the byte in a distinct slot without the extra
    // lea/frame cost).
    // B19R4: pad 4 also inert at 1094 (+5); drop the
    // padded CByte temp for a bare unsigned char temp
    // (cf. early-reject reason, Batch 18 R7: bare uchar
    // took a dead slot, CByte took its own/shared one).
    // Orig name byte is in dead slot esp+0x20 with lea
    // ecx into the shared push tail; a 1-byte temp may
    // land there without the pad's lea/frame cost.
    // B19R5: R4 bare-uchar helper temp also inert at
    // 1094 (+5). Orig name byte slot esp+0x20 is 0x10
    // above the version/serial/max slot esp+0x10 --
    // a branch-scope reason local in the caller, not a
    // helper temp. Take it by reference so the caller's
    // branch local gets its own slot + lea ecx into the
    // shared push tail (expected -5).
    // B19R6: R5 reference form REGRESSED 1094->1106
    // (+17): name Write got its own call (no cross-jump
    // into the push tail) and the V32 tail duplicated.
    // Revert to the R4 value-param bare-uchar helper
    // (1094) and instead steer the temp slot from the
    // caller side below (dead-slot claimant local).
    // B19R9: R8 unified bare-uchar temps still 1112
    // (+23; R6 plain both was 1094/+5, R7 forceinline
    // both 1112). Halve the dose: WriteByte (version/
    // serial, two identical sites) stays forceinline
    // so that pair can cross-jump; WriteByteName
    // (single name site) back to plain/outlined as
    // R6. Expected between 1094 and 1112, toward 1089
    // if the version/serial suffix merge fires.
    // B19R10: R9 halving (WriteByte forceinline only)
    // gave 1100 (+11; both plain 1094, both forceinline
    // 1112). Try the opposite halving, untested: name
    // site forceinline only (its bare temp may land in
    // orig dead slot esp+0x20 and jmp the shared push
    // tail), version/serial back to plain/outlined as
    // R6. Expected between 1094 and 1100, toward 1089.
    __forceinline void WriteByteName(unsigned char v) /* B20R39: distinct forceinline name helper (orig name mov byte [esp+0x20],2/lea ecx,[esp+0x20]/jmp push tail, slot distinct from version/serial esp+0x10; name via same WriteByte R34 merged its temp with version/serial, WriteByteName was plain/outlined or forceinline only on old baselines). A distinct inlined helper instance may keep the name temp in its own dead slot 0x20 while suffix cross-jumps to the shared push tail, removing part of +10. */
    {
        unsigned char b = v;
        ((CBit44A *)this)->Write((char *)&b, 8, 1);
    }
};

void Func00497EF0(register CRpc44A *arg) /* B20R72: register hint on the arg parameter itself (obj 1095 vs orig 1089, +6, seh-tail relocation crosses; R59 pool clone, R57/R53 bare-plain rejects, R52 max enum, R51 length enum, R50 sender clone, R49/R48 bs clones all inert, arg was always plain -- sibling RPC handlers 0x498340/0x499090 got this axis at R56, this fn never did). Orig arg is the head ecx claimant (mov ecx,[ebp+8]/mov eax,[ecx+4]/mov esi,[ecx]/mov edx,[ecx+8] sender) born ahead of sender slot [esp+0x14] and the bsIn/bsOut EH objects; hinting that head parameter reseats frame/EH-state ordering, which may let the reject Write suffixes cross-jump as orig and remove the +6. Semantics unchanged. */
{
    // Batch 17 R5: orig loads arg->m_4 into eax before the
    // m_0 test (named length local, as in the siblings), and
    // the reject reasons are three distinct branch-scope
    // bytes (slots esp+0x18 max-players / esp+0x10 version+
    // serial / esp+0x20 name) whose addresses ride ecx into
    // one cross-jumped Write tail. R4's single top reason
    // swapped the bsIn/bsOut slots and cost +16; per-branch
    // bytes + reason pointer + goto tail.
    enum ELength00497EF0 { ELength00497EF0_ }; register const ELength00497EF0 length /* B20R115: register+const length combo (obj 1095 vs orig 1089 +6; const enum R92, pool reg+const R114, bsIn/bsOut copy-init R113/R109, sender register R112, length never hinted). Orig length eax-only head claimant mov eax,[ecx+4] 0x497f14, cmp eax,ebx, sar/inc into bsIn ctor push, dead after; hinting it reseats head priority vs sender/bs EH objects, may drop +6. Confirm 1089; refute unchanged/grows. */ = (ELength00497EF0)arg->m_4; /* B20R92: const length, enum type kept (obj 1095 vs orig 1089, +6; length enum R51, const pool R89, const maxPlayers R91, remote clone R90 all inert, length constness never varied). Orig length is the head write-once eax claimant (0x497f14 mov eax,[ecx+4], tested, then cdq/and 7/sar 3/inc for the bsIn ctor at esp+0x164, dead after) born ahead of sender slot esp+0x14 and the bsIn/bsOut EH objects; a const head claimant cannot coalesce with later ranges and reseats frame/EH-state ordering ahead of the reject chain, which may let the version/serial/name byte suffixes cross-jump into the one orig Write push tail (bytes esp+0x10/0x10/0x20) and remove the +6. Length is only tested and divided, semantics identical. CI confirms if size drops to 1089; refuted if still 1095. */ /* B20R51: length as a local enum type (obj 1095 vs orig 1089, +6, seh-tail relocation crosses parent/tail boundary; R50 sender clone, R49 bsIn clone, R48 bsOut clone all inert, length was always plain int). Orig head claimant order: mov ecx,[ebp+8]/mov eax,[ecx+4] (length)/push ebx,esi/mov esi,[ecx]/xor ebx,ebx, sender slot [esp+0x14] before bsIn/bsOut EH objects; an enum length is a distinct allocator/frame claimant class at the head of that ordering, which may reseat frame/EH-state order so reject Write suffixes cross-jump as orig and remove the +6. Casts/promotions keep test and (length/8)+1 identical. */
    if (!arg->m_0 || !length) {
        return;
    }
#pragma pack(push, 1)
    struct CSenderLocal00497EF0 : CId44A {}; /* B20R50: sender through a pack(1) local derived-class clone type (obj 1095 vs orig 1089, +6, seh-tail relocation crosses parent/tail boundary; R49 bsIn clone and R48 bsOut clone inert, sender was always plain CId44A). Orig sender is the head 6-byte slot claimant (mov [esp+0x14],edx/mov word [esp+0x18],cx) seated before bsIn/bsOut EH objects and pool/max slots, copied dword+word into every V57/V58/V64/V36/V32/V11 arg slot; a distinct derived type class for that head claimant reseats frame/EH-state ordering differently from cloning the EH objects, which may let the reject Write suffixes cross-jump as orig and remove the +6. Pack(1) keeps 6-byte layout, members inherited, semantics identical. */
#pragma pack(pop)
    register CSenderLocal00497EF0 sender = *(CSenderLocal00497EF0 *)&arg->m_8; /* B20R112: register hint on clone sender (obj 1095 vs orig 1089 +6; clone plain since R50 through bs/pool/local/id register doses R95-R111, sender never hinted here, siblings 498340/499090 register sender). Orig sender edx/cx stored esp+0x14 at head, live to V32/V11 reject tails; hinting head claimant reseats frame/EH ordering beside bsIn/bsOut, may let reject Write suffixes cross-jump as orig. Semantics unchanged. Confirm shrink to 1089; refute unchanged/grows. */
    register union { char buf[256]; char _buf44[256]; }; /* B20R116: register buf union (decl-pos R83, union R99, never hinted; orig buf topmost frame claimant lea edi,[esp+0x274] rep stosd, obj 1095 vs 1089) */ /* B20R99: buf anonymous-union claimant, type never varied (decl-position R83 inert, volatile nameLen R98/b27 R97, union local R96); orig buf topmost frame claimant lea edi,[esp+0x274] rep stosd above bsIn/bsOut EH objects, a union type class reseats frame/EH-state ordering, may let reject Write suffixes cross-jump as orig and remove +6. Semantics identical. */ /* B20R83: buf declared right after sender, before bsIn/bsOut EH objects; memset/use order unchanged below (obj 1095 vs orig 1089, +6; buf decl position/type never dosed through R82 named-local). Orig buf is topmost frame claimant (lea edi,[esp+0x274]/rep stosd above bsIn esp+0x164/bsOut esp+0x40), the seat of an early-declared large array; declaring it before the EH objects reseats frame/EH-state ordering, which may let reject Write suffixes cross-jump as orig and remove the +6. Semantics identical. */
    // Batch 17 R9: R8 per-branch plain reasons still
    // 1134 (same as R7 CByte): each branch duplicates
    // the push 1/8/lea/mov/push tail, orig cross-jumps
    // to one push tail with &reason in ecx (max branch
    // pushes then jumps to the Write call; serial/
    // version/name set the byte in dead slots 0x10/
    // 0x10/0x20 and lea ecx). Single top-scope reason
    // assigned per branch, one Write after the chain
    // (R6 single-reason was 1105; R5 goto+ptr 1061).
    struct CBitInLocal00497EF0 : CBit44A { __forceinline CBitInLocal00497EF0(char *d, unsigned int n, unsigned char c) : CBit44A(d, n, c) {} }; /* B20R49: bsIn through a local derived-class clone type, bsOut clone R48 kept (obj 1095 vs orig 1089, +6, seh-tail relocation crosses parent/tail boundary; R48 bsOut clone inert, bsIn was always plain CBit44A). Orig bsIn is the first EH object whose ctor/state ordering heads the frame, bsOut second; a distinct derived type class for the first EH object reseats frame/EH-state ordering differently from cloning the second, which may let the reject Write suffixes cross-jump as orig and remove the +6. Layout/ctor/dtor inherited, semantics identical. */
    register CBitInLocal00497EF0 bsIn = CBitInLocal00497EF0(arg->m_0, (length / 8) + 1, 0); /* B20R113: bsIn copy-init from temp, register/clone kept (obj 1095 vs orig 1089 +6; bsOut copy-init R109 inert, bsIn construction form never varied, clone R49/register R108 only). Orig bsIn first EH object lea ecx,[esp+0x164] call 0x44d930 ahead of bsOut esp+0x40; copy-init claimant reseats frame/EH-state order, may let reject Write suffixes cross-jump as orig. Copy elision expected as bsOut R109. Confirm 1095->1089; refute unchanged/grows (non-elided temp). Semantics identical. */ /* B20R108: register hint on clone bsIn, the first EH object (obj 1095 vs orig 1089 +6; bsOut register R95, volatile v38 R106 inert, bsIn never hinted). Orig bsIn ctor lea ecx,[esp+0x164] precedes bsOut esp+0x40; hinting the head EH claimant may reseat frame/EH-state order so reject Write suffixes cross-jump to the one orig push tail. Semantics identical. */
    struct CBitOutLocal00497EF0 : CBit44A {}; /* B20R48: bsOut through a local derived-class clone type (obj 1095 vs orig 1089, +6, seh-tail relocation crosses parent/tail boundary; bsOut/bsIn were always plain CBit44A through every Write-site axis, clone axes tried only in sibling functions). Orig bsOut is the second EH object (ctor lea ecx,[esp+0x40], state byte [esp+0x380]=1, dtor lea ecx,[esp+0x40] before bsIn dtor) whose Write suffixes cross-jump into one shared push tail; a distinct derived EH-object type class reseats frame/EH-state ordering at the head of the callee-saved picks, which may let the reject suffixes share as orig and remove the +6. Layout/ctor/dtor inherited, semantics identical. */
    register CBitOutLocal00497EF0 bsOut = CBitOutLocal00497EF0(); /* B20R109: bsOut copy-init from temp, register kept (1095 vs orig 1089; clone R48/register R95/construction form never varied; orig bsOut 2nd EH obj esp+0x40 state1, suffixes cross-jump one tail; distinct EH claimant may reseat frame/EH ordering. Confirm 1089; refute 1095/grows) */ // B20R95: register hint on clone bsOut EH object (obj 1095 vs orig 1089, +6; clone R48, bsIn clone R49, arg register R72 inert, bsOut/bsIn never register-hinted here, siblings got register-bs). Orig bsOut esp+0x40 second EH object, Write suffixes cross-jump to one push tail; hinted EH claimant reseats frame/EH ordering, may remove +6. Semantics identical.
    // Batch 17 R7: R5 goto+reasonPtr overshot (1061), R6
    // single reason undershot the sharing (1105). Orig is
    // per-branch Write calls cross-jumped by the compiler:
    // max-players pushes 1/8/&reason then jumps to the Write
    // call, other branches set their byte in dead slots
    // (esp+0x10/0x20) and jump to one push tail, V32/V11
    // common after. Per-branch reason+Write, no goto/ptr.
    // Batch 17 R2: pool is a slot local in the original
    // (stored beside bsOut, reloaded into edi for the reject
    // chain); a plain local stayed in a register/low slot.
    struct CPoolLocal00497EF0 : CPlayerPool44A {}; /* B20R59: pool through a local derived-class clone type inside pw (obj 1095 vs orig 1089, +6, seh-tail relocation crosses; R57 serial bare-plain, R53 version bare-plain, R52 max enum, R51 length enum, R50 sender clone, R49/R48 bs clones all inert, pool was always plain CPlayerPool44A* in pw). Orig pool slot stored [esp+0x40] beside bsOut, reloaded mov edi,[esp+0x3c] for 65FE0 and edi kept as ecx for 65DE0/661C0 across the reject chain -- the edi claimant seated ahead of max/id; a distinct derived type class for that claimant reseats frame/allocator ordering differently from cloning sender/bs, which may let reject Write suffixes cross-jump as orig and remove the +6. Layout/members inherited, semantics identical. */
    /* B20R80: pw aggregate eliminated, plain pool local
       (obj 1095 vs orig 1089, +6; pool clone R59 inside
       pw, remote register R79, v38 enum R78 inert).
       Orig pool slot [esp+0x40] stored once, reloaded
       edi for 65FE0/65DE0/661C0 across reject chain;
       single-member aggregate live across bsIn/bsOut
       EH objects is a claimant class plain clone local
       never was. Semantics identical. */
    register CPoolLocal00497EF0 *const pool = /* B20R114: register+const pool combo (obj 1095 vs 1089 +6; const R89/clone R59/pw-elim R80, pool never hinted). Orig pool slot once, reloaded edi 65FE0/65DE0/661C0. Confirm shrink 1089; refute unchanged/grows. Same semantics. */ /* B20R89: const-pointer pool (obj 1095 vs orig 1089, +6; plain clone pool R80, id enum R88, id16 plain R87 inert, pool constness never varied). Orig pool slot stored once, reloaded edi for reject-chain calls; a const-pointer claimant cannot coalesce with remote/id ranges and reseats frame/EH ordering ahead of reject chain, which may let suffixes cross-jump and drop +6. Semantics identical. */
        (CPoolLocal00497EF0 *)g_004FC43844A->m_8;
    struct SLocal00497EF0 { /* B20R82: named local struct type for the local pair (obj 1095 vs orig 1089, +6; R81 nameLen/b27 decl swap, R80 pw-elim, R79 remote register, R78 v38 enum, R77 member swap, R76 bare bytes all inert, and this pair was an anonymous struct untouched since Batch 10). Orig local pair sits at esp+0x28/0x2c ahead of max esp+0x34/v38 esp+0x38/pool esp+0x3c/bsOut esp+0x40 and the reject chain whose bytes cross-jump from dead slots esp+0x10/0x18/0x20 into one Write push tail; a named struct type is a distinct frame claimant class from the anonymous aggregate, which may reseat frame/EH ordering so the reject suffixes share as orig and remove the +6. Layout/semantics identical. CI confirms if size drops to 1089; refuted if still 1095. */
        int m_0;
        CId44A m_4;
    };
    register union { SLocal00497EF0 local; char _local44[sizeof(SLocal00497EF0)]; }; /* B20R110: register hint on anonymous-union local pair (orig local.m_0 zeroed [esp+0x2c]/m_4 lea esp+0x30 into V58/Equal44A, address-taken slot pair seated between pool esp+0x40 and maxPlayers esp+0x34 beside bsIn/bsOut EH objects; union claimant R96, named struct R82, register bsIn/bsOut R108/R95 inert, local pair itself never hinted); hinted address-taken claimant reseats frame/EH ordering, may let reject Write suffixes cross-jump as orig; confirm obj 1095->1089; refute unchanged 1095. Semantics identical. */ /* B20R96: local pair as anonymous-union claimant (obj 1095 vs orig 1089, +6; named struct R82, member swap R77, register bsOut R95, const id16 R94/length R92/max R91, remote clone R90 all inert, local never union claimant -- cf. f union 0x498340 R95, sender union 0x499090 R91). Orig local pair is a fixed frame claimant seated ahead of max/id and the reject chain (0x497f89 mov [esp+0x2c],ebx zero store, 0x497fc6 lea eax,[esp+0x30] V58 out, 0x498041 lea ecx,[esp+0x2c] ReadBits, 0x498122 mov ecx,[esp+0x28] xor read) whose byte suffixes cross-jump from dead slots into one Write push tail; a union type class reseats scalar-replacement/frame ordering of that pair differently from the named aggregate, which may let the reject suffixes share as orig and remove the +6. CId44A is POD, layout/size unchanged, no EH object touched, bsIn/bsOut state counts unchanged. CI confirms if size drops to 1089; refuted if still 1095. */
    local.m_0 = 0; /* B20R77: zero the int member, not the CId member (obj 1095 vs orig 1089, +6; this local pair untouched since Batch 10, every dose since acted on reject sites/claimant clones). Orig base slots: zero store mov [esp+0x2c],ebx with the GetIntVariable arg pushed = base+0x28, ReadBits(&local.m_0) lea ecx,[esp+0x2c] with push 1 outstanding = base+0x28, xor ecx,[esp+0x28] -- zero/read/xor all the int at base+0x28; V58 out lea eax,[esp+0x30] with id16 pushed = base+0x2c and Equal44A lea edx,[esp+0x2c] -- the CId at base+0x2c. Source had them swapped (zero local.m_4.m_0 = base+0x2c, Equal &local.m_0 = base+0x28), so two disp bytes can never match at any frame seat, and the zero store aliases the V58-filled CId instead of the ReadBits-filled int. Correcting both members restores orig displacements and the store/read alias shape ahead of the reject chain, which may also let the reject Write suffixes cross-jump as orig and remove the +6. */
    enum EMax00497EF0 { EMax00497EF0_ }; register const EMax00497EF0 maxPlayers = (EMax00497EF0) /* B20R118: register+const maxPlayers combo (obj 1095 vs orig 1089 +6; const enum R91, register length R115/pool R114/sender R112/id R111 inert, max never hinted). Orig max write-once slot claimant mov [esp+0x34],eax 0x497f9e, read cmp eax,[esp+0x34] 0x4980fb seated ahead of id=esi and reject chain; hinted const claimant reseats frame/EH ordering beside bsIn/bsOut, may let reject Write suffixes cross-jump as orig. Confirm shrink to 1089; refute unchanged/grows. */g_004FC43C44A->GetIntVariable44A(g_sz004BF21444A); /* B20R91: const maxPlayers, enum type kept (obj 1095 vs orig 1089, +6; max enum R52, const pool R89, remote clone R90, id enum R88 all inert, max constness never varied and sender cannot go const as ToString44A is non-const). Orig max is a write-once slot claimant (0x497f9e mov [esp+0x34],eax after GetIntVariable, read once cmp eax,[esp+0x34] at 0x4980fb) seated ahead of id=esi and the max/version/serial/name reject chain whose bytes cross-jump from dead slots esp+0x10/0x20 into one Write push tail; a const claimant cannot coalesce with the later reason/id ranges and reseats frame/EH ordering ahead of that chain, which may let the reject suffixes share as orig and remove the +6. Comparison promotes identically, semantics unchanged. CI confirms if size drops to 1089; refuted if still 1095. */ /* B20R52: maxPlayers as a local enum type (obj 1095 vs orig 1089, +6, seh-tail relocation crosses parent/tail boundary; R51 length enum, R50 sender clone, R49/R48 bs clones all inert, maxPlayers was always plain int). Orig max slot [esp+0x34] is stored before id=esi claimant (mov [esp+0x34],eax after GetIntVariable, then V57 id in esi); an enum max is a distinct frame/allocator claimant class seated ahead of id and the reject Write sites, which may reseat frame/EH ordering so reject suffixes cross-jump as orig and remove the +6. Comparison promotes identically. */
    // B20R10: register id (orig id=esi across reject
    // chain, obj -4 merged name lea; hint may reseat
    // id/sender homes and unmerge the name temp slot).
    enum EId00497EF0 { EId00497EF0_ }; register EId00497EF0 id = (EId00497EF0)g_0051C18C44A->V57(sender); /* B20R111: register hint on enum id (obj 1095 vs orig 1089 +6; register int id R10 dropped R86, enum id plain R88, register+const id16 R100, register-union local R110 inert, hint+enum combo never tried). Orig id is the esi claimant 0x497fc0 mov esi,eax, 0x497fc2 movzx eax,si, 0x4980ae cmp si,0x3e8, 0x498190 push esi, live across reject chain whose Write suffixes cross-jump to one push tail; hinting the enum claimant reseats frame/EH ordering beside bsIn/bsOut, may let suffixes share as orig. Confirm 1095 to 1089; refute unchanged 1095. Semantics identical. */ /* B20R88: id as a local enum type (obj 1095 vs orig 1089, +6, seh-tail relocation crosses; length/maxPlayers/v38 enum R51/R52/R78 inert, id only register-hinted R10 and unhinted R86, id16 unhinted R87, id never respelled). Orig id is the esi claimant (mov esi,eax/movzx eax,si/cmp si,0x3e8) born at the V57 call ahead of the max/version/serial/name reject chain whose byte suffixes cross-jump from dead slots esp+0x10/0x20 into one Write push tail; an enum id is a distinct allocator/frame claimant class at that birth, which may reseat priority so the reject suffixes share as orig and remove the +6. Cast/promotions keep id16, Method004661C0 and Method00496740 arguments identical. CI confirms if size drops to 1089; refuted if still 1095. */ /* R86: drop register hint on id (obj 1095 vs orig 1089, +6; register id since B20R10 through clone/enum/decl/guard doses R48-R85, never dropped, register id16 kept). Orig id is one esi claimant (mov esi,eax/cmp si,0x3e8/movzx eax,si) with id16 on the same live range, born ahead of the max/version/serial/name reject chain whose bytes cross-jump from dead slots esp+0x10/0x20 into one Write push tail; unhinted id reseats allocator/frame priority ahead of that chain, which may let the reject suffixes share as orig and remove the +6. Semantics unchanged. CI confirms if size drops to 1089; refuted if still 1095. */
    // B20R10F: local id16 for V58/early cmp (orig id=esi
    // cmp si, obj -4 merged name lea; inline casts at
    // both sites let the widening merge away -- a named
    // ushort local may materialize movzx +4 to 1089).
    register const unsigned short id16 = (unsigned short)id; /* B20R100: register+const id16 combo (obj 1095 vs orig 1089 +6; register id16 dropped R87 pre-const, const plain R94, combo never tried). Orig id/id16 one esi range 0x497fc0 mov esi,eax/0x497fc2 movzx eax,si/0x4980ae cmp si,0x3e8 ahead of reject chain; hinted const claimant reseats frame/EH order, may let reject Write suffixes cross-jump to one push tail. Confirm 1089; refute 1095/grows. Semantics identical. */ /* B20R94 coordinator fill-in (worker 429): const id16 (obj 1095 vs orig 1089 +6; id16 plain/unhinted R87, const length R92/pool R89/max R91 inert, id16 constness never varied). Orig id16 is write-once movzx of esi id feeding V58/cmp ahead of reject chain; const claimant cannot coalesce with later ranges, may reseat frame/EH order so reject Write suffixes cross-jump. Confirm 1089; refute 1095. */ /* B20R87: drop register hint on id16 (obj 1095 vs orig 1089, +6; register id16 kept since B20R11 through clone/enum/decl/guard doses and R86 id hint-drop, plain id16 only tried on the old baseline). Orig id/id16 are one coalesced esi live range (0x497fc0 mov esi,eax / 0x497fc2 movzx eax,si push for V58 / 0x4980ae cmp si,0x3e8) born ahead of the max/version/serial/name reject chain whose bytes cross-jump from dead slots esp+0x10/0x20 into one Write push tail; unhinting this last hinted claimant reseats allocator/frame priority ahead of that chain, which may let the reject suffixes share as orig and remove the +6. Semantics unchanged. CI confirms if size drops to 1089; refuted if still 1095. */
    g_0051C18C44A->V58(&local.m_4, id16);
    memset(buf, 0, sizeof(buf)); /* B20R83: buf decl moved up after sender, see there */
    enum EV3800497EF0 { EV3800497EF0_ }; volatile EV3800497EF0 v38; /* B20R106: volatile v38 home (obj 1095 vs orig 1089, +6; v38 enum R78, nameLen/b27 volatile R98/R97, b27 operand swap R105, goto name chain R103 all inert, v38 home never volatile). Orig v38 is a fixed memory claimant: ReadBits into [esp+0x38], later cmp dword ptr [esp+0x38],0xfde at 0x498114 with no register copy, seated ahead of pool esp+0x3c/bsOut esp+0x40 and the reject chain whose byte suffixes cross-jump from dead slots esp+0x10/0x20 into one Write push tail. A volatile home forces that memory-resident claimant class and reseats frame packing ahead of the chain, which may let the reject suffixes share as orig and remove the +6. C-cast in ReadBits strips volatile as before; comparison promotes identically. CI confirms if size drops to 1089; refuted if still 1095 or frame slots shift. */ /* B20R78: v38 as a local enum type (obj 1095 vs orig 1089, +6; R77 local-member swap, R76 bare b27/nameLen, R75 WriteByteName inert, length/max enum R51/R52 inert, v38 always plain int). Orig v38 slot esp+0x38 is the last dword claimant before pool esp+0x3c/bsOut esp+0x40, read via ReadBits(&v38,32,1) and compared cmp [esp+0x38],0xfde at the head of the version/serial/name reject chain whose suffixes cross-jump into one push tail (name lea ecx,[esp+0x20], version/serial lea ecx,[esp+0x10]); an enum v38 is a distinct frame/allocator claimant class at that head position, which may reseat frame/EH-state ordering so the reject suffixes share as orig and remove the +6. ReadBits writes through (char*)&v38 and the comparison promotes identically. CI confirms if size drops to 1089; refuted if still 1095. */
    bsIn.ReadBits((char *)&v38, 32, 1);
    /* B20R76: b27/nameLen as bare unsigned char locals instead of
       4-byte CByte44A homes (obj 1095 vs orig 1089, +6, seh-tail
       relocation crosses; R75 name WriteByteName inert, and every
       prior dose acted on reject sites/claimant clones, never on
       these two read temps). Orig packs them as single bytes in
       frame gaps (nameLen byte esp+0x1f, b27 byte esp+0x27, beside
       sender/local/max slots), the shape of plain BYTE locals, not
       dword-aligned struct homes; bare bytes reseat frame packing
       ahead of the reject chain, which may let the name/version/
       serial suffixes cross-jump into the one orig push tail and
       remove the +6. ReadBits/Read lengths and comparisons promote
       identically. CI confirms if size drops to 1089; refuted if
       still 1095 or frame slots shift. */
    volatile unsigned char nameLen; /* B20R98: volatile nameLen byte home (b27 volatile R97, nameLen bare R76/decl-swap R81 only; orig packed byte slot reloaded for Read/buf-index/name-length compares ahead of reject chain, volatile home reseats frame packing, may let reject Write suffixes cross-jump to one push tail removing +6 1095 vs 1089; semantics identical) */ /* B20R81: declare nameLen before b27, read order unchanged (obj 1095 vs orig 1089, +6; R80 pw-elim, R79 remote register, R78 v38 enum, R77 local swap, R76 bare b27/nameLen all inert, declaration order of the two bare bytes never swapped). Orig packs nameLen byte at esp+0x1f immediately below the name-reject dead slot esp+0x20 (mov byte [esp+0x20],2/lea ecx,[esp+0x20]/jmp shared push tail) and b27 at esp+0x27; declaring nameLen first reseats byte-frame packing so the name temp may take that distinct 0x20 slot and cross-jump, removing the +6 duplicate tail. Semantics identical. */
    volatile unsigned char b27; /* B20R97: volatile b27 byte home (obj 1095 vs orig 1089, +6; bare bytes R76, decl swap, local union R96, register bsOut R95 inert, b27 never volatile). Orig b27 is a packed byte slot esp+0x27 beside nameLen esp+0x1f, read via ReadBits then compared against m_6b ahead of the reject chain whose byte suffixes cross-jump into one Write push tail; volatile pins that byte home as a distinct frame claimant, which may reseat packing so suffixes share and remove the +6. Same read/compare values. Confirm size 1089; refute still 1095 or frame shift. */
    bsIn.ReadBits((char *)&b27, 8, 1);
    bsIn.ReadBits((char *)&nameLen, 8, 1);
    bsIn.Read(buf, nameLen);
    buf[nameLen] = 0;
    bsIn.ReadBits((char *)&local.m_0, 32, 1);
    if (g_004EBDD444A.Equal44A(&local.m_4) /* B20R77: see zero store above */) {
        Helper00491FA044A(g_sz004C017444A, sender.ToString44A(1));
        return;
    }
    if (!g_0051C18C44A->V64(sender) || id16 > 1000) { // B20R10F: id16 local
        // Batch 18 R3: early reject is a plain Write with its
        // own temp (orig second Write call at 0x498285, byte
        // in the sender-adjacent slot); the member form let
        // it cross-jump into the chain Write (-33).
        // Batch 18 R7: bare unsigned char reason temps
        // (orig byte in dead sender-word slot; the 4-byte
        // CByte temp took its own slot, +17).
        /* B20R36: early reject via forceinline WriteByte like max/version/serial/name (obj 1095 vs orig 1089, +6; early was always plain Write own temp, and max/name forceinline doses were inert). Orig early Write is its own call site but with the identical push suffix; making all five sites the same inlined shape may let the early suffix cross-jump partially, removing the +6 without merging the distinct V32/V11 tail. Semantics unchanged. */
        /* B20R38: early reject back to plain Write with an
           explicit CByte temp, now that max is also plain
           (obj 1099 vs orig 1089, +10). Orig early site is
           push 1/push 8/lea ecx,[esp+0x18]/push ecx/lea
           ecx,bsOut/mov byte [esp+0x1c],4/call Write -- the
           plain-Write shape, like max (push 1/8/lea
           eax,[esp+0x18]/mov byte 4/push eax/jmp Write
           call) -- while version/serial/name mov byte in
           dead slots 0x10/0x10/0x20, lea ecx and jmp one
           push tail (the forceinline WriteByte shape).
           Early-plain was only tried before max returned
           to plain B20R37; with both distinct sites plain
           and v/s/name WriteByte, suffix merging should
           match orig and remove the +10. Semantics same. */
        {
            unsigned char reason = 4; /* B20R43: early reject as bare unsigned char temp + plain Write, same shape as max site (obj 1095 vs orig 1089, +6; R41 max bare-uchar moved 1099->1095, continuing that direction; early was forceinline WriteByte since R39, plain CByte early R38 regressed on the old max-CByte baseline). Orig early push 1/8, lea ecx,[esp+0x18], push ecx, lea ecx,bsOut, mov byte [esp+0x1c],4, call Write: byte in base+0x10 dead slot, same slot class as max/version/serial bare temps. Bare-uchar early temp may cross-jump its push suffix with max's as orig shares the call tail, removing the +6; semantics unchanged. */
            bsOut.Write((char *)&reason, 8, 1);
        } /* B20R39: early reject back to forceinline WriteByte (obj 1099 vs orig 1089; R38 plain-CByte early regressed +4 from 1095, orig early push 1/8/lea ecx,[esp+0x18]/push ecx/lea ecx,bsOut/mov byte [esp+0x1c],4/call Write is the same suffix shape as max/version/serial/name). Restoring the inlined shape removes the R38 +4; combined with distinct name helper below. */
        // Batch 18 R4: distinct sender copy for the early
        // tail -- plain Write (R3) still cross-jumped the
        // identical V32 sequence into the chain tail (-33);
        // a separate copy object should keep both copies.
        /* B20R30: early tail uses sender directly, no sender2
           copy (obj 1106 vs orig 1089, +17 = one duplicated
           V32/V11 push tail; sender2 copy B18R4 was added to
           BLOCK cross-jumping on the old baseline). On the
           current pad-8 name baseline the identical early/
           chain tails should cross-jump as orig, removing
           the +17; sender is dead after this tail. */
        g_0051C18C44A->V32(g_sz004C017044A, &bsOut, 1, 8, 0, sender, 0, 0);
        g_0051C18C44A->V11(sender);
        Helper00491FA044A(g_sz004C010044A, sender.ToString44A(1));
        return;
    }
    struct CRemoteLocal00497EF0 : CRemote44A {}; /* B20R90: remote through a local derived-class clone type, register hint kept (obj 1095 vs orig 1089, +6; remote plain until register hint R79 inert, never clone-respelled, while sender/bs/pool clones R48-R50/R59, length/max/v38/id enums R51/R52/R78/R88, const pool R89, bare bytes R76 and decl swaps R81/R83 all left the +6). Orig remote is eax-only (0x4980d5 call V36 / 0x4980db cmp eax,ebx / 0x4980e3 cmp byte [eax+0xcb5],2, reloaded eax at 0x4981bc) born immediately before the max/version/serial/name reject chain whose bytes cross-jump from dead slots esp+0x10/0x20 into one Write push tail; a distinct derived type class for that claimant reseats allocator/frame priority ahead of the chain, which may let the reject suffixes share as orig and remove the +6. Layout/members inherited, casts keep both V36 assignments identical, semantics unchanged. CI confirms if size drops to 1089; refuted if still 1095. */
    register CRemoteLocal00497EF0 *remote = (CRemoteLocal00497EF0 *)g_0051C18C44A->V36(sender); /* R79: register hint on remote (obj 1095 vs orig 1089, +6; remote always plain through all reject-site/claimant doses). Orig remote=eax only, born right before the max/version/serial/name reject chain; hinting this claimant reseats allocator priority ahead of the chain, may let Write suffixes cross-jump as orig. CI confirms if size drops to 1089; refuted if still 1095. */
    if (!remote || remote->m_cb5 != 2) {
        Helper00491FA044A(g_sz004C013044A, sender.ToString44A(1));
        // Batch 18 R10: R9 goto kickTail from here
        // regressed (1131); revert this site to its own
        // V11 copy, keep only the 661C0-fail goto below
        // (orig sub esp,8 before the 661C0 test, jz into
        // the shared tail at 0x49825c).
        g_0051C18C44A->V11(sender);
        return;
    }
    if (pool->Method00465FE0() >= maxPlayers) {
        // Batch 18 R5: max branch plain Write own temp
        // (orig pushes 1/8/lea esp+0x18/mov 4/push then
        // jumps to the Write call only; member form
        // cross-jumped the whole push tail, -24 total).
        // B19R14: R12 max-member overshot 1094->1074
        // (-15; orig max pushes 1/8/lea eax/mov byte 4/
        // push eax/jmp lea ecx,bsOut+call, sharing only
        // the call). Restore plain max, and put the name
        // site on WriteByte (same helper as version/
        // serial, not WriteByteName): the three outlined
        // sites then share one lea ecx/call tail, which
        // the distinct name helper blocked in R6 (1094).
        // Expected 1094 minus the merged tail, toward 1089.
        /* B20R35: max site via forceinline WriteByte like
           version/serial/name (obj 1095 vs orig 1089, +6;
           max was plain Write since B19R14 restored it after
           the plain/outlined member form overshot -15, and
           forceinline max was never tried). Orig max pushes
           1/8/lea eax,[esp+0x18]/mov byte 4/push eax then
           jmps to lea ecx,bsOut+Write call, sharing only the
           call; with all four chain sites forceinlined the
           identical suffixes may cross-jump to that shape
           without the plain site's separate push tail,
           expected -6. Early keeps plain Write. */
        /* B20R37: max site back to plain Write with an explicit
           CByte temp, now that early/version/serial/name are
           all forceinline WriteByte (obj 1095 vs orig 1089,
           +6). Orig max is the one distinct site: push 1/8/
           lea eax,[esp+0x18]/mov byte [esp+0x18],4/push eax/
           jmp lea ecx,bsOut+Write call, sharing only the call,
           while version/serial/name lea ecx into one push
           tail and early has its own Write. Plain max was
           only tried before early/name became WriteByte;
           restoring orig's exact max shape on this baseline
           may cross-jump just the call and remove the +6. */
        {
            unsigned char reason = 4; /* B20R41: max reason as bare unsigned char temp, plain Write kept (obj 1099 vs orig 1089, +10; max was CByte44A temp since B20R37, bare-uchar only tried at all sites B19R11 / early/name shapes). Orig max pushes 1/8, lea eax,[esp+0x18], mov byte [esp+0x18],4, push eax, jmp lea ecx,bsOut+Write call: its byte sits in the same dead slot (base+0x10) as the version/serial WriteByte bare-uchar temps and shares only the call tail. A bare-uchar max temp is the same slot class as those temps, so the lea/call suffix may cross-jump as orig instead of the 4-byte CByte home keeping its own tail; semantics unchanged. */
            bsOut.Write((char *)&reason, 8, 1);
        }
    } else if (v38 != 0xfde) { /* R85W89: version check split into two else-if arms with identical reason-1 bodies (orig cmp [v38],0xfde/jnz 0x4981ed and xor 0xfde/cmp g/jnz same out-of-line reason block after name block; combined || arm was the form through all claimant/clone/enum doses, obj +6). Separate arms give VC7.1 two identical suffixes to cross-jump into the one shared block at orig placement, which may remove the +6. Semantics identical. */
        {
            unsigned char reason = 1;
            bsOut.Write((char *)&reason, 8, 1);
        }
    } else if (g_004FC47044A != (local.m_0 ^ 0xfde)) {
        // Batch 18 R14: revert R13 plain Write (1085 ->
        // 1106 regression) back to member WriteByte,
        // sharing the serial/name push tail as in R12.
        // B19R11: R10 opposite halving regressed to 1106
        // (+17; both plain 1094, R9 halving 1100, both
        // forceinline 1112). Drop the helper at all three
        // sites: per-branch bare-uchar reason + direct
        // Write, same shape as the max branch. Identical
        // suffixes should cross-jump to orig's one push
        // tail (byte in dead slot, lea ecx, jmp tail)
        // instead of outlined helper calls. Expected
        // below 1094 toward 1089.
        { /* B20R53: version reject as bare unsigned char temp + plain Write, same shape as early/max/name sites (obj 1095 vs orig 1089, +6, seh-tail relocation crosses; R52 max enum, R51 length enum, R50 sender clone, R49/R48 bs clones all inert, version was always forceinline WriteByte on this baseline). Orig version mov byte [esp+0x10],1/lea ecx,[esp+0x10]/jmp shared push tail: branch-scope bare temp in the dead slot, like early/max/name; with four bare-plain sites the identical suffixes may cross-jump as orig, removing the +6. Semantics unchanged. */
            unsigned char reason = 1;
            bsOut.Write((char *)&reason, 8, 1);
        }
    } else if (g_004FC43844A->m_6b != b27) { /* B20R105: b27 comparison operand order swapped, global byte first (obj 1095 vs orig 1089, +6; nested reason block R104, goto name chain R103, union local R96 all inert, b27 operand order never varied). Orig 0x498139 mov eax,[g]/mov dl,[esp+0x27] b27/cmp dl,[eax+0x6b]/jz name arm: global load scheduled ahead of the b27 byte load at the head of the last reject arm, whose reason-3 suffix jmp 0x4981f2 joins the shared Write tail; global-first source order reschedules that load pair and the chain claimant order, which may let the suffixes cross-jump as orig and remove the +6. Semantics identical. Confirm size 1089; refute still 1095. */ /* B20R76: bare byte, see decl */
        // Batch 18 R11: serial branch member WriteByte
        // like version (orig serial byte esp+0x10 jmps
        // to the version lea ecx tail at 0x4981f2; R8
        // plain own temp duplicated the push tail).
        { /* B20R57: serial reject as bare unsigned char temp + plain Write, same shape as early/max/version/name sites (obj 1095 vs orig 1089, +6, seh-tail relocation crosses; R53 version bare-plain inert, serial was the last remaining forceinline WriteByte site). Orig serial mov byte [esp+0x10],3/jmp 0x4981f2 lea ecx,[esp+0x10] into the shared push 1/8/push ecx/lea ecx,bsOut/call Write tail -- identical suffix to version (mov byte [esp+0x10],1/lea ecx/jmp tail). With all five reject sites bare-plain the identical suffixes may cross-jump as orig, removing the +6. Semantics unchanged. */
            unsigned char reason = 3;
            bsOut.Write((char *)&reason, 8, 1);
        }
    } else { /* B20R103: name tests as sequential goto to one nameReject block after the chain (obj 1095 vs orig 1089 +6; combined-|| arm pre-R101, Helper split R101, four identical else-if arms R102 all left +6, goto extraction never tried). Orig Helper jnz 0x498163, nameLen jc/ja 0x49816b/0x49816f and 65DE0 jnz 0x498182 all branch to the ONE name block 0x4981e2 (mov byte [esp+0x20],2/lea ecx,[esp+0x20]/jmp push tail), success fallthrough between tests and that block; four source arms let VC7.1 keep duplicated/cross-jumped suffixes costing +6, explicit goto gives the orig single-block branch tree. Confirm size drops toward 1089 with one name block; refute if still 1095 or grows (fallthrough goto sendReject not threaded). */
        if (Helper00468EE044A(buf))
            goto nameReject00497EF0;
        if (nameLen < 3)
            goto nameReject00497EF0;
        if (nameLen > 24)
            goto nameReject00497EF0;
        if (pool->Method00465DE0(buf))
            goto nameReject00497EF0;
        {
        // Batch 17 R8: orig hoists the sub esp,8 sender-arg
        // slot before the 661C0 result test and shares it
        // between the V36 success copy and the V11 fail
        // copy; the early-return form duplicated the copy
        // (+~20). Plain unsigned char reasons above: orig
        // reason slots are two distinct dead slots (0x10
        // max/version/serial, 0x20 name) with cross-jumped
        // push tails, frame 0x368; CByte reasons shared
        // one slot, frame 0x360, no tail sharing (+45).
        if (!pool->Method004661C0(id, buf, 0, 0, 1)) /* R84: inverted success arm, fail goto first (orig sub esp,8 sender-arg space hoisted before the 661C0 result test, jz into the shared V11 sender-copy tail at 0x49825c with ecx/edx/eax already set up; if/else form may duplicate that sub-esp/copy setup, obj +6). Fail-first form mirrors orig test/jz-to-shared-tail shape and may let VC7.1 hoist/share the sender-arg space. Semantics unchanged. */ {
            goto kickTail;
        }
        remote = (CRemoteLocal00497EF0 *)g_0051C18C44A->V36(sender); /* B20R90: cast to remote clone type, see decl */
        if (!remote)
            return;
        remote->m_cb6 = 1;
        g_004FC43844A->Method00496740(id);
        return;
        }
    }
    goto sendReject00497EF0;
nameReject00497EF0:
    { /* B20R117: name reject as bare-uchar plain Write like max/version/b27 sites, on goto-name baseline (obj 1095 vs orig 1089 +6; WriteByteName R75/R39 pre-goto, goto chain R103 kept). Orig name block mov byte [esp+0x20],2/lea ecx,[esp+0x20]/jmp shared push tail, same suffix shape as other plain-Write arms; distinct forceinline helper instance may keep a separate suffix costing +6. Confirm shrink 1089; refute unchanged. */
        unsigned char reason = 2;
        bsOut.Write((char *)&reason, 8, 1);
    }
sendReject00497EF0:
    g_0051C18C44A->V32(g_sz004C017044A, &bsOut, 1, 8, 0, sender, 0, 0);
kickTail:
    g_0051C18C44A->V11(sender);
}

// ---- 0x00498340 (RPC: chat text) ----
void Func00498340(register CRpc44A *const arg) /* B20R115: register+const arg combo (exact 543, game/pid swap +0x19a..+0x1a4; register arg R56 dropped R73, const arg R113, combo never tried, id reg+const enum R114). Orig arg head eax claimant mov eax,[ebp+8]/mov ecx,[eax]/mov edx,[eax+4] dead after sender/pool picks; hinted const head claimant cannot coalesce with sender/pool ranges, reseats allocator priority, may leave edi game/filter, esi pid. Mangling QAU unchanged. Confirm swap bytes vanish at 543; refute unchanged. */ /* B20R113: const arg parameter (exact size 543, game/pid swap +0x19a..+0x1a4; arg register R56 dropped R73, arg constness never varied). Orig arg head eax claimant mov eax,[ebp+8]/mov ecx,[eax]/mov edx,[eax+4] dead after sender esi/bx + pool edi picks, dead regs inherited game/filter=edi pid=esi (0x4984d9/0x4984e2/0x4984f6); const head claimant cannot coalesce with sender/pool ranges, reseats allocator priority, may leave edi game/filter, esi pid. Top-level const, mangling unchanged, arg never reassigned. Confirm swap bytes vanish at exact size; refute unchanged. */ /* B20R73: drop register hint on arg (parent mismatch +0x19a game/pid swap, priority frame: funclet 0x4b1c20 lea ecx,[ebp-0x128] lost in rounds 52-59 pileup, plain-bs R72 did not restore it). Orig frame slot order len esp+0x10/gamemode 0x14/buf 0x18/bs 0x118 (ebp-0x128) already matches struct f then bs; the only frame-window changes since funclet last matched are R52 pool hint-drop, R54 id hint-drop, R55 length hint, R56 arg hint -- and R56 arg hint is the one change common to BOTH parents of this funclet (0x498340 and 0x498ea0), so a hinted parameter home reseating bs off ebp-0x128 is the prime suspect. Plain arg may restore bs seat + funclet credit; swap may stay. */ /* B20R56: register hint on the arg parameter itself (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax; length hint R55 inert, hints/clones/wrappers tried on every local claimant player/pool/filter/sender/bs/pid/id/length, the parameter was never hinted). Orig arg is the head eax claimant (mov eax,[ebp+8]/mov ecx,[eax]/mov edx,[eax+4]) born ahead of sender=esi/pool=edi picks; hinting that head parameter reseats allocator priority, may leave pool dead edi for game/filter and sender dead esi for pid. Semantics unchanged. */
{
    // B20R5: player predeclared at function entry (orig
    // player=ebx third pick, game=edi/pid=esi; declaring
    // player at the 63D80 site rotated game/pid, all
    // decl/hint/identity/volatile doses inert). Early
    // declaration may seat ebx first, freeing edi/esi
    // order for game/pid. Assignment below unchanged.
    /* B20R26: register hint on player itself (exact size,
       diffs only game/pid reg bytes +0x19a..+0x1a4, obj
       game=esi/pid=edi vs orig game=edi/pid=esi; hints were
       tried on game/pid/pool/filter and player was only
       predeclared plain B20R5, never hinted). Orig player
       is the ebx third pick; hinting that claimant may seat
       ebx first in allocator priority, freeing the edi/esi
       order for game/filter vs pid; semantics unchanged. */
    // Batch 17 R4: orig loads arg->m_4 into edx before the
    // m_0 test completes (named length local, as in 0x498ea0).
    // Batch 18 R14: data stored to the union slot before
    // the length load (orig ecx=[arg] test, edx=[arg+4]
    // between; length-first rotated the two loads).
    // Batch 18 R13: data/len union in the frame struct
    // (orig data stored to the len slot esp+0x10 and
    // reloaded for the bs ctor, len byte-read into the
    // same slot; separate data local took its own).
    struct CGamemodeLocal00498340 : CGamemode44A {}; /* R86: gamemode member through a local derived-class clone type (exact size, game/pid swap +0x19a..+0x1a4; clone axes tried on sender/pool/player/filter/bs/u.net, f.gamemode always plain CGamemode44A*). Orig gamemode is the esp+0x14 slot claimant in head frame aggregate f (mov eax,[edi]/mov [esp+0x14],eax before player test, mov ecx,[esp+0x14] at call), ahead of sender=esi/pool=edi picks and the game/filter=edi vs pid=esi seating (mov edi,[g]/mov ecx,[edi+8]/mov esi,eax, later mov edi,[edi+4]); a distinct derived type class for that member reseats scalar-replacement claimant priority, which may leave pool dead edi for game/filter and sender dead esi for pid. Layout/method inherited, semantics identical, bs seat unchanged for funclet 0x4b1c20. CI confirms if +0x19a diffs vanish at exact size; refuted if same reg bytes remain. */
    struct SFrame00498340 {
        union {
            char *data;
            int len;
        };
        CGamemodeLocal00498340 *gamemode;
        char buf[256];
    };
    register union { SFrame00498340 f; char _f44[sizeof(SFrame00498340)]; }; /* B20R112: register hint on frame union f (exact size, game/pid swap +0x19a..+0x1a4; union f plain since R95 through u/filter/player register doses R96-R111, f never hinted). Orig f slots len esp+0x10/gamemode 0x14/buf 0x18/bs 0x118 seated ahead of sender/pool/game/pid picks; hinting head frame claimant reseats allocator priority, may leave pool dead edi for game/filter and sender dead esi for pid. Semantics unchanged. Confirm reg bytes flip exact size; refute unchanged. */ // B20R95: f as anonymous-union claimant (exact size, game/pid swap +0x19a..+0x1a4; named f R88, gamemode clone R86, const length R94 inert, f never union claimant). Orig f head frame claimant len/gamemode/buf ahead of sender=esi/pool=edi picks; union type class reseats scalar-replacement priority, may leave edi for game/filter, esi for pid, bs seat unchanged. Layout/semantics identical. /* B20R88: named struct type for the head frame aggregate f (exact size, game/pid swap +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax; gamemode member clone R86, filter clone-direct R87, length long R83 all left the swap, f itself always an anonymous struct). Orig f is the head frame claimant (len esp+0x10/gamemode esp+0x14/buf esp+0x18, bs esp+0x118) seated ahead of sender=esi/pool=edi picks and the game/filter=edi vs pid=esi seating; a named aggregate type is a distinct scalar-replacement claimant class at the head of that ordering, which may leave pool dead edi for game/filter and sender dead esi for pid, keeping bs at ebp-0x128 for funclet 0x4b1c20. Layout/members/semantics identical. CI confirms if +0x19a diffs vanish at exact size; refuted if same reg bytes remain. */
    f.data = arg->m_0;
    enum ELength00498340 { ELength00498340_ }; register const ELength00498340 length = (ELength00498340)arg->m_4; /* B20R97: register+const length combo (exact size, game/pid swap +0x19a..+0x1a4, obj game=esi/pid=edi vs orig 0x4984d9 mov edi,[g]/0x4984e2 mov esi,eax/0x4984f6 mov edi,[edi+4] filter; length hint R55 pre-const, const length R94 plain, f union R95, register filter R96 inert, combo never tried). Orig length is the head write-once claimant born ahead of sender=esi/pool=edi picks; hinted const head claimant reseats allocator priority at that ordering, which may leave edi for game/filter and esi for pid. Bs seat ebp-0x128/funclet 0x4b1c20 untouched, semantics identical. Confirm +0x19a diffs vanish at exact size; refute same reg bytes. */ /* B20R94 coordinator fill-in (worker 429): const length, enum kept (exact size, game/pid swap +0x19a; length enum R91, const sender R90, const pool R92 inert, length constness never varied). Orig length write-once edx head claimant dead at bs ctor, ahead of sender=esi/pool=edi picks; const head claimant may leave pool dead edi for game/filter, sender dead esi for pid, bs seat unchanged. Confirm swap bytes vanish; refute unchanged. */ /* B20R91: length as a local enum type, replacing long (exact size, game/pid swap +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[0x4fc438]/mov ecx,[edi+8]/mov esi,eax; length int/register R55/plain R80/long R83, const sender R90, id enum R89, named f R88 all left the swap, length type class never enum). Orig length is the head edx claimant (0x498368 mov edx,[eax+4]/test edx, cdq/and 7/sar 3 for bs ctor, dead after) born ahead of sender=esi/bx and pool=edi picks whose dead regs pid/game inherit; a distinct enum claimant class at the head of the picks reseats allocator priority differently from every integer spelling, which may leave pool dead edi for game/filter and sender dead esi for pid. Explicit cast on assignment, test and (length/8)+1 promote identically, bs seat unchanged for funclet 0x4b1c20. CI confirms if +0x19a diffs vanish at exact size; refuted if same reg bytes remain. */ /* R83: length as long (exact size, game/pid swap +0x19a..+0x1a4; length only register-hinted B20R55/plain B20R80, never respelled; orig length is early edx claimant before sender=esi/pool=edi picks, long type class reseats head allocator priority, may leave pool dead edi for game/filter and sender dead esi for pid; !length and length/8+1 unchanged) */ /* B20R80: drop register hint on length (exact size, game/pid swap +0x19a..+0x1a4; register length since B20R55 through clone-net R78/plain-filter R79/direct-filter R76, plain length untested on current baseline). Orig length is edx scratch (mov edx,[eax+4]/test edx, cdq/and/sar for bs ctor, dead after), sender esi/bx, pool edi, game/filter edi, pid esi; unhinted length claimant reseats head-of-picks priority, may leave pool dead edi for game/filter and sender dead esi for pid. Frame/bs seat unchanged for funclet 0x4b1c20. */ /* B20R55: register hint on length (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax; id hint-drop R54 inert, hints/clones/wrappers tried on pool/filter/player/sender/bs/pid/id, length always plain int). Orig length=edx born at entry (mov edx,[arg+4]) ahead of sender=esi/pool=edi picks and dies at bs ctor; hinting this head claimant reseats allocator priority, may leave pool dead edi for game/filter and sender dead esi for pid. Semantics unchanged. */
    if (!f.data || !length) {
        return;
    }
#pragma pack(push, 1)
    struct CSenderLocal00498340 : CId44A {}; /* B20R48: sender through a pack(1) local derived-class clone type, keeping register hint (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov esi,[arg+8]/mov bx,[arg+0xc] sender, later mov edi,[g]/mov ecx,[edi+8]/mov esi,eax pid; clone axes tried on pool/filter/player here, sender was always plain CId44A with/without register hint). Orig sender=esi/bx is the head callee-saved claimant whose dead esi pid should inherit; a distinct derived type class reseats allocator priority at the head of the picks, which may leave pool's dead edi for game/filter and esi for pid. Pack(1) keeps 6-byte layout, members inherited, semantics identical. */
#pragma pack(pop)
    register const CSenderLocal00498340 sender /* B20R99: register+const sender combo (register dropped pre-const, const plain R90, register+const length R97/pool R98 inert, combo never tried); orig sender head esi/bx claimant, pid=mov esi,eax at 0x4984e2 takes sender dead esi, game=mov edi,[0x4fc438] pool dead edi -- hinted const head claimant cannot coalesce with later ranges, may reseat pid/game. Semantics identical. */ = *(CSenderLocal00498340 *)&arg->m_8; /* B20R90: const sender object (exact size, game/pid swap +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax; sender plain/register R36, clone R48, unhinted clone R82, constness never varied on any claimant here, and id enum R89/named f R88/filter clone-cast R87/gamemode clone R86 all left the swap). Orig sender is the head esi/bx claimant (0x498383 mov esi,[eax] / 0x498385 mov bx,[eax+4]) whose dead esi pid inherits at 0x4984e2 mov esi,eax while pool dead edi carries game/filter (0x4984d9 mov edi,[0x4fc438] / 0x4984f6 mov edi,[edi+4]); a const object is a distinct allocator claimant class at the head of the picks that cannot coalesce with the later pid/game ranges, which may seat pid in sender dead esi and game/filter in pool dead edi. Sender is only copied by value into V57 calls, so semantics identical and bs seat unchanged for funclet 0x4b1c20. CI confirms if +0x19a diffs vanish at exact size; refuted if same reg bytes remain. */ /* B20R82: drop register hint on clone sender (exact size, game/pid swap +0x19a..+0x1a4; register sender kept since B20R36 through the R48 clone and hint-drops on arg R73/filter R79/length R80/player R81, plain clone sender never tried). Orig sender=esi/bx is the head callee-saved claimant whose dead esi pid should inherit (mov edi,[g]/mov ecx,[edi+8]/mov esi,eax, later mov edi,[edi+4]); unhinted head claimant reseats allocator priority, may leave pool dead edi for game/filter and sender dead esi for pid. Semantics unchanged. CI confirms if +0x19a diffs vanish at exact size; refuted if same reg bytes remain. */ /* B20R36: register hint on sender itself (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig game=edi/pid=esi; hints tried on game/pid/pool/filter/player, sender always plain). Orig sender=esi/bx is the head callee-saved claimant whose dead esi pid should inherit (mov esi,eax after mov edi,[g]); hinting sender reseats allocator priority at the head, may leave pool's dead edi for game/filter and esi for pid. Semantics unchanged. */
    // Batch 17 R3: R2 two-member struct grew +2 (541); orig
    // has only gamemode in a slot ([esp+0x14] store/reload),
    // game lives in edi. Force only the gamemode slot.
    // Batch 18 R6: frame struct len/gamemode/buf in orig
    // slot order (len esp+0x10, gamemode 0x14, buf 0x18,
    // bs 0x118); separate locals rotated len/buf slots.
    memset(f.buf, 0, sizeof(f.buf));
    // B20R10: register pool (orig pool/game=edi, id=esi;
    // hints on game/id inert, pool home itself unhinted --
    // seating pool in edi may carry game and free esi).
    struct CPoolLocal00498340 : CPlayerPool44A {}; /* B20R41: pool through a local derived-class clone type, keeping register hint (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax/movzx esi,si; pool was always plain CPlayerPool44A* with/without register hint, clone only tried in 0x499090). Orig pool=edi is the head callee-saved claimant whose dead edi game/filter should inherit; a distinct derived type class for that claimant reseats allocator priority at the head of the picks, which may leave sender's dead esi for pid. Layout/members inherited, semantics identical. */
    register CPoolLocal00498340 *const pool = /* B20R98: register+const pool combo (register dropped pre-const R52, const plain R92, sibling 499090 combo R97; orig pool=edi head claimant, game/filter inherit dead edi, pid sender dead esi; hint reseats priority may unswap game/pid exact size) */ /* B20R92: const-pointer pool, clone type kept (exact size, game/pid swap +0x19a..+0x1a4, obj game=esi/pid=edi vs orig 0x4984d9 mov edi,[0x4fc438]/mov ecx,[edi+8]/0x4984e2 mov esi,eax, later 0x4984f6 mov edi,[edi+4]; pool clone R41, hint-drop R52, const sender R90, length enum R91 all inert, pool constness never varied). Orig pool is the edi claimant (0x49839b mov edi,[eax+8]) seated ahead of sender=esi/bx, and its dead edi is inherited by game/filter while pid takes sender dead esi; a const-pointer pool claimant cannot coalesce with the later game/pid ranges and reseats allocator priority at the head of the callee-saved picks, which may leave pool dead edi for game/filter and sender dead esi for pid, keeping bs at ebp-0x128 for funclet 0x4b1c20. Pool pointer is write-once and pointee stays mutable, semantics identical. CI confirms if +0x19a diffs vanish at exact size; refuted if same reg bytes remain. */ /* B20R52: drop register hint on derived-clone pool (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax/movzx esi,si; pool clone R41 and every later dose kept the register hint, pid wrapper hint-drop R51 inert). Orig pool=edi is the head callee-saved claimant whose dead edi game/filter should inherit; plain derived-clone claimant reseats head-of-picks priority differently from hinted clone, may leave sender's dead esi for pid. Semantics unchanged. */
        (CPoolLocal00498340 *)g_004FC43844A->m_8;
    register CBit44A bs = CBit44A(f.data, (length / 8) + 1, 0); /* B20R116: bs copy-init construction (clone R49, plain R72, register R77, construction form never varied; orig sole EH object seated ahead of game=edi/pid=esi picks, exact 543) */ /* B20R77: register hint on the bs EH object itself (funclet 0x4b1c20 lea ecx,[ebp-0x128]/jmp ~CBit44A uncredited; R72 plain bs, R73 plain arg, R74 exact round-51 restore, R75 player-after-bs, R76 direct filter birth all failed to credit it, and bs was only ever plain or R49 derived-clone, never hinted). Orig bs is the sole EH object seated right after f.buf (ctor lea ecx,[esp+0x124] after pushes, dtor lea ecx,[esp+0x118], funclet ebp-0x128) while the parent body is exact-size with only the +0x19a game/pid reg swap, so the loss is frame/EH claimant ordering (TU-coupled since the r52-59 pileup, per the failed r74 restore), not layout. Hinting the EH object itself is a new claimant class at the head of frame allocation and may reseat bs at ebp-0x128 in the unwind funclet. Hint is advisory on an address-taken object; ctor/dtor/methods and semantics unchanged. CI confirms if 0x4b1c20 credits; refuted if funclets stay 170/183 with the same +0x19a swap. */ /* B20R72: bs back to plain CBit44A, dropping the R49 local derived-class clone (parent byte mismatch at +0x19a game/pid swap, but priority is frame: EH funclet 0x4b1c20 lea ecx,[ebp-0x128]/jmp dtor was lost in the unverified rounds pileup, so obj bs no longer sits at ebp-0x128 as orig; R56 arg hint/R55 length hint/R52 pool hint-drop/R51 pid wrapper hint-drop all inert on the swap). Orig bs is the sole EH object (ctor lea ecx,[esp+0x124] after pushes, state [esp+0x248]=0, dtor lea ecx,[esp+0x118], funclet ebp-0x128); the clone type class is the one frame-ordering change to the EH object itself since the funclet matched, so plain bs may restore the ebp-0x128 seat and the funclet credit even if the reg swap stays. Ctor/methods identical. */
    /* B20R75: player predeclare moved from function head to after bs (funclet 0x4b1c20 lea ecx,[ebp-0x128] uncredited; R72 plain bs, R73 plain arg, R74 exact round-51 restore all failed to credit it, so frame claimant order is the remaining axis). Orig slot order is len esp+0x10/gamemode 0x14/buf 0x18/bs 0x118 (ebp-0x128): f is the head frame claimant and bs the sole EH object right after buf, while player=ebx is a late callee-saved pick born at the 63D80 call. Declaring player first made it frame claimant #1 ahead of f/bs; moving its declaration after bs makes f head claimant and bs second, mirroring orig slot/EH ordering, which may seat bs at ebp-0x128 in the unwind funclet even if the game/pid reg swap stays. Semantics unchanged. */
    struct CPlayerLocal00498340 : CPlayer44A {}; /* B20R45: player through a local derived-class clone type, keeping register hint (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax/movzx esi,si, player=mov ebx,eax; clone axes tried on pool/filter here and bs/pool in 0x499090, player was always plain CPlayer44A* predeclared/hinted). Orig player=ebx is the third callee-saved pick whose seating frees edi/esi order for game/filter vs pid; a distinct derived type class for that claimant reseats allocator priority. Layout/members inherited, semantics identical. */
    /* B20R110: player predecl dropped, const player born at 63D80 call below (orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax pid/call 63d80/mov ebx,eax player/test ebx/mov eax,[edi] gamemode store/jz; predeclared plain clone player since R75/R81, assignment-in-condition R103, register u R108, filter member R109 inert, const-at-birth never tried); write-once player claimant born at its call instead of competing from after bs may reseat game/filter into pool dead edi and pid into sender dead esi; confirm +0x19a.. reg bytes vanish at exact size 543; refute swap remains. Semantics identical. */ /* B20R81: drop register hint on clone player (exact size, game/pid swap +0x19a..+0x1a4; register clone player kept since B20R45 through bs-hint R77/clone-net R78/plain-filter R79/plain-length R80, plain clone player never tried). Orig player=ebx is third callee-saved pick overlapping game/filter=edi and pid=esi live ranges; unhinted player claimant reseats priority among the three overlapping picks, may leave pool dead edi for game/filter and sender dead esi for pid. Frame/bs seat unchanged for funclet 0x4b1c20. */
    bs.ReadBits((char *)&f.len, 8, 1);
    if ((unsigned char)f.len > 0x80) {
        return;
    }
    bs.Read(f.buf, (unsigned char)f.len);
    f.buf[(unsigned char)f.len] = 0;
    enum EId00498340 { EId00498340_ }; register const EId00498340 id = /* B20R114: register+const enum id combo (exact 543, game/pid swap +0x19a; enum R89/register R100, const never). Orig id eax-only cmp ax,1000 dead before sender/pool seats. Confirm swap vanishes at 543; refute unchanged. Same semantics. */ /* B20R100: register hint on enum id (exact size, game/pid swap +0x19a; register int id R38 dropped R54, enum id plain R89, hint+enum combo never tried). Orig early id eax-only cmp ax,1000/index, sender esi dies into pid esi and pool edi into game edi at 0x4984d9/0x4984e2; hinting the enum claimant reseats head priority, may leave those seats orig-ordered. Confirm +0x19a diffs vanish exact size; refute same reg bytes. Semantics identical, bs seat unchanged. */ (EId00498340)g_0051C18C44A->V57(sender); /* B20R89: id as local enum type (exact size, game/pid swap +0x19a; named f R88, filter clone-cast R87, gamemode clone R86 inert, id plain since hint-drop R54, id type class never varied). Orig sender esi dies into pid esi, pool edi into game edi; distinct enum claimant for early id range reseats head priority, may leave those seats orig-ordered. Ushort casts below unchanged, semantics identical, bs seat unchanged. */ /* B20R54: drop register hint on first V57 id (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax; id hint added R38 and kept through every later dose incl. pool hint-drop R52 inert, plain id on current clone/wrapper baseline never tried). Orig id is eax-only (cmp ax,1000/movzx eax,ax index), never a callee-saved claimant; removing its hint reseats allocator priority ahead of game/pid, may leave pool dead edi for game/filter and sender dead esi for pid. Semantics unchanged. */ /* B20R38: register hint on the first V57 id itself (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax/push esi; hints were tried on game/pid/pool/filter/player/sender, id was always plain). Orig id is a short eax-only range feeding cmp ax,1000 and the pool index; hinting that claimant reseats allocator priority ahead of the game/pid pair, which may leave pool's dead edi for game/filter and sender's dead esi for pid. Semantics unchanged. */
    if ((unsigned short)id >= 1000 || !pool->m_24de4[(unsigned short)id]) {
        return;
    }
    if (!pool->Method00466120(g_0051C18C44A->V57(sender))) {
        return;
    }
    Helper004690D044A(f.buf);
    if (g_004FC43C44A && g_004FC43C44A->GetIntVariable44A(g_sz004BE8B044A)) {
        Helper00491FA044A(g_sz004C01A444A,
                          pool->Method00465C30(g_0051C18C44A->V57(sender)),
                          f.buf);
    }
    // Batch 17: original reloads pool/gamemode/filter fresh
    // through g_004FC438 (pool cached edi is dropped here),
    // gamemode is spilled to a slot before the player test,
    // and id is truncated once (movzx esi,si) for both the
    // filter and gamemode calls.
    // Batch 17 R7: R6 exact size, only diff is the game/id
    // register swap (obj game=esi id=edi; orig mov
    // edi,[g] / mov esi,eax). Reusing the old id local
    // keeps it in pool's dead edi; a fresh pid born at
    // this V57 should take sender's dead esi, freeing
    // edi for game/filter.
    // Batch 17 R8: game-before-V57 regressed 543->553
    // (sender regs rotated + spill). Batch 17 R9:
    // revert to pid-first, but no named game local --
    // orig mov edi,[g] once after the V57 call, then
    // [edi+8]/[edi]/[edi+4] is CSE of the global load;
    // the named local took esi (pid edi). Direct
    // global derefs let CSE pick pool's dead edi and
    // pid sender's dead esi.
    // Batch 18 R1: pid declared/born before the named
    // game local (orig pid=esi, game=edi, player=ebx;
    // R9 direct-global form was -2 with the game load
    // CSE'd away from edi).
    // Batch 18 R2: game declared before pid (declaration
    // order drives reg picks: game=pool's dead edi,
    // pid=sender's dead esi), assignment order unchanged.
    // Batch 18 R3: player declared before game/pid (orig
    // player=ebx is the third callee-saved pick after
    // game=edi/pid=esi; declaring it after rotated ebx).
    // Batch 18 R7: player born by initializer below
    // (declare-then-assign rotated game/pid/player).
    // Batch 18 R4: game born by initializer after pid
    // (orig game=edi pool's dead reg, pid=esi sender's;
    // separate assignment after declaration rotated them).
    // Batch 19 R1: game declared before pid, assigned
    // after the V57 (orig game=edi pool's dead reg,
    // pid=esi sender's; pid-first declaration swapped
    // the pair, the only diffs).
    // Batch 19 R2: R1 inert (same 4 diff bytes). Pid
    // predeclared + plain assignment, game born by
    // initializer after it (new combo; orig pid=esi
    // sender's dead reg, game=edi pool's).
    // B19R3: declaration-order doses inert twice; reuse
    // pool's own variable for game/filter storage so
    // game inherits pool's edi home (orig mov edi,[g] /
    // mov ecx,[edi+8] / mov esi,eax pid; obj had the
    // pair swapped esi/edi, the only 4 diff bytes).
    // Pid live across the pool reassignment cannot take
    // edi, should fall to sender's dead esi.
    // B19R4: R3 pool-reuse inert (same 4 diff bytes,
    // game=esi/pid=edi). Nest both assignments in the
    // 63D80 call expression: evaluation order is
    // unspecified, so the compiler may run V57 first
    // and load game into pool's dead edi afterwards
    // (orig call V57 / mov edi,[g] / mov ecx,[edi+8] /
    // mov esi,eax), instead of pid-first statement
    // order pinning pid to edi.
    // B19R5: R4 nested-expression also inert (same 4
    // diff bytes). Plain game/pid locals with register
    // hints, game declared first but assigned after the
    // V57 (orig mov edi,[g] / mov ecx,[edi+8] / mov
    // esi,eax); hints may seat game in pool's dead edi
    // and pid in sender's dead esi. No size change.
    // B19R6: R5 hints inert (same 4 diff bytes, obj
    // game=esi/pid=edi vs orig game=edi/pid=esi).
    // Identity-helper claimant on the V57 result: the
    // inlined identity temp is a separate live range
    // born in eax, which may reseat pid into sender's
    // dead esi and free pool's edi for game. No size
    // change expected (identity folds to mov esi,eax).
    // B19R7: R6 identity claimant inert (same 4 diff
    // bytes, game=esi/pid=edi vs orig game=edi/pid=esi).
    // Birth-order flip: game born BEFORE pid, pid
    // assigned nested in the 63D80 call (orig call V57 /
    // mov edi,[g] / mov ecx,[edi+8] / mov esi,eax --
    // game load evaluated ahead of the pid home pick).
    // Game should take pool's dead edi as first pick,
    // pid sender's dead esi. No size change expected.
    // B19R9: R8 ushort pid inert (same 4 diff bytes).
    // Re-reading the diff: obj game IS edi (8b 3d) --
    // the load is hoisted above the sender-copy/V57
    // (orig 83 ec 08 sub esp,8 first, mov edi,[g]
    // after the call, then mov ecx,[edi+8]/mov
    // esi,eax). It is scheduling, not a reg swap.
    // Pid statement first, then game via a volatile
    // global read (cannot hoist above the virtual
    // call), player last: mov edi,[g] should land
    // between the V57 call and mov esi,eax as orig.
    // B19R10: R9 volatile game read inert (same 4 diff
    // bytes: obj game=esi/pid=edi, orig game=edi/pid=
    // esi). Split pid's live range: full-width pid only
    // feeds the 63D80 push, a separate ushort pid16
    // (born at orig's movzx esi,si point below) feeds
    // filter/gamemode. Lighter pid may yield pool's
    // dead edi to game and take sender's dead esi.
    // No size change expected.
    // B19R11: R10 split pid16 inert (same 4 diff bytes,
    // obj game=esi/pid=edi vs orig game=edi/pid=esi;
    // decl order, hints, identity, volatile read all
    // inert R1-R10). Frame-struct member pair, game
    // member first, address never taken, direct member
    // access below: scalar-replacement allocation order
    // may seat game in pool's dead edi and pid in
    // sender's dead esi. No size change expected.
    // B19R14: R12 pid-in-sender regressed exact-size
    // 543->547 (+4, seh-tail dtor diff). Reuse the
    // existing id local (born at the first V57 above,
    // dead since the pool checks) for this V57 instead
    // of a fresh pid: id's established home may be
    // sender's dead esi, freeing pool's edi for game
    // (orig game=edi/pid=esi). No size change expected
    // beyond removing the R12 +4.
    // B20R2: R14 id-reuse still exact-size game=esi/
    // pid=edi vs orig game=edi (pool home) / pid=esi
    // (sender home). Dead-home claimants: id born
    // from sender.m_0 (esi) and game born from pool
    // (edi), both overwritten before use -- coalescing
    // should seat id in esi and game in edi. No size
    // change expected (dead assigns eliminated).
    // B20R3: B20R2 dead-home claimants alone inert
    // (exact size, game=esi/id=edi). Combo untested:
    // claimants + game stored in pool's OWN variable
    // (B19R3 pool-reuse alone also inert) -- pool's
    // established edi home should carry game/filter,
    // id falls to sender's dead esi as orig.
    /* B20R106: dead id=sender.m_0 claimant dropped (exact size, game/pid swap +0x19a..+0x1a4, obj game=esi/pid=edi vs orig game/filter=edi pid=esi; dead-home claimant since B20R2 through player assignment-in-condition R103, pid-trunc-in-filter-arg R104, gamemode-call conversion R105, never removed on current baseline). Orig has no store between the log helper and the pid V57: sender esi/bx simply dies and pid is born mov esi,eax at 0x4984e2 while game takes pool dead edi mov edi,[0x4fc438] at 0x4984d9, filter coalescing mov edi,[edi+4]. The dead assignment keeps an extra id live range competing in allocator priority at exactly that birth; removing it may seat pid in sender dead esi and game/filter in pool dead edi. id has no later use, semantics identical, bs seat ebp-0x128/funclet 0x4b1c20 untouched. CI confirms if +0x19a diffs vanish at exact size; refuted if same reg bytes remain. */
    // B20R10F: fresh register pid (orig game=edi pool
    // home / pid=esi sender home; id-reuse + pool-reuse
    // + register pool all inert -- a fresh hinted pid
    // live across the pool reassignment cannot take
    // edi, should fall to esi). Uses below in scope.
    // B20R11: named pidTmp split, pid born after the
    // pool load (orig mov edi,[g] then mov esi,eax;
    // pid born at V57 took pool's edi, game esi).
    // B20R11F: plain pool reload BEFORE the V57, pool
    // live across the call in its edi home so pid born
    // after cannot take edi and falls to sender's esi
    // (orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax;
    // obj swapped esi/edi, 4 diff bytes). Non-volatile
    // load stays schedulable after the call as orig;
    // B20R11 volatile-after-call split was inert.)
    /* B20R14: V57 result parked in dead sender.m_0 and pool
       reloaded only AFTER the call (orig sub esp,8/call V57/
       mov edi,[g]/mov ecx,[edi+8]/mov esi,eax; obj hoisted
       mov edi,[g] above sub esp,8, diffs at +0x188/+0x18e,
       through decl/hint/identity/volatile/split/pool-reuse/
       pidTmp/nested/filter-ref axes). Sender is dead after
       this V57, so its esi home should carry the result into
       pid while pool takes edi after the call as orig. */
    /* B20R15: game/filter through a fresh union alias u
       (net member) declared before pid is born, pid a plain
       register local born directly from the V57 result, and
       filter a plain local from u.net->m_4. B20R14 parking
       the result in sender.m_0 cost +4 (547 vs orig 543);
       pool-reuse (B19R3/B20R3), filter-reference alias
       (B20R13), decl/hint/identity/volatile/split axes all
       left game/pid swapped. The union's scalar-replacement
       live range is a new claimant declared ahead of pid, so
       u.net may take pool's dead edi (orig mov edi,[g] /
       mov ecx,[edi+8]) while pid, born in eax, falls to
       sender's dead esi (orig mov esi,eax); dropping the
       sender.m_0 park store/reload should also remove the
       +4. Evaluation order kept: V57, then game load. */
    /* B20R17: pid declared (uninitialized) BEFORE the
       union claimant, assigned after it (prior axes:
       decl order of game/pid/player locals, hints,
       identity, volatile read, split pid16, pool-reuse,
       sender.m_0 parking, union claimant B20R15 with
       register pid, plain pid B20R16; exact size, only
       game/pid swapped obj esi/edi vs orig edi/esi).
       Declaration order and birth order were always
       the same in prior doses; decoupling them lets
       pid claim a callee-saved seat first in decl
       order while u.net is still born after the V57
       call, so pid may take sender's dead esi and
       u.net pool's dead edi (orig mov edi,[g] /
       mov ecx,[edi+8] / mov esi,eax).  Evaluation
       order V57 then game load unchanged. */
    /* B20R18: filter predeclared (uninitialized)
       BEFORE pid/u, assigned at its usual point below.
       Prior axes: decl/birth order of game/pid/player,
       hints, identity, volatile, split pid16, pool/id
       reuse, sender parking, union claimant; filter was
       always born after player as a fresh local.  Orig
       game/filter share edi (mov edi,[g]/mov ecx,
       [edi+8], later [edi+4]); a filter claimant
       declared ahead of pid may claim pool's dead edi
       first (coalescing with u.net), leaving pid to
       sender's dead esi (mov esi,eax) and removing the
       4 swapped-reg diff bytes at +0x19a..+0x1a4. */
    /* R34W15: union claimant u declared FIRST, before
       filter/pid, and the R33 direct-global derefs reverted
       to the exact-size u.pp slot-array form (R33 regressed
       543 -> 547; u.pp form was exact size, diffs only
       game/pid reg bytes +0x19a..+0x1a4, obj game=esi/
       pid=edi vs orig game=edi/pid=esi). Decl order was
       pid-before-u (B20R17) and filter-before-pid/u
       (B20R18), never u ahead of both: the union claimant
       claiming a callee-saved seat first in decl order may
       seat game/filter in pool's dead edi (orig mov
       edi,[g] / mov ecx,[edi+8]) leaving pid in sender's
       dead esi (mov esi,eax). Birth/eval order unchanged. */
    struct CNetLocal00498340 : CNet44A {}; /* B20R78: game claimant u.net through a local derived-class clone type (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax/movzx esi,si, later mov edi,[edi+4]; clone axes tried on sender/pool/player/filter/bs here, u.net was always plain CNet44A*). Orig game/filter is one coalesced live range in pool's dead edi, pid in sender's dead esi; a distinct derived type class for the game claimant reseats allocator priority at its birth after the V57 call, which may seat game/filter in edi and leave esi for pid. net is only assigned, never dereferenced (reads go through u.pp), so layout/semantics identical and frame/bs seat unchanged for funclet 0x4b1c20. CI confirms if +0x19a.. diffs vanish at exact size; refuted if the same reg bytes remain. */
    register union { /* B20R108: register hint on game union claimant u (exact size, game/pid swap +0x19a..+0x1a4, obj game=esi/pid=edi vs orig game/filter=edi pid=esi; clone net R78, register filter R96, dead-claimant drop R106 inert, u never hinted). Orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax: hinting u may seat game/filter in pool's dead edi, leaving sender's dead esi for pid. Semantics identical. */
        CNetLocal00498340 *net;
        void **pp;
    } u;
    /* B20R118: filter predecl dropped, born register+const at load site below (exact 543, game/pid swap +0x19a..+0x1a4; register predecl R96, clone R43/R87, member form R109 inert, const/decl-at-birth never tried, cf player R110/R111). Orig filter born mov edi,[edi+4] 0x4984f6 after player jz, coalescing game edi, pid=esi; const claimant born there cannot coalesce with pid range, may leave edi game/filter, esi pid. Confirm swap vanishes at 543; refute unchanged. */ /* B20R96: register hint on filter re-added on current baseline (exact size, game/pid swap +0x19a..+0x1a4, obj game=esi/pid=edi vs orig 0x4984d9 mov edi,[0x4fc438]/0x4984e2 mov esi,eax/0x4984f6 mov edi,[edi+4] filter; hint dropped R79 on the pre-clone-direct baseline, since then filter born directly through clone type R87, const sender R90, const pool R92, const length R94, f union R95 all inert with plain filter). Orig filter inherits game's edi in place (mov edi,[edi+4]) while pid keeps sender's dead esi; hinting the filter claimant now that its birth is the clone-direct load reseats allocator priority at that coalescing point, which may leave edi for game/filter and esi for pid. Frame/bs seat untouched (bs ebp-0x128, funclet 0x4b1c20), no EH change, semantics identical. CI confirms if +0x19a diffs vanish at exact size; refuted if same reg bytes remain. */ /* R79: drop register hint on filter (exact size, game/pid swap +0x19a..+0x1a4; hint kept since B20R24 through wrapper-pid/clone-net/direct-birth baselines, plain filter untested on current baseline). Orig game/filter coalesce in pool's dead edi, pid in sender's dead esi; unhinted filter claimant may restore that seating. Frame/bs seat unchanged for funclet 0x4b1c20. CI confirms if +0x19a diffs vanish at exact size; refuted if same reg bytes remain. */ /* B20R24: register hint on filter itself (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig game=edi/pid=esi; hints were tried on game/pid/pool and filter was only predeclared plain B20R18, never hinted). Orig game/filter share edi, so hinting the filter claimant may seat it in pool's dead edi and leave pid in sender's dead esi; semantics unchanged. */
    /* B20R23: pid as unsigned int (exact size, diffs only
       game/pid reg bytes +0x19a..+0x1a4, obj game=esi/
       pid=edi vs orig game=edi/pid=esi; decl/birth order,
       hints, identity, volatile, split pid16, pool/id
       reuse, sender parking, union/filter claimants and
       comma order all inert, and pid was only ever int/
       long/unsigned short). Unsigned-int is a distinct
       type class for the allocator: pid is truncated in
       place to ushort below and only feeds ushort/int
       params, so semantics are unchanged, but its live
       range weighting may yield pool's dead edi to
       game/filter and take sender's dead esi as orig. */
    enum EPid00498340 { EPid00498340_ }; struct SPid00498340 { EPid00498340 v; __forceinline operator EPid00498340() const { return v; } __forceinline SPid00498340 &operator=(EPid00498340 x) { v = x; return *this; } }; SPid00498340 pid; /* B20R51: drop register hint on struct-wrapper pid (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax/movzx esi,si; R50 wrapper+register inert, register hints on scalar/enum pid also inert, plain wrapper never tried). Hint removal on the new claimant class reseats allocator priority differently (cf. pool hint-drop in 0x499090), may yield pool's dead edi to game/filter and sender's dead esi to pid; semantics unchanged. */ /* B20R50: pid as a single-member struct wrapper around the enum (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax/movzx esi,si; pid was int/long/unsigned/ushort-split/enum/register-enum, game-side struct wrapper B20R27 inert but pid itself never a struct claimant). Orig pid is born in eax after the game load and takes sender's dead esi while game/filter coalesce in pool's dead edi; a struct-wrapper live range is a distinct allocator claimant class from every scalar pid spelling, which may yield edi to game/filter. Conversions keep casts/truncation/params identical. */ /* B20R40: register hint on the enum pid itself (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax/movzx esi,si; enum pid R39 inert, register hints on pid were only tried on int pid, never on the enum type). Hint+enum is a distinct claimant class; pid live across the 63D80 call may take sender's dead esi leaving pool's dead edi for game/filter. Semantics unchanged. */ /* B20R39: pid as a local enum type (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax/movzx esi,si; pid was int/unsigned int B20R23/long B20R28/ushort-split, never an enum). An enum is a distinct allocator type class from every integer spelling tried; pid only feeds ushort/int params after in-place truncation, so semantics unchanged, but its live-range weighting may yield pool's dead edi to game/filter and take sender's dead esi as orig. */
    /* B20R27: game claimant as a single-member struct
       wrapper instead of the pp/net union (exact size,
       diffs only game/pid reg bytes +0x19a..+0x1a4, obj
       game=esi/pid=edi vs orig game=edi/pid=esi; union
       claimant B20R15, decl/birth order, hints on
       game/pid/pool/filter/player, identity, volatile,
       split, pool/id reuse, sender parking and comma
       axes all inert, and pp was never read). A plain
       struct member is a distinct scalar-replacement
       claimant class from a type-pun union alias, so
       u.net may take pool's dead edi (orig mov edi,[g] /
       mov ecx,[edi+8]) leaving pid in sender's dead esi
       (mov esi,eax); semantics unchanged. */
    /* R34W15: union u declared above filter/pid, see there. */
    /* B20R25: pid assignment and game load comma-merged
       into one expression statement (exact size, diffs only
       game/pid reg bytes +0x19a..+0x1a4, obj game=esi/
       pid=edi vs orig game=edi/pid=esi; decl/birth order,
       hints, identity, volatile, split, pool/id reuse,
       sender parking, union/filter claimants and the
       filter/gamemode comma B20R21/B20R22 all inert, but
       the pid/game pair itself was always two statements).
       One comma expression reschedules the V57 result copy
       against the global load, which may seat game in
       pool's dead edi and pid in sender's dead esi as orig;
       evaluation order and semantics unchanged. */
    /* R33W18: direct global derefs for pool/gamemode/filter
       instead of the u.pp slot-array view (exact size, diffs
       only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/
       pid=edi vs orig game=edi/pid=esi; union claimant B20R15,
       struct wrapper B20R27, pp-array B20R29 all inert, and
       direct-global derefs B17R9 were tried only on the old
       baseline without the filter/pid/player predeclares).
       CSE of the repeated g_004FC43844A load is a fresh
       claimant born after the V57 call (orig mov edi,[g]/
       mov ecx,[edi+8]/mov esi,eax), which may seat game in
       pool's dead edi and pid in sender's dead esi; the
       union u is now unused. Order/semantics unchanged. */
    pid = (EPid00498340)g_0051C18C44A->V57(sender), u.net = (CNetLocal00498340 *)g_004FC43844A; /* B20R39: enum pid cast, see decl */
    /* B20R30: filter loaded BEFORE the 63D80 player call
       (exact size, game/pid reg bytes swapped; filter was
       always loaded after player, only its order vs gamemode
       B20R20-22 changed). A filter live range spanning the
       call is a callee-saved claimant born from u.pp[1], so
       game/filter may seat in pool's dead edi and pid in
       sender's dead esi as orig; gamemode store stays after. */
    register CPlayerLocal00498340 *const player = /* B20R111: register+const player combo (exact size, game/pid swap +0x19a..+0x1a4, obj game=esi/pid=edi vs orig game/filter=edi pid=esi; register clone player R45 dropped R81 pre-const, const player born at call R110, combo never tried). Orig player is the ebx claimant 0x4984ea mov ebx,eax, 0x4984ec test ebx,ebx, 0x49852c mov ecx,ebx, born between pid mov esi,eax 0x4984e2 and filter mov edi,[edi+4] 0x4984f6; hinted const claimant reseats allocator priority among game/pid/player picks, may leave pool dead edi for game/filter and sender dead esi for pid. Confirm swap bytes vanish at exact size; refute unchanged. Semantics identical. */ /* B20R110: see predecl note above */ /* B20R103: player assignment-in-condition (exact size, game/pid swap +0x19a..+0x1a4; separate assignment then if(!player) since B20R5 through claimant/clone/register/gamemode-store R101 and filter-flatten R102, assignment-in-condition never tried). Orig call 0x463d80/mov ebx,eax player/test ebx,eax/mov eax,[edi] gamemode store/jz exit 0x4984ea-0x4984f4: player born and tested in one branch node ahead of the gamemode/filter loads, which may reseat game/filter into pool's dead edi (mov edi,[g]/mov ecx,[edi+8]/mov edi,[edi+4]) and pid into sender's dead esi (mov esi,eax). Confirm +0x19a.. reg bytes vanish at exact size; refute if swap remains. */
        (CPlayerLocal00498340 *)((CPlayerPool44A *)u.pp[2])->Method00463D80((int)pid); /* B20R117: full-width pid at 63D80, no ushort cast (exact 543, game/pid swap; orig push esi full V57 pid 0x4984e4, truncation movzx esi,si only after filter load 0x4984fd; cast-at-call always present on current baseline). Full-width live range at birth may seat pid sender-dead esi, game/filter pool-dead edi. Confirm swap vanishes at 543; refute unchanged. Same value, id already validated. */
    if (!player) {
    /* B20R31: orig order -- gamemode slot store BEFORE player null check, filter loaded AFTER it (orig call 63d80/mov ebx,eax/test ebx/mov eax,[edi]/mov [esp+0x14],eax/jz/mov edi,[edi+4]); B20R30 filter-before-call cost +6 (549 vs 543) by keeping filter live across the call. */
        return;
    }
    f.gamemode = (CGamemodeLocal00498340 *)u.pp[0]; // R34W15 /* R86: cast to gamemode clone type, see decl */
    /* B20R37: filter loaded back into u.net itself before
       aliasing to filter (exact size, diffs only game/pid reg
       bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig
       game=edi/pid=esi). Orig mov edi,[edi+4]: filter
       coalesces into game's own register, game/filter one
       live range in pool's dead edi, pid in sender's dead esi
       (mov esi,eax). Self-assigning u.net extends the game
       claimant through the filter birth on the current
       union/register-filter/long-pid baseline (filter-into-
       game alone was tried on the pre-union baseline), which
       may seat game/filter in edi and pid in esi; the extra
       copy should fold to the single mov edi,[edi+4]. */
    /* B20R76: filter born directly into the register filter local,
       dropping the R43 CFilterLocal00498340 clone temp filter44
       (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4,
       obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/
       mov esi,eax; R75 player-after-bs, R73 plain arg, R72 plain
       bs all left the swap, and the clone temp was never removed
       on this baseline). Orig game->filter is one coalesced edi
       live range (mov edi,[edi+4]) with no extra claimant born
       after player; the filter44 temp is an extra callee-saved
       claimant in allocator priority order, which may be what
       seats pid in pool's dead edi and game in sender's dead esi.
       Direct birth may restore game/filter=edi, pid=esi, keeping
       bs at ebp-0x128 for funclet 0x4b1c20. Semantics unchanged.
       CI confirms if +0x19a.. diffs vanish at exact size; refuted
       if the same 4 reg bytes remain. */
    struct CFilterLocal00498340 : CFilter44A {}; /* B20R43: filter born through a local derived-class clone claimant (exact size, diffs only game/pid reg bytes +0x19a..+0x1a4, obj game=esi/pid=edi vs orig mov edi,[g]/mov ecx,[edi+8]/mov esi,eax/movzx esi,si, later mov edi,[edi+4]; clone axes tried on pool here and bs/pool in 0x499090, filter was plain CFilter44A* with/without register hint). Orig game/filter share edi, one live range coalescing into pool's dead edi; a distinct derived type class for the filter birth claimant may seat that range in edi and leave pid in sender's dead esi. Layout/members inherited, semantics identical. */
    register CFilter44A *const filter = (CFilter44A *)(CFilterLocal00498340 *)u.net->m_4; /* B20R109: filter via u.net member vs u.pp[1] (exact size game/pid swap; orig mov edi,[edi+4] filter coalesces game edi, member deref keeps game live through filter birth; m_4 same load) */ /* B20R87: filter born directly through the local derived-class clone type, no temp (exact size, game/pid swap +0x19a..+0x1a4; R43 clone was an extra filter44 temp claimant, R76 direct plain birth and R79 plain-filter hint-drop inert, clone-cast direct birth never tried). Orig game/filter coalesce in pool's dead edi (0x4984d9 mov edi,[0x4fc438] / 0x4984df mov ecx,[edi+8] / 0x4984e2 mov esi,eax pid / 0x4984f6 mov edi,[edi+4] filter); a distinct derived type class at the filter birth itself, without R43's extra temp live range, reseats allocator priority for that coalesced range, which may seat game/filter in edi and leave sender's dead esi for pid. Layout/members inherited, semantics identical, bs seat unchanged for funclet 0x4b1c20. CI confirms if +0x19a diffs vanish at exact size; refuted if same reg bytes remain. */
    /* B20R20: filter assigned BEFORE gamemode (exact
       size, diffs only game/pid reg bytes +0x19a..
       +0x1a4, obj game=esi/pid=edi vs orig game=edi/
       pid=esi; decl/birth order, hints, identity,
       volatile, split, pool/id reuse, sender parking,
       union/filter claimants all inert). The m_4 load
       evaluated ahead of the m_0 slot store is a new
       scheduling order for the edi claimant: filter/
       game may take pool's dead edi first, leaving
       pid in sender's dead esi; semantics same. */
    /* B20R21: filter/gamemode assignments comma-merged
       into one expression statement (obj 541 vs orig
       543, -2, game/pid reg bytes swapped; B20R20
       separate filter-first statements shrank -2,
       decl/birth/hint/identity/volatile/split/pool-
       reuse/union/filter-claimant axes inert). One
       comma expression changes scheduling of the m_4
       load vs m_0 slot store, which may restore the
       2 bytes and seat game/filter in pool's dead edi
       with pid in sender's dead esi; order kept. */
    /* B20R22: comma operands swapped, gamemode first
       (obj 541 vs orig 543, -2, game/pid reg bytes
       swapped; B20R21 filter-first comma shrank -2 and
       B20R20 filter-first separate statements also -2,
       while gamemode-first separate was exact size).
       Gamemode-first inside one comma expression keeps
       the exact-size m_0-store-before-m_4-load order but
       changes scheduling vs separate statements, which
       may seat game/filter in pool's dead edi and pid
       in sender's dead esi; semantics identical. */
    /* B20R31: gamemode stored above before null check, orig order. */
    // Batch 18 R9: separate pid16 (orig movzx esi,si
    // after the filter load, pid full-width for the
    // 63D80 push; in-place truncation reused pid's reg
    // assignment for both widths).
    // Batch 18 R10: pid16 as unsigned short (orig
    // movzx esi,si in place; int pid16 took its own
    // register assignment beside pid).
    // Batch 18 R12: pid truncated in place after the
    // R11 filter-into-game reuse (orig movzx esi,si
    // between lea buf and the pushes; the separate
    // ushort pid16 widened into a scratch at push).
    // B20R4: in-place truncation on the id-reuse/pool
    // frame (orig movzx esi,si in place; separate
    // pid16 live range may pin id to edi, in-place
    // was only tried on the fresh-pid frame B18R12).
    // B20R6: no casts at uses (id already truncated in
    // place above; obj re-truncated movzx eax,di/movzx
    // edi,ax, +3 = whole delta; orig movzx esi,si once).
    if (!filter->Method0046B200((int)(pid = (EPid00498340)(unsigned short)pid), f.buf)) /* B20R102: filter guard flattened to early return, gamemode/player nest un-nested (exact size, game/pid swap +0x19a..+0x1a4; R85 inverted only inner gamemode arm, outer filter test always positive nest). Orig call 0x46b200/test EAX,EAX/jz 0x498533 exit at 0x498504-0x49850b, then gamemode test/jz player arm -- early-exit polarity matches orig branch layout and changes block placement of both call arms, may reseat game/filter=edi pid=esi. Semantics identical. Confirm diffs vanish exact size; refute same reg bytes/size shift. */
        return; /* R84: explicit int conversion of wrapper pid at filter call (exact size, game/pid swap +0x19a..+0x1a4; R83 length-long inert, pid wrapper/enum/hint/clone axes all tried but conversion at this call always implicit via SPid->EPid->int; orig movzx esi,si/push esi pid with game/filter coalesced edi mov edi,[edi+4], explicit conversion temp is a distinct call-arg claimant born after filter load, may seat pid in sender dead esi leaving pool dead edi for game/filter; value unchanged) */ // B20R10F
        if (!f.gamemode) { /* R85: inverted gamemode branch, player arm first in source (exact size, game/pid swap +0x19a..+0x1a4; R84 filter-call conversion/R83 length-long inert, branch-order never tried). Orig test ecx,[esp+0x14]/jz player arm with filter=edi, pid=movzx esi,si; player-arm-first source order changes pid/player claimant priority ahead of gamemode call, may seat pid in sender dead esi leaving pool dead edi for game/filter. Semantics unchanged. */
            player->Method00484EB0(f.buf, f.len);
        } else {
            f.gamemode->Method0046DE60((int)pid, f.buf); /* B20R105: explicit int conversion of wrapper pid at gamemode call (exact size, game/pid swap +0x19a..+0x1a4, obj game=esi/pid=edi vs orig game/filter=edi pid=esi; pid trunc assignment-in-filter-arg R104, player assignment-in-condition R103, filter flatten R102 inert, explicit conversion only ever at filter call R84, gamemode site always implicit SPid->EPid->int). Orig pid=mov esi,eax/movzx esi,si pushed for both calls with game/filter coalesced edi; a conversion temp at the second call site extends pid claimant weighting past the filter test, which may seat pid in sender dead esi leaving pool dead edi for game/filter. Value unchanged. Confirm diffs vanish exact size; refute same reg bytes. */ // B20R10F
        }
    /* B20R102: outer filter-if close removed, see guard above */
}

// ---- 0x00498780 (RPC: request class / spawn flag) ----
void Func00498780(CRpc44A *arg)
{
    // Batch 17: original loads sender once (esi/di) before the
    // target V57 call and sets ok=1 before the state test;
    // copying sender after the call reloaded arg->m_8.
    CId44A sender = arg->m_8;
    // Batch 17 R5: R4 x-first reached exact size; only diff
    // is frame 0x120 vs orig 0x11c with bs/x slots +4 and
    // target -4. The _pad dword is the extra frame word;
    // orig write temp is a bare 4-byte CByte slot.
    // Batch 17 R7: R6 merged struct grew +6 (456). R5 two
    // structs were exact size with slots swapped (target
    // esp+0x10, temp esp+0x14; orig temp 0x10, target
    // 0x14, bs 0x18): later declaration took the lower
    // slot, so declare target's struct first, temp second.
    // Batch 17 R8: union struct regressed 450->456
    // (target slot fixed but ebp cache lost, movzx eax
    // per use + g reloads). Batch 17 R9: back to R7
    // two structs (exact size, slots swapped target
    // 0x10/temp 0x14 vs orig temp 0x10/target 0x14)
    // with declaration order swapped -- R7 declared
    // tv first and target took the lower slot, so
    // x first should put temp low.
    // Batch 18 R1: one plain struct {b; target;} forces
    // temp esp+0x10 / target esp+0x14 (both declaration
    // orders of the two-struct form put target low; the
    // R6 union fixed the slot but lost the ebp cache).
    // Batch 18 R2: ok born before the target V57 (orig
    // bl=1 is scheduled after the state cmp; a late-born
    // ok competed with target/pool for callee-saved regs).
    // Batch 18 R4: ok is an unsigned char born before
    // the frame struct (orig bl, xor bl,bl / test bl;
    // bool born after the target V57 cost +6).
    // Batch 18 R7: ok assigned after the state test
    // (orig mov bl,1 scheduled after the state cmp;
    // initializer before the target V57 cost +9).
    unsigned char ok;
    struct {
        CByte44A b;
        int target;
    } f;
    // Batch 18 R10: target V57 copy from arg->m_8
    // direct (orig ebp=[arg+8]/ax=word[arg+0xc] for
    // this copy, esi/di sender for the later ones).
    f.target = g_0051C18C44A->V57(arg->m_8);
    // Batch 18 R12: ok=1 assigned before the state
    // test (orig cmp [m_5e],1 / mov bl,1 / jnz; the
    // after-test assignment scheduled past the jnz).
    ok = 1;
    if (g_004FC43844A->m_5e != 1) {
        return;
    }
    // Batch 17 R2: original loads pool into ebp right after
    // the state test (before the id V57) and reloads it fresh
    // through g_004FC438 for the 66120 call.
    CPlayerPool44A *pool = g_004FC43844A->m_8;
    int id = g_0051C18C44A->V57(sender);
    if ((unsigned short)id >= 1000) {
        return;
    }
    // Batch 17 R4: orig player pointer lands in ebp (pool
    // register) and the pool reload for 66120 is hoisted into
    // ebp before the V57 argument call; name both.
    CPlayer44A *player =
        (CPlayer44A *)pool->m_24de4[(unsigned short)id];
    if (!player) {
        return;
    }
    pool = g_004FC43844A->m_8;
    if (!pool->Method00466120(g_0051C18C44A->V57(sender))) {
        return;
    }
    // Batch 18 R5: named filter/gamemode locals (orig
    // loads m_4/m_0 once into ecx, test+call same reg;
    // double deref reloaded g/m_0, +15).
    // Batch 18 R6: target widened once into ebp (orig
    // movzx ebp,word [target] feeding both script calls;
    // per-use casts re-widened, pool calls keep dword).
    int target16 = (unsigned short)f.target;
    CFilter44A *filter = g_004FC43844A->m_4;
    if (!filter->Method0046B400(target16)) {
        ok = 0;
    }
    // Batch 18 R11: gamemode direct global deref
    // (orig mov ecx,[g]/mov ecx,[ecx]/test/call ecx
    // scratch; R5 named local kept it callee-saved).
    // Batch 18 R8: nested tests (orig gamemode jz and
    // ok jz both land on the ok pool test; the &&
    // chain merged the two zero branches).
    // Batch 18 R9: orig tests ok twice -- gamemode
    // present + ok clear jumps straight to the bs
    // write (0x4988be), gamemode absent falls into
    // the ok pool test at 0x498887; the nested form
    // merged both into one ok test.
    if (g_004FC43844A->m_0) {
        if (!ok)
            goto writeOk;
        if (!g_004FC43844A->m_0->Method0046E0A0(target16)) {
            ok = 0;
            goto writeOk;
        }
    }
    if (ok) {
        pool = g_004FC43844A->m_8;
        if (pool && pool->Method00463DA0(f.target)) {
            pool->Method00463D80(f.target)->m_2cf5 = 1;
        }
    }
writeOk:
    {
        CBit44A bs;
        f.b.m_0 = ok;
        bs.Write((char *)&f.b, 8, 1);
        g_0051C18C44A->V32(g_sz004BE88844A, &bs, 1, 8, 0, sender, 0, 0);
    }
}

// ---- 0x00498ea0 (RPC: set player name) ----
// Round 2: round 1 proved declaration order does NOT move buf/bs
// (bs low at esp+0x18, buf high at esp+0x130 in both orders; the
// EH object is allocated first). Original is buf esp+0x18, bs
// esp+0x118, so force it with a frame struct { buf; bs; }: members
// construct in declaration order, buf zeroing (byte0 + memset of
// the remaining 255 = the char[256]={0} pattern) before the bs
// ctor, and the length/8 division (cdq/and/add/sar, kept from
// round 1) inside the bs member initializer. len=0 is a separate
// assignment after construction (original: immediate store
// scheduled into the ctor push sequence, no zero register kept --
// pool check is test eax,eax; round 1 removing it helped there
// but dropped the store). m_5e is loaded to eax before cmp in
// the original, hence the named local. Final helper arg is the
// constant format string (kept from round 1).
// Batch 17: frame-struct form came out 43 bytes short -- the
// buf zeroing (21 B) and len=0 store (11 B) look elided when
// buf is a struct member never read before the second memset.
// Plain locals with the ={0} initializer (byte0 store +
// rep stosd/stosw/stosb over the remaining 255, exactly the
// original) declared before bs, len=0 after bs construction.
struct CFrame00498EA0Base {
    char buf[256];
    CFrame00498EA0Base()
    {
        // Batch 17 R7: R6 frame struct 473 vs orig 481;
        // the byte0+memset(255) merge into one full
        // memset in the inlined base ctor is the likely
        // -8 (orig: mov byte [esp+0x18],0, rep stosd
        // 0x3f, stosw, stosb). Volatile byte store keeps
        // both pieces separate.
        *(volatile char *)buf = 0;
        memset(buf + 1, 0, 255);
    }
};
struct CFrame00498EA0 : CFrame00498EA0Base {
    CBit44A bs;
    CFrame00498EA0(char *data, unsigned int len) : bs(data, len, 0) {}
};

void Func00498EA0(CRpc44A *arg)
{
    int length = arg->m_4;
    // Batch 18 R10: named data local (orig esi=[arg]
    // test, pushed to the bs ctor; arg->m_0 deref at
    // the frame ctor differed, cf. 0x498340 R8).
    char *data = arg->m_0;
    if (!data || !length) {
        return;
    }
    // Batch 18 R2: sender in a slot struct (orig sender
    // word stored [esp+0x14], reloaded si for V57; plain
    // local kept the word in a register).
    // Batch 18 R3: len declared before the sender struct
    // (orig len slot esp+0xc below sender word esp+0x14).
    int len;
    // Batch 18 R13: sender split dword-local + word
    // slot (orig ebx=[arg+8], only the word stored
    // [esp+0x14], si reloaded for the V57 copy; the
    // whole-struct copy stored both halves).
    // Batch 19 R1: sender through a reference alias
    // (orig add eax,8 / mov ebx,[eax] / mov ax,[eax+4];
    // direct arg->m_8 derefs emitted [eax+8]/[eax+0xc]).
    // Batch 19 R2: R1 inert (alias folded to [eax+8]).
    // Explicit byte-pointer arithmetic on arg so the
    // +8 materializes in eax before the two loads.
    // B19R3: R2 byte-pointer arithmetic also folded
    // (obj mov ebx,[eax+8] vs orig add eax,8 / mov
    // ebx,[eax] / mov ax,[eax+4] / word slot store).
    // That add+pair-load is the 6-byte struct-copy
    // idiom: plain sender copy here, live across the
    // frame ctor (lo callee-saved ebx, hi word slot
    // esp+0x14), used directly at the V57 below.
    CId44A sender = arg->m_8;
    // Batch 18 R9: direct sw.sender access, no
    // reference alias (orig sender word slot
    // [esp+0x14] reloaded si once for the V57 copy;
    // the alias kept an address computation live).
    // Batch 17 R2: ={0} aggregate init put buf in the high
    // slot (bs low); uninitialized buf + manual byte0/memset
    // of the remaining 255 (same instruction pattern) keeps
    // buf low like the sibling handlers. len=0 before the bs
    // ctor so the immediate store interleaves with its pushes
    // and no zero register is kept.
    // Batch 17 R6: R5 inner scope did not move buf (bs low
    // esp+0x18, buf high esp+0x130, zero reg edi, +7; orig
    // buf esp+0x18 / bs esp+0x118). Base/derived frame
    // struct: base ctor zeroes buf first, derived bs member
    // constructs second, layout buf then bs by construction.
    // Batch 17 R8: volatile len store was inert size
    // (473): it scheduled after the bs ctor and the
    // zero register edi stayed for EH-state/pool cmp.
    // Batch 17 R9: orig len=0 immediate store sits
    // inside the bs ctor push sequence (push 0/push
    // len8/push data/lea bs/mov [len],0/call), EH
    // state immediate after -- len declared and
    // zeroed before the frame construction, plain.
    len = 0;
    // Batch 18 R1: direct frame.buf/frame.bs access (the
    // reference/pointer aliases cost +3 in lea reloads).
    CFrame00498EA0 frame(data, (length / 8) + 1);
    // Batch 18 R14: direct m_5e test (orig ecx=[g] /
    // eax=[ecx+0x5e] / cmp eax,1; the named state local
    // kept eax live into the sender reload).
    // B19R4: R3 sender-copy fixed the head; first diff
    // is now here (obj cmp dword [ecx+0x5e],1 mem form
    // vs orig mov eax,[ecx+0x5e] / cmp eax,1, +2).
    // Volatile read forces the load into eax without a
    // named local keeping eax live past the cmp.
    // B19R5: R4 volatile deref still cmp-mem (cmp is a
    // valid volatile access). Identity-helper pass
    // forces mov eax,[ecx+0x5e] / cmp eax,1 (+2 = delta).
    if (IdInt44A(*(volatile int *)&g_004FC43844A->m_5e) != 1) {
        return;
    }
    // Batch 18 R4: id born by initializer at the V57
    // (orig id=esi, ebx=movzx si; predeclared id took a
    // slot in the allocation order, +3).
    int id = g_0051C18C44A->V57(sender);
    // Batch 18 R11: named pool born after the V57
    // (orig mov ecx,[g]/mov ecx,[ecx+8]/mov esi,eax,
    // ecx kept for the array + 66120 this; R7 double
    // global deref reloaded g/m_8 per use).
    CPlayerPool44A *pool = g_004FC43844A->m_8;
    if ((unsigned short)id >= 1000) {
        return;
    }
    // Batch 18 R8: id16 widened once (orig ebx=movzx si
    // feeding both script calls, esi id for 66120 and
    // the final helper; per-use casts re-widened).
    // Batch 18 R12: id16 born before the array test
    // (orig movzx ebx,si feeds the m_24de4 index and
    // both script calls; born after 66120 it took a
    // second widening for the index).
    int id16 = (unsigned short)id;
    if (!pool->m_24de4[id16]) {
        return;
    }
    // B19R6: only diff left is scheduling -- orig
    // hoists lea ecx,[esp+0x118] (bs this) above the
    // 66120 je, obj emits je first and lea after the
    // pushes. A named bs pointer born before the test
    // and used for this ReadBits should materialize
    // the lea before the branch. Later frame.bs uses
    // stay direct (pointer dead after this call).
    CBit44A *bsPtr = &frame.bs;
    if (!pool->Method00466120(id)) {
        return;
    }
    bsPtr->ReadBits((char *)&len, 32, 1);
    if (len < 2 || len > 0xff) {
        return;
    }
    memset(frame.buf, 0, 256);
    frame.bs.Read(frame.buf, len);
    frame.buf[len] = 0;
    Helper004690D044A(frame.buf);
    if (strlen(frame.buf) < 2) {
        return;
    }
    // Batch 18 R6: named filter (orig mov eax,[g] /
    // mov ecx,[eax+4] / call ecx once, as gamemode R5;
    // double deref reloaded, +3).
    CFilter44A *filter = g_004FC43844A->m_4;
    if (filter->Method0046B2D0(id16, frame.buf)) {
        return;
    }
    // Batch 18 R5: named gamemode (orig mov eax,[g] /
    // mov ecx,[eax] / test / call ecx once; double
    // deref reloaded, +3).
    CGamemode44A *gamemode = g_004FC43844A->m_0;
    if (!gamemode) {
        return;
    }
    if (gamemode->Method0046DF60(id16, frame.buf)) {
        return;
    }
    Helper00495AE044A(g_004FC43844A, id, -1, g_sz004C01B444A);
}

// ---- 0x00499090 (RPC: player list / ping request) ----
inline int U16_44(unsigned short v) { return v; }

// Widened-ushort-lvalue view of the pool: m_30d54 read through an
// int lvalue gives xor edx + mov dx in the original, not movzx.
struct CPool00499090 {
    char _pad[0x30d54];
    int m_30d54;
};

// Batch 18 R7: ushort param widened into the caller's
// int slot (orig xor edx/mov dx/dword store at the
// dead highest slot; block ushort w took its own).
// Batch 18 R11: Write16U idiom (proven smallfuncs22/33:
// ushort value param + ushort local w whose address is
// written emits xor reg/mov reg16/dword slot store;
// R8/R9 pointer/volatile deref and R10 volatile member
// all still widened movzx, -2).
static __forceinline void Write16U00499090(CBit44A *bs,
                                           unsigned short v)
{
    unsigned short w = v;
    bs->Write((char *)&w, 16, 1);
}

void Func00499090(register CRpc44A *arg) /* B20R118: register arg re-added on current baseline (exact 527, id/tick-i swap +0x77/+0x85/+0x89/+0x92; register arg R56 dropped R80, since then bs copy-init R114, highest register-union R113, i wrapper copy-init R116, comma keep-alive dropped R117 -- combo never tried). Orig arg head eax claimant mov eax,[esp+0x13c]/add eax,8/mov edi,[eax]/mov bx,[eax+4] born ahead of sender edi/bx, pool esi, id ebx, tick ebp; hinted head parameter reseats allocator priority, may leave sender dead ebx for id and ebp for tick/i. Confirm swap vanishes at 527; refute unchanged. */ /* B20R80: drop register hint on arg (exact size, id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92; register arg since B20R56 through guard axes R75-R79, plain arg untested on current baseline; sibling 0x498340 dropped it B20R73). Orig arg is eax scratch only (mov eax,[esp+0x13c]/add eax,8/mov edi,[eax]/mov bx,[eax+4]), sender edi/bx, pool esi, then id ebx/tick ebp; unhinted head parameter reseats allocator priority, may leave sender dead ebx for id and ebp for tick/i. Semantics unchanged. */ /* B20R56: register hint on the arg parameter itself (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax; highest wrapper hint R55 and i hint-drop R54 inert, hints/clones/wrappers tried on sender/bs/pool/id/tick/highest/i, the parameter was never hinted). Orig arg is the head eax claimant (mov eax,[esp+0x13c]/add eax,8/mov edi,[eax]/mov bx,[eax+4]) born ahead of sender=edi/bx and pool=esi picks; hinting that head parameter reseats allocator priority, may leave sender dead ebx for id and ebp for tick/i. Semantics unchanged. */
{
    // Round 2: keep round 1's wins (id declared first steers
    // pool->esi / id->edi; struct v puts x esp+0x10, highest
    // esp+0x14, sender esp+0x18). Revert round 1's loop: casting
    // (unsigned short)i at every use dropped the edi index cache
    // and the loop rotation/padding. Original loop is int i in
    // ebp with edi = (unsigned short)i cached across iterations
    // (xor edi init, movzx edi,bp + cmp edi,highest at the
    // bottom, cmp bp,1000 at the top, x = i stores ebp), i.e.
    // the loop condition itself is (unsigned short)i <= highest.
    // pid slot is +2 (lea esp+0x26): wrap it behind a ushort.
    // The final write temp is the dead highest slot (esp+0x14),
    // so reuse v.highest for it. m_4274 load goes to eax in the
    // original, hence the named local.
    // Batch 17 R5: R4 sender/pool/id/tick declaration order
    // rotated registers (obj sender=esi pool=edi id=ebp
    // tick=ebx; orig sender=edi pool=esi id=ebx tick=ebp).
    // Reverse the declaration order, assignments unchanged.
    // Batch 17 R7: R6 sender-first order grew 524->534.
    // Back to R5 declaration order, but i born in the
    // for-init (orig i reuses tick's ebp, xor ebp,ebp
    // after the tick store; a top-scope i competed for
    // a register from function entry).
    // Batch 17 R9: obj sender=esi/pool=edi vs orig
    // sender=edi/pool=esi (whole-function reg swap,
    // -2 is the final widening below). Sender declared
    // before pool this round.
    // Batch 18 R1: id declared before tick (orig id=ebx
    // tick=ebp; obj had them swapped, the only diff).
    // Batch 18 R2: sender slot-struct (orig sender stored
    // [esp+0x18], reloaded esi for the final V32) and
    // tick declared before id again -- R1's id-first swap
    // alone did not flip the ebx/ebp assignment.
    // B19R12: sender/tick/id in ONE frame struct (R11
    // separate it{ tick; id } pair inert, same 4 diff
    // bytes obj id=ebp/tick=ebx vs orig id=ebx/tick=
    // ebp; decl/hints/identity/ushort/split inert
    // R1-R10). Scalar-replacement order sender,tick,id
    // may seat id in sender's dead ebx and tick in ebp
    // (loop i reuses it). No size change expected.
    // B20R4: plain sender local, no sw wrapper struct
    // (frame still +4 sub 0x130 vs orig 0x12c after
    // B20R3 id16 drop; wrapper home may be the extra
    // word -- plain struct copy as in 0x498340).
#pragma pack(push, 1)
    struct CSenderLocal00499090 : CId44A {}; /* B20R45: sender through a pack(1) local derived-class clone type, keeping register hint (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov edi,[arg+8]/mov bx,[arg+0xc]/mov ebx,eax/cmp bx,1000/mov ebp,eax/movzx edi,bx; clone axes tried on bs/pool, sender was always plain CId44A with/without register hint). Orig sender=edi/bx is the head callee-saved claimant whose dead ebx id should inherit; a distinct derived type class reseats allocator priority at the head of the picks, which may leave ebx for id and ebp for tick/i. Pack(1) keeps 6-byte layout, members inherited, semantics identical. */
#pragma pack(pop)
    register union { CSenderLocal00499090 sender; char _sender44[6]; }; /* B20R98: register anonymous-union sender claimant (register sender dropped R52 pre-union, union plain R91, combo new; orig sender head edi/bx, dead ebx id inherits 0x499106 mov ebx,eax leaving ebp tick/i; hint reseats head priority may fix id/tick-i swap exact size) */ /* B20R91: sender as anonymous-union claimant, char[6] alias keeps pack(1) 6-byte size (exact size, id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov edi,[arg+8]/mov bx,[arg+0xc]/mov ebx,eax/cmp bx,1000/mov ebp,eax; sender clone R45/hint-drop R52 and v/w/guard unions R72/R86/R87 and register-clone bs R90 inert, sender itself never union). Orig sender=edi/bx is head callee-saved claimant whose dead ebx id should inherit while tick/i take ebp; a union type class for that head claimant reseats frame/allocator ordering at the first pick, which may leave ebx for id and ebp for tick/i. sender access/assignment below unchanged, semantics identical. CI confirms if four reg bytes flip at exact size; refuted if diffs unchanged. */
    sender = *(CSenderLocal00499090 *)&arg->m_8; /* B20R52: drop register hint on derived-clone sender (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov edi,[arg+8]/mov bx,[arg+0xc]/mov ebx,eax/cmp bx,1000/mov ebp,eax/movzx edi,bx; sender clone R45 and all later doses kept register hint, i struct-wrapper R51 inert). Orig sender=edi/bx is head callee-saved claimant whose dead ebx id should inherit; plain derived-clone claimant reseats head-of-picks priority differently, may leave ebx for id and ebp for tick/i. Semantics unchanged. */ /* B20R30: register hint on sender itself (exact size, id/tick-i reg bytes swapped; hints tried on id/i/tick/highest/pool, sender always plain). Orig sender=edi/bx is the head callee-saved claimant whose dead ebx id should inherit; hinting sender reseats allocator priority at the head, may leave ebx for id and ebp for tick/i. */
    // Batch 18 R13: direct sw.sender access, no
    // reference alias (orig sender edi/bx + slot
    // [esp+0x18] store, esi reload for the final V32;
    // the alias kept an address computation live,
    // cf. 0x498ea0 R9).
    // Batch 18 R3: bs declared before pool (EH object
    // allocation order; orig bs esp+0x28, pool=esi).
    struct CBitLocal00499090 : CBit44A {}; /* B20R41: bs through a local derived-class clone type (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax/movzx edi,bx; bs was always plain CBit44A, clone axes were tried on pool/guard/id types). Orig bs is the EH object seated at esp+0x28 ahead of pool=esi and the id/tick pair; a distinct derived EH-object type class reseats frame/allocator ordering at the head of the callee-saved picks, which may leave sender's dead ebx for id and ebp for tick/i. Layout/ctor/dtor inherited, semantics identical. */
    register CBitLocal00499090 bs = CBitLocal00499090(); /* B20R114: bs copy-init from temp, register/clone kept (exact 527, id/tick-i swap +0x77..; clone R41/register R90, init form never varied). Orig bs EH esp+0x28 ahead pool/id/tick picks. Confirm reg bytes flip at 527; refute unchanged. Same semantics. */ /* B20R90: register hint on the derived-clone bs EH object, combo axis (exact size, id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax, loop xor ebp/inc ebp; clone bs plain B20R41, plain bs B20R73 and register plain bs R83 all inert, and the CBitLocal00499090 type declared above is currently unused, but hint+clone together was never tried). Orig bs is the EH object at esp+0x28 seated ahead of pool=esi and the id/tick picks; a hinted derived-clone EH claimant reseats frame/allocator priority at the head of the callee-saved picks differently from either axis alone, which may leave sender dead ebx for id and ebp for tick/i. Empty derived layout, ctor/dtor/Write inherited, &bs converts to CBit44A* at the Write16U call, semantics identical. CI confirms if the four reg bytes flip at exact size; refuted if diffs unchanged. */ /* R83: register hint on bs EH object (exact size, id/tick-i swap +0x77/+0x85/+0x89/+0x92; bs clone B20R41/plain B20R73, never register-hinted here, sibling 0x498340 uses register bs; orig bs esp+0x28 seated ahead of pool=esi and id=ebx/tick-i=ebp picks, hinted EH claimant reseats priority, may leave sender dead ebx for id and ebp for tick/i) */ /* B20R73: bs back to plain CBit44A, dropping R41 local derived-class clone (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax/movzx edi,bx; v-union R72, arg hint R56, wrapper hints R55/R54, sender hint-drop R52 all inert, clone never reverted). Orig bs is EH object at esp+0x28 ahead of pool=esi and id/tick picks; plain EH-object type class reseats frame/allocator ordering at head of callee-saved picks differently from clone, may leave sender dead ebx for id and ebp for tick/i (cf. plain-bs frame restoration in 0x498340 R72). Ctor/dtor/methods identical. */
    // Batch 18 R4: pool born by initializer (orig
    // pool=esi, sender=edi/bx; separate assignment
    // rotated sender/pool at exact size).
    /* B20R27: register hint on pool itself (exact size,
       diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/
       +0x92, obj id=ebp/tick-i=ebx vs orig id=ebx/tick-i=
       ebp; hints were tried on id/i/tick/highest and
       decl/identity/ushort/split/claimant/comma/guard-
       helper/union/type axes all inert, but pool was
       always a plain local). Orig pool=esi is seated
       ahead of the id/tick pair; hinting that claimant
       changes allocator priority at the head of the
       callee-saved picks, which may leave sender's dead
       ebx for id and ebp for tick/i; semantics same. */
    struct CPoolLocal00499090 : CPlayerPool44A {}; /* B20R38: pool through a local derived-class clone type (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax/movzx edi,bx; pool was always plain CPlayerPool44A* with/without register hint). Orig pool=esi is seated ahead of the id/tick pair; a distinct derived type class for that claimant changes allocator weighting/priority at the head of the callee-saved picks, which may leave sender's dead ebx for id and ebp for tick/i. Layout/members inherited unchanged, semantics identical. */
    register CPoolLocal00499090 *const pool = /* B20R97: register+const pool combo (exact size, id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig 0x499106 mov ebx,eax id/0x499118 mov ebp,eax tick; pool register hint dropped R40 pre-const, const pool R95 plain, plain wrapper highest R96 inert, combo never tried). Orig pool=esi write-once ahead of id=ebx/tick-i=ebp picks; hinted const claimant reseats head-of-picks priority, which may leave sender dead ebx for id and ebp for tick/i. Pool never reassigned, semantics identical. Confirm four reg bytes flip at exact size; refute same swap. */ // B20R95: const-pointer pool local (exact size, id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92; pool clone R38/hint-drop R40, Bad const-ref R92 + const-member R94 inert, const pool local never tried here and only became bindable after R92 made Bad take *const&). Orig pool=esi write-once ahead of id=ebx/tick-i=ebp picks; const claimant may leave sender dead ebx for id, ebp for tick/i. Pool never reassigned, semantics identical. /* B20R40: drop register hint on the derived-clone pool (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax/movzx edi,bx; derived pool clone R38 inert WITH register hint, plain pool was only plain CPlayerPool44A*). Plain derived-clone claimant reseats head-of-picks priority differently, may leave sender's dead ebx for id and ebp for tick/i. Semantics unchanged. */
        (CPoolLocal00499090 *)g_004FC43844A->m_8;
    // Batch 18 R5: tick/id declared after bs/pool (orig
    // id=ebx tick=ebp born at their calls; top-scope
    // declarations rotated sender/pool at exact size).
    // Batch 18 R14: tick born by initializer at the
    // 4933a0 call below (orig ebp from the call; the
    // predeclared tick competed from function entry).
    // Batch 18 R12: id born by initializer at the V57
    // below (orig id=ebx from the call, tick=ebp; the
    // predeclared id competed from function entry).
    // Batch 17: highest is a plain local cached in eax across
    // the loop (reloaded only after the Write calls, not on
    // the skip path); as a struct member it reloaded every
    // iteration (+6). Final write temp reuses its dead slot.
    // B20R6: highest born by initializer at the tick
    // call below, after id (orig id=ebx/tick=ebp; obj
    // swapped at exact size through decl/hint/identity/
    // split/claimant doses -- top-scope highest competed
    // for a callee-saved pick from entry).
    register union { /* B20R110: register hint on write-temp union v (orig v slot [esp+0x14] shared with highest store, lea edx,[esp+0x18] into each bs.Write, seated ahead of w pid slot esp+0x26/bs esp+0x28; union v R72, register u44 R99, register sender R98, slot pointer-arith R109 inert, v itself never hinted); hinted address-taken write-temp claimant reseats allocator priority ahead of id/tick picks, may leave sender dead ebx for id and ebp for tick/i; confirm id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92 vanish at exact size 527; refute swap remains. Semantics identical. */ /* B20R72: write temp v as a union claimant (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax/movzx edi,bx; hints/clones/wrappers/enums tried on arg/sender/bs/pool/id/tick/highest/i/guard, the v/w write-temp structs were always plain anonymous structs). Orig loop write temp is the esp+0x18 slot beside sender home esp+0x18..0x1c, seated ahead of bs esp+0x28 in frame order; a union type class for that temp claimant reseats frame/allocator ordering at the head of the callee-saved picks, which may leave sender's dead ebx for id and ebp for tick/i. x layout/access identical. */
        int x;
        unsigned short x16;
    } v;
    register union { /* B20R111: register hint on write-temp union w (exact size, id/tick-i swap +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig id=ebx/tick-i=ebp; union w plain since R86, register-union v R110, register u44 R99, register-union sender R98 inert, w itself never hinted). Orig w pid slot lea edx,[esp+0x26] at 0x4991d2 into V58, seated between v esp+0x18 and bs esp+0x28 ahead of pool=esi and id/tick picks 0x499106 mov ebx,eax, 0x499118 mov ebp,eax; hinted address-taken claimant reseats allocator priority, may leave sender dead ebx for id and ebp for tick/i. Confirm swap bytes vanish at exact size; refute unchanged. Semantics identical, layout unchanged. */ /* R86: write temp w as union claimant (exact size, id/tick-i reg diffs +0x77/+0x85/+0x89/+0x92; B20R72 unioned v only, w always plain). Orig w is esp+0x26 pid slot between v esp+0x18 and bs esp+0x28 ahead of pool=esi and id=ebx/tick-i=ebp picks; union type class reseats frame/allocator order, may leave sender dead ebx for id and ebp for tick/i. Layout identical (_pad+pid=8B, ushort[4] alias). */
        struct {
            unsigned short _pad;
            CId44A pid;
        };
        unsigned short _w[4];
    } w;
    // Batch 19 R1: tick declared before id, assigned
    // after (orig id=ebx tick=ebp; id-first declaration
    // swapped the pair, the only diffs).
    // Batch 19 R2: R1 inert (same 4 diff bytes). i
    // declared before tick/id (orig i reuses tick's
    // ebp, id=ebx; late i declaration rotated the
    // allocator's callee-saved picks).
    // B19R3: declaration doses inert twice (obj id=ebp
    // tick=ebx, orig id=ebx tick=ebp, only diffs).
    // Store the tick in i itself -- orig i reuses
    // tick's ebp in the loop, so one variable for both
    // pins tick to i's ebp home and frees ebx for id.
    // B19R4: R3 tick-in-i inert (obj id=ebp/tick=ebx
    // still). Register hints on i/id to steer the
    // callee-saved picks (orig id reuses sender's dead
    // ebx, tick/i take ebp); no size change expected.
    // B19R5: R4 hints inert (same 4 diff bytes, id=ebp
    // tick=ebx). Swap hint declaration order: id born
    // first (orig mov ebx,eax after the g test, tick
    // mov ebp,eax), i declared after id so the second
    // callee-saved pick (ebp) goes to tick/i.
    // B19R6: R5 order swap inert (same 4 diff bytes,
    // obj id=ebp/tick=ebx vs orig id=ebx/tick=ebp).
    // Identity-helper claimant on the V57 result (cf.
    // 0x498340): the identity temp live range may
    // reseat id into sender's dead ebx, leaving ebp
    // for tick/i. No size change expected.
    // B19R7: R6 identity claimant inert (same 4 diff
    // bytes, id=ebp/tick-i=ebx vs orig id=ebx/tick-i=
    // ebp). Split tick from the loop index: tick is a
    // short-lived local born at the 4933a0 call, i born
    // in the for-init after tick is dead, so i no longer
    // out-weights id for the first callee-saved pick
    // (ebx) and should coalesce into tick's ebp.
    // B19R8: R7 split-tick inert (same 4 diff bytes,
    // id=ebp/tick-i=ebx vs orig id=ebx/tick-i=ebp). New
    // route: id as unsigned short from birth (every use
    // already casts (unsigned short)id): the narrow
    // live range may seat id in sender's dead ebx,
    // leaving ebp for tick/i. No size change expected.
    // B19R10: R9 identity-on-tick inert (same 4 diff
    // bytes: obj id=ebp/tick=ebx, orig id=ebx/tick=ebp).
    // Split id's live range like 0x498340: full-width id
    // only feeds the 66120 push (orig push ebx), a
    // separate ushort id16 born after the tick call
    // feeds cmp/index (orig cmp bx / movzx edi,bx).
    // Lighter id may take sender's dead ebx, leaving
    // ebp for tick/i. No size change expected.
    // B19R11: R10 split id16 inert (same 4 diff bytes,
    // obj id=ebp/tick=ebx vs orig id=ebx/tick=ebp; decl
    // order, hints, identity on id/tick, ushort id,
    // split tick all inert R1-R10). Frame-struct member
    // pair, tick member first, address never taken,
    // direct member access below: scalar-replacement
    // order may seat id in sender's dead ebx and tick
    // in ebp (loop i reuses it). No size change expected.
    // B20R2: R12/R14 sw.id member cost frame +4 (obj
    // sub 0x130 vs orig 0x12c, first diff bytes) --
    // the struct id slot is the extra word. Plain
    // register id again, now combined with R14
    // tick-in-highest (untested combo): frame should
    // shrink to 0x12c and id may take sender's dead
    // ebx with tick/i in ebp as orig.
    // B20R5: id claimant born from sender.m_4 (orig
    // sender hi in bx, id reuses ebx, tick/i ebp; obj
    // id=ebp/tick=ebx through decl/hint/identity/split
    // doses). Dead claimant overwritten by V57 below;
    // coalescing may seat id in ebx. No size change.
    /* B20R17: id as a union alias int/unsigned short
       (obj id=ebp/tick-i=ebx vs orig id=ebx/tick-i=ebp at
       exact size, diffs only reg bytes +0x77/+0x85/+0x89/
       +0x92; decl/hint/identity/ushort-typed/split-id16/
       claimant/comma/guard-helper value B20R12 and ref
       B20R15/merged-return B20R16 all inert, and struct-
       member id cost frame +4). A union local keeps the
       frame size but gives the 16-bit uses (cmp bx,
       movzx edi,bx, m_4274 index) a distinct alias access
       path from the full-width id, which may seat the
       union in sender's dead ebx and leave ebp for
       tick/i; values and short-circuit order unchanged. */
    register union { /* B20R99: register hint on u44 id union claimant (union-long R28, register-union sender R98, register+const pool R97 inert, u44 never hinted); orig id=ebx mov ebx,eax 0x499106 / tick-i=ebp mov ebp,eax 0x499118, obj id=ebp/tick-i=ebx -- hinting the id claimant itself may seat it in ebx and free ebp for tick-i. Semantics identical. */ /* B20R28: union id member as long (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig id=ebx/tick-i=ebp; id was int/ushort/union-int B20R17, long was only tried on highest B20R26 and i B20R23). Long is a distinct allocator type class for the id live range overlaying id16; values are int-range and convert back at the Bad() int param, so semantics unchanged, but id may reseat in sender's dead ebx leaving ebp for tick/i. */
        long id;
        unsigned short id16;
    } u44;
    // B20R13: id truncated at birth on the int local
    // (orig mov ebx,eax / cmp bx,1000 / movzx edi,bx,
    // tick-i ebp; ushort-typed id and split id16 were
    // inert, truncation-at-birth in the claimant plus
    // guard-helper context is untried -- the narrow
    // born range may seat id in sender's dead ebx)
    /* B20R14: id born by assignment-expression inside the
       g-null condition, full width (orig mov ebx,eax/je;
       B20R13 truncation-at-birth emitted movzx ebp,ax at
       +0x76, and plain statement assignment seated id=ebp/
       tick-i=ebx through decl/hint/identity/ushort/split/
       claimant/comma/guard-helper axes). Birth inside the
       branch condition gives id a distinct live-range start
       at the je, which may seat it in sender's dead ebx and
       leave ebp for tick/i. */
    if ((u44.id = g_0051C18C44A->V57(sender)), !g_004FC43844A) {
        return;
    }
    // B19R9: R8 ushort id inert (same 4 diff bytes,
    // id=ebp/tick-i=ebx vs orig id=ebx/tick-i=ebp).
    // Identity claimant on the TICK result instead
    // (R6 put it on id, inert): the identity temp
    // live range born in eax may reseat tick into
    // ebp (orig mov ebp,eax, loop i reuses it) and
    // leave sender's dead ebx for id. No size change.
    // B19R14: R12 merged struct inert (same 4 diff
    // bytes, obj id=ebp/tick=ebx vs orig id=ebx/tick=
    // ebp). Tick into the highest local (dead until
    // pool->m_30d50 below, cached eax in the loop):
    // merging tick/highest live ranges changes the
    // allocator weights so id may take sender's dead
    // ebx and tick/i ebp. No size change expected.
    // B20R10F: register tick split from highest (orig
    // id=ebx/tick-i=ebp, highest eax/slot; register
    // highest inert -- hinting the short tick range
    // itself may seat ebp, highest plain after).
    // B20R11: tick merged into the id guard via comma
    // (orig call tick / cmp bx,1000 / mov ebp,eax;
    // separate register tick took ebx, id ebp --
    // highest born in-condition may seat ebp and
    // leave sender's dead ebx for id). Order kept:
    // tick call, then id cmp, then pool test.
    /* B20R26: highest (the tick carrier) as long (exact
       size, diffs only id/tick-i reg bytes +0x77/+0x85/
       +0x89/+0x92, obj id=ebp/tick-i=ebx vs orig id=ebx/
       tick-i=ebp; i was respelled long B20R23/unsigned
       B20R25 and id union/ushort/split, but highest/tick
       itself was always plain int). Long is a distinct
       allocator type class for the tick live range that
       coalesces with loop i: values are int-range tick/
       m_30d50, the m_4274 store truncates back to int and
       comparisons keep signed semantics, but the range may
       reseat into ebp leaving sender's dead ebx for id. */
    enum EHighest00499090 { EHighest00499090_ }; struct SHighest00499090 { EHighest00499090 v; __forceinline operator EHighest00499090() const { return v; } __forceinline SHighest00499090 &operator=(EHighest00499090 x) { v = x; return *this; } }; register union { SHighest00499090 highest; char _highest44[4]; }; /* B20R113: register hint on union highest, combo axis (exact size 527, id/tick-i swap +0x77/+0x85/+0x89/+0x92; union highest R112 plain, register wrapper R55 pre-union dropped R96, combo never). Orig highest/tick ebp claimant mov ebp,eax 0x499118 then loop i ebp, id=ebx mov ebx,eax 0x499106; hinted union claimant reseats priority vs id, may seat id sender-dead ebx, free ebp tick/i. Confirm four reg bytes flip exact size; refute same swap. Semantics identical. */ /* B20R112: highest wrapper as anonymous-union claimant (exact size, id/tick-i swap +0x77/+0x85/+0x89/+0x92; wrapper plain since R96 drop, register wrapper R55, union claimants sender/u44/v/w tried, highest never union). Orig tick ebp coalesces loop i, highest store esp+0x14 shared write temp; union type class reseats tick carrier vs id, may seat id sender dead ebx and tick/i ebp. Semantics unchanged. Confirm reg bytes flip; refute unchanged. */ /* B20R96: drop register hint on struct-wrapper highest (exact size, id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig 0x499106 mov ebx,eax id/0x499113 cmp bx,1000/0x499118 mov ebp,eax tick, loop xor ebp/cmp bp,1000/inc ebp; register wrapper since R55 through sender union R91, Bad const-ref R92/const-member R94, check split R93, const pool R95, plain wrapper highest never tried). Orig tick/i coalesce in ebp while id takes sender's dead ebx; the hinted tick carrier may be what pulls ebp away from that merge order -- unhinting this last long-kept hint reseats allocator priority at the guard, which may seat id in ebx and tick/i in ebp. Frame/bs EH seat unchanged, semantics identical. CI confirms if the four reg bytes flip at exact size; refuted if same swap remains. */ /* B20R55: register hint on struct-wrapper highest (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax tick; i wrapper hint-drop R54 and sender hint-drop R52 inert, register hint tried on plain-int highest long ago but never on wrapper claimant). Orig tick/i coalesce in ebp while id takes sender dead ebx; hinting wrapper tick carrier reseats allocator priority, may seat tick/i in ebp leaving ebx for id. Semantics unchanged. */ /* B20R50: tick/highest carrier as a single-member struct wrapper around the enum (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax/movzx edi,bx, loop xor ebp/cmp bp,1000/inc ebp; highest was int/long/enum R48, i enum R49, both inert). Orig tick=ebp coalesces with loop i=ebp while id takes sender's dead ebx; a struct-wrapper live range for the tick/highest carrier is a distinct allocator claimant class from every scalar spelling, which may seat that merged range in ebp leaving ebx for id. Conversions keep assignments/comparison identical. */ /* B20R48: tick/highest carrier as a local enum type (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax/movzx edi,bx, loop xor ebp/cmp bp,1000/inc ebp; highest was int then long B20R26, i int/long/unsigned+register, id/guard/sender/pool/bs clone+enum axes inert, highest never enum). Orig tick=ebp coalesces with loop i=ebp while id takes sender's dead ebx; an enum is a distinct allocator type class for that tick/i merged range, which may seat it in ebp leaving ebx for id. Casts at assignments keep values/comparisons identical. */
    // B20R11F: 66120 test folded into the comma guard's
    // || chain (orig id=ebx/tick-i=ebp, obj swapped at
    // exact size, diffs only mov/cmp reg bytes at
    // +0x77/+0x85/+0x89/+0x92; B20R11 comma alone inert
    // -- extending id/tick live ranges across the 66120
    // call inside one condition may reseat id in
    // sender's dead ebx and tick/i in ebp; short-circuit
    // order tick/id/slot/66120 unchanged).
    /* B20R12: id guard via local forceinline helper taking
       pool/id as parameters (orig id=ebx/tick-i=ebp, obj
       swapped at exact size through decl/hint/identity/
       ushort/split/claimant/comma axes -- parameter
       materialization for Bad(pool,id) gives id a distinct
       inlined-param live range across the 66120 call, which
       may seat id in sender's dead ebx and leave ebp for
       tick/i; short-circuit order unchanged). */
    /* B20R15: guard helper takes id by REFERENCE (B20R12
       value-param helper was inert; diffs still only the
       id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj
       id=ebp/tick-i=ebx vs orig id=ebx/tick-i=ebp).
       Address-taken id through the inlined reference gives
       it a distinct live-range/addressability class from
       the plain value param, which may reseat id in
       sender's dead ebx and leave ebp for tick/i; the
       short-circuit order and semantics are unchanged. */
    /* B20R20: guard helper parameter order swapped
       (id first, pool second; obj id=ebp/tick-i=ebx vs
       orig id=ebx/tick-i=ebp at exact size, diffs only
       reg bytes +0x77/+0x85/+0x89/+0x92; decl/hint/
       identity/ushort/split/claimant/comma/guard-helper
       by-value/by-reference/union/live-range-extension
       axes all inert). Reversed inlined-parameter
       materialisation order gives id the first param
       live range, which may seat it in sender's dead
       ebx and leave ebp for tick/i; semantics same. */
    struct CIdGuard44A {
        /* B20R21: pool by REFERENCE, id by value, pool
           first (B20R12 pool/id both by value, B20R15
           id-by-ref, B20R20 id-ref-first all inert;
           pool-by-ref never tried). Address-taken pool
           gives the esi claimant a distinct inlined-
           param live range across the 66120 call, which
           may reseat id in sender's dead ebx and leave
           ebp for tick/i; order/semantics unchanged. */
        /* B20R22: guard as a NON-STATIC member function
           (obj id=ebp/tick-i=ebx vs orig id=ebx/tick-i=ebp
           at exact size, diffs only reg bytes +0x77/+0x85/
           +0x89/+0x92; static guard helper by-value B20R12,
           id-by-ref B20R15, param-order swap B20R20 and
           pool-by-ref B20R21 all inert). A this-pointer
           claimant materialised for the inlined call is a
           live range no prior dose had: it competes for a
           callee-saved seat across the 66120 call and may
           push id into sender's dead ebx, leaving ebp for
           tick/i; short-circuit order/semantics unchanged. */
        /* B20R24: guard helper returns bool instead of int
           (exact size, diffs only id/tick-i reg bytes
           +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs
           orig id=ebx/tick-i=ebp; guard helper axes tried
           were param by-value/by-ref/order/member-this,
           return type was always int). Bool return gives
           the inlined guard a distinct result type class /
           test materialisation across the 66120 call, which
           may reseat id in sender's dead ebx and leave ebp
           for tick/i; short-circuit order/semantics same. */
        /* R33W18: Bad id parameter as unsigned short (exact
           size, diffs only id/tick-i reg bytes +0x77/+0x85/
           +0x89/+0x92, obj id=ebp/tick-i=ebx vs orig id=ebx/
           tick-i=ebp; guard helper axes tried were param
           by-value-int/by-ref/order/member-this/bool-return,
           and ushort was only a local id/split id16, never
           the inlined parameter type). Orig cmp bx,1000/
           movzx edi,bx with push ebx full for 66120: a
           ushort inlined-param live range is a distinct
           claimant class that may seat id in sender's dead
           ebx and leave ebp for tick/i; semantics same. */
        /* R34W15: Bad pool parameter by VALUE, keeping the
           ushort id (exact size, diffs only id/tick-i reg
           bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx
           vs orig id=ebx/tick-i=ebp; pool-by-ref B20R21 and
           pool/id both by value with int id B20R12 were inert,
           pool-by-value + ushort-id combo untried). The pool
           value-param live range across the 66120 call is a
           distinct claimant class from the reference alias,
           which may reseat id in sender's dead ebx and leave
           ebp for tick/i; order/semantics unchanged. */
        enum EId00499090 { EId00499090_ }; /* B20R39: Bad id param as local enum (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax/movzx edi,bx; guard param types tried int/ushort/unsigned int/long B20R37, never enum). Enum inlined-param is a distinct claimant type class; casts inside keep cmp bx/movzx/push ebx semantics, may seat id in sender's dead ebx leaving ebp for tick/i. */ /* R82: Bad pool parameter as local derived-clone type by reference (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax; pool by-ref plain B20R21 and clone by-value B20R77 inert, clone+ref combo untried, id enum& R81 and tick& R79 inert). Orig pool=esi seated ahead of id in sender's dead ebx and tick/i in ebp; address-taken clone claimant for pool across the inlined 66120 call reseats allocator priority at the guard, may leave ebx for id and ebp for tick/i. Call site passes pool lvalue, semantics unchanged. */ __forceinline bool Bad(CPoolLocal00499090 *const &pool, EId00499090 &id, SHighest00499090 &highest) const /* B20R94: Bad const member (exact size, id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92 obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax; guard param/member-this R22/bool/tick/pool/id axes + R93 split inert, Bad constness never varied). Const this-claimant in inlined guard may leave ebx for id, ebp for tick/i. Reads only via ref params. Confirm 4 reg bytes flip; refute unchanged. */ /* B20R92: Bad pool parameter as reference to const pointer (exact size, id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig 0x499106 mov ebx,eax/0x499113 cmp bx,1000/0x499118 mov ebp,eax, loop xor ebp/cmp bp,1000/inc ebp; guard pool by-ref/by-value/order, id enum-ref R81, pool clone-ref R82, sender union R91 all inert, guard parameter constness never varied, and a const-pointer pool local cannot bind to the current non-const reference). Orig pool=esi (0x4990d7 mov esi,[ecx+8]) is seated ahead of id in sender dead ebx and tick/i in ebp across the inlined 66120 call; a const-reference address-taken claimant for pool is a distinct inlined-param class that cannot coalesce with the id/tick ranges, which may seat id in sender dead ebx and tick/i in ebp. Bad only reads through pool and never assigns it, pointee stays mutable, semantics identical. CI confirms if the four reg bytes vanish at exact size; refuted if same swap remains. */ /* R81: Bad id parameter as enum by reference (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax; enum id by value since B20R39 and int id by ref B20R15 both inert, enum+ref combo never tried, tick by-ref R79 and arg hint-drop R80 inert). Orig id=ebx is sender's dead bx claimant materialised across the 66120 call while tick/i take ebp; an address-taken enum claimant for id across that inlined call reseats allocator priority, may leave ebx for id and ebp for tick/i. Call site binds u44.id storage, semantics unchanged. */ /* R79: tick/highest guard parameter by reference (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax id/mov ebp,eax tick; R75 enum and R78 wrapper by-value tick params inert, by-ref tried only for pool/id). Orig tick=ebp is materialised across the 66120 call inside the guard while id takes sender's dead ebx; an address-taken reference claimant for tick across that inlined call reseats allocator priority, may leave ebx for id and ebp for tick/i. highest.v read-only, call site passes lvalue, semantics unchanged. */ /* B20R78: Bad tick/highest parameter as the SHighest struct-wrapper type itself (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax; R77 Bad pool-param clone, R76 guard-object clone, R75 tick extra param all inert -- but that tick param was typed EHighest enum, forcing a wrapper->enum conversion at the inlined call). Orig tick=ebp is materialised across the 66120 call exactly like id in sender's dead ebx; passing the wrapper claimant itself (no conversion) gives tick the same struct-claimant class as its local, which may seat tick/i in ebp leaving ebx for id. Call site already passes SHighest highest; semantics unchanged; CI confirms if the four reg bytes flip, refutes if diffs unchanged. */ /* B20R77: Bad pool parameter as the local derived-clone type (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax; guard axes tried pool by-value/by-ref/order, id int/ushort/unsigned/long/enum, bool return, member-this, tick extra param R75, guard-object clone R76, but Bad's pool parameter type was always plain CPlayerPool44A* even though the pool local itself became CPoolLocal00499090* at R38). Orig pool=esi is seated ahead of id in sender's dead ebx and tick/i in ebp; dropping the derived-to-base conversion at the inlined Bad call and giving the pool claimant across the 66120 call the clone type class reseats allocator priority at the guard, which may leave ebx for id and ebp for tick/i. Members inherited, call site already passes CPoolLocal00499090*, semantics unchanged; CI confirms if the four reg bytes flip to orig, refutes if diffs unchanged. */ /* B20R75: tick/highest as extra inlined guard parameter, tick test moved inside Bad (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax; guard param axes tried pool/id type/order/ref/return, tick always tested outside helper). Orig tick=ebp is materialised across the 66120 call like a call argument while id takes sender dead ebx; an inlined-param live range for tick across that call may seat tick/i in ebp leaving ebx for id. Short-circuit order unchanged. */ /* B20R37: Bad id parameter as long, matching u44.id's long member (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig id=ebx/tick-i=ebp; guard param types tried int/ushort/unsigned int, never long, and u44.id itself became long B20R28 after those). Orig mov ebx,eax/cmp bx,1000/movzx edi,bx/push ebx with tick-i in ebp: a long inlined-param live range identical in type to its argument is a distinct claimant class that may seat id in sender's dead ebx, leaving ebp for tick/i; casts inside keep semantics. */ /* B20R36: Bad id parameter as unsigned int (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig id=ebx/tick-i=ebp; guard param types tried int/ushort, never unsigned int). Orig cmp bx,1000/movzx edi,bx with push ebx full for 66120: unsigned-int inlined-param live range is a distinct claimant class that may seat id in sender's dead ebx, leaving ebp for tick/i; casts inside keep semantics. */
        {
            return !pool->m_24de4[(unsigned short)id] || /* B20R93: >=1000 check split out of Bad into its own branch before the guard call (see call site) */
                   !pool->Method00466120(id) ||
                   (long)highest.v -
                           ((long *)pool)[0x109d + (unsigned short)id] <
                       2000;
        }
    };
    struct CIdGuardLocal00499090 : CIdGuard44A {}; /* B20R76: guard object through a local derived-class clone type (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax; sender/bs/pool derived clones and every id/tick/highest/i claimant axis inert, but the guard this-object itself was always plain CIdGuard44A). Orig claimant order seats sender edi/bx, pool esi, then id in sender's dead ebx and tick/i in ebp; a distinct derived type class for the inlined Bad this-claimant, born between highest and the guard call, reseats allocator priority at that point and may leave ebx for id and ebp for tick/i. Empty layout, Bad/enum inherited, semantics unchanged; CI confirms if the four reg bytes flip to orig, refutes if diffs unchanged. */
    /* B20R106: dead guard44 register-union claimant dropped (exact size, id/tick-i swap +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig id=ebx tick/i=ebp; guard clone R76, union R87, register-union R100, Bad flattened in-body R103, tick index swaps R102/R105 all inert, and since R103 guard44 is declared but never used -- grep count 1). Orig has no guard claimant between the highest tick call and the id checks: id born mov ebx,eax/cmp bx,1000, tick mov ebp,eax at 0x499106-0x499118, sender dead ebx inherited by id. An unused register-hinted union still occupies a slot in allocator claimant order ahead of that birth; removing it may reseat id into sender dead ebx and tick/i into ebp. Struct type definitions kept, semantics identical. CI confirms if +0x77/+0x85/+0x89/+0x92 reg bytes vanish at exact size; refuted if swap remains. */ /* B20R100: register hint on guard union claimant (exact size, id/tick-i swap +0x77/+0x85/+0x89/+0x92; guard clone R76, union plain R87, register-union sender R98/u44 R99 inert, guard never hinted). Orig id=ebx 0x499106 mov ebx,eax/cmp bx,0x3e8, tick-i=ebp 0x499118 mov ebp,eax, guard tests inlined between; hinting guard claimant reseats priority at that coalescing point, may seat id ebx/tick ebp. Confirm reg bytes vanish exact size; refute same swap. Semantics identical. */ /* B20R87: guard object as anonymous-union claimant, char alias keeps 1-byte size (exact size, id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax, loop xor ebp/inc ebp; guard clone R76, v union R72 and w union R86 inert, guard object itself never union). Orig claimant order seats sender edi/bx, pool esi, then id in sender's dead ebx and tick/i in ebp; the inlined Bad this-claimant is born between highest and the 66120 call, and a union type class for it reseats frame/allocator ordering at that point, which may leave ebx for id and ebp for tick/i. guard44.Bad access unchanged via anonymous-union member name, semantics identical. */
    /* B20R16: guard and tick-test early returns merged
       into one || condition (obj id=ebp/tick-i=ebx vs orig
       id=ebx/tick-i=ebp at exact size, diffs only reg bytes
       +0x77/+0x85/+0x89/+0x92; decl/hint/identity/ushort/
       split/claimant/comma/guard-helper-by-value B20R12 and
       by-reference B20R15 all inert with the two returns
       separate). One condition extends id/highest co-liveness
       across the 66120 call and the m_4274 tick test in a
       single branch tree, which may reseat id in sender's
       dead ebx and tick/i in ebp; short-circuit order tick
       call, guard, then tick test unchanged, and m_4274 is
       still read only when the guard passes. */
    highest.v = (EHighest00499090)g_004FC43844A->Method004933A0();
    if ((unsigned short)u44.id >= 1000) /* B20R93: check-order split (exact size, id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig call 4933a0/cmp bx,1000/mov ebp,eax/jnc exit; merged comma+Bad-first-clause form since B20R16 through R92 const-pool dose all inert, register/const sweeps rejected). Orig cmp bx,1000 is its own branch between the tick call and tick materialising in ebp, before movzx edi,bx/pool test; a standalone >=1000 branch after the tick assignment gives id a distinct early test/use before Bad inlines the 66120 call, which may seat id in sender dead ebx and tick/i in ebp. Short-circuit order tick, >=1000, pool, 66120, tick-diff unchanged, semantics identical. CI confirms if four reg bytes flip at exact size; refuted if swap/size unchanged. */
        return;
    /* B20R103: Bad guard flattened into three sequential early returns in-body (exact size, id/tick-i swap +0x77/+0x85/+0x89/+0x92; inlined guard-helper Bad since B20R12/B20R15 through split R93, index-swap R102 and loop-form R101, direct in-body tests never tried on this baseline; guard decl kept). Orig movzx edi,bx/pool[id] test jz 0x499120-0x49912c, push ebx/call 0x466120/test al jz, tick sub/cmp 0x7d0 jl -- three separate branch nodes with id=ebx (mov ebx,eax 0x499106) and tick=ebp (mov ebp,eax 0x499118) live across them; removing the inlined-helper parameter claimants (pool const&, id enum&, highest&) from the branch tree may reseat id/tick-i. Confirm reg bytes vanish at exact size; refute if swap remains. */
    if (!*(pool->m_24de4 + (unsigned short)u44.id)) /* B20R109: slot test pointer-arith vs subscript (exact size id/tick swap; orig SIB base=esi pool index=edi id16 0x499123; explicit base+index pins claimant roles) */
        return;
    if (!pool->Method00466120((int)u44.id))
        return;
    if ((long)highest.v -
            ((long *)pool)[(unsigned short)u44.id + 0x109d] < /* B20R105: commutative index swap at tick READ, id first, matching R102 store form (exact size, id/tick-i swap +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig id=ebx/tick-i=ebp; goto-next loop R104, flattened guard R103, store index swap R102 inert, read kept const-first 0x109d+id since R29). Orig mov eax,[esi+edi*4+0x4274] at 0x499142: SIB base=esi pool, index=edi id16, disp=0x4274, same addressing as the store; id-first operand order may pin base/index roles at the read too and reseat id in sender dead ebx, tick/i in ebp. Same address/value. Confirm reg bytes flip exact size; refute inert. */
        2000)
        return;
    ((long *)pool)[u44.id16 + 0x109d] = (long)highest; /* B20R102: commutative index swap at tick store only, id16 first (exact size, id/tick-i swap +0x77/+0x85/+0x89/+0x92; const-first 0x109d+id since B20R29 raw-array form, Bad read keeps const-first). Orig mov [ESI+EDI*4+0x4274],EBP at 0x499159: SIB base=ESI pool, index=EDI id16, disp=0x4274; operand order may pin base/index roles and reseat id=ebx tick/i=ebp. Same address/value. Confirm reg bytes flip exact size; refute inert. */ /* R84: explicit long conversion of wrapper highest at tick store (exact size, id/tick-i swap +0x77/+0x85/+0x89/+0x92; R83 register-bs inert, highest wrapper/enum/hint and guard ref/clone axes tried but tick-store conversion always implicit SHighest->EHighest->long; orig mov [esi+edi*4+0x4274],ebp tick with id=ebx cmp bx,1000, explicit conversion temp at store is distinct claimant just before highest reload/loop-i coalesce, may seat tick/i in ebp leaving sender dead ebx for id; stored value unchanged) */ // B19R14: tick in highest
    highest.v = (EHighest00499090)pool->m_30d50; /* B20R88: highest reload via direct member assignment, bypassing SHighest operator= (exact size, id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax, loop xor ebp/inc ebp; wrapper/enum/hint/clone/union/guard axes and R84 tick-store conversion, R85 loop-test cast, R86 w union, R87 guard union all inert, but highest was always assigned through the wrapper operator=). Orig reload is a plain slot store mov eax,[esi+0x30d50]/mov [esp+0x14],eax immediately before xor ebp,ebp births loop i in tick's ebp; dropping the inlined assignment-operator claimant at that reload reseats allocator priority just before the tick/i coalesce, which may seat tick/i in ebp leaving sender's dead ebx for id. Stored value identical. CI confirms if the four reg bytes flip at exact size; refuted if diffs unchanged. */
    // Batch 17 R8: R7 for-init i grew 524->534 and regs
    // rotated (sender esi/pool edi/id ebp/tick ebx vs
    // orig edi/esi/ebx/ebp). Top-scope i (R5 shape),
    // int id with ushort casts at uses, and plain
    // highest=m_30d54 assignment below (orig xor edx /
    // mov dx / dword slot store; R7 zero+ushort-store
    // emitted immediate+word store, +7).
    /* B20R23: loop index i as long (exact size, diffs only
       id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj
       id=ebp/tick-i=ebx vs orig id=ebx/tick-i=ebp; decl/
       hint/identity/ushort-id/split/claimant/comma/guard-
       helper/union/live-range axes all inert, i always
       plain int). Long is a distinct allocator type class
       for the tick/i merged range: i is only used via
       (unsigned short)i and v.x=i, so semantics are
       unchanged, but the tick/i range may reseat into ebp
       (orig xor ebp loop index) leaving sender's dead ebx
       for id. */
    /* B20R25: loop index i as unsigned int (exact size,
       diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/
       +0x92, obj id=ebp/tick-i=ebx vs orig id=ebx/tick-i=
       ebp; decl/hint/identity/ushort-id/split/claimant/
       comma/guard-helper/union/live-range axes and long i
       B20R23 all inert, i never unsigned). Unsigned is a
       distinct allocator type class for the tick/i merged
       range: i is only used via (unsigned short)i and
       v.x=i within 0..highest, so semantics are unchanged,
       but the range may reseat into ebp leaving sender's
       dead ebx for id. */
    enum EI00499090 { EI00499090_ }; /* B20R49: loop index i as a local enum type, register hint kept (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax, loop xor ebp/cmp bp,1000/inc ebp; i was int/long/unsigned with/without register, highest became enum R48 inert, i never enum). Orig tick=ebp coalesces with loop i=ebp while id takes sender's dead ebx; matching enum type class for i and the tick carrier may coalesce that merged range into ebp, leaving ebx for id. Casts keep values/comparisons/increment identical. */
    struct SI00499090 { EI00499090 v; __forceinline SI00499090(EI00499090 x) : v(x) {} __forceinline operator EI00499090() const { return v; } __forceinline SI00499090 &operator=(EI00499090 x) { v = x; return *this; } }; /* B20R51: loop index i as single-member struct wrapper around the enum, register hint kept (exact size, diffs only id/tick-i reg bytes +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig mov ebx,eax/cmp bx,1000/mov ebp,eax, loop xor ebp/cmp bp,1000/inc ebp; i was int/long/unsigned/enum R49, highest struct wrapper R50 inert, i itself never a struct claimant). Orig tick=ebp coalesces with loop i=ebp while id takes sender's dead ebx; a struct-wrapper live range for i is a distinct allocator claimant class that may seat the tick/i merged range in ebp leaving ebx for id. Conversions keep casts/comparison/increment identical. */
    if ((int)highest >= 0) { /* B20R101: broadcast loop as highest>=0-guarded do-while instead of for (exact size, id/tick-i swap +0x77/+0x85/+0x89/+0x92; claimant/register/const/volatile/enum/guard axes inert, loop form always for). Orig xor ebp i/test eax highest/jl exit, body cmp bp,1000, bottom inc ebp/movzx edi,bp/cmp edi,eax/jle head -- the guarded do-while shape; i born inside the guard as tick's coalescing partner may seat tick/i in ebp leaving sender's dead ebx for id (mov ebx,eax/cmp bx,1000/mov ebp,eax). Same iterations/order/semantics. Confirm reg bytes flip at exact size; refute same swap/size change. */
        register SI00499090 i = (EI00499090)0; /* B20R116: i copy-init via converting ctor (direct-init R115; orig i born xor ebp coalescing tick, id=ebx, exact 527) */ /* B20R115: i direct-init construction form, register/wrapper kept (exact 527, id/tick-i swap +0x77..+0x92; bs copy-init R114, highest register-union R113, w register-union R111, i register R108, i construction form never varied). Orig i born xor ebp,ebp at loop head coalescing tick's ebp, id=ebx; direct-init birth shape reseats i claimant vs id range, may free ebx for id. Confirm reg bytes match at 527; refute unchanged. */ /* B20R108: register hint on wrapper loop index i re-added on current baseline (exact size, id/tick-i swap +0x77/+0x85/+0x89/+0x92, obj id=ebp/tick-i=ebx vs orig id=ebx tick-i=ebp; do-while R101, index swaps R102/R105, dead guard drop R106 inert since i last hinted). Orig xor ebp/inc ebp loop index, mov ebx,eax id: hinting i may seat it in ebp, freeing sender's dead ebx for id. Semantics identical. */
        do {
        if ((unsigned short)i >= 1000)
            goto next00499090;
        if (!pool->m_24de4[(unsigned short)i])
            goto next00499090;
        {
                v.x = i;
                bs.Write((char *)&v.x, 16, 1);
                v.x = pool->m_1394[(unsigned short)i];
                bs.Write((char *)&v.x, 32, 1);
                v.x = g_0051C18C44A->V19(
                    *g_0051C18C44A->V58(&w.pid, (unsigned short)i));
                bs.Write((char *)&v.x, 32, 1);
            }
        next00499090:
            ;
        } while ((i = (EI00499090)(i + 1)) <= highest);
    }
    // Batch 18 R11: Write16U helper above (orig xor
    // edx/mov dx,[esi+0x30d54]/dword store at the dead
    // highest slot esp+0x14; w should reuse that slot).
    /* B20R18: extend id's live range past the loop via a
       discarded comma operand in the final write (exact
       size, diffs only id/tick-i reg bytes +0x77/+0x85/
       +0x89/+0x92, obj id=ebp/tick-i=ebx vs orig id=ebx/
       tick-i=ebp; decl/hint/identity/ushort/split/
       claimant/comma-guard/guard-helper/union axes all
       inert). id currently dies at the m_4274 store
       before the loop, so the long-lived tick/i range
       out-weights it for ebx; a post-loop use makes id
       live across the whole loop (as orig's ebx seat
       implies), which may reseat id in sender's dead
       ebx and tick/i in ebp. The comma value is the
       register itself, no load or size change expected;
       evaluation order/semantics unchanged. */
    Write16U00499090(&bs, pool->m_30d54); /* B20R117: drop R18 comma id keep-alive on current baseline (exact 527, id/tick-i swap; do-while R101/wrapper-i R115-116/union-highest R112/bs copy-init R114 all postdate R18). Orig id ebx dies at tick store, tick/i ebp; post-loop id use may pin id ebp across loop. Confirm reg bytes flip at 527; refute unchanged. Semantics identical, discarded operand removed. */
    g_0051C18C44A->V32(g_sz004C00C444A, &bs, 1, 8, 0, sender, 0, 0); // B20R4: plain sender, see decl
}

// Worker 44B fragment: 0x00499d50 dialog-response packet handler +
// Karatsuba bigint multiplies 0x0049ba40/0x0049bca0/0x0049bf30/
// 0x0049c1b0/0x0049c420/0x0049c6f0 (split s = 3/4/7/6/13/25 limbs;
// operand 2s or 2s-1 limbs, product written to out). Assert failures
// construct a 0x30-byte exception (file, line) and throw it via
// 0x004a2300 (_CxxThrowException), matching the original cold blocks.

// ---- assert/throw scaffolding (0x0049b060 ctor, 0x004a2300 throw) ----
struct CExc44B {
    char _pad[0x30];
    CExc44B(const char *file, int line);
};

__declspec(noreturn) void Helper004A230044B(void *obj, void *typeInfo);
extern char g_sz004C023444B[];
extern char g_004C8AA044B[];

#define THROW44B(line)                                                 \
    do {                                                               \
        CExc44B e(g_sz004C023444B, line);                              \
        Helper004A230044B(&e, g_004C8AA044B);                          \
    } while (0)

// Limb add/subtract (0x0049b2c0 / 0x0049b340): dst = a +/- b over
// aLen limbs (b zero-extended past bLen), returns carry/borrow.
int Helper0049B2C044B(unsigned int *a, unsigned int *b,
                      unsigned int aLen, unsigned int bLen,
                      unsigned int *dst);
int Helper0049B34044B(unsigned int *a, unsigned int *b,
                      unsigned int aLen, unsigned int bLen,
                      unsigned int *dst);


// ---- 0x0049ba40 (Karatsuba multiply, split 3+3 limbs) ----
struct CUnk0049BA40 {
    void Method0049B9F0(unsigned int *a, unsigned int *b, unsigned int *out);
    void Wrap(unsigned int *aHi, unsigned int *aLo,
              unsigned int *bHi, unsigned int *bLo,
              unsigned int *out);
};

void CUnk0049BA40::Wrap(unsigned int *aHi, unsigned int *aLo,
                      unsigned int *bHi, unsigned int *bLo,
                      unsigned int *out)
{
    unsigned int buf[9];
    unsigned int t1[3];
    unsigned int t2[3];
    Method0049B9F0(aLo, bLo, out);
    Method0049B9F0(aHi, bHi, out + 6);
    int carry1 = Helper0049B2C044B(aLo, aHi, 3, 3, t1);
    int carry2 = Helper0049B2C044B(bLo, bHi, 3, 3, t2);
    Method0049B9F0(t1, t2, buf);
    for (int i = 6; i < 9; i++) {
        buf[i] = 0;
    }
    if (carry1) {
        if (Helper0049B2C044B(buf + 3, t2, 6, 3, buf + 3)) {
            THROW44B(0x533);
        }
    }
    if (carry2) {
        if (Helper0049B2C044B(buf + 3, t1, 6, 3, buf + 3)) {
            THROW44B(0x539);
        }
    }
    if (carry1 && carry2) {
        for (unsigned int i = 6; i < 9; i++) {
            if (++buf[i]) {
                break;
            }
        }
    }
    if (Helper0049B34044B(buf, out + 6, 9, 6, buf)) {
        THROW44B(0x546);
    }
    if (Helper0049B34044B(buf, out, 9, 6, buf)) {
        THROW44B(0x54a);
    }
    if (Helper0049B2C044B(out + 3, buf, 9, 9, out + 3)) {
        THROW44B(0x55e);
    }
}

// ---- 0x0049bca0 (Karatsuba multiply, split 4+3 limbs) ----
struct CUnk0049BCA0 {
    void Method0049BC40(unsigned int *a, unsigned int *b, unsigned int *out);
    void Method0049B9F0(unsigned int *a, unsigned int *b, unsigned int *out);
    void Wrap(unsigned int *aHi, unsigned int *aLo,
              unsigned int *bHi, unsigned int *bLo,
              unsigned int *out);
};

void CUnk0049BCA0::Wrap(unsigned int *aHi, unsigned int *aLo,
                      unsigned int *bHi, unsigned int *bLo,
                      unsigned int *out)
{
    unsigned int buf[12];
    unsigned int t1[4];
    unsigned int t2[4];
    Method0049BC40(aLo, bLo, out);
    Method0049B9F0(aHi, bHi, out + 8);
    int carry1 = Helper0049B2C044B(aLo, aHi, 4, 3, t1);
    int carry2 = Helper0049B2C044B(bLo, bHi, 4, 3, t2);
    Method0049BC40(t1, t2, buf);
    for (int i = 8; i < 12; i++) {
        buf[i] = 0;
    }
    if (carry1) {
        if (Helper0049B2C044B(buf + 4, t2, 8, 4, buf + 4)) {
            THROW44B(0x533);
        }
    }
    if (carry2) {
        if (Helper0049B2C044B(buf + 4, t1, 8, 4, buf + 4)) {
            THROW44B(0x539);
        }
    }
    if (carry1 && carry2) {
        for (unsigned int i = 8; i < 12; i++) {
            if (++buf[i]) {
                break;
            }
        }
    }
    if (Helper0049B34044B(buf, out + 8, 12, 6, buf)) {
        THROW44B(0x546);
    }
    if (Helper0049B34044B(buf, out, 12, 8, buf)) {
        THROW44B(0x54a);
    }
    for (unsigned int i = 10; i < 12; i++) {
        if (buf[i]) {
            THROW44B(0x555);
        }
    }
    if (Helper0049B2C044B(out + 4, buf, 10, 10, out + 4)) {
        THROW44B(0x559);
    }
}

// ---- 0x0049bf30 (Karatsuba multiply, split 7+6 limbs) ----
struct CUnk0049BF30 {
    void Method0049BEF0(unsigned int *a, unsigned int *b, unsigned int *out);
    void Method0049BF10(unsigned int *a, unsigned int *b, unsigned int *out);
    void Wrap(unsigned int *aHi, unsigned int *aLo,
              unsigned int *bHi, unsigned int *bLo,
              unsigned int *out);
};

void CUnk0049BF30::Wrap(unsigned int *aHi, unsigned int *aLo,
                      unsigned int *bHi, unsigned int *bLo,
                      unsigned int *out)
{
    unsigned int buf[21];
    unsigned int t1[7];
    unsigned int t2[7];
    Method0049BEF0(aLo, bLo, out);
    Method0049BF10(aHi, bHi, out + 14);
    int carry1 = Helper0049B2C044B(aLo, aHi, 7, 6, t1);
    int carry2 = Helper0049B2C044B(bLo, bHi, 7, 6, t2);
    Method0049BEF0(t1, t2, buf);
    for (int i = 14; i < 21; i++) {
        buf[i] = 0;
    }
    if (carry1) {
        if (Helper0049B2C044B(buf + 7, t2, 14, 7, buf + 7)) {
            THROW44B(0x533);
        }
    }
    if (carry2) {
        if (Helper0049B2C044B(buf + 7, t1, 14, 7, buf + 7)) {
            THROW44B(0x539);
        }
    }
    if (carry1 && carry2) {
        for (unsigned int i = 14; i < 21; i++) {
            if (++buf[i]) {
                break;
            }
        }
    }
    if (Helper0049B34044B(buf, out + 14, 21, 12, buf)) {
        THROW44B(0x546);
    }
    if (Helper0049B34044B(buf, out, 21, 14, buf)) {
        THROW44B(0x54a);
    }
    for (unsigned int i = 19; i < 21; i++) {
        if (buf[i]) {
            THROW44B(0x555);
        }
    }
    if (Helper0049B2C044B(out + 7, buf, 19, 19, out + 7)) {
        THROW44B(0x559);
    }
}

// ---- 0x0049c1b0 (Karatsuba multiply, split 6+6 limbs) ----
struct CUnk0049C1B0 {
    void Method0049BF10(unsigned int *a, unsigned int *b, unsigned int *out);
    void Wrap(unsigned int *aHi, unsigned int *aLo,
              unsigned int *bHi, unsigned int *bLo,
              unsigned int *out);
};

void CUnk0049C1B0::Wrap(unsigned int *aHi, unsigned int *aLo,
                      unsigned int *bHi, unsigned int *bLo,
                      unsigned int *out)
{
    unsigned int buf[18];
    unsigned int t1[6];
    unsigned int t2[6];
    Method0049BF10(aLo, bLo, out);
    Method0049BF10(aHi, bHi, out + 12);
    int carry1 = Helper0049B2C044B(aLo, aHi, 6, 6, t1);
    int carry2 = Helper0049B2C044B(bLo, bHi, 6, 6, t2);
    Method0049BF10(t1, t2, buf);
    for (int i = 12; i < 18; i++) {
        buf[i] = 0;
    }
    if (carry1) {
        if (Helper0049B2C044B(buf + 6, t2, 12, 6, buf + 6)) {
            THROW44B(0x533);
        }
    }
    if (carry2) {
        if (Helper0049B2C044B(buf + 6, t1, 12, 6, buf + 6)) {
            THROW44B(0x539);
        }
    }
    if (carry1 && carry2) {
        for (unsigned int i = 12; i < 18; i++) {
            if (++buf[i]) {
                break;
            }
        }
    }
    if (Helper0049B34044B(buf, out + 12, 18, 12, buf)) {
        THROW44B(0x546);
    }
    if (Helper0049B34044B(buf, out, 18, 12, buf)) {
        THROW44B(0x54a);
    }
    if (Helper0049B2C044B(out + 6, buf, 18, 18, out + 6)) {
        THROW44B(0x55e);
    }
}

// ---- 0x0049c420 (Karatsuba multiply, split 13+12 limbs) ----
struct CUnk0049C420 {
    void Method0049C3E0(unsigned int *a, unsigned int *b, unsigned int *out);
    void Method0049C400(unsigned int *a, unsigned int *b, unsigned int *out);
    void Wrap(unsigned int *aHi, unsigned int *aLo,
              unsigned int *bHi, unsigned int *bLo,
              unsigned int *out);
};

void CUnk0049C420::Wrap(unsigned int *aHi, unsigned int *aLo,
                      unsigned int *bHi, unsigned int *bLo,
                      unsigned int *out)
{
    unsigned int buf[39];
    unsigned int t1[13];
    unsigned int t2[13];
    Method0049C3E0(aLo, bLo, out);
    Method0049C400(aHi, bHi, out + 26);
    int carry1 = Helper0049B2C044B(aLo, aHi, 13, 12, t1);
    int carry2 = Helper0049B2C044B(bLo, bHi, 13, 12, t2);
    Method0049C3E0(t1, t2, buf);
    for (int i = 26; i < 39; i++) {
        buf[i] = 0;
    }
    if (carry1) {
        if (Helper0049B2C044B(buf + 13, t2, 26, 13, buf + 13)) {
            THROW44B(0x533);
        }
    }
    if (carry2) {
        if (Helper0049B2C044B(buf + 13, t1, 26, 13, buf + 13)) {
            THROW44B(0x539);
        }
    }
    if (carry1 && carry2) {
        for (unsigned int i = 26; i < 39; i++) {
            if (++buf[i]) {
                break;
            }
        }
    }
    if (Helper0049B34044B(buf, out + 26, 39, 24, buf)) {
        THROW44B(0x546);
    }
    if (Helper0049B34044B(buf, out, 39, 26, buf)) {
        THROW44B(0x54a);
    }
    for (unsigned int i = 37; i < 39; i++) {
        if (buf[i]) {
            THROW44B(0x555);
        }
    }
    if (Helper0049B2C044B(out + 13, buf, 37, 37, out + 13)) {
        THROW44B(0x559);
    }
}

// ---- 0x0049c6f0 (Karatsuba multiply, split 25+25 limbs) ----
struct CUnk0049C6F0 {
    void Method0049C6D0(unsigned int *a, unsigned int *b, unsigned int *out);
    void Wrap(unsigned int *aHi, unsigned int *aLo,
              unsigned int *bHi, unsigned int *bLo,
              unsigned int *out);
};

void CUnk0049C6F0::Wrap(unsigned int *aHi, unsigned int *aLo,
                      unsigned int *bHi, unsigned int *bLo,
                      unsigned int *out)
{
    unsigned int buf[75];
    unsigned int t1[25];
    unsigned int t2[25];
    Method0049C6D0(aLo, bLo, out);
    Method0049C6D0(aHi, bHi, out + 50);
    int carry1 = Helper0049B2C044B(aLo, aHi, 25, 25, t1);
    int carry2 = Helper0049B2C044B(bLo, bHi, 25, 25, t2);
    Method0049C6D0(t1, t2, buf);
    for (int i = 50; i < 75; i++) {
        buf[i] = 0;
    }
    if (carry1) {
        if (Helper0049B2C044B(buf + 25, t2, 50, 25, buf + 25)) {
            THROW44B(0x533);
        }
    }
    if (carry2) {
        if (Helper0049B2C044B(buf + 25, t1, 50, 25, buf + 25)) {
            THROW44B(0x539);
        }
    }
    if (carry1 && carry2) {
        for (unsigned int i = 50; i < 75; i++) {
            if (++buf[i]) {
                break;
            }
        }
    }
    if (Helper0049B34044B(buf, out + 50, 75, 50, buf)) {
        THROW44B(0x546);
    }
    if (Helper0049B34044B(buf, out, 75, 50, buf)) {
        THROW44B(0x54a);
    }
    if (Helper0049B2C044B(out + 25, buf, 75, 75, out + 25)) {
        THROW44B(0x55e);
    }
}

// ---- 0x00499d50 (OnDialogResponse packet handler) ----
#pragma pack(push, 1)
struct CId44B {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CPacket44B {
    char *m_0;
    int m_4;
    CId44B m_8;
};

struct CRak44B {
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26();
    virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32();
    virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38();
    virtual void V39(); virtual void V40(); virtual void V41();
    virtual void V42(); virtual void V43(); virtual void V44();
    virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50();
    virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54(); virtual void V55(); virtual void V56();
    virtual int V57(CId44B id);
};

extern CRak44B *g_0051C18C44B;
extern char g_sz004C01D444B[];
int Helper00491FA044B(const char *fmt, int playerid);

struct CBit44B {
    char _pad[0x118];
    CBit44B(char *data, unsigned int len, unsigned char copy);
    ~CBit44B();
    unsigned char Read(void *dst, int bits, int flag);
    unsigned char ReadString(char *dst, int len);
};

#pragma pack(push, 1)
struct CPlayer44B {
    char _pad[0x2d45];
    unsigned short m_2d45;
};
#pragma pack(pop)

struct CPlayerPool44B {
    char _pad[0x24de4];
    void *m_24de4[1000];
    unsigned char Method00466120(int playerid);
    CPlayer44B *Method00463D80(int playerid);
};

struct CScript44B {
    int Method0046C2A0(int playerid, int dialogid, int response,
                       int listitem, char *inputtext);
    int Method0046EE60(int playerid, int dialogid, int response,
                       int listitem, char *inputtext);
};

struct CNetGame44B {
    CScript44B *m_0;
    CScript44B *m_4;
    CPlayerPool44B *m_8;
};

extern CNetGame44B *g_004FC43844B;

void Func00499D50(CPacket44B *packet)
{
    char *data = packet->m_0;
    int length = packet->m_4;
    int playerid = g_0051C18C44B->V57(packet->m_8);
    if (!data || !length) {
        Helper00491FA044B(g_sz004C01D444B, (unsigned short)playerid);
        return;
    }
    CBit44B bs(data, length / 8 + 1, 0);
    CPlayerPool44B *pool = g_004FC43844B->m_8;
    // Batch 17: pid is a slot local holding the zero-extended
    // playerid (movzx eax,bx stored before the m_24de4 test,
    // reloaded for both script calls), not the full register
    // value; declaration order pid/dialogid/listitem/response/
    // len gives the original ascending slot layout.
    if (pool && (unsigned short)playerid < 1000 &&
        pool->m_24de4[(unsigned short)playerid] &&
        pool->Method00466120(playerid)) {
        int pid = (unsigned short)playerid;
        unsigned short dialogid;
        short listitem;
        unsigned char response;
        unsigned char len;
        char inputtext[0x101];
        memset(inputtext, 0, sizeof(inputtext));
        len = 0;
        bs.Read(&dialogid, 16, 1);
        bs.Read(&response, 8, 1);
        bs.Read(&listitem, 16, 1);
        bs.Read(&len, 8, 1);
        if (len && len <= 0x80) {
            bs.ReadString(inputtext, len);
        }
        CPlayer44B *player = pool->Method00463D80(playerid);
        if (player && player->m_2d45 == dialogid) {
            // Batch 17: gamemode cached in esi before the
            // filter test in the original.
            CScript44B *gamemode = g_004FC43844B->m_0;
            if (g_004FC43844B->m_4) {
                g_004FC43844B->m_4->Method0046C2A0(
                    pid, dialogid, response,
                    listitem, inputtext);
            }
            if (gamemode) {
                gamemode->Method0046EE60(
                    pid, dialogid, response,
                    listitem, inputtext);
            }
        }
    }
}

// ---- shared bigint throw scaffolding (0x0049b060 ctor, 0x004a2300 throw) ----
struct CExc44C {
    char _pad[0x30];
    CExc44C(const char *file, int line);
};
__declspec(noreturn) void Helper004A230044C(void *obj, void *typeInfo);
extern char g_004C023444C[];
extern char g_004C8AA044C[];
#define THROW44C(line)                                                 \
    do {                                                               \
        CExc44C e44C(g_004C023444C, line);                             \
        Helper004A230044C(&e44C, g_004C8AA044C);                       \
    } while (0)

extern int Helper0049B2C044C(unsigned int *a, unsigned int *b,
                             unsigned int aLen, unsigned int bLen,
                             unsigned int *dst);
extern int Helper0049B34044C(unsigned int *a, unsigned int *b,
                             unsigned int aLen, unsigned int bLen,
                             unsigned int *dst);

// ---- 0x0049c9f0 (Karatsuba 100x100 -> 200 limbs, 50-limb halves) ----
struct CUnk0049C9F044C {
    void Method0049C9D044C(unsigned int *a, unsigned int *b,
                           unsigned int *out);
    void Wrap(unsigned int *ahi, unsigned int *alo, unsigned int *bhi,
              unsigned int *blo, unsigned int *out);
};

void CUnk0049C9F044C::Wrap(unsigned int *ahi, unsigned int *alo,
                           unsigned int *bhi, unsigned int *blo,
                           unsigned int *out)
{
    unsigned int mid[150];
    unsigned int tmp2[50];
    unsigned int tmp1[50];
    Method0049C9D044C(alo, blo, out);
    Method0049C9D044C(ahi, bhi, out + 100);
    int carry1 = Helper0049B2C044C(alo, ahi, 50, 50, tmp1);
    int carry2 = Helper0049B2C044C(blo, bhi, 50, 50, tmp2);
    Method0049C9D044C(tmp1, tmp2, mid);
    memset(mid + 100, 0, 50 * sizeof(unsigned int));
    if (carry1) {
        if (Helper0049B2C044C(mid + 50, tmp2, 100, 50, mid + 50)) {
            THROW44C(0x533);
        }
    }
    if (carry2) {
        if (Helper0049B2C044C(mid + 50, tmp1, 100, 50, mid + 50)) {
            THROW44C(0x539);
        }
    }
    if (carry1 && carry2) {
        for (unsigned int i = 100; i < 150; i++) {
            if (++mid[i]) {
                break;
            }
        }
    }
    if (Helper0049B34044C(mid, out + 100, 150, 100, mid)) {
        THROW44C(0x546);
    }
    if (Helper0049B34044C(mid, out, 150, 100, mid)) {
        THROW44C(0x54a);
    }
    if (Helper0049B2C044C(out + 50, mid, 150, 150, out + 50)) {
        THROW44C(0x55e);
    }
}

// ---- 0x0049cd80 (parse string in base 2..16 into 100-limb bigint) ----
struct CUnk0049CD8044C {
    unsigned int m_0[100];
    int Method0049CD2044C(unsigned int *a);
    int Method00497E7044C(unsigned int *src, int carryIn);
    int Wrap(char *s, int base,
             unsigned char *endptr, unsigned char *flag);
};

// Batch 17 R8: digit tests are unsigned (jb/ja, jae).
// Batch 17 R9: return is int, not bool -- orig early
// return is mov eax,1 (bool obj mov al,1, -3) while
// the main return is xor eax/setne al (bool expr
// widened to int). c is signed (orig movsx eax,byte
// + sub eax,imm; unsigned c gave movzx + add -imm):
// signed c, unsigned casts only on the range tests.
// Coordinator: units.csv mangling _N -> H
// (?Wrap@CUnk0049CD8044C@@QAEHPADHPAE1@Z).
__declspec(noinline) int CUnk0049CD8044C::Wrap(char *s, int base,
                                    unsigned char *endptr,
                                    unsigned char *flag)
{
    unsigned int baseBig[100];
    unsigned int tmp[100];
    memset(baseBig + 1, 0, 99 * sizeof(unsigned int));
    memset(m_0, 0, 100 * sizeof(unsigned int));
    // Batch 17 R7: 282 vs orig 287. Orig interleaves the
    // base store (mov [esp+0x10],esi) and overflow zero
    // (xor edx,edx) into the third rep stosd setup;
    // declaring/assigning both before the tmp memset
    // invites that scheduling.
    baseBig[0] = base;
    int overflow = 0;
    memset(tmp, 0, 100 * sizeof(unsigned int));
    while (*s == ' ' || *s == '\t' || *s == '\r' || *s == '\n') {
        s++;
    }
    if (endptr) {
        *(char **)endptr = s;
    }
    if (flag) {
        *flag = 0;
    }
    if ((unsigned int)base < 2 || (unsigned int)base > 16) {
        return 1;
    }
    for (;;) {
        // Batch 18 R2: one signed v (orig movsx eax,byte /
        // cmp / sub eax,imm in place; R1's c->v copy split
        // the value across two variables).
        int v = *s;
        if ((unsigned int)v >= '0' && (unsigned int)v <= '9') {
            v -= '0';
        } else if ((unsigned int)v >= 'a' &&
                   (unsigned int)v <= 'z') {
            v -= 0x57;
        } else if ((unsigned int)v >= 'A' &&
                   (unsigned int)v <= 'Z') {
            v -= 0x37;
        } else {
            break;
        }
        if ((unsigned int)v >= (unsigned int)base || v == -1) {
            break;
        }
        if (flag) {
            *flag = 1;
        }
        if (!overflow) {
            tmp[0] = v;
            int o1 = Method0049CD2044C(baseBig);
            int o2 = Method00497E7044C(tmp, 0);
            overflow = o1 + o2;
        }
        s++;
    }
    if (endptr) {
        *(char **)endptr = s;
    }
    return overflow != 0;
}

// Batch 17 R6: R5 /INCLUDE still MISSING SYM (passthrough
// anchor inlines/drops with Wrap). Address-taken anchor
// with a distinct arg: returning &Wrap forces a standalone
// Wrap symbol the checker can slice; no mangling change.
typedef int (CUnk0049CD8044C::*CWrapPtr44C)(
    char *s, int base, unsigned char *endptr, unsigned char *flag);
CWrapPtr44C Anchor0049CD8044C(int distinct)
{
    return distinct ? &CUnk0049CD8044C::Wrap : 0;
}

// ---- 0x0049d510 (register 35 PAWN natives, vtable +0x74) ----
struct CUnk0049D51044C {
    virtual void V0044C();
    virtual void V0144C();
    virtual void V0244C();
    virtual void V0344C();
    virtual void V0444C();
    virtual void V0544C();
    virtual void V0644C();
    virtual void V0744C();
    virtual void V0844C();
    virtual void V0944C();
    virtual void V1044C();
    virtual void V1144C();
    virtual void V1244C();
    virtual void V1344C();
    virtual void V1444C();
    virtual void V1544C();
    virtual void V1644C();
    virtual void V1744C();
    virtual void V1844C();
    virtual void V1944C();
    virtual void V2044C();
    virtual void V2144C();
    virtual void V2244C();
    virtual void V2344C();
    virtual void V2444C();
    virtual void V2544C();
    virtual void V2644C();
    virtual void V2744C();
    virtual void V2844C();
    virtual void Register44C(const char *name,
                             int (*func)(void *, void *));
};

extern CUnk0049D51044C *g_0051C18C44C;
extern char g_004C00AC44C[];
extern int Func0049789044C(void *, void *);
extern char g_004C00F844C[];
extern int Func004992A044C(void *, void *);
extern char g_004BEF6C44C[];
extern int Func0049951044C(void *, void *);
extern char g_004C00F444C[];
extern int Func004993C044C(void *, void *);
extern char g_004BFB4044C[];
extern int Func0049972044C(void *, void *);
extern char g_004C00F044C[];
extern int Func0049988044C(void *, void *);
extern char g_004BB53444C[];
extern int Func004999B044C(void *, void *);
extern char g_004C00EC44C[];
extern int Func00499B2044C(void *, void *);
extern char g_004C00E844C[];
extern int Func00499C5044C(void *, void *);
extern char g_004C00E444C[];
extern int Func004979B044C(void *, void *);
extern char g_004C00E044C[];
extern int Func00499D5044C(void *, void *);
extern char g_004C00DC44C[];
extern int Func00499F7044C(void *, void *);
extern char g_004C00D844C[];
extern int Func0049CEA044C(void *, void *);
extern char g_004C00D444C[];
extern int Func00497EF044C(void *, void *);
extern char g_004BE8E044C[];
extern int Func0049834044C(void *, void *);
extern char g_004BB23C44C[];
extern int Func0049856044C(void *, void *);
extern char g_004BE88844C[];
extern int Func0049878044C(void *, void *);
extern char g_004C00D044C[];
extern int Func0049775044C(void *, void *);
extern char g_004C00CC44C[];
extern int Func0049895044C(void *, void *);
extern char g_004BF13444C[];
extern int Func00498A7044C(void *, void *);
extern char g_004BEF5444C[];
extern int Func00498BF044C(void *, void *);
extern char g_004BEF5844C[];
extern int Func00498D6044C(void *, void *);
extern char g_004C00C844C[];
extern int Func00498EA044C(void *, void *);
extern char g_004C00C444C[];
extern int Func0049909044C(void *, void *);
extern char g_004BE9A044C[];
extern int Func0049A40044C(void *, void *);
extern char g_004BE96044C[];
extern int Func0049A57044C(void *, void *);
extern char g_004BE71444C[];
extern int Func0049A7C044C(void *, void *);
extern char g_004BE98044C[];
extern int Func0049A9B044C(void *, void *);
extern char g_004BEF7844C[];
extern int Func0049AB2044C(void *, void *);
extern char g_004C00C044C[];
extern int Func00497A1044C(void *, void *);
extern char g_004C00FC44C[];
extern int Func0049A0B044C(void *, void *);
extern char g_004C032444C[];
extern int Func0049A28044C(void *, void *);
extern char g_004C00BC44C[];
extern int Func0049AC6044C(void *, void *);
extern char g_004C00B844C[];
extern int Func0049AD6044C(void *, void *);
extern char g_004C00B444C[];
extern int Func00497B1044C(void *, void *);

void Func0049D51044C(CUnk0049D51044C *p)
{
    g_0051C18C44C = p;
    p->Register44C(g_004C00AC44C, Func0049789044C);
    p->Register44C(g_004C00F844C, Func004992A044C);
    p->Register44C(g_004BEF6C44C, Func0049951044C);
    p->Register44C(g_004C00F444C, Func004993C044C);
    p->Register44C(g_004BFB4044C, Func0049972044C);
    p->Register44C(g_004C00F044C, Func0049988044C);
    p->Register44C(g_004BB53444C, Func004999B044C);
    p->Register44C(g_004C00EC44C, Func00499B2044C);
    p->Register44C(g_004C00E844C, Func00499C5044C);
    p->Register44C(g_004C00E444C, Func004979B044C);
    p->Register44C(g_004C00E044C, Func00499D5044C);
    p->Register44C(g_004C00DC44C, Func00499F7044C);
    p->Register44C(g_004C00D844C, Func0049CEA044C);
    p->Register44C(g_004C00D444C, Func00497EF044C);
    p->Register44C(g_004BE8E044C, Func0049834044C);
    p->Register44C(g_004BB23C44C, Func0049856044C);
    p->Register44C(g_004BE88844C, Func0049878044C);
    p->Register44C(g_004C00D044C, Func0049775044C);
    p->Register44C(g_004C00CC44C, Func0049895044C);
    p->Register44C(g_004BF13444C, Func00498A7044C);
    p->Register44C(g_004BEF5444C, Func00498BF044C);
    p->Register44C(g_004BEF5844C, Func00498D6044C);
    p->Register44C(g_004C00C844C, Func00498EA044C);
    p->Register44C(g_004C00C444C, Func0049909044C);
    p->Register44C(g_004BE9A044C, Func0049A40044C);
    p->Register44C(g_004BE96044C, Func0049A57044C);
    p->Register44C(g_004BE71444C, Func0049A7C044C);
    p->Register44C(g_004BE98044C, Func0049A9B044C);
    p->Register44C(g_004BEF7844C, Func0049AB2044C);
    p->Register44C(g_004C00C044C, Func00497A1044C);
    p->Register44C(g_004C00FC44C, Func0049A0B044C);
    p->Register44C(g_004C032444C, Func0049A28044C);
    p->Register44C(g_004C00BC44C, Func0049AC6044C);
    p->Register44C(g_004C00B844C, Func0049AD6044C);
    p->Register44C(g_004C00B444C, Func00497B1044C);
}

// ---- 0x0049dd70 / 0x0049dfc0 (packet builder, 16 entries of 0xd7) ----
struct CBit44C {
    char _pad[0x114];
    CBit44C();
    ~CBit44C();
    void Write44C(char *data, int bits, int flag);   // 0x0044df40
    void Write244C(char *data, int len);             // 0x0044dff0
};

struct CByte44C {
    unsigned char m_0;
    char _pad[3];
};

// Batch 15 (0x49dd70): the byte/int write temporaries change stack
// slot per write site in the original (local slot, dead idx slot,
// dead bs slot), and strlen lengths stay in ebx across the byte
// write -- i.e. each write is a short-lived temp, as from inlined
// per-write helpers, not one persistent b/x local pair. Round 2:
// the short write is NOT a helper -- U16_44 on a helper parameter
// still emitted movzx (ndiff 33, all of it that one widening);
// U16_44 on the member directly, as in the matched Wrap below,
// gives xor ecx + mov cx. So the short write is inlined at the
// call site with a block-scope temp.
inline void WriteByte44C(CBit44C *bs, unsigned char v)
{
    CByte44C b;
    b.m_0 = v;
    bs->Write44C((char *)&b, 8, 1);
}

inline void WriteInt44C(CBit44C *bs, int v)
{
    int x;
    x = v;
    bs->Write44C((char *)&x, 32, 1);
}

struct CNet44C {
    void Send44C(const char *rpc, CBit44C *bs, int id, int type);
};
extern CNet44C *g_004FC43844C;
extern char g_004B705044C[];

#pragma pack(push, 1)
struct CEntry44C {
    unsigned char m_0;
    unsigned char m_1;
    unsigned short m_2;
    int m_4;
    char m_8[0x41];
    char m_49[0x41];
    unsigned char m_8a;
    char m_8b[0x41];
    unsigned char m_cc;
    unsigned char m_cd;
    int m_ce;
    int m_d2;
    unsigned char m_d6;
};

struct CObj0046322044C {
    void Method0046322044C();
};
extern CObj0046322044C *__stdcall Helper00462DD044C(char *name, int len,
                                          CBit44C *bs, int zero);

struct CUnk0049DFC044C {
    unsigned short m_0;
    int m_2;
    char _pad[0x3a - 6];
    int m_3a;
    int m_3e;
    int m_42;
    char _pad2[4];
    int m_4a;
    int m_4e;
    int m_52;
    char _pad3[0x97 - 0x56];
    unsigned char m_97;
    char _pad4[0xa0 - 0x98];
    int m_a0;
    unsigned short m_a4;
    unsigned short m_a6;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    unsigned char m_c0;
    int m_c1;
    CEntry44C m_c5[16];
    char *m_e35[16];
    void Wrap0049DD70(int idx, CBit44C *bs);
    int GetCount44C() { return m_c1; } // B20R10: member getter, see guard
    void Wrap(int playerid);
};
#pragma pack(pop)

void CUnk0049DFC044C::Wrap0049DD70(int idx, CBit44C *bs)
{
    CBit44C *pbs = bs;
    int i2 = idx;
    if (m_c5[idx].m_0 == 1) {
        WriteByte44C(pbs, m_c5[idx].m_0);
        WriteByte44C(pbs, m_c5[idx].m_1);
        {
            // Batch 16: U16_44 widening emitted movzx (-2, the
            // function's only true diff); an unsigned short local
            // written directly gives xor ecx + mov cx + full dword
            // slot store (matched 0x486010/0x486130 shape).
            unsigned short w = m_c5[idx].m_2;
            pbs->Write44C((char *)&w, 16, 1);
        }
        unsigned char len = (unsigned char)strlen(m_c5[idx].m_8);
        WriteByte44C(pbs, len);
        pbs->Write244C(m_c5[idx].m_8, len);
        len = (unsigned char)strlen(m_c5[idx].m_49);
        WriteByte44C(pbs, len);
        pbs->Write244C(m_c5[idx].m_49, len);
        WriteInt44C(pbs, m_c5[idx].m_4);
    } else if (m_c5[idx].m_0 == 2) {
        WriteByte44C(pbs, m_c5[idx].m_0);
        WriteByte44C(pbs, m_c5[idx].m_1);
        WriteByte44C(pbs, m_c5[idx].m_8a);
        unsigned char len = (unsigned char)strlen(m_c5[idx].m_8b);
        WriteByte44C(pbs, len);
        pbs->Write244C(m_c5[idx].m_8b, len);
        WriteByte44C(pbs, m_c5[idx].m_cc);
        WriteByte44C(pbs, m_c5[idx].m_cd);
        WriteInt44C(pbs, m_c5[idx].m_ce);
        WriteInt44C(pbs, m_c5[idx].m_d2);
        WriteByte44C(pbs, m_c5[idx].m_d6);
        Helper00462DD044C(m_e35[i2], strlen(m_e35[i2]) + 1, pbs, 0)
            ->Method0046322044C();
    }
}

// Batch 18 R2: ushort param widened into an int temp
// (orig xor reg/mov reg16/dword slot store at x; R1's
// x=0 + partial ushort store kept both stores separate).
inline void WriteShort44C(CBit44C *bs, int *x, unsigned short v)
{
    // Batch 18 R4: widen into the caller's frame x slot
    // (orig all three ushort writes store to the same
    // esp+8 temp as the int writes; helper-local x took
    // its own slot, -6).
    *x = v;
    bs->Write44C((char *)x, 16, 1);
}

// Batch 18 R11: Write16U idiom as in 0x499090 (ushort
// value param + ushort local w; R10 volatile member
// direct still widened movzx at all three sites, -6).
static __forceinline void Write16U44C(CBit44C *bs, unsigned short v)
{
    unsigned short w = v;
    bs->Write44C((char *)&w, 16, 1);
}

// B19R10: R9 free param-direct helper still 740
// (+10; temp lea/store per site). Drop the helper:
// x=0 then union-w partial store at each site (Batch
// 18 R1 proved that pair merges to orig xor reg/mov
// reg16/dword store at x; the w overlay keeps frame
// 0x11c, no temp home slot). Expected -10 toward 730.

// B19R11: shaped dummy mirroring a count getter: the
// inlined return should load m_c1 into eax for orig
// mov eax,[esi+0xc1]/cmp eax,edi/jle guard (identity
// pass and volatile local both folded to cmp-mem /
// slot cmp, -2 and frame +4 respectively).
static __forceinline int Count0049DFC044C(CUnk0049DFC044C *p)
{
    return p->m_c1;
}

void CUnk0049DFC044C::Wrap(int playerid)
{
    // Batch 17 R5: frame +4 / x slot +8 vs orig; the union
    // w member is dead since R4's block-scope ushort locals.
    // Plain int x, i declared last and zeroed after the
    // first write (orig xor edi,edi sits after the first
    // Write push sequence, obj had it before the ctor).
    // Batch 17 R7: 728 vs orig 730, frame still +4 in R6.
    // Orig slots are exactly x esp+8, b esp+0xc, bs
    // esp+0x10 (frame 0x11c = 4+4+0x114, no extra word):
    // one frame struct in that order, reference aliases
    // so the body below is unchanged.
    // Batch 17 R9: R8 x=m_ushort emitted movzx (-3 over
    // the three ushort writes, 724); R7 block ushort w
    // locals widened xor+mov16 but took a home slot
    // (frame +4, 728). Union w over the x slot in the
    // frame struct: Write16U widening, no extra slot.
    // Batch 18 R1: x=0 + ushort partial write forces the
    // orig xor reg/mov reg16/dword slot store widening
    // (+2 x3 = the -6); union-w word store and x=m_0
    // movzx both undershot.
    struct CFrame0049DFC0 {
        /* B20R27: pad word b[2] declared FIRST in the frame
           struct, before the x union (exact size, diffs only
           slot offsets +0x17/+0x3f obj +4 high and +0x124/
           +0x12d obj -4 low vs orig x esp+8/b esp+0xc/bs
           esp+0x10; b was removed, restored between x/bs
           B20R24, moved after bs B20R25 and respelled
           ushort[2] B20R26, never declared ahead of x).
           VC7.1 frame ordering by member class/decl order
           may place the array word at orig's b esp+0xc
           relative to x/bs and the coalesced helper temps,
           fixing both offset signs; b never read, frame
           size and semantics unchanged. */
        int b; /* B20R30: plain int pad word b declared FIRST (exact size, early slot offsets obj +4 high; b first was ushort[2] B20R27, nested struct B20R28, void* B20R29, int only between/after bs). Scalar-int-first is the remaining frame-layout class; may place b at orig esp+0xc relative to x/bs/helper temps, dropping early slots one word. b never read. */
        // Batch 18 R5: union w over x, ushort member
        // written directly (orig xor reg/mov reg16/dword
        // slot store x3; helper param widened movzx, -6).
        union {
            int x;
            unsigned short w;
        };
        /* B20R24: restore int b member between x union and
           bs (exact size, diffs only slot offsets +0x124/
           +0x241 orig 0x14 obj 0x10 and +0x12d/+0x24a orig
           0x18 obj 0x14: two helper-temp sites sit one word
           low in obj). B20R6 removed b on the older write
           baseline when frame was +4; on the current twin-
           helper baseline the temp slots are -4 vs orig
           x esp+8/b esp+0xc/bs esp+0x10 layout, so the b
           word may push temps/bs to orig slots while a
           helper temp coalesces into b, keeping size;
           semantics unchanged (b never read). */
        /* B20R25: b member moved AFTER bs (diffs are slot
           offsets only, obj +4 vs orig at +0x17/+0x22/+0x3b/
           +0x3f: 0x20/0x14/0x20/0x3c vs orig 0x1c/0x10/
           0x1c/0x38; B20R24 restoring b between x and bs
           overshot the helper-temp/bs slots one word high,
           while removing b entirely was the pre-R24 state).
           Keeping the b word in the frame (same frame size,
           sub unchanged) but after bs drops bs and the
           coalesced helper temps one word to the orig
           x esp+8/b esp+0xc/bs esp+0x10 layout; b is never
           read, semantics unchanged. */
        CBit44C bs;
        /* B20R26: frame pad word b as unsigned short b[2]
           instead of int b (exact size, diffs only slot
           offsets +0x17/+0x3f obj +4 high and +0x124/+0x12d
           obj -4 low; b was removed, restored between x/bs
           B20R24 and moved after bs B20R25, always as a
           plain int scalar). An array member is a distinct
           frame-layout class in VC7.1 (buffer/array slot
           ordering vs scalar/EH-object slots), so the same
           4-byte word may be placed at orig's b esp+0xc
           position relative to x/bs and the coalesced
           helper temps, fixing both offset signs; b is
           never read, semantics and frame size unchanged. */
        // Batch 18 R7: member WriteShort (orig xor reg/
        // mov reg16/dword store at x for all three
        // ushort writes; union-w word store was -5).
        void WriteShort(unsigned short &v)
        {
            // Batch 18 R8: ushort pointer deref widening
            // (orig xor reg/mov reg16/dword store x3;
            // value param widened movzx, -6).
            // Batch 18 R9: reference param (AAU) instead
            // of pointer -- deref through the reference
            // should widen xor reg/mov reg16, not movzx.
            x = v;
            bs.Write44C((char *)&x, 16, 1);
        }
        // B19R9: member WriteShortT removed; the free
        // WriteShortT44C helper above replaces it.
    }; /* B20R31: frame struct type only, no instance; plain bs local below (orig sub esp,0x11c = bs 0x114 + two helper-temp words x esp+8 int/ushort and b esp+0xc byte, bs esp+0x10; obj sub 0x120 with bs/temp slots +4 because the frame instance adds a third word below bs). Helper temps themselves are the x/b slots as in orig. */
    CBit44C bs;
    CByte44C b; /* B20R32: explicit persistent byte temp declared after bs (obj frame sub 0x118/bs esp+0xc vs orig sub 0x11c/bs esp+0x10, diffs +0x17/+0x22/+0x3b/+0x3f all -4: plain-bs B20R31 removed both frame words but int/ushort/byte helper temps coalesce into one word). Orig int/ushort temp x esp+8, byte temp b esp+0xc distinct, bs esp+0x10; a caller CByte local born after bs and before the helper temps should take the b word between x and bs, restoring frame/bs/EH offsets. Byte sites below write through b directly. */
    // B19R12: R11 local-union temps regressed to 761
    // (+31; R10 union-w overlay 745, R9 free helper
    // 740, best 728). Twin-copy the MATCHED sibling
    // Wrap0049DD70 shape for ALL writes: inline
    // WriteInt44C/WriteByte44C/Write16U44C param temps
    // (orig RakNet Write<T> temps coalesce into the
    // x esp+8 / b esp+0xc slots, frame 0x11c kept by
    // the frame struct). Expected below 740 toward 730.
    // Batch 17 R2: original widens each ushort member into
    // the int temp (xor reg + mov reg16 + dword slot store);
    // writing the ushort member directly gave a word store.
    // Batch 17 R4: U16_44(m) into the int temp emitted movzx
    // at all three ushort writes (-6); the matched sibling
    // Wrap0049DD70 shape (block-scope unsigned short local
    // written directly) gives xor + mov16 + dword slot store.
    // Batch 17 R8: frame still +4 with block ushort w
    // locals; orig ushort writes widen into the x slot
    // (xor reg/mov reg16/dword store at x). Plain
    // x=m_0 assignment (no U16_44) is that shape and
    // removes the w home slot.
    // Batch 18 R10: volatile ushort member direct at
    // all three short writes (orig xor reg/mov reg16/
    // dword store at x; reference-param helper still
    // widened movzx, -6 total).
    // Batch 18 R12: first short write as a block-scope
    // ushort local written directly (matched sibling
    // Wrap0049DD70 shape; orig xor eax/mov ax,[esi]/
    // dword store at x -- this site still widened
    // movzx through the helper, -2, a4/a6 fixed).
    // Batch 19 R2: R1 a4/a6 block locals inert (728,
    // -2). First write via the Write16U44C ushort-param
    // helper instead of the block local (orig xor eax/
    // mov ax,[esi]/dword store at x).
    // B19R6: obj frame is +4 (sub 0x120 vs orig 0x11c)
    // because the address-taken ushort w locals get a
    // home slot below x/b/bs, shifting all three +4.
    // Orig widening stores into x itself. New shape:
    // ushort w NOT address-taken, assigned into x, x
    // written -- w should live in eax (xor eax/mov ax/
    // dword store at x, as orig) with no home slot,
    // shrinking the frame to orig. Same at a4/a6.
    {
        // B19R7: R6 w-into-x fixed the frame (0x11c) but
        // widened movzx at all three sites (-2 x3).
        // Reference alias to the union w member (home =
        // x slot, no extra frame word): an address-taken
        // ushort lvalue should widen xor reg/mov reg16/
        // dword store at x as orig, unlike the plain
        // member word store / value copy.
        // B19R11: R10 union-w overlay regressed to 745
        // (+15, frame 0x120, x=0 and word store kept
        // separate). Local union temp, not address-taken:
        // u.x=0 / u.w=member / x=u.x should scalar-replace
        // into orig xor eax/mov ax,[esi]/dword store at x
        // with no home slot. Expected toward 730.
        Write16U44C(&bs, m_0); // B19R12: twin helper, see frame note
    }
    // Batch 17 R6: R5 frame still +4 (sub 0x120 vs orig
    // 0x11c, bs +4) with i slot-allocated at top scope;
    // declare i at its zero point (orig xor edi,edi after
    // the first Write) so it stays register-only.
    int i = 0;
    // (frame struct declared above; see R7 note there)
    WriteInt44C(&bs, m_2); // B19R12: twin helper
    WriteInt44C(&bs, m_3a); // B19R12: twin helper
    WriteInt44C(&bs, m_3e); // B19R12: twin helper
    WriteInt44C(&bs, m_42); // B19R12: twin helper
    WriteInt44C(&bs, m_4a); // B19R12: twin helper
    WriteInt44C(&bs, m_4e); // B19R12: twin helper
    WriteInt44C(&bs, m_52); // B19R12: twin helper
    WriteInt44C(&bs, m_a0); // B19R12: twin helper
    b.m_0 = m_97; /* B20R32: byte write through explicit b slot, see decl */
    bs.Write44C((char *)&b, 8, 1);
    // Batch 19 R1: a4/a6 as block-scope ushort locals
    // like the first write (orig xor reg/mov reg16/
    // dword store at x x3; one helper-param site still
    // widened movzx, -2).
    // B19R6: a4/a6 same w-into-x shape as m_0 above
    // (orig xor edx/mov dx/dword store at x; address-
    // taken w held the extra frame word).
    {
        // B19R7: R6 w-into-x fixed the frame (0x11c) but
        // widened movzx at all three sites (-2 x3).
        // Reference alias to the union w member (home =
        // x slot, no extra frame word): an address-taken
        // ushort lvalue should widen xor reg/mov reg16/
        // dword store at x as orig, unlike the plain
        // member word store / value copy.
        // B19R11: R10 union-w overlay regressed to 745
        // (+15, frame 0x120, x=0 and word store kept
        // separate). Local union temp, not address-taken:
        // u.x=0 / u.w=member / x=u.x should scalar-replace
        // into orig xor eax/mov ax,[esi]/dword store at x
        // with no home slot. Expected toward 730.
        Write16U44C(&bs, m_a4); // B19R12: twin helper, see frame note
    }
    {
        // B19R7: R6 w-into-x fixed the frame (0x11c) but
        // widened movzx at all three sites (-2 x3).
        // Reference alias to the union w member (home =
        // x slot, no extra frame word): an address-taken
        // ushort lvalue should widen xor reg/mov reg16/
        // dword store at x as orig, unlike the plain
        // member word store / value copy.
        // B19R11: R10 union-w overlay regressed to 745
        // (+15, frame 0x120, x=0 and word store kept
        // separate). Local union temp, not address-taken:
        // u.x=0 / u.w=member / x=u.x should scalar-replace
        // into orig xor eax/mov ax,[esi]/dword store at x
        // with no home slot. Expected toward 730.
        Write16U44C(&bs, m_a6); // B19R12: twin helper, see frame note
    }
    // Batch 17: original materializes 0xffff in eax once and
    // compares word ptr against ax; the literal form emitted
    // cmp word,-1 imm8 (-5 bytes).
    {
        // Batch 18 R13: int neg (orig mov eax,0xffff /
        // cmp word [m_a4],ax; ushort local widened
        // differently, -2).
        int neg = 0xffff;
        // Batch 18 R14: negated && form (orig cmp ax /
        // jnz body / cmp ax / jz skip; the || form
        // emitted the second cmp as a widening, -2).
        /* B20R20: De Morgan guard form (obj 728 vs
           orig 730, guard cmp-mem vs orig mov eax,
           [esi+0xc1]/cmp eax,edi/jle; every guard-load
           axis folded). Orig branch shape here is cmp
           ax/jnz body/cmp ax/jz skip, i.e. the != ||
           form, not !(== && ==): reshaping this branch
           tree may materialise the extra 2 bytes and
           reseat the later guard load; semantics same. */
        if (m_a4 != neg || m_a6 != neg) {
        WriteInt44C(&bs, m_a8); // B19R12: twin helper
        WriteInt44C(&bs, m_ac); // B19R12: twin helper
        WriteInt44C(&bs, m_b0); // B19R12: twin helper
        WriteInt44C(&bs, m_b4); // B19R12: twin helper
        WriteInt44C(&bs, m_b8); // B19R12: twin helper
        WriteInt44C(&bs, m_bc); // B19R12: twin helper
        b.m_0 = m_c0; /* B20R32: byte write through explicit b slot */
        bs.Write44C((char *)&b, 8, 1);
        }
    }
    // Batch 17 R9: orig guard is mov eax,[m_c1]/cmp
    // eax,edi/jle; count local after the byte write
    // (R8) was inert (cmp mem). Count born before the
    // byte write and feeding it, so its reload lands
    // in eax for the guard.
    // Batch 18 R3: no count local -- orig byte-loads m_c1
    // for the write and reloads it for guard/bottom cmp;
    // the count local cached it (-6).
    b.m_0 = *(unsigned char *)&m_c1; /* B20R32: byte write through explicit b slot */
    bs.Write44C((char *)&b, 8, 1);
    // Batch 17 R5: R4 while-form still cmp-mem guard + jl
    // bottom (-2); orig reloads m_c1 into eax for the guard
    // (cmp eax,edi / jle) and bottom test is jne. Guarded
    // do-while with != bottom.
    // Batch 17 R8: orig guard loads m_c1 into eax
    // (cmp eax,edi/jle); obj cmp mem,edi (-2 total).
    // Batch 18 R6: guarded do-while with != bottom (orig
    // cmp eax,edi/jle guard, inc edi/cmp edi,eax/jne
    // bottom with m_c1 reloaded; for-form bottom was
    // signed jl, -5).
    // B19R3: -2 is the guard load (orig mov eax,[esi+
    // 0xc1] / cmp eax,edi / jle; obj cmp edi,[esi+0xc1]
    // mem form). Flip the comparison so m_c1 is the
    // left operand and must load to eax; bottom
    // while(i != m_c1) already reloads as orig.
    // B19R4: R3 flip inert (728, -2; still cmp-mem).
    // Volatile guard read forces mov eax,[esi+0xc1] /
    // cmp eax,edi (+2 = the whole delta); bottom test
    // stays plain as orig.
    // B19R5: R4 volatile deref still cmp-mem (728, -2;
    // cmp is a valid volatile access, cf. 0x498ea0).
    // Identity-helper pass forces mov eax,[esi+0xc1] /
    // cmp eax,edi / jle (+2 = the whole delta).
    // B19R6: R5 identity alone inert (obj cmp dword
    // [esi+0xc1],edi mem form, -2). Combine with the
    // R3 flip (i as left operand): i < identity(m_c1)
    // cannot fold to cmp-mem,orig (it would need
    // cmp edi,[mem] with the volatile load as the
    // identity argument), so the load should land in
    // eax for cmp eax,edi / jle (+2).
    // B19R7: R6 identity+flip still cmp-mem (-2).
    // Volatile count LOCAL (not volatile deref): the
    // guard read must load eax,[esi+0xc1] then cmp
    // eax,edi/jle as orig; bottom test stays plain
    // m_c1 reload. Count dead after the guard.
    // B19R14: R12 twin helpers inert at 728 (-2, guard
    // cmp-mem vs orig mov eax,[esi+0xc1]/cmp eax,edi/
    // jle; flip/volatile/identity/shaped-dummy all
    // folded R3-R11). Subtraction guard m_c1-i>0 cannot
    // fold to cmp-mem: load eax,[m_c1] / sub eax,edi /
    // jle is orig size (+2 = the delta), 1 opcode byte
    // from orig cmp.
    // B20R2: R14 subtraction guard folded back to
    // cmp-mem (728, -2). Retry the R11 shaped-dummy
    // count getter, now on the R12 twin-helper /
    // R14 baseline (R11 ran on the old write shapes):
    // inlined return should load m_c1 into eax for
    // orig mov eax,[esi+0xc1]/cmp eax,edi/jle (+2).
    // B20R3: B20R2 shaped-dummy getter inert (728,
    // -2, cmp-mem guard). Reference alias to m_c1:
    // deref through the reference should load eax,
    // [esi+0xc1] for cmp eax,edi/jle as orig (+2);
    // bottom test stays plain m_c1 reload.
    {
        // B20R4: pointer-deref flipped guard (orig mov
        // eax,[esi+0xc1]/cmp eax,edi/jle, +2; reference
        // alias B20R3 and identity/flip/volatile all
        // folded to cmp-mem -- *pc>i cannot fold).
        // B20R5: guard via byte-offset deref of this
        // (orig mov eax,[esi+0xc1]/cmp eax,edi/jle, +2;
        // pointer-deref B20R4/flip/identity/volatile all
        // folded to cmp-mem -- offset arithmetic cannot
        // fold into the cmp operand the same way).
        // B20R10: member-getter guard (orig mov eax,
        // [esi+0xc1]/cmp eax,edi/jle, +2; free getter/
        // flip/volatile/offset deref all folded cmp-mem
        // -- thiscall getter return should load eax).
        // B20R11F: forceinline comparator helper taking
        // m_c1 as first argument (orig mov eax,[esi+0xc1]/
        // cmp eax,edi/jle, +2 = whole -2 delta at 728 vs
        // 730; B20R11 bitfield overlay folded to cmp-mem
        // like getter/flip/volatile/identity before it --
        // argument materialization for Gt(m_c1,i) should
        // load m_c1 into eax before the cmp, i stays edi).
        /* B20R12: assignment-expression guard (orig mov
           eax,[esi+0xc1]/cmp eax,edi/jle, obj 728 vs 730
           cmp-mem; flip/volatile/identity/getter/bitfield/
           comparator-helper/subtraction all folded -- the
           value of (count = m_c1) must materialize in eax
           for the comparison, and count is dead after the
           guard so no slot store should survive, +2). */
        /* B20R14: volatile byte-offset deref guard (orig mov
           eax,[esi+0xc1]/cmp eax,edi/jle, +2 = whole delta at
           728 vs 730; flip/volatile-member/identity/getter/
           bitfield/comparator/subtraction/assignment-expr all
           folded to cmp-mem). Volatile alone and offset deref
           alone were tried, never combined: the volatile
           access through computed (char*)this+0xc1 cannot be
           the cmp memory operand, so it should load eax first. */
        /* B20R15: whole guarded do-while extracted into a
           local forceinline helper taking i by reference
           (obj 728 vs orig 730, guard cmp-mem vs orig mov
           eax,[esi+0xc1]/cmp eax,edi/jle; flip/volatile/
           identity/getter/bitfield/comparator/subtraction/
           assignment-expr/volatile-offset guard forms all
           folded to cmp-mem). Inside the inlined helper the
           count load feeds a comparison against a reference
           parameter rather than the plain edi local, so
           m_c1 should materialize in eax for cmp eax,edi
           (+2 = whole delta); loop order/semantics same. */
#pragma pack(push, 1) /* B20R76: pack(1) layout clone, see m_c1 below */
        struct CLoop44C {
            /* B20R21: Run parameter order rotated
               (i, bs, self; obj 728 vs orig 730, guard
               cmp-mem vs orig mov eax,[esi+0xc1]/cmp
               eax,edi/jle; flip/volatile/identity/
               getter/bitfield/comparator/subtraction/
               assignment-expr/volatile-offset/register-
               volatile/union guard forms and the B20R15
               helper extraction in (self,i,bs) order all
               folded). Rotated inlined-parameter
               materialisation may force m_c1 to load
               into eax for the guard cmp (+2 = delta);
               loop order/semantics unchanged. */
            /* R33W18: Run i parameter by value, not reference
               (exact size, diffs only guard bytes +0x26d/
               +0x272..+0x274: obj mov ecx,[esi+0xc1]/neg ecx/
               jns from i-m_c1>=0 with i known 0, orig mov
               eax,[esi+0xc1]/cmp eax,edi/jle). Every guard
               form inside the by-reference helper folded or
               constant-propagated i=0; a by-value inlined
               parameter is a distinct live range whose value
               is not propagated into the guard, so m_c1 may
               load into eax for cmp eax,edi. i is dead after
               the loop, semantics unchanged. */
            /* B20R35: Run as a non-static member on a layout
               clone (m_c1 at +0xc1 below), this=self in esi
               (obj 728 vs orig 730, guard cmp-mem vs orig
               mov eax,[esi+0xc1]/cmp eax,edi/jle; static
               helper with self param B20R15/R21/R33/R34 and
               every guard form folded). A this-pointer
               claimant is a live range no prior dose had;
               m_c1 through this may materialise in eax for
               cmp eax,edi (+2 = whole delta). */
            enum ECnt0049DFC0 { ECnt0049DFC0_ }; /* B20R39: count member enum type, see mp44 */
            __forceinline void Run(CBit44C *bs, long i, long cnt44) /* B20R75: guard count as extra inlined Run parameter (obj 728 vs orig 730, guard cmp-mem vs orig mov eax,[esi+0xc1]/cmp eax,edi/jle, +2 = whole delta; R72 wrapper value copy and all local/reference/getter/comparator guard forms folded to cmp-mem, Run params tried self/i/bs type/order but count was never a parameter). Orig count materialises in eax at the guard like a call argument, then reloads from [esi+0xc1] at loop bottom via mp44; inlined-param materialisation at the call site may emit that eax load. Semantics unchanged. */ /* B20R57: Run parameter order swapped to (bs, i) (obj 728 vs orig 730, guard cmp-mem vs orig mov eax,[esi+0xc1]/cmp eax,edi/jle, +2 = whole delta; R54 long-vs-long wrapper guard, R53 long conversion, R52 wrapper alias, R51 bs-pointer all inert, member Run params always (i, bs) since R35 this-clone). Orig loop body lea ecx,[esp+0x10]/push ecx (bs) then push edi (i) for Wrap0049DD70: bs address materialises before i in orig order; declaring the inlined params in that birth order reseats claimant ordering ahead of the guard, which may force m_c1 into eax for cmp eax,edi. Loop order/semantics unchanged. */ /* B20R51: Run bs parameter by pointer instead of reference (obj 728 vs orig 730, guard cmp-mem vs orig mov eax,[esi+0xc1]/cmp eax,edi/jle, +2 = whole delta; R50 cnt44 reference alias inert, Run params tried self/i/bs orders, i by-ref/by-value/long, bs always by reference). Orig lea ecx,[esp+0x10]/push ecx for Wrap0049DD70: a pointer inlined-param materialises that address as a value claimant distinct from the reference alias, which may force the guard count load into eax for cmp eax,edi. Loop order/semantics unchanged. */ /* B20R37: Run i parameter as long (obj 728 vs orig 730, guard cmp-mem/member-pointer vs orig mov eax,[esi+0xc1]/cmp eax,edi/jle, bottom inc edi/cmp edi,eax/jne; Run i was int by-ref/by-value, never long). A long inlined-param live range is a distinct claimant/type class from the int count member, so the guard comparison may materialise m_c1 in eax for cmp eax,edi (+2 = whole delta) instead of folding to cmp-mem; i converts back at Wrap0049DD70's int param, semantics unchanged. */
            {
                /* B20R16: register count born from a
                   volatile source read inside the R15
                   helper (obj 728 vs orig 730, guard
                   cmp-mem vs orig mov eax,[esi+0xc1]/
                   cmp eax,edi/jle). Prior guard axes all
                   folded: flip/volatile-member/identity/
                   getter/bitfield/comparator/subtraction/
                   assignment-expr/volatile-offset, plain
                   count local, volatile count local (dest
                   volatile, top level), and the R15 helper
                   extraction alone. A register claimant
                   whose initializer is a volatile read
                   cannot rematerialise as the cmp memory
                   operand: the volatile load must land in
                   eax and the register hint keeps count
                   there for cmp eax,edi (+2 = whole
                   delta); count dead after the guard, so
                   no slot store. Bottom test unchanged. */
                /* B20R17: guard through a forceinline
                   comparator taking count by REFERENCE
                   (obj 728 vs orig 730, guard cmp-mem vs
                   orig mov eax,[esi+0xc1]/cmp eax,edi/jle;
                   by-value comparator B20R11F, reference
                   alias B20R3, register-volatile count
                   B20R16 and all flip/volatile/getter/
                   subtraction axes folded to cmp-mem).
                   Passing &m_c1 as a reference argument
                   materialises the address, and the
                   dereference inside the inlined comparator
                   must load the value into eax to compare
                   against edi -- it cannot fold back into
                   a cmp memory operand through the
                   reference parameter (+2 = whole delta). */
                /* B20R18: guard count read through a
                   union alias (obj 728 vs orig 730,
                   guard cmp-mem vs orig mov eax,
                   [esi+0xc1]/cmp eax,edi/jle; flip/
                   volatile/identity/getter/bitfield/
                   comparator by-value and by-reference/
                   subtraction/assignment-expr/register-
                   volatile count all folded to cmp-mem).
                   A type-pun union member access is
                   not the plain m_c1 lvalue, so the
                   load should materialise in eax for
                   cmp eax,edi (+2 = whole delta);
                   bottom test unchanged. */
                /* B20R22: guard as (i < m_c1) == 0 (obj 728
                   vs orig 730, guard cmp-mem vs orig mov eax,
                   [esi+0xc1]/cmp eax,edi/jle; flip/volatile/
                   identity/getter/bitfield/comparator/
                   subtraction/assignment-expr/union/register-
                   volatile and helper-extraction/param-order
                   axes all folded to cmp-mem). Materialising
                   the boolean for the ==0 test cannot fold
                   into a cmp memory operand: m_c1 should load
                   into eax for cmp eax,edi (+2 = whole
                   delta); semantics identical. */
                /* B20R23: reverse subtraction guard i-m_c1>=0
                   (obj 728 vs orig 730, guard cmp-mem vs orig
                   mov eax,[esi+0xc1]/cmp eax,edi/jle; flip/
                   volatile/identity/getter/bitfield/comparator/
                   assignment-expr/union/register-volatile,
                   helper extraction and ==0 boolean axes all
                   folded to cmp-mem, and the forward subtraction
                   m_c1-i>0 B19R14 also folded). The reverse
                   direction cannot fold to cmp edi,[mem] with
                   the same branch sense without materialising
                   a register operand: mov eax,edi/sub eax,
                   [esi+0xc1]/jge is exactly +2 = whole delta,
                   and i>=0 with a count m_c1 keeps semantics. */
                /* R34W15: direct orig guard form inside the
                   by-value helper (exact size, diffs only
                   guard bytes +0x26d/+0x272..+0x274: obj mov
                   ecx,[esi+0xc1]/neg ecx/jns from the reverse
                   subtraction with i known 0, orig mov
                   eax,[esi+0xc1]/cmp eax,edi/jle). Direct
                   m_c1<=i forms were only tried in the plain/
                   by-reference contexts where they folded to
                   cmp-mem; inside the by-value Run the i param
                   is a distinct live range, so m_c1 may load
                   into eax for cmp eax,edi. Semantics same. */
                /* B20R36: guard through a member pointer (obj 728 vs orig 730, guard cmp-mem vs orig mov eax,[esi+0xc1]/cmp eax,edi/jle; flip/volatile/identity/getter/bitfield/comparator/subtraction/assignment-expr/union/helper/this-clone axes all folded to cmp-mem). Dereferencing this->*mp cannot fold into a cmp memory operand the way the plain member does: the count should materialise in eax for cmp eax,edi (+2 = whole delta); bottom test unchanged, semantics identical. */
                ECnt0049DFC0 CLoop44C::*mp44 = &CLoop44C::m_c1; /* B20R39: enum count via member pointer (obj 728 vs orig 730, guard cmp-mem vs orig mov eax,[esi+0xc1]/cmp eax,edi/jle; m_c1 int through all prior guard axes, never enum). Enum member-pointer deref is a distinct load class that may materialise eax for cmp eax,edi (+2 = delta); offset/semantics unchanged. */
                /* B20R75: cnt44 is the Run parameter, see decl */
                if (cnt44 > i) { /* B20R54: guard compares long-converting wrapper cnt44 directly against long i, dropping enum cast on i (obj 728 vs orig 730, guard cmp-mem vs orig mov eax,[esi+0xc1]/cmp eax,edi/jle; R53 long conversion inert with cast kept, R45 enum-vs-enum also folded). Plain long-vs-long through wrapper conversion is distinct comparison class; count should materialise in eax for cmp eax,edi (+2 = whole delta). Bottom reload unchanged, semantics identical. */ /* B20R45: guard compares enum count against i cast to the same enum type (obj 728 vs orig 730, guard cmp-mem vs orig mov eax,[esi+0xc1]/cmp eax,edi/jle; named enum cnt local R43 inert, enum member R39/member-pointer R36/>0 R41 all folded, i was always long in the comparison). Enum-vs-enum is a distinct comparison class from enum-vs-long: both operands must materialise as enum values, so cnt44 should load into eax for cmp eax,edi (+2 = whole delta); i=0 entry, semantics unchanged. */ /* B20R41: guard vs literal 0 wrapped around the do-while, not vs i with early return (obj 728 vs orig 730, guard cmp-mem vs orig mov eax,[esi+0xc1]/cmp eax,edi/jle; every prior guard form compared count against i and folded to cmp-mem). Orig edi is i=0 (xor edi,edi at entry, unchanged before the guard), so cmp eax,edi is a count>0 test using the known-zero register and jle skips the whole loop: source shape if (count > 0) do..while(i != count), whose left-operand count should load into eax for cmp eax,edi/jle (+2 = whole delta). Bottom test unchanged, semantics identical for i=0 entry. */
                do {
                    ((CUnk0049DFC044C *)this)->Wrap0049DD70(i, bs); /* B20R51: bs pointer param, see Run decl */
                    i++;
                } while (i != this->*mp44);
                }
            }
            char _pad0049DFC0[0xc1]; /* B20R35: layout clone, m_c1 at +0xc1 */
            ECnt0049DFC0 m_c1; /* B20R39: enum count member at +0xc1, see mp44 */ /* B20R76: exact size, sole diff +0x285 orig=c1 obj=c4: the loop-bottom reload mov eax,[esi+0xc4] vs orig mov eax,[esi+0xc1] (guard now matches via R75 cnt44 param). CLoop44C was unpacked, so the 4-byte enum m_c1 after char[0xc1] aligned up to +0xc4, not +0xc1 as B20R35 intended; pack(1) around the clone puts m_c1 at +0xc1 exactly, changing only that displacement byte (disp32 either way, same size/encoding). CI confirms if Wrap matches outright; any new diff refutes. */
        };
#pragma pack(pop) /* B20R76: end pack(1) layout clone */
        ((CLoop44C *)this)->Run(&bs, i, m_c1); /* B20R75: count argument, see Run decl */ /* B20R57: call site for swapped Run(bs, i) params, see decl */ /* B20R51: bs pointer param, see Run decl */ // B20R35: member Run, this=esi
    }
    g_004FC43844C->Send44C(g_004B705044C, &bs, playerid, 2);
}

// ---- 0x004a065d (pow interior fragment) ----
// Batch 17 R8: naked-asm scaffolding (CRT/x87 class,
// batch 15 precedent). Orig entry is a fragment (eax =
// y high dword, args in st(0)/st(1), fstcw check, tail
// jmps into Func004A8A28 interior, pop edx/ret): no C++
// shape exists (R7 intrinsic 13 vs orig 453). Checker
// reloc support proven R7 (naked 0x4a9f3d exact, 2
// relocs); external calls/tail jmps/globals below are
// reloc-masked. Transcribed verbatim; revisit for the
// all-C++ end goal.
extern void Helper004A89B544C();
extern void Helper004A89E544C();
extern void Helper004A89A044C();
extern void Helper004A894044C();
extern void Helper004A8B9A44C();
extern void Helper004A082244C();
extern void Helper004A8A3E44C();
extern void Helper004A8A8944C();
extern int g_0051C1E044C;
extern char g_004EC0C844C[];
extern char g_004EC67044C[];
extern char g_004EC6D044C[];

__declspec(naked) double Func004A065D44C(double x, double y)
{
    __asm {
        mov ecx,eax
        push eax
        fstcw word ptr [esp]
        cmp word ptr [esp], 0x27f
        jz L4a067144C
        call Helper004A89B544C
    L4a067144C:
        and ecx, 0x7ff00000
        lea edx,[esp+0x8]
        cmp ecx, 0x7ff00000
        jz L4a072444C
        call Helper004A89E544C
        jz L4a072044C
        test eax, 0x7ff00000
        jz L4a079344C
    L4a069d44C:
        mov cl,byte ptr [esp+0xf]
        and cl, 0x80
        jnz L4a07fd44C
    L4a06aa44C:
        fyl2x
        call Helper004A89A044C
        cmp cl, 0x1
        jnz L4a06b844C
        fchs
    L4a06b844C:
        cmp dword ptr [g_0051C1E044C], 0
        jnz Helper004A8A3E44C
        lea ecx, [g_004EC0C844C]
        mov edx, 0x1d
        jmp Helper004A8A8944C
    L4a06d544C:
        cmp dword ptr [g_0051C1E044C], 0
        jnz Helper004A8A3E44C
        lea ecx, [g_004EC0C844C]
        mov edx, 0x1d
        call Helper004A894044C
        pop edx
        ret
    L4a06f444C:
        lea edx,[esp+0x8]
        call Helper004A89E544C
        test byte ptr [esp+0x16], 0x8
        jnz L4a070744C
        inc ecx
        jmp L4a073a44C
    L4a070744C:
        faddp st(1), st
        mov eax, 0x1
        jmp L4a06d544C
    L4a071044C:
        test byte ptr [esp+0xe], 0x8
        jnz L4a070744C
    L4a071744C:
        faddp st(1), st
        mov eax, 0x7
        jmp L4a06d544C
    L4a072044C:
        xor ecx,ecx
        jmp L4a073a44C
    L4a072444C:
        xor ecx,ecx
        and eax, 0xfffff
        or eax,dword ptr [esp+0x10]
        jnz L4a06f444C
        lea edx,[esp+0x8]
        call Helper004A89E544C
    L4a073a44C:
        mov eax,dword ptr [esp+0xc]
        mov edx,eax
        and eax, 0x7ff00000
        and edx, 0xfffff
        cmp eax, 0x7ff00000
        jnz L4a075844C
        or edx,dword ptr [esp+0x8]
        jnz L4a071044C
    L4a075844C:
        test ecx,ecx
        jnz L4a071744C
        sub esp, 0x74
        mov ecx,esp
        push ecx
        sub esp, 0x10
        fstp qword ptr [esp]
        fstp qword ptr [esp+0x8]
        fsave [ecx+8]
        call Helper004A8B9A44C
        add esp, 0x10
        pop ecx
        frstor [ecx+8]
        fld qword ptr [ecx]
        add esp, 0x74
        test eax,eax
        jz Helper004A8A3E44C
        mov eax, 0x1
        jmp L4a06d544C
    L4a079344C:
        mov eax,dword ptr [esp+0xc]
        and eax, 0xfffff
        or eax,dword ptr [esp+0x8]
        jnz L4a069d44C
        fstp st(0)
        mov eax,dword ptr [esp+0x14]
        and eax, 0x7fffffff
        or eax,dword ptr [esp+0x10]
        jz L4a07f444C
        call Helper004A082244C
        mov ch,byte ptr [esp+0xf]
        shr ch, 0x7
        test dword ptr [esp+0x17], 0x80
        jz L4a07e344C
        fld tbyte ptr [g_004EC67044C]
        ; Batch 17 R9: VC7.1 encodes test ch,cl as
        ; 84 e9 (reg/rm swapped); orig is 84 cd.
        _emit 0x84
        _emit 0xcd
        jz L4a07d944C
        fchs
    L4a07d944C:
        mov eax, 0x2
        jmp L4a06d544C
    L4a07e344C:
        fldz
        _emit 0x84
        _emit 0xcd
        jz Helper004A8A3E44C
        fchs
        jmp Helper004A8A3E44C
    L4a07f444C:
        fstp st(0)
        fld1
        jmp Helper004A8A3E44C
    L4a07fd44C:
        _emit 0xd9
        _emit 0xc1
        call Helper004A082244C
        fchs
        test cl,cl
        jnz L4a06aa44C
        fstp st(0)
        fstp st(0)
        fld tbyte ptr [g_004EC6D044C]
        mov eax, 0x1
        jmp L4a06d544C
    }
}

// ---- 0x004a0850 (CRT memmove, hand MASM in orig) ----
// Batch 17 R8: naked-asm scaffolding (hand-written CRT
// asm class). Orig is rep movsd + Duff jump tables
// (723B, byte-identical body at 0x4a6320); closest C++
// unroll was 327. Checker reloc support proven R7
// (naked 0x4a9f3d exact); jump-table dd entries and
// table-base displacements are COFF relocs, masked by
// the checker. Transcribed verbatim incl. alignment
// pads; revisit for the all-C++ end goal.
__declspec(naked) void *Func004A085044C(void *dst, const void *src,
                                        unsigned int n)
{
    __asm {
        push ebp
        mov ebp,esp
        push edi
        push esi
        mov esi,dword ptr [ebp+0xc]
        mov ecx,dword ptr [ebp+0x10]
        mov edi,dword ptr [ebp+0x8]
        mov eax,ecx
        mov edx,ecx
        add eax,esi
        cmp edi,esi
        jbe L4a087044C
        cmp edi,eax
        jb L4a09ec44C
    L4a087044C:
        test edi, 0x3
        jnz L4a088c44C
        shr ecx, 0x2
        and edx, 0x3
        cmp ecx, 0x8
        jb L4a08ac44C
        rep movsd
        jmp dword ptr [edx*4+tblTailF44C]
    L4a088c44C:
        mov eax,edi
        mov edx, 0x3
        sub ecx, 0x4
        jb L4a08a444C
        and eax, 0x3
        add ecx,eax
        jmp dword ptr [eax*4+tblAlignF44C-4]
    L4a08a444C:
        jmp dword ptr [ecx*4+tblTailF44C+0x10]
        _emit 0x90
    L4a08ac44C:
        jmp dword ptr [ecx*4+tblDuffF44C]
        _emit 0x90
    tblAlignF44C:
        _emit 0xc0
        _emit 0x08
        _emit 0x4a
        _emit 0x00
        _emit 0xec
        _emit 0x08
        _emit 0x4a
        _emit 0x00
        _emit 0x10
        _emit 0x09
        _emit 0x4a
        _emit 0x00
    L4a08c044C:
        and edx,ecx
        mov al,byte ptr [esi]
        mov byte ptr [edi],al
        mov al,byte ptr [esi+0x1]
        mov byte ptr [edi+0x1],al
        mov al,byte ptr [esi+0x2]
        shr ecx, 0x2
        mov byte ptr [edi+0x2],al
        add esi, 0x3
        add edi, 0x3
        cmp ecx, 0x8
        jb L4a08ac44C
        rep movsd
        jmp dword ptr [edx*4+tblTailF44C]
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L4a08ec44C:
        and edx,ecx
        mov al,byte ptr [esi]
        mov byte ptr [edi],al
        mov al,byte ptr [esi+0x1]
        shr ecx, 0x2
        mov byte ptr [edi+0x1],al
        add esi, 0x2
        add edi, 0x2
        cmp ecx, 0x8
        jb L4a08ac44C
        rep movsd
        jmp dword ptr [edx*4+tblTailF44C]
        _emit 0x90
    L4a091044C:
        and edx,ecx
        mov al,byte ptr [esi]
        mov byte ptr [edi],al
        add esi, 0x1
        shr ecx, 0x2
        add edi, 0x1
        cmp ecx, 0x8
        jb L4a08ac44C
        rep movsd
        jmp dword ptr [edx*4+tblTailF44C]
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    tblDuffF44C:
        _emit 0x93
        _emit 0x09
        _emit 0x4a
        _emit 0x00
        _emit 0x80
        _emit 0x09
        _emit 0x4a
        _emit 0x00
        _emit 0x78
        _emit 0x09
        _emit 0x4a
        _emit 0x00
        _emit 0x70
        _emit 0x09
        _emit 0x4a
        _emit 0x00
        _emit 0x68
        _emit 0x09
        _emit 0x4a
        _emit 0x00
        _emit 0x60
        _emit 0x09
        _emit 0x4a
        _emit 0x00
        _emit 0x58
        _emit 0x09
        _emit 0x4a
        _emit 0x00
        _emit 0x50
        _emit 0x09
        _emit 0x4a
        _emit 0x00
    L4a095044C:
        mov eax,dword ptr [esi+ecx*4-0x1c]
        mov dword ptr [edi+ecx*4-0x1c],eax
    L4a095844C:
        mov eax,dword ptr [esi+ecx*4-0x18]
        mov dword ptr [edi+ecx*4-0x18],eax
    L4a096044C:
        mov eax,dword ptr [esi+ecx*4-0x14]
        mov dword ptr [edi+ecx*4-0x14],eax
    L4a096844C:
        mov eax,dword ptr [esi+ecx*4-0x10]
        mov dword ptr [edi+ecx*4-0x10],eax
    L4a097044C:
        mov eax,dword ptr [esi+ecx*4-0xc]
        mov dword ptr [edi+ecx*4-0xc],eax
    L4a097844C:
        mov eax,dword ptr [esi+ecx*4-0x8]
        mov dword ptr [edi+ecx*4-0x8],eax
    L4a098044C:
        mov eax,dword ptr [esi+ecx*4-0x4]
        mov dword ptr [edi+ecx*4-0x4],eax
        lea eax,[ecx*4]
        add esi,eax
        add edi,eax
    L4a099344C:
        jmp dword ptr [edx*4+tblTailF44C]
        _emit 0x8b
        _emit 0xff
    tblTailF44C:
        _emit 0xac
        _emit 0x09
        _emit 0x4a
        _emit 0x00
        _emit 0xb4
        _emit 0x09
        _emit 0x4a
        _emit 0x00
        _emit 0xc0
        _emit 0x09
        _emit 0x4a
        _emit 0x00
        _emit 0xd4
        _emit 0x09
        _emit 0x4a
        _emit 0x00
    L4a09ac44C:
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x90
    L4a09b444C:
        mov al,byte ptr [esi]
        mov byte ptr [edi],al
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x90
    L4a09c044C:
        mov al,byte ptr [esi]
        mov byte ptr [edi],al
        mov al,byte ptr [esi+0x1]
        mov byte ptr [edi+0x1],al
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L4a09d444C:
        mov al,byte ptr [esi]
        mov byte ptr [edi],al
        mov al,byte ptr [esi+0x1]
        mov byte ptr [edi+0x1],al
        mov al,byte ptr [esi+0x2]
        mov byte ptr [edi+0x2],al
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x90
    L4a09ec44C:
        lea esi,[ecx+esi*1-0x4]
        lea edi,[ecx+edi*1-0x4]
        test edi, 0x3
        jnz L4a0a2044C
        shr ecx, 0x2
        and edx, 0x3
        cmp ecx, 0x8
        jb L4a0a1444C
        std
        rep movsd
        cld
        jmp dword ptr [edx*4+tblTailB44C]
        _emit 0x8b
        _emit 0xff
    L4a0a1444C:
        neg ecx
        jmp dword ptr [ecx*4+tblDuffB44C+0x1c]
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L4a0a2044C:
        mov eax,edi
        mov edx, 0x3
        cmp ecx, 0x4
        jb L4a0a3844C
        and eax, 0x3
        sub ecx,eax
        jmp dword ptr [eax*4+tblAlignB44C-4]
    L4a0a3844C:
        jmp dword ptr [ecx*4+tblTailB44C]
        _emit 0x90
    tblAlignB44C:
        _emit 0x4c
        _emit 0x0a
        _emit 0x4a
        _emit 0x00
        _emit 0x70
        _emit 0x0a
        _emit 0x4a
        _emit 0x00
        _emit 0x98
        _emit 0x0a
        _emit 0x4a
        _emit 0x00
    L4a0a4c44C:
        mov al,byte ptr [esi+0x3]
        and edx,ecx
        mov byte ptr [edi+0x3],al
        sub esi, 0x1
        shr ecx, 0x2
        sub edi, 0x1
        cmp ecx, 0x8
        jb L4a0a1444C
        std
        rep movsd
        cld
        jmp dword ptr [edx*4+tblTailB44C]
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L4a0a7044C:
        mov al,byte ptr [esi+0x3]
        and edx,ecx
        mov byte ptr [edi+0x3],al
        mov al,byte ptr [esi+0x2]
        shr ecx, 0x2
        mov byte ptr [edi+0x2],al
        sub esi, 0x2
        sub edi, 0x2
        cmp ecx, 0x8
        jb L4a0a1444C
        std
        rep movsd
        cld
        jmp dword ptr [edx*4+tblTailB44C]
        _emit 0x90
    L4a0a9844C:
        mov al,byte ptr [esi+0x3]
        and edx,ecx
        mov byte ptr [edi+0x3],al
        mov al,byte ptr [esi+0x2]
        mov byte ptr [edi+0x2],al
        mov al,byte ptr [esi+0x1]
        shr ecx, 0x2
        mov byte ptr [edi+0x1],al
        sub esi, 0x3
        sub edi, 0x3
        cmp ecx, 0x8
        jb L4a0a1444C
        std
        rep movsd
        cld
        jmp dword ptr [edx*4+tblTailB44C]
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    tblDuffB44C:
        _emit 0xec
        _emit 0x0a
        _emit 0x4a
        _emit 0x00
        _emit 0xf4
        _emit 0x0a
        _emit 0x4a
        _emit 0x00
        _emit 0xfc
        _emit 0x0a
        _emit 0x4a
        _emit 0x00
        _emit 0x04
        _emit 0x0b
        _emit 0x4a
        _emit 0x00
        _emit 0x0c
        _emit 0x0b
        _emit 0x4a
        _emit 0x00
        _emit 0x14
        _emit 0x0b
        _emit 0x4a
        _emit 0x00
        _emit 0x1c
        _emit 0x0b
        _emit 0x4a
        _emit 0x00
        _emit 0x2f
        _emit 0x0b
        _emit 0x4a
        _emit 0x00
    L4a0aec44C:
        mov eax,dword ptr [esi+ecx*4+0x1c]
        mov dword ptr [edi+ecx*4+0x1c],eax
    L4a0af444C:
        mov eax,dword ptr [esi+ecx*4+0x18]
        mov dword ptr [edi+ecx*4+0x18],eax
    L4a0afc44C:
        mov eax,dword ptr [esi+ecx*4+0x14]
        mov dword ptr [edi+ecx*4+0x14],eax
    L4a0b0444C:
        mov eax,dword ptr [esi+ecx*4+0x10]
        mov dword ptr [edi+ecx*4+0x10],eax
    L4a0b0c44C:
        mov eax,dword ptr [esi+ecx*4+0xc]
        mov dword ptr [edi+ecx*4+0xc],eax
    L4a0b1444C:
        mov eax,dword ptr [esi+ecx*4+0x8]
        mov dword ptr [edi+ecx*4+0x8],eax
    L4a0b1c44C:
        mov eax,dword ptr [esi+ecx*4+0x4]
        mov dword ptr [edi+ecx*4+0x4],eax
        lea eax,[ecx*4]
        add esi,eax
        add edi,eax
    L4a0b2f44C:
        jmp dword ptr [edx*4+tblTailB44C]
        _emit 0x8b
        _emit 0xff
    tblTailB44C:
        _emit 0x48
        _emit 0x0b
        _emit 0x4a
        _emit 0x00
        _emit 0x50
        _emit 0x0b
        _emit 0x4a
        _emit 0x00
        _emit 0x60
        _emit 0x0b
        _emit 0x4a
        _emit 0x00
        _emit 0x74
        _emit 0x0b
        _emit 0x4a
        _emit 0x00
    L4a0b4844C:
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x90
    L4a0b5044C:
        mov al,byte ptr [esi+0x3]
        mov byte ptr [edi+0x3],al
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L4a0b6044C:
        mov al,byte ptr [esi+0x3]
        mov byte ptr [edi+0x3],al
        mov al,byte ptr [esi+0x2]
        mov byte ptr [edi+0x2],al
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x90
    L4a0b7444C:
        mov al,byte ptr [esi+0x3]
        mov byte ptr [edi+0x3],al
        mov al,byte ptr [esi+0x2]
        mov byte ptr [edi+0x2],al
        mov al,byte ptr [esi+0x1]
        mov byte ptr [edi+0x1],al
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
    }
}
#pragma optimize("", on)

// ---- 0x004a1035 (CRT realloc, __EH_prolog3 + heap lock __try/__finally) ----
extern void *Helper0049F65444C(unsigned int size);   // malloc
extern void Helper0049F66644C(void *p);              // free
extern void Helper004A3A6F44C(int n);                // _lock
extern void Helper004A39BA44C(int n);                // _unlock
extern void *Helper004A487B44C(void *p);            // __sbh_find_block
extern int Helper004A4D7B44C(void *block, void *p, unsigned int size);
extern void *Helper004A505A44C(unsigned int size);   // __sbh_alloc_block
extern void Helper004A632044C(void *dst, const void *src, unsigned int n);
extern void Helper004A48A644C(void *block, void *p); // __sbh_free_block
extern int Helper004A535644C(unsigned int size);     // _callnewh
extern __declspec(dllimport) void *__stdcall Import004B21A844C(
    void *heap, unsigned int flags, unsigned int size);   // HeapAlloc
extern __declspec(dllimport) void *__stdcall Import004B21B044C(
    void *heap, unsigned int flags, void *p,
    unsigned int size);                                    // HeapReAlloc
extern int g_0051C93444C;          // _crtheap
extern unsigned int g_0051C92044C; // __sbh_threshold
extern void *g_0051C93044C;        // heap handle
extern int g_0051C39C44C;          // _newmode

// Batch 17 R7: R6 optimize("t") exploded 425->555 vs
// orig 412 (speed codegen, funclet still in-body).
// Revert to optimize("s"); the remaining +13 is the
// in-body __finally funclet (orig call 0x4a119d to the
// outlined 9-byte funclet). Coordinator: trial
// /EHs-c- replacing /EHa on this row (CRT shape;
// /EHsc in R4 and /EHa in R5 both gave 425).
// Batch 17 R8: /EHs-c- verdict = no change (425, same
// as /EHa R5; same for convertcp/raise/GetStringTypeA/
// LCMapStringA/store_winword). Obj body is otherwise
// instruction-identical to orig; only the __finally
// funclet placement differs (obj appended in-symbol,
// orig in the mid-function gap at 0x4a119d, called).
// Batch 18 R3: SEH funclet-tail checker credits this
// as-is iff prefix exact and tail at +412 is the 9-byte
// outlined funclet (push 4/call _unlock/pop ecx/ret at
// 0x4a119d) plus a 4-byte 0xcc pad (425 = 412+9+4);
// no source change -- any edit risks the exact prefix.
// Batch 17 R9: optimize("g",off) trial exploded
// 425 -> 615; reverted. Funclet placement is the
// coordinator funclet-slice question, not a pragma.
#pragma optimize("s", on)
void *Func004A103544C(register void *const p, register unsigned int size) /* B20R100: register+const p parameter combo (obj 429 vs orig 412, prefix exact to +0x14e jz disp orig 0x58 obj 0x56, else 2 short = missing xor eax,eax head 0x4a11a6; register p R95, register size R92, const p never tried, p never reassigned). Orig p=edi head claimant 0x4a1041 mov edi,[ebp+8] held across both branches, size=esi, else result2=eax born xor at loop head; const parameter claimant cannot coalesce with result/result2 ranges, may force head xor (+2, disp 0x58). Top-level const, mangling unchanged. Confirm disp 0x58 prefix intact; refute unchanged/prefix breaks. */ // B20R95: register hint on p parameter (obj 429 vs orig 412, prefix exact to +0x14e jz disp orig 0x58 obj 0x56, else 2 short = missing xor eax,eax head 0x4a11a6; size register R92, result2/loop/tail R76-R94 inert, p itself always plain). Orig p=edi head claimant, size=esi, result2=eax; hinting p reseats priority vs result2 range, may force head xor (+2, disp 0x58). Semantics identical. /* B20R92: register hint on the size parameter (obj 429 vs orig 412, prefix exact to +0x14e jz disp orig 0x58 obj 0x56, else region 2 short; result2 claimant/decl/loop/tail doses R76-R91 all inert, size parameter itself never hinted). Orig size is the esi claimant for the whole function (mov esi,[ebp+0xc] at 0x4a1058, cmp esi,-0x20/ja at 0x4a11a8 in the else loop, push esi to _callnewh), with p=edi and else result2=eax born by xor eax,eax at the loop head 0x4a11a6; hinting the esi parameter reseats allocator priority against the result2 live range, which may force that explicit head xor (+2, jz disp 0x58, main body exact, remaining delta the in-body __finally tail). Semantics identical. CI confirms if disp becomes 0x58 with prefix intact; refuted if prefix breaks before +0x14e or size/disp unchanged. */
{
    // Batch 18 R6: locals declared in orig slot order
    // oldSize -0x24 / block -0x20 / result -0x1c
    // (result-first rotated the three slots).
    register union { char _oldSize44[4]; unsigned int oldSize; }; /* B20R116: oldSize union member order char-first (register-union scalar-first R115; orig oldSize slot [ebp-0x24], else result xor eax head, jz disp 0x58 vs obj 0x56) */ /* B20R115: oldSize as register anonymous-union claimant (obj 429 vs orig 412, prefix exact to +0x14e jz disp orig 0x58 obj 0x56, missing xor eax,eax 0x4a11a6; bv register-union R113, result register-union R112, size-zero nest R114, oldSize register R97 plain type class). Orig oldSize pure slot [ebp-0x24] beside block -0x20/result -0x1c, else result eax born xor at loop head; union claimant completes the slot trio's type class, may force head xor (+2, disp 0x58). Confirm disp 0x58 prefix intact; refute unchanged/prefix breaks. */ /* B20R97: register oldSize (obj 429 vs orig 412, prefix exact to +0x14e jz disp orig 0x58 obj 0x56, else 2 short = missing xor eax,eax head 0x4a11a6; register p R95/size R92, result2 aggregate-init R96 inert, oldSize always plain). Orig p=edi 0x4a1041, size=esi, oldSize is the transient [p-1]-1 value feeding the copy-length min in both heap arms; hinting that claimant reseats allocator priority against the else result2 range, which may force the explicit head xor (+2, disp 0x58). No frame/EH change, semantics identical. Confirm disp 0x58 prefix intact; refute prefix breaks or unchanged. */
    // B20R10F: plain block again (B20R10 volatile grew
    // 425->430 vs orig 412); goto polarity below.
    // B20R11F: block in a slot struct (orig block slot
    // [ebp-0x20] stored at both find_block sites and
    // reloaded for free_block/if(!block); plain block
    // main body is 4 short per the +0x1f jmp disp,
    // volatile overshot +5 -- slot struct is the
    // pv.p/fl.flag-proven middle dose in this file).
    register union { struct { /* B20R99: register hint on bv slot-struct claimant (plain since B20R11F, volatile block overshot B20R10, register result R98/oldSize R97/result2 R90 inert, bv never hinted); orig block pure slot [ebp-0x20] beside result [ebp-0x1c], else head xor eax,eax 0x4a11a6 missing in obj -- reseating the block claimant class vs result/result2 ranges may force the explicit xor. Semantics identical. */
        void *block;
    } bv; char _bv44[4]; }; /* B20R113: bv as register anonymous-union claimant (obj 429 vs orig 412, prefix exact to +0x14e jz disp orig 0x58 obj 0x56, missing xor eax,eax 0x4a11a6; bv slot-struct R11F/register R99, volatile block R10 overshot, bv type class never union, cf result union R111/R112). Orig block pure slot [ebp-0x20] beside result [ebp-0x1c], else result eax born xor at loop head; union claimant reseats scalar-replacement priority vs result/p, may stop coalescing else zero with ebx=0, force head xor. Confirm disp 0x56->0x58 prefix intact toward 412; refute unchanged 429. Layout 4B, semantics identical. */
    register union { void *result; char _result44[4]; }; /* B20R112: register hint on union result (obj 429 vs orig 412, prefix exact to +0x14e jz disp orig 0x58 obj 0x56, else 2 short missing xor eax,eax head 0x4a11a6; union result R111 plain, register result R98 pre-union, combo never tried). Orig result slot ebp-0x1c zero store ebx crtheap head, else result eax born xor at loop head; hinted union claimant cannot coalesce p/result ranges, may force head xor. Confirm disp 0x58 prefix intact; refute unchanged. */ /* B20R111: result as anonymous-union claimant (obj 429 vs orig 412, prefix exact to +0x14e jz disp orig 0x58 obj 0x56, else region 2 short = missing xor eax,eax head 0x4a11a6; register result R98 dropped R110, else-zero/comma/break/for/ternary forms R103-R109 inert, result type class never union). Orig result is pure slot claimant [ebp-0x1c] in crtheap arm, mov [ebp-0x1c],ebx 0x4a1078, cmp [ebp-0x1c],ebx 0x4a10f5, mov eax,[ebp-0x1c] 0x4a1175, but eax born xor eax,eax 0x4a11a6 in else loop; union type class may stop VC7.1 coalescing the else zero with ebx=0 and force the explicit head xor. Confirm jz disp 0x56 to 0x58, prefix intact, toward 412; refute unchanged 429/disp 0x56. Semantics identical, size 4, address never taken. */ /* B20R110: drop register hint on result on current else-loop baseline (orig result slot [ebp-0x1c] mov [ebp-0x1c],ebx crtheap arm, else result=eax born xor eax,eax 0x4a11a6 at loop head; register result since R98 through do-while R101/R102, else-zero R103, tail polarity R105, for R108, ternary R109 inert, plain result untested on this baseline); unhinted slot claimant may stop coalescing else zero with ebx and force explicit head xor; confirm jz disp 0x56->0x58 prefix intact toward 412; refute unchanged 429/disp 0x56. Semantics identical. */ /* B20R98: register result slot claimant (hints size R92/p R95/oldSize R97/result2 R90, main result always plain; reseats vs else-loop result2 range, may force explicit xor eax,eax else head 0x4a11a6 +2 jz 0x58 obj folds) */
    // B20R10F: guard polarity twin (orig cmp edi,ebx/
    // jnz haveP, cmp esi,ebx/jnz haveSize; if(!p)/
    // if(!size) returns inverted both tests, prefix
    // diff +0x1f). Goto form mirrors orig layout.
    /* B20R30: goto-form head guards mirroring orig layout
       (obj 425 vs orig 412 funclet wall, prefix byte +0x1f
       orig 0x84 obj 0x80; early-return if(!p)/if(!size) was
       the B20R10F polarity dose). Orig cmp/jnz skips the
       malloc/free returns forward; explicit goto haveP/
       haveSize gives that branch tree instead of inverted
       early returns, may fix prefix test encoding. */
    /* B20R53: head guards back to plain early-return form (obj 430 vs orig 412, prefix +0x13 orig 0x75 short jnz obj 0x0f near jnz; goto-form head B20R30 made the first guard a near branch and grew obj past the old 425). Orig cmp edi,ebx/jnz +0xe over push/call/pop/jmp malloc tail, then cmp esi,ebx/jnz +0xc over free tail: exactly if(!p) return malloc(size); if(!size){free(p);return 0;} layout with short forward branches. Semantics identical. */
    if (!p) {
        return Helper0049F65444C(size);
    }
    if (!size) {
        Helper0049F66644C(p);
        return 0;
    }
    if (g_0051C93444C == 3) {
        /* B20R102: crtheap loop as authentic CRT do-while,
           matching the else loop's R101 form (obj 429 vs
           orig 412, prefix exact to +0x14e jz disp orig
           0x58 obj 0x56; else do-while R101 left disp,
           crtheap loop always for(;;) with early
           returns/continue/goto-fail since B17). Orig
           crtheap tail is the same bottom test as else:
           cmp result,ebx/jnz epilogue 0x4a1178, cmp
           newmode,ebx/jz epilogue, callnewh/test/jnz
           head 0x4a1078, fallthrough xor -- one
           short-circuit do-while condition, not three
           exits. Unifying both loops to that shape may
           reseat the shared result range and force the
           else-head xor eax,eax (+2, disp 0x58).
           Semantics identical: callnewh runs only when
           !result && newmode, size as mutated in-body. */
        do {
            result = 0;
            if (size <= 0xffffffe0) {
                // B19R14: obj 425 vs orig 412 (+13, in-body
                // __finally funclet; orig or [ebp-4],-1 /
                // call outlined funclet 0x4a119d). RAII
                // lock guard: destructor funclets outline
                // as COMDATs in VC7.1, unlike __finally.
                // (B18R7 lock-guard collapsed EH to 367 --
                // that guard had no EH object beside it;
                // here the guard is scoped exactly over
                // the old __try body.) Expected toward 412.
                // B20R6: authentic CRT _lock/__try/__finally
                // (B19R14 RAII guard collapsed EH: obj 367
                // vs orig 412, no SEH prolog; __try form was
                // 425, orig outlined funclet 0x4a119d).
                Helper004A3A6F44C(4);
                __try {
                    bv.block = Helper004A487B44C(p);
                    if (bv.block) {
                        if (size <= g_0051C92044C) {
                            if (Helper004A4D7B44C(bv.block, p, size)) {
                                result = p;
                            } else {
                                result = Helper004A505A44C(size);
                                if (result) {
                                    oldSize = ((unsigned int *)p)[-1] - 1;
                                    Helper004A632044C(
                                        result, p,
                                        oldSize < size ? oldSize : size);
                                    // Batch 17 R4: orig stores
                                    // the find_block result to
                                    // the block slot and defers
                                    // arg cleanup (add esp,0x18).
                                    bv.block = Helper004A487B44C(p);
                                    Helper004A48A644C(bv.block, p); // B20R11F: slot-struct block
                                }
                            }
                        }
                        if (!result) {
                        if (!size) {
                            size = 1;
                        }
                        size = (size + 15) & ~15;
                        result = Import004B21A844C(g_0051C93044C, 0, size);
                        if (result) {
                            oldSize = ((unsigned int *)p)[-1] - 1;
                            Helper004A632044C(
                                result, p,
                                oldSize < size ? oldSize : size);
                            Helper004A48A644C(bv.block, p); // B20R11F: slot-struct block
                        }
                        }
                    }
                } __finally {
                    Helper004A39BA44C(4); // B20R6: unlock in __finally, before if(!block) as orig
                }
                if (!bv.block) {
                    if (!size) {
                        size = 1;
                    }
                    size = (size + 15) & ~15;
                    result = Import004B21B044C(g_0051C93044C, 0, p, size);
                }
            }
        } while (!result && g_0051C39C44C &&
                 Helper004A535644C(size));
        return result;
    } else {
        // Batch 17 R3: orig else loop keeps result in eax
        // (xor eax at loop head 0x4a11a6, no slot store), unlike
        // the crtheap branch's slot result; sharing the slot
        // variable cost the extra stores. Separate local.
        /* B20R76: result2 hoisted before the else loop with a
           register hint (obj 429 vs orig 412, prefix exact to
           +0x14e jz disp orig 0x58 obj 0x56, i.e. the region
           after that jz is 2 bytes short; R59 callnewh polarity
           and R75 goto-fail both left the -2). Orig else loop
           head is xor eax,eax (0x4a11a6, result in eax, no slot)
           before cmp esi,-0x20/ja; a loop-scope plain result2
           lets VC7.1 fold that zeroing into the ja path. A
           register claimant born before the loop should force
           the explicit xor eax,eax at the loop head (+2, jz disp
           0x58, main body exact; remaining delta is the in-body
           __finally tail). Refuted if prefix breaks before
           +0x14e or size/disp unchanged. Semantics identical. */
        /* R84: else-loop result as a plain void* local declared
           and zero-initialized INSIDE the loop body (obj 429 vs
           orig 412, prefix exact to +0x14e jz disp orig 0x58 obj
           0x56, tail 2 short; register/int/enum claimants hoisted
           before the loop, do-while, and conditional else-assign
           R76-R83 all left disp). Orig else head xor eax,eax
           0x4a11a6 before cmp esi,-0x20/ja and pointer null test
           cmp eax,ebx at 0x4a11c3 (ebx=0): a loop-local pointer
           born zero each iteration forces the head xor, and the
           pointer test encodes cmp eax,ebx (3B) where the enum/int
           claimant test encodes test eax,eax (2B). Semantics
           identical. */
        /* B20R101: authentic CRT do-while on the shared
           result variable (obj 429 vs orig 412, prefix exact
           to +0x14e jz disp orig 0x58 obj 0x56, else region
           2 short = missing xor eax,eax head 0x4a11a6;
           result2 claimant/loop/return forms R76-R100 all
           left disp, shared-result do-while never tried --
           B17R3 sharing predates it and used for(;;) form).
           Orig else head xor eax,eax before cmp esi,-0x20/ja,
           result eax-only there vs slot [ebp-0x1c] in the
           crtheap branch: one variable live-range-split by
           the compiler, zeroed each iteration, tail cmp
           eax,ebx/cmp newmode,ebx/callnewh/test/jnz head.
           A separate result2 lets VC7.1 fold the zeroing
           into the ja path; the shared slot variable in
           do-while form should force the explicit head xor
           (+2, jz disp 0x58). Semantics identical. */
        elseHead004A1035: /* B20R117: else loop as explicit goto-label loop, zeroing at label (obj 429 vs orig 412, prefix exact to +0x14e, missing xor eax,eax head 0x4a11a6; for/do-while/while/break forms R101-R114 inert, goto-label never tried). Orig xor is re-entry target of callnewh jnz; label-headed zeroing may force explicit xor (+2, disp 0x58). Confirm disp 0x58 prefix intact; refute unchanged. */
        result = 0;
        { /* B20R108: else loop as for(init; ; increment) zeroing result in both slots (obj 429 vs orig 412, prefix exact to +0x14e jz disp orig 0x58 obj 0x56, missing xor eax,eax head 0x4a11a6; do-while/while/break head-zero forms R101-R106 inert, for-form never tried). Orig xor eax,eax is the loop-head target of the callnewh jnz re-entry edge; init+increment zeroing gives VC7.1 one shared head zeroing for entry and re-entry, may force the explicit xor (+2, disp 0x58). Semantics identical. Confirm disp 0x58 prefix intact; refute unchanged/prefix breaks. */ /* B20R103: else-loop result zeroed in the else arm of the size check, not at loop head (obj 429 vs orig 412, prefix exact to +0x14e jz disp orig 0x58 obj 0x56, missing xor eax,eax head 0x4a11a6; conditional else-assign tried R76-R83 only with separate result2, shared-result do-while R101 + crtheap do-while R102 kept head result=0 which VC7.1 folds away). Orig xor eax,eax at loop head 0x4a11a6 before cmp esi,-0x20/ja tail cmp eax,ebx: authentic CRT form zeroes result only when size>_HEAP_MAXREQ, forcing the compiler to materialize eax=0 ahead of the ja path (+2, disp 0x58). Confirm disp 0x58 prefix intact; refute if unchanged/prefix breaks. */
            /* B20R106 (head zeroing moved to for init/increment, R108): else-loop result zeroed as separate head statement in break-form loop (obj 429 vs orig 412, prefix exact to +0x14e jz disp orig 0x58 obj 0x56, missing xor eax,eax head 0x4a11a6; else-arm zero R103, comma result=0-in-condition R104, inverted break tail R105 all inert, head-zero only tried with while-condition tail R101). Orig else head is xor eax,eax at 0x4a11a6 before cmp esi,-0x20/ja 0x4a11c3, result eax-only there, tail cmp eax,ebx/newmode/callnewh jnz back to head: the zeroing is a distinct loop-head statement live into the tail test, not folded into the size-check condition. Separating it from the condition in the current break form may force the explicit head xor (+2, jz disp 0x58, prefix intact). Semantics identical. CI confirms if disp becomes 0x58 with prefix intact; refuted if size/disp unchanged or prefix breaks before +0x14e. */
            /* B20R114: size-zero nested inside max arm, ternary dropped (obj 429 vs 412, jz disp 0x56 vs orig 0x58, missing xor eax,eax 0x4a11a6; ternary R109/for-zero R108 inert, check order never varied). Orig xor head, cmp esi,-0x20 ja, cmp esi,ebx size=1 inside arm. Confirm disp 0x58 prefix intact; refute unchanged/prefix breaks. Same semantics. */
            if (size > 0xffffffe0) /* B20R118: else bound as goto-over, orig polarity (obj 429 vs orig 412, prefix exact to +0x14e, missing xor eax,eax head 0x4a11a6; goto loop R117, nested size-zero R114, ternary R109 inert, bound branch form never varied). Orig xor eax,eax 0x4a11a6/cmp esi,-0x20/ja 0x4a11c3 straight to result test, realloc fallthrough; if-nest lets VC7.1 fold zeroing into ja path, goto-over mirrors orig block order and may force head xor (+2, jz disp 0x58). Confirm disp 0x58 prefix intact; refute unchanged/prefix breaks. */
                goto elseTail004A1035;
            if (!size) {
                size = 1;
            }
            result = Import004B21B044C(g_0051C93044C, 0, p, size);
        elseTail004A1035:
            ; /* B20R109: ternary select zero vs branch arm (429 vs orig 412, jz disp 0x56 vs 0x58, missing xor eax,eax 0x4a11a6; else-zero/comma/break/head/for-zero R103-R108 inert; select value live into cmp eax,ebx tail should materialize eax=0 before ja) */
            if (!result && g_0051C39C44C && Helper004A535644C(size)) /* B20R105: else-loop tail as inverted-polarity break test inside do-while(1) (obj 429 vs orig 412, prefix exact to +0x14e jz disp orig 0x58 obj 0x56, missing xor eax,eax head 0x4a11a6; comma result=0 R104, else-arm zero R103, crtheap do-while R102 inert, tail polarity always positive && continue). Orig tail cmp eax,ebx/jnz exit, cmp newmode,ebx/jz exit, call newh/test/jnz head 0x4a11a6: three exit-polarity branches with the head xor on the fall-through re-entry edge; break-form mirrors that branch layout and may force materializing eax=0 at the head (+2, disp 0x58). Same iterations/order/semantics. Confirm disp 0x58 prefix intact; refute unchanged/prefix breaks. */
                goto elseHead004A1035;
        }
        return result;
    }
}
#pragma optimize("", on)

// Worker 44D, batch 10: CRT EH/libm internals 0x4a17f2-0x4afe51.
// All CRT-shaped code under #pragma optimize("s") except the
// asm-origin _memcpy/_memmove at 0x004a6320.
#pragma optimize("s", on)
// Batch 16: CRT code calls memset/strlen as functions (orig
// ___convertcp/___crtGetStringTypeA/___crtLCMapStringA alloca
// zeroing is a memset call, src length a strlen call); the
// file-top intrinsic pragmas (right for the SA-MP handlers
// above) inline-expanded them here, +25..30 bytes per site.
#pragma function(memset, strlen)

// ---- shared CRT helpers ----
extern void Helper0049F66644D(void *p);              // free
extern void *Helper0049F65444D(unsigned int n);      // malloc
extern void *Helper004A1F7C44D(unsigned int n, unsigned int size); // calloc
extern void Helper004A3A6F44D(int lock);             // _lock
extern void Helper004A39BA44D(int lock);             // _unlock
extern void Helper004AB99944D();                     // _resetstkoflw
extern "C" unsigned long _exception_code(void);
extern __declspec(dllimport) unsigned long __stdcall Import004B206844D();
extern __declspec(dllimport) int __stdcall Import004B205444D(
    int cp, int flags, const char *src, int srclen,
    unsigned short *dst, int dstlen);                // MultiByteToWideChar
extern __declspec(dllimport) int __stdcall Import004B205844D(
    int cp, int flags, const unsigned short *src, int srclen,
    char *dst, int dstlen, const char *def, int *used); // WideCharToMultiByte

// ---- 0x004af66d (___convertcp, declared first: used below) ----
// NOTE: original has a GS cookie (load [0x4ec7b4] / call
// __security_check_cookie at the tail); plain VC7.1 without /GS
// cannot reproduce that, so this is closest-plain for that part.
struct CCpInfo44D {
    int m_0;                 // MaxCharSize
    char _pad[16];
};
extern __declspec(dllimport) int __stdcall Import004B217044D(
    int cp, CCpInfo44D *info);                       // GetCPInfo

// Batch 17 R7: R6 optimize("t") exploded 474->558 vs
// orig 434. Revert to optimize("s"); remaining +40 is
// the in-body __except filter/handler. Coordinator:
// trial /GS /EHs-c- replacing /GS /EHa on this row.
#pragma optimize("s", on)
#pragma strict_gs_check(push, on)
char *Func004AF66D44D(register int cpSrc, register int cpDst, /* B20R113: register hint on cpDst parameter (obj 457 = orig span incl 23B handler, seh-tail crosses +0x1b0; cpSrc reg R112, volatile homes/splits R81-R90, srcLen/converted/getCpInfo reg+const R91-R100, goto layouts R93-R111 kept, cpDst never hinted). Orig cpDst pure param-slot claimant cmp eax,[ebp+0xc] 0x4af697, push [ebp+0xc] GetCPInfo/WC2MB sites, live across __except handler beside volatile homes; hinting second head parameter reseats frame/EH ordering against cpSrc, may shift seh tail to orig. Semantics/mangling unchanged. Confirm crossing +0x1b0 resolves at 457; refute unchanged/grows or entry copy of cpDst appears. */ register const char *src, register int *len, /* B20R115: register len parameter (obj 457 = orig span incl 23B handler, seh-tail crosses +0x1b0; register cpSrc/cpDst/src R112-R114, len never hinted). Orig len head claimant mov eax,[ebp+0x14]/mov ebx,[eax] 0x4af689 srcLen birth, mov ecx,[len] success store 0x4af809, live across __except handler beside volatile homes; hinting it reseats frame/EH ordering, may shift seh tail to orig. Mangling PAH unchanged. Confirm crossing +0x1b0 resolves at 457; refute unchanged/grows/entry copy. */ /* B20R114: register hint src parameter (obj 457 = orig span, seh-tail crosses +0x1b0; cpSrc/cpDst R112/R113, src never hinted). Orig src push [ebp+0x10] strlen 0x4af6df/MB2WC sites, never reassigned. Confirm crossing resolves at 457; refute unchanged/grows/entry copy. Mangling unchanged. */ /* B20R112: register hint on cpSrc parameter (obj 457 = orig span incl 23B handler, seh-tail crosses +0x1b0; parameters never hinted, locals srcLen/converted/getCpInfo register+const R97-R100 inert). Orig cpSrc pure param slot eax=[ebp+8] cmp [ebp+0xc] 0x4af694, push [ebp+8] MB2WC sites; hinted head parameter reseats frame/EH ordering beside volatile homes, may shift seh tail to orig. Semantics/mangling unchanged. Confirm shrink/layout move; refute unchanged. */
                      register char *dst, int dstlen) /* B20R118: register dst parameter (obj 457 = orig span incl 23B handler, seh-tail crosses +0x1b0; register cpSrc/cpDst/src/len R112-R115 inert, dst/dstlen never hinted). Orig dst pure param-slot claimant cmp [ebp+0x18],edi 0x4af793, push [ebp+0x18] WC2MB, mov eax,[ebp+0x18] result birth 0x4af7b0, live across __except handler beside volatile homes; hinting it reseats frame/EH ordering, may shift seh tail to orig. Mangling unchanged. Confirm crossing +0x1b0 resolves at 457; refute unchanged/grows/entry copy. */
{
    // Batch 18 R4: locals declared in orig slot order
    // result -0x34 / wlen -0x38 / single -0x3c /
    // savedLen -0x40 / allocFlag -0x44 / pw -0x48;
    // srcLen stays in ebx, savedLen its slot copy.
    // Batch 18 R5: locals declared in orig slot order
    // pw -0x48/allocFlag -0x44/savedLen -0x40/single
    // -0x3c/wlen -0x38/result -0x34, inits in orig
    // store order after (R4 reverse declaration).
    unsigned short *volatile pwHome; /* B20R81: volatile pwHome (obj 457 = orig span incl. 23B handler, seh-tail crosses +0x1b0; pwHome is write-only in source so its home store mov [ebp-0x48],ebx at 0x4af728 is a dead store VC7.1 may eliminate/shift, while orig keeps it and reloads ebx from [ebp-0x48] in the cp-equal stub at 0x4af813; volatile forces the store in place, frame/slots/handler unchanged). B20R78: pw split into register local + home slot (obj 457 vs orig 434, +23 __except handler gap, seh-tail crosses +0x1b0; pw was plain slot local, R76/R77 register pw/wlen split applied only to 0x4ac853 twin). Orig pw=ebx with one home store mov [ebp-0x48],ebx after alloca, handler xor ebx,ebx only (no slot store), cleanup push ebx / cp-equal stub mov ebx,[ebp-0x48]. Plain pw forces handler slot store + slot reloads beside the funclet. pwHome keeps first-declared slot -0x48, frame/slot order unchanged. */
    register unsigned short *pw;
    volatile int allocFlag; /* B20R88: volatile allocFlag home -0x44 (obj 457 = orig span incl. 23B handler, seh-tail relocation crosses +0x1b0 at the cleanup free call; pwHome/single/wlenHome volatile homes R81/R87/R85 and handler restore R86 kept, allocFlag was always plain int). Orig allocFlag is pure memory: mov [ebp-0x44],edi at 0x4af686, mov [ebp-0x44],1 at 0x4af771, cmp [ebp-0x44],edi at 0x4af816 immediately before push ebx/call free -- never register-cached, though plain int may cache it or test it in another form beside the __except handler, shifting the tail the relocation crosses. Volatile forces both home stores and the memory compare against the edi zero reg at orig positions; declaration position keeps slot -0x44, frame/slot order unchanged, semantics identical. Refuted if obj unchanged or grows past 457. */
    volatile int savedLen; /* B20R90: volatile savedLen home -0x40 (obj 457 = orig span incl. 23B handler, seh-tail crosses +0x1b0; pwHome/wlenHome/single/allocFlag/resultHome volatile homes R81/R85/R87/R88/R89 kept, savedLen is the last plain slot local in the function). Orig savedLen is pure memory: mov ebx,[len] / mov [ebp-0x40],ebx at 0x4af68c, push dword ptr [ebp-0x40] to the second MB2WC at 0x4af77a, cmp dword ptr [ebp-0x40],-1 at 0x4af806 -- never reloaded into a register, while srcLen stays in ebx for the cmp -1 / push ebx sites. Plain savedLen may cache in a callee-saved reg or push/test from a register beside the __except handler, shifting the tail the relocation crosses. Volatile forces the entry home store, the memory push and the memory compare at orig positions; declaration position keeps slot -0x40, frame/slot order and semantics unchanged. Refuted if obj unchanged or grows past 457. */
    volatile int single; /* B20R87: volatile single home -0x3c (obj 457 = orig span incl. 23B handler, seh-tail crosses +0x1b0; pw/wlen volatile homes R81/R85 and handler restore R86 kept, single was always plain int). Orig single is pure memory: mov [ebp-0x3c],edi at 0x4af691, mov [ebp-0x3c],1 at 0x4af6ca, cmp [ebp-0x3c],edi at 0x4af6d1/0x4af6f3/0x4af7b8 -- never register-cached, though it is unmodified inside the __try so plain int may cache it. Volatile forces the home stores and three memory compares against the edi zero reg; slot order/frame unchanged, semantics identical. Refuted if obj unchanged or grows past 457. */
    // Batch 18 R13: plain wlen again under __except(1)
    // (orig wlen esi + slot [ebp-0x38]; the R11 slot
    // struct forced lea reloads and overshot +23
    // once the funclet shrank).
    volatile int wlenHome; /* R85: volatile wlen home slot -0x38 (R84 chained stores kept; orig !single edge reloads mov esi,[ebp-0x38] at 0x4af6f0 before the second single test, but in source that load is dead -- wlen is immediately overwritten by the MB2WC size query -- so plain wlenHome lets VC7.1 eliminate the reload; volatile forces the load in place, chained home stores and handler mov esi,[ebp-0x38] restore unchanged, pwHome B20R81 precedent) */
    register int wlen;
    char *volatile resultHome; /* B20R89: result split register + volatile home slot -0x34 (obj 457 = orig span incl. 23B handler, seh-tail crosses +0x1b0; pwHome/wlenHome/single/allocFlag volatile homes R81/R85/R87/R88 kept, result was last plain slot local besides savedLen). Orig result=eax plus home: mov [ebp-0x34],edi entry, mov eax,[dst] / mov [ebp-0x34],eax, alloc mov [ebp-0x34],eax / cmp eax,edi / push eax to WC2MB, converted-fail push [ebp-0x34] to free / mov [ebp-0x34],edi, return mov eax,[ebp-0x34]. Plain result may cache or drop home stores beside handler; split forces chained home stores, register alloc cmp and WC2MB push, memory free push and return reload. Declaration position keeps slot -0x34, frame unchanged, semantics identical. Refuted if obj unchanged or grows past 457. */
    register char *result;
    resultHome = result = 0;
    allocFlag = 0;
    register const int srcLen = *len; /* B20R97: register+const srcLen combo (obj 457 = orig span incl. 23B handler, seh-tail crosses +0x1b0; register srcLen plain-constness through volatile homes/splits R81-R92, calloc inversion R93, block removals R94/R95, split getCpInfo assign R96 inert, const srcLen never tried). Orig srcLen is the ebx write-once claimant mov ebx,[eax] 0x4af68c stored [ebp-0x40] 0x4af68e, info slot [ebp-0x30], getCpInfo=esi born 0x4af6a5 between pushes; const claimant cannot coalesce with later wlen/result ranges beside the __except handler, which may reseat tail order. Frame 0x38/EH/semantics unchanged. Confirm seh-tail crossing at +0x1b0 resolves at 457; refute unchanged/grows. */ /* B20R92: register srcLen (obj 457 = orig span incl. 23B handler, seh-tail crosses +0x1b0; volatile homes/splits R81-R90 and register converted R91 kept, srcLen was always plain int, the last unhinted local). Orig srcLen is ebx-only with no home slot in the 0x38 frame: mov ebx,[len] at 0x4af68c, cmp ebx,-1 at 0x4af6d6, mov esi,ebx at 0x4af6db, push ebx to MB2WC at 0x4af6fa, ebx then reused for pw. Plain srcLen declared after the volatile-home inits and live across the GetCPInfo calls is a slot claimant beside the __except handler and may take a home store/reload or rotate ebx against pw/getCpInfo, shifting the tail the relocation crosses. Register hint seats the ebx claimant as orig; declaration position, frame/slots and semantics unchanged. Confirm if seh-tail crossing at +0x1b0 resolves or obj stays 457 with ebx-form cmp/push; refute if unchanged or grows past 457. */
    savedLen = srcLen;
    single = 0;
    // Batch 18 R10: cpSrc param direct (orig eax=
    // [cpSrc] cmp [cpDst], eax pushed to the first
    // GetCPInfo, param slot pushed to MB2WC; the R8
    // cp local cached in a callee-saved register).
    if (cpSrc == cpDst)
        goto cpEqual44D; /* B20R82: cp-equal via stub label before cleanup (orig jz 0x4af813 stub mov ebx,[ebp-0x48] falling into cleanup; pwHome write-only since B20R81 volatile, so no source read ever forced the stub reload) */
        CCpInfo44D info; /* B20R95: info/getCpInfo bare block removed, function scope (obj 457 = orig span incl. 23B handler, seh-tail crosses +0x1b0; volatile homes/splits/register R81-R92, calloc inversion R93, converted block removal R94 kept, this block never dosed). Orig info plain frame slot [ebp-0x30] co-resident with other locals: lea ecx,[ebp-0x30] first GetCPInfo 0x4af6a0, lea eax,[ebp-0x30] second 0x4af6b7, cmp [ebp-0x30],1 0x4af6b1/0x4af6c4, getCpInfo=esi once 0x4af6a5 -- no inner-scope claimant beside __except handler. No initializers (POD info), goto cpEqual44D over declarations legal; frame/slots/semantics unchanged. Refuted if unchanged/grows past 457 or prefix breaks. */
        // Batch 18 R6: GetCPInfo pointer in a named local
        // (orig mov esi,[IAT] once, call esi twice; direct
        // dllimport calls reloaded the IAT slot).
        // B20R10: register getCpInfo (orig mov esi,[IAT]
        // call esi twice; obj +23 funclet wall).
        register int (__stdcall *const getCpInfo)(int, CCpInfo44D *) = Import004B217044D; /* B20R100: register+const getCpInfo init form (obj 457 = orig span incl 23B handler, seh-tail crosses +0x1b0; register getCpInfo R10, assignment split R96, const/init form never varied). Orig mov esi,[0x4b2170] 0x4af6a5, call esi twice, write-once esi claimant beside info slot; const-init claimant cannot coalesce with pw/wlen ranges, may reseat frame/EH order at handler. Confirm seh-tail crosses vanish/shrink; refute unchanged. Semantics identical. */ /* B20R96: getCpInfo assignment split out of test (obj 457 = orig span incl. 23B handler, seh-tail crosses +0x1b0; volatile homes/splits/register R81-R92, calloc inversion R93, converted/info block removals R94/R95 kept, assignment-in-test form never varied). Orig IAT load scheduled inside arg setup: lea ecx,[ebp-0x30] 0x4af6a0, push ecx, push eax (cpSrc), mov esi,[0x4b2170] 0x4af6a5, call esi, second call esi 0x4af6be -- esi claimant born between pushes. Split statement is a distinct scheduling claimant vs assignment-in-test beside __except handler, may reseat IAT-load position/tail order. No initializer (goto cpEqual44D over decl stays legal), frame 0x38/EH states/semantics unchanged. Confirm seh-tail crossing at +0x1b0 resolves at 457; refute unchanged or grows past 457. */
        /* B20R103: GetCPInfo chain as goto extraction to the
           single test, not an && chain (obj 464 pre-R101
           strlen-helper dose vs orig 434/457 span incl 23B
           handler, seh-tail crosses +0x1b0; volatile
           homes/splits/register/const doses R81-R100, calloc
           inversion R93, converted inversion R102 kept, this
           test-chain form never varied). Orig each test
           jumps straight to the single cmp at 0x4af6d1:
           call esi/test eax,eax/jz, cmp [ebp-0x30],1/jnz,
           second call esi/test/jz, cmp [ebp-0x30],1/jnz,
           mov [ebp-0x3c],1 fallthrough into cmp
           [ebp-0x3c],edi. The && chain nests the four tests
           as one conditional expression beside the __except
           handler, letting VC7.1 park a shared false-edge
           block / reseat info/getCpInfo claimants; explicit
           gotos mirror the orig four direct edges into the
           single test. Semantics identical (same call/test
           order, single=1 only if all pass). Confirm seh-tail
           crossing at +0x1b0 resolves / shrink toward 457
           span; refute unchanged/grows. */
        if (!getCpInfo(cpSrc, &info))
            goto singleTest44D;
        if (info.m_0 != 1)
            goto singleTest44D;
        if (!getCpInfo(cpDst, &info))
            goto singleTest44D;
        if (info.m_0 != 1)
            goto singleTest44D;
        single = 1;
    singleTest44D:
        ;
    // Batch 17 R3: orig tests single twice (cmp [ebp-0x3c],0
    // at 0x4af6d1 and again 0x4af6f3) -- two separate ifs, not
    // if/else; wlen/single are slot locals.
    if (!single) /* B20R108: first single test as goto to the wlen reload parked after the single block, not if/else (obj 457 = orig span incl 23B handler; second/third single goto R105/R106 kept, first never varied). Orig cmp [single],edi/jz 0x4af6f0 reload, single block fallthrough, jmp 0x4af6f3 over reload into second test. Semantics identical. Confirm crossing resolves; refute unchanged/grows. */
        goto singleReload44D;
    {
        // Batch 17 R4: orig je to the strlen block with the
        // wlen=srcLen fallthrough; if/else inverted the layout.
        // Batch 17 R8 if/else inverted the layout (jne
        // to srcLen fallthrough; orig je to strlen
        // block, wlen=srcLen fallthrough, wlen slot
        // store after the merge). Batch 17 R9: ternary.
        // Batch 18 R7: wlen=srcLen fallthrough, strlen
        // only on -1 (orig je strlen / mov esi,ebx).
        // Batch 18 R9: goto form mirroring orig je
        // strlen / mov esi,ebx / jmp wlen store --
        // wlen=srcLen first stored then overwrote.
        if (srcLen == -1)
            goto useStrlen44D;
        wlenHome = wlen = srcLen; /* R84: orig mov esi,ebx / mov [ebp-0x38],esi */
        goto wlenDone44D;
    useStrlen44D:
        { /* B20R101: strlen via local extern helper decl (obj 464 vs orig 434; #pragma function(strlen) at file scope still inline-expands here -- obj 27B lea edx,[eax+1]/mov cl,[eax] scan loop at +0x66, orig push src/call _strlen 0x4a6290/mov esi,eax/inc esi 13B at 0x4af6df). A differently-named extern callee cannot intrinsic-expand, so the call form and esi=wlen seat should return; semantics identical. Confirm shrink toward 434/457-span; refute if call form absent or grows. */
            extern int Helper004A629044D(const char *s);
            wlenHome = wlen = Helper004A629044D(src) + 1;
        }
    wlenDone44D:
        ;
    }
    goto singleDone44D;
singleReload44D:
    wlen = wlenHome; /* R84: orig !single edge mov esi,[ebp-0x38] at 0x4af6f0, then cmp single again */
singleDone44D:
    ;
    /* B20R105: second single test as goto over the MB2WC
       size query, not an if(!single) nest (obj 457 = orig
       span incl 23B handler, seh-tail crosses +0x1b0;
       GetCPInfo goto chain R103, dst goto R104, calloc
       inversion R93, converted inversion R102 kept, this
       test polarity never varied). Orig cmp [ebp-0x3c],edi
       / jnz 0x4af712 jumps OVER the query block (pushes /
       call MB2WC / mov esi,eax / mov [ebp-0x38],esi / cmp
       esi,edi / jz return-0 stub) straight to the EH state
       store, query purely fallthrough. The nest lets VC7.1
       park the query out of line beside the __except
       handler, shifting the tail the relocation crosses.
       Explicit goto mirrors orig block order; semantics
       identical. Confirm seh-tail crossing resolves at
       457; refute unchanged/grows. */
    if (single)
        goto haveWlen44D;
    wlenHome = wlen = Import004B205444D(cpSrc, 1, src, srcLen, 0, 0); /* R84: orig mov esi,eax / mov [ebp-0x38],esi; late WC2MB size-query wlen= stays register-only (no home store at 0x4af7cd) */
    if (!wlen)
        goto returnZero44D;
haveWlen44D:
    ;
    // Batch 18 R12: __except(1) alloca guard (crt_big
    // precedent: the outlined funclet gap fits a
    // constant-1 filter; the _exception_code compare
    // inflated the in-body funclet, +39).
    // Batch 18 R14: named pwBytes (orig lea eax,
    // [esi+esi] feeding alloca and the memset push;
    // wlen*2 twice recomputed it beside the funclet).
    /* B20R76: no pwBytes claimant; wlen*2 written at both sites
       (obj 457 = orig total incl. 23-byte handler gap, seh-tail
       relocation crosses at +0x1b0; register pwBytes B20R10F claimed
       orig lea once, but orig asm recomputes lea eax,[esi+esi] at
       0x4af715 for alloca and again at 0x4af72b for the memset push,
       so the cached claimant is an extra allocator claimant beside
       the handler that can shift the tail). Inlining both products
       should restore the lea pair and handler register restores
       (xor edi/xor ebx/mov esi,wlen); if CI tail still crosses with
       same size, pwBytes was inert and handler shape is the blocker. */
    /* B20R80: revert R79 memset-out-of-try, paired with
       completing asm/text/func_004af66d.s listing with the
       23B __except filter/handler gap 0x4af73f-0x4af755
       (orig span 457B contiguous incl. funclets, obj 457;
       checker orig was 434 due to excised gap, __strlwr
       twin precedent; functions.csv size 434 stays).
       Orig memset is inside the try before or [ebp-4],-1
       at 0x4af739, no pw guard; R79 guard layout would
       byte-differ at same size. Semantics identical. */
    __try {
        pw = (unsigned short *)_alloca(wlen + wlen); /* B20R110: self-add byte-size form at alloca+memset (orig lea eax,[esi+esi] 0x4af715 alloca size and lea eax,[esi+esi]/push eax 0x4af72b memset size, wlen=esi; wlen*2 form through volatile-home/split/goto doses R76-R109, self-add never here, twin AEE74 pw1 R109); confirm lea [esi+esi] both sites/seh-tail crossing +0x1b0 resolves at 457; refute unchanged/grows */
        pwHome = pw; /* B20R78: orig mov ebx,esp / mov [ebp-0x48],ebx home store */
        memset(pw, 0, wlen + wlen); /* B20R110: self-add, see alloca site */
    } __except (1) { // B20R6: revert B19R14 ternary filter (obj 473 vs orig 434; __except(1) was 457, body exact-size, remaining +23 outlined-funclet gap)
        Helper004AB99944D(); // B20R11F: reset before pw=0 (orig handler gap bytes: mov esp,[ebp-0x18]/call _resetstkoflw/xor edi/xor ebx/or state/mov esi,wlen; pw=0 first zeroed ebx before the call; smallfuncs47 __strlwr twin has reset-first order)
        pw = 0;
        wlen = wlenHome; /* R86: explicit handler wlen restore (obj 457 = orig span incl. 23B handler, seh-tail crosses +0x1b0; volatile wlenHome R85 kept, new axis). Orig handler ends mov esi,[ebp-0x38] at 0x4af753 after xor ebx/or state; source handler had no counterpart, leaving esi restore to implicit EH register restore. Volatile home read forces load at orig handler-tail position; semantics identical (wlenHome holds pre-try wlen). Refuted if obj grows past 457 or unchanged. */
    }
    if (pw)
        goto havePw44D; /* B20R93: branch inversion, calloc fallback as fallthrough (obj 457 = orig span incl. 23B handler, seh-tail crosses +0x1b0; volatile homes/splits/register doses R81-R92 kept, this block was always if(!pw){...}). Orig merge cmp ebx,edi / jnz 0x4af778 jumps OVER the calloc block at 0x4af75a-0x4af771 (push esi/push 2/call calloc/cmp ebx,edi/jz return-0 stub/mov allocFlag,1) straight to the second MB2WC, calloc block purely fallthrough. The if(!pw) block form lets VC7.1 park the calloc block out of line beside the __except funclet with its own jump back, same total size, shifted tail layout the relocation crosses. Explicit goto mirrors orig block order (jnz over fallthrough calloc, havePw at MB2WC); semantics identical. Refuted if obj unchanged/grows past 457 or layout already jnz-over-fallthrough. */
    pw = (unsigned short *)Helper004A1F7C44D(2, wlen);
    if (pw) /* B20R117: shared return-zero stub between calloc test and allocFlag store, wlen-fail and calloc-fail both goto it (obj 457 = orig span incl 23B handler, seh-tail crosses +0x1b0; calloc inversion R93 and goto layouts R102-R111 kept, the two zero exits were separate return 0 statements). Orig one stub xor eax,eax/jmp epilogue at 0x4af76a, reached by wlen jz 0x4af710 and calloc jz 0x4af768, parked immediately before mov allocFlag,1 at 0x4af771 with havePw after it. Two source returns let VC7.1 park duplicate zero-return claimants beside the __except handler, shifting the tail the relocation crosses; explicit stub mirrors orig block order and edges. Semantics identical. Confirm seh-tail crossing +0x1b0 resolves at 457; refute unchanged/grows. */
        goto allocOk44D;
returnZero44D:
    return 0;
allocOk44D:
    allocFlag = 1;
havePw44D:
    if (!Import004B205444D(cpSrc, 1, src, savedLen, pw, wlen))
        goto cleanup;
    if (!dst)
        goto noDst44D;
        if (!Import004B205844D(cpDst, 0, pw, wlen, dst, dstlen, 0, 0))
            goto cleanup;
        result = dst;
        resultHome = result; /* B20R98: split chained dst assignment (obj 457 = orig span incl handler, seh-tail crosses +0x1b0; chained since R89 through R90-R97 doses, site never split). Orig mov eax,[dst] 0x4af7b0 / mov [ebp-0x34],eax / jmp cleanup two sequenced stores. Statement boundary distinct scheduling claimant beside __except handler. Frame/EH/semantics unchanged. Confirm crossing resolves 457; refute unchanged/grows. */
        goto cleanup;
noDst44D:
    if (single) /* B20R106: third single test as goto over the WC2MB size query, not an if(!single) nest (obj 457 = orig span incl 23B handler, seh-tail crosses +0x1b0; GetCPInfo goto chain R103, second-single goto R105, calloc inversion R93, converted inversion R102 kept, this test polarity never varied). Orig cmp [ebp-0x3c],edi / jnz 0x4af7d3 jumps OVER the query block (pushes / call WC2MB / mov esi,eax / cmp esi,edi / jz cleanup) straight to the calloc, query purely fallthrough. The nest lets VC7.1 park the query out of line beside the __except handler, shifting the tail the relocation crosses. Explicit goto mirrors orig block order; semantics identical. Confirm seh-tail crossing resolves at 457; refute unchanged/grows. */
        goto haveWlen2_44D;
    wlen = Import004B205844D(cpDst, 0, pw, wlen, 0, 0, 0, 0);
    if (!wlen)
        goto cleanup;
haveWlen2_44D:
    ;
    resultHome = result = (char *)Helper004A1F7C44D(1, wlen); /* B20R89: orig mov [ebp-0x34],eax / cmp eax,edi, push eax below */
    if (!result)
        goto cleanup;
    /* B20R94: converted bare block removed, function scope (obj 457=orig span incl 23B handler, seh-tail crosses +0x1b0; volatile homes R81-R90, register converted R91 inside block, register srcLen R92, calloc inversion R93 inert, block scope never dosed). Orig success jmp cleanup over cp-equal stub into cleanup; scope claimant may park stub/cleanup order. No-init decl, goto over it legal. Refute unchanged/prefix breaks. */
        // Batch 18 R5: converted assigned in the test
        // (orig eax cmp / *len=eax, no converted slot).
        register const int converted = Import004B205844D(cpDst, 0, pw, wlen, result, wlen, 0, 0); /* B20R99: register+const converted init form (obj 457 = orig span incl handler, seh-tail crosses +0x1b0; register-only R91, split dst assign R98 inert, const converted never tried). Orig eax-only write-once claimant; const cannot coalesce with result/pw ranges beside __except handler. Semantics identical. Confirm crossing resolves; refute unchanged/grows. */ /* B20R91: register converted (obj 457 = orig span incl. 23B handler, seh-tail crosses +0x1b0; volatile homes/splits R81-R90 kept, converted is the last plain local in the function). Orig converted is eax-only in the tail: WC2MB return cmp eax,edi at 0x4af7f4, then mov [ecx],eax for the len store at 0x4af80f -- no home slot anywhere in the 0x38 frame. Plain converted declared in this inner block is a slot claimant live across the cleanup goto beside the except handler and may take a reused slot (info area) with a home store/reload in the tail the relocation crosses. Register hint seats it register-only as orig; assignment-in-test form, frame/slots and semantics unchanged. Refuted if obj unchanged or grows past 457. */
        if (converted) /* B20R102: converted branch inversion, fail block fallthrough (obj 464 pre-R101 strlen-helper dose vs orig 434/457 span incl handler, seh-tail crosses +0x1b0; calloc inversion R93, converted block removal R94, register/const converted R91/R99, success goto-cleanup R77 kept, this polarity never varied). Orig cmp eax,edi/jnz 0x4af806 jumps OVER the fail block (push [resultHome]/call free/mov [resultHome],edi/jmp cleanup at 0x4af7f8-0x4af804) to the savedLen test; source if(!converted){...} with success fallthrough lets VC7.1 park the fail block out of line beside the __except handler, shifting the tail the relocation crosses. Explicit goto mirrors orig block order; semantics identical. Confirm seh-tail crossing resolves/shrink; refute unchanged/grows. */
            goto convertedOk44D;
        Helper0049F66644D(resultHome); /* B20R89: orig push [ebp-0x34] to free */
        resultHome = result = 0; /* B20R89: orig mov [ebp-0x34],edi */
        goto cleanup;
    convertedOk44D:
        if (savedLen == -1) /* B20R111: savedLen test as goto to cleanup, store fallthrough (obj 457 = orig span incl 23B handler, seh-tail crosses +0x1b0; converted goto R102, single gotos R105/R106/R108, cleanup goto R109, self-add R110 kept, this polarity never varied). Orig cmp dword [ebp-0x40],-1/jz 0x4af816 cleanup at 0x4af806, len store fallthrough, jmp cleanup over cp-equal stub; inverse nest lets VC7.1 park store/cleanup order beside __except handler. Semantics identical. Confirm seh-tail crossing resolves at 457; refute unchanged/grows. */
            goto cleanup;
        *len = converted;
        /* B20R77: explicit goto cleanup on the converted
           success path (obj 457 = orig 434 + 23-byte
           __except(1) filter/handler gap, seh-tail
           relocation crosses at +0x1b0; R76 wlen*2 inline
           at both alloca/memset sites kept). Orig tail
           layout: success block 0x4af806 cmp savedLen,-1 /
           jz cleanup / mov ecx,[len] / mov [ecx],eax /
           jmp cleanup (eb 03 at 0x4af811), jumping OVER
           the cpSrc==cpDst stub mov ebx,[pw] at 0x4af813
           which falls through into cleanup at 0x4af816.
           This success path is the only cleanup entry in
           the source written as fallthrough -- every other
           path (cp-equal, MB2WC/WC2MB fail, dst success,
           converted fail) is an explicit goto cleanup.
           Fallthrough lets VC7.1 place cleanup directly
           after the *len store and park the pw-reload stub
           elsewhere with its own jmp back (same total
           size, different tail layout). The explicit goto
           mirrors orig block order and may emit the eb 03
           jmp with the stub immediately before cleanup.
           Semantics identical; refuted if CI size/layout
           is unchanged (goto folded to fallthrough) or
           obj grows past 457. */
        goto cleanup;
cpEqual44D:
    pw = pwHome; /* B20R82: volatile home-slot read forcing orig stub mov ebx,[ebp-0x48] at 0x4af813, fallthrough into cleanup; allocFlag==0 here so pw is never freed, semantics identical */
cleanup:
    if (!allocFlag)
        goto done44D; /* B20R109: cleanup goto-over orig cmp [allocFlag],edi/jz 0x4af822 over free */
    Helper0049F66644D(pw);
done44D:
    return resultHome; /* B20R89: orig mov eax,[ebp-0x34] return reload */
}
#pragma strict_gs_check(pop)
#pragma optimize("s", on)

// ---- 0x004a57ee (__freefls@4) ----
struct CLocInfo44D {
    int m_0;                 // refcount
};
struct CMbcInfo44D {
    int m_0;                 // refcount
    char _pad[0x2c - 4];
    int *m_2c;
    int *m_30;
    int *m_34;
    char _pad2[0x40 - 0x38];
    int *m_40;
    char _pad3[0x4c - 0x44];
    struct CSub44D {
        char _pad[0xb4];
        int m_b4;
    } *m_4c;
};
struct CTidData44D {
    char _pad[0x24];
    void *m_24;
    char _pad2[0x2c - 0x28];
    void *m_2c;
    char _pad3[0x34 - 0x30];
    void *m_34;
    char _pad4[0x3c - 0x38];
    void *m_3c;
    char _pad5[0x44 - 0x40];
    void *m_44;
    void *m_48;
    char _pad6[0x54 - 0x4c];
    void *m_54;
    char _pad7[0x60 - 0x58];
    CLocInfo44D *m_60;
    CMbcInfo44D *m_64;
};
extern char g_004EC7C044D[];                 // default xcptinfo ptrs
extern CLocInfo44D *g_0051C6D444D;           // _pclocinfo
extern CMbcInfo44D *g_004EC39C44D;           // _pcmbcinfo
extern CMbcInfo44D g_004EC34844D;            // _initialmbcinfo
extern void Helper004A557844D(void *p);      // __free_mbcinfo

void __stdcall Func004A57EE44D(CTidData44D *ptd)
{
    if (ptd) {
        if (ptd->m_24)
            Helper0049F66644D(ptd->m_24);
        if (ptd->m_2c)
            Helper0049F66644D(ptd->m_2c);
        if (ptd->m_34)
            Helper0049F66644D(ptd->m_34);
        if (ptd->m_3c)
            Helper0049F66644D(ptd->m_3c);
        if (ptd->m_44)
            Helper0049F66644D(ptd->m_44);
        if (ptd->m_48)
            Helper0049F66644D(ptd->m_48);
        if (ptd->m_54 != g_004EC7C044D)
            Helper0049F66644D(ptd->m_54);
        Helper004A3A6F44D(13);
        __try {
            CLocInfo44D *loc = ptd->m_60;
            if (loc && --loc->m_0 == 0 && loc != g_0051C6D444D)
                Helper0049F66644D(loc);
        } __finally {
            Helper004A39BA44D(13);
        }
        Helper004A3A6F44D(12);
        __try {
            CMbcInfo44D *mbc = ptd->m_64;
            if (mbc) {
                --mbc->m_0;
                if (mbc->m_2c)
                    --*mbc->m_2c;
                if (mbc->m_34)
                    --*mbc->m_34;
                if (mbc->m_30)
                    --*mbc->m_30;
                if (mbc->m_40)
                    --*mbc->m_40;
                --mbc->m_4c->m_b4;
                if (mbc != g_004EC39C44D && mbc != &g_004EC34844D &&
                    mbc->m_0 == 0)
                    Helper004A557844D(mbc);
            }
        } __finally {
            Helper004A39BA44D(12);
        }
        Helper0049F66644D(ptd);
    }
}

// ---- 0x004afd16 (_raise) ----
struct CPtd44D {
    char _pad[0x54];
    int *m_54;               // signal table
    int m_58;
    int m_5c;
};
extern CPtd44D *Helper004A577D44D();         // _getptd
// Original siglookup takes edx=table, esi=sig (register args);
// __fastcall is the closest plain declaration.
extern int *__fastcall Helper004AFCE844D(int *table, int sig);
extern __declspec(noreturn) void Helper004A296344D(int code); /* R84: _exit noreturn (orig cmp edi,ecx/jnz/push 3/call _exit falls through to cmp [global],ecx with handler known nonzero and ecx zero live; plain void decl let compiler keep a return path/re-test beside guard EH, R83 noinline guard dtor kept) */
typedef void (*CSigHandler44D)(int);
typedef void (*CSigHandler2_44D)(int, int);
extern CSigHandler44D g_0051C6B044D;         // SIGINT handler
extern CSigHandler44D g_0051C6B444D;         // SIGBREAK handler
extern CSigHandler44D g_0051C6B844D;         // SIGABRT handler
extern CSigHandler44D g_0051C6BC44D;         // SIGTERM handler
extern int g_004EC83844D;
extern int g_004EC83C44D;

// Batch 17 R7: R6 optimize("t") exploded 377->497 vs
// orig 356 (also covers 0x4ac853 below, 466->558 vs
// 421, which inherited the t). Revert to
// optimize("s"); remaining +21/+45 are the in-body
// __finally/__except funclets (orig outlined, e.g.
// call 0x4afe51). Coordinator: trial /EHs-c-
// replacing /EHa on both rows.
/* B20R82: C++ guard-object cleanup instead of SEH
   __try/__finally (obj 377 vs orig 356, +21 in-body
   __finally wall; empty-finally R79 + bare funclet call,
   one-call finally R78, conditional-unlock finally
   pre-R78, /EHs-c- trial, union/volatile global R77/R81
   and plain ptd R80 all kept the +21). Orig parent tail
   is or [ebp-4],-1 / call 0x4afe51, the outlined 13-byte
   funclet cmp [ebp-0x1c],ecx / jz / push ecx / call
   _unlock -- cleanup body lives outside the parent and
   the normal path is a plain call. SEH __finally in this
   C++ TU keeps duplicating/wrapping that body in-body;
   a guard destructor is emitted as its own COMDAT, so
   the parent should keep only the EH prolog, [ebp-4]
   state transitions and one call where orig calls the
   funclet, dropping the in-body copy. Guard holds
   &global (volatile int, R81) so the dtor reloads the
   memory home; semantics identical (unlock iff global
   set, before the handler call). Refuted if frame grows
   past 0x20 for the guard slot or size stays 377. */
struct CUnlockGuard44D { /* B20R94: reference member not pointer (obj 377 vs orig 356 +21 funclet wall; guard R82/noinline dtor R83/splits+volatile homes R86-R91/register sig R92/trampoline R93 inert, member form never dosed; single-use struct). Orig frame 0x20 no guard-pointer slot, funclet cmp [ebp-0x1c] ebp-relative; reference alias lets dtor reload volatile home directly. Refute unchanged/grows. */
    volatile int &g;
    CUnlockGuard44D(volatile int &p) : g(p) {}
    __declspec(noinline) ~CUnlockGuard44D() { if (g) Helper004A39BA44D(0); } /* R83: noinline guard dtor (orig normal path or [ebp-4],-1 / call outlined funclet 0x4afe51, cleanup body outside parent; R82 inline guard dtor presumably duplicated in-body like __finally, +21 wall) */
};
#pragma optimize("s", on)
int Func004AFD1644D(register const int sig) /* B20R97: register+const sig combo (obj 377 vs orig 356, +21 funclet wall; register sig through guard/split/volatile doses R82-R92, trampoline R93, ref-member guard R94, iHome head-store R95, byte-offset slot R96 inert, const sig never tried). Orig sig is the eax dec-chain claimant 0x4afd27 mov eax,[ebp+8]/dec eax chain, slot=esi via add esi,8 0x4afd8f, iHome loop head 0x4afe0c mov [ebp-0x28],eax; const parameter claimant cannot coalesce with handler/i ranges beside guard EH scope, which may reseat esi/edi vs ptd/handler. Frame 0x20/EH/semantics unchanged. Confirm shrink toward 356; refute unchanged/grows. */ /* B20R92: register hint on the sig parameter (obj 377 vs orig 356, +21 funclet wall; guard/noinline-dtor/noreturn/ptdHome/iHome/saved-volatile/slot-register/handler-split doses R82-R91 kept, sig itself was always a plain parameter -- sibling RPC handler 0x497ef0 got this axis at R72, this fn never did). Orig sig is read from its param slot at every site and never callee-saved-cached: mov eax,[ebp+8] switch head 0x4afd27, mov esi,[ebp+8] siglookup arg 0x4afd85, mov eax,[ebp+8] cmp 8/11/4 at 0x4afdd5 and 0x4afe64, cmp dword ptr [ebp+8],8 at 0x4afe39, push dword ptr [ebp+8] handler arg 0x4afe5e. With every local now a split/volatile/register claimant, plain sig is the last unhinted claimant beside the guard EH scope and may rotate ebx/esi/edi seats against ptd/slot/handler. Hinting the head parameter reseats that ordering; frame 0x20 and semantics unchanged. Confirm if obj shrinks toward 356 or prefix/register seats move to orig form; refute if unchanged, frame grows, or an entry copy of sig appears. */
{
    // Batch 18 R6: locals declared in orig slot order
    // saved5c -0x30 / saved58 -0x2c / ptd -0x24 /
    // handler -0x20 / global -0x1c (ptd-first rotated).
    volatile int saved5c; /* B20R88: volatile saved5c/saved58 homes -0x30/-0x2c (obj 377 vs orig 356, +21 funclet wall; guard/noinline-dtor/noreturn/handler-home/ptdHome/iHome doses R82-R87 kept, the saved pair was always plain int). Orig saved pair is pure memory: mov edx,[ebx+0x58]/mov [ebp-0x2c],edx at 0x4afde7, mov edx,[ebx+0x5c]/mov [ebp-0x30],edx at 0x4afdf5, restore mov ecx,[ebp-0x2c] at 0x4afe76 and mov eax,[ebp-0x30] at 0x4afe81 -- never register-cached across the guard EH scope and handler call, though the plain pair may take callee-saved claimants beside the guard. Volatile forces the home stores and restore loads at orig positions; declaration positions keep slots -0x30/-0x2c, frame 0x20 and semantics unchanged. Refuted if obj unchanged or frame grows. */
    volatile int saved58;
    // Batch 18 R10: i declared in orig slot order
    // (i -0x28 between saved58 -0x2c and ptd -0x24;
    // inner-scope i took a different slot).
    volatile int iHome; /* B20R87: i split register + volatile home slot -0x28 (obj 377 vs orig 356, +21 funclet wall; guard/noreturn/handler/ptdHome doses R82-R86 kept, i was plain B18R5 or slot-struct with per-iteration reloads). Orig i=eax with one write-only home store mov [ebp-0x28],eax at 0x4afe0c, loop cmp eax,edx/inc eax with no reload; plain i lets VC7.1 drop the dead home store beside the guard EH. iHome at i's position keeps slot order/frame 0x20; pwHome/ptdHome precedent, semantics identical. Refuted if obj unchanged or frame grows. */
    register int i;
    // Batch 18 R14: ptd in a slot struct (orig ptd
    // slot [ebp-0x24] stored in the siglookup case
    // and reloaded ebx in the global cases; plain
    // ptd stayed register-only beside the funclet).
    /* B20R80: pv aggregate eliminated, plain ptd local
       (obj 377 vs orig 356, +21 in-body __finally
       funclet; union global R77, empty-finally R79
       kept). Orig ptd=ebx + home [ebp-0x24] stored in
       siglookup case, reloaded ebx in global cases,
       slot esi/handler edi; plain ptd was register-only
       at B18R14, before union-global/empty-finally
       shape -- aggregate live across __try is the last
       claimant class. Semantics identical. */
    CPtd44D *volatile ptdHome; /* R86: ptd split register + volatile home slot -0x24 (obj 377 vs orig 356, +21 funclet wall; slot-struct pv and plain ptd kept wall, guard/noreturn/handler doses kept). Orig ptd=ebx with one home store mov [ebp-0x24],ebx in siglookup case and one reload mov ebx,[ebp-0x24] in merged global tail; plain ptd has neither statement. ptdHome at ptd position keeps slot order/frame; pwHome precedent. */
    register CPtd44D *volatile ptd; /* B20R115: register+volatile ptd combo (obj 377 vs orig 356 +21 funclet wall; volatile ptd R110, register-split ptd pre-volatile R86-R98, guard register R114, handler==1 goto R113, combo never tried). Orig ptd=ebx + home [ebp-0x24] stored 0x4afd7f, reload mov ebx,[ebp-0x24] 0x4afdaa, derefs [ebx+0x54/0x58/0x5c] across guard EH scope; hinted volatile claimant reseats ebx vs slot=esi/handler=edi beside guard scope, may shrink toward 356. Confirm shrink; refute unchanged/grows. */ /* B20R110: volatile ptd claimant (orig ptd=ebx + home [ebp-0x24] stored 0x4afd7f, reload mov ebx,[ebp-0x24] 0x4afdaa at globalTail, derefs [ebx+0x54/0x58/0x5c] across guard EH scope; register-split R86-R98, plain-split R99-R109, volatile ptd itself never, only ptdHome volatile); confirm shrink toward 356/funclet seats inline; refute unchanged 377/grows */ /* B20R99: drop register hint on ptd (obj 377 vs orig 356 +21 funclet wall; register-split since R86 through guard/sig doses R90-R98, plain-split never tried). Orig ptd=ebx + home [ebp-0x24] stored siglookup case, reloaded ebx global cases; unhinted claimant reseats priority vs slot=esi/handler=edi beside guard EH scope. Frame 0x20/semantics unchanged. Confirm shrink toward 356; refute unchanged/grows. */
    // Batch 18 R8: slot declared before handler (orig
    // slot=esi born as the address, handler=edi;
    // handler-first declaration rotated the pair).
    register CSigHandler44D *slot; /* B20R90: register slot (obj 377 vs orig 356, +21 funclet wall; guard/noinline-dtor/noreturn/handler-home/ptdHome/iHome/saved-volatile/per-iteration iHome doses R82-R89 kept, slot itself only ever got the born-as-address assignment form B20R6 and declaration-order placement B18R8, never a register claimant). Orig slot is esi-only with no home slot in the 0x20 frame: mov esi,addr / mov edi,[addr] in the four global cases, mov esi,eax / add esi,8 / mov edi,[esi] after siglookup at 0x4afd8d, and mov dword ptr [esi],ecx for the slot clear at 0x4afe2e. Plain slot is the last unhinted claimant beside the guard EH scope (ptd/i register splits R86/R87, handler volatile home R85) and may take a home slot or rotate ebx/edi seats against ptd/handler. Register hint should seat esi register-only as orig; declaration position, frame 0x20 and semantics unchanged. Refuted if obj unchanged or frame grows. */
    volatile CSigHandler44D handlerHome; /* B20R91: handler split register + volatile home slot -0x20 (obj 377 vs orig 356, +21 funclet wall; guard/noinline/noreturn/ptdHome/iHome/saved-volatile/slot-register doses R82-R90 kept, handler itself was plain with only the R85 volatile self-store forcing its home). Orig handler=edi plus one home store mov [ebp-0x20],edi at the merge 0x4afdad, never reloaded: cmp edi,1 / cmp edi,ecx / call edi all register form. Plain handler with an address-taken volatile self-store makes the compiler treat handler as a memory local beside the guard EH scope, plausibly reloading it for the compares/call or rotating edi against slot/ptd. Split mirrors pwHome/ptdHome/resultHome precedents: handlerHome at handler declaration position keeps slot -0x20 and frame 0x20, register handler keeps every case assignment, compare and call in edi form, and the merge store below becomes a plain volatile home assignment. Semantics identical (handlerHome write-only). Refuted if obj unchanged or frame grows. */
    register union { CSigHandler44D handler; char _handler44[4]; }; /* B20R118: handler as register anonymous-union claimant (obj 377 vs orig 356 +21 funclet wall; plain split R100, register-split R91-R99, volatile home R91, global register-union R112 inert, handler union form never tried). Orig handler=edi claimant mov edi,[addr]/mov edi,[esi] beside slot=esi/ptd=ebx, home [ebp-0x20] stored at merge, cmp edi,1/call edi register form; union type class reseats frame/EH ordering beside guard scope differently from plain split. Confirm shrink toward 356; refute unchanged/grows. */ /* B20R100: drop register hint on handler split (obj 377 vs orig 356 +21 funclet wall; register-split since R91 through guard/sig/ptd doses R92-R99, plain-split never tried, cf ptd drop R99). Orig handler=edi claimant beside slot=esi/ptd=ebx, home [ebp-0x20] stored at merge; unhinted handler reseats priority among the three overlapping picks beside guard EH scope. Confirm shrink toward 356; refute unchanged/grows. Semantics identical. */
    // Batch 19 R1: global in a slot struct via reference
    // (orig xor ecx,ecx / mov [ebp-0x1c],ecx zero reg;
    // plain global=0 emitted and [global],0).
    // Batch 19 R2: R1 regressed 377->385 (frame +4);
    // revert to plain global. Remaining +21 is the
    // in-body __finally funclet wall.
    // B19R9: prefix diff at +0xc (orig xor ecx,ecx /
    // mov [ebp-0x1c],ecx zero reg; obj and [global],0).
    // Pointer-typed global (cf. ac853 converted=0 ->
    // xor esi zero reg): zero init + handler/global
    // compares against it should seat the zero in ecx
    // as orig. Remaining +21 is the funclet wall.
    // B19R12: R10 register-pointer global still and
    // [global],0 at +0xc (orig xor ecx,ecx / mov
    // [ebp-0x1c],ecx, ecx zero reg kept for handler/
    // global cmps, _lock push, EH state, ptd/slot
    // zero stores). Explicit zero claimant used at
    // every orig-ecx site below (B17R8 named zero
    // alone was inert -- declaration only, no uses);
    // global back to plain int. Expected prefix xor
    // ecx + cmp edi,ecx; +21 funclet wall remains.
    // B19R14: R12 zero claimant regressed 377->385 and
    // frame push 0x20->0x24 (prefix diff +0x1f). Drop
    // the zero local (literal 0 below) and merge the
    // global cases into one tail as orig (cases set
    // slot/handler, jmp global=1 tail at 0x4afda3,
    // handler slot store after the merge). Expected
    // back to <=377, frame 0x20.
    /* B20R77: global home through an anonymous union alias, zero
       stored via the pointer member (R76 register-global did not
       match; R75 zero-in-finally and B19R12 zero claimant grew the
       frame 0x20->0x24/377->385, R59 register zero parent-only
       was 377/0x20 with prefix +0xc and [global],0, plain/pointer/
       slot-struct-reference global all kept that and-store).
       Orig entry xor ecx,ecx / mov [ebp-0x1c],ecx, ecx zero kept
       for cmp edi,ecx, cmp [global],ecx, push ecx _lock, EH state
       and try-body zero stores, and the outlined finally funclet
       0x4afe51 cmp [ebp-0x1c],ecx / push ecx. A pointer-typed zero
       store through a union-aliased home is a distinct claimant
       class from every global form tried here (union-alias form
       matched 0x40fda0; pointer zero materialises as xor reg in
       0x4ac853 converted) and may emit the xor/store pair with
       ecx zero CSE live into the finally, while the single 4-byte
       union home keeps frame 0x20 and every global use unchanged.
       Semantics identical. CI confirms if prefix +0xc becomes
       xor ecx,ecx/mov [ebp-0x1c],ecx and the in-body finally
       cmp/push use ecx (seh-tail shape); refuted if and [global],0
       persists or the frame grows. */
    /* B20R81: volatile global home (obj 377 vs orig 356,
       +21 in-body __finally wall; union-global R77,
       empty-finally R79, plain-ptd R80 kept). Orig global
       is pure memory home [ebp-0x1c] at every site: entry
       xor ecx,ecx / mov [ebp-0x1c],ecx, mov [ebp-0x1c],1
       in the merged tail, cmp [ebp-0x1c],ecx before _lock
       and again inside the outlined finally funclet
       0x4afe51 -- never register-cached across the switch,
       calls, or __try, unlike every plain/pointer/union
       global form tried (and [global],0 prefix at +0xc).
       A volatile int member is the untested claimant class
       for that always-memory home: the zero store through
       the pointer alias should materialise xor ecx + store,
       and each test reloads [ebp-0x1c] against the ecx zero
       reg, matching parent and funclet cmp shape.
       Semantics identical. */
    register union { /* B20R112: register hint on global union claimant (obj 377 vs orig 356 +21 funclet wall; union global R77/volatile member R81 plain, register sig/handler/slot/ptd doses inert, global union never hinted). Orig global pure home ebp-0x1c xor ecx store entry, cmp [ebp-0x1c],ecx in finally funclet; hinted union reseats frame/EH ordering beside guard scope, may shrink toward 356. Semantics unchanged. Confirm shrink; refute unchanged/grows. */
        volatile int global;
        void *globalZero;
    };
    globalZero = 0;
    // Batch 17 R4: orig keeps a zero register in ecx from the
    // global init through the handler/global tests and the
    // _lock(0)/slot stores; the declaration initializer
    // emitted and [ebp-0x1c],0 with no zero register.
    // Batch 17 R8: named zero was inert (377, obj and
    // [global],0 + test handler; orig xor ecx zero reg
    // + cmp handler,ecx). Batch 17 R9: orig regs are
    // slot=esi (mov esi,addr) handler=edi ptd=ebx, obj
    // slot=ebx handler=esi ptd=edi -- split slot and
    // handler assignments in the global cases so slot
    // is born as an address, not inside the deref.
    // Remaining +21 is the in-body __finally funclet
    // (orig outlined at 0x4afe51, called).
    // Batch 18 R4: handler loaded before slot address
    // in the global cases (orig mov esi,addr / mov
    // edi,[addr]; slot-first emitted mov edi,[esi]).
    // Batch 18 R3: plain global=0 (orig xor ecx zero reg
    // lives to the __finally funclet: cmp [global],ecx /
    // push ecx; the named zero local killed it, +21 tail
    // shape wrong for the SEH-tail checker).
    // Batch 16: original is a switch -- dec/sub test chain in
    // ascending case order, case blocks in source order
    // 22,21,15,4/8/11,2 with the global=1 tail merged after the
    // SIGINT block. The if-else chain emitted a cmp chain
    // (+~25 bytes) and different register picks.
    /* B20R101: manual dec/sub goto dispatch instead of switch (obj 381 vs orig 356; switch form since Batch16 through guard/split/volatile/register doses, obj interleaves cmp eax,2/4/8/11/15/21/22 chain with case blocks, slot=edi/handler=ebx/ptd=esi rotation). Orig dispatch is one dec/sub chain 0x4afd27-0x4afd4c (dec,dec / dec,dec / sub 4 / sub 3 / sub 4 / sub 6 / dec, ascending 2,4,8,11,15,21,22) with blocks after it in order 22,21,15,4/8/11,2, slot=esi/handler=edi/ptd=ebx. Subtracting into a plain local and goto-ing the same blocks separates dispatch from blocks as orig and may reseat slot/handler/ptd; semantics identical. Confirm dispatch/block layout + seats move to orig, shrink toward 356; refute if folded back to interleaved cmp chain. */
    /* B20R102: dec/sub folded into the branch conditions
       (obj 381 vs orig 356 after R101 plain-statement
       subtracts + separate !s tests; switch cmp chain
       before that). Orig dispatch 0x4afd27-4c is literally
       dec eax/dec eax/jz, dec/dec/jz, sub 4/jz, sub 3/jz,
       sub 4/jz, sub 6/jz, dec/jz, or eax,-1 -- each
       arithmetic op sets the flags its jz consumes, no
       separate test. Assignment/pre-decrement in the
       condition mirrors that flag flow and removes the
       standalone test claimant that let VC7.1 re-fold
       R101 back toward a cmp chain / rotate slot=esi,
       handler=edi, ptd=ebx. Same values/targets/order.
       Confirm: dec/sub+jz dispatch, shrink toward 356;
       refute: cmp chain persists or size grows. */
    {
        register int s44d = sig; /* B20R103: register dispatch local (obj 381 pre-R102 folded-condition dose vs orig 356, +21 funclet wall; switch cmp chain to R100, manual dec/sub goto R101, folded dec/sub conditions R102 kept, dispatch local itself plain in both). Orig dispatch claimant is eax-only with no home slot in the 0x20 frame: mov eax,[ebp+8] 0x4afd27 then dec/dec/jz, dec/dec/jz, sub 4/jz, sub 3/jz, sub 4/jz, sub 6/jz, dec/jz, or eax,-1 -- never stored, dead at every case block where slot=esi/handler=edi/ptd=ebx are born. A plain s44d beside the guard EH scope is a slot claimant that can take a reused home / rotate the case-block seats; the register hint seats it eax-only as orig and drops that claimant. Values/targets/order/semantics identical, frame 0x20 unchanged. Confirm shrink toward 356 / dec-sub+jz dispatch with slot=esi,handler=edi,ptd=ebx; refute unchanged/grows or entry copy appears. */
        if (!--(--s44d))
            goto sig2_44D;
        if (!--(--s44d))
            goto sig4811_44D;
        if (!(s44d -= 4))
            goto sig4811_44D;
        if (!(s44d -= 3))
            goto sig4811_44D;
        if (!(s44d -= 4))
            goto sig15_44D;
        if (!(s44d -= 6))
            goto sig21_44D;
        if (!--s44d)
            goto sig22_44D;
        return -1;
    }
sig22_44D:
        slot = &g_0051C6B844D; // B20R6: slot born as address, handler deref (orig mov esi,addr/mov edi,[addr]; obj handler=ebx/slot=edi)
        handler = g_0051C6B844D;
        goto globalTail; // B19R14: merged tail, see above
sig21_44D:
        slot = &g_0051C6B444D; // B20R6: slot born as address, handler deref (orig mov esi,addr/mov edi,[addr]; obj handler=ebx/slot=edi)
        handler = g_0051C6B444D;
        goto globalTail; // B19R14: merged tail, see above
sig15_44D:
        slot = &g_0051C6BC44D; // B20R6: slot born as address, handler deref (orig mov esi,addr/mov edi,[addr]; obj handler=ebx/slot=edi)
        handler = g_0051C6BC44D;
        goto globalTail; // B19R14: merged tail, see above
sig4811_44D:
        ptd = Helper004A577D44D();
        ptdHome = ptd; /* R86: orig mov ebx,eax / mov [ebp-0x24],ebx, before siglookup table load */
        // Batch 18 R9: slot and handler split into
        // separate assignments (orig esi = siglookup
        // result + 8, edi = [esi]; the nested
        // assignment kept slot in a scratch register).
        slot = (CSigHandler44D *)(
            (char *)Helper004AFCE844D(ptd->m_54, sig) + 8); /* B20R96: byte-offset slot form (obj 377 vs orig 356, +21 funclet wall; guard/noinline/noreturn/split/volatile/register doses R82-R92, trampoline R93, ref-member guard R94, iHome head-store R95 inert, slot arithmetic form never varied). Orig literal byte add: mov esi,eax 0x4afd8d, add esi,8 0x4afd8f, mov edi,[esi] 0x4afd92, slot clear mov [esi],ecx 0x4afe2e; int*+2 form invites scaled lea claimant beside guard EH scope, byte form mirrors add-imm claimant and may reseat esi/edi vs ptd/handler. Frame 0x20, EH state count and semantics unchanged (same address). Confirm shrink toward 356 or add esi,8 form; refute unchanged/grows. */
        handler = *slot;
        goto handlerTest; /* B20R93: siglookup jumps straight to handlerTest, post-switch goto trampoline eliminated (obj 377 = orig span incl. 21B funclet gap, +21 funclet wall; guard/noinline/noreturn/split/volatile/register doses R82-R92 kept, siglookup exit was always break + goto after the switch). Orig block order: siglookup case ends xor ecx,ecx / jmp 0x4afdad handlerTest at 0x4afd96, case 2 block, then globalTail mov [global],1 at 0x4afda3 immediately after it falling into handlerTest -- no trampoline jmp between switch end and globalTail. Source break landed on a goto handlerTest parked between the switch and globalTail label, an extra jmp the compiler may keep beside the guard EH scope, shifting the tail. Direct goto mirrors orig layout (global cases still goto globalTail, default returns, nothing falls into globalTail); semantics identical. Refuted if obj unchanged/grows past 377 or trampoline was already folded. */
sig2_44D:
        slot = &g_0051C6B044D; // B20R6: slot born as address, handler deref (orig mov esi,addr/mov edi,[addr]; obj handler=ebx/slot=edi)
        handler = g_0051C6B044D;
        goto globalTail; // B19R14: merged tail, see above
globalTail:
    global = 1; // B19R14: orig merged global=1 tail
    ptd = ptdHome; /* R86: orig mov ebx,[ebp-0x24] after global=1, before handler home store; ptd never dereferenced on global-sig paths, semantics identical */
handlerTest:
    handlerHome = handler; /* B20R91: orig mov [ebp-0x20],edi handler home store at merge, never reloaded; replaces R85 volatile self-store through address-taken plain handler */
    if (handler == (CSigHandler44D)1) /* B20R113: handler==1 goto shared return-zero block, not second return 0 (obj 377 vs orig 356 +21 funclet wall; guard/split/volatile/register R82-R100, dispatch R101-R103, goto layouts R105-R111, global union/reg R112 kept, this return sharing never varied). Orig cmp edi,1/jz 0x4afe87 xor eax,eax, same block restoreDone falls into, default or eax,-1/jmp epilogue skipping it; two source return 0 sites let VC7.1 emit/park duplicate zero-return claimant beside guard EH scope, shifting funclet tail. Explicit goto mirrors orig single shared block; guard block-scoped, not yet constructed on this path, semantics identical. Confirm shrink toward 356/shared xor block; refute unchanged/grows. */
        goto returnZero44D;
    if (handler != (CSigHandler44D)0)
        goto lockTest44D; /* B20R109: handler-zero goto-over orig cmp edi,ecx/jnz 0x4afdc4 over abort */
    Helper004A296344D(3);
lockTest44D:
    if (!global) /* B20R111: lock test as goto over the _lock call, not an if nest (obj 377 vs orig 356 +21 funclet wall; handler-zero goto R109, volatile ptd R110, save/loop/call gotos R105/R106/R108 kept, lock polarity never varied). Orig cmp [ebp-0x1c],ecx/jz 0x4afdd2 jumps OVER push ecx/call _lock/pop ecx/xor ecx straight to EH state store, lock purely fallthrough; nest lets VC7.1 park it beside guard EH scope and rotate ecx zero claimant. Semantics identical, one volatile read either way. Confirm shrink toward 356; refute unchanged/grows. */
        goto lockDone44D;
    Helper004A3A6F44D(0);
lockDone44D:
    ;
    {
        register CUnlockGuard44D guard = global; /* B20R114: register hint guard EH object (obj 377 vs 356 +21 funclet; copy-init R98/ref-member R94/noinline dtor R83, storage class never varied). Orig EH birth mov [ebp-4],ecx 0x4afdd2 frame 0x20 no guard slot. Confirm shrink toward 356; refute unchanged/grows/frame over 0x20. Same semantics. */ /* B20R98: guard copy-init form (obj 377 vs orig 356 +21 funclet; direct-init since R82 through R83-R97 doses, init form never varied). Orig EH-state birth around outlined funclet 0x4afe34 frame 0x20 no guard slot; copy-init converting ctor distinct EH-object birth claimant. Semantics identical same ctor/global. Confirm toward 356; refute unchanged/grows. */
        if (sig == 8) /* B20R106: sig 8/11/4 save chain as goto extraction, not an || nest (obj 377 vs orig 356 +21 funclet wall; loop/slot-clear goto R105, register dispatch R103, iHome head-store R95 kept, this chain form never varied). Orig cmp eax,8/jz 0x4afde7, cmp eax,0xb/jz 0x4afde7, cmp eax,4/jnz 0x4afe02 jumps over the save block to the second cmp eax,8 loop test; inner cmp eax,8/jnz 0x4afe2e skips saved5c straight to slot-clear. The || nest keeps the save block lexically inside the guard EH scope as one conditional expression, letting VC7.1 park it / rotate slot=esi vs i=eax beside the funclet. Explicit gotos mirror orig edges (duplicate sig!=8 test below kept, as orig cmp8 at 0x4afdf0 and 0x4afe02); semantics identical. Confirm shrink toward 356; refute unchanged/grows. */
            goto saveSig44D;
        if (sig == 11)
            goto saveSig44D;
        if (sig != 4)
            goto afterSave44D;
    saveSig44D:
        saved58 = ptd->m_58;
        ptd->m_58 = 0; // B20R11F: orig mov [ebx+0x58],ecx
        if (sig != 8) /* B20R117: save-block sig!=8 edge straight to slotClear, not afterSave (obj 377 vs orig 356 +21 funclet wall; save-chain goto extraction R106 kept this edge to afterSave, re-testing sig!=8 there). Orig cmp eax,8/jnz 0x4afe2e at 0x4afdf0 jumps directly to mov [esi],ecx slot-clear, skipping the second cmp eax,8 at 0x4afe02 that only the sig==4/no-save path reaches. Routing through afterSave keeps a duplicate sig test claimant beside the guard EH scope; direct edge mirrors orig control flow exactly. Semantics identical (sig 4/11 clear slot, sig 8 saves 5c then loops). Confirm shrink toward 356; refute unchanged/grows. */
            goto slotClear44D;
        saved5c = ptd->m_5c;
        ptd->m_5c = 0x8c;
    afterSave44D:
        ;
        /* B20R105: sig==8 loop / slot-clear as goto layout,
           not if/else (obj 377 vs orig 356 +21 funclet wall;
           handler=global direct R104, register dispatch
           R103, iHome head-store R95 kept, this polarity
           never varied). Orig cmp eax,8 / jnz 0x4afe2e jumps
           OVER the i loop to mov [esi],ecx slot-clear parked
           after it, loop exit jge 0x4afe30 jumps over that
           block into the guard end, slot-clear falls through
           to it. The if/else lets VC7.1 park the else block
           beside the guard EH scope / rotate slot=esi vs
           i=eax. Explicit gotos mirror orig block order;
           semantics identical. Confirm shrink toward 356;
           refute unchanged/grows. */
        if (sig != 8)
            goto slotClear44D;
        {
            // Batch 18 R5: plain int i (orig i=eax with
            // one slot store, globals reloaded, signed
            // jge; slot-struct i reloaded per iteration).
            // Batch 18 R7: bound addends swapped (orig
            // edx=[83c] / esi=[838] / add edx,esi).
            // Batch 18 R12: explicit top-test loop
            // (orig cmp eax,edx / jge exit at the loop
            // head, bound recomputed per iteration; the
            // for-form rotated the test to the bottom).
            i = g_004EC83844D; /* B20R95: single iHome store at loop head (obj 377 vs orig 356, +21 funclet wall; doses R82-R94 kept, chained init store R87 + tail store R89 replaced). Orig one store site: mov eax,[0x004ec838] 0x4afe07, loop head 0x4afe0c mov [ebp-0x28],eax, bound reload/cmp eax,edx/jge exit, body store, inc eax, jmp 0x4afe0c. Two source store sites are extra claimant beside guard EH scope. Head-store mirrors orig; store sequence/final iHome identical (exit i stored before break test), i stays eax, slot -0x28/frame/semantics unchanged. Refuted if unchanged or frame grows. */
            for (;;) {
                iHome = i;
                if (i >= g_004EC83C44D + g_004EC83844D)
                    break;
                ptd->m_54[i * 3 + 2] = 0; // B20R11F: orig mov [esi+edx*4+8],ecx
                ++i;
            }
        }
        goto guardEnd44D;
    slotClear44D:
        *slot = (CSigHandler44D)0; // B20R11F: orig mov [esi],ecx
    guardEnd44D:
        ;
    }
    if (sig != 8) /* B20R108: handler call as goto layout, not if/else (obj 377 vs orig 356 +21 funclet wall; save-chain goto R106, loop goto R105 kept, call polarity never varied). Orig cmp [sig],8/jnz 0x4afe5e sig-call parked after the 8-call, 8-call fallthrough jmp 0x4afe63 shared pop over it. Semantics identical. Confirm shrink toward 356; refute unchanged/grows. */
        goto callSig44D;
    ((CSigHandler2_44D)handler)(8, ptd->m_5c);
    goto callDone44D;
callSig44D:
    handler(sig);
callDone44D:
    ;
    if (sig == 8)
        goto restore44D;
    if (sig == 11)
        goto restore44D;
    if (sig != 4)
        goto restoreDone44D;
restore44D:
        // Batch 18 R13: direct restore (orig mov
        // ecx,[saved58] / mov [ebx+0x58],ecx, eax for
        // saved5c; the R11 named tmp added a copy
        // beside the in-body __finally, +21).
        ptd->m_58 = saved58;
        if (sig != 8)
            goto restoreDone44D;
        ptd->m_5c = saved5c;
restoreDone44D:
    ;
returnZero44D:
    return 0;
}

// ---- 0x004ac853 (___crtGetStringTypeA) ----
extern int g_0051C60C44D;                    // probe state
extern int g_0051C64844D;                    // default locale
extern int g_0051C65844D;                    // default codepage
extern unsigned short g_004C507444D[];       // probe wide string
extern int Helper004AF62A44D(int locale);    // __ansicp
extern __declspec(dllimport) int __stdcall Import004B217444D(
    int type, const unsigned short *src, int len,
    unsigned short *out);                    // GetStringTypeW
extern __declspec(dllimport) int __stdcall Import004B217844D(
    int locale, int type, const char *src, int len,
    unsigned short *out);                    // GetStringTypeA

// Batch 17 R7: see 0x4afd16 note above; this function
// inherits optimize("s") again (R6 t gave 558).
int Func004AC85344D(register const int type, register const char *src, int len, /* B20R118: register src parameter (obj 450 vs orig 421 +29 funclet, frame 0x20 vs 0x1c; register+const type R100, register cp/locale/flag R112-R115 inert, src/len/out never hinted, twin aee74 register src R115). Orig src param-slot claimant push [ebp+0xc] MB2WC sites, reassigned only ansi converted store; hinting it reseats frame/EH ordering beside __except funclet, may drop extra slot toward frame 0x1c. Mangling unchanged. Confirm toward 421/frame 0x1c; refute 450/0x20. */ /* B20R100: register+const type parameter (obj 450 vs orig 421 +29 funclet, frame 0x20 vs 0x1c; register/const sweeps on one/probeState/n/ansiCp/localeLocal R94-R99 inert, parameters never hinted, type never reassigned). Orig type pure param-slot claimant push [ebp+8] at 0x4ac978 wide and 0x4ac9eb ansi, never callee-saved cached; hinted const head parameter reseats frame/EH ordering beside __except funclet, may drop extra slot. Top-level const, mangling unchanged. Confirm toward 421/frame 0x1c; refute 450/0x20. */
                    unsigned short *out, register int cp, register int locale, register int flag) /* B20R115: register flag parameter (obj 450 vs orig 421 +29 funclet, frame 0x20 vs 0x1c; register+const type R100, register cp R112, register locale R114, flag never hinted, twin aee74 flag R114). Orig flag pure param-slot claimant cmp [ebp+0x20],esi 0x4ac8da feeding (flag!=0)*8+1 MB2WC arg, never reassigned; hinting last parameter reseats frame/EH ordering beside __except funclet, may drop extra slot. Confirm toward 421/frame 0x1c; refute 450/0x20. */ /* B20R114: register locale parameter (obj 450 vs 421 +29 funclet, frame 0x20 vs 0x1c; register+const type R100/register cp R112, locale never hinted). Orig locale ebp+0x1c ansi only 0x4ac996. Confirm toward 421/frame 0x1c; refute 450/0x20. Mangling unchanged. */ /* B20R112: register hint on cp parameter (obj 450 vs orig 421 +29 funclet, frame 0x20 vs 0x1c; register+const type R100, cp never hinted, twin aee74 register cp R110). Orig cp param slot ebp+0x18 cmp/store default 0x4ac8c3, push [ebp+0x18] convert sites, edi reload ansi; hinted parameter reseats frame/EH ordering beside __except funclet, may drop extra slot. Semantics/mangling unchanged. Confirm toward 421/frame 0x1c; refute 450/0x20. */
{
    // Batch 18 R6: converted born at entry (orig xor esi
    // zero reg is converted, also storing result/alloc;
    // ansi-block local took a slot instead).
    // B20R6: register converted (obj extra home slot
    // [ebp-0x20] store, frame 0x20 vs orig 0x1c;
    // orig converted=esi register-only).
    /* B20R78: converted moved to the ansi block (see
       there); entry xor esi zero reg remains for the
       probe cmp / wide zero stores / push-0 args. */
    if (!g_0051C60C44D) {
        volatile unsigned short probe[1]; /* B20R98: probe volatile ushort[1] array claimant (obj 450 vs orig 421 +29 funclet, frame 0x20 vs 0x1c; volatile probe R92, register/const one R97, const probeState/ansiCp/n R94-R96 inert, array form never tried). Orig pure address-taken slot lea eax,[ebp-0x1c] 0x4ac869 pushed GetStringTypeW never read; array type class reseats frame/EH ordering vs scalar, may drop extra slot. Same size/address/cast/semantics. Confirm toward 421/0x1c; refute unchanged/grows. */ /* B20R92: volatile probe (obj 450 vs orig 421, +29 in-body __except funclet, frame 0x20 vs orig 0x1c; volatile pwHome/wlenHome/result/allocFlag R85/R87-R89, register probeState/n R86/R90, converted birth order R91 all kept/inert, probe is the last plain local in the function and was never dosed). Orig probe is a pure slot claimant: lea eax,[ebp-0x1c] at 0x4ac869, push eax for GetStringTypeW, never read back, seated between allocFlag [ebp-0x20] and the alloca esp-save [ebp-0x18]. A plain write-only address-taken ushort can coalesce with a neighbouring wide slot or be re-seated beside the funclet, plausibly the extra frame slot shifting every wide slot -4; volatile forces a distinct slot claimant in the orig seat and reseats frame/EH ordering. Cast at the call drops the qualifier for the import prototype; semantics identical. Confirm if obj shrinks toward 421 or frame drops to 0x1c; refuted if unchanged or grows. */
        // Batch 18 R8: named one (orig xor edi/inc edi,
        // pushed twice, stored to the probe state).
        register const int one = 1; /* B20R97: register+const one combo (obj 450 vs orig 421, +29 funclet wall, frame 0x20 vs orig 0x1c; register one plain-constness since B20R10, const probeState R95/ansiCp R96, volatile probe/homes R85-R92 inert, const one never tried). Orig xor esi,esi zero reg, probe cmp [0x51c60c],esi, lea eax,[ebp-0x1c] probe, xor edi,edi/inc edi 0x4ac86f one pushed twice and stored to probe state, probeState eax dispatch cmp 2/esi/1 at 0x4ac89e; const one cannot coalesce with probeState/wide-block ranges across __try, which may drop the extra frame slot. Semantics identical. Confirm toward 421/frame 0x1c; refute 450/0x20 unchanged or grows. */ // B20R10: register one (orig xor edi/inc edi probe reg; obj +29 funclet wall, prefix shrink)
        if (Import004B217444D(one, g_004C507444D, one, (unsigned short *)&probe))
            g_0051C60C44D = one;
        else if (Import004B206844D() == 0x78)
            g_0051C60C44D = 2;
    }
    // Batch 17 R3: R2 switch grew +16 (470 vs 454). Orig test
    // order is cmp 2 / cmp 0 / cmp 1 with the wide block first:
    // goto dispatch in that order, wide block physically first.
    // B20R11F: named probeState single load (orig mov
    // eax,[g]/cmp eax,2/cmp eax,esi/cmp eax,1; source
    // reloaded g per test beside the funclet, obj +29).
    /* R86: register probeState (obj 450 vs orig 421,
       frame 0x20 vs orig 0x1c, wide slots shifted -4;
       ansi-result R81, ansiCp R82, n R83, pwHome type
       R84/R85 all kept the extra slot). Orig probeState
       is eax-only: mov eax,[g]/cmp eax,2/cmp eax,esi/
       cmp eax,1, dead after dispatch, no home slot.
       Plain probeState is the last non-orig slot
       claimant (probe/pwHome/wlenHome/result/allocFlag
       all have orig slots); its scope spans the __try
       wide block, plausibly forcing an EH home beside
       the funclet. Register hint as on every other
       register-only local here. Semantics identical. */
    /* B20R101: probeState scoped out before the __try,
       wide block as fallthrough (obj 450 vs orig 421,
       +29 funclet wall, frame 0x20 vs orig 0x1c, wide
       slots shifted -4; register probeState R86 and
       const R95 inert, its lexical scope spanning the
       __try never varied). Orig probeState is eax-only
       (mov eax,[g]/cmp 2/cmp esi/cmp 1, dead after
       dispatch, no home slot among probe -0x1c /
       allocFlag -0x20 / result -0x24 / wlen -0x28 /
       pw -0x2c); a function-scope claimant live across
       the __try region plausibly forces the extra EH
       home slot. Ending its scope at dispatch and
       falling through to the wide block (one less
       nesting level) should drop that claimant and
       seat frame 0x1c / orig wide slots. Dispatch
       test order and semantics identical. */
    {
        register const int probeState = g_0051C60C44D;
        /* B20R105: dispatch as two sequential goto tests,
           not combined || (obj 450 vs orig 421 +29
           funclet, frame 0x20 vs 0x1c; probeState
           register R86/const R95/scope-out R101 and
           localeLocal if-form R103 kept, combined
           condition never varied). Orig mov eax,[g]
           0x4ac89e/cmp eax,2/jz ansi 0x4ac8a6, then
           cmp eax,esi (zero reg)/jz ansi 0x4ac8ac, cmp
           eax,1/jnz return -- two separate branch
           nodes to the one ansi block, second against
           esi. Combined || lets VC7.1 fold/reorder the
           tests beside the __except funclet. Sequential
           gotos mirror orig branch tree; semantics
           identical. Confirm shrink toward 421/frame
           0x1c; refute unchanged/grows. */
        if (probeState == 2)
            goto ansiPath;
        if (probeState == 0)
            goto ansiPath;
        if (probeState != 1)
            goto returnZero853;
    }
    {
        // Batch 18 R4: wide locals declared in orig slot
        // order pw -0x2c / wlen -0x28 / result -0x24 /
        // allocFlag -0x20 (frame 0x1c; result/alloc-first
        // split the pw/wlen slots).
        // Batch 18 R14: wide locals in one frame struct
        // in that slot order, direct fr.* access (orig
        // pw=esi/wlen=edi/result/allocFlag all slot-
        // stored; separate locals split around the
        // __except(1) funclet, +29).
        /* B20R76: pw split out of fr into a register local,
           fr keeps only its home slot (obj 450 vs orig 421,
           +29, seh-tail relocation crosses; fr-struct R14,
           reset-first handler R75, register converted/one/
           locale/cp all kept). Orig pw is esi (converted's
           dead register): alloca result mov esi,esp plus one
           home store mov [ebp-0x2c],esi, and the __except
           handler at 0x4ac930 only xor esi,esi -- it never
           stores 0 to the pw slot. fr.pw=0 in the handler
           forces that extra slot store (and a slot reload
           for the !pw test) that orig does not have. A
           register pw with an explicit pwHome store after
           _alloca reproduces the single home store while
           the handler zero stays register-only, plausibly
           shrinking the in-body funclet toward orig; if CI
           size is unchanged the EH home-sync is forced by
           the try itself, not by the struct member. */
        /* B20R80: fr aggregate eliminated, plain locals
           in orig slot order (obj 450 vs orig 421, +29
           in-body __except funclet; pw/wlen splits
           R76/R77, converted ansi-born R78, pwBytes
           inline R79 all inert at 450). The aggregate
           is the last claimant live across the __try;
           orig CRT locals are plain slot locals
           (result/allocFlag slot-only, zeroed via esi,
           tested/returned from slot). Plain locals
           under __except(1) + register splits never
           tried (B18R4 separate locals predate R12).
           CI confirms if size/prefix shrink toward
           421; unchanged = funclet wall is EH-shape
           forced, allowance class, stop dosing here. */
        /* B20R110: pwHome eliminated, pw EH home only (orig mov esi,esp/mov [ebp-0x2c],esi single home store 0x4ac915, handler xor esi only, pwHome write-only/never read beside volatile wlenHome/result/allocFlag; confirm frame 0x20->0x1c/obj toward 421; refute unchanged/grows) */ /* R85 w92: pointer-typed volatile pwHome (obj +29 in-body __except funclet, frame 0x20 vs orig 0x1c; R84 volatile-int pwHome kept the store but not the type). Orig home store mov [ebp-0x2c],esi stores the pw pointer itself; convertcp twin in this file uses exactly unsigned short *volatile pwHome. An int home forces a pointer-to-int conversion claimant beside the funclet; pointer type mirrors orig/twin. Semantics identical. */
        volatile int wlenHome; /* B20R87: volatile wlen home + handler restore below (obj 450 vs orig 421, +29 funclet wall, frame 0x20 vs orig 0x1c; pw/wlen splits R76/R77, pwHome volatile R85, probeState register R86 kept, wlenHome plain write-only since R77). Orig handler gap ends mov edi,[ebp-0x28] at 0x4ac93d after xor esi,esi/or state -- wlen restored from its home slot; source handler had no counterpart and write-only plain wlenHome lets VC7.1 drop the home store / invent a separate EH home for edi, plausibly the extra frame slot. Volatile home (convertcp twin R85) + explicit restore (twin R86, never applied here) forces store+load at orig positions. Semantics identical. */
        volatile int result; /* B20R89: volatile result slot (obj 450 vs orig 421, +29 funclet wall, frame 0x20 vs orig 0x1c; pwHome/wlenHome/allocFlag volatile R85/R87/R88 kept, result last plain slot local in wide block). Orig result is pure memory slot stored/tested/returned, never register-cached across the except funclet; plain result may cache or force EH home-sync beside funclet. Volatile forces slot form, order/frame unchanged, semantics identical. Refuted if unchanged or grows. */
        volatile int allocFlag; /* B20R88: volatile allocFlag slot (obj 450 vs orig 421, +29 funclet wall, frame 0x20 vs orig 0x1c; plain since B20R80, never volatile; pwHome R85/wlenHome B20R87 kept). Orig allocFlag is pure memory [ebp-0x20]: mov [ebp-0x20],esi at 0x4ac8c0, mov [ebp-0x20],1 at 0x4ac955, cmp [ebp-0x20],0 at 0x4ac984, never register-cached though live across the __try; plain int may cache it or force an EH home-sync beside the funclet. Volatile forces the slot form; slot order/frame unchanged, semantics identical. Refuted if obj unchanged or grows past 450. */
        register unsigned short *pw; /* B20R76: see above */
        /* B20R77: wlen split out of fr into a register
           local, fr.wlen kept only as its home slot
           (obj 450 vs orig 421, +29 funclet wall; pw
           split R76 kept, wlen was always fr member).
           Orig wlen is edi plus home slot [ebp-0x28]:
           mov edi,eax / mov [ebp-0x28],edi / test edi /
           lea ebx,[edi+edi], handler reloads mov
           edi,[ebp-0x28], push edi for the alloc and
           second convert calls. fr.wlen member access
           forces slot reloads/pushes instead. Chained
           home store at birth + register uses mirror
           orig; semantics unchanged. CI confirms if
           size/prefix shrink toward 421, refutes if
           unchanged (EH home-sync forced). */
        register int wlen; /* B20R77: see above */
        result = 0;
        allocFlag = 0;
        if (!cp)
            cp = g_0051C65844D;
        // Batch 18 R7: flag arithmetic (orig setnz al /
        // lea eax,[eax*8+1]; ternary was cmp/branch).
        wlen = Import004B205444D(cp, (flag != 0) * 8 + 1, src, len, 0, 0); /* B20R111: split assignment, register first then volatile home store (orig mov edi,eax 0x4ac8f1/mov [ebp-0x28],edi 0x4ac8f3/test edi; chained wlenHome=wlen=call since R77, split never tried; confirm shrink toward 421/frame 0x1c, refute unchanged/grows) */
        wlenHome = wlen;
        if (!wlen) /* B20R77: orig test edi,edi */
            goto returnZero853;
        // Batch 18 R12: __except(1) alloca guard
        // (crt_big precedent; _exception_code compare
        // inflated the in-body funclet, +45).
        /* B20R79: no pwBytes claimant; wlen*2 written at both
           sites inside the try (obj 450 vs orig 421, +29
           funclet wall; pw split R76, wlen split R77,
           converted ansi-born R78 kept, pwBytes named since
           B18R11). Orig lea ebx,[edi+edi] sits inside the
           try region after and [ebp-4],0 (0x4ac8fe/0x4ac902),
           ebx reused for the memset push; the pre-try
           pwBytes birth forces the lea ahead of the state
           store and adds a claimant beside the funclet.
           Inline wlen*2 (convertcp twin B20R76 precedent)
           lets CSE keep one lea ebx in orig position.
           Semantics identical. */
        __try {
            pw = (unsigned short *)_alloca(wlen + wlen); /* B20R108: wlen+wlen at both sites, not wlen*2 (obj 450 vs orig 421 +29 funclet, frame 0x20 vs 0x1c; pwBytes inline R79 kept wlen*2 spelling, addition form never tried). Orig lea ebx,[edi+edi] at 0x4ac902 computed once inside the try, ebx reused for the memset push at 0x4ac91a; addition spelling mirrors that lea claimant and strengthens CSE into the single ebx beside the __except funclet. Semantics identical. Confirm shrink toward 421/frame 0x1c; refute unchanged/grows. */
            /* B20R110: no explicit pwHome store, see decl */ /* R85 w92: orig mov [ebp-0x2c],esi home store, pointer-typed */
            memset(pw, 0, wlen + wlen);
        } __except (1) { // B19R10: R9 real filter grew obj to 466 (+45), seh-tail still mismatched; revert to __except(1) dose toward orig 421. Lib-adoption row proposed in report.
            // R75 w88: reset before pw=0 (orig handler gap
            // 0x4ac930: mov esp,[ebp-0x18]/call _resetstkoflw/
            // xor esi,esi/or state/mov edi,[wlen]; filter at
            // 0x4ac92c xor eax/inc eax/ret confirms __except(1)).
            // pw=0-first zeroed esi before the call; convertcp
            // twin B20R11F reset-first order applied here.
            Helper004AB99944D();
            pw = 0; /* B20R76: orig handler xor esi,esi only, no slot store */
            /* B20R106: no explicit handler wlen restore (obj 450 vs orig 421, +29 in-body __except funclet, frame 0x20 vs 0x1c; volatile wlenHome + this restore were bundled in B20R87 and the restore was never tested absent under the volatile home, dispatch goto R105/localeLocal if-form R103 kept). Orig handler tail is a single mov edi,[ebp-0x28] at 0x4ac93d after xor esi,esi/or state, with no store back to the wlen slot; the source assignment through the volatile home can force a load plus EH home-sync store beside the funclet, plausibly part of the +29/extra frame slot. wlen is not modified inside the __try and edi is callee-saved across the memset call, so semantics are identical whether VC7.1 reloads edi from the home itself or keeps it. Confirm obj shrinks toward 421 / frame toward 0x1c with single handler reload; refute unchanged (restore was already folded) or grows. */ /* B20R87: orig handler tail mov edi,[ebp-0x28] at 0x4ac93d, after xor esi,esi/or state; volatile home read forces the load at orig position, wlenHome holds pre-try wlen, semantics identical */
        }
        if (pw)
            goto havePw853;
        pw = (unsigned short *)Helper004A1F7C44D(2, wlen); /* B20R77: orig push edi */
        if (!pw)
            goto returnZero853;
        allocFlag = 1;
    havePw853:
        ;
        // Batch 18 R5: second call length is the first
        // call's return in eax (orig push eax; wlen slot
        // reload differed).
        // Batch 18 R10: n assigned in the test (orig
        // test eax/jz, push eax; named n took a slot
        // reload in the prefix).
        /* R83 w92: no separate n local; the convert length
           reuses result (obj frame 0x20 vs orig 0x1c, wide
           slots shifted -4; ansiCp register R82, ansi result
           reuse R81, pw/wlen splits all kept/inert). Orig n
           is eax-only: call/test eax/jz/push eax for
           GetStringTypeW, final mov [ebp-0x24],eax -- no n
           slot among pw/wlen/result/allocFlag/probe. Plain
           int n is the last extra slot claimant beside the
           __except funclet; reusing result (0 here, so the
           n==0 path still returns 0) removes it and should
           seat the length in eax as orig. Semantics same. */
        /* B20R102: convert length assigned into dead wlen
           in the condition, no n claimant (obj 450 vs
           orig 421 +29 funclet, frame 0x20 vs 0x1c;
           register n R90/const n R94 and result-reuse
           R83 all inert, wlen-reuse never tried). Orig
           length is eax-only: call/test eax/jz/push eax
           0x4ac96f-0x4ac976, wlen edi dead after being
           pushed as the convert dstlen, result slot
           written once after GetStringTypeW. A separate
           n claimant beside the __except funclet plausibly
           holds the extra frame slot; folding into wlen
           (argument read before assignment, wlen unused
           after) removes it and should seat eax/frame
           0x1c. Semantics identical, n==0 still returns
           result=0. Confirm toward 421/0x1c; refute
           450/0x20 or wlen home-sync appears. */
        if ((wlen = Import004B205444D(cp, 1, src, len, pw, wlen)) == 0) /* B20R113: wide convert length goto-over-GetStringTypeW polarity, not if(!=0) nest (obj 450 vs orig 421 +29 funclet, frame 0x20 vs 0x1c; wlen-reuse R102/register cp R112 kept, this polarity never varied). Orig call/test eax/jz 0x4ac984 over GetStringTypeW pushes to allocFlag cmp, result store fallthrough only. Goto mirrors orig block order beside __except funclet; semantics identical (result stays 0 on zero length, alloc free unchanged). Confirm shrink toward 421/frame 0x1c; refute unchanged/grows. */
            goto wideDone853; /* B20R94: const n, register kept (obj 450 vs orig 421, frame 0x20 vs 0x1c; register n R90, volatile probe/homes, register probeState, converted order inert, n constness never varied). Orig n write-once eax-only tested/pushed, no home slot; const claimant may drop extra frame slot/funclet excess. Confirm toward 421/0x1c; refute 450/0x20. */ /* B20R90: register n for the convert length, result slot written only on the final store (obj 450 vs orig 421, funclet wall; R83 result-reuse predates volatile result R89, plain named n B18R10 took a slot). Orig convert result is eax-only: test eax at 0x4ac96f, jz skips any result store, push eax at 0x4ac976, single mov [ebp-0x24],eax at 0x4ac981 after GetStringTypeW. Volatile result now forces an intermediate slot store plus reload orig lacks; short-lived register n (born after the try, dead at the push) should seat eax with no frame slot, and result keeps its init 0 so the n==0 return is unchanged. Semantics identical. Refuted if frame grows past 0x20 or size unchanged. */
        result = Import004B217444D(type, pw, wlen, out);
    wideDone853:
        if (allocFlag)
            Helper0049F66644D(pw);
        return result;
    }
ansiPath:
    {
        // Batch 18 R3: locale/cp as register locals born in
        // the ansi block (orig locale=ebx, cp=edi, converted
        // =esi, buf overwrites the src param slot); param
        // overwrites + buf/converted locals kept slots.
        // Batch 17 R9: R8 localeLocal regressed 466->471
        // (frame push 0x20 vs orig 0x1c, extra slot).
        // Revert to R7 cpLocal form; remaining +45 is
        // the in-body __except funclet (orig outlined).
        // Batch 18 R9: result declared at the ansi
        // block top (orig result=edi, the cp register
        // reused after the convert call; a late-born
        // result took a slot in the prefix).
        /* B20R81: no separate ansi result local; the
           result reuses cpLocal (edi) directly below.
           Obj frame is 0x20 vs orig 0x1c with every
           wide slot shifted -4 (pwHome -0x30 vs orig
           -0x2c, allocFlag -0x24 vs -0x20): one extra
           slot claimant beside the __except funclet.
           The ansi result is a second `result`
           variable disjoint from the wide one and a
           prime extra-slot claimant; orig ansi result
           is simply edi (cp dead after the convert)
           with no slot at all. Reusing cpLocal removes
           the claimant and seats edi exactly. */
        /* B20R78: converted born register in the ansi
           block (obj 450 vs orig 421, +29 in-body
           __except funclet; pw split R76 + wlen split
           R77 kept). Orig handler (0x4ac930) only
           mov esp,[ebp-0x18] / call _resetstkoflw /
           xor esi,esi / or state / mov edi,[wlen] --
           no home-sync store for converted, because
           in orig esi is simply pw's register and
           converted is not live across the __try.
           Entry-born register converted is live-in to
           the try region and plausibly forces an EH
           home-sync in the in-body funclet. Ansi-born
           register converted should take the dead
           zero esi at ansi entry (orig ansi block has
           no xor esi; esi=0 carries from entry) with
           no funclet sync. Semantics identical:
           converted is used only in this block. */
        // B19R14: orig ansi block loads locale->ebx /
        // cp->edi register locals (mov ebx,[locale] /
        // cmp ebx,esi / mov ebx,default; mov edi,[cp]
        // likewise, result reuses edi, src param slot
        // overwritten) -- R13 param-slot overwrites do
        // not match that shape. Plain register locals
        // born here (R3/R9 localeLocal regressed under
        // older funclet shapes; retry under __except(1)
        // with result declared first). Obj 450 vs 421.
        register int localeLocal = locale; /* B20R103: localeLocal default via if-assignment, not ternary-init (obj 450 vs orig 421 +29 funclet, frame 0x20 vs 0x1c; register+const ternary R99, probeState scope-out R101, wlen-reuse R102 kept, defaulting form never varied -- cpLocal below already uses if-form). Orig mov ebx,[ebp+0x1c]/cmp ebx,esi/jnz 0x4ac9a3/mov ebx,[0x51c648] at 0x4ac996, then edi cp load/default in the same if shape; ternary-init with const claimant may seat a select/extra home beside the __except funclet. Dropping const for the assignment mirrors orig ebx write-twice-at-most and the cpLocal twin. Semantics identical. Confirm shrink toward 421/frame 0x1c, ebx default branch; refute unchanged/grows. */
        if (!localeLocal)
            localeLocal = g_0051C64844D;
        register int cpLocal = cp; // B20R11: register cpLocal (orig cp=edi ansi reg, result reuses edi; localeLocal already register, cpLocal plain kept a home slot, obj +29)
        if (!cpLocal)
            cpLocal = g_0051C65844D;
        register char *converted = 0; /* B20R91: converted born after localeLocal/cpLocal defaults (obj 450 vs orig 421, +29 funclet wall, frame 0x20 vs orig 0x1c; ansi-born register converted R78, register locale/cp/ansiCp and volatile wide homes R85-R90 kept, birth order never varied). Orig ansi entry loads ebx=[locale] at 0x4ac996 and edi=[cp] at 0x4ac9a3 first, with esi=0 simply carrying from the entry xor esi -- no converted zeroing at ansi entry at all. Declaring converted first makes it the head ansi claimant and can schedule its zero-init ahead of the ebx/edi loads or reseat the ansi picks beside the funclet; born third, the register birth order mirrors orig ebx/edi/esi. Semantics identical: converted is assigned/tested only below. Refuted if size/frame unchanged or grows. */
        register const int ansiCp = Helper004AF62A44D(localeLocal); /* B20R96: const ansiCp, register kept (obj 450 vs orig 421, +29 funclet wall, frame 0x20 vs orig 0x1c; register ansiCp R82, volatile probe/homes R85-R92, const n R94, const probeState R95 inert, ansiCp constness never varied). Orig ansiCp write-once eax-only: call __ansicp 0x4ac9b1, cmp eax,-1 0x4ac9b7, cmp eax,edi 0x4ac9c0, push eax convertcp 0x4ac9cf, no home slot; const claimant cannot coalesce with wide-block ranges across __try, may drop extra frame slot. Frame/EH state count unchanged, semantics identical. Confirm toward 421/frame 0x1c; refute 450/0x20 unchanged or grows. */ /* B20R82: register ansiCp (obj frame 0x20 vs orig 0x1c, wide slots shifted -4 per R81 note; ansi result reuse R81 kept, converted/localeLocal/cpLocal already register, ansiCp was the only plain ansi local). Orig ansiCp is eax-only: mov ebx,[locale]/mov edi,[cp]/call __ansicp/cmp eax,-1/cmp eax,edi/push eax for convertcp, no ansi slot at all (src/len param slots reused). Plain ansiCp is the remaining extra-slot claimant beside the __except funclet; register hint should seat eax and drop the slot. Semantics identical. */
        if (ansiCp != -1)
            goto haveAnsiCp853;
        goto returnZero853; /* B20R117: one shared return-zero stub at function scope, all five zero exits goto it (obj 450 vs orig 421 +29 funclet, frame 0x20 vs 0x1c; dispatch/wlen/calloc/converted exits were separate return 0 statements, ansiCp exit already fallthrough here R109). Orig single stub xor eax,eax at 0x4ac9bc between cmp ansiCp,-1/jnz and cmp ansiCp,cp, reached by dispatch jnz 0x4ac8b7, wlen jz 0x4ac8f8, calloc jz 0x4ac953, ansiCp fallthrough and converted jz 0x4ac9dd, then jmp epilogue. Five source returns let VC7.1 park duplicate zero-return claimants beside the __except funclet; explicit shared label mirrors orig block order and edge set. Semantics identical. Confirm shrink toward 421/frame 0x1c; refute unchanged/grows. */
    haveAnsiCp853:
        ;
        /* B20R109: ansiCp -1 goto-over-return polarity (450 vs orig 421 frame 0x20/0x1c; orig cmp eax,-1/jnz 0x4ac9c0 over shared return block) */
        /* B20R107: ansiCp==cpLocal goto over the convert
           block, not an if(!=) nest (obj 450 vs orig 421
           +29 funclet, frame 0x20 vs 0x1c; dispatch
           sequential gotos R105, handler restore-drop
           R106 kept, ansi convert polarity never varied
           -- twin 0x4aee74 equalAnsi goto R103). Orig cmp
           eax,edi at 0x4ac9c0/jz 0x4ac9e2 jumps OVER the
           convertcp call + src param store straight to
           the GetStringTypeA pushes, convert purely
           fallthrough. The nest is the reverse block
           order beside the __except funclet. Explicit
           goto mirrors orig layout; semantics identical.
           Confirm shrink toward 421/frame 0x1c; refute
           unchanged/grows. */
        if (ansiCp == cpLocal)
            goto equalAnsi853;
        converted = Func004AF66D44D(cpLocal, ansiCp, src, &len, 0, 0);
        if (!converted)
            goto returnZero853;
        src = converted;
    equalAnsi853:
        cpLocal = Import004B217844D(localeLocal, type, src, len, out); /* B20R81: orig mov edi,eax / mov eax,edi */
        if (converted)
            Helper0049F66644D(converted);
        return cpLocal;
    }
returnZero853:
    return 0;
}

#pragma optimize("s", on)

// ---- 0x004aee74 (___crtLCMapStringA) ----
extern int g_0051C68C44D;                    // probe state
extern __declspec(dllimport) int __stdcall Import004B215C44D(
    int locale, int flags, const unsigned short *src, int srclen,
    unsigned short *dst, int dstlen);        // LCMapStringW
extern __declspec(dllimport) int __stdcall Import004B216044D(
    int locale, int flags, const char *src, int srclen,
    char *dst, int dstlen);                  // LCMapStringA

// Batch 17 R7: R6 optimize("t") exploded 1008->1191
// vs orig 902. Revert to optimize("s"); remaining
// +106 is the three in-body __except funclets.
// Coordinator: trial /EHs-c- replacing /EHa.
#pragma optimize("s", on)
int Func004AEE7444D(register int locale, register int flags, register const char *src, int srclen, /* B20R118: register flags parameter (obj ~954 vs orig 902 funclet wall; register locale/src/cp/flag R110-R115 inert, flags/srclen/dst/dstlen never hinted). Orig flags pure param-slot claimant push [ebp+0xc] at every LCMapStringW site, never reassigned; hinting second head parameter reseats frame/EH ordering beside volatile homes, may shrink toward 902. Mangling unchanged. Confirm shrink; refute unchanged/grows/entry copy. */ /* B20R115: register src parameter (obj ~954 vs orig 902 funclet wall; register locale R112, register cp R110, register flag R114, wlen reg+const R113, src never hinted, twin af66d src R114). Orig src param-slot claimant mov eax,[ebp+0x10] trim head, push [ebp+0x10] MB2WC/LCMapStringA/convertcp sites, never reassigned; hinting it reseats frame/EH ordering beside volatile homes, may shrink toward 902. Mangling PBD unchanged. Confirm shrink; refute unchanged/grows. */ /* B20R112: register hint on locale parameter (obj ~954 vs orig 902 funclet wall; register cp R110, locale never hinted). Orig locale param slot ebp+8 push wide LCMapStringW sites, cmp/store default ansi 0x4af0d4; hinted head parameter reseats frame/EH ordering beside volatile homes, may shrink toward 902. Semantics/mangling unchanged. Confirm shrink; refute unchanged/grows. */
                    char *dst, int dstlen, register int cp, register int flag) /* B20R114: register hint flag parameter (obj ~954 vs 902 funclet wall; locale R112/cp R110, flag never hinted). Orig flag param-slot cmp [ebp+0x24],ebx/setnz 0x4aef23 never reassigned/address-taken. Confirm shrink/layout move; refute unchanged/grows/entry copy. Mangling unchanged. */ /* B20R110: register hint on cp parameter (orig cp always param slot [ebp+0x20]: cmp/push MB2WC 0x4aef0c-31, default store mov [ebp+0x20],eax 0x4aef16, cmp ansiCp 0x4af106, live across three __except funclets; cp plain through volatile-home/split/goto doses R76-R109, no parameter hinted in this fn); confirm shrink toward 902/funclet order reseats; refute unchanged ~954/grows or entry copy of cp appears */
{
    if (!g_0051C68C44D) {
        // Batch 18 R8: named one (orig xor esi/inc esi,
        // pushed for the probe, stored to the state).
        register const int one = 1; /* B20R98: register+const one combo (obj ~954 vs orig 902 funclet wall; volatile homes R86-R96, const probeState R94, register+const mlen2 R97 inert, const one never here, twin 4ac853 R97). Orig xor esi/inc esi write-once no home; const cannot coalesce trim/wide ranges across __except funclets. Semantics identical. Confirm toward 902; refute unchanged/grows. */ // B20R10F: register one (orig xor esi/inc esi probe reg; obj +52 funclet wall, prefix shrink)
        if (Import004B215C44D(0, 0x100, g_004C507444D, one, 0, 0))
            g_0051C68C44D = one;
        else if (Import004B206844D() == 0x78)
            g_0051C68C44D = 2;
    }
    if (srclen > 0) {
        // Batch 17 R4: orig trim loop keeps srclen in its param
        // slot, n in ecx, p in eax, adjustment via or eax,-1 /
        // sub eax,ecx; the while-form cached srclen in esi and
        // rechecked *p after the loop.
        // Batch 17 R8 slot-struct trim improved
        // 1008->1000 but obj still caches srclen in edi
        // with a rotated loop. Batch 17 R9: orig loop
        // is dec ecx/cmp *eax,0/je/inc eax/cmp ecx,0/
        // jne with srclen adjusted in its param slot
        // (add [srclen],-1-n) -- the pre-decrement
        // while form, srclen param direct.
        // Batch 18 R1: explicit orig loop (dec n / cmp *p
        // / inc p / cmp n,0; exhausted n=-1, unconditional
        // srclen -= n+1); while-form rotated + cached.
        // B19R11: orig trim loop is dec ecx/cmp [eax],0/
        // je/inc eax/cmp ecx,0/jne with adjustment or
        // eax,-1/sub eax,ecx/add [srclen],eax -- break
        // on n==0 with n still 0 (srclen -= 1), not the
        // n=-1 sentinel (obj rotated loop, src cached
        // esi, +~9). n declared before p so n takes ecx
        // and p eax scratch as orig.
        // B19R14: R11 break-on-n==0 misread orig: asm is
        // dec ecx/cmp [eax],bl/jz done/inc eax/cmp
        // ecx,ebx/jnz loop/or ecx,-1 (exhausted n=-1),
        // then or eax,-1/sub eax,ecx/add [srclen],eax.
        // Do-while with n=-1 sentinel after exhaustion
        // (R11 form also trims a char orig keeps).
        register int n = srclen; // B20R10: register n (orig trim n=ecx/p=eax; obj +52 funclet wall, prefix shrink)
        register const char *p = src; /* B20R91: register trim p (obj ~954 vs orig 902, funclet wall; register n B20R10, register probeState R90, volatile pw1/pw2/buf/wlenHome/resultHome R86-R89 kept, but trim p itself was always plain). Orig p is eax-only with no home slot: mov eax,[ebp+0x10] at 0x4aeeca, cmp byte ptr [eax],bl, inc eax, cmp ecx,ebx loop, then or eax,-1/sub eax,ecx/add [ebp+0x14],eax for the srclen adjustment -- p and n are the eax/ecx pair and neither is ever stored. A plain p can claim a frame slot ahead of the three __except(1) funclets and shift the wide/ansi slot order; hinting it beside the already-hinted n should seat the pair as orig and drop that claimant. Decl position, loop form and semantics identical. Confirm if obj shrinks toward 902 or frame drops a slot; refuted if unchanged (p already eax-only) or grows. */
        /* B20R101: trim as goto loop, not do-while (obj 1015 vs orig 902, prefix exact to +0x4e; do-while form since B19R14 through register n/p doses, obj peels/rotates it: mov edi,[srclen]/mov ecx,[src]/lea eax,[edi-1]/cmp eax,ebx + extra tail cmp, srclen cached edi). Orig head is dec ecx/cmp [eax],bl/je/inc eax/cmp ecx,ebx/jnz/or ecx,-1 with srclen adjusted in its param slot. A label/goto loop is a distinct control-flow shape VC7.1 does not peel the same way; n/p seats and adjustment should return to ecx/eax + add [ebp+0x14]. Semantics identical (n=-1 sentinel on exhaustion). Confirm prefix extends past +0x4e/shrink; refute if peel persists. */
    trimLoop44D:
        n--;
        if (!*p)
            goto trimDone;
        p++;
        if (n)
            goto trimLoop44D;
        n = -1;
    trimDone:
        srclen += -1 - n;
    }
    // Batch 17 R3: same goto dispatch as 0x4ac853 (R2 switch
    // grew +4; orig cmp 2/0/1, wide block first).
    /* B20R77: named probeState single load (orig mov
       eax,[g]/cmp eax,2/cmp eax,ebx/cmp eax,1; source
       reloaded g per test beside the funclets, obj 954
       vs orig 902; sibling 0x4ac853 B20R11F precedent,
       never applied here). */
    register const int probeState = g_0051C68C44D; /* B20R94 coordinator fill-in (worker 429): const probeState, register kept (obj ~954 vs orig 902 funclet wall; register probeState R90, volatile homes R86-R89 inert, constness never varied). Orig probeState eax-only cmp 2/ebx/1 dispatch, write-once; const claimant cannot coalesce with wide-block ranges, may reseat slots beside funclets. Confirm shrink toward 902; refute unchanged. */ /* B20R90: register probeState (obj ~954 vs orig 902, funclet wall; named single-load probeState R77 kept, volatile wlenHome R88 and resultHome R89, volatile pw1 and pw2 R86, volatile ansi buf R87, but probeState itself was always plain and never register-hinted here). Orig probeState is eax-only with no home slot: mov eax,[0x51c68c] at 0x4aeee2, cmp eax,2, cmp eax,ebx, cmp eax,1 dispatch straight into the wide block. A plain probeState can claim a frame slot beside the three except funclets, shifting wide and ansi slot order; the hint should keep it in eax and drop that claimant, mirroring the twin 0x4ac853 register probeState dose R86 in this file. Single load, dispatch order and semantics identical. Confirm if obj shrinks toward 902 or frame drops a slot; refuted if unchanged (already eax-only) or grows. */
    if (probeState == 2 || probeState == 0)
        goto ansiPath2;
    if (probeState != 1) /* B20R102: dispatch polarity inversion, wide block fallthrough in a bare block (obj 1015 pre-R101 trim-goto dose vs orig 902, funclet wall; probeState register/const R90/R94, trim goto R101 kept, wide-if wrapper scope/polarity never varied here). Orig cmp eax,1/jnz 0x4af0ff return-0 stub, wide block pure fallthrough at 0x4aef01 with probeState dead after dispatch; the if(probeState==1) wrapper keeps the dispatch claimant lexically live across the wide __except funclets and lets VC7.1 park wide/return-0 blocks out of line. Bare block keeps wide local scope/slots; semantics identical (trailing return 0 now dead, may fold into shared stub). Confirm shrink toward 902/wide fallthrough; refute unchanged/grows. */
        return 0;
    {
        // Batch 18 R5: wide locals in orig slot order
        // alloc1 -0x38/alloc2 -0x34/wlen -0x30/result
        // -0x2c/pw2 -0x20/pw1 -0x1c, inits after.
        // B20R11: wide alloc/wlen in one frame struct
        // (orig slots alloc1 -0x38/alloc2 -0x34/wlen
        // -0x30 contiguous; separate locals split around
        // the three __except(1) funclets, obj +52 --
        // 0x4ac853 frame-struct precedent).
        /* B20R80: wf/rv aggregates eliminated, plain
           locals in orig slot order alloc1 -0x38/
           alloc2 -0x34/wlenHome -0x30/resultHome
           -0x2c (obj ~954 vs orig 902, funclet wall;
           wlen split R78, result split R79, probeState
           R77 inert). Aggregates + reference aliases
           live across three __except(1) funclets are
           the last claimant class; orig CRT locals are
           plain slot locals (alloc zeroed via ebx,
           tested from slot). Twin 0x4ac853 fr
           elimination same round. Semantics identical. */
        volatile int alloc1; /* B20R92: volatile alloc1/alloc2 homes -0x38/-0x34 (obj ~954 vs orig 902, funclet wall; volatile pw1/pw2 R86, buf R87, wlenHome R88, resultHome R89, register probeState R90 and trim p R91 kept, alloc pair plain since R80 aggregate elimination, never volatile). Orig alloc pair is pure memory: mov [ebp-0x38],ebx / mov [ebp-0x34],ebx entry, mov [ebp-0x38],1 at 0x4aef9f, mov [ebp-0x34],1 at 0x4af069, cmp [ebp-0x34],ebx at 0x4af0a9 and cmp [ebp-0x38],ebx at 0x4af0b7 in cleanup -- never register-cached across the two wide __except(1) funclets, though plain ints live across those funclets may cache or force EH home-sync beside them (af66d/ac853 allocFlag volatile R88 precedent). Volatile forces both home stores and memory compares against the ebx zero reg at orig positions; declaration positions keep slots -0x38/-0x34, frame and semantics unchanged. Confirm if obj shrinks toward 902 or cleanup compares become memory-vs-ebx; refute if unchanged or grows. */
        volatile int alloc2;
        volatile int wlenHome; /* B20R88: volatile wlenHome (obj ~954 vs orig 902, funclet wall; volatile pw1/pw2 R86, volatile ansi buf R87, wlen register split R78 kept, wlenHome plain since R80 aggregate elimination). Orig wlenHome is a write-only home slot [ebp-0x30]: single store mov [ebp-0x30],esi after mov esi,eax at 0x4aef3c, never read in the body -- only the __except handler reloads esi from it. A plain write-only local can be eliminated or denied its own slot beside the three __except(1) funclets; volatile forces the orig home store. Slot order unchanged, semantics identical. Refuted if size unchanged (EH home-sync already forced) or grows. */
        /* B20R78: wlen split out of wf into a register local, wf.wlen kept only as its home slot (obj ~954 vs orig 902, funclet wall; wf-struct B20R11, probeState B20R77, mlen register B20R76 kept, wlen was always a wf member reference). Orig wlen is esi plus home slot [ebp-0x30]: mov esi,eax / mov [ebp-0x30],esi / cmp esi,ebx, lea eax,[esi+esi] for both allocas, push esi for the convert/LCMapStringW calls, handler reloads esi from the slot. The reference alias forces slot cmp/push/reload traffic instead. Twin precedent: 0x4ac853 wlen split B20R77, never applied here. All uses already read plain `wlen`, semantics unchanged. CI confirms if size/prefix shrink toward 902; refuted if unchanged (EH home-sync forced). */
        // Batch 18 R14: result in a slot struct (orig
        // result=edi plus slot [ebp-0x2c] stored at
        // both assignments; plain result stayed in a
        // register beside the three funclets, +55).
        volatile int resultHome; /* B20R89: volatile resultHome (obj ~954 vs orig 902, funclet wall; volatile wlenHome R88, volatile buf R87, volatile pw1/pw2 R86, result split R79 kept, resultHome plain since R80). Orig resultHome is a write-only home slot [ebp-0x2c]: xor edi/mov [ebp-0x2c],edi at init, mov edi,eax/mov [ebp-0x2c],edi after LCMapStringW, never read in the body -- only an __except handler reloads edi from it. A plain write-only local can be eliminated or denied its own slot beside the three __except(1) funclets; volatile forces both orig home stores. Slot order unchanged, semantics identical. Refuted if size unchanged or grows. */
        volatile int result; /* B20R100: volatile wide result split (obj ~954 vs orig 902 funclet wall; register-split R79-R98, plain-split R99, volatile resultHome R89 kept, result itself never volatile). Orig result=edi + home [ebp-0x2c] stored init/first assign, cmp/push edi after, live across three __except(1) funclets; volatile claimant pins distinct home beside funclets, may reseat frame/EH order. Confirm shrink toward 902; refute unchanged/grows. Semantics identical. */ /* B20R99: drop register hint on wide result (obj ~954 vs orig 902 funclet wall; register-split since R79 through volatile homes R86-R92/one-combo R98, plain-split never tried). Orig result=edi + home [ebp-0x2c] stored at init/first assign, cmp/push edi after; unhinted claimant reseats allocator priority vs wlen/pw1/pw2 beside funclets. Semantics identical. Confirm shrink toward 902; refute unchanged/grows. */ /* R79: result split into register local + rv.result home slot (obj ~954 vs orig 902, funclet wall; wlen split R78, mlen register R76 kept, result was always slot-only via rv). Orig result=edi + home [ebp-0x2c]: xor edi/mov [-0x2c],edi, mov edi,eax/mov [-0x2c],edi/cmp edi,ebx, cmp edi,[dstlen], lea eax,[edi+edi] alloca, push edi both calls, final mov edi,eax no home store, mov eax,edi at cleanup. Home stores only at init/first assignment below; reads, final assignment and return use the register. Semantics unchanged. */
        unsigned short *volatile pw2; /* R86: volatile pw2/pw1 (obj ~954 vs orig 902, funclet wall; plain locals since R80 aggregate elimination, volatile buf2Home R83 ansi-only). Orig pw1/pw2 are pure slot locals [ebp-0x1c]/[ebp-0x20]: cmp [slot],ebx and push [slot] at every call, never a register copy beside the three __except(1) handlers. Volatile pointer forces that slot form and drops any register claimant/home-sync. Slot order unchanged. */
        unsigned short *volatile pw1;
        resultHome = result = 0;
        alloc1 = 0;
        alloc2 = 0;
        if (!cp)
            cp = g_0051C65844D;
        // Batch 18 R9: flag arithmetic as in 0x4ac853
        // R7 (orig setnz al / lea eax,[eax*8+1]; the
        // ternary emitted cmp/branch in the prefix).
        register const int wlen = Import004B205444D(cp, (flag != 0) * 8 + 1, src, srclen, 0, 0); wlenHome = wlen; /* B20R113: register+const wlen born at MB2WC size-query call, home store split out (obj ~954 vs orig 902 funclet wall; wlen split R78, volatile wlenHome R88, self-add R109/R111, locale/cp param reg R110/R112 kept, wlen constness/birth position never varied). Orig wlen write-once esi claimant mov esi,eax/mov [ebp-0x30],esi/cmp esi,ebx 0x4aef3a, lea [esi+esi] allocas, push esi call sites, handler reloads esi from home; mutable claimant declared in slot order beside three __except(1) funclets. Const init at call mirrors write-once birth, cannot coalesce with result ranges; wlenHome volatile store sequence unchanged, wlen never reassigned, no goto enters wide block over init. Confirm shrink toward 902; refute unchanged/grows or frame/slots shift. */ /* B20R78: orig mov esi,eax / mov [ebp-0x30],esi */
        if (!wlen)
            return 0;
        // Batch 18 R12: __except(1) alloca guard
        // (crt_big precedent; three _exception_code
        // compares inflated the funclets, +106).
        __try {
            pw1 = (unsigned short *)_alloca(wlen + wlen); /* B20R111: self-add byte-size form at pw1 alloca (obj ~954 vs orig 902 funclet wall; pw1 malloc self-add R109 and register cp R110 kept, alloca site still wlen*2, twin af66d R110 both sites). Orig lea eax,[esi+esi] 0x4aef4e feeds alloca rounding, wlen=esi, same lea at malloc 0x4aef8a; addition spelling mirrors that lea claimant beside first __except(1) funclet. Semantics identical. Confirm shrink toward 902/lea [esi+esi] at alloca; refute unchanged/grows. */
        } __except (1) {
            Helper004AB99944D();
            pw1 = 0;
        }
        /* B20R105: pw1 malloc fallback as goto over the
           malloc block, not an if(!pw1) nest (obj ~954 vs
           orig 902 funclet wall; flags-byte goto R104,
           equalAnsi goto R103, trim goto R101, dispatch
           polarity R102 kept, pw1 fallback polarity never
           varied -- af66d calloc R93 / ac853 pw R104
           precedent). Orig cmp [ebp-0x1c],ebx / jnz
           0x4afa6 jumps OVER the malloc block (lea eax,
           [esi+esi] / push / call malloc / mov [ebp-0x1c],
           eax / cmp eax,ebx / jz return-0 stub / mov
           [ebp-0x38],1) straight to the MB2WC convert,
           malloc purely fallthrough. The nest lets VC7.1
           park it out of line beside the first __except(1)
           funclet. Explicit goto mirrors orig block order;
           semantics identical. Confirm shrink toward 902;
           refute unchanged/grows. */
        if (pw1)
            goto havePw1_44D;
        pw1 = (unsigned short *)Helper0049F65444D(wlen + wlen); /* B20R109: self-add orig lea eax,[esi+esi] malloc 0x4aef8a, twin 4ac853 R108 */
        if (!pw1)
            return 0;
        alloc1 = 1;
    havePw1_44D:
        ;
        if (!Import004B205444D(cp, 1, src, srclen, pw1, wlen))
            goto cleanup1;
        resultHome = result = Import004B215C44D(locale, flags, pw1, wlen, 0, 0); /* R79: orig mov edi,eax / mov [ebp-0x2c],edi */
        if (!result)
            goto cleanup1;
        // Batch 18 R11: flags high-byte test (orig
        // test byte ptr [ebp+0xd],0x4; flags & 0x400
        // emitted a dword test/and in the prefix).
        if (!(((unsigned char *)&flags)[1] & 4))
            goto pw2Alloc44D;
        if (!dstlen)
            goto cleanup1;
        if (result > dstlen)
            goto cleanup1;
        Import004B215C44D(locale, flags, pw1, wlen,
                          (unsigned short *)dst, dstlen);
        goto cleanup1;
    pw2Alloc44D:
        ;
        // Batch 18 R12: __except(1) alloca guard
        // (crt_big precedent; three _exception_code
        // compares inflated the funclets, +106).
        __try {
            pw2 = (unsigned short *)_alloca(result * 2);
        } __except (1) {
            Helper004AB99944D();
            pw2 = 0;
        }
        if (pw2) /* B20R106: pw2 malloc fallback as goto over the malloc block, not an if(!pw2) nest (obj ~954 vs orig 902 funclet wall; pw1 fallback goto R105, flags-byte goto R104, equalAnsi goto R103, trim goto R101, dispatch polarity R102 kept, pw2 fallback polarity never varied). Orig cmp [ebp-0x20],ebx / jnz 0x4af070 jumps OVER the malloc block (lea eax,[edi+edi] / push / call malloc / mov [ebp-0x20],eax / cmp eax,ebx / jz cleanup1 / mov [ebp-0x34],1) straight to the LCMapStringW convert, malloc purely fallthrough. The nest lets VC7.1 park it out of line beside the second __except(1) funclet. Explicit goto mirrors orig block order; semantics identical. Confirm shrink toward 902; refute unchanged/grows. */
            goto havePw2_44D;
        pw2 = (unsigned short *)Helper0049F65444D(result * 2);
        if (!pw2)
            goto cleanup1;
        alloc2 = 1;
    havePw2_44D:
        ;
        if (!Import004B215C44D(locale, flags, pw1, wlen, pw2, result)) /* B20R108: final LCMapStringW test as goto to cleanup, not an if nest (obj ~954 vs orig 902 funclet wall; buf2 fallback goto R107, pw2 R106, pw1 R105 kept, this test polarity never varied). Orig test eax,eax/jz 0x4af0a9 cleanup, WC2MB result assign pure fallthrough into cleanup. Semantics identical. Confirm shrink toward 902; refute unchanged/grows. */
            goto cleanup1;
        // Batch 18 R13: single call, ternary dst args
        // (orig push 0/0 then cmp dstlen cross-jumped
        // push pair into one call; the if/else two
        // calls duplicated the push sequence beside
        // the three __except(1) funclets, +58).
        result = Import004B205844D(cp, 0, pw2, result, /* R79: orig mov edi,eax, no home store */
                                   dstlen ? dst : (char *)0,
                                   dstlen ? dstlen : 0, 0, 0);
    cleanup1:
        if (alloc2)
            Helper0049F66644D(pw2);
        if (alloc1)
            Helper0049F66644D(pw1);
        return result; /* R79: orig mov eax,edi */
    }
    return 0;
ansiPath2:
    {
        // Batch 18 R6: ansi locals declared in orig slot
        // order buf2 -0x44 / ansiCp -0x40 / allocFlag
        // -0x3c / buf -0x28 / mlen -0x24, inits after.
        char *volatile buf2Home; /* R83: explicit volatile buf2 home slot (orig mov edi,esp / mov [ebp-0x44],edi after alloca, handler xor edi only, no home store on malloc path; register buf2 since B20R11F had no home claimant, write-only store needs volatile per convertcp pwHome R81) */
        register char *buf2; // B20R11F: register buf2 (orig buf2=edi + home slot -0x44, push edi for memset/convert/free; plain local pushed [buf2] slot each time, obj +52)
        volatile int ansiCp; /* B20R96: volatile ansi ansiCp home -0x40 (obj ~954 vs orig 902, funclet wall; volatile pw1/pw2/buf/wlenHome/resultHome R86-R89, register probeState/trim p R90/R91, volatile alloc1/alloc2 R92, const probeState R94, volatile ansi allocFlag R95 kept, ansiCp plain since R80, never volatile). Orig pure slot: mov [ebp-0x40],eax 0x4af0f7, cmp eax,-1 0x4af0fa, cmp eax,[cp] 0x4af106, push eax first convertcp 0x4af118, push dword [ebp-0x40] second convertcp 0x4af1d7 -- memory reload for the late push, never callee-saved-cached across the LCMapStringA/alloca funclet. Volatile forces home store + memory push; slot -0x40/frame/EH states/semantics unchanged. Confirm shrink toward 902; refute unchanged/grows. */
        volatile int allocFlag; /* B20R95: volatile ansi allocFlag home -0x3c (obj ~954 vs orig 902, funclet wall; volatile pw1/pw2/buf/wlenHome/resultHome R86-R89, register probeState R90, trim p R91, volatile wide alloc1/alloc2 R92, const probeState R94 kept, ansi allocFlag plain since R80, never volatile). Orig pure memory: mov [ebp-0x3c],ebx 0x4af0d1, mov [ebp-0x3c],1 0x4af1a1, cmp [ebp-0x3c],ebx 0x4af1ef, never register-cached across third __except(1) funclet. Volatile forces home stores + memory compare; slot -0x3c/frame/semantics unchanged (ansiCp plain: orig cmp eax,-1/cmp eax,[cp]). Refuted if unchanged/grows. */
        char *volatile buf; /* B20R87: volatile ansi buf (obj ~954 vs orig 902, funclet wall; volatile pw1/pw2 R86 wide-side, volatile buf2Home R83, buf plain since aggregate elimination). Orig buf is a pure slot local [ebp-0x28] live across the third __except(1) handler: mov [ebp-0x28],ebx init 0x4af0cc, mov [ebp-0x28],eax after convertcp 0x4af124, cmp [ebp-0x28],ebx 0x4af127, push [ebp-0x28] for LCMapStringA 0x4af1af, cmp/push [ebp-0x28] at cleanup 0x4af217 -- never a register copy. Volatile pointer forces that slot form and drops the register claimant/home-sync beside the handler. Slot order unchanged, semantics identical. Refuted if size grows (reload traffic added) or unchanged. */
        /* B20R76: register mlen (obj 954 vs orig 902+54 handler gaps,
           seh-tail relocation mismatch at +0x2af convertcp call; buf2
           register B20R11F kept, mlen was always plain). Orig mlen is
           esi plus home slot [ebp-0x24]: mov esi,eax / mov [-0x24],esi
           after LCMapStringA, push esi for alloca memset and second
           LCMapStringA, slot reloaded for &mlen convertcp arg. The
           register hint should seat that esi+slot claimant pair and
           shift the ansi tail toward orig; if size/prefix unchanged,
           mlen claimant was already seated and handler gaps block. */
        register int mlen;
        register int result;
        /* R81: ansi result register local (obj ~954 vs orig 902,
           funclet wall; wide result split R79, mlen register
           R76, ansi result always plain). Orig ansi result is
           esi (mlen's register, dead at each assignment):
           mov esi,eax on the cp-equal LCMapStringA path, xor
           esi,esi on both zero paths, mov esi,eax/neg/sbb/neg
           for the convertcp !=0 result, mov eax,esi at cleanup,
           and the uninitialised first-mlen==0 path loads esi
           from its home slot [ebp-0x48]. No assignment ever
           stores result to a slot. Plain result forces slot
           store/load traffic beside the third __except funclet;
           register hint should seat esi. Semantics unchanged. */
        /* R82 w39: no separate ansi result local; result
           reuses mlen (esi) directly below (obj ~954 vs
           orig 902, funclet wall; R81 register result
           added a second claimant beside the third
           __except funclet). Orig ansi result is esi =
           mlen's register, dead at each assignment: xor
           esi on both zero paths, mov esi,eax/neg/sbb/neg
           for convertcp !=0, mov eax,esi at cleanup, no
           result slot store ever. Twin 0x4ac853 R81
           cpLocal-reuse precedent. Uninitialised path
           returns mlen (=0 there; orig loads uninit
           [ebp-0x48]). */
        buf = 0;
        buf2 = 0;
        allocFlag = 0;
        // Batch 18 R4: locale/cp overwritten in their
        // param slots (orig cmp/push [ebp+0x20] cp and
        // [ebp+0x8] locale directly in the ansi block;
        // R3 register locals cost +4 over the R1 form).
        if (!locale)
            locale = g_0051C64844D;
        if (!cp)
            cp = g_0051C65844D;
        ansiCp = Helper004AF62A44D(locale);
        if (ansiCp == -1)
            return 0;
        /* B20R103: ansiCp==cp block extracted to the tail
           before cleanup2, convert path fallthrough (obj
           1015 pre-R101 trim-goto/R102 dispatch-polarity
           doses vs orig 902, funclet wall; volatile/register/
           const claimant doses R76-R100, trim goto R101,
           dispatch polarity R102 kept, ansi equal-block
           layout never varied since R85 goto-cleanup form).
           Orig cmp eax,[ebp+0x20]/jz 0x4af1fd jumps OVER the
           whole convertcp/alloca/second-convertcp body to
           the equal block parked after it (push dstlen/dst/
           srclen/src/flags/locale, call LCMapStringA, mov
           esi,eax) falling into the buf cleanup cmp at
           0x4af217; convert path is pure fallthrough from
           0x4af10f. Source if-equal block sat at the test
           site ahead of the convert body, the reverse block
           order beside the third __except(1) funclet.
           Explicit goto mirrors orig layout; semantics
           identical (mlen=esi result, then buf cleanup test
           as R85). Confirm shrink toward 902 / equal block
           at tail; refute unchanged/grows. */
        if (ansiCp == cp)
            goto equalAnsi44D;
        buf = Func004AF66D44D(cp, ansiCp, src, &srclen, 0, 0);
        if (!buf)
            return 0;
        result = mlen = Import004B216044D(locale, flags, buf, srclen, 0, 0); /* B20R117: ansi unified cleanup with result claimant, mlen==0 routes there instead of early free+return (obj ~954 vs orig 902 funclet wall; goto layouts R103-R108 and volatile homes kept, R81 result local alone then R82 mlen-reuse, ansi exits were early return plus separate alloc/buf frees returning mlen; this pairs the result claimant with the unified cleanup edges). Orig esi is the result claimant: mov esi,eax/mov [mlen],esi, mlen==0 jz 0x4af1ec reload esi from result home [ebp-0x48] then allocFlag test/free buf2, buf test/free, mov eax,esi return; malloc-fail and mlen2==0 xor esi into the same cleanup, convert neg/sbb/neg esi fallthrough, equalAnsi mov esi,eax jmp buf test. Separate exits let VC7.1 park duplicate free/return claimants beside the third __except funclet. Semantics identical (result 0 on zero paths). Confirm shrink toward 902; refute unchanged/grows. */
        if (!mlen)
            goto cleanupAnsi44D;
        {
            __try {
                buf2 = (char *)_alloca(mlen);
                buf2Home = buf2; /* R83: orig mov [ebp-0x44],edi */
                memset(buf2, 0, mlen);
            } __except (1) {
                Helper004AB99944D();
                buf2 = 0;
            }
            /* B20R107: buf2 malloc fallback as goto over
               the malloc block, not an if(!buf2) nest (obj
               ~954 vs orig 902 funclet wall; pw1 fallback
               goto R105, pw2 fallback goto R106 kept, buf2
               fallback polarity never varied). Orig cmp
               edi,ebx/jnz 0x4af1a8 jumps OVER the malloc
               block (push [mlen]/call malloc/mov edi,eax/
               cmp edi,ebx/jz 0x4af1c5 xor esi, memset,
               mov [allocFlag],1) straight to the second
               LCMapStringA, malloc purely fallthrough.
               The nest lets VC7.1 park it out of line
               beside the third __except(1) funclet.
               Explicit goto mirrors orig block order;
               semantics identical. Confirm shrink toward
               902; refute unchanged/grows. */
            if (buf2)
                goto haveBuf2_44D;
            buf2 = (char *)Helper0049F65444D(mlen);
            if (!buf2) {
                result = 0; /* R82 w39: orig xor esi,esi */
                goto cleanupAnsi44D;
            }
            memset(buf2, 0, mlen);
            allocFlag = 1;
        haveBuf2_44D:
            ;
            register const int mlen2 = /* B20R97: register+const mlen2 (obj ~954 vs orig 902, funclet wall; volatile ansiCp R96/allocFlag R95, const probeState R94 inert, mlen2 plain since introduction). Orig ansiCp pure slot [ebp-0x40] mov [ebp-0x40],eax 0x4af0f7 with memory reload push dword [ebp-0x40] at second convertcp 0x4af1d7, allocFlag slot [ebp-0x3c]; mlen2 is the write-once second LCMapStringA result feeding mlen and the zero test beside the third __except(1) funclet, and a hinted const claimant reseats allocator priority there, which may shrink toward 902. Frame/EH states/semantics unchanged. Confirm shrink toward 902; refute unchanged/grows. */ Import004B216044D(locale, flags, buf, srclen,
                                          buf2, mlen); /* R84: second LCMapStringA result in a plain eax temp, stored to mlen home then tested (orig mov [ebp-0x24],eax / cmp eax,ebx / jnz convert, esi only xor/mov after; mlen=call directly seated result in esi claimant beside third __except funclet, R83 volatile buf2Home kept) */
            mlen = mlen2;
            if (!mlen2) {
                result = 0; /* R82 w39: orig xor esi,esi */
            } else {
                result = Func004AF66D44D(ansiCp, cp, buf2, &mlen,
                                         dst, dstlen) != 0; /* R82 w39: orig mov esi,eax/neg/sbb/neg */
            }
        }
        goto cleanupAnsi44D;
    equalAnsi44D:
        result = Import004B216044D(locale, flags, src, srclen,
                                 dst, dstlen); /* R85: orig mov esi,eax then jmp buf cleanup */
        goto bufFree44D;
    cleanupAnsi44D:
        if (allocFlag)
            Helper0049F66644D(buf2);
    bufFree44D:
        if (buf)
            Helper0049F66644D(buf);
        return result; /* R82 w39: orig mov eax,esi */
    }
}
#pragma optimize("", on)

// ---- 0x004a2d1c (__store_winword) ----
// Batch 17 R7: R6 optimize("t") exploded 1085->1363
// vs orig 1139. Revert to optimize("s") (1085, frame
// 0x40 vs orig 0x38, zero reg edi vs orig esi remain).
// Coordinator: trial /EHs-c- replacing /EHa, but note
// this one is already UNDER orig size, so funclet
// outlining alone cannot close it.
#pragma optimize("s", on)
struct CTm44D {
    int m_0;                 // sec
    int m_4;                 // min
    int m_8;                 // hour
    int m_c;                 // mday
    int m_10;                // mon
    int m_14;                // year
    int m_18;
    int m_1c;
    int m_20;
};
struct CSysTime44D {
    unsigned short m_0;      // year
    unsigned short m_2;      // month
    unsigned short m_4;      // day of week
    unsigned short m_6;      // day
    unsigned short m_8;      // hour
    unsigned short m_a;      // minute
    unsigned short m_c;      // second
    unsigned short m_e;      // milliseconds
};
struct CTimInfo44D {
    char _pad[0x98];
    const char *m_98;        // AM string
    const char *m_9c;        // PM string
    const char *m_a0;        // format for type 0
    const char *m_a4;        // format for type 1
    const char *m_a8;        // format for other types
    int m_ac;                // locale
    int m_b0;                // 1 = manual format parsing
};
struct CWinLoc44D {
    char _pad[0x48];
    unsigned short *m_48;    // ctype table
};
typedef int (__stdcall *CDateFmt44D)(int locale, int flags,
                                     CSysTime44D *st, const char *format,
                                     char *buf, int len);
// Batch 17 R4: orig loads the fn pointer straight from the IAT
// (mov eax,[IAT]); dllimport fn-ptr variables added a deref.
// Declare as dllimport functions and take their addresses.
extern __declspec(dllimport) int __stdcall Import004B21D844D(
    int locale, int flags, CSysTime44D *st, const char *format,
    char *buf, int len);                    // GetDateFormatA
extern __declspec(dllimport) int __stdcall Import004B21D444D(
    int locale, int flags, CSysTime44D *st, const char *format,
    char *buf, int len);                    // GetTimeFormatA
extern int Helper004A956044D(const char *a, const char *b); // __ascii_stricmp
extern const char g_004C076444D[];   // "dddd"-style token
extern const char g_004C076044D[];   // "ddd"-style token
// Original __expandtime takes ecx=out, ebx=count, al=code plus stack
// args (loc, tm, tim, flag); ebx/al are not producible. R86: declare
// __fastcall (ecx=out, edx=count) and drop the code arg -- orig loads
// code into al for the dispatch test at 0x4a3134 and al survives the
// four memory pushes into the call, while count gets the mov ebx,edi
// slot (mov edx,edi here, same size). The old edx=code decl forced a
// movzx edx,code orig does not have.
extern int __fastcall Helper004A2AB644D(char **out, unsigned int *count,
                                       void *loc, CTm44D *tm,
                                       CTimInfo44D *tim, int flag);

// Copy one (possibly double-byte) char from src to *out, honouring
// *count; returns 0 only on a truncated lead byte.  Inlined in orig.
/* B20R77: COPYCHAR src cached in a plain register local with a
   single store-back (obj 1201 vs orig 1139 pre-R76 plain-count
   dose, prefix exact to +0x158, whole excess in manual loop;
   macro unchanged since Batch 10, every prior dose acted on
   count/out/format/next volatility, never the macro body).
   Orig keeps src in a register at all 4 sites (quote eax
   0x4a2f73, case-'t' eax 0x4a3074/0x4a30e0, default ecx
   0x4a315e): inc ptr then cmp *ptr,0 for truncated lead byte,
   tail char loaded once off the register, format slot
   [ebp-0x20] stored once at the tail (0x4a2fc0/0x4a318f).
   Current macro re-reads volatile fv.format for c44d, src[1]
   and the tail char and does two volatile load/inc/store
   cycles on it per double-byte char. Caching s44d mirrors
   orig: one volatile load, inc-then-test, one store-back;
   ampm sites keep eax across the while bottom test.
   Semantics identical (return 0 still before any store on
   truncated lead byte). CI confirms if size drops toward
   1139 with prefix to +0x158 unchanged; refuted if size
   grows or prefix breaks (volatile traffic load-bearing). */
/* B20R113: COPYCHAR lead/count tests as nested ifs, not combined && (prefix exact to +0x158, excess manual loop, orig 1139; src cache R77/store-back order R111/register fv R112 kept, condition form never varied). Orig two branch nodes per site: test byte [ebx+edx*2+1],0x80/jz tail then cmp count,1/jbe tail (quote 0x4a2f8f, t 0x4a307f/0x4a30b7, default 0x4a316c), count tested only on lead byte. Nested ifs mirror that tree at all expansions; short-circuit order and return-0-before-store identical. Confirm shrink toward 1139 prefix intact; refute unchanged/grows. */
#define COPYCHAR44D(src)                                                \
    do {                                                                \
        register const char *s44d = (src); /* B20R114: register s44d (prefix exact +0x158, excess manual loop, orig 1139; cache R77/store-back R111/nested-if R113, macro local never hinted). Orig src register all COPYCHAR sites, one tail store-back. Confirm shrink toward 1139 prefix intact; refute unchanged/grows. */                                       \
        register unsigned char c44d = (unsigned char)*s44d; /* B20R115: register c44d COPYCHAR byte claimant (prefix exact +0x158, excess manual loop, orig 1139; s44d register R114, nested-if R113, store-back order R111, macro byte local never hinted). Orig lead byte al/cl claimant at COPYCHAR sites beside src register, ctype test off the byte reg; hinting c44d reseats it vs s44d/count/out, may drop manual-loop reload traffic. Confirm shrink toward 1139 prefix intact; refute unchanged/grows. */                       \
        if (((char *)loc->m_48)[c44d * 2 + 1] & 0x80) {                  \
            if (*count > 1) {                                           \
                s44d++;                                                 \
                if (!*s44d)                                             \
                    return 0;                                           \
                **out = (char)c44d;                                     \
                (*out)++;                                               \
                (*count)--;                                             \
            }                                                           \
        }                                                               \
        **out = *s44d;                                                  \
        (*out)++;                                                       \
        s44d++;                                                         \
        (src) = s44d; /* B20R111: store-back before count dec (orig mov [format],eax 0x4a2fc0/0x4a318f then dec [edi] 0x4a2fc3/0x4a3192; R77 cache kept count-- first, order never varied; confirm shrink toward 1139 prefix +0x158 intact, refute unchanged/grows) */ \
        (*count)--;                                                     \
    } while (0)

// Batch 19 R2: R1 shadow count/out inert (1110, -29).
// Volatile tm pointee so tm reloads per use (orig tm
// reloaded ebx at the manual-loop bottom; cached tm
// undershoots). Mangling PAUCTm44D -> RAUCTm44D.
// B19R3: volatile tm regressed 1110->1108 (orig 1139).
// Move the volatile dose to the tim pointee instead:
// orig tim is reloaded per use (format pick, m_b0,
// m_ac x2, AM/PM strings) while tm fields are read
// once into st. Mangling: tm PCU->PAU, tim PAU->PCU.
// B19R4: R3 volatile tim pointee inert (1110, -29).
// Orig reloads the params themselves from their slots
// at every use (loc [ebp+8] x4 COPYCHAR sites, tm
// [ebp+0x10] ebx, tim [ebp+0x1c]); pointee-volatile
// does not force that. Top-level volatile pointer
// params for loc/tm/tim instead (PAU->RAU each),
// tim pointee back to plain.
// B19R5: R4 top-volatile loc/tm/tim moved 1110->1122
// (orig 1139, -17). Escalate the same dose to the
// remaining params: orig reloads type [ebp+0xc],
// out [ebp+0x14] (esi manual entry) and count
// [ebp+0x18] (edi) from their slots too. Volatile
// type/outParam/countParam (type scalar unmangled;
// count int*volatile plain PAI per R5 evidence;
// out char**volatile mangling to verify from CI).
int Func004A2D1C44D(register CWinLoc44D *volatile loc, volatile int type, /* B20R118: register+volatile loc parameter combo (prefix exact to +0x158, excess manual loop, orig 1139; params volatile-only since decl, register fv R112/s44d R114/c44d R115 inert, parameter storage class never varied). Orig loc param-slot claimant mov ebx,[ebp+0x8] at COPYCHAR/manual sites 0x4a2f89/0x4a3079/0x4a30b1, push [ebp+0x8] expandtime; hinted volatile head parameter reseats allocator priority against fv/src/count claimants in manual loop. Mangling unchanged. Confirm shrink toward 1139/prefix intact; refute unchanged/prefix breaks. */
                    CTm44D *volatile tm, char **volatile outParam,
                    unsigned int *volatile countParam,
                    CTimInfo44D *volatile tim)
{
    // Batch 17 R4: orig format pick is a switch (sub/dec test
    // chain, cases 0/1/default) keeping esi=0 for the st zero
    // word and the push-0 args; the ternary chain emitted a
    // cmp chain and edi=0.
    // Batch 17 R8: orig format is a slot local
    // ([ebp-0x20], reloaded per use, tim reloaded too,
    // zero reg esi, frame 0x38); obj cached format in
    // ebx + tim in esi, zero edi, frame 0x40, -54.
    // Slot-struct format forces the reload shape.
    // Batch 17 R9: R8 reference alias was inert (1085,
    // format cached ebx, tim esi, zero edi, frame
    // 0x40 vs orig 0x38). Use fv.format directly at
    // every site so each access reloads the slot.
    // Batch 18 R1: volatile format slot -- orig reloads
    // [ebp-0x20] at every use (frame 0x38, zero esi);
    // plain slot cached in ebx (-54, frame 0x40).
    // Batch 18 R11: code byte inside the fv struct at
    // format+7 (orig format [ebp-0x20], code byte
    // [ebp-0x19] beside it; a loop-scope char local
    // took its own slot beside flag).
    register struct { /* B20R112: register hint on fv frame struct (prefix exact to +0x158, excess manual loop, orig 1139; fv plain since B18R11 through register sweep count/out/tmManual/fmt/run/q/scan/first/flag/next/ampm/timLocal R88-R100, fv never hinted). Orig format slot ebp-0x20 reloaded per use, code byte ebp-0x19 beside it, head claimant ahead of manual-loop picks; hinting it reseats frame/allocator ordering, may shrink manual excess. Semantics unchanged. Confirm shrink toward 1139 prefix intact; refute unchanged/grows. */
        const char *volatile format;
        char _pad[3];
        char code;
    } fv;
    switch (type) {
    case 0:
        fv.format = tim->m_a0;
        break;
    case 1:
        fv.format = tim->m_a4;
        break;
    default:
        fv.format = tim->m_a8;
        break;
    }
    if (tim->m_b0 != 1) {
        // Batch 18 R2: frame struct in orig slot order
        // (st [ebp-0x48], buf -0x38, allocFlag -0x34,
        // fn -0x30, len -0x2c; frame 0x38) -- separate
        // locals gave frame 0x40 and cached fn/len.
        struct {
            CSysTime44D st;
            char *buf;
            int allocFlag;
            CDateFmt44D fn;
            int len;
        } fr;
        // Batch 18 R3: direct fr.* access, no reference
        // aliases (aliases cost lea reloads, +7 over orig).
        fr.fn = type == 2 ? Import004B21D444D
                          : Import004B21D844D;
        // B19R11: R10 volatile flag inert (1123, -16).
        // Orig caches tm in ebx for the st fill (mov
        // ebx,[ebp+0x10], word loads off ebx); the
        // volatile tm param reloads ecx per field (+15
        // in this region). One volatile load into a
        // plain alias, fields off the alias. Expected
        // this region byte-exact, size down ~15 (delta
        // grows; volatile-next dose below compensates).
        CTm44D *tmLocal = tm;
        // Batch 18 R4: no ushort casts -- orig loads the
        // tm fields as words (mov dx,[ebx+0x14] / add
        // dx,0x76c / inc dx); casts forced dword loads.
        fr.st.m_0 = tmLocal->m_14 + 1900;
        fr.st.m_2 = tmLocal->m_10 + 1;
        fr.st.m_6 = tmLocal->m_c;
        fr.st.m_8 = tmLocal->m_8;
        fr.st.m_a = tmLocal->m_4;
        fr.st.m_c = tmLocal->m_0;
        fr.st.m_e = 0;
        fr.len = fr.fn(tim->m_ac, 0, &fr.st, fv.format, 0, 0);
        if (fr.len) {
            fr.allocFlag = 0;
            __try {
                fr.buf = (char *)_alloca(fr.len);
            } __except (1) { // B20R6: constant filter (obj +10, in-body filter cmp/sete vs orig outlined; ac853/aee74 __except(1) precedent)
                fr.buf = 0;
                Helper004AB99944D();
            }
            if (!fr.buf) {
                fr.buf = (char *)Helper0049F65444D(fr.len);
                if (!fr.buf)
                    goto manual;
                fr.allocFlag = 1;
            }
            {
                // Batch 18 R5: p in a slot struct (orig p
                // slot [ebp-0x24] inc per char, buf=edi
                // kept for free; plain p took edi, +6).
                struct {
                    char *p;
                } pv;
                pv.p = fr.buf;
                int n = fr.fn(tim->m_ac, 0, &fr.st, fv.format,
                              fr.buf, fr.len) - 1;
                while (n > 0 && *countParam > 0) {
                    **outParam = *pv.p++;
                    (*outParam)++;
                    (*countParam)--;
                    n--;
                }
            }
            if (fr.allocFlag)
                Helper0049F66644D(fr.buf);
            return 1;
        }
    }
manual:
    {
    // Batch 19 R1: count/out shadow locals for the
    // manual loop (orig edi=count / esi=out cached
    // across iterations, tm reloaded ebx at the loop
    // bottom; stack params reloaded per use, -29).
    // B19R6: ex-MISSING retry (mangling now recorded,
    // R5 volatile type/out/count dose unmeasured).
    // Escalate the proven volatile-param route to the
    // shadow locals themselves: orig reloads count/out
    // homes per COPYCHAR site while keeping edi/esi
    // caches; volatile shadows should add that reload
    // traffic toward orig (was -17 before R5 dose).
    // B19R7: R6 volatile shadows overshot 1122-ish ->
    // 1201 (orig 1139, +62): reload traffic at every
    // COPYCHAR site plus frame 0x3c vs orig 0x38.
    // Halve the dose back to plain shadows, keeping
    // the R5 volatile-param dose (never measured
    // alone) -- expected back toward/below 1139.
    // B19R8: R7 plain shadows 1123 (orig 1139, -16);
    // R6 both-volatile shadows overshot to 1201 (+62).
    // Halve the dose: volatile count shadow only, out
    // plain -- orig edi=count reload traffic at the
    // COPYCHAR sites without the out reloads. Expected
    // between 1123 and 1201, toward 1139.
    // B19R9: R8 volatile-count-only overshot 1123 ->
    // 1159 (+20 vs orig 1139; both-volatile R6 was
    // 1201). Swap the dose to the other shadow:
    // volatile out only, count plain. Orig esi=out
    // reload traffic at COPYCHAR sites without the
    // count reloads; expected between 1123 and 1159,
    // toward 1139.
    // B19R10: R9 volatile-out overshot to 1177 (+38;
    // plain shadows R7 were 1123/-16, volatile-count
    // R8 1159/+20). Back to plain out, and a much
    // smaller volatile dose: flag slot volatile (orig
    // flag dword slot [ebp-0x28] stored 0/1 and pushed
    // from the slot to __expandtime; plain flag may
    // stay register-only). Expected +~16 from 1123
    // toward orig 1139.
    // B19R12: R11 tm-alias shrank 1123->1108 (-31;
    // volatile-next inert). Volatile-count shadow was
    // +36 at the old baseline (R8 1159/+20) -- at the
    // new baseline it should land ~1144, near orig
    // 1139. Out stays plain (volatile-out was +54).
    /* B20R76: count shadow back to plain (obj 1201 vs orig
       1139, +62, prefix exact to +0x158 return-1 epilog call,
       so the whole excess is in the manual loop; volatile
       count B19R12 was dosed on the 1108 baseline and never
       re-measured plain after the int-first/case-'t' doses).
       Orig manual loop loads edi=count [ebp+0x18] and
       esi=out [ebp+0x14] once at 0x4a2e85 and never reloads
       either pointer in any COPYCHAR site (only cmp/dec
       [edi], inc [esi]); the volatile shadow forces a count
       pointer reload per site, which is the +62 traffic.
       Plain shadow should drop toward 1139 with the prefix
       to +0x158 unchanged. Refuted if size stays ~1201 or
       prefix breaks. Semantics identical. */
    register unsigned int *count = countParam; /* B20R88: register count/out shadows (manual-loop excess, prefix exact to +0x158; plain since B20R76, volatile shadows B19R6-R12 overshot, hint never tried). Orig count=edi/out=esi callee-saved across the whole manual loop incl. stricmp/expandtime calls (mov edi,[ebp+0x18]/mov esi,[ebp+0x14] at 0x4a2e85, only cmp/dec [edi] and inc [esi] at COPYCHAR sites); hinting both reseats allocator priority vs tmManual=ebx (B20R87) with no reload traffic. Semantics identical. Refuted if size/prefix unchanged. */
    register char **out = outParam;
    /* R83: tm into a plain alias born before the manual loop
       (orig mov ebx,[tm] at manual entry 0x4a2e79 and loop
       bottom 0x4a2e8d, case-'t' cmp dword [ebx+8],0xb at
       0x4a3056 with no param reload; volatile tm param forces
       a [ebp+0x10] reload at the case-'t' hour test, extra
       traffic in the manual-loop excess; R81 aliased tim, not
       tm, and R82 eliminated the code alias). A callee-saved
       claimant alias should seat in ebx like orig and drop
       the reload. Semantics identical. */
    /* B20R87: tmManual born inside the loop, see below */
    /* B20R108: outer manual loop as bottom-test goto loop,
       not top-test while (prefix exact to +0x158, excess in
       manual loop, orig 1139; quote goto R105, case-t goto
       R107 kept, outer loop form never varied). Orig entry
       mov eax,[format]/mov cl,[eax]/test/jz return-1 at
       0x4a2e7c, body head mov ebx,[tm] 0x4a2e8d, and every
       iteration ends at the single bottom test mov
       eax,[format]/mov cl,[eax]/test/jnz head at 0x4a3194;
       while+continue lets VC7.1 rotate with a separate top
       test. Entry guard + bottom goto mirrors orig block
       order; quote/t continues become goto bottom test.
       Semantics identical. Confirm shrink toward 1139 with
       prefix intact; refute unchanged/grows. */
    if (!*fv.format)
        goto manualDone44D;
manualLoop44D:
    {
        register CTm44D *tmManual = tm; /* B20R89: register tmManual alias (manual-loop excess, prefix exact to +0x158; register count/out R88, plain tmManual born in loop R87 kept, hint on alias never tried). Orig ebx reloads tm at loop head 0x4a2e8d and case-t reads [ebx+8] with no param reload; hinting the per-iteration alias should seat ebx as orig instead of a caller-saved temp plus reload traffic. Semantics identical. */ /* B20R87: tm alias born at loop head (orig mov ebx,[ebp+0x10] at manual entry 0x4a2e79 and loop head 0x4a2e8d every iteration, before cmp [edi],0 at 0x4a2e90; case-'t' cmp dword [ebx+8],0xb at 0x4a3056 with no param reload). R83 alias born before the loop dropped that per-iteration reload; volatile tm param read inside the loop cannot be hoisted, mirroring orig ebx reload traffic in the manual-loop excess. Semantics identical: tm value never changes, only case-'t' reads tmManual->m_8. */
        if (!*count)
            return 1;
        // Batch 17 R3: orig code is a byte slot at [ebp-0x19]
        // beside format, flag a dword slot [ebp-0x28]; declare
        // flag first so slot allocation separates them.
        // Batch 18 R13: flag in a slot struct (orig
        // flag dword slot [ebp-0x28] stored 0/1 and
        // pushed from the slot; plain flag stayed in
        // a register, -29).
        /* B20R80: fl/nv single-member aggregates
           eliminated, plain flag/next locals (obj
           ~1201 vs orig 1139, +62 overshoot; COPYCHAR
           cache R77, plain count R76, run-scan R78,
           quote q R79 kept). Slot structs were adopted
           when plain flag/next stayed in registers
           (-29 each, B18R12/R13) -- that shrink is now
           wanted against the overshoot, and aggregates
           in the manual loop force home-slot claimants
           beside fv. next keeps volatile type.
           Semantics identical. */
        register int flag; /* B20R97: register flag (prefix exact to +0x158, excess in manual loop, orig 1139; volatile flag in slot-struct era, plain flag since aggregates eliminated, register scan R95/first R96 inert, register flag never tried on current baseline). Orig flag is the ebp-0x28 slot claimant zeroed beside code byte ebp-0x19 and passed to the expand helper, while scan= eax/cl and run=edx carry the loop head 0x4a2e7f mov cl,[eax]/0x4a2ea3 cmp [eax],cl; hinting flag reseats claimant priority in that loop head, which may drop excess reload traffic. No frame/EH change expected, semantics identical. Confirm size toward 1139 prefix intact; refute unchanged/grows or prefix breaks. */
        /* B20R82: code reference alias eliminated; fv.code direct below (orig direct byte stores mov byte [ebp-0x19],imm at every case, mov al,[ebp-0x19]/test at expandtime dispatch; reference alias live across the manual loop since B18R11 is a home-slot/lea claimant beside fv, never eliminated -- fr/fl/nv aggregate-elimination R80 twin). Semantics identical. */
        // Batch 18 R14: code zeroed before flag (orig
        // mov byte [ebp-0x19],0 / xor edx / flag store;
        // flag-first scheduled the byte store late).
        fv.code = 0;
        flag = 0;
        // Batch 18 R6: run/next do-while from format
        // (orig eax=format, edx=0, inc eax/inc edx/cmp
        // *eax,cl/jz loop; next=format+1/run=1 while
        // form rotated the loop, +6).
        // Batch 18 R12: next in a slot struct (orig
        // next slot [ebp-0x24] stored after the run
        // scan and reloaded at each format advance;
        // a plain local stayed in a register, -29).
        register const char *next; /* B20R99: register next (plain since R85, volatile in slot-struct era, register ampm R98/flag R97/scan R95/first R96 inert, next never hinted); orig next slot [ebp-0x24] single store 0x4a2ea7 beside flag [ebp-0x28]/code [ebp-0x19], excess in manual loop -- completing the register claimant set may reseat loop allocation toward orig. Semantics identical. */ /* R85: plain next (was volatile since B18R12 slot-struct era; R80 eliminated aggregates but kept volatile) */

        // B20R10F: plain unsigned run (B20R10 volatile
        // run overshot ~1130->1152 vs orig 1139; unsigned
        // switch(run) dec-chain is the fresh axis).
        register unsigned int run = 0; /* B20R92: register run (manual-loop excess, prefix exact to +0x158; register count/out R88, tmManual R89, fmt R91 kept, run plain since B20R10F after volatile run overshot, hint on run never tried). Orig run is the edx claimant across the whole manual iteration: xor edx,edx at 0x4a2e99, inc edx in the run scan, mov ecx,edx dec-chains for every switch(run) case (M/H/d/h/m/s/y), test dl,1 at the quote case, add [format],edx, cmp edx,1 at case t. A plain run can take a home slot with reload traffic at each of those sites; hinting it should seat edx beside count=edi/out=esi/tmManual=ebx as orig and drop that traffic toward 1139. Semantics identical. CI confirms if size drops toward 1139 with prefix to +0x158 unchanged; refuted if size/prefix unchanged or size grows. */
        // B19R14: orig caches cl=*format before the run
        // scan (inc eax/inc edx/cmp [eax],cl/jz, then
        // movsx ecx,cl for the switch); obj reloads
        // volatile fv.format per compare (obj 1141 vs
        // orig 1139, +2). Cache first char for scan +
        // switch.
        // B20R3: B20R2 switch-reload inert (1135, -4).
        // Swap which site caches: scan reloads
        // *fv.format per compare (volatile slot deref
        // traffic), switch keeps cached first char
        // (orig movsx ecx,cl). Expected +~4 to 1139.
        // B20R5: int first (orig cl cache for scan cmp,
        // movsx ecx,cl for switch; register signed char
        // B20R4 still off -- int load sign-extends once
        // at birth, scan compares low byte, switch uses
        // full ecx without a second movsx).
        /* B20R78: run scan in a register pointer with a
           single next-slot store-back (prefix exact to
           +0x158, excess in manual loop). Orig scan is
           eax=format / inc eax / inc edx(run) /
           cmp [eax],cl / jz, then one mov [next],eax
           and movsx ecx,cl for the switch. Current form
           incs the volatile next slot per char and
           reloads volatile fv.format per compare, plus
           a pre-scan next store orig does not have.
           scan/first mirror orig eax/cl; semantics
           identical. */
        register const char *scan = fv.format; /* B20R95: register scan (prefix exact to +0x158, excess in manual loop; register count/out/tmManual/fmt/run/q R88-R94 inert, scan plain since B20R78 cache, hint never tried). Orig scan eax-only: mov eax,[ebp-0x20] 0x4a2e9e, inc eax/inc edx/cmp [eax],cl loop, single mov [ebp-0x24],eax next store 0x4a2ea7, no home slot. Hint mirrors orig eax claimant beside register run=edx. Semantics identical. Confirm size toward 1139 prefix intact; refute unchanged/grows. */
        register signed char first = (signed char)*scan; /* B20R106: first as signed-char byte claimant, not int (prefix exact to +0x158, excess in manual loop, orig 1139; scan cache R78/register scan R95/register int first R96/quote goto R105 kept, signed-char first only tried B20R4 before the scan cache existed). Orig first is cl: mov cl,[eax] 0x4a2e7f, run scan cmp byte [eax],cl 0x4a2ea3, widened once movsx ecx,cl 0x4a2eaa for the switch; an int claimant invites a full-width ecx seat plus sign-extend/reload traffic at scan+switch, a byte claimant mirrors cl with the single movsx at switch promotion. Semantics identical (equality and switch values unchanged). Confirm size drops toward 1139 with prefix intact and cl/movsx shape; refute unchanged/grows or prefix breaks. */ /* B20R96: register hint on int first (prefix exact to +0x158, excess in manual loop, orig 1139; register scan R95, q R94, run R92, fmt R91, tmManual R89, count/out R88 all inert, first plain int since B20R5 -- register was only tried on the signed-char spelling B20R4 before the scan-cache rewrite R78). Orig first is the cl claimant across the run scan (0x4a2e7f mov cl,[eax]/0x4a2ea3 cmp [eax],cl/jz inc loop) widened once for the switch (0x4a2eaa movsx ecx,cl); hinting the int claimant paired with register scan reseats allocator priority in the loop head, which may keep first in ecx through scan+switch and drop the excess reload/sign-extend traffic. No frame slot change expected (flag ebp-0x28/next ebp-0x24/code ebp-0x19 untouched), no EH impact, semantics identical. CI confirms if size drops toward 1139 with prefix intact; refuted if size/prefix unchanged or prefix breaks before +0x158. */
        while (*++scan == first)
            run++;
        run++; /* B20R109: pre-inc fused scan (prefix exact +0x158 orig 1139; orig inc eax/inc edx/cmp [eax],cl/jz 0x4a2ea1; scan ends mismatch run=matches+1) */
        next = scan;
        // B20R2: R14 first-char cache overshot 1141 ->
        // 1135 (orig 1139, -4). Halve it: scan keeps
        // the cached cl compare, switch reloads
        // *fv.format (orig movsx ecx,cl; reload adds
        // the format deref, expected +~4 to 1139).
        switch (first) { // B20R3: cached, see scan note
        case 'a':
        case 'A': {
            // Batch 18 R9: named fmt local (orig ebx =
            // format, add ebx,5/3 into the next slot;
            // volatile fv.format reloads per use kept
            // the +5/+3 on a reloaded eax, -5 total).
            register const char *fmt = fv.format; /* B20R91: register fmt (manual-loop excess, prefix exact to +0x158; plain fmt since B18R9, shared next store R84, goto-skip R90, register count/out/tmManual R88/R89 kept, fmt hint never tried). Orig fmt is ebx callee-saved across both stricmp calls: mov ebx,[ebp-0x20] at 0x4a2ee2, push ebx twice, add ebx,5 at 0x4a2ef1 / add ebx,3 at 0x4a2f58, single mov [next],ebx at 0x4a2f5b. Plain fmt live across the calls can take a home slot with reload traffic at each push/add; hinting it should seat ebx as orig beside count=edi/out=esi. Semantics identical. Refuted if size/prefix unchanged. */
            /* R84: shared next store via fmt advance (orig ebx=format,
               add ebx,5 at 0x4a2ef1 / add ebx,3 at 0x4a2f58, both paths
               converge on the single mov [next],ebx at 0x4a2f5b, second
               stricmp fail jnz 0x4a2f5e skips it; per-branch next=fmt+N
               assignments since B18R9 fmt local can duplicate the
               volatile next-slot store per branch). Else reloads the
               scan next so the shared store is a no-op value-wise.
               Semantics identical. */
            /* B20R90: conditional next store via goto skip
               (manual-loop excess, prefix exact to +0x158;
               R84 shared store predates plain next R85,
               per-branch stores B18R9 duplicated the
               then-volatile store). Orig second stricmp
               fail jnz 0x4a2f5e jumps straight to the code
               store, skipping mov [next],ebx at 0x4a2f5b;
               the R84 else-reload form always executes
               next=fmt. Goto mirrors orig control flow
               with one code store; next value unchanged
               on double-fail either way, semantics
               identical. Refuted if size unchanged
               (compiler already value-numbers the no-op
               store) or grows. */
            if (!Helper004A956044D(fmt, g_004C076444D))
                fmt += 5;
            else if (!Helper004A956044D(fmt, g_004C076044D))
                fmt += 3;
            else
                goto aDone44D;
            next = fmt;
        aDone44D:
            fv.code = 'p';
            break;
        }
        case 'M':
            // Batch 18 R10: switch(run) dec chains (orig
            // mov ecx,edx/dec/jz per run case; the
            // if-chain emitted cmp ecx,imm per case, -7).
            switch (run) {
            case 1: flag = 1; fv.code = 'm'; break;
            case 2: fv.code = 'm'; break;
            case 3: fv.code = 'b'; break;
            case 4: fv.code = 'B'; break;
            }
            break;
        case 'H':
            switch (run) {
            case 1: flag = 1; fv.code = 'H'; break;
            case 2: fv.code = 'H'; break;
            }
            break;
        case '\'': { /* B20R79: quote loop on a cached register
           pointer q, one format store-back per exit (orig
           0x4a2f73 eax=format, al carried across iterations,
           format slot stored once per COPYCHAR tail, inc'd at
           closing quote 0x4a2fd0; source reloaded volatile
           fv.format for while test, quote test and COPYCHAR
           entry -- three volatile loads per char, the
           remaining volatile site after R77/R78 caches).
           q mirrors orig eax; return paths need no sync
           (format is a dead local). Semantics identical. */
            fv.format += run;
            if (!(run & 1))
                goto manualTest44D; /* B20R108: bottom test */
            register const char *q = fv.format; /* B20R94: register q (prefix exact to +0x158; q plain since R79 cache, register count/out/tmManual/fmt/run R88-R92 inert, hint on q never tried). Orig q eax/al across quote loop, no home slot; hint mirrors eax claimant beside volatile fv.format store-backs. Confirm size toward 1139 prefix intact; refute unchanged/grows. */
            /* B20R105: quote loop as bottom-test goto loop,
               not top-test while (prefix exact to +0x158,
               excess in manual loop, orig 1139; q cache
               R79/register R94 and count-exit R101 kept,
               loop form never varied). Orig entry mov
               eax,[format] 0x4a2f73 then jmp 0x4a2fc5
               mov al,[eax]/test al/jnz 0x4a2f78 body --
               the *q test sits at the loop bottom after
               each COPYCHAR tail, al carried into body.
               A while form lets VC7.1 peel/rotate with a
               separate entry test and reload. Goto form
               mirrors orig single bottom test; exits and
               semantics identical. Confirm shrink toward
               1139/prefix intact; refute unchanged/grows. */
            goto quoteTest44D;
        quoteBody44D:
            {
                /* B20R101: quote count==0 exit via the loop
                   bottom test, not a direct return (prefix
                   exact to +0x158, excess in manual loop,
                   orig 1139; quote q cache R79/register R94
                   kept, exit form never varied). Orig
                   0x4a2f78 mov ecx,[count]/test ecx,jz
                   0x4a3194 bottom format test, which falls
                   to the top count test return-1 -- the same
                   bottom exit as even-run (jz 0x4a3194) and
                   closing quote (inc format, jmp bottom).
                   A direct return 1 here emits its own
                   epilogue jump the orig does not have;
                   syncing fv.format=q (orig format slot
                   already equals q: advanced by run at
                   entry, stored per COPYCHAR tail) and
                   going to quoteDone mirrors that branch
                   tree and lets the three quote exits
                   cross-jump. Semantics identical: *q is
                   nonzero here, so the outer test re-enters
                   and the top count test returns 1. */
                if (!*count) /* B20R117: quote count-exit direct to manual test, no format store-back (prefix exact to +0x158, excess manual loop, orig 1139; R101 sync-store kept through bottom-test R105). Orig jz 0x4a3194 bottom test with format slot already advanced per COPYCHAR tail; stale fv.format here points into quote content, nonzero re-enters loop top count return-1, zero exits return-1, same semantics without volatile store. Confirm shrink toward 1139 prefix intact; refute unchanged/grows. */
                    goto manualTest44D;
                if (*q == '\'') {
                    fv.format = q + 1;
                    goto quoteDone44D;
                }
                COPYCHAR44D(q);
            }
        quoteTest44D:
            if (*q)
                goto quoteBody44D;
            fv.format = q;
        quoteDone44D:
            goto manualTest44D; /* B20R108: bottom test */
        }
        case 'd':
            switch (run) {
            case 1: flag = 1; fv.code = 'd'; break;
            case 2: fv.code = 'd'; break;
            case 3: fv.code = 'a'; break;
            case 4: fv.code = 'A'; break;
            }
            break;
        /* B20R110: s/m/h case bodies in orig physical order (orig s body 0x4a30f1, m 0x4a3108, h 0x4a311f falling through to expand dispatch 0x4a3134; source h/m/s order never varied, prefix exact to +0x158; confirm h fallthrough/size toward 1139; refute unchanged=compiler reorders anyway) */
        case 's':
            switch (run) {
            case 1: flag = 1; fv.code = 'S'; break;
            case 2: fv.code = 'S'; break;
            }
            break;
        case 'm':
            switch (run) {
            case 1: flag = 1; fv.code = 'M'; break;
            case 2: fv.code = 'M'; break;
            }
            break;
        case 'h':
            switch (run) {
            case 1: flag = 1; fv.code = 'I'; break;
            case 2: fv.code = 'I'; break;
            }
            break;
        case 't': {
            /* R81: tim into a plain alias before the hour
               test (orig 0x4a3053 mov eax,[tim] first, cmp
               [ebx+8],0xb with ebx=tm, then load m_98/m_9c
               off eax; volatile tim/tm params pin the
               ternary's tm load first and duplicate the tim
               reload in both branches). Alias lets the
               compiler hoist tim in eax ahead of the cmp.
               Semantics identical. */
            register CTimInfo44D *timLocal = tim; /* B20R100: register timLocal alias (prefix exact to +0x158, excess manual loop, orig 1139; register count/out/tmManual/fmt/run/q/scan/first/flag/next/ampm R88-R99 inert, timLocal plain since R81 alias, never hinted). Orig case-t 0x4a3053 mov eax,[tim] ahead of cmp [ebx+8],0xb, m_98/m_9c loaded off eax; hinting alias claimant reseats manual-loop priority vs tmManual=ebx/ampm. Confirm shrink toward 1139 prefix intact; refute unchanged/prefix breaks. Semantics identical. */
            register const char *ampm = tmManual->m_8 > 11 ? timLocal->m_9c /* B20R98: register ampm (prefix exact to +0x158, excess manual loop, orig 1139; register count/out/tmManual/fmt/run/q/scan/first/flag R88-R97 inert, ampm plain, hint never tried). Orig ampm eax/cl across COPYCHAR sites, eax carried through while, no home; hint reseats beside tmManual=ebx/count=edi/out=esi. Semantics identical. Confirm toward 1139; refute unchanged/grows. */ /* R83: hour test off tmManual alias, see manual-loop entry */
                                            : timLocal->m_98;
            // Batch 18 R8: revert R7 case-'t' if/else
            // (1134->1194) to the R6 form.
            // B20R11: orig run==1 copies one char then
            // jumps past the while (0x4a30a7 -> format=
            // next); count==0 or run!=1 enters the
            // while. if/else, not copy-then-while
            // (obj -9, missing the jmp-over-while).
            // B20R11F: else-while exploded 1130->1200
            // (orig 1139, +61); goto form keeps the
            // orig jump-over-while layout (cmp run,1/
            // jnz while-test, jmp format=next) without
            // the else nesting that duplicated the
            // volatile-count COPYCHAR traffic.
            /* B20R103: case-'t' run/count tests uncombined
               into orig branch tree (prefix exact to +0x158,
               excess in manual loop, orig 1139; goto-over-
               while B20R11F and bottom-test while R75 kept,
               combined && condition never varied). Orig cmp
               edx,1/jnz 0x4a30e0 while bottom test, then cmp
               [count],0/jbe 0x4a30e6 format=next -- run==1
               with count==0 skips the while entirely.
               Combined form falls into the while test on
               that path, extra *ampm/count test traffic.
               Nested if mirrors orig: run!=1 to while,
               run==1 always to tDone. Semantics identical
               (while would exit at once on count==0).
               Confirm shrink toward 1139/prefix intact;
               refute unchanged/grows. */
            if (run == 1) {
                if (*count > 0)
                    COPYCHAR44D(ampm);
                goto tDone44D;
            }
            /* R75: orig while bottom-tests *ampm then
               cmp [count],0/jbe exit (0x4a30a9/0x4a30e0);
               else-advance form emitted extra inc/branch
               traffic absent in orig (1139). */
            /* B20R107: case-'t' ampm loop as bottom-test
               goto loop, not while (prefix exact to
               +0x158, excess in manual loop, orig 1139;
               quote goto R105, case-t uncombined R103,
               signed-char first R106 kept, ampm loop form
               never varied since R75 while). Orig cmp
               edx,1/jnz 0x4a30e0 bottom test mov cl,[eax]/
               test/jnz body 0x4a30a9 cmp [count],0/jbe
               0x4a30e6 format=next, COPYCHAR body falls
               back to the test; the while form lets VC7.1
               peel/rotate differently. Goto mirrors orig
               block order; semantics identical (*ampm==0
               and count==0 both reach tDone). Confirm
               shrink toward 1139/prefix intact; refute
               unchanged/grows. */
            goto tTest44D;
        tBody44D:
            if (!*count)
                goto tDone44D;
            COPYCHAR44D(ampm);
        tTest44D:
            if (*ampm)
                goto tBody44D;
        tDone44D:
            fv.format = next;
            goto manualTest44D; /* B20R108: bottom test */
        }
        case 'y':
            switch (run) {
            case 2: fv.code = 'y'; break;
            case 4: fv.code = 'Y'; break;
            }
            break;
        default:
            break;
        }
        /* B20R102: expandtime dispatch polarity flipped
           to orig layout (prefix exact to +0x158, excess
           in manual loop, orig 1139; COPYCHAR cache R77,
           quote-exit R101, claimant sweeps inert, this
           branch always if(code){expand}else-fallthrough
           COPYCHAR). Orig mov al,[code]/test/jz 0x4a315e
           puts the COPYCHAR block out-of-line AFTER the
           expandtime call block 0x4a313b-0x4a3157, whose
           success jnz goes to the format=next bottom
           test 0x4a30e6; current form falls through to
           COPYCHAR inline and continue-jumps the expand
           success. if(!code) COPYCHAR else expand mirrors
           that block order and drops the continue.
           Semantics identical: both paths retest
           *fv.format at the loop head, COPYCHAR return-0
           and expand-fail return-0 unchanged. Confirm
           COPYCHAR block moves after expand/shrink;
           refute layout unchanged or grows. */
        if (!fv.code) {
            COPYCHAR44D(fv.format);
        } else if (!Helper004A2AB644D(out, count, (CWinLoc44D *)loc,
                                      (CTm44D *)tm, tim, flag)) {
            return 0;
        } else {
            fv.format = next;
        }
    }
manualTest44D:
    if (*fv.format)
        goto manualLoop44D;
manualDone44D:
    ;
    }
    return 1;
}
#undef COPYCHAR44D
#pragma optimize("", on)

// ---- 0x004adb26 (___strgtold12) ----
// NOTE: original has a GS cookie and a switch jump table placed
// after the function end (0x4adf2a, outside the 1028-byte range);
// plain VC7.1 without /GS cannot reproduce either, closest-plain.
#pragma optimize("s", on)
#pragma pack(push, 1)
struct CLd12_44D {
    unsigned short m_0;
    unsigned int m_2;
    unsigned int m_6;
    unsigned short m_a;      // sign in 0x8000
};
#pragma pack(pop)
extern int Helper0049F7F544D(int c);         // isdigit
extern void Helper004AF97C44D(char *digits, int ndigits, CLd12_44D *ld);
extern void Helper004B00C144D(CLd12_44D *ld, int exp, int arg);
extern char g_004ECA7444D;                   // decimal point char

// B19R9: R8 sp-before-fr inert (1021, -7; frame
// 0x54 vs orig 0x5c). Orig has a GS cookie at
// [ebp-4] (mov eax,[0x4ec7b4]/store, check call at
// tail) but /GS alone emitted none here; mirror
// convertcp's strict_gs_check dose. Expected cookie
// load/store + check toward 1028 and frame growth
// toward 0x5c (digits toward ebp-0x30).
#pragma strict_gs_check(push, on)
int Func004ADB2644D(CLd12_44D *out, char **endptr, register const char *nptr, /* B20R118: register nptr parameter (obj 1029 vs orig 1028 +1; parameters never hinted through loop-goto doses R103-R117, register p R90/rollback const/savedPd R100 inert). Orig nptr head edi claimant mov edi,[ebp+0x10] 0x4adb39 born ahead of p=esi/rollback, dead after p birth; hinted head parameter reseats allocator priority against p/rollback/savedPd ranges, may remove the +1. Mangling unchanged. Confirm obj 1028; refute unchanged/grows/entry copy. */
                    int a14, int a18, int a1c, int a20)
{
    // Batch 17 R3: orig whitespace cmp order is space/tab/LF/CR
    // (already); try pd/savedPd slot order via declaration swap
    // (orig frame 0x5c, digits buffer low).
    // Batch 17 R6: R5 ld-first improved 1042->1037 but
    // frame 0x58 vs orig 0x5c, digits ebp-0x20 vs orig
    // ebp-0x30. Scalars first, ld/digits/savedPd/pd last.
    // Batch 17 R7: 1037 vs orig 1028. Orig init store
    // order starts sign [ebp-0x50]=0 (via xor eax) then
    // expSign [ebp-0x4c]=1 immediate, before the other
    // zero stores; declare sign/expSign first.
    // Batch 18 R6: scalars declared in orig slot order
    // expFlag -0x5c / fracFlag -0x58 / expVal -0x54 /
    // sign -0x50 / expSign -0x4c / retval -0x48 /
    // valid -0x44 / rollback -0x40 / exp10 -0x3c /
    // ndigits -0x38, inits in orig store order after.
    volatile int expFlag; /* B20R95: volatile expFlag (obj 1029 vs orig 1028, +1; volatile retval R88/valid R91/fracFlag R92, register p R90/rollback R94 inert, expFlag always plain). Orig expFlag pure slot [ebp-0x5c]: shared-xor zero store 0x4adb55, mov [ebp-0x5c],1 case 7 0x4add5a and case 9 0x4ade17, cmp [ebp-0x5c],ecx 0x4ade9c, never register copy; volatile forces orig slot stores. Slot order/semantics identical. Confirm 1028; refute unchanged/grows. */
    volatile int fracFlag; /* B20R92: volatile fracFlag (obj 1029 vs orig 1028, +1; volatile retval R88 and valid R91, register p R90, state-10 elimination R89 kept, fracFlag always plain). Orig fracFlag is a pure slot local [ebp-0x58]: zero store via shared xor eax at 0x4adb52, shared-1 store mov [ebp-0x58],eax in case 4 at 0x4adcb4, immediate mov [ebp-0x58],1 in case 5 at 0x4add06 scheduled BEFORE the isdigit call at 0x4add0d, single cmp [ebp-0x58],ecx at 0x4adea4 -- never a register copy. A plain address-never-taken fracFlag can be register-cached, have a redundant =1 store eliminated, or sink the case-5 store past the call, shifting the shared-1 scheduling by the extra byte; volatile forces every orig slot store in place. Slot order, assignment sites and semantics identical. Confirm if obj drops to 1028; refuted if unchanged or grows. */
    register int expVal; /* B20R78: register expVal (obj 1029 vs orig 1028, +1; state/pd register hints kept, expVal was always a plain scalar). Orig case-9 exponent loop runs expVal in esi -- xor esi,esi at entry, lea esi,[ecx+eax*2-0x30] per digit, cmp esi,0x1450, single store mov [ebp-0x54],esi at loop exit, reusing pd's esi after savedPd is taken and restoring pd from savedPd after. A plain slot local emits load/store traffic in that loop instead. Hint is advisory; slot order/init stores unchanged, semantics identical. CI confirms if the +1 drops; refuted if size/reg seats unchanged. */
    volatile int sign; /* B20R96: volatile sign (obj 1029 vs orig 1028, +1; volatile retval R88/valid R91/fracFlag R92/expFlag R95, register p R90/rollback R94 inert, sign always plain, expSign stays plain). Orig sign pure slot [ebp-0x50]: shared-xor zero store 0x4adb42, mov [ebp-0x50],0x8000 case '-' 0x4adbd1, and dword [ebp-0x50],0 case '+' 0x4adbda, or eax,[ebp-0x50] tail 0x4adf0a, never register copy; volatile forces orig slot stores/RMW form. Slot order/frame 0x5c/semantics identical, no EH in fn. Confirm 1028; refute unchanged/grows. */
    volatile int expSign; /* B20R97: volatile expSign (obj 1029 vs orig 1028, +1; volatile retval/valid/fracFlag/expFlag R88-R95, volatile sign R96 kept with expSign explicitly plain, expSign never volatile). Orig sign is pure slot [ebp-0x50] with or eax,[ebp-0x50] tail 0x4adf0a and expSign is its plain neighbouring slot claimant set to 1/-1 in the exponent cases and consumed at the finish scaling; volatile forces orig slot stores for that last plain flag home, which may remove the +1. Slot order/frame 0x5c/semantics identical, no EH. Confirm 1028; refute unchanged/grows. */
    volatile int retval; /* B20R88: volatile retval (obj 1029 vs orig 1028, +1; volatile savedPd B19R3 overshot, register hints state/pd/expVal/c/exp/lim24 kept, retval always plain). Orig retval is a pure slot local [ebp-0x48]: zero store via shared xor eax at init, immediate stores mov [ebp-0x48],4/2/1 on the three tail branches, single load mov eax,[ebp-0x48] at 0x4adf18 between the m_a and m_0 out stores -- never a register copy. Volatile forces that slot form and drops any register claimant/init elimination. Slot order unchanged, semantics identical. Refuted if size unchanged or grows. */
    volatile int valid; /* B20R91: volatile valid (obj 1029 vs orig 1028, +1; volatile retval R88, register p R90, state-10 elimination R89 kept, valid always plain). Orig valid is a pure slot local [ebp-0x44]: zero store via shared xor eax at init 0x4adb4f, shared xor/inc eax store in case 1 at 0x4adbe9 and case 4 at 0x4adcb1, immediate mov [ebp-0x44],1 in case 3 at 0x4adc6f, single cmp dword ptr [ebp-0x44],0 at finish 0x4add79 -- never a register copy across the dispatch loop. A plain valid can be register-cached or have a redundant =1 store eliminated, shifting the shared-1 scheduling; volatile forces every orig slot store and the slot cmp. Slot order, assignment sites and semantics identical. Confirm if obj drops to 1028; refuted if unchanged or grows. */
    register const char *rollback; /* B20R94 coordinator fill-in (worker 429): register rollback (obj 1029 vs orig 1028 +1; register p R90, volatile fracFlag R92/retval/valid inert, rollback always plain slot). Orig rollback is slot claimant reseated at p-2/p-1 rollbacks beside p=edi/pd=esi; hinting it reseats allocator priority in head scalar order. Confirm 1028; refute unchanged/grows (slot kept). */
    volatile int exp10; /* B20R98: volatile exp10 (obj 1029 vs orig 1028 +1; volatile retval/valid/fracFlag/expFlag/sign/expSign R88-R97 inert, exp10 always plain). Orig pure slot [ebp-0x3c] zero store/inc/dec dword/add eax,[ebp-0x3c], never register copy; volatile forces slot RMW. Slot/frame/semantics identical. Confirm 1028; refute unchanged/grows. */
    volatile unsigned int ndigits; /* B20R99: volatile ndigits (obj 1029 vs orig 1028 +1; volatile retval/valid/fracFlag/expFlag/sign/expSign/exp10 R88-R98 inert, ndigits always plain). Orig pure slot [ebp-0x38]: zero store, cmp dword [ebp-0x38],0x19, inc dword in digit loops, reload for rounding/trim; volatile forces slot RMW claimant. Slot/frame/semantics identical. Confirm 1028; refute unchanged/grows. */
    register const char *p; /* B20R90: register p (obj 1029 vs orig 1028, +1; register hints already on state, pd, expVal, c, exp and lim24, volatile retval R88, state-10 elimination R89, but p was only ever birth-order dosed B19R1 and B19R6 and never register-hinted). Orig p is edi for the whole scan: mov edi,[ebp+0x10] at 0x4adb39, whitespace byte load and inc edi at 0x4adb64, loop-head byte load and inc edi at 0x4adb7d, dec edi backtracks, lea ecx,[edi-2] and [edi-1] rollback forms, endptr store of edi at finish, with pd in esi beside it. A plain p can take a home slot or the esi seat and force a reload or swap byte; hinting p alongside the already-hinted pd should seat the edi and esi pair as orig. Decl position, assignment order and semantics identical. Confirm if obj drops to 1028 or prefix extends; refuted if unchanged (p already edi) or grows. */
    // Batch 19 R1: p/pd/savedPd born before the scalar
    // zero stores (orig edi=nptr / esi=lea digits /
    // savedPd store, then sign=0...; scalar-first
    // scheduling rotated the init sequence, -7).
    // B19R6: R5 chained valid=fracFlag inert (1021,
    // -7); obj regs are p=esi/pd=edi, orig p=edi/
    // pd=esi, and ebx is pushed late in obj vs up
    // front in orig. Birth-order swap: pd born (below,
    // after fr) BEFORE p is assigned, so pd takes the
    // first callee-saved pick esi and p falls to edi,
    // matching orig homes; scalar inits unchanged.
    sign = 0;
    expSign = 1;
    ndigits = 0;
    valid = 0;
    fracFlag = 0;
    expFlag = 0;
    expVal = 0;
    exp10 = 0;
    retval = 0;
    // B20R102: rollback init moved below p = nptr (see there).
    // Batch 17 R9: orig pushes ebx/esi/edi up front
    // (c=bl, pd=esi, p=edi, state=eax); obj p=esi and
    // ebx pushed late at the switch. c/state declared
    // and c zeroed before the whitespace scan so c is
    // born early. Remaining +9: GS cookie + jump
    // table after function end (orig), digits slot.
    // B19R4: R3 slot-struct savedPd inert (1021, -7).
    // Orig state lives in eax across the dispatch loop
    // (cmp eax,0xb / jmp table, push imm/pop eax state
    // transitions); register hint on state to pin that
    // home instead of a slot reload per iteration.
    register int state = 0;
    register char c; /* R85 w92: no c initializer (obj 1029 vs orig 1028, +1; register c R83, state-store order R84 kept). Orig never zeroes bl: push ebx first, whitespace scan in cl, first c load mov bl,[edi]/inc edi at 0x4adb7d, then cmp eax,0xb dispatch -- c is born at the loop-head load and overwritten before every use. The dead =0 init is a birth claimant that can force an early xor ebx,ebx / push-order shift beside state; dropping it mirrors orig birth. Semantics identical: c assigned at loop head before switch. */
    // Batch 17 R8: orig frame 0x5c, digits at ebp-0x30;
    // obj frame 0x58, digits ebp-0x20, p=esi vs orig
    // edi. Wider digits buffer (logic still caps at
    // 25) pushes the frame/digits to orig depth.
    // Batch 18 R1: real 25-byte digits, ld declared
    // after it (orig digits ebp-0x30, frame 0x5c; the
    // 32-byte buffer gave frame 0x58/digits ebp-0x20).
    // Batch 18 R2: digits+ld one frame struct (orig
    // digits [ebp-0x30] immediately below ld, frame
    // 0x5c; separate locals split them around scalars).
    // Batch 18 R3: ld above digits in the frame struct
    // (orig digits ebp-0x30 with ld immediately above it,
    // frame 0x5c; R2 order put digits high).
    // B19R7: R6 p-after-pd inert (1021, p=esi/pd=edi
    // still, frame 0x54 vs orig 0x5c, digits ebp-0x20
    // vs orig ebp-0x30). Orig memory layout is digits
    // LOW (ebp-0x30) with ld immediately ABOVE it, i.e.
    // declaration order {digits; ld} -- the R3 swap to
    // {ld; digits} inverted it. Restore {digits; ld}:
    // digits should drop to ebp-0x30 and the frame
    // grow toward orig 0x5c.
    // B19R8: R7 {digits;ld} order inert size (1021,
    // -7). Orig layout: scalars lowest, then savedPd
    // [ebp-0x34], digits [ebp-0x30], ld above -- declare
    // the savedPd slot struct BEFORE fr so slot order
    // matches (sp was after fr, pushing digits high /
    // frame 0x54 vs orig 0x5c). Assignment stays below.
    /* B20R80: sp aggregate + savedPd reference alias
       eliminated, plain savedPd local (obj 1029 vs
       orig 1028, +1; register expVal R78 kept).
       Reference-aliased aggregate member forces a
       home slot/address claimant beside digits/fr;
       plain pointer local is the untried claimant
       class on current baseline. Semantics identical. */
    register char *savedPd; /* B20R100: register savedPd (obj 1029 vs orig 1028 +1; volatile savedPd B19R3 overshot, slot-struct B19R4, plain since R80, volatile sweep R88-R99 inert, hint never tried). Orig savedPd pure slot [ebp-0x34] stored esi at init/finish paths 0x4adb3f/0x4adbc5, reloaded esi 0x4ade65, pd=esi claimant beside it; hinting savedPd reseats priority vs pd/state, may drop the +1. Confirm 1028; refute 1029/grows. Semantics identical. */
    // B19R10: R9 strict_gs_check inert at 1021 (-7;
    // no cookie emitted -- digits as struct member may
    // not trigger /GS buffer detection). Plain char
    // digits[25] local (orig GS cookie [ebp-4] load/
    // store + tail check is ~7 bytes = the delta),
    // declared before ld so digits stays below ld
    // (orig digits ebp-0x30, frame 0x5c vs obj 0x54).
    // B19R12: R10 plain char[25] still no GS cookie
    // (1021/-7, frame 0x54 vs orig 0x5c, cookie
    // [ebp-4] + tail check = the delta). smallfuncs27
    // precedent: VC7.1 /GS triggers on an unsigned
    // short array buffer shape, not char/struct-int.
    // digits as ushort[13] viewed as char* (logic caps
    // at 25). Expected cookie load/store + check call
    // and frame toward 0x5c.
    // B20R2: plain ushort[13] still no GS cookie
    // (1021, -7, frame 0x54 vs orig 0x5c). Precedent
    // smallfuncs27 CLd27: VC7.1 /GS triggers on a
    // STRUCT wrapping a ushort array, not a plain
    // array. Wrap digits the same way; expected
    // cookie load/store [ebp-4] + tail check call
    // and frame growth toward orig 0x5c/1028.
    // B20R3: B20R2 struct-wrapped ushort[13] still
    // no GS cookie (1021, -7, frame 0x54 vs orig
    // 0x5c). Array-of-struct buffer shape (25 digit
    // structs, address-taken + passed out): VC7.1
    // /GS heuristic may trigger on struct-element
    // buffers where char/ushort arrays did not.
    // Expected cookie [ebp-4] + tail check (~7 =
    // delta) and frame toward orig 0x5c.
    // B20R4: wchar_t[13] digits (orig GS cookie
    // [ebp-4] + tail check = -7 delta, frame 0x5c;
    // char/ushort/struct-element buffers all inert
    // -- wchar_t is the remaining VC7.1 /GS buffer
    // type class, strict_gs_check already on).
    // B20R5: two pad words before digits inside the
    // struct (orig frame 0x5c/digits ebp-0x30/cookie
    // ebp-4; obj frame 0x54/digits ebp-0x20, every
    // buffer-type GS dose inert). Pad grows frame to
    // orig depth and drops digits to orig slot even
    // if the cookie still does not emit; disp8 sizes
    // unchanged, expected slot-exact prefix.
    // B20R6: plain char digits[33] (B20R5 pad struct
    // eliminated, frame stayed 0x54 vs orig 0x5c, digits
    // high; address-taken plain array cannot eliminate,
    // +7 frame toward orig slot depth; logic caps 25).
    // B20R10F: char digitsBuf[33] again (B20R10 uint
    // array regressed 1021->1005 vs orig 1028, no GS
    // cookie); register pd below is the fresh axis.
    // B20R11F: digits as struct char[25]+int pad (orig
    // digits ebp-0x30, 4-byte gap, ld ebp-0x14, GS
    // cookie ebp-4 = -7 delta/frame 0x5c; plain char[33]
    // and ushort/struct-element shapes emitted no
    // cookie -- convertcp CCpInfo char-array-in-struct
    // is the /GS-triggering shape in this file).
    /* B20R14: padless char[25]-in-struct digits (orig GS
       cookie [ebp-4] + tail check = -7 delta, frame 0x5c;
       B20R11F added an int pad after digits, which may defeat
       VC7.1 /GS buffer detection/reordering -- convertcp's
       triggering shape is the bare char-array struct).
       Dropping the pad may emit cookie load/store + check
       (+7 toward 1028) with digits reordered near cookie. */
    /* B20R15: int head before the char[25] digits
       (orig GS cookie [ebp-4] + tail check = -7 delta,
       frame 0x5c vs obj 0x54; bare char[25]-in-struct
       B20R14 and char[25]+int-pad-after B20R11F both
       emitted no cookie). CCpInfo44D in this file --
       the cited /GS-triggering shape -- is int-first
       then char array; mirroring that member order
       (head never touched, macro unchanged) may trip
       VC7.1 buffer detection and grows the frame 4
       toward orig depth. */
    struct {
        int head;
        char digits[25];
    } digitsSt;
#define digits44d (digitsSt.digits) // B20R11F: struct digits
    // B20R11: ld as struct wrapping unsigned short[6]
    // (orig GS cookie [ebp-4] + tail check = -7 delta,
    // frame 0x5c; every digits-buffer shape inert, but
    // smallfuncs27 __multtenpow12 proved VC7.1 /GS
    // triggers on the _LDOUBLE tmp shape itself -- a
    // struct of ushort[6], not the packed-field struct).
    struct CLdGs44D {
        unsigned short m_0[6];
    };
    CLdGs44D fr;
    CLd12_44D &ld = *(CLd12_44D *)&fr;
    // Batch 18 R5: pd born first from digits, savedPd
    // copy (orig pd=esi lea digits, savedPd slot
    // [ebp-0x34]; savedPd-first slotted pd, +11).
    register char *pd = digits44d; // B20R10F: register pd (orig pd=esi/p=edi; obj p/pd swapped through decl doses)
    // Batch 19 R2: R1 p-first inert (1021, -7). Volatile
    // savedPd so its slot store/reload traffic is kept
    // (orig savedPd slot [ebp-0x34] stored at init and
    // at every finish path; plain savedPd cached).
    // B19R3: volatile savedPd overshot 1021->1046 (orig
    // 1028, +18). Halve the dose: slot-struct savedPd
    // (orig slot [ebp-0x34] home) without volatile
    // reload traffic at every assignment site.
    /* B20R80: plain savedPd, see decl above */
    savedPd = pd;
    // B19R6: p born after pd (see head note) -- orig
    // p=edi / pd=esi homes.
    p = nptr;
    rollback = p; /* B20R102: rollback born from p after pd/p, not from nptr among scalar inits (obj 1020/frame 0x54 pre-R101 bound-respell dose vs orig 1028/0x5c, edi hoisted 0x1450, p=esi; volatile/register claimant sweeps R88-R100 and bound respell R101 kept, rollback init position/source never varied). Orig init order ends mov [ebp-0x48],eax retval=0 then mov [ebp-0x40],edi rollback=p at 0x4adb61, p already edi beside pd=esi; source rollback=nptr before state/pd/p births is an extra param-load claimant competing for the edi seat. Copying from p mirrors orig store source/order and may seat p=edi/pd=esi with ebx pushed up front. Value identical (p==nptr before whitespace scan; rollbackFinish paths relying on init keep nptr). Confirm p=edi/size toward 1028; refute unchanged/grows. */
    // Batch 18 R11: whitespace scan direct on *p
    // (orig mov cl,[edi]/cmp cl,0x20/9/0xa/0xd/inc
    // edi, c=bl only born at the switch load; R4
    // scan through c kept bl live across the scan).
    /* B20R103: whitespace scan as goto loop, not while
       (obj 1020/frame 0x54 pre-R101 vs orig 1028/0x5c,
       edi hoisted 0x1450/p=esi; bound respell R101 and
       rollback-from-p R102 kept, scan loop form never
       varied -- direct-*p B18R11 only changed the load).
       Orig head 0x4adb64 mov cl,[edi]/cmp cl,0x20/9/0xa/
       0xd, jz 0x4adb7a inc edi/jmp head, jnz exit to
       mov bl,[edi] -- a label loop VC7.1 does not peel/
       rotate like the while form (aee74 trim goto R101
       precedent), which may keep p=edi beside pd=esi
       with ebx pushed up front. Test order/semantics
       identical. Confirm p=edi/size toward 1028; refute
       peel persists/unchanged/grows. */
wsLoop44D:
    if (*p == ' ')
        goto wsInc44D;
    if (*p == '\t')
        goto wsInc44D;
    if (*p == '\n')
        goto wsInc44D;
    if (*p != '\r')
        goto wsDone44D;
wsInc44D:
    p++;
    goto wsLoop44D;
wsDone44D:
    ;
    for (;;) {
        c = *p++;
        switch (state) {
        case 0:              // begin
            if (c >= '1' && c <= '9') {
                state = 3;
                p--;
            } else if (c == g_004ECA7444D) {
                state = 5;
            } else {
                // Batch 18 R12: case-0 tail as switch(c)
                // (orig movsx eax,bl / sub 0x2b dec chain
                // for '+','-','0' after the digit/point
                // tests; the if-chain cmp-per-case was
                // -14 -- R4's switches were elsewhere).
                switch (c) {
                case '+':
                    sign &= 0; /* R81 w87: compound &= 0 on sign (obj 1029 vs orig 1028, +1; |= on expSign R76 and ld.m_a B20R23 tried, &= never). Orig case-0 '+' at 0x4adbda is AND dword ptr [EBP-0x50],0 (4B) before push 2/pop eax, while plain sign = 0 can emit a 7B mov dword [slot],0 or xor+store pair; compound form forces the and-mem encoding orig has. sign is still its init 0 here, semantics identical. */
                    state = 2;
                    break;
                case '-':
                    state = 2; /* R84 w92: state store before sign (obj 1029 vs orig 1028, +1; register c/exp R82-R83, sign &= 0 R81 kept). Orig case-0 '-' at 0x4adbce is push 2/pop eax THEN mov [ebp-0x50],0x8000, while '+' is and [sign],0 then push/pop -- the two arms schedule oppositely. Source had sign first in both, which may block the push/pop state form here; swapping mirrors orig store order. Semantics identical. */
                    sign = 0x8000;
                    break;
                case '0':
                    state = 1;
                    break;
                default:
                    savedPd = pd;
                    p--;
                    goto finish;
                }
            }
            break;
        case 1:              // leading zero(s)
            valid = 1;
            if (c >= '1' && c <= '9') {
                state = 3;
                p--;
            } else if (c == g_004ECA7444D) {
                state = 4;
            } else if (c == '+' || c == '-') {
                p--;
                state = 11;
            } else if (c == '0') {
                state = 1;
            } else {
                goto eCheck44D;
            }
            break;
        eCheck44D: /* B20R106: exponent-letter test as one shared goto block, not duplicated at case 1 and expCheck (obj 1029 vs orig 1028, +1; whitespace goto R103/case-4 zero-skip goto R105/rollback birth R102 kept, R77 only mirrored the range expression at expCheck hoping for cross-jump). Orig has exactly one chain at 0x4adc15 (cmp bl,0x43/jle finish, cmp bl,0x45/jle state 6, cmp bl,0x63/jle, cmp bl,0x65/jg finish) and expCheck reaches it with jmp 0x4adc15 at 0x4adcfd after the '+','-' tests at 0x4adceb; two source copies let VC7.1 keep a second cmp chain or a longer jump into it, plausibly the +1. Explicit goto gives the orig single-block branch tree; accepted set {D,E,d,e}, state-6 and p--/savedPd/finish exits identical. Confirm obj drops to 1028 with one letter chain; refute still 1029 (already cross-jumped) or grows. */
            if ((c > 'C' && c <= 'E') ||
                (c > 'c' && c <= 'e')) {
                state = 6;
                break;
            }
            p--;
            savedPd = pd;
            goto finish;
        case 2:              // after sign
            if (c >= '1' && c <= '9') {
                state = 3;
                p--;
            } else if (c == g_004ECA7444D) {
                state = 5;
            } else if (c == '0') {
                state = 1;
            } else {
                goto rollbackFinish;
            }
            break;
        case 3:              // integer digits
            valid = 1;
            /* B20R108: case-3 digit loop as bottom-test goto, not for/if (obj 1029 vs orig 1028 +1; whitespace goto R103, case-4 zero-skip R105, case-7 zero-skip R107 kept, this loop form never varied). Orig mov [valid],1/jmp 0x4adc8f isdigit test, body 0x4adc78 cmp ndigits,25/store-or-exp10++/load c, test/jnz body. Semantics identical. Confirm drop to 1028; refute unchanged/grows. */
            goto digit3Test44D;
        digit3Body44D:
                    if (ndigits < 25) {
                        /* B20R26: compound += 1 on unsigned
                           ndigits in the case-3 digit loop
                           (obj 1027 vs orig 1028, -1; compound
                           -= ndigits in the trim loop B20R24,
                           += byte/int slots B20R18/B20R21,
                           prefix ++exp10 B20R22 and load-add-
                           store respellings all inert, but the
                           ndigits increment in this hot loop
                           was never respelled). add dword
                           [slot],1 encodes one byte longer
                           than inc dword [slot] if not
                           normalised here, exactly the missing
                           byte; semantics identical. */
                        ndigits += 1;
                        *pd++ = (char)(c - '0');
                    } else {
                        exp10++;
                    }
                    c = *p++;
        digit3Test44D:
            if (Helper0049F7F544D((unsigned char)c))
                goto digit3Body44D;
            if (c == g_004ECA7444D) {
                state = 4;
                break;
            }
            goto expCheck;
        case 4:              // fraction digits
            // B19R5: chained assignment (orig xor eax /
            // inc eax / mov [valid],eax / mov [fracFlag],
            // eax shared-1 form; separate =1 stores emit
            // immediate stores). R4 register-state inert
            // at 1021 (-7); this reshapes the case-4 head.
            // B19R6: R5 chain inert size but kept edx=1
            // live from the head (obj xor edx/inc edx +
            // mov [expSign],edx vs orig immediate store
            // mov [ebp-0x4c],1). Revert to separate
            // stores so no 1-claimant register is kept.
            valid = 1;
            fracFlag = 1;
            /* B20R105: case-4 zero-skip as bottom-test goto
               loop, not while (obj ~1020/frame 0x54 pre-
               R101 doses vs orig 1028/0x5c, p=esi/edi
               hoist; bound respell R101, rollback-from-p
               R102, whitespace goto R103 kept, this loop
               form never varied). Orig shared-1 stores
               valid/fracFlag 0x4adcb1, cmp ndigits,0
               before them, jnz digit loop 0x4adcdd, else
               jmp 0x4adcc1 cmp bl,'0'/jz 0x4adcbb dec
               exp10/load bl/inc edi/jmp test -- single
               bottom test, c=bl/p=edi carried. While form
               lets VC7.1 peel/rotate beside the dispatch;
               goto mirrors orig layout. Semantics
               identical. Confirm p=edi/size toward 1028;
               refute unchanged/grows. */
            if (ndigits == 0) {
                goto zeroSkipTest44D;
            zeroSkip44D:
                exp10--;
                c = *p++;
            zeroSkipTest44D:
                if (c == '0')
                    goto zeroSkip44D;
            }
            goto digit4Test44D; /* B20R113: case-4 fraction digit loop as bottom-test goto, not for/if (obj 1029 vs orig 1028 +1; whitespace R103/case-4 zero-skip R105/case-7 R107/case-3 R108/case-9 R111 loop gotos, bound polarity R109 kept, this loop form never varied). Orig entry jnz/jmp 0x4adcdd isdigit test, body 0x4adcc8 cmp ndigits,0x19/jnc 0x4adcda load-next, test jnz body, non-digit falls to expCheck. Goto mirrors orig block order; semantics identical. Confirm drop to 1028; refute unchanged/grows. */
        digit4Body44D:
            if (!(ndigits >= 25)) { /* B20R109: case-4 bound polarity orig cmp [ndigits],0x19/jnc 0x4adcc8 */
                        ndigits += 1; /* B20R28: compound += 1 on unsigned ndigits in case-4 fraction loop (obj 1027 vs orig 1028, -1; compound ndigits += was tried in case-3 loop B20R26 and -= in trim B20R24, exp10 compound B20R21/B20R27, all inert, but this fraction-loop increment was never respelled). add dword [slot],1 encodes one byte longer than inc dword [slot] if not normalised here, exactly the missing byte; semantics identical. */
                        *pd++ = (char)(c - '0');
                        /* B20R27: compound -= 1 on int exp10
                           in the case-4 fraction loop (obj
                           1027 vs orig 1028, -1; compound
                           += byte/int slots B20R18/B20R21/
                           B20R26, -= unsigned ndigits
                           B20R24, prefix ++exp10 B20R22,
                           load-add-store and ep-temp axes
                           all inert, but compound -= on
                           exp10 itself was never respelled).
                           sub dword [slot],1 encodes one
                           byte longer than dec dword [slot]
                           if not normalised here, exactly
                           the missing byte; semantics same. */
                        exp10 -= 1;
                    }
            c = *p++;
        digit4Test44D:
            if (Helper0049F7F544D((unsigned char)c))
                goto digit4Body44D;
            goto expCheck;
        case 5:              // decimal point, no digits yet
            fracFlag = 1;
            /* B20R114: case-5 isdigit goto-over-success polarity (obj 1029 vs 1028 +1; loop gotos R103-R113/volatile fracFlag R92 kept, branch form never varied). Orig mov [fracFlag],1 0x4add06 before call, test/jz rollback, state=4/p-- fallthrough. Confirm 1028; refute unchanged/grows. Same semantics. */
            if (!Helper0049F7F544D((unsigned char)c))
                goto rollbackFinish;
            state = 4;
            p--;
            break;
        case 6:              // exponent letter
            rollback = p - 2;
            if (c >= '1' && c <= '9') {
                state = 9;
                p--;
            } else {
                // Batch 18 R13: case-6 tail as switch(c)
                // (orig movsx eax,bl / sub 0x2b dec chain
                // for '+','-','0' after the digit test,
                // as case 0 R12; the if-chain was -9).
                switch (c) {
                case '+':
                    state = 7;
                    break;
                case '-':
                    expSign |= -1; /* B20R76: orig shared minus tail at 0x4adde4 is or dword [ebp-0x4c],-1 (4B), reached from both case-6 and case-11 minus; plain = -1 may emit mov dword [slot],-1 (7B) at one/both sites, the +1 obj excess (1029 vs 1028). Compound |= forces the or-mem encoding and lets both sites cross-jump to one tail; expSign is 1 here so result is -1 either way. |= was only tried on ld.m_a (B20R23), never on expSign. */
                    state = 7;
                    break;
                case '0':
                    state = 8;
                    break;
                default:
                    savedPd = pd;
                    p = rollback;
                    goto finish;
                }
            }
            break;
        case 7:              // exponent sign
            expFlag = 1;
            /* B20R107: case-7 zero-skip as bottom-test
               goto loop, not while (obj 1029 vs orig 1028,
               +1; whitespace goto R103, case-4 zero-skip
               goto R105, shared eCheck R106 kept, case-7
               loop form never varied). Orig mov
               [expFlag],1 at 0x4add5a/jmp 0x4add66 test
               cmp bl,'0'/jz 0x4add63 mov bl,[edi]/inc edi/
               jmp test, fallthrough to the '1'-'9' range
               test at 0x4add6b. Goto mirrors orig block
               order; semantics identical. Confirm obj
               drops to 1028; refute unchanged/grows. */
            goto zero7Test44D;
        zero7Body44D:
            c = *p++;
        zero7Test44D:
            if (c == '0')
                goto zero7Body44D;
            if (c >= '1' && c <= '9') {
                state = 9;
                p--;
            } else {
                p--;
                savedPd = pd;
                goto finish;
            }
            break;
        case 8:              // exponent zero(s)
            if (c >= '1' && c <= '9') {
                state = 9;
                p--;
            } else if (c == '0') {
                state = 8;
            } else {
                goto rollbackFinish;
            }
            break;
        case 9:              // exponent digits
            savedPd = pd;
            expFlag = 1;
            expVal = 0;
            goto exp9Test44D; /* B20R111: case-9 digit loop bottom-test goto, not while (obj 1029 vs orig 1028 +1; orig jmp test 0x4ade37, body 0x4ade22, overflow jg 0x4ade47 with bl stale into expVal store 0x4ade4c; loop-form series R103/R105/R107/R108 kept, this loop never varied; confirm drop to 1028, refute unchanged/grows) */
        exp9Body44D:
            expVal = expVal * 10 + (c - '0');
            if (expVal > 0x1450) {
                expVal = 0x1451;
                goto exp9Done44D;
            }
            c = *p++;
        exp9Test44D:
            if (Helper0049F7F544D((unsigned char)c))
                goto exp9Body44D;
        exp9Done44D:
            ;
            { /* B20R110: case-9 digit-skip on al temp, not c/bl (orig movzx eax,bl 0x4ade4f/jmp test, body mov al,[edi]/inc edi/movzx eax,al 0x4ade54, bl stale; confirm obj 1029->1028; refute unchanged/grows) */
                register int cSkip = (unsigned char)c;
                while (Helper0049F7F544D(cSkip))
                    cSkip = (unsigned char)*p++;
            }
            pd = savedPd;
            p--;
            goto finish;
        case 11:             // bare exponent sign
            if (!a20) {
                /* B20R89: state-10 eliminated, direct finish
                   (obj 1029 vs orig 1028, +1; volatile retval
                   R88, register lim24 R87, no-c-init R85 kept,
                   case-10 form never dosed). Orig never
                   dispatches state 10 through the table: the
                   case-11 no-a20 arm is push 0xa/pop eax/dec
                   edi falling into cmp eax,0xa at 0x4addfc,
                   then jmp 0x4add76 (mov [savedPd],esi, finish
                   with edi back on the sign char) -- no extra
                   c load. Source case 10 consumed one more
                   char (c=*p++ then p--) and kept a dead
                   dispatch arm; direct p--/savedPd/goto finish
                   mirrors orig endptr and drops that arm.
                   Switch still spans 0..11, table size same. */
                p--;
                savedPd = pd;
                goto finish;
            } else {
                // R75 w88: case-11 tail as switch(c) (obj 1029
                // vs orig 1028, +1; orig movsx eax,bl/sub 0x2b/
                // lea ecx,[edi-1]/mov [rollback],ecx/jz plus/
                // dec/dec/jnz default/or [expSign],-1 -- the
                // dec-chain switch shape already proven in
                // case 0 R12 / case 6 R13, case 11 was still
                // an if-chain cmp-per-case).
                rollback = p - 1;
                switch (c) {
                case '+':
                    state = 7;
                    break;
                case '-':
                    expSign |= -1; /* B20R76: orig shared minus tail at 0x4adde4 is or dword [ebp-0x4c],-1 (4B), reached from both case-6 and case-11 minus; plain = -1 may emit mov dword [slot],-1 (7B) at one/both sites, the +1 obj excess (1029 vs 1028). Compound |= forces the or-mem encoding and lets both sites cross-jump to one tail; expSign is 1 here so result is -1 either way. |= was only tried on ld.m_a (B20R23), never on expSign. */
                    state = 7;
                    break;
                default:
                    savedPd = pd;
                    p = rollback;
                    goto finish;
                }
            }
            break;
        expCheck:
            if (c == '+' || c == '-') {
                p--;
                state = 11;
                break;
            }
            /* R77 w87: exponent-letter range test at expCheck
               (obj 1029 vs orig 1028, +1 after R75 case-11 switch;
               R76 expSign |= -1 at both minus sites). Orig expCheck
               (0x4adceb) tests '+','-' then jumps to the SHARED
               case-1 letter chain at 0x4adc15: cmp bl,0x43/jle,
               cmp bl,0x45/jle state6, cmp bl,0x63/jle, cmp bl,0x65/jg
               -- the range form already used in case 1 (Batch 18
               R14), never respelled here, where the four-equality
               chain cannot cross-jump into that shared tail. Same
               accepted set {D,E,d,e}; mirroring the case-1
               expression may let VC7.1 share the chain as orig
               and drop the +1. Semantics identical. */
            goto eCheck44D;
        rollbackFinish:
            p = rollback;
            savedPd = pd;
            goto finish;
        default:
            break;
        }
    }
finish:
    /* B20R17: named ep temp for the endptr store
       (statement-split axis). Prior axes were all
       digits-buffer/GS shapes, decl/slot order, register
       hints and the R16 indexed terminator store, which
       closed 1021->1027 vs orig 1028. Splitting the
       finish store through a named local born at the
       label changes the store's register/slot shape at
       the one head-of-finish spot no dose has touched,
       plausibly materializing the extra byte orig has;
       semantics identical. */
    {
        register char *const ep = (char *)p; /* B20R112: register+const ep finish temp (obj 1029 vs orig 1028 +1; ep plain since R17 temp dose through loop-form doses R103-R111, ep never hinted). Orig finish endptr store from p=edi claimant ahead of valid/rounding tail; hinted const temp cannot coalesce p/valid ranges, may materialise orig byte at finish head. Semantics unchanged. Confirm 1029 to 1028; refute unchanged/grows. */
        *endptr = ep;
    }
    unsigned int r0; /* B20R117: finish branches assign the tail register claimants r0/r2/r6/ra directly, ld field stores only via normal-path loads (obj 1029 vs orig 1028 +1; per-field out stores R53, field-copy decl order R54, dword-view loads R55/R73, register ra R115 kept, branch form was always ld.m_* zero/const stores then tail reloads). Orig tail claimants are registers end to end: invalid/zero/underflow xor edx/ebx/esi/eax at shared zero tail 0x4adeff, overflow xor ebx/mov eax,0x7fff/mov esi,0x80000000/xor edx at 0x4adee1, normal path mov edx,[ld]/ebx,[ld+2]/esi,[ld+6]/eax,[ld+0xa] after the scale call, then or eax,[sign] and out stores m_6/m_2/m_a/m_0. Writing ld fields in every branch and reloading at the tail is an extra slot claimant beside the GS cookie; direct claimant assignment mirrors orig. Semantics identical (ld is local, out written from claimants). Confirm 1029 to 1028; refute unchanged/grows. */
    unsigned int r2;
    unsigned int r6;
    register unsigned int ra;
    if (!valid) {
        retval = 4;
        r0 = 0;
        r2 = 0;
        r6 = 0;
        ra = 0;
    } else {
        /* B20R86: named lim24 for the rounding block
           (obj 1029 vs orig 1028, +1). Orig 0x4add88:
           push 0x18/pop eax, cmp [ndigits],eax/jbe,
           rounding, mov [ndigits],eax -- eax=24 is one
           value live across the block. The twice-spelled
           literal may encode cmp-imm + mov-imm (11B vs
           orig 9B); one named local mirrors the single
           materialisation. Semantics identical. */
        register unsigned int lim24 = 24; /* B20R87: register lim24 (obj 1029 vs orig 1028, +1; named lim24 R86 plain, register hints tried on state/pd/expVal/c/exp, never lim24). Orig 0x4add88: push 0x18/pop eax, cmp [ndigits],eax/jbe, rounding, mov [ndigits],eax at 0x4add9d -- eax=24 is a pure register claimant with no home slot across the block. Hint should seat eax and drop any slot store/reload byte. Semantics identical. Refuted if size unchanged (already push/pop eax). */
        if (ndigits > lim24) {
            if (digits44d[23] >= 5) // B19R14: no digits local
                /* B20R18: compound += 1 (obj 1027 vs orig
                   1028, -1; R16 indexed terminator store
                   closed 1021->1027, R17 ep temp inert).
                   add byte [digits+23],1 encodes one byte
                   longer than inc byte [digits+23] at this
                   untouched rounding spot; prior axes were
                   GS buffer shapes, decl/slot order, register
                   hints, ep split -- compound-assignment
                   encoding here never tried. */
                /* B20R20: explicit load-add-store form
                   (obj 1027 vs orig 1028, -1; compound
                   += B20R18 inert, ep temp B20R17 inert,
                   indexed terminator B20R16 closed
                   1021->1027). digits[23]=digits[23]+1
                   as a full assignment may encode the
                   missing byte at this rounding spot
                   where inc/add-mem forms normalised;
                   semantics identical. */
                digits44d[23] = digits44d[23] + 1;
            pd--;
            exp10 += 1; /* B20R21: compound += on the int
               exp10 slot (obj 1027 vs orig 1028, -1;
               compound += B20R18 was on the byte
               digits[23] and inert, explicit load-add-
               store B20R20 inert, ep temp B20R17 inert).
               add dword [slot],1 encodes one byte longer
               than inc dword [slot] at this untouched
               int-slot spot; semantics identical. */
            ndigits = lim24;
        }
        if (ndigits <= 0) {
            r0 = 0;
            r2 = 0;
            r6 = 0;
            ra = 0;
        } else {
            // Batch 18 R7: dec-first trim (orig dec esi/
            // cmp *esi,0/jz dec ndigits+inc exp10 loop).
            for (;;) {
                pd--;
                if (*pd)
                    break;
                /* B20R24: compound -= 1 on unsigned ndigits
                   in trim loop (obj 1027 vs orig 1028, -1;
                   compound += on byte digits[23] B20R18, on
                   int exp10 slot B20R21, prefix ++exp10
                   B20R22, load-add-store B20R20, |= sign
                   B20R23 all inert, but unsigned ndigits
                   decrement was never respelled). sub dword
                   [slot],1 encodes one byte longer than dec
                   dword [slot] if not normalised, exactly the
                   missing byte; semantics identical. */
                ndigits -= 1;
                /* B20R22: prefix ++exp10 in the trim loop
                   (obj 1027 vs orig 1028, -1; compound +=
                   on digits[23] B20R18 and on the rounding
                   exp10 slot B20R21, load-add-store B20R20
                   and ep temp B20R17 all inert). Prefix form
                   on this untouched slot may encode load/inc/
                   store instead of inc-mem, +1 = whole delta;
                   semantics identical. */
                ++exp10;
            }
            digits44d[ndigits] = 0; /* B20R16: variable-index
               terminator store (prior: every digits buffer
               type/shape for /GS -- char/ushort/wchar/struct/
               pad/head -- all inert, obj 1021 vs orig 1028,
               GS cookie [ebp-4] missing). The ndigits<25
               bound may let VC7.1 prove digits safe and skip
               the cookie; an indexed store at ndigits (<=24
               here, byte past the significant digits, never
               read by the helper) defeats that proof and may
               emit cookie load/store + tail check (~7), or
               at least the indexed store itself. */
            Helper004AF97C44D(digits44d, ndigits, &ld); // B19R14: no digits local
            {
                // Batch 18 R8: exp born as expVal, negated
                // in place (orig mov eax,[expVal]/cmp
                // [expSign],ecx/jge/neg eax; ternary
                // materialized both arms).
                register int exp = expVal; /* R82 w39: register exp (obj 1029 vs orig 1028, +1; exp respelled R25 but never register-hinted, unlike state/pd/expVal). Orig exponent math is all in eax -- mov eax,[expVal]/neg/add [exp10]/add a18/sub a1c/cmp eax,0x1450/push eax -- with no exp home slot; hint should seat eax and drop a slot store/reload byte. Semantics identical. */
                if (expSign < 0)
                    exp = -exp;
                /* B20R25: explicit load-add-store exp=exp+exp10
                   (obj 1027 vs orig 1028, -1; compound += on
                   byte/int slots B20R18/B20R21, prefix ++
                   B20R22, load-add-store on digits[23] B20R20,
                   |= sign B20R23, -= ndigits B20R24 and ep
                   temp B20R17 all inert, but this exp slot
                   respelling was never tried). The full
                   assignment form may encode the missing byte
                   at this untouched spot; semantics identical. */
                exp = exp + exp10;
                if (!expFlag)
                    exp += a18;
                if (!fracFlag)
                    exp -= a1c;
                /* B20R101: finish bounds respelled >=0x1451/<=-0x1451 to de-hoist 0x1450 (obj 1020 vs orig 1028, frame 0x54 vs 0x5c; obj mov edi,0x1450 at dispatch +0x56, cmp eax,edi at case-9 and finish -- the shared constant claimant steals edi, so p=esi and ebx pushes late at the switch). Orig cmp esi,0x1450 case-9 / cmp eax,0x1450 finish, immediates both, p=edi/pd=esi/c=bl pushed up front. Distinct bound constants leave no common claimant to hoist; case-9 expVal>0x1450 unchanged. Semantics identical. Confirm edi hoist gone, p=edi, size toward 1028; refute if normalised back to cmp edi or unchanged. */
                if (exp >= 0x1451) {
                    r2 = 0;
                    ra = 0x7fff;
                    r6 = 0x80000000;
                    r0 = 0;
                    retval = 2;
                } else if (exp <= -0x1451) {
                    retval = 1;
                    r0 = 0;
                    r2 = 0;
                    r6 = 0;
                    ra = 0;
                } else {
                    Helper004B00C144D(&ld, exp, a14);
                    r0 = *(unsigned int *)&ld;
                    r2 = *(unsigned int *)((char *)&ld + 2);
                    r6 = *(unsigned int *)((char *)&ld + 6);
                    ra = *(unsigned int *)((char *)&ld + 0xa);
                }
            }
        }
    }
    // Batch 18 R9: whole-struct copy then sign OR
    // (orig ld fields land in edx/ebx/esi/eax and
    // or eax,[sign] before the word store; per-field
    // copies reloaded each ld field from its slot).
    // Batch 18 R10: sign OR on ld.m_a before the copy
    // (orig eax=ld.m_a, or eax,[sign], word store;
    // OR through out reloaded the stored field).
    /* B20R23: compound |= on the ushort ld.m_a sign word
       (obj 1027 vs orig 1028, -1; compound += on byte/
       int slots, prefix ++, load-add-store and ep-temp
       axes all inert). A read-modify-write OR directly
       on the packed ushort member is an untouched
       encoding spot: or word [ld+0xa],reg/imm form may
       materialise the missing byte where the load/or/
       store assignment normalised one byte shorter;
       sign is 0 or 0x8000 so semantics identical. */
    /* B20R31: sign-or on a local copy (orig ld fields in edx/ebx/esi/eax, or eax,[sign] at 0x4adf0a, then word store [out+0xa],ax among the field stores -- no RMW on the ld slot; fr-array RMW B20R29/B20R30 cost +2, 1030 vs 1028). Copy r scalar-replaces into regs so the or lands on eax as orig. */
    { /* B20R53: per-field out stores in orig store order (obj 1039 vs orig 1028, +11, seh-tail relocation crosses; local-copy r + whole-struct copy was the R31 shape). Orig tail: mov ecx,[out]/or eax,[sign]/pop edi/mov [ecx+6],esi/mov [ecx+2],ebx/mov word [ecx+0xa],ax/mov eax,[retval]/mov word [ecx],dx -- fields land in edx/ebx/esi/eax and store m_6,m_2,m_a,m_0 with sign ORed into eax, no struct-copy temp home. Mirroring that store order may drop the copy-temp traffic making up the +11; semantics identical. */
        /* B20R54: field copies declared in orig load order m_0/m_2/m_6/m_a, stores kept in orig order m_6/m_2/m_a/m_0 (obj 1029 vs orig 1028 after R53 per-field stores moved 1039->1029, continue that direction). Orig loads edx=[ld]/ebx=[ld+2]/esi=[ld+6]/eax=[ld+0xa] then mov ecx,[out]/or eax,[sign]/stores [ecx+6],[ecx+2],word[ecx+0xa],word[ecx] with single out load; named copies scalar-replace into those regs and should drop the extra byte of repeated ld/out addressing. Semantics identical. */
        out->m_6 = r6;
        out->m_2 = r2;
        out->m_a = (unsigned short)(ra | sign); /* B20R57: sign OR at store time, see ra decl */
        out->m_0 = r0;
    }
    return retval;
}
#undef digits44d // B19R14
#pragma strict_gs_check(pop) // B19R9: see head note
#pragma optimize("", on)

// ---- 0x004a6320 (_memcpy, actually memmove impl) ----
// Batch 17 R8: naked-asm scaffolding, same decision
// and evidence as 0x4a0850 above (identical hand
// MASM body; C++ unroll was 327). Transcribed verbatim
// incl. Duff jump tables; revisit for all-C++ goal.
// Batch 17 R9: body extent is 829B (0x4a6320..0x4a665d,
// next function), not 723 -- same for 0x4a0850
// (..0x4a0b8d); obj 829 is byte-exact for 0850 modulo
// relocs. Table _emit entries here must carry this
// copy's VAs (0850 entries + 0x5ad0), not 0850's.
// Coordinator: functions.csv size 723 -> 829 both rows.
__declspec(naked) void *Func004A632044D(void *dst, const void *src,
                                        unsigned int count)
{
    __asm {
        push ebp
        mov ebp,esp
        push edi
        push esi
        mov esi,dword ptr [ebp+0xc]
        mov ecx,dword ptr [ebp+0x10]
        mov edi,dword ptr [ebp+0x8]
        mov eax,ecx
        mov edx,ecx
        add eax,esi
        cmp edi,esi
        jbe L4a087044D
        cmp edi,eax
        jb L4a09ec44D
    L4a087044D:
        test edi, 0x3
        jnz L4a088c44D
        shr ecx, 0x2
        and edx, 0x3
        cmp ecx, 0x8
        jb L4a08ac44D
        rep movsd
        jmp dword ptr [edx*4+tblTailF44D]
    L4a088c44D:
        mov eax,edi
        mov edx, 0x3
        sub ecx, 0x4
        jb L4a08a444D
        and eax, 0x3
        add ecx,eax
        jmp dword ptr [eax*4+tblAlignF44D-4]
    L4a08a444D:
        jmp dword ptr [ecx*4+tblTailF44D+0x10]
        _emit 0x90
    L4a08ac44D:
        jmp dword ptr [ecx*4+tblDuffF44D]
        _emit 0x90
    tblAlignF44D:
        _emit 0x90
        _emit 0x63
        _emit 0x4a
        _emit 0x00
        _emit 0xbc
        _emit 0x63
        _emit 0x4a
        _emit 0x00
        _emit 0xe0
        _emit 0x63
        _emit 0x4a
        _emit 0x00
    L4a08c044D:
        and edx,ecx
        mov al,byte ptr [esi]
        mov byte ptr [edi],al
        mov al,byte ptr [esi+0x1]
        mov byte ptr [edi+0x1],al
        mov al,byte ptr [esi+0x2]
        shr ecx, 0x2
        mov byte ptr [edi+0x2],al
        add esi, 0x3
        add edi, 0x3
        cmp ecx, 0x8
        jb L4a08ac44D
        rep movsd
        jmp dword ptr [edx*4+tblTailF44D]
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L4a08ec44D:
        and edx,ecx
        mov al,byte ptr [esi]
        mov byte ptr [edi],al
        mov al,byte ptr [esi+0x1]
        shr ecx, 0x2
        mov byte ptr [edi+0x1],al
        add esi, 0x2
        add edi, 0x2
        cmp ecx, 0x8
        jb L4a08ac44D
        rep movsd
        jmp dword ptr [edx*4+tblTailF44D]
        _emit 0x90
    L4a091044D:
        and edx,ecx
        mov al,byte ptr [esi]
        mov byte ptr [edi],al
        add esi, 0x1
        shr ecx, 0x2
        add edi, 0x1
        cmp ecx, 0x8
        jb L4a08ac44D
        rep movsd
        jmp dword ptr [edx*4+tblTailF44D]
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    tblDuffF44D:
        _emit 0x63
        _emit 0x64
        _emit 0x4a
        _emit 0x00
        _emit 0x50
        _emit 0x64
        _emit 0x4a
        _emit 0x00
        _emit 0x48
        _emit 0x64
        _emit 0x4a
        _emit 0x00
        _emit 0x40
        _emit 0x64
        _emit 0x4a
        _emit 0x00
        _emit 0x38
        _emit 0x64
        _emit 0x4a
        _emit 0x00
        _emit 0x30
        _emit 0x64
        _emit 0x4a
        _emit 0x00
        _emit 0x28
        _emit 0x64
        _emit 0x4a
        _emit 0x00
        _emit 0x20
        _emit 0x64
        _emit 0x4a
        _emit 0x00
    L4a095044D:
        mov eax,dword ptr [esi+ecx*4-0x1c]
        mov dword ptr [edi+ecx*4-0x1c],eax
    L4a095844D:
        mov eax,dword ptr [esi+ecx*4-0x18]
        mov dword ptr [edi+ecx*4-0x18],eax
    L4a096044D:
        mov eax,dword ptr [esi+ecx*4-0x14]
        mov dword ptr [edi+ecx*4-0x14],eax
    L4a096844D:
        mov eax,dword ptr [esi+ecx*4-0x10]
        mov dword ptr [edi+ecx*4-0x10],eax
    L4a097044D:
        mov eax,dword ptr [esi+ecx*4-0xc]
        mov dword ptr [edi+ecx*4-0xc],eax
    L4a097844D:
        mov eax,dword ptr [esi+ecx*4-0x8]
        mov dword ptr [edi+ecx*4-0x8],eax
    L4a098044D:
        mov eax,dword ptr [esi+ecx*4-0x4]
        mov dword ptr [edi+ecx*4-0x4],eax
        lea eax,[ecx*4]
        add esi,eax
        add edi,eax
    L4a099344D:
        jmp dword ptr [edx*4+tblTailF44D]
        _emit 0x8b
        _emit 0xff
    tblTailF44D:
        _emit 0x7c
        _emit 0x64
        _emit 0x4a
        _emit 0x00
        _emit 0x84
        _emit 0x64
        _emit 0x4a
        _emit 0x00
        _emit 0x90
        _emit 0x64
        _emit 0x4a
        _emit 0x00
        _emit 0xa4
        _emit 0x64
        _emit 0x4a
        _emit 0x00
    L4a09ac44D:
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x90
    L4a09b444D:
        mov al,byte ptr [esi]
        mov byte ptr [edi],al
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x90
    L4a09c044D:
        mov al,byte ptr [esi]
        mov byte ptr [edi],al
        mov al,byte ptr [esi+0x1]
        mov byte ptr [edi+0x1],al
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L4a09d444D:
        mov al,byte ptr [esi]
        mov byte ptr [edi],al
        mov al,byte ptr [esi+0x1]
        mov byte ptr [edi+0x1],al
        mov al,byte ptr [esi+0x2]
        mov byte ptr [edi+0x2],al
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x90
    L4a09ec44D:
        lea esi,[ecx+esi*1-0x4]
        lea edi,[ecx+edi*1-0x4]
        test edi, 0x3
        jnz L4a0a2044D
        shr ecx, 0x2
        and edx, 0x3
        cmp ecx, 0x8
        jb L4a0a1444D
        std
        rep movsd
        cld
        jmp dword ptr [edx*4+tblTailB44D]
        _emit 0x8b
        _emit 0xff
    L4a0a1444D:
        neg ecx
        jmp dword ptr [ecx*4+tblDuffB44D+0x1c]
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L4a0a2044D:
        mov eax,edi
        mov edx, 0x3
        cmp ecx, 0x4
        jb L4a0a3844D
        and eax, 0x3
        sub ecx,eax
        jmp dword ptr [eax*4+tblAlignB44D-4]
    L4a0a3844D:
        jmp dword ptr [ecx*4+tblTailB44D]
        _emit 0x90
    tblAlignB44D:
        _emit 0x1c
        _emit 0x65
        _emit 0x4a
        _emit 0x00
        _emit 0x40
        _emit 0x65
        _emit 0x4a
        _emit 0x00
        _emit 0x68
        _emit 0x65
        _emit 0x4a
        _emit 0x00
    L4a0a4c44D:
        mov al,byte ptr [esi+0x3]
        and edx,ecx
        mov byte ptr [edi+0x3],al
        sub esi, 0x1
        shr ecx, 0x2
        sub edi, 0x1
        cmp ecx, 0x8
        jb L4a0a1444D
        std
        rep movsd
        cld
        jmp dword ptr [edx*4+tblTailB44D]
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L4a0a7044D:
        mov al,byte ptr [esi+0x3]
        and edx,ecx
        mov byte ptr [edi+0x3],al
        mov al,byte ptr [esi+0x2]
        shr ecx, 0x2
        mov byte ptr [edi+0x2],al
        sub esi, 0x2
        sub edi, 0x2
        cmp ecx, 0x8
        jb L4a0a1444D
        std
        rep movsd
        cld
        jmp dword ptr [edx*4+tblTailB44D]
        _emit 0x90
    L4a0a9844D:
        mov al,byte ptr [esi+0x3]
        and edx,ecx
        mov byte ptr [edi+0x3],al
        mov al,byte ptr [esi+0x2]
        mov byte ptr [edi+0x2],al
        mov al,byte ptr [esi+0x1]
        shr ecx, 0x2
        mov byte ptr [edi+0x1],al
        sub esi, 0x3
        sub edi, 0x3
        cmp ecx, 0x8
        jb L4a0a1444D
        std
        rep movsd
        cld
        jmp dword ptr [edx*4+tblTailB44D]
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    tblDuffB44D:
        _emit 0xbc
        _emit 0x65
        _emit 0x4a
        _emit 0x00
        _emit 0xc4
        _emit 0x65
        _emit 0x4a
        _emit 0x00
        _emit 0xcc
        _emit 0x65
        _emit 0x4a
        _emit 0x00
        _emit 0xd4
        _emit 0x65
        _emit 0x4a
        _emit 0x00
        _emit 0xdc
        _emit 0x65
        _emit 0x4a
        _emit 0x00
        _emit 0xe4
        _emit 0x65
        _emit 0x4a
        _emit 0x00
        _emit 0xec
        _emit 0x65
        _emit 0x4a
        _emit 0x00
        _emit 0xff
        _emit 0x65
        _emit 0x4a
        _emit 0x00
    L4a0aec44D:
        mov eax,dword ptr [esi+ecx*4+0x1c]
        mov dword ptr [edi+ecx*4+0x1c],eax
    L4a0af444D:
        mov eax,dword ptr [esi+ecx*4+0x18]
        mov dword ptr [edi+ecx*4+0x18],eax
    L4a0afc44D:
        mov eax,dword ptr [esi+ecx*4+0x14]
        mov dword ptr [edi+ecx*4+0x14],eax
    L4a0b0444D:
        mov eax,dword ptr [esi+ecx*4+0x10]
        mov dword ptr [edi+ecx*4+0x10],eax
    L4a0b0c44D:
        mov eax,dword ptr [esi+ecx*4+0xc]
        mov dword ptr [edi+ecx*4+0xc],eax
    L4a0b1444D:
        mov eax,dword ptr [esi+ecx*4+0x8]
        mov dword ptr [edi+ecx*4+0x8],eax
    L4a0b1c44D:
        mov eax,dword ptr [esi+ecx*4+0x4]
        mov dword ptr [edi+ecx*4+0x4],eax
        lea eax,[ecx*4]
        add esi,eax
        add edi,eax
    L4a0b2f44D:
        jmp dword ptr [edx*4+tblTailB44D]
        _emit 0x8b
        _emit 0xff
    tblTailB44D:
        _emit 0x18
        _emit 0x66
        _emit 0x4a
        _emit 0x00
        _emit 0x20
        _emit 0x66
        _emit 0x4a
        _emit 0x00
        _emit 0x30
        _emit 0x66
        _emit 0x4a
        _emit 0x00
        _emit 0x44
        _emit 0x66
        _emit 0x4a
        _emit 0x00
    L4a0b4844D:
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x90
    L4a0b5044D:
        mov al,byte ptr [esi+0x3]
        mov byte ptr [edi+0x3],al
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L4a0b6044D:
        mov al,byte ptr [esi+0x3]
        mov byte ptr [edi+0x3],al
        mov al,byte ptr [esi+0x2]
        mov byte ptr [edi+0x2],al
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
        _emit 0x90
    L4a0b7444D:
        mov al,byte ptr [esi+0x3]
        mov byte ptr [edi+0x3],al
        mov al,byte ptr [esi+0x2]
        mov byte ptr [edi+0x2],al
        mov al,byte ptr [esi+0x1]
        mov byte ptr [edi+0x1],al
        mov eax,dword ptr [ebp+0x8]
        pop esi
        pop edi
        leave
        ret
    }
}
