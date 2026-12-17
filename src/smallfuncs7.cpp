// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 7. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against asm/text/func_XXXXXXXX.s in CI
// before it is recorded in config/matched.txt.
#include <string.h>

extern void *__cdecl operator new(unsigned int size);
extern void __cdecl operator delete(void *p);
extern void __cdecl free(void *p);
extern void *memmove(void *dst, const void *src, unsigned int size);

// ---- wrappers / member helpers ----

// 0x0048c670
// LZMA encoder price helper: static register convention (arg1=EAX,
// arg2=ECX=self, arg3=EDX, arg4/arg5 on stack, caller cleanup), proven
// by callers in GetOptimum (0x48c780): eax=0, ecx=encoder, two stack
// args. The callee at 0x48c5b0 takes the same register args plus the
// second stack arg forwarded; the shaped dummy mirrors its parameter
// use (test arg1, index self by arg3, add stack arg) so the call site
// forwards EAX/ECX/EDX untouched and only pushes arg5.
struct CUnk0048C670 {
    char _pad[0x376b4];
    int m_arr[1][0x110];
};

// Dummy body mirrors the real callee at 0x48c5b0 (LZMA price helper,
// already matched from src/smallfuncs34.cpp): state=EAX, enc=ECX,
// posState=EDX, len on stack.  Mirroring its exact parameter use
// (word probs at enc+0x325a0/0x325e8, price table at enc+0x30d34)
// steers this call site to forward EAX/ECX/EDX untouched and push
// only the len argument, as in the original.  NOTE: the LZMA TU is
// /Ob1 (every smallfuncs34 unit carries it); this unit likely needs
// the same per-unit flag in config/units.csv.
static __declspec(noinline) unsigned int
Helper0048C5B0(unsigned int state, CUnk0048C670 *enc,
               unsigned int posState, unsigned int len)
{
    if (state == 0) {
        unsigned int b =
            *(unsigned short *)((char *)enc + 0x325a0 + posState * 2) >> 4;
        unsigned int a =
            (*(unsigned short *)((char *)enc + 0x325e8 +
                                 ((posState << 4) + len) * 2) ^
             0x7f0) >>
            4;
        return *(unsigned int *)((char *)enc + 0x30d34 + a * 4) +
               *(unsigned int *)((char *)enc + 0x30d34 + b * 4);
    }
    {
        unsigned int a =
            (*(unsigned short *)((char *)enc + 0x325a0 + posState * 2) ^
             0x7f0) >>
            4;
        unsigned int price =
            *(unsigned int *)((char *)enc + 0x30d34 + a * 4);
        if (state == 1) {
            unsigned int b =
                *(unsigned short *)((char *)enc + 0x325b8 + posState * 2) >>
                4;
            return price +
                   *(unsigned int *)((char *)enc + 0x30d34 + b * 4);
        }
        {
            unsigned int b =
                *(unsigned short *)((char *)enc + 0x325d0 + posState * 2) >>
                4;
            unsigned int c =
                (*(unsigned short *)((char *)enc + 0x325b8 + posState * 2) ^
                 0x7f0) >>
                4;
            b ^= (unsigned int)(((int)(2 - state) >> 4) & 0x7f);
            return price +
                   *(unsigned int *)((char *)enc + 0x30d34 + b * 4) +
                   *(unsigned int *)((char *)enc + 0x30d34 + c * 4);
        }
    }
}

// Orig: esi = stack arg2 (d), push esi as the callee's len, then
// index = d * 0x110 + stack arg1 (c): the added term is
// m_arr[d][c], not m_arr[d][d] as in round 1 (which let the
// compiler drop c entirely and shrink the function by 10 bytes).
static int Get0048C670(int a, CUnk0048C670 *self, int b, int c, int d)
{
    return (int)(Helper0048C5B0((unsigned int)a, self, (unsigned int)b,
                                (unsigned int)d) +
                 (unsigned int)self->m_arr[d][c]);
}

int Anchor7G2(int a, CUnk0048C670 *self, int b, int c, int d)
{
    return Get0048C670(a, self, b, c, d);
}

// 0x0041ba90
struct CObj0041BA90 {
    char _pad[3];
    unsigned char m_b3;
};

// 0x408380 is sqlite3Strlen30(zName): zName in ECX, body touches
// only EAX/EDX, so ECX (zName) survives the call for the FindFunction
// push below.  Shaped dummy (same body as matched Length00408380)
// lets VC7.1 see that preservation; a declaration-only helper made
// it save self in ESI (+4 bytes).
static __declspec(noinline) unsigned int Helper00408380_7(const char *s)
{
    const char *q = s;
    if (!q) {
        return (unsigned int)q;
    }
    while (*q) {
        q++;
    }
    return (unsigned int)(q - s) & 0x3fffffff;
}

// 0x41b710 is sqlite3FindFunction(db, zName, nName, nArg, enc,
// needCollSeq): the 0/1/2 pushes in the original are its last three
// stack args (needCollSeq=0, enc=1, nArg=2), pushed before the
// Strlen30 call, not arguments to Strlen30.
extern CObj0041BA90 *Helper0041B710(int db, void *zName, unsigned int nName,
                                    int nArg, int enc, int needCollSeq);

struct CUnk0041BA90 {
    char _pad[4];
};

#pragma pack(push, 1)
struct CArg0041BA90 {
    int m_0;
    unsigned char m_4;
};
#pragma pack(pop)

// Orig: self in ECX, struct arg on the stack, plain ret (caller
// cleanup) -- that is the static-function register convention, not
// __fastcall (which gave ret 8 + an ESI save of self, +6 bytes).
// Mangling becomes
// ?Wrap0041BA90@@YAPAUCObj0041BA90@@PAUCUnk0041BA90@@UCArg0041BA90@@@Z
// (units.csv must be updated to match).
static __declspec(noinline) CObj0041BA90 *
Wrap0041BA90(CUnk0041BA90 *self, CArg0041BA90 arg)
{
    CObj0041BA90 *p = Helper0041B710(
        arg.m_0, self, Helper00408380_7((const char *)self), 2, 1, 0);
    if (p) {
        p->m_b3 = arg.m_4;
    }
    return p;
}

CObj0041BA90 *Anchor7BA90(CUnk0041BA90 *self, CArg0041BA90 arg)
{
    return Wrap0041BA90(self, arg);
}

// 0x00482860
#pragma pack(push, 1)
struct CInner00482860 {
    char _pad[0x103];
    int m_103;
    int m_107;
    int m_10b;
};
#pragma pack(pop)

struct CNode00482860 {
    char _pad[0x10];
    CInner00482860 *m_10;
};

struct CIter00482860 {
    CNode00482860 *m_0;
};

struct CUnk00482860 {
    char _pad[4];
    int m_4;
    CIter00482860 *Helper(CIter00482860 *it, int *arg);
    void Wrap(int arg);
};

void CUnk00482860::Wrap(int arg)
{
    CIter00482860 local;
    CNode00482860 *p = Helper(&local, &arg)->m_0;
    if (p != (CNode00482860 *)m_4) {
        p->m_10->m_103 = 0;
        p->m_10->m_10b = 1;
        p->m_10->m_107 = 0;
    }
}

// 0x004061f0
struct CArg004061F0 {
    char _pad[4];
    int m_4;
    int GetM4() { return m_4; }
    // B18R11: first callee as a member of the arg object
    // (orig ecx=p, edx=p->m_4, lea/push &p, push edx,
    // eax=a reloaded/push, local=0 after the pushes; the
    // free-helper form rotated p/m_4/a at the same size --
    // this=p in ECX is the untried reading).
    int Helper(int a, int b, CArg004061F0 **pp);
};
// Orig pushes &local first, then p: the callee takes (p, &local).
extern void Helper004031D0(CArg004061F0 *p, int *out);

// B19R6: dummy Helper body removed (R5 dose hurt:
// obj 69 vs 61, push esi prologue) and callee 0x403100
// reinterpreted from its matched body: it is a free
// cdecl (ptr, int, int *out) -- ecx=[esp+4]=arg1,
// edx=[ecx+4], out=[esp+0xc] -- so Wrap's first param
// is the pointer arg1 and p->m_4/&p are arg2/arg3,
// not a member call on p.  Expected: ecx=p, edx=p->m_4,
// lea/push &p, eax=a, push edx/eax, local=0 after the
// pushes, no callee-saved save.  Mangling becomes
// ?Wrap004061F0@@YAHPAXRAUCArg004061F0@@@Z (coordinator).
extern int Helper00403100(void *a, int b, int *out);

struct CUnk004061F0 {
    // B18R12: p plain, a still volatile, first callee still
    // a member of p (orig ecx=p, edx=p->m_4, lea/push &p,
    // eax=a reloaded, local=0 after the pushes, p reloaded
    // for the second call; volatile p + member callee
    // obj 62 vs 61 -- &p escaping already forces the p
    // reload, so volatile p is the extra byte).  Mangling
    // ?Wrap@CUnk004061F0@@QAAHHRAUCArg004061F0@@ZZ ->
    // ?Wrap@CUnk004061F0@@QAAHHPAUCArg004061F0@@ZZ.
    // B18R13: volatile dose swapped -- p volatile again,
    // a plain (orig ecx=p, edx=p->m_4, lea/push &p, eax=a,
    // local=0 after the pushes, p reloaded for the second
    // call; both-volatile obj 62, a-only obj 58 vs 61 --
    // p-only in the member-callee form is untried).
    // Mangling ?Wrap@CUnk004061F0@@QAAHHPAUCArg004061F0@@ZZ
    // -> ?Wrap@CUnk004061F0@@QAAHHRAUCArg004061F0@@ZZ.
    // B19: free cdecl Wrap below (member decl removed).
};

// Round 5: variadic member (orig push ecx slot + plain ret
// with p in the second stack slot: this=ECX at entry and
// caller cleanup, as in the 0x40c470 variadic-member form;
// free cdecl form was same-size but rotated).  Mangling
// becomes ?Wrap@CUnk004061F0@@QAAHHRAUCArg004061F0@@ZZ
// (coordinator).
// Round 10: variadic member combined with the array local
// and volatile a/p (orig push ecx frame, ecx=p, edx=p->m_4,
// lea/push &p, eax=a reloaded, local=0 after the pushes,
// plain ret; the variadic member alone in round 5 and the
// free form with array+volatile in R8/R9 both rotated at
// the same size -- this=ECX dead at entry is the untried
// combination).  Mangling becomes
// ?Wrap@CUnk004061F0@@QAAHHRAUCArg004061F0@@ZZ (coordinator).
// B19: free cdecl Wrap with the member callee on p (orig
// push ecx local, ecx=p, edx=p->m_4, lea/push &p, eax=a,
// local=0 after the pushes, plain ret; variadic-member +
// member callee obj 62 vs 61 with p at [esp+0x10] -- free
// form + member callee is untried).  Mangling becomes
// ?Wrap004061F0@@YAHHRAUCArg004061F0@@@Z (coordinator).
// B19R4: volatile a with register m4 (orig ecx=p,
// edx=p->m_4, lea/push &p, eax=a reloaded after the
// lea; plain a loaded first into EAX, obj 62 vs 61,
// first diff +0x2 -- volatile scalar param is not
// mangled, no units.csv change).
// B19R6: a is void * (free-callee arg1 pointer, see
// above); volatile p kept for the &p out-slot reload.
int Wrap004061F0(void *a, CArg004061F0 *volatile p)
{
    // Round 9: R8 thiscall was wrong -- orig ends in plain ret
    // and reads p from the second stack slot ([esp+0xc] after
    // push ecx), so it is cdecl (a, p) with &p passed to the
    // helper and p reloaded from its slot for the second call.
    // Volatile p + register alias for the m_4 read (orig
    // ecx=p, edx=p->m_4, lea eax,&p, eax=a reloaded, local=0
    // stored after the pushes; plain/getter forms rotated
    // p/m_4/a into eax/eax/edx).  Mangling becomes
    // ?Wrap004061F0@@YAHHRAUCArg004061F0@@@Z (coordinator).
    // Batch 18: no register alias (alias took EAX for p, obj
    // mov eax,[esp+0xc]/mov eax,[eax+4]; orig ecx=p, edx=m_4).
    // Batch 18 R2: m_4 read inline as the call argument and
    // local init-declared (orig ecx=p, edx=p->m_4, lea/push &p,
    // eax=a reloaded, local=0 stored after the pushes; the
    // named m4 local pre-loaded edx ahead of lea &p).
    // Batch 18 R3: named m4 declared before local (orig
    // ecx=p, edx=p->m_4 ahead of lea/push &p, eax=a reloaded
    // after the push, local=0 stored after all pushes; the
    // R2 inline read let the lea come first).
    // Round 4: inline getter for m_4 and local declared
    // uninitialised first, assigned after m4 (orig ecx=p,
    // edx=m_4, lea/push &p, eax=a, local=0 after the pushes;
    // init-declared local let the store float ahead of lea).
    // Round 6: m_4 read inline in the call with local declared
    // uninitialised first (orig ecx=p, edx=p->m_4, lea/push
    // &p, eax=a reloaded, local=0 after the pushes; the named
    // m4 local rotated the load order at the same size).
    // Round 7: free cdecl definition (orig push ecx local,
    // p second stack slot, a first, plain ret; the variadic
    // member form kept this=ECX in play and rotated the
    // loads at the same size).  Mangling becomes
    // ?Wrap004061F0@@YAHHRAUCArg004061F0@@@Z (coordinator).
    // Round 8: one-element array local (orig push ecx frame,
    // ecx=p, edx=p->m_4, lea/push &p, eax=a, local=0 stored
    // after the pushes, lea ecx,&local in the second call;
    // the plain int local rotated the load/store order at
    // the same size).
    // Round 9: volatile a as well as volatile p (orig ecx=p,
    // edx=p->m_4, lea/push &p, eax=a reloaded from its slot,
    // local=0 after the pushes; plain a was loaded ahead of
    // the lea at the same size).
    // B18R14: plain int local with p-only volatile (orig
    // push ecx slot, ecx=p, edx=p->m_4, lea/push &p, eax=a,
    // local=0 after the pushes, lea ecx,&local second call;
    // array local + p-only volatile obj 62 vs 61, both
    // volatile 62, a-only 58 -- plain local in this form
    // is untried).
    // B19R2: plain local again (volatile local B18R15 put
    // mov [esp],0 first, obj c7 04 24.. vs orig ecx=p/
    // edx=m_4/lea &p/pushes/local=0 after pushes, same
    // size; plain local in free+member-callee form was
    // overwritten by the volatile pin before testing).
    // B19R6: local init-declared, free callee call (orig
    // local=0 stored after the three pushes, before the
    // call; the separate local=0 assignment + member
    // dummy body obj 69 vs 61).
    // B19R7: register addr loaded before local declared
    // (orig ecx=p/mov edx,[ecx+4] at +0x5 ahead of lea
    // &p; inline p->m_4 in free-callee call obj lea
    // eax,&p first, same size -- named register addr
    // was only tried in member-callee form, forcing the
    // edx load ahead of the lea here).
    register int addr = p->m_4;
    int local = 0;
    if (!Helper00403100(a, addr, (int *)&p)) {
        Helper004031D0(p, (int *)&local);
    }
    return local;
}

// 0x00411490
extern int Helper004084A0(int a, int b, int c);

int Wrap00411490(int dummy, int a, int b, int c, int d)
{
    int result = Helper004084A0(b, d, a < c ? a : c);
    if (!result) {
        result = a - c;
    }
    return result;
}

// 0x004091c0
struct CLocal004091C0 {
    int m_0;
    char _pad[0x10 - 4];
    int m_10;
    char _pad2[0x94 - 0x14];
};

extern int g_value004091C0;
extern __declspec(dllimport) void __stdcall Import004091C0(CLocal004091C0 *p);

int Wrap004091C0()
{
    if (!g_value004091C0) {
        CLocal004091C0 local;
        local.m_0 = 0x94;
        Import004091C0(&local);
        g_value004091C0 = (local.m_10 == 2) + 1;
    }
    return g_value004091C0 == 2;
}

// 0x0049d9d0
struct CVec0049D9D0 {
    int m_0;
    int m_4;
    int m_8;
};

struct CUnk0049D9D0 {
    char _pad[0xa4];
    unsigned short m_wa4;
    char _pad2[2];
    CVec0049D9D0 m_a8;
    CVec0049D9D0 m_b4;
    void Set(unsigned short id, CVec0049D9D0 *a, CVec0049D9D0 *b);
};

void CUnk0049D9D0::Set(unsigned short id, CVec0049D9D0 *a, CVec0049D9D0 *b)
{
    if (id == 0xffff) {
        m_wa4 = id;
        m_a8.m_0 = 0;
        m_a8.m_4 = 0;
        m_a8.m_8 = 0;
        m_b4.m_0 = 0;
        m_b4.m_4 = 0;
        m_b4.m_8 = 0;
    } else {
        m_wa4 = id;
        m_a8.m_0 = a->m_0;
        m_a8.m_4 = a->m_4;
        m_a8.m_8 = a->m_8;
        m_b4.m_0 = b->m_0;
        m_b4.m_4 = b->m_4;
        m_b4.m_8 = b->m_8;
    }
}

// 0x0044e8e0
struct CObj0044E8E0;
typedef void (__fastcall *Fn0044E8E0)(CObj0044E8E0 *p);

struct CUnk0044E8E0 {
    void Wrap(CObj0044E8E0 *p, int stride, int count, Fn0044E8E0 fn);
};

void CUnk0044E8E0::Wrap(CObj0044E8E0 *p, int stride, int count, Fn0044E8E0 fn)
{
    while (--count >= 0) {
        fn(p);
        p = (CObj0044E8E0 *)((char *)p + stride);
    }
}

// 0x0049da60
struct CVec0049DA60 {
    int m_0;
    int m_4;
    int m_8;
};

struct CUnk0049DA60 {
    char _pad[0xa6];
    unsigned short m_wa6;
    CVec0049DA60 m_a8;
    CVec0049DA60 m_b4;
    unsigned char m_bc0;
    void Set(unsigned short id, CVec0049DA60 *a, CVec0049DA60 *b,
             unsigned char flag);
};

void CUnk0049DA60::Set(unsigned short id, CVec0049DA60 *a, CVec0049DA60 *b,
                        unsigned char flag)
{
    if (id == 0xffff) {
        m_wa6 = id;
        m_a8.m_0 = 0;
        m_a8.m_4 = 0;
        m_a8.m_8 = 0;
        m_b4.m_0 = 0;
        m_b4.m_4 = 0;
        m_bc0 = 1;
        m_b4.m_8 = 0;
    } else {
        m_wa6 = id;
        m_a8.m_0 = a->m_0;
        m_a8.m_4 = a->m_4;
        m_a8.m_8 = a->m_8;
        m_b4.m_0 = b->m_0;
        m_b4.m_4 = b->m_4;
        m_b4.m_8 = b->m_8;
        m_bc0 = flag;
    }
}

// 0x00479020
struct CArg00479020 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
};

struct CGlobal00479020 {
    void *Helper(int value);
};

extern CGlobal00479020 g_obj00479020;
extern char g_obj2_00479020[];
extern int Helper0046FCB0(int a, int b, void *p, int c);

int Wrap00479020(int a, CArg00479020 *p)
{
    void *result = g_obj00479020.Helper(p->m_4);
    if (!result) {
        Helper0046FCB0(a, p->m_8, g_obj2_00479020, p->m_c);
        return 0;
    }
    return Helper0046FCB0(a, p->m_8, result, p->m_c);
}

// 0x00488d40
extern void Helper0049F666(void *p);

struct CUnk00488D40 {
    void *m_0[0x100];
    void *m_400[0x100];
    void *m_800[0x100];
    void Helper(unsigned short id);
    void Wrap(unsigned short id);
};

void CUnk00488D40::Wrap(unsigned short id)
{
    Helper(id);
    if (m_400[id]) {
        Helper0049F666(m_400[id]);
        m_400[id] = 0;
    }
    if (m_800[id]) {
        Helper0049F666(m_800[id]);
        m_800[id] = 0;
    }
    m_0[id] = 0;
}

// 0x00411630
struct CArg00411630 {
    char _pad[0x44];
    void *m_44;
    char _pad2[0x108 - 0x48];
    int m_108;
    int m_10c;
    int m_110;
};

extern void Helper00407E50(void *p);
extern void Helper00407E90(void *p);

void Wrap00411630(CArg00411630 *p, int a, int b, int c)
{
    Helper00407E50(p->m_44);
    if (a > 0) {
        p->m_110 = a;
        p->m_108 = b;
        p->m_10c = c;
    } else {
        p->m_110 = 0;
        p->m_10c = 0;
        p->m_108 = 0;
    }
    Helper00407E90(p->m_44);
}

// 0x00437360
struct CArg00437360 {
    char _pad[0x44];
    void *m_44;
};

struct CObj00437360 {
    int Helper2();
};

extern int Helper00433740(CArg00437360 *p, int a, int b, int c, int d,
                          int e, int f, int g);

extern void Helper00408130_7(void *a, void *b);

static __declspec(noinline) void Helper0042F990_7(void *db, int rc,
                                                  const char *fmt, ...)
{
    char *p = (char *)db;
    if (p) {
        *(int *)(p + 0x14) = rc;
        if (fmt)
            Helper00408130_7(p, (void *)fmt);
    }
}

static __declspec(noinline) int Helper004340C0_7(void *db, int rc)
{
    char *p = (char *)db;
    if (!p)
        return 0xff & rc;
    if (!p[0x1e] && rc != 0xc0a) {
        Helper0042F990_7(p, 7, 0);
        p[0x1e] = 0;
        rc = 7;
    }
    return *(int *)(p + 0x18) & rc;
}

int Wrap00437360(CArg00437360 *p, int a, int b, int c, int d, int e, int f,
                 int g)
{
    Helper00407E50(p->m_44);
    int rc = Helper00433740(p, a, b, c, d, e, f, g);
    rc = Helper004340C0_7(p, rc);
    Helper00407E90(p->m_44);
    return rc;
}

// 0x0040ade0
struct CNode0040ADE0 {
    char _pad[8];
    CNode0040ADE0 *m_8;
    CNode0040ADE0 *m_c;
};

void Flatten0040ADE0(CNode0040ADE0 *node, CNode0040ADE0 **out,
                     CNode0040ADE0 **tail)
{
    CNode0040ADE0 *cur = node;
    for (;;) {
        if (cur->m_c) {
            Flatten0040ADE0(cur->m_c, out, &node);
            node->m_8 = cur;
        } else {
            *out = cur;
        }
        out = &cur->m_8;
        if (!cur->m_8) {
            // B19R2 tried in-loop return here: it broke a
            // CI-verified match (stale assignment data);
            // break form is the matched one, do not retry.
            break;
        }
        cur = cur->m_8;
    }
    *tail = cur;
}

// 0x00457f90
struct CSub00457F90 {
    char _pad[0x10];
};

extern int Helper004572D0(int a, int b, void *p, CSub00457F90 *s1,
                          CSub00457F90 *s2, CSub00457F90 *s3,
                          CSub00457F90 *s4, CSub00457F90 *s5,
                          CSub00457F90 *s6, CSub00457F90 *s7);
extern int Helper00453FC0(int a, void *p, CSub00457F90 *s, int b);

struct CUnk00457F90 {
    char _pad[0x20];
    CSub00457F90 m_20;
    char _pad2[0x80 - 0x30];
    unsigned char m_b80;
    char _pad3[0xc4 - 0x81];
    CSub00457F90 m_c4;
    CSub00457F90 m_d4;
    CSub00457F90 m_e4;
    CSub00457F90 m_f4;
    CSub00457F90 m_104;
    CSub00457F90 m_114;
    CSub00457F90 m_124;
    int Wrap(int a, int b);
};

int CUnk00457F90::Wrap(int a, int b)
{
    if (m_b80) {
        return Helper004572D0(b, a, this, &m_c4, &m_f4, &m_124, &m_d4, &m_e4,
                              &m_104, &m_114);
    }
    return Helper00453FC0(a, this, &m_20, b);
}

// 0x00484080
#pragma pack(push, 1)
struct CUnk00484080 {
    char _pad[0x2d35];
    int m_2d35;
    int m_2d39;
    char _pad2[0x2d53 - 0x2d3d];
    unsigned short m_w2d53;
    void Wrap();
};
#pragma pack(pop)

struct CObj00484080 {
    void Helper1(int id, int oldValue, int newValue);
    void Helper2(int id, int oldValue, int newValue);
};

struct CGlobal00484080 {
    CObj00484080 *m_0;
    CObj00484080 *m_4;
};

extern CGlobal00484080 *g_p00484080;

void CUnk00484080::Wrap()
{
    if (m_2d39 == m_2d35) {
        return;
    }
    if (g_p00484080->m_0) {
        g_p00484080->m_0->Helper1(m_w2d53, m_2d35, m_2d39);
    }
    if (g_p00484080->m_4) {
        g_p00484080->m_4->Helper2(m_w2d53, m_2d35, m_2d39);
    }
    m_2d39 = m_2d35;
}

// ---- script callback family ----
extern int Helper00401710(void *p, const char *name, int *out);
extern void Helper00401C50(void *p, int arg);
extern void Helper00401C90(void *p, int *out, int arg);

// 0x0046dbf0
extern char g_sz0046DBF0[];

struct CUnk0046DBF0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(volatile int arg);
};

int CUnk0046DBF0::Wrap(volatile int arg)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046DBF0, &local.m_4)) {
        Helper00401C50(this, arg);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046dcb0
extern char g_sz0046DCB0[];

struct CUnk0046DCB0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(volatile int arg);
};

int CUnk0046DCB0::Wrap(volatile int arg)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046DCB0, &local.m_4)) {
        Helper00401C50(this, arg);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046dd90
extern char g_sz0046DD90[];

struct CUnk0046DD90 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(volatile int arg);
};

int CUnk0046DD90::Wrap(volatile int arg)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046DD90, &local.m_4)) {
        Helper00401C50(this, arg);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046e410
extern char g_sz0046E410[];

struct CUnk0046E410 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(volatile int arg);
};

int CUnk0046E410::Wrap(volatile int arg)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046E410, &local.m_4)) {
        Helper00401C50(this, arg);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046e470
extern char g_sz0046E470[];

struct CUnk0046E470 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(volatile int arg);
};

int CUnk0046E470::Wrap(volatile int arg)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046E470, &local.m_4)) {
        Helper00401C50(this, arg);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046e4d0
extern char g_sz0046E4D0[];

struct CUnk0046E4D0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(volatile int arg);
};

int CUnk0046E4D0::Wrap(volatile int arg)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046E4D0, &local.m_4)) {
        Helper00401C50(this, arg);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046e620
extern char g_sz0046E620[];

struct CUnk0046E620 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(volatile int arg);
};

int CUnk0046E620::Wrap(volatile int arg)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046E620, &local.m_4)) {
        Helper00401C50(this, arg);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046e760
extern char g_sz0046E760[];

struct CUnk0046E760 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(volatile int arg);
};

int CUnk0046E760::Wrap(volatile int arg)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper00401710(this, g_sz0046E760, &local.m_4)) {
        Helper00401C50(this, arg);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0046eb60
extern char g_sz0046EB60[];

struct CUnk0046EB60 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(volatile int arg);
};

