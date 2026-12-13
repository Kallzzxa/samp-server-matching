// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 5. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against asm/text/func_XXXXXXXX.s in CI
// before it is recorded in config/matched.txt.
#include <string.h>

extern void *__cdecl operator new(unsigned int size);
extern void __cdecl operator delete(void *p);
extern void __cdecl free(void *p);
extern void *Malloc0049F654(unsigned int size);

// ---- flag-word / linked-list helpers ----

// 0x0040a370
struct CUnk0040A370 {
    char _pad[0x14];
    unsigned short m_w14;
    void Helper();
    void Update();
};

void CUnk0040A370::Update()
{
    m_w14 &= ~0x20;
    if (!(m_w14 & 2)) {
        m_w14 |= 2;
        Helper();
    }
}

// 0x0040b8f0
struct CInner0040B8F0 {
    char _pad[0x64];
    void *m_64;
};

struct CUnk0040B8F0 {
    char _pad[0x10];
    CInner0040B8F0 *m_10;
    unsigned short m_w14;
    void Update();
};

void CUnk0040B8F0::Update()
{
    if ((m_w14 & 2) && !m_10->m_64) {
        m_w14 |= 0x20;
    }
}

// 0x0040a0a0
struct CHead0040A0A0 {
    struct CUnk0040A0A0 *m_0;
    struct CUnk0040A0A0 *m_4;
    struct CUnk0040A0A0 *m_8;
};

struct CUnk0040A0A0 {
    char _pad[0x14];
    unsigned char m_b14;
    char _pad2[0x18 - 0x15];
    CHead0040A0A0 *m_18;
    CUnk0040A0A0 *m_1c;
    CUnk0040A0A0 *m_20;
    void Insert();
};

void CUnk0040A0A0::Insert()
{
    CHead0040A0A0 *head = m_18;
    CUnk0040A0A0 *first = head->m_0;
    m_1c = first;
    if (first) {
        first->m_20 = this;
    }
    CUnk0040A0A0 *second = head->m_4;
    head->m_0 = this;
    if (!second) {
        head->m_4 = this;
    }
    if (!head->m_8 && !(m_b14 & 4)) {
        head->m_8 = this;
    }
}

// 0x0040b4d0
struct CUnk0040B4D0 {
    char _pad[0x2c];
    int m_2c;
    char _pad2[0x84 - 0x30];
    char *m_84;
};

int __fastcall Sum0040B4D0(CUnk0040B4D0 *p, int offset)
{
    int sum = p->m_2c;
    char *q = p->m_84 - 0xc8;
    while ((int)q > 0) {
        sum += (unsigned char)q[offset];
        q -= 0xc8;
    }
    return sum;
}

// 0x0044e130
struct CUnk0044E130 {
    unsigned short m_0;
    unsigned short m_2;
    unsigned short m_4;
    char _pad[2];
    int m_8;
    void Update(unsigned char c);
};

void CUnk0044E130::Update(unsigned char c)
{
    unsigned char v = (unsigned char)((m_0 >> 8) ^ c);
    m_0 = (unsigned short)((v + m_0) * m_2 + m_4);
    m_8 += v;
}

// 0x004699d0
extern void *memmove(void *dst, const void *src, unsigned int size);

void Copy004699D0(char *srcBegin, char *srcEnd, char *dstEnd)
{
    int n = (srcEnd - srcBegin) >> 2;
    memmove(dstEnd - (n << 2), srcBegin, n << 2);
}

// 0x00418ab0
extern int g_flag00418AB0;
extern void Helper00418A40(int a, const char *s, void *p);

__declspec(noinline) void Log00418AB0(int a, const char *s, void *p, int n)
{
    if (g_flag00418AB0) {
        Helper00418A40(a, s, &p);
    }
}

// 0x0048ba50
struct CUnk0048BA50 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
};

void Init0048BA50(CUnk0048BA50 *p)
{
    p->m_0 = 5;
    p->m_2c = 0;
    p->m_4 = 0;
    p->m_8 = -1;
    p->m_c = -1;
    p->m_34 = -1;
    p->m_28 = -1;
    p->m_24 = -1;
    p->m_20 = -1;
    p->m_1c = -1;
    p->m_18 = -1;
    p->m_14 = -1;
    p->m_10 = -1;
    p->m_30 = 0;
}

// 0x00484290
#pragma pack(push, 1)
struct CUnk00484290 {
    char _pad[0xa2];
    unsigned char m_ba2;
    char _pad2[0x3068 - 0xa3];
    unsigned char m_arr[0xe];
    int Find(int id);
    void Set(int id);
};
#pragma pack(pop)

__declspec(noinline) int CUnk00484290::Find(int id)
{
    return id;
}

void CUnk00484290::Set(int id)
{
    int index = Find(id);
    if (index == -1) {
        m_ba2 &= 0xc0;
    } else {
        m_arr[index] = (unsigned char)id;
        m_arr[0xd] = (unsigned char)id;
    }
}

// 0x00466e70
#pragma pack(push, 1)
struct CElem00466E70 {
    char _pad[0x1b];
    unsigned int m_1b;
};
#pragma pack(pop)

struct CUnk00466E70 {
    char _pad[0x2000];
    CElem00466E70 *m_pp[1];
    void SetSwapped(unsigned short id, unsigned int value);
};

void CUnk00466E70::SetSwapped(unsigned short id, unsigned int value)
{
    m_pp[id]->m_1b = ((value >> 24) & 0xff) | ((value >> 8) & 0xff00) |
                     ((value << 8) & 0xff0000) | (value << 24);
}

// 0x00488980
#pragma pack(push, 1)
struct CElem00488980 {
    char _pad[0x15];
    unsigned int m_15;
};
#pragma pack(pop)

struct CUnk00488980 {
    char _pad[0x400];
    CElem00488980 *m_pp[1];
    void SetSwapped(unsigned short id, unsigned int value);
};

void CUnk00488980::SetSwapped(unsigned short id, unsigned int value)
{
    m_pp[id]->m_15 = ((value >> 24) & 0xff) | ((value >> 8) & 0xff00) |
                     ((value << 8) & 0xff0000) | (value << 24);
}

// 0x004889c0
struct CUnk004889C0 {
    char _pad[0x400];
    CElem00466E70 *m_pp[1];
    void SetSwapped(unsigned short id, unsigned int value);
};

void CUnk004889C0::SetSwapped(unsigned short id, unsigned int value)
{
    m_pp[id]->m_1b = ((value >> 24) & 0xff) | ((value >> 8) & 0xff00) |
                     ((value << 8) & 0xff0000) | (value << 24);
}

// 0x004a243e
struct CUnk004A243E {
    virtual ~CUnk004A243E();
};

#pragma optimize("s", on)
__declspec(noinline) CUnk004A243E::~CUnk004A243E() {}
#pragma optimize("t", on)

// 0x00493340
#pragma pack(push, 1)
struct CElem00493340 {
    char _pad[0x361];
    int m_arr[1];
};
#pragma pack(pop)

struct CUnk00493340 {
    CElem00493340 *m_pp[128];
    void ClearSlot(unsigned short id);
};

void CUnk00493340::ClearSlot(unsigned short id)
{
    CElem00493340 **pp = m_pp;
    for (int i = 128; i != 0; i--) {
        if (*pp && id < 1000) {
            (*pp)->m_arr[id] = 0;
        }
        pp++;
    }
}

// 0x00404b60
struct CGlobal00404B60 {
    CGlobal00404B60 *m_0;
    char _pad[4];
    void *m_8;
};

// Callee 0x004044b0 is a static free function (node in ESI, out in
// ECX); the shaped dummy mirrors its body so this call site gets the
// same register convention.
static __declspec(noinline) void Helper004044B0(CGlobal00404B60 *node,
                                                CGlobal00404B60 **out)
{
    *out = node->m_0;
    free(node->m_8);
    free(node);
}

extern CGlobal00404B60 g_obj00404B60;

int Clear00404B60()
{
    while (g_obj00404B60.m_0) {
        Helper004044B0(g_obj00404B60.m_0, &g_obj00404B60.m_0);
    }
    return 0;
}

// 0x004189d0
extern int Helper0043A410();
extern int Helper00418970(int a, int *b);

int Wrap004189D0(int a, int b)
{
    if (Helper0043A410()) {
        return 0;
    }
    return Helper00418970(a, &b);
}

// 0x0041d790
extern int Helper004113C0();
extern char g_sz0041D790[];

int Log0041D790(void *p)
{
    Log00418AB0(0xb, g_sz0041D790, p, Helper004113C0() + 0x14);
    return 0xb;
}

// 0x0041d7c0
extern char g_sz0041D7C0[];

int Log0041D7C0(void *p)
{
    Log00418AB0(0x15, g_sz0041D7C0, p, Helper004113C0() + 0x14);
    return 0x15;
}

// 0x0041d7f0
extern char g_sz0041D7F0[];

int Log0041D7F0(void *p)
{
    Log00418AB0(0xe, g_sz0041D7F0, p, Helper004113C0() + 0x14);
    return 0xe;
}

// 0x0049f040
struct CUnk0049F040 {
    int Find(int value);
    int GetValue(int value);
};

int CUnk0049F040::GetValue(int value)
{
    int index = Find(value);
    if (index < 0) {
        return 0;
    }
    char *elem = (char *)this + index * 0x3d;
    if (*(int *)(elem + 0x2d) != 2) {
        return 0;
    }
    return *(int *)(elem + 0x39);
}

// 0x0045b1f0
struct CArg0045B1F0 {
    char _pad[0xc];
    int m_c;
    char _pad2[0x1c - 0x10];
    unsigned int m_1c;
};

struct CUnk0045B1F0 {
    char _pad[0x420];
    int m_420;
    int GetSize(CArg0045B1F0 *arg);
};

int CUnk0045B1F0::GetSize(CArg0045B1F0 *arg)
{
    int result = m_420 + 0x20;
    if (arg->m_c == 7 || arg->m_c == 10 || arg->m_c == 9) {
        result += 0x15;
    }
    result++;
    if (arg->m_1c > 0) {
        result += 0x60;
    } else {
        result += 0x10;
    }
    return result;
}

// ---- pool constructors (zero element array + pointer array) ----

// 0x00488da0
#pragma pack(push, 1)
struct CElem00488DA0 {
    char m_data[0x3d];
};
#pragma pack(pop)

struct CUnk00488DA0 {
    CElem00488DA0 m_elem[800];
    void *m_pp[800];
    int m_count;
    CUnk00488DA0();
};

CUnk00488DA0::CUnk00488DA0()
{
    for (int i = 0; i < 800; i++) {
        memset(&m_elem[i], 0, 0x3d);
        m_pp[i] = 0;
    }
    m_count = 0;
}

