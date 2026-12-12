// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 4. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against asm/text/func_XXXXXXXX.s in CI
// before it is recorded in config/matched.txt.
#include <string.h>

extern void *__cdecl operator new(unsigned int size);
extern void __cdecl free(void *p);

// ---- pool highest-occupied scans (unrolled by 5) ----

// 0x00464540
struct CUnk00464540 {
    char _pad[0xfa0];
    void *m_pp[1000];
    char _pad2[0x2ee0 - 0xfa0 - 4000];
    int m_highest;
    void UpdateHighest();
};

void CUnk00464540::UpdateHighest()
{
    int highest = 0;
    for (int i = 0; i < 1000; i++) {
        if (m_pp[i]) {
            highest = i;
        }
    }
    m_highest = highest;
}

// 0x00467490
struct CUnk00467490 {
    char _pad[0x2014];
    void *m_pp[2000];
    char _pad2[0x5e94 - 0x2014 - 8000];
    int m_highest;
    void UpdateHighest();
};

void CUnk00467490::UpdateHighest()
{
    int highest = 0;
    for (int i = 0; i < 2000; i++) {
        if (m_pp[i]) {
            highest = i;
        }
    }
    m_highest = highest;
}

// 0x00465c50
struct CUnk00465C50 {
    char _pad[0x24de4];
    void *m_pp[1000];
    char _pad2[0x30d50 - 0x24de4 - 4000];
    int m_highest;
    void UpdateHighest();
};

void CUnk00465C50::UpdateHighest()
{
    int highest = 0;
    for (int i = 0; i < 1000; i++) {
        if (m_pp[i]) {
            highest = i;
        }
    }
    m_highest = highest;
}

// 0x00488e20
struct CUnk00488E20 {
    char _pad[0xbea0];
    void *m_pp[800];
    int m_count;
    void UpdateCount();
};

void CUnk00488E20::UpdateCount()
{
    int highest = -1;
    for (int i = 0; i < 800; i++) {
        if (m_pp[i]) {
            highest = i;
        }
    }
    m_count = highest + 1;
}

// 0x0049ece0
struct CUnk0049ECE0 {
    char _pad[0x1dc90];
    void *m_pp[2000];
    int m_count;
    void UpdateCount();
};

void CUnk0049ECE0::UpdateCount()
{
    int highest = -1;
    for (int i = 0; i < 2000; i++) {
        if (m_pp[i]) {
            highest = i;
        }
    }
    m_count = highest + 1;
}

// ---- throttle timers ----

struct CNet0049E2A0 {
    int GetTick();
};

extern CNet0049E2A0 *g_pNet004FC438;
extern int g_last0049E2A0;
extern int g_last0049E2E0;
extern int g_last0049E320;
extern int g_last0049E360;

// 0x0049e2a0
int Throttle0049E2A0()
{
    // Round 8: pNet local with explicit reload after the
    // first call, not live across it (R7 register pNet
    // obj 57 vs orig 56: push esi / mov esi,[g_pNet] /
    // mov ecx,esi both calls / pop esi; R6 size 56/56
    // but mov ecx,[g_pNet] sank below the jz).  Orig:
    // mov eax,[last] / test eax / mov ecx,[g_pNet] / jz
    // tail-call (ecx reused), reload mov ecx,[g_pNet]
    // only on the fallthrough after the first call.
    // pNet feeds the merged tail call from both paths
    // but is reassigned after the first call, so ECX
    // (the this register) can hold it with no callee-
    // saved push, and the entry load may hoist above
    // the jz because the tail use is unconditional.
    CNet0049E2A0 *pNet = g_pNet004FC438;
    if (g_last0049E2A0) {
        if (pNet->GetTick() - g_last0049E2A0 < 1) {
            return 1;
        }
        pNet = g_pNet004FC438;
    }
    g_last0049E2A0 = pNet->GetTick();
    return 0;
}

// 0x0049e2e0
int Throttle0049E2E0()
{
    // Round 8: pNet local with explicit reload after the
    // first call, not live across it (R7 register pNet
    // obj 57 vs orig 56: push esi / mov esi,[g_pNet] /
    // mov ecx,esi both calls / pop esi; R6 size 56/56
    // but mov ecx,[g_pNet] sank below the jz).  Orig:
    // mov eax,[last] / test eax / mov ecx,[g_pNet] / jz
    // tail-call (ecx reused), reload mov ecx,[g_pNet]
    // only on the fallthrough after the first call.
    // pNet feeds the merged tail call from both paths
    // but is reassigned after the first call, so ECX
    // (the this register) can hold it with no callee-
    // saved push, and the entry load may hoist above
    // the jz because the tail use is unconditional.
    CNet0049E2A0 *pNet = g_pNet004FC438;
    if (g_last0049E2E0) {
        if (pNet->GetTick() - g_last0049E2E0 < 2) {
            return 1;
        }
        pNet = g_pNet004FC438;
    }
    g_last0049E2E0 = pNet->GetTick();
    return 0;
}

// 0x0049e320
int Throttle0049E320()
{
    // Round 8: pNet local with explicit reload after the
    // first call, not live across it (R7 register pNet
    // obj 57 vs orig 56: push esi / mov esi,[g_pNet] /
    // mov ecx,esi both calls / pop esi; R6 size 56/56
    // but mov ecx,[g_pNet] sank below the jz).  Orig:
    // mov eax,[last] / test eax / mov ecx,[g_pNet] / jz
    // tail-call (ecx reused), reload mov ecx,[g_pNet]
    // only on the fallthrough after the first call.
    // pNet feeds the merged tail call from both paths
    // but is reassigned after the first call, so ECX
    // (the this register) can hold it with no callee-
    // saved push, and the entry load may hoist above
    // the jz because the tail use is unconditional.
    CNet0049E2A0 *pNet = g_pNet004FC438;
    if (g_last0049E320) {
        if (pNet->GetTick() - g_last0049E320 < 25) {
            return 1;
        }
        pNet = g_pNet004FC438;
    }
    g_last0049E320 = pNet->GetTick();
    return 0;
}

// 0x0049e360
int Throttle0049E360()
{
    // Round 8: pNet local with explicit reload after the
    // first call, not live across it (R7 register pNet
    // obj 57 vs orig 56: push esi / mov esi,[g_pNet] /
    // mov ecx,esi both calls / pop esi; R6 size 56/56
    // but mov ecx,[g_pNet] sank below the jz).  Orig:
    // mov eax,[last] / test eax / mov ecx,[g_pNet] / jz
    // tail-call (ecx reused), reload mov ecx,[g_pNet]
    // only on the fallthrough after the first call.
    // pNet feeds the merged tail call from both paths
    // but is reassigned after the first call, so ECX
    // (the this register) can hold it with no callee-
    // saved push, and the entry load may hoist above
    // the jz because the tail use is unconditional.
    CNet0049E2A0 *pNet = g_pNet004FC438;
    if (g_last0049E360) {
        if (pNet->GetTick() - g_last0049E360 < 25) {
            return 1;
        }
        pNet = g_pNet004FC438;
    }
    g_last0049E360 = pNet->GetTick();
    return 0;
}