int CUnk0046EB60::Wrap(volatile int arg)
{
    if (!m_b68) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper00401710(this, g_sz0046EB60, &local.m_4)) {
        Helper00401C50(this, arg);
        Helper00401C90(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// ---- circular-list constructors ----

// 0x00450b90
struct CNode00450B90 {
    char _pad[0x30];
    CNode00450B90 *m_next;
};

struct CUnk00450B90 {
    CNode00450B90 *m_0;
    CNode00450B90 *m_4;
    CNode00450B90 *m_8;
    CNode00450B90 *m_c;
    int m_10;
    int m_14;
    CUnk00450B90();
};

CUnk00450B90::CUnk00450B90()
{
    m_c = m_8 = (CNode00450B90 *)operator new(0x34);
    m_8->m_next = (CNode00450B90 *)operator new(0x34);
    for (int i = 6; i != 0; i--) {
        m_8 = m_8->m_next;
        m_8->m_next = (CNode00450B90 *)operator new(0x34);
    }
    m_8->m_next->m_next = m_c;
    m_8 = m_c;
    m_0 = m_c;
    m_4 = m_c;
    m_14 = 0;
    m_10 = 0;
}

// 0x00450d50
struct CNode00450D50 {
    char _pad[0x8];
    CNode00450D50 *m_next;
};

struct CUnk00450D50 {
    CNode00450D50 *m_0;
    CNode00450D50 *m_4;
    CNode00450D50 *m_8;
    CNode00450D50 *m_c;
    int m_10;
    int m_14;
    CUnk00450D50();
};

CUnk00450D50::CUnk00450D50()
{
    m_c = m_8 = (CNode00450D50 *)operator new(0xc);
    m_8->m_next = (CNode00450D50 *)operator new(0xc);
    for (int i = 6; i != 0; i--) {
        m_8 = m_8->m_next;
        m_8->m_next = (CNode00450D50 *)operator new(0xc);
    }
    m_8->m_next->m_next = m_c;
    m_8 = m_c;
    m_0 = m_c;
    m_4 = m_c;
    m_14 = 0;
    m_10 = 0;
}

// 0x00450990
struct CNode00450990 {
    char _pad[0x120];
    CNode00450990 *m_next;
};

struct CUnk00450990 {
    CNode00450990 *m_0;
    CNode00450990 *m_4;
    CNode00450990 *m_8;
    CNode00450990 *m_c;
    int m_10;
    int m_14;
    CUnk00450990();
};

CUnk00450990::CUnk00450990()
{
    m_c = m_8 = (CNode00450990 *)operator new(0x124);
    m_8->m_next = (CNode00450990 *)operator new(0x124);
    for (int i = 6; i != 0; i--) {
        m_8 = m_8->m_next;
        m_8->m_next = (CNode00450990 *)operator new(0x124);
    }
    m_8->m_next->m_next = m_c;
    m_8 = m_c;
    m_0 = m_c;
    m_4 = m_c;
    m_14 = 0;
    m_10 = 0;
}

// 0x00482f40
#pragma pack(push, 1)
struct CNode00482F40 {
    char _pad[0xff];
    // B19R11: volatile node fields (orig store order
    // m_107/m_ff/m_103, xor/add-esp, m_10f, lea/push
    // &value, m_113/m_10b/m_117, eax=m_c, lea/push
    // &result; R10 plain fields sank m_107 and m_10f
    // past the zero stores and both lea/push pairs,
    // obj 141 vs 140 -- volatile stores cannot be
    // reordered against each other, so the written
    // order below should hold with only the non-store
    // ops interleaving as orig).
    /* B20R36: plain node fields (see Wrap load order). */
    volatile int m_ff; /* B20R50: volatile m_ff/m_103/m_107 stores (orig mov [esi+0x107],ecx / mov [esi+0xff],eax / mov [esi+0x103],eax in that order; CI +0x37 orig 8e vs obj 86, +0x38 orig 07 vs obj ff: obj scheduler reorders the three plain stores to offset order m_ff/m_103/m_107 despite written m_107 first and a/b/c loads now correct eax/ecx/edx. Volatile stores are not reordered against each other, so the written order holds; zero stores stay plain to sink past lea/push as orig, m_10f already volatile) */
    volatile int m_103;
    volatile int m_107;
    int m_10b; /* B20R115: plain zero trio, see m_113 */ /* B20R81: volatile zero trio (orig zero stores mov [esi+0x113],eax / mov [esi+0x10b],eax / mov [esi+0x117],eax in that non-offset order after lea/push &value; plain zero fields can be rescheduled to offset order 10b/113/117. Volatile stores are not reordered against each other, pinning written 113/10b/117, while still sinking past the non-volatile lea/push as orig; all-volatile node was only tried pre-R36 in a different set, and m_10f stays plain per R77) */
    volatile int m_10f; /* R83: volatile m_10f restored in R79/R81/R82 set (orig xor eax/add esp,0x10/mov [esi+0x10f],edx/lea ecx,[esp+8]/push ecx/zero stores 113/10b/117; plain m_10f R77 predates value.m_4-early esp-relative cleanup boundary R79 and volatile zero trio R81 -- now cleanup point is forced before m_10f in program order by the early value assign, and volatile m_10f pins its store ahead of the volatile zero trio in written orig order instead of sinking past lea/push) */ /* B20R77: plain m_10f (orig xor eax/add esp,0x10 cleanup before mov [esi+0x10f],edx, then lea/push &value; volatile m_10f is the next volatile access after m_103 so it emits ahead of the cleanup at +0x4a through R76 plain-pair/assigns-before-zeros. Plain store unsequences from m_103 and can sink past xor/cleanup like the plain zero stores, landing after cleanup before lea &value; plain m_10f last tried pre-R44 in a different set. Confirm first diff past +0x4d/match size 140; refute sinks past lea/push) */
    int m_113; /* B20R115: plain zero trio (orig lea ecx,[esp+8]/push ecx &value at 0x482f93 after m_10f store, BEFORE zero stores m_113/m_10b/m_117, then eax=m_c, lea/push sret, value stores, call; exact 140, lea/push &value sinks to Helper setup through every address spelling R104-R114). The volatile zero trio (R81, pre-array/comma-arg set) pins the three stores in written order while the non-volatile lea is free to sink past them to the call. Plain trio stores are movable like the lea, so the scheduler can honour the written assume-before-trio order and emit lea/push in the orig gap. m_10f stays volatile (R83). Confirm: lea/push &value between m_10f and trio at size 140, trio order 113/10b/117 kept; refute: trio reorders to offset order, or lea still sinks) */
    int m_117;
};
#pragma pack(pop)

struct CPair00482F40 {
    // Round 9: volatile members (orig lea/push &result, zero
    // stores, eax=m_c, lea/push &value, value stores in place
    // before the call; plain members let the by-value temp
    // collapse to pushes, obj 129 vs 140).
    int m_0; /* B20R76: plain pair members (see Wrap value assigns) */
    CNode00482F40 *m_4;
    CPair00482F40() {}
    // B19R10: body-assign ctor (orig lea/push &value,
    // mov ecx,edi, then value.m_0=id / value.m_4=node
    // stores after the push; init-list ctor hoisted the
    // m_4 store ahead of push edx, same size, diffs at
    // +0x71.. -- written-order body assigns should keep
    // both stores after the push).
    /* B20R37: Dinkumware pair ctor shape, const-ref
       params + member-init list. Orig lea/push &value,
       zero stores, eax=m_c, lea/push &result (sret),
       mov ecx,edi, then value stores [esp+0x10]=eax /
       [esp+0x14]=esi right before the call; body-assign
       by-value ctor (current) hoists the m_0 store ahead
       of push edx (CI +0x71 orig 52 vs obj 89). The real
       value_type pair ctor takes const _Ty1&/const _Ty2&
       and init-lists first/second; that construction
       form is untried here (init-list was only tried
       with by-value params, body-assign only by value)
       and should schedule both stores after the sret
       push as orig. */
    /* B20R38: body-assign ctor, const-ref params kept.
       Orig lea/push &value, zero stores, eax=m_c,
       lea edx=&result, push edx (sret), mov ecx,edi,
       mov [esp+0x10],eax value.m_0, mov [esp+0x14],esi
       value.m_4, call: both value stores after the sret
       push, m_0 before m_4. Init-list const-ref (R37,
       current) hoists the m_4 store ahead of push edx
       (CI +0x71 orig 52 push edx vs obj 89 74 24 10 mov
       [esp+0x10],esi). Body assigns were only tried
       with by-value params; sequential body statements
       with const-ref params keep m_0-then-m_4 written
       order and should schedule both stores after the
       sret push as orig. Semantics identical. */
    /* B20R39: mixed ctor, m_0 init-list + m_4 body assign. Orig lea/push &value, zero stores, eax=m_c, lea edx=&result, push edx, mov ecx,edi, mov [esp+0x10],eax (m_0), mov [esp+0x14],esi (m_4), call: both stores after sret push, m_0 first. Init-list both (R37) and body-assign both (R38) hoist the m_4=esi store ahead of push edx (CI +0x71 orig 52 vs obj 89) because esi is ready early. Mixed form untried: m_0 init-list phase ties construction start to the late eax=m_c load, m_4 body assign is a second phase after it, so neither store should hoist ahead of the sret push. */
    /* B20R41: ctor params reversed (b,a), call site CPair(node,id). Orig lea edx=&result/push edx/mov ecx,edi/mov [esp+0x10],eax (m_0=id, loaded late mov eax,[edi+0xc])/mov [esp+0x14],esi (m_4=node); (a,b) ctor through R37-R40 (init-list/body/mixed/forceinline all inert) hoists m_4=esi store ahead of push edx (CI +0x71 orig 52 vs obj 89) because node arg evaluated first right-to-left and is ready early. Declaring (b,a) makes id the last arg, evaluated first at its late load, tying construction start to eax=m_c so both stores schedule after the sret push, m_0 before m_4 as orig. */
    __forceinline CPair00482F40(CNode00482F40 *const &b, const int &a) : m_0(a)
    {
        m_4 = b;
    }
};

extern void Helper004A1970(char *dst, const char *src, int size);

struct CByte00482F40 { char m_0; }; /* B20R10: see m_c */
/* R139: distinct insert-result type pair<iterator,bool>
   (exact 140, lea/push &value orig 0x482f93 after m_10f
   before zero trio, sinks to Helper setup; result was
   CPair00482F40, same type as value, in every prior form).
   Authentic _Tree::insert returns pair<iterator,bool>,
   not value_type; distinct sret claimant identity may
   unpair &value lea/push from sret setup into orig gap.
   Confirm lea/push between m_10f and trio at 140;
   refute inert lea sinks. Declaration-only dummy,
   Wrap mangling/units.csv unchanged. */
struct CIter00482F40 { CNode00482F40 *m_0; }; /* R141: authentic _Tree iterator wrapper inside insert result (R139 distinct result/R140 const-ref inert exact 140, lea/push &value orig 0x482f93 after m_10f before zero trio sinks to Helper setup; iterator member was bare node* in every form). Confirm lea/push between m_10f and trio at 140; refute inert lea sinks. */
struct CResult00482F40 {
    CIter00482F40 m_0;
    bool m_4;
    __forceinline CResult00482F40() {} /* R143: user-declared result ctor (exact 140, lea/push &value orig 0x482f93 after m_10f before zero trio sinks to Helper setup thru R139 distinct-result/R140 const-ref/R141 iterator/R142 discard-return forms; result type trivial in every prior form, user ctor only on CSlots R126). Non-trivial sret type is a distinct construction claimant that may unpair &value lea/push from sret setup into the orig gap. Confirm lea/push between m_10f and trio at 140 frame 0x10; refute inert lea sinks. Layout/semantics/mangling unchanged. */
};
struct CUnk00482F40 {
    char _pad[0xc];
    // B19: volatile m_c member (orig eax=m_c reloaded
    // after the insert call for the return; plain m_c
    // let the id local serve as the return value,
    // obj 137 vs 140 = the missing 3-byte reload).
    // B19R10: plain m_c again (see nid/id below; the
    // explicit volatile-deref return still forces the
    // final reload, and plain m_c lets the pair id
    // rematerialise from m_c as orig instead of keeping
    // nid live in a second callee-saved register).
    // B19R11: volatile m_c restored (R10 plain m_c +
    // id=nid kept nid live across both calls in EBX:
    // push ebx, ecx=++m_c, mov ebx,ecx, obj 141 vs
    // 140; orig esi=++m_c reused for node, id and the
    // return both reloaded from m_c -- volatile m_c
    // forces those reloads and lets nid die at the
    // store, freeing ESI for the increment and node;
    // expected -4 for push/pop/mov ebx, +3 for the
    // eax=m_c reload = 140).
    // B20R10: m_c as volatile pointer to a 1-byte dummy
    // (orig mov esi,[edi+0xc]/inc esi/push 0x11b/mov
    // [edi+0xc],esi, esi then node; int counter through
    // every nid/node/reference dose took EAX and stored
    // before the push, diffs +0x8..+0xc at exact size --
    // a pointer-typed counter should claim ESI, node's
    // home, ++ still adds 1; mangling unchanged).
    /* R34: plain m_c pointer, volatile dropped in the
       current direct-this/no-id-local set (exact size,
       +0x8 orig 77 mov esi,[edi+0xc] vs obj 47 mov
       eax,[edi+0xc], inc/store in EAX before push
       0x11b). Plain m_c was last tried with a live id
       local (kept in EBX across the calls); with no id
       local and this used direct, the volatile load/
       store pair is the remaining barrier pinning the
       increment temp to EAX -- plain ++m_c should
       coalesce into node's ESI home with push 0x11b
       interleaving before the store. Pair/return loads
       still reload after the calls (return keeps its
       volatile-deref cast). Semantics identical. */
    CByte00482F40 *m_c; /* R34: plain pointer */
    // Callee at 0x482a60 is a map insert returning a pair by value:
    // hidden sret pointer is stack arg1, the value pair pointer is
    // stack arg2 (its mangling in smallfuncs22 is
    // ?Wrap@CUnk00482A60@@QAE?AUCPair00482A60@@PAH@Z).  Round 1 had
    // the two pointers as explicit args in the opposite order,
    // which swapped the pushes.
    // Round 4: explicit out parameter (orig lea/push &result
    // before the zero stores, lea/push &value after them;
    // by-value temp + result assignment let the compiler
    // share/elide the sret slot, obj 129 vs 140).
    // Round 8: value pair passed by value, not const&
    // (orig lea/push &result, zero stores, eax=m_c,
    // lea/push &value, ecx=this, value stores right before
    // the call; the const& temp rotated the lea/store
    // order at the same size).
    // B18R11: out parameter declared before the by-value
    // pair (orig lea/push &value low slot first, zero
    // stores, eax=m_c, lea/push &result high slot,
    // ecx=this, value stores; value-first declaration
    // pushed &result first, obj 137 vs 140).
    // B19R5: value pair by const& (orig sub esp,0x10
    // frame, lea/push &value low slot before the zero
    // stores, lea/push &result high slot, id/node stores
    // into the value slot right before the call; named
    // result+value passed by value obj 137 vs 140 --
    // by-value pushes the pair contents, const& should
    // materialise lea/push &value for the missing 3
    // bytes; const& was only tried with a temp/pair
    // array, not named result+value locals).
    // B19R9: Helper returns the pair by value (hidden
    // sret is stack arg1, value ptr arg2 -- orig lea/push
    // &value before the zero stores, id load, lea/push
    // &result, ecx=this, value stores right before the
    // call; explicit out+const& obj same size but lea/
    // store order rotated and add-esp cleanup sank past
    // m_10f -- the real map-insert shape is by-value
    // return, untried with volatile pair members).
    CResult00482F40 Helper(const CPair00482F40 &value) const volatile; /* R140: const-ref param, authentic _Tree::insert shape (exact 140, lea/push &value sinks past zero trio; R122 const-ref pre-slots, pointer-arg since R124, never combined with slots+nested scope+distinct result R139). Orig lea ecx,[esp+8]/push ecx between m_10f store and zero trio. Confirm 140 that order; refute inert. */ /* R136: const-volatile Helper, adding volatile to R135 const this-qualifier (exact 140, lea/push &value orig 0x482f93 after m_10f before zero trio, sinks to Helper setup thru R104-R135 forms; volatile this never varied, const alone R135). Volatile this claimant ties ecx=edi setup to call node, may free arg lea/push to emit in orig gap. Confirm lea/push between m_10f and trio at 140; refute inert lea sinks. Declaration-only dummy, Wrap mangling unchanged. */ /* R135: const member Helper, orig lea ecx,[esp+8]/push ecx &value at 0x482f93 after m_10f store and before zero trio m_113/m_10b/m_117, then eax=m_c, lea/push sret, mov ecx,edi this, value stores, call; exact 140 with lea/push &value sinking to Helper setup through R104-R134 address/array/assume/slots/out-param/const-ref/by-value/ref-alias forms, Helper's own this-constness never varied. Confirm: lea/push &value between m_10f and trio at 140; refute: inert lea sinks. Declaration-only dummy, Wrap mangling/units.csv unchanged. */ /* B20R124: explicit pointer arg with by-value return + slots (orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f, before zero trio, sret lea/push after trio; exact 140, lea/push &value sinks to Helper setup thru R104-R123 address/array/assume/slots/out-param/const-ref forms). Pointer-arg evaluation is a distinct address claimant from const-ref binding in the by-value-return set; arg lea/push may emit in the orig gap ahead of sret setup. Confirm: lea/push &value between m_10f and trio at 140; refute: inert lea sinks. Helper is declaration-only dummy, Wrap mangling/units.csv unchanged. */ /* B20R123: by-value return assigned to slots.result below, upstream insert shape (orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f, before zero trio, eax=m_c, lea edx,[esp+0x14]/push edx sret, value stores, call; exact 140, lea/push &value sinks to Helper setup through R104-R122 address/array/assume/slots/out-param/const-ref forms; by-value return only pre-slots R101 discarded/R117 named copy-init). Sret address as aggregate-member claimant paired with &slots.value renumbers the queue so &value lea/push may emit in the orig gap, sret lea/push after trio, plain value stores after sret push. Confirm: lea/push &value between m_10f and trio at 140, no temp copy; refute: inert lea sinks, or temp+copy growth. Result unread as orig; Wrap mangling/units.csv unchanged. */ /* B20R122: value by const-ref, upstream _Tree::insert(const pair&) shape per units.csv 0x482a60 (orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f, before zero trio; exact 140, lea sinks to Helper setup thru R104-R121 pointer/array/assume/slots forms, const-ref only pre-slots). Reference binding is a distinct address claimant from explicit &slots.value. Confirm lea/push between m_10f and trio at 140; refute inert lea sinks. Semantics unchanged. */
    int Wrap(const char *name, int a, int b, int c);
};

#pragma optimize("a", on) /* R144: a alone, x dropped (exact 140, lea/push &value orig 0x482f93 after m_10f store before zero trio m_113/m_10b/m_117 sinks to Helper setup thru R104-R143 forms; x alone R127, xa R128-R143, a alone never). Delta is pure scheduling, x domain; plain scheduling + no-alias may emit lea/push in orig gap. Restore below kept xa-off so following TU state unchanged. Confirm lea/push between m_10f and trio at 140; refute inert or size moves, restore xa. */ /* B20R128: aliasing letter a added to R127 x, scoped to Wrap only, both restored below (exact 140, lea/push &value sinks past zero trio to Helper setup thru R104-R127 address/claimant/slots/optimize-x forms; a never scoped here). Orig lea ecx,[esp+8]/push ecx 0x482f93 after m_10f store, before zero trio m_113/m_10b/m_117, then eax=m_c, lea/push sret, value stores, call. Trio stores go through heap node in esi, value slot is esp-relative; assumed aliasing between them may pin the lea sink, no-alias a frees the scheduler to emit lea/push at the slots birth in the orig gap. Confirm lea/push between m_10f and trio at 140; refute inert lea sinks or size move. Semantics/mangling unchanged. */
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    // Round 6: node declared before m_c++ (orig esi=m_c/inc/store
    // then esi=node; bare m_c++ used ECX as the temp).
    // B19R7: nid declared before node, node init-declared
    // at operator new below (orig mov esi,[edi+0xc]/inc
    // esi/push 0x11b/mov [edi+0xc],esi; node-first +
    // register nid R6 inert same diffs +0x8..+0xc --
    // first-declared register local should claim ESI,
    // the home node later reuses).
    // B19R6: register nid for the id increment (orig
    // mov esi,[edi+0xc]/inc esi/push 0x11b/mov [edi+0xc],
    // esi, then esi=node after operator new; bare m_c++
    // used EAX, same size, diffs +0x8/+0xa/+0xb/+0xc --
    // a register local dead after the store should claim
    // ESI, the first callee-saved home node later takes).
    // B19R8: nid pre-incremented in the store expression
    // (orig mov esi,[edi+0xc]/inc esi/push 0x11b/mov
    // [edi+0xc],esi; nid=m_c+1 then m_c=nid obj same
    // size, eax=nid and store before push, diffs
    // +0x8..+0xc through R6/R7 decl-order doses --
    // ++nid as the stored value should claim ESI, the
    // home node reuses, and let the push interleave).
    // B19R9: nid as register char* (orig mov esi,[edi+0xc]/
    // inc esi/push 0x11b/mov [edi+0xc],esi, esi reused for
    // node; register int nid took EAX through R6-R8 decl/
    // increment doses, diffs +0x8..+0xc -- a pointer-typed
    // register local should claim ESI, node's home).
    // B19R10: register nid = ++m_c, consumed as id below
    // (orig mov esi,[edi+0xc]/inc esi/push 0x11b/mov
    // [edi+0xc],esi, esi then reused for node, id later
    // reloaded from m_c; register char* nid + separate
    // store took EAX and stored before the push, diffs
    // +0x8..+0xc -- a source-live id value should claim
    // ESI at the increment while plain m_c lets the
    // later id use rematerialise, freeing ESI for node).
    // B19R12: single-variable reuse -- node itself first
    // holds ++m_c, then the operator new result (orig
    // mov esi,[edi+0xc]/inc esi/push 0x11b/mov [edi+0xc],
    // esi/call new/mov esi,eax; R11 register nid + plain
    // node same size but nid in EAX, diffs +0x8/+0xa/
    // +0x11/+0x19 -- nid short-lived took EAX while node
    // claimed ESI; one variable live across both values
    // should coalesce the increment into node's ESI
    // home, with the push interleaving before the store).
    // B19R14: node declared uninitialised, assigned in
    // a separate statement (R12 init-declared single-
    // variable reuse same size, nid still in EAX: diffs
    // +0x8/+0xa/+0x11 mov/inc/store eax vs orig esi,
    // +0x19 node in ecx vs orig esi). Splitting the
    // declaration from the ++m_c assignment moves
    // node's birth to the assignment point, so the
    // increment should coalesce into node's ESI home
    // instead of a short-lived EAX value.
    // B20R2: register self alias, all this-access via self
    // (R14 split node decl/assign inert: same size, +0x8
    // obj inc edi vs orig mov esi,[edi+0xc], node in ecx
    // at +0x19 vs orig esi -- this/node seats rotated
    // through every nid/node dose; a register self copy
    // claims edi first, leaving esi for the ++m_c/node
    // value as orig). Mangling unchanged.
    CNode00482F40 *node; /* B20R161: register dropped from node, plain-form completion (exact 140, lea ecx,[esp+8]/push ecx and-value orig 0x482f93 after m_10f store 0x482f8d, before zero trio m_113/m_10b/m_117 at 0x482f98/9e/a4, sinks to Helper setup; register node since B20R11fix, never dropped in slots/copy-init/const+register aa-bb-cc R153-R160 context, register hints were only added to aa R157/bb R159/cc R160). Orig node=esi from mov esi,eax 0x482f58, trio stores through esi, value stores after sret push; removing the hint on the longest-lived esi claimant reseeds node-vs-slots claim order at the Helper arg address node. Confirm lea/push and-value between m_10f and trio at 140 frame 0x10; refute inert lea sinks or size/home move. Semantics/mangling unchanged. */ /* B20R11fix: node declared before self */
    /* B20R28: plain self alias, register hint dropped (exact
       size, +0x8 orig 77 mov esi,[edi+0xc] vs obj 47 mov
       eax,[edi+0xc], inc/store in EAX before push 0x11b).
       Register self was added in B20R2 pre pointer-m_c and
       split cnt load/inc; its EDI claim may be the pressure
       rotating cnt to EAX while node waits for ESI. Plain
       self should still home in EDI naturally (live to the
       Helper call/return), freeing the allocator to seat
       cnt/node in ESI with push interleaving before store. */
    /* R33: self alias dropped, this used direct (exact
       size, +0x8 orig 77 mov esi,[edi+0xc] vs obj 47 mov
       eax,[edi+0xc], inc/store in EAX before push 0x11b;
       plain self R28 still an extra EDI claimant ahead
       of the increment -- direct this homes in EDI
       naturally, leaving ESI for ++m_c/node coalesce). */
    // B20R3: increment as a bare statement, node
    // init-declared from operator new (R2 self alias +
    // node=(++m_c) reuse: same size, +0x8 obj 47 vs
    // orig 77, +0xa obj 40 inc eax vs orig 46 inc esi,
    // +0x11 obj 47 vs orig 77, +0x19 obj 4c vs orig f0
    // mov esi,eax -- the cast-reuse kept the increment
    // value in EAX and node off ESI; a bare ++m_c
    // statement with node born at the new result was
    // only tried pre-self-alias, here EDI=self should
    // leave ESI for both the increment temp and node).
    // B20R4: increment through a volatile reference
    // alias bound to m_c (orig mov esi,[edi+0xc]/
    // inc esi/push 0x11b/mov [edi+0xc],esi, esi then
    // reused for node; bare ++m_c in R3 and every
    // nid/node-reuse form before it kept the increment
    // value in EAX or rotated this/node -- a reference
    // alias makes the counter a named lvalue whose
    // load/inc/store should claim ESI, node's home,
    // with the push interleaving before the store).
    // B20R10F: direct ++m_c, cnt reference alias
    // dropped (orig mov esi,[edi+0xc]/inc esi/push 0x11b/
    // mov [edi+0xc],esi, esi then node; B20R10 pointer
    // m_c through the R4 reference alias still took EAX
    // and stored before the push, diffs +0x8..+0xc at
    // exact size -- the reference lvalue is the remaining
    // claim forcing the EAX temp; a direct member
    // increment on the pointer-typed m_c is untried and
    // should coalesce into node's ESI home with the
    // push interleaving before the store).
    /* B20R14: increment folded into the operator new
       argument via comma expression (orig mov
       esi,[edi+0xc]/inc esi/push 0x11b/mov [edi+0xc],esi,
       esi then node; bare ++m_c statement obj
       8b 47 0c 40 89 47 0c -- EAX temp, store before the
       push, diffs +0x8..+0xc at exact size through every
       nid/node/self/pointer-type dose. Making the
       increment part of the call-argument evaluation
       should let the push 0x11b interleave between inc
       and store and coalesce the temp into node's ESI
       home). */
    /* B20R15: node itself assigned the incremented
       counter inside the operator-new argument comma
       (orig mov esi,[edi+0xc]/inc esi/push 0x11b/mov
       [edi+0xc],esi, esi then node; B20R14 bare comma
       increment took EAX and stored before the push,
       diffs +0x8..+0xc -- plain node-reuse was only
       tried as separate statements pre-pointer-m_c,
       here node's own assignment expression inside
       the argument evaluation should coalesce the
       increment temp into node's ESI home and let
       push 0x11b interleave before the m_c store). */
    /* B20R16: compound-assignment increment in the
       comma (orig mov esi,[edi+0xc]/inc esi/push
       0x11b/mov [edi+0xc],esi, esi then node; every
       ++ form -- bare, nid local, node-reuse,
       comma-folded -- took EAX and stored before the
       push, diffs +0x8/+0xa/+0x11/+0x19 at exact
       size.  += 1 on the volatile pointer member is
       a distinct load/add/store lvalue form never
       tried; it may coalesce the temp into node's
       ESI home and let push 0x11b interleave before
       the m_c store) */
    /* B20R17: forceinline local-struct helper doing
       increment+alloc (orig mov esi,[edi+0xc]/inc esi/
       push 0x11b/mov [edi+0xc],esi, esi then node;
       every in-body form -- bare/nid/node-reuse/comma/
       += -- took EAX temp and stored before the push,
       diffs +0x8..+0xc at exact size.  A separate
       inlined function boundary re-colors the increment
       temp against node's return-value home; helper
       shape never tried here). */
    /* B20R18: natural new-expression allocation
       (orig mov esi,[edi+0xc]/inc esi/push 0x11b/mov
       [edi+0xc],esi, esi then node; every explicit
       operator new(0x11b) form -- bare/nid/node-reuse/
       comma/+=/forceinline helper R17 -- took the EAX
       increment temp and stored before the push,
       diffs +0x8..+0xc at exact size).  A new-expression
       was never tried: the 0x11b push is compiler-
       synthesised for the allocation and node is born
       as the new result in its callee-saved home, so
       the preceding volatile increment should coalesce
       into that same ESI home with the synthesised
       push interleaving between inc and the m_c store,
       as in the presumed original ++m_c; new Node
       source.  No parens: default-initialisation, no
       zeroing; trivial implicit ctor, same operator
       new(0x11b) call and failure behaviour. */
    /* B20R20: postfix increment (exact size, diffs
       +0x8..+0xc: obj EAX temp, store before push;
       prefix/+=/=+1/comma/helper/new-expression all
       took EAX -- postfix discarded-value form is
       untried and may coalesce into node's ESI home
       with push 0x11b interleaving before the store). */
    /* B20R21: split load/inc into a node-typed register
       cnt, m_c store folded into the operator-new
       argument comma (exact size, +0x8 orig 77
       mov esi,[edi+0xc] vs obj 47 mov eax,[edi+0xc],
       inc/store in EAX before push 0x11b; orig inc
       esi/push 0x11b/mov [edi+0xc],esi, esi then
       node).  Every prior form incremented the member
       or a nid in one expression (bare/postfix/+=/
       nid=++m_c/node-reuse/comma/helper/new-expr) and
       took EAX.  Here cnt is born as a CNode* -- node's
       own type/home -- from a plain load, incremented
       as a separate statement, and only the store is
       folded into the alloc argument, so the temp
       should claim ESI and the push interleave
       between inc and the m_c store as orig. */
    /* B20R23: cnt as register char*, prefix ++cnt
       (exact size, +0x8 orig 77 mov esi,[edi+0xc] vs
       obj 47 mov eax,[edi+0xc]; R21 node-typed cnt
       split load/inc still took EAX, char* was only
       tried as one-expression nid=++m_c pre self-alias
       and pointer-m_c. A char* cnt born from a plain
       load, incremented by prefix ++ as its own
       statement, is a distinct pointer claimant that
       should coalesce into node's ESI home, with the
       comma-folded m_c store letting push 0x11b
       interleave between inc esi and the store). */
    /* B20R25: cnt typed exactly as the m_c member
       (CByte00482F40*, 1-byte pointee so ++cnt still
       adds 1; exact size, +0x8 orig 77 mov esi,[edi+0xc]
       vs obj 47 mov eax,[edi+0xc], inc/store in EAX
       before push 0x11b). Prior cnt types were char*
       (R23, cast in/out) and node-typed CNode* (R21,
       0x11b stride compensated); the member's own type
       with no casts at load or comma store is untried.
       An exact-type pointer claimant born from the
       volatile m_c load should coalesce into node's
       ESI home like the presumed original counter
       variable, letting push 0x11b interleave between
       inc esi and the m_c store. Semantics identical. */
    /* B20R29: counter load via raw char* base+0xc view (exact size, +0x8 orig 77 mov esi,[edi+0xc] vs obj 47 mov eax,[edi+0xc]). Every prior form loaded cnt through m_c member access and took EAX. A named char* base claimant for self plus differently-typed pointer deref at +0xc recolors the access path: base should home in EDI, freeing cnt/node to claim ESI with push interleaving before the m_c store. */
    /* B20R31: id born from the increment, live to the
       pair below. Orig: mov esi,[edi+0xc]/inc esi/push
       0x11b/mov [edi+0xc],esi/call new/mov esi,eax --
       the increment value seats in ESI, node's home,
       and push interleaves before the store; pair id
       and return are both reloaded mov eax,[edi+0xc]
       (rematerialised from m_c). A named id consumed
       by the pair construction is the live range that
       seats the increment in ESI; base/cnt/node-copy/
       comma contortions took EAX and stored pre-push. */
    /* B20R32: no live id local (see pair below). */
    /* B20R48: node itself holds ++m_c, then the operator-new result, as separate statements in the current plain-m_c/direct-this set. Orig mov esi,[edi+0xc]/inc esi/push 0x11b/mov [edi+0xc],esi/call new/mov esi,eax: increment temp and node share ESI. Obj cnt in ECX (CI +0x8 orig 77 vs obj 4f, +0xa 46 vs 41, +0x11 77 vs 4f) because node reserves ESI while the short-lived ++m_c temp takes free ECX. One variable live across both values should coalesce the increment into node's ESI home with push 0x11b interleaving before the m_c store; node-reuse was last tried pre plain-m_c (R34) and current value/cc claim set. */
    node = (CNode00482F40 *)++m_c;
    node = (CNode00482F40 *)operator new(sizeof(CNode00482F40)); /* R165: sizeof node type vs hex literal, pack-1 size 0x11b (exact 140). Confirm lea/push &value seating; refute inert. */
    Helper004A1970((char *)node, name, 0xff);
    // Round 6: value/result declared before the node stores and
    // value.m_4 assigned between them (orig lea/push &value
    // before the zero stores, add esp cleanup before m_10f;
    // declaring them after sank lea/push past every store).
    // Round 7: result declared between the first node stores
    // and m_10f (orig xor eax/add esp cleanup lands before the
    // m_10f store; both pairs declared up front let m_10f sink
    // ahead of the cleanup).
    // Round 4: aa/bb/cc locals loaded before the stores
    // (orig eax=a, ecx=b, edx=c all loaded after the
    // strncpy call, m_10f=edx delayed past add esp cleanup).
    // B20R5: register aa/bb/cc (orig eax=a/ecx=b/edx=c
    // loaded together after strcpy, stores interleaved;
    // plain locals may spill/reload around the stores).
    // Dose: aa/bb/cc locals dropped, params used direct
    // (exact size, but obj edx=b, c reloaded late into
    // eax past the m_107 store, add-esp sunk; orig
    // eax=a/ecx=b/edx=c loaded together before the
    // stores -- the register locals' live ranges are
    // the remaining claim rotating b/c and sinking
    // the cleanup, direct params should load together).
    /* B20R35: aa/bb/cc loaded in parameter order
       before the stores. Orig after strncpy:
       mov eax,[esp+0x30]=a, mov ecx,[esp+0x34]=b,
       mov edx,[esp+0x38]=c, then stores
       [esi+0x107]=ecx, [esi+0xff]=eax,
       [esi+0x103]=eax, m_10f=edx later. Direct
       params with m_107=b written first load b
       into ECX before a into EAX (diffs
       +0x2b/+0x2d/+0x2f/+0x31, exact size);
       ordered locals pin the a/b/c load order
       while store order stays as orig. */
    /* B20R106: vp alias dropped, direct &value arg (orig 140: lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f store, before volatile zero trio, sret lea/push after; exact 140 lea sinks to Helper setup through vp claimant forms R93-R100, discarded return R101, copy-init R103, pointer-arg R104, early value/vp birth R105 -- every form kept a named vp claimant whose copy-propagated lea rematerialises late). No vp: value stores direct, Helper(&value) makes the lea a pure call-arg address node evaluated before the sret temp as orig push order shows. Confirm: lea/push &value between m_10f and trio at 140, frame 0x10; refute: inert lea still sinks, or slot/size change. Semantics/mangling unchanged. */
    register const int aa = *(volatile int *)&a; /* R157: register hint on const aa claimant (exact 140; const cc R154, const bb R155, const aa R156 inert, register never on aa; orig mov eax,[esp+0x30]=a first of a/b/c loads 0x482f5a-72, lea ecx,[esp+8] push ecx and-value 0x482f93 after m_10f store before zero trio 0x482f98/9e/a4). Confirm lea/push and-value moves before trio at size 140; refute inert exact-140 sink or size moves. Same loads/stores/order, mangling unchanged. */ /* R156: const aa write-once claimant, completing R154 const cc + R155 const bb (exact 140; orig mov eax,[esp+0x30]=a / mov ecx,[esp+0x34]=b / mov edx,[esp+0x38]=c 0x482f5a-0x482f72, stores m_107=ecx 0x482f76, m_ff=eax 0x482f7c, m_103=eax 0x482f82, xor eax,eax/add esp,0x10, m_10f=edx 0x482f8d, lea ecx,[esp+8]/push ecx &value 0x482f93 before zero trio 0x482f98-0x482fa4; aa plain in every dose, const only on bb/cc). aa is the longest-lived param claimant (eax, two stores) and the last non-const node in the load trio; const identity may reseat the trio coloring so &value lea/push emits in the orig gap after m_10f instead of sinking to Helper setup. Confirm=140 frame 0x10, lea/push between m_10f and trio; refute=inert lea sinks or size off 140. Same value/order, aa never assigned, mangling unchanged. */ /* B20R48: aa loaded via volatile deref of a. Orig mov eax,[esp+0x30]=a/mov ecx,[esp+0x34]=b/mov edx,[esp+0x38]=c together before stores; CI +0x2b orig 44 vs obj 4c (a loaded into ECX) since R47 volatile cc pinned the c load and rotated a off EAX. A pinned volatile a read at aa's written init, ahead of bb/cc, should restore eax=a/ecx=b/edx=c load order. */
    register const int bb = *(volatile int *)&b; /* R159: register hint on const bb claimant (exact 140; const cc R154, const bb R155, const aa R156, register aa R157, slots-store commute R158 inert, register never on const bb; orig mov ecx,[esp+0x34]=b, store m_107 first, lea ecx,[esp+8] push ecx and-value 0x482f93 after m_10f store before zero trio m_113/m_10b/m_117, sinks to Helper setup). Raising bb claim priority reseeds aa/bb/cc vs node/slots order so lea/push may emit in orig gap. Confirm stays 140, lea/push between m_10f and trio; refute inert or size move. */ /* R155: const bb write-once claimant beside R154 const cc (exact 140; orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f store 0x482f8d, before zero trio 0x482f98/9e/a4; const aa/bb never tried, bb single-use dying at mov [esi+0x107],ecx 0x482f76); confirm=140 lea/push between m_10f and trio, eax=a/ecx=b/edx=c kept; refute=inert lea sinks or bb reseats/size moves; semantics identical */ /* B20R49: bb loaded via volatile deref of b. Orig mov eax,[esp+0x30]=a/mov ecx,[esp+0x34]=b/mov edx,[esp+0x38]=c together before stores m_107=ecx/m_ff=eax/m_103=eax; CI +0x2f orig 4c vs obj 54 and +0x33 orig 54 vs obj 4c: obj loads c into EDX before b into ECX because volatile aa/cc pin first/third loads while plain bb sinks between them, swapping bb/cc homes (+0x37 store m_107 from EDX). Volatile bb pins the middle load in written a/b/c order, restoring eax=a/ecx=b/edx=c. R48 node-reuse fixed prologue (first diff now +0x2f), continue load-order direction. */
    register const int cc = *(volatile int *)&c; /* B20R160: register hint on const cc claimant (exact 140; const cc R154, const bb R155, const aa R156, register aa R157, slots-store commute R158, register bb R159 inert, register never on const cc); orig mov edx,[esp+0x38]=c third of a/b/c loads 0x482f6a-72, m_10f store mov [esi+0x10f],edx 0x482f8d, lea ecx,[esp+8]/push ecx and-value 0x482f93 before zero trio m_113/m_10b/m_117. Confirm lea/push between m_10f and trio at 140; refute inert lea sinks or size moves. Same value/order, mangling unchanged. */ /* R154: const cc, write-once claimant (exact 140, lea ecx,[esp+8]/push ecx &value orig 0x482f93 after m_10f store, before zero trio, sinks to Helper setup thru R153 copy-init slots; register cc dropped R80, const aa/bb/cc never tried). cc is the last param claimant alive, dying at mov [esi+0x10f],edx 0x482f8d immediately before the lea gap; const reseeds its queue weight at that boundary. Confirm=140, lea/push between m_10f and trio, edx=c load kept; refute=inert lea sinks or cc reseats/size moves. */ /* B20R80: drop register hint on cc, volatile load kept (register cc since B20R46, volatile R47-R49 pinned a/b/c loads eax/ecx/edx; plain cc with volatile load untested through value-assign split R79). Orig cc is edx scratch, stored [esi+0x10f] after add-esp cleanup, zero stores after lea/push &value; unhinted cc claimant reseats store scheduling. Semantics unchanged. */ /* B20R47: cc loaded via volatile deref of c. Orig mov eax,[esp+0x30]=a / mov ecx,[esp+0x34]=b / mov edx,[esp+0x38]=c all before stores m_107=ecx/m_ff=eax/m_103=eax, m_10f=edx after add-esp cleanup; register cc R46 inert (CI +0x32 orig 8b mov edx,c vs obj 89 store m_107: plain c load still sinks past the first store). A volatile read of c at cc's written init point is a pinned load the scheduler cannot sink past the m_107 store, so a/b/c load together in EDX order as orig while value construction still ties cleanup ahead of m_10f. */
    (node->m_107 = bb, node->m_ff = aa, node->m_103 = aa); /* B20R162: comma-expression a/b store trio, separate statements in every prior dose (exact 140, lea/push and-value orig 0x482f93 after m_10f before zero trio sinks to Helper setup; comma only on counter R14 and value stores R112/R118, never here). Orig mov [esi+0x107],ecx 0x482f76, mov [esi+0xff],eax 0x482f7c, mov [esi+0x103],eax 0x482f82, one sequenced store chain. Confirm lea/push between m_10f and trio at 140; refute inert sink. Volatile stores once each, same order/values. */
    // Batch 18 R2: value declared before result (orig result
    // slot at [esp+8], value at [esp+0x10] -- value is the
    // higher/earlier slot; result-first swapped the lea
    // displacements) and m_10f written before the zero stores
    // (orig add esp cleanup, m_10f, lea/push &result, zeros,
    // lea/push &value, value stores; m_10f last sank it past
    // the lea/push pair).
    // Batch 18 R3: value pair as a by-value temporary argument
    // (orig lea/push &result, zero stores, m_c loaded, lea/push
    // &value, value stores right before the call; the named
    // value local's assigns were hoisted ahead of the lea/push
    // pair).  Result keeps the low slot, temp the high slot.
    // Round 6: result/value as one pair array (orig lea/push
    // &result at [esp+8], zero stores, eax=m_c, lea/push
    // &value at [esp+0x10], value stores; separate named
    // pairs rotated the lea/store order at the same size).
    // B18R12: volatile pair array (orig lea/push &value
    // low slot, zero stores, eax=m_c, lea/push &result
    // high slot, ecx=this, value stores right before
    // the call; plain pair array obj 137 vs 140).
    // B18R14: revert R13 -- volatile pair array again
    // (field-assign form obj 145 vs 140; volatile pair +
    // by-value temp was 137).
    // B19R4: named result local, pair array dropped
    // (orig sub esp,0x10 frame, lea/push &result low
    // slot before zero stores, lea/push &value high
    // slot, id/node stores, m_c reload; pair array +
    // named value obj 137 vs 140 -- three pair slots
    // vs orig two, named result+value is untried).
    /* B20R43: zero stores written before m_10f. Orig xor eax/add esp,0x10 cleanup BEFORE mov [esi+0x10f],edx, then lea/push &value, zero stores m_113/m_10b/m_117. R42 named value moved diff to +0x4a: obj stores m_10f ahead of add-esp cleanup. Writing zeros first materialises xor eax early and ties cleanup ahead of the m_10f store; plain field stores can still schedule m_10f before zero stores as orig. */
    /* B20R44: m_10f written before zero stores, as orig (add esp cleanup, mov [esi+0x10f],edx, lea/push &value, m_113/m_10b/m_117 zero stores); volatile m_10f pins it after the cleanup, plain zero stores can still sink past lea/push. */
    /* B20R55: zero stores written before m_10f in current volatile set. Orig xor eax/add esp,0x10/mov [esi+0x10f],edx/lea ecx,[esp+8]/push ecx/zero stores m_113,m_10b,m_117; obj m_10f store before xor through R53/R54 zero local. R43 tried this pre-volatile aa/bb/cc+m_ff/m_103/m_107 (R47-R50); now those volatile stores pin preceding order, plain zero stores can sink past volatile m_10f and lea/push while xor materialises at written point before m_10f. */
    /* B20R73: value default-declared here, filled by field
       assigns after m_10f. Orig xor eax/add esp,0x10 cleanup/
       mov [esi+0x10f],edx/lea ecx,[esp+8]/push ecx &value/
       zero stores/mov eax,[edi+0xc]/lea edx,[esp+0x14]/push
       edx &result/mov ecx,edi/value stores/call; CI +0x4a
       orig 83 add esp vs obj 89 store (zero/m_10f store emits
       ahead of the strncpy cleanup through R55 zeros-before-
       m_10f). Every ctor-init form ties value's birth to its
       stores, so no esp-relative boundary exists between the
       m_103 store and m_10f for the cleanup to emit at. A
       default declaration at this point creates that boundary
       (value slot is frame-resident from here) while the
       volatile field assigns written after m_10f keep the
       value stores late, after the &result push as orig;
       named default+field-assign untried in the current
       volatile aa/bb/cc+m_ff/m_103/m_107 set. */
    /* B20R101: Helper return discarded, named result deleted (orig lea/push &value after m_10f before zero trio, lea/push &result sret high slot, call, result never read, return m_c; exact 140 lea sinks to call setup through vp/store claimant doses R88-R100). Real callee is map insert whose pair return is naturally discarded; an unnamed sret temp born at the call, not a named local assigned after, changes arg-eval order so &value can push before the volatile zero trio. Confirm lea/push &value between m_10f and trio, frame 0x10 size 140; refute slot collapse/swap or lea still sinks. */ /* B20R75: result declared before value. Orig lea ecx,[esp+8]/push ecx (&value, low slot), zero stores, eax=m_c, lea edx,[esp+0x14]/push edx (&result sret, slot 8 bytes above value), value stores [esp+0x10]/[esp+0x14]: result occupies the higher/earlier local slot, value the lower -- as if result is the named local and value a later temp. R74 value-then-result declaration allocates value to the higher slot, swapping both lea displacements. Declaring result first should seat result high/value low as orig; both still default-declared here, assignment at call elides into sret. Same values/order. */
    /* B20R105: value decl moved above aa/bb/cc. B20R103: copy-init from default temporary (orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f store, before volatile zero trio m_113/m_10b/m_117, both value stores after sret push; exact 140, lea/push &value sinks to Helper setup through vp claimant/store-position doses R88-R102 and discarded-return R101). Named default-declared value was every prior form in current set; copy-initialisation from a temporary is a distinct claimant identity (elided copy, same slot/ctor) that may materialise &value at declaration/bind point ahead of the trio instead of rematerialising late. Confirm lea/push &value between m_10f and trio at 140, frame 0x10; refute inert lea still sinks, or slot collapse/swap/size change. Mangling unchanged. */
    /* B20R105: vp decl moved above aa/bb/cc. B20R96: vp bound here, immediately after value and BEFORE the volatile m_10f store (orig mov [esi+0x10f],edx at 0x482f8d, lea ecx,[esp+8]/push ecx &value at 0x482f93, volatile zero trio m_113/m_10b/m_117 at 0x482f98..; exact 140, lea/push &value still sinks to Helper call setup through every address claimant born between m_10f and the zeros: &value m_4 R88, address-deref arg R89, &value m_0 R90, const-ref R91, mutable-ref R92, plain/register/const vp R93-R95). A claimant born ahead of the volatile m_10f store enters the scheduler queue before the whole volatile store sequence m_10f->zero trio, so its lea/push can emit in the orig gap between m_10f and the zeros instead of sinking past them; plain value stores still sink after the sret push. Frame unchanged (sub esp,0x10, result+value only), no EH. Confirm: lea/push &value between m_10f store and zero trio at 140; refute: inert (lea/push still at call setup) or lea hoists ahead of m_10f. Semantics/mangling unchanged. */
    /* B20R76: value field assigns written here, between the
       m_103 store and the zero/m_10f stores, with plain pair
       members. Orig xor eax/add esp,0x10 cleanup BEFORE
       mov [esi+0x10f],edx, then lea/push &value, zero stores,
       eax=m_c, lea/push &result, ecx=this, value stores, call;
       obj (R75) xor eax, then m_10f store at +0x4a ahead of the
       cleanup. The cleanup point in program order sits before
       the first post-strncpy esp-relative op; with value
       assigns written after m_10f, the volatile m_10f store
       schedules ahead of it. Writing the esp-relative value
       assigns before m_10f puts the cleanup point ahead of
       m_10f in program order, while plain (non-volatile) pair
       members let the value stores themselves sink to the call
       site after both pushes as orig -- volatile members
       (round 9, for the by-value-temp collapse) would pin the
       stores here, but named result+value passed by const&
       must materialise both slots regardless. Confirm: first
       diff moves past +0x4d / match. Refute: size change
       (slot collapse) or value stores emit before m_10f. */
    node->m_10f = cc; /* R85: m_10f store before value.m_4 assign (orig xor/add-esp cleanup, mov [esi+0x10f],edx, lea ecx,[esp+8]/push ecx &value, zero stores; m_4 assign written before m_10f since R79 may pull &value lea ahead of m_10f -- writing the esp-relative value assign after m_10f aligns lea/push point with orig, plain pair member store still sinks to after sret push) */
    /* B20R98: unused vmut reference bind dropped (orig lea/push &value after m_10f before zero trio exact 140 lea sinks Helper setup through R88-R97 claimant doses; R97 store via vp kept dead vmut second &value claimant born after m_10f competing vp sole claimant). Dropping leaves vp sole &value claimant across m_10f/zeros as orig. Same store/frame/mangling/EH. Confirm lea/push between m_10f and trio 140; refute inert. */ /* B20R92: non-const ref bound before zero trio and used for the m_4 store (orig lea ecx,[esp+8]/push ecx andvalue after m_10f store, before volatile zero trio, eax=m_c, lea/push andresult, ecx=this, value stores, call; exact 140, lea/push andvalue still sinks through andvalue m_4 assign R88, address-deref Helper arg R89, andvalue m_0 assign R90, const-ref bind-only alias R91). A mutable named reference whose sole use is this pre-zero-trio store ties the andvalue address claimant to a written use ahead of the volatile zeros; plain m_4 store can still sink after sret push as orig. Confirm: lea/push andvalue ahead of zero trio at 140; refute: inert, extra frame slot, or m_4 store pinned before zeros. */
    /* B20R96: vp bound above, before m_10f */ /* B20R95: const pointer vp (orig lea ecx,[esp+8]/push ecx &value before volatile zero trio m_113/m_10b/m_117, then eax=m_c, lea/push &result, value stores, call; plain vp R93/register vp R94 still sink lea/push to call setup at exact 140). Const local pointer cannot be reseated/rematerialised late, lea must materialise at bind point ahead of zeros. Confirm lea/push ahead of zero trio at 140; refute inert or extra slot. Semantics/mangling unchanged. */ /* B20R94: register vp (orig lea/push &value before volatile zero trio; plain vp R93 still sinks lea/push to call setup at exact 140 through R88-R92 address forms. Register claim forces lea materialisation at this bind point ahead of the zeros, ecx free for the paired push; confirm lea/push ahead of zero trio at 140, refute inert or vp takes callee-saved home/extra push) */ /* B20R93: named pointer to value bound here, between m_10f/m_4 assign and the zero trio, Helper(*vp) below (orig lea ecx,[esp+8]/push ecx &value BEFORE volatile zero stores m_113/m_10b/m_117, eax=m_c, lea edx,[esp+0x14]/push edx &result, mov ecx,edi, value stores, call; exact 140, lea/push &value still sinks through &value m_4 assign R88, address-deref Helper arg R89, &value m_0 assign R90, const-ref alias R91, mutable-ref m_4 store R92). A pointer local is a distinct address claimant from the reference aliases: its lea must materialise at this written point ahead of the volatile zeros and ecx stays free through zeros/eax=m_c/sret-lea, so push ecx should pair with the lea as orig; plain value stores still sink after sret push. Confirm: lea/push &value ahead of zero trio at 140; refute: inert, extra frame slot, or lea early but push late. Same value/order/mangling. */ /* B20R91: const-ref alias bound here, between m_10f/m_4 assign and the zero trio (orig lea ecx,[esp+8]/push ecx &value BEFORE zero stores m_113/m_10b/m_117, eax=m_c, lea edx,[esp+0x14]/push edx &result, mov ecx,edi, value stores, call; exact size 140 through &value m_4 assign R88, address-deref Helper arg R89, &value m_0 assign R90, yet &value lea/push still sinks toward call setup). Binding a named reference at this written point is a distinct address claimant whose lea must materialise ahead of the volatile zero trio, while ecx stays free through zeros/eax=m_c/sret-lea so the push can pair with the lea as orig; plain value stores still sink after sret push. Helper takes vref below, same value/order/mangling. Confirm: lea/push &value ahead of zero trio at size 140; refute: inert, extra frame slot, or lea early but push late) */
    /* B20R119: value array declaration moved here, between m_10f store and zero trio (orig lea ecx,[esp+8]/push ecx &value 0x482f93 in exactly that gap, exact 140, lea/push sinks to Helper setup through R104-R118 address/assume/comma/result forms with value born before aa/bb/cc loads since R105). Array-form declaration birth in the orig gap is untried: slot claimant born at the gap may anchor lea/push there while plain value stores still sink after sret push. Confirm lea/push between m_10f and trio at 140, value low slot; refute inert lea sinks or slot renumber. Semantics/mangling unchanged. */
    /* B20R121: value+result as members of one slots struct born in
       the orig gap, Helper takes explicit out-param (orig lea
       ecx,[esp+8]/push ecx &value after m_10f, before zero trio,
       eax=m_c, lea edx,[esp+0x14]/push edx sret, value stores,
       call; exact 140, lea/push sinks to Helper setup through
       R104-R120 pointer/array/result/assume/gap-birth forms, pair
       array only pre-R73). One aggregate claimant fixes value low/
       result high slots and ties &value to the aggregate birth in
       the gap, while plain member stores sink after the sret push.
       Confirm lea/push between m_10f and trio at 140, frame 0x10;
       refute inert lea sinks or slot/copy growth. */
    { /* R137: slots/value/trio/Helper call in a nested block scope born in the orig gap, closed before return below (orig 140 exact, lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f store, before zero trio m_113/m_10b/m_117, then eax=m_c, lea/push sret, value stores, call; lea/push sinks to Helper setup thru R104-R136 address/array/assume/slots/ref-alias/const-volatile-Helper forms, claimant scope never varied -- slots always function-scope). A block-scope lifetime starting in the gap is a distinct claimant boundary tying slots birth/address materialisation to that point while plain value stores sink after sret push. Confirm: lea/push &value between m_10f and trio at 140, frame 0x10; refute: inert lea sinks or slot shift. No dtor/EH, semantics/mangling unchanged) */
    struct CSlots00482F40 : CPair00482F40 { CResult00482F40 result; __forceinline CSlots00482F40() {} }; /* B20R126: explicit forceinline default ctor on slots aggregate (orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f, before zero trio, sret lea/push after trio; exact 140, lea sinks to Helper setup thru R125 base-subobject form with implicit default ctor). A user-declared ctor is a distinct construction claimant at the gap birth, tying &slots materialisation to that point while plain base stores sink after sret push. Confirm lea/push between m_10f and trio at 140 frame 0x10; refute inert lea sinks. Layout/semantics unchanged. */ /* B20R125: value pair as base subobject of slots, result member after it (orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f store, before zero trio m_113/m_10b/m_117, then eax=m_c, lea edx,[esp+0x14]/push edx sret, value stores, call; exact 140, lea/push &value sinks to Helper setup through R104-R124 pointer/array/assume/ slots-member/out-param/const-ref/by-value-return forms, value always a member or named local). Base-subobject address is the aggregate address itself, a distinct claimant from member displacement &slots.value, so the &value lea/push may emit at aggregate birth in the orig gap while plain base stores sink after the sret push. Confirm: lea/push &value between m_10f and trio at 140, frame 0x10; refute: inert lea sinks or slot shift. Layout value@0/result@8, semantics/mangling unchanged. */
    CSlots00482F40 slots = CSlots00482F40(); /* R153: copy-init slots aggregate from default temp at gap birth (orig lea ecx,[esp+8]/push ecx 0x482f93 after m_10f store, before zero trio 113/10b/117, sret lea/push after trio; copy-init only on plain value R103/named result R117 pre-slots, slots default-declared thru R126 ctor/R137 scope/R150 arg/R151 stores/R152 alias-drop, lea still sinks). Temp-construction claimant born in orig gap may materialise &slots lea/push there while plain stores sink after sret push. Confirm=140 frame 0x10 lea/push between m_10f and trio, no temp copy; refute=inert lea sinks or size/copy growth. */ /* B20R108: value as single-element array, Helper(value) decay (orig lea ecx,[esp+8]/push ecx &value after m_10f, before zero trio; exact 140 lea sinks to call setup through copy-init R103, pointer-arg R104, early birth R105, vp-drop R106, store-order R107). Array-base decay is a distinct address claimant from named-object &value; stores via value[0] below, same 8-byte slot/frame. Confirm lea/push between m_10f and trio at 140; refute inert lea still sinks) */ /* B20R105: value/vp birth moved ahead of aa/bb/cc loads and m_107/m_ff/m_103 stores (exact 140, lea ecx,[esp+8]/push ecx &value sinks to Helper setup; orig lea/push 0x482f93 after m_10f store, before zero trio. vp born immediately before m_10f R96, copy-init R103, pointer-arg R104 all inert; claimant born before the whole volatile store sequence enters scheduler queue earliest, push cannot cross strncpy cleanup add esp,0x10 so earliest legal slot is orig gap. Confirm lea/push between m_10f and trio at 140 frame 0x10; refute inert or slot shift) */
    /* B20R120: __assume(value+0) dropped in current gap-birth set (orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f, before zero trio; exact 140, lea/push sinks to Helper setup through R109-R119 assume/address/result/gap-birth forms). The assume-use is now the only &value claimant written in the orig gap, and its node may be what the scheduler sinks together with the Helper-arg lea; value born in the gap (R119) with no assume leaves the arg lea as sole claimant, free to emit at decl point. Confirm lea/push between m_10f and trio at 140; refute inert lea sinks. Semantics/mangling unchanged. */ /* B20R113: pointer-arithmetic value+0 address at assume and Helper arg (orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f store, before volatile zero trio; exact 140 lea sinks to Helper setup through decay R108, &value R106, &value[0] R110/R111, comma-arg R112). value+0 is a distinct address claimant from decay/address-of forms, unified at assume+arg, may materialise lea/push in orig gap. Confirm lea/push between m_10f and trio at 140; refute inert lea sinks. Semantics/mangling unchanged. */ /* B20R111: assume-use of explicit element address between m_10f store and zero trio (orig lea ecx,[esp+8]/push ecx &value 0x482f93 in that gap, zero trio after, exact 140 lea sinks through R104-R110; R109 assume used array decay value, R110 explicit &value[0] only at call arg). Same address claimant at assume and arg may materialise lea/push in orig gap. Confirm lea/push between m_10f and trio at 140; refute inert lea sinks to Helper setup. Semantics identical, assume only. */ /* R109: assume-use of value address between m_10f store and zero trio (orig lea ecx,[esp+8]/push ecx &value in that gap; obj 140 exact lea sinks through R104-R108). Confirm lea/push between m_10f and trio at 140; refute inert lea sinks. */
    /* R152: dead value ref alias dropped, plain-form completion (exact 140, lea/push &value orig 0x482f93 after m_10f before zero trio sinks to Helper setup thru R150 slots-arg/R151 slots-stores; alias bypassed by both, last dead claimant at gap). Confirm lea/push between m_10f and trio at 140 frame 0x10; refute inert lea sinks. Layout/semantics/mangling unchanged. */ /* R134: reference alias to base subobject bound in orig gap (exact 140, lea/push &value sinks past trio to Helper setup thru R104-R133 address/array/assume/slots/out-param/const-ref/by-value forms; ref alias only R91/R92 on named value pre-slots, never on base subobject in slots/result-assign set). Named ref claimant born before trio ties &value materialisation to gap while plain stores sink after sret push. Confirm lea/push between m_10f and trio at 140; refute inert lea sinks. Layout/semantics/mangling unchanged. */
    *(volatile int *)((char *)node + 0x113) = 0; /* B20R116: mixed trio, only first zero store volatile (orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f, before zero stores 113/10b/117; all-volatile trio R81 and all-plain R115 both leave lea sinking to Helper setup at exact 140) */
    /* B20R102: vp->m_4 store moved after the volatile zero trio, beside vp->m_0 below (orig lea/push &value before trio, both value stores after sret push, exact 140 lea sinks to Helper setup; vp use pre-trio R97 and mid-trio R100 both inert, post-trio vp use unifying m_4/m_0/Helper on one late live range untried in vp set). Confirm lea/push between m_10f and trio at 140; refute inert. */ /* B20R97: m_4 store through vp instead of vmut reference (orig mov [esi+0x10f],edx 0x482f8d, lea ecx,[esp+8]/push ecx &value 0x482f93, volatile zero trio m_113/m_10b/m_117, eax=m_c, lea/push &result, ecx=this, value stores, call; exact 140 lea/push &value still sinks to Helper setup through vp bound before m_10f R96, const vp R95, register vp R94, plain vp R93). vp sole use was Helper arg after zeros; storing through vp before zero trio extends its live range across m_10f/zeros exactly as orig lea/push point, may materialise lea/push ahead of trio. vmut bind kept, same store/value, frame/EH/mangling unchanged. Confirm lea/push ahead of zero trio at 140; refute inert or extra slot. */ /* B20R88: explicit &value materialisation at m_4 assign (orig mov [esi+0x10f],edx/lea ecx,[esp+8]/push ecx &value/zero stores m_113,m_10b,m_117/eax=m_c/lea+push &result/value stores/call; plain value.m_4 assign since R79/R85 does not materialise &value until Helper call setup, so lea/push can sink past the volatile zero trio and id load. Address-of form at this written point, between m_10f and the zeros, claims the lea at the orig position while the plain-member store still sinks after the sret push. Confirm: lea/push &value ahead of zero trio, size 140; refute: inert/canonicalised or m_4 store pinned early) */ /* B20R78: m_10f written before zero stores in current plain-m_10f/plain-pair/value-assigns-early set (orig xor eax/add esp,0x10/mov [esi+0x10f],edx/lea ecx,[esp+8]/push ecx/zero stores m_113,m_10b,m_117; zeros-before-m_10f was R55 in the volatile-m_10f set, m_10f-first was R44 also volatile -- plain m_10f R77 + orig written order is the untried combination. Written order now matches orig store sequence, plain stores can still sink past cleanup/lea as orig) */ /* B20R100: m_4 store interleaved inside zero trio, between m_113 and m_10b (orig lea ecx,[esp+8]/push ecx &value at 0x482f93 after m_10f store, before volatile zero trio m_113/m_10b/m_117 at 0x482f98..; exact 140, lea/push still sinks to Helper setup through vp bound before m_10f R96, m_4-via-vp pre-trio R97, vmut-drop R98, m_0-via-vp R99 -- every prior vp use was wholly before or after the trio). A written vp use splitting the volatile trio gives the scheduler a mid-trio point where the &value lea/push must materialise, which may pull the pair ahead of the trio into the orig gap while the plain m_4 store still sinks after the sret push. Confirm: lea/push &value between m_10f and m_113 at 140; refute: inert, or lea/push lands between m_113/m_10b, or m_4 store pinned mid-trio. Semantics/mangling/frame unchanged. */
    *(volatile int *)&node->m_10b = 0; /* R147: second trio store volatile-cast, mixed first+second (exact 140, lea/push &value orig 0x482f93 after m_10f before trio sinks to Helper setup; all-volatile R81/all-plain R115/mixed-first-only R116 inert in older shapes). Orig trio uniform mov [esi+off],eax after lea/push. Confirm lea/push between m_10f and trio at 140; refute inert lea sinks. Same store/value/order. */
    *(volatile int *)&node->m_117 = 0; /* R149: third trio store volatile-cast completing R147 pair (exact 140; orig lea/push &value before trio). Confirm 140 lea before trio; refute sink/size. */
    // Round 4: value assigned after the zero stores and
    // passed by reference with &result as the out arg
    // (orig eax=m_c, lea/push &value, value stores right
    // before the call, result slot distinct from value).
    // Round 5: value filled by ctor assignment (orig eax=m_c
    // loaded before lea/push &value, ecx=this, then the two
    // value stores; field assigns hoisted the m_c load).
    // Round 7: by-value temp argument with the pair array
    // retained for slot layout (orig lea/push &result,
    // zero stores, eax=m_c, lea/push &value, ecx=this,
    // value stores right before the call; assigning
    // pair[1] first hoisted its stores ahead of the
    // lea/push pair at the same size).
    // Round 10: result is pair[1], the high slot (orig
    // value pair at [esp+8] stored after both lea/push
    // pairs, result at [esp+0x10] as the sret arg1, ecx=this
    // before the value stores; &pair[0] swapped the slots,
    // obj 137 vs 140).
    // B18R13: value pair filled by field assigns into
    // pair[0] and passed by value from there (orig
    // lea/push &value low slot, zero stores, eax=m_c,
    // lea/push &result high slot, ecx=this, value stores
    // right before the call; by-value temp + volatile
    // pair array obj 137 vs 140).
    // B18R14: named id local read after the zero stores,
    // by-value temp restored (orig lea/push &value low
    // slot, zero stores, eax=m_c, lea/push &result high
    // slot, ecx=this, value stores right before the call;
    // temp from m_c directly obj 137 vs 140).
    // B19R11: id reloaded from volatile m_c, nid dead
    // after its store above (see m_c decl; R10 id=nid
    // was the EBX claim, obj 141 vs 140).
    /* B20R31: id from the increment above; orig reloads mov eax,[edi+0xc] here (rematerialisation). */
    // B19R3: named value local passed by value (orig
    // lea/push &value, ecx=this, id/node stores into the
    // value slot right before the call, m_c reload after;
    // by-value temp + volatile pair + volatile return
    // obj 137 vs 140, B19R2 reload dose inert, so the
    // missing 3 bytes are in the value-slot stores --
    // a named value local forces the slot materialise).
    // B19R9: by-value temp argument + named result from
    // the by-value return (see Helper decl above; named
    // value + explicit out rotated the lea/store order).
    /* B20R32: pair id reloaded from m_c as orig mov eax,[edi+0xc] / mov [esp+0x10],eax. */
    /* B20R42: named value local ctor-init, then Helper(value). Orig lea ecx,[esp+8]/push ecx (&value low slot), zero stores, mov eax,[edi+0xc], lea edx,[esp+0x14]/push edx (&result sret), mov ecx,edi, mov [esp+0x10],eax (value.m_0), mov [esp+0x14],esi (value.m_4), call. Temp-in-call through R37-R41 (init-list/body/mixed/forceinline/reversed) hoists m_4=esi store ahead of push edx (CI +0x71 orig 52 vs obj 89). A named value constructed as its own statement before the call is a distinct construction boundary; its slot is the low frame slot as orig and both stores should schedule after the sret push. */
    /* B20R112: value stores folded into Helper arg comma below */ /* B20R108: array-element store, see decl */ /* B20R107: value stores in orig written order m_0 then m_4 (orig mov [esp+0x10],eax id / mov [esp+0x14],esi node after sret push, lea/push &value before zero trio; m_4-first dates from R79 early-assign era, never restored after R102 post-trio/R106 vp-drop. Confirm: lea/push &value between m_10f and trio, stores m_0/m_4 after sret push, size 140 frame 0x10; refute: inert lea still sinks, or m_c load hoists ahead of trio) */ /* B20R106: direct store, vp dropped */ /* B20R102: m_4 store post-trio, see above */
    /* B20R112: see Helper call */ /* B20R108: array-element store, see decl */ /* B20R106: direct store, vp dropped */ /* B20R99: m_0 store through vp (orig lea ecx,[esp+8]/push ecx &value after m_10f, before zero trio; exact 140, lea/push still sinks through vp-before-m_10f R96, m_4-via-vp R97, vmut-drop R98). vp's uses were m_4 pre-trio and Helper arg post-trio, while m_0 used a separate &value claimant born post-trio; unifying all three uses on vp gives one address live range spanning the trio, so its lea/push should materialise at the orig gap. Confirm lea/push between m_10f and trio at 140; refute inert. */ /* B20R90: explicit &value materialisation at m_0 assign (orig lea ecx,[esp+8]/push ecx &value before zero stores m_113/m_10b/m_117, eax=m_c, lea edx,[esp+0x14]/push edx &result, mov ecx,edi, value stores, call; exact size 140 through &value m_4 assign R88 and address-deref Helper arg R89). The m_0 assign was always plain value.m_0; address-of form at this written point, after the zero trio, claims the &value lea as a distinct node against the sret lea and may schedule lea/push &value ahead of the zeros as orig. Confirm: lea/push &value ahead of zero trio at size 140; refute: inert/canonicalised or m_0 store pinned early. Same value/order, not mangled. */ /* B20R82: volatile-deref m_c load at pair-id assign (orig mov eax,[edi+0xc] after zero stores, before lea/push &result; plain load can CSE/hoist vs increment or sink past lea/push) */
    /* B20R118: value stores unfolded from the Helper-arg comma
       into plain statements before the call, arg is bare value+0
       (orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f
       store, before zero trio m_113/m_10b/m_117, then eax=m_c,
       lea/push sret, value stores [esp+0x10]=eax/[esp+0x14]=esi,
       call; exact 140, lea/push &value sinks to Helper setup
       through comma-folded stores R112, which predates plain
       trio R115, mixed volatile-first trio R116 and named
       result R117). Comma-folding ties the &value address node
       to the two esp-relative stores inside arg evaluation, so
       the push cannot separate from call setup; plain stores
       written before the call sink to after the sret push as
       orig while the bare address arg is free to push in the
       orig gap before the trio. Confirm lea/push &value between
       m_10f and trio at 140, value stores after sret push;
       refute inert lea still sinks. Semantics/mangling same. */
    slots.m_4 = node; /* R158: slots value stores commuted, m_4=node written before m_0=m_c load (exact 140, lea ecx,[esp+8] push ecx and-value orig 0x482f93 after m_10f store before zero trio, sinks to Helper setup thru R150 slots-arg, R151 slots stores, R152 alias-drop, R153 copy-init slots, R154-R157 const and register aa/bb/cc forms; m_4-first written order dates from R79 early-assign era and was restored to m_0-first at R107, never combined with slots aggregate, volatile-cast trio, copy-init birth or const load trio). Orig value stores mov [esp+0x10],eax then mov [esp+0x14],esi after sret push. Node in esi is ready long before the volatile m_c load, so the commuted written order renumbers the late esp-relative store queue against the Helper arg address node while plain stores can still sink and emit in orig m_0 then m_4 order after the sret push. Confirm lea/push and-value between m_10f and trio at size 140 frame 0x10, stores after sret push in orig order; refute inert lea sinks, m_4 store hoists ahead of trio, or size moves. Same values and semantics, mangling unchanged. */ /* B20R151: value stores via slots base subobject, ref alias bypassed (exact 140, lea ecx,[esp+8]/push ecx &value orig 0x482f93 after m_10f before zero trio sinks to Helper setup thru R147/R149 trio-volatile and R150 slots-arg forms; stores via R134 value alias in every dose since). Orig value stores mov [esp+0x10],eax/mov [esp+0x14],esi after sret push, value at aggregate+0; direct base-member stores tie address materialisation to slots birth in the gap. Confirm lea/push between m_10f and trio at 140, stores after sret push; refute inert lea sinks or size moves. Layout/semantics/mangling unchanged. */
    slots.m_0 = *(volatile int *)&m_c;
    (void)this->Helper(slots); /* B20R150: Helper arg via slots aggregate (base-subobject bind) not R134 value ref alias (exact 140; orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f before zero trio, sinks to Helper setup thru R104-R149; aggregate-name arg never tried). Confirm lea/push between m_10f and trio at 140 frame 0x10; refute inert lea sinks/size change. Semantics/mangling unchanged. */ /* R142: discard Helper return, anonymous sret temp (exact 140 lea/push sink) */ /* R140: const-ref, see decl */ /* B20R123: see Helper decl */ /* B20R121: out-param slots call, see decl */ /* B20R117: named result copy-init from Helper return in current array-value/comma-assign/mixed-trio set (orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f store, before zero trio m_113/m_10b/m_117, then eax=m_c, lea edx,[esp+0x14]/push edx sret high slot, value stores, call, result never read; exact 140, lea/push &value sinks to Helper setup through R104-R116 address/trio forms). Discarded return since R101 (pre-array/comma/mixed set) leaves the sret slot an anonymous temp with no claimant; a named result born at the call is a second named slot claimant whose copy-init ties sret lea to a declaration point, renumbering the scheduler queue so the earlier-written value address can emit in the orig gap. Confirm lea/push &value between m_10f and trio at 140, result high slot; refute inert lea sinks or slot swap. Semantics/mangling unchanged, result unread as orig. */ /* B20R114: ptr-arith member stores unified with value+0 arg (orig lea ecx,[esp+8]/push ecx before zero trio; stores always value[0] form thru R113). Confirm lea/push in orig gap size 140; refute inert lea sinks. */ /* B20R112: value stores and address comma-folded into the Helper argument (orig lea ecx,[esp+8]/push ecx &value 0x482f93 after m_10f store, before volatile zero trio, value stores after sret push; exact 140 lea sinks to Helper setup through R104-R111 claimant/assume forms, stores always separate statements before the call). Making the address the result of the argument expression ties lea/push to argument evaluation, which may emit ahead of the trio while plain stores still sink after sret push. Confirm lea/push between m_10f and trio at 140; refute inert lea sinks, or stores pinned before trio. Semantics/mangling unchanged. */ /* B20R110: explicit &value[0] element-address arg vs R108 array decay (orig lea ecx,[esp+8]/push ecx &value 482f93 after m_10f, before zero trio, exact 140 lea sinks to call setup; confirm lea/push in that gap at 140; refute inert lea sinks) */ /* B20R108: array decay arg, see decl */ /* B20R106: direct &value arg, see vp-drop note above */ /* B20R104: pointer-arg Helper (exact 140, lea/push &value sinks to call setup; orig lea ecx,[esp+8]/push ecx before zero trio, sret lea/push after). Confirm lea/push between m_10f and trio; refute inert. */ /* B20R101: discarded return, see above */ /* B20R93: see vp decl above */ /* B20R89: Helper arg as explicit address-deref lvalue (orig lea ecx,[esp+8]/push ecx for the value arg BEFORE zero stores m_113/m_10b/m_117, then eax=m_c, lea edx,[esp+0x14]/push edx sret, mov ecx,edi, value stores, call; exact size 140, plain value arg through R88 address-of m_4 assign still lets the value lea/push sink toward call setup). Deref-of-address makes the value argument a distinct address claimant evaluated ahead of the sret slot, mirroring orig early lea/push of the value arg while plain pair stores still sink after the sret push. Same value/order/mangling. Confirm: lea/push value ahead of zero trio at size 140; refute: canonicalised inert) */ /* R84: explicit this-> call form (orig lea edx,[esp+0x14]/push edx/mov ecx,edi/value stores/call: ecx=this set after sret push, before value stores; implicit member call through R74-R83 volatile/store-order set may schedule ecx load earlier/later -- explicit this expression is a distinct call-form claimant for the ecx seat. Semantics/mangling unchanged) */
    } /* R137: close nested slots scope, see block open above */
    // B19R2: explicit volatile-pointer deref return (orig
    // mov eax,[edi+0xc] reload after the call; plain
    // return m_c CSE'd with id despite volatile member,
    // obj 137 vs 140 = missing 3-byte reload).
    int ret167 = *(volatile int *)&m_c; /* R167: named return local, direct return expr in every dose; confirm lea/push &value between m_10f store and zero trio at 140, eax m_c reload after call; refute inert lea sinks or size moves. */
    return ret167; /* R86: volatile-int-deref return, same form as R82 pair-id assign (orig mov eax,[edi+0xc] reload after Helper call, then pops/add esp/ret 0x10; B20R10 volatile-pointer-deref+cast predates plain m_c R34 and the R81/R82 volatile set -- return site is the one m_c read not yet in volatile-int form, a fresh claimant for reload-vs-epilogue scheduling. Confirm: first diff moves / match at 140; refute: inert) */
}
#pragma optimize("xa", off) /* B20R128: restore x and a, following units unaffected */

// 0x00492e40
#pragma pack(push, 1)
struct CUnk00492E40 {
    char _pad[0x321];
    char m_sz[2][0x20];
    unsigned int m_buf[1000];
    void Helper();
    void Wrap(unsigned char idx, char *str);
};
#pragma pack(pop)

// Callee at 0x492da0 (matched Clear in smallfuncs.cpp) zeroes the
// 1000-int buffer after m_sz.  Defining it in this TU is what lets
// the compiler keep str in EDX across the call, as in the original;
// a declaration-only Helper forced str into a callee-saved register.
__declspec(noinline) void CUnk00492E40::Helper()
{
    for (int i = 0; i < 1000; i++) {
        m_buf[i] = 0;
    }
}

void CUnk00492E40::Wrap(unsigned char idx, char *str)
{
    if (idx < 2) {
        if (strlen(str) >= 0x20) {
            str[0x1f] = 0;
        }
        Helper();
        strcpy(m_sz[idx], str);
    }
}

// 0x004832c0
struct CNode004832C0 {
    char _pad[0x10];
    void *m_10;
};

struct CIter004832C0 {
    CNode004832C0 *m_0;
};

struct CUnk004832C0 {
    char _pad[4];
    int m_4;
    CIter004832C0 *Helper(CIter004832C0 *it, int *arg);
    void Helper2(void *p);
    void Helper3(CIter004832C0 *it, CNode004832C0 *node);
    void Wrap(int arg);
};

void CUnk004832C0::Wrap(int arg)
{
    CIter004832C0 local;
    CIter004832C0 *it = Helper(&local, &arg);
    CNode004832C0 *node = it->m_0;
    if (node != (CNode004832C0 *)m_4) {
        Helper2(node->m_10);
        if (node->m_10) {
            operator delete(node->m_10);
            node->m_10 = 0;
        }
        Helper3((CIter004832C0 *)&arg, node);
    }
}

// ---- global pool checks ----

// 0x00476560
struct CArg00476560 {
    char _pad[4];
    unsigned short m_w4;
    char _pad2[2];
    unsigned short m_w8;
};

struct CPool00476560 {
    char _pad[0x24de4];
    void *m_pp[1];
};

struct CSub00476560 {
    void *m_pp[1];
};

struct CGlobal00476560 {
    char _pad[8];
    CPool00476560 *m_8;
    char _pad2[0x1c - 0xc];
    CSub00476560 *m_1c;
    void *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_8->m_pp[id];
    }
};