// 0x0049ec60
struct CUnk0049EC60 {
    CElem00488DA0 m_elem[2000];
    void *m_pp[2000];
    int m_count;
    CUnk0049EC60();
};

CUnk0049EC60::CUnk0049EC60()
{
    for (int i = 0; i < 2000; i++) {
        memset(&m_elem[i], 0, 0x3d);
        m_pp[i] = 0;
    }
    m_count = 0;
}

// 0x0040fda0
extern "C" void _ReadWriteBarrier(void); // B20R3 fwd decl for Touch
#pragma intrinsic(_ReadWriteBarrier)     // B20R3
struct CNode0040FDA0 {
    char _pad0[2];
    // Orig is `or byte ptr [esi+2],1`.  The bitfield form
    // loaded/or'd/stored through CL (+5 bytes); a plain
    // byte member |= 1 is the memory-or form.
    // B18R3: volatile byte (plain byte obj 52/47,
    // RMW split mov cl,[esi+2] / or cl,1 / mov
    // [esi+2],cl). A volatile |= should emit the
    // single memory RMW orig has: eax=[esi+8] /
    // or byte ptr [esi+2],1 / push edi / push eax /
    // mov [esi+20],di / call.
    unsigned char m_b2;
    char _pad2[8 - 3];
    // B19R5: volatile child pointer member (only
    // used by Walk0040FDA0 below).  See R5 note at
    // the call: the volatile child load is the new
    // lever to rise ahead of the reference-flag
    // memory-or, as orig mov eax,[esi+8] does.
    // B19R6: volatile REVERTED to plain (R5 inert,
    // same-size, or still ahead of the child load
    // at +0x10; a volatile member would also force
    // the second load in the B19R6 comma form at
    // the call below, +3).  Barrier declaration
    // for that form follows the struct.
    CNode0040FDA0 *m_8;
    CNode0040FDA0 *m_c;
    // B20R2: member Touch (free-function Touch forms
    // R9-R11 all split the RMW to 52; reference+inline
    // child is 47 with or ahead of mov eax,[esi+8]).
    // As a method, this is the known-offset base for
    // both the child load and the reference or inside
    // one inline instance, sequenced load-then-or
    // with child live in eax as the return value:
    // orig mov eax,[esi+8] / or byte ptr [esi+2],1 /
    // push edi / push eax / mov [esi+20],di / call.
    // B20R5: Touch takes value and stores m_w20
    // inside, between the flag or and the child
    // return (or-before-load anti-order B20R4
    // inert, obj 47 same size, or still ahead of
    // mov eax,[esi+8]). Orig order is mov
    // eax,[esi+8] / or byte ptr [esi+2],1 / push
    // edi / push eax / mov [esi+20],di / call --
    // the w20 store sinks after both pushes. As
    // a second call argument (assignment expr) it
    // is sequenced with the arg evaluation; inside
    // Touch it is an independent store the
    // scheduler can sink past the pushes while
    // the child load rises ahead of the or.
    // B20R10F: inline-setter placement -- child is
    // passed INTO Touch as its argument (B20R10
    // named-child local inside Touch split the RMW
    // again, obj 52 vs orig 47).  The argument load
    // eax=[esi+8] materialises before the inlined
    // reference-flag or and the parameter stays live
    // in eax across it as the return value, with no
    // named local for the scheduler to interleave
    // the RMW around: orig mov eax,[esi+8] / or byte
    // ptr [esi+2],1 / push edi / push eax / mov
    // [esi+0x20],di / call.  Predict 52 -> 47.
    __forceinline CNode0040FDA0 *Touch0040FDA0(CNode0040FDA0 *child) // B20R10F
    {
        /* B20R12: flag through a pointer local inside
           the child-param Touch (fresh axis over
           B20R10F member-or and B20R11F reference-or
           inside Touch, both obj 52 vs orig 47 with
           the RMW split mov cl,[esi+2]/or cl,1/store).
           The pointer-alias flag was the 47-byte form
           in-body (B18R13, memory-or whole, but or
           ahead of the child load); it was never tried
           inside Touch, where the child argument load
           eax=[esi+8] is already materialised before
           the inlined body and stays live in eax as
           the return value.  Pointer or should emit
           the single or byte ptr [esi+2],1 after that
           load: orig mov eax,[esi+8] / or byte ptr
           [esi+2],1 / push edi / push eax / mov
           [esi+0x20],di / call, 52 -> 47. */
        unsigned char *flag = &m_b2;
        return (*flag |= 1, child); // B20R13: comma-sequenced or in return expr
    }
    char _pad3[0x20 - 0x10];
    unsigned short m_w20;
};

// B19R6: _ReadWriteBarrier declaration for
// Walk0040FDA0 below (declaration only, no
// TU-mate codegen).
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// B19R9: shaped forceinline touch helper for
// Walk0040FDA0 below (see R9 note at the call).
// B19R10: flag reference moved INSIDE the Touch
// helper (R9 member-or Touch split the RMW:
// obj 52 vs orig 47, mov cl,[esi+2] / or cl,1 /
// store after pushes; reference flag in-body
// reached 47 but its unknown alias blocks the
// child load hoisting above the or).  Reference
// or is the only form emitting whole or byte ptr
// [esi+2],1; inside the inlined helper it is
// sequenced after the named child load statement
// in the caller, so eax=[esi+8] emits first and
// the memory-or second (orig order), with no
// in-body reference alias to interleave around.
// Predict 52 -> 47, orig order; risk __forceinline
// not honoured under TU /Ob0 (real call, revert).
// B19R11: R10 still obj 52 (mov dl,[esi+2] /
// mov eax,[esi+8] / or dl,1 / push edi /
// mov [esi+2],dl -- the caller-side named child
// still interleaves the helper's RMW).  New
// shape: the helper RETURNS the child, so the
// named child load and the reference or are
// both inside the one inline instance, sequenced
// load-then-or with the loaded value live in
// eax across the or as the return value; the
// caller has no child local and no flag alias.
// Orig: mov eax,[esi+8] / or byte ptr [esi+2],1 /
// push edi / push eax / mov [esi+20],di / call.
// Predict 52 -> 47 in orig order; risk the w20
// argument-side store re-schedules, or
// __forceinline not honoured (real call, revert).
// B19R12: Touch helper REMOVED (R9 member-or, R10
// reference-inside, R11 returns-child all obj 52 vs
// orig 47, RMW split mov dl,[esi+2]/or dl,1/store
// interleaved around the pushes).  Back to the only
// 47-byte form known -- in-body reference flag +
// inline child argument (B18R8-R12 / B19R3-R5, or
// byte [esi+2],1 ahead of mov eax,[esi+8]) -- plus
// __restrict on the node parameter below: the
// reference flag's unknown alias is what blocked
// the child load hoisting above the memory-or, and
// __restrict tells VC7.1 node-based accesses do not
// alias, so eax=[esi+8] should rise ahead of or
// byte ptr [esi+2],1 (orig order) at the same 47.
// Mangling: __restrict believed unmangled in VC7.1;
// if CI shows a similar-symbol diagnostic instead,
// coordinator updates the row from that diagnostic.