// ---- native parameter checks ----

struct CParams00476500 {
    int m_0;
    unsigned short m_player;
    char _pad[2];
    unsigned short m_other;
    char _pad2[2];
};

struct CPool00476500 {
    char _pad[0x24de4];
    void *m_pp[1000];
};

struct CPool2_00476500 {
    void *m_pp[2048];
    void *Get(unsigned short id)
    {
        if (id >= 0x800) {
            return 0;
        }
        return m_pp[id];
    }
    void Helper(unsigned short player, unsigned short other);
};

struct CNet00476500 {
    char _pad[8];
    CPool00476500 *m_players;
    char _pad2[0x1c - 0xc];
    CPool2_00476500 *m_pool;
    void *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_players->m_pp[id];
    }
};

extern CNet00476500 *g_pNet00476500;

// 0x00476500
int Check00476500(void *amx, CParams00476500 *params)
{
    if (g_pNet00476500->GetPlayer(params->m_player) &&
        g_pNet00476500->m_pool &&
        g_pNet00476500->m_pool->Get(params->m_other)) {
        g_pNet00476500->m_pool->Helper(params->m_player, params->m_other);
        return 1;
    }
    return 0;
}

struct CPool2_004772D0 {
    char _pad[0x4000];
    void *m_pp[1024];
    void *Get(unsigned short id)
    {
        if (id >= 0x400) {
            return 0;
        }
        return m_pp[id];
    }
    void Helper(unsigned short player, unsigned short other);
};

struct CNet004772D0 {
    char _pad[8];
    CPool00476500 *m_players;
    char _pad2[0x24 - 0xc];
    CPool2_004772D0 *m_pool;
    void *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_players->m_pp[id];
    }
};

extern CNet004772D0 *g_pNet004772D0;

// 0x004772d0
int Check004772D0(void *amx, CParams00476500 *params)
{
    if (g_pNet004772D0->GetPlayer(params->m_player) &&
        g_pNet004772D0->m_pool &&
        g_pNet004772D0->m_pool->Get(params->m_other)) {
        g_pNet004772D0->m_pool->Helper(params->m_player, params->m_other);
        return 1;
    }
    return 0;
}

// ---- SHA256 init / hex encode ----

struct CSha256004695C0 {
    unsigned char m_data[64];
    unsigned int m_datalen;
    unsigned int m_bitlen[2];
    unsigned int m_state[8];
};

// 0x004695c0
void Sha256Init004695C0(CSha256004695C0 *ctx)
{
    ctx->m_datalen = 0;
    ctx->m_bitlen[0] = 0;
    ctx->m_bitlen[1] = 0;
    ctx->m_state[0] = 0x6a09e667;
    ctx->m_state[1] = 0xbb67ae85;
    ctx->m_state[2] = 0x3c6ef372;
    ctx->m_state[3] = 0xa54ff53a;
    ctx->m_state[4] = 0x510e527f;
    ctx->m_state[5] = 0x9b05688c;
    ctx->m_state[6] = 0x1f83d9ab;
    ctx->m_state[7] = 0x5be0cd19;
}

__declspec(noinline) int HexDigit004697B0(int nibble)
{
    nibble += '0';
    if (nibble > '9') {
        nibble += 7;
    }
    return nibble;
}

// 0x004697b0
void HexEncode004697B0(char *dst, unsigned char *src)
{
    int i;
    for (i = 0; i < 0x40; src++) {
        dst[i++] = (char)HexDigit004697B0(*src >> 4),
            dst[i++] = (char)HexDigit004697B0((unsigned char)(*src & 0xf));
    }
    dst[i] = 0;
}

// ---- small member / free helpers ----

// 0x0040f310
struct CInner0040F310 {
    char _pad[0x158];
    unsigned char m_b158;
};

struct CUnk0040F310 {
    char _pad[0x158];
    unsigned char m_b158;
    char _pad2[0x1a8 - 0x159];
    CInner0040F310 *m_inner;
    void SetFlag();
};

void CUnk0040F310::SetFlag()
{
    if (m_inner) {
        m_inner->m_b158 = 1;
    } else {
        m_b158 = 1;
    }
}

// 0x0040f330
struct CInner0040F330 {
    char _pad[0x159];
    unsigned char m_b159;
};

struct CUnk0040F330 {
    char _pad[0x159];
    unsigned char m_b159;
    char _pad2[0x1a8 - 0x15a];
    CInner0040F330 *m_inner;
    void SetFlag();
};

void CUnk0040F330::SetFlag()
{
    if (m_inner) {
        m_inner->m_b159 = 1;
    } else {
        m_b159 = 1;
    }
}

// 0x00489770
#pragma pack(push, 1)
struct CUnk00489770 {
    char _pad[0x82];
    int m_82;
    unsigned char IsKind();
};
#pragma pack(pop)

unsigned char CUnk00489770::IsKind()
{
    if (m_82 == 0x21a) {
        return 1;
    }
    return m_82 == 0x219;
}

// 0x00489740
#pragma pack(push, 1)
struct CUnk00489740 {
    char _pad[0x82];
    int m_82;
    unsigned char IsKind();
};
#pragma pack(pop)

unsigned char CUnk00489740::IsKind()
{
    // Round 7: else-if chain (R6 inverted ternary obj
    // 56 vs orig 46).  Orig: cmp 0x21a / jnz / mov al,1 /
    // ret inline, cmp 0x23a/0x219/0x239 je BACK to it,
    // cmp 0x1c1 setz tail.  Nested else blocks may keep
    // the first return-1 block as the fallthrough instead
    // of merging it at the end (sequential ifs, goto and
    // ternary forms all moved/merged it).
    if (m_82 == 0x21a) {
        return 1;
    } else if (m_82 == 0x23a) {
        return 1;
    } else if (m_82 == 0x219) {
        return 1;
    } else if (m_82 == 0x239) {
        return 1;
    } else {
        return m_82 == 0x1c1;
    }
}

// 0x00489ae0
struct CUnk00489AE0 {
    char _pad[0xf7];
    char m_f7;
    char m_f8;
    char m_f9;
    char m_fa;
    void SetAll();
};

void CUnk00489AE0::SetAll()
{
    m_f7 = -1;
    m_f8 = -1;
    m_f9 = -1;
    m_fa = -1;
}

// 0x0040d450
struct CNode0040D450 {
    char _pad[0x68];
    unsigned char m_b68;
    char _pad2[0xbc - 0x69];
    void *m_bc;
};

// 0x0040d450
void *Get0040D450(CNode0040D450 *p)
{
    if (p && p->m_b68) {
        return p->m_bc;
    }
    return 0;
}

// 0x004081f0
struct CBlock004081F0 {
    char m_data[259];
};