extern CGlobal00476560 *g_p00476560;
extern void __stdcall Helper00467130(unsigned short a, unsigned short b);

int Wrap00476560(int dummy, CArg00476560 *p)
{
    if (g_p00476560->GetPlayer(p->m_w4) && g_p00476560->m_1c &&
        p->m_w8 < 0x800 &&
        g_p00476560->m_1c->m_pp[p->m_w8]) {
        Helper00467130(p->m_w4, p->m_w8);
        return 1;
    }
    return 0;
}

// 0x00477420
struct CArg00477420 {
    char _pad[4];
    unsigned short m_w4;
    char _pad2[2];
    unsigned short m_w8;
};

struct CPool00477420 {
    char _pad[0x24de4];
    void *m_pp[1];
};

struct CSub00477420 {
    char _pad[0x4000];
    void *m_pp[1];
};

struct CGlobal00477420 {
    char _pad[8];
    CPool00477420 *m_8;
    char _pad2[0x24 - 0xc];
    CSub00477420 *m_24;
    void *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_8->m_pp[id];
    }
};

extern CGlobal00477420 *g_p00477420;
extern void __stdcall Helper00465020(unsigned short a, unsigned short b);

int Wrap00477420(int dummy, CArg00477420 *p)
{
    if (g_p00477420->GetPlayer(p->m_w4) && g_p00477420->m_24 &&
        p->m_w8 < 0x400 &&
        g_p00477420->m_24->m_pp[p->m_w8]) {
        Helper00465020(p->m_w4, p->m_w8);
        return 1;
    }
    return 0;
}

