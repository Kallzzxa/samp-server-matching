// TU-split recovery (batch 17 round 1) for the prolog-scheduling
// regression formerly in src/smallfuncs16.cpp:
//   0x004092d0 / 0x00409340 (same size, prolog flipped: obj pushes
//   ebx/ebp/esi/edi, calls GetACP, then mov ebp,[esp+0x14]; orig
//   pushes ebx/ebp, mov ebp,[esp+0xc], then pushes esi/edi).
// At the matched commit 9570277 these were plain NON-static
// definitions with the codepage test written inline as
// `cp = Import004B205C() == 0;` and no anchors at all. Batch 16
// turned them static, factored the test into a __forceinline
// AreFileApisANSI16 helper, and added wrapper/address anchors --
// that apparatus is what flipped the prolog scheduling (static
// convention tailoring to the anchor callers). Round 1 restored the exact fragment alone and the flip
// persisted (obj load deferred past the GetACP call), so round 2
// recreates the dummy-neighbor TU context around it.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x004092d0,?Func004092D0@@YAPAXPAD@Z,src/regr16.cpp,
// samp-server,0x00409340,?Func00409340@@YAPAXPAG@Z,src/regr16.cpp,
#include <string.h>
#pragma intrinsic(memcpy)

extern "C" double log(double x);
extern "C" double log10(double x);
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

// Round 2: dummy-neighbor TU context -- verbatim preceding
// smallfuncs16@9570277 definitions (renamed _R16) restored
// before, floatlog neighbor after, bodies below unchanged.
// 0x00407d90 / 0x00407da0 (tail-call through global fn pointer if set)
typedef void (*Fn00407D90)();
extern Fn00407D90 g_004ED46C;
typedef void (*Fn00407DA0)();
extern Fn00407DA0 g_004ED470;

void Func00407D90_R16()
{
    if (g_004ED46C)
        g_004ED46C();
}

void Func00407DA0_R16()
{
    if (g_004ED470)
        g_004ED470();
}

// 0x00408340 (NaN check: returns 1 iff x != x)
int Func00408340_R16(volatile double x)
{
    double y = x;
    return y != x;
}

// 0x00401a80 (tag lookup: search 4 tag ids at +0x2c, values at +0x3c)
struct CUnk00401A80 {
    char _pad[0x2c];
    int m_2c[4];
    int m_3c[4];
};

int Func00401A80_R16(CUnk00401A80 *s, int v, int *out)
{
    int i = 0;
    int *p = s->m_2c;
    for (; i < 4; i++, p++) {
        if (*p == v)
            break;
    }
    if (i >= 4)
        return 0x17;
    *out = s->m_3c[i];
    return 0;
}

// 0x00403350 (amx_GetString shape: unpack packed cells or copy
// unpacked cells into buf, NUL-terminate, truncate to size)
int Func00403350_R16(char *buf, int *cells, int pack, unsigned int size)
{
    int i = 0;
    if ((unsigned int)*cells > 0xffffff) {
        int cell = 0;
        int shift = 3;
        if (size <= 0)
            goto done;
        for (;;) {
            if (shift == 3) {
                cell = *cells;
                cells++;
            }
            int v = cell >> (shift * 8);
            if (pack)
                ((short *)buf)[i] = (char)v;
            else
                buf[i] = (char)v;
            if (!buf[i++])
                break;
            shift = (shift - 1) & 3;
            if ((unsigned int)i >= size)
                goto done;
        }
    } else if (pack) {
        if (*cells) {
            for (;;) {
                if ((unsigned int)i >= size)
                    goto done;
                ((short *)buf)[i] = (short)*cells;
                cells++;
                int next = *cells;
                i++;
                if (!next)
                    break;
            }
        }
    } else {
        if (*cells) {
            for (;;) {
                if ((unsigned int)i >= size)
                    goto done;
                buf[i] = (char)*cells;
                cells++;
                int next = *cells;
                i++;
                if (!next)
                    break;
            }
        }
    }
done:
    if ((unsigned int)i >= size)
        i = (int)size - 1;
    if (i >= 0)
        buf[i] = 0;
    return 0;
}