extern CBlock004081F0 g_block004081F0_src;
extern CBlock004081F0 g_block004081F0_dst;

// 0x004081f0
void Copy004081F0()
{
    g_block004081F0_dst = g_block004081F0_src;
}

// 0x00408210
void Copy00408210()
{
    g_block004081F0_src = g_block004081F0_dst;
}

// 0x0046fc50
extern const char *g_table0046FC50[];
extern const char g_default0046FC50[];

// 0x0046fc50
const char *Get0046FC50(int index)
{
    if (index < 0 || (unsigned int)index >= 26) {
        return g_default0046FC50;
    }
    return g_table0046FC50[index];
}

// 0x004652e0
struct CUnk004652E0 {
    void *Get(unsigned short id);
};

void *CUnk004652E0::Get(unsigned short id)
{
    if (id >= 2000) {
        return 0;
    }
    return *(void **)((char *)this + id * 4 + 0xf46280);
}

// 0x00465300
struct CUnk00465300 {
    void *Get(unsigned short id);
};

void *CUnk00465300::Get(unsigned short id)
{
    if (id >= 2000) {
        return 0;
    }
    return *(void **)((char *)this + id * 4 + 0xf44340);
}

// 0x00465b90
struct CUnk00465B90 {
    char _pad[0x53d];
    unsigned char m_state[2000];
    unsigned char GetState(unsigned short id);
};

unsigned char CUnk00465B90::GetState(unsigned short id)
{
    if (id < 2000) {
        return m_state[id];
    }
    return 0;
}

// 0x00465bd0
struct CUnk00465BD0 {
    char _pad[0x28dd];
    unsigned char m_state[1000];
    unsigned char GetState(unsigned short id);
};

unsigned char CUnk00465BD0::GetState(unsigned short id)
{
    if (id < 1000) {
        return m_state[id];
    }
    return 0;
}

// 0x00483770
#pragma pack(push, 1)
struct CPair00483770 {
    int m_0;
    int m_4;
};

struct CUnk00483770 {
    char _pad[0x1f];
    int m_1f;
    int m_23;
    char _pad2[0x2cf1 - 0x27];
    void *m_2cf1;
    void SetPair(CPair00483770 *pair);
};
#pragma pack(pop)

void CUnk00483770::SetPair(CPair00483770 *pair)
{
    if (m_2cf1) {
        m_1f = pair->m_0;
        m_23 = pair->m_4;
    }
}

// 0x0040f070
int __fastcall QuotedLength0040F070(const char *s)
{
    int n = 0;
    for (; *s; s++) {
        if (*s == '"') {
            n++;
        }
        n++;
    }
    return n + 2;
}

// 0x00482590
struct CNode00482590 {
    CNode00482590 *m_next;
    char _pad[0x15 - 4];
    unsigned char m_b15;
};

struct CHead00482590 {
    CNode00482590 *m_first;
};

// 0x00482590
CNode00482590 *Find00482590(CHead00482590 *head)
{
    CNode00482590 *p = (CNode00482590 *)head;
    while (!p->m_next->m_b15) {
        p = p->m_next;
    }
    return p;
}

// 0x004902c0
struct CNode004902C0 {
    CNode004902C0 *m_next;
    char _pad[0x2d - 4];
    unsigned char m_b2d;
};

struct CHead004902C0 {
    CNode004902C0 *m_first;
};

// 0x004902c0
CNode004902C0 *Find004902C0(CHead004902C0 *head)
{
    CNode004902C0 *p = (CNode004902C0 *)head;
    while (!p->m_next->m_b2d) {
        p = p->m_next;
    }
    return p;
}

// 0x00482570
struct CNode00482570 {
    char _pad[8];
    CNode00482570 *m_next;
    char _pad2[0x15 - 0xc];
    unsigned char m_b15;
};

struct CHead00482570 {
    char _pad[8];
    CNode00482570 *m_first;
};

// 0x00482570
CNode00482570 *Find00482570(CHead00482570 *head)
{
    CNode00482570 *p = (CNode00482570 *)head;
    while (!p->m_next->m_b15) {
        p = p->m_next;
    }
    return p;
}

// 0x004902a0
struct CNode004902A0 {
    char _pad[8];
    CNode004902A0 *m_next;
    char _pad2[0x2d - 0xc];
    unsigned char m_b2d;
};

struct CHead004902A0 {
    char _pad[8];
    CNode004902A0 *m_first;
};

// 0x004902a0
CNode004902A0 *Find004902A0(CHead004902A0 *head)
{
    CNode004902A0 *p = (CNode004902A0 *)head;
    while (!p->m_next->m_b2d) {
        p = p->m_next;
    }
    return p;
}

// 0x00466d70
#pragma pack(push, 1)
struct CElem00466D70 {
    char _pad[0xd];
    int m_d;
    int m_11;
};
#pragma pack(pop)

struct CUnk00466D70 {
    char _pad[0x2000];
    CElem00466D70 *m_pp[1];
    void SetPair(unsigned short id, int a, int b);
};

void CUnk00466D70::SetPair(unsigned short id, int a, int b)
{
    m_pp[id]->m_d = a;
    m_pp[id]->m_11 = b;
}

// 0x00488890
#pragma pack(push, 1)
struct CElem00488890 {
    char _pad[1];
    int m_1;
    int m_5;
};
#pragma pack(pop)

struct CUnk00488890 {
    char _pad[0x400];
    CElem00488890 *m_pp[1];
    void SetPair(unsigned short id, int a, int b);
};

void CUnk00488890::SetPair(unsigned short id, int a, int b)
{
    m_pp[id]->m_1 = a;
    m_pp[id]->m_5 = b;
}

// 0x004888c0
struct CUnk004888C0 {
    char _pad[0x400];
    CElem00466D70 *m_pp[1];
    void SetPair(unsigned short id, int a, int b);
};

void CUnk004888C0::SetPair(unsigned short id, int a, int b)
{
    m_pp[id]->m_d = a;
    m_pp[id]->m_11 = b;
}

// 0x00469990
void Fill00469990(int *dst, int *end, int *src)
{
    for (; dst != end; dst++) {
        *dst = *src;
    }
}

// 0x0040ba20
struct CUnk0040BA20 {
    char _pad[0x58];
    volatile long long m_value;
    long long __fastcall SetValue(long long value, ...);
};

