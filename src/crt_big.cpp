// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// mega batch 17 round 1: the three unchecked CRT entries missed by
// lib_match because of their SEH+GS prologs.
//   0x004aa206 __input            (3387 B inventory, 3452 B span)
//   0x004a3fce __output           (2010 B inventory = span, plus a
//                                  32 B switch jump table at
//                                  0x004a47a8 in the .text gap)
//   0x004b0241 ___crtCompareStringA (848 B inventory, 900 B span)
// Inventory sizes exclude the outlined __except funclets sitting in
// the gaps (batch 13/14/15 funclet-tail class), so obj COMDATs are
// expected to compare against the spans, not the inventory sizes,
// until match_check accounts for funclet tails the same way it now
// does for jump tables.
//
// All three carry a GS cookie (load [0x004ec7b4], store, call
// __security_check_cookie 0x004a9f3d at the tail), so all three
// units need the per-unit /GS flag (batch 15: /GS only instruments
// functions with a local buffer -- all three have one). __input and
// ___crtCompareStringA also have SEH frames (__SEH_prolog 0x004a3aa0
// with frame size + scope table, __SEH_epilog 0x004a3adb, plain
// ret); __output has no SEH, just the cookie and a 0x254 frame
// around its 512-byte buffer. CRT code is /Os-shaped (pop ecx
// cleanup, push imm/pop reg), so the file is wrapped in
// #pragma optimize("s", on) like the other CRT units.
//
// The __alloca guards are written __except(1): the funclet gaps
// (28 B in ___crtCompareStringA, 22 B in the already-decompiled
// __strlwr) are too small for an _exception_code() filter plus
// handler, and fit a constant-1 filter plus the
// _resetstkoflw/buffer=0 handler. CI is the judge; if the bodies
// come out prefix-identical with only funclet tails differing,
// that is the known allowance class, not a source error.
#pragma optimize("s", on)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)
extern "C" unsigned int strlen(const char *s);
extern "C" void *memset(void *dst, int c, unsigned int n);
#pragma function(memset, strlen)

// Minimal FILE shape: _ptr 0, _cnt 4, _base 8, _flag 0xc.
struct CFileCB {
    char *m_0;
    int m_4;
    char *m_8;
    int m_c;
};

extern int Helper0049F7F5CB(int c);              // _isdigit
extern int Helper0049F86ECB(int c);              // _isspace
extern int Helper0049F82FCB(int c);              // _isxdigit
extern int Helper0049F97ECB(int c, CFileCB *f); // __ungetc_lk
extern int Helper004AF506CB(unsigned short *w, const char *s,
                            unsigned int n);     // _mbtowc
extern int Helper004AC82CCB(char *s, int w);     // _wctomb
extern int Helper004A5B76CB(CFileCB *f);         // _filbuf
extern int Helper004A53E8CB(int c, CFileCB *f);  // _flsbuf
extern void *Helper0049F654CB(unsigned int n);   // _malloc
extern void Helper0049F666CB(void *p);           // _free
extern void Helper004AB999CB();                  // _resetstkoflw
extern int Helper004AF62ACB(int locale);         // __ansicp
extern char *Helper004AF66DCB(int cpSrc, int cpDst, const char *src,
                              int *len, char *dst, int dstlen);
                                                 // ___convertcp

extern unsigned short *g_004EC850CB;   // _pctype
extern char g_004ECA74CB;              // decimal point char
extern int g_004ECA70CB;               // __mb_cur_max
extern char *g_004EC32CCB;             // "(null)" narrow
extern char *g_004EC330CB;             // "(null)" wide
extern void (__cdecl *g_004EC648CB)(double *arg, char *buf, int ch,
                                    int precision, int cap);
                                       // __cfltcvt
extern void (__cdecl *g_004EC64CCB)(char *buf);  // __cropzeros
extern void (__cdecl *g_004EC654CB)(char *buf);  // __forcdecpt
extern void (__cdecl *g_004EC650CB)(int longflag, void *result,
                                    char *buf);  // __strtold core

// Static CRT helpers with register-arg conventions in the original
// (__inc: stream in EDX; _strncnt: string in EAX, count on stack;
// write_char: ch in AL, stream in ECX, count ptr in ESI;
// write_string: string in ECX, stream in EDI, count ptr in EAX,
// length on stack; write_multi_char: count ptr in EAX, rest on
// stack). Shaped noinline bodies mirroring the real helpers give
// the compiler the same convention-assignment problem the original
// TU had; the bodies themselves are not units.
__declspec(noinline) static int incCB(CFileCB *f)
{
    if (--f->m_4 >= 0)
        return (unsigned char)*f->m_0++;
    return Helper004A5B76CB(f);
}

__declspec(noinline) static int strncntCB(const char *s, int n)
{
    // Mirror the real _strncnt body (0x004b0225: s mutated in
    // EAX, count on the stack, return n - remaining - 1).
    // Rounds 1-3 kept a separate p cursor and returned p - s,
    // which steered the call sites to push s / pop ecx twice
    // instead of orig mov eax,src / pop ecx once.
    int i = n;
    while (i-- && *s)
        s++;
    return n - i - 1;
}

// B18R3: stream-first parameter order.  Orig call sites
// mov ecx,stream / lea esi,&charsout / mov al,bl; with
// (ch, f, pnumwritten) obj put ch in CL and stream in
// EAX and kept a persistent esi=0.  MSVC static-function
// register assignment follows parameter order, so
// (f, ch, pnumwritten) should claim ECX/AL/ESI and break
// the esi zero.  Expected code ~2010 (judged 2042 with
// the 32 B jump table), call sites byte-closer.
__declspec(noinline) static void writeCharCB(CFileCB *f, char ch,
                                             int *pnumwritten)
{
    if ((f->m_c & 0x40) && f->m_8 == 0) {
        (*pnumwritten)++;
        return;
    }
    // Round 8: real CRT write_char ternary shape.  Obj
    // call sites put ch in CL / stream in EAX and keep a
    // persistent esi=0 zero register (2010 code vs orig
    // 2010 + 32 table judged 2042); orig call sites are
    // mov al,bl / mov ecx,stream / lea esi,&charsout with
    // xor eax zero stores in case 1.  The if/else body
    // with *pnumwritten |= result steers the helper's
    // register-arg convention away from orig ch=AL/
    // stream=ECX/pnumwritten=ESI; the ternary with
    // *pnumwritten = -1 is the original source shape.
    // B19R8: upstream write_char if/else form (the
    // ternary-result form above was the last unmirrored
    // helper body; writeStringCB if/else B19R6 was
    // size-neutral, writeMultiCharCB if/else B19R7
    // shrank __output code 2010 -> 2006, reverted
    // below).  Dummy-side steering: the nested
    // flsbuf/store arms keep result live only inside
    // each arm, steering the register-arg convention
    // (orig ch=AL, stream=ECX, pnumwritten=ESI) and
    // hence the __output call sites.  Expected code
    // back to 2010 (multi revert +4), sites closer.
    if (--f->m_4 < 0) {
        if (Helper004A53E8CB((unsigned char)ch, f) == -1)
            *pnumwritten = -1;
        else
            (*pnumwritten)++;
    } else {
        *f->m_0++ = ch;
        (*pnumwritten)++;
    }
}

// B18R5: helper parameter order follows orig register
// assignment (the B18R3 writeChar stream-first pattern
// applied to the other two helpers).  Orig write_multi
// call sites: push stream / lea eax,&charsout / push
// padding / push ch -- pnumwritten is the only register
// arg (EAX), the rest stack.  Orig write_string: push
// len / mov edi,stream / lea eax,&charsout / lea
// ecx,text -- s=ECX, stream=EDI, pnumwritten=EAX, len
// stack.  Declaring in that order should claim those
// registers; the old (ch,num,f,pnum) / (s,len,f,pnum)
// orders left obj 2010 = orig 2010 with call-site
// shuffling.  Expected ~2010, sites byte-closer.
// B19R7: writeMultiCharCB body in the counting
// if/else shape, mirroring the B19R6 writeStringCB
// dummy reshape (which kept __output at exact code
// size 2010, judged 2042 with the jump table).
// Dummy-side steering: the bare while loop makes
// the helper a single-exit loop body, steering its
// register-arg convention (orig pnumwritten=EAX,
// rest stack) and hence the three __output call
// sites; the if/else form keeps a counting arm
// live to the same exit like the upstream helper.
// writeMultiCharCB is used only by __output in
// this TU.  Expected __output code stays 2010,
// call sites byte-closer.
__declspec(noinline) static void writeMultiCharCB(int *pnumwritten,
                                                  int ch, int num,
                                                  CFileCB *f)
{
    // B19R8: counting if/else REVERTED to the bare
    // while loop (B19R7 dose shrank __output code
    // 2010 -> 2006 vs orig code 2010, judged 2042
    // with the 32 B jump table; the if/else dummy
    // shape bought 4 bytes the orig does not have).
    // This round's dummy dose is writeCharCB above.
    if ((f->m_c & 0x40) && f->m_8 == 0) {
        *pnumwritten += num;
        return;
    }
    while (num-- > 0) {
        writeCharCB(f, (char)ch, pnumwritten);
        if (*pnumwritten == -1)
            break;
    }
}