// 0x004092d0 / 0x00409340 (codepage string conversion, malloc'd)
extern void *Helper0049F654(unsigned int size);
extern void Helper0049F666(void *p);
extern __declspec(dllimport) int __stdcall Import004B205C(void);
extern __declspec(dllimport) int __stdcall Import004B2054(int cp, int flags,
                                                          char *src, int cch,
                                                          void *dst,
                                                          int cb);
extern __declspec(dllimport) int __stdcall Import004B2058(
    int cp, int flags, unsigned short *src, int cch, void *dst, int cb,
    int a, int b);

// Round 4: R3's top-level const parameter changed the VC7.1
// mangling (QAD vs PAD) -- both symbols went MISSING. Restore
// the exact 9570277 order/signatures (92d0 first, plain char*),
// extend the verbatim following-neighbor context below by the
// next two 9570277 definitions (3610/BDE0, renamed _R16), and
// add an address-taken anchor at the TU end: emission is then
// guaranteed and the TU mass/symbol context moves closer to
// the 1048-line TU where the ebp-load prolog interleave matched.
// Round 6: R5 parameter-direct form left the ebp load deferred
// past the GetACP call (same-size byte mismatch, only the
// prolog interleave differs). Revert-with-twist to the matched
// 9570277 `str = s` alias body, with a TOP-LEVEL const
// parameter (char *const s -- mangled QAD, units row updated
// by coordinator R6): a const parameter home is loaded once
// into its callee-saved seat (EBP) in the prolog interleave
// (push ebx/ebp, mov ebp,[esp+0xc], push esi/edi) instead of
// being rematerialised after the call.
// Round 7: R6 const+alias still same-size mismatch at +0x2
// (obj push esi where orig has mov ebp,[esp+0xc] -- load still
// deferred past all four pushes). New lever: `register` on
// the str alias local in both converters, signature/mangling
// untouched. A register-hinted local live across three calls
// should claim its callee-saved seat (EBP) at function entry
// in the prolog interleave, not be rematerialised from the
// parameter slot after the GetACP call.
// Round 8: R7 register alias inert (identical obj: push
// ebx/ebp/esi/edi, call GetACP, mov ebp,[esp+0x14]). The load
// is deferred because the plain parameter home is known
// unchanged across the call. Make the parameter top-level
// VOLATILE (char *volatile / unsigned short *volatile --
// mangling RAD/RAG, coordinator row update): the single
// volatile read `str = s` cannot be moved across the GetACP
// call, so it must materialise in the prolog interleave
// (orig push ebx/ebp, mov ebp,[esp+0xc], push esi/edi).
// Register alias kept so the volatile read seats EBP once.
void *Func004092D0(char *volatile s)
{
    register char *str = s;
    void *buf;
    int cp;
    int len;
    cp = Import004B205C() == 0;
    len = Import004B2054(cp, 0, str, -1, 0, 0);
    len *= 2;
    buf = Helper0049F654(len * 2);
    if (!buf) {
        return 0;
    }
    if (!Import004B2054(cp, 0, str, -1, buf, len)) {
        Helper0049F666(buf);
        buf = 0;
    }
    return buf;
}

