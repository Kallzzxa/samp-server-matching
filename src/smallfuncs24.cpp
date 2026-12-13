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

// R8: clear sized by a begin/end pair passed by value
// to an inline helper (orig xor ecx,ecx + lea edi,
// &tmp[N] dead residue between the rep movsd copy and
// the memset; ctor-tmp form obj 130/146 vs orig
// 139/155).  The end argument materializes in EDI and
// the memset zero in ECX before the size folds.
__forceinline void ClearRange24(unsigned int *out,
                                unsigned int *first,
                                unsigned int *last)
{
    memset(out, 0, (char *)last - (char *)first);
}

struct CBig16Ctor24 {
    unsigned int w[16];
    CBig16Ctor24(unsigned int *src)
    {
        memcpy(w, src, sizeof(w));
    }
};

struct CBig8Ctor24 {
    unsigned int w[8];
    CBig8Ctor24(unsigned int *src)
    {
        memcpy(w, src, sizeof(w));
    }
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// B19R5: shaped zero-range dummy for 0x00452b50
// (see below); fill-loop body instead of memset.
__forceinline void ZeroBig24(unsigned int *out,
                             unsigned int *first,
                             unsigned int *last,
                             unsigned int zero)
{
    while (first != last) {
        *out = zero;
        out++;
        first++;
    }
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
    // R7: tmp built by an inline constructor taking a
    // (orig rep movsd, dead xor ecx,ecx + lea edi,
    // &tmp[16], lea ecx,[ecx] pad; CopyRange24 return
    // value folded, obj 130 vs orig 139).  The ctor
    // this/memcpy-end materialization is the residue
    // source not yet tried.
    // B18R9: end local kept live across the memset by
    // __assume, memset value through a named zero (orig
    // xor ecx,ecx / xor eax,eax / lea edi,&tmp[16] dead
    // end / mov edi,out / rep stosd / lea ecx,[ecx] pad;
    // ClearRange24 inline-helper form folded the end,
    // obj 130 vs orig 139).  The assume should pin the
    // end materialization in EDI without a store.
    // B19: index loops for both copy and zero (orig rep
    // movsd / xor ecx,ecx / xor eax,eax / lea edi,&tmp[16]
    // dead end / mov edi,out / mov ecx,0x10 / rep stosd /
    // lea ecx,[ecx] pad; memcpy+memset forms obj 130 vs
    // orig 139, pointer-loop zero unrolled to 155, end/
    // zero locals folded).  Index-loop idiom recognition
    // should still emit rep movsd/rep stosd while the
    // loop bound materializes &tmp[16] in EDI and the
    // counter reset is the xor ecx,ecx.
    // B19R2: B19 index loops REVERTED for the copy
    // (obj 270 vs orig 139: both loops unrolled).
    // Dose split: memcpy copy (rep movsd, obj 130
    // form) + index-loop zero only (orig xor ecx,ecx
    // / xor eax,eax / lea edi,&tmp[16] dead end / mov
    // edi,out / mov ecx,0x10 / rep stosd / lea
    // ecx,[ecx] pad).  The zero index loop's counter
    // reset and bound are the dead xor/lea residue;
    // idiom recognition should still rep-stosd it.
    // Predict +9 toward orig 139.
    // B19R3: B19R2 index-loop zero unrolled (obj 171
    // vs orig 139).  Revert zero to memset (130 base)
    // and combine the two residue pins not yet tried
    // together here: named zero + end local live
    // across a compiler barrier before the memset
    // (orig rep movsd / xor ecx,ecx / xor eax,eax /
    // lea edi,&tmp[16] dead end / mov edi,out / mov
    // ecx,0x10 / rep stosd / lea ecx,[ecx] pad;
    // plain/register/assume end+zero folded, obj
    // 130).  The barrier should force zero/end
    // materialization ahead of the memset size fold,
    // as it pinned the xor in 0x00453390.  Predict
    // +9 toward orig 139.
    // B19R4: R3 barrier+locals inert (obj 130 vs
    // orig 139; dead end/zero eliminated before the
    // barrier).  Shaped inline dummy ZeroBig24
    // taking (out, tmp, tmp+16, 0) with the barrier
    // inside its body: argument materialization
    // for last/zero is the orig xor ecx,ecx + lea
    // edi,&tmp[16] residue, and the in-body barrier
    // should keep those argument values live into
    // the memset instead of folding the size.
    // Predict +9 toward orig 139.
    // B19R5: R4 dummy+memset inert (obj 130 vs orig
    // 139).  Change dummy body shape to a fill loop
    // over the tmp range storing to out (orig xor
    // ecx,ecx / xor eax,eax / lea edi,&tmp[16] dead
    // end / mov edi,out / mov ecx,0x10 / rep stosd /
    // lea ecx,[ecx] pad).  The != bound keeps the
    // end lea live as a loop bound the memset size
    // fold cannot cancel, while idiom recognition
    // should still collapse the stores to rep
    // stosd.  Predict +9 toward orig 139.
    unsigned int tmp[16];
    memcpy(tmp, a, sizeof(tmp));
    ZeroBig24(out, tmp, tmp + 16, 0);
    if (0) {
    // B18R12: revert R11 pointer-loop zeroing (obj 155
    // vs orig 139, +25: the 16-word loop unrolled
    // instead of idiom-recognizing) to the memset form,
    // sized by an explicit end pointer with the value
    // through a named zero (orig rep movsd / xor
    // ecx,ecx / xor eax,eax / lea edi,&tmp[16] dead end
    // / mov edi,out / mov ecx,0x10 / rep stosd / lea
    // ecx,[ecx] pad; plain memset and end+zero+__assume
    // with sizeof size both folded the residue, obj
    // 130).  The byte-difference size forces the end
    // materialization while the named zero claims ECX.
    {
        // B18R13: register end/zero under the diff-size
        // memset (orig xor ecx,ecx / xor eax,eax / lea
        // edi,&tmp[16] dead end / mov edi,out / mov
        // ecx,0x10 / rep stosd / lea ecx,[ecx] pad; R12
        // plain end/zero diff-size memset obj 130 vs
        // orig 139, residue folded, R11 pointer loop
        // 155).  The hints may pin the end lea in EDI
        // and the zero xor in ECX without unrolling.
        // B18R14: memset size as element difference
        // times sizeof, not byte difference (orig xor
        // ecx,ecx / xor eax,eax / lea edi,&tmp[16] dead
        // end / mov edi,out / mov ecx,0x10 / rep stosd
        // / lea ecx,[ecx] pad; R13 register end/zero
        // with byte-diff size obj 130 vs orig 139, the
        // residue folded).  The multiply form keeps
        // the end in the size expression as a pointer
        // subtraction the folder may materialize in
        // EDI before scaling, instead of cancelling
        // the byte difference outright.
        register unsigned int *end = tmp + 16;
        register unsigned int zero = 0;
        memset(out, zero,
               (end - tmp) * sizeof(unsigned int));
    }
    }
    BIGMUL24(out, b, tmp, 16, Helper004513E0, Helper004516C0)
}

// 0x00453390 (out[8] = a[8] * b[8])
void Func00453390(register unsigned int *a, unsigned int *b,
                  unsigned int *out)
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
    // R7: inline-ctor tmp as 0x00452b50 (orig xor
    // eax,eax / rep movsd / xor ecx,ecx, unrolled out
    // stores, lea edi,&tmp[8] sunk between stores 6/7;
    // CopyRange24 form obj 146 vs orig 155).
    // B18R9: end local + named zero + __assume, as
    // 0x00452b50 (orig xor eax,eax / rep movsd / xor
    // ecx,ecx / unrolled out stores / lea edi,&tmp[8]
    // sunk / lea ecx,[ecx] pad; ClearRange24 form
    // folded the end, obj 146 vs orig 155).
    // B19: zero declared before the copy (orig xor eax,
    // eax before mov ecx,8/lea edi/rep movsd, stores
    // through EAX, lea edi,&tmp[8] sunk; zero declared
    // after memcpy same size 155, byte mismatch at
    // +0xb where obj has mov ecx,8 instead of xor eax).
    // Materializing zero first should claim EAX across
    // the rep movsd, which does not touch EAX.
    // B19R2: B19 zero-first was inert (same size,
    // diff still +0xb: obj mov ecx,8 before xor
    // eax,eax).  Compiler barrier between the zero
    // init and the memcpy pins the xor eax,eax
    // ahead of the rep-movsd setup at zero byte
    // cost (orig push edi / xor eax,eax / mov ecx,8
    // / lea edi,tmp / rep movsd).
    // B19R3: B19R2 barrier pinned the xor (diff now
    // +0x6: orig mov esi,[esp+0x30] (out) where obj
    // has push edi, same size).  Explicit out alias
    // loaded between the barrier and the memcpy:
    // the early named load should claim ESI before
    // the push edi for the rep-movsd dest, sinking
    // the push after it as in orig, at zero size
    // cost.  Zero loop and BIGMUL use the alias.
    // B19R4: R3 alias was the wrong parameter: orig
    // mov esi,[esp+0x30] loads a (first param, the
    // rep-movsd source), push edi after it, then
    // xor eax,eax; obj still pushes edi first.
    // Register alias of a loaded first, barrier
    // pinning that load ahead of the zero init and
    // the memcpy dest setup, zero loop/BIGMUL back
    // to plain out (orig reloads out from stack in
    // the loop).  Predict mov esi,a sinks push edi
    // after it, same size.
    // B19R5: R4 alias+barrier inert (same size, diff
    // still +0x6: obj push edi before mov esi,a).
    // Register hint on the a parameter itself (alias
    // dropped, zero+barrier kept to pin xor eax,eax
    // ahead of mov ecx,8): a parameter register
    // home should load ESI in the prolog before the
    // EDI push, as in matched siblings 0x00452a10 /
    // 0x004517f0 where the source param seats ESI
    // ahead of push edi.  Mangling unchanged.
    unsigned int tmp[8];
    unsigned int zero = 0;
    _ReadWriteBarrier();
    memcpy(tmp, a, sizeof(tmp));
    // R11: zero out through a pointer loop bounded by
    // an explicit tmp-end local with a != test (orig
    // xor eax,eax / rep movsd / xor ecx,ecx / unrolled
    // out stores / lea edi,&tmp[8] sunk between stores
    // 6 and 7 / lea ecx,[ecx] pad; DummyEnd24 dummy
    // folded, obj 146 vs orig 155).  Counter zero and
    // end bound are the dead materializations; the
    // stores should still unroll through ECX=out.
    {
        // B18R12: explicit index counter alongside the
        // pointer bound, stores through the index (orig
        // xor eax,eax / rep movsd / xor ecx,ecx / mov
        // ecx,out / unrolled eax stores / lea edi,
        // &tmp[8] sunk between stores 6 and 7 / lea
        // ecx,[ecx] pad; R11 pointer-only loop reached
        // orig size 155, byte mismatch).  The counter
        // zero is the xor ecx,ecx the pointer-only form
        // may not materialize; out[i] keeps ECX=out.
        // B18R13: revert the R12 counter (obj 146 vs
        // orig 155, loop idiom-collapsed to plain
        // memset) to the R11 pointer-only loop, with
        // the store value through a named zero (orig
        // xor eax,eax / rep movsd / xor ecx,ecx / mov
        // ecx,out / unrolled eax stores / lea edi,
        // &tmp[8] sunk between stores 6 and 7).  The
        // named zero may claim ECX for its xor before
        // ECX is reloaded with out, while the stores
        // keep using the EAX zero.
        // B18R14: less-than bound test instead of
        // not-equal (orig xor eax,eax / rep movsd /
        // xor ecx,ecx / mov ecx,out / unrolled eax
        // stores with xor esi,esi and lea edi,&tmp[8]
        // sunk before the last store / lea ecx,[ecx]
        // pad; R13 pointer loop with != test and named
        // zero same size 155, byte mismatch).  The <
        // test changes the unroll trip-count proof
        // and may reschedule the end lea and the zero
        // xor into their orig slots.
        unsigned int *end = tmp + 8;
        for (unsigned int *p = tmp; p < end; p++) {
            out[p - tmp] = zero;
        }
    }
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
    // B19R3: r as struct object (see x comment below).
    CBig8_24 r;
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
    // B18R9: both arrays as brace initializers, y's low
    // half initialized elementwise from a (orig xor eax,
    // eax / mov edx,eax, x zero stores scattered through
    // EAX/EDX, mov ecx,1 early for x[4], a loads
    // interleaved with the x stores, xor ecx,ecx for the
    // y high zeros with y[7] sunk between the argument
    // pushes; explicit stores / memcpy y / memset y-high
    // forms were obj 142-144 vs orig 147).  Two init
    // lists give the scheduler both store groups at once.
    // B19: x and y as zeroing-ctor objects, x.w[4]=1
    // after construction, y low half overwritten by the
    // struct copy of a (orig xor eax,eax / mov edx,eax,
    // x zero stores scattered through EAX/EDX, mov ecx,1
    // early for x[4], a loads interleaved, xor ecx,ecx
    // stores at y[4]/y[5]/y[6] with the y[7] zero store
    // sunk between the argument pushes; brace-init x +
    // volatile x[0] pair + 12-byte y memset obj 143 vs
    // orig 147).  Inline ctor memsets give both scattered
    // store groups; DSE drops y's low zero stores and
    // leaves the high four, y[7] included.
    // B19R2: B19 zeroing-ctor x/y REVERTED (obj 163
    // vs orig 147, +20 over the 143 form).  Back to
    // the R11 brace-init form (obj 145, closest)
    // with x as a struct-object brace init instead
    // of a plain array (orig x zero stores scattered
    // through EAX/EDX, mov ecx,1 early, duplicate
    // x[0] store between the pushes; plain-array
    // brace x + brace y + double volatile obj 145
    // vs orig 147).  Struct init scheduling may
    // scatter the stores and keep the duplicate.
    // Predict +2 toward orig 147.
    // B19R3: B19R2 struct-x alone size-inert (obj
    // 145 vs orig 147).  Escalate the struct dose to
    // all three locals: y and r as CBig8_24 objects
    // too (orig a loads interleaved with the x
    // stores, xor ecx,ecx y-high stores, duplicate
    // x[0] store between the pushes).  Struct-init
    // scheduling for y may scatter the a loads and
    // keep the duplicate store.  Predict +2.
    // B19R4: R3 all-struct inert (obj 145 vs orig
    // 147, delta exactly mov edx,eax).  Orig xor
    // eax,eax / mov edx,eax, x zero stores split
    // through EAX and EDX (x[6] through EDX).  A
    // named zero feeding every x element may make
    // the allocator copy the zero into a second
    // register for the scattered stores, as the
    // literal form stores through EAX only.
    // Predict +2 toward orig 147.
    // B19R5: R4 single named zero inert (obj 145 vs
    // orig 147).  Second named zero copied from the
    // first and feeding only x[6] (the one orig
    // store through EDX), barrier pinning both
    // materializations ahead of the brace stores:
    // zero2 should claim EDX via mov edx,eax where
    // the single zero stayed in EAX.  Predict +2.
    unsigned int zero = 0;
    unsigned int zero2 = zero;
    _ReadWriteBarrier();
    CBig8_24 x = {{zero, zero, zero, zero, 1, zero, zero2, zero}};
    // B18R12: single volatile duplicate x[0]=0 split
    // between the x and y initializers (orig x stores
    // scattered through EAX/EDX with mov ecx,1 early,
    // a loads interleaved, xor ecx,ecx for the y high
    // zeros, mov [esp+0x20],ecx re-storing x[0] between
    // the argument pushes; R11 double volatile store
    // after both inits obj 145 vs orig 147, single
    // store there merged with the brace-init store).
    // Separated from the x initializer by the y init
    // group, the volatile store cannot merge and the
    // scheduler can sink it between the pushes.
    // B18R13: revert the R12 single split volatile
    // (obj 142 vs orig 147) to the R11 double
    // volatile after both inits, with y built as a
    // struct copy of a's low half plus a 12-byte
    // memset of y[4..6] (orig a loads interleaved
    // with the x stores, xor ecx,ecx stores at
    // y[4]/y[5]/y[6] only -- y[7] is never stored --
    // and mov [esp+0x20],ecx re-storing x[0] between
    // the pushes; brace-init y zeroed y[7] too).
    // The 12-byte memset matches the three ECX zero
    // stores and leaves the duplicate to the
    // volatile pair.
    // B18R14: volatile duplicate pair split around
    // the y construction, one store before it and
    // one after (orig x stores scattered through
    // EAX/EDX with mov ecx,1 early, a loads
    // interleaved, xor ecx,ecx stores at y[4..6]
    // only, mov [esp+0x20],ecx re-storing x[0]
    // between the argument pushes; R13 both volatile
    // stores after the y memset obj 143 vs orig
    // 147, one 4-byte store short).  Separated by
    // the y copy/memset group, neither volatile
    // store can merge with the brace-init x[0] store
    // or with each other, and the second can sink
    // between the pushes.
    CBig8_24 y = {{a[0], a[1], a[2], a[3], 0, 0, 0, 0}};
    *(volatile unsigned int *)x.w = 0;
    *(volatile unsigned int *)x.w = 0;
    Helper004528C0(x.w, y.w, r.w);
    *(CBig4_24 *)out = *(CBig4_24 *)r.w;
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
    // R8: if/return Size (orig grow loop diff-then-
    // conditional-add, copy/tail branchy sub/sub+add
    // with ecx=m_4 shared into the modulo; ternary
    // Size obj 189 vs orig 173).
    __forceinline unsigned int Size()
    {
        if (m_4 <= m_8) {
            return m_8 - m_4;
        }
        return m_8 - m_4 + m_c;
    }
    // B18R9: grow-loop clone of Size in ternary form
    // (orig grow loop diff-then-conditional-add with
    // ecx=m_4/edx=m_8/edi=m_c hoisted, copy loop and
    // tail branchy sub/sub+add; single if/return Size
    // everywhere and single ternary Size everywhere
    // both obj 189 vs orig 173).  Per-call-site clones
    // let each expansion take its orig shape.
    __forceinline unsigned int SizeGrow()
    {
        return m_4 <= m_8 ? m_8 - m_4 : m_8 - m_4 + m_c;
    }
    // R11: third per-site clone for the tail size
    // (orig tail branchy sub/sub+add with the cap
    // added from memory, add eax,[esi+0xc], while the
    // copy loop loads the cap into EDX and the grow
    // loop keeps it in EDI; grow-ternary + copy/tail
    // sharing Size obj 189 vs orig 173).  A separate
    // tail expansion may drop the cap register home.
    __forceinline unsigned int SizeTail()
    {
        if (m_4 <= m_8) {
            return m_8 - m_4;
        }
        return m_8 - m_4 + m_c;
    }
    void Wrap();
};