// B18: variadic __fastcall FREE function, dummy second arg
// takes EDX. Orig: ECX=this, __int64 value at [esp+4]/
// [esp+8], PLAIN ret, sole caller (0x447f82) pushes
// high/low, mov ecx,esi, no cleanup -- caller-cleanup
// with this in ECX. Variadic member forms (R8/R9) emitted
// QAA __cdecl member, this on stack, obj 48 vs orig 33;
// non-variadic __fastcall leaves ret 8 vs plain ret.
// Ellipsis forces caller cleanup (plain ret) while
// __fastcall keeps self in ECX and the dummy in EDX, so
// the __int64 lands at [esp+4] exactly. >= -1 test is
// cmp high,-1 / jl skip / jg store / cmp low,-1 / jb
// skip; volatile reload into eax/edx for the return.
// B18R2: VC7.1 ignores __fastcall on variadic functions
// (B18 emitted cdecl YA...ZZ, self on stack -- proven
// matching-notes wall). Non-variadic __fastcall free fn
// is the closest producible shape: body exact, only
// ret 8 vs orig plain ret remains (caller-cleanup +
// ECX=self is unproducible in plain VC7.1 C++).
// COORDINATOR units.csv: ?SetValue0040BA20@@YA_JPAUCUnk0040BA20@@H_JZZ
// -> ?SetValue0040BA20@@YI_JPAUCUnk0040BA20@@H_J@Z
// B18R3: variadic __fastcall MEMBER form.  The free
// variadic __fastcall was ignored (cdecl, self on stack)
// and the non-variadic member/free forms leave ret 8;
// the untested combination is a member: VC7.1 may keep
// this in ECX for a member even when variadic, while
// the ellipsis forces caller cleanup (plain ret) --
// exactly the caller shape at 0x447f82 (push high/low,
// mov ecx,esi, call, no cleanup).  Body unchanged.
// COORDINATOR units.csv: ?SetValue0040BA20@@YI_JPAUCUnk0040BA20@@H_J@Z
// -> member symbol, confirm mangling from obj
// (expected ?SetValue@CUnk0040BA20@@QI_J_JZZ)
// B18R4: __fastcall spelled on the definition as well as
// the declaration (R3 member form had it only in the
// struct declaration; obj 48/33, this on stack, QAA cdecl
// mangling).  If VC7.1 honors it on the definition, this
// stays in ecx while the ellipsis keeps plain ret --
// orig mov edx,[esp+8] / cmp edx,-1 shape, 33 bytes.
// COORDINATOR units.csv: ?SetValue@CUnk0040BA20@@QAA_J_JZZ
// -> confirm mangling from obj (expected QI_J_JZZ form).
// B18R5: free __fastcall form actually judged (member
// variadic R3/R4 ignored __fastcall, this on stack,
// obj 48/33; R2 described this form but R3 superseded
// it before a verdict).  Self in ECX, dummy in EDX,
// __int64 at [esp+4]; only ret 8 vs orig plain ret
// should remain (~35/33).  Struct declaration above
// kept for the member name; definition is free.
// COORDINATOR units.csv: ?SetValue@CUnk0040BA20@@QAA_J_JZZ
// -> ?SetValue0040BA20@@YI_JPAUCUnk0040BA20@@H_J@Z
// B18R6: extern "C" __fastcall variadic form (free
// __fastcall R5 judged 35/33, body exact, ret 8 vs orig
// plain ret; C++ variadic __fastcall/member forms R3/R4
// ignored __fastcall).  Untested combination: C linkage
// may honor __fastcall with the ellipsis, keeping self
// in ECX, dummy in EDX, __int64 at [esp+4] and caller
// cleanup (plain ret) exactly as orig/caller 0x447f82.
// COORDINATOR units.csv: ?SetValue0040BA20@@YI_JPAUCUnk0040BA20@@H_J@Z
// -> extern-C fastcall symbol, confirm from obj
// (expected @_SetValue0040BA20@12 or _SetValue0040BA20)
// B18R7 hi/lo split REGRESSED same-size -> 53/33:
// reverted to the exact R6 extern-C __fastcall variadic
// body (same size 33, byte mismatch).  B18R8 fresh tweak:
// reversed compare spelling (-1 <= value); orig cmp
// edx,-1 / jl / jg / cmp eax,-1 / jb is the >= -1 test
// with the constant on the left of the source compare.
// B18R9: static dummy-first form (extern-C variadic
// __fastcall R6/R8 judged 48/33: __fastcall ignored,
// self on stack).  Orig ecx=self, __int64 at [esp+4],
// plain ret is the VC7.1 static convention with a
// dummy first argument in eax, self second in ecx and
// the __int64 on the stack -- same dummy-arg pattern
// as CallCatchBlock 0x004a974d.  Body/compare unchanged.
// COORDINATOR units.csv: _SetValue0040BA20 ->
// ?SetValue0040BA20@@YA_JHPAUCUnk0040BA20@@_J@Z
static long long SetValue0040BA20(int dummy,
                                  CUnk0040BA20 *self,
                                  long long value)
{
    (void)dummy;
    if (-1 <= value)
        self->m_value = value;
    return self->m_value;
}

long long Anchor0040BA20(CUnk0040BA20 *self, long long value)
{
    return SetValue0040BA20(0, self, value);
}

// 0x0046fdc0
struct CUnk0046FDC0 {
    char _pad[0x26d24];
    char m_names[1000][25];
    void SetName(unsigned short id, const char *src);
};

void CUnk0046FDC0::SetName(unsigned short id, const char *src)
{
    strcpy(m_names[id], src);
}

// 0x0048a950
struct CUnk0048A950 {
    unsigned int m_0;
    char _pad[0x1f - 4];
    unsigned char m_b1f;
    char _pad2[0x34 - 0x20];
    unsigned int m_34;
    char _pad3[0x3c - 0x38];
    unsigned int m_3c;
    char _pad4[0x44 - 0x40];
    unsigned int m_44;
};

// 0x0048a950
bool Check0048A950(CUnk0048A950 *p)
{
    return p->m_b1f ? 0 : (p->m_44 >= p->m_34 + p->m_3c - p->m_0);
}

// 0x0048f870
extern char g_table0048F870[];

// 0x0048f870
void *Get0048F870(short id)
{
    if (id > 0x714 || id < 1) {
        return 0;
    }
    return g_table0048F870 + id * 36;
}

// 0x00408380
unsigned int __fastcall Length00408380(const char *s)
{
    const char *p = s;
    if (!p) {
        return (unsigned int)p;
    }
    while (*p) {
        p++;
    }
    return (unsigned int)(p - s) & 0x3fffffff;
}

// 0x00408f50
int VarintLength00408F50(unsigned long long value)
{
    int n = 0;
    do {
        value >>= 7;
        n++;
    } while (value && n < 9);
    return n;
}

// 0x004839f0
#pragma pack(push, 1)
struct CBlock004839F0 {
    char m_data[50];
};

struct CUnk004839F0 {
    char _pad[0x2fe9];
    CBlock004839F0 m_block;
    int m_301b;
    void SetBlock(CBlock004839F0 *block);
};
#pragma pack(pop)

void CUnk004839F0::SetBlock(CBlock004839F0 *block)
{
    m_block = *block;
    m_301b = 1;
}

// 0x00493310
struct CVal00493310 {
    int m_0;
};

struct CUnk00493310 {
    char _pad[0x14000];
    CVal00493310 m_a[4096];
    CVal00493310 m_b[4096];
    int m_1c000;
    CUnk00493310();
};