// B19R6: writeStringCB body in the real CRT if/else
// shape (no early return).  Dummy-side steering: the
// early-return form makes pnumwritten's += len arm a
// separate exit, which steers the helper's register-
// arg convention (orig s=ECX, stream=EDI,
// pnumwritten=EAX, len stack) and hence every
// __output call site; the if/else form keeps both
// arms live to one exit like the upstream helper.
// writeStringCB is used only by __output in this TU.
// Expected __output code back to 2010 (width revert
// above), call sites byte-closer.
__declspec(noinline) static void writeStringCB(const char *s,
                                               CFileCB *f,
                                               int *pnumwritten,
                                               int len)
{
    if ((f->m_c & 0x40) && f->m_8 == 0) {
        *pnumwritten += len;
    } else {
        while (len-- > 0) {
            writeCharCB(f, *s++, pnumwritten);
            if (*pnumwritten == -1)
                break;
        }
    }
}

// ---- 0x004b0241 (___crtCompareStringA) ----
// Probe state at 0x0051c6cc: 0 unknown, 1 CompareStringW usable
// (convert both sides with MultiByteToWideChar, flags 9 for the
// sizing call and 1 for the conversion), 2/0 fall back to
// CompareStringA after converting both sides to the locale ANSI
// codepage via ___convertcp when it differs from the given
// codepage. Empty-string cases in the wide path are resolved
// without conversion, including a LeadByte range walk over the
// CPINFO (MaxCharSize at +0, LeadByte pairs at +6) when one side
// is a single byte. Both wide buffers are _alloca with malloc
// fallback (alloc flags freed at the shared cleanup).
extern int g_0051C6CCCB;               // probe state
extern int g_0051C648CB;               // default locale
extern int g_0051C658CB;               // default codepage
extern char g_004C5074CB[];            // probe string
extern __declspec(dllimport) unsigned long __stdcall
    Import004B2068CB();                // GetLastError
extern __declspec(dllimport) int __stdcall Import004B214CCB(
    int locale, int flags, const char *src1, int len1,
    const char *src2, int len2);       // CompareStringA
extern __declspec(dllimport) int __stdcall Import004B2148CB(
    int locale, int flags, const unsigned short *src1, int len1,
    const unsigned short *src2, int len2); // CompareStringW
extern __declspec(dllimport) int __stdcall Import004B2054CB(
    int cp, int flags, const char *src, int srclen,
    unsigned short *dst, int dstlen);  // MultiByteToWideChar

struct CCpInfoCB {
    unsigned int m_0;                  // MaxCharSize
    unsigned char m_4[2];              // DefaultChar (BYTE)
    unsigned char m_6[12];             // LeadByte (BYTE)
};
extern __declspec(dllimport) int __stdcall Import004B2170CB(
    int cp, CCpInfoCB *info);          // GetCPInfo