// 0x004759d0
struct CArg004759D0 {
    char _pad[4];
    unsigned short m_w4;
    char _pad2[2];
    unsigned short m_w8;
};

struct CPool004759D0 {
    char _pad[0x24de4];
    void *m_pp[1];
};

struct CObj004759D0 {
    char _pad[0x96];
    unsigned char m_b96;
};

struct CSub004759D0 {
    CObj004759D0 *m_pp[1];
    CObj004759D0 *Get(unsigned short a, unsigned short b)
    {
        if (b < 2000 && a < 1000) {
            return m_pp[(a + 1001) * 2000 + b];
        }
        return 0;
    }
};

struct CGlobal004759D0 {
    char _pad[8];
    CPool004759D0 *m_8;
    char _pad2[0x14 - 0xc];
    CSub004759D0 *m_14;
    void *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_8->m_pp[id];
    }
};

extern CGlobal004759D0 *g_p004759D0;

int Wrap004759D0(int dummy, CArg004759D0 *p)
{
    if (g_p004759D0->GetPlayer(p->m_w4)) {
        CObj004759D0 *obj = g_p004759D0->m_14->Get(p->m_w4, p->m_w8);
        if (obj) {
            return obj->m_b96 & 1;
        }
    }
    return 0;
}

// 0x004631c0
struct CArg004631C0 {
    int m_0;
    int m_4;
};

struct CUnk004631C0 {
    char _pad[4];
    unsigned int m_4;
    unsigned int Helper(int a, int *flag);
    void Helper2(int a, int b);
    void Helper3(int a, int b, unsigned int c);
    int Wrap(int a, CArg004631C0 *p);
};

int CUnk004631C0::Wrap(int a, CArg004631C0 *p)
{
    unsigned int result = Helper(a, &a);
    if ((unsigned char)a) {
        return -1;
    }
    if (result >= m_4) {
        Helper2(p->m_0, p->m_4);
        return m_4 - 1;
    }
    Helper3(p->m_0, p->m_4, result);
    return result;
}

// 0x00475d30
struct CArg00475D30 {
    char _pad[4];
    unsigned char m_b4;
    char _pad2[3];
    unsigned short m_w8;
};

struct CPool00475D30 {
    char _pad[0x24de4];
    void *m_pp[1];
};

struct CObj00475D30 {
    // B19R9: twin-copy of matched 0x475cc0 in this TU
    // (plain Helper declaration, no dummy body, no
    // register params; dummy+register steering obj
    // 100 vs 98, w in CX, pool spilled to the dead
    // dummy slot, fail block sunk to the end).
    // B19R12: Helper takes int, as the real callee
    // 0x493270 does (?Wrap@CUnk00493270@@QAEXH@Z in
    // smallfuncs22; orig mov dx,[esi+8]/cmp dx,1000
    // 5-byte form, push edx at both tails; R11
    // ushort Helper + sibling shape obj 92 vs 98, w
    // in AX, tails merged -- an int arg must be
    // pushed full-width, so w should claim DX,
    // rotating global to ECX, pool to EDI with its
    // push/pop, sub to EAX, b to CL).
    void Helper(unsigned short id);
};

// B19R6: shaped dummy body for Helper (real callee
// 0x493270: cmp di,1000, esi=this, al=[esi] -- id and
// this both consumed; declaration-only Helper obj 100
// vs 98, first diff +0x7 -- dummy-side steering per
// the R4 lever should seat ecx=obj/edx=w at both
// success-tail calls and trim the extra 2 bytes).
// CObj00475D30 is used only by Wrap00475D30 below.
// B19R7: dummy body escalated to a loop consuming id
// in DX and this across iterations (orig push esi at
// +0x7, obj 100 vs 98; R6 if-body dummy inert at same
// size/diff -- a loop-shaped callee claims DX/ECX
// harder at both success-tail call sites).
// B19R8: register id on Helper + GetPlayer params
// (orig mov dx,[esi+8]/cmp dx,1000, push edx at both
// Helper calls; register w local + loop dummy obj
// 100 vs 98, w in CX diff +0x7 through R3-R7 --
// register ushort params claim DX in both callees,
// seating w in DX in the caller; mangling unchanged).
// B19R9: dummy Helper body removed (twin 0x475cc0 has
// declaration-only Helper; see CObj00475D30 above).

struct CSub00475D30 {
    CObj00475D30 *m_pp[1];
};

struct CGlobal00475D30 {
    char _pad[8];
    // B18R14: revert R13 volatile m_8 member (obj 92);
    // volatile pool local below restored (was 100 vs 98).
    CPool00475D30 *m_8;
    char _pad2[0x18 - 0xc];
    CSub00475D30 *m_18;
    // Round 9: int id parameter (orig push edi/edi=m_8 pool,
    // movzx eax,dx, player load, pop edi; unsigned-short id
    // dropped the edi save and the movzx, obj 92 vs 98).
    // Round 10: unsigned-short id with an explicit int cast
    // at the index (orig cmp dx,1000/jnc fail, ecx=global,
    // push edi/edi=m_8 pool, movzx eax,dx, player load,
    // pop edi, eax=m_18; int id and bare unsigned-short id
    // both dropped the edi save, obj 92 vs 98).
    // B19R9: twin 0x475cc0 GetPlayer verbatim (plain id,
    // direct m_8->m_pp[id]; volatile pool local spilled
    // the pool to the stack slot and rotated w to CX).
    void *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register CPool00475D30 *pool = m_8;
        return pool->m_pp[id];
    }
};

extern CGlobal00475D30 *g_p00475D30;

// B19R5: register p parameter (orig push esi/mov esi,p
// first, dx=w, cmp dx,1000/jnc, ecx=global; g-first +
// register w obj 100 vs 98 starting with a mov, first
// diff +0x0 -- register p should claim ESI and restore
// the push esi prologue; mangling unchanged).
    // Orig keeps w in DX (push edx at the Helper calls), p in ESI and
    // the global in ECX; named g/pool/b locals widened w into ESI and
    // pushed the pool pointer into EBX.
    // B19: sub/g declared before w (orig push esi,
    // esi=p, dx=w, cmp dx,1000/jnc fail, ecx=global,
    // push edi/edi=pool; w-first obj 100 vs 98 and
    // starts with a mov, not push esi).
    // B19R2: g assigned inside the condition below, after
    // w is loaded (orig push esi/esi=p/dx=w/cmp dx,1000/
    // jnc/ecx=global; g init-declared here loaded the
    // global first, obj starts mov not push esi, 100
    // vs 98 -- deferred g assignment untried).
    // B19R5: g deferred again, assigned inside the
    // condition after w loads (orig dx=w/cmp dx,1000/
    // jnc/ecx=global; g-first obj 100 vs 98 with first
    // diff +0x0, the global load sank ahead of push
    // esi -- deferred g was only tried without the
    // register p parameter above).
    // B19R3: register w (orig dx=w, cmp dx,1000, ecx=
    // global, push edx at Helper; plain w took CX,
    // obj 100 vs 98, first diff +0x7 mov cx vs mov dx --
    // register hint should steer w to DX, freeing ECX
    // for the global as orig).
    // Orig lays the return-0 block in the middle: first checks
    // jump into it, the m_18 test jumps over it (jne) to the
    // success block.  Nested/early-return forms merged it to
    // the end; explicit goto labels in source order force the
    // middle placement.  Ternary object pointer keeps the
    // single Helper call (duplicated success tails).
    // Round 5: single if/else over all three conditions (goto
    // form let VC7.1 sink the fail block to the end; orig has it
    // in the middle with jne over it to success).
    // Round 6: nested form -- m_18 fail return-0 written in the
    // middle (jne over it to success), trailing return-0 for the
    // first two checks (orig keeps both blocks: middle one is
    // the jump target, trailing xor/pop/ret remains at the end).
    // Round 7: negated || chain with else success (orig fail
    // block sits in the middle: jnc/jz into it, m_18 test jne
    // over it; positive nested form sank fail to the end).
    // Round 8: explicit goto layout, fail block written between
    // the checks and the success block (orig jnc/jz into the
    // middle fail block, m_18 test jne over it; if/else forms
    // sank the merged fail block to the end).
    // Round 9: separate goto ifs (orig jae and je both target
    // the middle fail block, m_18 jne over it; the combined
    // || in R8 let the compiler sink fail to the end and
    // invert the m_18 test to je).
    // Batch 18: nested positive form with the m_18 fail
    // return-0 written in the middle and a trailing return-0
    // (goto form sank the merged fail block to the end, first
    // jnc +0x4e vs orig +0x20 into the middle block).
    // Batch 18 R2: single && chain over all three checks
    // (orig middle return-0 block: jnc/jz into it, m_18 jne
    // over it to duplicated success tails; nested-positive
    // and goto forms both sank/merged the fail block).
    // Batch 18 R3: sub assigned inside the && chain (orig
    // eax=m_18 kept across the middle fail block into the
    // success tail) and both success tails written out with
    // their own Helper call + return 1 (orig duplicates the
    // call/mov eax,1/pop/ret tail; the ternary merged it).
    // Round 4: player slot read directly through m_8->m_pp
    // (orig ecx=global kept across, push edi/edi=m_8 pool,
    // movzx eax,dx, player load, pop edi, eax=m_18; the
    // GetPlayer inline merged the pool into the global
    // register and dropped the edi save, obj 92 vs 98).
    // Round 5: register pool local (orig push edi/edi=m_8
    // pool, player load through it, pop edi before the m_18
    // load; direct m_8->m_pp[w] dropped the edi save,
    // obj 92 vs 98).
    // Round 6: nested checks with goto success over the
    // middle return-0 block, global in a named local and the
    // register pool scoped to the player test (orig ecx=
    // global kept, push edi/edi=pool, player load, pop edi,
    // eax=m_18, jne over the fail block; the flat && chain
    // dropped the edi save, obj 92 vs 98).
    // Round 7: inlined GetPlayer on a named global local
    // (orig cmp dx,1000/jnc fail, ecx=global kept, push
    // edi/edi=m_8 pool, movzx eax,dx, player load, pop
    // edi, eax=m_18, jne over the middle fail block; the
    // manual register-pool form dropped the edi save and
    // the movzx, obj 92 vs 98).
    // B18R11: register sub local (orig push edi/edi=m_8
    // pool, movzx eax,dx, player load, pop edi, eax=m_18
    // kept into the success tails, middle fail block;
    // plain sub dropped the edi save/movzx, obj 92 vs 98).
    // B18R14: plain sub with the volatile pool (orig
    // push edi/edi=m_8 pool, movzx eax,dx, player load,
    // pop edi, eax=m_18 kept into the success tails,
    // middle fail block; register sub + volatile pool
    // obj 100 vs 98 -- plain sub is the trim).
    // Explicit w<1000 guard first so the global load
    // lands after cmp dx,1000/jnc as orig (GetPlayer's
    // own check then folds away).
// B19R9: twin-copy of matched 0x475cc0 Wrap shape in
// this TU (plain p, no w/g locals, guard returns,
// sub loaded once; accumulated register/volatile/goto
// steering obj 100 vs 98, w in CX, global in EAX, pool
// spilled, fail block sunk to the end -- orig esi=p,
// dx=w, ecx=global, edi=pool, middle fail block,
// duplicated Helper/return-1 tails, as the twin).
int Wrap00475D30(int dummy, CArg00475D30 *p)
{
    // B19R10: register w local in the twin-copy form
    // (orig mov dx,[esi+8]/cmp dx,1000 5-byte form,
    // ecx=global, eax=sub, cl=m_b4, push edx at both
    // Helper tails, obj 92 vs 98; twin form alone put
    // w in AX, global in EDX, sub in ECX, tails merged
    // -- register ushort w was only tried in the old
    // steering form, here it should seat w in DX and
    // rotate global/sub/b to ECX/EAX/CL, unmerging
    // the duplicated tails for the missing 6 bytes).
    // B19R11: matched-sibling shape instead of the
    // 0x475cc0 twin (R10 register w inert: obj 92,
    // w in AX, global EDX, sub ECX, dl=m_b4, push eax
    // hoisted over both tails; the matched siblings
    // 0x476560/0x477420/0x477220 in this TU all use a
    // single && chain with direct field reads and no
    // w/sub locals, and all seat w in DX with
    // ecx=global -- direct p->m_w8 reads at GetPlayer
    // and both Helper tails should claim DX the same
    // way, restoring cmp dx 5-byte form, eax=sub,
    // cl=m_b4 and the duplicated push edx tails for
    // the missing 6 bytes).
    // B19R12: each branch returns 1 itself (orig two
    // full tails: xor eax/push edx/mov ecx,eax/call/
    // mov eax,1/pop esi/ret and movzx ecx,cl/load/
    // push edx/mov ecx,eax/call/mov eax,1/pop/ret,
    // middle fail block; R11 shared return merged
    // the tails, obj 92 vs 98 -- duplicated
    // call+return suffixes should unmerge for the
    // missing bytes, with int Helper above seating
    // w in DX).
    // B20R4: register w local read once, used at
    // GetPlayer and both Helper tails (orig mov
    // dx,[esi+8]/cmp dx,1000, ecx=global, edi=pool,
    // push edx at both tails, middle fail block;
    // direct p->m_w8 reads through R11-R20R3 left w
    // off DX and obj short -- register w was inert
    // in R10, but that was before the int Helper
    // (R12), duplicated return-1 tails and the R3
    // branch swap; with all three, a w live from
    // entry to both tails should claim DX and rotate
    // global/pool/sub/b to ECX/EDI/EAX/CL).
    /* B20R15: w as register int, not unsigned short
       (obj 97 vs 98; every prior dose kept w ushort
       and steered register/branch/sub/obj claims --
       cmp dx,1000 is the 5-byte 66 81 fa form, an int
       w loaded movzx edx,word [esi+8] then cmp edx,1000
       is 6 bytes, exactly the missing byte, while
       GetPlayer/Helper still truncate w to ushort and
       push edx at both tails as orig). */
    /* B20R16: register unsigned short w, declared then
       assigned (B20R15 register int w regressed 97->105
       vs orig 98, prefix +0x5 orig 66 mov dx vs obj 0f
       movzx edx -- int w cannot match the 66 8b dx load
       or 66 81 fa cmp). Restoring ushort returns to the
       97-byte shape; decl-then-assign (vs every prior
       decl-init ushort w) is the fresh +1 lever: the
       uninitialised claimant is seated before the load,
       which should keep w in DX from entry through
       GetPlayer and both Helper push edx tails instead
       of a late copy. */
    /* B20R31: natural && chain + duplicated Helper tails.
       Orig: dx=[esi+8]/cmp dx,1000/jnc fail, ecx=global,
       push edi/edi=m_8 pool/movzx eax,dx/player/pop edi,
       eax=m_18/test/jne over middle fail block, cl=[esi+4]/
       cmp cl,0x80/jc load-branch, two full tails each
       push edx/call/mov eax,1/pop esi/ret. Direct field
       reads keep w live in DX to both push edx tails;
       sub dead after receiver load seats in EAX; the
       >=0x80 if/else with return 1 in each branch gives
       the duplicated tails and cmp cl,0x80 form. */
    /* B20R32: receiver temp + w local. Orig seats the
       Helper receiver in EAX on BOTH branches (xor eax
       for >=0x80, mov eax,[eax+ecx*4] for the load) and
       only then mov ecx,eax/push edx/call, with the
       whole tail duplicated -- a single obj variable
       assigned in if/else and called once after, which
       VC tail-duplicates. Direct per-branch calls let
       obj use xor ecx / mov ecx,[...] and merge,
       92 vs 98. w read once into a register ushort
       keeps dx=[esi+8]/cmp dx,1000 and push edx tails. */
    register unsigned short w;
    w = p->m_w8;
    /* R33: sequential early returns (obj layout diffs
       +0xf jnc disp, +0x28 jz disp, +0x2e je vs orig jne:
       && chain lays success fallthrough with fail block
       sunk to end; orig fail block sits in the middle,
       jnc/jz into it, m_18 test jne over it -- exactly
       three guard returns with the last falling through
       to the merged fail block). */
    if (w >= 1000) {
        return 0;
    }
    if (!g_p00475D30->GetPlayer(w)) {
        return 0;
    }
    if (!g_p00475D30->m_18) {
        return 0;
    }
    {
        CObj00475D30 *obj;
        if (p->m_b4 >= 0x80) {
            obj = 0;
        } else {
            obj = g_p00475D30->m_18->m_pp[p->m_b4];
        }
        obj->Helper(w);
        return 1;
    }
}

// 0x00453a50
#pragma pack(push, 1)
struct CId00453A50 {
    int m_0;
    unsigned short m_w4;
    // Round 9: ctor body storing m_w4 before m_0 (orig
    // edx=a, eax=esp temp, [eax]=edx, dx=b reloaded,
    // [eax+4]=dx, loop head behind the 7-byte align pad;
    // init-list form came up 1 byte short, pad shrank).
    // B19: init-list ctor in declaration order (orig
    // edx=a, eax=esp temp, [eax]=edx, dx=b, [eax+4]=dx,
    // loop head behind 7-byte pad; body-assign ctor +
    // volatile params + w-in-loop + break obj 102 vs
    // 103 -- init-list in this combination is untried).
    // B20R10F: body-assign ctor, m_0 then m_w4 (orig
    // mov edx,[esp+4]=a/push ebx/esi/edi/push 1/1/sub
    // esp,8/mov eax,esp temp/mov [eax],edx/mov dx,b
    // reloaded/mov [eax+4],dx; B20R10 i-before-best +
    // ushort best reached exact size but obj mov
    // eax,[esp+4], dx=b loaded ahead of the pushes,
    // diffs +0x1/+0x4..+0x6 -- init-list construction
    // preloads both args; written-order body assigns
    // should delay the a load to the temp store, seating
    // a in EDX with EAX=esp temp and DX=b reloaded).
    /* B20R35: init-list ctor in member order. Orig
       mov edx,[esp+4]=a first, push ebx/esi/edi,
       push 1/1, sub esp,8, mov eax,esp temp,
       mov [eax],edx, mov dx,b reloaded late,
       mov [eax+4],dx. Body-assign ctor (current)
       preloads a into EAX and b into DX ahead of
       the pushes (diffs +0x1/+0x4..+0x6); member-
       init-list construction evaluates m_0(a)
       first as a distinct init, seating a in EDX
       (EAX reserved for the esp temp) and delaying
       the b load to the m_w4 init after the pushes,
       in the current exact-size claim set. */
    /* B20R39: mixed ctor, m_0 init-list + m_w4 body assign (see Wrap). */
    /* B20R41: ctor params reversed (y,x), call site CId(b,a). Orig loads a first (mov edx,[esp+4]) before push ebx/esi/edi/push 1,1, and b late (mov dx,[esp+0x24]) after mov eax,esp/mov [eax],edx; mixed ctor with (x,y) params (R39/R40 register obj inert) preloads a into EAX and b into DX ahead of the pushes (CI +0x1 orig 54 vs obj 44, +0x4 orig 53 vs obj 66). VC evaluates ctor args right-to-left, so declaring (y,x) makes a the last arg evaluated first, seating it in EDX, while the m_w4 body-assign phase loads b late into DX. */
    /* B20R42: __forceinline ctor (R41 reversed params inert, same CI +0x1 orig 54 vs obj 44, +0x4 orig 53 vs obj 66: obj preloads eax=a/dx=b ahead of pushes; orig mov edx,[esp+4]=a, push ebx/esi/edi, push 1,1, sub esp,8, mov eax,esp, mov [eax],edx, mov dx,b late, mov [eax+4],dx). Forceinline was never tried on CId; it re-colors the inlined ctor arg evaluation against the Helper call setup, which may seat a in EDX and delay the b reload past the pushes. */
    __forceinline CId00453A50() {} /* B20R51: default ctor for field-assign id temp (see Wrap) */
    __forceinline CId00453A50(unsigned short y, int x) : m_0(x) { m_w4 = y; }
    // Round 6: no user dtor on the id temp (orig sub esp,8 /
    // eax=esp temp stores / call with no EH or cleanup;
    // the empty dtor kept obj 1 short of the align pad).
};
#pragma pack(pop)

struct CItem00453A50 {
    // B19R11: volatile m_w0 (orig mov dx,[ecx] /
    // cmp dx,0xffff 4-byte form behind the 7-byte
    // align pad; R10 obj 102 vs 103 with the pad
    // present but w in AX, cmp ax,0xffff 3-byte form
    // = the missing byte, through every decl/register
    // dose -- a volatile field load is a distinct
    // claim and should seat w in DX as orig).
    unsigned short m_w0; /* B20R82: plain m_w0 in b-reuse set (orig mov dx,[ecx]/cmp dx,0xffff 5-byte; volatile load since B19R11 may pin w to AX, cmp ax 4-byte = missing byte at obj 102 vs 103) */
    char _pad[2];
    unsigned int m_4; /* B20R125: clockDifferential field as unsigned int, upstream RakNetTime (orig lea ecx,[eax+0x74c], loop mov dx,[ecx]/cmp dx,0xffff 5-byte behind 7-byte pad, mov ebx,[ecx+4] result load, add ecx,8; obj 102 vs orig 103 w in AX cmp ax 4-byte through R88-R124 load/item/best/result/id forms; result became unsigned int R122 but the field stayed void* with a cast at the load). Integer field paired with integer result removes the pointer- conversion claimant on the EBX live range and ties both loop loads to the ECX item base as orig, may seat w in DX restoring cmp byte+pad. Confirm: 103 cmp dx,0xffff with pad; refute: inert 102 w in ax. Offset 4/stride 8/mangling unchanged. */
};

struct CObj00453A50 {
    char _pad[0x74c];
    CItem00453A50 m_items[5];
};

struct CUnk00453A50 {
    CObj00453A50 *Helper(CId00453A50 id, int a, int b);
    // B19R9: b plain again, read via volatile deref at
    // the ctor arg below (orig edx=a first, eax=esp temp,
    // dx=b reloaded from its slot after the pushes;
    // volatile b param was loaded into EAX up front,
    // esi=esp temp, obj 102 vs 103 -- a volatile read
    // at the use site should stay at the use site;
    // mangling HG unchanged).
    // B20R4: register a parameter, volatile dropped
    // (orig mov edx,[esp+4]=a first, push ebx/esi/edi,
    // push 1/1, sub esp,8, mov eax,esp temp, [eax]=edx,
    // mov dx,b reloaded after the pushes; volatile a
    // through R20R3 loaded a into EAX first, diff +0x1
    // -- a register hint on the parameter itself is
    // untried and should claim EDX, freeing EAX for
    // the id temp and DX for the b reload; mangling
    // HG unchanged, register drops).
    void *Wrap(CId00453A50 id); /* B20R128: by-value PlayerID (upstream GetBestClockDifferential(const PlayerID); orig copies the param fields into the Helper by-value temp, edx=[esp+4] address first, dx=port word reloaded after the pushes; decomposed int/ushort params through R127 obj 102 vs orig 103, w in AX). Confirm field-copy prologue / 103 cmp dx,0xffff with pad; refute inert 102. Mangling HG -> UCId00453A50@@, units.csv updated. */
};