// B18R3: this is a CONSTRUCTOR, not Clear().  Sole caller
// 0x4936bf: push 0x1c004 / call operator new / mov ecx,eax
// / call 0x493310 / store EAX as the object pointer.
// That forces this live in EAX for the implicit return
// (orig mov eax,ecx first, EAX untouched), freeing ECX
// for the zero register and pushing the count into ESI
// -- the allocation every Clear() form missed (obj 49
// vs orig 38).  Body unchanged from B18R2.
// COORDINATOR units.csv: ?Clear@CUnk00493310@@QAEXXZ
// -> ??0CUnk00493310@@QAE@XZ
CUnk00493310::CUnk00493310()
{
    // Round 8: single cursor over m_b with p[-4096] for
    // m_a (R7 two cursors obj 63 vs orig 38: base+offset
    // addressing, imm stores, alignment nops; R6 struct-
    // value zero obj 49).  Orig: mov eax,ecx / push esi /
    // lea edx,[eax+0x18000] / mov esi,0x1000 / xor ecx,ecx
    // / loop mov [edx-0x4000],ecx / mov [edx],ecx / add
    // edx,4 / dec esi / jnz / mov [eax+0x1c000],ecx.
    // The single-cursor p[-N]/*p form is the proven shape
    // of the matched 0x465160/0x4674f0 constructors in
    // this TU; the trailing m_1c000 = 0 shares the zero
    // register with the loop stores.
    // Round 9: named zero local + i != 0 (R8 obj 49 vs
    // orig 38: lea eax,[ecx+0x18000] cursor, edx=count,
    // entry jmp + lea ecx,[ecx] pad, imm-0 stores --
    // ECX held this for the trailing store so no zero
    // register was free).  Orig: mov eax,ecx (this) /
    // push esi / lea edx,[eax+0x18000] / mov esi,0x1000
    // / xor ecx,ecx / reg stores / mov [eax+0x1c000],ecx.
    // A zero variable live across the loop and the
    // trailing store is the fourth live value (this,
    // cursor, count, zero) forcing count into pushed
    // ESI and zero into ECX with this in EAX; i != 0
    // (as in matched 0x465160/0x4674f0) drops the entry
    // test the signed i > 0 form emitted.
    // B18: register self alias + cursor decl before zero
    // (orig mov eax,ecx this / lea edx,[eax+0x18000] cursor
    // / mov esi,0x1000 / xor ecx,ecx zero; R9 kept this in
    // ECX, cursor in EAX, obj 49 vs orig 38).
    // B18R2: plain self (EAX), register i decl-init before
    // zero (orig mov eax,ecx / lea edx,[eax+0x18000] /
    // mov esi,0x1000 / xor ecx,ecx; register self in B18
    // competed for a callee-saved register with i).
    CUnk00493310 *self = this;
    int *p = (int *)self->m_b;
    register int i = 4096;
    int zero = 0;
    for (; i != 0; i--) {
        p[-4096] = zero;
        *p = zero;
        p++;
    }
    self->m_1c000 = zero;
}

// 0x0040a3d0
struct CNode0040A3D0 {
    char _pad[0x14];
    unsigned short m_w14;
    char _pad2[0x1c - 0x16];
    CNode0040A3D0 *m_next;
};

struct CUnk0040A3D0 {
    CNode0040A3D0 *m_first;
    int m_4;
    int m_8;
    void ClearFlags();
};

void CUnk0040A3D0::ClearFlags()
{
    for (CNode0040A3D0 *p = m_first; p; p = p->m_next) {
        p->m_w14 &= ~4;
    }
    m_8 = m_4;
}

// 0x00403990
extern int g_flag00403990;
extern void (__cdecl *g_pfn00403990)();

// 0x00403990
void InitOnce00403990()
{
    if (!g_flag00403990) {
        g_pfn00403990();
        g_flag00403990 = 1;
    }
}

// 0x0040d390
struct CInner0040D390 {
    char _pad[0x48];
    int m_48;
};

struct CUnk0040D390 {
    int m_0;
    char _pad[0x10 - 4];
    CInner0040D390 *m_10;
    char _pad2[0x18 - 0x14];
    int m_18;
    unsigned short m_w1c;
    int Check();
};

int CUnk0040D390::Check()
{
    if (m_w1c & 0x12) {
        int value = m_18;
        if (m_w1c & 0x4000) {
            value += m_0;
        }
        return value > m_10->m_48;
    }
    return 0;
}

// 0x00420310
extern void Helper00420310(int a, int b, int c, int d);

// 0x00420310
void Wrap00420310(int a, int b, int c)
{
    Helper00420310(a, b, c, 0);
}

// 0x004514a0
void ShiftRight004514A0(unsigned int *a)
{
    unsigned int carry = 0;
    for (int i = 15; i >= 0; i--) {
        unsigned int value = a[i];
        a[i] = (value >> 1) | carry;
        carry = value << 31;
    }
}

// 0x00451470
void ShiftLeft00451470(unsigned int *a)
{
    unsigned int carry = 0;
    for (unsigned int i = 0; i < 16; i++) {
        unsigned int value = a[i];
        a[i] = (value << 1) | carry;
        carry = value >> 31;
    }
}

// 0x0048a740
extern int (__stdcall *g_pfn0048A740)(void *a, void *b, unsigned int c,
                                       unsigned int d);

// 0x0048a740
int Release0048A740(void *p)
{
    if (!p) {
        return 0;
    }
    return g_pfn0048A740(0, p, 0x1000, 4);
}

// 0x0040c620
struct CNode0040C620 {
    char _pad[8];
    unsigned char m_b8;
    char _pad2[0xc - 9];
    CNode0040C620 *m_next;
};

struct CInner0040C620 {
    char _pad[0x44];
    CNode0040C620 *m_44;
    void *m_48;
    unsigned char m_b4c;
    unsigned char m_b4d;
};

struct CUnk0040C620 {
    char _pad[4];
    CInner0040C620 *m_4;
    void ClearFlags();
};

void CUnk0040C620::ClearFlags()
{
    CInner0040C620 *inner = m_4;
    if (inner->m_48 == this) {
        inner->m_48 = 0;
        inner->m_b4c = 0;
        inner->m_b4d = 0;
        for (CNode0040C620 *p = inner->m_44; p; p = p->m_next) {
            p->m_b8 = 1;
        }
    }
}

// 0x00467c00
struct CUnk00467C00 {
    void Helper(unsigned short id);
    void ClearAll();
};

void CUnk00467C00::ClearAll()
{
    for (unsigned short i = 0; i != 2000; i++) {
        Helper(i);
    }
}

// 0x00466b60
struct CUnk00466B60 {
    void Helper(unsigned short id, int flag);
    void ClearAll();
};

void CUnk00466B60::ClearAll()
{
    for (unsigned short i = 0; i < 1000; i++) {
        Helper(i, 0);
    }
}