// B18R9: volatile len1/len2 parameters.  Orig keeps
// both lengths in their parameter home slots (cmp
// [len1],edi / push [len1] / mov [len1],eax after
// strncnt, push [len1]/[len2] at the CompareStringA
// and MultiByteToWideChar sites); plain parameters
// promote to registers and drop the slot traffic
// (obj 892 vs orig 900, -8).  extern "C" symbol
// unchanged.
// B18R11: volatile locale too (R9 len1/len2, R10 cp
// moved obj 892 -> 895 vs orig 900).  Orig keeps
// locale in its home slot as well (cmp [ebp+8],edi /
// mov [ebp+8],eax default store / push [ebp+8] at
// both CompareString sites); a plain locale can
// ride a register across the dispatch.  extern "C"
// symbol unchanged.
// B18R13: volatile flags instead of src1 (R12
// volatile src1 overshot obj 895 -> 902 vs orig
// 900, +2; revert it).  Orig pushes flags from
// its home slot at both CompareString sites
// (push [ebp+0xc] at the A and W calls) and
// nowhere else, so pinning flags adds only that
// bounded push-from-slot pair (~+4 from the 895
// plain-src1 base) instead of src1's reload at
// every wide/convertcp site.  extern "C" symbol
// unchanged.
// B18R10: volatile cp too (R9 volatile len1/len2
// moved obj 892 -> 895 vs orig 900).  Orig keeps cp
// in its home slot as well (cmp [ebp+0x20],edi /
// mov [ebp+0x20],eax default store / push [ebp+0x20]
// at the GetCPInfo and all four MultiByteToWideChar
// sites); a plain cp promotes to a register and
// drops that push-from-slot shape.  extern "C"
// symbol unchanged.
// B19R9: len2 plain, len1 stays volatile (the pair
// has been volatile together since B18R9; orig is
// asymmetric: len1 cmp/push from its home slot
// [ebp+0x14], but len2 is cached in EAX -- mov
// eax,[ebp+0x1c] / cmp eax,edi / push eax at the
// strncnt, cmp eax,edi and cmp [ebp+0x14],eax in
// the empty-string tests, cmp eax,esi for len2>1).
// A volatile len2 forbids that cache (obj cmp/push
// [ebp+0x1c] at every site).  Plain len2 should
// claim EAX across the dispatch as orig and align
// the empty-string block shape.  extern "C" symbol
// unchanged.  Combined with the B19R9 volatile-pw2
// revert below (known 895 baseline), len2 is the
// only new variable this round.
// B19R3: volatile src2 parameter (dose tuning by
// symmetry: B18R12 volatile src1 overshot obj
// 895 -> 902 vs orig 900, +7; B19R1 volatile
// converted1 +11 and B19R2 no-init revert left
// 895, -5).  src2 has fewer reload sites than
// src1 (strncnt, ___convertcp, src2=converted2,
// CompareStringA push, LeadByte src2[0] pair, two
// MultiByteToWideChar pushes), so pinning src2 to
// its parameter home slot should add ~+5 where
// src1 added +7.  extern "C" symbol unchanged.
// B19R10: len2 volatile restored (R9 plain len2 moved
// obj 895 -> 892 vs orig 900: the EAX-cache hypothesis
// was wrong, the home-slot traffic is load-bearing).
// extern "C" symbol unchanged.
extern "C" int __crtCompareStringA(volatile int locale,
                                   volatile int flags,
                                   const char *src1,
                                   volatile int len1,
                                   const char *volatile src2,
                                   volatile int len2,
                                   volatile int cp)
{
    // Round 8 explicit zero-before-one was inert (892 vs
    // 900, obj still xor esi / xor edi / inc edi: esi=0,
    // edi=1); round 9 one-declared-first also kept
    // esi=0/edi=1.  Orig xor edi,edi / xor esi,esi /
    // inc esi (edi=0, esi=1).  B18R3: converted1 is edi
    // in orig (no slot, zero-initialised in the ANSI
    // block from the edi zero), so the edi zero is likely
    // converted1's register coalesced with the constant.
    // Declare+initialise converted1 first so it claims
    // edi at entry; zero should coalesce into edi and
    // one fall to esi.  Expected ~892, reg swap only.
    // B19R2: plain converted1, no entry init (dose
    // down: B19R1 volatile converted1 overshot
    // obj 895 -> 906 vs orig 900 and grew the SEH
    // frame 0x40 -> 0x44, i.e. volatile gave it a
    // slot of its own instead of orig's slot
    // [ebp-0x34] shared with pw1).  The untried
    // intermediate is dropping only the =0 entry
    // init that claimed edi (the zero register):
    // zero=0 below should form edi=0/esi=1 as in
    // orig and converted1, first assigned in the
    // ANSI arm, should take the shared slot form
    // (zero store, mov slot,eax after
    // ___convertcp, cmp slot,edi, push slot at
    // the free) without volatile's extra slot.
    // B19R10: register hint on converted1 (see ansiCp
    // comment at the dispatch: orig edi=converted1 with
    // no slot, obj ebx=converted1).
    register char *converted1;
    // B18R8: no named one.  Orig materialises 1 in
    // esi at entry (xor esi / inc esi, edi = 0) and
    // reuses it for the probe args, dispatch,
    // empty-string returns and alloc flags; a named
    // one local (rounds 8/9 declaration-order tests
    // inert, obj 892 vs orig 900) owns a slot/register
    // claim of its own.  Literal 1 lets the allocator
    // form the esi constant register itself.
    int zero = 0;
    // B19R8: volatile pw2 (byte-temp walk B19R7 inert,
    // obj 895 vs orig 900; volatile alloc2/flags doses
    // likewise inert, volatile src1/src2 +7 overshoot).
    // Orig keeps pw2 in its frame slot (-0x50: alloca/
    // malloc stores, cmp slot,0, push slot at the
    // second MultiByteToWideChar, CompareStringW and
    // free sites); a plain pw2 can cache in a register
    // across those calls and drop the push-from-slot
    // shape (+2/site).  Bounded: wide arm only.
    // Expected obj 895 -> ~900.
    // B19R9: volatile pw2 REVERTED -- dose overshot
    // hard: obj 895 -> 911 vs orig 900, SEH frame
    // 0x40 -> 0x44 (extra slot, reload at every pw2
    // site; orig pw2 is EDI-cached with a slot store,
    // test edi,edi / push edi, not slot-only).  Plain
    // pw2 restores the R7 895 baseline and frame;
    // the new variable this round is plain len2
    // (see signature comment).
    // B18R2: declarations in reverse orig slot order
    // (pw1 [ebp-0x34], converted2 -0x38, alloc1 -0x3c,
    // result -0x40, alloc2 -0x44, wlen1 -0x48, wlen2
    // -0x4c, pw2 -0x50; converted1 is edi, no slot).
    unsigned short *pw2;
    // B20R2: volatile wlen2 (volatile alloc1 B19R14
    // inert, obj 899 vs orig 900, need +1). wlen2 is
    // the smallest bounded slot local left untried:
    // orig slot -0x4c, four wide-arm refs (sizing
    // store, test, alloca/malloc size, conversion
    // arg). Volatile forces one slot reload form
    // obj currently caches in a register, +1..+3
    // bracketing 900. alloc1/result volatile kept.
    volatile int wlen2;
    int wlen1;
    // B18R14: volatile alloc2 (smaller dose toward
    // 900: obj 895, R13 volatile flags inert, R12
    // volatile src1 overshot to 902).  Orig keeps
    // alloc2 in its frame slot (-0x44: zero store
    // at wide entry, =1 store after the malloc
    // fallback, cmp slot,0 before the free); a
    // plain int live across both conversions can
    // cache in a register and drop that slot cmp.
    // Bounded: three sites, vs src1's reload at
    // every wide/convertcp site.
    // B19R4: volatile alloc2 REVERTED (dose trim:
    // B19R3 volatile src2 moved obj 895 -> 902 vs
    // orig 900, +7, overshoot +2 -- same dose as
    // B18R12 volatile src1, so src2 is not the
    // smaller dose hoped for).  Keep src2 (its
    // home-slot reloads are orig-shaped) and shave
    // the +2 by unpinning alloc2, the smallest
    // bounded volatile local (zero store, =1 store,
    // cmp before free; orig slot -0x44, 3 refs):
    // a plain alloc2 can cache in a register across
    // the second conversion and drop ~2 bytes of
    // slot store/cmp.  Expected obj ~900.
    int alloc2;
    // B19R12: volatile result (see converted2 revert
    // below: back to the 895 baseline, need +5).
    // Orig result is slot-shaped in the wide arm
    // (mov [ebp-0x40],eax after CompareStringW, mov
    // eax,[ebp-0x40] at the shared return) and
    // esi-cached in the ANSI arm; obj slots result
    // already (-0x38, B19R10) so volatile should not
    // grow the 0x44 frame, only force the store/
    // reload pair at the two call/return sites.
    // Bounded 4 sites vs pw2 volatile +16 (R8) and
    // converted2 volatile +21 (R11): expected
    // +3..+9 from 895, bracketing orig 900.
    volatile int result;
    // B19R14: volatile alloc1 (R12 volatile result
    // +4: obj 899 vs orig 900, need +1). alloc1 is
    // the smallest bounded slot local left: zero
    // store, =1 after malloc fallback, cmp before
    // free -- 3 sites, orig slot -0x3c. Volatile
    // should force one slot cmp/store form obj
    // currently caches, +1..+3 bracketing 900.
    volatile int alloc1;
    // B19R11: volatile converted2 (obj 895 vs orig
    // 900; R10 register hints on converted1/ansiCp/
    // useCp inert, frame still 0x44 vs orig 0x40,
    // ansiCp still slotted).  Orig keeps converted2
    // in its frame slot at every ANSI site (zero
    // store [ebp-0x38] at arm entry, mov slot,eax
    // after ___convertcp, mov eax,slot / mov
    // [src2],eax, push slot at the free) while
    // converted1 rides edi; obj instead caches
    // converted2 in esi (mov esi,eax, mov
    // [src2],esi, push esi) and slots ansiCp.
    // Volatile converted1 overshot +11 (B19R1) but
    // converted2 has fewer sites, all ANSI-arm:
    // pinning it should add ~+4..+6 of slot
    // store/reload/push traffic toward 900 and
    // free esi for ansiCp/result as in orig.
    // B19R12: volatile converted2 REVERTED -- dose
    // overshot hard: obj 895 -> 916 vs orig 900 (+21,
    // frame still 0x44), same failure shape as
    // volatile pw2 +16 (R8).  Plain converted2
    // restores the 895 baseline (c2 reorder kept,
    // size-neutral); the new +5 variable is volatile
    // result above, the smallest bounded slot local
    // left untried.
    char *converted2;
    unsigned short *pw1;

    if (g_0051C6CCCB == zero) {
        if (Import004B2148CB(zero, zero, (const unsigned short *)g_004C5074CB,
                            1,
                            (const unsigned short *)g_004C5074CB,
                            1))
            g_0051C6CCCB = 1;
        else if (Import004B2068CB() == 0x78)
            g_0051C6CCCB = 2;
    }
    if (len1 > 0)
        len1 = strncntCB(src1, len1);
    if (len2 > 0)
        len2 = strncntCB(src2, len2);

    // B18R5: two declared+initialised at the dispatch,
    // not at entry.  B18R4 named two at entry was inert
    // (892 vs 900): hoisted materialisation at entry is
    // not orig push 2 / pop ebx at the dispatch (after
    // the strncnt calls), reused for the empty-string
    // return (mov eax,ebx), LeadByte returns,
    // MaxCharSize compares and walk step (add eax,ebx).
    // A late declaration makes the first materialisation
    // the dispatch compare itself, claiming ebx there.
    int two = 2;
    // B18R7: cached probe state.  Orig loads state
    // once into ecx at the dispatch (mov ecx,[state] /
    // cmp ebx,ecx / cmp edi,ecx / cmp esi,ecx) and
    // never reloads it; reading the global in both
    // dispatch tests plus the wide-path test invites
    // reloads (obj 892 vs orig 900).  A named state
    // local should claim ecx for the three compares.
    int state = g_0051C6CCCB;
    if (state == two || state == zero) {
        // B19R10: register hints on ansiCp/useCp (with
        // len2 volatile restored above, back to the 895
        // baseline; R9 obj 892 frame 0x44 vs orig 0x40).
        // Orig ANSI arm seats useCp in ebx (two's register
        // reused: mov ebx,[cp] / cmp edi,ebx / push ebx
        // at both ___convertcp sites), ansiCp in esi
        // (one's register: mov esi,eax / cmp esi,-1 /
        // cmp ebx,esi / push esi), converted1 in edi
        // (zero register, no slot store at ANSI entry,
        // only converted2 slot -0x38 zeroed), result in
        // esi.  Obj instead slots ansiCp at -0x48 (the
        // extra frame slot), useCp in esi, converted1 in
        // ebx, converted2 in esi, result in the -0x38
        // slot.  Register hints on the three ANSI locals
        // should claim ebx/esi/edi in that order, free
        // the -0x48 slot (frame 0x44 -> 0x40), and move
        // converted2/result to orig's slot/register
        // split; expected +~5 toward 900 from branch-
        // width and slot-displacement alignment.
        register int ansiCp;
        register int useCp;
        converted1 = (char *)zero;
        converted2 = (char *)zero;
        if (locale == 0)
            locale = g_0051C648CB;
        useCp = cp;
        if (useCp == 0)
            useCp = g_0051C658CB;
        ansiCp = Helper004AF62ACB(locale);
        if (ansiCp == -1)
            return 0;
        if (ansiCp != useCp) {
            converted1 = Helper004AF66DCB(useCp, ansiCp, src1, (int *)&len1,
                                          0, 0);
            if (converted1 == 0)
                return 0;
            converted2 = Helper004AF66DCB(useCp, ansiCp, src2, (int *)&len2,
                                          0, 0);
            if (converted2 == 0) {
                Helper0049F666CB(converted1);
                return 0;
            }
            src1 = converted1;
            src2 = converted2;
        }
        result = Import004B214CCB(locale, flags, src1, len1, src2,
                                  len2);
        if (converted1 != 0) {
            Helper0049F666CB(converted1);
            Helper0049F666CB(converted2);
        }
        return result;
    }
    // B18R2: dispatch restored to orig order
    // (cmp state,2 je ANSI / cmp state,0 je ANSI /
    // cmp state,1 jne return-0, wide fallthrough,
    // ANSI outlined at 0x4b0506).  B18R1 wide-first
    // if(state==1) cannot emit that dispatch; the
    // pre-R1 form was obj 892 vs orig 900, now with
    // slot-order declarations above.
    if (state != 1)
        return 0;
    alloc1 = zero;
    alloc2 = zero;
    result = zero;
    if (cp == zero)
        cp = g_0051C658CB;
    if (len1 == zero || len2 == zero) {
        CCpInfoCB info;
        // LeadByte walk is unsigned in orig (jb, not jl): the
        // real CPINFO LeadByte is BYTE, so p is unsigned char *
        // and the range compares need no casts (rounds 1-4
        // cast char operands, which promoted to signed int).
        const unsigned char *p;
        if (len1 == len2)
            return two;
        else if (len2 > 1)
            return 1;
        else if (len1 > 1)
            return 3;
        else if (Import004B2170CB(cp, &info) == 0)
            return 0;
        // B18R6: do-while LeadByte walks.  Orig checks
        // *p once before the loop, then the loop bottom
        // is add p,ebx / cmp byte [p],0 / jne body --
        // the terminator test is at the bottom, not a
        // for-loop head test re-entered per pair (obj
        // 892 vs orig 900, -8 across the two walks).
        if (len1 > 0) {
            if (info.m_0 < two)
                return 3;
            p = info.m_6;
            if (*p == 0)
                return 3;
            do {
                if (p[1] == 0)
                    return 3;
                if ((unsigned char)src1[0] >= p[0] &&
                    (unsigned char)src1[0] <= p[1])
                    return two;
                p += two;
            } while (*p != 0);
            return 3;
        }
        if (len2 > 0) {
            // B19R6: src2r alias moved INSIDE the walk
            // (B19R5 alias before the walk overshot down:
            // obj 902 -> 895 vs orig 900, -7, exactly
            // cancelling the volatile-src2 dose; the
            // pre-walk alias let the compiler keep src2
            // in a register for the whole arm).  A
            // per-iteration alias reloads the volatile
            // src2 home slot once per pair (cannot hoist
            // a volatile load) but both range compares
            // dereference the register copy: expected
            // shave ~2 from the 902 no-alias form, not 7.
            if (info.m_0 < two)
                return 1;
            p = info.m_6;
            if (*p == 0)
                return 1;
            do {
                // B19R7: named byte temp instead of the
                // src2r pointer alias (alias before the
                // walk B19R5 and inside it B19R6 both
                // obj 895 vs orig 900: the alias lets
                // src2 stay in a register for the whole
                // arm, -7 from the 902 no-alias form).
                // Orig reloads the volatile src2 home
                // slot once per pair and dereferences
                // once (mov eax,[src2] / mov cl,[eax] /
                // cmp cl,[p] / cmp cl,dl), exactly like
                // the src1 walk above.  A byte temp
                // forces that one slot reload + single
                // deref per iteration without the second
                // deref of the no-alias form: expected
                // +3..+5 from 895 toward 900.
                // B19R11: c2 load moved AFTER the p[1]
                // terminator test (R7-R10 c2-first:
                // obj mov ecx,[src2] / mov cl,[ecx]
                // ahead of mov dl,[eax+1] / test dl;
                // orig walk2, like walk1, loads/tests
                // dl first, then dereferences src2
                // once: mov dl,[eax+1] / test dl / je /
                // mov ecx,[src2] / mov cl,[ecx] / cmp
                // cl,[eax] / cmp cl,dl).  Same
                // instruction multiset, size-neutral
                // reorder toward orig byte order.
                if (p[1] == 0)
                    return 1;
                unsigned char c2 = (unsigned char)src2[0];
                if (c2 >= p[0] && c2 <= p[1])
                    return two;
                p += two;
            } while (*p != 0);
            return 1;
        }
    }

    wlen1 = Import004B2054CB(cp, 9, src1, len1, (unsigned short *)zero, zero);
    if (wlen1 == 0)
        return 0;
    __try {
        pw1 = (unsigned short *)_alloca(wlen1 * 2);
    } __except (1) {
        Helper004AB999CB();
        pw1 = 0;
    }
    if (pw1 == 0) {
        pw1 = (unsigned short *)Helper0049F654CB(wlen1 * 2);
        if (pw1 == 0)
            return 0;
        alloc1 = 1;
    }
    if (Import004B2054CB(cp, 1, src1, len1, pw1, wlen1)) {
        wlen2 = Import004B2054CB(cp, 9, src2, len2, (unsigned short *)zero, zero);
        if (wlen2) {
            __try {
                pw2 = (unsigned short *)_alloca(wlen2 * 2);
            } __except (1) {
                Helper004AB999CB();
                pw2 = 0;
            }
            if (pw2 == 0) {
                pw2 = (unsigned short *)Helper0049F654CB(wlen2 * 2);
                if (pw2)
                    alloc2 = 1;
            }
            if (pw2) {
                if (Import004B2054CB(cp, 1, src2, len2, pw2, wlen2))
                    result = Import004B2148CB(locale, flags, pw1,
                                              wlen1, pw2, wlen2);
                if (alloc2)
                    Helper0049F666CB(pw2);
            }
        }
    }
    if (alloc1)
        Helper0049F666CB(pw1);
    return result;
}