// Round 9 (9340 only; matched 92d0 above untouched): R8
// volatile param forced the early load but flipped the seats
// -- obj str=EBX (push ebx / mov ebx,[esp+8]) and len=EBP,
// orig str=EBP (push ebx/ebp / mov ebp,[esp+0xc]) and
// len=EBX (mov ebx,eax / push ebx to malloc). Same size,
// only the EBX/EBP seat assignment differs. Declare len as
// the FIRST register local, ahead of the str alias, so
// register-seat priority gives len EBX and str the next
// seat EBP (cp=ESI, buf=EDI unchanged in both).
// Round 6 (batch 18): plain param again, str alias born
// AFTER len (orig str=EBP prolog load, len=EBX mov ebx,eax,
// cp=ESI, buf=EDI; every form with the str alias born at
// entry seated str=EBX/len=EBP at the same size -- the
// longest live range claims EBX, so shorten str's by
// passing s directly to the first conversion call and
// aliasing only for the second).  Mangling RAG->PAG.
struct CUnk00409340 { // B19R10: by-value wrapper, see below
    // B19R11: volatile member (see Func00409340): the
    // alias read of s.p at entry is a volatile read and
    // cannot sink across the GetACP call.  Mangling
    // unchanged (struct name only).
    unsigned short *volatile p;
};

