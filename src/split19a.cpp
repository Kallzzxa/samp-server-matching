// TU-split isolation (batch 19 round 1) for three
// smallfuncs19 mismatches whose structural routes in the
// 1637-line TU are exhausted: 0x00468c80 (172 vs 152,
// every loop/helper/register form stuck at 172),
// 0x004910c0 (110 vs 114, missing ebx/edi EH push/pop;
// claimant/dummy/volatile apparatus inert), 0x0049b060
// (153 vs 144, EH state -1 store survives every member
// form). Bodies below are the current best forms verbatim
// (4910c0 cleaned to the plain _Buynode shape: y-off +
// named p, apparatus dropped as inert) -- the ONLY new
// variable is TU context mass/neighbors.
// B19R2 verdict: TU-split isolation INERT -- all
// three sizes identical post-split (172/110/153);
// TU context mass/neighbors are not the cause.
// File kept as isolation only; R2 tries one new
// structural form per function below.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x00468c80,?Func00468C80@@YAPADPAD0@Z,src/split19a.cpp,
// samp-server,0x004910c0,?Func004910C0@@YGPAUCObj004910C0@@HHHHH@Z,src/split19a.cpp,
// samp-server,0x0049b060,??0CUnk0049B060@@QAE@HH@Z,src/split19a.cpp,

// 0x00468c80 (case-insensitive substring search)
// Orig compares only AL/DL after each call (cmp al,dl /
// cmp bl,al) and relies on ecx/edx surviving the helper
// calls (first in DL, q in ECX): like Func00468D50 in
// smallfuncs12, that needs the helper body visible in this
// TU, int(char) signature, results cast to char.
// Batch 17 r8 static-member copy regressed to 210 (c/d
// homed, no ecx/edx preservation): reverted to the R7
// non-static noinline char(char) copy (181, first in DL
// preserved).  Batch 17 r9 keeps the two R8 structural
// ideas on that linkage: scan condition helper(c) !=
// helper(*sub) with no named first (LICM hoists
// helper(*sub) into DL once per outer iteration, orig;
// the found check then re-calls helper(*sub) instead of
// CSE'ing against a named local, orig 468cc9), and inner
// access q[s - sub] recomputed (orig edi = s - sub
// hoisted, [edi + ecx] with q in ecx; the R7 named off
// local rebuilt q via lea).
// B18R3: int(char) signature -- orig helper returns
// MOVSX EAX,AL (int), and callers compare only AL/DL
// (cast to char at the call sites, already present).
// char(char) forced byte-extension at every call
// (obj 189 vs orig 152).
// B18R4: back to char(char) as in matched 468d50
// (smallfuncs12) + unsigned char locals/casts at the
// call sites below (orig xor eax / mov al,[ebp] / push
// eax zero-extended args, cmp al,dl / cmp bl,al byte
// compares, ecx/edx preserved across calls; B18R3
// int(char) was 189 vs orig 152, char(char) with
// signed locals 181 -- the movsx arg extension is
// the suspect bulk).
// B18R10: int-return helper combined with the goto
// shape (orig helper 0x00468c60 returns movsx eax,al,
// callers push zero-extended bytes and compare al/dl/
// bl only, ecx/edx preserved across calls; int(char)
// was only tried in the structured form, B18R3 189,
// char(char) in the goto shape B18R9 172 vs orig 152).
// B18R11: char(char) helper restored (matched
// 468d50 idiom) + register params (orig esi=s /
// ebp=sub / edi=s-sub / cl=c / dl=first+d / bl=
// result, ecx/edx preserved across calls; B18R10
// int helper in goto shape was inert 172 vs orig
// 152, char helper B18R9 also 172 -- register
// params seating esi/ebp was never tried).
__declspec(noinline) char Helper00468C60_19(char c)
{
    if (c > 0x60 && c < 0x7b)
        return (char)(c - 0x20);
    return c;
}

