// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 24: unchecked functions in
// 0x00480000-0x0048FFFF, extended into 0x00450000-0x0047FFFF
// because most of the 0x48 range is register-argument zlib/LZMA
// code (samp-server focus). Class names are placeholders encoding
// the function address; owning modules are not identified yet.
// Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// Families: field getters and member-forwarding thunks, bigint
// shift-and-add multiply/square, modular-arithmetic wrappers,
// deque grow / list insert, SHA1 update, PAWN natives, and the
// LZMA props writer + compress wrapper.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern void Helper0049F666(void *p);              // free
extern void Helper004A1368(void *p);              // free
extern void *Helper004A12F1(unsigned int n);      // operator new
extern void *Helper0049F654(unsigned int n);      // malloc
extern int Helper00403100(void *amx, int addr, int *out);
extern int Helper004031D0(int addr, int *len);
extern int Helper00403350(char *buf, int addr, int pack, int size);

// ---- shared id shape (dword + word, pack 1) ----
#pragma pack(push, 1)
struct CId24 {
    unsigned int m_0;
    unsigned short m_4;
    void operator=(const CId24 &other)
    {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    unsigned char Method0044EEC0(void *other);
};
#pragma pack(pop)

extern CId24 g_id004CAC3C;

// ---- field getters ----
struct CUnk00450320 {
    char _pad[0xc0c];
    int m_c0c;
    int Get();
};

int CUnk00450320::Get()
{
    return m_c0c;
}

struct CUnk0045B060 {
    char _pad[0x2e0];
    int m_2e0;
    int Get();
};

int CUnk0045B060::Get()
{
    return m_2e0;
}

struct CUnk0045B270 {
    char _pad[0x2d5];
    unsigned char m_2d5;
    unsigned char Get();
};

unsigned char CUnk0045B270::Get()
{
    return m_2d5;
}

struct CUnk0045B280 {
    char _pad[0x2d4];
    unsigned char m_2d4;
    unsigned char Get();
};

unsigned char CUnk0045B280::Get()
{
    return m_2d4;
}

struct CUnk0045B300 {
    char _pad[0x4];
    int m_4;
    int Get();
};

int CUnk0045B300::Get()
{
    return m_4;
}

struct CUnk0045B890 {
    char _pad[0x14];
    int m_14;
    int Get();
};

int CUnk0045B890::Get()
{
    return m_14;
}

struct CUnk00463810 {
    char _pad[0x258];
    unsigned char m_258;
    unsigned char Get();
};

unsigned char CUnk00463810::Get()
{
    return m_258;
}

struct CUnk00462930 {
    void *Get();
};

void *CUnk00462930::Get()
{
    return (char *)this + 0x60;
}

struct CUnk004899C0 {
    void *Get();
};

void *CUnk004899C0::Get()
{
    return (char *)this + 0xef;
}

extern int g_004F6334;

int Func00462DD0()
{
    return g_004F6334;
}

unsigned char __stdcall Func00460AC0(unsigned char c)
{
    return c;
}

// ---- destructor (vptr store only) ----
struct CUnk00459EE0 {
    virtual void V0();
    ~CUnk00459EE0();
};

CUnk00459EE0::~CUnk00459EE0()
{
}

// ---- member-forwarding thunks ----
struct CUnk0045C5E0 {
    int Method0045B300();
    int Wrap();
};

int CUnk0045C5E0::Wrap()
{
    return Method0045B300();
}

struct CUnk0045C710 {
    int Method0045BA30();
    int Wrap();
};

int CUnk0045C710::Wrap()
{
    return Method0045BA30();
}

struct CUnk0045D780 {
    int Method0045C8B0();
    int Wrap();
};

int CUnk0045D780::Wrap()
{
    return Method0045C8B0();
}

struct CUnk0045D800 {
    int Method0045C920();
    int Wrap();
};

int CUnk0045D800::Wrap()
{
    return Method0045C920();
}

struct CUnk0045E2D0 {
    int Method0045D830();
    int Wrap();
};

int CUnk0045E2D0::Wrap()
{
    return Method0045D830();
}

struct CUnk00460B00 {
    int Method00460A80();
    int Wrap();
};

int CUnk00460B00::Wrap()
{
    return Method00460A80();
}

struct CUnk0046D240 {
    int Method0046D190();
    int Wrap();
};

int CUnk0046D240::Wrap()
{
    return Method0046D190();
}

struct CUnk0046F900 {
    int Method0046DA90();
    int Wrap();
};

int CUnk0046F900::Wrap()
{
    return Method0046DA90();
}

// ---- subobject-adjusting thunks ----
struct CSub00459F80 {
    int Method0044FE70();
};

struct CUnk00459F80 {
    int Wrap();
};

int CUnk00459F80::Wrap()
{
    return ((CSub00459F80 *)((char *)this + 8))->Method0044FE70();
}

struct CSub0045C910 {
    int Method0045B5F0();
};

struct CUnk0045C910 {
    int Wrap();
};

int CUnk0045C910::Wrap()
{
    return ((CSub0045C910 *)((char *)this + 4))->Method0045B5F0();
}

struct CSub0045D500 {
    int Method0045C5F0();
};

struct CUnk0045D500 {
    int Wrap();
};

int CUnk0045D500::Wrap()
{
    return ((CSub0045D500 *)((char *)this + 0x40))->Method0045C5F0();
}

struct CSub0045DEE0 {
    int Method0045D510();
};

struct CUnk0045DEE0 {
    int Wrap();
};

int CUnk0045DEE0::Wrap()
{
    return ((CSub0045DEE0 *)((char *)this + 8))->Method0045D510();
}

void Func0048A730(void *p)
{
    Helper0049F666(p);
}

// ---- 0x00450210 (find entry id, default from global) ----
#pragma pack(push, 1)
struct CElem00450210 {
    unsigned char m_b0;
    CId24 m_id;
    CId24 m_id2;
    char _pad[0xcb8 - 0xd];
};
#pragma pack(pop)

struct CUnk00450210 {
    char _pad[0x8];
    unsigned short m_w8;
    char _pad2[0x33c - 0xa];
    CElem00450210 *m_p;
    CId24 Wrap(CId24 id);
};

CId24 CUnk00450210::Wrap(CId24 id)
{
    unsigned int i;
    CId24 def;
    def = g_id004CAC3C;
    for (i = 0; i < m_w8; i++) {
        if (m_p[i].m_id.Method0044EEC0(&id) ||
            id.Method0044EEC0(&g_id004CAC3C)) {
            if (m_p[i].m_b0) {
                return m_p[i].m_id2;
            }
            def = m_p[i].m_id2;
        }
    }
    return def;
}

// ---- bigint shift-and-add multiply family ----
extern void Helper004511E0(unsigned int *buf, int shift);
extern void Helper00451180(unsigned int *out, unsigned int *tmp);
extern void Helper004513E0(unsigned int *buf, int shift);
extern void Helper004516C0(unsigned int *out, unsigned int *tmp);

struct CBig4_24 {
    unsigned int w[4];
};

struct CBig8_24 {
    unsigned int w[8];
};

struct CBig16_24 {
    unsigned int w[16];
};

#define BIGMUL24(out, mult, tmp, n, shiftfn, addfn)                     \
    {                                                                   \
        int shift = 0;                                                  \
        for (unsigned int i = 0; i < (n); i++) {                        \
            unsigned int w = (mult)[i];                                 \
            unsigned short bits = 32;                                   \
            if (w) {                                                    \
                do {                                                    \
                    if (w & 1) {                                        \
                        if (shift) {                                    \
                            shiftfn(tmp, shift);                        \
                            shift = 0;                                  \
                        }                                               \
                        addfn(out, tmp);                                \
                    }                                                   \
                    w >>= 1;                                            \
                    shift++;                                            \
                    bits--;                                             \
                } while (w);                                            \
            }                                                           \
            shift += bits;                              \
        }                                                               \
    }

// 0x00451620 (square 8 words in place)
void Func00451620(unsigned int *out)
{
    unsigned int mult[8];
    unsigned int tmp[8];
    memcpy(mult, out, 32);
    memcpy(tmp, out, 32);
    memset(out, 0, 32);
    BIGMUL24(out, mult, tmp, 8, Helper004511E0, Helper00451180)
}

// 0x004517f0 (out = out * mult[4])
void Func004517F0(unsigned int *out, unsigned int *mult)
{
    unsigned int tmp[8];
    memcpy(tmp, out, 32);
    memset(out, 0, 32);
    BIGMUL24(out, mult, tmp, 4, Helper004511E0, Helper00451180)
}

// 0x00452530 (out[8] = a[4] * b[4])
void Func00452530(unsigned int *a, unsigned int *b, unsigned int *out)
{
    unsigned int tmp[8];
    *(CBig4_24 *)tmp = *(CBig4_24 *)a;
    memset(&tmp[4], 0, 16);
    memset(out, 0, 32);
    BIGMUL24(out, b, tmp, 4, Helper004511E0, Helper00451180)
}

// 0x00452a10 (out = out * mult[8])
void Func00452A10(unsigned int *out, unsigned int *mult)
{
    unsigned int tmp[8];
    memcpy(tmp, out, 32);
    memset(out, 0, 32);
    BIGMUL24(out, mult, tmp, 8, Helper004511E0, Helper00451180)
}

// 0x00452aa0 (square 16 words in place)
void Func00452AA0(unsigned int *out)
{
    unsigned int mult[16];
    unsigned int tmp[16];
    memcpy(mult, out, 64);
    memcpy(tmp, out, 64);
    memset(out, 0, 64);
    BIGMUL24(out, mult, tmp, 16, Helper004513E0, Helper004516C0)
}

// R9: CopyBig24 removed. R7 template and R8 runtime-n
// inline copy both unrolled to element copies (obj
// 235/190 vs orig 139/155) because the count constant-
// propagates through the /Ob1 inline. Revert to memcpy
// (rep movsd, R6 obj 130/146) plus an end pointer whose
// difference sizes the memset, materializing the dead
// lea edi,&tmp[N] residue (orig xor ecx,ecx + lea
// edi,&tmp[N] + lea ecx,[ecx] loop pad = the 9 missing
// bytes).

// R4: copy returning the end pointer (std::copy shape);
// the returned end sizes the memset, materializing the
// dead lea edi,&tmp[N] + xor ecx,ecx residue in orig.
__forceinline unsigned int *CopyEnd24(unsigned int *dst,
                                      unsigned int *src,
                                      unsigned int n)
{
    memcpy(dst, src, n * 4);
    return dst + n;
}

// R6: first/last/dest copy (std::copy shape): the
// returned dest end is the dead lea edi,&tmp[N] in orig
// and the memset zero materializes in ECX first.
template <class T>
__forceinline T *CopyRange24(T *first, T *last, T *dest)
{
    memcpy(dest, first, (char *)last - (char *)first);
    return dest + (last - first);
}

// 0x00452b50 (out[16] = a[16] * b[16])
void Func00452B50(unsigned int *a, unsigned int *b, unsigned int *out)
{
    // Orig has a dead xor ecx,ecx + lea edi,&tmp[16] between
    // the rep movsd copy and the memset, plus the loop-head
    // lea ecx,[ecx] pad (9-byte residue vs every memcpy /
    // struct-copy / direct copy-loop form, rounds 1-5).
    // R6 /Ob1 trial: size unchanged 130 vs orig 139 -- /Ob1
    // was inert because the body had no explicit-inline
    // function for it to inline (memcpy/memset intrinsics
    // and extern helpers only). R7: copy through the
    // explicit-inline dst/end CopyBig24 above (std::copy
    // shape; end-pointer materialization is the residue
    // source), keeping the /Ob1 row so the inline expands.
    // B18: register end/zero -- orig dead xor ecx,ecx +
    // lea edi,&tmp[16] residue is the materialized end
    // pointer and memset value in ecx (memset itself
    // re-materializes eax=0 for rep stosd); plain locals
    // were folded away (obj 130 vs orig 139).  /Ob1 row
    // to be dropped (matched siblings are /Ob2; loop-head
    // lea ecx,[ecx] pad is /O2 alignment).
    // R2: end materialized between the copy and the
    // memset in orig order (rep movsd / xor ecx,ecx /
    // xor eax,eax / lea edi,&tmp[16] / mov edi,out /
    // mov ecx,0x10 / rep stosd), size as byte difference;
    // B18 register end/zero declared before the copy was
    // folded/scheduled away.  Plain 0 for the memset value.
    // R3: struct-object copy-init for tmp (orig rep
    // movsd, dead xor ecx,ecx + lea edi,&tmp[16], lea
    // ecx,[ecx] loop pad; memcpy + end-diff memset
    // folded the residue, obj 130 vs orig 139).
    // R5: explicit dst/src/end pointer-loop copy (orig
    // rep movsd, dead xor ecx,ecx + lea edi,&tmp[16],
    // lea ecx,[ecx] pad; CopyEnd24+memset-diff folded
    // the residue, obj 130 vs orig 139).  Idiom
    // recognition should leave the end in EDI.
    // R6: pointer-loop unrolled fully (obj 235/139).
    // Revert to rep-movsd copy via first/last/dest
    // CopyRange24 (orig rep movsd / xor ecx,ecx /
    // xor eax,eax / lea edi,&tmp[16] dead end / rep
    // stosd memset / lea ecx,[ecx] pad; memcpy form
    // obj 130, missing exactly xor+lea+pad = 9).
    unsigned int tmp[16];
    CopyRange24(a, a + 16, tmp);
    memset(out, 0, sizeof(tmp));
    BIGMUL24(out, b, tmp, 16, Helper004513E0, Helper004516C0)
}

// 0x00453390 (out[8] = a[8] * b[8])
void Func00453390(unsigned int *a, unsigned int *b, unsigned int *out)
{
    // Same dead xor ecx,ecx + lea edi,&tmp[8] residue as
    // 0x00452b50. R6 /Ob1 trial: size unchanged 146 vs orig
    // 155 (inert, no explicit-inline callee in body). R7:
    // explicit-inline dst/end CopyBig24<8> copy, /Ob1 row
    // kept (see 0x00452b50).
    // B18: register end/zero, as 0x00452b50 (orig xor
    // ecx,ecx + lea edi,&tmp[8] dead residue, zero stores
    // through eax; obj 146 vs orig 155).  Drop /Ob1 row.
    // R2: end between copy and memset, byte-diff size
    // (orig xor eax,eax / rep movsd / xor ecx,ecx /
    // unrolled out stores with lea edi,&tmp[8] sunk
    // between stores 6 and 7); B18 register form folded.
    // R3: struct-object copy-init for tmp (orig xor
    // eax,eax / rep movsd / xor ecx,ecx, unrolled out
    // stores, lea edi,&tmp[8] sunk between stores 6
    // and 7, lea ecx,[ecx] pad; memcpy + end-diff
    // memset folded the residue, obj 146 vs orig 155).
    // R5: pointer-loop copy as 0x00452b50 (orig xor
    // eax,eax / rep movsd / xor ecx,ecx, unrolled out
    // stores, lea edi,&tmp[8] sunk between stores 6/7;
    // CopyEnd24 form obj 146 vs orig 155).
    // R6: pointer-loop unrolled (obj 190/155); first/
    // last/dest CopyRange24 as 0x00452b50 (orig xor
    // eax,eax / rep movsd / xor ecx,ecx / unrolled
    // out stores, lea edi,&tmp[8] sunk, lea pad;
    // memcpy form obj 146, missing 9).
    unsigned int tmp[8];
    CopyRange24(a, a + 8, tmp);
    memset(out, 0, sizeof(tmp));
    BIGMUL24(out, b, tmp, 8, Helper004511E0, Helper00451180)
}

// ---- modular-arithmetic wrappers ----
extern void Helper004528C0(unsigned int *a, unsigned int *b,
                           unsigned int *out);

static int IsZero24(unsigned int *w)
{
    for (unsigned int i = 0; i < 8; i++) {
        if (w[i]) {
            return 0;
        }
    }
    return 1;
}

// 0x00452be0
void Func00452BE0(unsigned int *a, unsigned int *b, unsigned int *out)
{
    unsigned int tmp[8];
    Helper004528C0(a, b, out);
    if (IsZero24(out)) {
        *(CBig8_24 *)out = *(CBig8_24 *)b;
        return;
    }
    Helper004528C0(b, out, tmp);
    if (IsZero24(tmp)) {
        return;
    }
loop:
    Helper004528C0(out, tmp, out);
    if (IsZero24(out)) {
        *(CBig8_24 *)out = *(CBig8_24 *)tmp;
        return;
    }
    Helper004528C0(tmp, out, tmp);
    if (!IsZero24(tmp)) {
        goto loop;
    }
}

// 0x004544e0
void Func004544E0(unsigned int *a, unsigned int *out)
{
    // Frame slots in orig are y lowest, x middle, r highest;
    // declaring in reverse slot order (r, x, y) mirrors the
    // scheduling of the x initializer (x[4]=1 stored early
    // via a register, not as a late immediate).
    unsigned int r[8];
    // memset(x)+x[4]=1 was 148, full brace-init x 144,
    // {0}+x[4]=1 153, round-4 partial brace-init {0,0,0,0,1}
    // 144 (obj 3 short: late c744 imm32 store of the 1, no
    // mov edx,eax zero copy).  Orig stores 1 via ECX early
    // amid scattered zero stores through EAX and EDX.
    // Round 5 struct-object brace-init still gave 144 vs
    // orig 147: zero stores contiguous through EAX and the
    // 1 as a late c7 imm32 store just before the call.
    // Orig interleaves the x zero stores with the y copy,
    // materializes the 1 in ECX early (mov ecx,1 / store
    // x[4] before the a loads), copies a zero into EDX for
    // the x[6] store, and stores x[0]=0 a second time
    // (through the y-memset zero register) between the
    // argument pushes.  Round 6: explicit element
    // assignments in orig store order, y copy split into
    // elements interleaved with them, and the duplicate
    // x[0]=0 written just before the call so the scheduler
    // can sink it between the pushes.
    // R5: partial brace-init x combined with the
    // struct-copy/memset y below (orig scattered x
    // stores EAX/EDX, mov ecx,1 early, y[7] sunk between
    // pushes; clean memset form obj 148 vs orig 147,
    // brace-init with old y form was 144).
    unsigned int x[8] = {0, 0, 0, 0, 1};
    unsigned int y[8];
    // R9: x[4]=1 first, through a register one and a
    // volatile store, so it materializes early as
    // mov ecx,1 / mov [esp+0x30],ecx amid the x zero
    // stores (orig), instead of the late c744 imm32
    // store (R6 obj 144 vs orig 147; R7 y[8]=0 grew the
    // frame to 0x64, R8 r[-8]=0 overshot to 153 -- both
    // reverted; the duplicate x[0]=0 below already
    // materialized between the pushes in R6).
    // B18: statements in orig store order with two zero
    // register variables (z2 = z copy is orig mov edx,eax,
    // x[6] stored through EDX, other x zeros through EAX)
    // and explicit y[4..7] zero stores through a third
    // zero register (orig xor ecx,ecx after the a loads,
    // y[7] sunk between the argument pushes -- it is
    // y[7], not a duplicate x[0]).  R9 was 144 vs orig
    // 147 (missing mov edx,eax + scheduling).
    // R2: B18 explicit store order, but a used direct
    // (no ap copy -- orig ecx=[esp+0x64] once, loads
    // [ecx]/[ecx+4]/[ecx+8]/[ecx+0xc] interleaved) and
    // one declared with z/z2 at the top (orig xor eax,
    // eax / mov edx,eax before the first store, mov
    // ecx,1 after x[1]=0).  y high half via memset
    // instead of four z3 stores (orig xor ecx,ecx,
    // y[4]/y[5] stores, y[2], y[6], y[3], lea r,
    // y[7] sunk between pushes -- memset expansion
    // interleaves the same way without pinning z3).
    // R4: clean memset/struct-copy form (orig scattered
    // x zero stores through EAX/EDX with mov edx,eax,
    // mov ecx,1 early for x[4], a loads interleaved, y
    // high zeros through ECX with y[7] sunk between the
    // pushes; explicit element stores in orig order
    // were obj 142 vs orig 147).
    // R6: y low half via memcpy (orig a loads interleaved
    // with x stores, y[4..6] zero through ECX, y[7] sunk
    // between pushes; struct-copy y + brace x obj 144/147).
    memcpy(y, a, 16);
    memset(&y[4], 0, 16);
    Helper004528C0(x, y, r);
    *(CBig4_24 *)out = *(CBig4_24 *)r;
}

// ---- 0x004557f0 (add named entry) ----
extern int Helper0044E910();

#pragma pack(push, 1)
struct CNode004557F0 {
    CId24 m_id;
    char _pad[2];
    int m_8;
    unsigned char m_c;
    char _pad2[3];
    int m_10;
    char _pad3[2];
    char m_16[0x100];
    unsigned char m_116;
    char _pad4[1];
    int m_118;
};
#pragma pack(pop)

struct CSub004557F0 {
    CNode004557F0 *Method00450A60();
    void Method00450AC0();
};

struct CUnk004557F0 {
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
    virtual void V36();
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
    virtual void Method004557F0(int a, int b, CId24 *id);
    char _pad[0x3c4 - 4];
    CSub004557F0 m_sub;
    int Method00453950(CId24 id, int a, int b);
    // signed char: unit symbol QAECHHPADH (C), plain char
    // mangles D and the COMDAT was never found.
    signed char Wrap(int a, int b, char *name, int len);
};

__declspec(noinline) signed char CUnk004557F0::Wrap(int a, int b,
                                                   char *name,
                                                   int len)
{
    CId24 id;
    Method004557F0(a, b, &id);
    if (Method00453950(id, 0, 1)) {
        return 0;
    }
    CNode004557F0 *node = m_sub.Method00450A60();
    node->m_id = id;
    node->m_8 = Helper0044E910();
    node->m_c = 0;
    node->m_10 = 0;
    node->m_118 = 1;
    memcpy(node->m_16, name, len);
    node->m_116 = (unsigned char)len;
    m_sub.Method00450AC0();
    return 1;
}

signed char (CUnk004557F0::*g_wrap004557F0)(int, int, char *, int) =
    &CUnk004557F0::Wrap;

signed char Call004557F0(CUnk004557F0 *p, int a, int b, char *name,
                         int len)
{
    return p->Wrap(a, b, name, len);
}

// ---- 0x0045b500 (deque grow) ----
struct CPair0045B500 {
    int m_0;
    int m_4;
};

struct CUnk0045B500 {
    CPair0045B500 *m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    unsigned int Size()
    {
        return m_4 <= m_8 ? m_8 - m_4 : m_8 - m_4 + m_c;
    }
    void Wrap();
};

void CUnk0045B500::Wrap()
{
    // R7: cap local first (orig mov edi,[esi+0xc] / test edi,
    // cap CSE'd into the first Size() computation, then i
    // reuses edi). Rounds 1-6 without cap: obj 189 vs orig
    // 173, buf=EBP, newcap spilled, i=EBX, EDI cursor. With
    // cap claiming EDI first, buf/newcap/i should fall to
    // EBX/EBP/EDI as in orig.
    unsigned int cap = m_c;
    if (cap) {
        // Orig: newcap in EBP, buf in EBX, i in EDI, no
        // stack slot, Size() recomputed per iteration.
        // i placement (outside both orders, for-scoped)
        // stayed 189 vs 173 with newcap spilled; declaring
        // buf before newcap is the untried allocation order.
        // R2: lo/hi declared before newcap (orig ecx=m_4 /
        // edx=m_8 loaded before push ebx/ebp, ebp=1 after;
        // B18 newcap-first declaration order).
        // R3: single lo/hi pair, no lo0/hi0 duplicates
        // (orig edi=cap, ecx=m_4, edx=m_8, push ebx/ebp,
        // ebp=1, size recomputed from ecx/edx/edi, buf
        // EBX, i EDI; duplicated lo/hi was obj 190/173).
        // R4: no lo/hi locals, Size() in the while
        // condition (orig ecx=m_4/edx=m_8/edi=cap in
        // caller-saved regs, newcap EBP, buf EBX, i EDI;
        // named lo/hi claimed callee-saved regs and
        // spilled newcap, obj 190 vs orig 173).
        unsigned int newcap = 1;
        // B18: hoist m_4/m_8 into lo/hi for the grow loop
        // (orig ecx=m_4/edx=m_8 loaded once before the
        // loop, eax=edx-ecx, add eax,edi cap; Size()
        // reload per iteration was obj 189 vs orig 173).
        // Later Size() calls still recompute from members.
        // Rounds 1-5 all gave 189 vs orig 173: obj homes
        // buf in EBP, newcap spilled to a push-ecx slot,
        // i in EBX (round 5: i initialized before the
        // alloc, so it was live across the call and claimed
        // EBX, pushing buf to EBP and newcap to the slot),
        // and strength-reduces buf to an EDI cursor.  Orig
        // is newcap=EBP, buf=EBX (mov ebx,eax right after
        // the alloc), i=EDI zeroed AFTER the alloc, indexed
        // [ebx+edi*8-8] after inc edi.  Round 6: buf
        // declared+initialized at the alloc (claims EBX
        // straight from EAX) and i for-scoped after it
        // (zeroed after the call, claims EDI) -- this exact
        // combination was not tried (for-scoped i was tried
        // with buf declared uninitialized up front).
        // R6: grow loop over scoped lo/hi/cap locals (orig
        // edi=cap, ecx=m_4, edx=m_8 loaded once, eax=edx-ecx
        // then add edi if wrapped, ebp=newcap; Size() grow
        // reloads members per iteration, obj 189/173).
        // Locals die before the alloc, freeing edi for i.
        {
            unsigned int lo = m_4;
            unsigned int hi = m_8;
            while (newcap <=
                   (lo <= hi ? hi - lo : hi - lo + cap)) {
                newcap <<= 1;
            }
        }
        // R8: i declared before the alloc but initialized
        // after it, and the pair copied elementwise.
        // R7 (cap local + struct copy) stayed 189 vs orig
        // 173: buf=EBP, newcap spilled, buf strength-
        // reduced to an EDI cursor (add edi,8). Orig
        // ebx=buf, ebp=newcap, edi=i indexed
        // [ebx+edi*8-8], pair moved through eax/ecx.
        // R9: register buf, src pointer computed once
        // (R8 elementwise copy recomputed the modulo
        // twice, obj 185), pre-increment before the
        // struct copy (orig inc edi / mov [ebx+edi*8-8]).
        // buf/i priority boosted over newcap so newcap
        // falls to ebp and buf/i take ebx/edi as in orig
        // (R8 ebx=newcap, edi=buf, ecx=i).
        // R5: i for-scoped in the loop below, combined
        // with the memcpy pair copy (orig ebx=buf,
        // ebp=newcap, edi=i indexed [ebx+edi*8-8];
        // i declared before alloc + memcpy obj 189/173).
        register CPair0045B500 *buf =
            (CPair0045B500 *)Helper004A12F1(newcap * 8);
        // R2: single modulo into idx, elementwise pair
        // copy (orig inc edi before the loads, eax=
        // [ecx+edx*8] / store [ebx+edi*8-8], ecx=
        // [ecx+edx*8+4] / store -4; struct copy through
        // src reloaded/reordered).  Tail: old pointer
        // named before the member stores (orig push edx
        // =m_0 before m_8/m_c/m_4 stores, free, then
        // mov [esi],ebx after pop ebp).
        // R4: pair copy via memcpy (orig inc edi before
        // the pair loads, stores [ebx+edi*8-8]/-4 through
        // eax/ecx; elementwise copy was obj 190/173).
        for (unsigned int i = 0; i < Size(); i++) {
            unsigned int idx = (m_4 + i) % m_c;
            memcpy(&buf[i], &m_0[idx], 8);
        }
        {
            CPair0045B500 *old = m_0;
            m_8 = Size();
            m_c = newcap;
            m_4 = 0;
            Helper004A1368(old);
        }
        m_0 = buf;
    }
}

// ---- 0x0045b670 (list insert) ----
struct CNode0045B670 {
    void *m_0;
    CNode0045B670 *m_4;
    CNode0045B670 *m_8;
};

struct CUnk0045B670 {
    int m_0;
    // Not volatile: orig reloads m_4/m_8 once per statement
    // (aliasing through the node stores forces the reload)
    // and reuses that single load for both sides of
    // m_4->m_8 = m_4; volatile forced a second load.
    CNode0045B670 *m_4;
    CNode0045B670 *m_8;
    void Wrap(void **val);
};

void CUnk0045B670::Wrap(void **val)
{
    if (!m_0) {
        m_4 = (CNode0045B670 *)Helper004A12F1(0xc);
        m_4->m_0 = *val;
        m_4->m_8 = m_4;
        m_4->m_4 = m_4;
        m_0 = 1;
        m_8 = m_4;
    } else if (m_0 == 1) {
        m_8 = (CNode0045B670 *)Helper004A12F1(0xc);
        // R7: plain value store BEFORE the last link store
        // in source, no volatile anywhere in this branch.
        // R6 (volatile link store, then volatile *val load)
        // still hoisted the val parameter load above the
        // link store (obj mov edx,[esp+0xc] at +0x65 where
        // orig has mov [eax+8],ecx; same size 189). With
        // both stores plain and independent, the scheduler
        // is free to emit orig order (link store, then
        // val/*val/m_8 loads) with orig registers
        // (val=EAX, *val=ECX, m_8=EDX).
        // R8: plain orig statement order, value store
        // after ALL link stores, no volatile (R6 was
        // volatile link + volatile val, R7 plain val
        // before the last link -- both emitted the val
        // load before mov [eax+8],ecx at +0x63).
        m_4->m_8 = m_8;
        m_4->m_4 = m_8;
        m_8->m_4 = m_4;
        m_8->m_8 = m_4;
        // R9: value loaded through explicit locals in
        // orig order (mov eax,[esp+0xc] / mov ecx,[eax] /
        // mov edx,[esi+8]); R8 plain store loaded m_8 to
        // edx before val at +0x68, same size.
        // R4: direct volatile-deref store, no locals
        // (orig mov [eax+8],ecx / mov eax,[esp+0xc] /
        // mov ecx,[eax] / mov edx,[esi+8] / mov [edx],ecx;
        // volatile value+tail locals rotated registers,
        // same size 189).
        // R5: subscript form val[0] (orig mov eax,
        // [esp+0xc] / mov ecx,[eax] / mov edx,[esi+8]
        // after the link stores; volatile-deref form
        // hoisted the val load, same size 189).
        // R6: value store via memcpy (orig link stores,
        // then mov eax,[esp+0xc] / mov ecx,[eax] /
        // mov edx,[esi+8] / mov [edx],ecx; plain/subscript
        // store hoisted the val load, same size 189).
        memcpy(m_8, val, 4);
        m_0 = 2;
        m_8 = m_4;
    } else {
        CNode0045B670 *node =
            (CNode0045B670 *)Helper004A12F1(0xc);
        // R9: value store first through an explicit local
        // (orig mov edx,[esp+0xc] / mov ecx,[edx] /
        // mov [eax],ecx, then link stores, inc ecx for
        // m_0). R6-R8 link-first order rotated the whole
        // else branch (obj m_8=ecx, val late, inc eax).
        {
            void *value = *val;
            node->m_0 = value;
        }
        node->m_4 = m_8;
        node->m_8 = m_8->m_8;
        m_8->m_8->m_4 = node;
        m_8->m_8 = node;
        // Orig increments m_0 in ECX; m_0++ and m_0 = m_0 + 1
        // both used EAX (else-branch val/*val/m_8 registers
        // are also rotated vs orig).  Round 5: pre-increment.
        ++m_0;
    }
}

// ---- 0x00462760 (SHA1 update) ----
struct CUnk00462760 {
    char _pad[0x4];
    char m_4[0x14];
    unsigned int m_18;
    unsigned int m_1c;
    unsigned char m_20[64];
    void Method00460B40(void *state, void *buf);
    void Wrap(const unsigned char *data, unsigned int len);
};

void CUnk00462760::Wrap(const unsigned char *data, unsigned int len)
{
    unsigned int offset = (m_18 >> 3) & 0x3f;
    unsigned int low = m_18 + (len << 3);
    m_18 = low;
    if (low < (len << 3)) {
        m_1c++;
    }
    m_1c += len >> 29;
    unsigned int consumed;
    if (offset + len > 0x3f) {
        consumed = 64 - offset;
        memcpy(m_20 + offset, data, consumed);
        Method00460B40(m_4, m_20);
        while (consumed + 63 < len) {
            Method00460B40(m_4, (void *)(data + consumed));
            consumed += 64;
        }
        offset = 0;
    } else {
        consumed = 0;
    }
    memcpy(m_20 + offset, data + consumed, len - consumed);
}

// ---- 0x0046a910 ----
extern unsigned char g_004FB2F8;
extern void Helper0046A8C0(int a, unsigned char flag, char *buf,
                           int count);
extern unsigned char Helper0046A890(char *buf, int count);

int Func0046A910(char *buf, char *s, int *count)
{
    unsigned char flag = g_004FB2F8;
    unsigned char first = (unsigned char)*s;
    (*count)--;
    memcpy(buf, s + 1, *count);
    Helper0046A8C0(0, flag, buf, *count);
    return Helper0046A890(buf, *count) == first;
}

// ---- 0x0046fb60 ----
extern void *Helper00401020(void *p);
extern int Helper00401320(void *out, void *buf);

struct CLocal0046FB60 {
    int m_0;
    int m_4;
    int m_8;
    char _pad[0xc];
    int m_18;
    char _pad2[4];
    int m_20;
    char _pad3[0x38 - 0x24];
};

int Func0046FB60(void *out, void *a)
{
    CLocal0046FB60 local = *(CLocal0046FB60 *)a;
    Helper00401020(&local.m_4);
    Helper00401020(&local.m_0);
    Helper00401020(&local.m_18);
    if ((unsigned short)local.m_4 != 0xf1e0) {
        return 0x11;
    }
    void *buf = Helper0049F654(local.m_18);
    if (!buf) {
        return 0x10;
    }
    memcpy(buf, a, local.m_0);
    memset(out, 0, 0x68);
    int r = Helper00401320(out, buf);
    if (r) {
        Helper0049F666(buf);
        *(int *)out = 0;
    }
    return r;
}

// ---- PAWN natives ----
struct CPool004708E0 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    char _pad2[0x26d24 - (0x24de4 + 4000)];
    char m_26d24[1000][25];
    void *GetPlayer(unsigned short id)
    {
        if (id < 1000) {
            return m_24de4[id];
        }
        return 0;
    }
    // R6: int id (orig rechecks mov ax,[esi+4] /
    // cmp ax,0x3e8 after the virtual call; ushort
    // param let the earlier bound check fold this
    // one away, obj 163/166).
    char *GetName(int id)
    {
        if ((unsigned short)id >= 1000) {
            return 0;
        }
        return m_26d24[(unsigned short)id];
    }
};