// B19R3: register params on the R8/R12 reference-flag
// form below (comma-member flag B19R2 obj 52 vs orig 47,
// RMW split mov cl/or cl/mov; reference flag reached 47
// in B18R8-R12 but child load scheduled after the or,
// and named child locals re-split the RMW to 52).
// Register node/value seat esi/edi at entry (orig push
// esi/mov esi,[esp+8], push edi/mov edi,[esp+0x10])
// without a named child local, so eax=[esi+8] can rise
// ahead of the memory-or while the reference keeps the
// single or byte ptr [esi+2],1.  Mangling unchanged.
void Walk0040FDA0(register CNode0040FDA0 *node, // B19R12rec: __restrict unsupported in VC7.1 (C4235), TU compile failed in R12 CI
                  register unsigned short value)
{
    // For-loop form, child as call-argument expression:
    // the while form (R8, obj 52 vs orig 47) still split
    // the flag RMW into mov cl,[esi+2] / mov eax,[esi+8]
    // / or cl,1 / pushes / mov [esi+2],cl, as did named
    // child locals (R6/R7). Orig is mov eax,[esi+8] / or
    // byte ptr [esi+2],1 / push edi / push eax / mov
    // [esi+0x20],di / call, then node = [esi+0xc] with
    // the test at the tail -- a for loop whose increment
    // is node = node->m_c, so the child load, memory-or
    // and value store schedule as one block with no
    // separate next-pointer statement to interleave.
    // B18: guarded do-while (orig entry test + tail test,
    // no loop rotation) and w20 store before the flag or.
    // For-loop form obj 52: flag RMW split mov cl/or cl/
    // mov [esi+2],cl (+5). Orig: eax=m_8 / or byte
    // [esi+2],1 / push edi / push eax / mov [esi+20],di.
    if (!node) {
        return;
    }
    // B18R2: w20 store as the second call argument
    // (assignment expression). R1 do-while+w20-first
    // still split/mis-ordered the flag RMW. Orig: eax=
    // m_8 / or byte [esi+2],1 / push edi / push eax /
    // mov [esi+20],di / call -- the store schedules
    // after both arg pushes, as an argument-side
    // assignment evaluated around the pushes would.
    // B18R4: named child + separate w20 store before
    // the call (obj 51 vs orig 47; orig mov eax,[esi+8]
    // / or byte ptr [esi+2],1 / push edi / push eax /
    // mov [esi+0x20],di / call, then node=[esi+0xc]
    // tail test.  The w20-as-argument assignment form
    // split the volatile flag RMW; a plain store
    // statement schedules after the arg pushes).
    // B18R5: plain byte flag (obj 51 vs orig 47; orig
    // mov eax,[esi+8] / or byte ptr [esi+2],1 / push
    // edi / push eax / mov [esi+0x20],di / call --
    // a volatile |= is a separate volatile read and
    // write, split into mov cl/or cl/mov; the plain
    // byte with named child + w20 store before the
    // call is the untried combination).
    // B18R6: child inline as call argument, plain
    // byte flag, do-while (obj 52 vs orig 47; orig
    // mov eax,[esi+8] / or byte ptr [esi+2],1 / push
    // edi / push eax / mov [esi+0x20],di / call, node
    // =[esi+0xc] tail test.  The named child local
    // split the flag RMW into mov cl/or cl/mov (+5);
    // with the child load as the argument expression
    // there is no separate local for the scheduler
    // to interleave the RMW around).
    // B18R7: w20 store as the second call argument
    // with the plain byte flag (obj 52 vs orig 47;
    // orig mov eax,[esi+8] / or byte ptr [esi+2],1 /
    // push edi / push eax / mov [esi+0x20],di / call,
    // node=[esi+0xc] tail test.  R2's argument-side
    // assignment was paired with the volatile flag
    // and R6's plain flag with a separate w20 store
    // statement, both splitting the flag RMW into
    // mov cl/or cl/mov; the assignment expression
    // evaluated around the arg pushes leaves no
    // separate store for the scheduler to interleave
    // the RMW around, so the memory-or should emit).
    // B18R8: flag through a reference alias (obj 52 vs
    // orig 47; orig eax=m_8 / or byte ptr [esi+2],1 /
    // push edi / push eax / mov [esi+20],di / call.
    // Every direct member |= form split the RMW into
    // mov cl/or cl/mov; a reference bound to the byte
    // makes the or a store through an address, which
    // VC7.1 emits as the single memory-or).
    // B18R9: named child local ahead of the reference
    // flag (same-size diff; orig mov eax,[esi+8] / or
    // byte ptr [esi+2],1 / push edi / push eax / mov
    // [esi+20],di / call, node=[esi+c] before add
    // esp,8, tail test.  The reference flag R8 reached
    // orig size but the child load still scheduled
    // after the or; naming the child first pins the
    // eax load ahead of the memory-or, keeping the
    // w20 argument-side store after both pushes).
    // B18R10: named child R9 reverted (52 vs orig 47);
    // back to the R8 reference-flag/inline-child form
    // (orig size, child load after the or), with the
    // w20 store as a plain statement ahead of the flag
    // or and value passed plain (orig mov eax,[esi+8] /
    // or byte ptr [esi+2],1 / push edi / push eax / mov
    // [esi+20],di / call -- the w20 store schedules
    // after both pushes, so as an early independent
    // store it can sink there while the child load
    // rises ahead of the memory-or).
    do {
        // B18R11: flag reference bound before the
        // w20 store (same-size diff; orig mov eax,
        // [esi+8] / or byte ptr [esi+2],1 / push edi
        // / push eax / mov [esi+20],di / call.  R10
        // stored w20 first and the child load still
        // scheduled after the or; binding the flag
        // address first pins node in esi ahead of
        // both stores so the child load can rise
        // ahead of the memory-or).
        // B18R13: flag through a pointer local instead
        // of the reference (same-size diff; orig mov
        // eax,[esi+8] / or byte ptr [esi+2],1 / push
        // edi / push eax / mov [esi+20],di / call.
        // The reference form R8-R12 reached orig size
        // but the child load still scheduled after
        // the or; a named pointer value bound before
        // the or pins node in esi and lets the child
        // load rise ahead of the memory-or).
        // B18R14: named child ahead of the pointer
        // flag (same-size diff; orig mov eax,
        // [esi+8] / or byte ptr [esi+2],1 / push
        // edi / push eax / mov [esi+20],di / call.
        // Pointer flag alone R13 still scheduled
        // the child load after the or; naming the
        // child first pins the eax load ahead of
        // the memory-or, as R9 tried with the
        // reference flag but not the pointer).
        /* B18R15: named child same->52/47, removed */
        // B19: flag via byte-array index + plain w20
        // store below (obj 52 vs orig 47; pointer/
        // reference/volatile/member |= all split the
        // RMW into mov cl/or cl/mov, plain member R5
        // was 51. Indexed addressing ((uchar*)node)[2]
        // is the untried form for the single or byte
        // ptr [esi+2],1 orig has).
        // B19R2: plain member flag as comma in the
        // first call argument, w20 plain before the
        // call (B19 indexed flag 52/47 inert; R8
        // reference flag reached 47 but its unknown
        // alias blocks hoisting the child load
        // across the or). Known-offset member or in
        // a discarded comma result should emit the
        // single or byte ptr [esi+2],1 and let
        // eax=[esi+8] rise ahead of it (orig order).
        // B19R3: reference flag + w20 as second call
        // argument (the B18R12 same-size form), replacing
        // the B19R2 comma-member flag (52/47).
        // B19R4: flag reference bound first, then named
        // child, then the or (R3 same size, or byte
        // [esi+2],1 still ahead of mov eax,[esi+8] at
        // +0x10; named child ahead of the reference
        // split the RMW to 52 pre-register-params).
        // Binding flag=[esi+2] before the child load
        // keeps the reference address known-offset
        // while the named child pins eax=[esi+8] ahead
        // of the memory-or (orig order), register
        // params keeping esi/edi seated.
        // B19R5: named child REVERTED (R4 flag-ref-
        // first + named child still split the RMW,
        // obj 52 vs orig 47); back to the R3/R8
        // reference-flag + inline-child form (47,
        // or byte [esi+2],1 ahead of mov eax,[esi+8]
        // at +0x10) plus volatile m_8 (struct above):
        // a volatile child load in the call argument
        // cannot sink below the pushes and, with no
        // aliasing against the known-offset flag byte,
        // should hoist ahead of the memory-or to
        // orig order mov eax,[esi+8] / or byte ptr
        // [esi+2],1 / push edi / push eax / mov
        // [esi+20],di / call.  Predict 47 kept,
        // +0x10 order flips; worst case inert R3.
        // B19R9: flag reference dropped (see below).
        // B18R12: w20 store as the second call
        // argument, reference flag kept (same-size
        // diff; orig mov eax,[esi+8] / or byte ptr
        // [esi+2],1 / push edi / push eax / mov
        // [esi+20],di / call.  The w20-as-argument
        // form was tried with volatile (R2) and
        // plain (R7) flags, both splitting the RMW;
        // with the reference flag the memory-or
        // holds and the argument-side store sinks
        // after both pushes as in orig).
        // B19R6: flag or moved into the first call
        // argument as a comma after a barrier-
        // separated child load (R5 same-size 47:
        // or byte [esi+2],1 ahead of mov eax,
        // [esi+8] at +0x10; named child in every
        // placement split the RMW to 52, volatile
        // m_8 inert).  The discarded first load
        // cannot sink below the barrier, the or is
        // sequenced after it, and the second load
        // CSEs to the eax already held across the
        // known-offset or -- orig order mov eax,
        // [esi+8] / or byte ptr [esi+2],1 / push
        // edi / push eax / mov [esi+20],di / call,
        // no extra bytes (barrier emits no code).
        // B19R7: live child assignment in the comma
        // (R6 discarded-load comma inert: same size
        // 47, or byte [esi+2],1 still ahead of mov
        // eax,[esi+8] at +0x10 -- the dead load was
        // dropped despite the barrier).  Assigning
        // the load to a named child local makes it
        // live, so it must emit ahead of the
        // barrier-sequenced or and the final comma
        // operand pushes the eax already held:
        // orig mov eax,[esi+8] / or byte ptr
        // [esi+2],1 / push edi / push eax / mov
        // [esi+20],di / call.  Named child as a
        // separate statement split the RMW to 52 in
        // every placement; as a comma assignment
        // inside the argument it is sequenced with
        // the or, not interleaved by the scheduler.
        // B19R8: named child as its own statement +
        // barrier BEFORE the flag or, plain call
        // (R7 live comma assignment split the RMW
        // again, obj 52 vs orig 47; every named-
        // child placement split mov cl/or cl/mov
        // because the scheduler interleaved the
        // RMW around the child load).  The barrier
        // forbids that interleaving: child load
        // completes first (orig mov eax,[esi+8]),
        // then the reference or must emit whole
        // (or byte ptr [esi+2],1), then push edi /
        // push eax / mov [esi+20],di / call.
        // Barrier+named-child+statement-or is
        // untried (R6 barrier sat in a dead comma).
        // B19R9: flag or via the shaped forceinline
        // Touch0040FDA0 helper above, barrier and
        // flag reference dropped (R8 barrier+named
        // child still split the RMW: obj 52 vs orig
        // 47, mov dl,[esi+2] / or dl,1 / push edi /
        // mov [esi+2],dl interleaved around the
        // pushes; every in-body or form -- member,
        // reference, pointer, indexed, volatile,
        // comma -- either split to 52 or, reference
        // + inline child, reached 47 with the or
        // ahead of mov eax,[esi+8]).  The helper's
        // inlined body is a separate inline instance
        // whose known-offset member or should emit
        // whole as or byte ptr [esi+2],1 sequenced
        // after the named child load, with no
        // reference alias for the scheduler to
        // interleave: orig mov eax,[esi+8] / or byte
        // ptr [esi+2],1 / push edi / push eax / mov
        // [esi+20],di / call.  Predict 52 -> 47;
        // risk __forceinline not honoured under the
        // TU /Ob0 (then a real call, +size, revert).
        // B19R10: named child load, then Touch with
        // the flag reference inside the helper (see
        // Touch0040FDA0 above; R9 member-or Touch
        // obj 52 vs orig 47 split RMW).
        // B19R11: Touch returns the child (see
        // helper above; R10 caller-side named child
        // still split the RMW to 52).
        // B19R12: reference flag + inline child
        // restored, __restrict node (see note where
        // Touch0040FDA0 was): 47-byte base form,
        // child load should hoist above the or.
        // B20R2: flag reference dropped, see Touch
        // method in the struct above; call below uses
        // node->Touch0040FDA0() as first argument.
        // B19R14: flag or sequenced inside the second
        // call argument, before the w20 store (47-byte
        // reference form, or ahead of mov eax,[esi+8]
        // at +0x10 in every statement placement; named
        // child/barrier/helper forms all split to 52).
        // Right-to-left arg evaluation puts the second
        // arg's comma sequence after the child load is
        // materialised for the first arg push, so
        // eax=[esi+8] should emit before or byte
        // [esi+2],1, then push edi/push eax/w20 store
        // as orig. Same size expected.
        /* B20R14: sibling-struct view alias for the
           flag or, back in-body with inline child.
           Every Touch-helper form (member/reference/
           pointer flag, child-param, comma return
           B20R13) splits the RMW to obj 52 vs orig
           47; the in-body pointer/reference forms
           (B18R8/R13) emitted the whole or byte ptr
           [esi+2],1 at 47 but kept it ahead of mov
           eax,[esi+8], the unknown alias blocking
           the child-load hoist.  Accessing the flag
           through a differently-typed view pointer
           at the same known offset is untried: the
           store through the view local should emit
           whole like the pointer form, while the
           type-distinct access lets eax=[esi+8] rise
           ahead of it (orig order), w20 assignment
           arg sinking after both pushes. */
        /* B20R16: union-alias flag member in the view
           struct (pointer view B20R14 and struct-
           reference view B20R15 both split the RMW,
           obj 52 vs orig 47; bare byte reference
           B18R8 emitted whole or byte ptr [esi+2],1
           at 47 but ahead of mov eax,[esi+8]).
           Accessing the flag through the second
           union member is an untried alias form:
           the union store should emit the single
           memory-or like the reference form, while
           the type-distinct view lets eax=[esi+8]
           rise ahead of it (orig order), w20
           assignment arg sinking after both pushes.
           Predict 52 -> 47. */
        /* B20R18: whole recursion step inside a
           local-class forceinline helper instance
           (orig mov eax,[esi+8] / or byte ptr
           [esi+2],1 / push edi / push eax / mov
           [esi+0x20],di / call at +0x10; obj emits
           the or first, same size).  Touch helpers
           B19R9-B20R13 only wrapped flag+child and
           split the RMW to 52; view/union/reference
           flag forms B20R14-B20R17 kept the whole or
           ahead of the child load in this frame.
           Wrapping flag-or + recursive call + next
           advance in one inline instance (method-like
           body, node as parameter) is untried: inside
           it the child argument load can materialise
           ahead of the reference memory-or as in
           orig, keeping the single or byte ptr form.
           Semantics identical. */
        /* Relay zip form (claimed verified with /G7
           externally; local B20R18 helper form stayed
           mismatch in CI, so port the zip section
           verbatim here, nothing else from that file). */
        struct CFlagView0040FDA0 {
            char _pad[2];
            union {
                unsigned char m_b2;
                unsigned char m_b2alias;
            };
        };
        CFlagView0040FDA0 &view =
            *(CFlagView0040FDA0 *)node;
        view.m_b2alias |= 1;
        Walk0040FDA0(node->m_8, node->m_w20 = value);
        node = node->m_c;
    } while (node);
}