// B19R4: const char* params (plain q B19R3 inert,
// 172 vs orig 152, first diff push ecx vs orig push
// ebx -- a homed local). Matched twin 468d50 takes
// const char* params and preserves ecx/edx across
// the visible helper; constness here was never
// tried in any form. Const s/sub/q also removes
// store-aliasing claimants on c/d, which should
// seat ebx=bl result / ebp=sub / esi=s / edi=s-sub
// with no frame slot. Mangling row in report:
// ?Func00468C80@@YAPADPBD0@Z
// B18R13: plain params again in the do-while shape
// (orig esi=s / ebp=sub / edi=s-sub / cl=c / dl=first
// / bl=result, ecx/edx preserved across the visible
// helper calls; B18R12 do-while + register params
// was 172 vs orig 152 -- register params were added
// B18R11 in the goto shape and never dropped since;
// plain params + do-while inner is untried).
char *Func00468C80(const char *s, const char *sub)
{
    // B18R1: orig block shape exactly -- first computed
    // once per outer iteration into DL and preserved
    // across the scan calls (c in CL), found recheck
    // re-calls both, inner walks p/q in lockstep (orig
    // q in ECX preserved across calls, edi = s - sub
    // addressing [edi+ecx]; d in DL, result in BL).
    // R9 recomputed helper(*sub) in the scan condition
    // and q[s-sub] in the inner loop: obj=189 vs orig
    // 152. Named first + p/q should let the visible
    // helper body preserve CL/DL/ECX as in 468d50.
    // B18R2: hybrid never tried -- named first (R1 scan)
    // + q[s - sub] inner (R9/R7 form). Lockstep p/q did
    // not flip: p is an extra pointer claimant and
    // addressing is [p], but orig is exactly edi=s-sub
    // hoisted once (mov edi,esi / sub edi,ebp / nop)
    // with [edi+ecx], q=ecx preserved across calls.
    // q[s-sub] after q++ is the orig expression.
    // B18R5: plain signed char locals, (unsigned char)
    // cast only on direct deref arguments -- the exact
    // matched 0x00468d50 idiom (orig c in CL pushed as
    // whole ECX, first/d in DL, xor eax / mov al,[ptr]
    // zero-extended args for *sub/*s/q[s-sub], cmp
    // al,dl / cmp bl,al byte compares, ECX/EDX preserved
    // across the visible helper calls; B18R4 unsigned
    // char locals/casts everywhere was 189 vs orig 152,
    // movzx extension at every load/compare).
    // B18R6: explicit goto block shape mirroring orig
    // control flow, q=sub assigned BEFORE the found
    // recheck calls, register byte locals (orig c in
    // CL preserved across the first call, first in DL
    // across the scan, ecx=sub loaded before the
    // recheck pair and preserved as q, edi=s-sub,
    // d in DL / result in BL, scan-match and
    // scan-exhausted merging at the *s test, advance
    // tail jumping back to the first computation;
    // B18R5 structured loops were 189 vs orig 152 --
    // c/first/d homed and ecx/edx not preserved).
    // B18R7: plain byte locals, no register hints, and
    // no named r below (orig c in CL / first+d in DL /
    // result in BL preserved across the visible helper
    // calls by the allocator itself; B18R6 register
    // byte locals in the goto shape was 172 vs orig
    // 152 -- the hints forced homing/extension).
    // B19R5: named c local dropped (const params
    // B19R4 inert, 172 vs orig 152, first diff push
    // ecx vs orig push ebx -- a homed local). Every
    // goto form since B18R6 kept a named c; orig
    // keeps *s itself in CL across the visible
    // helper calls. Reading *s directly at the scan
    // test and advancing s in the test removes the
    // homed byte claimant, which should seat
    // ebx=bl result / esi=s / ebp=sub / edi=s-sub /
    // ecx=q with no frame slot. Merged d + const
    // params kept.
    // B19R2: first merged into d (TU-split inert,
    // 172 vs orig 152).  Orig uses DL for both:
    // first in DL across the scan, recheck result
    // in DL, inner d in DL -- one byte local with
    // disjoint live ranges.  Separate first/d
    // locals are two allocator claimants the
    // goto shape may home separately, collapsing
    // ecx/edx preservation across the visible
    // helper calls; a single d should coalesce
    // into DL as in orig.
    char d;
    // B18R14: register q alone (orig ecx=q loaded
    // before the recheck pair and preserved across
    // the visible helper calls, [edi+ecx] inner
    // addressing, cl=c / dl=first+d / bl=result;
    // B18R13 plain params + plain q in the do-while
    // shape was 172 vs orig 152 -- register params
    // and register byte locals were tried, register
    // q seating ecx was not).
    // B19R3: plain q, register hint dropped (obj 172
    // vs orig 152, first diff +0: orig push ebx, obj
    // push ecx -- a homed local frame slot). Register
    // q (B18R14, added in do-while shape) has been kept
    // through every form since; combined with the
    // B19R2 merged d it may be the claimant forcing
    // the homed slot / collapsing ecx preservation
    // across the visible helper calls. Plain q lets
    // the allocator seat ecx=q at the recheck as orig.
    const char *q;
    if (!*s)
        return 0;
outer00468C80:
    d = (char)Helper00468C60_19((unsigned char)*sub);
scan00468C80:
    if ((char)Helper00468C60_19((unsigned char)*s) == d)
        goto check00468C80;
    if (*++s)
        goto scan00468C80;
check00468C80:
    if (!*s)
        return 0;
    q = sub;
    // B18R9: found recheck as ONE comparison
    // expression (orig push eax / call / mov dl,al /
    // push eax / call / add esp,8 / cmp dl,al -- the
    // first result lives in DL and caller cleanup is
    // deferred across both calls; B18R8 named d
    // assignment + separate compare was 181 vs orig
    // 152, d homed and each call cleaned up alone).
    if ((char)Helper00468C60_19((unsigned char)*s) !=
        (char)Helper00468C60_19((unsigned char)*sub))
        goto advance00468C80;
    // B18R8: named off hoisted before the inner
    // loop, in the goto shape (orig mov edi,esi /
    // sub edi,ebp / nop, then [edi+ecx] with q in
    // ecx preserved across calls, d in dl, result
    // in bl; B18R7 plain locals + q[s-sub]
    // recomputed was 172 vs orig 152 -- the
    // subtraction/addressing rebuilt per iteration
    // and ecx/edx preservation collapsed).
    // B18R9: inner access q[s-sub] recomputed, no
    // named off (orig mov edi,esi / sub edi,ebp / nop
    // hoisted by the compiler itself, [edi+ecx] with
    // q in ecx preserved, d in dl, result in bl;
    // B18R8 named off local was 181 vs orig 152 --
    // the named local homed and ecx/edx preservation
    // collapsed; the recomputed form lets LICM hoist
    // s-sub into edi).
    // B18R12: inner loop as do-while, outer goto
    // shape kept (orig dl=q[1] / inc ecx / test dl /
    // jz return / helper(q[s-sub]) result bl / push
    // edx / helper(d) / cmp bl,al / jz head -- a
    // do-while condition, q in ecx and d in dl
    // preserved across the visible helper calls;
    // B18R11 goto inner + register params was 172
    // vs orig 152).
    do {
        d = q[1];
        q++;
        if (!d)
            return (char *)s;
    } while ((char)Helper00468C60_19(
                 (unsigned char)q[s - sub]) ==
             (char)Helper00468C60_19(d));
advance00468C80:
    if (*++s)
        goto outer00468C80;
    return 0;
}