struct CRak004708E0 {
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
    virtual void V36();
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
    virtual void V58();
    virtual void Method004708E0(CId24 *id, int playerid);
};

struct CNet24 {
    char _pad[0x8];
    CPool004708E0 *m_8;
    char _pad2[0x18 - 0xc];
    void *m_18;
    char _pad3[0x40 - 0x1c];
    CRak004708E0 *m_40;
    void Method004940E0(char *name, char *ip, char *reason);
    void Method00494040(unsigned short playerid);
};

extern CNet24 *g_004FC438;
extern char g_sz004BE4E0[];
extern __declspec(dllimport) char *__stdcall Import004B2258(int ip);

// 0x004708e0
int Func004708E0(void *amx, int *params)
{
    // B18: single combined early-return condition (orig
    // both checks jump to one shared xor eax,eax fail
    // tail, push edi only where name is first needed at
    // the virtual call; nested-positive form pushed edi
    // at entry + pop edi on the fail tail, obj 167 vs
    // orig 166; two separate early returns duplicated
    // the epilogue, 170).
    // R2: inline pool GetPlayer(unsigned short) carries
    // the bound+load (orig mov ax,[esi+4] / cmp ax,0x3e8
    // / movzx ecx,ax / eax=g / edx=[eax+8] /
    // ecx=[edx+ecx*4+0x24de4], eax=g retained for the
    // m_40 load); B18 manual combined condition with a
    // volatile element load broke the g CSE.
    // R3: manual bound-first combined condition (orig
    // mov ax,[esi+4] / cmp ax,0x3e8 / movzx ecx,ax /
    // eax=g / edx=[eax+8] / ecx=[edx+ecx*4+0x24de4],
    // eax=g retained for the m_40 load, both failures
    // to one fail tail; inline GetPlayer loaded the
    // pool first, obj 162 vs orig 166).
    // R4: split checks to one goto fail tail (orig both
    // failures jump to one shared xor eax,eax tail, push
    // edi only at the virtual call; combined || was
    // obj 167 vs orig 166, separate returns 170).
    if (*(unsigned short *)&params[1] >= 1000) {
        goto fail;
    }
    if (!g_004FC438->m_8->m_24de4[*(unsigned short *)&params[1]]) {
        goto fail;
    }
    {
    // R5: name declared before id, assigned after the
    // virtual call (orig push edi at the call, name in
    // EDI; name declared at assignment obj 163/166).
    char *name;
    CId24 id;
    g_004FC438->m_40->Method004708E0(&id, params[1]);
    name = g_004FC438->m_8->GetName(params[1]);
    g_004FC438->Method004940E0(name, Import004B2258(id.m_0),
                               g_sz004BE4E0);
    // Orig xor ecx,ecx / mov cx,[params+4]: unsigned
    // short callee parameter produces it.
    g_004FC438->Method00494040(*(unsigned short *)&params[1]);
    return 1;
    }
fail:
    return 0;
}