// B18R12: optimize("s",on) scoped to Wrap only (orig
// 173 bytes tight: edi=cap/i, ebp=newcap, ebx=buf, no
// spills, size recomputed per copy iteration; every
// source shape R7-R11 obj 185-190 vs orig 173).
// Favor-size may drop the extra register homes/spills
// the /O2 allocator keeps.  Restored after Wrap.
#pragma optimize("s", on)
void CUnk0045B500::Wrap()
{
    // R7: clean Size() form throughout (orig edi=cap,
    // ecx=m_4/edx=m_8 CSE'd in the grow loop, ebp=
    // newcap, ebx=buf, edi=i zeroed after the alloc,
    // size recomputed per copy iteration with ecx=m_4
    // shared into the modulo, pair through eax/ecx,
    // tail size recompute + push m_0 before the member
    // stores, m_0=ebx after pop ebp; scoped lo/hi +
    // register buf + memcpy pair was obj 189 vs 173).
    // Member loads in the grow loop have no intervening
    // store/call, so Size() should CSE into ecx/edx/edi
    // exactly as orig instead of claiming callee-saved
    // homes for named lo/hi locals.  Inert before (all
    // obj 185-190): cap local first, named/duplicated
    // lo/hi, every i placement, register buf, memcpy /
    // elementwise / src-pointer pair copy, old-pointer
    // tail block -- buf landed EBP, newcap spilled, or
    // buf strength-reduced to an EDI cursor each time.
    // B19: early-return guard instead of if(m_c) block
    // (orig push esi / mov esi,ecx / push edi / edi=m_c /
    // test / jz epilogue, ebx/ebp pushed only inside;
    // optimize("s") + register newcap in if-block obj
    // 175 vs orig 173, prolog starts push ebp).  The
    // guard form may restore the conditional ebx/ebp
    // pushes and shed the 2 extra bytes.
    // B19R3: guard + plain newcap inert (obj 175 vs
    // orig 173, prolog still push ebp vs orig push
    // esi).  Register cap local for the guard test
    // plus a compiler barrier after the guard: cap
    // claims EDI (orig edi=m_c / test / jz) and the
    // barrier pins the test ahead of the newcap
    // materialization, sinking push ebp/ebx inside
    // as in orig.  Cap is dead after the test (the
    // modulo keeps reading m_c), so EDI frees for i.
    // Predict prolog flips, -2 toward orig 173.
    // B19R4: R3 moved 175->174 but prolog still
    // push ebp vs orig push esi / mov esi,ecx /
    // push edi / edi=m_c / test / jz.  Explicit
    // register self alias read for the cap load:
    // the named this-copy should claim ESI and its
    // push first, ahead of the EBP newcap home.
    // Member accesses below stay plain (same base).
    // B19R5: R4 self+cap inert on prolog (obj 174
    // vs orig 173, still push ebp first).  Guard
    // flipped from early-return to if(cap) block
    // (orig push esi / mov esi,ecx / push edi /
    // edi=m_c / test / jz epilogue, ecx=m_4 /
    // edx=m_8 loads, then push ebx / push ebp
    // inside): the block form scopes newcap/buf/i
    // lifetimes inside the test, which may sink
    // the ebx/ebp pushes below the guard and the
    // m_4/m_8 loads instead of claiming EBP at
    // entry.  Predict prolog flips, -1 to orig 173.
    register CUnk0045B500 *self = this;
    register unsigned int cap = self->m_c;
    if (cap) {
    _ReadWriteBarrier();
    {
        // R10: all three locals register + __forceinline
        // Size clones (orig esi=this, edi=cap then i,
        // ebp=newcap, ebx=buf, no spills; plain locals
        // with per-site Size clones obj 189 vs orig
        // 173).  Register hints for buf alone and i
        // placements alone were inert; the full set may
        // claim the callee-saved homes together.
        // B18R13: plain locals under optimize("s")
        // (orig edi=cap then i, ebp=newcap, ebx=buf, no
        // spills, lea esp,[esp] grow-loop pad; R12
        // register locals + favor-size obj 175 vs orig
        // 173, down from 189).  Dropping the R10
        // register hints lets the favor-size allocator
        // pick the orig homes itself and may shed the
        // last 2 bytes of hint-driven push/pop or pad.
        // B18R14: register hint on newcap only, buf
        // and i plain (orig edi=cap then i, ebp=
        // newcap, ebx=buf, no spills, lea esp,[esp]
        // grow-loop pad; R13 all-plain locals under
        // optimize("s") obj 175 vs orig 173, R12
        // all-register also 175).  The single hint
        // may claim the EBP home for newcap without
        // the hint-driven homes for buf/i that cost
        // the extra 2 bytes.
        // B19R2: B19 early-return guard alone inert
        // (obj 175 vs orig 173, prolog still push
        // ebp).  Plain newcap under the guard (orig
        // push esi / mov esi,ecx / push edi / edi=
        // m_c / test / jz epilogue, ebx/ebp pushed
        // only inside; register newcap claimed the
        // entry push ebp, all-plain was only tried
        // in the if-block form, also 175).  Predict
        // prolog flips, -2 toward orig 173.
        unsigned int newcap = 1;
        while (newcap <= SizeGrow()) {
            newcap <<= 1;
        }
        CPair0045B500 *buf =
            (CPair0045B500 *)Helper004A12F1(newcap * 8);
        unsigned int i;
        for (i = 0; i < Size(); i++) {
            buf[i] = m_0[(m_4 + i) % m_c];
        }
        m_8 = SizeTail();
        m_c = newcap;
        m_4 = 0;
        Helper004A1368(m_0);
        m_0 = buf;
    }
    }
}
#pragma optimize("", on)

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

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
    void Wrap(void *&val);
};