// 0x004910c0 (factory: new object with 5 args; map _Buynode)
// Clean form in the split TU: y-off (ebp EH frame) +
// plain named p. Orig pushes ebx/esi/edi with only esi
// used, esp save [ebp-0x10], alloc temp [ebp-0x14],
// state 0, result temp [ebp-0x18], state byte 1 before
// the null test, shared tail.
extern void __cdecl operator delete(void *p);

struct CObj004910C0 {
    char _pad[0x30];
    CObj004910C0(int a, int b, int c, int d, int e);
    ~CObj004910C0();
};

// B19R2: member-function (thiscall) form -- the
// upstream _Tree::_Buynode shape (TU-split inert,
// 110 vs orig 114, exactly the ebx/edi push/pop
// pair).  Every free-function claimant/dummy/
// volatile/register apparatus was inert because
// the compiler saw the values die at the ctor
// call; a member entry seats `this` (the tree /
// allocator object, dead after allocate inlines
// to operator new) in a callee-saved register
// across the allocation, which is the orig
// ebx/edi save shape.  Stack args and ret 0x14
// are unchanged; ecx=this is never read in orig.
// COORDINATOR mangling:
// ?Wrap@CTree004910C0@@QAEPAUCObj004910C0@@HHHHH@Z
// B19R3: shaped allocator member, upstream _Buynode
// form (member/thiscall B19R2 inert, 110 vs orig 114,
// exactly ebx/edi push/pop; plain new-expression in a
// member body still lets this die at entry). Orig is
// _Tree::_Buynode: _Alnod.allocate(1) inlines to
// operator new(0x30), then the _Node ctor runs on the
// result with null test + EH state 0/1. Routing the
// allocation through a shaped allocator subobject
// (allocate body visible, inlines to operator new)
// makes this/allocator address live across the
// allocation call, which is the orig ebx/edi save
// shape. Placement construction guarded by the null
// test mirrors orig test esi,esi / jz tail.
extern void *__cdecl operator new(unsigned int n);
inline void *__cdecl operator new(unsigned int,
                                  void *p) throw()
{
    return p;
}
struct CAlloc004910C0 {
    __forceinline CObj004910C0 *allocate(int n)
    {
        return (CObj004910C0 *)operator new(
            (unsigned int)n * sizeof(CObj004910C0));
    }
    __forceinline void deallocate(CObj004910C0 *p, int)
    {
        operator delete(p);
    }
};
struct CTree004910C0 {
    CAlloc004910C0 m_alloc;
    CObj004910C0 *Wrap(int a, int b, int c, int d, int e);
};