// B18R11: volatile b as well as volatile a (orig edx=a
// first, push ebx/esi/edi, push 1/1, sub esp,8, eax=esp
// temp, [eax]=edx, dx=b reloaded from its slot, loop
// head behind the 7-byte align pad; volatile a alone
// obj 102 vs 103 -- mangling unchanged, top-level
// volatile drops).
// Round 10: volatile a (orig edx=a loaded first, push
// ebx/esi/edi, push 1/1, sub esp,8, eax=esp temp, [eax]=edx,
// dx=b reloaded, loop head behind the 7-byte align pad;
// plain a with the aa local came up 1 byte short, obj 102
// vs 103 -- mangling unchanged, top-level volatile drops).
// B19R7: shaped dummy Helper body (sole caller Wrap
// below; orig loop head behind 7-byte align pad, obj
// 102 vs 103 pad 1 short through every decl/register
// dose R3-R6 -- dummy-side claim set is the untried
// lever, per R4 0x436170; body consumes this + id
// fields so call setup keeps edx=a/dx=b reloads).
extern CObj00453A50 *Helper00453A50Sink(void *self, int a,
                                        unsigned short b, int c,
                                        int d);
__declspec(noinline) CObj00453A50 *
CUnk00453A50::Helper(CId00453A50 id, int a, int b)
{
    return Helper00453A50Sink(this, id.m_0, id.m_w4, a, b);
}
#pragma optimize("x", on) /* B20R127: Pentium-Pro scheduling x scoped to Wrap only, restored below (obj 102 vs orig 103 w in AX cmp ax 4-byte thru R88-R126 load/item/best/result/id/decl forms; optimize never scoped here). Orig mov dx,[ecx]/cmp dx,0xffff 5-byte behind 7-byte pad. Confirm 103 cmp dx with pad; refute inert 102, then drop pragma. */

void *CUnk00453A50::Wrap(CId00453A50 id) /* B20R91: register on b in the definition, in the current set (orig mov edx,[esp+4]=a, push ebx/esi/edi, push 1,1, sub esp,8, mov eax,esp, mov [eax],edx, mov dx,b late, mov [eax+4],dx; loop mov dx,[ecx]/cmp dx,0xffff 5-byte/movzx edx,dx/cmp edx,esi behind 7-byte pad; obj 102 vs orig 103, w in AX cmp ax 4-byte, through indexed load R88, best-first decl R89, register best R90). Register b ran R76/R77 then was dropped R78 when loop w reused a; b-reuse returned R81 with plain b, and plain-i R80, char-walk item R86, indexed load R88, best-first/register-best R89/R90 all postdate it, so a register claim spanning b's two live ranges (id.m_w4 store and loop w) is untried in this claimant set and should coalesce both into the DX home, restoring the 5-byte cmp and pad. Mangling HG unchanged, declaration left plain as in R76. Confirm: size 103 with cmp dx,0xffff and pad; refute: inert 102 w in ax, or dx=b preload ahead of pushes) */ /* B20R78: register dropped from b (R76 added it to coalesce b into loop DX home, but R77 switched loop w reuse from b to a, so b is now dead after id.m_w4 store; register claim on b only forces early DX preload ahead of pushes vs orig mov edx,[esp+4]=a/push ebx,esi,edi/push 1,1/sub esp,8/mov eax,esp/mov [eax],edx/mov dx,[esp+0x24]=b late. Plain b can reload late into DX, freeing EDX for a first and EAX for id temp; loop w=a keeps DX via a's EDX home. Mangling HG unchanged, matches struct declaration) */ /* B20R76: register on b in the definition. Orig loop mov dx,[ecx]/cmp dx,0xffff (5-byte form)/movzx edx,dx/cmp edx,esi, b also loaded into DX for the id.m_w4 store; obj 102 vs 103 through R73 b-reuse/R74 register item/R75 register a -- the missing byte is the loop w seating in AX (cmp ax,0xffff 4-byte form), i.e. b's two live ranges (id store, loop w) are not coalescing into one DX home. A register claim on b itself spans both ranges and should seat b in DX throughout, restoring the 5-byte cmp. Mangling HG unchanged. Confirm: size 103 / first diff in prologue only. Refute: still 102 (hint inert for ushort param). B20R75: register on the DEFINITION parameter (B20R4 put it only on the declaration at the struct, which has no codegen effect; every round since ran with a plain param). Orig mov edx,[esp+4]=a first, push ebx/esi/edi, push 1,1, sub esp,8, mov eax,esp id temp, mov [eax],edx, mov dx,b late; obj preloads eax=a/dx=b ahead of the pushes. A register claim on a in the definition should seat a in EDX, freeing EAX for the esp temp and delaying the b reload past the pushes. Mangling HG unchanged. */
{
    // Orig: id temp at esp (mov eax,esp), no EBP frame, loop
    // walks items in ECX with w in DX, best in ESI, result in
    // EBX, i in EDI.  Pre-declaring loop locals forced an EBP
    // temp frame (+1); an explicit named id local plus the
    // item-pointer loop (locals after the call) is the round-4
    // combination.
    // Round 5: inline id temporary at the call (named local put
    // the temp pointer in ESI and preloaded a/b in EAX/DX).
    // Round 6: aa/bb locals (orig edx=a, eax=esp temp, dx=b
    // reloaded after the pushes; bare params gave eax=a, dx=b
    // early, esi=esp) and w declared outside the loop (orig
    // dx=w / cmp dx,0xffff; in-loop w took AX, obj 1 short).
    // Round 9: aa local only, b read straight from its slot
    // (orig edx=a first, eax=esp temp, dx=b reloaded after
    // the pushes; aa+bb preloaded eax=a/dx=b, temp in esi).
    // B18R12: no aa local, volatile a passed straight to
    // the id ctor (orig edx=a first, push ebx/esi/edi,
    // push 1/1, sub esp,8, eax=esp temp, [eax]=edx, dx=b
    // reloaded, loop head behind the 7-byte align pad;
    // aa + volatile a/b obj 102 vs 103 -- aa was only
    // needed before both params went volatile).
    // B19R5: item declared (register) before the Helper
    // call, assigned after the null check (orig xor ebx/
    // mov esi,0xffff/xor edi/lea ecx,items then the
    // 7-byte align pad at the loop head; every decl
    // order after the call obj 102 vs 103, pad 1 short
    // -- a pre-call item declaration changes the loop
    // register claim set and should restore the pad).
    // B19R11: item declared at its assignment below,
    // not before the call (R10 obj eax=a, dx=b loaded
    // up front, esi=esp id temp, w in AX, 102 vs 103;
    // orig edx=a, eax=esp temp, dx=b reloaded after
    // the pushes, w in DX -- the pre-call register
    // item local is the remaining ESI claim ahead of
    // the call, and removing it should rotate
    // temp/a/b/w to eax/edx/dx/dx; the align pad it
    // was added for in R5 is present in R10 obj and
    // may now be held by the dummy Helper + register
    // w combination).
    // B19R10: plain b again, volatile-deref read reverted
    // (orig mov edx,[esp+4]=a first, push ebx/esi/edi,
    // push 1/1, sub esp,8, mov eax,esp temp, [eax]=edx,
    // mov dx,[esp+0x24]=b reloaded, [eax+4]=dx; R9
    // volatile deref loaded eax=b first, esi=esp temp,
    // obj 102 vs 103 -- plain b with volatile a was the
    // prologue-correct form, the missing byte is the
    // loop pad/w register below).
    // B19R12: w declared before the call, initialised
    // from b and passed to the id ctor (orig dx=b
    // reloaded after the pushes, loop mov dx,[ecx]/
    // cmp dx,0xffff 4-byte form; R11 w declared after
    // the call took AX, cmp ax 3-byte form = the
    // missing byte, obj 102 vs 103 through register/
    // volatile-field doses -- a w live from the b
    // load should coalesce into b's DX home and keep
    // it for the loop, restoring the +1 byte).
    // B20R2: w declared after the call again, b passed
    // direct (R14 best-ushort reached orig size but
    // +0x1 obj mov eax,[esp+4] vs orig mov edx,[esp+4],
    // b loaded into dx early -- the R12 w=b preload;
    // w-after-call was only tried before best went
    // ushort, now it should restore edx=a / dx=b-reload
    // prologue at full size). Mangling unchanged.
    // B20R3: register w declared before the call but
    // NOT initialised from b (R2 w-after-call: +0x1
    // obj 44 mov eax,[esp+4] vs orig 54 mov edx,[esp+4],
    // +0x4 obj 66 vs orig 53 push ebx, b preloaded
    // into DX ahead of the pushes; R12 w=b before the
    // call caused that same early DX load. An
    // uninitialised w claim before the call should
    // reserve DX for the loop w, forcing a into EDX
    // first and b's DX reload after the pushes).
    /* B20R31: natural form. Orig prologue edx=a/push
       ebx,esi,edi/push 1,1/sub esp,8/eax=esp temp/
       [eax]=edx/dx=b/[eax+4]=dx/call; loop init order
       xor ebx=result/mov esi,0xffff=best/xor edi=i/lea
       ecx,items, 7-byte align pad, dx=[ecx]/cmp dx,0xffff
       jz done/movzx edx,dx/cmp edx,esi/jge skip/
       ebx=[ecx+4] result BEFORE esi=edx best/inc edi/
       add ecx,8/cmp edi,5/jl. Single w widened in place,
       break on sentinel, result assigned before best,
       i initialised before item lea. */
    /* R34: result/best/i declared+initialised BEFORE
       the Helper call (exact size, +0x1 orig 54 mov
       edx,[esp+4]=a vs obj 44 mov eax,[esp+4], dx=b
       loaded ahead of the pushes; orig edx=a/push
       ebx,esi,edi/push 1,1/sub esp,8/eax=esp temp/
       [eax]=edx/dx=b late). The ebx/esi/edi homes
       (result/best/i) are claimed only after the call
       in every prior form, so the allocator preloads
       a/b into eax/dx first; claiming them up front
       should push ebx/esi/edi ahead of the a load,
       seating a in EDX with EAX free for the esp temp
       and b reloaded late. Inits sink behind the null
       test as orig; semantics identical. */
    /* B20R43: result/best/i declared after the call (see below). */
    /* B20R37: sequential field assigns into named id.
       Orig mov edx,[esp+4]=a/push ebx,esi,edi/push 1,1/
       sub esp,8/mov eax,esp temp/mov [eax],edx/mov
       dx,b reloaded late/mov [eax+4],dx: the two stores
       are separated by the b reload, i.e. two written
       assignments in order. Aggregate init (R36) is one
       init expression and preloads a into EAX and b
       into DX ahead of the pushes (diffs +0x1/+0x4..+0x6).
       PlayerID has no ctor in the RakNet tree, only
       operator=, so field assigns are the faithful form;
       the named local still coalesces into the by-value
       arg temp at esp. */
    /* B20R38: obj declared (uninitialised) before the
       id assigns, assigned at the Helper call. Orig
       mov edx,[esp+4]=a first, push ebx/esi/edi, push
       1,1, sub esp,8, mov eax,esp id temp, mov
       [eax],edx, mov dx,b reloaded late, mov [eax+4],dx;
       obj born at the call (current) preloads a into
       EAX and b into DX ahead of the pushes (diffs
       +0x1/+0x4..+0x6, exact size). EAX is obj's home
       (call return, then lea ecx,[eax+0x74c]) and the
       id-temp pointer; an obj claim live from before
       the id assigns reserves EAX for that temp, so a
       seats in EDX first and b reloads into DX after
       the pushes as orig. Hoisting result/best/i (R34)
       claimed ebx/esi/edi but left EAX unclaimed;
       obj/item/w hoists were only tried pre-sequential-
       assign. Semantics identical. */
    /* R93: drop register hint on obj in current set (orig obj lives only in EAX: call return, test eax, lea ecx,[eax+0x74c], no callee-saved home; obj 102 vs orig 103, w in AX cmp ax 4-byte vs orig DX cmp dx 5-byte + align pad, through indexed load R88, best-first/register-best R89/R90, register b R91, plain result R92). Register obj dates from R46 pre-sequential-id set and was never dropped since; hinting an EAX-only value adds claimant pressure that may rotate loop w off DX. Confirm: 103 with cmp dx,0xffff and pad; refute: inert 102 w in ax. Semantics/mangling unchanged. */ /* B20R46: obj declared before aa. Orig mov edx,[esp+4]=a first, push ebx/esi/edi, push 1,1, sub esp,8, mov eax,esp id temp, mov [eax],edx, mov dx,b late; aa-before-obj R45 inert (obj eax=a, dx=b early, +0x1/+0x4..+0x6). EAX is obj/id-temp home; claiming obj before aa is born reserves EAX first so aa seats in EDX and b reloads late into DX. */
    /* B20R48: result/best/i declared (uninitialised) before the Helper call, assigned after the null test. Orig mov edx,[esp+4]=a, push ebx/esi/edi, push 1,1, sub esp,8, mov eax,esp, mov [eax],edx, mov dx,b late; obj now matches edx=a (CI first diff +0x4 orig 53 push ebx vs obj 8b mov eax,[esp+8]=b loaded before any push) through R47 volatile-b. The ebx/esi/edi homes (result/best/i) are claimed only after the call, so nothing forces those pushes ahead of the b load; declaring them here claims the callee-saved set before b is evaluated, so push ebx/esi/edi should emit in the prologue and b reload late into DX. Hoist with inits was R34 pre obj/aa/volatile-b; uninitialised decls keep xor ebx/mov esi,0xffff/xor edi after the null test as orig. */
    /* B20R53: no aa local, id.m_0 assigned direct from param a. Orig mov edx,[esp+4]=a first/push ebx,esi,edi/push 1,1/sub esp,8/mov eax,esp/mov [eax],edx/mov dx,b late: a is loaded once straight for the id temp store, EAX reserved for esp temp, ECX for this. The aa local (plain R52 / volatile R50) is a separate live range born before the pushes and seats in EAX with dx=b preloaded (CI +0x1 orig 54 vs obj 44, +0x4 orig 53 vs obj 66); direct param assign in the sequential-id set ties the a load to the [eax] store so it should seat in EDX and b reload late. */
    /* R83: drop register hint on best (parallel to i R80; result/best still register-claimed through plain m_w0 R82 at obj 102 vs 103). Orig best=esi (mov esi,0xffff/cmp edx,esi/mov esi,edx), result ebx, i edi, item ecx, w dx cmp dx,0xffff 5-byte + 7-byte align pad; unhinted best claimant reseats callee-saved picks, may restore pad/dx w. Semantics unchanged. */
    /* R84: call-form split, assign then test (orig call/test eax,jnz; assign-in-condition through R83 register/volatile/type doses at 102 vs 103 may pin eax=a/dx=b preload, split lets obj claim eax temp home) */
    /* B20R118: obj decl-init at the Helper call, pre-call obj
       declaration dropped (orig call/test eax,jnz, lea
       ecx,[eax+0x74c] items, loop mov dx,[ecx]/cmp dx,0xffff
       5-byte behind 7-byte pad; obj 102 vs 103 w in AX cmp ax
       4-byte through R88-R117 load/tail/item/best/result/id
       forms). Split decl/assign dates from R84 and predates
       unsigned best R115, register result R116 and ctor-temp
       id R117; the uninitialised obj claimant born before
       best/result/i renumbers that callee-saved set. Decl-init
       births obj at the EAX call return as orig, leaving
       best/result/i as the only pre-call claimants, which may
       seat loop w in DX restoring 5-byte cmp+pad. Confirm 103
       cmp dx,0xffff with pad; refute inert 102 w in ax.
       Semantics/mangling unchanged. */
    CObj00453A50 *obj = Helper(id, 1, 1); /* B20R128: id forwarded by value as upstream */ /* B20R117: id as ctor temporary in Helper arg, named id + sequential field assigns dropped (orig mov edx,[esp+4]=a, push ebx/esi/edi, push 1,1, sub esp,8, mov eax,esp id temp, mov [eax],edx, mov dx,b late, mov [eax+4],dx, call; loop mov dx,[ecx]/cmp dx,0xffff 5-byte behind 7-byte pad; obj 102 vs 103 w in AX cmp ax 4-byte through R88-R116 load/tail/item/best/result forms). Sequential assigns since R51 predate the goto/volatile-load/unsigned-best/register-result claimant set; a by-value ctor temporary is born inside arg evaluation right-to-left after push 1,1 as orig, removing the named-id claimant that may rotate loop w off DX. Confirm 103 cmp dx,0xffff with pad, prologue push 1,1 before sub esp,8; refute inert 102 w in ax or prologue shift. Semantics/mangling unchanged. */
    if (!obj) {
        return 0;
    }
    /* B20R120: result/best/i decl-init here, after the null
       check, in orig init order (xor ebx=result, mov
       esi,0xffff=best, xor edi=i, lea ecx,items; obj 102 vs
       103, loop w in AX cmp ax 4-byte vs orig DX cmp dx
       5-byte + pad, through R88-R119 load/item/best/result/
       id forms with best/result/i as uninitialised pre-call
       claimants since R48). RakPeer::GetBestClockDifferential
       shape: locals born at their init after the rss null
       check, no pre-call callee-saved claimants competing
       with b's DX home. Confirm 103 cmp dx,0xffff with pad;
       refute inert 102 w in ax. Semantics/mangling unchanged. */
    register unsigned int result = 0; /* B20R122: result as unsigned int, upstream RakNetTime clockDifferential (orig xor ebx=result, mov ebx,[ecx+4], loop mov dx,[ecx]/cmp dx,0xffff 5-byte behind 7-byte pad; obj 102 vs 103 w in AX cmp ax 4-byte thru R88-R121 forms, result always void*). Integer claimant for the EBX live range may seat w in DX restoring cmp byte+pad. Confirm 103 cmp dx,0xffff with pad; refute inert 102 w in ax. Mangling unchanged. */
    register int best = 0xffff, i = 0; /* B20R126: grouped best/i declarators (orig xor ebx=result/mov esi,0xffff=best/xor edi=i/lea ecx,items, loop mov dx,[ecx]/cmp dx,0xffff 5-byte behind pad; obj 102 vs 103 w in AX cmp ax 4-byte thru R125 unsigned field, best/i separate decls every dose in current set). One grouped birth reseeds claimant queue behind w seat, aiming w falls to DX. Confirm 103 cmp dx,0xffff with pad; refute inert 102 w in ax. */
    const CItem00453A50 *item; item = (const CItem00453A50 *)((const char *)obj + 0x74c); /* B20R124: const-pointee item via explicit byte displacement (orig lea ecx,[eax+0x74c] 0x453a83, loop mov dx,[ecx]/cmp dx,0xffff 5-byte behind 7-byte pad; obj 102 vs 103 w in AX cmp ax 4-byte thru R88-R123 load/item/best/result/id forms, item init always m_items member/array form in typed-item set). Displacement-address node paired with const member loads may seat w in DX restoring cmp byte+pad. Confirm: 103 cmp dx,0xffff with pad; refute: inert 102 w in ax. Semantics/mangling unchanged, m_items at +0x74c. */ /* B20R123: const-pointee item (orig lea ecx,[eax+0x74c], loop mov dx,[ecx]/cmp dx,0xffff 5-byte behind 7-byte pad, mov ebx,[ecx+4], add ecx,8 -- loads only through item, never a store; obj 102 vs orig 103 w in AX cmp ax 4-byte through R88-R122 load/item/best/result/id forms, item always mutable pointee). Const-qualified member loads are a distinct claimant class tying the m_w0 load to the m_4 load on the ECX base as orig, may seat w in DX restoring cmp byte+pad. Confirm: 103 cmp dx,0xffff with pad; refute: inert 102 w in ax. Semantics/mangling unchanged. */ /* B20R113: item split declaration/assignment in typed-item goto/volatile-load set (orig lea ecx,[eax+0x74c]/mov dx,[ecx]/cmp dx,0xffff 5-byte behind 7-byte pad; obj 102 vs 103 w in AX through R88-R112, item decl-init in every form). Split moves item claimant birth to assignment node, renumbering against b/best, may seat w in DX restoring 5-byte cmp+pad. Confirm 103 cmp dx,0xffff with pad; refute inert 102 w in ax. Semantics identical. */ /* B20R112: typed item induction pointer in current goto/volatile-load set (orig lea ecx,[eax+0x74c]/mov dx,[ecx]/cmp dx,0xffff 5-byte/mov ebx,[ecx+4]/add ecx,8 behind 7-byte pad; obj 102 vs 103 w in AX cmp ax 4-byte through R96-R111 load/tail forms, char* walk since R86). Struct-typed induction was only pre-goto/pre-volatile-load; element-scaling claimant paired with member loads may seat w in DX restoring 5-byte cmp+pad. Confirm 103 cmp dx,0xffff with pad; refute inert 102 w in ax. Semantics identical, stride 8. */ /* B20R98: item raw byte offset current set (orig lea ecx,[eax+0x74c] mov dx/cmp dx,0xffff pad; obj 102 vs 103 w AX through R85-R97 forms). Byte-offset only R29 register typed pre-char-walk; plain char*+ushort best+register b/i new, spelling lea displacement drops element-address claimant may rotate w DX. Semantics identical m_items +0x74c. Confirm 103 cmp dx pad; refute inert 102. */ /* B20R97: plain item, register hint dropped in current set (orig lea ecx,[eax+0x74c] item, mov dx,[ecx] 0x453a90, cmp dx,0xffff 5-byte, mov ebx,[ecx+4], add ecx,8 behind 7-byte pad; obj 102 vs 103 w in AX cmp ax 4-byte, through item-load R96, ushort best R95, register i R94, plain obj R93, plain result R92, register b R91). Register item since byte-walk R86 predates that claimant set; orig item is caller-saved ecx walk, not a callee-saved claimant -- plain item may free coloring so b seats DX restoring 5-byte cmp and pad. Frame/EH unchanged. Confirm 103 cmp dx,0xffff + pad; refute inert 102 w in ax or item reseats. Semantics identical. */ /* R86: byte-pointer walk (orig lea ecx,[eax+0x74c]/mov dx,[ecx]/cmp dx,0xffff 5-byte/mov ebx,[ecx+4]/add ecx,8 behind 7-byte pad; struct-ptr item through R74 register/R85 &items[0] still obj 102 vs 103, w in AX cmp ax 4-byte. Char* induction + explicit offset loads is the untried type axis: no struct-scaling claimant, item seats ECX and w DX as orig, restoring cmp byte + pad. Semantics identical, item stride 8, m_w0@0, m_4@4. Mangling HG unchanged.) */ /* R85: address-of-element form (orig lea ecx,[eax+0x74c] item in ECX, w in DX cmp dx,0xffff 5-byte + 7-byte pad, obj 102 vs 103 through R84 call-split/register/volatile/type doses; array-decay init may claim EAX first seating a/dx=b preload, explicit &items[0] address computation recolors ECX claim) */ /* B20R74: register item (orig lea ecx,[eax+0x74c] item in ECX through loop, w in DX cmp dx,0xffff 5-byte; plain item + R73 b-reuse still short/mismatched -- register claim on the ECX induction pointer recolors w off AX). Same value/order. */
    /* B20R32: explicit do-while. Orig has no loop-entry
       test: body runs, then inc edi (i) BEFORE add
       ecx,8 (item), cmp edi,5/jl at the bottom. The
       for-form puts item++ in the body and i++ in the
       increment clause, reversing that order and
       seating w in AX (cmp ax,0xffff 4B) instead of
       DX (cmp dx,0xffff 5B) -- obj 102 vs 103. */
    /* B20R73: param b reused as the loop w. Orig mov
       dx,[ecx]/cmp dx,0xffff (5-byte form)/movzx edx,dx/
       cmp edx,esi; obj 102 vs 103 through R54 plain-b
       sequential id -- the missing byte is w seating in
       AX (cmp ax,0xffff 4-byte form) as a fresh local.
       b already homes in DX for the id.m_w4 store; reusing
       the param itself as the loop variable coalesces w
       into that DX home instead of a new AX claimant.
       Param-reuse untried (w=b init R12 and register/
       volatile w forms all kept a separate w local).
       Semantics identical: b is dead after the id store. */
    /* B20R101: goto loop form (orig mov dx,[ecx]/cmp dx,0xffff 5-byte/movzx edx,dx behind 7-byte pad, inc edi/add ecx,8/cmp edi,5/jl loop top; obj 102 vs 103 w in AX cmp ax 4-byte through load/claimant forms R88-R100, do-while since R32). Explicit label+conditional goto is a distinct CFG spelling of the same bottom-tested loop and may reseat w in DX restoring cmp+pad. Confirm 103 cmp dx,0xffff; refute inert 102 w in ax. */
loop00453A50:
        if (0xffffU == (id.m_w4 = item->m_w0)) { /* B20R128: loop w reuses the dead id port field, successor of the b param reuse */ /* B20R121: plain m_w0 member load in current set (orig mov dx,[ecx]/cmp dx,0xffff 5-byte behind 7-byte pad; obj 102 vs 103 w in AX through R109-R120 volatile-cast/id-temp/obj/best/result forms, member load only R100 pre-typed-item/goto-tail set). Typed member load paired with item->m_4 may seat w in DX restoring cmp byte+pad. Confirm 103 cmp dx,0xffff with pad; refute inert 102 w in ax. Semantics identical. */ /* B20R114: unsigned sentinel literal (orig cmp dx,0xffff 5B+pad, obj102 vs103 w in ax thru R113, literal always signed). Confirm 103 cmp dx; refute inert 102. */ /* R109: w via raw volatile ushort deref (orig mov dx,[ecx]/cmp dx,0xffff 5-byte/movzx edx,dx behind pad; obj 102 vs 103 w in AX through R96-R108 forms). Confirm 103 cmp dx with pad; refute inert 102. */ /* B20R108: w load through volatile-qualified item cast (orig mov dx,[ecx]/cmp dx,0xffff 5-byte/movzx edx,dx behind 7-byte pad; obj 102 vs 103 w in AX cmp ax 4-byte through assignment-in-cond R103, operand swaps R104/R106, member loads R100/R105, tail order R107). Volatile field decl was B19-era/pre-plain-m_w0 R82; volatile-qualified cast at the load site in the current goto/member set is untried and pins the load claimant, may seat b/w in DX restoring 5-byte cmp+pad. Confirm 103 cmp dx,0xffff with pad; refute inert 102 w in ax) */ /* B20R106: sentinel operand-order swap (orig 103: mov dx,[ecx] 0x453a90, cmp dx,0xffff 5-byte, movzx edx,dx, cmp edx,esi behind 7-byte pad; obj 102 w in AX cmp ax 4-byte through assignment-in-condition R103, best-operand swap R104, member result load R105 -- sentinel compare itself always load==imm). Imm-first compare node may seat the load claimant in DX as orig instead of fresh AX, restoring 5-byte cmp+pad. Confirm: obj 103 cmp dx,0xffff with pad; refute: inert 102 w in ax. Semantics identical. */ /* B20R103: loop w load as assignment-in-condition in sentinel test (orig mov dx,[ecx] 0x453a90, cmp dx,0xffff 5-byte, movzx edx,dx, cmp edx,esi behind 7-byte pad; obj 102 vs orig 103 w in AX cmp ax 4-byte through load/claimant/goto forms R88-R102, separate assign+test always). Test-consumed load node may seat b/w in DX as orig instead of fresh AX claimant, restoring 5-byte cmp and pad (+1). Confirm obj 103 cmp dx,0xffff with pad; refute inert 102 w in ax. Same load/test order, b live to best compare as before. */ /* B20R100: loop w loaded via struct-cast member access on the char* walk pointer (orig mov dx,[ecx] at 0x453a90, cmp dx,0xffff 5-byte, movzx edx,dx, mov ebx,[ecx+4], add ecx,8 behind 7-byte align pad; obj 102 vs orig 103, w in AX cmp ax 4-byte, through plain-item R97, byte-offset item R98, int-widened best R99). Plain ushort cast load R96 and indexed m_items[i] load R88 both left w in AX; member access through the item struct type ties the w load to the same base claimant as the [ecx+4] result load, as orig, and may seat w in DX restoring the 5-byte cmp and pad. Confirm: 103 with cmp dx,0xffff and 7-byte pad; refute: inert 102 w in ax. Semantics identical: m_w0 at offset 0, item == &m_items[i]. */ /* B20R96: loop w loaded through the item walk pointer in the current claimant set (orig mov dx,[ecx] at 0x453a90, cmp dx,0xffff 5-byte at 0x453a93, movzx edx,dx, mov ebx,[ecx+4] at 0x453aa1, add ecx,8 at 0x453aa7 behind the 7-byte pad; obj 102 vs orig 103, w in AX cmp ax 4-byte, through indexed load R88, best-first R89, register best R90, register b R91, plain result R92, plain obj R93, register i R94, ushort best R95). The indexed m_items[i] load R88 predates the R91-R95 claimant set and ties w to the obj/i base-index pair; loading through item gives the ecx walk a loop-top use paired with the [ecx+4] result load, as orig, and may seat w in DX restoring the 5-byte cmp and pad. No frame/EH change. Confirm: 103 with cmp dx,0xffff and pad; refute: inert 102 w in ax, or item walk reseats. Semantics identical: item == &m_items[i] each iteration. */ /* B20R88: indexed member load for loop w (orig mov dx,[ecx]/cmp dx,0xffff 5-byte/movzx edx,dx behind 7-byte pad, obj 102 vs 103 w in AX cmp ax 4-byte through R73-R86 register/volatile/char*-walk doses; obj dead after lea ecx frees EAX for the short cmp encoding, referencing obj->m_items[i] in-loop keeps EAX claimed so w seats DX as orig, item char* induction/result load unchanged) */ /* R81: loop w reuses ushort param b again, now with register-a/plain-b/plain-i set (b-reuse R73-R76 ran with register i and register b; a-reuse R77+plain i R80 still 102). Orig edx=a first, dx=b late for id.m_w4, then loop mov dx,[ecx]/cmp dx,0xffff 5-byte/movzx edx,dx: a and b/w share EDX sequentially, b's ushort type gives the 5-byte cmp naturally without the R79 cast on int a (cmp ax 4-byte). */
            goto done00453A50;
        }
        if (id.m_w4 < best) { /* B20R129: cmp operand order orig form (size-exact, diff +0x4e/+0x4f only: orig cmp edx,esi/jge skip 0x453a9d; best>w emits cmp esi,edx/jle; operand swap r104 predates by-value id r128 claimant set). Confirm 2-byte diff clears size 103; refute diff persists. */ /* B20R119: cast-free signed compare, see best decl */ /* B20R104: operand-order swap (obj 102 vs orig 103, w in AX cmp ax 4-byte; orig mov dx/cmp dx,0xffff 5-byte/movzx edx,dx/cmp edx,esi). Confirm 103 cmp dx + pad; refute inert 102. */ /* B20R99: explicit int widening of best (orig mov dx,[ecx]/cmp dx,0xffff 5-byte/movzx edx,dx/cmp edx,esi 32-bit, mov esi,0xffff; obj 102 vs 103 w in AX cmp ax 4-byte through item-offset R98). Ushort best R95 left the compare's right operand implicitly promoted, inviting a 16-bit claimant seating w in AX; spelling (int)best makes best a 32-bit ESI claimant as orig, which may rotate w to DX restoring 5-byte cmp + pad. Confirm 103 cmp dx,0xffff; refute inert 102. */
            result = item->m_4; /* B20R105: result load via CItem member access, pairing with m_w0 member load R100 (obj 102 vs orig 103, w in AX cmp ax 4-byte; orig mov dx,[ecx]/cmp dx,0xffff 5-byte/movzx edx,dx/cmp edx,esi/mov ebx,[ecx+4] behind 7-byte pad; operand swap R104, assignment-in-cond R103 inert). Raw *(void**)(item+4) was every prior form in current set; both loop loads through same struct type tie w load to ecx base claimant as orig, may seat w in DX. Confirm 103 cmp dx,0xffff + pad; refute inert 102. m_4 at offset 4, semantics identical) */
            best = id.m_w4;
        }
        i = i + 1; /* B20R111: explicit i=i+1 assignment in goto-loop tail (orig inc edi 0x453aa6/add ecx,8/cmp edi,5/jl, mov dx,[ecx]/cmp dx,0xffff 5-byte behind 7-byte pad, obj 102 vs 103 w in AX through R103-R110; R110 explicit item=item+8, i always prefix ++i). Assignment form is a distinct induction claimant paired with explicit item advance, may reseat w to DX. Confirm 103 cmp dx,0xffff with pad; refute inert 102 w in ax. Semantics identical. */ /* B20R107: loop tail in orig order inc i / add item,8 / cmp i,5 (orig inc edi/add ecx,8/cmp edi,5/jl behind 7-byte pad, mov dx,[ecx]/cmp dx,0xffff 5-byte; obj 102 vs 103 w in AX through R103-R106 load/compare forms, R102 item-first + ++i-in-condition. Confirm: 103 with cmp dx,0xffff and pad, tail inc/add/cmp; refute: inert 102 w in ax) */ /* B20R102: i pre-increment folded into the goto-loop bottom test, item advance written first (orig mov dx,[ecx]/cmp dx,0xffff 5-byte/movzx edx,dx behind 7-byte pad, inc edi/add ecx,8/cmp edi,5/jl; obj 102 vs 103 w in AX cmp ax 4-byte through load/claimant/goto forms R88-R101, separate i++ statement always). Increment-in-condition is a distinct CFG/claimant spelling of the bottom test and may reseat w in DX restoring cmp+pad; i/item values at exit unused. Confirm 103 cmp dx,0xffff; refute inert 102 w in ax. */
        if ((item = item + 1), i < 5) { /* B20R110: explicit item=item+8 assignment vs compound (orig inc edi/add ecx,8/cmp edi,5/jl, mov dx,[ecx]/cmp dx,0xffff 5-byte behind pad, obj 102 vs 103 w in AX; confirm 103 cmp dx+pad; refute inert 102) */
            goto loop00453A50;
        }
done00453A50:
    return (void *)result;
}
#pragma optimize("x", off) /* B20R127: restore, following units unaffected */