// 0x00423210
extern void *Helper0043AA50(int size);
extern void Helper004080D0(void *p);
extern int Tail0041E250(void *p);

int Wrap00423210(void *p)
{
    void *q = Helper0043AA50(10);
    if (!q) {
        return 7;
    }
    Helper004080D0(q);
    return Tail0041E250(p);
}

// 0x0046fe70
struct CUnk0046FE70 {
    void *Get(unsigned short a, unsigned short b);
};

void *CUnk0046FE70::Get(unsigned short a, unsigned short b)
{
    if (b > 2000 || a > 1000) {
        return 0;
    }
    if (!*(void **)((char *)this + b * 4 + 0x7a1200)) {
        return 0;
    }
    return *(void **)((char *)this + (a * 2000 + b) * 4);
}

// ---- string-member destructors ----

// 0x0046a080
struct CUnk0046A080 {
    volatile int m_0;
    char _pad[0x10 - 4];
    char m_buf[16];
    int m_20;
    volatile unsigned int m_24;
    void BaseDtor();
    void Dtor();
};

void CUnk0046A080::Dtor()
{
    m_0 = 0x4c534c;
    if (m_24 >= 0x10) {
        operator delete(*(void **)m_buf);
    }
    m_24 = 15;
    m_20 = 0;
    m_buf[0] = 0;
    BaseDtor();
}

// 0x0049b0f0
struct CUnk0049B0F0 {
    volatile int m_0;
    char _pad[0x10 - 4];
    char m_buf[16];
    int m_20;
    volatile unsigned int m_24;
    void BaseDtor();
    void Dtor();
};

void CUnk0049B0F0::Dtor()
{
    m_0 = 0x4c0214;
    if (m_24 >= 0x10) {
        operator delete(*(void **)m_buf);
    }
    m_24 = 15;
    m_20 = 0;
    m_buf[0] = 0;
    BaseDtor();
}

// ---- pool notify family (global net -> pool helper + byte counters) ----

struct CPool00483D20 {
    void Helper(int id, unsigned short player);
};

struct CPool00483C90 {
    void Helper(unsigned short id, unsigned short player);
};

struct CNet00483D20 {
    char _pad[0x10];
    CPool00483D20 *m_10;
    char _pad2[0x20 - 0x14];
    CPool00483C90 *m_20;
};

extern CNet00483D20 *g_pNet00483D20;

// 0x00483d20
#pragma pack(push, 1)
struct CUnk00483D20 {
    char _pad[0x18dd];
    unsigned char m_arr[1];
    char _pad2[0x2cd5 - 0x18de];
    int m_2cd5;
    char _pad3[0x2d53 - 0x2cd9];
    unsigned short m_w2d53;
    void Notify(int id);
};
#pragma pack(pop)

void CUnk00483D20::Notify(int id)
{
    CPool00483D20 *pool = g_pNet00483D20->m_10;
    if (pool) {
        pool->Helper(id, m_w2d53);
        m_arr[id]++;
        m_2cd5++;
    }
}

// 0x00483d60
#pragma pack(push, 1)
struct CUnk00483D60 {
    char _pad[0x18dd];
    unsigned char m_arr[1];
    char _pad2[0x2cd5 - 0x18de];
    int m_2cd5;
    char _pad3[0x2d53 - 0x2cd9];
    unsigned short m_w2d53;
    void Notify(int id);
};
#pragma pack(pop)

void CUnk00483D60::Notify(int id)
{
    CPool00483D20 *pool = g_pNet00483D20->m_10;
    if (pool) {
        pool->Helper(id, m_w2d53);
        m_arr[id] = 0;
        m_2cd5--;
    }
}

// 0x00483ce0
#pragma pack(push, 1)
struct CUnk00483CE0 {
    char _pad[0x14dd];
    unsigned char m_arr[1];
    char _pad2[0x2cd1 - 0x14de];
    int m_2cd1;
    char _pad3[0x2d53 - 0x2cd5];
    unsigned short m_w2d53;
    void Notify(unsigned short id);
};
#pragma pack(pop)

void CUnk00483CE0::Notify(unsigned short id)
{
    CPool00483C90 *pool = g_pNet00483D20->m_20;
    if (pool) {
        pool->Helper(id, m_w2d53);
        m_arr[id] = 0;
        m_2cd1--;
    }
}

// 0x00483c90
#pragma pack(push, 1)
struct CUnk00483C90 {
    char _pad[0x14dd];
    volatile unsigned char m_arr[1];
    char _pad2[0x2cd1 - 0x14de];
    int m_2cd1;
    char _pad3[0x2d53 - 0x2cd5];
    unsigned short m_w2d53;
    void Notify(unsigned short id);
};
#pragma pack(pop)

void CUnk00483C90::Notify(unsigned short id)
{
    CPool00483C90 *pool = g_pNet00483D20->m_20;
    if (pool) {
        pool->Helper(id, m_w2d53);
        m_arr[id]++;
        m_2cd1++;
    }
}

// 0x0046fc20
extern void Helper00407DE0(void *p);

struct CUnk0046FC20 {
    void *m_0;
    char _pad[0x68 - 4];
};

int Clear0046FC20(CUnk0046FC20 *p)
{
    if (p->m_0) {
        Helper00407DE0(p);
        free(p->m_0);
        memset(p, 0, 0x68);
    }
    return 0;
}

// 0x00468c30
struct CUnk00468C30 {
    char _pad[4];
    int m_4;
    void Helper1(int a, int b, int c, int d);
    void Helper2();
    int Wrap(int a, int b, int c, int d);
};

int CUnk00468C30::Wrap(int a, int b, int c, int d)
{
    Helper1(a, b, c, d);
    Helper2();
    return m_4;
}

// ---- finders over pointer arrays ----

// 0x00496ee0
#pragma pack(push, 1)
struct CElem00496EE0 {
    char _pad[0x217];
    int m_217;
};

struct CList00496EE0 {
    CElem00496EE0 **m_pp;
    int m_count;
    CElem00496EE0 *Get(unsigned int i)
    {
        if (i >= (unsigned int)m_count) {
            return 0;
        } else {
            return m_pp[i];
        }
    }
};

struct CUnk00496EE0 {
    char _pad[0x105];
    CList00496EE0 m_list;
    CElem00496EE0 *Find(int value);
};
#pragma pack(pop)

CElem00496EE0 *CUnk00496EE0::Find(int value)
{
    int k = value;
    for (unsigned int i = 0; i != (unsigned int)m_list.m_count; i++) {
        CElem00496EE0 *elem = m_list.Get(i);
        if (k == elem->m_217) {
            return elem;
        }
    }
    return 0;
}

// 0x00496f20
#pragma pack(push, 1)
struct CElem00496F20 {
    char _pad[0x21b];
    int m_21b;
};

struct CList00496F20 {
    CElem00496F20 **m_pp;
    int m_count;
    CElem00496F20 *Get(unsigned int i)
    {
        if (i >= (unsigned int)m_count) {
            return 0;
        } else {
            return m_pp[i];
        }
    }
};

struct CUnk00496F20 {
    char _pad[0x105];
    CList00496F20 m_list;
    CElem00496F20 *Find(int value);
};
#pragma pack(pop)

CElem00496F20 *CUnk00496F20::Find(int value)
{
    int k = value;
    for (unsigned int i = 0; i != (unsigned int)m_list.m_count; i++) {
        CElem00496F20 *elem = m_list.Get(i);
        if (k == elem->m_21b) {
            return elem;
        }
    }
    return 0;
}

// 0x00497120
#pragma pack(push, 1)
struct CElem00497120 {
    char _pad[5];
    int m_5;
    int m_9;
};

struct CList00497120 {
    CElem00497120 **m_pp;
    int m_count;
    CElem00497120 *Get(unsigned int i)
    {
        if (i >= (unsigned int)m_count) {
            return 0;
        } else {
            return m_pp[i];
        }
    }
};

struct CUnk00497120 {
    char _pad[0x105];
    CList00497120 m_list;
    int Find(int value);
};
#pragma pack(pop)

int CUnk00497120::Find(int value)
{
    // List sub-object at +0x105 with its own Get, as the
    // matched 0x00496ee0/0x00496f20 finders: that shape
    // (R8) is byte-identical except the compare -- obj
    // cmp ebx,[edx+9] (3b 5a 09) vs orig cmp [edx+9],ebx
    // (39 5a 09). The matched neighbors compare k ==
    // elem->field and return elem; here the return is
    // elem->m_5, which flips the operand the scheduler
    // puts in the reg field. Writing the element field
    // first, elem->m_9 == k, should emit the memory-
    // destination cmp orig has, with everything else
    // (two count copies esi/edi, value in ebx) unchanged.
    int k = value;
    for (unsigned int i = 0; i != (unsigned int)m_list.m_count; i++) {
        CElem00497120 *elem = m_list.Get(i);
        if (elem->m_9 == k) {
            return elem->m_5;
        }
    }
    return -1;
}

// 0x00404790
extern void Helper004030F0(int a, int b);

struct CUnk00404790 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
};

int Clamp00404790(int a, CUnk00404790 *p)
{
    int value = p->m_4;
    if (p->m_8 > p->m_c) {
        Helper004030F0(a, 10);
    }
    if (value < p->m_8) {
        return p->m_8;
    }
    if (value > p->m_c) {
        return p->m_c;
    }
    return value;
}