#pragma optimize("y", off)
CObj004910C0 *CTree004910C0::Wrap(int a, int b, int c,
                                  int d, int e)
{
    // B19R4: upstream _Buynode try/catch form (shaped
    // allocator + bare placement B19R3 regressed
    // 110 -> 54 vs orig 114: no EH frame at all).
    // Orig funclet at 0x491132 is operator delete +
    // _CxxThrowException(0,0) rethrow -- an explicit
    // catch(...) { deallocate; throw; }, not the
    // plain new-expression cleanup (delete only).
    // _TRY_BEGIN/_CATCH_ALL around the placement
    // construction restores the ebp EH frame, esp
    // save, alloc/result temps, state 0 -> byte 1
    // before the null test; this/m_alloc live into
    // the catch for deallocate, seating the orig
    // ebx/edi saves beside esi=p. Predict 54 -> 114.
    // B19R5: catch deletes directly, allocator dose
    // halved (try/catch + deallocate B19R4 overshot
    // 54 -> 129 vs orig 114; plain new was 110,
    // missing ebx/edi). Orig ebx/edi are saved but
    // never used -- this is dead in the handler,
    // which inlines to operator delete(p) alone.
    // Routing the catch through m_alloc.deallocate
    // materializes this as a live claimant across
    // the try (reload/setup in parent + handler);
    // direct delete keeps allocate's this-liveness
    // for the ebx/edi saves while trimming the
    // overshoot toward 114. EH funclet shape
    // (delete + rethrow) unchanged.
    CObj004910C0 *p = m_alloc.allocate(1);
    try {
        new (p) CObj004910C0(a, b, c, d, e);
    } catch (...) {
        operator delete(p);
        throw;
    }
    return p;
}
#pragma optimize("y", on)

// 0x0049b060 (derived exception ctor), context copied
// from smallfuncs19; base ctor 0x0049b000 stays defined
// (matched) in smallfuncs19, declared here only.
extern void Helper004A1368(void *p);
extern char g_sz004C0224[];

struct CStrExc19 {
    int m_0;
    char m_buf[16];
    int m_14;
    unsigned int m_18;
    CStrExc19 &assign(const CStrExc19 &other, unsigned int off,
                      unsigned int count);
    void AssignStr(const char *s, int len);
    __forceinline void _Eos(unsigned int n)
    {
        m_14 = n;
        m_buf[n] = 0;
    }
    __forceinline void _Tidy()
    {
        m_18 = 15;
        _Eos(0);
    }
    __forceinline CStrExc19(const CStrExc19 &other)
    {
        _Tidy();
        assign(other, 0, (unsigned int)-1);
    }
    __forceinline CStrExc19(const char *s, int len)
    {
        m_18 = 15;
        m_14 = 0;
        m_buf[0] = 0;
        AssignStr(s, len);
    }
    // B19R4: nothrow temp-string dtor (see pair ctor
    // below; outlined derived ctor + throw() pair
    // B19R3 record form still 153 vs orig 144, EH
    // state -1 store survives). Orig omits the reset
    // after the temp free: every post-base op is
    // provably nothrow. Declaring the temp dtor
    // throw() completes that proof.
    ~CStrExc19() throw()
    {
        if (m_18 >= 16) {
            Helper004A1368(*(void **)m_buf);
        }
    }
};

struct CExcBase19 {
    virtual ~CExcBase19();
    int m_4;
    int m_8;
    CExcBase19();
    CExcBase19(const CExcBase19 &other);
};

struct CUnk0049B000 : CExcBase19 {
    CStrExc19 m_c;
    __declspec(noinline) CUnk0049B000(const CStrExc19 &s);
    CUnk0049B000(const CUnk0049B000 &other);
};