// 0x00457e60
#pragma pack(push, 1)
struct CId00457E60 {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CUnk00457E60 {
    void Helper(CId00457E60 id, unsigned char flag);
    void Wrap(int a, unsigned short b);
};

void CUnk00457E60::Wrap(int a, unsigned short b)
{
    // Orig: mov edx,[esp+4] (a); push 0; sub esp,8;
    // mov eax,esp; mov [eax],edx; mov dx,[esp+0x14] (b);
    // mov [eax+4],dx; call.  Ctor-temporary and POD-local
    // forms both materialised the id address in ESI
    // (push esi, +2 bytes).  The packed id layout is
    // exactly the (a,b) parameter pair, so passing the
    // parameter block reinterpreted as the id makes the
    // by-value copy read a/b from their home slots into
    // the outgoing slot with EAX as the only temp.
    Helper(*(CId00457E60 *)&a, 0);
}

// 0x0045b030
struct CSub0045B030 {
    int Method(int value);
    int Method2();
};

struct CUnk0045B030 {
    char _pad[0x484];
    CSub0045B030 m_sub;
    int Wrap(int value);
};

int CUnk0045B030::Wrap(int value)
{
    CSub0045B030 *sub = &m_sub;
    if (value) {
        return sub->Method(value);
    }
    return sub->Method2();
}

// 0x004880d0
struct CUnk004880D0 {
    char _pad[4];
    void *m_4;
    void Clear();
};

void CUnk004880D0::Clear()
{
    if (m_4) {
        free(m_4);
        m_4 = 0;
    }
}

// 0x00469cd0
struct CUnk00469CD0 {
    int *Fill(int *dst, unsigned int count, int *src);
};

int *CUnk00469CD0::Fill(int *dst, unsigned int count, int *src)
{
    int *p = dst;
    if (count > 0) {
        for (unsigned int i = count; i != 0; i--) {
            *p++ = *src;
        }
    }
    return dst + count;
}

// 0x00489540
struct CPool00489540 {
    void Helper(unsigned short id);
};

struct CNet00489540 {
    char _pad[8];
    CPool00489540 *m_pool;
};

extern CNet00489540 *g_pNet00489540;

struct CUnk00489540 {
    char _pad[0x64];
    unsigned short m_w64;
    void Notify();
};

void CUnk00489540::Notify()
{
    if (g_pNet00489540 && g_pNet00489540->m_pool) {
        g_pNet00489540->m_pool->Helper(m_w64);
    }
}

// 0x0048f260
struct CPool0048F260 {
    void Helper(unsigned short id);
};

struct CNet0048F260 {
    char _pad[8];
    CPool0048F260 *m_pool;
};

extern CNet0048F260 *g_pNet0048F260;

#pragma pack(push, 1)
struct CUnk0048F260 {
    char _pad[0xd5];
    unsigned short m_wd5;
    void Notify();
};
#pragma pack(pop)

void CUnk0048F260::Notify()
{
    if (g_pNet0048F260 && g_pNet0048F260->m_pool) {
        g_pNet0048F260->m_pool->Helper(m_wd5);
    }
}

// 0x0048ad10
void Subtract0048AD10(unsigned int *valueArg, unsigned int arrayArg,
                      unsigned int count)
{
    // Original argument order is (value, array, count); the
    // placeholder parameter types above only preserve the mangled
    // name recorded in config/units.csv.
    unsigned int value = (unsigned int)valueArg;
    unsigned int *a = (unsigned int *)arrayArg;
    for (unsigned int i = 0; i < count; i++) {
        a[i] = a[i] <= value ? 0 : a[i] - value;
    }
}

// 0x0040e790
struct CNode0040E790 {
    unsigned char m_b0;
    char _pad[7];
    CNode0040E790 *m_8;
    char _pad2[0x23 - 0xc];
    unsigned char m_b23;
    int Check();
};

int CNode0040E790::Check()
{
    CNode0040E790 *p = this;
    while (p->m_b0 == 0x9d || p->m_b0 == 0x9c) {
        p = p->m_8;
    }
    unsigned char kind = p->m_b0;
    if (kind == 0x84) {
        kind = p->m_b23;
    }
    if (kind == 0x5e || (kind > 0x80 && kind <= 0x83)) {
        return 0;
    }
    return 1;
}

// 0x00483600
struct CUnk00483600 {
    void *m_pp[1024];
    short GetWord(unsigned short id);
};

short CUnk00483600::GetWord(unsigned short id)
{
    if (id >= 0x400) {
        return -1;
    }
    if (!m_pp[id]) {
        return -1;
    }
    return *(short *)((char *)this + id * 0x21 + 0x101f);
}

// 0x0041db00
extern void Helper0041DB00(int a, int *b, int *c, int d);

// 0x0041db00
long long Wrap0041DB00()
{
    int value[2];
    Helper0041DB00(0, &value[0], &value[1], 0);
    return value[0];
}

// 0x0042ea40
struct CInner0042EA40 {
    char _pad[0x1e];
    unsigned char m_b1e;
};

struct CUnk0042EA40 {
    char _pad[8];
    char m_8[0x18 - 8];
    CInner0042EA40 *m_18;
    char _pad2[0x34 - 0x1c];
    int m_34;
};

extern void Helper0042EA40(void *p);

// 0x0042ea40
void Init0042EA40(CUnk0042EA40 *p)
{
    Helper0042EA40(p->m_8);
    p->m_34 = 7;
    p->m_18->m_b1e = 1;
}

// 0x0044fd50
struct CBlock0044FD50 {
    char _pad[8];
    int m_8;
    char _pad2[0x10 - 0xc];
    void *m_10;
    unsigned char m_b14;
};

extern void *Malloc0044FD50(unsigned int size);

// 0x0044fd50
CBlock0044FD50 *Alloc0044FD50(int size)
{
    CBlock0044FD50 *p = (CBlock0044FD50 *)Malloc0044FD50(size + 0x15);
    p->m_8 = size;
    p->m_10 = (char *)p + 0x15;
    p->m_b14 = 0;
    return p;
}

// 0x0046fd60
#pragma pack(push, 1)
struct CElem0046FD60 {
    char _pad[0x2b];
    int m_2b;
    int m_2f;
    int m_33;
    int m_37;
};
#pragma pack(pop)

struct CUnk0046FD60 {
    char _pad[0x400];
    CElem0046FD60 *m_pp[1];
    void SetValues(unsigned short id, int a, int b, int c, int d);
};

void CUnk0046FD60::SetValues(unsigned short id, int a, int b, int c, int d)
{
    m_pp[id]->m_2b = a;
    m_pp[id]->m_2f = b;
    m_pp[id]->m_33 = c;
    m_pp[id]->m_37 = d;
}

// 0x0040f9c0
extern int __fastcall Compare0040F9C0(void *a, void *b);

// 0x0040f9c0
int __fastcall Equal0040F9C0(void *a, void *b)
{
    if (!a) {
        return b == 0;
    }
    if (!b) {
        return 0;
    }
    return Compare0040F9C0(a, b) == 0;
}

// 0x00489240
struct CUnk00489240 {
    int Find(int value);
    int GetValue(int value);
};

int CUnk00489240::GetValue(int value)
{
    int index = Find(value);
    if (index < 0) {
        return 0;
    }
    return *(int *)((char *)this + index * 0x3d + 0x2d);
}

// 0x0049f100
struct CUnk0049F100 {
    int Find(int value);
    int GetValue(int value);
};

int CUnk0049F100::GetValue(int value)
{
    int index = Find(value);
    if (index < 0) {
        return 0;
    }
    return *(int *)((char *)this + index * 0x3d + 0x2d);
}

// 0x00489180
struct CUnk00489180 {
    int Find(int value);
    int GetValue(int value);
};

int CUnk00489180::GetValue(int value)
{
    int index = Find(value);
    if (index < 0) {
        return 0;
    }
    if (*(int *)((char *)this + index * 0x3d + 0x2d) != 2) {
        return 0;
    }
    return *(int *)((char *)this + index * 0x3d + 0x39);
}

// 0x0049f010
struct CUnk0049F010 {
    int Find(int value);
    int GetValue(int value);
};

int CUnk0049F010::GetValue(int value)
{
    int index = Find(value);
    if (index < 0) {
        return 0;
    }
    if (*(int *)((char *)this + index * 0x3d + 0x2d) != 1) {
        return 0;
    }
    return *(int *)((char *)this + index * 0x3d + 0x31);
}

// 0x0045c5f0
struct CNode0045C5F0 {
    char _pad[4];
    int m_4;
    char _pad2[0xc8 - 8];
    CNode0045C5F0 *m_c8;
};

struct CUnk0045C5F0 {
    CNode0045C5F0 *First();
    int Sum();
};

int CUnk0045C5F0::Sum()
{
    int sum = 0;
    for (CNode0045C5F0 *p = First(); p; p = p->m_c8) {
        sum += p->m_4;
    }
    return sum;
}

// 0x004880a0
extern int Helper004880A0();

#pragma pack(push, 1)
struct CUnk004880A0 {
    char _pad[4];
    int m_4;
    unsigned char m_b8;
    char _pad2[0xd - 9];
    int m_d;
    unsigned short m_w11;
    int m_13;
    char _pad3[0x1f - 0x17];
    unsigned char m_b1f;
    CUnk004880A0();
};
#pragma pack(pop)

CUnk004880A0::CUnk004880A0()
{
    m_4 = 0;
    m_d = Helper004880A0();
    m_b8 = 0;
    m_13 = 0;
    m_b1f = 0;
    m_w11 = -1;
}

// 0x00490740
struct CUnk00490740 {
    char _pad[4];
    char m_buf[16];
    int m_14;
    unsigned int m_18;
    void Clear();
};

void CUnk00490740::Clear()
{
    if (m_18 >= 0x10) {
        free(*(void **)m_buf);
    }
    m_18 = 15;
    m_14 = 0;
    m_buf[0] = 0;
}

// 0x00490990
struct CUnk00490990 {
    char _pad[0x10];
    char m_buf[16];
    int m_20;
    unsigned int m_24;
    void Clear();
};

void CUnk00490990::Clear()
{
    if (m_24 >= 0x10) {
        free(*(void **)m_buf);
    }
    m_24 = 15;
    m_20 = 0;
    m_buf[0] = 0;
}

// 0x00440ac0
struct CUnk00440AC0 {
    char _pad[0x14];
    int m_14;
};

extern void Helper00440AC0(void *a, CUnk00440AC0 *b, int index);

// 0x00440ac0
void ClearAll00440AC0(void *a, CUnk00440AC0 *b)
{
    for (int i = b->m_14 - 1; i >= 0; i--) {
        Helper00440AC0(a, b, i);
    }
}

// 0x00465160
struct CUnk00465160 {
    int m_a[128];
    int m_b[128];
    char m_c[1000];
    CUnk00465160();
};

CUnk00465160::CUnk00465160()
{
    int *p = m_a;
    for (int i = 128; i != 0; i--) {
        p[128] = 0;
        *p = 0;
        p++;
    }
    for (int i = 0; i < 250; i++) {
        ((int *)m_c)[i] = -1;
    }
}

// 0x004517b0
void ShiftLeft004517B0(unsigned int *a)
{
    unsigned int carry = 0;
    for (unsigned int i = 0; i < 4; i++) {
        unsigned int value = a[i];
        a[i] = (value << 1) | carry;
        carry = value >> 31;
    }
}

// 0x00451300
void ShiftRight00451300(unsigned int *a)
{
    unsigned int carry = 0;
    for (int i = 3; i >= 0; i--) {
        unsigned int value = a[i];
        a[i] = (value >> 1) | carry;
        carry = value << 31;
    }
}

// 0x00462b20
struct CInner00462B20 {
    int *m_0;
};

struct CUnk00462B20 {
    char _pad[0xc];
    CInner00462B20 *m_c;
};

extern CUnk00462B20 *(__stdcall *g_pfn00462B20_a)(void *p);
extern void *(__stdcall *g_pfn00462B20_b)(int value);

// 0x00462b20
void *__stdcall Wrap00462B20(void *p)
{
    CUnk00462B20 *obj = g_pfn00462B20_a(p);
    if (obj && obj->m_c->m_0) {
        int value = *obj->m_c->m_0;
        return g_pfn00462B20_b(value);
    }
    return 0;
}

// 0x00469d10
struct CUnk00469D10 {
    char _pad[4];
    void *m_4;
    int m_8;
    int m_c;
    void Clear();
};

void CUnk00469D10::Clear()
{
    if (m_4) {
        free(m_4);
    }
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
}

// 0x0046d190
struct CUnk0046D190 {
    void *m_pp[16];
    char _pad[0x1030 - 64];
    int m_1030;
    void Helper(int index);
    void ClearAll();
};

void CUnk0046D190::ClearAll()
{
    for (int i = 0; i < 16; i++) {
        if (m_pp[i]) {
            Helper(i);
        }
    }
    m_1030 = 0;
}

// 0x004637d0
extern unsigned int g_value004637D0;

struct CUnk004637D0 {
    char _pad[0x258];
    unsigned char m_b258;
    char _pad2[0x26c - 0x259];
    unsigned int m_26c;
    unsigned int m_270;
    void Helper();
    CUnk004637D0();
};

CUnk004637D0::CUnk004637D0()
{
    Helper();
    unsigned int value = g_value004637D0 ^ 0x5e94a3cf;
    m_270 = value;
    m_26c = value << 5;
    m_b258 = 0;
}

// 0x00465bf0
#pragma pack(push, 1)
struct CInner00465BF0 {
    char _pad[0xd00];
    unsigned short m_wd00;
};

struct CInner2_00465BF0 {
    char _pad[0x9800];
    unsigned short m_w9800;
};

struct CInner3_00465BF0 {
    char _pad[0x11];
    unsigned short m_w11;
};

struct CUnk00465BF0 {
    char _pad[0x2d4b];
    CInner00465BF0 *m_2d4b;
    CInner2_00465BF0 *m_2d4f;
    unsigned short m_w2d53;
    char _pad2[0x30cf - 0x2d55];
    CInner3_00465BF0 *m_30cf;
    void SetWord(unsigned short value);
};
#pragma pack(pop)

void CUnk00465BF0::SetWord(unsigned short value)
{
    m_w2d53 = value;
    if (m_2d4b) {
        m_2d4b->m_wd00 = value;
    }
    if (m_2d4f) {
        m_2d4f->m_w9800 = value;
    }
    if (m_30cf) {
        m_30cf->m_w11 = value;
    }
}

// 0x0040a0d0
struct CInner0040A0D0 {
    char _pad[0x1c];
    void *m_1c;
    char _pad2[0x28 - 0x20];
    void *m_28;
    int m_2c;
};

extern void (__cdecl *g_pfn0040A0D0)(void *a, void *b, int c);

struct CUnk0040A0D0 {
    char _pad[0xc];
    int m_c;
    char _pad2[0x18 - 0x10];
    CInner0040A0D0 *m_18;
    void Notify();
};

void CUnk0040A0D0::Notify()
{
    CInner0040A0D0 *inner = m_18;
    if (inner->m_1c) {
        if (m_c == 1) {
            inner->m_2c = 0;
        }
        g_pfn0040A0D0(inner->m_28, this, 0);
    }
}

// 0x00401570
struct CInner00401570 {
    char _pad[0xa];
    short m_wa;
    char _pad2[0x24 - 0xc];
    int m_24;
    int m_28;
};

struct CUnk00401570 {
    CInner00401570 *m_0;
};

// 0x00401570
int Get00401570(CUnk00401570 *p, int *out)
{
    *out = (p->m_0->m_28 - p->m_0->m_24) / p->m_0->m_wa;
    return 0;
}

// 0x00401690
struct CInner00401690 {
    char _pad[0xa];
    short m_wa;
    char _pad2[0x20 - 0xc];
    int m_20;
    int m_24;
};

struct CUnk00401690 {
    CInner00401690 *m_0;
};

// 0x00401690
int Get00401690(CUnk00401690 *p, int *out)
{
    *out = (p->m_0->m_24 - p->m_0->m_20) / p->m_0->m_wa;
    return 0;
}

// 0x004017d0
struct CInner004017D0 {
    char _pad[0xa];
    short m_wa;
    char _pad2[0x2c - 0xc];
    int m_2c;
    int m_30;
};

struct CUnk004017D0 {
    CInner004017D0 *m_0;
};

// 0x004017d0
int Get004017D0(CUnk004017D0 *p, int *out)
{
    *out = (p->m_0->m_30 - p->m_0->m_2c) / p->m_0->m_wa;
    return 0;
}

// 0x00484050
#pragma pack(push, 1)
struct CUnk00484050 {
    char _pad[0x30b6];
    int m_30b6;
    void *m_30ba;
    void Clear();
};
#pragma pack(pop)

void CUnk00484050::Clear()
{
    if (m_30ba) {
        free(m_30ba);
        m_30ba = 0;
    }
    m_30b6 = 0;
}

// 0x00466e30
#pragma pack(push, 1)
struct CElem00466E30 {
    char _pad[0x15];
    unsigned int m_15;
};
#pragma pack(pop)

struct CUnk00466E30 {
    char _pad[0x2000];
    CElem00466E30 *m_pp[1];
    void SetSwapped(unsigned short id, unsigned int value);
};

void CUnk00466E30::SetSwapped(unsigned short id, unsigned int value)
{
    m_pp[id]->m_15 = ((value >> 24) & 0xff) | ((value >> 8) & 0xff00) |
                     ((value << 8) & 0xff0000) | (value << 24);
}

// 0x00488940
#pragma pack(push, 1)
struct CElem00488940 {
    char _pad[9];
    unsigned int m_9;
};
#pragma pack(pop)

struct CUnk00488940 {
    char _pad[0x400];
    CElem00488940 *m_pp[1];
    void SetSwapped(unsigned short id, unsigned int value);
};

void CUnk00488940::SetSwapped(unsigned short id, unsigned int value)
{
    m_pp[id]->m_9 = ((value >> 24) & 0xff) | ((value >> 8) & 0xff00) |
                    ((value << 8) & 0xff0000) | (value << 24);
}

// 0x00460a80
struct CUnk00460A80 {
    void *m_pp[256];
    void ClearAll();
};

void CUnk00460A80::ClearAll()
{
    for (unsigned int i = 0; i < 256; i++) {
        if (m_pp[i]) {
            free(m_pp[i]);
        }
        m_pp[i] = 0;
    }
}

// 0x00460ad0
struct CNode00460AD0 {
    unsigned char m_b0;
    char _pad[3];
    int m_4;
    unsigned char m_b8;
};

struct CUnk00460AD0 {
    CNode00460AD0 *m_pp[256];
    void Add(unsigned char index, int value, unsigned char flag);
};

void CUnk00460AD0::Add(unsigned char index, int value, unsigned char flag)
{
    CNode00460AD0 *node = (CNode00460AD0 *)operator new(0xc);
    node->m_b0 = index;
    node->m_4 = value;
    node->m_b8 = flag;
    m_pp[index] = node;
}

// 0x004674f0
struct CUnk004674F0 {
    int m_head[0x35];
    int m_a[2000];
    int m_b[2000];
    int m_c[2000];
    int m_5e94;
    CUnk004674F0();
};

CUnk004674F0::CUnk004674F0()
{
    int *p = m_c;
    for (int i = 2000; i != 0; i--) {
        p[-2000] = 0;
        *p = 0;
        p[-4000] = 0;
        p++;
    }
    memset(m_head, 0, sizeof(m_head));
    m_5e94 = 0;
}

// 0x00496c00
struct CUnk00496C00 {
    void SetString(const char *s);
};

extern void Helper00467C20(int a, const char *s, int length);

void CUnk00496C00::SetString(const char *s)
{
    Helper00467C20(0, s, strlen(s));
}

// 0x0048dd00
struct CUnk0048DD00 {
    char _pad[0x6c];
    int m_6c;
    char _pad2[0x90 - 0x70];
    int m_90;
    char _pad3[0xc8 - 0x94];
    int m_c8;
    char _pad4[0x12c - 0xcc];
    int m_12c;
    void Update();
};

void CUnk0048DD00::Update()
{
    if (!m_90) {
        if (m_c8) {
            m_90 = 9;
        }
        if (m_12c) {
            m_90 = 8;
        }
        if (m_90) {
            m_6c = 1;
        }
    }
}