void *Func00409340(CUnk00409340 s) // B19R10: see below
{
    // Batch 18 R3: R2 dead len=0 born-first inert (same
    // size, seats still flipped str=EBX/len=EBP). New
    // lever: len is born as an INITIALIZER at its defining
    // call, after cp -- an initializer local whose first
    // value is the call result in EAX should claim EBX
    // (orig mov ebx,eax) ahead of the str alias, which
    // then takes EBP (orig mov ebp,[esp+0xc] prolog).
    // Round 4: str alias WITHOUT register (orig str=EBP,
    // len=EBX, cp=ESI, buf=EDI; register str claimed EBX
    // ahead of the register len initializer in R3, same
    // size seats flipped).  The volatile read still
    // forces the prolog load; a plain alias should take
    // the second seat EBP while register len takes EBX.
    // Round 5: register len declared (unassigned) FIRST,
    // ahead of the plain str alias, assigned at its
    // defining call (orig len=ebx mov ebx,eax, str=ebp
    // prolog load, cp=esi, buf=edi; R4 plain str with
    // len born as initializer still seated str=ebx/
    // len=ebp at the same size -- declaration order of
    // the register local is the untried lever combined
    // with the plain alias).
    // Round 7: all four locals register-hinted, declared
    // in orig seat order len(ebx)/str(ebp)/cp(esi)/
    // buf(edi), str initialised from s at entry (orig
    // push ebx/ebp, mov ebp,[esp+0xc], push esi/edi,
    // len=ebx mov ebx,eax after the first conversion;
    // plain buf/cp decls first seated str=ebx/len=ebp
    // at the same size in every prior form).
    // Round 8: register parameter s used directly, no str
    // alias local (orig push ebx/ebp, mov ebp,[esp+0xc]
    // prolog load, len=ebx mov ebx,eax, cp=esi, buf=edi;
    // every alias-local form seated str=ebx/len=ebp at the
    // same size -- a register parameter should claim ebp
    // at entry while len claims ebx at its defining call).
    // Mangling unchanged (register is not mangled).
    // Batch 18 round 9: cp/buf plain, only len register-
    // hinted beside the register parameter s (orig len=ebx
    // mov ebx,eax, s=ebp prolog load, cp=esi, buf=edi; the
    // all-register form seated s=ebx/len=ebp at the same
    // size -- hint competition, not live range, was seating
    // s first).  Predict same size, seats flip.
    // Round 10: len born as a register initializer at
    // its defining call, after cp (orig len=ebx mov
    // ebx,eax, s=ebp prolog load, cp=esi, buf=edi; R9
    // unassigned register len beside register s was
    // same-size mismatch, seats still flipped).
    // Predict same size, seats flip.
    // Round 11: cp born as a register initializer at the
    // GetACP call (orig cp=esi mov esi,eax / neg / sbb /
    // inc in the push sequence, len=ebx, s=ebp prolog
    // load, buf=edi; plain cp in R10 was same-size
    // mismatch with seats flipped).  Predict seats flip.
    // Round 12: buf born as a register initializer at the
    // malloc call (orig buf=edi mov edi,eax after malloc,
    // len=ebx, s=ebp prolog load, cp=esi; R11 cp/len
    // initializer-born with plain buf was same-size with
    // seats flipped -- buf claiming edi at its defining
    // call is the untried seat-priority lever).
    // Predict same size, seats flip.
    // B18R13: len declared first (unassigned register),
    // cp/buf initializer-born after it (orig len=ebx mov
    // ebx,eax, s=ebp prolog load, cp=esi, buf=edi; R12
    // buf initializer-born with cp/len/buf birth order
    // was same-size with seats flipped -- declaration
    // order of the register local is the seat-priority
    // lever combined with the register parameter).
    // Predict same size, seats flip.
    // B18R14: buf declared first (unassigned register),
    // assigned at the malloc call (orig buf=edi mov
    // edi,eax after malloc, len=ebx, s=ebp prolog load,
    // cp=esi; R13 len-first with cp/buf initializer-born
    // was same-size with seats flipped -- buf claiming
    // edi by declaration order is the untried seat lever
    // in this combination).  Predict same size, seats flip.
    // B19R1: volatile param + buf/len register-first +
    // plain str alias born before the GetACP call (orig
    // push ebx/ebp, mov ebp,[esp+0xc], push esi/edi,
    // len=ebx mov ebx,eax, cp=esi, buf=edi; B18R14
    // buf-first with register param deferred the s load
    // past all pushes+call, volatile-param forms seated
    // str=ebx/len=ebp -- buf/len declared first should
    // claim ebx/edi priority so the forced early
    // volatile read seats str in ebp). Mangling
    // PAG->RAG, coordinator row update.
    // B19R2: len declared before buf (dose response:
    // B19R1 volatile param forced the early load but
    // str still seated EBX -- obj push EBX / mov
    // EBX,[ESP+8] vs orig push EBX/EBP / mov
    // EBP,[ESP+0xc], len=EBX; buf-first declaration
    // gave buf seat priority. Len first should claim
    // EBX, buf EDI, str EBP, cp ESI).
    // B19R3: cp declared (register, unassigned)
    // BEFORE the str alias, assigned at the GetACP
    // call (dose response: R2 len-before-buf inert,
    // same size, str still EBX -- obj push EBX / mov
    // EBX,[ESP+8] vs orig push EBX/EBP / mov
    // EBP,[ESP+0xc], len=EBX, cp=ESI, buf=EDI. Len/
    // buf declared first did not claim priority over
    // the first defined value; all three register
    // claimants declared ahead of str is the untried
    // escalation).
    // B19R4: str alias born AFTER the GetACP call
    // (dose response: R3 cp declared before str
    // inert, same size, str still EBX -- obj push
    // EBX / mov EBX,[ESP+8] vs orig push EBX/EBP /
    // mov EBP,[ESP+0xc], len=EBX, cp=ESI, buf=EDI;
    // every declaration-order dose R1-R3 inert
    // because the first defined value claims EBX).
    // Shortening str's live range so cp is defined
    // first should seat len=EBX at its defining
    // call and str in the next seat EBP, with the
    // volatile read hoisted into the prolog
    // interleave.  Mangling unchanged (RAG).
    // B19R5: matched-twin 92d0 declaration order
    // (register str first, plain buf/cp/len) plus a
    // size temp giving len an extra use (orig
    // str=ebp prolog load, len=ebx, cp=esi, buf=edi;
    // R4 str-after-GetACP inert, str=ebx/len=ebp,
    // and twin order alone seated str=ebx in R8 --
    // len's use count, not declaration order, is the
    // untried seat-priority lever; size coalesces
    // into len, same ops/size).
    // B19R6: upstream type shape instead (R5 size
    // temp inert, obj push ebx / mov ebx,[esp+8],
    // str still EBX, same size).  This converter's
    // natural source types are size_t len (malloc
    // argument, no *=2 rescale as in twin 92d0 where
    // int len/void* buf seat buf=EBX/len=EDI) and
    // char* buf (returned narrow string).  The
    // unsigned len + char* buf type pair is the
    // untried allocator-priority lever: expect len
    // to claim EBX at mov ebx,eax, str to fall to
    // EBP prolog load, cp=ESI, buf=EDI, same size.
    // Mangling unchanged (RAG); 92d0 untouched.
    // B19R7: R6 type pair inert (same size, str still
    // EBX, first diff +0x1 orig push ebp / obj mov).
    // Const LOCAL alias (untried: const was only tried
    // as a parameter, QAD missing-symbol; every plain/
    // register alias form seats str=EBX/len=EBP).  A
    // const local's home is loaded once and cannot be
    // reseated, so the allocator should give the
    // mutable len the first seat EBX (mov ebx,eax)
    // and the const str the second seat EBP with the
    // volatile-param read in the prolog interleave
    // (push ebx/ebp, mov ebp,[esp+0xc], push esi/edi).
    // Same ops/size expected; mangling unchanged.
    // B19R8: register len declared FIRST, ahead of the
    // const str alias (R7 const-local alone inert, str
    // still EBX, first diff +0x1; register-len-first
    // was only tried with a plain alias in R3/R5, never
    // combined with the const alias + unsigned len /
    // char* buf type pair).  Len claiming seat priority
    // by declaration order + register hint should seat
    // len=EBX (mov ebx,eax) and demote const str to
    // EBP with the volatile read in the prolog
    // interleave (push ebx/ebp, mov ebp,[esp+0xc],
    // push esi/edi).  Same ops/size; mangling unchanged.
    // B19R9: s is a REFERENCE parameter, used directly,
    // no alias local (R8 inert: same size, str=EBX /
    // len=EBP flipped vs orig str=EBP / len=EBX; every
    // alias-local form seats the first-defined str in
    // EBX ahead of len, and declaration order / const /
    // register / type levers R1-R8 all inert). A
    // reference parameter's cached pointer is a
    // parameter home, allocated below the locals, so
    // register len should claim EBX at mov ebx,eax and
    // s fall to EBP with its single load scheduled in
    // the prolog interleave (push ebx/ebp, mov
    // ebp,[esp+0xc], push esi/edi). Stack layout is
    // unchanged (one pointer-sized arg). Mangling
    // RAG -> AAPAG (best guess); coordinator row update
    // in report; anchor type below updated to match.
    // B19R10: R9 reference seats were CORRECT (len=EBX
    // mov ebx,eax, ref home=EBP, cp=ESI, buf=EDI) but
    // obj grew 103->109: the reference dereferences at
    // both uses (mov eax,[ebp] / push eax and mov
    // ecx,[ebp] / push ecx, +3 each) and its load sinks
    // past the pushes+GetACP call. Keep the parameter-
    // home seating, drop the deref: s is now a 4-byte
    // struct passed BY VALUE holding the pointer, used
    // as s.p at both sites. An aggregate parameter home
    // should allocate below the locals like the
    // reference did (len keeps EBX, the s.p CSE load
    // takes EBP), but the home holds the pointer value
    // itself, so one load (orig push ebx/ebp, mov
    // ebp,[esp+0xc], push esi/edi) serves both pushes
    // with no deref pair. Stack layout unchanged (one
    // dword arg). Mangling AAPAG ->
    // UCUnk00409340@@ (best guess in report); anchor
    // type below updated to match.
    // B19R11: R10 seats were all correct (len=EBX,
    // s.p=EBP, cp=ESI, buf=EDI, same size, rest of the
    // body byte-identical) but the s.p load sank past
    // push esi/edi + the GetACP call (obj 53 55 56 57
    // ff15.. 8b6c2414 vs orig 53 55 8b6c240c 56 57
    // ff15..).  Force the load at entry with an alias
    // local whose initializer is a VOLATILE read (p is
    // now unsigned short *volatile): the read cannot
    // be deferred across the call, so it must schedule
    // in the prolog interleave.  The by-value struct
    // parameter home (R10) is what seated len=EBX /
    // str=EBP; the alias is only the scheduling lever,
    // declared after the register len so len keeps
    // seat priority.  Same size/ops expected; mangling
    // unchanged.
    register unsigned int len;
    char *buf;
    int cp;
    unsigned short *str = s.p;
    cp = Import004B205C() == 0;
    len = Import004B2058(cp, 0, str, -1, 0, 0, 0, 0);
    buf = (char *)Helper0049F654(len);
    if (!buf) {
        return 0;
    }
    if (!Import004B2058(cp, 0, str, -1, buf, len, 0, 0)) {
        Helper0049F666(buf);
        buf = 0;
    }
    return buf;
}