// 0x0044fd70
struct CBlock0044FD70 {
    char _pad[8];
    int m_8;
    char _pad2[0x10 - 0xc];
    int m_10;
    unsigned char m_b14;
};

CBlock0044FD70 *Alloc0044FD70(int a, int b)
{
    CBlock0044FD70 *p = (CBlock0044FD70 *)Malloc0049F654(0x15);
    p->m_10 = 0;
    p->m_8 = 0;
    p->m_b14 = 0;
    if (a && b) {
        p->m_10 = b;
        p->m_8 = a;
        p->m_b14 = 1;
    }
    return p;
}

// 0x0046fcb0
struct CInner0046FCB0 {
    char _pad[0x10];
    int m_10;
};

struct CUnk0046FCB0 {
    CInner0046FCB0 *m_0;
};

int Write0046FCB0(CUnk0046FCB0 *p, int offset, const char *src, int count)
{
    int *dst = (int *)((char *)p->m_0 + p->m_0->m_10 + offset);
    int *start = dst;
    while (count) {
        count--;
        if (!*src) {
            break;
        }
        *dst++ = (signed char)*src++;
    }
    *dst = 0;
    return dst - start;
}

// ---- destructors with local iterator ----

// 0x00483460
struct CInner00483460 {
    CInner00483460 *m_0;
};

struct CIterRet00483460 {
    CInner00483460 *m_0;
    ~CIterRet00483460() {}
};

struct CIter00491CB0 {
    CInner00483460 *m_0;
};

struct CUnk00483460 {
    char _pad[4];
    CInner00483460 *m_4;
    int m_8;
    CIterRet00483460 Helper(CIter00491CB0 a, CIter00491CB0 b);
    void Dtor();
};

void CUnk00483460::Dtor()
{
    // Left local only, head read as the bare member in
    // the call, tmp copy-initialised: tmp-first assign
    // (R8) and the reference-head twin both emitted push
    // eax (head) / mov eax,[eax] (left) / push eax / lea
    // ecx,&tmp, as did left/head locals (R6) and field
    // head with assignment (R7). Orig is mov eax,[esi+4]
    // / mov ecx,[eax] / push eax / push ecx / lea
    // eax,&tmp / push eax -- left materialised in ecx
    // before any push, eax free for the &tmp lea once
    // head is pushed. With left the only named local and
    // m_4 re-read for the second argument, the scheduler
    // has no head local to push first.
    // B18: named iterator locals (Helper now takes
    // iterators by value, as in the 491cb0 twin but with
    // both values materialised in named locals first).
    // Pointer form obj 46/46 but push eax(head) / mov
    // eax,[eax](left) / push eax / lea ecx,&tmp; orig
    // mov eax,[esi+4] / mov ecx,[eax] / push eax / push
    // ecx / lea eax,&tmp / push eax.
    CIter00491CB0 left;
    left.m_0 = m_4->m_0;
    CIter00491CB0 head;
    head.m_0 = m_4;
    CIterRet00483460 tmp = Helper(left, head);
    operator delete(m_4);
    m_4 = 0;
    m_8 = 0;
}

// 0x00491cb0
struct CUnk00491CB0 {
    char _pad[4];
    CInner00483460 *m_4;
    int m_8;
    CIterRet00483460 Helper(CIter00491CB0 a, CIter00491CB0 b);
    void Dtor();
};

void CUnk00491CB0::Dtor()
{
    // Twin A/B against 0x00483460: iterator arguments by
    // value, as an STL erase(begin, end) call. Pointer
    // forms (R6/R7, reference head R8) all pushed head
    // in eax before loading left into eax and lea'd
    // &tmp into ecx. Orig is mov eax,[esi+4] / mov
    // ecx,[eax] / push eax / push ecx / lea eax,&tmp /
    // push eax. Passing 4-byte iterator values (left
    // reinterpreted from m_4->m_0, head from m_4) makes
    // both arguments value loads the scheduler must
    // materialise in ecx/eax before the pushes, freeing
    // eax for the &tmp lea.
    // B18R2: port the exact form that flipped the
    // 0x00483460 twin in B18R1 (named iterator locals,
    // both materialised before the call, sret return).
    // Explicit-out form here and the reinterpret-cast
    // iterator form both missed; orig bytes are the
    // twin's: mov eax,[esi+4] / mov ecx,[eax] / push
    // eax / push ecx / lea eax,&tmp / push eax.
    CIter00491CB0 left;
    left.m_0 = m_4->m_0;
    CIter00491CB0 head;
    head.m_0 = m_4;
    CIterRet00483460 tmp = Helper(left, head);
    operator delete(m_4);
    m_4 = 0;
    m_8 = 0;
}

// 0x004629c0
extern unsigned char g_flag004629C0;
extern char g_sz004629C0[];
extern __declspec(dllimport) void __stdcall Import004629C0(int a,
                                                             const char *s);

struct CUnk004629C0 {
    CUnk004629C0 *Init();
};

CUnk004629C0 *CUnk004629C0::Init()
{
    if (!g_flag004629C0) {
        Import004629C0(0x202, g_sz004629C0);
        g_flag004629C0 = 1;
    }
    return this;
}

// 0x0044dcc0
struct CUnk0044DCC0 {
    int m_0;
    char _pad[0xc - 4];
    void *m_c;
    int Copy(void **out);
};

int CUnk0044DCC0::Copy(void **out)
{
    *out = operator new((m_0 + 7) >> 3);
    memcpy(*out, m_c, (m_0 + 7) >> 3);
    return m_0;
}

// 0x00450390
struct CGlobal00450390 {
    void Helper(char *table);
};

extern CGlobal00450390 g_obj00450390;
extern char g_table00450390[];

char * __stdcall Get00450390(unsigned int index)
{
    if (index >= 10) {
        index = 9;
    }
    memset(g_table00450390, 0, 0xa0);
    g_obj00450390.Helper(g_table00450390);
    return g_table00450390 + index * 16;
}

// 0x0046a8c0
extern unsigned char g_table0046A8C0[];

void Transform0046A8C0(unsigned char a, unsigned char b, unsigned char *buf,
                       int len)
{
    int toggle = 0;
    int i = 0;
    if (len) do {
        if (!toggle) {
            buf[i] ^= a;
            toggle = 1;
        } else {
            buf[i] ^= b;
            toggle--;
        }
        buf[i] = g_table0046A8C0[buf[i]];
    } while (++i != len);
}

// 0x00483ee0
struct CNet00483EE0 {
    int GetTick();
};

extern CNet00483EE0 *g_pNet00483EE0;

#pragma pack(push, 1)
struct CUnk00483EE0 {
    char _pad[0x2cdd];
    int m_2cdd;
    int m_2ce1;
    int m_2ce5;
    int m_2ce9;
    int m_2ced;
    void Init(int a, int b, int c);
};
#pragma pack(pop)

void CUnk00483EE0::Init(int a, int b, int c)
{
    m_2cdd = 1;
    m_2ce1 = g_pNet00483EE0->GetTick();
    m_2ce5 = a;
    m_2ce9 = b;
    m_2ced = c;
}

// 0x00494680
struct CUnk00494680 {
    char _pad[0x44];
    int m_44;
    int m_48;
    int m_4c;
    int GetTick();
    void Update();
};

void CUnk00494680::Update()
{
    if (GetTick() - m_44 >= 1000) {
        m_44 = GetTick();
        m_4c = m_48;
        m_48 = 0;
    }
    m_48++;
}

// 0x004690d0
extern void Helper00469080(char *s);

void Sanitize004690D0(char *s)
{
    Helper00469080(s);
    while (*s) {
        if (*s == '%' || (*s == '~' && s[1] == 'k')) {
            *s = '#';
        }
        s++;
    }
}

// 0x0048f0d0
struct CBlock0048F0D0 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
};

extern void Helper0048EE60(int a, int b, int c, int d, int e, int f, int g,
                           int h, int i, int *j, int *k, int *l, int *m);

void Convert0048F0D0(CBlock0048F0D0 *src, CBlock0048F0D0 *dst)
{
    Helper0048EE60(src->m_0, src->m_4, src->m_8, src->m_10, src->m_14,
                   src->m_18, src->m_20, src->m_24, src->m_28, &dst->m_0,
                   &dst->m_4, &dst->m_8, &dst->m_c);
}

// 0x0048f120
extern void Helper0048F000(int a, int b, int c, int d, int *e, int *f,
                           int *g, int *h, int *i, int *j, int *k, int *l,
                           int *m);

void Convert0048F120(CBlock0048F0D0 *src, CBlock0048F0D0 *dst)
{
    Helper0048F000(src->m_0, src->m_4, src->m_8, src->m_c, &dst->m_0,
                   &dst->m_4, &dst->m_8, &dst->m_10, &dst->m_14, &dst->m_18,
                   &dst->m_20, &dst->m_24, &dst->m_28);
}

// ---- node allocation ----

// 0x004827b0
struct CSub004827B0 {
    int m_0;
    CSub004827B0() { m_0 = 0; }
};

struct CNode004827B0 {
    CSub004827B0 m_0;
    CSub004827B0 m_4;
    CSub004827B0 m_8;
    char _pad[0x14 - 0xc];
    unsigned char m_b14;
    unsigned char m_b15;
    CNode004827B0()
    {
        m_b14 = 1;
        m_b15 = 0;
    }
};

CNode004827B0 *Create004827B0()
{
    CNode004827B0 *p = (CNode004827B0 *)operator new(0x18);
    if (p) {
        *(int *)&p->m_0 = 0;
    }
    if (&p->m_4) {
        *(int *)&p->m_4 = 0;
    }
    if (&p->m_8) {
        *(int *)&p->m_8 = 0;
    }
    p->m_b14 = 1;
    p->m_b15 = 0;
    return p;
}

// 0x004904e0
struct CNode004904E0 {
    CSub004827B0 m_0;
    CSub004827B0 m_4;
    CSub004827B0 m_8;
    char _pad[0x2c - 0xc];
    unsigned char m_b2c;
    unsigned char m_b2d;
    CNode004904E0()
    {
        m_b2c = 1;
        m_b2d = 0;
    }
};

CNode004904E0 *Create004904E0()
{
    CNode004904E0 *p = (CNode004904E0 *)operator new(0x30);
    if (p) {
        *(int *)&p->m_0 = 0;
    }
    if (&p->m_4) {
        *(int *)&p->m_4 = 0;
    }
    if (&p->m_8) {
        *(int *)&p->m_8 = 0;
    }
    p->m_b2c = 1;
    p->m_b2d = 0;
    return p;
}