// B18R9: val as a reference parameter (list insert
// const T& shape; orig push 0xc hoisted before the
// m_0 test, *val loaded late in the second branch,
// value-first else branch with inc ecx for m_0;
// void** form same size 189, byte mismatch).  The
// reference aliasing rules may reschedule the loads.
// Symbol: ?Wrap@CUnk0045B670@@QAEXPAPAX@Z ->
// ?Wrap@CUnk0045B670@@QAEXAAPAX@Z (coordinator).
void CUnk0045B670::Wrap(void *&val)
{
    if (!m_0) {
        // B18R13: node held in a local, value loaded
        // before the m_4 store (orig mov ecx,[esp+0xc]
        // / mov [esi+4],eax / mov edx,[ecx] / mov
        // [eax],edx, link stores reloading m_4; R12
        // m_4 stored first, then value local, same
        // size 189, byte mismatch).  Splitting the
        // alloc from the m_4 store lets the scheduler
        // interleave the val-address load in ECX
        // before the store, as in orig.
        CNode0045B670 *node =
            (CNode0045B670 *)Helper004A12F1(0xc);
        // B18R14: value address taken before the m_4
        // store, dereferenced after it (orig mov ecx,
        // [esp+0xc] / mov [esi+4],eax / mov edx,[ecx]
        // / mov [eax],edx, link stores reloading m_4;
        // R13 value local loaded before the store
        // same size 189, byte mismatch).  Splitting
        // the address load from the deref across the
        // store mirrors the orig interleave exactly:
        // ECX claims the val address, the store sinks
        // between it and the EDX deref.
        void **vp = &val;
        m_4 = node;
        node->m_0 = *vp;
        m_4->m_8 = m_4;
        m_4->m_4 = m_4;
        m_0 = 1;
        m_8 = m_4;
    } else if (m_0 == 1) {
        // R10: second insert flattened into Wrap with
        // the reference parameter (orig link stores with
        // per-statement m_4/m_8 reloads, then mov eax,
        // [esp+0xc] / mov ecx,[eax] / mov edx,[esi+8] /
        // mov [edx],ecx, add esp,4 before m_0=2; inline
        // member InsertSecond + reference val same size
        // 189, byte mismatch).  Removing the inline
        // boundary may reschedule the reloads.
        m_8 = (CNode0045B670 *)Helper004A12F1(0xc);
        m_4->m_8 = m_8;
        m_4->m_4 = m_8;
        m_8->m_4 = m_4;
        // B18R12: value through an explicit local in
        // the second branch too, mirroring first/else
        // (orig link stores with per-statement m_4/m_8
        // reloads, then mov eax,[esp+0xc] / mov ecx,
        // [eax] / mov edx,[esi+8] / mov [edx],ecx, add
        // esp,4 before m_0=2; R11 first-branch local +
        // flattened second branch same size 189, byte
        // mismatch).  The local may claim the EAX/ECX
        // load pair and sink the cleanup.
        // B19R3: B19R2 volatile deref overshot the
        // scheduling (same size, diff +0x65: orig mov
        // [eax+8],ecx last link store where obj loads
        // the val address; plain local after all links
        // loaded edx=m_8 first, barrier rotated the
        // link reloads).  Halve the dose: plain value
        // load interleaved in source between the
        // third and fourth link stores, value store
        // after the fourth.  The interleave should
        // keep the last link store ahead of the val
        // load pair without the volatile hoist.
        // B19R4: R3 interleave still hoisted the val
        // address load ahead of the third link store
        // (diff +0x5c: orig mov [ecx+4],edx where obj
        // loads [esp+0xc]).  All four link stores
        // first, then the value through an explicit
        // address local (orig mov eax,[esp+0xc] / mov
        // ecx,[eax] / mov edx,[esi+8] / mov [edx],ecx
        // after the last link store).  The split
        // address/deref pair may claim EAX/ECX in
        // that order where the plain local loaded
        // edx=m_8 first.
        // B19R5: R4 address local still loaded edx=m_8
        // ahead of the val pair (diff +0x69: obj has
        // the m_8 load one slot early, same size).
        // Value local loaded first, barrier between
        // that load and the m_8 store: the fence
        // should pin mov eax,[esp+0xc] / mov ecx,
        // [eax] ahead of mov edx,[esi+8] / mov
        // [edx],ecx, as in orig, at zero byte cost.
        m_8->m_8 = m_4;
        {
            void *value = val;
            _ReadWriteBarrier();
            m_8->m_0 = value;
        }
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
            void *value = val;
            node->m_0 = value;
        }
        node->m_4 = m_8;
        node->m_8 = m_8->m_8;
        m_8->m_8->m_4 = node;
        m_8->m_8 = node;
        // Orig increments m_0 in ECX; m_0++ and m_0 = m_0 + 1
        // both used EAX (else-branch val/val/m_8 registers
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
    // B18R9: GetName as a CNet24 member, this = g
    // (orig mov ax,[esi+4] / cmp ax,0x3e8 recheck after
    // the virtual call, xor edi,edi on bound fail,
    // ecx=g / edx=[ecx+8] / movzx eax,ax / imul eax,
    // 0x19 / lea edi,[eax+edx+0x26d24]; pool-member
    // GetName obj 163 vs orig 166, manual form 162).
    char *GetName(unsigned short id)
    {
        /* B20R31: early-return bound form (orig
           0x470921 mov ax,[esi+4] / cmp ax,0x3e8 /
           jc lea-block, xor edi,edi fallthrough,
           jmp over lea edi,[eax+edx+0x26d24] with
           ecx=g / edx=[ecx+8] loaded inside the
           bound-ok arm; if/else-local form folded
           to a select, obj 163). Guard-return puts
           the pool load + lea in the taken arm and
           the 0 return in the fallthrough arm. */
        if (id >= 1000) {
            return 0;
        }
        return m_8->m_26d24[id];
    }
    void Method004940E0(char *name, char *ip, char *reason);
    void Method00494040(unsigned short playerid);
};