// ---- 0x004a3fce (__output) ----
// Table-driven printf core. State machine: class =
// lookup1[ch] & 0xf for ' ' <= ch <= 'x' (0 otherwise), state =
// lookup2[class * 8 + state] >> 4, switch (state) with the
// 8-entry jump table in the .text gap at 0x004a47a8 (COMDAT tail,
// needs the batch-14 asm extension to compare). Flags: sign 1,
// sign-space 2, left 4, lead-zero 8, long 0x10, short 0x20,
// signed 0x40, alternate 0x80, negative 0x100, force-octal 0x200,
// wide 0x800, longlong 0x8000. Integer digits are built backwards
// from buffer + 511 with unsigned __int64 division (__aulldvrm);
// float goes through the __cfltcvt function pointer with
// __forcdecpt/__cropzeros fixups and a malloc buffer when
// precision > 163 (precision capped at 512). %Z is the
// UNICODE_STRING shape { short len; short maxlen; char *buf; }.
extern const char g_004C07C0CB[];      // char class table
extern const char g_004C07E0CB[];      // state transition table

struct CUnicodeStringCB {
    short m_0;                         // Length
    short m_2;                         // MaximumLength
    char *m_4;                         // Buffer
};

// B18R9: volatile arglist parameter.  Orig keeps
// arglist in its parameter home slot (add
// [ebp+0x1e4],4 / mov eax,[ebp+0x1e4] / mov
// eax,[eax-4] at every va_arg site); a plain
// parameter promotes to a register and the sites
// lose the slot update/reload pair (obj code 2010
// = orig 2010, bytes differ at those sites).
// extern "C" symbol unchanged.
// B19R2: volatile stream REVERTED (B19R1 dose
// overshot: obj code 2010 -> 2021 vs orig 2010,
// 2042 judged with the jump table; the eight
// helper-site slot reloads cost +11, so plain
// stream was already byte-cheaper).  Next
// bounded slot local instead: volatile
// wideflag below.
extern "C" int _output(CFileCB *stream,
                       const char *format,
                       char *volatile arglist)
{
    // B18: obj code 2010 = orig code 2010; judged 2042
    // includes the 32 B jump table in the .text gap
    // (coordinator table allowance, not a code-size gap;
    // prefix-exactness cannot be judged until the table
    // is accounted).  Orig entry stores, in order:
    // textlen [ebp-0x48]=0, charsout [ebp-0x4c]=0,
    // mallocbuf [ebp-0x60]=0 (xor eax), state=0 in ecx
    // only (slot [ebp-0x70] first written in the loop).
    // R9 declaration initializers (charsout/textlen/
    // mallocbuf/state) kept 2010 but in the wrong store
    // order; B18 declares in orig store order and assigns
    // state separately before the loop.
    // B18R2: declarations in reverse orig slot order
    // (state -0x70, cap -0x6c, radixchar -0x68, doneflag
    // -0x64, mallocbuf -0x60, wideflag -0x5c, width
    // -0x58, prefixlen -0x54, prefix -0x50, charsout
    // -0x4c, textlen -0x48, text -0x44, precision -0x40,
    // flags -0x3c); entry zero stores as statements in
    // orig order below, not declaration initializers.
    int flags;
    int precision;
    const char *text;
    int textlen;
    // B18R12: revert R11 volatile charsout -- it
    // regressed obj code 2008 -> 2003 vs orig 2010
    // (2042 judged with jump table); the plain
    // address-taken int already owns the orig slot
    // cmp/return shape.  Casts at the helper sites
    // below are now plain &charsout.
    int charsout;
    char prefix[2];
    // B19R5: volatile prefixlen REVERTED (B19R4 dose
    // overshot code 2010 -> 2012 vs orig code 2010,
    // judged 2042 with the 32 B jump table; wideflag
    // B19R2 and radixchar B19R3 were size-neutral, so
    // prefixlen is not the next bounded local).
    // Replacement dose: volatile width below, the
    // next slot local in the series.
    int prefixlen;
    // B19R6: volatile width REVERTED (B19R5 dose
    // overshot code 2010 -> 2011 vs orig code 2010,
    // judged 2042 with the 32 B jump table; prefixlen
    // B19R4 was +2, width +1 -- the slot-local series
    // is exhausted at exact size).  Plain width
    // restores code 2010; this round's byte dose is
    // the writeStringCB dummy-body shape below.
    int width;
    // B19R2: volatile wideflag (on the stream
    // revert above, code size back to orig 2010).
    // Orig keeps wideflag in its frame slot
    // (-0x5c: mov slot,eax / and slot,0 zeroing
    // in ST_NORMAL, mov slot,1 in the wide arms,
    // cmp slot,0 at the type tail); a plain int
    // can cache in a register across the switch
    // and drop that slot store/cmp shape.
    // Bounded: six slot sites in orig.
    volatile int wideflag;
    // B18R14: volatile mallocbuf (code size already
    // = orig 2010, 2042 judged with jump table;
    // R13 volatile doneflag inert).  Orig keeps
    // mallocbuf in its frame slot (-0x60: xor-eax
    // zero store at entry, cmp slot,0 at the
    // freemem tail, zero store after the free);
    // a plain pointer can cache in a register
    // across the type switch and drop the slot
    // cmp/store shape.  Bounded: entry, float
    // malloc arm, freemem tail.
    volatile char *mallocbuf;
    // B18R13: volatile doneflag (code size already
    // = orig 2010, 2042 judged with jump table;
    // R12 volatile state reached size parity).
    // Orig keeps doneflag in its frame slot
    // (-0x64: zero store in ST_PERCENT, =1 stores
    // in the wide-char and %n arms, cmp slot,0 at
    // the common tail); a plain int can cache in
    // a register across the type switch and drop
    // the slot store/test shape.  Bounded: four
    // sites.
    volatile int doneflag;
    // B19R3: volatile radixchar (code size already
    // = orig 2010; judged 2042 includes the 32 B
    // jump table, so this is a size-neutral byte
    // dose, not a size dose -- do not grow toward
    // 2042).  Orig keeps radixchar in its frame
    // slot (-0x68: stores in the p/X/x arms, reload
    // for prefix[1] and in the digit loop); a plain
    // int can cache in a register across the type
    // switch.  Bounded: three stores, two reloads.
    volatile int radixchar;
    // B18R10: volatile cap.  R9 volatile arglist
    // moved obj code 2010 -> 2008 vs orig 2010
    // (2042 judged with jump table) but keeps the
    // orig va_arg home-slot shape, so keep it and
    // recover the 2 bytes here: orig stores cap to
    // its slot [ebp-0x6c] in ST_PERCENT and the
    // 'E'/'G' arm and pushes it from the slot at
    // the __cfltcvt call; a plain cap can ride a
    // register across the switch.
    volatile int cap;
    // B18R12: volatile state (on the charsout revert
    // above, obj code 2003 vs orig 2010).  Orig
    // stores state to its slot [ebp-0x70] after the
    // transition-table load, compares it against 7
    // from the register, and reloads it at the loop
    // tail (mov ecx,[ebp-0x70]); a plain int can
    // stay in ecx across the switch and drop the
    // slot store/reload pair.  Bounded: one store,
    // one switch read per iteration.
    volatile int state;
    // Orig prefix is 2 bytes (only [0]/[1] ever written;
    // prefix[8] cost a whole extra frame slot, round 6).
    char buffer[512];
    char tmpbuf[8];
    // B18R8: register ch.  Orig keeps ch in bl for
    // the whole loop (mov bl,[edi] at the tail, cmp
    // bl in the class test, mov al,bl at the
    // write_char sites, format in edi, state in
    // ecx); a plain char local competes for a frame
    // slot (obj code 2010 = orig 2010, bytes differ
    // in register assignment).  The register hint
    // should seat ch in ebx.
    register char ch;

    textlen = 0;
    charsout = 0;
    mallocbuf = 0;
    state = 0;
    // B18R7: revert B18R6 loop-test-inside form, which
    // regressed obj 2010 -> 1989 vs orig 2010 code
    // (2042 judged with jump table).  The two-condition
    // while is the size-exact form; do not retry the
    // in-loop charsout break.
    while ((ch = *format++) != 0 && charsout >= 0) {
        int cls;
        if (ch >= ' ' && ch <= 'x')
            cls = g_004C07C0CB[ch] & 0xf;
        else
            cls = 0;
        state = g_004C07E0CB[cls * 8 + state] >> 4;
        switch (state) {
        case 1:                        // ST_PERCENT: reset
            precision = -1;
            cap = 0;
            doneflag = 0;
            width = 0;
            prefixlen = 0;
            flags = 0;
            wideflag = 0;
            break;
        case 2:                        // ST_FLAG
            switch (ch) {
            case ' ':
                flags |= 2;
                break;
            case '#':
                flags |= 0x80;
                break;
            case '+':
                flags |= 1;
                break;
            case '-':
                flags |= 4;
                break;
            case '0':
                flags |= 8;
                break;
            }
            break;
        case 3:                        // ST_WIDTH
            if (ch == '*') {
                width = *(int *)((arglist += 4) - 4);
                if (width < 0) {
                    flags |= 4;
                    width = -width;
                }
            } else {
                width = width * 10 + (ch - '0');
            }
            break;
        case 4:                        // ST_DOT
            precision = 0;
            break;
        case 5:                        // ST_PRECIS
            if (ch == '*') {
                precision = *(int *)((arglist += 4) - 4);
                if (precision < 0)
                    precision = -1;
            } else {
                precision = precision * 10 + (ch - '0');
            }
            break;
        case 6:                        // ST_SIZE
            // Orig check chain is cmp 'I' je / cmp 'h' je /
            // cmp 'l' je / cmp 'w' je / jne normal, with the
            // w, l, h bodies in that order before the I64
            // body: a switch over all four letters (round 2
            // switched only h/l/w with 'I' as a preceding if,
            // rounds 1/3 if-else; both placed the h/l/w
            // bodies after the I64 block).
            switch (ch) {
            case 'I':
                if (format[0] == '6' && format[1] == '4') {
                    format += 2;
                    flags |= 0x8000;
                    break;
                }
                if (format[0] == '3' && format[1] == '2') {
                    format += 2;
                    flags &= ~0x8000;
                    break;
                }
                if (format[0] == 'd' || format[0] == 'i' ||
                    format[0] == 'o' || format[0] == 'u' ||
                    format[0] == 'x' || format[0] == 'X')
                    break;
                goto normal;
            case 'h':
                flags |= 0x20;
                break;
            case 'l':
                flags |= 0x10;
                break;
            case 'w':
                flags |= 0x800;
                break;
            default:
                // B18R4: ST_SIZE default is a plain break,
                // not goto normal.  Orig cmp 'w' / jne
                // loop-tail (0x4a415d -> 0x4a477f): an
                // unrecognised size char is consumed and
                // the state machine continues; only the
                // invalid-'I' path falls into the normal
                // body (and state,0 store at 0x4a41e6).
                // The goto-normal default shared the
                // normal body for both arms (obj 2010 =
                // orig 2010, bytes differ in this arm).
                break;
            }
            break;
        normal:
        case 0:                        // ST_NORMAL
            state = 0;
            wideflag = 0;
            if (((unsigned char *)g_004EC850CB)[(unsigned char)ch * 2 +
                                                1] &
                0x80) {
                writeCharCB(stream, ch, &charsout);
                ch = *format++;
            }
            writeCharCB(stream, ch, &charsout);
            break;
        case 7:                        // ST_TYPE
            switch (ch) {
            case 'S':
                if ((flags & 0x830) == 0)
                    flags |= 0x800;
                goto string;
            case 's':
            string: {
                int prec = precision;
                if (prec == -1)
                    prec = 0x7fffffff;
                text = *(const char **)((arglist += 4) - 4);
                if (flags & 0x810) {
                    const unsigned short *wp;
                    if (text == 0)
                        text = g_004EC330CB;
                    wideflag = 1;
                    wp = (const unsigned short *)text;
                    while (prec-- != 0 && *wp != 0)
                        wp++;
                    textlen = (int)(wp -
                                    (const unsigned short *)text);
                } else {
                    const char *p;
                    if (text == 0)
                        text = g_004EC32CCB;
                    p = text;
                    while (prec-- != 0 && *p != 0)
                        p++;
                    textlen = (int)(p - text);
                }
                goto common;
            }
            case 'C':
                if ((flags & 0x830) == 0)
                    flags |= 0x800;
                goto character;
            case 'c':
            character: {
                if (flags & 0x810) {
                    textlen = Helper004AC82CCB(
                        buffer,
                        *(short *)((arglist += 4) - 4));
                    if (textlen < 0)
                        doneflag = 1;
                } else {
                    buffer[0] = *(char *)((arglist += 4) - 4);
                    textlen = 1;
                }
                text = buffer;
                goto common;
            }
            case 'Z': {
                CUnicodeStringCB *us =
                    *(CUnicodeStringCB **)((arglist += 4) - 4);
                if (us != 0 && us->m_4 != 0) {
                    text = us->m_4;
                    textlen = us->m_0;
                    if (flags & 0x800) {
                        textlen /= 2;
                        wideflag = 1;
                    } else {
                        wideflag = 0;
                    }
                } else {
                    text = g_004EC32CCB;
                    textlen = (int)strlen(text);
                }
                goto common;
            }
            case 'E':
            case 'G':
                cap = 1;
                ch = (char)(ch + 0x20);
                goto floatconv;
            case 'e':
            case 'f':
            case 'g':
            floatconv: {
                double arg;
                char *buf = buffer;
                flags |= 0x40;
                text = buffer;
                if (precision < 0) {
                    precision = 6;
                } else if (precision == 0) {
                    if (ch == 'g')
                        precision = 1;
                } else {
                    if (precision > 512)
                        precision = 512;
                    if (precision > 163) {
                        mallocbuf = (char *)Helper0049F654CB(
                            precision + 349);
                        if (mallocbuf != 0) {
                            text = (char *)mallocbuf;
                            buf = (char *)mallocbuf;
                        } else {
                            precision = 163;
                        }
                    }
                }
                arg = *(double *)arglist;
                arglist += 8;
                g_004EC648CB(&arg, buf, ch, precision, cap);
                if ((flags & 0x80) && precision == 0)
                    g_004EC654CB(buf);
                if (ch == 'g' && (flags & 0x80) == 0)
                    g_004EC64CCB(buf);
                if (buf[0] == '-') {
                    flags |= 0x100;
                    buf++;
                    text = buf;
                }
                textlen = (int)strlen(buf);
                goto common;
            }
            case 'd':
            case 'i':
                flags |= 0x40;
                textlen = 10;
                goto intconv;
            case 'u':
                textlen = 10;
                goto intconv;
            case 'o':
                textlen = 8;
                if (flags & 0x80)
                    flags |= 0x200;
                goto intconv;
            case 'p':
                precision = 8;
                radixchar = 'A' - '0' - 10;
                goto hexconv;
            case 'X':
                radixchar = 'A' - '0' - 10;
                goto hexconv;
            case 'x':
                radixchar = 'a' - '0' - 10;
            hexconv:
                if (flags & 0x80) {
                    prefix[0] = '0';
                    prefix[1] = (char)(radixchar + 0x51);
                    prefixlen = 2;
                }
                textlen = 16;
                goto intconv;
            case 'n': {
                void *ptr = *(void **)((arglist += 4) - 4);
                if (flags & 0x20)
                    *(short *)ptr = (short)charsout;
                else
                    *(int *)ptr = charsout;
                doneflag = 1;
                goto freemem;
            }
            default:
                goto common;
            intconv: {
                unsigned __int64 value;
                char *p;
                if (flags & 0x8000) {
                    value = *(unsigned __int64 *)arglist;
                    arglist += 8;
                } else if (flags & 0x20) {
                    if (flags & 0x40)
                        value =
                            *(short *)((arglist += 4) - 4);
                    else
                        value = *(unsigned short *)(
                            (arglist += 4) - 4);
                } else {
                    if (flags & 0x40)
                        value = *(int *)((arglist += 4) - 4);
                    else
                        value =
                            *(unsigned int *)((arglist += 4) - 4);
                }
                if ((flags & 0x40) && (__int64)value < 0) {
                    value = (unsigned __int64)-(__int64)value;
                    flags |= 0x100;
                }
                if ((flags & 0x8000) == 0)
                    value = (unsigned int)value;
                if (precision < 0) {
                    precision = 1;
                } else {
                    flags &= ~8;
                    if (precision > 512)
                        precision = 512;
                }
                if (value == 0)
                    prefixlen = 0;
                p = buffer + 511;
                while (precision-- > 0 || value != 0) {
                    int digit = (int)(value % (unsigned int)textlen);
                    value /= (unsigned int)textlen;
                    digit += '0';
                    if (digit > '9')
                        digit += radixchar;
                    *p-- = (char)digit;
                }
                textlen = (int)((buffer + 511) - p);
                text = p + 1;
                if (flags & 0x200) {
                    if (text[0] != '0' || textlen == 0) {
                        text--;
                        ((char *)text)[0] = '0';
                        textlen++;
                    }
                }
                goto common;
            }
            }
        common:
            if (doneflag == 0) {
                int padding;
                if (flags & 0x40) {
                    if (flags & 0x100) {
                        prefix[0] = '-';
                        prefixlen = 1;
                    } else if (flags & 1) {
                        prefix[0] = '+';
                        prefixlen = 1;
                    } else if (flags & 2) {
                        prefix[0] = ' ';
                        prefixlen = 1;
                    }
                }
                padding = width - prefixlen - textlen;
                if ((flags & 0xc) == 0)
                    writeMultiCharCB(&charsout, ' ', padding, stream);
                writeStringCB(prefix, stream, &charsout, prefixlen);
                if ((flags & 8) && (flags & 4) == 0)
                    writeMultiCharCB(&charsout, '0', padding, stream);
                if (wideflag) {
                    const unsigned short *wp =
                        (const unsigned short *)text;
                    int count = textlen;
                    while (count > 0) {
                        int n;
                        count--;
                        n = Helper004AC82CCB(tmpbuf, *wp);
                        wp++;
                        if (n <= 0)
                            break;
                        writeStringCB(tmpbuf, stream, &charsout, n);
                    }
                } else {
                    writeStringCB(text, stream, &charsout, textlen);
                }
                if (flags & 4)
                    writeMultiCharCB(&charsout, ' ', padding, stream);
            }
        freemem:
            if (mallocbuf != 0) {
                Helper0049F666CB((char *)mallocbuf);
                mallocbuf = 0;
            }
            break;
        }
    }
    return charsout;
}