// ---- circular-list reset ----

// 0x00450ce0
struct CNode00450CE0 {
    char _pad[0x30];
    CNode00450CE0 *m_next;
};

struct CUnk00450CE0 {
    CNode00450CE0 *m_0;
    CNode00450CE0 *m_4;
    CNode00450CE0 *m_8;
    CNode00450CE0 *m_c;
    int m_10;
    int m_14;
    void Reset();
};

void CUnk00450CE0::Reset()
{
    m_c = m_8->m_next;
    int count = 1;
    for (CNode00450CE0 *p = m_8->m_next; p != m_8; p = p->m_next) {
        count++;
    }
    if (count > 8) {
        int i = count - 8;
        do {
            CNode00450CE0 *next = m_c->m_next;
            operator delete(m_c);
            m_c = next;
        } while (--i);
    }
    m_8->m_next = m_c;
    m_c = m_8;
    m_0 = m_8;
    m_4 = m_8;
    m_14 = 0;
    m_10 = 0;
}

// 0x00450ea0
struct CNode00450EA0 {
    char _pad[0x8];
    CNode00450EA0 *m_next;
};

struct CUnk00450EA0 {
    CNode00450EA0 *m_0;
    CNode00450EA0 *m_4;
    CNode00450EA0 *m_8;
    CNode00450EA0 *m_c;
    int m_10;
    int m_14;
    void Reset();
};

void CUnk00450EA0::Reset()
{
    m_c = m_8->m_next;
    int count = 1;
    for (CNode00450EA0 *p = m_8->m_next; p != m_8; p = p->m_next) {
        count++;
    }
    if (count > 8) {
        int i = count - 8;
        do {
            CNode00450EA0 *next = m_c->m_next;
            operator delete(m_c);
            m_c = next;
        } while (--i);
    }
    m_8->m_next = m_c;
    m_c = m_8;
    m_0 = m_8;
    m_4 = m_8;
    m_14 = 0;
    m_10 = 0;
}

// ---- vectors / containers ----

// 0x0045b5f0
struct CUnk0045B5F0 {
    int *m_0;
    int m_4;
    int m_8;
    void Push(int value);
};

void CUnk0045B5F0::Push(int value)
{
    if (m_4 == m_8) {
        if (!m_8) {
            m_8 = 16;
        } else {
            m_8 *= 2;
        }
        int *buf = (int *)operator new(m_8 * 4);
        memcpy(buf, m_0, m_4 * 4);
        operator delete(m_0);
        m_0 = buf;
    }
    m_0[m_4++] = value;
}

// 0x00489b00
#pragma pack(push, 1)
struct CUnk00489B00 {
    char _pad[0x9e];
    int m_9e;
    char _pad2[0x100 - 0xa2];
    unsigned char m_b100;
    int m_101;
    int m_105;
    unsigned char Helper1();
    int Helper3();
    void Helper4();
    void Wrap();
};
#pragma pack(pop)

struct CGlobal00489B00 {
    int GetTime();
};

extern CGlobal00489B00 *g_p00489B00;

void CUnk00489B00::Wrap()
{
    if (Helper1()) {
        return;
    }
    if (g_p00489B00->GetTime() - m_105 < 10000) {
        return;
    }
    if (Helper3()) {
        return;
    }
    if (!m_b100) {
        return;
    }
    if (g_p00489B00->GetTime() - m_101 < m_9e) {
        return;
    }
    Helper4();
}

// 0x004909d0
// B19R10: node holds an STL basic_string at +0xc
// (buf/ptr at +0x10, size at +0x20, capacity at +0x24);
// inline c_str() mirrored from the matched string units
// in this TU (0x4903a0/0x4813a0).  Orig loads
// ecx=size before the jb, eax=c_str(), push ecx then
// push eax; the open-coded ternary swapped them
// (eax=size, ecx=str), same size, diffs +0x1c.. --
// the upstream c_str() shape should seat size in ECX
// and the string pointer in EAX, cascading to the
// edx copy in both return tails.
struct CStdStr004909D0 {
    char _pad[4];
    char m_buf[0x10];
    unsigned int m_14;
    unsigned int m_18;
    const char *c_str() const
    {
        if (m_18 >= 0x10) {
            return *(const char **)m_buf;
        }
        return m_buf;
    }
};

struct CStr004909D0 {
    char _pad[0xc];
    CStdStr004909D0 m_str;
};

struct CArg004909D0 {
    char _pad[0x14];
    int m_14;
    int Helper2(int a, int b, const char *str, int c);
};

struct CIter004909D0 {
    // Round 9: user copy ctor but NO dtor (orig lea &local /
    // load / store copy into sret on both paths with no EH;
    // R7 copy+dtor EH-tracked the locals, obj 277, R8 trivial
    // + volatile locals optimised the lea away, obj 87).
    // Round 10: volatile member (orig lea &local/load/store
    // copy into sret on both paths; plain member copies
    // NRVO-elided the copy, obj 84 vs 103 -- volatile local
    // and holder forms also elided it, volatile member is
    // untried).
    // B19R9: plain member, twin-copy of matched
    // 0x4827f0 iterator (plain member + plain local +
    // ternary return gave lea/load copy into sret on
    // both paths there; volatile member + result-array
    // memcpy obj 101 vs 103, p in EBX/this in EDI/node
    // in ESI vs orig edi=p/esi=this/node homed in the
    // dead p slot).
    void *m_0;
    CIter004909D0() {}
    CIter004909D0(void *p) : m_0(p) {}
    CIter004909D0(const CIter004909D0 &o) : m_0(o.m_0) {} /* B19R9: twin copy ctor */
    // Round 4: copy ctor takes const volatile & so a
    // volatile holder member can be returned (orig lea
    // &local/load/store copy into sret on both paths;
    // plain holder member return was NRVO-elided, obj 85).
    // B18R13: copy ctor/assignment bodies via memcpy
    // (orig lea &local/load/store copy into sret on both
    // paths; field-copy bodies forwarded node/m_4
    // straight to sret, obj 89 vs 103 -- memcpy copy
    // ops are untried).
    // B18R14: revert R13 memcpy bodies (obj 85; field
    // copies were 89 vs 103) and copy ops take const
    // volatile & for the volatile it/e locals below.
    CIter004909D0(const volatile CIter004909D0 &o) : m_0(o.m_0) {}
    // B18R11: user copy-assignment operator (orig lea
    // &local/load/store copy into sret on both paths;
    // explicit copy-temp returns with the volatile
    // member still forwarded node/m_4 straight to sret,
    // obj 81 vs 103).
    CIter004909D0 &operator=(const volatile CIter004909D0 &o)
    {
        m_0 = o.m_0;
        return *this;
    }
    // B19R2: volatile assignment overload removed with
    // the volatile result array (inert, obj 89 vs 103).
    // Round 7: no user dtor (the iterator local is now
    // constructed before the Helper2 call, so a dtor would
    // EH-track it; orig has no EH frame).
};

struct CUnk004909D0 {
    char _pad[4];
    void *m_4;
    CStr004909D0 *Helper(CArg004909D0 *p);
    // Orig stack layout (sret at [esp+0x10], p at [esp+0x14] after the
    // pushes, lea &local + struct copy into sret on both paths) is a
    // by-value iterator return, not void Wrap(p, out).
    // Round 6: explicit sret out parameter + memcpy copy
    // (orig sret first stack arg, p second, ret 8, lea
    // &local/load/store copy into sret on both paths;
    // by-value return NRVO-elided the copy, obj 85 vs 103).
    // Mangling becomes
    // ?Wrap@CUnk004909D0@@QAEXPAUCIter004909D0@@PAUCArg004909D0@@@Z
    // (coordinator).
    CIter004909D0 Wrap(CArg004909D0 *p);
};

    // Ctor-initialized named local: orig keeps the iterator in a
    // stack slot (push ecx frame, result stored to [esp+0x14]) and
    // copies it into sret via lea/load/store on both paths; the
    // default-ctor + assign form let VC7.1 keep node in ESI and
    // store straight to sret (obj 18 short).
    // Round 7: one-element array locals (returning local[0]
    // cannot NRVO, forcing the lea/load/store copy into sret
    // on both paths; address-taken named locals still NRVO'd,
    // obj 85 vs 103) and named cnt/str locals in orig load
    // order (ecx=m_20 before the str branch, eax=str).
    // Volatile local forces the stack slot + lea/load/store
    // copy into sret on both paths without EH tracking.
    // Batch 18: volatile locals with the user copy ctor (obj
    // 85 vs orig 103, copy into sret elided; volatile forces
    // the stack slot + lea/load/store copy on both paths).
    // Batch 18 R2: ctor-initialised locals, no volatile
    // (orig local stored to the dead p slot [esp+0x14],
    // local2 to the push-ecx slot [esp+8], lea/load/store
    // copy into sret on both paths; volatile locals took
    // different slots and an extra reload).
    // Batch 18 R3: iterator held as a holder member and the
    // member returned (returning a subobject cannot NRVO, so
    // the lea/load/store copy into sret on both paths is
    // forced; named/array/volatile locals all elided it,
    // obj 85-87 vs orig 103).
    // Round 5: plain named locals constructed after the
    // Helper2 call (orig node homed in the dead p slot
    // before the call, lea/load/store copy into sret on
    // both paths, second local in the push-ecx slot;
    // holder/volatile forms elided the copy, obj 81).
    // Round 7: by-value iterator return with it constructed
    // before the Helper2 call (orig node homed in the dead
    // p slot right after Helper, lea/load/store copy into
    // sret on both paths, second local in the push-ecx
    // slot; explicit-out + memcpy after the call elided
    // the copy, obj 85 vs 103).  Mangling becomes
    // ?Wrap@CUnk004909D0@@QAE?AUCIter004909D0@@PAUCArg004909D0@@@Z
    // (coordinator).
    // Round 8: both iterators constructed before the branch
    // (orig it homed in the dead p slot, e in the push-ecx
    // slot, lea/load/store copy into sret on both paths;
    // constructing e after the branch let each return NRVO
    // into sret, obj 85 vs 103).
    // Round 10: e constructed only on the end path (orig
    // it homed in the dead p slot before the Helper2 call,
    // e stored into the push-ecx slot on the end path only,
    // lea/load/store copy into sret on both paths;
    // constructing both up front elided the copy, obj 84
    // vs 103).
    // B18R14: volatile it/e locals (orig it homed in the
    // dead p slot, e in the push-ecx slot, lea/load/store
    // copy into sret on both paths; plain it/e + result
    // array obj 89 vs 103, copy forwarded to sret).
    // B18R11: named result local assigned on both paths
    // and returned (orig it homed in the dead p slot, e
    // in the push-ecx slot, lea/load/store copy into
    // sret on both paths; copy-temp returns elided it).
    // B18R12: result as a one-element array, assigned
    // via the copy-assignment operator on both paths
    // and result[0] returned (orig it homed in the dead
    // p slot, e in the push-ecx slot, lea/load/store
    // copy into sret on both paths; named result local
    // obj 89 vs 103 -- returning an array element
    // cannot NRVO into sret).
    // B19: volatile result array (orig lea &local/load/
    // store copy into sret on both paths; plain result
    // forwarded it/e straight to sret, obj 89 vs 103 --
    // volatile result forces the memory copy on return).
    // B19R2: plain named result (NRVO to sret) filled by
    // memcpy from it/e on each path (orig lea eax,&local/
    // mov edx,[eax]/mov eax,sret/pop edi/mov [eax],edx
    // on both paths; assignment forms forwarded it/e
    // straight to sret, obj 89 vs 103, volatile result
    // inert -- memcpy into the NRVO slot should emit
    // the lea/load/store copy verbatim).
    // B19R4: result as one-element array filled by
    // memcpy, result[0] returned (orig lea eax,&local/
    // mov edx,[eax]/mov eax,sret/pop edi/mov [eax],edx
    // on both paths; named result + memcpy + register
    // src obj 101 vs 103 -- returning an array element
    // cannot NRVO, forcing the full copy sequence;
    // array form was only tried with assignment).
    // B19R5: volatile result array with the memcpy fill
    // (orig lea eax,&local/mov edx,[eax]/mov eax,sret/
    // pop edi/mov [eax],edx on both paths; plain result
    // array + memcpy + register src obj 101 vs 103, the
    // lea &local folded to a direct slot load -- a
    // volatile result slot should force the lea/load/
    // store copy sequence; volatile result was only
    // tried with assignment fill, not memcpy).
            // B19R3: register src pointer for the copy
            // (orig lea eax,&it/mov edx,[eax]/mov eax,
            // sret/pop edi/mov [eax],edx on both paths;
            // direct memcpy obj 101 vs 103 -- register
            // src should materialise the lea &local).
            // B19R6: struct assignment through pointer
            // casts instead of memcpy (orig lea eax,&it/
            // mov edx,[eax]/mov eax,sret/pop edi/mov
            // [eax],edx on both paths; memcpy + register
            // src + volatile result obj 101 vs 103, lea
            // folded to a direct slot load -- the copy-
            // assignment operator through cast pointers
            // should materialise lea &local).
            // B19R7: revert R6 pointer-cast assignment
            // (obj 89 vs 103, hurt from 101) to memcpy
            // with a VOLATILE src pointer local (orig
            // lea eax,&it/mov edx,[eax]/mov eax,sret/
            // pop edi/mov [eax],edx; memcpy+register
            // src+volatile result obj 101 vs 103, lea
            // folded -- volatile src forces lea+reload
            // of &it for the missing 2 bytes).
            // B19R8: revert R7 volatile src (obj 135 vs
            // 103, +32 overshoot) to register src (R5
            // state obj 101); new dose is plain e below.
    // B19R8: plain (non-volatile) e (orig lea
    // eax,[esp+8] BEFORE mov [esp+8],ecx store, then
    // mov edx,[eax] copy; volatile e + register src
    // obj 101 vs 103, lea folded to direct slot load
    // on this path -- plain e ctor store after the
    // memcpy lea should restore the 2 missing bytes;
    // it stays volatile, mirroring orig asymmetry).
    // B19R6: same pointer-cast assignment on the end
    // path (see above).
    // B19R7: same volatile-src memcpy on end path.
// B19R9: twin-copy of matched 0x4827f0 find shape
// (register self/pp, plain it local, ternary return
// with temporaries; result-array memcpy obj 101 vs
// 103, ebx=p/edi=this/esi=node, copy via result slot
// -- orig push ecx frame, edi=p, esi=this, it homed
// in the dead p slot, e in the push-ecx slot, lea/
// load/store copy into sret on both paths).
CIter004909D0 CUnk004909D0::Wrap(CArg004909D0 *p)
{
    register CUnk004909D0 *self = this;
    register CArg004909D0 *pp = p;
    CStr004909D0 *node = self->Helper(pp);
    CIter004909D0 it(node);
    // B19R11: cnt/str register locals assigned in orig
    // load order inside the || right operand via comma
    // (R10 c_str shape inert, same size: obj cmp
    // [eax+0x24],0x10 / jb / ecx=str / eax=size /
    // push eax / push ecx / ecx=m_14, tails copy via
    // ECX; orig ecx=size loaded before the jb, eax=str,
    // push ecx / push eax / eax=m_14, tails copy via
    // EDX -- forcing the size load ahead of the c_str
    // branch should seat cnt in ECX and str in EAX,
    // cascading m_14 to EAX and the tail copy to EDX;
    // named cnt/str locals were only tried in the
    // pre-twin form, not as comma assignments keeping
    // the short-circuit).
    register unsigned int cnt;
    register const char *str;
    return (node == (CStr004909D0 *)self->m_4 ||
            (cnt = node->m_str.m_14, str = node->m_str.c_str(),
             pp->Helper2(0, pp->m_14, str, cnt) < 0))
               ? CIter004909D0(self->m_4)
               : it; /* B19R10: c_str shape above */
}

// 0x00409750
struct CArg00409750 {
    char _pad[8];
    int m_8;
    unsigned char m_bc;
};

extern int g_counter00409750;
extern __declspec(dllimport) int __stdcall Import00409750(int a, int b, int c,
                                                          int d, int e);
extern __declspec(dllimport) void __stdcall Import00409751(int a, int b, int c,
                                                           int d, int e);

int Wrap00409750(CArg00409750 *p, int *out)
{
    // Value local: orig materializes the stored value in EAX on
    // both paths (mov eax,1 / sete al) with out in ECX and the
    // store after the pops; direct *out stores were 1 byte short
    // (mov dword [reg],1) and the early-return form sete cl.
    int value;
    if (p->m_bc >= 2) {
        value = 1;
    } else {
        // Round 6: field-form p->m_8 at both imports, no id local
        // (orig edi=p callee-saved, eax/ecx counter, edx=p->m_8
        // reloaded for the second import, esi=result; the id
        // local took ESI and pushed result into EDI, obj 5 short).
        int result =
            Import00409750(p->m_8, g_counter00409750 + 1, 0, 1, 0);
        if (result) {
            Import00409751(p->m_8, g_counter00409750 + 1, 0, 1, 0);
        }
        value = !result;
    }
    *out = value;
    return 0;
}

// 0x00453e30
struct CItem00453E30 {
    int m_0;
    int m_4;
    int m_8;
};

struct CUnk00453E30 {
    char _pad[4];
    unsigned int m_4;
    unsigned int Helper(int a, int *flag);
    void Helper2(CItem00453E30 item);
    void Helper3(CItem00453E30 item, unsigned int index);
    int Wrap(int a, CItem00453E30 *item);
};

int CUnk00453E30::Wrap(int a, CItem00453E30 *item)
{
    unsigned int result = Helper(a, &a);
    if ((unsigned char)a) {
        return -1;
    }
    if (result >= m_4) {
        Helper2(*item);
        return m_4 - 1;
    }
    Helper3(*item, result);
    return result;
}

// 0x0040c5c0
struct CNode0040C5C0 {
    CNode0040C5C0 *m_0;
    struct CObj0040C5C0 *m_4;
    char _pad[4];
    CNode0040C5C0 *m_c;
};

struct CObj0040C5C0 {
    char _pad[0x24];
    int m_24;
    char _pad2[0x44 - 0x28];
    CNode0040C5C0 *m_44;
    CNode0040C5C0 *m_48;
    unsigned char m_b4c;
    unsigned char m_b4d;
};

extern void Helper004080D0(CNode0040C5C0 *node);

void Wrap0040C5C0(CNode0040C5C0 *node)
{
    CObj0040C5C0 *obj = node->m_4;
    CNode0040C5C0 **pp = &obj->m_44;
    while (*pp) {
        CNode0040C5C0 *cur = *pp;
        if (cur->m_0 == node) {
            *pp = cur->m_c;
            if (cur->m_4 != (CObj0040C5C0 *)1) {
                Helper004080D0(cur);
            }
        } else {
            pp = &cur->m_c;
        }
    }
    if (obj->m_48 == node) {
        obj->m_48 = 0;
        obj->m_b4c = 0;
        obj->m_b4d = 0;
    } else if (obj->m_24 == 2) {
        obj->m_b4d = 0;
    }
}

// 0x004818a0
extern void *Helper004A1035(void *p, unsigned int size);

struct CUnk004818A0 {
    int *m_0;
    unsigned int m_4;
    unsigned char Resize(unsigned int count);
};

unsigned char CUnk004818A0::Resize(unsigned int count)
{
    if (!count) {
        if (m_0) {
            Helper0049F666(m_0);
            m_0 = 0;
        }
        m_4 = 0;
        return 1;
    }
    int *buf = (int *)Helper004A1035(m_0, count * 4);
    if (!buf) {
        return 0;
    }
    m_0 = buf;
    if (m_4 < count) {
        unsigned int i = m_4;
        do {
            m_0[i] = 0;
            i++;
        } while (i != count);
    }
    m_4 = count;
    return 1;
}

// 0x004813a0
struct CStr004813A0 {
    int m_0;
    char m_buf[0x10];
    unsigned int m_14;
    unsigned int m_18;
    const char *c_str()
    {
        if (m_18 >= 0x10) {
            return *(const char **)m_buf;
        }
        return m_buf;
    }
};

#pragma pack(push, 1)
struct CArg004813A0 {
    struct CObj004813A0 *m_0;
    int m_4;
    char _pad[4];
    int m_c;
    CStr004813A0 m_10;
    CStr004813A0 m_2c;
    char _pad2[0x75 - 0x48];
    int m_75;
    int m_79;
};
#pragma pack(pop)

struct CObj004813A0 {
    void Helper(int a, const char *s1, const char *s2, const char *s3);
};

struct CGlobal004813A0 {
    int GetTime();
};

extern CGlobal004813A0 *g_p004813A0;
extern char g_sz004813A0[];

int __stdcall Wrap004813A0(CArg004813A0 *p)
{
    if (p && p->m_0) {
        if (g_p004813A0) {
            p->m_75 = g_p004813A0->GetTime();
        }
        p->m_4 = 2;
        const char *s2 = p->m_2c.c_str();
        const char *s1 = p->m_10.c_str();
        p->m_0->Helper(p->m_c, s1, s2, g_sz004813A0);
        p->m_4 = 3;
        p->m_79 = 0;
    }
    return 0;
}

// 0x00475cc0
struct CArg00475CC0 {
    char _pad[4];
    unsigned char m_b4;
    char _pad2[3];
    unsigned short m_w8;
};

struct CPool00475CC0 {
    char _pad[0x24de4];
    void *m_pp[1];
};

struct CObj00475CC0 {
    void Helper(unsigned short id);
};

struct CSub00475CC0 {
    CObj00475CC0 *m_pp[1];
    char _pad[0x400 - 4];
    unsigned char m_b400[1];
};

struct CGlobal00475CC0 {
    char _pad[8];
    CPool00475CC0 *m_8;
    char _pad2[0x18 - 0xc];
    CSub00475CC0 *m_18;
    void *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_8->m_pp[id];
    }
};

extern CGlobal00475CC0 *g_p00475CC0;

int Wrap00475CC0(int dummy, CArg00475CC0 *p)
{
    if (!g_p00475CC0->GetPlayer(p->m_w8)) {
        return 0;
    }
    if (!g_p00475CC0->m_18) {
        return 0;
    }
    CSub00475CC0 *sub = g_p00475CC0->m_18;
    (p->m_b4 >= 0x80 ? (CObj00475CC0 *)0 : sub->m_pp[p->m_b4])
        ->Helper(p->m_w8);
    unsigned short id = p->m_w8;
    unsigned char b = p->m_b4;
    if (id < 1000 && b < 0x80) {
        sub->m_b400[id] = b;
    }
    return 1;
}

// 0x004523b0
struct CItem004523B0 {
    int m_0;
    unsigned short m_w4;
    char _pad[2];
    int m_8;
};

struct CUnk004523B0 {
    CItem004523B0 *m_0;
    int m_4;
    int m_8;
    void Push(CItem004523B0 item);
};

void CUnk004523B0::Push(CItem004523B0 item)
{
    if (m_4 == m_8) {
        if (!m_8) {
            m_8 = 16;
        } else {
            m_8 *= 2;
        }
        CItem004523B0 *buf =
            (CItem004523B0 *)operator new(m_8 * sizeof(CItem004523B0));
        memcpy(buf, m_0, m_4 * sizeof(CItem004523B0));
        operator delete(m_0);
        m_0 = buf;
    }
    CItem004523B0 *dst = &m_0[m_4];
    dst->m_0 = item.m_0;
    dst->m_w4 = item.m_w4;
    dst->m_8 = item.m_8;
    m_4++;
}

// 0x00492dc0
#pragma pack(push, 1)
struct CUnk00492DC0 {
    char _pad[0x21];
    char m_sz[0x20][2][0x20];
    char _pad2[0x1352 - 0x821];
    unsigned char m_b1352[2];
    void Helper();
    unsigned char Wrap(unsigned char idx, char *str);
};
#pragma pack(pop)

// Same in-TU Helper definition as 0x492e40: keeps str in EDX across
// the call (buffer at +0x361 in the real class layout).
__declspec(noinline) void CUnk00492DC0::Helper()
{
    unsigned int *buf = (unsigned int *)((char *)this + 0x361);
    for (int i = 0; i < 1000; i++) {
        buf[i] = 0;
    }
}

unsigned char CUnk00492DC0::Wrap(unsigned char idx, char *str)
{
    if (idx >= 2) {
        return (unsigned char)-1;
    }
    unsigned char count = m_b1352[idx];
    if (count >= 0x20) {
        return (unsigned char)-1;
    }
    if (strlen(str) >= 0x20) {
        str[0x1f] = 0;
    }
    Helper();
    strcpy(m_sz[count][idx], str);
    m_b1352[idx]++;
    return (unsigned char)count;
}

// 0x00493f50
struct CArg00493F50 {
    unsigned short m_w0;
    char _pad[4];
    unsigned short m_w6;
};

struct CIdObj00493F50 {
    int Helper(int flag);
};

struct CObj00493F50 {
    void Helper2(int id, int value, int extra);
    void Helper3(int id, int value, int extra);
};

extern void Helper00491FA0(const char *fmt, int value, int extra);
extern char g_sz00493F50[];

struct CUnk00493F50 {
    CObj00493F50 *m_0;
    CObj00493F50 *m_4;
    void Wrap(CArg00493F50 *p);
};

void CUnk00493F50::Wrap(CArg00493F50 *p)
{
    if (p) {
        CIdObj00493F50 *id = (CIdObj00493F50 *)((char *)p + 2);
        Helper00491FA0(g_sz00493F50, id->Helper(1), p->m_w0);
        if (m_0 && m_4) {
            m_4->Helper2(p->m_w0, id->Helper(0), p->m_w6);
            m_0->Helper3(p->m_w0, id->Helper(0), p->m_w6);
        }
    }
}

// 0x0045be10
struct CNode0045BE10 {
    char _pad[0x30];
    int m_30;
    int m_34;
};

struct CSub0045BE10 {
    void Helper(CNode0045BE10 *node);
};

struct CUnk0045BE10 {
    char _pad[0xc];
    CNode0045BE10 **m_c;
    // Round 6: m_10 volatile (orig reloads it for next=m_10+1
    // as mov eax,[ecx+0x10]/inc eax despite the head copy in
    // ESI, and reloads again for the node index test).
    volatile unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[0x708 - 0x1c];
    unsigned char m_b708;
    char _pad3[0x728 - 0x709];
    CSub0045BE10 m_728;
    int Wrap(int *out);
};

int CUnk0045BE10::Wrap(int *out)
{
    if (m_b708) {
        return 0;
    }
    // Named head copy: orig pushes ESI early and keeps m_10 in it
    // for the count computation (esi=m_10, cmp esi,edx); reading
    // m_10 directly let VC7.1 defer push esi and merge the two
    // return-0 blocks (obj 7 short).
    unsigned int head = m_10;
    unsigned int count;
    if (head <= m_14) {
        count = m_14 - head;
    } else {
        count = m_18 - head + m_14;
    }
    // Orig: test count / jbe to the return-0 block at the end
    // (nested count>0 body), head bump as load/inc/cmp/store
    // with m_18 in EDX preserved into the node index, and
    // the m_b708 return-0 separate before push esi.  The
    // unnested early return merged/shortened (obj 116 vs 123);
    // (Round 6 revisits m_10 volatility; see field decl.)
    if (count > 0) {
        // Round 5: named next from a field reload (not head copy,
        // which gave lea eax,[esi+1]) and explicit node branches
        // (ternary merged the two node loads, obj 8 short).
        unsigned int next = m_10 + 1;
        m_10 = next;
        if (next == m_18) {
            m_10 = 0;
        }
        CNode0045BE10 *node;
        // Round 6: zero branch first (orig jne over the m_18
        // node load to the m_10 node load, edx=m_18 preserved
        // into the fallthrough; m_10-first gave je + swapped
        // base/index registers).
        unsigned int cur = m_10;
        if (!cur) {
            node = m_c[m_18 - 1];
        } else {
            node = m_c[cur - 1];
        }
        *out = node->m_34;
        int result = node->m_30;
        m_728.Helper(node);
        return result;
    }
    return 0;
}

// 0x0045b740
struct CUnk0045B740 {
    int *m_0;
    int m_4;
    int m_8;
    void Insert(int value, int pos);
};

void CUnk0045B740::Insert(int value, int pos)
{
    if (m_4 == m_8) {
        if (!m_8) {
            m_8 = 16;
        } else {
            m_8 *= 2;
        }
        int *buf = (int *)operator new(m_8 * 4);
        memcpy(buf, m_0, m_4 * 4);
        operator delete(m_0);
        m_0 = buf;
    }
    memmove(&m_0[pos + 1], &m_0[pos], (m_4 - pos) * 4);
    m_0[pos] = value;
    m_4++;
}

// 0x0040c470
struct CNode0040C470 {
    char _pad[4];
    unsigned int m_4;
    char _pad2[1];
    /* B20R21: volatile m_b9 guard field (obj 110 vs
       orig 109, prefix +0x4 arg offset 0x10 vs orig
       0x8 -- obj pushes extra callee-saved regs before
       loading arg.m_0, orig pushes only esi, loads/
       tests, sinks the rest behind the guards).
       Prior axes steered node register/plain/volatile-
       arg-load/uninitialised forms and guard shapes
       (flat ||, negated), never a scheduling barrier
       on the second guard load itself: a volatile
       m_b9 read must be emitted in guard order right
       after the node null test, pinning the guard
       sequence at the prologue so the remaining
       pushes shrink-wrap behind it as orig, trimming
       the extra align byte.  Read once, semantics
       identical; struct used only by this function. */
    volatile unsigned char m_b9;
};

struct CArg0040C470 {
    /* B20R44: volatile arg member. Orig push esi/mov esi,[esp+8]=arg.m_0/test esi/guard, ebx/ebp/edi pushes sunk behind guards, tails reload arg.m_0 from [esp+0x14]; obj 110 vs 109, prefix 8b (arg loaded caller-saved before any push) vs orig 56 push esi, through R43 plain-self. A volatile member makes every arg.m_0 read (prologue + both tail reloads, exactly as orig) a pinned load at its written point, seating node in ESI first and shrink-wrapping remaining pushes behind guard. Distinct from R16 volatile-cast init read (regressed in old claim set, tails plain). */
    CNode0040C470 *m_0; /* B20R56: plain arg member, volatile dropped in current claim set (register node R55, register key R54, plain pp R53, separate guards R48). Orig 56 push esi then mov esi,[esp+8]=arg.m_0/test/guards, ebx/ebp/edi pushes sunk behind guards; obj 110 vs 109 prefix 8b = arg loaded caller-saved before any push, unchanged since volatile member added R44. A volatile read must be emitted at its written point as the very first action, ahead of the shrink-wrapped prologue, forcing a caller-saved load + move; a plain read can be scheduled after push esi directly into ESI, trimming the extra byte. Tail reloads still occur: node is dead/clobbered by pp cursor in search loop and insert tail reads arg.m_0 directly, matching orig [esp+0x14] reloads. */
    // B19R10: user copy ctor on the by-value arg (orig
    // ecx=this kept throughout, node arg in the first
    // stack slot, plain ret caller cleanup, tails
    // reload arg.m_0; variadic-member form put this on
    // the stack too, obj 108 vs 109 fully rotated --
    // a UDT arg with a copy ctor forces caller cleanup
    // under thiscall in VC7.1, giving ecx=this + stack
    // arg + plain ret without the ellipsis; mangling
    // becomes ?Insert@CUnk0040C470@@QAEXUCArg0040C470@@@Z
    // (coordinator units.csv row in report)).
    // B19R12: plain struct again, copy ctor/dtor
    // removed (R11 dtor form obj 114 vs 109, prefix
    // 8b vs orig 56 push esi -- still thiscall; see
    // Insert definition below for the static form).
};