// 0x00475c10
struct CObj00475C10 {
    void Method00492E40(unsigned char a, char *str);
};

struct CPool00475C10 {
    CObj00475C10 *m_0[0x80];
};

int Func00475C10(void *amx, int *params)
{
    int *cell;
    int len;
    CPool00475C10 *pool = (CPool00475C10 *)g_004FC438->m_18;
    if (!pool) {
        return 0;
    }
    Helper00403100(amx, params[3], (int *)&cell);
    Helper004031D0((int)cell, &len);
    char *str;
    if (len > 0) {
        str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, (int)cell, 0, len + 1);
        } else {
            str = 0;
        }
    } else {
        str = 0;
    }
    unsigned char id = (unsigned char)params[1];
    CObj00475C10 *obj;
    if (id >= 0x80) {
        obj = 0;
    } else {
        obj = pool->m_0[id];
    }
    obj->Method00492E40((unsigned char)params[2], str);
    return 1;
}

// ---- LZMA props + compress wrapper ----
struct CUnk0048EAD0 {
    char _pad[0x48];
    unsigned char m_48;
    char _pad2[3];
    unsigned char m_4c;
    char _pad3[3];
    unsigned char m_50;
    char _pad4[0x8c - 0x51];
    unsigned int m_8c;
};

// 0x0048ead0
int Func0048EAD0(CUnk0048EAD0 *s, unsigned char *out,
                 unsigned int *size)
{
    unsigned int dict = s->m_8c;
    if (*size < 5) {
        return 5;
    }
    *size = 5;
    out[0] = (s->m_50 * 5 + s->m_4c) * 9 + s->m_48;
    if (dict >= 0x400000) {
        if (dict < 0xfff00000) {
            dict = (dict + 0xfffff) & 0xfff00000;
        }
    } else {
        unsigned int i = 11;
        do {
            if (dict <= (2u << i)) {
                dict = 2u << i;
                break;
            }
            if (dict <= (3u << i)) {
                dict = 3u << i;
                break;
            }
        } while (++i <= 0x1e);
    }
    out[2] = (unsigned char)(dict >> 8);
    out[1] = (unsigned char)dict;
    out[3] = (unsigned char)(dict >> 16);
    out[4] = (unsigned char)(dict >> 24);
    return 0;
}

extern void *Helper0048DFE0(void *p);
extern int Helper0048BC40(void *a, void *b);
extern int Helper0048EB80(void *a, int b, int c, int d, int e, int f,
                          int g, void *h, void *i);
extern void Helper0048E080(void *a, void *b, void *c);

// 0x0048ec30
int Func0048EC30(int a1, int a2, int a3, int a4, void *a5, void *a6,
                 void *a7, int a8, int a9, int a10, void *a11)
{
    void *p = Helper0048DFE0((void *)a10);
    if (!p) {
        return 2;
    }
    int r = Helper0048BC40(p, a5);
    if (!r) {
        r = Func0048EAD0((CUnk0048EAD0 *)p, (unsigned char *)a6,
                         (unsigned int *)a7);
        if (!r) {
            r = Helper0048EB80(p, a1, a2, a3, a4, a8, a9,
                               (void *)a10, a11);
        }
    }
    Helper0048E080(p, (void *)a10, a11);
    return r;
}