// Following neighbor (verbatim 9570277, renamed).
// 0x00405e00 (PAWN native: floatlog, result bits in eax)
extern int Helper004030F0(void *amx, int err);
extern double g_d004B26F0;
extern float g_f004B2700;
extern double g_d004B2708;

int Func00405E00_R16(void *amx, int *params)
{
    float value = *(float *)&params[1];
    float base = *(float *)&params[2];
    if (value <= g_d004B26F0 || base <= g_f004B2700) {
        return Helper004030F0(amx, 0x1a);
    }
    if (base == g_d004B2708) {
        value = (float)log10(value);
    } else {
        value = (float)(log(value) / log(base));
    }
    return *(int *)&value;
}


// Round 4 following neighbors (verbatim 9570277, renamed _R16).
// 0x00403610 (amx_PushString shape)
extern int Helper00403150(void *amx, unsigned int n, int *addr, int **phys);
extern int Helper00403250(int dest, char *str, int pack, int useWchar,
                          int size);
extern int Helper00401C50(void *amx, int value);
extern int Helper0049F1BE(unsigned short *s);

int Func00403610_R16(void *amx, int *addr, int **phys, char *str, int pack,
                     int useWchar)
{
    int savedPack;
    unsigned int len;
    if (useWchar) {
        len = Helper0049F1BE((unsigned short *)str);
    } else {
        len = strlen(str);
    }
    savedPack = pack;
    len++;
    if (savedPack) {
        len = (len + 3) >> 2;
    }
    if (int err = Helper00403150(amx, len, addr, (int **)&pack)) {
        return err;
    }
    if (phys) {
        *phys = (int *)pack;
    }
    Helper00403250(pack, str, savedPack, useWchar, 0x7fffffff);
    return Helper00401C50(amx, *addr);
}