// ---- 0x004aa206 (__input) ----
// scanf core. SEH frame (0x1cc) + GS cookie; the scanset rangeset
// is a 32-byte _alloca guarded by __except(1) with malloc fallback
// (malloc_flag freed at the shared return). Byte-sized flag locals
// (assigned/suppress/negative/widechar/doneflag/longflag/charflag/
// negative_rangeset/lastchar) are char in the original; longflag
// starts at 1 (0 short, 1 int, 2 long), charflag at 0 and defaults
// from the conversion letter (S/C wide, else narrow). Integer
// conversion has separate 32-bit and __int64 digit loops
// (__allmul for decimal __int64); float collects into a 352-byte
// buffer capped at width 349 and calls the __strtold core pointer
// with (longflag - 1, pointer, buffer). inc() is ++charsread plus
// __inc (stream in EDX); unget() is --charsread plus __ungetc_lk
// unless ch is EOF.
// Orig keeps format and arglist in their parameter home slots
// (inc dword ptr [ebp+0xc], mov esi,[ebp+0xc], add [ebp+0x10],4)
// with ch in esi, edi as the zero register and ebx for the flag
// letter; obj promoted format to edi, ch to ebx and zero to esi
// (3425 vs 3452).  Round-4 volatile parameters (both)
// FALSIFIED: 3512.  Round 6 volatile format only also
// FALSIFIED: 3511 vs 3452 and frame shrank 0x1cc->0x1c8.
// Round 7 reference aliases FALSIFIED: 3589 vs 3452 (plain
// parameters were 3425).  Round 8 optimize("a",off) was
// inert (3425, format still promoted to edi, ch in ebx,
// esi/ebx zero registers).  Orig keeps format/arglist in
// their parameter home slots (inc dword [ebp+0xc], mov
// esi,[ebp+0xc] reload after inc calls, add [ebp+0x10],4)
// with ch in esi, edi as zero, xor eax zero stores at
// entry -- no global promotion/CSE.  Round 9:
// optimize("g",off) scoped to _input FALSIFIED by CI
// (B17: obj 4527 vs orig 3452 -- g-off is catastrophic
// on CRT SEH, likewise optimize("t")).  B18 removes
// both pragmas; expected back to the round-8 plain
// form (~3425, format promoted to edi vs orig home
// slot -- that register wall remains).
// B18R9: volatile arglist only.  B18R8 volatile
// stream overshot obj 3425 -> 3483 vs orig 3452
// (+58: an inc-site reload at every site);
// volatile format (round 6) and format+arglist
// (round 4) were likewise falsified, but arglist
// alone is untried.  Orig keeps arglist in its
// parameter home slot (add [ebp+0x10],4 at the
// pointer fetch, arglist_saved copy and restore
// through the slot) while format/ch take esi/edi;
// pinning only arglist adds that bounded slot
// traffic.  extern "C" symbol unchanged.
extern "C" int _input(CFileCB *stream,
                      const char *format,
                      char *volatile arglist)
{
    // B18R4: declarations in reverse orig slot order
    // (the B18R2 pattern that moved __output and
    // ___crtCompareStringA): arglist_saved -0x1dc,
    // malloc_flag -0x1d8, range_count -0x1d4,
    // format_saved -0x1d0, widebuf -0x1cc, longlong
    // -0x1c8, mbchar -0x1c4, comchr -0x1c0, rangeset
    // -0x1bc, nassigned -0x1b8, widthflag -0x1b4,
    // pointer -0x1b0, llvalue -0x1ac,
    // negative_rangeset -0x1a1, longvalue -0x1a0, count
    // -0x19c, lastchar -0x198, negative -0x197,
    // widechar -0x196, assigned -0x195, ch -0x194,
    // suppress -0x18e, longflag -0x18d, width -0x18c,
    // charflag -0x185, charsread -0x184, doneflag
    // -0x17d, buffer -0x17c.  R3's named zero was inert
    // (3425 vs 3452); slot allocation, not the zero
    // register, is the untried structural lever here.
    // Entry zero stores stay as statements in orig
    // order below (xor eax), not declaration inits.
    // B19R1: volatile arglist_saved (on the R15
    // range_count revert, expected obj ~3450 vs
    // orig 3452).  Orig keeps arglist_saved in
    // its frame slot (-0x1dc: store at the pointer
    // fetch, reload at the default-arm restore);
    // a plain pointer live across the whole
    // conversion switch is a callee-saved claimant
    // competing with ch/format and drops the slot
    // store/reload pair.  Bounded: two sites.
    char *volatile arglist_saved;
    // B18R13: volatile malloc_flag (tune on R12
    // volatile widthflag, obj 3450 vs orig 3452,
    // -2).  Orig keeps malloc_flag in its frame
    // slot (-0x1d8: xor-eax zero store at entry,
    // =1 store in the rangeset __except handler,
    // cmp slot,1 at the shared return before the
    // free); a plain int live across the whole
    // conversion loop can cache in a register and
    // drop that slot cmp.  Bounded: three sites.
    volatile int malloc_flag;
    // B18R14: volatile range_count (obj 3450 vs
    // orig 3452, -2; R13 volatile malloc_flag
    // inert).  Orig keeps range_count in its
    // frame slot (-0x1d4: store hi-lo+1 in the
    // rangeset walk, dec dword slot at the loop
    // bottom); a plain int can ride a register
    // through that do-while and drop the slot
    // dec/test shape.  Bounded: two sites.
    int range_count; /* B18R15: volatile +54, reverted */
    // B19R6: volatile format_saved restored as a
    // dose COMBINATION (B19R2 alone moved obj
    // 3450 -> 3447 vs orig 3452, -3, wrong direction
    // then; B19R5 single volatile comchr read moved
    // 3451 -> 3455, +4, overshoot +3).  The two doses
    // touch disjoint sites (rangeset format save/
    // restore vs dispatch comchr reload), so they
    // should add: 3451 - 3 + 4 = 3452 = orig.
    const char *volatile format_saved;
    unsigned short widebuf;
    // B19R3: volatile longlong.  Orig keeps it in
    // its frame slot (-0x1c8: zero store at the
    // conversion init, inc in the I64 arm, cmp at
    // the %n, digit-loop and assignment tests); a
    // plain int can cache in a register across the
    // conversion switch and drop that slot
    // store/cmp shape.  Bounded: five sites.
    volatile int longlong;
    char mbchar[2];
    // B19R5: volatile comchr REVERTED (B19R4 dose
    // exploded obj 3451 -> 3516 vs orig 3452, +65 --
    // comchr is read in both digit loops and at
    // every arm test, so full volatile reloads
    // everywhere, the same +65 profile as volatile
    // assigned in B18R11).  Dose halved instead:
    // plain comchr with a single volatile read at
    // the conversion switch below, mimicking orig
    // slot reload at the dispatch (cmp slot,0x7b /
    // cmp slot,0x63, reload into edi) without
    // pinning the digit-loop reads.  Expected back
    // to ~3451 + ~1.
    int comchr;
    char *rangeset;
    // B18R10: volatile nassigned.  R9 volatile
    // arglist moved obj 3425 -> 3426 vs orig 3452;
    // orig keeps nassigned in its frame slot
    // (-0x1b8: zero store at entry, inc dword slot
    // at the float/string/int assignment sites, cmp
    // slot at the EOF test, mov eax,slot return).
    // A plain int can cache in a register across
    // the conversion switch and drop the slot
    // inc/reload pairs.
    volatile int nassigned;
    // B18R12: volatile widthflag (on the assigned
    // revert above, obj 3494 vs orig 3452; plain
    // base was 3429).  Orig keeps widthflag in its
    // frame slot (-0x1b4: zero store at conversion
    // init, inc dword slot in the flag loop, mov
    // ecx,slot at the width check, cmp slot,0 at
    // the c/float/string/digit tests, mov slot,1
    // in the c arm); a plain int can cache in a
    // register across the conversion switch and
    // drop the slot inc/cmp shape.  Int volatile,
    // like nassigned (R10, +3), not a byte flag.
    volatile int widthflag;
    void *pointer;
    unsigned __int64 llvalue;
    char negative_rangeset;
    int longvalue;
    int count;
    char lastchar;
    char negative;
    char widechar;
    // B18R12: revert R11 volatile assigned -- it
    // regressed obj 3429 -> 3494 vs orig 3452 (+65);
    // the plain char already owns the orig byte-slot
    // inc/dec/test shape at next_conversion, the
    // default arm and the EOF return test.
    char assigned;
    // B19R7: register hint on ch dropped (B19R6 dose
    // combo reached exact size 3452; first diff now
    // +0x18: orig xor eax,eax / mov [slot],eax entry
    // zero stores, obj xor esi,esi / mov [slot],esi).
    // The register hint seats ch in ESI from entry,
    // so the entry zero coalesces into ESI; orig
    // zero is EAX and ch's slot [ebp-0x194] is zeroed
    // from EAX, with ESI claimed by ch only in the
    // loop.  Plain ch should still enregister in
    // ESI under /O2 from use density, but leave the
    // entry zero in EAX.  Expected same size 3452,
    // entry stores byte-closer.
    int ch;
    char suppress;
    char longflag;
    int width;
    char charflag;
    int charsread;
    char doneflag;
    char buffer[352];
    // B19R8: single volatile rangeset store (R7 exact
    // size 3452, only 4 byte diffs: +0x18 xor esi,esi
    // vs orig xor eax,eax, +0x1a/+0x20/+0x26 mov
    // [slot],esi vs orig mov [slot],eax -- the first
    // three entry zero stores coalesce into the esi
    // ch-claimant instead of eax; dropping register
    // ch B19R7 did not move it).  A volatile first
    // store cannot take the esi zero: it forces
    // xor eax,eax / mov [rangeset],eax, and the
    // following malloc_flag/pointer stores reuse that
    // eax zero like orig, while ch still enregisters
    // in esi for the loop.  Expected same size 3452,
    // entry diffs gone.
    *(char *volatile *)&rangeset = 0;
    malloc_flag = 0;
    pointer = 0;
    ch = 0;
    assigned = 0;
    charsread = 0;
    nassigned = 0;

loop_top:
    if (*format == 0)
        goto done;
    if (Helper0049F86ECB((unsigned char)*format)) {
        charsread--;
        do {
            charsread++;
            ch = incCB(stream);
        } while (Helper0049F86ECB(ch));
        if (ch != -1)
            Helper0049F97ECB(ch, stream);
        do {
            format++;
        } while (Helper0049F86ECB((unsigned char)*format));
        goto loop_top;
    }
    if (*format != '%')
        goto literal;

    // B18R5: named zero dropped, ch declared register.
    // B18R3 zero (claim edi, push format home, ch to
    // esi) was inert and B18R4 slot order kept 3425 vs
    // 3452; the zero local still owns a frame slot and a
    // register claim competing with ch/format.  Orig:
    // xor edi,edi zero at the conversion init, ch in
    // esi, format in its home slot.  Removing the zero
    // local (literal 0 stores) plus the register hint on
    // ch should seat ch=esi and leave edi for the zero.
    longvalue = 0;
    lastchar = 0;
    count = 0;
    widthflag = 0;
    width = 0;
    negative_rangeset = 0;
    negative = 0;
    suppress = 0;
    doneflag = 0;
    widechar = 0;
    charflag = 0;
    longflag = 1;
    longlong = 0;
    for (;;) {
        int fc = (unsigned char)*++format;
        if (Helper0049F7F5CB(fc)) {
            widthflag++;
            width = width * 10 + fc - '0';
            continue;
        }
        switch (fc) {
        case 'N':
        case 'F':
            break;
        case '*':
            suppress++;
            break;
        case 'L':
            longflag++;
            break;
        case 'I':
            if (format[1] == '6' && format[2] == '4') {
                format += 2;
                longlong++;
                llvalue = 0;
            } else if (format[1] == '3' && format[2] == '2') {
                format += 2;
            } else if (format[1] == 'd' || format[1] == 'i' ||
                       format[1] == 'o' || format[1] == 'x' ||
                       format[1] == 'X') {
            } else {
                doneflag++;
            }
            break;
        case 'h':
            longflag--;
            charflag--;
            break;
        case 'l':
            longflag++;
            charflag++;
            break;
        case 'w':
            charflag++;
            break;
        default:
            doneflag++;
            break;
        }
        if (doneflag)
            break;
    }
    if (!suppress) {
        arglist_saved = arglist;
        pointer = *(void **)((arglist += 4) - 4);
    }
    doneflag = 0;
    // B18R7: speculative charflag default.  Orig stores
    // -1 to the charflag slot before the 'C' test
    // (movb $0xff,slot / jne keep / movb $1,slot on
    // the S/C arm), not an if/else assignment pair
    // (obj 3425 vs orig 3452).  Presetting -1 and
    // overwriting only for S/C is that shape.
    if (!charflag) {
        charflag = -1;
        if (*format == 'S' || *format == 'C')
            charflag = 1;
    }
    // B18R6: unsigned comchr.  Orig movzx edi,byte
    // [esi] / or edi,0x20 / mov comchr,edi; the signed
    // char promotion in *format | 0x20 invites movsx
    // (obj 3425 vs orig 3452).  The conversion letter
    // is an unsigned byte in the real source shape.
    comchr = (unsigned char)*format | 0x20;
    if (comchr == 'n') {
    } else if (comchr == 'c' || comchr == '{') {
        charsread++;
        ch = incCB(stream);
    } else {
        do {
            charsread++;
            ch = incCB(stream);
        } while (Helper0049F86ECB(ch));
    }
    if (widthflag && width == 0)
        goto match_fail;

    // B19R5: single volatile comchr read at the
    // dispatch (see declaration note above).
    switch (*(volatile int *)&comchr) {
    case 'n':
        if (suppress)
            goto next_conversion;
        if (longlong)
            *(unsigned __int64 *)pointer = llvalue;
        else if (longflag)
            *(int *)pointer = charsread;
        else
            *(short *)pointer = (short)charsread;
        goto next_conversion;
    case 'c':
        if (!widthflag) {
            widthflag = 1;
            width++;
        }
        if (charflag > 0)
            widechar = 1;
        goto string_read;
    case 's':
        if (charflag > 0)
            widechar = 1;
        goto string_read;
    case '{':
        if (charflag > 0)
            widechar = 1;
        format++;
        format_saved = format;
        if (*format == '^') {
            format++;
            format_saved = format;
            negative_rangeset = -1;
        }
        if (rangeset == 0) {
            __try {
                rangeset = (char *)_alloca(32);
            } __except (1) {
                Helper004AB999CB();
                rangeset = (char *)Helper0049F654CB(32);
                malloc_flag = 1;
            }
        }
        format = format_saved;
        memset(rangeset, 0, 32);
        if (*format == ']') {
            lastchar = ']';
            format++;
            rangeset[0xb] |= 0x20;
        }
        for (;;) {
            char fc = *format;
            if (fc == ']')
                break;
            format++;
            if (fc == '-' && lastchar != 0 && *format != ']') {
                unsigned char hi = (unsigned char)*format++;
                unsigned char lo = (unsigned char)lastchar;
                int i;
                if (lo > hi) {
                    unsigned char t = lo;
                    lo = hi;
                    hi = t;
                }
                range_count = hi - lo + 1;
                i = lo;
                do {
                    rangeset[i >> 3] |= (char)(1 << (i & 7));
                    i++;
                } while (--range_count != 0);
                lastchar = 0;
            } else {
                lastchar = fc;
                rangeset[(unsigned char)fc >> 3] |=
                    (char)(1 << (fc & 7));
            }
        }
        if (*format == 0)
            goto done;
        goto string_read;
    case 'e':
    case 'f':
    case 'g': {
        char *p = buffer;
        if (ch == '-') {
            *p++ = (char)ch;
            goto float_sign;
        }
        if (ch == '+')
            goto float_sign;
        goto float_width;
    float_sign:
        width--;
        charsread++;
        ch = incCB(stream);
    float_width:
        if (!widthflag || width > 349)
            width = 349;
        while (Helper0049F7F5CB(ch)) {
            if (width-- == 0)
                break;
            count++;
            *p++ = (char)ch;
            charsread++;
            ch = incCB(stream);
        }
        if ((char)ch == g_004ECA74CB && width-- != 0) {
            charsread++;
            ch = incCB(stream);
            *p++ = g_004ECA74CB;
            while (Helper0049F7F5CB(ch)) {
                if (width-- == 0)
                    break;
                count++;
                *p++ = (char)ch;
                charsread++;
                ch = incCB(stream);
            }
        }
        if (count != 0 && (ch == 'e' || ch == 'E') && width-- != 0) {
            *p++ = 'e';
            charsread++;
            ch = incCB(stream);
            if (ch == '-' || ch == '+') {
                if (ch == '-')
                    *p++ = (char)ch;
                if (width-- == 0)
                    width = 0;
                else {
                    charsread++;
                    ch = incCB(stream);
                }
            }
            while (Helper0049F7F5CB(ch)) {
                if (width-- == 0)
                    goto float_finish;
                count++;
                *p++ = (char)ch;
                charsread++;
                ch = incCB(stream);
            }
        }
    float_finish:
        charsread--;
        if (ch != -1)
            Helper0049F97ECB(ch, stream);
        if (count == 0)
            goto done;
        if (!suppress) {
            nassigned++;
            *p = 0;
            g_004EC650CB(longflag - 1, pointer, buffer);
        }
        goto next_conversion;
    }
    case 'i':
        comchr = 'd';
        goto sign_prefix;
    case 'x':
        goto sign_prefix;
    case 'd':
    case 'o':
    case 'u':
        goto sign_digits;
    case 'p':
        longflag = 1;
        goto sign_digits;
    default:
        if ((unsigned char)*format == ch) {
            assigned--;
            if (!suppress)
                arglist = arglist_saved;
            goto next_conversion;
        }
        goto match_fail;
    }

sign_prefix:
    if (ch == '-') {
        negative = 1;
        goto sign_consume_prefix;
    }
    if (ch == '+')
        goto sign_consume_prefix;
    goto prefix_check;
sign_consume_prefix:
    if (--width == 0 && widthflag) {
        doneflag = 1;
        goto prefix_check;
    }
    charsread++;
    ch = incCB(stream);
prefix_check:
    if (ch == '0') {
        charsread++;
        ch = incCB(stream);
        if (ch == 'x' || ch == 'X') {
            charsread++;
            ch = incCB(stream);
            if (widthflag) {
                width -= 2;
                if (width < 1)
                    doneflag++;
            }
            comchr = 'x';
        } else {
            count = 1;
            if (comchr == 'x') {
                charsread--;
                if (ch != -1)
                    Helper0049F97ECB(ch, stream);
                ch = '0';
            } else {
                if (widthflag && --width == 0)
                    doneflag++;
                comchr = 'o';
            }
        }
    }
    goto digits;
sign_digits:
    if (ch == '-') {
        negative = 1;
        goto sign_consume_digits;
    }
    if (ch == '+')
        goto sign_consume_digits;
    goto digits;
sign_consume_digits:
    if (--width == 0 && widthflag) {
        doneflag = 1;
        goto digits;
    }
    charsread++;
    ch = incCB(stream);
digits:
    if (longlong) {
        while (!doneflag) {
            if (comchr == 'x' || comchr == 'p') {
                if (!Helper0049F82FCB(ch)) {
                    doneflag++;
                } else {
                    llvalue <<= 4;
                    if (!Helper0049F7F5CB(ch))
                        ch = (ch & ~0x20) - 7;
                }
            } else if (!Helper0049F7F5CB(ch)) {
                doneflag++;
            } else if (comchr == 'o') {
                if (ch >= '8')
                    doneflag++;
                else
                    llvalue <<= 3;
            } else {
                llvalue *= 10;
            }
            if (!doneflag) {
                count++;
                llvalue += ch - '0';
                if (widthflag && --width == 0) {
                    doneflag = 1;
                } else {
                    charsread++;
                    ch = incCB(stream);
                }
            } else {
                charsread--;
                if (ch != -1)
                    Helper0049F97ECB(ch, stream);
            }
        }
        if (negative)
            llvalue = (unsigned __int64)-(__int64)llvalue;
    } else {
        while (!doneflag) {
            if (comchr == 'x' || comchr == 'p') {
                if (!Helper0049F82FCB(ch)) {
                    doneflag++;
                } else {
                    longvalue <<= 4;
                    if (!Helper0049F7F5CB(ch))
                        ch = (ch & ~0x20) - 7;
                }
            } else if (!Helper0049F7F5CB(ch)) {
                doneflag++;
            } else if (comchr == 'o') {
                if (ch >= '8')
                    doneflag++;
                else
                    longvalue <<= 3;
            } else {
                longvalue *= 10;
            }
            if (!doneflag) {
                count++;
                longvalue += ch - '0';
                if (widthflag && --width == 0) {
                    doneflag = 1;
                } else {
                    charsread++;
                    ch = incCB(stream);
                }
            } else {
                charsread--;
                if (ch != -1)
                    Helper0049F97ECB(ch, stream);
            }
        }
        if (negative)
            longvalue = -longvalue;
    }
    if (comchr == 'F')
        count = 0;
    if (count == 0)
        goto done;
    if (!suppress) {
        nassigned++;
        if (longlong)
            *(unsigned __int64 *)pointer = llvalue;
        else if (longflag)
            *(int *)pointer = longvalue;
        else
            *(short *)pointer = (short)longvalue;
    }
    goto next_conversion;

string_read: {
    char *start = (char *)pointer;
    charsread--;
    if (ch != -1)
        Helper0049F97ECB(ch, stream);
    for (;;) {
        if (widthflag && width-- == 0)
            goto string_finish;
        charsread++;
        ch = incCB(stream);
        if (ch == -1) {
            charsread--;
            goto string_finish;
        }
        if (comchr == 's' &&
            ((ch >= 9 && ch <= 13) || ch == ' '))
            goto break_string;
        if (comchr == '{' &&
            ((((signed char)rangeset[ch >> 3] ^
               negative_rangeset) &
              (1 << (ch & 7))) == 0))
            goto break_string;
        if (!suppress) {
            if (widechar) {
                mbchar[0] = (char)ch;
                if (((unsigned char *)g_004EC850CB)
                        [(unsigned char)ch * 2 + 1] &
                    0x80) {
                    charsread++;
                    ch = incCB(stream);
                    mbchar[1] = (char)ch;
                }
                Helper004AF506CB(&widebuf, mbchar, g_004ECA70CB);
                *(unsigned short *)pointer = widebuf;
                pointer = (char *)pointer + 2;
            } else {
                *(char *)pointer = (char)ch;
                pointer = (char *)pointer + 1;
            }
        } else {
            start++;
        }
    }
break_string:
    charsread--;
    if (ch != -1)
        Helper0049F97ECB(ch, stream);
string_finish:
    if (start == (char *)pointer)
        goto done;
    if (!suppress) {
        nassigned++;
        if (comchr != 'c') {
            if (widechar)
                *(unsigned short *)pointer = 0;
            else
                *(char *)pointer = 0;
        }
    }
    goto next_conversion;
}

literal: {
    int first_ch;
    charsread++;
    ch = incCB(stream);
    first_ch = ch;
    if ((unsigned char)*format == ch) {
        format++;
        if (((unsigned char *)g_004EC850CB)[(unsigned char)ch * 2 +
                                            1] &
            0x80) {
            int second_ch;
            charsread++;
            second_ch = incCB(stream);
            if ((unsigned char)*format == second_ch) {
                format++;
                charsread--;
                goto check_eof;
            }
            if (second_ch != -1)
                Helper0049F97ECB(second_ch, stream);
            ch = first_ch;
            goto match_fail;
        }
        goto check_eof;
    }
    goto match_fail;
}

next_conversion:
    assigned++;
    format++;
check_eof:
    if (ch != -1)
        goto loop_top;
    if (format[0] == '%' && format[1] == 'n')
        goto loop_top;
    goto done;
match_fail:
    if (ch != -1)
        Helper0049F97ECB(ch, stream);
done:
    if (malloc_flag == 1)
        Helper0049F666CB(rangeset);
    if (ch == -1 && nassigned == 0 && assigned == 0)
        return -1;
    return nassigned;
}