struct CUnk0040C470 {
    int m_0;
    CNode0040C470 *m_pp[1];
};

// B19R12: static free form with dummy first param so
// self takes ECX and the struct arg stays on the
// stack with plain ret (orig push esi/esi=arg slot,
// ecx=this throughout, plain ret, esi=node, ebx=key,
// eax=n, edi=base, ebp=cur; R11 member+dtor obj 114
// vs 109 prefix 8b, variadic member obj 108 rotated
// with this in ESI, static form alone was obj 101 in
// round 4 with the immature body -- static form with
// the mature register body and no node local is
// untried).  Mangling becomes
// ?Insert0040C470@@YAXHPAUCUnk0040C470@@UCArg0040C470@@@Z
// (coordinator units.csv row in report).
/* R34: actual `static` keyword + noinline (obj 110 vs
   orig 109, prefix +0x4 arg offset 0x10 vs orig 0x8).
   Every comment below calls this the "static free
   form" but the keyword was never present: as an
   extern cdecl function dummy/self occupy stack slots
   ahead of arg, so arg.m_0 loads from [esp+0x10] and
   tails reload [esp+0x1c] vs orig [esp+8]/[esp+0x14].
   VC7.1 register-arg convention applies only to
   static functions (dummy=EAX, self=ECX, struct arg
   first stack slot, plain ret -- exactly orig, cf.
   static Get0048C670/Wrap0041BA90 in this TU).
   Mangling unchanged (?Insert0040C470@@YAXHPAU...);
   noinline keeps the body out of Anchor7C470. */
static __declspec(noinline) void
Insert0040C470(int dummy, CUnk0040C470 *self, CArg0040C470 arg);

// Orig: self in ECX, struct arg on the stack, plain ret (caller
// cleanup) -- static-function register convention, not __fastcall
// (which gave ret 4, exactly the +2 size delta, and ebx=node /
// ebp=key instead of esi=node / ebx=key).  Mangling becomes
// ?Insert0040C470@@YAXPAUCUnk0040C470@@UCArg0040C470@@@Z
// (units.csv must be updated to match).
// Round 4: dummy first parameter so self takes the arg2
// register (ECX, as orig) instead of arg1 (EAX); the struct
// arg stays on the stack.  Mangling becomes
// ?Insert0040C470@@YAXHPAUCUnk0040C470@@UCArg0040C470@@@Z
// (units.csv must be updated to match).
// Batch 18: member __fastcall (QAI) -- orig ecx=self, struct
// arg on the stack, plain ret; static form was obj 101 vs
// orig 109.  Mangling becomes
// ?Insert@CUnk0040C470@@QAIXUCArg0040C470@@@Z (coordinator).
// Batch 18 R3: variadic member (this=ECX, struct arg on the
// stack, caller cleanup = plain ret as orig; __fastcall
// member cleaned the arg itself, ret 4 = exactly the +2
// obj delta).  Mangling becomes
// ?Insert@CUnk0040C470@@QAAXUCArg0040C470@@ZZ (coordinator).
static __declspec(noinline) void
Insert0040C470(int dummy, CUnk0040C470 *self, CArg0040C470 arg) /* B20R43: plain self, register hint dropped in current plain-node/shared-tail set; orig push esi/mov esi,[esp+8] first, ecx=self throughout, ebx/ebp/edi pushes sunk behind guards - register self since R39 through R42 plain node inert (obj 110 vs 109, prefix 8b vs 56), its claim may pull callee-saved pushes ahead of arg load */
{
    // Batch 18 R2: no node local (orig esi=arg.m_0, eax=m_0
    // loaded before ebx=key, arg reloaded from its stack
    // slot for both stores; the node local kept arg in a
    // callee-saved reg and rotated key/pos).
    // B19R9: register node local first (orig push esi/
    // esi=arg.m_0, ecx=this kept throughout, ebx=key,
    // edi=base, edx=pos; no node local obj 114 vs 109,
    // ecx=node/esi=this/edi=key rotated -- first
    // register local should claim ESI, freeing ECX to
    // stay this; tails still reload arg.m_0 as orig).
    // B19R12: no node local in the static form (orig
    // esi=arg.m_0 loaded from its slot, tails reload
    // arg.m_0; register node in variadic/member forms
    // rotated this/node and obj 114 vs 109).
    // B20R2: register node local + guarded do-while search
    // (R14 while search regressed obj 108 -> 116, prefix
    // push edi vs orig push esi; orig esi=arg.m_0 loaded
    // first and tested, tails reload the arg slot. A
    // register node in the static form with the do-while
    // search is untried -- node should claim esi, ecx
    // stays self). Mangling unchanged.
    // B20R3: plain node local (R2 register node +
    // do-while: obj 116 vs orig 109, prefix obj 57
    // push edi vs orig 56 push esi -- the register
    // claim rotated the prologue and overshot by 7;
    // plain node in the static form is untried and
    // should seat node in ESI as orig without the
    // extra claim pressure). Mangling unchanged.
    /* B20R12: register node in the current claim
       set (orig push esi/esi=arg.m_0 first, ecx=self,
       ebx=key, edi=base, ebp=cur/lim, edx=pos,
       eax=m_0, obj 116 vs 109 prefix 8b vs orig 56;
       register node was tried pre-lim when it took
       EDI and overshot -- with key/base/cur/lim/pos/i
       now claiming ebx/edi/ebp/edx/eax, ESI is the
       only callee-saved home left, so a register
       node should restore push esi/esi=node, drop
       the arg-slot reloads on the append path, and
       trim the 7 excess bytes). */
    /* B20R16: node initialised through a volatile
       read of the arg slot (obj 110 vs orig 109,
       +0x4 arg offset 0x10 vs orig 0x8: obj pushes
       ebx/ebp/edi/esi before loading arg.m_0, orig
       pushes only esi, loads [esp+8], tests, and
       pushes the rest after the guards).  Prior
       doses steered register hints, loop forms,
       cur/lim declaration points and shift addressing,
       never a scheduling barrier on the arg load
       itself.  A volatile read must be emitted at
       this first statement, pinning the load right
       after push esi and letting the remaining
       callee-saved pushes sink behind the early
       returns as orig; the load instruction and the
       arg-slot reloads at both tails are unchanged,
       and the restored prologue layout should trim
       the extra align-pad byte. */
    /* B20R17: node declared uninitialised, assigned
       inside the guard test (obj 119 vs orig 109,
       prefix push ecx vs orig 56 push esi; the B20R16
       volatile arg-slot load regressed from obj 110
       and homed self first, while plain init-declared
       node forms were 110-116).  Splitting declaration
       from assignment and folding the load into the
       null test pins esi=arg.m_0 as the first action
       after push esi, with ecx=self kept and no
       volatile home; tails still reload arg.m_0. */
    /* B20R27: plain node, register hint dropped in the
       current claim set (obj 110 vs orig 109, prefix +0x4
       arg offset 0x10 vs orig 0x8 -- extra callee-saved
       pushes before the arg load; orig push esi/esi=
       [esp+8]/test, rest sunk behind the guards). Plain
       node was only tried pre-lim/volatile-m_b9/signed-key/
       split-load (R3); here the register claim itself may
       be the pressure pulling the extra pushes ahead of
       the load, while a plain node live across both loops
       should still home in ESI naturally, letting the
       remaining pushes shrink-wrap behind the guard and
       trimming the extra byte. Semantics identical. */
    /* B20R38: register node in the current claim set.
       Orig push esi first, mov esi,[esp+8]=arg.m_0,
       test esi, guard, ebx/ebp/edi pushes sunk behind
       the guards; obj 110 vs 109, prefix orig 56 push
       esi vs obj 8b mov (arg loaded into a caller-saved
       reg before any push). Plain node (R27) in the
       pre-pos-before-base/plain-base set let node start
       in EAX; register node was last tried pre-lim-
       removal/cur-reuse/mixed-shift (overshot 116).
       With pos-before-base (R37), plain base/cur and
       cur-reused-as-limit, ESI is node's natural home
       (pp cursor reuses it in the search loop), so a
       register hint should restore push esi/mov esi,
       arg first and shrink-wrap the rest behind the
       guard, trimming the extra byte. Semantics same. */
    /* B20R42: plain node, register hint dropped in current claim set (obj 110 vs orig 109, prefix orig 56 push esi vs obj 8b mov: arg loaded into caller-saved reg before any push; orig push esi/mov esi,[esp+8]/test, ebx/ebp/edi pushes sunk behind guards). Register node since R38 through register-self R39 and shared-tail R41 inert; plain node last tried pre pos-before-base/cur-reuse/shared-tail. Dropping the hint may let node home in ESI naturally and shrink-wrap remaining pushes behind guard, trimming extra byte. */
    register CNode0040C470 *node = arg.m_0; /* B20R55: register node in current claim set (plain pp R53, register key R54, shared append tail). Orig 56 push esi/mov esi,[esp+8]=arg.m_0/test/guards, ebx/ebp/edi pushes sunk behind guards, esi reused as pp cursor; obj 110 vs 109 prefix 8b arg caller-saved before any push through plain node R51. Register node last tried pre-lim-removal/cur-reuse/mixed-shift/shared-tail (overshot then); now ESI is the only unclaimed callee-saved home at entry, hint should seat node there first and shrink-wrap remaining pushes. */
    /* B20R18: flat || guard, one shared early return
       (obj 110 vs orig 109, prefix +0x4 arg offset
       0x10 vs orig 0x8 -- obj pushes two extra
       callee-saved regs before loading arg.m_0, orig
       pushes only esi, loads/tests, and sinks the
       rest behind the guards).  Prior axes steered
       node register/plain/volatile/uninitialised
       forms and loop shapes, never the guard shape:
       two separate early returns give VC two exit
       edges to shrink-wrap around, pulling the
       pushes ahead of the load.  One combined
       short-circuit guard is a single exit edge, so
       the remaining pushes should sink behind it as
       orig and drop the extra align byte; semantics
       identical (m_b9 read only when node non-null). */
    /* B20R20: negated flat guard with early return
       (obj 110 vs 109, +0x4 arg offset 0x10 vs orig
       0x8 -- extra pushes before arg load; nested
       positive and flat-||-positive forms pulled
       pushes ahead, a single negated exit edge may
       shrink-wrap them behind the guard as orig). */
    /* B20R25: node load split into its own statement
       before the guard (obj 110 vs orig 109, prefix
       +0x4 arg offset 0x10 vs orig 0x8 -- extra
       callee-saved pushes before the arg load; orig
       push esi/esi=[esp+8]/test, rest sunk behind
       the guards). Prior axes kept the assignment
       folded inside the guard test (R17 uninitialised
       node assigned in test, R18 flat ||, R20 negated,
       R23 signed key) or steered volatile/cur/lim
       forms. A standalone first statement pins the
       arg load as the first action after push esi,
       so the remaining pushes shrink-wrap behind the
       single guard exit as orig, trimming the extra
       align byte. Semantics identical. */
    /* B20R48: two separate guard returns. Orig push esi/mov esi,[esp+8]=arg.m_0/test esi/jz tail, mov al,[esi+9]/test al/jz tail, ebx/ebp/edi pushes sunk behind both guards - two distinct jz edges to the shared tail. Obj 110 vs 109, prefix 8b (arg caller-saved before any push) through R47 plain key; flat || guard since R18 (negated R20) in every claim set since. Separate ifs give two exit edges matching orig branch shape, which may shrink-wrap remaining pushes behind guards and seat node in ESI first, trimming extra byte. Separate guards untried with volatile arg/register node/plain key. */
    /* B20R50: node already init-declared above; no split assign. */
    if (!node) {
        return;
    }
    if (!node->m_b9) {
        return;
    }
    {
        // Round 7: no n local, field-form m_0 throughout
        // (orig eax=m_0, ebp=m_0 reloaded at the search-loop
        // bottom and both tails; the n local added a copy
        // and kept the count in a second register, obj +7).
        // B19R6: register key (orig ebx=key kept across
        // the search/shift loops; plain key obj 108 vs
        // 109 in the guarded-do-while shift form --
        // register base/pp/pos/i doses were inert, key
        // is the remaining unhinted callee-saved home).
        // B20R4: register i declared here, before the
        // search, assigned at the insert label below
        // (orig eax=m_0 kept through the search into
        // cmp eax,edx and the shift loop behind the
        // 6-byte align pad, esi=node/pp, ebx=key,
        // ebp=cur, edi=base, edx=pos; i born at the
        // insert label through every register dose
        // left obj 108 vs 109, pad 1 short, and the
        // plain-node R3 form is still short -- an i
        // claim live across the search should complete
        // the callee-saved claim set and restore the
        // full pad without a new value).
        // B20R10: single plain i initialised from m_0
        // before key, reused as append index and shift
        // counter (orig eax=m_0 first, ebx=key, xor
        // edx=pos, test eax/jle append, lea edi=base
        // inside the guard, append [ecx+eax*4+4], insert
        // cmp eax,edx; register i assigned at insert +
        // base init-declared early obj 114 vs 109, prefix
        // 8b vs push esi -- one eax-home i and a base
        // born inside the guard should drop the reloads
        // and early lea, restoring push esi/esi=node).
        int i = self->m_0;
        /* B20R23: key as register signed int (usual
           conversions cast it back to unsigned at
           the cur->m_4 > key compare) (obj 110 vs orig
           109, prefix +0x4 arg offset 0x10 vs orig 0x8
           from extra pushes before the arg load; prior
           axes steered node/guard/cur/lim/volatile
           forms, key was register unsigned throughout.
           A signed key claimant recolors the ebx=key
           claim set against node/self, which may let
           the extra callee-saved pushes shrink-wrap
           behind the guard as orig and trim the align
           byte; compare below casts to unsigned so
           ordering semantics are identical). */
        register unsigned int key = node->m_4; /* B20R54: register unsigned key in current claim set. Orig push esi/mov esi,[esp+8]=arg.m_0/guards, mov eax,[ecx]=m_0/push ebx/mov ebx,[esi+4]=key/push ebp/xor edx=pos/push edi: key homes in callee-saved EBX with its push sunk behind the guards, node in ESI first. Obj 110 vs 109, prefix 8b (arg caller-saved before any push) unchanged through R51 plain node/R52 plain unsigned key/R53 plain pp. Register unsigned key was only tried pre-R23 (then register signed, plain signed, plain unsigned); with node/pp/base/cur all plain now, the EBX key claim completes the callee-saved set (esi node/pp, ebx key, ebp cur, edi base) and may seat node in ESI with push esi first, trimming the extra byte. Compare stays unsigned. */
        // B19: register base, plain pp (orig lea edi=base
        // kept for the shift loop, esi=pp cursor; register
        // pp obj 108 vs 109).
        // Dose: base init-declared from self->m_pp
        // (obj 108 vs 109, ebx=base/ecx=pos/eax=pp cursor;
        // orig edi=base, edx=pos, esi=pp cursor, 6-byte
        // align pad at the shift head -- base born at its
        // declaration, before pos, should claim EDI and
        // restore the pad byte; the lea can still sink
        // behind the m_0 test as orig).
        /* B20R30: plain base, register hint dropped (obj 110 vs orig 109, prefix +0x4 arg offset 0x10 vs orig 0x8 -- extra callee-saved pushes before arg load; orig push esi only, rest sunk behind guards). Plain-node (R27) and plain-lim (R28) drops were tried, base stayed register since B19 through every claim set; its hint may pull push edi ahead of the guard. Plain base live across search+shift should still home in EDI naturally, letting pushes shrink-wrap behind guard and trimming extra byte. */
        /* B20R37: pos declared before base. Orig load
           order after guards: eax=[ecx]=m_0, push ebx,
           ebx=[esi+4]=key, push ebp, xor edx=pos, test
           eax, push edi, jle append, lea edi=base inside
           the guard -- base/EDI is claimed last, after
           pos/EDX. Current decl order i/key/base/pos
           claims base before pos, pulling push edi ahead
           of the arg load (obj 110 vs 109, prefix 8b vs
           orig 56 push esi). Declaring pos before base
           matches the orig claim order; base still
           assigned inside the guard, semantics identical. */
        int pos = 0;
        CNode0040C470 **base;
        // Round 6: guarded do-while search with the insert
        // block written after the append tail via goto (orig
        // eax=n/test/jle append, edx=pos/esi=pp cursor,
        // ebp=m_0 reloaded for the bottom jl, ja to the
        // trailing insert/shift block; the for loop with the
        // insert inline was obj 116 vs 109).
        // Round 8: plain for loop (orig eax=m_0/test/jle
        // append, edx=pos/esi=pp cursor, ebp=m_0 reloaded
        // for the bottom jl, ja to the trailing insert
        // block; the guarded do-while was obj 110 vs 109).
        // Round 10: guarded do-while search (orig eax=m_0,
        // ebx=key, xor edx=pos, test eax/jle append,
        // lea edi=base, esi=pp cursor, ebp=m_0 reloaded at
        // the loop bottom; the plain for search was obj 116
        // vs 109, the guarded do-while alone was obj 110 --
        // combined with the R9 for-loop shift it is untried).
        /* B20R41: single shared append tail. Orig test eax,jle append with esi=node still live; search-loop exit reloads mov esi,[esp+0x14]=arg.m_0 then falls into the same append store mov [ecx+eax*4+4],esi/inc count. Duplicated append tail (R40) regressed obj 110->127; arg.m_0 stored direct (R31) reloads on both paths. Guarding the search with i>0 and reassigning node=arg.m_0 only after the loop mirrors both paths exactly. */
        if (i > 0) {
        {
            base = self->m_pp; /* B20R10 */
            // B18R14: register pp cursor (orig esi=pp cursor,
            // ebp=*pp, cmp [ebp+4],ebx, ebp=m_0 reloaded at
            // the loop bottom; plain pp obj 108 vs 109).
            // B19R2: register pp AND register base (orig
            // edi=base, esi=pp cursor, 6-byte align pad at
            // shift head; either register alone obj 108
            // vs 109, both together untried).
            CNode0040C470 **pp = base; /* B20R53: plain pp, register hint dropped. Orig push esi/mov esi,[esp+8]=arg.m_0/test/guards, esi reused as pp cursor in search loop; obj 110 vs 109 prefix 8b arg loaded caller-saved before any push through R52 plain unsigned key. Register pp reserves ESI ahead of node, forcing node to start caller-saved then move; plain pp live across search should still home in ESI naturally after node dies at key load, letting node take ESI first with push esi prologue and trimming extra byte. */
            /* B20R28: plain lim, register hint dropped (obj 110
               vs orig 109, prefix +0x4 arg offset 0x10 vs orig
               0x8 -- extra callee-saved pushes before arg load;
               orig push esi/esi=[esp+8]/test, rest sunk behind
               guards). Register lim dates from B20R11F, pre
               volatile m_b9/signed key/split node load/plain
               node; the volatile reload assignment below still
               forces ebp=[ecx] at the loop bottom, while plain
               lim removes one claim pulling pushes ahead of
               the guard, trimming the extra byte. */
            /* B20R36: no lim local; cur reused for limit (see loop). */
            /* B20R15: cur declared outside the search
               loop, assigned inside it (obj 110 vs 109,
               prefix arg offset +0x10 vs orig +0x8;
               prior doses steered register hints/loop
               forms, never cur's declaration point --
               cur born before the loop should claim
               EBP once, sequential with lim, trimming
               the extra prologue byte/pressure). */
            /* R33: plain cur, register hint dropped in
               current claim set (orig ebp=cur natural;
               register cur since B19R7 may pull push ebp
               ahead of the guard, obj 110 vs 109). */
            CNode0040C470 *cur;
            // B19R14: while-form search loop (R12 static
            // form obj 108 vs 109, pad 1 short; guarded
            // do-while and plain for both tried, while
            // rotation untried -- its entry test against
            // self->m_0 should restore the missing align
            // pad byte at the loop head).
            do { // B20R2: guarded do-while, see above
                // B18R11: named cur node local (orig
                // ebp=*pp, cmp [ebp+4],ebx, ebp=m_0 reloaded
                // at the loop bottom; direct (*pp)->m_4
                // overshot, obj 114 vs 109).
                // B19R7: register cur (orig ebp=*pp/cmp
                // [ebp+4],ebx, 6-byte align pad at shift
                // head; plain cur + register key/base/pp/
                // pos/i obj 108 vs 109 pad 1 short -- cur
                // is the last unhinted callee-saved home).
                cur = *pp; /* B20R15: see decl above */
                if (cur->m_4 > key) {
                    goto insert;
                }
                cur = (CNode0040C470 *)*(volatile int *)self; /* B20R36: cur reused as limit, ebp=[ecx] reload as orig */
                pos++;
                pp++;
            } while (pos < (int)cur); /* B20R36: limit in cur/ebp */
        }
        // B20R5: append stores node local (orig append path
        // stores esi=node kept/reloaded once, insert path
        // reloads arg from [esp+0x14]; arg.m_0 here forced
        // the insert-style reload on both paths).
        /* B20R29: append tail via raw base+offset views (obj 110 vs orig 109, prefix arg offset 0x10 vs 0x8 from extra pushes). Prior tails used self->m_pp[i]/self->m_0 member access, reloading ecx=self. (char*)self+4 array view plus *(int*)self count view is the untried layout path and should drop a reload/push pressure byte, letting pushes shrink-wrap behind guards. */
        /* B20R31: append stores arg.m_0, not node. Orig
           loop-exit path reloads mov esi,[esp+0x14] before
           mov [ecx+eax*4+4],esi/mov eax,[ecx]/inc eax/mov
           [ecx],eax, while jle append entry keeps esi=node
           -- node is dead after key=[esi+4] (pp reuses ESI
           in the search loop), so keeping node live to the
           append tail adds the extra callee-saved claim
           behind the +0x4 arg-offset prefix diff. */
            node = arg.m_0; /* B20R41: loop-exit reload mov esi,[esp+0x14] */
        }
        self->m_pp[i] = node;
        self->m_0++;
        return;
    insert:
        // Round 9: for-loop shift (orig cmp eax,edx/jle skip,
        // shift body, dec eax/cmp eax,edx/jg; the guarded
        // do-while carried an extra test, obj 116 vs 109).
        // B18R12: shift as a guarded do-while (orig cmp
        // eax,edx/jle skip, 6-byte align pad, body, dec
        // eax/cmp eax,edx/jg; for-loop shift obj 114 vs
        // 109 in the guarded-do-while search form).
        // B19R4: register i (orig eax=m_0 kept into cmp
        // eax,edx and the shift loop behind the 6-byte
        // align pad; plain i obj 108 vs 109, register
        // base/pp/pos doses all inert at 108).
        /* B20R10: i already holds m_0 from above */
        // B19R6: revert R5 while shift (obj 114 vs 109,
        // prologue rotated) to the guarded do-while
        // (obj 108) and combine with register key above
        // for the missing align-pad byte (orig cmp
        // eax,edx/jle skip, 6-byte lea ebx,[ebx] pad,
        // body, dec eax/cmp eax,edx/jg).
        // B19R8: shift as for-loop, empty init (orig cmp
        // eax,edx/jle skip, 6-byte align pad, body, dec
        // eax/cmp eax,edx/jg; guarded do-while through
        // R2-R7 register doses obj 108 vs 109 pad 1
        // short -- for form was last tried pre-register-
        // key/cur, its loop-head layout should restore
        // the full pad).
        // B19R9: revert R8 for-loop shift (obj 114 vs 109,
        // pointer-induction transform + prologue rotation)
        // to the guarded do-while (obj 108, pad 1 short);
        // register node above is the new dose for the
        // missing byte / ecx=this seating.
        if (i > pos) {
            do {
                /* B20R14: shift source read through base,
                   not self->m_pp (obj 116 vs 109, prefix
                   8b vs orig 56 push esi; prior doses
                   steered node/key/base/pp/pos/i/cur/lim
                   register claims and loop forms, never
                   the shift addressing -- orig edi=base
                   kept for the shift loop, so base[i-1]
                   should drop the ecx=self reload/lea
                   on every iteration, trim the excess
                   bytes and free ECX/self pressure so
                   node can take ESI). */
                /* R33: shift via base both sides again
                   (R32 self-load regressed obj 110->116,
                   prefix 8b vs orig 56 push esi). */
                /* B20R35: shift load via self, store via
                   base. Orig mov esi,[ecx+eax*4] (3B,
                   =self->m_pp[i-1]) / mov [edi+eax*4],esi
                   (base[i]); base[i-1] load encodes
                   [edi+eax*4-4] (4B) = the +1 size delta
                   (obj 110 vs orig 109). Mixed addressing
                   matches orig asymmetry exactly. */
                base[i] = self->m_pp[i - 1];
            } while (--i > pos);
        }
        self->m_pp[pos] = arg.m_0;
        self->m_0++;
    }
}

int Anchor7C470(CArg0040C470 arg, CUnk0040C470 *self)
{
    Insert0040C470(0, self, arg); /* B19R12: static form */
    return self->m_0;
}

// 0x0044eaf0
// B19R6: upstream RakNet DataStructures::Queue shape
// (src/raknet/Include/raknet/DS_Queue.h): array/head/
// tail/allocation_size members with inline Size()/Pop()
// mirrored verbatim and Clear as while (Size()) delete
// Pop().  Hand-expanded count/next/cap/elem forms were
// same-size with elem in ECX tail 1 and base in EDX
// tail 2 (diffs +0x35/+0x38/+0x48/+0x4b; orig eax=base,
// eax=[eax+ecx*4-4], push eax in tails 1-2, ecx=base in
// tail 3) -- the upstream inline shapes should seat
// base/elem as orig.  CUnk0044EAF0 is used only here.
struct CUnk0044EAF0 {
    void **array;
    unsigned int head;
    unsigned int tail;
    unsigned int allocation_size;
    unsigned int Size() const
    {
        if (head <= tail)
            return tail - head;
        else
            return allocation_size - head + tail;
    }
    void *Pop()
    {
        if (++head == allocation_size)
            head = 0;
        if (head == 0)
            return array[allocation_size - 1];
        return array[head - 1];
    }
    void Clear();
};

void CUnk0044EAF0::Clear()
{
    while (Size()) {
        operator delete(Pop());
    }
}

// 0x00464060
#pragma pack(push, 1)
struct CItem00464060 {
    char *m_0;
    int m_4;
    char _pad[0x21 - 8];
};
#pragma pack(pop)

struct CUnk00464060 {
    void *m_pp[0x400];
    CItem00464060 m_items[1];
    void Helper(unsigned short id);
    void Wrap(unsigned short id, int value, const char *str);
};

extern void *Helper004A1F7C(int count, unsigned int size);

void CUnk00464060::Wrap(unsigned short id, int value, const char *str)
{
    if (id < 0x400 && m_pp[id]) {
        if (m_items[id].m_0) {
            Helper0049F666(m_items[id].m_0);
        }
        m_items[id].m_0 = (char *)Helper004A1F7C(1, strlen(str) + 1);
        strcpy(m_items[id].m_0, str);
        m_items[id].m_4 = value, Helper(id);
    }
}

// 0x004903a0
struct CStr004903A0 {
    char _pad[4];
    char m_buf[0x10];
    unsigned int m_14;
    unsigned int m_18;
    const char *c_str() const
    {
        if (m_18 >= 0x10) {
            return *(const char **)m_buf;
        }
        return m_buf;
    }
};

struct CUnk004903A0 {
    CStr004903A0 m_0;
    int Compare(volatile unsigned int pos, unsigned int count,
                const char *str, volatile unsigned int n) const;
};

extern void Helper004B08C3();

int CUnk004903A0::Compare(volatile unsigned int pos,
                          unsigned int count, const char *str,
                          volatile unsigned int n) const
{
    // STL basic_string::compare shape: _Num local instead of
    // mutating count (orig ebp=pos, esi=this, ebx=n loaded late,
    // edx=_Num).  A pos copy declared first takes EBP; n used
    // directly so it is loaded into EBX only after the num test
    // (an n copy swapped pos/n into ebx/ebp).
    // No pos copy (round 4): the pp copy took EBX and pushed
    // n into EBP; orig has ebp=pos, ebx=n loaded late.  Using
    // the pos parameter directly with num declared first
    // should restore that allocation.
    // Round 5: num assigned only after the bounds check (orig
    // loads count into EDX late) and n copied to nn after the
    // clamp (orig ebx=n loaded at the num test).
    // Round 6: nn declared first (uninitialized, assigned after
    // the clamp) and pp=pos second, so decl order reserves
    // EBX for nn and EBP for pos (orig ebp=pos at entry, ebx=n
    // loaded late; round 5 swapped them ebx/ebp).
    // Round 7: register hints (orig push ebp/mov ebp,pos at
    // entry and ebx=n late; plain locals left pos on the stack).
    // Round 8: pp declared first, nn second (round 7 order
    // gave ebx=pos/ebp=n; orig ebp=pos, ebx=n loaded late --
    // first register decl takes EBP, second EBX here).
    // Round 9: volatile pos/n params (orig ebp=pos loaded at
    // entry, ebx=n loaded late at the num test; every decl
    // order of plain/register pp/nn gave ebx=pos, ebp=n).
    register unsigned int pp = pos;
    register unsigned int nn;
    unsigned int num;
    if (m_0.m_14 < pp) {
        Helper004B08C3();
    }
    num = count;
    unsigned int available = m_0.m_14 - pp;
    if (available < num) {
        num = available;
    }
    nn = n;
    if (num) {
        unsigned int len = num < nn ? num : nn;
        int result = memcmp(m_0.c_str() + pp, str, len);
        if (result) {
            return result;
        }
    }
    if (num < nn) {
        return -1;
    }
    return num != nn;
}

// 0x00469a00
struct CStr00469A00 {
    char _pad[4];
    char m_buf[0x10];
    unsigned int m_14;
    unsigned int m_18;
    char *data()
    {
        if (m_18 >= 0x10) {
            return *(char **)m_buf;
        }
        return m_buf;
    }
};

struct CUnk00469A00 {
    CStr00469A00 m_0;
    CUnk00469A00 *Erase(unsigned int pos, unsigned int count);
};

CUnk00469A00 *CUnk00469A00::Erase(unsigned int pos, unsigned int count)
{
    if (m_0.m_14 < pos) {
        Helper004B08C3();
    }
    unsigned int available = m_0.m_14 - pos;
    if (available < count) {
        count = available;
    }
    if (count > 0) {
        memmove(m_0.data() + pos, m_0.data() + pos + count,
                available - count);
        unsigned int len = m_0.m_14 - count;
        m_0.m_14 = len;
        m_0.data()[len] = 0;
    }
    return this;
}

// 0x00452440
struct CItem00452440 {
    int m_0;
    unsigned short m_w4;
    char _pad[2];
    int m_8;
};

struct CUnk00452440 {
    CItem00452440 *m_0;
    int m_4;
    int m_8;
    void Insert(CItem00452440 item, int pos);
};

void CUnk00452440::Insert(CItem00452440 item, int pos)
{
    if (m_4 == m_8) {
        if (!m_8) {
            m_8 = 16;
        } else {
            m_8 *= 2;
        }
        CItem00452440 *buf =
            (CItem00452440 *)operator new(m_8 * sizeof(CItem00452440));
        memcpy(buf, m_0, m_4 * sizeof(CItem00452440));
        operator delete(m_0);
        m_0 = buf;
    }
    memmove(&m_0[pos + 1], &m_0[pos],
            (m_4 - pos) * sizeof(CItem00452440));
    CItem00452440 *dst = &m_0[pos];
    dst->m_0 = item.m_0;
    dst->m_w4 = item.m_w4;
    dst->m_8 = item.m_8;
    m_4++;
}

// 0x0044dc30
struct CUnk0044DC30 {
    int m_0;
    int m_4;
    char _pad[4];
    char *m_c;
    char _pad2[1];
    char m_buf[1];
    void Reserve(int bits);
};

extern char *Helper0049F654(unsigned int size);