extern CNet24 *g_004FC438;
extern char g_sz004BE4E0[];
extern __declspec(dllimport) char *__stdcall Import004B2258(int ip);

// B19R5: shaped name-lea dummy for the bound-ok
// arm of 0x004708e0 (see below).
__forceinline char *NameAt24(CPool004708E0 *pool,
                             unsigned short id)
{
    return pool->m_26d24[id];
}

// B19R9: shaped player-element dummy (orig element
// in ecx: movzx ecx,ax / eax=g / edx=[eax+8] /
// ecx=[edx+ecx*4+0x24de4] / test ecx, edi free until
// the name lea; obj element claims edi, forcing
// entry push edi + fail-tail pop edi).  Routing the
// load through an inline dummy return should seat
// it in ecx/eax and leave edi for name only.
// B19R11: dummy returns bool, not the element
// pointer (R9 pointer dummy + R10 nested Import
// both inert obj 167 vs orig 166, prefix +0x10
// orig 0f obj 57 push edi -- the returned element
// value is still a caller claimant and seats edi
// at entry).  With only the null test crossing the
// dummy boundary, the element load/test stays
// inside the inline body (ecx seat, eax=g retained
// for the m_40 load) and name is the sole edi
// claimant, born at its lea after the virtual
// call as in orig (push edi only there).  Predict
// entry push/pop edi pair drops, 167 -> 166.
__forceinline bool PlayerAt24(CPool004708E0 *pool,
                              unsigned short id)
{
    return pool->m_24de4[id] != 0;
}