// 0x0040bde0 (smallest table value above s->m_0; mutates e->m_0)
struct CElem0040BDE0_R16 {
    int m_0;
    unsigned short *m_4;
    unsigned int *m_8;
    int m_c;
    int m_10;
};

struct CUnk0040BDE0_R16 {
    unsigned int m_0;
    int m_4;
    CElem0040BDE0_R16 m_8[1];
};

unsigned char Func0040BDE0_R16(CUnk0040BDE0_R16 *s, unsigned int *out,
                               int *out2)
{
    unsigned int best;
    unsigned int threshold = s->m_0;
    int count = s->m_4 - 1;
    best = 0xffffffff;
    if (count >= 0) {
        CElem0040BDE0_R16 *e = &s->m_8[count];
        count++;
        do {
            for (; e->m_0 < e->m_c; e->m_0++) {
                unsigned int v = e->m_8[e->m_4[e->m_0]];
                if (v > threshold) {
                    if (v < best) {
                        best = v;
                        *out2 = e->m_4[e->m_0] + e->m_10;
                    }
                    break;
                }
            }
            e--;
        } while (--count);
    }
    s->m_0 = best;
    *out = best;
    return best == (unsigned int)-1;
}

// Round 4 address-taken anchor: forces COMDAT emission of both
// codepage converters without a call site that could inline or
// tailor them (distinct extern fn-pointer slots).
extern void *(*g_anchor16_92d0)(char *);
extern void *(*g_anchor16_9340)(CUnk00409340); // B19R10

void anchor16_init(void)
{
    g_anchor16_92d0 = Func004092D0;
    g_anchor16_9340 = Func00409340;
}