// B18R12: plain bits again (volatile bits R11 obj 135
// vs 132; plain was 131) with register capacity below
// (orig ecx=m_0, lea ebp,[ecx+eax], ebp=capacity kept
// through add ebp,ebp and the final cmp/store).
void CUnk0044DC30::Reserve(int bits)
{
    // Orig tests bits, then push ebx/mov ebx,ecx, then jle to the
    // shared exit: an if(bits>0) body, not an early return (which
    // was 1 byte short).
    if (bits > 0) {
        // Operand order: orig lea ebp,[ecx+eax] (ecx=m_0,
        // eax=bits) and edx=(m_4-1)&~7 vs eax=(capacity-1)&~7,
        // cmp edx,eax / jge exit.  Round 3 flipped both orders
        // (add ebp,eax, cmp ecx,eax); restoring the written
        // orders inside the if(bits>0) structure is new.
        // Round 5: named used/cur/need locals in orig register
        // order (ecx=used for lea ebp,[ecx+eax], edx=cur, eax=need).
        // Round 6: field-form capacity (ecx=m_0, lea ebp,[ecx+eax])
        // and inline cur<need comparison with no cur/need locals
        // (named locals gave ebp=m_0/add ebp,eax and eax=cur/
        // ecx=need, obj 1 short; orig edx=cur, eax=need).
        // Round 8: used local (orig ecx=m_0, lea ebp,[ecx+eax])
        // and need/cur locals declared need-first (orig
        // edx=cur, eax=need, cmp edx,eax; inline forms swapped
        // them and used mov/add for capacity, obj 1 short).
        // Round 9: field-form capacity with cur declared
        // before need (orig ecx=m_0, lea ebp,[ecx+eax],
        // edx=cur, eax=need, cmp edx,eax; R8 used local gave
        // ebp=m_0/add and eax=cur/ecx=need, obj 1 short).
        // B19R3: capacity operand order bits+m_0 (orig
        // ecx=m_0, lea ebp,[ecx+eax] 3-byte lea for
        // capacity; m_0+bits obj 131 vs 132 in every dose,
        // likely mov/add 1 byte short -- swapped operands
        // should force the lea form).
        register int capacity = bits + m_0;
        // Round 4: nested capacity>0 test with cur/need
        // computed inside it (orig test ebp,ebp/jle to the
        // final check before edx=cur/eax=need are formed;
        // the && form computed cur/need ahead of the test,
        // obj 131 vs 132).
        if (capacity > 0) {
            // B19R4: upstream RakNet compare shape
            // ((m_4-1)>>3) < ((capacity-1)>>3) with no
            // cur/need locals (orig dec edx/lea eax,
            // [ebp-1]/and ~7 both/cmp edx,eax/jge;
            // cur/need locals in every dose obj 131
            // vs 132 -- the >>3 form strength-reduces
            // to the and/cmp but schedules differently).
            if (((m_4 - 1) >> 3) < ((capacity - 1) >> 3)) {
            // Round 8: m_c loaded into a named local before
            // the doubling (orig ecx=m_c ahead of add
            // ebp,ebp, cmp ecx,esi, ecx pushed for realloc;
            // field-form m_c loaded it late, obj 131 vs 132).
            // B19R2: src declared before cur_buf, assigned
            // after the doubling below (orig ecx=m_c, add
            // ebp,ebp, push esi, lea eax bytes, lea esi
            // src; cur_buf-first decl obj 131 vs 132 --
            // declaration-order steering untried here).
            char *src;
            char *cur_buf = m_c;
            // Round 10: capacity += capacity (orig ecx=m_c,
            // add ebp,ebp, push esi, lea eax,[ebp+7]/sar;
            // capacity *= 2 came up 1 byte short, obj 131
            // vs 132).
            // B18R13: capacity = capacity * 2 spelling with
            // plain bits + register capacity (orig ecx=m_c,
            // add ebp,ebp, lea eax,[ebp+7]/sar eax,3;
            // += and *= spellings both obj 131 vs 132).
            capacity = capacity * 2;
            int bytes = (capacity + 7) >> 3;
            // Batch 18 R2: src local before the branch (orig
            // lea esi,[ebx+0x11] ahead of cmp ecx,esi and esi
            // is the rep movs source; field-form m_buf loaded
            // the source late into a different reg).
            src = m_buf;
            // Round 5: else-if realloc arm (orig cmp ecx,esi/
            // jnz realloc, cmp eax,0x100/jle exit; nested
            // if-inside-if came up 1 short, obj 131 vs 132).
            // Round 6: goto layout mirroring orig branches
            // (cmp ecx,esi/jnz realloc, cmp eax,0x100/jle
            // final; the else-if retest of m_c != src was
            // obj 135 vs 132).
            // B19R5: upstream RakNet Reserve if/else-if
            // structure, goto layout dropped (orig cmp
            // ecx,esi/jnz realloc arm placed after the
            // malloc block, cmp eax,0x100/jle shared exit,
            // pop esi shared; goto form obj 131 vs 132 in
            // every dose -- else-if was only tried before
            // the >>3 compare + bits+m_0 capacity doses,
            // this combination is untried).
            if (cur_buf != src) {
                m_c = (char *)Helper004A1035(cur_buf, bytes);
            } else if (bytes > 0x100) {
                // Round 7: named buf, m_c stored after the
                // memcpy (orig stores m_c between the size
                // calc and rep movsd; obj was 1 short).
                // Batch 18: buf declared/assigned separately
                // and memcpy dst is m_c (obj 131 vs orig 132;
                // orig edi=buf, esi=m_buf, m_c store before
                // rep movsd).
                // Round 7: char * helper declaration, no cast
                // (orig edi=buf, m_c store before rep movsd;
                // the void * cast form was obj 1 short).
                char *buf = Helper0049F654(bytes);
                // Batch 18 R3: named copy-size local computed
                // before the m_c store (orig ecx=(m_4+7)>>3,
                // edx=copy, shr ecx,2, m_c=buf, edi=buf,
                // rep movsd; inline size sank the store).
                // B18R14: unsigned copy size (orig ecx=(m_4+7)
                // sar 3, edx=copy, shr ecx,2, m_c=buf, edi=buf,
                // rep movsd; signed copy obj 131 vs 132).
                unsigned int copy = (unsigned int)((m_4 + 7) >> 3);
                // Round 9: m_c store folded into the memcpy
                // destination (orig ecx=(m_4+7)>>3, edx=copy,
                // shr ecx,2, m_c=buf, edi=buf, rep movsd,
                // add esp cleanup, rep movsb; separate store
                // sank past the size calc, obj 131 vs 132).
                memcpy(m_c = buf, src, copy);
            }
            }
        }
        if (capacity > m_4) {
            m_4 = capacity;
        }
    }
}

// 0x0045b310
struct CUnk0045B310 {
    int *m_0;
    unsigned int m_4;
    unsigned int m_8;
    void Set(int value, int fill, unsigned int index);
};

void CUnk0045B310::Set(int value, int fill, unsigned int index)
{
    if (m_4 > 0 && index < m_4) {
        m_0[index] = value;
        return;
    }
    if (index >= m_8) {
        m_8 = index + 1;
        int *buf = (int *)operator new(m_8 * 4);
        memcpy(buf, m_0, m_4 * 4);
        operator delete(m_0);
        m_0 = buf;
    }
    while (m_4 < index) {
        m_0[m_4++] = fill;
    }
    m_0[m_4++] = value;
}

// 0x00468e60
char *Wrap00468E60(unsigned int value, char *buf, int radix, int dummy)
{
    char *p = buf;
    if (radix < 0 || radix > 35) {
        buf[0] = 0;
        return buf;
    }
    if (!radix) {
        radix = 10;
    }
    if (!value) {
        *p++ = '0';
        *p = 0;
        return buf;
    }
    while (value > 0) {
        int digit = value % radix;
        value /= radix;
        if (digit > 9) {
            digit += 7;
        }
        *p++ = (char)(digit + '0');
    }
    *p = 0;
    p--;
    {
        char *q = buf;
        while (p > q) {
            int tmp = *q;
            *q = *p;
            q++;
            *p = (char)tmp;
            p--;
        }
    }
    return buf;
}

// 0x00466120
#pragma pack(push, 1)
struct CId00466120 {
    unsigned int binaryAddress;
    unsigned short port;
};

struct CLocal00466120 {
    unsigned short m_w0;
    CId00466120 m_2;
};
#pragma pack(pop)

struct CObj00466120 {
    char _pad[0xcb5];
    unsigned char m_bcb5;
};

struct CRak00466120 {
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
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual struct CObj00466120 *Helper1(struct CId00466120 id);
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual struct CId00466120 *Helper2(struct CId00466120 *out, int id);
};

struct CGlobal00466120 {
    char _pad[0x40];
    CRak00466120 *m_40;
};

extern CGlobal00466120 *g_p00466120;

struct CUnk00466120 {
    char _pad[0x24de4];
    void *m_pp24de4[1];
    char _pad2[0x25d84 - 0x24de8];
    void *m_pp25d84[1];
    char _pad3[0x2de6c - 0x25d88];
    void *m_pp2de6c[1];
    unsigned char Wrap(unsigned short id);
};

unsigned char CUnk00466120::Wrap(unsigned short id)
{
    CLocal00466120 local;
    if (!g_p00466120) {
        return 0;
    }
    CRak00466120 *rak = g_p00466120->m_40;
    if (id >= 1000 || !m_pp24de4[id]) {
        return 0;
    }
    if (m_pp2de6c[id]) {
        return 1;
    }
    CObj00466120 *obj = rak->Helper1(*rak->Helper2(&local.m_2, id));
    if (!m_pp25d84[id] || !obj || obj->m_bcb5 != 1) {
        return 0;
    }
    return 1;
}

// 0x00416450
// Identified: SQLite sqlite3FindDb(db, pName) from the amalgamation
// (src/sqlite/sqlite3.c, SQLITE_PRIVATE = static, TU built /Ob1 --
// this unit likely needs the same per-unit flag in units.csv).
//   zName = sqlite3NameFromToken(db, pName);   // 0x416430, matched
//   i = sqlite3FindDbName(db, zName);          // 0x40ef20, matched
//   sqlite3DbFree(db, zName);                  // 0x408130, cdecl stack
//   return i;
// Register evidence: entry EAX=pName, ECX=db (saved to EBX, which is
// where FindDbName expects db; zName goes on the stack there);
// NameFromToken wants pName=EAX, db=EDX (mov edx,ebx before the
// call), exactly as its matched body uses them.  The shaped dummies
// below mirror the real callee bodies' parameter use so the call
// sites set up those registers; round 1's generic dummy instead
// put this function's own args in ECX/ESI.
// Shaped dummies proven in smallfuncs18.cpp for these same callees:
// NameFromToken takes eax=pName, edx=db when both args are consumed
// immediately with no inner call; FindDbName takes ebx=db with the
// name on the stack.  The previous faithful-body dummies instead
// put db in ECX/EAX at the call sites and this function's own db
// argument in ESI.
struct CPair004168E0;
extern CPair004168E0 *Helper004154A0(void *p, int flag);

static __declspec(noinline) void *Helper00416430(void *pName, int dummy,
                                                 void *db)
{
    // Exact smallfuncs18 dummy (sqlite3NameFromToken upstream):
    // eax=pName, edx=db.
    void *zName;
    if (pName) {
        zName = Helper004154A0(db, ((int *)pName)[1]);
        Helper00407E90(zName);
    } else {
        zName = 0;
    }
    return zName;
}

static __declspec(noinline) int Helper0040EF20(void *db, char *s)
{
    // Exact smallfuncs18 dummy (sqlite3FindDbName upstream):
    // ebx=db, zName on the stack.  Db is 16 bytes, zName at +0.
    int i = -1;
    if (s) {
        char *pDb;
        int n = (int)strlen(s);
        for (i = ((int *)db)[1] - 1,
             pDb = *(char **)((char *)db + 8) + i * 16;
             i >= 0; i--, pDb -= 16) {
            if (n == (int)strlen(*(char **)pDb) &&
                !strcmp(*(char **)pDb, s))
                break;
        }
    }
    return i;
}

// Round 6: extern DbFree declaration (orig push zName/push
// db, i in EDI across the unknown call, combined add
// esp,0xc; the shaped dummy let the compiler reuse a saved
// register for i and drop push/pop edi, obj 36 vs 38).
extern void Helper00408130_7b(void *db, void *p);

// B18R13: register parameters (orig push ebx/esi/edi,
// ebx=db from ECX, esi=zName, edi=i across DbFree,
// mov eax,edi; register locals in every order dropped
// push/pop edi, obj 36 vs 38 -- register params untried).
// B19: int return type (orig push ebx/esi/edi, edi=i
// across DbFree, mov eax,edi; void * return + register
// params obj 36 vs 38, push/pop edi missing -- int
// return/i/dummy-return combination is untried).
// Mangling becomes ?Func00416450@@YAHPAX0@Z (coordinator).
// B19R5: volatile db parameter (orig push ebx/esi/edi,
// ebx=db from ECX, esi=zName, edi=i across DbFree, mov
// eax,edi; register i declared at assignment obj 36 vs
// 38, push/pop edi missing, i reuses a dead saved reg
// -- a volatile db home keeps db2 live across DbFree
// so i must claim the third callee-saved reg EDI;
// top-level volatile pointer param is not mangled,
// units.csv row unchanged).
static __declspec(noinline) int Func00416450(register void *pName,
                                             register void *volatile db)
{
    // Entry registers are pName=EAX, db=ECX (saved to EBX):
    // static arg1/arg2 order is (pName, db), opposite the
    // upstream sqlite3FindDb(db, pName) spelling.  zName in
    // ESI, i in EDI across DbFree.  Mangling unchanged
    // (both void *).
    // Round 7: register locals with initialisers (orig keeps
    // zName in ESI and i in EDI across DbFree, mov edi,eax /
    // mov eax,edi; plain locals left obj 2 short, push/pop).
    // Round 8: NameFromToken takes pName=EAX, db=EDX (arg3 of
    // the register convention, dummy ECX unused) and a register
    // db copy declared first (orig ebx=db, esi=zName, edi=i;
    // two-arg dummy + register zName/i gave esi=db, ebx=zName).
    // Batch 18: i declared first, db2 not register (obj 36
    // vs orig 38; orig push ebx/esi/edi, edi=i across DbFree).
    // Batch 18 R2: register i declared first, uninitialised
    // (orig push ebx/esi/edi, edi=i across DbFree; plain i
    // first left obj 2 short, register-with-initialiser
    // after zName rotated db/zName).
    // Batch 18 R3: all three register locals in orig register
    // order db2/zName/i (orig push ebx/esi/edi, ebx=db,
    // esi=zName, edi=i across DbFree; register i alone first
    // still left obj 2 short, i saved on the stack).
    // Round 4: i typed register void * (orig push edi,
    // mov edi,eax after the DbFree pushes, mov eax,edi at
    // the end; register int i was not given a callee-saved
    // register, obj 36 vs 38).
    // Round 8: db2/zName plain, only i register (orig push
    // ebx/esi/edi, ebx=db, esi=zName, edi=i across DbFree;
    // all-register locals let i reuse a saved register and
    // dropped push/pop edi, obj 36 vs 38).
    // Round 10: declaration order i/zName/db2 (orig push
    // ebx/esi/edi, ebx=db, esi=zName, edi=i across DbFree;
    // db2/zName-first orders let i reuse a dead saved
    // register and dropped push/pop edi, obj 36 vs 38 --
    // i declared first as in the upstream body, with
    // zName before the db copy, is untried).
    // B18R11: all three locals register, in i/zName/db2
    // declaration order (orig push ebx/esi/edi, ebx=db,
    // esi=zName, edi=i across DbFree; only-i-register in
    // this order and all-register in db2/zName/i order
    // both dropped push/pop edi, obj 36 vs 38).
    // B18R12: i typed register int in the i/zName/db2
    // all-register order with the __assume pair below
    // (orig push ebx/esi/edi, edi=i across DbFree;
    // register void * i obj 36 vs 38, push/pop edi
    // missing -- int i was only tried before this
    // declaration order / __assume combination).
    // B19R2: plain locals with register params (orig
    // push ebx/esi/edi, ebx=db, esi=zName, edi=i across
    // DbFree; all-register locals + register params
    // dropped push/pop edi, obj 36 vs 38 -- plain-local
    // dose reduction in this combination untried).
    // B19R3: register i only, plain db2/zName, register
    // params kept (orig push ebx/esi/edi, ebx=db,
    // esi=zName, edi=i across DbFree; plain locals +
    // register params obj 36 vs 38 inert, all-register
    // locals predate register params -- single register
    // i in this combination should claim EDI).
    // B19R6: register i declared FIRST (upstream
    // sqlite3FindDb body order: int i; char *zName;),
    // combined with the R5 volatile db param whose dose
    // was never measured (MISSING SYM in ci_r5b, row
    // since fixed to RAX).  Orig push ebx/esi/edi,
    // ebx=db, esi=zName, edi=i across DbFree; i-first
    // alone and volatile-db alone both obj 36 vs 38 /
    // unmeasured -- the combination should claim EDI
    // for i while db2 stays live in EBX.
    register int i;
    // B19R8: register db2/zName too (orig push
    // ebx/esi/edi, ebx=db, esi=zName, edi=i across
    // DbFree; plain db2/zName + register i-first +
    // volatile db + post-call __assume obj 36 vs 38
    // push/pop edi missing -- all-register in the
    // i-first/volatile-db combination is untried;
    // upstream adoption row reported separately).
    register void *db2 = db;
    register void *zName = Helper00416430(pName, 0, db2);
    // Round 7: FindDbName dummy returns void * so i needs
    // no int-to-pointer conversion (orig push edi,
    // mov edi,eax after the DbFree pushes, mov eax,edi;
    // the cast form left i in a reused register, obj 36
    // vs 38, push/pop edi missing).
    // B19R4: register i declared at its assignment,
    // after db2/zName (orig push ebx/esi/edi, ebx=db,
    // esi=zName, edi=i across DbFree, mov eax,edi;
    // register i declared first obj 36 vs 38 inert --
    // third-declared register local should claim EDI
    // as the third callee-saved home).
    i = Helper0040EF20(db2, (char *)zName); /* B19R6: i declared first above */
    Helper00408130_7b(db2, zName);
    // B19R7: single __assume(db2) AFTER DbFree (orig
    // push ebx/esi/edi, edi=i across DbFree, mov
    // eax,edi; R6 register-i-first + volatile db obj
    // 36 vs 38 push/pop edi missing -- post-call assume
    // keeps db2 live in EBX across the call so i cannot
    // reuse a dead saved reg and must claim EDI; the
    // pre-params __assume PAIR was the proven form
    // tried, single post-call is untried).
    __assume(db2 != 0);
    // Round 9: __assume keeps db2/zName live across DbFree
    // (orig push ebx/esi/edi, ebx=db, esi=zName, edi=i,
    // mov eax,edi; without it i reused a dead saved
    // register and push/pop edi vanished, obj 36 vs 38).
    // B18R14: no __assume pair with register params (orig
    // push ebx/esi/edi, ebx=db, esi=zName, edi=i across
    // DbFree, mov eax,edi; assume + register params obj
    // 36 vs 38, push/pop edi missing).
    return i;
}

// Round 5: member anchor -- db is `this` (ECX at the anchor), so
// Func's arg2 (db) should take ECX at entry as orig (free anchor
// put db in ESI).
// Round 6: anchor defined out-of-line (non-inline) so it is
// emitted and its call forces Func00416450 emission; the in-class
// inline anchor was never emitted and Func was fully inlined
// away (MISSING SYM in round 5).  Func stays static so the
// register convention (pName=EAX, db=ECX) is preserved, unlike
// de-static which would switch to cdecl stack args.
// Round 9: free anchor with distinct params (orig ebx=db
// saved from ECX at entry, esi=zName, edi=i, push ebx/esi/
// edi; the member anchor tailored db into ESI at the call
// site, rotating obj to esi=db/edi=zName/ebx=i, obj 2 short).
void *Anchor00416450(void *q, void *db)
{
    return (void *)Func00416450(q, db);
}


// 0x004168e0
struct CPair004168E0 {
    int m_0;
    int m_4;
    CPair004168E0() : m_0(0), m_4(0) {}
};

extern CPair004168E0 *Helper004154A0(void *p, int flag);
extern void Helper0040DDD0(void *p, CPair004168E0 pair);

void Wrap004168E0(void *p)
{
    CPair004168E0 *pair = Helper004154A0(p, 0);
    Helper0040DDD0(p, pair ? *pair : CPair004168E0());
}

// 0x00477220
struct CArg00477220 {
    char _pad[4];
    unsigned short m_w4;
    char _pad2[2];
    unsigned short m_w8;
    int m_c;
};

struct CPool00477220 {
    char _pad[0x24de4];
    void *m_pp[1];
};

struct CSub00477220 {
    char _pad[0x4000];
    void *m_pp[1];
    void *Get(unsigned short id)
    {
        if (id >= 0x400) {
            return 0;
        }
        return m_pp[id];
    }
    void Helper(unsigned short a, unsigned short b, int c);
};

struct CGlobal00477220 {
    char _pad[8];
    CPool00477220 *m_8;
    char _pad2[0x24 - 0xc];
    CSub00477220 *m_24;
    void *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_8->m_pp[id];
    }
};

extern CGlobal00477220 *g_p00477220;

int Wrap00477220(int dummy, CArg00477220 *p)
{
    if (g_p00477220->GetPlayer(p->m_w4) && g_p00477220->m_24 &&
        g_p00477220->m_24->Get(p->m_w8)) {
        g_p00477220->m_24->Helper(p->m_w4, p->m_w8, p->m_c);
        return 1;
    }
    return 0;
}

// 0x00477370
struct CArg00477370 {
    char _pad[4];
    unsigned short m_w4;
    char _pad2[2];
    unsigned short m_w8;
    int m_c;
};

struct CPool00477370 {
    char _pad[0x24de4];
    void *m_pp[1];
};

struct CSub00477370 {
    char _pad[0x4000];
    void *m_pp[1];
    void *Get(unsigned short id)
    {
        if (id >= 0x400) {
            return 0;
        }
        return m_pp[id];
    }
    void Helper(unsigned short a, unsigned short b, int c);
};

struct CGlobal00477370 {
    char _pad[8];
    CPool00477370 *m_8;
    char _pad2[0x24 - 0xc];
    CSub00477370 *m_24;
    void *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_8->m_pp[id];
    }
};

extern CGlobal00477370 *g_p00477370;

int Wrap00477370(int dummy, CArg00477370 *p)
{
    if (g_p00477370->GetPlayer(p->m_w4) && g_p00477370->m_24 &&
        g_p00477370->m_24->Get(p->m_w8)) {
        g_p00477370->m_24->Helper(p->m_w4, p->m_w8, p->m_c);
        return 1;
    }
    return 0;
}

// 0x00483630
#pragma pack(push, 1)
struct CUnk00483630 {
    char _pad[0x2d53];
    unsigned short m_w2d53;
    char _pad2[0x2f95 - 0x2d55];
    unsigned char m_b2f95;
    void Wrap(unsigned char value);
};
#pragma pack(pop)

struct CObj00483630 {
    void Helper1(int id, int value, int oldValue);
    void Helper2(int id, int value, int oldValue);
};

struct CGlobal00483630 {
    CObj00483630 *m_0;
    CObj00483630 *m_4;
};

extern CGlobal00483630 *g_p00483630;

void CUnk00483630::Wrap(unsigned char value)
{
    if (m_b2f95 == value) {
        return;
    }
    unsigned char oldValue = m_b2f95;
    unsigned short id = m_w2d53;
    m_b2f95 = value;
    g_p00483630->m_4->Helper1(id, value, oldValue);
    if (g_p00483630->m_0) {
        g_p00483630->m_0->Helper2(m_w2d53, m_b2f95, oldValue);
    }
}

// 0x004890f0
#pragma pack(push, 1)
struct CItem004890F0 {
    char _pad[0x29];
    int m_29;
    int m_2d;
    char _pad2[4];
    int m_35;
    char _pad3[0x3d - 0x39];
};
#pragma pack(pop)

struct CUnk004890F0 {
    CItem004890F0 m_items[1];
    int Helper(int a);
    int Helper2(int a);
    int Wrap(int a, int b, int c);
};

int CUnk004890F0::Wrap(int a, int b, int c)
{
    int index = Helper(a);
    if (index < 0) {
        index = Helper2(a);
        if (index < 0) {
            return 0;
        }
    }
    CItem004890F0 *item = &m_items[index];
    if (!c) {
        if (item->m_29) {
            return 0;
        }
    } else {
        item->m_29 = 1;
    }
    item->m_2d = 3;
    item->m_35 = b;
    return 1;
}

// ---- CRT-shaped (/Os) ----

// Batch 18: optimize("s") with the natural sequential ifs
// (obj 75 vs orig 70 under "t"; orig push [esp+4]/pop ecx/
// or eax,-1 middle block is the /Os shape; R8 goto-under-/Os
// inverted, natural-under-/Os is untried).
#pragma optimize("s", on)

// 0x004a6afb
extern __declspec(dllimport) int __stdcall Import004A6AFB(int a);
extern __declspec(dllimport) int __stdcall Import004A6AFC();
extern void Helper004A5FAD(int value);
extern int *Helper004A5F9B();
extern int *Helper004A5FA4();

// Round 4: b as unsigned char (orig test byte ptr
// [esp+8],2 with no load of b; int b + cast loaded it
// into a register first).  Mangling becomes
// ?Wrap004A6AFB@@YAHHE@Z (coordinator).
// Round 6: b as a by-value struct (orig test byte ptr
// [esp+8],2 straight from the stack slot; the unsigned
// char parameter was loaded first at the same size).
// Mangling becomes ?Wrap004A6AFB@@YAHHUCArg004A6AFB@@@Z
// (coordinator).
struct CArg004A6AFB {
    unsigned char m_0;
};

// Round 9: volatile a (orig push dword ptr [esp+4] straight
// to the import; plain a was loaded into a register first at
// the same size under optimize("s")).
// B19: unsigned char b parameter (orig test byte ptr
// [esp+8],2, or eax,-1 inline after branch 1, stores
// jmp back; struct b + goto fail rotated the block
// merge at the same size).  Mangling becomes
// ?Wrap004A6AFB@@YAHHE@Z (coordinator).
    // Sequential ifs with explicit return -1 in both: orig
    // emits the shared or eax,-1/ret block inline after the
    // first branch and jmps back to it after the stores.
    // The goto-label form placed the merged block at the end
    // (jmp forward instead).
    // Round 5: else-if chain with a single trailing return -1
    // (sequential ifs merged the or eax,-1 block to the end;
    // orig emits it inline after the first branch, jmp back).
    // Round 6: hybrid -- first branch explicit return -1 (inline
    // or eax,-1/ret), second branch falls through to the
    // trailing return -1 so the merge jumps back to the inline
    // block, as orig.
    // Round 8: explicit goto layout, fail block written
    // between the branches (orig or eax,-1/ret inline after
    // branch 1, branch 2 jmps back to it; return forms merged
    // it to the end with a forward jmp from branch 1).
    // Round 9: natural sequential ifs under optimize("t")
    // (orig jne over the import/or eax,-1 block in the
    // middle, second branch jmps back to or eax,-1, xor
    // return-0 last; R8 goto layout under /Os inverted to
    // je-to-end with the import block sunk last).
    // B19R2: if/else-if/else with trailing return -1
    // (orig or eax,-1/ret inline after branch 1, stores
    // jmp back to it, xor return-0 last; goto-fail label
    // merged return -1 to the end, obj jmp at +0x1c
    // vs orig or eax,-1 -- else-chain untried).
    // B19R3: goto layout in orig block order -- test
    // block after the inline or eax,-1/ret fail block,
    // stores jmp back to it (orig jnz to test, branch 1
    // falls into or eax,-1/ret, stores jmp back, xor
    // return-0 last; if/else-if/else merged return -1
    // to the end, same size, jmp at +0x1c vs orig or).
    // B19R4: twin identical return -1 suffixes for
    // cross-jump merge (orig jnz to test block, branch
    // 1 falls into or eax,-1/ret inline, stores jmp
    // back to it, xor return-0 last; goto-fail layout
    // inverted to je-to-sunk-block, same size, first
    // diff +0xd -- identical suffix merge is the
    // confirmed R3 lever, untried here under /Os).
    // B19R5: switch on result (orig cmp eax,-1/jnz test
    // block, branch 1 falls into or eax,-1/ret inline,
    // stores jmp back to it, xor return-0 last; twin
    // return -1 suffixes merged to the end, same size,
    // diffs +0xe/+0x1c -- switch case block placement
    // should keep the case -1 return inline and let
    // the stores tail cross-jump back to it).
    // B19R6: positive if/else with ONE shared trailing
    // return -1 (orig cmp eax,-1/jnz test block, branch 1
    // falls through dosmaperr into or eax,-1/ret inline,
    // stores jmp back to it, xor return-0 last; switch
    // inverted to je + test-first, same size, diffs
    // +0xd/+0xe/+0xf -- the else arm written second but
    // reached by fallthrough should keep dosmaperr inline
    // ahead of the shared or eax,-1).
    // B19R7: guard early-return twin (orig cmp eax,-1/
    // jne +0x11 to test block, fallthrough dosmaperr +
    // or eax,-1/ret inline, stores jmp back to it, xor
    // return-0 last; R6 if/else shared trailing obj je
    // +0x26 at +0xd same size -- guard form emits jne
    // polarity and twin return -1 suffixes cross-jump).
        // B19R8: fail label on the inline return -1,
        // stores tail gotos back to it (orig jne +0x11
        // to test block, dosmaperr falls into or
        // eax,-1/ret inline, stores jmp back to it;
        // guard-twin return -1 under /Os obj same size,
        // jne +0xf, jmp at +0x1c merged to end -- a
        // label inside the first branch pins the shared
        // block inline; earlier goto forms placed the
        // fail block between branches, not in-branch).
    // Batch 18 R2: unsigned-char casts (orig test al,1 and
    // test byte ptr [esp+8],2; int tests emitted dword
    // forms under optimize("s")).
    // Batch 18 R3: nested ifs instead of the && chain (orig
    // test al,1 / jz return-0, test byte [esp+8],2 / jz
    // return-0, stores, jmp back to the middle or eax,-1;
    // the && form merged the exits differently under /Os).
    // Round 5: negated guard with trailing stores (orig
    // test al,1/jz xor-return-0, test byte [esp+8],2/jz
    // xor, stores, jmp back to the middle or eax,-1;
    // nested positive ifs merged the exits differently).
    // Round 8: two separate guard ifs (orig test al,1/jz
    // xor-return-0, test byte [esp+8],2/jz xor, stores,
    // jmp back to the middle or eax,-1; the negated ||
    // guard merged the exits differently at the same size).
    // B18R12: positive && chain with the stores inside
    // and return 0 trailing (orig test al,1/jz xor
    // return-0, test byte [esp+8],2/jz xor, stores,
    // jmp back to the middle or eax,-1; two guard ifs
    // rotated the block merge at the same size).
    // Round 10: direct deref stores under optimize("s")
    // with volatile a (orig call/mov [eax],13, call/mov
    // [eax],5, jmp back to the middle or eax,-1; the reused
    // pointer local rotated the block merge at the same
    // size -- direct deref in this combination is untried).
    // B18R11: two distinct pointer locals for the stores
    // (orig call/mov [eax],13, call/mov [eax],5, jmp back
    // to the middle or eax,-1; direct deref and the
    // single reused pointer local both rotated the block
    // merge at the same size).
    // B18R14: single reused pointer local with the goto
    // fail form (orig call/mov [eax],13, call/mov [eax],5,
    // jmp back to the middle or eax,-1; two pointer locals
    // rotated the block merge at the same size).
// B19R11: upstream identification -- this is CRT
// __access (config/lib_matched.csv: 0x004a6afb, 70
// bytes, candidates __access;__waccess, libcmt.lib,
// byte-identical masked relocs; the import at
// 0x4b2090 is GetFileAttributesA per
// config/imports.csv, so the narrow __access, not
// __waccess, and the caller at 0x405ac2 passes
// a char path buffer).  Report an adoption row
// samp-server,0x004a6afb,__access,lib:libcmt.lib,
// replacing the smallfuncs7 row; the hand shape
// below (same size, dosmaperr block sunk to the
// end, je at +0xd vs orig jne +0x11) is kept only
// as fallback and is not edited this round.
// B19R9: negated outer if, fail arm written after it
// in orig block order (orig cmp eax,-1/jne test block,
// fallthrough dosmaperr + or eax,-1/ret inline, stores
// jmp back to it, xor return-0 last; guard-twin +
// in-branch fail label obj same size but the shared
// or eax,-1 merged to the end, jmp at +0x1c -- writing
// the fail arm as the fallthrough after the negated
// test should pin it inline and cross-jump the stores
// tail back to it).
int Wrap004A6AFB(volatile int a, unsigned char b)
{
    // B19R10: stores tail gotos a fail label placed
    // after the dosmaperr call (orig cmp eax,-1/jne
    // test block, fallthrough dosmaperr + or eax,-1/ret
    // inline, stores jmp back to or eax,-1, xor
    // return-0 last; R9 negated-if form sank the
    // dosmaperr block to the end, je at +0xd, same
    // size -- an explicit goto to the shared return
    // past dosmaperr should pin that block inline in
    // source order; in-branch fail label R8 was inside
    // the guard-twin form, this label sits after the
    // call in the negated-if form).
    int result = Import004A6AFB(a);
    if (result != -1) {
        if (!(((unsigned char)result & 1) && (b & 2))) {
            return 0;
        }
        int *p = Helper004A5F9B();
        *p = 13;
        p = Helper004A5FA4();
        *p = 5;
        goto fail;
    }
    Helper004A5FAD(Import004A6AFC());
fail:
    return -1;
}

#pragma optimize("t", on)