// B20R6: single-pointer __fastcall test dummy
// (see Func004708E0).  First fastcall argument
// seats in ecx, mirroring orig movzx ecx,ax /
// ecx=[edx+ecx*4+0x24de4] / test ecx,ecx.
__forceinline bool __fastcall PlayerSet24(void *p)
{
    return p != 0;
}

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
    // B19R6: combined || goto-fail condition (R5
    // NameAt24 dummy inert, obj 163 vs orig 166;
    // obj pushes edi at entry, short jae to an
    // inline fail block after the first check,
    // second check jne over it; orig near jae and
    // short je both to one shared fail tail at
    // the end, push edi only at the virtual
    // call).  The two separate if-goto statements
    // let the compiler place the fail block
    // inline; a single short-circuit condition
    // with one goto may restore the shared-tail
    // layout and late edi push.  Predict +3.
    // (B18 combined early-return form was 167,
    // but that predates the goto tail, register
    // name and NameAt24 arm.)
    // B20R2: element test inlined, PlayerAt24 bool
    // dummy dropped (plain name lea B19R12 inert,
    // obj 167 vs orig 166, push edi at entry +
    // pop edi fail tail). Same logic as R12's
    // NameAt24 removal: the dummy's bool return
    // crossing the condition boundary is a caller
    // claimant that can seat edi at entry; the
    // direct m_24de4 load/test has no return
    // value, so name's edi claim should arise at
    // its lea after the virtual call as in orig.
    // B20R3: pid named once for bound+element
    // (inlined element test B20R2 inert, obj 167
    // vs orig 166, push edi at entry). One named
    // ushort value seats movzx ecx,ax once with
    // element test in ecx, leaving name the sole
    // edi claimant born at its lea as orig.
    // B20R6: element test through PlayerSet24
    // __fastcall dummy (register name after call
    // B20R5 inert, obj 167 vs orig 166: element
    // seated in edi, push edi at entry + pop edi
    // on fail tail; orig element in ecx, push edi
    // only at the virtual call, fail tail pops
    // esi only).  The dummy's sole pointer
    // argument is a fastcall ecx claimant, so the
    // element load/test should seat ecx and name
    // becomes the first edi user after the call,
    // shrink-wrapping push edi there and dropping
    // the fail-tail pop.  Predict 167 -> 166.
    // B20R11: pid local eliminated, raw params slot
    // in the check below (plain name=0 before check
    // B20R10F still obj 167 vs orig 166, push edi at
    // +0xc before orig mov ax,[esi+4] bound cmp).
    // Orig reloads ax from [esi+4] at every use and
    // keeps no pid register; the named pid local
    // (added B20R3, before name-before-check
    // existed) is an extra claimant competing with
    // name/element.  Raw slot reads restore the ax
    // reload shape, element test seats ecx, name is
    // sole edi claimant born at its lea, dropping
    // the entry push edi + fail-tail pop.  -1.
    // B20R10: register name default-init BEFORE
    // the check, conditional lea after the call
    // with no else arm below (fastcall dummy
    // B20R6 inert, obj 167 vs orig 166, push edi
    // at entry +0x10 + pop edi fail tail: the
    // element shares name's edi because name is
    // born after the check).  A name=0 live
    // across the check and the virtual call
    // cannot share edi with the element, so the
    // element should seat ecx (orig movzx ecx,ax
    // / ecx=[edx+ecx*4+0x24de4] / test ecx) while
    // the constant xor edi,edi and push edi sink
    // to orig's slots (push edi at the call, xor
    // edi,edi in the bound-fail arm), dropping
    // the fail-tail pop.  Predict 167 -> 166.
    // (Default-init was only tried after the
    // call, B19R3, where name did not overlap
    // the element test.)
    // B20R10F: plain name, register hint dropped
    // (B20R10 register name=0 before the check
    // still obj 167 vs orig 166, push edi at
    // +0xc before the bound cmp + pop edi fail
    // tail).  Plain name was only tried declared
    // after the check (B19R7, element claimed
    // edi); plain + default-init before the
    // check is untried.  The name=0 lifetime
    // overlapping the element test still bars
    // the element from sharing edi (orig element
    // in ecx), while without the register hint
    // the allocator may shrink-wrap push edi to
    // the virtual call and sink xor edi,edi to
    // the bound-fail arm as in orig, dropping
    // the fail-tail pop.  Predict 167 -> 166.
    /* B20R14: CId24 id declared before the check,
       ahead of name (every prior dose moved name,
       the element test, or the check shape; id
       always sat inside the success block, so
       frame-slot/declaration order never changed:
       obj 167 vs orig 166, push edi at entry +
       pop edi fail tail, element colours edi).
       Orig reads id from [esp+8] for the Import
       call, i.e. the first local slot; declaring
       id first (uninitialized, address taken only
       at the virtual call, semantics identical)
       reorders slot assignment and the allocator
       tie-breaks, which may seat the element in
       ecx and shrink-wrap push edi to the call,
       dropping the fail-tail pop. 167 -> 166. */
    CId24 id;
    /* B20R21: name default-initialised before the
       check (template Is/At + volatile At read
       B20R18/B20R20 obj 162 vs orig 166, -4).
       name=0 before the check was only tried on
       the pre-template base (B20R10/B20R10F, obj
       167: the live-across-check/call name claim
       seated edi early, entry push edi + fail-tail
       pop edi).  That claimant effect overshot by
       +1 then; on the current -4 base the same
       xor edi,edi + push/pop pair is the missing
       bytes, and orig itself has xor edi,edi for
       name.  Semantics identical (At assigns name
       on the success path, fail path never reads
       it).  Predict 162 -> ~166. */
    /* B20R25: register hint on the pre-check
       name=0 (plain name=0 before the check
       B20R21 on the template base was inert at
       obj 162 vs orig 166: the init is a dead
       store and the bound-fail arm folds to a
       select, missing orig's xor edi,edi + jmp
       over the lea = exactly the -4; register
       name was only tried pre-template at the
       167 overshoot base B20R10 and after the
       call B19R11/B20R5, never on the current
       template/select-folded base).  The hint
       makes name a hard edi claimant born
       before the check, so the xor edi,edi
       init cannot be absorbed into a select:
       it should sink to orig's bound-fail arm
       with push edi at the virtual call and
       the jmp over the lea restored.
       Semantics identical. Predict 162 -> 166. */
    /* B20R31: direct orig check, accreted template/
       switch/volatile/register-name forms removed
       (obj 174 vs orig 166, prefix +0x10 obj 73
       short jae vs orig 0f83 near jae). Orig
       0x4708e0: sub esp,8 (id slot), push esi,
       esi=params, mov ax,[esi+4], cmp ax,0x3e8,
       jae fail-tail, movzx ecx,ax, eax=g,
       edx=[eax+8], ecx=[edx+ecx*4+0x24de4],
       test ecx, je fail-tail; no pid local (ax
       reloaded at every use), element is the
       void* slot at pool+0x24de4 tested in ecx,
       edi not yet pushed (push edi only at the
       virtual call 0x470914). Raw params-slot
       reads + goto shared fail tail reproduce
       that order; name is born after the virtual
       call below, so edi claim starts there. */
    /* B20R32: single combined early return, goto
       shared fail tail + inner block removed (obj
       167 vs orig 166, push edi at entry +0x10 +
       pop edi on fail tail). Orig 0x4708f0 jae /
       0x47090a je both to the fail tail at
       0x47097f which pops esi only; push edi is
       shrink-wrapped to the virtual call at
       0x470914, after both checks. The goto-to-end
       layout defeats VC7.1 shrink-wrapping (edi
       saved at entry so the shared tail can pop
       it); a plain early return before name is
       born lets the edi save sink past the check
       as in orig, dropping the fail-tail pop.
       Combined early return was last tried at the
       B18 base, before the B20R31 guard-return
       GetName form. Predict 167 -> 166. */
    /* B20R34: pool pointer named and assigned inside
       the guard's second arm (obj 167 vs orig 166,
       push edi at +0x10 before orig jae fail-tail:
       the element test claims edi, so its save sits
       ahead of the branch and the fail tail pops it;
       orig edx=pool / ecx=element, push edi only at
       the virtual call). A named pool local was never
       tried here (matched pool natives seat it first,
       but orig loads pool after the bound cmp, so the
       assignment stays in the second arm to keep the
       prefix schedule). The pool claimant should take
       edx as in orig and push the element test into
       ecx, leaving name the sole edi user born at its
       lea and dropping the fail-tail pop. -1. */
    /* B20R38: pool/pid named locals removed, direct
       orig form under the R37 nested-positive guard
       (obj 167 vs orig 166, push edi at +0x10 + pop
       edi fail tail). Orig has no pool/pid locals:
       edx=[eax+8] pool and edx=[esi+4] pid are
       transient arg/index loads, index is movzx
       ecx,ax reusing the bound ax, element tested
       in ecx, edi first pushed at the virtual call.
       Pool local (R34), word-load index (R35) and
       pid local (R36) were each inert alone on the
       early-return base; removing all three extra
       claimants together under nested-positive is
       untried and should seat element in ecx with
       name sole edi user born at its lea. */
    /* B20R35: index via word-pointer load (obj 167
       vs orig 166, push edi at entry +0x10 + pop edi
       fail tail: the (unsigned short)params[1] value
       CSEd across bound+index claims edi, hoisting
       its save ahead of orig jae). Orig reloads
       mov ax,[esi+4] for the bound cmp, then
       movzx ecx,ax seats the index in ecx and
       ecx=[edx+ecx*4+0x24de4] tests the element in
       ecx; edi is first pushed at the virtual call.
       Spelling the index as a fresh word load
       through the params slot breaks the bound/index
       CSE so the index/element claimant is born in
       ecx as in orig, name stays sole edi user born
       at its lea, dropping entry push + fail pop. */
    /* B20R37: nested-positive guard (obj 167 vs orig
       166, push edi at entry +0x10 + pop edi fail tail;
       orig 0x4708f0 jae / 0x47090a je both jump to the
       fail tail at 0x47097f AFTER the success ret, push
       edi shrink-wrapped to the virtual call 0x470914,
       fail tail pops esi only). Combined early-return
       makes the fail epilogue a second return the edi
       save must dominate; wrapping success in the
       positive arm (name now an arg temp born after the
       call, unlike the B18 named-name nested form)
       mirrors orig jump-to-tail layout and should sink
       push edi past both checks, dropping fail pop. */
    /* B20R39: element test through PlayerSet24
       __fastcall dummy under the nested-positive
       guard (obj 167 vs orig 166, push edi at +0x10
       before orig jae + pop edi fail tail). Orig
       0x4708f6 movzx ecx,ax / eax=g / edx=[eax+8] /
       ecx=[edx+ecx*4+0x24de4] / test ecx,ecx /
       je fail; push edi only at the virtual call
       0x470914, fail tail pops esi only. The
       fastcall dummy was only tried on the
       early-return/goto bases (B20R6), never with
       nested-positive + name-as-arg-temp (R33/R37);
       its sole pointer argument is an ecx claimant,
       seating the element load/test in ecx and
       leaving name the sole edi user born at its
       lea, dropping entry push + fail pop. -1. */
    /* B20R40: two nested positive ifs, plain element
       test, fastcall dummy dropped (R39 dummy under
       combined-&& nested-positive inert obj 167 vs
       orig 166, push edi at +0x10 + pop edi fail
       tail). Orig 0x4708f0 jae fail / 0x47090a je
       fail are two separate branches to the shared
       tail at 0x47097f (pop esi only); push edi is
       shrink-wrapped to the virtual call 0x470914
       inside the success block. Two nested ifs give
       VC7.1 two distinct guard blocks with the edi
       save needed only in the innermost, unlike the
       single combined-&& block whose save dominates
       both checks; plain element load/test in ecx
       as orig movzx ecx,ax / ecx=[edx+ecx*4+
       0x24de4] / test ecx. Predict 167 -> 166. */
    /* B20R41: single positive guard via inline pool
       GetPlayer (two nested ifs B20R40 inert obj 167
       vs orig 166, push edi at +0x10 before orig jae
       + pop edi fail tail). Orig 0x4708e8 mov
       ax,[esi+4] / cmp ax,0x3e8 / jae fail /
       movzx ecx,ax / eax=g / edx=[eax+8] /
       ecx=[edx+ecx*4+0x24de4] / test ecx / je fail
       is exactly an inlined GetPlayer(ushort) null
       test: bound arm returns 0, element arm returns
       the slot, both failures land on the one fail
       tail popping esi only, push edi shrink-wrapped
       to the virtual call 0x470914. GetPlayer was
       only tried in a combined early-return condition
       at the pre-GetName-guard base (R2, obj 162);
       as the sole positive guard with name-as-arg-temp
       the returned element seats eax/ecx, name is the
       only edi user born at its lea after the call,
       dropping the entry push edi + fail-tail pop.
       Predict 167 -> 166. */
    if (g_004FC438->m_8->GetPlayer((unsigned short)params[1])) {
    // R5: name declared before id, assigned after the
    // virtual call (orig push edi at the call, name in
    // EDI; name declared at assignment obj 163/166).
    // R11: register name (orig push edi at the virtual
    // call, name in EDI from the GetName lea / xor edi,
    // edi bound fail, push edi for Method004940E0;
    // plain name + member GetName + ip local obj 163
    // vs orig 166).  The hint may claim the EDI home
    // and its push placement.
    // B19R7: plain name, register hint dropped
    // (halving the R6 dose: combined || goto-fail
    // overshot 163 -> 167 vs orig 166, first diff
    // +0x10 orig 0f obj 57 push edi -- the register
    // name claimant hoists push edi to entry, so
    // the shared fail tail also pays pop edi, the
    // +1.  Orig push edi only at the virtual call,
    // fail tail pops esi only.  Plain name should
    // seat edi late and drop the fail-tail pop,
    // 167 -> 166, keeping the R6 shared-tail
    // layout that gained the other +3).
    /* B20R36: playerid named in an int local before
       the virtual call (obj 167 vs orig 166, push edi
       at +0x10 before orig jae fail-tail + pop edi on
       fail tail: element/name claimant colours edi
       early). Orig arg-load order at the call:
       mov edx,[esi+4] (playerid) BEFORE mov
       ecx,[eax+0x40] / mov eax,[ecx] vtable, then
       push edi / push edx / lea edx,[esp+0xc] / push
       edx / call [eax+0xec] -- the int argument is
       loaded into edx ahead of the this/vtable
       loads, an evaluation order the single call
       expression never forced (ushort pid in the
       check B20R3/R11 was a different local). Naming
       pid in its own statement mirrors that order:
       edx claimant born after the check should push
       the element test into ecx (orig movzx ecx,ax /
       ecx=[edx+ecx*4+0x24de4] / test ecx) and leave
       name sole edi user born at its lea, dropping
       the entry push + fail-tail pop. -1. */
    g_004FC438->m_40->Method004708E0(&id, params[1]);
    // B20R4: name declared after the virtual
    // call (pid named B20R3 inert, obj 167 vs
    // orig 166, push edi at entry + pop edi on
    // fail tail). Orig push edi only at the
    // call; declaring name after it should seat
    // edi late and drop the fail-tail pop, -1.
    // B20R5: register name declared after the
    // virtual call (plain name after call B20R4
    // inert, obj 167 vs orig 166, push edi at
    // entry + pop edi fail tail; register name
    // was only tried declared before the call).
    // Born after the call, the hint should claim
    // edi late (orig push edi at the call) and
    // drop the fail-tail pop, -1.
    // B20R10: name declared/default-init before
    // the check above; no decl here.
    // R7: name computed manually in the caller (orig
    // mov ax,[esi+4] / cmp ax,0x3e8 / jc, xor edi,edi
    // on the bound fail, ecx=g / edx=[ecx+8] / movzx
    // eax,ax / imul eax,0x19 / lea edi,[eax+edx+
    // 0x26d24]; GetName method form obj 162 vs 166).
    // R8: by-value ushort GetName (see pool struct).
    // B19: manual goto layout for the name bound check
    // (orig cmp ax,0x3e8 / jc to lea edi,[eax+edx+
    // 0x26d24], xor edi,edi on bound fail, jmp over the
    // lea; member GetName if/else-local form obj 163 vs
    // orig 166, xor+jmp folded to a select).  Explicit
    // goto arms mirror the orig branch layout and may
    // resist the select fold.
    // B19R2: B19 goto layout alone inert (obj 163
    // vs orig 166, xor edi,edi + jmp folded to a
    // select).  Compiler barrier in the bound-fail
    // arm only: the asymmetric scheduling fence may
    // force the real branch layout (orig cmp ax,
    // 0x3e8 / jc lea / xor edi,edi / jmp over lea)
    // at zero byte cost.  Predict +3 toward 166.
    // B19R3: B19R2 barrier inert (obj 163 vs orig
    // 166).  Change route: default-init then
    // conditional assign, no else arm (orig cmp ax,
    // 0x3e8 / jc lea edi,[eax+edx+0x26d24] / xor
    // edi,edi bound fail / jmp over lea; ternary,
    // if/return, if/else-local, goto and goto+
    // barrier all folded to a select at 163).  The
    // unconditional xor edi,edi init plus a real
    // conditional lea branch is the upstream shape
    // the select fold cannot absorb.  Predict +3.
    // B19R4: R3 default-init REVERTED (obj 161 vs
    // orig 166, worse than the 163 if/else form).
    // Back to if/else assignment with the bound-
    // fail arm through the shaped NullName24 dummy
    // above: the inline-call arm may materialize
    // the xor edi,edi + jmp-over-lea layout the
    // plain else arm folded into a select.
    // Predict +3 from the 163 base toward 166.
    // B19R5: R4 fail-arm dummy inert (obj 163 vs
    // orig 166).  Dummy moved to the bound-ok arm:
    // name lea through the shaped NameAt24 inline
    // (orig cmp ax,0x3e8 / jc lea edi,[eax+edx+
    // 0x26d24] / xor edi,edi bound fail / jmp over
    // lea), plain 0 in the else arm.  An inline
    // call in the taken arm may resist the select
    // fold the plain lea arm absorbed.
    // Predict +3 from the 163 base toward 166.
    // B19R8: ip computed BEFORE name (R7 plain name
    // still obj 167 vs orig 166, push EDI at +0x10
    // and pop EDI on the fail tail; orig name=EDI
    // with NO entry push/pop -- push EDI is only the
    // Method004940E0 argument push, edi clobbered
    // unsaved across the Import call in orig's
    // convention). Computing ip first makes name not
    // live across the Import call in source order,
    // so the compiler need not save EDI for it;
    // scheduling may still hoist the lea. Expect
    // -2 (entry push + fail pop) toward 166.
    // B19R9: name computed BEFORE ip again (R8
    // ip-first overshot 167 -> 162 vs orig 166: name
    // fell to a edx select, edi never seated; orig
    // name lea edi / xor edi,edi bound fail, then
    // Import, push edi as the Method004940E0 arg).
    // Reverting the order restores the 167 base and
    // the PlayerAt24 dummy above shaves the entry
    // push/fail pop edi pair toward 166.
    // B19R12: plain array lea in the bound-ok arm,
    // NameAt24 dummy dropped (R11 bool PlayerAt24
    // dummy + nested Import still obj 167 vs orig
    // 166, prefix +0x10 orig 0f obj 57 push edi at
    // entry + pop edi on the fail tail; the dummy
    // was inert when added at the 163 base in R5,
    // but at the R6 shared-tail 167 base its return
    // value is a caller claimant that can seat edi
    // at entry).  Orig push edi only at the virtual
    // call, name born at lea edi,[eax+edx+0x26d24]
    // after it, fail tail pops esi only.  The plain
    // lea expression has no dummy return crossing
    // the arm boundary, so name's edi claim should
    // arise at the lea and the entry push/fail pop
    // pair drop, 167 -> 166.  Bool dummy and nested
    // Import kept.
    // B20R10: no else arm; name=0 default above.
    // B20R11F: else arm name=0 (raw-params B20R11
    // still obj 167 vs orig 166, push edi at +0xc
    // before orig mov ax,[esi+4]): assigning name
    // on both arms after the virtual call makes
    // the pre-check name=0 a dead store, so name's
    // edi lifetime starts at the lea/xor edi,edi
    // arms as in orig and push edi should shrink-
    // wrap to the virtual call, dropping the
    // fail-tail pop edi. Predict 167 -> 166.
    /* B20R22: conditional-only name assignment via
       a second volatile ushort local pid2 born after
       the virtual call (template Is/At + volatile At
       read B20R20 + name=0 before check B20R21 still
       obj 162 vs orig 166, -4: the unconditional
       name = At(...) assignment makes the pre-check
       name=0 a dead store, so xor edi,edi never
       materialises and the bound recheck folds to a
       select).  Assigning name only inside
       if (pid2 < 0x3e8) makes name=0 live on the
       bound-fail arm (orig xor edi,edi), and the
       volatile reload into a named local cannot
       reuse the Is(pid) proof, so orig's reload
       ax,[esi+4] / cmp ax,0x3e8 / jc lea / xor
       edi,edi / jmp layout should materialise.
       Differs from B19R3 default-init conditional
       assign (name initialised after the call on the
       pre-template manual-pool base, obj 161) and
       from B20R20 (volatile read fed At's
       unconditional return assignment).  Direct
       names[pid2] lea bypasses At so no second
       bound check is added.  Semantics identical:
       pid2 is the same params slot re-read after
       the call as orig does; name stays 0 iff the
       recheck fails.  Predict 162 -> 166. */
    /* B20R31: name via CNet24::GetName on the raw
       params slot (orig reloads ax,[esi+4] after
       the virtual call, rechecks bound, lea edi
       or xor edi,edi; switch/volatile pid2 form
       bloated obj to 174). Inlined guard-return
       GetName above carries exactly that recheck
       with pool load inside the bound-ok arm. */
    /* B20R33: name as inline argument expression, no
       named local (obj 167 vs orig 166, push edi at
       entry +0x10 + pop edi on fail tail; orig push
       edi only at the virtual call 0x470914, fail
       tail pops esi only). Every prior dose kept
       name a named local (plain/register, declared
       before/after check/call, default-init, manual
       lea, GetName member, template At), so its edi
       claim was visible at function entry and the
       save hoisted there. As a direct argument temp
       born after the virtual call, the edi save
       should shrink-wrap into the success block
       (orig lea edi / xor edi,edi, push edi as the
       Method004940E0 arg after the Import call),
       dropping the fail-tail pop. Argument order
       and evaluation values unchanged. */
    // R10: Import result in a named ip local before the
    // Method004940E0 call (orig mov eax,[esp+8] id /
    // push g_sz / push eax / call Import / mov ecx,g /
    // push eax / push edi name / call; nested-call form
    // with member GetName obj 163 vs orig 166).  The
    // named local may restore the push scheduling.
    // B19R10: nested Import call restored (R9
    // PlayerAt24 dummy inert: obj 167 vs orig 166,
    // element still claims edi so push edi hoists to
    // entry + pop edi on the fail tail = the +1, and
    // the named ip local schedules push id / call
    // Import / push g_sz where orig pushes g_sz
    // BEFORE the Import call). Orig push order
    // (g_sz, id, call Import, push eax, push edi) is
    // exactly right-to-left argument evaluation of
    // the nested call expression; nested form was
    // only tried pre-R6 with member GetName at 163.
    // With the R6 shared fail tail + R9 dummy now
    // in place, nested evaluation may also reseat
    // the element in ecx (name=edi claimed only at
    // the lea), dropping the entry push/fail pop
    // pair. Expected 167 -> 166.
    g_004FC438->Method004940E0(
        g_004FC438->GetName((unsigned short)params[1]),
        Import004B2258(id.m_0), g_sz004BE4E0);
    // Orig xor ecx,ecx / mov cx,[params+4]: unsigned
    // short callee parameter produces it.
    g_004FC438->Method00494040(*(unsigned short *)&params[1]);
    return 1;
    }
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