// CUnk0049B000 is exactly 0x28 bytes (vptr + 2 ints +
// string), so m_28/m_2c sit right after it as derived
// members.
// B18R10: REVERT the B18R9 second base to the B18R8
// const-member form (size was inert 153 vs orig 144
// both rounds, but the second base is the suspect
// for the two lost cleanup funclets -- a non-trivial
// second base changes the EH scope/funclet set).
struct CUnk0049B060 : CUnk0049B000 {
    // B18R8: throw() removed, B18R6 ctor form
    // restored (B18R7 throw() collapsed the EH
    // frame, 153 -> 101 vs orig 144, and likely
    // cost the credited cleanup funclets). Fresh
    // non-EH idea: const scalar members, mem-init
    // only (orig temp string freed inline after
    // the base call, m_2c/m_28 stores, vptr store
    // last, NO EH state -1 store; B18R6 plain
    // mem-init + outlined virtual dtor was 153 --
    // the 8-byte state -1 reset plus a byte. Const
    // members are fully constructed by the
    // mem-inits, so the reset after them is dead).
    // B18R12: POD pair member + body assignments
    // below (orig temp string freed inline after the
    // base call, m_2c/m_28 stores, vptr store last,
    // NO EH state -1 store; B18R11 base-body-visible
    // const members was 153 vs orig 144 -- the
    // 8-byte state -1 reset plus a byte. A trivially
    // destructible pair subobject is not EH-tracked,
    // so the reset after its stores is dead. Not the
    // B18R9 second base).
    struct CPair0049B060 {
        int m_0;
        int m_4;
        // B18R14: pair ctor, mem-init below (orig
        // temp string freed inline after the base
        // call, m_2c/m_28 stores, vptr store last,
        // NO EH state -1 store; B18R13 noinline
        // derived ctor + POD pair body assignments
        // was 153 vs orig 144 -- the 8-byte state
        // -1 reset plus a byte. A mem-initialised
        // pair subobject is fully constructed by
        // the initializer, so the reset is dead.
        // Not a second base, no throw()).
        // B19R2: throw() on the pair ctor (TU-split
        // inert, 153 vs orig 144).  Orig has NO EH
        // state -1 store after the temp-string free
        // (the 8-byte store + 1 = the whole gap):
        // after the base call and temp free, the
        // m_2c/m_28 stores and vptr store cannot
        // throw, so the state reset is dead -- but
        // a plain pair-ctor mem-init is EH-tracked
        // as a member construction and keeps it.
        // A nothrow pair ctor makes the member
        // init provably non-throwing.  Not the
        // B18R7 throw() on the derived ctor itself
        // (collapsed the frame to 101).
        // B19R4: __forceinline pair ctor too, so the
        // member init is not EH-tracked as a separate
        // construction step after the temp scope ends
        // (plain inline throw() pair B19R2/R3 inert at
        // 153). With the nothrow temp dtor above, the
        // state -1 reset (8 bytes + 1 = whole gap)
        // should be dead; m_2c/m_28 stores + vptr last
        // as orig. EH funclet risk: state set changes
        // only if reset actually drops.
        // B19R5: pair is POD again, stores in the
        // derived body below (forceinline throw()
        // pair + nothrow temp dtor B19R4 only shaved
        // 153 -> 152 vs orig 144; POD pair + body
        // stores B18R12 was inert at 153 BEFORE the
        // nothrow temp dtor existed). Combination
        // is the untried dose: a trivially
        // destructible member is not EH-tracked, the
        // body stores cannot throw, and the temp
        // dtor is now provably nothrow, so the EH
        // state -1 reset after the temp free should
        // finally be dead (8 bytes = whole gap).
        // Store order m_4 (m_2c) then m_0 (m_28) as
        // orig. EH risk: credited funclet 0x4b1ca0
        // is the temp-string cleanup, untouched.
    } m_28;
    // B19R3: ctor defined inline in the class
    // (noinline outlined definition + throw() pair
    // ctor B19R2 inert, 153 vs orig 144, EH state -1
    // store survives). Orig derived exception ctor
    // is a header-inline ctor emitted out of line;
    // the inline-definition COMDAT form is the
    // untried structural route for the state reset
    // after the temp-string free. Pair throw() and
    // mem-init order kept.
    __declspec(noinline) CUnk0049B060(int a, int b);
    // B18R3: virtual dtor declared (orig vptr store
    // last, after m_2c/m_28, with no EH state -1 store
    // after the temp-string free; without a virtual
    // in the derived class obj kept the state -1
    // store, 153 vs orig 144).
    // B18R5: virtual dtor declared here, defined
    // noinline after the ctor below (orig vptr store
    // last after m_2c/m_28, temp string freed inline
    // after the base call, no EH state -1 store;
    // B18R4 inline empty virtual dtor and B18R3
    // declared-only were both 153 vs orig 144 -- an
    // outlined definition in this TU is the untried
    // middle shape).
    virtual ~CUnk0049B060();
};

__declspec(noinline) CUnk0049B060::~CUnk0049B060()
{
}

// B19R3 record fix: inline-in-class ctor was not
// emitted by VC7.1 (MISSING SYM in CI 49044350291,
// no use in TU); back to outlined definition.
__declspec(noinline) CUnk0049B060::CUnk0049B060(int a, int b)
    : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe))
{
    m_28.m_4 = b;
    m_28.m_0 = a;
}