// 0x00482770
struct CPair00482770 {
    int m_0;
    int m_4;
};

CNode004827B0 * __stdcall Create00482770(int a, int b, int c,
                                        CPair00482770 *pair,
                                        unsigned char flag)
{
    CNode004827B0 *p = (CNode004827B0 *)operator new(0x18);
    if (p) {
        *(int *)&p->m_0 = a;
        *(int *)&p->m_4 = b;
        *(int *)&p->m_8 = c;
        *(int *)((char *)p + 0xc) = pair->m_0;
        *(int *)((char *)p + 0x10) = pair->m_4;
        p->m_b14 = flag;
        p->m_b15 = 0;
    }
    return p;
}

// 0x00455670
#pragma pack(push, 1)
struct CId00455670 {
    int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CSub00455670 {
    void Set(int value);
};

struct CObj00455670 {
    char _pad[0x10];
    CSub00455670 m_10;
};

struct CUnk00455670 {
    CObj00455670 *Helper00453950(CId00455670 id, unsigned char a,
                                  unsigned char b);
    void Wrap(int value, CId00455670 id);
};

void CUnk00455670::Wrap(int value, CId00455670 id)
{
    CObj00455670 *obj = Helper00453950(id, 0, 1);
    if (obj) {
        obj->m_10.Set(value);
    }
}

// 0x00403100
struct CInner00403100 {
    char _pad[0x10];
    int m_10;
};

struct CUnk00403100 {
    CInner00403100 *m_0;
    int m_4;
    char _pad[0x18 - 8];
    int m_18;
    char _pad2[0x20 - 0x1c];
    int m_20;
    int m_24;
};

int Get00403100(CUnk00403100 *p, int index, int *out)
{
    int base = p->m_4 ? p->m_4 : p->m_0->m_10 + (int)p->m_0;
    if (!(index >= p->m_18 && index < p->m_20) &&
        index >= 0 && index < p->m_24) {
        *out = base + index;
        return 0;
    }
    *out = 0;
    return 5;
}

// 0x00425230
extern void Helper00423240();
extern int g_arg00425230;
extern int (__cdecl *g_pfn00425230)(int arg);

int Wrap00425230()
{
    if (!g_pfn00425230) {
        Helper00423240();
    }
    return g_pfn00425230(g_arg00425230);
}

// 0x0043a5b0
extern void Helper00411830(void *a, void *b, int c);
extern void Helper0043A580();

int Wrap0043A5B0(void *a, int b)
{
    if (b > 0) {
        Helper00411830(a, (void *)Helper0043A580, b);
    } else {
        Helper00411830(a, 0, 0);
    }
    return 0;
}

// 0x00401920
struct CInner00401920 {
    char _pad[6];
    signed char m_b6;
    char _pad2[0xa - 7];
    short m_wa;
    int m_c;
    char _pad3[0x30 - 0x10];
    int m_30;
    int m_34;
};

struct CUnk00401920 {
    CInner00401920 *m_0;
};

int Get00401920(CUnk00401920 *p, int *out)
{
    signed char kind = p->m_0->m_b6;
    if (kind < 5) {
        *out = 0;
        return 0x12;
    }
    if (kind < 7) {
        *out = (p->m_0->m_c - p->m_0->m_30) / p->m_0->m_wa;
    } else {
        *out = (p->m_0->m_34 - p->m_0->m_30) / p->m_0->m_wa;
    }
    return 0;
}

// 0x00408450
extern unsigned char g_table00408450[];

int __fastcall Compare00408450(const unsigned char *a,
                               const unsigned char *b)
{
    // B18R4: guarded do-while with named b-side table
    // result (same-size diff; orig al=*a test/jz tail,
    // push ebx/esi, loop movzx esi,[edx] / mov bl,
    // table[esi] / movzx eax,al / mov al,table[eax] /
    // cmp al,bl / jnz exit, al=[ecx+1] / inc ecx/edx /
    // test al / jnz loop -- b-side lookup first into
    // bl, a-side in al, entry test separate from the
    // loop tail test).
    unsigned char c = *a;
    // B18R7: for loop with the peek advance in the
    // increment clause (same-size diff; orig al=*a /
    // test / jz tail, push ebx/esi, jmp over the
    // alignment pad to the loop head, movzx esi,[edx]
    // / mov bl,table[esi] / movzx eax,al / mov al,
    // table[eax] / cmp al,bl / jnz exit, mov al,
    // [ecx+1] / inc ecx / inc edx / test al / jnz
    // head.  The guarded do-while R6 fell through to
    // its head; the for form's rotated entry is the
    // jmp-over-pad shape orig has, with c=a[1] ahead
    // of both increments in the increment clause).
    // B18R8: while loop, peek advance as body-end
    // statements (same-size diff; orig al=*a / test /
    // jz tail, push ebx/esi, jmp to head, movzx esi,
    // [edx] / mov bl,table[esi] / movzx eax,al / mov
    // al,table[eax] / cmp al,bl / jnz exit, mov al,
    // [ecx+1] / inc ecx / inc edx / test al / jnz head.
    // The for-increment peek R7 rotated differently;
    // body-end c=a[1] then a++/b++ is the orig order).
    // B18R9: explicit goto loop with a shared tail
    // label (same-size diff; orig al=*a / test / jz
    // tail before any push, push ebx/esi, jmp over
    // the alignment pad to the 16-aligned head,
    // mismatch jnz to the pops, peek/inc/inc/test/
    // jnz head, tail movzx edx,[edx] / movzx eax,
    // [ecx] / table lookups / sub eax,edx.  The
    // while/for/do-while rotations all landed the
    // head or tail test differently; the goto form
    // makes the entry jz, the jmp-over-pad and the
    // two pop-then-tail edges explicit block edges).
    if (!c) {
        goto tail;
    }
loop:
    {
        // B18R10: named a-side table result too (same-size
        // diff; orig movzx esi,[edx] / mov bl,table[esi] /
        // movzx eax,al / mov al,table[eax] / cmp al,bl --
        // both lookups named in orig order, tb in bl and
        // ta in al, instead of the a-side inline in the
        // comparison).
        int cb = *b;
        unsigned char tb = g_table00408450[cb];
        unsigned char ta = g_table00408450[c];
        if (ta != tb) {
            goto tail;
        }
    }
    c = a[1];
    a++;
    b++;
    if (c) {
        goto loop;
    }
tail:
    ;
    // Orig tail: movzx edx,[b]; movzx eax,[a];
    // movzx edx,table[edx]; movzx eax,table[eax];
    // sub eax,edx.  Naming both table results rb then
    // ra (R8) put *a in ecx and the b lookup in ecx
    // (movzx ecx,[ecx] / movzx edx,[edx] / movzx
    // eax,table[ecx] / movzx ecx,table[edx] / sub
    // eax,ecx); the single subtraction (R7) and cb/ca
    // char locals (R6) also landed in ecx.  Naming only
    // the a-side result and leaving the b lookup inline
    // in the return expression should pin ra to eax
    // (the subtraction result) and let the inline b
    // side take edx, with the scheduler interleaving
    // the char loads ahead of the table lookups.
    // B18: comma-sequenced b-side first. Named ra (obj
    // same size) loaded *a into ecx before *b; orig tail
    // movzx edx,[edx] / movzx eax,[ecx] / movzx edx,
    // table[edx] / movzx eax,table[eax] / sub eax,edx.
    // B18R2: unsigned char rb as its own statement.
    // Comma-sequenced int rb (R1) and named int ra/rb
    // both put the a-side load in ecx; a byte-typed
    // b-side result should take edx (movzx edx,[edx]
    // / movzx edx,table[edx]) leaving eax for the
    // a-side table result and the subtraction.
    // B18R3: int cb/ca char-value locals, b first
    // (uchar rb statement R2 same size mismatched;
    // named table results and char locals put the
    // a-side in ecx). Orig tail movzx edx,[edx] /
    // movzx eax,[ecx] / movzx edx,table[edx] /
    // movzx eax,table[eax] / sub eax,edx -- naming
    // the raw bytes as ints should load edx=b-byte
    // then eax=a-byte before either table lookup.
    // B18R5: single subtraction expression (orig tail
    // movzx edx,[edx] / movzx eax,[ecx] / movzx edx,
    // table[edx] / movzx eax,table[eax] / sub eax,edx;
    // named cb/ca locals put the a-side load in ecx).
    // B18R11: explicit int casts on both table
    // results (same-size diff; orig tail movzx edx,
    // [edx] / movzx eax,[ecx] / movzx edx,table[edx]
    // / movzx eax,table[eax] / sub eax,edx.  The
    // plain subtraction R5 and every named-local
    // form coloured a side into ecx or byte loads;
    // int-typed operands force both lookups to
    // zero-extend into edx/eax for the subtraction).
    // B18R12: named int rb as its own statement
    // (same-size diff; orig tail movzx edx,[edx] /
    // movzx eax,[ecx] / movzx edx,table[edx] /
    // movzx eax,table[eax] / sub eax,edx.  The
    // int-cast subtraction R11 and uchar rb R2 /
    // cb-ca R3 forms coloured a side into ecx;
    // an int rb loaded first should take edx,
    // leaving eax for the a-side lookup).
    // B18R13: register hint on the named rb (same-
    // size diff; orig tail movzx edx,[edx] / movzx
    // eax,[ecx] / movzx edx,table[edx] / movzx eax,
    // table[eax] / sub eax,edx.  The plain named
    // int rb R12 still coloured a side into ecx;
    // boosting rb should seat it in edx, leaving
    // eax for the a-side lookup and subtraction).
    // B18R14: register unsigned char rb (same-
    // size diff; orig tail movzx edx,[edx] /
    // movzx eax,[ecx] / movzx edx,table[edx] /
    // movzx eax,table[eax] / sub eax,edx.  Plain
    // uchar rb R2 and register int rb R13 both
    // coloured a side into ecx; the boosted
    // byte result should seat edx, leaving eax
    // for the a-side lookup and subtraction).
    // B19: b parameter reused as the rb holder (same
    // size; every named rb/ra local coloured a side
    // into ecx: movzx ecx,[ecx]/movzx edx,[edx]/
    // table[ecx]/table[edx]. Orig movzx edx,[edx]/
    // movzx eax,[ecx]/movzx edx,table[edx]/movzx
    // eax,table[eax]/sub eax,edx -- destroying b
    // (edx) with its table result leaves eax for
    // the a-side lookup).
    // B19R2: volatile-ordered raw-byte loads, rb
    // statement between them and the return (B19
    // b-reuse inert: obj movzx ecx,[ecx] first).
    // Orig movzx edx,[edx]/movzx eax,[ecx]/movzx
    // edx,table[edx]/movzx eax,table[eax]/sub.
    // Volatile reads pin b-load before a-load;
    // rb=table[cb] pins b-table before a-table;
    // register ca/cb claim eax/edx over ecx.
    // B19R4: b parameter itself reused as cb/rb holder
    // under the R2/R3 volatile ordering (R3 same size,
    // order fixed but registers rotated: cb=eax,
    // ca=ecx, rb=edx, ra=eax; orig cb=edx, ca=eax,
    // rb=edx, ra=eax).  Plain b-reuse (B19) was inert
    // only because plain loads reordered a-first;
    // volatile loads pin b-load/ca-load/rb/ra order,
    // and destroying b in place seats cb/rb in edx
    // (b's fastcall home), freeing eax for ca/ra.
    // B19R5: fused named rb + named result, volatile
    // byte loads pinning b-before-a (R4 b-reuse under
    // volatile ordering: same size, registers rotated
    // cb=eax/ca=ecx/rb=eax/ra=eax at +0x33/+0x36/
    // +0x39/+0x40; orig cb=edx/ca=eax/rb=edx/ra=eax).
    // Destroying b seated its value in eax, not edx.
    // A register rb holding the whole b lookup
    // (cb+table fused, first statement) is live across
    // the a-side and should claim edx; ca plain
    // volatile load next; named result for the a
    // lookup claims eax (return home) instead of
    // ecx (a's fastcall home, where R4 ca landed).
    // Scheduler can still interleave ca load between
    // cb and rb as orig does.  Predict same size,
    // four diff bytes flip to orig modrms.
    register int rb =
        g_table00408450[*(volatile const unsigned char *)b];
    int ca = *(volatile const unsigned char *)a;
    int result = g_table00408450[ca];
    return result - rb;
}

// 0x004084a0
int Compare004084A0(const unsigned char *a, const unsigned char *b, int n)
{
    int count = n;
    const unsigned char *pa = a;
    const unsigned char *pb = b;
    while (count > 0) {
        unsigned char c = *pa;
        count--;
        if (!c || g_table00408450[c] != g_table00408450[*pb]) {
            goto done;
        }
        pa++;
        pb++;
    }
    count--;
done:
    if (count < 0) {
        return 0;
    }
    unsigned char cb = *pb;
    unsigned char ca = *pa;
    return g_table00408450[ca] - g_table00408450[cb];
}

// 0x00463630
struct CUnk00463630 {
    void *m_0;
    int m_4;
    unsigned int m_8;
    void Clear(unsigned char flag);
};

void CUnk00463630::Clear(unsigned char flag)
{
    if (m_8) {
        if (m_8 > 0x200 && !flag) {
            free(m_0);
            m_8 = 0;
            m_0 = 0;
        }
        m_4 = 0;
    }
}

// 0x00496bc0
extern int Helper0049F710(char *buf, const char *fmt, ...);
extern void Helper00467C60(char *buf, int b);
extern char g_sz00496BC0[];

struct CUnk00496BC0 {
    void Log(int a, int b);
};

void CUnk00496BC0::Log(int a, int b)
{
    char buf[0x108];
    Helper0049F710(buf, g_sz00496BC0, this, a);
    Helper00467C60(buf, b);
}

// 0x004093e0
extern void *Helper00409210();
extern void *Helper00409340(void *p);

void *Wrap004093E0()
{
    void *p = Helper00409210();
    if (!p) {
        return p;
    }
    void *q = Helper00409340(p);
    free(p);
    return q;
}

// 0x004093b0
extern void *Helper004092D0(void *a);
extern __declspec(dllimport) int __stdcall Import00409270(
    int cp, int flags, void *src, int cch, void *dst, int cb, int a,
    int b);

// Callee 0x00409270 is sqlite's static unicodeToUtf8 (arg in EBX);
// the shaped dummy mirrors its body so p is allocated to EBX here.
static __declspec(noinline) void *Helper00409270(void *p)
{
    int nByte = Import00409270(0xfde9, 0, p, -1, 0, 0, 0, 0);
    void *q = Malloc0049F654(nByte);
    if (!q) {
        return 0;
    }
    nByte = Import00409270(0xfde9, 0, p, -1, q, nByte, 0, 0);
    if (nByte == 0) {
        free(q);
        q = 0;
    }
    return q;
}

void *Wrap004093B0(void *a)
{
    void *p = Helper004092D0(a);
    if (!p) {
        return p;
    }
    void *q = Helper00409270(p);
    free(p);
    return q;
}

// 0x004717a0
struct CParams004717A0 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
};

struct CNet004717A0 {
    void *Helper(int a);
};

extern CNet004717A0 *g_pNet004717A0;
extern int Helper0046FCB0(void *a, int b, void *c, int d);

int Wrap004717A0(void *a, CParams004717A0 *params)
{
    if (params->m_4 > 0x36) {
        return 0;
    }
    return Helper0046FCB0(a, params->m_8,
                           g_pNet004717A0->Helper(params->m_4), params->m_c);
}

// ---- lock/unlock field setters ----

extern void Helper00407E50(void *p);
extern void Helper00407E90(void *p);

// 0x004116f0
struct CUnk004116F0 {
    char _pad[0x44];
    void *m_44;
    char _pad2[0x94 - 0x48];
    int m_94;
    int m_98;
};

int Set004116F0(CUnk004116F0 *p, int a, int b)
{
    Helper00407E50(p->m_44);
    int old = p->m_98;
    p->m_94 = a;
    p->m_98 = b;
    Helper00407E90(p->m_44);
    return old;
}

// 0x00411730
struct CUnk00411730 {
    char _pad[0x44];
    void *m_44;
    char _pad2[0x9c - 0x48];
    int m_9c;
    int m_a0;
};

int Set00411730(CUnk00411730 *p, int a, int b)
{
    Helper00407E50(p->m_44);
    int old = p->m_a0;
    p->m_9c = a;
    p->m_a0 = b;
    Helper00407E90(p->m_44);
    return old;
}

// 0x00411770
struct CUnk00411770 {
    char _pad[0x44];
    void *m_44;
    char _pad2[0xa4 - 0x48];
    int m_a4;
    int m_a8;
};

int Set00411770(CUnk00411770 *p, int a, int b)
{
    Helper00407E50(p->m_44);
    int old = p->m_a4;
    p->m_a8 = a;
    p->m_a4 = b;
    Helper00407E90(p->m_44);
    return old;
}

// 0x004117b0
struct CUnk004117B0 {
    char _pad[0x44];
    void *m_44;
    char _pad2[0xb4 - 0x48];
    int m_b4;
    int m_b8;
};

int Set004117B0(CUnk004117B0 *p, int a, int b)
{
    Helper00407E50(p->m_44);
    int old = p->m_b4;
    p->m_b8 = a;
    p->m_b4 = b;
    Helper00407E90(p->m_44);
    return old;
}

// 0x004117f0
struct CUnk004117F0 {
    char _pad[0x44];
    void *m_44;
    char _pad2[0xac - 0x48];
    int m_ac;
    int m_b0;
};

int Set004117F0(CUnk004117F0 *p, int a, int b)
{
    Helper00407E50(p->m_44);
    int old = p->m_ac;
    p->m_b0 = a;
    p->m_ac = b;
    Helper00407E90(p->m_44);
    return old;
}

// 0x00411830
struct CUnk00411830 {
    char _pad[0x44];
    void *m_44;
    char _pad2[0xbc - 0x48];
    int m_bc;
    int m_c0;
};

int Set00411830(CUnk00411830 *p, int a, int b)
{
    Helper00407E50(p->m_44);
    int old = p->m_c0;
    p->m_bc = a;
    p->m_c0 = b;
    Helper00407E90(p->m_44);
    return old;
}

// 0x004115f0
struct CUnk004115F0 {
    char _pad[0x44];
    void *m_44;
    char _pad2[0x1a0 - 0x48];
    int m_1a0;
    int m_1a4;
    int m_1a8;
};

int Set004115F0(CUnk004115F0 *p, int a, int b)
{
    Helper00407E50(p->m_44);
    p->m_1a0 = a;
    p->m_1a4 = b;
    p->m_1a8 = 0;
    Helper00407E90(p->m_44);
    return 0;
}

// 0x004118c0
struct CUnk004118C0 {
    char _pad[0x44];
    void *m_44;
    char _pad2[0xc4 - 0x48];
    int m_c4;
    int m_c8;
    int m_cc;
};

int Set004118C0(CUnk004118C0 *p, int a, int b)
{
    Helper00407E50(p->m_44);
    p->m_c4 = b;
    p->m_c8 = 0;
    p->m_cc = a;
    Helper00407E90(p->m_44);
    return 0;
}

// 0x00411900
struct CUnk00411900 {
    char _pad[0x44];
    void *m_44;
    char _pad2[0xc4 - 0x48];
    int m_c4;
    int m_c8;
    int m_cc;
};

int Set00411900(CUnk00411900 *p, int a, int b)
{
    Helper00407E50(p->m_44);
    p->m_c4 = 0;
    p->m_c8 = b;
    p->m_cc = a;
    Helper00407E90(p->m_44);
    return 0;
}

// 0x00489f80
struct CUnk00489F80 {
    char _pad[0xf3];
    unsigned char m_bf3;
    unsigned char m_bf4;
    void Helper1(float value);
    void Helper2(unsigned short a, int b, int c, int d, int e);
    void Helper3();
    void Init();
};

void CUnk00489F80::Init()
{
    Helper1(1000.0f);
    Helper2(0xffff, 0, 0, 0, 0);
    m_bf3 = 0;
    m_bf4 = 0;
    Helper3();
}

// 0x0048dfe0
struct CUnk0048DFE0 {
    void *(__cdecl *m_fn)(void *self, int id);
};

extern void Helper0048DF80(void *p);

void *Wrap0048DFE0(CUnk0048DFE0 *p)
{
    void *q = p->m_fn(p, 0x45208);
    if (q) {
        Helper0048DF80(q);
    }
    return q;
}

// 0x004522a0
struct CUnk004522A0 {
    char _pad[0x80];
    unsigned char m_b80;
    char _pad2[0x84 - 0x81];
    int m_84[8];
    char _pad3a[0xc4 - 0xa4];
    int m_c4[4];
    char _pad3[0xf4 - 0xd4];
    int m_f4[4];
    char _pad4[0x124 - 0x104];
    int m_124[4];
    void Clear();
};

void CUnk004522A0::Clear()
{
    memset(m_84, 0, sizeof(m_84));
    memset(m_c4, 0, sizeof(m_c4));
    memset(m_f4, 0, sizeof(m_f4));
    memset(m_124, 0, sizeof(m_124));
    m_b80 = 0;
}

// ---- tree / list helpers ----

// 0x00482730
struct CNode00482730 {
    CNode00482730 *m_0;
    char _pad[8 - 4];
    CNode00482730 *m_8;
    char _pad2[0x15 - 0xc];
    unsigned char m_b15;
};

struct CUnk00482730 {
    void FreeTree(CNode00482730 *node);
};

void CUnk00482730::FreeTree(CNode00482730 *node)
{
    CNode00482730 *next = node;
    while (!next->m_b15) {
        FreeTree(next->m_8);
        next = next->m_0;
        free(node);
        node = next;
    }
}

// 0x00450490
struct CUnk00450490 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual unsigned char V10();
    char _pad[0x3dc - 4];
    char m_data[0x400];
    char _pad2[0xc10 - 0x7dc];
    unsigned char m_bc10;
    unsigned char Copy(void *dst);
};

unsigned char CUnk00450490::Copy(void *dst)
{
    if (V10()) {
        return 0;
    }
    if (!m_bc10) {
        return 0;
    }
    memcpy(dst, m_data, 0x400);
    return 1;
}

// 0x00465870
struct CUnk00465870 {
    char _pad[0x14000];
    void *m_pp[4096];
    char _pad2[0x1c000 - 0x18000];
    int m_highest;
    void UpdateHighest();
};

void CUnk00465870::UpdateHighest()
{
    int highest = 0;
    for (int i = 0; i < 4096; i++) {
        if (m_pp[i]) {
            highest = i;
        }
    }
    m_highest = highest;
}

// 0x00450dc0
struct CNode00450DC0 {
    char _pad[8];
    CNode00450DC0 *m_8;
};

struct CUnk00450DC0 {
    char _pad[4];
    CNode00450DC0 *m_4;
    CNode00450DC0 *m_8;
    void Clear();
};

void CUnk00450DC0::Clear()
{
    m_8 = m_4->m_8;
    while (m_8 != m_4) {
        CNode00450DC0 *next = m_8->m_8;
        free(m_8);
        m_8 = next;
    }
    free(m_8);
}

// 0x00407fc0
extern void *g_p00407FC0;
extern int g_a00407FC0;
extern int g_b00407FC0;
extern int g_c00407FC0;
extern int g_d00407FC0;

int Set00407FC0(int a, int b, int c, int d)
{
    Helper00407E50(g_p00407FC0);
    g_a00407FC0 = a;
    g_b00407FC0 = b;
    g_c00407FC0 = c;
    g_d00407FC0 = d;
    Helper00407E90(g_p00407FC0);
    return 0;
}

// 0x0041d820
extern int g_a0041D820[];
extern int g_b0041D820[];
extern int Helper0041D7C0(int value);

int Get0041D820(int index, int *out1, int *out2, int flag)
{
    if (index < 0 || index >= 9) {
        return Helper0041D7C0(0x2d78);
    }
    int value = g_a0041D820[index];
    *out1 = value;
    *out2 = g_b0041D820[index];
    if (flag) {
        g_b0041D820[index] = value;
    }
    return 0;
}

// 0x00410150
// B19R3: register p + i+1<count loop test (obj 67 vs
// orig 66; orig push edi/mov edi,[esp+8]/test edi,
// ebx=[edi-4], sub edi,4, esi=1, cmp ebx,esi/jle,
// loop [edi+esi*4], cmp esi,ebx/jl).  Register p seats
// edi at entry instead of a test copy; i+1<count is
// the strength-reduced esi form directly (esi=i+1),
// dropping the count-1 adjustment byte.
// B19R4: i+1<count REVERTED to i<count-1, register p
// kept (R3 pair regressed 67 -> 69, push esi first;
// pre-R3 plain p + i<count-1 was 67 with a mov eax
// test copy).  Isolating register p: it should seat
// p in edi at entry (orig push edi/mov edi,[esp+8]/
// test edi) and drop the test-copy byte toward 66,
// while the count-1 form restores the R2 loop shape.
void Free00410150(register int *p)
{
    // B19R2: natural source form (B19 init-in-decl
    // inert, obj mov eax,[esp+4] for the test vs
    // orig push edi/mov edi,[esp+8]/test edi).
    // Every explicit base=p/base--/i=1 form coloured
    // the copy for the test only; using p itself
    // throughout (count=p[-1], i=0 loop over p[i],
    // Helper(p-1) tail) lets strength reduction
    // seat p-1 in edi, count in ebx, i+1 in esi --
    // orig mov ebx,[edi-4]/sub edi,4/mov esi,1/
    // cmp ebx,esi/jle, loop [edi+esi*4].
    // Mangling H -> PAH (report to coordinator).
    if (!p) {
        return;
    }
    {
        // B19R5: i starts at 1, test i<count, body
        // p[i-1] (R4 register p + i<count-1: obj 67
        // vs orig 66, prologue now orig-shaped, jz
        // disp +0x8 off by one -- the count-1 dec
        // is the extra byte).  i is esi directly
        // (orig mov esi,1 / cmp ebx,esi / jle, loop
        // [edi+esi*4] with edi=p-1, cmp esi,ebx /
        // jl); p[i-1] strength-reduces to exactly
        // [edi+esi*4].  i=1 form was only tried with
        // explicit base locals pre-register-p.
        // Predict 67-1=66.
        // B19R6: explicit base = p-1 local with
        // count = base[0] and body base[i] (R5 i=1
        // p[i-1] form reached 66 but the loop was
        // strength-reduced to a pointer cursor +
        // count-down dec, prologue push esi first;
        // orig push edi / mov edi,[esp+8] / test
        // edi / push ebx / mov ebx,[edi-4] / sub
        // edi,4 / push esi / mov esi,1 / cmp ebx,
        // esi / jle, loop mov eax,[edi+esi*4] /
        // inc esi / cmp esi,ebx / jl, push edi
        // tail).  Naming base/count/i as register
        // locals in push order edi/ebx/esi makes
        // base inherit p's edi home (sub edi,4 in
        // place) and keeps the indexed [edi+esi*4]
        // loop instead of the cursor transform;
        // explicit base was only tried as base=p /
        // base-- pre-register-p.  Expected 66,
        // orig register homes.
        // B19R7: explicit base local REVERTED,
        // register count/i on the R5 p[i-1] form
        // (R6 base=p-1 reached 66 but prologue
        // regressed to mov eax,[esp+4] test copy
        // at +0x0 vs orig push edi / mov edi,
        // [esp+8] / test edi; R5 form had the
        // orig prologue at 66 but loop strength-
        // reduced to pointer cursor + count-down).
        // Register count (ebx) declared before
        // register i (esi), p itself edi: three
        // claimants in orig push order edi/ebx/
        // esi, and with count/i pinned the loop
        // should keep the indexed [edi+esi*4]
        // form (orig mov esi,1 / cmp ebx,esi /
        // jle, inc esi / cmp esi,ebx / jl) instead
        // of the cursor transform.  Register
        // count/i in the p[i-1] form is untried
        // (R6 register trio sat on the base form).
        // B19R8: register count REVERTED to plain,
        // register i kept alone (R7 register count+i
        // exact size 66 but prologue flipped: obj
        // push esi / test esi vs orig push edi / mov
        // edi,[esp+8] / test edi / push ebx / mov
        // ebx,[edi-4] -- the boosted count claimant
        // displaced p from edi).  R5 plain count+i
        // had the orig prologue but cursor/count-
        // down loop; register i alone should pin
        // i=esi indexed [edi+esi*4] while p=edi and
        // plain count=ebx seat by live range in
        // orig push order edi/ebx/esi.
        // B19R9: plain base/count/i locals, register
        // p kept (R8 register-i-alone exact size 66
        // but loop strength-reduced to a pointer
        // cursor + dec count: obj push esi / mov
        // esi,[esp+8] / mov eax,[esi-4] / lea ebx,
        // [esi-4] / lea edi,[eax-1], cursor loop
        // [esi] / add esi,4 / dec edi; orig push edi
        // / mov edi,[esp+8] / test edi / push ebx /
        // mov ebx,[edi-4] / sub edi,4 / push esi /
        // mov esi,1 / cmp ebx,esi / jle, loop mov
        // eax,[edi+esi*4] / inc esi / cmp esi,ebx /
        // jl, push edi tail).  Explicit base=p-1
        // with body base[i] is the orig indexed
        // shape; it was only tried with a register
        // trio (R6, prologue regressed to an eax
        // test copy) or base=p/base-- pre-register-p.
        // Plain locals seat by live range in orig
        // push order (base=edi inheriting p, count
        // =ebx, i=esi) without a boosted claimant
        // displacing p (R7 register count lesson)
        // and base[i] keeps the indexed loop instead
        // of the cursor transform.  Predict 66,
        // orig homes; mangling unchanged.
        // B19R10: p itself decremented in place, no
        // base local (R9 plain base/count/i +
        // register p: exact size 66 but obj mov eax,
        // [esp+4] / test eax / mov ebx,[eax-4] / lea
        // edi,[eax-4] vs orig push edi / mov edi,
        // [esp+8] / test edi / push ebx / mov ebx,
        // [edi-4] / sub edi,4 / push esi; loop and
        // tail already orig-shaped).  Every base
        // local (plain R9, register trio R6) let p
        // die in eax after the test with base lea'd
        // into edi; reassigning p-- makes p the
        // long-lived edi claimant across the calls,
        // so the test, count load and sub edi,4
        // should all seat on edi in place, pops
        // 5e 5b 5f as orig.  p-- direct was untried
        // (R2 used p[-1]/p[i]/Helper(p-1) with no
        // reassignment; base-- was pre-register-p).
        // Predict 66 kept, prologue flips to orig;
        // mangling unchanged.
        p--;
        int count = p[0];
        int i;
        for (i = 1; i < count; i++) {
            if (p[i]) {
                Helper004080D0((void *)p[i]);
            }
        }
        Helper004080D0((void *)p);
    }
}

// ---- CRT-shaped (/Os) ----

#pragma optimize("s", on)

// 0x004a96ce
struct CUnk004A96CE {
    char _pad[0x84];
    int m_84;
};

extern CUnk004A96CE *Helper004A577D();

void Unlock004A96CE()
{
    if (Helper004A577D()->m_84 > 0) {
        int *p = &Helper004A577D()->m_84;
        (*p)--;
    }
}

// 0x004a953c
struct CUnk004A953C {
    char _pad[0x64];
    int m_64;
};

extern CUnk004A953C *Helper004A577D2();
extern int Helper004A5709();
extern int Helper004A9474(int a, int b);
extern int g_value004A953C;

int Wrap004A953C(int a)
{
    int value = Helper004A577D2()->m_64;
    if (value != g_value004A953C) {
        value = Helper004A5709();
    }
    return Helper004A9474(value, a);
}

#pragma optimize("t", on)
