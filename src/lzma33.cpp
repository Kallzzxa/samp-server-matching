// LZMA cluster split out of src/smallfuncs33.cpp (batch 17
// round 9): 0x0048ac50 / 0x0048adc0 / 0x0048b7a0 / 0x0048b850 /
// 0x0048b930, bodies verbatim from smallfuncs33 R8. Eight rounds
// in the mixed PAWN/BitStream/LZMA TU left only register-choice
// rotations (48ac50 limit/d ECX/EDX swapped, 48adc0 len in ECX
// not EAX, bt3/bt4 mask/pos/hash-base rotations); register-arg
// convention and allocator choices are TU-context dependent, so
// the hypothesis is TU context alone. Matched neighbors
// 48a7c0-48bc40 stay in smallfuncs33; static helpers 48b160 /
// 48ad70 are declared (not defined) here with a shaped anchor
// caller so their eax=p convention is tailored at call sites.
//
// CSVROWS (coordinator: repoint these rows from
// src/smallfuncs33.cpp to src/lzma33.cpp)
// samp-server,0x0048ac50,?Func0048AC50@@YAPAUCUnk0048AC50@@PAU1@@Z,src/lzma33.cpp,
// samp-server,0x0048adc0,?Func0048ADC0@@YAPAIIIIIPAEPAIIII1@Z,src/lzma33.cpp,
// samp-server,0x0048b7a0,?Func0048B7A0@@YAXPAUCUnk0048B7A0@@I@Z,src/lzma33.cpp,
// samp-server,0x0048b850,?Func0048B850@@YAXPAUCUnk0048B850@@I@Z,src/lzma33.cpp,
// samp-server,0x0048b930,?Func0048B930@@YAXPAUCUnk0048B930@@I@Z,src/lzma33.cpp,

// ---- 0x0048ac50 (eax = p in orig; plain ret) ----
struct CUnk0048AC50 {
    char _pad[4];
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[0x20 - 0x1c];
    unsigned int m_20;
    char _pad3[0x44 - 0x24];
    unsigned int m_44;
};

// B18R8: reference parameter (AAU mangling; orig p=EAX,
// ebx=pos / esi=avail / edi=tmp / edx=diff / ecx=limit,
// pushes interleaved with the first loads; plain pointer
// parameter B18R2-R7 still mismatched at the same size.
// Reference enc/p params are the alternative shape to
// volatile over-pinning, cf. 48d950/48e0b0).
static __declspec(noinline) CUnk0048AC50 *Func0048AC50(CUnk0048AC50 &pRef);

// Shaped anchor defined BEFORE the callee body (first caller in TU):
// computed first argument steers the static register convention
// toward EAX (orig); the end-of-TU anchor in R5 was inert (ECX).
void AnchorSmallfuncs33AC50(void *p, void *q)
{
    Func0048AC50(*(CUnk0048AC50 *)((char *)p + *(int *)q));
    Func0048AC50(*(CUnk0048AC50 *)((char *)q + *(int *)p));
}

static __declspec(noinline) CUnk0048AC50 *Func0048AC50(CUnk0048AC50 &pRef)
{
    register CUnk0048AC50 *p = &pRef;
    // B19R1: plain upstream MatchFinder_SetLimits locals,
    // no register hints (B18R2-R14 register pos/avail/tmp/
    // diff + ternary clamps obj 77 vs orig 79, missing
    // push/pop edi; plain limit/d/avail/t in the split TU
    // with the reference parameter not tried -- compiler
    // seats ebx=pos / esi=avail / edi=tmp itself, orig
    // edx=m_18 / push ebx / ebx=m_4 / push esi / push edi
    // / edi=m_14 / or ecx,-1 / sub ecx,ebx).
    // B19R2: d's m_18 load first, limit second, d
    // completed after (orig edx=m_18 / push ebx / ebx=
    // m_4 / push esi,edi / edi=m_14 / or ecx,-1 / sub
    // ecx,ebx / sub edx,edi; plain limit-then-d B19R1
    // exact size but limit/d seats swapped edx/ecx,
    // 4 diff bytes at +0x1/+0xd/+0x10/+0x12).
    // B19R4: upstream MatchFinder_SetLimits nested
    // block scopes, limit declared first, a separate
    // short-lived d in each block (orig ecx=limit /
    // edx=d in both phases; R1 limit-first flat,
    // R2 d-load-first flat, R3 d reused across phases
    // all exact size with limit/d seats swapped
    // edx/ecx, 4 diff bytes.  Block-scoped d's are
    // the one upstream shape not yet judged: limit
    // is the only long-lived local and should claim
    // ecx, each d a short edx temp, same ops/size).
    // B19R5: flat form again (R4 nested blocks shrank
    // 79 -> 77 and seated pos=ebp/limit=esi/d=ecx) with
    // an explicit pos local and copy-mutate d below
    // (orig ebx=pos held to add ebx,ecx, ecx=limit,
    // edx=d, esi=avail, edi=tmp; flat R1-R3 exact size
    // with limit/d seats swapped only).
    // B19R9: declaration order split from assignment order:
    // pos / register avail / limit / d declared in that
    // order, but assigned in orig load order (d=m_18 first,
    // pos, limit, d-=m_14, clamp, avail=m_c-pos late).
    // R8 avail declared+assigned first hoisted the m_c load
    // to entry and seated avail=ecx, d=esi, limit=edx;
    // R1-R7 conflated decl/assign order likewise and kept
    // limit/d swapped.  Declaring avail second (register,
    // long-lived) should claim esi without the early load,
    // limit declared before d should claim ecx over edx,
    // same ops/size.
    // B19R10: verbatim upstream MatchFinder_SetLimits
    // shape -- no pos/avail/d locals at all, field accesses
    // throughout, k> clamp phrasing, single k2 mutated then
    // recomputed from the fields (orig edx=cyclic diff /
    // ecx=k, esi=streamPos-pos held while edx=k2 copy is
    // clamped, add ebx,ecx pos+k; R1-R9 pos/avail/limit/d
    // locals in every decl/assign order all seated
    // limit=edx/d=ecx/avail=ecx, exact size, 4+ diff bytes.
    // Field-access k/k2 is the one upstream form not yet
    // judged: cached pos should take ebx, k ecx, the k2
    // copy edx with the avail original in esi).
    // B19R11: comparison operand order flipped to orig
    // branch forms (R10 field-access k/k2 seated every
    // register exactly, same size, only 4 diff bytes:
    // orig cmp edx,ecx/jae, cmp edx,edi/ja to the sub
    // block placed after the test/1 block, cmp edx,ecx/
    // jae; obj cmp ecx,edx/jbe, cmp edx,edi/jbe to the
    // test block, cmp ecx,edx/jbe.  diff<k, k2<=m_44
    // with the sub in the else, and k2<k should emit
    // the orig cmp/jae, cmp/ja layout at same size).
    // B19R12: k2 > 0 instead of k2 != 0 (R11 landed
    // every byte except +0x29: orig test edx,edx /
    // jbe +9, obj test / je +9 -- the unsigned > 0
    // phrasing is the one that emits jbe for the
    // skip; same size, single opcode byte).
    unsigned int k = (unsigned int)-1 - p->m_4;
    if (p->m_18 - p->m_14 < k) {
        k = p->m_18 - p->m_14;
    }
    {
        unsigned int k2 = p->m_c - p->m_4;
        if (k2 <= p->m_44) {
            if (k2 > 0) {
                k2 = 1;
            }
        } else {
            k2 -= p->m_44;
        }
        if (k2 < k) {
            k = k2;
        }
        k2 = p->m_c - p->m_4;
        if (k2 > p->m_20) {
            k2 = p->m_20;
        }
        p->m_10 = k2;
    }
    p->m_8 = p->m_4 + k;
    return p;
}


// ---- 0x0048adc0 (eax = len in orig, 9 stack args; plain ret;
//      LzFind GetMatchesSpec2 shape) ----
// B18R9: de-volatilize matchPos, keep volatile
// cutValue only (B18R8 both volatile overshot
// 224 -> 234 vs orig 227; orig cutValue dec/store/
// reload in its slot is the expensive shape,
// matchPos slot store is a plain spill).
// B18R10: volatile matchPos only, cutValue plain
// (B18R9 volatile cutValue alone obj 233 vs orig
// 227, plain both 224; orig matchPos stored to its
// parameter slot every iteration, cutValue dec/
// store/reload in its slot -- the cheaper of the
// two volatile shapes is the untested one).
// B18R8: volatile mutated parameters matchPos/cutValue
// (orig matchPos stored back to its parameter slot,
// cutValue dec/store in its slot at the loop head and
// reloaded for the tail test; plain parameters B18R5-R7
// kept them in registers, obj 224 vs orig 227.  Same
// shape as 48aeb0/48b030; top-level volatile scalars
// leave the mangling unchanged).
// B19R6: volatile distances parameter + register len
// (orig ebx=len from eax, edi=distances reloaded from
// its slot at entry/write/tail and stored back after
// the writes; R5 obj 214 vs orig 227 with distances
// held in eax all loop and len read from its stack
// slot -- the static convention gave eax to the
// mutated distances, not len.  Volatile distances
// forces the slot reload/store shape and frees eax
// for len; register hint claims ebx for len.
// Top-level volatile pointer-to-uint should leave
// the PAI mangling unchanged, cf. PAH in the brief).
static __declspec(noinline) unsigned int *Func0048ADC0(
    // B20R2: volatile lenLimit (plain cutValue +
    // while form B19R14 obj 220 vs orig 227, -7;
    // orig mov eax,[lenLimit] reloads it for the
    // inner len2 compare and the len2==lenLimit
    // exit test, plain lenLimit stays cached.
    // Scalar volatile is unmangled, row unchanged;
    // twin of the 48b030 volatile-lenLimit dose).
    unsigned int len, volatile unsigned int lenLimit, /* plain len: register hint seated len=ecx, orig eax->ebx; distances/skeleton now plain */
    volatile unsigned int matchPos,
    // B19R9: volatile pos (orig pos reloaded from its slot
    // at the tail to recompute delta, ecx=[pos]-[matchPos];
    // plain pos R8 obj 221 vs orig 227 with len=ebp/cur=edi
    // rotation.  Twin 48aeb0 volatile-pos dose; scalar
    // volatile leaves mangling unchanged).
    // B19R12: upstream signature shape -- const cur,
    // plain cyclicBufferPos/Size (orig len=eax->ebx,
    // cur=ebp from its stack slot, esi=cyclicBufferSize
    // loaded at entry and reloaded on the back edge
    // after len2 clobbers it, eax=cyclicBufferPos with
    // cmp/sbb/and/sub/add cyclicPos; R11 volatile cur
    // + register alias still seated cur=edi incoming,
    // len=ebp from stack, delta=edx, diff in ecx, and
    // the volatile cyclic reads made the ternary
    // branchy, obj 210 vs orig 227.  Plain cyclic
    // params can take the esi/eax seats and the
    // sbb/and form; const cur with no alias should
    // drop the edi convention seat and free eax for
    // len.  Mangling: cur RAE -> PBE, new row needed).
    volatile unsigned int pos, const unsigned char *cur, unsigned int *volatile son, /* B20R48: volatile son param (obj 229 vs orig 227, prefix +0x2 orig 54 mov edx,[matchPos] obj 4c mov ecx son first; plain diff R47/plain len2 R46/signed mp R45 inert, son qualifier never varied). Asm push ecx, edx=matchPos FIRST, ecx=son, ebx=len(eax), eax=cyclicBufferPos, store; loop reloads son from its slot each iteration mov eax,[esp+0x28]. Plain son hoists ahead of the volatile matchPos read rotating entry +2; volatile son load is sequenced after volatile mp read and reloads per iteration as orig. Top-level volatile unmangled. */
    unsigned int cyclicBufferPos,
    unsigned int cyclicBufferSize,
    // B19R4: volatile cutValue parameter (orig dec/
    // store/reload cutValue in its slot at the loop
    // head/tail; R3 form obj 214 vs orig 227 with
    // plain cutValue, volatile cutValue alone added
    // +9 in the B18 context.  Top-level volatile
    // scalar leaves mangling unchanged).
    unsigned int cutValue,
    unsigned int *volatile distances);

// R8: shaped anchor BEFORE the callee body (as 48ac50), len
// computed as the orig caller 48b560 does (avail clamped to
// >= 3 in EAX); R7 end-of-TU anchor with plain load gave
// len=ECX.
struct CAnchor0048ADC0 {
    unsigned char *m_0;
    unsigned int m_4;
    char _pad[8];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    unsigned int *m_24;
    unsigned int *m_28;
    unsigned int m_2c;
    unsigned int m_30;
};
extern unsigned int Helper0048ADC0Len(unsigned int len);
unsigned int *AnchorSmallfuncs33ADC0(void *p, void *q,
                                     unsigned int lenLimit,
                                     unsigned int matchPos)
{
    // B18R1: anchor reshaped to the orig caller 0x48b560:
    // len clamped >= 3 in EAX, lenLimit/matchPos plain
    // locals pushed last, distances lea-computed
    // (lea ecx,[ebp+edi*4]).  R8 anchor (lenLimit/matchPos
    // as member loads, distances plain) gave len=ECX.
    CAnchor0048ADC0 *mf = (CAnchor0048ADC0 *)p;
    unsigned int len = *(unsigned int *)q;
    if (len < 3)
        len = 3;
    // B19R5: len passed as a helper return value so it
    // is in EAX at the call (orig ebx=len from eax;
    // R4 anchor seated len=ecx, prefix diff +0x2.
    // Dummy-side steering per R5 brief).
    // B19R10: cur passed computed (buffer+pos lea, as the
    // orig caller 48b560 does) instead of a plain mf->m_0
    // load (R9 convention seated cur=edi register and len
    // on the stack, obj 210 vs orig 227 with len=ebp/cur=
    // edi/delta=edx rotation; orig len=eax->ebx, cur=ebp
    // from its stack slot, delta=ecx.  A computed cur is
    // expensive to register-seat, the helper-return len
    // already sits in eax -- convention should flip to
    // len=eax, cur stack).
    return Func0048ADC0(Helper0048ADC0Len(len), lenLimit, matchPos, mf->m_4,
                        mf->m_0 + mf->m_4, mf->m_28, mf->m_14, mf->m_18,
                        mf->m_30,
                        (unsigned int *)((char *)q + 4));
}

// B20R118: forceinline entry-store helper boundary (obj 229 vs orig 227,
// entry son-first +2; aggregate R117, comma R110, goto R103 and
// register/enum claimants R111-R116 inert, inline boundary never
// tried here). Orig edx=matchPos loaded first 0x48adc1, ecx=son,
// ebx=len(eax), eax=cyclicBufferPos, store [ecx+eax*4]=edx, then
// ecx=pos / sub ecx,edx delta. Arg order mp/son/cyclicBufferPos/pos
// makes the inlined claimant graph birth mp before son, dropping
// the +2 rotation. Confirm 227 edx-first; refute 229 son-first.
struct SEntry0048ADC0 { /* B20R128: member entry helper, this holds mp (obj 229 vs orig 227 son-first +2; cdecl/fastcall/stdcall free entry R118-R127 inert, member-this claimant never here). Orig edx=matchPos first 0x48adc1, ecx=son 0x48adc5, store, ecx=pos sub delta. This-pointer claimant born from mp holder reseeds entry load edx-first. Confirm 227 edx-first; refute 229 inert. */
    unsigned int mp;
    __forceinline void Entry0048ADC0( /* B20R129: stdcall member entry combo (obj 229 vs orig 227; stdcall free r127/member r128 separately inert, combo untried). Confirm 227; refute inert 229. */ /* B20R127: stdcall entry helper (obj 229 vs orig 227 son-first +2; cdecl/fastcall entry R118-R126 inert, stdcall never in file). Confirm 227 matchPos load before son; refute 229 inert. */ /* B20R126: delta via out-reference parameter instead of return value (obj 229 vs orig 227 son-first +2; mp-first plain R125, fastcall R122, bitfield mp R121 inert, out-ref never in this function, only B930 twin R125). Orig edx=matchPos first 0x48adc1, ecx=son 0x48adc5, store [ecx+eax*4]=edx, ecx=pos/sub ecx,edx delta. Out-ref delta claimant born at the entry call reseeds entry load order edx-first, dropping +2. Confirm 227 edx-first; refute 229 inert. */ /* B20R125: mp-first plain entry helper (obj 229 vs orig 227 son-first +2; R118 helper and R122 fastcall both kept son-first despite R118 comment claiming mp-first order, mp-first never actually judged). Orig edx=matchPos first 0x48adc1, ecx=son 0x48adc5, store, ecx=pos-matchPos. Mp as first claimant births the matchPos load ahead of son in the inlined graph, dropping +2. Confirm 227 edx-first; refute 229 inert. */
    unsigned int *son, unsigned int cyclicBufferPos,
    unsigned int pos, unsigned int &deltaOut) /* B20R122: __fastcall entry helper, son=ecx mp=edx orig seats 0x48adc1/0x48adc5; plain helper R118/bitfield mp R121 inert obj 229 vs orig 227 son-first +2. Confirm 227 edx=matchPos first; refute 229 inert. */
    {
        son[cyclicBufferPos] = mp;
        deltaOut = pos - mp;
    }
};
// B20R119: forceinline inner-scan helper boundary (obj 229 vs orig 227,
// entry son-first +2; entry helper R118, aggregate R117, register and
// enum claimants R111-R116 inert, scan boundary never tried). Orig
// esi=len2 from 1, edi=pc, edx=diff slot, cmp esi,eax lenLimit in the
// scan at 0x48ae3d-0x48ae60, edx=matchPos first at entry 0x48adc1.
// Arg order pc, diff, lenLimit makes the inlined scan claimant graph
// reseat backward priority so matchPos loads edx before son ecx,
// dropping the +2 rotation. Confirm 227 edx-first; refute 229.
static __forceinline unsigned int __fastcall Scan0048ADC0( /* B20R123: __fastcall scan helper, pc=ecx diff=edx (obj 229 vs orig 227 entry son-first +2; plain scan boundary R119, fastcall entry R122, bitfield mp R121 inert, fastcall on scan never tried). Orig diff homed in push-ecx slot, reloaded edx 0x48ae51, pc=edi, len2=esi; diff as second fastcall claimant reseeds backward allocator priority at the scan so entry loads edx=matchPos 0x48adc1 before ecx=son. Confirm: 227 edx-first entry. Refute: 229 son-first inert. */
    const unsigned char *pc, int diff, unsigned int lenLimit)
{
    unsigned int len2 = 1;
    if (len2 != lenLimit) do {
        if (*(diff + pc) != *pc) {
            break;
        }
        ++len2;
        ++pc;
    } while (len2 != lenLimit);
    return len2;
}
// B20R120: forceinline distances-write helper boundary (obj 229 vs
// orig 227, entry son-first +2; scan helper R119, entry helper R118,
// aggregate R117 inert, write-block boundary never tried). Orig
// edi=distances slot reload, [edi]=len2, add edi,4, dec ecx delta,
// [edi]=ecx, add edi,4, store slot back at 0x48ae66-0x48ae79, and
// edx=matchPos first at entry 0x48adc1. By-value len2/delta params
// in orig write order reseat the backward claimant graph so the
// matchPos load takes edx ahead of son ecx, dropping the +2 entry
// rotation. Confirm 227 edx-first; refute 229 son-first.
static __forceinline unsigned int *__fastcall Write0048ADC0( /* B20R124: __fastcall write helper, distances=ecx len2=edx (obj 229 vs orig 227 entry son-first +2; plain write boundary R120, fastcall entry R122/scan R123 inert, fastcall on write never tried). Orig edi=distances slot reload, [edi]=len2, dec ecx delta at 0x48ae66-0x48ae79, edx=matchPos first at entry 0x48adc1. Distances/len2 as ecx/edx claimants reseat backward allocator priority so matchPos loads edx before son ecx, dropping +2. Confirm 227 edx-first; refute 229 inert. */
    unsigned int *distances, unsigned int len2, unsigned int delta)
{
    *distances++ = len2;
    *distances++ = delta - 1;
    return distances;
}
static __declspec(noinline) unsigned int *Func0048ADC0(
    // B20R2: volatile lenLimit (plain cutValue +
    // while form B19R14 obj 220 vs orig 227, -7;
    // orig mov eax,[lenLimit] reloads it for the
    // inner len2 compare and the len2==lenLimit
    // exit test, plain lenLimit stays cached.
    // Scalar volatile is unmangled, row unchanged;
    // twin of the 48b030 volatile-lenLimit dose).
    unsigned int len, volatile unsigned int lenLimit, /* plain len: register hint seated len=ecx, orig eax->ebx; distances/skeleton now plain */
    register volatile unsigned int matchPos, /* B20R89: register matchPos parameter in definition only (obj 229 vs orig 227, entry son-first +2; register cur R88/volatile cutValue R87/volatile cyclicBufferSize R86/volatile son R85 inert, matchPos parameter storage class never varied, only the mp local was register). Asm push ecx, edx=matchPos first, ecx=son, ebx=len(eax), eax=cyclicBufferPos, store, ecx=pos, ecx-=edx. A register claimant on the matchPos parameter raises its allocator priority so the volatile matchPos load feeding mp is scheduled first into edx, son second into ecx, dropping the +2 entry rotation. Definition only, register unmangled; confirm=227/entry order, refute=229 son-first. */
    // B19R9: volatile pos (orig pos reloaded from its slot
    // at the tail to recompute delta, ecx=[pos]-[matchPos];
    // plain pos R8 obj 221 vs orig 227 with len=ebp/cur=edi
    // rotation.  Twin 48aeb0 volatile-pos dose; scalar
    // volatile leaves mangling unchanged).
    register volatile unsigned int pos, register const unsigned char *cur, /* B20R92: register pos parameter in definition only (obj 229 vs orig 227, entry son-first +2; register distances R91, mp enum R90, register matchPos param R89, register cur R88, volatile cutValue R87, volatile cyclicBufferSize R86, volatile son R85 inert, pos storage class never varied, volatile only since B19R9). Asm push ecx, edx=matchPos loaded first, ecx=son, push ebx, ebx=len, eax=cyclicBufferPos, son store, ecx=pos, ebp=cur, ecx-=edx delta, pos reloaded from slot at tail each iteration. Register claimant on pos, the parameter owning ecx for the delta sub after the store, raises pos in allocator order so son ecx load schedules at its use point after edx=matchPos, dropping +2 entry rotation. Definition only, register and top-level volatile unmangled. Confirm 227 edx matchPos first; refute 229 son-first. */ unsigned int *volatile son, /* B20R88: register cur parameter definition only (obj 229 vs orig 227 entry son-first +2; volatile son R85/cyclicBufferSize R86/cutValue R87 inert, cur plain-const every current dose, register param untried). Asm edx=matchPos first ecx=son ebx=len eax=cyclicBufferPos ecx=pos push ebp ebp=cur; cur=ebp across loop. Register claimant at parameter position reshuffles entry order edx first. Unmangled. */ /* R85: volatile son in DEFINITION, now byte-judged (units row corrected to RAI son in r81 fix, declaration already volatile son so mangling unchanged; R74 definition-volatile was rejected only as symbol-missing under the old PAI row, never byte-judged, and R76-R84 cast/delta/mp/lenLimit/len2 axes left entry son-first +2, obj 229 vs orig 227). Asm push ecx, edx=matchPos first, ecx=son, ebx=len(eax), eax=cyclicBufferPos, store; son reloaded from its slot each iteration mov eax,[esp+0x28]. Volatile definition param sequences the son load after the volatile matchPos read feeding mp and reloads per iteration as orig, dropping the +2 entry rotation. */ /* B20R75: plain son restored in definition (R74 volatile son mangles RAI vs units PAI, symbol missing not merely mismatched; cf smallfuncs34 R74 volatile-out RAI finding). Plain son = R73 baseline obj 229 vs orig 227. */ /* B20R74: volatile son in the DEFINITION (R48 changed only the declaration; top-level cv on a declaration parameter does not govern body accesses, so that dose never applied, obj 229 vs orig 227, entry son-first +2). Asm push ecx, edx=matchPos first, ecx=son, ebx=len(eax), eax=cyclicBufferPos, store; son reloaded from its slot each iteration. Volatile definition param sequences son load after volatile matchPos read and reloads per iteration as orig, dropping +2 rotation. Top-level volatile unmangled. */
    volatile unsigned int cyclicBufferPos, /* B20R77: volatile cyclicBufferPos in definition only (obj 229 vs orig 227, entry son-first +2; volatile-pointee son R76/plain delta R75 inert, both-cyclic-volatile only pre-R38 at obj 221, single volatile cyclicBufferPos never in current context). Asm push ecx, edx=matchPos first, ecx=son, ebx=len(eax), eax=cyclicBufferPos, store; cyclicPos reloaded from slot on back edge each iteration. Volatile cyclic read is sequenced after volatile matchPos read feeding mp and reloads per iteration as orig, so cyclic claimant is born late in eax and son load cannot rotate ahead of mp; edx=mp, ecx=son, dropping +2. Top-level volatile scalar unmangled; confirm=227/entry order, refute=still 229 son-first. */
    volatile unsigned int cyclicBufferSize, /* R86: volatile cyclicBufferSize in definition (obj 229 vs orig 227, entry son-first +2; volatile son R85/volatile cyclicBufferPos R77 inert, single volatile cyclicBufferSize never in current context). Asm esi=cyclicBufferSize loaded after cutValue test, reloaded from slot on back edge mov esi,[esp+0x30], cmp ecx,esi/jnc delta guard, and edi,esi cyclicPos mask; cyclicPos likewise reloaded. Plain size is cacheable claimant born at entry ahead of volatile matchPos read rotating son first; volatile size reads sequenced after volatile matchPos/son/cyclicBufferPos reads, born at loop-head cmp in esi, edx=matchPos first, ecx=son, ebx=len, dropping +2. Top-level volatile scalar unmangled; confirm=227, refute=229 son-first. */
    // B19R14: upstream GetMatchesSpec2 loop form --
    // plain cutValue + while (cutValue-- != 0) below
    // (orig entry test / dec-store at loop head /
    // tail test with no final dec is the transform
    // of the upstream loop over a plain parameter
    // whose final value is unobservable; the
    // if+do-while+head-dec emulation over a volatile
    // cutValue obj 210 vs orig 227, len/cur seats
    // rotated.  Plain cutValue should home to its
    // slot under pressure as orig, scalar volatile
    // removal leaves mangling unchanged).
    volatile unsigned int cutValue, /* B20R87: volatile cutValue in definition (obj 229 vs orig 227, entry son-first +2; volatile son R85/volatile cyclicBufferSize R86/len2-move R84 inert, volatile cutValue only in pre-B20 loop forms, plain since B20R11F, never in current mp/diff/delta context). Asm edx=cutValue/test after delta sub, dec/store at loop head, test of slot at tail, no final dec. Plain cutValue is an early cacheable claimant rotating the son load ahead of matchPos; volatile reads are sequenced after the volatile matchPos/son/cyclic reads, claimant born at the entry test in edx, so edx=matchPos first, ecx=son, ebx=len, dropping +2. Scalar volatile unmangled, definition only; confirm=227/entry order, refute=229 son-first. */
    register unsigned int *volatile distances) /* B20R91: register distances parameter in definition only (obj 229 vs orig 227, entry son-first +2; mp enum R90, register matchPos param R89, register cur R88, volatile cutValue R87, volatile cyclicBufferSize R86, volatile son R85 inert, distances storage class never varied, only volatile since B19R6). Asm push ecx, edx=matchPos loaded FIRST, ecx=son, push ebx, ebx=len from eax, eax=cyclicBufferPos, son store, ecx=pos, ecx-=edx delta, push edi interleaved before cutValue test, edi=distances reloaded from its slot at the write block, stored back after both writes, eax=edi return. Register distances is the last unhinted parameter claimant; claiming its edi callee-saved seat at entry may reorder entry load and push scheduling so matchPos takes edx ahead of son ecx, dropping the +2 rotation. Storage class in definition only, mangling unchanged. Confirm: 227 edx matchPos first. Refute: 229 son-first. */ /* B20R4 plain */
{
    // B18R5: delta computed before the loop and
    // recomputed at the tail, plain diff local for
    // the inner compare (orig ecx=pos-matchPos before
    // the loop and at the tail, cutValue/cyclicSize/
    // cyclicPos reloaded from stack, diff=pb-cur
    // spilled to the push-ecx slot, edi=cur+1,
    // dl=[edx+edi] cmp dl,[edi]; B18R4 head-assigned
    // delta + pb[len2] compare was 228 vs orig 227,
    // volatile diff B18R3 gave 206).
    // B19R10: diff declared at function top beside len2,
    // register len2 (orig push ecx diff slot at entry,
    // diff stored/reloaded from that slot in the inner
    // loop, esi=len2, eax=lenLimit reload; R9 block-local
    // diff stayed in ecx, len2=eax, no frame slot, -17).
    // B20R10: diff declared before register len2 (obj
    // exact size, prefix rotated: mov edx,[esp+0x14]
    // first, no entry push ecx; orig push ecx diff
    // slot / edx=matchPos / ecx=son / push ebx /
    // ebx=len.  Declaring the slot local first should
    // allocate its push at entry and restore the
    // matchPos/son load order, same size).
    /* B20R15: mp declared before diff/len2 (obj 232 vs orig 227,
       prefix +0x2 orig 54 obj 44 = first load edx vs eax;
       register mp B20R14 declared after diff/len2 still seated
       eax, rotating len off eax->ebx for +5.  Declaration order
       is the untried lever: mp first in allocator order should
       claim edx live across the son store, freeing eax for len;
       diff/len2 decls and all statements otherwise unchanged). */
    /* B20R18: mp as volatile reference alias to matchPos
       instead of a copy (obj 232 vs orig 227, prefix
       +0x2 orig 54 obj 44 first load edx vs eax).
       Every mp copy variant B20R10F/B20R14-B20R17
       (plain/register/decl-order/signedness) seated
       the copy in eax, rotating len off eax->ebx for
       +5. A reference claimant is untried for mp: no
       copy is materialised at declaration, the volatile
       load happens at the pointer-arithmetic store
       below after the son+cyclicBufferPos address
       claims ecx, so the loaded value should seat edx
       as orig and eax stays free for len. mp is read
       only at that store; semantics identical. */
    /* B20R32: orig entry reconstruction (obj 234 vs orig 227,
       prefix +0x2 orig 54 obj 4c). Asm: push ecx (diff slot),
       edx=matchPos, ecx=son, push ebx/ebx=len(eax), eax=
       cyclicBufferPos, [ecx+eax*4]=edx, ecx=pos, ebp=cur,
       ecx-=edx delta. No mp reference, lenLocal copy, volatile
       diff initializer or pool At() exists in orig; plain diff
       declared first takes the push-ecx slot, len itself is the
       ebx claimant, direct indexed store seats edx/ecx/eax. */
    /* B20R33: register diff (obj 231 vs orig 227, prefix orig 51
       push ecx diff slot vs obj 8b mov first; plain diff declared
       first in R32 reconstruction still allocates its slot late.
       Orig diff spills to the push-ecx slot and reloads in the
       inner loop; a register claimant changes frame-slot
       allocation order at entry toward push ecx first, dropping
       the +4 entry rotation. Same slot/value semantics. */
    /* B20R34: volatile diff slot (register diff R33 obj 231
       vs orig 227, prefix orig 51 push ecx vs obj 8b mov
       first; orig diff homed in the push-ecx slot, stored
       once and reloaded from [esp+0x10] every inner-loop
       iteration.  A volatile local must take that slot at
       entry (push ecx first) and reload per iteration as
       orig, dropping the +4 entry rotation; plain/register
       diff both allocated the slot late.  Same value). */
    /* B20R36: register diff (obj 232 vs orig 227, prefix +0x2 orig 54 mov edx,[matchPos] obj 44 mov eax; volatile diff B20R34 was +1 over register diff B20R33 in the old delta-after context, register diff never combined with R35 delta-born-first. Orig diff homed in push-ecx slot, delta=ecx=pos-matchPos) */
    enum EDiff0048ADC0 { EDiff0048ADC0_ }; EDiff0048ADC0 diff; /* B20R99: enum diff claimant for orig homed slot */ /* B20R47: plain diff in current context (obj 229 vs orig 227, prefix +0x2 orig 54 mov edx,[matchPos] obj 4c mov ecx first; plain len2 R46/signed mp R45/signed delta R44 inert, diff register since R36, plain diff only in R32 reconstruction). Asm push ecx diff slot first, edx=matchPos, ecx=son, ebx=len(eax), eax=cyclicBufferPos, store, ecx=pos, ecx-=edx; diff homed in push-ecx slot, stored once, reloaded [esp+0x10] inner loop, no register home. Register diff is an early allocator claimant rotating entry loads son-first; plain diff takes push-ecx slot, mp edx first, son ecx, len eax->ebx, dropping +2 rotation. */
    /* R84: len2 declaration moved into the match block below (entry declaration was an early allocator claimant rotating the son load ahead of matchPos, obj 229 vs orig 227; len2 is live only in the inner loop, esi seat by liveness). */
    /* B20R35: delta born before son store (obj 232 vs orig 227, prefix +0x2 orig 54 mov edx,[matchPos] obj 44 mov eax; orig edx=matchPos/ecx=son/eax=cyclicBufferPos then ecx=pos-matchPos delta at entry. Delta claimant born first forces matchPos into edx for the sub, son ecx, len eax->ebx, dropping +5 rotation) */
    /* B20R38: son store before delta, asm edx=matchPos/ecx=son/eax=cyclicBufferPos store, then ecx=pos, ecx-=edx delta (obj 229 vs orig 227, prefix pushes grouped before loads) */
    /* B20R42: mp born before delta declaration (obj 229 vs orig 227, prefix +0x2 orig 54 mov edx,[matchPos] obj 4c mov ecx first; plain/register mp and split delta R39-R41 inert). Asm edx=matchPos loaded FIRST, ecx=son, ebx=len(eax), eax=cyclicBufferPos, store, ecx=pos, ecx-=edx. Delta declared (uninit) before mp gives delta the earlier allocator claimant slot though born later; birthing mp before delta is even declared should seat mp edx, son ecx, len eax->ebx, dropping +2 rotation. */
    struct SMp0048ADC0 { unsigned int mp:32; }; SMp0048ADC0 mp; mp.mp = matchPos; /* B20R121: bitfield mp claimant (obj 229 vs orig 227 son-first +2; enum/register/plain/reference/aggregate mp tried, bitfield type class never in TU). Orig edx=matchPos first 0x48adc1, ecx=son. Bitfield store node reseeds entry claimant order edx-first, dropping +2. Confirm 227 edx-first; refute 229. */ /* B20R90: mp local enum type (obj 229 vs orig 227, entry son-first +2; register matchPos param R89, register cur R88, volatile cutValue R87, volatile cyclicBufferSize R86, volatile son R85, len2-move R84, lenLimitLocal hoist R83 inert, mp plain/register/signed/reference/decl-order tried, mp type class never varied, no enum claimant in TU). Asm push ecx, edx=matchPos loaded FIRST, ecx=son, push ebx, ebx=len eax, eax=cyclicBufferPos, store mp, ecx=pos, ecx-=edx delta. Enum mp distinct allocator claimant at birth whose load order rotated, may seat matchPos load edx ahead of son ecx drop +2 rotation. Son store and delta promote mp int identically, mangling unchanged. Confirm: 227 edx matchPos first. Refute: 229 son-first. */ /* R82: register mp restored (R80 plain mp regressed obj 229 -> 240 vs orig 227; orig edx=matchPos first, ecx=son, ebx=len(eax), delta reuses edx). Plain mp takes a slot/reloads; register mp reclaims the edx claimant seat. Combined with signed len2 below. */ /* B20R45: signed register mp (obj 229 vs orig 227, prefix +0x2 orig 54 mov edx,[matchPos] obj 4c mov ecx first; register mp R43/plain R42/signed delta R44 inert, mp signedness never varied). Asm edx=matchPos first, ecx=son, ebx=len(eax), eax=cyclicBufferPos, store, ecx=pos, ecx-=edx. Signed mp cannot coalesce with unsigned son/cyclicBufferPos address chain, seating mp edx first and son ecx, dropping +2 rotation. Bit pattern identical. */
    /* B20R39: mp claimant born before son store (obj 229 vs orig 227, prefix +0x2 orig 54 mov edx,[matchPos] obj 4c mov ecx first; asm edx=matchPos loaded FIRST, then ecx=son, push ebx/ebx=len(eax), eax=cyclicBufferPos, [ecx+eax*4]=edx, ecx=pos, ecx-=edx reusing edx. Direct son[cyclicBufferPos]=matchPos births the son address claimant first, seating ecx first and rotating entry +2; mp copies predate the R38 son-before-delta context. Register mp born first should seat edx, son ecx, len eax->ebx, and delta=pos-mp reuses edx as orig) */
    /* B20R40: plain mp (obj 229 vs orig 227, prefix +0x2 orig 54 mov edx,[matchPos] obj 4c mov ecx first; register mp B20R39 inert in the R38 son-before-delta context, plain mp copies predate that context. Asm edx=matchPos loaded FIRST, ecx=son, push ebx/ebx=len(eax), eax=cyclicBufferPos, [ecx+eax*4]=edx, ecx=pos, ecx-=edx. Dropping the register hint lets mp seat edx by liveness to the sub, son ecx, len eax->ebx, dropping the +2 entry rotation) */
    enum EDelta0048ADC0 { EDelta0048ADC0_ }; register EDelta0048ADC0 delta; /* B20R116: register+enum delta combo (register delta pre-enum B19R8/R27/R44, enum delta plain since R97, combo never; obj 229 vs orig 227 entry son-first +2). Orig edx=matchPos first 0x48adc1, ecx=son, store, ecx=pos/sub ecx,edx delta in ecx. Register claimant on enum delta may reorder entry loads edx-first and drop +2 rotation. Confirm 227 edx-first; refute 229 son-first inert. */ /* B20R97: enum-typed delta (obj 229 vs orig 227, entry son-first +2; const sonLocal R96, plain sonLocal R95, enum mp R90, register/volatile params R85-R92 tried, delta plain/signed/register tried, delta type class never varied). Orig delta is ecx: mov ecx,[pos slot] 0x48add3, sub ecx,edx mp 0x48addc, cmp ecx,esi cyclicBufferSize 0x48ae05, sub edx,ecx pb and sub edi,ecx cyclicPos chain, dec ecx at write 0x48ae6f, tail sub ecx,edx 0x48ae91, while edx=mp, ecx=son then delta, ebx=len, ebp=cur, esi/edi rotate. Plain delta is an equal mutable claimant born before son store and may rotate entry loads son-first; enum delta distinct from mp/pos/son claimants seats ecx after edx mp. Assignments cast below, uses promote identically, no frame/EH change, mangling unchanged. Confirm: 227 edx mp first, ecx delta; refute: 229 son-first. */ /* B20R78: plain unsigned delta (obj 229 vs orig 227, entry son-first +2; plain signed delta R75, volatile-pointee son R76, volatile cyclicBufferPos R77 all inert, unsigned delta only ever register pre-R75). Asm push ecx, edx=matchPos first, ecx=son, ebx=len(eax), eax=cyclicBufferPos, store, ecx=pos, ecx-=edx, cmp ecx,esi/jnc unsigned, dec ecx at write. Plain+unsigned is the untried combo: delta claimant joins the unsigned pos/mp class instead of the signed class, reshuffling entry allocator order so mp seats edx first, son ecx, len eax->ebx, dropping +2 rotation. Casts already present (&cur[-(int)delta]); compare/store values identical. */ /* B20R75: plain delta (obj 229 vs orig 227, entry son-first +2; register delta since B19R8, signed register R27/R44, plain delta never in current mp/diff/len2 context). Asm edx=matchPos first, ecx=son, ebx=len(eax), ecx=pos, ecx-=edx delta short-lived in ecx, recomputed at tail. Register delta is an early allocator claimant rotating entry loads son-first; plain delta seats ecx by liveness, mp edx first, son ecx, dropping +2 rotation. */ /* B20R44: signed delta in mp-before-decl/split context (obj 229 vs orig 227, prefix +0x2 orig 54 mov edx,[matchPos] obj 4c mov ecx first; register mp R43/plain mp R42/split R41 inert, signed delta only pre-R38 at obj232). Asm edx=matchPos first, ecx=son, ebx=len(eax), eax=cyclicBufferPos, store, ecx=pos, ecx-=edx. Signed delta claimant cannot coalesce with unsigned pos/mp chain, changing entry allocator order so mp seats edx, son ecx, len eax->ebx, dropping +2 rotation. Comparisons convert to unsigned, values identical. */
    /* B20R76: volatile-pointee son accesses via cast (obj 229 vs orig 227, entry son-first +2; volatile son param R74 mangles RAI vs units PAI so cannot sequence the load that way, plain delta R75 left rotation). Asm push ecx, edx=matchPos FIRST, ecx=son, ebx=len(eax), eax=cyclicBufferPos, store, son reloaded from slot per iteration. A volatile store is sequenced after the volatile matchPos read feeding mp, so the son address load cannot hoist ahead of it; edx=matchPos, ecx=son, dropping +2 rotation. Param type/mangling unchanged; confirm = 227/entry order, refute = still 229 son-first. */
    unsigned int *volatile &sonLocal = son; /* B20R100: reference alias to volatile son parameter replacing const-pointer sonLocal copy (plain sonLocal R95/const R96 inert, reference form never for son; mp reference alias R18 was a different local), orig evidence 0x48adc1 mov edx,[matchPos] first, 0x48adc5 mov ecx,[son] second, 0x48add0 store [ecx+eax*4]=edx, son reloaded from slot 0x48ae1f each iteration; copy local is an early son claimant hoisting son load ahead of matchPos (obj 229 vs orig 227 son-first +2), reference alias has no claimant of its own so the volatile son load is sequenced at the store after the volatile matchPos read feeding mp, confirm/refute: confirm 227 with edx=matchPos entry order, refute 229 son-first inert or extra reload */ /* B20R96: const-pointer sonLocal (obj 229 vs orig 227, entry son-first +2; plain sonLocal R95, register/volatile/enum claimants R85-R92 inert). Asm mov edx,[matchPos] 0x48adc1 FIRST, mov ecx,[son] 0x48adc5, store 0x48add0, ecx reused pos-mp delta 0x48addc -- ecx caller-saved write-once, register hint risks callee-saved claim instead of sequencing load second. No slot/frame/EH change, mangling unchanged. Confirm: 227 edx-first; refute: 229 son-first. */ // B20R95: named son pointer local born after mp (orig loads edx=matchPos first, then ecx=son, eax=cyclicBufferPos, store, ecx=pos, ecx-=edx; named son-local claimant born after mp never tried, mp enum/register/signed/decl-order and volatile-son casts inert, obj 229 vs orig 227 son-first -- may sequence son load second ecx drop +2 entry rotation. Confirm 227 edx-first; refute 229 inert)
    // B20R117: aggregate entry claimant, mp field initialized before son field
    // (obj 229 vs orig 227, entry son-first +2; comma chain R110, goto R103,
    // register/enum claimants R111-R116 inert, local aggregate never tried).
    // Orig edx=matchPos loaded first 0x48adc1, ecx=son, store, ecx=pos-matchPos.
    // Aggregate initialization order seats the mp load ahead of the son load
    // in the claimant graph, dropping the +2 rotation. Confirm 227 edx-first;
    // refute 229 son-first.
    unsigned int deltaRaw0048ADC0;
    SEntry0048ADC0 entry0048ADC0;
    entry0048ADC0.mp = mp.mp;
    entry0048ADC0.Entry0048ADC0(sonLocal, cyclicBufferPos, pos,
                                deltaRaw0048ADC0); /* B20R126 out-ref, see above */
    delta = (EDelta0048ADC0)deltaRaw0048ADC0; /* B20R118 entry helper, see above */ /* B20R110: comma-sequenced entry store+delta birth in one expression (separate statements in every dose; split cyclicPos R109/compound delta R108/reversed subscript R105 inert 229 vs orig 227 entry son-first +2). Orig edx=matchPos first, ecx=son, ebx=len(eax), eax=cyclicBufferPos, store, ecx=pos, sub ecx,edx delta -- one sequenced chain. Comma node binds store claimant after mp and delta birth after store in a single expression tree, reseeding entry allocator so edx=mp loads before ecx=son, dropping +2. Confirm 227 edx-first; refute 229 son-first. */ /* B20R105: reversed subscript entry store, index claimant evaluated before son base (subscript base-first in every dose, obj 229 vs orig 227 entry son-first +2; goto R103/enum diff R99/reference sonLocal R100 inert). Orig push ecx, edx=matchPos first, ecx=son, ebx=len(eax), eax=cyclicBufferPos, [ecx+eax*4]=edx, ecx=pos, ecx-=edx. Index-first form births cyclicBufferPos/mp claimants ahead of the son load, reseeding entry allocator so edx=mp loads before ecx=son, dropping +2 rotation. Same address/value, mangling unchanged. Confirm: 227 edx-first; refute: 229 son-first inert. */ /* B20R79: volatile read of son variable via cast (obj 229 vs orig 227, entry son-first +2; volatile-pointee store R76/plain delta R75/unsigned delta R78 inert, volatile son param R74 mangles RAI). Asm push ecx, edx=matchPos first, ecx=son, ebx=len(eax), eax=cyclicBufferPos, [ecx+eax*4]=edx. Plain son load hoists ahead of the volatile matchPos read feeding mp; a volatile son-variable read is sequenced after that volatile read and cannot hoist, seating edx=mp, ecx=son, dropping +2. Param type/mangling unchanged; confirm=227, refute=229 son-first. */
    /* B20R41: split delta birth (obj 229 vs orig 227, prefix +0x2 orig 54 mov edx,[matchPos] obj 4c mov ecx first; plain mp B20R40 / register mp B20R39 inert). Asm: edx=matchPos, ecx=son, eax=cyclicBufferPos, [ecx+eax*4]=edx, then ecx=pos, ecx-=edx delta in two steps. Fused delta=pos-mp births the pos claimant before the son store, seating ecx first; split form births pos in ecx only after the store, reusing edx=mp for the sub as orig, dropping the +2 entry rotation. */
 /* R108: compound in-place delta sub (orig sub ecx,edx 0x48addc + tail sub ecx,edx 0x48ae91; explicit enum reassign since R97, obj 229 vs orig 227 entry son-first +2). In-place node pins delta as ecx claimant born after the son store, reseeding entry so edx=matchPos loads before ecx=son. Confirm 227 edx-first; refute 229 son-first. */
    // B19R3: revert B19R2 head-assigned delta (217 -> 200
    // vs orig 227, rotation did not materialize) back to
    // delta before the loop + recompute at the body tail,
    // and make cyclicBufferPos/cyclicBufferSize volatile
    // parameters read once per iteration into plain locals
    // (orig esi=cyclicSize / eax=cyclicPos clobbered in
    // the body and reloaded at the back edge + mov edi,edi
    // pad = the 10 bytes missing from the 217 form; plain
    // params were held in callee-saved regs with no
    // reloads.  Top-level volatile scalars leave the
    // mangling unchanged).
    // B19R8: register delta (retry after RAI mangling fix;
    // orig ecx=delta before loop and at tail recompute).

    // B19R5: explicit test + do-while with head dec
    // (orig test cutValue / je exit, dec/store at loop
    // head, tail test of slot, NO final decrement;
    // while (cutValue-- != 0) with volatile cutValue
    // R4 emitted an extra final dec/store block,
    // obj 233 vs orig 227.  This form should drop
    // that block, -10, keeping dec/store/reload).
    // B20R11F: orig loop shape -- delta computed before
    // the loop and recomputed at the tail (ecx=[pos]-
    // [matchPos] at tail), entry test cutValue/jz exit,
    // dec at head, tail test of decremented cutValue
    // with no final dec (for(;;) head-recompute +
    // combined cutValue-- test B20R3/B20R10F obj 218 vs
    // orig 227, -9 = missing entry/tail tests and tail
    // delta reloads). Plain cutValue now (volatile form
    // overshot in B19R5 context); body unchanged.
    /* B20R27: signed delta claimant (obj 232 vs orig 227, prefix
       +0x2 orig 54 obj 44 first load edx vs eax; mp copy/reference/
       decl-order/signedness/pointer-arithmetic/sonBase/index-temp/
       helper-order/pool-At axes B20R10F-B20R26 all seat matchPos
       load in eax). Delta itself was always unsigned: a signed
       register claimant cannot coalesce with the unsigned
       pos/matchPos chain, changing allocator order at entry so
       mp seats edx, son ecx and len eax->ebx as orig, dropping
       the +5 rotation. Compare below auto-converts to unsigned;
       same values. */
    /* B20R35: delta already born at entry above */
    if (cutValue != 0) do { /* B20R101: positive cutValue guard wrapping do-while, early-return removed (if==0 return in every current dose, obj 229 vs orig 227 entry son-first +2). Orig TEST EDX,EDX/JZ exit at end 0x48adee, JMP loop head, single return epilogue MOV EAX,EDI -- exactly positive-guard layout, not an early return claimant. Removing one return/block scope reseats entry allocator order toward edx=matchPos first, ecx=son, dropping +2. Same test/loop semantics. Confirm 227 edx first; refute 229 son-first. */
        // B19R9: volatile cyclic parameters read direct in
        // the expressions, no cycSize/cycPos plain locals
        // (orig esi=cyclicBufferSize / eax=cyclicBufferPos
        // reloaded on the back edge + mov edi,edi pad, then
        // dec cutValue at the head; R3-R8 plain locals
        // absorbed the reloads inside the body, obj 221 vs
        // orig 227, len=ebp/cur=edi rotation.  Direct-param
        // form is the twin 48aeb0/48b030 shape).
        cutValue--;
        if (delta >= cyclicBufferSize) {
            return distances;
        }
        {
            // B19R1: upstream cyclicPos index form, pb
            // first (orig edx=cur-delta, eax=cyclicPos
            // reload / cmp eax,ecx / sbb edi,edi / and
            // edi,esi / sub edi,ecx / add edi,eax / eax=
            // son / eax=[eax+edi*4] store matchPos slot;
            // pair pointer arithmetic B18R5-R14 obj 221
            // vs orig 227).
            /* B20R20: pb via negative index form &cur[-(int)delta]
               (obj 232 vs orig 227, prefix first load eax vs orig
               edx; mp copy/reference/decl-order axes all seat mp=eax
               rotating len. Index-form pb changes delta's live-range
               shape at the loop head, freeing eax for len->ebx and
               seating the matchPos load in edx; same address). */
            register const unsigned char *const pb = &cur[-(int)delta]; /* B20R113: register pb (obj 229 vs orig 227, entry son-first +2; pb form R20/pointer-arith compare R112/const-ptr tried, pb storage class never varied, register hinted on params/mp/pc but never pb). Orig pb=edx: mov edx,ebp 0x48ae11, sub edx,ecx delta, mov al,[edx+ebx]/cmp al,[ebx+ebp], mov al,[edx]/cmp al,[ebp], sub edx,ebp diff -- pb is the first loop-body claimant, born before cyclicPos edi chain. Register claimant on pb reseeds backward allocator priority at the loop head so entry loads edx=matchPos (0x48adc1) before ecx=son (0x48adc5), dropping the +2 rotation. Confirm=227 edx matchPos first; refute=229 son-first inert. */
                register unsigned int cyclicPos = cyclicBufferPos; /* B20R114: register cyclicPos (229 vs227 son-first, register never on it thru R113). Confirm 227 edx matchPos first; refute 229. */ /* R109: split cyclicPos birth, plain copy of the single volatile load held in eax (orig cmp eax,ecx 0x48ae15 / add edi,eax 0x48ae1d; fused arithmetic init in every prior dose, obj 229 vs orig 227 entry son-first +2). Copy claimant reseeds entry allocator so edx=matchPos loads before ecx=son. Confirm 227 edx-first; refute 229 son-first. */
                cyclicPos = cyclicPos - delta +
                    (cyclicPos < delta ? cyclicBufferSize : 0);
            matchPos = ((volatile unsigned int *)son)[cyclicPos]; /* B20R76: volatile-pointee son load, twin of entry store above; orig reloads son from its slot each iteration (mov eax,[esp+0x28]) and stores matchPos slot. */
            if (*(pb + len) != *(cur + len) || *pb != *cur) goto nextIter0048ADC0; /* B20R112: pointer-arithmetic pb/cur mismatch compare (subscript form in every dose; goto extraction R103, comma entry chain R110, register pc R111 inert 229 vs orig 227 entry son-first +2). Orig MOV AL,[EDX+EBX] / CMP AL,[EBX+EBP] at 0x48ae2a, then MOV AL,[EDX] / CMP AL,[EBP] -- base+index derefs with pb=EDX, len=EBX, cur=EBP. Deref-add evaluates base claimants before index at the loop's hottest compare, reseeding backward allocator priority so edx=matchPos loads before ecx=son at entry, dropping the +2 rotation. Same bytes/order/short-circuit. Confirm: 227, edx-first entry; refute: 229 son-first inert. */ { /* B20R103: mismatch goto extraction to tail delta recompute (positive && wrapper in every prior dose, obj 229 vs orig 227 entry son-first +2; sonLocal reference R100, positive cutValue guard R101, inner do-while R102, enum/register/volatile claimants R85-R99 inert, goto never tried here). Orig 0x48ae30/0x48ae37 jnz 0x48ae81 shared tail block (edi=distances reload, ecx=pos, edx=matchPos, sub ecx,edx delta) -- mismatch branches forward to tail, match falls through. Inverted || + goto makes that the source layout and removes the nested-if block scope, reseeding backward allocator order so edx=matchPos loads first at 0x48adc1, ecx=son second, dropping +2. Same tests/values, mangling unchanged. Confirm: 227 edx-first entry; refute: 229 son-first inert or size blowup. */
                /* R83: lenLimitLocal hoisted to this scope so the exit test below reuses the cached eax=lenLimit (orig cmp esi,eax at 0x48ae75, no reload) instead of re-reading volatile lenLimit. */
                const unsigned int lenLimitLocal = lenLimit; /* B20R106: const lenLimitLocal (obj 229 vs orig 227 entry son-first +2; hoisted mutable since R83, goto R103/reversed subscript R105 inert). Orig mov eax,[lenLimit] 0x48ae39 held to cmp esi,eax, never rewritten. Immutable claimant reseeds backward priority so edx=matchPos loads first, ecx=son second, dropping +2. Same value/compares. Confirm: 227 edx-first entry; refute: 229 son-first inert or homes) */
                register int len2; /* B20R115: register len2 (229 vs 227 son-first; register pc/pb/cyclicPos R111/R113/R114 inert, len2 never register in block-local context). Orig esi=len2; confirm 227 edx-first, refute 229. */
                {
                    /* B20R94: diff assigned after pc decl below (diff-then-pc every dose; volatile/register param twins R85-R92, enum mp R90 inert 229 vs orig 227 entry son-first +2). Orig lea edi,[ebp+1] pc before diff store [esp+0x10]; pc claimant born before diff homed. pc-first birth mirrors orig. Confirm 227 edx=matchPos first; refute 229. */
                    // B18R7: inner compare through a
                    // walking pointer (orig lea edi,
                    // [ebp+1] / mov dl,[diff+edi] /
                    // cmp dl,[edi] / inc esi / inc edi;
                    // cur[len2+diff] indexing B18R5-R6
                    // was 224 vs orig 227).
                    register const unsigned char *pc = cur + 1; /* B20R111: register pc walking pointer (orig lea edi,[ebp+1] at 0x48ae48, cmp dl,[edi], inc edi in inner scan, pc never homed; pc plain in every dose, register hinted on params/mp/sonLocal-adjacent claimants but never pc). Register claimant may pin edi seat beside esi=len2, reseeding entry allocator so edx=matchPos loads before ecx=son. Confirm: 227, edx-first entry, edi=pc; refute: 229 son-first inert or pc homes. */
                    diff = (EDiff0048ADC0)(int)(pb - cur); /* B20R94: diff homed after pc birth */
                    /* B20R37: lenLimit cached once for inner loop, asm mov eax,[lenLimit] once / cmp eax,esi / cmp esi,eax per iteration, no reload (obj 231 vs orig 227) */
                    /* B20R102: inner scan as pre-checked do-while
                       with prefix increments (for-loop form in
                       every prior dose, obj 229 vs orig 227 entry
                       son-first +2). Orig 0x48ae3d mov esi,1 /
                       cmp eax,esi / jz done pre-check, body
                       compare, inc esi / inc edi / cmp esi,eax /
                       jnz back -- increments before the back-edge
                       test, no loop-head test. Do-while shape
                       reseeds len2/pc live ranges backward into
                       the entry allocator, possibly seating
                       matchPos edx ahead of son ecx. Same scan. */
                    len2 = (int)Scan0048ADC0(pc, (int)diff,
                                             lenLimitLocal); /* B20R119 scan helper, see above */
                }
                if (len < len2) {
                    // B18R12: dist writes through a plain
                    // copy, one volatile read + one
                    // volatile store-back (orig edi=
                    // [dist slot] reload / [edi]=len2 /
                    // add edi,4 / dec ecx / [edi]=ecx /
                    // add edi,4 / mov [slot],edi;
                    // *dist++ twice B18R11 obj 237 vs
                    // orig 227, plain dist was 217).
                    // B18R13: plain-copy writes as
                    // *d++ twice, still one volatile
                    // read + one store-back (orig edi=
                    // [slot] / [edi]=len2 / add edi,4 /
                    // dec ecx / [edi]=ecx / add edi,4 /
                    // mov [slot],edi; indexed d[0]/d[1]
                    // + d+2 B18R12 obj 219 vs orig 227,
                    // *dist++ twice was 237).
                    // B19R6: plain-copy writes, one
                    // volatile read + one store-back
                    // (orig mov edi,[dist slot] / [edi]=
                    // len2 / add edi,4 / dec ecx / [edi]=
                    // ecx / add edi,4 / mov [slot],edi).
                    {
                        // B20R5: upstream *distances++
                        // writes (orig edi=[distances
                        // slot], [edi]=len2, add edi,4,
                        // dec delta, [edi]=delta, add
                        // edi,4, store slot back; indexed
                        // [0]/[1] + += 2 was emulation).
                        distances = Write0048ADC0(distances,
                            (unsigned int)len2, (unsigned int)delta); /* B20R120 write helper, see above */
                    // B18R14: delta pre-decremented in
                    // the write (orig add edi,4 / dec
                    // ecx / [edi]=ecx / add edi,4, delta
                    // recomputed at the tail; delta - 1
                    // expression B18R5-R13 obj 221 vs
                    // orig 227).
                        /* B20R120: second write inside Write0048ADC0 */
                    }
                    if (len2 == lenLimitLocal) { /* R104: return test before len update, orig cmp esi,eax / mov ebx,esi / jz */
                        return distances;
                    }
                    len = len2;
                }
            }
        }
        nextIter0048ADC0: delta = (EDelta0048ADC0)pos; /* B20R103 goto target, see mismatch test above */
        (int &)delta -= matchPos; /* R108: split tail delta, in-place sub as orig mov ecx,[pos]/sub ecx,edx (fused pos-matchPos in every prior dose); see entry dose above. */
    } while (cutValue != 0);
    return distances;
}


// ---- static helpers defined in src/smallfuncs33.cpp (matched
// 0x0048b160 / 0x0048ad70, eax = p in orig) ----
struct CUnk0048B160 {
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[8];
    unsigned int m_14;
};
struct CUnk0048AD70 {
    char _pad[4];
    unsigned int m_4;
    char _pad2[4];
    unsigned int m_c;
    char _pad3[4];
    unsigned int m_14;
    unsigned int m_18;
    unsigned char m_1c;
    char _pad4[0x44 - 0x1d];
    unsigned int m_44;
};
static __declspec(noinline) void Func0048B160(CUnk0048B160 *p);
// B19R6: reference parameter for the AD70 dummy copy
// (orig call sites in 48b7a0/48b850/48b930 tail mov
// eax,esi / call; obj calls with no mov -- the plain
// pointer dummy's static convention seated p in esi,
// costing 2 bytes in each skip function.  Reference
// parameter seated p in eax for 48ac50; same shape
// here should restore mov eax,esi at all three tails,
// +2 each.  Dummy copy only, not a unit; grep-verified
// callers are the B160 copy + the three assigned skips).
// B19R7: volatile pointer parameter for the AD70
// dummy copy (reference param R6 still emitted no
// mov eax,esi at the three skip tails, -2 each;
// volatile-param lever pins the static convention
// to eax=p as orig, cf. B160 plain-pointer dummy
// whose tails do emit mov eax,esi.  Dummy copy
// only, not a unit; grep-verified callers are the
// anchor, the B160 copy and the three assigned
// skips, all in this file).
// B19R8: plain pointer again (volatile R7 still emitted
// no mov eax,esi at the three skip tails); the new lever
// is the dummy BODY below -- static shaped callees as in
// the matched smallfuncs33 original, so p is needed in
// eax inside the dummy and the static convention should
// seat incoming p in eax (+2 mov eax,esi at each tail:
// needed by b850/b930, offset in b7a0 by its hash copy).
static __declspec(noinline) void Func0048AD70(CUnk0048AD70 *p);

// Shaped anchor: first caller in TU, plain pointer argument so
// the static convention for both helpers is tailored to eax=p
// (orig call sites in 48b7a0/48b850/48b930: mov eax,esi).
void AnchorLzma33Helpers(void *p, void *q)
{
    Func0048B160((CUnk0048B160 *)((char *)p + *(int *)q));
    Func0048AD70((CUnk0048AD70 *)((char *)q + *(int *)p));
}

// Local copies of the matched helpers (defined in
// src/smallfuncs33.cpp) so the static register convention at the
// call sites below is tailored as in the pre-split TU; these
// copies are not unit-checked.
// B19R8: shaped static callees mirroring the matched
// 48ad40/48a970 (eax=p convention), replacing extern
// void* helpers that gave the dummy no eax pressure.
static __declspec(noinline) void Helper0048AD40(CUnk0048AD70 *p)
{
    if (p->m_14 == p->m_18) {
        p->m_14 = 0;
    }
}
static __declspec(noinline) void Helper0048A970(CUnk0048AD70 *p)
{
    if (p->m_4 != 0) {
        p->m_18 = p->m_14;
    }
}
// B19R10: extern clobber call at the AD70 dummy tail
// (orig 48b930 p=esi held across the B160/AD70 calls,
// mov eax,esi at both tails; R9 p collapsed to eax with
// no movs and jmp rel8, obj 162 vs orig 171, because the
// static dummy bodies end in the AC50 call returning p
// in eax, so the compiler knows eax=p survives both
// calls.  An extern tail call makes eax clobbered across
// AD70/B160, forcing p into callee-saved esi in 48b930;
// 48b7a0/48b850 already seat p=esi via their extern
// helper, tails should keep mov eax,esi.  Dummy only).
extern void Helper0048AD70Clobber(void);
static __declspec(noinline) void Func0048AD70(CUnk0048AD70 *p)
{
    if (p->m_4 == 0xffffffffu) {
        Helper0048AD40(p);
    }
    if (!p->m_1c && p->m_44 == p->m_c - p->m_4) {
        Helper0048A970(p);
    }
    if (p->m_14 == p->m_18) {
        p->m_14 = 0;
    }
    Func0048AC50(*(CUnk0048AC50 *)p);
    Helper0048AD70Clobber();
}
static __declspec(noinline) void Func0048B160(CUnk0048B160 *p)
{
    unsigned int cyc = p->m_14;
    unsigned char *buf = p->m_0;
    p->m_14 = cyc + 1;
    unsigned int pos = p->m_4;
    p->m_0 = buf + 1;
    p->m_4 = pos + 1;
    if (pos + 1 == p->m_8) {
        Func0048AD70((CUnk0048AD70 *)p);
    }
}

// ---- 0x0048b7a0 (stack args, cdecl; bt3 skip loop) ----
struct CUnk0048B7A0 {
    unsigned char *volatile m_0; /* B20R79: volatile data-base member (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy, crc/mask=ebx hash=edi pos=edx; const data R78/volatile crc table R77/signed avail R74/GET_HASH_3 R73 inert, m_0 member volatility never varied). Asm ecx=data first, edi=crc[data[0]], eax=data[1], edx=0/dh=data[2], ecx=m_24 hash base into freed ecx, edi=mask->pos, edx=hashValue, ebx=oldPos, no copy; data reloaded at helper push and tail inc. Volatile m_0 pins the data load as first claimant in ecx, hash takes freed ecx, crc/mask/pos edi, copy drops -2. Struct used only by Func0048B7A0, mangling AAU unchanged; confirm=163, refute=165 inert. */
    volatile unsigned int m_4; /* B20R87: volatile pos member (obj 165 vs orig 163, +2 mov ecx,edx copy, crc/mask=ebx hash=edi pos=edx; register byte2 R86/in-place byte2 R85/signed pos R82/volatile pos-load cast R80 inert, m_4 member volatility never varied, m_0/m_24/m_2c/m_60 already volatile). Asm edi=m_4 pos after oldPos load, m_4 reloaded for helper push, tail load/inc/store m_4 after m_14/m_0 stores. Volatile member sequences the pos read after the volatile crc/m_24/m_2c reads at its source point, seating pos edi after mask dies, hash freed ecx, crc/mask edi, copy drops -2; helper/tail reloads as orig. Struct used only by Func0048B7A0, mangling AAU unchanged; confirm=163/no copy, refute=165 inert. */
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    // B19R11: volatile hash-base member (see hash
    // local below; pins the single m_24 load at its
    // source point, struct-local, mangling AAU same).
    unsigned int *volatile m_24; /* B20R76: volatile hash-base member restored (R75 plain m_24 regressed obj 165 -> 197 vs orig 163 per CI, plain load sinks/duplicates across the hash chain; volatile member since B19R11 held 165). Restore is the baseline for the signed crc-table dose below; confirm = back to <=165, refute = stays near 197 (then R75 was not the cause). Struct-local, mangling AAU unchanged. */
    unsigned int *m_28;
    // B20R10F: volatile hashMask member (R10 plain data
    // inert, obj 165 vs orig 163, +2 = mov ecx,edx
    // hashValue copy with mask hoisted to ebx, hash=edi,
    // pos=edx; orig ecx=hash base, edi=crc->mask->pos,
    // edx=hashValue, ebx=oldPos, no copy.  Pinning the
    // mask load at the &= point, where edi is free after
    // xor eax,edi, should seat mask=edi short-lived and
    // pos=edi after it, hash=ecx, dropping the copy, -2.
    // Struct-local, m_2c read only at the &=, mangling
    // AAU unchanged).
    volatile unsigned int m_2c;
    unsigned int m_30;
    char _pad3[0x60 - 0x34];
    volatile int m_60[256]; /* B20R77: volatile crc table element (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy, crc/mask=ebx hash=edi pos=edx; signed table R76/signed avail R74/GET_HASH_3 R73 inert, table volatility never varied). Asm ecx=data, edi=crc[data[0]] second, eax=data[1], edx=0/dh=data[2], ecx=m_24 hash base, xor eax,edi, edi=mask, edx=hashValue, ebx=oldPos, edi=pos, no copy. Volatile crc load is sequenced before volatile m_24/m_2c loads in source order and cannot sink/duplicate across hash chain, pinning crc claimant birth at orig point so crc/mask/pos take edi and hash freed ecx, copy drops -2. Struct used only by Func0048B7A0, mangling AAU unchanged; confirm=163/no copy, refute=165 inert. */ /* B20R76: signed crc table element (obj 165 baseline vs orig 163, +2 mov ecx,edx hashValue copy, crc/mask=ebx hash=edi pos=edx; crc local signedness/register/plain R43/R54 inert, table element type never varied). Asm edi=crc[data[0]], eax=data[1], xor eax,edi, edi=mask, edx=hashValue, ecx=hash, ebx=oldPos, edi=pos, no copy. A signed table load births crcValue in the signed claimant class at the load itself (no unsigned-to-int cast coalescing with the hash chain), reshuffling seats so crc/mask/pos take edi and hash the freed ecx, dropping the copy -2. Struct used only by Func0048B7A0, mangling AAU unchanged; confirm = 163/no copy, refute = 165 inert. */
    // B20R119: forceinline member accessor for the hash base (obj 165
    // vs orig 163, +2 mov ecx,edx copy; aggregate R118, goto R117,
    // register and enum claimants R111-R116 inert, member accessor
    // never tried here). Orig ecx=data, edi=crc, eax=data[1],
    // ecx=m_24 hash base at 0x48b7cb into the freed ecx, edx=hashValue,
    // ebx=oldPos, no copy. Accessor boundary births the hash claimant
    // through this at the aggregate init, reseating hash into freed
    // ecx so the copy drops. Confirm 163 no copy; refute 165.
    __forceinline int *Hash0048B7A0(void) { return (int *)m_24; }
    /* B20R125: store block as member method, this=p (obj 165 vs orig 163 +2 mov ecx,edx copy; free helper R122/fastcall, in-place mask R124, accessor R119 inert, member store never tried). Orig esi=p throughout, ecx=hash base 0x48b7cb, edx=hashValue, ebx=oldPos, and eax,0x3ff, no copy. This-claimant tied to esi-resident p reseeds the inlined store graph so hash takes freed ecx and the copy drops -2. Confirm 163 no copy; refute 165 inert. */
    __forceinline unsigned int Store0048B7A0(int hv, int *&hash137, unsigned int hv3) const /* R139: unsigned oldPos return, upstream UInt32 oldPos slot type (obj 165 vs orig 163 +2 mov ecx,edx copy; int return in every Store dose R122-R138, return signedness never varied). Orig ebx=oldPos 0x48b7d7, ecx=hash base 0x48b7cb, edx=hashValue, edi=mask->pos, no copy. Unsigned return claimant class at oldPos birth may reseat hash into freed ecx and drop the copy -2. Confirm 163 no mov ecx,edx; refute 165 inert. Same loads/stores/order, mangling unchanged. */ /* R137: hash base by reference-to-pointer aliasing the aggregate member (obj 165 vs orig 163 +2 mov ecx,edx copy; by-value hash in every Store dose R122-R136, reference Store param only B930 hashValue R126, never here). Orig ecx=m_24 hash base 0x48b7cb loaded into freed ecx before xor eax,edi, edx=hashValue, ebx=oldPos, edi=mask then pos, no copy. Alias claimant has no copy of its own, so hash load is born at Store use in freed ecx instead of competing as an early by-value claimant rotating seats and birthing the copy. Confirm 163 no mov ecx,edx; refute 165 inert. Same loads/stores/order, mangling unchanged. */ /* R136: Store param order hv-first, hash/hv3/hv in every prior Store dose and param order never varied (orig eax=hv and eax,0x3ff hash2 store, ecx=hash, edx=hv3 masked, ebx=oldPos, edi=pos; obj 165 vs orig 163 +2 mov ecx,edx copy). Binding hv first in the inlined store may seat hv=eax without the copy. Confirm 163 no mov ecx,edx; refute 165 inert. Same loads/stores/order, mangling unchanged. */ /* R134: pos load inside Store via this, after oldPos load (obj 165 vs orig 163 +2 mov ecx,edx copy; pos as call arg in every Store dose R122-R132, r133 unsigned pos param inert). Orig ebx=oldPos 0x48b7d7, then edi=m_4 pos 0x48b7de, stores, ecx=hash edx=hv3 no copy; arg evaluation births volatile m_4 load before the oldPos load, rotating hash/hv3 seats and birthing the copy. Reading m_4 inside after oldPos mirrors orig order exactly. Confirm 163 no copy; refute 165 inert. */ /* B20R128: stdcall member Store (obj 165 vs orig 163 +2 mov ecx,edx copy; const member R127/member R125/fastcall free R122 inert, stdcall member never here). Orig ecx=hash 0x48b7cb, edx=hv3, edi=mask, ebx=oldPos, no copy. Stdcall-this claimant reseeds hash ecx ahead of hv3 edx, copy drops. Confirm 163 no copy; refute 165 inert. */ /* B20R127: const-qualified member Store (obj 165 vs orig 163 mov ecx,edx copy; member store R125/forward member R126 inert, const this never). Confirm 163 no copy, hash in free ecx; refute 165 inert. */
    {
        int oldPos = *(hash137 + 0x400 + hv3); /* R163: deref-add oldPos load, base-first (orig [ecx+edx*4+0x1000] 0x48b7d7) */
        unsigned int pos = m_4; /* R134: orig edi=m_4 after oldPos load, see decl */
        *(hash137 + 0x400 + hv3) = pos; /* R148: separate stores orig order, hv masked at hash2 store below */
        *(hash137 + (hv & 0x3ff)) = pos; /* B20R132: upstream chained hash store (LzFind.c Bt3_Skip line 681: p->hash[hash2Value] = p->hash[kFix3+hashValue] = p->pos; obj 165 vs orig 163 +2 mov ecx,edx copy; masked-at-store R104 and member/fastcall/stdcall Store R122-R128 inert, chain never tried). Orig ebx=oldPos 0x48b7d7, edi=pos 0x48b7de, store hv3 0x48b7e1, and eax,0x3ff 0x48b7e8, store hash2 0x48b7ed, ecx=hash base 0x48b7cb, edx=hv3, no copy. Single pos RHS claimant may seat hash ecx / hv3 edx and drop the copy -2. Confirm 163 no copy; refute 165 inert. */
        return oldPos;
    }
    /* B20R126: forwarding boundary as member method, this=p (obj 165
       vs orig 163 +2 mov ecx,edx copy; member store R125, free
       forward R123, accessor R119 inert, member forward never
       tried). Orig esi=p throughout, ecx=hash base 0x48b7cb,
       edx=hashValue, ebx=oldPos, interleaved push loads
       0x48b7f0-0x48b808, no copy. This-claimant at the push block
       reseeds backward priority so hash takes freed ecx and the
       copy drops. Confirm 163 no copy; refute 165 inert. */
    __forceinline void Forward0048B7A0(
        unsigned int cutValue, unsigned int cyclicSize,
        unsigned int cyclicPos, unsigned int *son, unsigned char *data,
        unsigned int pos, unsigned int oldPos, unsigned int avail);
};
/* B20R122: __fastcall store helper, hash=ecx hv3=edx orig seats
   0x48b7cb/0x48b7d7, no mov ecx,edx copy; aggregate R118/accessor
   R119/union byte2 R120/bitfield hv3 R121 inert obj 165 vs orig
   163. Confirm 163 no copy; refute 165 inert. */
/* B20R125: free Store0048B7A0 helper moved into CUnk0048B7A0 as member method above. */

extern void Helper0048B7A0_0048B030(
    unsigned int avail, unsigned int oldPos, unsigned int pos,
    unsigned char *data, unsigned int *son, unsigned int cyclicPos,
    unsigned int cyclicSize, unsigned int cutValue);
/* B20R123: forceinline forwarding boundary for the 0x48b030 call,
   args in orig push order cut/cycSize/cycPos/son/data/pos/oldPos/
   avail (obj 165 vs orig 163, +2 mov ecx,edx copy; fastcall store
   R122, accessor R119, aggregate R118 inert, call-push boundary
   never tried). Orig interleaves loads/pushes 0x48b7f0-0x48b808
   with ecx=hash, edx=hashValue, ebx=oldPos, ebp=avail, no copy;
   push-order claimant birth reseeds backward priority so hash
   takes freed ecx and the copy drops. Confirm: 163 no copy.
   Refute: 165 inert. */
__forceinline void CUnk0048B7A0::Forward0048B7A0(
    unsigned int cutValue, unsigned int cyclicSize,
    unsigned int cyclicPos, unsigned int *son, unsigned char *data,
    unsigned int pos, unsigned int oldPos, unsigned int avail)
{ /* B20R126 member forward, see struct declaration */
    Helper0048B7A0_0048B030(avail, oldPos, pos, data, son, cyclicPos,
                            cyclicSize, cutValue);
}

// B18R8: reference parameter (AAU mangling) with a
// register alias (orig p=ESI held across the loop,
// count dec in its stack slot; plain pointer parameter
// still mismatched, see round sizes in the report).
// Reference p is the alternative shape to volatile
// over-pinning, cf. 48d950/48e0b0.
// B18R9: volatile count parameter (orig dec count
// in its stack slot at the loop tail; reference p
// B18R8 inert, obj 161 vs orig 163.  Top-level
// volatile scalar leaves mangling unchanged).
// B18R10: plain count again (volatile count B18R9
// overshot 161 -> 166 vs orig 163) with register
// mask below for the edi seat.
__declspec(noinline) void Func0048B7A0(CUnk0048B7A0 &pRef, unsigned int count)
{
    /* B20R56: plain p, register hint dropped (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy; every other local de-claimed/signed R45-R55 inert, p register since B18R8 never de-claimed in hv context). Asm esi=p held across loop and B160/helper/AD70 calls, edi=crc->mask->pos, ecx=data->hash base, edx=hashValue, ebx=oldPos, ebp=avail, no copy. Register p outranks the crc/mask/hash chain in allocator priority, rotating hashValue into the ecx copy; plain p seats esi by liveness across the calls, chain falls to orig seats, copy drops -2. */
    /* R165: p declared inside loop below */ /* B20R92: const-pointer p, worker-rate-limit fallback dose by coordinator (p plain since reference-param form, const hash R91, enum crc R90, const mask R89, register crc R88, volatile m_4 R87 inert obj 165 vs orig 163, +2 mov ecx,edx hashValue copy, crc/mask=ebx hash=edi pos=edx; const p only in B930 twin R89, never here). Asm esi=p loaded once held across loop and helper/tail calls, ecx=data then hash base, edi=crc/mask/pos chain, edx=hashValue, ebx=oldPos, no copy. A const-pointer claimant born at loop head cannot coalesce with the hash chain, seats esi by liveness and reshuffles priority so hash takes freed ecx and copy drops, -2. p never reassigned, mangling AAU unchanged. Confirm 163 no copy; refute 165 inert. */
    do {
        CUnk0048B7A0 *const p = &pRef; /* R165: p decl sunk from function top into loop body (loop-scoped p dosed in twins B930/B850, never here; p only used in loop, obj 165 vs orig 163 extra mov ecx,edx copy). Confirm 163 no copy; refute inert 165. Same pointer/uses. */
        // B18R6: register avail/oldPos for the
        // callee-saved seats (orig ebp=avail pushed
        // last to the helper, ebx=oldPos; B18R5 plain
        // locals shrank obj to 156 vs orig 163).
        /* B20R36: register avail in orig-order context (obj 165 vs orig 163, +2 mov ecx,edx copy; asm ebp=[esi+0x10] avail held across whole iteration and pushed last to helper, no avail slot/reload. Plain avail B20R4 predates R32 orig-order chain; register claimant now should seat ebp and evict the crc/mask/hash rotation birthing the copy) */
        enum EAvail0048B7A0 { EAvail0048B7A0_ }; register const EAvail0048B7A0 avail = (EAvail0048B7A0)(int)p->m_10; /* R153: register-const-enum avail, initializer-born, assignment-in-condition dropped (obj 165 vs orig 163 +2 mov ecx,edx copy; avail plain R52/signed R74/enum R100/register+enum R116/assignment-in-condition R107 all inert, const never on avail here -- const dosed on p/data/crc/mask in this unit, const avail only in 0x48b930 twin R152). Orig mov ebp,[esi+0x10] 0x48b7a8, cmp ebp,3/jnc 0x48b7ab, ebp=avail held unmodified across whole iteration to push ebp 0x48b808, edi=crc 0x48b7be -> mask 0x48b7d0 -> pos, ecx=data 0x48b7b9 -> hash base 0x48b7cb, edx=hashValue, ebx=oldPos, no copy. Immutable register claimant born at the load anchors ebp as a write-once seat, reseeding callee-saved priority so crc/mask/pos take edi and hash the freed ecx, dropping the copy -2. Confirm=163 no mov ecx,edx; refute=165 inert or avail homes. Same guard/value/order, mangling unchanged. */ /* B20R116: register+enum avail combo (register avail pre-enum R36, enum avail plain since R100, combo never; obj 165 vs orig 163 +2 mov ecx,edx copy). Orig ebp=avail held across iteration, crc/mask/pos in edi, hash base ecx free no copy. Register claimant on enum avail claims ebp at birth, may reseat hash chain and drop copy -2. Confirm 163 no copy; refute 165 inert. */ /* B20R100: enum-typed avail claimant (avail plain/register R36/signed R74 tried, type class never varied; enum crc R90/hv R97/byte2 R96/mask R95/oldPos R99 inert), orig evidence 0x48b7a8 mov ebp,[esi+0x10] avail held across iteration to 0x48b808 push ebp, 0x48b7be edi=crc then 0x48b7d0 edi=mask, 0x48b7cb ecx=hash base, edx=hashValue index at 0x48b7d7; obj 165 vs orig 163 +2 mov ecx,edx copy with crc/mask=ebx hash=edi, distinct enum avail claimant reshuffles callee-saved seats so hash takes ecx and the copy drops, confirm/refute: confirm 163 no ecx,edx copy, refute 165 inert */ /* B20R74: signed avail (obj 165 vs orig 163, +2 mov ecx,edx copy; GET_HASH_3 fused R73/plain p R56/signed oldPos R57 inert, avail signedness never varied, plain since R52). Asm ebp=avail held to helper push, edi=crc->mask->pos, ecx=data->hash, edx=hashValue, ebx=oldPos, no copy. Signed avail claimant cannot coalesce with unsigned pos/oldPos chain, reshuffling seats so hash takes freed ecx and copy drops -2. Casts below keep cmp/jnc and helper arg bits. */ /* B20R52: plain avail in hv context (obj 165 vs orig 163, +2 mov ecx,edx copy; signed plain mask R51/plain data R50 inert, avail register since R36 never de-claimed in hv context). Asm ebp=[esi+0x10] avail held across iteration, pushed last to helper, edi=crc->mask->pos, ecx=data->hash base, edx=hashValue, ebx=oldPos, no copy. Register avail claims ebp early rotating crc/mask/hash and birthing copy; plain avail seats ebp by liveness to push, hash freed ecx, copy drops -2. */
        if ((unsigned int)avail <= 2) { /* B20R107: assignment-in-condition, avail born at cmp as orig ebp */
            Func0048B160((CUnk0048B160 *)p);
            // B20R117: goto-tail branch layout (obj 165 vs orig 163, +2 mov
            // ecx,edx copy; register/enum claimants R111-R116 inert, branch
            // layout never varied). Orig cmp ebp,3 / jnc main 0x48b7ae, call
            // B160, jmp tail dec-count 0x48b7b7 -- call block jumps over the
            // main block, not an else. Goto form makes that the source block
            // order, reseating crc/mask/pos edi, hash ecx, hashValue edx and
            // dropping the copy. Confirm 163 no copy; refute 165.
            continue; /* R164: loop-continue edge, goto-to-tail-label dropped (orig B160 block jmp 0x48b834 straight to dec-count latch; obj 165 vs orig 163). Confirm 163 copy gone; refute inert 165. */
        }
        {
            // B19R6: register oldPos/pos declared before
            // data/crcValue (orig edi=crc->mask->pos,
            // ecx=data->hash, ebx=oldPos; R5 exact size
            // with crc/mask in ebx, hash in edi, an extra
            // mov ecx,edx hashValue copy and pos in edx.
            // Declaring the long-lived oldPos first
            // should claim ebx for it and leave edi for
            // the crc/mask/pos chain, removing the copy
            // (-2) that the AD70 reference tail adds (+2)).
            // B19R7: fused hash2 + hash-base load
            // interleaved + mask as field operand, no
            // crc/mask locals (orig edi=crc, eax=byte1,
            // xor edx,edx/dh=data[2], ecx=m_24,
            // eax^=edi, edi=m_2c, edx^=eax, and edx,edi,
            // ebx=oldPos, edi=pos; R6 split crc/byte1 +
            // crc-reused-as-mask exact size with
            // crc/mask/oldPos=ebx, hash=edi, hashValue
            // copy in ecx.  Upstream bt3 shape
            // hash2=crc^byte1, hashValue=(data[2]<<8)^
            // hash2, hashValue&=hashMask keeps hash2 in
            // eax and lets the mask load take edi after
            // the xor, freeing ebx for oldPos alone).
            {
            // B19R8: explicit register mask assigned after
            // hashValue, oldPos/pos initializer-born at
            // use (orig edi=mask->pos, ecx=hash base,
            // edx=hashValue, ebx=oldPos, no hashValue
            // copy; R7 field-operand mask seated mask=
            // ebx, hash=edi, hashValue copied to ecx,
            // pos=edx, exact size.  Mask local live only
            // to the and should take edi and free it for
            // pos; hash base then ecx, hashValue stays
            // edx, copy mov drops -2, offsetting the
            // AD70 tail +2).
            // B19R9: hash/mask declared uninitialized first,
            // plain mask split-assigned between hash2 and
            // hashValue at its orig load point (orig ecx=
            // hash base, edi=mask after xor eax,edi, edx=
            // hashValue, ebx=oldPos, edi=pos, no copy; R8
            // register mask initializer after hashValue was
            // hoisted to ebx before dh, hash took edi and a
            // mov ecx,edx copy cost +2, obj 165 vs orig 163.
            // Plain short-lived mask should take the freed
            // edi, hash ecx, hashValue stays edx).
            // B19R10: no hash/mask locals, field operands
            // direct (orig ecx=hash base loaded before the
            // xor, edi=mask after it, edx=hashValue, ebx=
            // oldPos, edi=pos, no copy; R9 hash/mask locals
            // seated mask=ebx early, hash=edi, hashValue
            // copied to ecx, pos=edx, obj 165 vs orig 163.
            // With hash2Value in eax and hashValue in edx,
            // the m_24 base load has only ecx free and the
            // m_2c mask operand only edi, at their orig
            // points; the mov ecx,edx copy should drop, -2).
            // B19R12: hash/oldPos declared uninitialized
            // before data/hash2, assigned at their orig
            // points below (orig ecx=hash base loaded
            // before xor eax,edi, edi=crc->mask->pos,
            // edx=hashValue, ebx=oldPos, no copy; R11
            // volatile hash read after hash2 still seated
            // mask=ebx early, hash=edi, mov ecx,edx copy,
            // pos=edx, obj 165 vs orig 163.  Declaring
            // oldPos first should reserve ebx for it so
            // the mask cannot take ebx and falls to the
            // freed edi, hash declared early takes ecx,
            // the copy drops, -2).
            /* B20R12: hash/oldPos declared at their use points below, not
               uninitialized-first (obj crc=ebx/hash=edi per +0x1f ModRM 5c
               vs orig 7c edi and +0x26 mov edi,[esi+0x24] vs orig xor
               edx,edx; early hash/oldPos decls outrank register crc for
               callee-saved seats.  Decl-at-use demotes hash to the freed
               ecx at its load and oldPos to ebx at its load, leaving
               edi for crc->mask->pos as orig; prior axes were register/
               volatile/order-of-load, never declaration placement). */
            // B20R3: plain oldPos, upstream decl (hash
            // base before hash2 B20R2 inert at obj 165
            // vs orig 163, +2 = mov ecx,edx hashValue
            // copy, mask=ebx/hash=edi; register oldPos
            // declared first reserves ebx ahead of the
            // mask.  Plain oldPos born at its load
            // should let mask take ebx->pos chain as
            // orig edi=crc->mask->pos... ecx=hash,
            // dropping the copy, -2).
            /* B20R12: oldPos declared at its load below. */
            // B20R10: plain data (obj 165 vs orig 163,
            // +2 = mov ecx,edx hashValue copy, mask=ebx/
            // hash=edi/pos=edx; orig data=ecx, crc->mask
            // ->pos=edi, hash=ecx, hashValue stays edx.
            // Register data claims a callee-saved seat
            // and rotates crc/mask/hash; plain short-
            // lived data should take ecx and free it
            // for hash, dropping the copy, -2).
            /* B20R16: volatile data pointee (plain data in
               every prior dose; register/decl-at-use/byte1-
               first/register-oldPos axes left crc=ebx and
               the volatile m_24 hash load emitted at +0x26
               ahead of orig xor edx,edx/dh=data[2], +0x1f
               ModRM 5c vs orig 7c).  Volatile byte loads
               cannot sink below the volatile hash-base
               load, pinning crc/byte1/dh in orig order so
               crc takes edi, hash the freed ecx, hashValue
               stays edx; same size, scheduling only. */
            register const unsigned char *const data = p->m_0; /* B20R151: register+const-pointer data combo (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy, crc/mask=ebx hash=edi pos=edx; register data only pre-B20R105 const-pointer form, combo never here; orig mov ecx,[esi] data first 0x48b7b9, edi=crc[data[0]], eax=data[1], xor edx,edx/mov dh,[ecx+2], then mov ecx,[esi+0x24] hash base into freed ecx 0x48b7cb, edi=mask->pos, edx=hashValue, ebx=oldPos, no copy. Immutable register claimant pins data as first short-lived ecx claimant so hash takes freed ecx and crc/mask/pos take edi, copy drops. Confirm = 163 no mov ecx,edx; refute = 165 inert) */ /* B20R105: const-pointer data, top-level const added (const pointee R78/plain/register/volatile-pointee tried, const-pointer form never here, only B930 twin R100; obj 165 vs orig 163 +2 mov ecx,edx copy, crc/mask=ebx hash=edi pos=edx). Orig ecx=data first, edi=crc[data[0]], eax=data[1], edx=0/dh=data[2], ecx=m_24 hash base into freed ecx, edi=mask->pos, edx=hashValue, ebx=oldPos, no copy. A const-pointer claimant born at the data load cannot coalesce with the hash chain, seating data ecx short-lived and hash in freed ecx so crc/mask/pos take edi and the copy drops -2. Local only, mangling unchanged. Confirm: 163 no copy; refute: 165 inert. */ /* B20R78: const data pointee (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy, crc/mask=ebx hash=edi pos=edx; volatile crc table R77/signed table R76/signed avail R74/GET_HASH_3 R73 inert, const data never tried in B7A0, only inert in B850/B930 twins' different chains). Asm ecx=data, edi=crc[data[0]], eax=data[1], edx=0/dh=data[2], ecx=m_24 hash base into freed ecx, xor eax,edi, edi=mask, edx=hashValue, ebx=oldPos, edi=pos, no copy. Non-const data claimant coalesces with the unsigned int* hash chain seating hash=edi and birthing the copy; const-pointee data cannot coalesce, seats short-lived ecx, hash takes freed ecx, copy drops -2. data is read-only below; struct/mangling unchanged. */ /* B20R50: plain data pointee in hv context (obj 165 vs orig 163, +2 mov ecx,edx copy; plain mask R49/plain hashValue R48 inert, volatile pointee since R16 never reverted in hv context). Asm ecx=data once, edi=crc[data[0]], eax=data[1], edx=0/dh=data[2], ecx=m_24 hash base into freed ecx, edi=mask->pos, edx=hashValue, no copy. Volatile byte loads pin crc/byte1/dh against volatile m_24 load, rotating hash to edi and birthing copy; plain data seats ecx short-lived, hash freed ecx, copy drops -2. */
            // B20R2: hash base loaded BEFORE the hash2
            // calc and hash2 unmasked again (masked
            // calc B19R14 inert at obj 165 vs orig
            // 163; orig ecx=m_24 loaded before xor
            // eax,edi, eax=hash2 unmasked feeding
            // hashValue, and eax,0x3ff only at the
            // store.  Every prior form loaded hash
            // after hash2, seating mask=ebx/hash=edi
            // with a mov ecx,edx copy; loading hash
            // while data/crc seats are live should
            // claim ecx for it and drop the copy, -2).
            // B20R11F: orig order crc(edi)/byte1/dh/hash(ecx)/
            // xor hash2; register crc + hashValue dh-part first
            // so volatile m_24 load pins after dh, before xor.
            enum ECrc0048B7A0 { ECrc0048B7A0_ }; const ECrc0048B7A0 crcValue = (ECrc0048B7A0)*(p->m_60 + *data); /* B20R152: plain const enum crcValue, register hint dropped (register-const enum since R111 through aggregate/bitfield hv3 R118-R121, dh-write byte2 R150, register-const data R151, all inert 165 vs orig 163 +2 mov ecx,edx copy, crc/mask=ebx hash=edi pos=edx; orig edi=crc[data[0]] 0x48b7be, ecx=m_24 hash into freed ecx 0x48b7cb, edi=mask->pos, edx=hashValue, ebx=oldPos, no copy). De-claiming crc lets it seat edi short-lived ahead of mask/pos so hash takes freed ecx and the copy drops -2. Confirm 163 no copy; refute 165 inert. */ /* B20R111: register const crcValue, register/enum/deref-add kept (orig mov edi,[esi+edx*4+0x60] crc at 0x48b7be, xor eax,edi at 0x48b7ce, edi then reused for mask/pos, crcValue read once never rewritten; const dosed on data/hash/mask/p in this unit, never crcValue). Immutable claimant may pin crc in edi short-lived so hash takes freed ecx and mov ecx,edx copy drops. Confirm: 163, no copy, edi=crc; refute: 165 inert or crc homes/reseats. */ /* R108: deref-add crc load (orig mov edi,[esi+edx*4+0x60] 0x48b7be, ecx=data base freed for hash 0x48b7cb; subscript m_60[data[0]] in every prior dose, obj 165 vs orig 163 +2 mov ecx,edx copy). Index claimant *data evaluated before crc base reseeds crc to edi short-lived, hash to freed ecx, byte2 edx, dropping the copy. Confirm 163 no copy; refute 165 inert. */ /* B20R90: crcValue local enum type (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy, crc and mask ebx, hash edi, pos edx; const mask R89, register crc R88, volatile m_4 R87, register byte2 R86, in-place byte2 R85 inert, crc plain/signed/register tried, type class never varied, no enum claimant in TU). Asm ecx=data, edi=crc table load second, eax=data byte1, edx zero dh=data byte2, ecx=m_24 hash base freed ecx, xor eax,edi, edi=m_2c mask, xor edx,eax, and edx,edi, ebx=oldPos, edi=pos, no copy. Enum crc cannot coalesce into int mask/pos chain claiming ebx, may seat edi as orig, hash freed ecx, hashValue edx, dropping copy. hv xor promotes crcValue int, mangling unchanged. Confirm: 163 no mov ecx,edx copy. Refute: 165 copy unchanged. */ /* B20R88: register crcValue byte2/volatile-member context (obj 165 vs orig 163 +2 mov ecx,edx copy crc/mask=ebx hash=edi pos=edx; volatile m_4 R87/register byte2 R86/in-place byte2 R85 inert, crc plain since R43, register crc never with named byte2+volatile m_0/m_4). Asm edi=crc second, xor eax,edi, edi=mask, edi=pos, no copy. Register crc born second claims edi ahead of hash, hash to ecx, copy drops -2. */ /* B20R43: plain crcValue in all-register context (obj 165 vs orig 163, +2 mov ecx,edx copy; register mask R42 / register hv/hashValue/hash R39-R41 inert, crc register in every hv-context dose). Asm edi=crc[data[0]] short-lived to xor eax,edi then edi=mask->pos, ecx=data->hash base, edx=hashValue, ebx=oldPos, no copy. Register crc claims a callee-saved seat (ebx) rotating mask/hash and birthing copy; plain crc by liveness seats edi and frees it for mask/pos, hash ecx, copy drops -2. */ /* B20R54: signed plain crcValue (obj 165 vs orig 163, +2 mov ecx,edx copy; plain hv R53/plain avail R52/signed mask R51 inert, crc signedness never varied, all locals now plain). Asm edi=crc[data[0]] short-lived to xor eax,edi, then edi=mask->pos, ecx=data->hash base, edx=hashValue, ebx=oldPos, ebp=avail, no copy. Unsigned crc coalesces with unsigned hashValue chain rotating hashValue to ecx copy; signed crc claimant cannot coalesce, seats edi short-lived, hashValue stays edx, hash freed ecx, copy drops -2. Xor value identical. */
            /* B20R14: byte1-first split hash2, ^= crc after the
               hash-base load (obj crc=ebx/hash=edi, hash load
               emitted before the xor at +0x26; fused crc^byte1
               births hash2 in crc's seat and lets hash take edi.
               Byte1-first births hash2 in eax as orig xor eax,edi,
               freeing edi for crc->mask->pos and ecx for hash;
               decl-at-use B20R12 / register/volatile axes differ). */
            /* B20R22: hashValue declared before hash2Value, assignments
               kept in orig byte-load order (obj 165 vs orig 163, +2
               mov ecx,edx copy, crc=ebx/hash=edi). Declaration order
               of this pair was never swapped: decl-at-use/byte1-first/
               register/volatile axes all declared hash2 first, so it
               outranked hashValue/hash for seats. HashValue as the
               earlier claimant should take edx, hash2 eax, leaving
               crc edi and hash the freed ecx, dropping the copy. */
            /* B20R26: signed hashValue/hash2Value pair (obj 165 vs
               orig 163, +2 mov ecx,edx hashValue copy, crc=ebx/hash=edi
               vs orig crc->mask->pos=edi, hash=ecx, hashValue=edx).
               Signedness of the hash pair itself was never varied here
               (decl-at-use/byte1-first/register pos+oldPos+hash/volatile
               data+mask+pos/Step-born hash2/index forms all unsigned):
               signed claimants cannot coalesce with the unsigned crc/
               mask chain, so hashValue keeps its own edx home, hash
               falls to the freed ecx and crc to edi, dropping the
               copy, -2. Values/masked slots identical. */
            /* B20R30: hash pair initializer-born, hashValue first
               (obj 165 vs orig 163, +2 mov ecx,edx copy, crc=ebx/
               hash=edi vs orig crc->mask->pos=edi, hash=ecx,
               hashValue=edx). Decl-order swap B20R22 kept separate
               assignments hash2-first, so hash2 still claimed its
               seat before hashValue was born; binding declaration
               to initialization births hashValue (edx) before
               hash2Value (eax), leaving crc edi and hash the freed
               ecx, dropping the copy, -2. Same values/order of
               byte loads may sink; semantics identical. */
            /* B20R32: orig-order plain reconstruction (obj 164 vs
               orig 163). Asm: edi=crc, eax=data[1], edx=0/dh=data[2],
               ecx=m_24, eax^=edi, edi=m_2c, edx^=eax, edx&=edi,
               ebx=hash[edx+0x400], edi=m_4, store, eax&=0x3ff, store.
               Pos is loaded only after oldPos, mask only after the
               hash2 xor, hash base into the freed ecx; the early
               register pos/hashPool/Step/signed claimants have no
               asm counterpart and cost the extra byte. */
            /* B20R38: single hv chain, asm eax=data[1] / xor eax,edi crc / xor edx,eax / and eax,0x3ff at store - hash2 is eax itself, no separate copy claimant (obj 165 vs orig 163) */
            /* B20R41: register hv (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy; register hashValue B20R40 / register hash B20R39 inert, hv itself plain in this function). Asm eax=data[1], xor eax,edi crc, xor edx,eax, and eax,0x3ff: hv is eax mutated in place, hashValue edx, hash base the freed ecx, no copy. hv is the only plain claimant among register crc/hashValue/hash/oldPos/pos/avail, so it coalesces and rotates hash to edi, birthing the copy; a register hv claimant holds eax, leaving ecx for hash, dropping the copy -2. */
            enum EHv0048B7A0 { EHv0048B7A0_ }; register EHv0048B7A0 hv = (EHv0048B7A0)data[1]; /* B20R114: register enum hv combo (165 vs163 +2 copy, combo never thru R113). Confirm 163 no mov ecx,edx; refute 165. */ /* B20R97: enum-typed hv, mutated by explicit reassign below (obj 165 vs orig 163, +2 mov ecx,edx copy; enum byte2 R96, enum mask R95, enum crc R90, const hash/p R91/R92 tried, hv plain/signed/register tried, hv type class never varied here). Orig hv is eax: movzx eax,byte [ecx+1] 0x48b7c2, xor eax,edi crc 0x48b7ce, xor edx,eax byte2 0x48b7d3, and eax,0x3ff 0x48b7e8, hash store through eax, while edi=crc/mask/pos, ecx=data/hash, edx=hashValue, ebx=oldPos, no copy. Plain int hv can coalesce with int crc/mask/pos chain claiming ebx and birthing ecx copy; enum hv distinct claimant stays eax, hash freed ecx, copy drops -2. Byte2 xor and index promote identically, no frame/EH change. Confirm: 163 no copy; refute: 165 inert. */ /* B20R53: plain signed hv in hv context (obj 165 vs orig 163, +2 mov ecx,edx copy; plain avail R52/signed plain mask R51 inert, hv register since R41 never de-claimed). Asm eax=data[1], xor eax,edi crc, xor edx,eax, and eax,0x3ff: hv is eax mutated in place short-lived, edi=crc->mask->pos, ecx=data->hash base, edx=hashValue, ebx=oldPos, ebp=avail, no copy. Register hv claims a seat rotating crc/mask/hash and birthing the copy; plain hv seats eax by liveness, hash freed ecx, copy drops -2. */ /* B20R44: signed register hv (obj 165 vs orig 163, +2 mov ecx,edx copy; plain crc R43/register mask R42/register hv unsigned R41 inert, hv signedness never varied here). Asm eax=data[1], xor eax,edi crc, xor edx,eax, and eax,0x3ff: hv eax mutated in place, hashValue edx, hash base freed ecx, crc/mask/pos edi, no copy. Signed hv cannot coalesce with unsigned crc/hashValue chain, holding eax so hash takes ecx and copy drops -2. */
            /* B20R40: register hashValue (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy; register hash base B20R39 inert, hashValue itself plain in hv context - decl-order/signed-pair/initializer axes predate hv). Asm edx=0/dh=data[2], ecx=m_24 hash base, xor eax,edi, edi=m_2c mask, xor edx,eax, and edx,edi, ebx=oldPos, edi=m_4 pos, no copy: hashValue is edx mutated in place. A register claimant keeps its edx home so hash base takes freed ecx, dropping the copy -2) */
            /* B20R39: register hash base (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy, crc/mask=ebx hash=edi pos=edx; asm ecx=data, edx=crc[data[0]]->edi, eax=data[1], xor edx,edx/dh=data[2], ecx=m_24 hash base into the ecx freed by data BEFORE xor eax,edi, edi=m_2c mask after it, xor edx,eax, and edx,edi, ebx=oldPos, edi=m_4 pos, no copy. Plain hash local in the hv context seats edi and births the copy; a register hash claimant at its orig load point should claim ecx, leaving edi for crc->mask->pos and edx for hashValue, dropping the copy -2) */
            enum EByte20048B7A0 { EByte20048B7A0_ }; register EByte20048B7A0 byte2Value = (EByte20048B7A0)0; ((unsigned char *)&byte2Value)[1] = data[2]; /* B20R150: register-enum dh-write byte2 (orig xor edx,edx/mov dh,[ecx+2] 0x48b7c6, xor edx,eax/and edx,edi in place, ecx=hash base 0x48b7cb, no copy; obj 165 vs orig 163 +2 mov ecx,edx; enum-register byte2 R96 only in shift form, dh-write R141 plain unsigned). Enum claimant distinct from hv/mask chain may seat edx while hash takes freed ecx, dropping copy. Confirm 163 no mov ecx,edx; refute 165 inert. Same value data[2]<<8. */ /* R141: register byte2 in dh-write form (plain since R120 union form; register byte2 R86/enum-register R96 only in pre-union shift form; obj 165 vs orig 163 +2 mov ecx,edx copy). Orig edx=byte2 mutated in place xor/and, ecx=hash base, edi=crc/mask/pos, no copy. Register claimant at dh birth may hold edx priority so hash takes freed ecx and copy drops -2. Confirm 163 no mov ecx,edx; refute 165 inert. */ /* B20R120: union high-byte byte2 (obj 165 vs orig 163, +2 mov ecx,edx copy; accessor R119, aggregate R118, goto R117 inert, partial-register union never here, only B850 twin R118). Orig xor edx,edx / mov dh,[ecx+2] 0x48b7c6, ecx=m_24 hash base into freed ecx, xor edx,eax / and edx,edi hashValue in edx, ebx=oldPos, edi=pos, no copy. A dh write can only seat in eax/ebx/ecx/edx; with hv eax and crc edi live, byte2 pins edx and hv3 inherits it, freeing ecx for the hash base so crc/mask/pos take edi and the copy drops -2. Confirm 163 no copy; refute 165 inert. */ /* B20R96: enum-typed register byte2Value, mutated by explicit reassign below (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy, crc/mask=ebx hash=edi pos=edx; enum mask R95, enum crc R90, const hash/p R91/R92, register byte2 R86 inert, byte2 type class never varied here). Asm 48b7c6 edx=0/dh=data[2], 48b7cb ecx=m_24 hash base, 48b7ce xor eax,edi, 48b7d0 edi=mask, 48b7d3 xor edx,eax, 48b7d5 and edx,edi, 48b7de edi=pos, no copy. Enum byte2/hashValue claimant distinct from int crc/mask/pos chain cannot coalesce into ecx copy; seats edx, crc/mask/pos edi, hash freed ecx, copy drops -2. Index uses promote identically; no frame/EH change. Confirm 163 no copy; refute 165 inert. */ /* R86: register byte2Value as sole hashValue claimant (obj 165 vs orig 163, +2 mov ecx,edx copy; named byte2 R84/in-place R85 inert, register hashValue R40 was separate pre-byte2 local). Asm xor edx,edx/dh=data[2] before ecx=m_24, xor edx,eax/and edx,edi in place, indexed directly, no copy. Plain byte2 outranked by hash claimant taking edi forcing ecx copy; register byte2 born at dh point holds edx priority, hash falls to freed ecx, copy drops -2. */ /* R84: named byte2 claimant born at orig dh point, before hash-base load (obj 165 vs orig 163, +2 mov ecx,edx copy; hv-operand R83/signed pos R82/signed hash pointee R81 inert, named byte2 only in B850/B930 twins). Asm xor edx,edx/dh=data[2] before ecx=m_24, xor eax,edi, edi=mask, xor edx,eax, and edx,edi, no copy. Inline data[2]<<8 in hashValue expression births no claimant at dh point, rotating crc/mask=ebx hash=edi; named byte2 seats edx early, hash freed ecx, crc/mask/pos edi, copy drops -2. */
            // B20R118: aggregate hash-pair claimant {hash, hv3} initialized
            // hash-first at the orig ecx=m_24 load point 0x48b7cb, hv3
            // mutated in place below (obj 165 vs orig 163, +2 mov
            // ecx,edx copy; goto-tail R117, register/enum claimants
            // R111-R116 inert, local aggregate never tried here).
            // Orig ecx=hash base, edx=hashValue index [ecx+edx*4+0x1000],
            // edi=crc->mask->pos, ebx=oldPos, no copy. Pair init order
            // seats hash in freed ecx ahead of hv3 edx, dropping copy.
            // Confirm 163 no mov ecx,edx; refute 165 inert.
            struct SHash0048B7A0 { int *hash; unsigned int hv3:32; }; /* B20R121: bitfield hv3 claimant (obj 165 vs orig 163 +2 mov ecx,edx copy; aggregate/accessor/union byte2 R117-R120 inert, bitfield never). Orig xor edx,eax/and edx,edi in place, no copy. Bitfield compound-assign node keeps hv3 mutated in edx seat. Confirm 163 no copy; refute 165. */
            register int *const hash167 = p->Hash0048B7A0(); /* R167: named temp for Hash call result, aggregate-initializer inline in every dose since R119 accessor; confirm 163 no mov ecx,edx copy; refute inert 165. */
            SHash0048B7A0 sh0048B7A0 = { hash167, (unsigned int)byte2Value }; /* B20R119 accessor */ /* B20R106: register+const hash combo (obj 165 vs orig 163 +2 mov ecx,edx copy; register R39/const R91 alone inert, const-pointer data R105 left hash const only). Orig ecx=m_24 0x48b7cb into freed ecx, ebx=[ecx+edx*4+0x1000], edi=crc-mask-pos, no copy. Immutable register claimant claims freed ecx at birth, copy drops. Same pointer/stores. Confirm: 163 no copy; refute: 165 inert or hash homes) */ /* B20R91: const hash pointer local (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy, crc and mask ebx, hash edi, pos edx; crc enum R90, const mask R89, register crc R88, volatile m_4 R87, register byte2 R86 inert, hash plain since R46, register R39, signed pointee R81, top-level const never varied here, siblings 48b850 and 48b930 both use const hash). Asm ecx=data, edi=crc table load second, eax=data byte1, edx zero dh=data byte2, ecx=m_24 hash base into freed ecx loaded once, xor eax,edi, edi=m_2c mask, xor edx,eax, and edx,edi, ebx=oldPos, edi=pos, both stores through ecx hash, no copy. Const pointer claimant distinct from the int crc mask pos chain may seat hash in freed ecx as orig, crc mask pos edi, hashValue stays edx, dropping the copy -2. Local only, mangling unchanged. Confirm: 163 no mov ecx,edx copy. Refute: 165 copy unchanged. */ /* B20R81: signed hash pointee (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy, crc/mask=ebx hash=edi pos=edx; volatile m_0 R79/volatile pos load R80/const data R78/volatile+signed crc table R77/R76 inert, hash local register/plain/decl-order varied but pointee signedness never). Asm ecx=data, edi=crc[data[0]], eax=data[1], edx=0/dh=data[2], ecx=m_24 hash base into freed ecx, xor eax,edi, edi=mask, edx=hashValue, ebx=oldPos, edi=pos, no copy. An int* hash claimant cannot coalesce with the unsigned pos/hashValue chain, seating hash in freed ecx and crc/mask/pos in edi, dropping the copy -2; oldPos/stores bit-identical. */ /* B20R46: plain hash in hv context (obj 165 vs orig 163, +2 mov ecx,edx copy; plain pos R45/signed hv R44/plain crc R43 inert, hash register since R39). Asm ecx=data then ecx=m_24 hash base into freed ecx, edi=crc->mask->pos, edx=hashValue, ebx=oldPos, no copy. Register hash claims callee-saved seat (edi) rotating hashValue to ecx copy; plain hash seats freed ecx by liveness, hashValue edx, copy drops -2. */
            (int &)hv ^= crcValue; /* B20R110: compound in-place hv xor (explicit enum reassign since R97; compound byte2 R109/deref crc R108/register+const hash R106 inert 165 vs orig 163 +2 mov ecx,edx copy; compound hv only B930 twin R107). Orig eax=data[1], xor eax,edi crc in place, ecx=m_24 hash into freed ecx, xor edx,eax, and eax,0x3ff -- hv never leaves eax. In-place ^= pins hv eax claimant through hash load so crc/mask/pos take edi and hash ecx, copy drops -2. Confirm 163 no copy; refute 165. */ /* B20R97 enum reassign */
            /* R147: hash2Value7A0 decl dropped, hv masked in place below */ /* R146: hash2 assignment sunk below hv3 (obj 165 vs orig 163 +2 mov ecx,edx; orig and eax,0x3ff 0x48b7e8 after hv3 store, no hash2 temp live across hv3 mask chain; temp-at-calc R140/R142 inert, mask-at-store inert R122-139, sunk caller assignment never; decl order unchanged). Confirm 163 copy gone; refute inert 165. */ /* R142: modulo form, obj 165 vs orig 163 */ /* R140: upstream HASH2 temp at calc site (obj 165 vs orig 163 +2 mov ecx,edx; masked-at-store in Store R122-R139 inert, masked claimant at caller calc site never). Orig ecx=hash 0x48b7cb before xor, and eax,0x3ff sunk 0x48b7e8. Confirm 163 no copy and sunk; refute inert 165. */
            /* B20R37: explicit mask local at orig load point, asm eax^=edi / mov edi,[esi+0x2c] / xor edx,eax / and edx,edi (obj 165 vs orig 163) */
            enum EMask0048B7A0 { EMask0048B7A0_ }; register const EMask0048B7A0 mask /* B20R112: register+const enum mask combo (register mask R42, const mask R89, enum-const mask R95, register-const crcValue R111 all inert 165 vs orig 163 +2 mov ecx,edx copy, crc/mask=ebx hash=edi pos=edx; the triple combo never tried here). Orig MOV EDI,[ESI+0x2c] mask at 0x48b7d0 into the edi freed by crc, AND EDX,EDI, then EDI=pos, ECX=hash base, EBX=oldPos, no copy. An immutable register claimant born at the mask load point should claim the freed edi ahead of hash, seating hash in freed ecx so the ecx copy drops -2. Same value/use. Confirm: 163, no mov ecx,edx copy, edi=mask; refute: 165 inert or mask homes. */ = (EMask0048B7A0)(int)p->m_2c; // B20R95: enum-typed const mask (orig edi=crc[data[0]], xor eax,edi, edi=m_2c mask, edx=hashValue, ebx=oldPos, edi=pos, ecx=hash, no copy; obj 165 vs orig 163 mov ecx,edx copy crc/mask=ebx hash=edi pos=edx. Const mask R89, signed/plain mask, enum crc R90 inert, mask type class never varied -- enum mask cannot coalesce int crc/pos chain claiming ebx, may seat edi, hash freed ecx, copy drops -2. byte2Value &= mask promotes identically. Confirm 163 no copy; refute 165) /* B20R89: const mask (obj 165 vs orig 163, +2 mov ecx,edx copy, crc/mask=ebx hash=edi pos=edx; register crc R88/volatile m_4 R87/register byte2 R86 inert, mask constness never varied, plain since R49, register R42). Asm ecx=data then ecx=m_24 hash base, edi=crc, xor eax,edi, edi=m_2c mask single-assignment short-lived to and edx,edi, then edi=pos, ebx=oldPos, no copy. Const mask is a distinct single-assignment claimant that cannot coalesce with the mutable byte2/hash chain, seating mask in the edi freed by crc ahead of hash, hash falls to freed ecx, pos edi after mask dies, copy drops -2. Struct/mangling unchanged; confirm=163/no copy, refute=165 inert. */ /* B20R51: signed plain mask in hv context (obj 165 vs orig 163, +2 mov ecx,edx copy; plain data R50/plain mask R49/plain hashValue R48 inert, mask signedness never varied in hv context). Asm edi=crc, xor eax,edi, edi=m_2c mask, xor edx,eax, and edx,edi, ebx=oldPos, edi=pos, ecx=hash base, no copy. Unsigned mask coalesces with unsigned hashValue/crc chain rotating hashValue to ecx copy; signed mask claimant cannot coalesce, seats edi short-lived, hashValue stays edx, hash freed ecx, copy drops -2. And-value identical. */ /* B20R49: plain mask in hv context (obj 165 vs orig 163, +2 mov ecx,edx copy; plain hashValue R48/plain oldPos R47/plain hash R46 inert, mask register since R42, plain only pre-declaim sequence). Asm edi=crc, xor eax,edi, edi=m_2c mask, and edx,edi, ebx=oldPos, edi=pos: mask is edi short-lived chain crc->mask->pos, ecx=hash base, edx=hashValue, no copy. Register mask claims a seat rotating hashValue to ecx copy; plain mask seats edi by liveness (volatile m_2c load still pinned), hash freed ecx, copy drops -2. */
            sh0048B7A0.hv3 = sh0048B7A0.hv3 ^ (unsigned int)hv; /* B20R162: expanded assign vs compound hv3 (compound since R109; expanded only on hv pre-R110, never bitfield seat; obj 165 vs orig 163 +2 mov ecx,edx). Orig xor edx,eax/and edx,edi in place 0x48b7d3. Confirm 163 no copy; refute 165 inert. Same value/order. */ /* R109: compound in-place xor+and, orig xor edx,eax / and edx,edi */
            sh0048B7A0.hv3 &= (unsigned int)mask; /* R148: hv unmasked here, 0x3ff mask sunk into Store after hv3 store (orig and eax,0x3ff 0x48b7e8 after hv3 store 0x48b7e1, hv=eax live unmasked across oldPos load; R147 masked in place at calc site, obj 165 vs orig 163 +2 copy). Confirm 163 no mov ecx,edx; refute 165 inert. */ /* R147: hv masked in place, hash2 temp dropped (orig hv=eax through xor hv3 0x48b7d3, and eax,0x3ff 0x48b7e8 after hv3 store, no separate hash2 claimant; obj 165 vs orig 163 +2 mov ecx,edx copy; modulo temp R142/sunk assignment R146 kept the extra claimant). Confirm 163 copy gone, and sunk after hv3 store; refute inert 165. Same low bits. */ /* R146 sunk assignment, see decl */ /* B20R101: single-expression GET_HASH_3 xor+and (two enum reassign statements since R96, obj 165 vs orig 163 +2 mov ecx,edx copy). Orig XOR EDX,EAX / AND EDX,EDI consecutive in-place on hashValue edx, hash ecx, crc/mask/pos edi, no copy; intermediate reassign births a second byte2 claimant coalescing into the ecx copy. One expression keeps byte2 mutated in edx through both ops, copy drops -2. Same value/order. Confirm 163 no copy; refute 165 inert. */ /* B20R96 enum reassign */ /* R85: mutate named byte2 in place, no separate hashValue claimant (obj 165 vs orig 163, +2 mov ecx,edx copy; named byte2 R84/hv-operand R83 inert, in-place mutation only pre-R84 without named byte2). Asm edx=0/dh=data[2], xor edx,eax, and edx,edi: hashValue IS byte2 register mutated. Separate hashValue local births second claimant coalescing to ecx copy; in-place byte2 keeps edx home, hash freed ecx, crc/mask/pos edi, copy drops -2. */ /* R83: hashValue from hv directly (obj 165 vs orig 163, +2 mov ecx,edx copy; GET_HASH_3 macro recompute R73/signed pos R82/signed hash pointee R81 inert, hv-operand form never tried). Asm eax=data[1], edx=0/dh=data[2], ecx=m_24, xor eax,edi, edi=mask, xor edx,eax, and edx,edi, no copy: hashValue is byte2<<8 in edx xored with hv in eax. Macro form CSEs a second crc^data[1] claimant coalescing hashValue toward ecx copy; hv operand ties edx claimant to eax hv, hash keeps freed ecx, crc/mask/pos edi, copy drops -2. */ /* B20R73: upstream GET_HASH_3 macro form, hashValue born at its calc point (obj 165 vs orig 163, +2 mov ecx,edx copy; hv-chain hashValue=byte2<<8 then ^=hv/&=mask in every hv dose, early hashValue claimant declared before hash/mask). Asm edx=0/dh=data[2], ecx=m_24, xor eax,edi hv, edi=mask, xor edx,eax, and edx,edi, no copy. Independent macro expression CSEs crc^data[1] to hv in eax, byte2<<8 is the only new claimant in edx mutated in place, hash keeps freed ecx, copy drops -2. Same masked slot. */
            /* B20R33: plain oldPos in R32 context (obj 165 vs orig 163,
               +2 mov ecx,edx copy, crc/mask=ebx hash=edi pos=edx vs
               orig crc->mask->pos=edi hash=ecx hashValue=edx
               ebx=oldPos). Register oldPos outranks register crc
               for a callee-saved seat; plain oldPos live to the
               helper push should still seat ebx by liveness while
               crc claims edi, dropping the copy, -2. */
            /* B20R34: register oldPos+pos pair (plain oldPos R33
               obj 165 vs orig 163, register oldPos alone R32 obj
               164; orig ebx=oldPos live to the helper push, edi=
               crc->mask->pos, ecx=hash, edx=hashValue, no mov
               ecx,edx copy.  Register pos was never paired with
               register oldPos in the R32 orig-order context:
               pos claiming edi at its load should evict the
               mask/hash rotation that births the copy, -2). */
            enum EOldPos0048B7A0 { EOldPos0048B7A0_ }; register EOldPos0048B7A0 oldPos = /* B20R113: register enum oldPos combo (obj 165 vs orig 163, +2 mov ecx,edx copy; register oldPos pre-enum R32/pair R34, enum oldPos R99 plain, register-const crc R111/register-const-enum mask R112 inert, register+enum oldPos never here, only B930 twin R111). Orig ebx=oldPos 0x48b7d7 held across both stores to push ebx 0x48b807, edi=crc->mask->pos, ecx=hash, no copy. Register claimant on the enum oldPos claims the callee-saved ebx seat at its birth after the hash chain, reseeding crc/mask/pos into edi and hash into freed ecx so the copy drops -2. Confirm=163/no copy; refute=165 inert. */ (EOldPos0048B7A0)p->Store0048B7A0((int)hv, sh0048B7A0.hash, sh0048B7A0.hv3) /* R140: pre-masked hash2, see above */ /* R136: hv-first Store args, see decl. */ /* R134: pos read inside Store */ /* B20R103: pointer-dereference form for oldPos slot load+store below (subscript form in every prior dose incl. R94 commutated constant-first subscript; R102 deref applied only to hash2 store, R101 fused xor+and, obj 165 vs orig 163 +2 mov ecx,edx copy). Orig 0x48b7d7 ebx=[ecx+edx*4+0x1000] / 0x48b7e1 store same SIB, ecx=hash base seated before edx=hashValue index, edi=crc->mask->pos, no copy. Deref-addition evaluates hash base claimant before byte2 index at the exact copy birth point, reseeding backward priority so hv/hashValue stays edx and ecx copy drops. Same address/value, mangling unchanged. Confirm: 163 no copy; refute: 165 inert. */; /* B20R99: enum oldPos claimant for orig ebx */ /* B20R94: commutated index constant-first load+store (obj 165 vs orig 163 +2 mov ecx,edx copy; all claimant axes inert, index form never varied). Orig ebx=[ecx+edx*4+0x1000] hash=ecx index=edx no copy; constant-first IL order may reseat base/index. Confirm 163 no copy; refute 165. */ /* B20R57: signed plain oldPos (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy; plain p R56/signed hashValue R55/signed crc R54 inert, oldPos signedness never varied). Asm ebx=oldPos loaded after and edx,edi, live only to helper push, edi=crc->mask->pos, ecx=data->hash base, edx=hashValue, ebp=avail, no copy. Unsigned oldPos coalesces with unsigned pos/hashValue chain rotating hashValue to ecx copy; signed claimant cannot coalesce, seats ebx, hash freed ecx, copy drops -2. Helper arg conversion restores bits. */ /* B20R47: plain oldPos in hv context (obj 165 vs orig 163, +2 mov ecx,edx copy; plain hash R46/plain pos R45/signed hv R44/plain crc R43 inert, oldPos register since R34, plain oldPos only pre-hv R33). Asm ebx=oldPos loaded after and edx,edi, live only to helper push, edi=crc->mask->pos, ecx=hash base, edx=hashValue, no copy. Register oldPos claims callee-saved seat early rotating hashValue to ecx copy; plain oldPos seats ebx by liveness to push, hash freed ecx, copy drops -2. */
            enum EPos0048B7A0 { EPos0048B7A0_ }; /* B20R122 pos folded into Store0048B7A0 call above */ /* B20R115: register const enum pos (165 vs 163 +2 copy; register-enum oldPos/hv R113/R114 inert). Orig edi=pos no copy; confirm 163, refute 165. */ /* R82: signed pos (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy, crc/mask=ebx hash=edi pos=edx; signed hash pointee R81/volatile m_0 R79/volatile pos load R80/const data R78 inert, pos signedness never varied here). Asm edi=crc->mask->pos, ecx=data->hash base, edx=hashValue, ebx=oldPos, no copy. Pos is the sole unsigned local in an all-signed calc chain; signed pos cannot coalesce, seats edi after mask dies, hash freed ecx, copy drops -2. Stores bit-identical. */ /* B20R80 volatile pos load */ /* B20R45: plain pos (obj 165 vs orig 163, +2 mov ecx,edx copy; signed hv R44/plain crc R43/register mask R42 inert, pos register since R34). Asm edi=crc->mask->pos short-lived chain, ecx=hash base, edx=hashValue, ebx=oldPos, no copy. Register pos claims callee-saved seat rotating hash to edi and birthing copy; plain pos seats edi by liveness after mask dies, hash freed ecx, copy drops -2. */
            /* B20R122 hv3 store inside Store0048B7A0 */ /* B20R103 deref store, see oldPos load above */
            /* R104: hash2 mask at store index below, hv not mutated */ /* B20R97 enum reassign */ /* B20R38: and eax,0x3ff */
            /* B20R122 hash2 store inside Store0048B7A0 */ /* R104 masked-at-store */ /* B20R102: pointer-dereference
               form for hash2 store (subscript form in every
               prior dose, obj 165 vs orig 163 +2 mov ecx,edx
               copy). Orig 0x48b7e8 and eax,0x3ff / mov
               [ecx+eax*4],edi -- hash base ecx seated before
               masked hv eax, no copy. Deref-addition evaluates
               base claimant before index, reseeding backward
               allocator priority at the hv xor point so hv
               stays eax and the ecx copy drops. Same address. */
                register const unsigned int cut154 = p->m_30; /* R154: new const claimant extracting Forward cutValue load from arg list, m_30 read inline in every prior dose; orig mov eax,[esi+0x30]/push eax 0x48b7f0-f9 first interleaved push load, ecx=hash base 0x48b7cb, edx=hv3, no copy; obj 165 vs orig 163 +2 mov ecx,edx copy. confirm=163 no mov ecx,edx; refute=165 inert or grows. */
                register const unsigned int cyc155 = p->m_18; /* R155: new const claimant extracting Forward cyclicSize load, m_18 inline in every prior dose, cut154 R154 kept; orig mov ecx,[esi+0x18] 0x48b7f3 held across m_14 load push ecx 0x48b7fd, ecx=hash base 0x48b7cb/edx=hv3 no copy; obj 165 vs orig 163 +2 mov ecx,edx. Confirm: 163 no mov ecx,edx; refute: 165 inert/grows. */
                register const unsigned int cycPos156 = p->m_14; /* R156: new const claimant extracting Forward cyclicPos load, m_14 inline in every prior dose, cut154 R154/cyc155 R155 kept; orig mov edx,[esi+0x14] 0x48b7f6 held across push eax/ecx, push edx 0x48b800, ecx=hash base 0x48b7cb/edx=hv3 no copy; obj 165 vs orig 163 +2 mov ecx,edx copy. Confirm 163 copy drops; refute 165 inert. Same value, no writes between. */
                register unsigned int *const son157 = p->m_28; /* R157: new const claimant extracting Forward son load, m_28 inline in every prior dose, cut154/cyc155/cycPos156 kept; orig mov eax,[esi+0x28] 0x48b7fa held across m_0/m_4 loads, push eax 0x48b804, no mov ecx,edx copy. Confirm 163 no copy; refute 165 inert. Same value, no writes between. */
                register unsigned char *const data158 = p->m_0; /* R158: new const claimant extracting Forward data load, m_0 read inline in the arg list in every prior dose, cut154/cyc155/cycPos156/son157 kept; orig data reload from [esi] after son push 0x48b804, held across m_4 load, no mov ecx,edx copy, obj 165 vs orig 163. Confirm 163 no copy; refute 165 inert. Same single volatile read, no writes between. */
                  register const unsigned int pos159 = p->m_4; /* R159: new const claimant extracting Forward pos load, m_4 read inline in the arg list in every prior dose, cut154/cyc155/cycPos156/son157/data158 kept; orig mov edx,[esi+4] 0x48b801 after data reload 0x48b7fe, push edx 0x48b806, no mov ecx,edx copy, obj 165 vs orig 163. Confirm 163 no copy; refute 165 inert. Same single volatile read, order after data158 kept, no writes between. */
                  register const unsigned int oldPos160 = (unsigned int)oldPos; /* B20R160: new const claimant re-seating oldPos at the Forward push point, passed inline in every prior dose, cut154/cyc155/cycPos156/son157/data158/pos159 kept; orig ebx=oldPos 0x48b7d7 held across both hash stores and all interleaved push loads, push ebx 0x48b807, ecx=hash base 0x48b7cb, edx=hv3, no mov ecx,edx copy, obj 165 vs orig 163. Write-once claimant born after pos159 reseeds backward priority so hash takes freed ecx and the copy drops. Confirm 163 no copy; refute 165 inert or grows. Same value, mangling unchanged. */
                  register const unsigned int avail161 = (unsigned int)avail; /* B20R161: new const claimant re-seating avail at the Forward push point, passed inline in every prior dose, cut154/cyc155/cycPos156/son157/data158/pos159/oldPos160 kept; orig ebp=avail 0x48b7a8 held across both hash stores and all interleaved push loads, push ebp 0x48b808 last, ecx=hash base 0x48b7cb, edx=hv3, no mov ecx,edx copy, obj 165 vs orig 163. Write-once claimant born after oldPos160 reseeds backward priority so hash takes freed ecx and the copy drops. Confirm 163 no copy; refute 165 inert or grows. Same value, no writes between, mangling unchanged. */
                  p->Forward0048B7A0(cut154, cyc155, cycPos156, son157, data158,
                                pos159, oldPos160, avail161);
            }
            {
                // B18R2: all four loads first, incs, cmp,
                // then stores (orig ebx=m_14 / edi=m_0 /
                // edx=m_4 / ecx=m_8, inc ebx/edi/edx,
                // eax=edx cmp eax,ecx, stores after;
                // B18R1 interleaved stores still
                // mismatched).
                // B18R3: register tail locals, loads then
                // incs (orig ebx=m_14 / edi=m_0 / edx=m_4 /
                // ecx=m_8, inc ebx/edi/edx, eax=edx cmp
                // eax,ecx, stores after; B18R2 load+1
                // locals folded toward memory incs).
                // B18R4: direct field increments with
                // ++p->m_4 in the test (orig ebx=m_14 /
                // edi=m_0 / edx=m_4 / ecx=m_8 loads,
                // inc ebx/edi/edx, mov eax,edx / cmp
                // eax,ecx, then all three stores;
                // B18R3 register locals compared pos2
                // directly and skipped the eax copy).
                // B18R5: register tail locals, stores
                // before the test (orig ebx=m_14 /
                // edi=m_0 / edx=m_4 / ecx=m_8 loads,
                // inc ebx/edi/edx, mov eax,edx / cmp
                // eax,ecx, stores, jnz; B18R4 direct
                // field increments still mismatched).
                // B19R1: upstream MovePos field increments
                // (orig ebx=m_14 / edi=m_0 / edx=m_4 / ecx=
                // m_8 loads, inc ebx/edi/edx, mov eax,edx /
                // cmp eax,ecx, stores after; register tail
                // locals compared pos2 directly, missing
                // the mov eax,edx copy = -2 bytes).
                p->m_14++;
                p->m_0++;
                if (++p->m_4 == p->m_8) {
                    Func0048AD70((CUnk0048AD70 *)p);
                }
            }
        }
    } while (--count != 0);
}


// ---- 0x0048b850 (stack args, cdecl; bt4 skip loop) ----
struct CUnk0048B850 {
    unsigned char *volatile m_0; /* R86: volatile data-base member (obj 212 vs orig 213, -1 short and-form; loop p R85/drop-cast R84/signed hash R83 inert, volatile m_0 only in B930 twin R80, never here). Asm ecx=[esi] data once for byte loads, eax=[esi] reloaded for helper push, edi=[esi]/inc/store tail, edi=hash2 copy, edx=hash3 copy, long and edi,0x3ff/and edx,0xffff. Plain m_0 lets data pointer cache in callee-saved seat rotating one copy into eax short and-form; volatile member forces three orig reloads at source points, freeing edi/edx for both copies long and-forms +1. Struct only Func0048B850, mangling AAU unchanged; confirm=213, refute=212/overshoot. */
    volatile unsigned int m_4; /* B20R89: volatile pos member (obj 212 vs orig 213, -1 short and-form; inner-block scope R88/const hash R87/volatile m_0 R86/loop p R85 inert, volatile m_4 never here, twins B7A0 R87 and B930 R88 have it). Asm ebx=m_4 pos after ebp=oldPos load, live across three stores, ecx=m_4 reloaded for helper push, tail edx=m_4 load/inc/store after m_14/m_0 stores, edi=hash2 copy, edx=hash3 copy, long and edi,0x3ff/and edx,0xffff. Volatile member sequences the pos read after the volatile m_0/crc/mask reads at its source point and pins helper/tail reloads as orig, reshuffling allocator priority so neither copy coalesces into eax short and-form +1. Struct used only by Func0048B850, mangling AAU unchanged; confirm=213, refute=212 inert or overshoot. */
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    // B19R11: volatile hash-base member (see hash
    // local below; pins the single m_24 load at its
    // source point, struct-local, mangling AAU same).
    unsigned int *m_24; /* B20R76: plain hash-base member (obj 212 vs orig 213, -1 short and-form; point-of-use decls R75/hash3-after-mask R74/masked pair R73 inert, volatile m_24 member since B19R11 never reverted here, plain member only in B7A0 twin R75). Asm mov edx,eax hash3, mov eax,[esi+0x24] hash base, and ecx,ebx, ebp=oldPos, ebx=pos, long and edx,0xffff/and edi,0x3ff. Volatile member pins the hash load at its source point before &=mask, an extra early claimant rotating one copy into eax short and-form; plain member lets the load sink to the oldPos load in eax, freeing edi/edx copies with long and-forms +1. Struct used only by Func0048B850, mangling AAU unchanged. */
    unsigned int *m_28;
    unsigned int m_2c;
    unsigned int m_30;
    char _pad3[0x60 - 0x34];
    volatile int m_60[256];
    /* B20R126: store block as member method, this=p (obj 212 vs
       orig 213 -1 short and-form; hash3 bitfield R125, forward
       R124, in-place mask R123, fastcall store R122 inert, member
       store never here, only B7A0 twin R125). Orig esi=p
       throughout, mov edi,eax hash2 copy 0x48b897, mov edx,eax
       hash3 copy 0x48b8a0, long and edx,0xffff/and edi,0x3ff.
       This-claimant at the store call reseeds backward priority
       so neither copy coalesces into eax short and-form +1.
       Confirm 213 both long ands; refute 212 inert. */
    __forceinline void Store0048B850( /* R137: oldPos via out-reference parameter instead of return value (obj 212 vs orig 213 -1 short and-form; return-value oldPos in every B850 Store dose, out-ref only B930 twin R125). Orig ebp=oldPos 0x48b8a7 held across main/hash3/hash2 stores and push ebp 0x48b8e9, ebx=pos, long and edx,0xffff 0x48b8b8 and and edi,0x3ff 0x48b8c5. Out-ref claimant births oldPos in its ebp seat at the load rather than a return coalesce into eax short and-form, keeping hash2/hash3 copies distinct. Confirm 213 both long ands; refute 212 inert. Same loads/stores/order, mangling unchanged. */ /* B20R129: stdcall member Store twin of 48b7a0 r128 (obj 212 vs orig 213). Confirm 213; refute inert 212. */ /* B20R128: unsigned hash3 param (obj 212 vs orig 213 -1 short and-form; member store R126/bitfield hash3 R125 inert, hash3 signedness never varied). Orig and edx,0xffff long form 0x48b8b8, and edi,0x3ff 0x48b8c5. Unsigned hash3 claimant forces 32-bit and encoding +1. Confirm 213 long and; refute 212 inert. */
        int *hash, int hashValue, unsigned int hash3, int hash2,
        unsigned int &oldPosOut137) /* R139: unsigned oldPos out-ref, upstream UInt32 oldPos (obj 212 vs orig 213 -1 short and-form; int& out-ref R137, signed local R82 inert, unsigned out-ref type never here). Orig ebp=oldPos 0x48b8a7, ebx=pos, long and edx,0xffff/and edi,0x3ff. Unsigned claimant at the oldPos load may keep hash2/hash3 copies distinct in edi/edx with both long ands +1. Confirm 213 both long ands; refute 212 inert. Same loads/stores/order, mangling unchanged. */ /* R136: Store param order hash-first, hashValue/hash3/hash/hash2 in every prior Store dose and param order never varied (orig ebp=oldPos, ebx=pos, long and edx,0xffff hash3, long and edi,0x3ff hash2; obj 212 vs orig 213 -1 short and-form, one copy coalesced). Binding the hash base first in the inlined store may keep hash2/hash3 as distinct address claimants with both long ands. Confirm 213 both long ands; refute 212 inert. Same loads/stores/order, mangling unchanged. */ /* R134: pos load inside Store via this, after oldPos load (obj 212 vs orig 213 -1 short and-form; pos as call arg in every Store dose R120-R132). Orig ebp=oldPos 0x48b8a7, then ebx=m_4 pos 0x48b8ae, main store, long and edx,0xffff/and edi,0x3ff; arg evaluation births volatile m_4 load before the oldPos load, an extra early claimant rotating one copy into eax short and-form. Reading m_4 inside after oldPos mirrors orig order. Confirm 213 both long ands; refute 212 inert. */
    {
        oldPosOut137 = (unsigned int)*(hash + 0x10400 + hashValue); /* R163: deref-add oldPos load (orig [eax+ecx*4+0x41000] 0x48b8a7) */ /* R139: unsigned out-ref, see decl */
        int pos = (int)m_4; /* R134: orig ebx=m_4 after oldPos load, see decl */
        /* B20R132: upstream Bt4_MatchFinder_Skip chained stores
           (obj 212 vs orig 213 -1 short and-form; separate stores +
           in-place hash3 mask in every dose, chained form never
           here). Orig ebp=oldPos 0x48b8a7, ebx=pos stored to main
           slot 0x48b8b1, and edx,0xffff LONG 0x48b8b8, hash3 store,
           and edi,0x3ff LONG 0x48b8c5, hash2 store -- one pos value
           chained through all three slots with masks sunk to the
           stores, exactly the LzFind.c Bt4 skip shape. Chained
           assignment keeps hash2/hash3 copies live as distinct
           address claimants so neither coalesces into eax short
           and-form +1. Confirm 213 both long ands; refute 212. */
        *(hash + hash2) = *(hash + 0x400 + (hash3 % 0x10000)) = /* R145: triple chain, orig store order main->hash3->hash2 (orig mov [eax+ecx*4+0x41000],ebx 0x48b8b1, and edx,0xffff/store 0x48b8b8-be, and edi,0x3ff/store 0x48b8c5-cb, both hash copies materialised; R132 chained only hash2/hash3, main stored last, obj 212 vs orig 213). Confirm obj 213, mov edi,eax/mov edx,eax + long ANDs; refute 212 inert. */
            *(hash + 0x10400 + hashValue) = pos;
    }
    __forceinline void Forward0048B850( /* B20R127: Forward as member method (obj 212 vs orig 213 short and-form; free forward R124/store member R126 inert, member forward only in B7A0 twin R126). Confirm 213 both long ands; refute 212 inert. */
        unsigned int cutValue, unsigned int cyclicSize,
        unsigned int cyclicPos, unsigned int *son, unsigned char *data,
        unsigned int pos, unsigned int oldPos, unsigned int avail); /* R147: Forward oldPos unsigned, signed node dropped (orig ebp=oldPos 0x48b8a7 across stores, push ebp 0x48b8e9 no conversion; local/out-ref unsigned since R139, Forward boundary last signed node, twin 48b7a0 Forward already unsigned; obj 212 vs orig 213). Confirm 213 both copies + long and; refute inert 212. Internal forceinline helper only, target mangling unchanged. */
    /* R79: volatile signed crc table element (obj 212 vs orig 213, -1 short and-form; unmasked copies R78/signed table R77/plain m_24 R76 inert, signed+volatile combo never here). Asm edi=crc[data[0]] first, ebx=mask, dh=data[2], ecx=crc[data[3]], xor eax,edi, mov edi,eax hash2, xor eax,edx, shl ecx,5, xor ecx,eax, mov edx,eax hash3, eax=m_24, long and edx,0xffff/and edi,0x3ff. Volatile crc loads sequenced against the volatile mask read cannot sink across the hash chain, pinning crc/crc3 births at orig points so hv stays eax and both copies materialise edi/edx with long and-forms +1. Struct-local, mangling AAU unchanged; confirm=213, refute=212 inert. */ /* R77: signed crc table element (obj 212 vs orig 213, -1 short and-form; plain m_24 R76/point-of-use R75/hash3-after-mask R74/masked pair R73 inert, crc local signedness R55 inert but table element type never varied here, signed element only in B7A0 twin R76). Asm edi=crc[data[0]] short-lived to xor eax,edi, ecx=crc[data[3]] shl 5, mov edi,eax hash2/and edi,0x3ff, mov edx,eax hash3/and edx,0xffff long forms. Unsigned element loads coalesce with unsigned byte2/pos chain rotating one copy into eax short and-form; signed element loads are a distinct claimant class seating edi/ecx, freeing both copies to edi/edx with long and-forms +1. Struct-local, mangling AAU unchanged, bit patterns identical. */
};

extern void Helper0048B850_0048B030(
    unsigned int avail, unsigned int oldPos, unsigned int pos,
    unsigned char *data, unsigned int *son, unsigned int cyclicPos,
    unsigned int cyclicSize, unsigned int cutValue);

// B18R8: reference parameter (AAU mangling) with a
// register alias (orig p=ESI held across the loop,
// count dec in its stack slot; plain pointer parameter
// still mismatched, see round sizes in the report).
// Reference p is the alternative shape to volatile
// over-pinning, cf. 48d950/48e0b0.
// B18R10: volatile count parameter (orig dec count
// in its stack slot at the loop tail; plain count +
// volatile avail B18R9 obj 203 vs orig 213, volatile
// count added +5 in 48b7a0.  Top-level volatile
// scalar leaves mangling unchanged).
// B19R5: plain count (orig dec dword [esp+0x18] at
// the tail, as plain-count 48b7a0 already emits;
// volatile count R4 emitted load/dec/store, +6).
// B20R120: forceinline store-block helper boundary (obj 212 vs orig
// 213, -1 short and-form; aggregate copies R119, union byte2 R118,
// switch R117 inert, store-block boundary never here, only B930 twin
// R119). Orig mov edi,eax hash2 copy, mov edx,eax hash3 copy, long
// and edx,0xffff / and edi,0x3ff, ebp=oldPos across the three
// stores. By-value hash3/hash2 params in orig store order are
// claimants born at the call that cannot coalesce into eax, so the
// surviving copy keeps its long and-form +1. Confirm 213 both long
// ands; refute 212 inert.
/* B20R126: free Store0048B850 helper moved into CUnk0048B850 as member method above. */
/* B20R124: forceinline forwarding boundary for the 0x48b030 call,
   args in orig push order cut/cycSize/cycPos/son/data/pos/oldPos/
   avail (obj 212 vs orig 213, -1 short and-form; in-place hash3
   mask R123, fastcall store R122, bitfield hash2 R121 inert,
   call-push boundary never here, only B7A0 twin R123). Orig
   interleaves loads/pushes 0x48b8ce-0x48b8ea with edi=hash2 copy,
   edx=hash3 copy, long and edi,0x3ff/and edx,0xffff; push-order
   claimant birth reseeds backward priority so neither copy
   coalesces into eax short and-form +1. Confirm 213 both long
   ands; refute 212 inert. */
__forceinline void CUnk0048B850::Forward0048B850( /* B20R127: member definition, see decl. */
    unsigned int cutValue, unsigned int cyclicSize,
    unsigned int cyclicPos, unsigned int *son, unsigned char *data,
    unsigned int pos, unsigned int oldPos, unsigned int avail)
{
    Helper0048B850_0048B030(avail, oldPos, pos, data, son,
                            cyclicPos, cyclicSize, cutValue);
}
__declspec(noinline) void Func0048B850(CUnk0048B850 &pRef, unsigned int count)
{
    /* R85: p loop-scoped below (twin of B930 R84, never here; outer p claimant predates hash chain in every dose, obj 212 vs orig 213 -1 short and-form; orig esi=p loaded once before loop held across B160/helper/AD70 calls, edi=hash2 copy, edx=hash3 copy, long and edi,0x3ff/and edx,0xffff. Loop-scope birth reshuffles allocator priority vs hv/hash2/hash3 so neither copy coalesces into eax short and-form +1) */ /* B20R57: plain p, register hint dropped (obj 212 vs orig 213, -1 short and-form; const data R56/signed crc R55/plain hv R54 inert, p register since B18 never de-claimed here). Asm esi=p held across loop and B160/helper/AD70 calls, edi=crc->hash2 copy, edx=byte2->hash3 copy, ebx=mask->pos, ebp=oldPos, long and edi,0x3ff/and edx,0xffff. Register p outranks hash chain rotating one copy into eax short and-form; plain p seats esi by liveness across calls, copies materialise edi/edx long forms +1. */
    // B18R7: avail declared outside the loop (orig
    // eax=m_10 / cmp eax,4 / mov [p slot],eax, avail
    // reloaded from the reused parameter slot for
    // the helper push; loop-local avail B18R5-R6
    // was 201 vs orig 213).
    // B18R9: volatile avail local (orig avail stored
    // to the reused parameter slot at the loop head
    // and reloaded for the helper push; reference p
    // B18R8 inert, obj 201 vs orig 213).
    // B19R2: plain avail (orig eax=m_10 / cmp eax,4 /
    // mov [slot],eax -- cmp before the spill store,
    // reloaded from the slot for the helper push;
    // volatile avail B18R9-B19R1 exact size 213 but
    // store-before-cmp, diff at +0x13.  Register
    // mask/oldPos/pos/hash2/data now outrank plain
    // avail for callee-saved seats, so it should
    // spill to the reused parameter slot as orig).
    // B20R10F: REVERT B20R10 single volatile avail
    // (214 -> 216 vs orig 213, overshot) back to plain
    // avail + volatile availSlot copy, with avail now
    // declared inside the loop body (declaration-scope
    // axis: pre-R10 obj 214, +1 = separate frame slot
    // for the two outside-loop locals; orig avail in
    // the reused p parameter slot [esp+0x14], stored
    // at the head, reloaded for the helper push.
    // Loop-scoped avail should let its slot coalesce
    // with the dead pRef slot as orig, -1; availSlot
    // stays outside, helper reads it as pre-R10).
    /* R165: availSlot declared inside loop below */ /* B20R59: volatile signed availSlot (obj 210 vs orig 213; plain availSlot R58 moved 212->210 away, const data R56/signed crc R55/plain p R57 inert at 212). Asm eax=m_10, cmp eax,4, mov [esp+0x14],eax into reused pRef slot, jnc, avail reloaded from slot for helper push, edi=hash2 copy, edx=hash3 copy, long and edi,0x3ff/and edx,0xffff. Volatile restores the slot store/reload plain dropped (-2); signed claimant (unsigned cast keeps cmp/jnc polarity, helper arg already cast) cannot coalesce with unsigned byte2/pos/oldPos chain rotating one copy into eax short and-form, +1. */
    for (;;) { /* R140: loop-rotation form (obj 212 vs orig 213 -1 short and; claimant axes R73-R139 inert, loop form undosed). Orig entry jmp+5B pad 0x48b858-5f, avail slot store every iter; Bt2/Hc4 heads no entry jmp. Confirm 213 entry jmp/pad both long ands; refute inert 212. */
        volatile int availSlot; /* R165: availSlot decl sunk into loop body before p (only assigned/read inside loop; orig mov [esp+0x14],eax 0x48b866 slot coalesces with dead pRef slot; obj 212 vs orig 213 short and-form). Confirm 213 long and edi,0x3ff; refute inert 212. Same value/uses. */
        CUnk0048B850 *const p = &pRef; /* B20R151: const-pointer p (obj 212 vs orig 213, -1 short and-form; loop-scoped plain p since R85, const-pointer p only twins 0x48b7a0 R92/0x48b930 R89, never here; orig mov esi,[esp+0x10] p 0x48b853 held in esi across whole loop and B160/helper/AD70 calls, never reseated, edi=hash2 copy/and edi,0x3ff long 0x48b897/0x48b8c5, edx=hash3 copy/and edx,0xffff long 0x48b8a0/0x48b8b8, ebx=mask->pos, ebp=oldPos. Write-once const-pointer claimant anchors esi at loop birth, reshuffling backward priority so neither copy coalesces into eax short and-form. Confirm = 213 both long ands; refute = 212 inert) */
        // B20R117: switch branch layout on avail<4 (obj 212 vs orig 213, -1
        // short and-form; register/enum claimants R111-R116 inert, branch
        // form never varied). Orig cmp eax,4 / jnc main 0x48b863, call B160,
        // jmp tail; switch case/default block order reseats the hash trio
        // claimants so hash2 copy edi keeps the long and edi,0x3ff. Confirm
        // 213 long and; refute 212 short and.
        if ((unsigned int)(availSlot = (int)p->m_10) < 4) { /* R164: switch -> if/else on avail guard (orig plain if/else cmp 4/jnc main, B160 block, jmp tail; switch scaffolding B20R117 inert 212 vs orig 213). Confirm 213 long and; refute 212. */ /* R104: assignment-in-condition, orig cmp eax,4 before slot store */
            Func0048B160((CUnk0048B160 *)p);
        } else {
            { /* B20R88: inner block scope hash calc+helper, tail sibling block (obj 212 vs orig 213 -1 short and-form; const hash R87/volatile m_0 R86/loop p R85 inert, scope never varied, B7A0 twin inner block). Hash claimants dying at block exit reshuffles priority vs tail so copies do not coalesce eax short and +1. */
            // B18R2: hash2/hash3 as unmasked copies,
            // masked at the stores (orig and edx,0xffff
            // / and edi,0x3ff after the main store),
            // mask local loaded early (orig ebx=mask,
            // later ebx=pos).
            // B18R5: hash2/hash3/hash as separate
            // locals, mask loaded between hash2 and
            // hash3 (orig edi=crc[m_0[0]] / eax=m_0[1]
            // / ebx=m_2c / dh=m_0[2] / ecx=crc[m_0[3]]
            // / eax^=edi / edi=eax / eax^=edx / shl
            // ecx,5 / ecx^=eax / edx=eax / eax=m_24 /
            // ecx&=ebx; copy-mutate forms still
            // mismatched, obj 208 vs orig 213).
            // B18R12: data pointer local for the byte
            // loads (orig ecx=m_0 once / dl=[ecx] /
            // eax=[ecx+1] / dh=[ecx+2] / ecx=[ecx+3];
            // repeated p->m_0 indexing B18R5-R11 obj
            // 211 vs orig 213, data local only tried
            // in 48b7a0 B18R11).
            // B18R14: register data (orig ecx=m_0 for
            // the byte loads, ecx=crc[data[3]] after;
            // plain data local B18R12-R13 obj 211 vs
            // orig 213).
            // B19R6: upstream LzFind decl shape -- hash
            // trio declared uninitialized first, fused
            // hash2 assignment below, mask assigned
            // between hash2 and hash3 (orig edi=crc /
            // eax=byte1 / ebx=mask / xor eax,edi /
            // mov edi,eax hash2 copy / xor eax,edx /
            // mov edx,eax hash3 copy / eax=hash base;
            // R5 split crc/byte1 obj 206 vs orig 213
            // with crc in ebx, mask/hash in edi and
            // both copies optimized away.  Fused form
            // keeps hash2/hash3 live in eax across the
            // xor chain so the edi/edx copies return,
            // +4, plus and edi,0x3ff +1 and the AD70
            // reference tail +2 = 213).
            /* B20R41: signed register hash2Value (obj 212 vs orig 213, -1; signed register hv B20R40 / register hv B20R39 inert, hash2 signedness never varied here - signed hash3/hv only). Asm mov edi,eax hash2 copy live to the last store, and edi,0x3ff long form (6 bytes); obj is 1 short = hash2 coalesced into eax with the short and eax,0x3ff form. A signed claimant cannot coalesce with the unsigned hv/crc xor chain, so hash2 materialises in edi with the long and-form, +1. Masked slot/value identical. */
            /* B20R12: register hash3Value only (obj 210 vs orig 213, -3 =
               mov edx,eax hash3 copy + long and edx,0xffff coalesced into
               eax short form; plain trio B19R5/B20R3 and register hash2
               B18R13 tried, register hash3 alone never.  Hinting just the
               value orig copies to edx should materialize the copy at the
               hash-base load and the long and-form at its store, +3). */
            /* B20R28: signed register hash3Value (obj 210 vs orig
               213, -3 = mov edx,eax hash3 copy + long and edx,0xffff
               coalesced into eax). Register/Step-born/byte1-first/
               copy-placement/union-masked-copy axes all kept hash3
               itself unsigned (signedness only on the masked temp
               B20R23); a signed claimant cannot coalesce with the
               unsigned hash2/hashValue xor chain in eax, so hash3
               materialises via mov edx,eax with the long and-form
               at its masked store, +3. Bit pattern/slots identical. */
            /* B20R25: register hashValue alone (obj 210 vs orig 213,
               -3 = mov edx,eax hash3 copy + long and edx,0xffff
               coalesced into eax).  Register hash3 B20R12, register
               hash base B20R17, Step-born hash3 B20R20, signed/store-
               block copies and volatile mask read B20R24 all left
               hashValue plain, so it could absorb hash3's eax seat
               at hashValue ^= hash3Value.  A register claimant for
               hashValue (orig ecx=hashValue, xor ecx,eax) must keep
               its own home across that xor, leaving hash3 in eax to
               be evicted by the hash-base load into mov edx,eax with
               the long and-form, +3. */
            /* B20R33: plain mask (obj 210 vs orig 213, -3 mov edx,eax
               hash3 copy + long and coalesced). Register mask is one
               of nine register claimants here; orig ebx=mask->pos
               by liveness across the xor chain. Dropping the hint
               reshuffles allocator pressure so hash3 stays in eax
               until eax=m_24 evicts it to edx, restoring copy +3. */
            const unsigned char *const data = p->m_0; /* B20R106: const-pointer data, top-level const added (const-pointee/plain/register/volatile-pointee tried, const-pointer never here, only twins; obj 212 vs orig 213). Orig mov ecx,[esi] data once 0x48b878, crc loads, ecx reused after data dies, mov edi,eax/mov edx,eax copies, long and-forms. Single-assignment const-pointer distinct short-lived ecx claimant reshuffling coalescing. Confirm: 213 both copies+long and; refute: 212 inert/overshoot. Reads only) */ /* B20R43: plain data in hv context (obj 212 vs orig 213, -1 short and-form; hashValue-fused R42 / signed hash2 R41 / signed+register hv R39-R40 inert, data register in every hv dose; twin B930 plain data moved size -11 in R42). Asm ecx=data once, edi=crc[data[0]], eax=data[1], ebx=mask, dh=data[2], ecx=crc[data[3]] - data dead after crc3, ecx reused. Register data claims a callee-saved seat rotating chain so one and coalesces short in eax; plain data seats ecx, freeing edi/edx copies with long and-forms +1. */ /* B20R56: const data pointee (obj 212 vs orig 213, -1 short and-form, one copy coalesced into eax; data plain/register/volatile tried, const never - SDK shape const Byte *data). Asm ecx=data once, edi=crc[data[0]], eax=data[1], ebx=mask, dh=data[2], ecx=crc[data[3]], mov edi,eax hash2 copy, mov edx,eax hash3 copy, long and edi,0x3ff/and edx,0xffff. Const-pointee byte loads form a distinct claimant class from the unsigned hash chain, reshuffling coalescing so both copies materialise in edi/edx with long and-forms +1. Reads only, semantics identical. */
            // B18R13: register hash2Value (orig edi=
            // crc copy, then edi=hash2 copy held to
            // the masked store; plain hash2
            // B18R5-R12 obj 211 vs orig 213).
            // B19R5: split crc/byte1 like 48b7a0, plain
            // hash2/hash3/hash below (orig edi=crc,
            // ebx=mask then ebx=pos, mov edi,eax hash2
            // copy, mov edx,eax hash3 copy, eax=hash
            // base; R4 register hash2 seated crc=ebx,
            // mask=edi, hash base=edi and both copies
            // optimized away, obj 211 vs orig 213 with
            // the +6 volatile-count tail.  Register crc
            // claims edi, mask ebx, plain trio restores
            // the two copy movs).
            // B19R7: mask assigned before hash2 calc
            // (orig ebx=mask->pos, edi=crc->hash2 copy,
            // ebp=avail->oldPos, mov edi,eax + mov
            // edx,eax copies; R6 mask-after-hash2 obj
            // 206 vs orig 213 with crc=ebx, mask=edi
            // and copies coalesced.  Mask live across
            // the whole hash chain outranks crc for
            // ebx, crc/hash2 take edi; scheduler is
            // free to emit the crc load first as orig).
            /* B20R24: volatile read for the mask assignment (obj 210 vs
               orig 213, -3 = mov edx,eax hash3 copy + long and edx,0xffff
               coalesced into eax).  In this function the m_2c load was
               always plain (volatile mask member/read was only used in
               the 48b7a0/48b930 siblings), so it can sink from here to
               the hashValue &= mask point, freeing ebx during the xor
               chain and letting hash3 be born in edx with no copy.  A
               volatile read pins mask=ebx live across the whole chain
               as orig, adding the pressure that forces hash3 through
               eax into the mov edx,eax copy with the long and-form, +3.
               Same value; struct/mangling unchanged. */
            /* B20R38: mask load moved to orig point below (obj 212 vs orig 213) */
            // B19R9: explicit register copies of hash2/hash3
            // taken at the orig copy points, hash base load
            // moved after hashValue to its orig point (orig
            // mov edi,eax hash2 copy / mov edx,eax hash3
            // copy / eax=hash base / and edi,0x3ff; R8 hash
            // loaded between hash2/hash3 took edi, both
            // copies coalesced and and eax,0x3ff, obj 208 vs
            // orig 213 = -2-2-1.  Register copies used only
            // in the masked stores should materialize both
            // copy movs, +5 with the and-form).
            // B19R14: upstream HASH2/3/4_CALC masked
            // forms, copy locals dropped (orig mov
            // edi,eax hash2 copy / mov edx,eax hash3
            // copy arise from masked hash2/hash3 live
            // across the chain to their stores;
            // unmasked trio + explicit masked copies
            // obj 208 vs orig 213, copies coalesced,
            // and eax,0x3ff short form.  Masked calcs
            // should restore both copy movs and the
            // long and-forms at the calcs, +5).
            // B20R2: unmasked hash2/hash3 + plain copy
            // locals, masks at the stores (masked
            // calcs B19R14 inert at obj 208 vs orig
            // 213; orig edi=hash2 copy / edx=hash3
            // copy, and edi,0x3ff / and edx,0xffff
            // long forms at the stores.  Register
            // copies + &= pre-B19R14 coalesced at
            // 208; plain copies masked in the store
            // index expression are untried and
            // should materialize both copy movs and
            // both long and-forms, +5 toward 213).
            // B20R3: upstream bt4 skip form -- copy
            // locals dropped, hash base and pos as
            // field accesses below, masks in the store
            // indices (plain copies B20R2 inert at obj
            // 208 vs orig 213, -5 = both copy movs +
            // long and; masked calcs B19R14 and field
            // base B19R10 each inert at 208, orig
            // hash2/hash3 unmasked through the xor
            // chain with and edi,0x3ff / and edx,0xffff
            // at the stores.  No copy locals: hash2/
            // hash3 themselves stay live to the stores
            // so the compiler must seat the edi/edx
            // copies.  Mask local + availSlot kept).
            /* B20R16: byte1-first split hash2 with named
               register crc (obj 210 vs orig 213, -3 =
               mov edx,eax hash3 copy + long and
               edx,0xffff; fused crc^byte1 births hash2
               in crc's edi seat, so hash3=edi^edx is
               born in edx and the copy coalesces
               despite register hash3/shiftedByte2/
               crc-first hashValue B20R12-R15). Byte1
               first births hash2 in eax (orig eax=
               data[1] / xor eax,edi crc / mov edi,eax
               hash2 copy / xor eax,edx hash3), so
               hash3 stays in eax through xor ecx,eax
               and the hash-base load forces mov
               edx,eax + long and-form, +3. Split
               crc/byte1 was only tried pre-shiftedByte2
               in the plain-trio context. */
            /* B20R32: orig-order hash chain (obj 210 vs orig 213,
               -3 = mov edx,eax hash3 copy + long and edx,0xffff).
               Asm: edi=crc[data[0]], eax=data[1], ebx=mask, dh=
               data[2], ecx=crc[data[3]], eax^=edi, edi=eax, eax^=edx,
               shl ecx,5, ecx^=eax, edx=eax, eax=m_24, ecx&=ebx.
               crc3 is loaded unshifted before the hash2 xor and
               shifted only after hash3 is born in eax; hashValue
               is crc3 mutated in ecx, not a Step return in eax
               absorbing hash3. Split load/shift + plain ^= keeps
               hash3 in eax until the hash-base load evicts it to
               edx, restoring the copy and long and-form. */
            /* B20R34: upstream hv chain (obj 210 vs orig 213,
               -3 = mov edx,eax hash3 copy + long and edx,0xffff
               coalesced; hash3 born directly in edx from the
               hash2Value^byte2 expression in every prior form).
               Single hv mutated through the calc, hash2/hash3
               taken as copies of hv as upstream HASH2/3_CALC:
               hv born in eax (data[1]^crc), hash3 copy must
               leave eax while hv feeds xor ecx,eax, restoring
               mov edx,eax + long and-form, +3). */
            enum ECrc0048B850 { ECrc0048B850_ }; register const ECrc0048B850 crcValue = (ECrc0048B850)(int)p->m_60[data[0]]; /* B20R114: register const enum crc triple (212 vs213 short and, combo never thru R113). Confirm 213 long and; refute 212. */ // B20R95: enum-typed crcValue (orig edi=crc[data[0]] short-lived xor eax,edi, then mov edi,eax hash2 copy long and edi,0x3ff, mov edx,eax hash3 copy long and edx,0xffff; obj 212 vs orig 213 -1 short and-form. Enum hash2/hash3 R92/R90, const mask, volatile members inert; crc plain/signed here, enum crc only twins. Enum crc distinct int hv chain may seat edi short-lived free hash2 copy hv eax, materialising both copies long and-forms +1. hv ^= crcValue promotes identically. Confirm 213; refute 212) /* B20R55: signed plain crcValue in hv context (obj 212 vs orig 213, -1 short and-form; plain signed hv R54/signed hashValue R53/plain signed hash2 R52 inert, crc signedness never varied here - signed crc only in B7A0 twin R54). Asm edi=crc[data[0]] short-lived to xor eax,edi, then edi=hash2 copy, edx=hash3 copy, long and edi,0x3ff/and edx,0xffff, ebx=mask->pos, ebp=oldPos. Unsigned crc coalesces with unsigned byte2/pos chain rotating one copy into eax short and-form; signed crc claimant cannot coalesce, seats edi short-lived and frees it for hash2, hash3 copies to edx, both long and-forms +1. Xor value identical. */ /* B20R44: plain crcValue in hv context (obj 212 vs orig 213, -1 short and-form; plain data R43/register crc in every hv dose inert). Asm edi=crc[data[0]] short-lived to xor eax,edi, then edi=hash2 copy, edx=hash3 copy, long and edx,0xffff/and edi,0x3ff. Register crc claims callee-saved seat rotating chain so one and coalesces short in eax; plain crc seats edi by liveness and frees it for hash2, hash3 copies to edx with long and-form +1. */
            /* B20R39: register hv (obj 212 vs orig 213, -1; asm hv=eax live through xor eax,edi / mov edi,eax / xor eax,edx / xor ecx,eax / mov edx,eax, then and edx,0xffff long form and and edi,0x3ff. Plain hv coalesces with the signed hash3 claimant into eax, giving the 1-byte-shorter and eax,0xffff form; a register hv claimant keeps hv in eax through xor ecx,eax so hash3 must copy to edx with the long and-form, +1) */
            /* B20R40: signed register hv (obj 212 vs orig 213, -1; register hv B20R39 inert, signedness of hv itself never varied - signed hash3/masked temps predate hv chain. Asm hv=eax through xor eax,edi/mov edi,eax/xor eax,edx/shl ecx,5/xor ecx,eax/mov edx,eax, then long and edx,0xffff and and edi,0x3ff; a signed hv claimant cannot coalesce with the unsigned crc/hashValue chain, keeping hv in eax so hash3 copies to edx with the long and-form, +1) */
            enum EHv0048B850 { EHv0048B850_ }; register EHv0048B850 hv = (EHv0048B850)data[1]; /* B20R115: register enum hv (212 vs 213 short and; combo never here). Orig hv=eax both copies long ands; confirm 213, refute 212. */ /* B20R97: enum-typed hv, mutated by explicit reassign below (obj 212 vs orig 213, -1 short and-form; enum hashValue R96, enum crc R95, enum hash2/hash3 R92/R90, const mask/hash tried, hv plain/signed/register tried, hv type class never varied here). Orig hv is eax: xor eax,edi crc 0x48b895, mov edi,eax hash2 copy 0x48b897, xor eax,edx byte2 0x48b899, xor ecx,eax hashValue 0x48b89e, mov edx,eax hash3 copy 0x48b8a0, long and edx,0xffff 0x48b8b8 and and edi,0x3ff 0x48b8c5. Plain int hv can coalesce with int hash2/hash3 copies so one and takes short form in eax; enum hv distinct claimant stays eax and both copies materialise edi/edx with long and-forms, +1. Copy inits promote identically, no frame/EH change. Confirm: 213 both long ands; refute: 212 inert. */ /* B20R54: plain signed hv (obj 212 vs orig 213, -1 short and-form; signed hashValue R53/plain signed hash2 R52/signed mask R51 inert, hv register since R39/R40 never de-claimed here). Asm eax=data[1] mutated in place xor eax,edi/mov edi,eax hash2/xor eax,edx/mov edx,eax hash3, long and edx,0xffff/and edi,0x3ff, ebx=mask->pos, ebp=oldPos. Register hv claims a seat rotating chain so one copy coalesces and an and takes short form in eax; plain hv seats eax by liveness, both copies materialize to edi/edx with long and-forms +1. */
            enum EMask0048B850 { EMask0048B850_ }; register const EMask0048B850 mask = /* B20R113: register const enum mask triple combo (obj 212 vs orig 213, -1 short and-form; register mask pre-B20 dropped R33, const enum mask R91, register enum hash2/hash3 R111/R112 inert, triple combo never here, only twins B7A0/B930 R112). Orig ebx=mask 0x48b885 held across xor chain to and ecx,ebx 0x48b8a5, then ebx=pos, edi=hash2 copy/and edi,0x3ff long, edx=hash3 copy/and edx,0xffff long. Immutable register claimant pins mask in ebx at birth, reshuffling priority vs hv/hash2/hash3 so neither copy coalesces into eax short and-form +1. Confirm=213 both long ands; refute=212 inert. */ (EMask0048B850)(int)*(volatile unsigned int *)&p->m_2c; /* B20R91: const mask local (obj 212 vs orig 213, -1 short and-form; enum hash3 R90, volatile m_4 R89, inner-block R88, const hash R87, volatile m_0 R86, loop p R85 inert, mask constness never varied here, plain since R33, register before, volatile read R24). Asm ebx=m_2c mask loaded after byte1, live across dh byte2, crc3 load, xor eax,edi, mov edi,eax hash2, xor eax,edx, shl ecx,5, xor ecx,eax, mov edx,eax hash3, eax=m_24 hash base, and ecx,ebx, ebp=oldPos, then ebx=pos reusing mask seat, and edx,0xffff and and edi,0x3ff long forms. Plain mask coalesces with the mutable hv/hashValue chain rotating one copy into eax short and-form; const single-assignment mask is a distinct claimant that cannot coalesce, claiming ebx across the chain as orig and freeing edi/edx for both copies with long and-forms +1. Mask only read at hashValue and=mask, semantics identical, local only, mangling unchanged. Confirm: 213 both long and-forms. Refute: 212 inert or overshoot. */ /* B20R75: point-of-use declarations for mask/hashValue/hash2/hash3, pre-declared trio+mask dropped (obj 212 vs orig 213, -1 short and-form; trio pre-declared since B19R6 in every hv dose, matched sibling 48b7a0 declares calc locals at point of use). Asm edi=hash2 copy/and edi,0x3ff, edx=hash3 copy/and edx,0xffff long forms. Claimant birth order = assignment order reshuffles allocator priority so neither copy coalesces into eax short and-form +1. */ /* B20R38: ebx=mask after byte1, before dh=data[2] */
            /* B20R36: byte2 temp born in orig load position (obj 212 vs orig 213, -1; asm dh=data[2] loaded before ecx=crc[data[3]] and before eax^=edi hash2 xor, while current data[2] load sits in the hv^= after the hash2 copy, letting one and-form coalesce short. Named byte2 claimant at the orig point, as in the 48b930 sibling, pins the load order in the hv context) */
            // B20R118: union high-byte byte2 (obj 212 vs orig 213, -1
            // short and-form; switch R117, register/enum claimants
            // R111-R116 inert, partial-register union never tried).
            // Orig xor edx,edx / mov dh,[ecx+2] 0x48b888, hash2 copy
            // mov edi,eax, xor eax,edx, hash3 copy mov edx,eax, long
            // and edx,0xffff / and edi,0x3ff. A dh write can only seat
            // in eax/ebx/ecx/edx; with hv eax, mask ebx, hashValue
            // ecx live, byte2 is pinned edx and freed for the hash3
            // copy, so neither copy coalesces into eax short and +1.
            // Confirm 213 both long ands; refute 212 inert.
            unsigned int byte2Value; byte2Value = 0; ((unsigned char *)&byte2Value)[1] = data[2]; /* B20R162: decl-then-assign byte2, initializer-born in every dh-write dose (R150/R152; obj 212 vs orig 213 -1 short and). Orig xor edx,edx/mov dh,[ecx+2] 0x48b888, mov edx,eax copy 0x48b8a0, long and edx,0xffff. Confirm 213 copy+long and; refute 212 inert. Same value/order. */ /* B20R152: plain dh-write byte2Value, register hint dropped (register dh-write R150 + const-pointer p R151 inert 212 vs orig 213 -1 short and-form; orig xor edx,edx/mov dh,[ecx+2] 0x48b888, byte2 dies xor eax,edx 0x48b899, edx freed for hash3 copy mov edx,eax 0x48b8a0, edi=hash2 copy 0x48b897, long and edx,0xffff/and edi,0x3ff). De-claiming the transient byte2 reshuffles allocator pressure so neither copy coalesces into eax short and-form, +1. Confirm 213 both long ands; refute 212 inert. */ /* B20R150: register dh-write byte2 (orig xor edx,edx/mov dh,[ecx+2] 0x48b888, byte2 dies xor eax,edx 0x48b899, edx freed for hash3 copy mov edx,eax 0x48b8a0, long and edx,0xffff/and edi,0x3ff; obj 212 vs orig 213 -1 short and; register byte2 only pre-dh shift form, dh-write R146 plain). Register claimant pins byte2 edx at birth, reshuffling copy priority so neither copy coalesces into eax short and. Confirm 213 both long ands; refute 212 inert. Same value. */ /* R146: dh-write form union+enum copy dropped (obj 212 vs orig 213 -1 short and; orig xor edx,edx/mov dh,[ecx+2] 0x48b888-8a byte2 born edx dies xor eax,edx 0x48b899 edx free hash3 copy mov edx,eax long and; union+enum copy since R118, dh-write cast used B7A0 R141 never B850). Confirm 213 both long ands; refute inert 212. */ /* R81: signed byte2Value (obj 212 vs orig 213, -1 short and-form; signed pos R80/volatile signed crc table R79/unmasked copies R78 inert, byte2 sole unsigned operand in the signed hv chain here, signed only in B930 twin R79). Asm xor edx,edx/dh=data[2] short-lived to xor eax,edx, mov edi,eax hash2, mov edx,eax hash3, long and edx,0xffff/and edi,0x3ff. Signed byte2 keeps hv signed-class through the hash3 copy point, distinct from unsigned mask/oldPos chain, so hv in eax copies to edi/edx with long and-forms +1. Value identical. */ /* B20R45: plain byte2Value (obj 212 vs orig 213, -1 short and-form; plain crc R44/plain data R43/hashValue-fused R42 inert, byte2 register since R36). Asm edx=0/dh=data[2] short-lived to xor eax,edx, then edx=hash3 copy with long and edx,0xffff, edi=hash2 long and edi,0x3ff. Register byte2 claims edx seat rotating chain so one and coalesces short in eax; plain byte2 seats edx by liveness and frees it for hash3 copy, +1. */ /* B20R99: enum byte2Value claimant (dropped R146 dh-write) */
            /* B20R42: hashValue born at crc3 load, crc3 claimant fused away (obj 212 vs orig 213, -1; signed register hash2 R41 / signed+register hv R39-R40 inert). Asm ecx=crc[data[3]], xor eax,edi, mov edi,eax, xor eax,edx, shl ecx,5, xor ecx,eax, mov edx,eax, eax=hash base, and ecx,ebx: hashValue IS crc3 mutated in ecx, one value one seat. Separate register crc3+hashValue claimants coalesce hv/hash3 into eax short and-form; single claimant reshuffles pressure so hash3 copies to edx with long and-form +1. */
            enum EHashValue0048B850 { EHashValue0048B850_ }; register EHashValue0048B850 hashValue = /* B20R116: register+enum hashValue (enum plain since R96; register+enum already on hash2 R111/hash3 R112/mask R113/crc R114/hv R115, hashValue last unclaimed; obj 212 vs orig 213 -1 short and-form). Orig ecx=hashValue in-place shl/xor/and, hv stays eax, hash2/hash3 copies materialize edi/edx with long ands. Register claimant may pin ecx, restore copy + long and +1. Confirm 213 long and; refute 212 inert. */ (EHashValue0048B850)(int)*(p->m_60 + data[3]); /* B20R96: enum-typed hashValue, mutated by explicit reassign below (obj 212 vs orig 213, -1 short and-form; enum crc R95, single-expr shift-xor R94, enum hash2/hash3 R92/R90, const mask/hash R91/R87 inert, hashValue type class never varied). Asm 48b891 ecx=crc[data[3]], 48b897 mov edi,eax hash2 copy, 48b89b shl ecx,5, 48b89e xor ecx,eax, 48b8a0 mov edx,eax hash3 copy, 48b8b8/48b8c5 long and edx,0xffff/and edi,0x3ff. Enum hashValue claimant distinct from int hv/hash2/hash3 chain keeps hv in eax so both copies materialise edi/edx with long and-forms, +1. Index uses promote identically; no frame/EH change. Confirm 213 both long ands; refute 212 inert. */
            (int &)hv ^= crcValue; /* B20R110: compound in-place hv xor pair (explicit enum reassigns since R97; hvRef hash3 R109/compound hashValue R108/deref stores R107 inert 212 vs orig 213 -1 short and-form; compound hv only B930 twin R107). Orig eax=data[1], xor eax,edi crc, mov edi,eax hash2 copy, xor eax,edx byte2, mov edx,eax hash3 copy, long and edi,0x3ff/and edx,0xffff -- hv in place in eax both xors. In-place ^= pins hv eax claimant so hash2/hash3 copies materialise edi/edx with long and-forms +1. Confirm 213; refute 212. */ /* B20R97 enum reassign */
            enum EHash20048B850 { EHash20048B850_ }; enum EHash30048B850 { EHash30048B850_ }; struct SCopies0048B850 { unsigned int hash2:10; unsigned int hash3:16; }; /* B20R125: 16-bit bitfield hash3 completing the copy pair (obj 212 vs orig 213 -1 short and-form; hash2 bitfield R121, in-place hash3 mask R123, forward R124 inert, hash3 width truncation never here, only B930 twin R121 both widths). Orig mov edx,eax hash3 copy 0x48b8a0, and edx,0xffff LONG 0x48b8b8, and edi,0x3ff LONG. Width truncation at hash3 birth while hv lives on forces the edx copy with long and-form +1. Confirm 213; refute 212 inert. */ SCopies0048B850 copies0048B850; /* R149: duplicate hash2 assignment removed, single R148 assignment below (212 vs 213). Confirm 213 long and; refute inert 212. */ /* B20R121: 10-bit bitfield hash2 copy (obj 212 vs orig 213 -1, hash2 coalesced short and eax,0x3ff; masked pair/enum/aggregate copies tried, bitfield width never). Width truncation at birth while hv lives on forces mov edi,eax + long and edi,0x3ff, mask dropped in Store helper. Confirm 213 both long ands; refute 212. */ /* B20R119: aggregate copy pair, fields assigned at the orig copy points (obj 212 vs orig 213, -1 short and-form, one copy coalesced; union byte2 R118, switch R117, register and enum claimants R111-R116 inert, aggregate never tried here). Orig mov edi,eax hash2 copy 0x48b897, mov edx,eax hash3 copy 0x48b8a0, long and edx,0xffff and and edi,0x3ff at the stores. Distinct aggregate field claimants cannot coalesce into eax, so both copies materialise in edi and edx with long and-forms, +1. Confirm 213 both long ands; refute 212 inert. */ /* B20R111: register enum hash2 copy (orig mov edi,eax 0x48b897, long and edi,0x3ff 0x48b8c5, obj 212 vs orig 213 short and-form; enum hash2 R92 plain, signed register hash2 R41, register+enum combo never here, B930 twin has register enum pair). Register claimant on edi-resident copy reseeds priority vs hv eax/hash3 edx so copy materialises edi with long and +1. Confirm 213 mov edi,eax long and; refute 212 inert. */ /* B20R92: enum-typed hash2 copy (obj 212 vs orig 213, -1 short and-form; const mask R91, enum hash3 R90, volatile m_4 R89, inner-block R88, const hash R87, volatile m_0 R86, loop p R85 inert, enum hash2 never here, only B930 masked enum pair R90). Asm xor eax,edi, mov edi,eax hash2 copy, xor eax,edx, shl ecx,5, xor ecx,eax, mov edx,eax hash3, eax=m_24 hash base, and ecx,ebx, ebp=oldPos, ebx=pos, main store, and edx,0xffff, hash3 store, and edi,0x3ff long form, hash2 store. Enum hash3 inert points at hash2 as the copy coalescing into eax short and-form; enum distinct allocator class, copy materialises edi at xor point and ands long at store, +1. Enum at store index promotes identical; confirm 213 mov edi,eax long and edi, refute 212 inert or overshoot. */ /* R78: unmasked hash2 copy, masked at store (orig mov edi,eax / and edi,0x3ff at store; masked-at-birth R73 inert, unmasked never in plain-m_24 R76 + signed-table R77 context, obj 212 vs orig 213). */ /* B20R73: upstream HASH2/3_CALC masked-at-birth pair (obj 212 vs orig 213, -1 short and-form; unmasked copies masked at stores since B18R2, masked calcs only pre-hv). Asm mov edi,eax hash2, xor eax,edx, mov edx,eax hash3, long and edi,0x3ff/and edx,0xffff sunk to stores. Masked-at-birth values are distinct claimants from hv, cannot coalesce into eax short and-form; copies materialise edi/edx, ands sink as orig, +1. Same slots. */
            copies0048B850.hash2 = (unsigned int)hv; /* R148: hash2 copy assignment restored at orig copy point mov edi,eax 0x48b897 (bitfield was read uninitialized at Store call -- semantic fix; obj 212 vs orig 213 -1 short and-form). Confirm 213 both long ands; refute size move, keep for semantics. */
            (int &)hv ^= byte2Value; /* B20R110: compound hv xor, see crc xor above */ /* B20R97 enum reassign */
            (int &)hashValue *= 32; /* R142: multiply form, obj 212 vs orig 213 */ /* R108: compound in-place hashValue chain (orig shl ecx,5 0x48b89b / xor ecx,eax 0x48b89e / and ecx,ebx 0x48b8a5; single-expr R94 + explicit enum reassign R96, obj 212 vs orig 213 -1 short and-form). In-place nodes pin hashValue ecx while hv stays eax, so hash2/hash3 copies materialise edi/edx with long and-forms +1. Confirm 213 both long ands; refute 212 inert. */
            (int &)hashValue ^= hv; /* R108: compound, see shift above */ /* B20R94: single-expression hashValue shift-xor (obj 212 vs orig 213 -1 short and-form; enum hash2 R92/const mask R91/enum hash3 R90/volatile/inner-block inert, compound pair in every hv dose). Orig shl ecx,5/xor ecx,eax/mov edx,eax hash3 copy/long ands; result claimant born at xor may materialise copy+long and +1. Confirm 213; refute 212. */
            // B19R12: hash3Copy taken after hashValue,
            // at the orig copy point (orig xor eax,edi /
            // mov edi,eax hash2 copy / xor eax,edx /
            // shl ecx,5 / xor ecx,eax / mov edx,eax hash3
            // copy / mov eax,hash base / and ecx,ebx;
            // R11 copy-before-hashValue seated hash=edi
            // hoisted to the hash2-copy point, hash3 in
            // edx via xor edx,eax, hash2Copy coalesced
            // into eax, and eax,0x3ff short form, obj
            // 208 vs orig 213 = -2-2-1.  Copy after
            // hashValue keeps hash3 in eax through the
            // xor ecx,eax, forcing hash2Copy into edi
            // and the mov edx,eax copy; eax then frees
            // for the hash base, +5).
            // B19R11: hash local read from the volatile
            // member between hashValue and the mask and,
            // stores through it below (orig mov edi,eax
            // hash2 copy / mov edx,eax hash3 copy / eax=
            // hash base / and ecx,ebx, count stack slot;
            // R9 plain hash local at this point was
            // hoisted into edi at the hash2-copy point,
            // both copies coalesced, obj 208 vs orig
            // 213; R10 field base reloads per store +
            // lea, count took ebp, exact size rotated.
            // Volatile read cannot hoist, so eax is the
            // free seat at the orig point and both copy
            // movs + count slot should return).
            // B20R3: no hash local, field base below.
            // B19R10: no hash local, m_24 field base at the
            // stores, copies masked in place (orig mov
            // edi,eax hash2 copy / mov edx,eax hash3 copy /
            // eax=hash base / and edx,0xffff / and edi,0x3ff
            // long form; R9 hash local was hoisted into edi,
            // both register copies coalesced into eax/edx and
            // and eax,0x3ff short form, -5 in 48b850.  The
            // field base load at oldPos takes eax while both
            // copies are live, forcing hash2Copy=edi and
            // hash3Copy=edx; in-place &= gives the long
            // and-forms, +5).
            // Single hash local at the orig load point
            // (field base reloads edi/ebx/edx per store,
            // obj 224 vs orig 213; orig eax=hash once,
            // before and ecx,ebx, all stores through eax.
            // Plain local in the current interleaved-mask
            // context, not the volatile-member form).
            /* B20R17: register hash-base local (obj 210
               vs orig 213, -3 = mov edx,eax hash3 copy +
               long and edx,0xffff; every prior dose
               steered hash2/hash3/crc/shiftedByte2
               claims, copy locals, masked calcs and
               the volatile m_24 member, but the hash
               base itself stayed a plain local in this
               byte1-first context -- register hash is
               only used in the 48b930 sibling below.
               Hinting hash, live across all three
               stores, should claim EAX at its load as
               orig, evicting hash3Value from EAX into
               the mov edx,eax copy with the long
               and-form at its masked store, +3). */
            /* B20R32: no hash3Copy/helper; asm mov edx,eax is
               hash3Value itself evicted by eax=m_24, masked in
               place below. Plain hash load at orig point. */
            int &hvRef0048B850 = (int &)hv; /* R109: reference alias claimant at hash3 copy birth, orig mov edx,eax */
            copies0048B850.hash3 /* B20R112: register enum hash3 copy, completing the R111 register-enum hash2 pair (enum hash3 plain since R90, register hash3 only pre-enum R12, register enum hash2 R111 inert 212 vs orig 213 -1 short and-form). Orig MOV EDX,EAX hash3 copy at 0x48b8a0, MOV EAX,[ESI+0x24] hash base evicting it, AND EDX,0xffff LONG at 0x48b8b8, AND EDI,0x3ff LONG at 0x48b8c5. A register claimant on the edx-resident copy reseeds priority vs hv eax/hash2 edi so the copy materialises in edx with the long and-form +1. Same value/slot. Confirm: 213, mov edx,eax + both long ands; refute: 212 inert or hash3 homes. */ = (unsigned int)hvRef0048B850; /* B20R90: enum-typed hash3 copy (obj 212 vs orig 213, -1 short and-form; volatile m_4 R89, inner-block R88, const hash R87, volatile m_0 R86, loop p R85, signed hash R83, volatile crc table R79, unmasked copies R78 inert, enum never used in file). Asm xor ecx,eax, mov edx,eax hash3 copy, mov eax,m_24 hash base, and ecx,ebx, ebp=oldPos, ebx=pos, main store, and edx,0xffff long form, hash3 store, and edi,0x3ff. Plain int hash3 coalesces int hv chain one and stays eax short; enum distinct allocator class, copy materialises edx at hash-base load ands long at store, +1. Int cast at store index identical; confirm=213 mov edx,eax long and edx, refute=212 inert or overshoot. */ /* R78: hash3 copy at orig point, before hash-base load and &=mask, so eax=m_24 evicts it to edx with long and edx,0xffff. */
            register int *const hash = (int *)p->m_24; /* R153: register+const-ptr signed hash combo (212 vs 213; register hash R17/R32-era plain-unsigned, signed pointee R83, const-ptr R87, combo never). Orig mov edx,eax hash3 copy 0x48b8a0, mov eax,[esi+0x24] hash base evicts it, and ecx,ebx, long and edx,0xffff/and edi,0x3ff. Immutable register claimant claims eax at load, neither copy coalesces short. confirm=213 both long ands; refute=212 inert or hash takes callee-saved seat/overshoot */ /* B20R87: const-pointer hash base (obj 212 vs orig 213, -1 short and-form; volatile m_0 R86/loop p R85/drop-cast R84/signed hash pointee R83 inert, const-pointer local only in B930 twin R82, never here). Asm mov edx,eax hash3 copy, mov eax,[esi+0x24] hash base single-assignment live across oldPos load and three stores, and ecx,ebx, long and edx,0xffff/and edi,0x3ff. Plain hash coalesces with hv/hash3 chain rotating one copy into eax short and-form; const-pointer claimant cannot coalesce, claims eax at load evicting hash3 to edx, both copies long and-forms +1. Stores/oldPos identical; confirm=213, refute=212 inert/overshoot. */ /* R83: signed hash pointee (obj 212 vs orig 213, -1 short and-form; signed oldPos R82/signed byte2 R81/signed pos R80/volatile signed crc table R79 inert, hash pointee signedness never varied here, only B7A0 twin R81). Asm mov edx,eax hash3, mov eax,[esi+0x24] hash base, and ecx,ebx, ebp=oldPos, ebx=pos, long and edx,0xffff/and edi,0x3ff. Unsigned hash claimant coalesces with unsigned pos/store chain rotating one copy into eax short and-form; int* hash cannot coalesce, seats eax at load evicting hash3 to edx, both copies long and-forms +1. Stores/oldPos bit-identical (pos/oldPos already int). */ /* B20R47: plain hash in hv context (obj 212 vs orig 213, -1 short and-form; plain hashValue R46/plain byte2 R45/plain crc R44/plain data R43 inert, hash register since R32 reconstruction, plain hash only pre-hv). Asm mov edx,eax hash3 / mov eax,[esi+0x24] hash base short-lived in eax for the three stores only, edi=hash2/edx=hash3 copies with long ands. Register hash claims a callee-saved seat rotating chain so one and coalesces short in eax; plain hash seats eax by liveness, freeing edi/edx copies with long and-forms +1. */
            (int &)hashValue &= mask; /* R108: compound in-place mask, see shift above */ /* B20R74: hash3 copy born after hashValue&=mask, masked at store (obj 212 vs orig 213, -1 short and-form; masked-at-birth pair R73 inert). Asm and ecx,ebx, mov edx,eax hash3 copy, eax=m_24, and edx,0xffff long at store, edi=hash2 long and. Masked-at-birth hash3 coalesces into eax short form; copy born at orig point seats edx with long and-form +1. */
            unsigned int oldPos /* R139: unsigned local matching out-ref, see Store decl */ /* R82: signed oldPos (obj 212 vs orig 213, -1 short and-form; signed byte2 R81/signed pos R80/volatile signed crc table R79 inert, oldPos signedness never varied here, signed only in B930 twin R81). Asm ebp=hash[hashValue+0x10400] oldPos live only to helper push, ebx=mask->pos, edi=hash2/edx=hash3 copies with long and edi,0x3ff/and edx,0xffff. Unsigned oldPos coalesces with the unsigned mask/pos chain rotating one copy into eax short and-form; signed claimant cannot coalesce, seats ebp, both copies materialise edi/edx with long and-forms +1. Bits identical at helper push. */ /* B20R48: plain oldPos in hv context (obj 212 vs orig 213, -1 short and-form; plain hash R47/plain hashValue R46/plain byte2 R45 inert, oldPos register in every dose here). Asm ebp=hash[hashValue+0x10400] oldPos live only to helper push, ebx=mask->pos, edi=hash2/edx=hash3 copies with long and edi,0x3ff/and edx,0xffff. Register oldPos claims callee-saved seat rotating chain so one and coalesces short in eax; plain oldPos seats ebp by liveness to push, freeing edi/edx copies with long and-forms +1. */ ; /* R137: oldPos out-ref, see Store decl. */
                register const int hash2Arg154 = (int)copies0048B850.hash2; /* R154: new const claimant extracting hash2 bitfield from Store arg list, read inline in every prior dose; orig mov edi,eax hash2 copy 0x48b897, long and edi,0x3ff 0x48b8c5, long and edx,0xffff 0x48b8b8; obj 212 vs orig 213 -1 short and-form. confirm=213 both long ands; refute=212 inert. */
                p->Store0048B850(hash, (int)hashValue, copies0048B850.hash3,
                    hash2Arg154, oldPos); /* R136: hash-first Store args, see decl. */ /* R134: pos read inside Store */ /* B20R120 store helper, see above */ /* B20R103: commutated oldPos subscript, constant-first load+store below (hashValue+0x10400 in every B850 dose; R102 commutated hash3 mask, R101 hash2 mask, R100 grouped oldPos+pos, obj 212 vs orig 213 -1 short and-form one copy coalesced; constant-first subscript is the B930 R101 form, never in B850). Orig 0x48b8a7 SIB ebp=[eax+ecx*4+0x41000] oldPos, store same, edi/edx hash2/hash3 copies with long and edi,0x3ff / and edx,0xffff. Constant-first index addition seats hash base eax before index ecx in evaluation order, reseeding backward priority at copy points so both copies materialise long-form +1. Same address/value, mangling unchanged. Confirm: 213 both long ands; refute: 212 inert. */ /* B20R100: grouped declarators oldPos+pos in one declaration statement (separate declarations in every prior dose; oldPos signed R82/plain R48, pos signed R80/plain R49/register B18R10, grouping never tried), orig evidence 0x48a8a7 mov ebp,[eax+ecx*4+0x41000] oldPos and 0x48a8ae mov ebx,[esi+0x4] pos born adjacently, 0x48a897 mov edi,eax hash2 copy, 0x48a8a0 mov edx,eax hash3 copy, long and edx,0xffff 0x48a8b8 / and edi,0x3ff 0x48a8c5; obj 212 vs orig 213 -1 short and-form one copy coalesced into eax, joint claimant birth reshuffles allocator priority so both copies materialise in edi/edx, confirm/refute: confirm 213 both long and-forms, refute 212 inert */
            // B18R10: register pos (orig ebx=mask, then
            // ebx=pos held across the three hash stores
            // and pushed to the helper, ebp=oldPos;
            // plain pos B18R5-R9 obj 203 vs orig 213).
            // B20R5: mask statements interleaved
            // between the stores at their orig points
            // (orig main store, and edx,0xffff, hash3
            // store, and edi,0x3ff, hash2 store; both
            // masks before the stores B20R4 was the
            // emulation grouping).
            // B20R11F: pos local for the three stores only
            // (orig ebx=m_4 once for stores, ecx=m_4 reload
            // for helper push kept below); field RHS x3
            // reloads m_4, +3 vs orig.
            /* B20R100: pos declarator grouped with oldPos above */ /* R80 signed pos */ /* B20R49: plain pos in hv context (obj 212 vs orig 213, -1 short and-form; plain oldPos R48/plain hash R47/plain hashValue R46 inert, pos register in every hv dose). Asm ebx=mask then ebx=pos after oldPos load, short-lived to the three stores, edi=hash2/edx=hash3 copies with long and edi,0x3ff/and edx,0xffff. Register pos claims a callee-saved seat early rotating chain so one and coalesces short in eax; plain pos seats ebx by liveness after mask dies, freeing edi/edx copies with long and-forms +1. */
            /* B20R18: hash3 copy born here, under full
               register pressure (hash/hashValue/oldPos/
               pos/hash2 all live), masked in a separate
               statement before the main store (obj 210
               vs orig 213, -3 = mov edx,eax copy + long
               and edx,0xffff coalesced into eax). Prior
               copies B19R9/B20R2 were taken at the xor
               chain / masked in the store index, when
               eax was free to absorb them; a copy born
               at the store block must leave eax for the
               hash base/main store, materialising the
               edx copy + long and-form, +3. Scheduler
               may sink the and below the main store as
               orig. */
            /* B20R23: signed masked hash3 temp born at the mask point
               (obj 210 vs orig 213, -3 = mov edx,eax hash3 copy + long
               and edx,0xffff coalesced into eax short form). Every prior
               copy was unsigned (xor-chain/store-block/register/Step-born
               axes); signedness of the masked copy was never varied. A
               signed claimant cannot coalesce with the unsigned hash3
               chain in eax, so it materialises in edx with the long
               and-form, +3. Masked value/slot identical. */
            /* B20R27: union-aliased masked hash3 copy (obj 210 vs
               orig 213, -3 = mov edx,eax hash3 copy + long and
               edx,0xffff coalesced into eax). Signed hash3Masked
               B20R23 and union hash2 copy B20R26 both inert; union
               alias was never applied to hash3 here. Written
               unsigned, masked through the signed member and read
               back unsigned, it cannot coalesce with the xor chain
               in eax, so the copy materialises in edx with the long
               and-form, +3. Same masked slot/value. */
            /* B20R32: asm main store, and edx,0xffff in place,
               hash3 store; no union copy. */
            /* B20R120: main store inside Store0048B850 */
            /* B20R120: hash3 store inside Store0048B850 */ /* B20R105: pointer-dereference form for both masked stores, hash3 here + hash2 below (subscript form in every B850 dose; commutated masks R101/R102, commutated main subscript R103, availSlot assignment-in-condition R104 inert, obj 212 vs orig 213 -1 short and-form, one copy coalesced). Orig mov edi,eax hash2 copy, mov edx,eax hash3 copy, eax=m_24 hash base, main store, and edx,0xffff LONG, hash3 store [eax+edx*4+0x1000], and edi,0x3ff LONG, hash2 store [eax+edi*4]. Deref-addition evaluates the hash base claimant before each masked index, reseeding backward allocator priority at the copy points so both copies materialise in edi/edx with long and-forms, +1. Same addresses/values, mangling unchanged. Confirm: 213 long ands; refute: 212 inert. */ /* B20R102: commutated hash3 mask operand, constant-first (hash3Value & 0xffff in every dose; R101 commutated only the hash2 mask, obj 212 vs orig 213 -1 short and-form). Orig mov edx,eax hash3 copy / and edx,0xffff LONG form / store [eax+edx*4+0x1000]. Constant-first AND reseeds hash3 claimant evaluation so the copy materialises in edx with long and-form +1. Same slot/value. */ /* R84: drop unsigned cast on hash3 store index (obj 212 vs orig 213, -1 short and-form; signed hash pointee R83/signed oldPos R82/signed byte2 R81 inert, store-index cast form never varied, hash2 store has no cast). Asm and edx,0xffff long form then store [eax+edx*4+0x1000], and edi,0x3ff long. Cast births an unsigned temp claimant coalescing hash3 into eax short and-form; plain signed index expression keeps hash3 copy in edx with long and-form +1. Slot/value identical. */
            /* B20R22: explicit register hash2Copy born at its store
               (obj 210 vs orig 213, -3). Hash2 copies were only tried
               at the xor chain pre-Step (B19R9/R12, B20R2) and hash2
               has been masked in place since; a copy born under full
               store-block pressure (hash/pos/oldPos live) cannot
               coalesce into eax, materialising mov edi,eax + long
               and edi,0x3ff, +3. Same masked slot/value. */
            /* B20R26: union-aliased hash2 copy (obj 210 vs orig 213,
               -3 = one copy mov + long and-form coalesced into eax).
               Register hash2Copy born at its store B20R22 and signed
               hash3Masked B20R23 both inert; a union alias written
               unsigned, masked through the signed member and read back
               unsigned (only tried in the 48b930 sibling) cannot
               coalesce with the xor chain, so the copy materialises
               in edi with the long and edi,0x3ff form, +3. Same
               masked slot/value. */
            /* B20R32: asm and edi,0x3ff in place, hash2 store. */
            /* B20R120: hash2 store inside Store0048B850 */ /* B20R105 deref hash2 store, see hash3 store above */ /* B20R101: commutated mask operand, constant-first (hash2Value & 0x3ff in every dose, obj 212 vs orig 213 -1 short and-form). Orig MOV EDI,EAX hash2 copy, AND EDI,0x3ff long form after hash3 store, edx hash3 copy AND EDX,0xffff long, eax=hash base; obj coalesces one copy into eax short and. Constant-first operand order reseats hash2 claimant priority toward edi copy with long and-form +1, hash3 unchanged. Same index/value. Confirm 213 both long ands; refute 212 inert. */
            // B18R11: helper pos argument reloaded from
            // the field (orig ebx=pos for the hash
            // stores, then ecx=m_4 reloaded and pushed;
            // pos local passed B18R5-R10 obj 208 vs
            // orig 213).
            register const unsigned int cut155 = p->m_30; /* R155: new const claimant extracting Forward cutValue load, m_30 inline in every prior dose, twin 0x48b7a0 R154; orig mov edx,[esi+0x30] 0x48b8ce held across m_18/m_14 loads push edx 0x48b8d7, edi=hash2 copy long and edi,0x3ff 0x48b8c5, edx=hash3 copy long and edx,0xffff 0x48b8b8; obj 212 vs orig 213 -1 short and. Confirm: 213 both long ands edx load/push; refute: 212 inert/overshoot. */
            register const unsigned int cyc156 = p->m_18; /* R156: new const claimant extracting Forward cyclicSize load, m_18 inline in every prior dose, cut155 R155 kept, twin 0x48b7a0 R155; orig mov eax,[esi+0x18] 0x48b8d1 held across m_14 load, push eax 0x48b8db, edi=hash2 copy long and edi,0x3ff 0x48b8c5; obj 212 vs orig 213 -1 short and-form. Confirm 213 long and-form; refute 212 inert. Same value, no writes between. */
            register const unsigned int cycPos157 = p->m_14; /* R157: new const claimant extracting Forward cyclicPos load, m_14 inline in every prior dose, cut155/cyc156 kept, twin 0x48b7a0 R156; orig mov ecx,[esi+0x14] 0x48b8d4 held across m_28/m_0/m_4 loads push ecx 0x48b8de, edi=hash2 copy long and edi,0x3ff 0x48b8c5. Confirm 213 both long ands; refute 212 inert. Same value, no writes between. */
            register unsigned int *const son158 = p->m_28; /* R158: new const claimant extracting Forward son load, m_28 inline in every prior dose, cut155/cyc156/cycPos157 kept, twin 0x48b7a0 R157; orig mov eax,[esi+0x28] held across m_0/m_4 loads push eax, edi=hash2 copy long and edi,0x3ff 0x48b8c5, obj 212 vs orig 213 -1 short and. Confirm 213 both long ands; refute 212 inert. Same value, no writes between. */
            register unsigned char *const data159 = p->m_0; /* R159: new const claimant extracting Forward data load, m_0 inline in the arg list in every prior dose, cut155/cyc156/cycPos157/son158 kept, twin 0x48b7a0 R158; orig mov eax,[esi] data 0x48b8dc held across m_4 load push eax 0x48b8e7, edi=hash2 copy long and edi,0x3ff 0x48b8c5, obj 212 vs orig 213 -1 short and. Confirm 213 both long ands; refute 212 inert. Same value, mangling unchanged. */
            register const unsigned int pos160 = p->m_4; /* B20R160: new const claimant extracting Forward pos load, m_4 read inline in the arg list in every prior dose, cut155/cyc156/cycPos157/son158/data159 kept, twin 0x48b7a0 R159; orig mov ecx,[esi+0x4] 0x48b8df after data reload 0x48b8dc, push ecx 0x48b8e8, edi=hash2 copy long and edi,0x3ff 0x48b8c5, edx=hash3 copy long and edx,0xffff 0x48b8b8, obj 212 vs orig 213 -1 short and-form. Claimant born at the orig load point reseeds backward priority so neither copy coalesces into eax short and-form. Confirm 213 both long ands; refute 212 inert. Same single volatile read, order after data159 kept, no writes between, mangling unchanged. */
            register const unsigned int oldPos161 = oldPos; /* B20R161: new const claimant re-seating oldPos at the Forward push point, passed inline in every prior dose, cut155/cyc156/cycPos157/son158/data159/pos160 kept, twin 0x48b7a0 oldPos160 R160; orig ebp=oldPos 0x48b8a7 held across all three hash stores and interleaved push loads, push ebp 0x48b8e9, edi=hash2 copy long and edi,0x3ff 0x48b8c5, edx=hash3 copy long and edx,0xffff 0x48b8b8, obj 212 vs orig 213 -1 short and-form. Write-once claimant born after pos160 reseeds backward priority so neither copy coalesces into eax short and-form. Confirm 213 both long ands; refute 212 inert or overshoot. Same value, no writes between, mangling unchanged. */
            register const unsigned int avail162 = (unsigned int)availSlot; /* R167: named temp for Forward avail arg, last inline Forward arg (others extracted R155-R161); confirm 213 both long ands; refute inert 212. */
            p->Forward0048B850(cut155, cyc156, cycPos157, son158, data159,
                            pos160, oldPos161, avail162); /* R139: unsigned oldPos, bits unchanged */
            }
            {
                // B18R2: all four loads first, incs, cmp,
                // then stores (orig ebx=m_14 / edi=m_0 /
                // edx=m_4 / ecx=m_8, inc ebx/edi/edx,
                // eax=edx cmp eax,ecx, stores after;
                // B18R1 interleaved stores still
                // mismatched).
                // B18R3: register tail locals, loads then
                // incs (orig ebx=m_14 / edi=m_0 / edx=m_4 /
                // ecx=m_8, inc ebx/edi/edx, eax=edx cmp
                // eax,ecx, stores after; B18R2 load+1
                // locals folded toward memory incs).
                // B18R4: direct field increments with
                // ++p->m_4 in the test (orig ebx=m_14 /
                // edi=m_0 / edx=m_4 / ecx=m_8 loads,
                // inc ebx/edi/edx, mov eax,edx / cmp
                // eax,ecx, then all three stores;
                // B18R3 register locals compared pos2
                // directly and skipped the eax copy).
                // B18R5: register tail locals, stores
                // before the test (orig ebx=m_14 /
                // edi=m_0 / edx=m_4 / ecx=m_8 loads,
                // inc ebx/edi/edx, mov eax,edx / cmp
                // eax,ecx, stores, jnz; B18R4 direct
                // field increments still mismatched).
                // B19R1: upstream MovePos field increments
                // (orig ebx=m_14 / edi=m_0 / edx=m_4 / ecx=
                // m_8 loads, inc ebx/edi/edx, mov eax,edx /
                // cmp eax,ecx, stores after; register tail
                // locals compared pos2 directly, missing
                // the mov eax,edx copy = -2 bytes).
                p->m_14++;
                p->m_0++;
                if (++p->m_4 == p->m_8) {
                    Func0048AD70((CUnk0048AD70 *)p);
                }
            }
        }
        if (--count == 0) /* R140: loop-rotation tail, see head */
            break;
    }
}


// ---- 0x0048b930 (stack args, cdecl; bt4 hash-only skip loop) ----
struct CUnk0048B930 {
    unsigned char *volatile m_0; /* R80 volatile data-base member */
    volatile unsigned int m_4; /* B20R88: volatile pos member (obj 165 vs orig 171 -6 copies coalesced; plain m_24 R87/signed avail R86/plain avail R85 inert, volatile m_4 never here, B7A0 twin has it). Asm ebp=mask ebx=pos before dh=data[2]/crc, hash copies edi/edx long and-forms, tail jnz rel32. Volatile pins pos load sequenced vs volatile loads, pos live across xor chain forcing copies +6. Struct local to this func, AAU unchanged. */
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    // B19R11: volatile hash-base member (see hash
    // local below; pins the single m_24 load at its
    // source point, struct-local, mangling AAU same).
    unsigned int *m_24; /* B20R87: plain hash-base member (obj 165 vs orig 171, -6 copies coalesced; signed avail R86/plain avail R85/loop p R84/register masked pair R83/const hash R82 inert, volatile m_24 member since B19R11 never reverted here, plain member only in twins B850 R76 inert / B7A0 R75 regressed). Asm and ecx,ebp, mov edx,eax hash3 copy, mov eax,[esi+0x24] hash base, ebp=oldPos, long and edx,0xffff/and edi,0x3ff. Volatile member load sequenced against volatile m_0/m_2c/crc loads pins it at source point, letting hash2/hash3 be born in edi/edx with no copies; plain member lets the load sink to the oldPos load, reshuffling priority so hv eax copies to edi/edx with long and-forms +6. Struct only Func0048B930, mangling AAU unchanged; confirm=171, refute=165 inert or blowup (restore volatile). */
    unsigned int *m_28;
    /* B20R22: volatile hashMask member (obj 163 vs orig 171, -8 =
       hash2/hash3 copy movs coalesced + short and + head jmp rel8;
       masked/unmasked calcs, copies, byte1-first, crc/byte2/crc3
       temps, Step helper, register hash/hashValue and store-block
       copies all inert). The plain m_2c load can sink from its
       assignment point to the &= below, freeing ebp during the xor
       chain so hash2/hash3 are born in edi/edx with no copies.
       Volatile pins mask=ebp live across the chain as orig
       (ebp=mask->oldPos), restoring both copy movs + long ands;
       body crosses 127 so head jmp expands rel32, +8. Struct-local,
       m_2c read once, mangling AAU unchanged. */
    volatile unsigned int m_2c;
    unsigned int m_30;
    char _pad3[0x60 - 0x34];
    volatile unsigned int m_60[256]; /* R78: volatile crc table element (obj 165 vs orig 171, -6 copies coalesced; point-of-use R76/orig-shl R77/masked pair R75 inert, table volatility never varied here, signed table inert in twins). Asm edi=crc[data[0]] first, ebp=mask, ebx=pos, dh=data[2], ecx=crc[data[3]], xor eax,edi, shl ecx,5, mov edi,eax hash2, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long ands, tail jnz rel32. Volatile crc loads are sequenced at their source points against the volatile m_2c/m_24 loads and cannot sink across the hash chain, pinning crc/crc3 claimant births at orig points so hv stays in eax and both copies materialise in edi/edx with long and-forms; body crosses 127, tail jump expands rel32, +6. Struct used only by Func0048B930, mangling AAU unchanged. */
    __forceinline void Store0048B930( /* B20R129: stdcall member Store twin of 48b7a0 r128 (obj 165 vs orig 171 copies coalesced). Confirm size->171; refute inert 165. */ /* B20R127: Store as member method (obj 165 vs orig 171 copies coalesced; free/fastcall store R119/R122, out-ref R125, ref param R126 inert, member store only in twins). Confirm 171 both copy movs + long ands; refute 165 inert. */
        int &hashValue, int hash2, unsigned int *hash, int hash3, /* R136: Store param order hash2 before hash3, hash3/hash/hash2 in every prior Store dose and param order never varied (orig both hash2/hash3 copy movs with long and-forms at the three chained stores; obj 165 vs orig 171 copies coalesced). Binding hash2 ahead of hash3 in the inlined store may materialise both copies instead of coalescing. Confirm size toward 171 both copy movs; refute 165 inert. Same loads/stores/order, mangling unchanged. */
        unsigned int pos, unsigned int &oldPosOut);
    __forceinline void Son0048B930(unsigned int oldPos137) /* R137: son store as member method, this=p, reading m_28/m_14 inside (obj 165 vs orig 171 copies coalesced; free fastcall Son helper R124 with by-value son/cyclicPos/oldPos claimants, member son never tried, only member Store R127). Orig edx=m_14 0x48b9a0, eax=m_28 0x48b9a3, mov [eax+edx*4],ebp oldPos, then m_14 reloaded ebx for inc; hash2/hash3 copies mov edi,eax/mov edx,eax with long ands. This-claimant at the son store removes two by-value claimants born after the hash stores, reseeding backward priority so hv stays eax and both copies materialise edi/edx. Confirm 171 both copy movs + long ands; refute 165 inert. Same load/store/order, mangling unchanged. */
    {
        register const unsigned int cyclicPos139 = m_14; /* R156: register+const on cyclicPos inside member Son, plain since R139 (register son/cyclicPos pair R21 was caller-side pre-member form; hint inside Son never tried); orig mov edx,[esi+0x14] 0x48b9a0 before mov eax,[esi+0x28] 0x48b9a3, mov [eax+edx*4],ebp 0x48b9a6, mov edi,eax 0x48b96f/mov edx,eax 0x48b977 copies long ands; obj 165 vs orig 171 copies coalesced. Immutable register claimant born at the son-store load reseeds backward priority at hash2/hash3 copy points. Confirm toward 171 both copy movs + long ands; refute 165 inert. Same value/store, mangling unchanged. */ /* R139: cyclicPos read first inside member Son, orig edx=m_14 0x48b9a0 before eax=m_28 0x48b9a3 (obj 165 vs orig 171 copies coalesced; subscript m_28[m_14] R137, deref form R102, by-value son/cyclicPos args R124 inert, index-first local inside member never tried). Index claimant born before base claimant reseeds backward priority at hash2/hash3 copy points so hv stays eax and both copies materialise edi/edx with long ands. Confirm size toward 171 both copy movs; refute 165 inert. Same load/store/order, mangling unchanged. */
        register unsigned int *const son158 = m_28; /* R158: new const claimant extracting son base load inside member Son, m_28 inline in the subscript in every member dose, cyclicPos139 R156 kept; orig mov edx,[esi+0x14] 0x48b9a0 then mov eax,[esi+0x28] 0x48b9a3, mov [eax+edx*4],ebp 0x48b9a6, hash2/hash3 copies mov edi,eax 0x48b96f and mov edx,eax 0x48b977 long ands, obj 165 vs orig 171 copies coalesced. Base claimant born after index claimant reseeds backward priority at copy points. Confirm toward 171 both copy movs + long ands; refute 165 inert. Same load/store/order. */
        *(son158 + cyclicPos139) = oldPos137; /* R163: deref-add son store in member (orig [eax+edx*4] 0x48b9a6) */
    }
};

// B18R8: reference parameter (AAU mangling) with a
// register alias (orig p=ESI held across the loop,
// count dec in its stack slot; plain pointer parameter
// still mismatched, see round sizes in the report).
// Reference p is the alternative shape to volatile
// over-pinning, cf. 48d950/48e0b0.
// B18R10: volatile count parameter (orig dec count
// in its stack slot at the loop tail; plain count +
// register hash trio B18R9 obj 159 vs orig 171,
// volatile count added +5 in 48b7a0.  Top-level
// volatile scalar leaves mangling unchanged).
// B19R5: plain count (orig dec dword [esp+0x18];
// volatile count R4 load/dec/store tail, +6).
// B20R119: forceinline store-block helper boundary (obj 165 vs orig
// 171, -6 both hash copies coalesced; array copies R118, goto R117,
// register and enum claimants R111-R116 inert, store-block boundary
// never tried, hash-base helper R25 was a different boundary). Orig
// mov edi,eax hash2 copy 0x48b96f, mov edx,eax hash3 copy 0x48b977,
// ebp=oldPos held across the three stores, long and edx,0xffff and
// and edi,0x3ff. By-value hash3 and hash2 parameters in orig store
// order are claimants born at the call that cannot coalesce into
// eax, materialising both copy movs with long and-forms, +6.
// Confirm 171 both copy movs; refute 165 inert.
__forceinline void CUnk0048B930::Store0048B930( /* B20R127: member definition, see decl. */ /* B20R126: hashValue via reference parameter instead of by value (obj 165 vs orig 171 copies coalesced; out-ref oldPos R125, son helper R124, in-place mask R123, fastcall store R122 inert, reference hashValue never tried). Orig ecx=hashValue and ecx,ebp 0x48b975, mov edi,eax hash2 copy 0x48b96f, mov edx,eax hash3 copy 0x48b977, long ands. Reference claimant aliasing the enum hashValue reseeds backward priority at the copy points so hv stays eax and both copies materialise edi/edx +6. Confirm 171 both copy movs; refute 165 inert. */ /* B20R125: oldPos via out-reference parameter instead of return value (obj 165 vs orig 171 copies coalesced; son helper R124, in-place mask R123, fastcall store R122 inert, out-ref never tried). Orig ebp=oldPos 0x48b97c held across three stores to son store, mov edi,eax/mov edx,eax copies, long ands. Out-ref claimant births oldPos in its ebp seat at the load instead of a return-value coalesce, forcing both copies +6. Confirm 171; refute 165 inert. */
    int &hashValue, int hash2, unsigned int *hash, int hash3, /* R136: Store param order hash2 before hash3, hash3/hash/hash2 in every prior Store dose and param order never varied (orig both hash2/hash3 copy movs with long and-forms at the three chained stores; obj 165 vs orig 171 copies coalesced). Binding hash2 ahead of hash3 in the inlined store may materialise both copies instead of coalescing. Confirm size toward 171 both copy movs; refute 165 inert. Same loads/stores/order, mangling unchanged. */
    unsigned int pos, unsigned int &oldPosOut) /* B20R122: __fastcall store helper, hashValue=ecx hash3=edx orig seats 0x48b975/0x48b977; plain helper R119/union byte2 R120/bitfield copies R121 inert obj 165 vs orig 171 copies coalesced. Confirm 171 both copy movs; refute 165 inert. */
{
    oldPosOut = hash[0x10400 + hashValue];
    /* B20R132: upstream Hc4_MatchFinder_Skip triple-chained store
       (obj 165 vs orig 171 copies coalesced; separate stores +
       in-place masks R123 in every dose, chained form never here).
       Orig mov edi,eax hash2 copy 0x48b96f, mov edx,eax hash3 copy
       0x48b977, ebp=oldPos 0x48b97c, ebx=pos stored main 0x48b983,
       and edx,0xffff LONG 0x48b98a, hash3 store, and edi,0x3ff LONG
       0x48b997, hash2 store -- one pos chained through all three
       slots, masks sunk, exactly the LzFind.c Hc4 skip shape.
       Chained address claimants cannot coalesce into eax, both
       copy movs + long ands materialise +6. Confirm 171 both
       copies; refute 165 inert. */
    *(hash + (hash2 & 0x3ff)) = *(hash + 0x400 + (hash3 & 0xffff)) =
        *(hash + 0x10400 + hashValue) = pos;
}
/* B20R124: forceinline son-store helper boundary (obj 165 vs orig
   171, -6 both hash copies coalesced; in-place hash3 mask R123,
   fastcall store R122, bitfield copies R121 inert, son-store
   boundary never tried). Orig mov edi,eax hash2 copy 0x48b96f,
   mov edx,eax hash3 copy 0x48b977, long and edx,0xffff/and
   edi,0x3ff, then edx=m_14/eax=m_28/[eax+edx*4]=ebp son store.
   By-value son/cyclicPos/oldPos claimants born at the son-store
   call add store-block pressure reseeding backward priority so
   both copies materialise in edi/edx with long and-forms +6.
   Confirm 171 both copy movs; refute 165 inert. */
/* R137: free Son0048B930 helper replaced by member method above. */
__declspec(noinline) void Func0048B930(CUnk0048B930 &pRef, unsigned int count)
{
    /* R84: p loop-scoped below (orig esi=p loaded once before loop, held across B160/AD70 calls; outer p claimant predates hash chain in every dose, loop-scope birth reshuffles allocator priority vs hv/hash2/hash3 so copies materialise edi/edx) */ /* B20R59: plain p, register hint dropped (obj 165 vs orig 171, -6 copies coalesced; const data R57/signed crc R56/signed mask R55/plain hv R54 inert, p register since B18 never de-claimed here, only register claimant left). Asm esi=p held across loop and B160/AD70 calls, edi=crc->hash2 copy, ebp=mask->oldPos, ebx=pos, edx=byte2->hash3 copy, eax=hv->hash base, long and edx,0xffff/and edi,0x3ff, head jmp rel32. Register p outranks hash chain in allocator priority seating hash2/hash3 born in edi/edx with no copies; plain p seats esi by liveness across calls, hv in eax must copy to edi/edx with long and-forms and jmp expands, +6. */
    // B18R13: volatile avail local outside the loop
    // (orig cmp [esi+0x10],4 direct; direct field
    // test B18R2-R12 obj 164 vs orig 171, volatile
    // avail slot shape is the 48b850 pattern).
    // B18R14: REVERT B18R13 volatile avail (164 ->
    // 180 vs orig 171); back to the direct field
    // test cmp [esi+0x10],4.
    register unsigned int hash2Value930; /* R165: hash2/hash3 decls hoisted outside do loop, function-scope lifetime (assigned before every use each iteration, goto tail skips assign+use together; orig mov edi,eax 0x48b96f mov edx,eax 0x48b977 long ands; obj 165 vs orig 171). Confirm toward 171 both copies; refute inert 165. Same values/order. */
    register unsigned int hash3Value930;
    do { /* R157: ungrouped register declarators, grouped pair since R140/R142 never split; orig mov edi,eax hash2 copy 0x48b96f then mov edx,eax hash3 copy 0x48b977, long and edi,0x3ff and and edx,0xffff. Separate claimant births in orig copy order reseat priority so hv stays eax and both copies materialise +6. Confirm 171 both copy movs; refute 165 inert. */
        /* R165: hash3 declared at function top above */ /* R142: register pair, obj 165 vs orig 171 */ /* R140: upstream decl placement, plain slots born before lenLimit check (obj 165 vs orig 171 copies coalesced; struct/enum/bitfield copy pairs all coalesce). Orig edi=hash2 0x48b96f, ecx=hashValue&mask, edx=hash3 0x48b977, long ands. Confirm toward 171 both copy movs; refute inert 165. */
        CUnk0048B930 *const p = &pRef; /* B20R89: const-pointer p (obj 165 vs orig 171, -6 copies coalesced; volatile m_4 R88/plain m_24 R87/signed avail R86/loop p R84/register masked pair R83/const hash R82 inert, p itself never const-claimed, plain since R59). Asm esi=p loaded once and held across loop and B160/AD70 calls, ebp=mask then oldPos, ebx=pos, mov edi,eax hash2 copy, mov edx,eax hash3 copy, long and edx,0xffff and and edi,0x3ff, tail jnz rel32. Plain p coalesces with the signed hash chain so hash2/hash3 are born in edi/edx with no copies; a const-pointer claimant born at the loop head cannot coalesce, seats esi by liveness, and reshuffles priority so hv stays in eax and both copies materialise in edi/edx with long and-forms, body crosses 127, +6. p never reassigned, semantics identical, mangling AAU unchanged. Confirm 171, refute 165 inert or blowup. */
        const int avail = (int)p->m_10; /* R152: const avail claimant (obj 165 vs orig 171 copies coalesced; plain R85/signed R86/volatile-outside-loop B18R13 inert, const never). Orig cmp [esi+0x10],4/jnc at loop head, mov edi,eax hash2 0x48b96f, mov edx,eax hash3 0x48b977, long ands. Immutable loop-head claimant reseeds priority so hv stays eax and both copies materialise edi/edx +6. Confirm 171 both copy movs; refute 165 inert. Same guard/value, mangling unchanged. */ /* R86: signed loop-scoped avail claimant (obj 165 vs orig 171, -6 copies coalesced; plain unsigned avail R85/loop p R84/register masked pair R83/const hash R82 inert, signed avail never here). Asm cmp [esi+0x10],4/jnc unsigned, ebp=mask, ebx=pos, mov edi,eax hash2, mov edx,eax hash3, long ands, tail jnz rel32. Unsigned avail coalesces with unsigned mask/pos chain so copies born edi/edx none materialise; signed avail distinct claimant class reshuffles priority hv stays eax both copies edi/edx long ands +6. Unsigned cast in guard keeps cmp/jnc. */ /* R85: plain loop-scoped avail claimant (obj 165 vs orig 171, -6 copies coalesced; loop p R84/register masked pair R83/const hash R82 inert, plain avail never in hv context - only volatile avail outside loop B18R13 overshot pre-hv, direct field test since). Asm cmp [esi+0x10],4 direct, ebp=mask, ebx=pos, mov edi,eax hash2, mov edx,eax hash3, long ands. Short-lived avail claimant born at loop head before hash chain reshuffles allocator priority so hv stays eax and both copies materialise edi/edx +6; plain avail optimises to direct cmp as orig. */
        if ((unsigned int)avail < 4) {
            Func0048B160((CUnk0048B160 *)p);
            // B20R117: goto-tail branch layout (obj 165 vs orig 171, -6 copies
            // coalesced; register/enum claimants R111-R116 inert, branch layout
            // never varied). Orig cmp m_10,4 / jnc main 0x48b93c, call B160, jmp
            // tail dec-count 0x48b945 -- call block jumps over the main block,
            // not an else. Goto form makes that the source block order, reseating
            // hv eax with hash2 edi / hash3 edx copies and long ands. Confirm
            // 171 both copies; refute 165 coalesced.
            goto tail0048B930;
        }
        {
            // R8: mask/pos locals before the hash calc (orig
            // ebp=mask then oldPos, ebx=pos; R7 no ebp push,
            // mask as mem operand, lea slot address).
            // B18R6: register mask/pos for the
            // callee-saved seats (orig ebp=mask,
            // ebx=pos; B18R5 plain locals shrank obj
            // to 159 vs orig 171).
            // B18R14: mask assignment split to its
            // orig load point after byte1 below (orig
            // edi=crc[data[0]] / eax=data[1] / ebp=
            // m_2c / ebx=m_4; mask loaded at entry
            // B18R6-R13 obj 164 vs orig 171).
            // B19R6: upstream LzFind decl shape -- hash
            // trio declared uninitialized first (orig
            // edi=crc->hash2 copy, ebp=mask->oldPos,
            // ebx=pos, mov edx,eax hash3 copy, eax=hash
            // base; R5 split crc/byte1 obj 161 vs orig
            // 171 with mask/hash in edi, pos in ebp and
            // both copies optimized away.  Fused hash2
            // below + mask/pos assigned between hash2
            // and hash3 should restore both copies +4,
            // and edi,0x3ff +1, AD70 reference tail +2,
            // and the head jmp rel8->rel32 +3 once the
            // body passes 127 bytes = 171).
            /* B20R27: signed hash2/hash3 pair (obj 164 vs orig 171,
               -7 = hash2/hash3 copy movs coalesced + short and +
               head jmp rel8). Masked/unmasked calcs, copies,
               byte1-first, crc/byte2/crc3 temps, Step helper,
               register hash/hashValue, union copies, son temps,
               volatile mask/data/pos all inert with the pair
               unsigned; signedness of hash2/hash3 themselves was
               never varied here. Signed claimants cannot coalesce
               with the unsigned crc/mask/hash chain, forcing mov
               edi,eax / mov edx,eax copies and long and-forms;
               body crosses 127 so head jmp expands rel32, +7.
               Step/union conversions keep slots/values identical. */
            /* B20R76: point-of-use declaration below (obj 165 vs orig 171, -6 copies coalesced; masked pair R75/HASH4 fused R73/signed pos R74 inert, trio+pos+mask pre-declared uninitialized since B19R6 in every hv dose, point-of-use only in B850 twin R75). Asm ebp=mask, ebx=pos before dh=data[2], ecx=crc[data[3]], xor eax,edi, shl ecx,5, mov edi,eax hash2, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long ands. Pre-declared claimants outrank hv in allocator priority so hash2/hash3 are born in edi/edx with no copies; claimant birth order = assignment order seats hv in eax first, forcing both copy movs and long and-forms +6. */ /* B20R51: signed plain hash2Value in hv context (obj 165 vs orig 171, -6 copies coalesced; plain mask R50/plain oldPos R49/plain pos R48 inert, hash2 signedness only pre-hv signed pair R27, never single in hv context). Asm xor eax,edi, shl ecx,5, mov edi,eax hash2 copy, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long and edx,0xffff/and edi,0x3ff. Unsigned hash2 coalesces with hv/hashValue chain born in edi no copy; signed hash2 claimant cannot coalesce, materialises mov edi,eax copy and long and-form, reshuffling hash3 copy too +6. Masked slot identical. */ /* B20R32: orig eax/edi/edx unsigned chain */
            /* B20R76: point-of-use declaration below (obj 165 vs orig 171, -6 copies coalesced; masked pair R75/HASH4 fused R73/signed pos R74 inert, trio+pos+mask pre-declared uninitialized since B19R6 in every hv dose, point-of-use only in B850 twin R75). Asm ebp=mask, ebx=pos before dh=data[2], ecx=crc[data[3]], xor eax,edi, shl ecx,5, mov edi,eax hash2, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long ands. Pre-declared claimants outrank hv in allocator priority so hash2/hash3 are born in edi/edx with no copies; claimant birth order = assignment order seats hv in eax first, forcing both copy movs and long and-forms +6. */ /* B20R52: signed plain hash3Value in hv context (obj 165 vs orig 171, -6 copies coalesced; signed hash2 R51/plain mask R50 inert, hash3 signedness only in pre-hv signed pair, never single in hv context). Asm xor eax,edi, shl ecx,5, mov edi,eax hash2, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long and edx,0xffff/and edi,0x3ff. Unsigned hash3 coalesces with hv/hashValue chain born in edx no copy; signed hash3 claimant cannot coalesce, materialises mov edx,eax copy and long and-form, reshuffling hash2 copy too +6. Masked slot identical. */
            /* B20R17: register hashValue in the current
               byte2/crc3-temp context (obj 163 vs orig 171,
               -8 = hash2/hash3 copy movs coalesced + short
               and-form + head jmp rel8; hashValue has been
               plain since B19R3, register trio only tried
               B18R9 in the pre-byte1-first/pre-crc-local
               context, and B20R14/B20R15/B20R16 added
               register crc3/hash-base/byte2 temps around a
               plain hashValue). Claiming a register home
               for hashValue (orig ecx=hash, xor ecx,eax)
               adds allocator pressure at hash3's birth,
               forcing mov edi,eax / mov edx,eax copies and
               long and-forms; body crosses 127 so the head
               jmp expands rel32, +8. */
            /* B20R30: signed register hashValue (obj 164 vs orig 171,
               -7 = hash2/hash3 copy movs coalesced + short and +
               head jmp rel8). Signed pair B20R27 varied hash2/hash3
               only; hashValue itself stayed unsigned in every dose
               (register B20R17, Step-born B20R18, crc3 temp B20R14),
               so it coalesces with the unsigned Step chain in eax
               absorbing hash3. A signed ecx claimant cannot coalesce,
               forcing mov edi,eax / mov edx,eax copies and long
               and-forms; body crosses 127 so head jmp expands
               rel32, +7. Masked index value identical. */
            /* B20R39: plain hashValue (obj 176 vs orig 171, +5; asm ecx=crc[data[3]], shl ecx,5, xor ecx,eax, and ecx,ebp -- hashValue IS crc3 mutated in ecx, no separate claimant/copy, every register already seated esi=p/ebp=mask->oldPos/ebx=pos/edi=crc->hash2/edx=byte2->hash3/eax=hv->hash base. Register hashValue plus register crc3Value are two claimants for one ecx value in the hv context, forcing a copy/spill-reload +5; plain hashValue should coalesce with crc3Value into ecx, dropping it. Plain hashValue predates the hv chain) */
            /* B20R76: point-of-use declaration below (obj 165 vs orig 171, -6 copies coalesced; masked pair R75/HASH4 fused R73/signed pos R74 inert, trio+pos+mask pre-declared uninitialized since B19R6 in every hv dose, point-of-use only in B850 twin R75). Asm ebp=mask, ebx=pos before dh=data[2], ecx=crc[data[3]], xor eax,edi, shl ecx,5, mov edi,eax hash2, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long ands. Pre-declared claimants outrank hv in allocator priority so hash2/hash3 are born in edi/edx with no copies; claimant birth order = assignment order seats hv in eax first, forcing both copy movs and long and-forms +6. */ /* B20R53: signed plain hashValue in hv context (obj 165 vs orig 171, -6 copies coalesced; signed plain hash3 R52/signed plain hash2 R51 inert, hashValue signed only as signed-register pre-hv R30, never signed plain in hv context). Asm ecx=crc[data[3]], shl ecx,5, mov edi,eax hash2, xor eax,edx, xor ecx,eax, and ecx,ebp mask, mov edx,eax hash3, long and edx,0xffff/and edi,0x3ff. Unsigned hashValue coalesces with hv chain so hash2/hash3 born in edi/edx no copies; signed claimant cannot coalesce, seats ecx, forcing both copy movs and long and-forms +6. Masked slot identical. */ /* B20R32: orig ecx=hashValue, and ecx,ebp */
            // B19R7: pos declared before mask (orig
            // ebx=pos, edi=crc->hash2 copy, ebp=mask->
            // oldPos; R6 mask-before-pos obj 161 vs
            // orig 171 with crc=ebp, mask=edi).
            /* B20R76: point-of-use declaration below (obj 165 vs orig 171, -6 copies coalesced; masked pair R75/HASH4 fused R73/signed pos R74 inert, trio+pos+mask pre-declared uninitialized since B19R6 in every hv dose, point-of-use only in B850 twin R75). Asm ebp=mask, ebx=pos before dh=data[2], ecx=crc[data[3]], xor eax,edi, shl ecx,5, mov edi,eax hash2, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long ands. Pre-declared claimants outrank hv in allocator priority so hash2/hash3 are born in edi/edx with no copies; claimant birth order = assignment order seats hv in eax first, forcing both copy movs and long and-forms +6. */ /* B20R74: signed pos (obj 165 vs orig 171, -6 copies coalesced; HASH4 fused R73/plain p R59/const data R57 inert, pos signedness never varied, plain since R48). Asm ebp=mask, ebx=pos before dh=data[2], edi=hash2 copy, edx=hash3 copy, long ands, ebp=oldPos. Signed pos claimant cannot coalesce with unsigned byte2/oldPos chain, reshuffling so hv eax copies to edi/edx with long and-forms +6. Store conversions keep bits. */ /* B20R48: plain pos in hv context (obj 165 vs orig 171, -6 copies coalesced; plain byte2 R47/plain crc R46/plain data R45 inert, pos register since B19R7, volatile pos pre-hv). Asm ebp=mask, ebx=pos loaded before dh=data[2], edi=hash2 copy, edx=hash3 copy, long and edx,0xffff/and edi,0x3ff, ebp=oldPos. Register pos claims callee-saved seat rotating chain so hash2/hash3 born in edi/edx with no copies; plain pos seats ebx by liveness to stores, hv eax must copy to edi/edx with long ands +6. */
            // B20R5: no mask local, hashMask field
            // operand below (upstream HASH4_CALC &
            // mf->hashMask; orig ebp=mask freed for
            // oldPos, ebx=pos, edi=hash2 copy, edx=
            // hash3 copy.  Register mask local was
            // the emulation seat).
            // B18R2: hash2/hash3 as unmasked copies,
            // masked at the stores (orig and edx,0xffff
            // / and edi,0x3ff after the main store).
            // B18R5: hash2/hash3/hash as separate
            // locals, pos loaded after hash2 (orig
            // edi=crc[m_0[0]] / eax=m_0[1] / ebp=m_2c
            // / ebx=m_4 / dh=m_0[2] / ecx=crc[m_0[3]]
            // / eax^=edi / shl ecx,5 / edi=eax /
            // eax^=edx / ecx^=eax / ecx&=ebp / edx=eax;
            // copy-mutate forms still mismatched, obj
            // 169 vs orig 171).
            // B18R9: register hash trio (orig edi=hash2
            // copy / edx=hash3 copy / ecx=hash, all
            // three live across the stores; reference p
            // B18R8 inert, obj 159 vs orig 171).
            // B18R11: hash2 split around the pos
            // loads (orig edi=crc[m_0[0]] / eax=m_0[1]
            // / ebp=m_2c / ebx=m_4 / dh=m_0[2] / ecx=
            // crc[m_0[3]] / eax^=edi; fused hash2 then
            // pos B18R5-R10 obj 164 vs orig 171).
            // B18R12: data pointer local for the byte
            // loads (orig ecx=m_0 once / dl=[ecx] /
            // eax=[ecx+1] / dh=[ecx+2] / ecx=[ecx+3];
            // repeated p->m_0 indexing + crc/byte1
            // split B18R11 obj 164 vs orig 171).
            // B19R3: plain data again (register data
            // B19R2 inert, obj 166 vs orig 171) and
            // register hash2/hash3 only, hashValue plain
            // (orig edi=hash2 copy / edx=hash3 copy /
            // ecx=hash, both copies live across the three
            // stores; plain trio B19R1-R2 obj 166, the
            // copies optimized away, register trio
            // B18R9-R14 obj 164 in the older context.
            // Hinting just the two copied values should
            // restore mov edi,eax / mov edx,eax and the
            // masked-store operands, +5 toward orig).
            // B19R9: twin-copy of the 48b850 R9 shape --
            // register data, mask/pos assigned before hash2
            // in orig load order, explicit register hash2/
            // hash3 copies, hash base load after hashValue
            // (orig esi=p, ebp=mask->oldPos, ebx=pos, edi=
            // crc->hash2 copy, edx=hash3 copy, eax=hash
            // base; R8 hash-between + plain data collapsed
            // p to eax reloaded per iteration, obj 160 vs
            // orig 171, copies gone, no mov eax,esi tails).
            /* B20R24: volatile data pointee (obj 163 vs orig 171, -8 =
               hash2/hash3 copy movs coalesced + short and + head jmp
               rel8).  Data was plain/register in every prior dose here
               (volatile pointee only used in 48b7a0), so the byte loads
               can reorder/sink around the volatile m_24/m_2c loads and
               hash2/hash3 are born directly in edi/edx.  Volatile byte
               loads cannot sink below those volatile loads, pinning
               crc/byte1/dh/crc3 in orig order with hash2/hash3 born in
               eax, forcing mov edi,eax / mov edx,eax copies and long
               and-forms; body crosses 127 so head jmp expands rel32, +8.
               Same bytes read; semantics identical. */
            register const unsigned char *const data = p->m_0; /* R154: register added to const*const data (plain/register R45, volatile-pointee R24, const-pointee R57, const-pointer R100 each tried alone; register+const*const combo never in this unit); orig mov ecx,[esi] 0x48b94a data=ECX feeding byte loads [ecx]/[ecx+1]/[ecx+2]/[ecx+3], ecx then reused for crc3, mov edi,eax 0x48b96f / mov edx,eax 0x48b977 copies, long ands; confirm=171 both copy movs + long and-forms; refute=165 inert or data seats callee-saved rotating mask/pos. */ /* B20R100: const-pointer data, top-level const added (data plain R45/register/volatile-pointee R24/const-pointee R57 tried, const-pointer form never; const-pointer p R89/hash R82 were other locals), orig evidence 0x48b94a mov ecx,[esi] data loaded once, edi=crc[data[0]] 0x48b94f, eax=data[1], dh=data[2], ecx=crc[data[3]] 0x48b966 reusing ecx after data dies, mov edi,eax hash2 copy 0x48b96f, mov edx,eax hash3 copy 0x48b977, long and edx,0xffff/and edi,0x3ff; obj 165 vs orig 171 -6 copies coalesced, single-assignment const-pointer data is a distinct short-lived ecx claimant freeing edi/edx for both copies, confirm/refute: confirm size moves toward 171 with both copy movs and long and-forms, refute 165 inert */ /* B20R57: const data pointee (obj 165 vs orig 171, -6 copies coalesced; signed mask R55/plain hv R54/signed hashValue R53 inert, const pointee never tried here, plain R45/volatile R42 moved size). Asm ecx=data once, edi=crc[data[0]], eax=data[1], ebp=mask, ebx=pos, dh=data[2], ecx=crc[data[3]], mov edi,eax hash2 copy, mov edx,eax hash3 copy, long and-forms. Const-pointee byte loads are a distinct claimant class from unsigned hash chain, reshuffling coalescing so both copies materialise edi/edx. Reads only. */ /* B20R45: plain data, register hint dropped (obj 165 vs orig 171, -6 copies coalesced; signed hv R44/register hv R43 inert, plain pointee R42 moved 176->165 so continue de-claiming). Asm ecx=data once, edi=crc[data[0]], eax=data[1], ebp=mask, ebx=pos, dh=data[2], ecx=crc[data[3]] - data dead after crc3, ecx reused. Register data claims callee-saved seat rotating chain so hash2/hash3 born in edi/edx with no copies; plain data seats ecx, hv eax must copy to edi/edx with long ands +6. */
            // B19R5: register crcValue, plain hash trio
            // and hash base below (orig edi=crc,
            // ebp=mask -> ebp=oldPos, ebx=pos, mov
            // edi,eax hash2 copy, mov edx,eax hash3
            // copy, eax=hash base; R4 plain crc +
            // register hash2/hash3/hash seated pos=ebp,
            // mask/hash=edi, oldPos=ebx, copies gone,
            // obj 166 vs orig 171 with +6 volatile
            // tail.  Register crc claims edi, mask ebp
            // freed for oldPos, plain trio restores
            // both copy movs).
            // B19R7: pos assigned before hash2 calc,
            // mask after it (pos live across the whole
            // chain claims ebx first, crc/hash2 edi,
            // short-lived mask ebp freed for oldPos;
            // scheduler may still emit crc load first).
            /* B20R76: point-of-use declaration below (obj 165 vs orig 171, -6 copies coalesced; masked pair R75/HASH4 fused R73/signed pos R74 inert, trio+pos+mask pre-declared uninitialized since B19R6 in every hv dose, point-of-use only in B850 twin R75). Asm ebp=mask, ebx=pos before dh=data[2], ecx=crc[data[3]], xor eax,edi, shl ecx,5, mov edi,eax hash2, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long ands. Pre-declared claimants outrank hv in allocator priority so hash2/hash3 are born in edi/edx with no copies; claimant birth order = assignment order seats hv in eax first, forcing both copy movs and long and-forms +6. */ /* B20R55: signed plain mask in hv context (obj 165 vs orig 171, -6 copies coalesced; plain signed hv R54/signed hashValue R53/signed hash3 R52 inert, mask signedness never varied here - signed mask only in B850/B7A0 twins). Asm ebp=[esi+0x2c] mask, ebx=pos, dh=data[2], ecx=crc[data[3]], xor eax,edi, shl ecx,5, mov edi,eax hash2, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long and edx,0xffff/and edi,0x3ff, ebp=oldPos. Unsigned mask coalesces with unsigned crc/byte2/pos chain rotating hash2/hash3 born in edi/edx no copies; signed mask claimant cannot coalesce, seats ebp, hv eax must copy to edi/edx with long ands +6. And-value identical. */ /* B20R50: plain mask in hv context (obj 165 vs orig 171, -6 copies coalesced; plain oldPos R49/plain pos R48 inert, mask register since R11F never de-claimed in hv context). Asm ebp=[esi+0x2c] mask, ebx=pos, dh=data[2], ecx=crc[data[3]], xor eax,edi, shl ecx,5, mov edi,eax hash2, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long and edx,0xffff/and edi,0x3ff, ebp=oldPos. Register mask claims callee-saved seat rotating chain so hash2/hash3 born in edi/edx with no copies; plain mask seats ebp by liveness (volatile m_2c load still pinned), hv eax copies to edi/edx with long ands +6. */
            // B19R14: upstream HASH2/3/4_CALC masked
            // forms, copy locals dropped (twin of
            // 48b850; orig edi=hash2 copy / edx=hash3
            // copy / eax=hash base, head jmp rel32;
            // unmasked trio + explicit masked copies
            // obj 163 vs orig 171 = copies coalesced,
            // and eax,0x3ff, jmp rel8.  Masked calcs
            // should restore both copies, body crosses
            // 127, jmp expands rel32, +8).
            // B20R2: unmasked hash2/hash3 + plain
            // copies, masks at stores (twin of
            // 48b850; masked calcs B19R14 inert at
            // obj 163 vs orig 171; orig edi=hash2
            // copy / edx=hash3 copy with long
            // and-forms at the stores, head jmp
            // rel32.  Plain copies should restore
            // both copy movs + long ands, body
            // crosses 127, jmp expands, +8).
            // B20R3: upstream bt4 hash-only skip form,
            // twin of 48b850 -- copy locals dropped,
            // field hash base below, masks in the
            // store indices (plain copies B20R2 inert
            // at obj 163 vs orig 171, -8 = copy movs +
            // long and + head jmp rel8; masked calcs
            // and field base each inert alone, orig
            // hash2/hash3 unmasked through the xor
            // chain.  Mask/pos register locals kept,
            // orig ebp=mask->oldPos, ebx=pos).
            // B20R10F: hash2 split byte1-first, then
            // ^= crc (R10 interleaved masks inert, obj
            // 163 vs orig 171, -8 = hash2/hash3 copy
            // movs coalesced + short and-form + head
            // jmp rel8; orig eax=data[1] / xor eax,edi
            // crc / mov edi,eax hash2 copy / xor eax,edx
            // hash3 / mov edx,eax hash3 copy / eax=hash
            // base.  Fused crc^byte1 lets hash2 be born
            // in edi and hash3 in edx with no copies;
            // byte1-first split births hash2 in eax, so
            // hash3's claim on eax forces mov edi,eax,
            // and hash3 in eax then forces mov edx,eax
            // at the hash-base load, long and-forms,
            // body crosses 127, head jmp rel32, +8).
            /* B20R32: orig-order hash chain (obj 164 vs orig 171,
               -7 = copy movs + long ands + head jmp rel8). Asm:
               edi=crc[data[0]] via ecx=data, eax=data[1], ebp=m_2c,
               ebx=m_4, dh=data[2], ecx=crc[data[3]], eax^=edi,
               shl ecx,5, edi=eax, eax^=edx, ecx^=eax, ecx&=ebp,
               edx=eax, eax=m_24. crc3 loaded unshifted, shifted
               before hash3 xor; hash3 born in eax from hash2,
               hashValue is crc3 mutated in ecx (not Step return
               absorbing hash3), mask/pos plain field loads at
               their orig points, no mask helper/volatile pos. */
            /* B20R34: upstream hv chain, twin of 48b850 (obj
               163 vs orig 171, -8 = hash2/hash3 copy movs
               coalesced + short and + head jmp rel8; hash2/
               hash3 born directly in edi/edx from their xor
               expressions in every prior form).  Single hv
               mutated through the calc, hash2/hash3 taken as
               copies of hv as upstream HASH2/3_CALC: hv born
               in eax (data[1]^crc), both copies must leave
               eax while hv feeds xor ecx,eax, restoring mov
               edi,eax / mov edx,eax + long and-forms; body
               crosses 127 so head jmp expands rel32, +8). */
            /* B20R35: orig-order hv chain (obj 176 vs orig 171, +5; R34 hv-first overshot from 163). Asm: edi=crc[data[0]], eax=data[1], ebp=mask, ebx=pos, dh=data[2], ecx=crc[data[3]], eax^=edi, shl ecx,5, edi=eax hash2 copy, eax^=edx hash3, ecx^=eax, and ecx,ebp, edx=eax hash3 copy, eax=m_24. crc/byte loads in orig order (volatile data pins them), hash2 copy after shl, hash3 copy taken after hashValue calc so hv stays in eax through xor ecx,eax */
            enum ECrc0048B930 { ECrc0048B930_ }; register const ECrc0048B930 crcValue = /* B20R116: const added to register+enum crc (crc register+enum since R92, const never here; triple tried twin B7A0 R111/B850 R114 inert there; obj 165 vs orig 171 -6 copy coalesced). Orig edi=crc read once xor eax,edi, edi reused hash2 copy mov edi,eax, hash3 mov edx,eax, long ands, rel32 tail jump. Immutable register claimant on read-once crc may keep hv in eax so both copies materialize +6. Confirm 171 both copy movs; refute 165 inert. */ (ECrc0048B930)*(p->m_60 + data[0]); /* R104: deref-add crc load */ /* B20R92: enum-typed register crcValue, worker-rate-limit fallback dose by coordinator (crc plain/signed/register forms in earlier shapes, const mask R91, enum masked hash2/hash3 pair R90, const p R89, volatile m_4 R88 inert obj 165 vs orig 171, -6 copies coalesced; enum crc only in B7A0 twin R90, never here). Asm edi=crc[data[0]] first, eax=data[1], ebp=mask, ebx=pos, dh=data[2], ecx=crc[data[3]], xor eax,edi, shl ecx,5, mov edi,eax hash2 copy, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3 copy, long ands. An enum crc claimant distinct from the int hv chain seats edi short-lived and frees it for the hash2 copy while hv stays eax for hash3 copy, both long and-forms, body crosses 127, +6. Xor promotes identical, mangling AAU unchanged. Confirm 171 both copy movs; refute 165 inert. */ /* B20R46: plain crcValue (obj 165 vs orig 171, -6 copies coalesced; plain data R45/signed hv R44 inert, crc register in every hv dose here, plain crc only in B850/B7A0 twins). Asm edi=crc[data[0]] short-lived to xor eax,edi, then edi=hash2 copy, edx=hash3 copy, long and edx,0xffff/and edi,0x3ff, ebp=mask->oldPos, ebx=pos. Register crc claims callee-saved seat rotating chain so hash2/hash3 born in edi/edx with no copies; plain crc seats edi by liveness and frees it for hash2 copy, hv eax copies to edi/edx with long ands +6. */ /* B20R56: signed plain crcValue in hv context (obj 165 vs orig 171, -6 copies coalesced; signed mask R55/plain hv R54 inert, crc signed only in B850/B7A0 twins R55/R54, never here). Asm edi=crc[data[0]] short-lived to xor eax,edi, then mov edi,eax hash2 copy, mov edx,eax hash3 copy, long and edx,0xffff/and edi,0x3ff, ebp=mask->oldPos, ebx=pos. Unsigned crc coalesces with unsigned hv/hashValue chain so hash2/hash3 are born in edi/edx with no copies; signed crc claimant cannot coalesce, seats edi short-lived and frees it for the hash2 copy, hash3 copies to edx, both long and-forms +6. Xor value identical. */
            enum EHv0048B930 { EHv0048B930_ }; register EHv0048B930 hv = /* B20R113: register enum hv combo (obj 165 vs orig 171, -6 copies coalesced; register hv R43/signed register R44, enum hv R96 plain, register enum oldPos R111/register const enum mask R112 inert, register+enum hv never here). Orig hv=eax: movzx eax,[ecx+1] 0x48b953, xor eax,edi crc, mov edi,eax hash2 copy 0x48b96f, xor eax,edx byte2, mov edx,eax hash3 copy 0x48b977, long and edx,0xffff/and edi,0x3ff. Register claimant on the enum hv pins it as the eax claimant distinct from the register-enum hash2/hash3 copies, so both copy movs materialise in edi/edx with long and-forms and the body crosses 127 for the rel32 tail jump +6. Confirm=171 both copy movs; refute=165 inert. */ (EHv0048B930)data[1]; /* B20R96: enum-typed hv, mutated by explicit reassign below (obj 165 vs orig 171, -6 copies coalesced; enum byte2 R95, enum hash2/hash3 R94/R90, enum crc R92, const mask/p R91/R89 inert, hv type class never varied). Asm 48b953 eax=data[1], 48b96a xor eax,edi, 48b96f mov edi,eax hash2 copy, 48b971 xor eax,edx, 48b977 mov edx,eax hash3 copy, 48b98a/48b997 long and edx,0xffff/and edi,0x3ff. Enum hv claimant distinct from int hash2/hash3 copies cannot coalesce with them; hv stays eax and both copies materialise edi/edx with long and-forms, body crosses 127, +6. Copy inits promote identically; no frame/EH change. Confirm 171 both copy movs; refute 165 inert. */ /* B20R44: signed register hv (obj 165 vs orig 171, -6 copies coalesced; register hv unsigned R43 inert, hv signedness never varied here - signed hash2/hash3/hashValue predate hv). Asm eax=data[1] live through xor eax,edi/shl ecx,5/mov edi,eax hash2/xor eax,edx/xor ecx,eax/and ecx,ebp/mov edx,eax hash3, long and edx,0xffff/and edi,0x3ff. Signed hv cannot coalesce with unsigned crc/hashValue chain, holding eax forcing both copy movs + long ands +6. */ /* B20R54: plain signed hv (obj 165 vs orig 171, -6 copies coalesced; signed hashValue R53/signed hash3 R52/signed hash2 R51 inert, hv register since R43/R44 never de-claimed here). Asm eax=data[1], xor eax,edi, shl ecx,5, mov edi,eax hash2, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long and edx,0xffff/and edi,0x3ff, ebp=mask->oldPos, ebx=pos. Register hv claims a seat rotating chain so hash2/hash3 born in edi/edx with no copies; plain hv seats eax by liveness, copies to edi/edx materialize with long ands +6. */
            enum EMask0048B930 { EMask0048B930_ }; register const EMask0048B930 mask = (EMask0048B930)p->m_2c; /* B20R112: register const enum mask (orig ebp=mask 0x48b957 held to and ecx,ebp 0x48b975, mov edi,eax/mov edx,eax copies, long ands, size 171; obj 165 copies coalesced, register mask pre-enum and const enum mask R91 each inert, combo never). Register claimant on the ebp-seat mask reseeds allocator priority so hv stays eax and both copies materialise edi/edx with long and-forms, +6. Confirm: 171 both copy movs; refute: 165 inert. Same value, mangling AAU unchanged. */ /* B20R91: const mask local (obj 165 vs orig 171, -6 copies coalesced; enum masked pair R90, const p R89, volatile m_4 R88, plain m_24 R87, signed avail R86, plain avail R85 inert, mask plain since R50 and signed R55, const mask never in this unit, only in 48b7a0 twin R89). Asm edi=crc[data[0]], eax=data[1], ebp=m_2c mask, ebx=m_4 pos, dh=data[2], ecx=crc[data[3]], xor eax,edi, shl ecx,5, mov edi,eax hash2 copy, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3 copy, eax=m_24 hash base, ebp=oldPos, long and edx,0xffff and and edi,0x3ff. Plain mask coalesces with the int hv chain so hash2 and hash3 are born in edi and edx with no copies; a const mask claimant born at the orig ebp load point cannot coalesce, seats ebp across the xor chain, and reshuffles priority so hv stays in eax and both copies materialise in edi and edx with long and-forms, body crosses 127, +6. Mask read once, value and mangling unchanged. Confirm: 171 with both copy movs. Refute: 165 inert or overshoot. */
            enum EPos0048B930 { EPos0048B930_ }; register const EPos0048B930 pos = /* B20R150: register-const-enum pos triple (orig mov ebx,[esi+4] pos 0x48b95a before byte2 load, held across xor chain to three stores, mov edi,eax/mov edx,eax copies, long ands; obj 165 vs orig 171 copies coalesced; const-enum pos R106, register pos only pre-enum). Immutable register claimant pins pos ebx at birth, reseeding priority so hv stays eax and both copies materialise edi/edx. Confirm 171 both copy movs + long ands + rel32 tail; refute 165 inert. Same value/stores. */ /* B20R106: const enum pos claimant (enum pos R99 mutable, const on mask/data/p never pos; obj 165 vs orig 171 copies coalesced). Orig ebp=mask, ebx=pos 0x48b95a before data loads, mov edi,eax/mov edx,eax copies, long and-forms, pos stored unchanged. Immutable pos cannot coalesce with hv/hash chain, reseeding so hv stays eax and copies materialise. Confirm: toward 171 both copies, long and, tail jnz rel32; refute: 165 inert/blowup. Same value/stores) */ (EPos0048B930)(int)p->m_4; /* B20R99: enum pos claimant for orig ebx */
            unsigned int byte2Value = 0; *((unsigned char *)&byte2Value + 1) = data[2]; /* B20R161: pointer-arith dh-write, subscript form in every dose since R147 plain byte2 (obj 165 vs orig 171 copies coalesced; orig xor edx,edx 0x48b95d, mov dh,[ecx+2] 0x48b95f, byte2 dies xor eax,edx 0x48b971, mov edi,eax hash2 copy 0x48b96f, mov edx,eax hash3 copy 0x48b977, long ands). Explicit address-plus-one node for the dh byte may reseat the edx byte2 claimant against hv in eax so both copies materialise edi/edx with long and-forms. Confirm toward 171 both copy movs + long ands; refute 165 inert. Same byte/value/order, mangling unchanged. */ /* R147: dh-write plain byte2, union+enum-register dropped, twin R146 48b850/R141 48b7a0 (orig xor edx,edx/mov dh,[ecx+2] 0x48b95d, byte2 dies xor eax,edx 0x48b971, edx freed for hash3 copy mov edx,eax 0x48b977; obj 165 vs orig 171 copies coalesced; union+register enum claimant since B20R120). Dh-write can only seat in high-byte regs, pinning edx as orig. Confirm toward 171 mov edi,eax + mov edx,eax, long and, tail jnz rel32; refute inert 165. Same value data[2]<<8. */ /* B20R120: union high-byte byte2 (obj 165 vs orig 171, -6 both hash copies coalesced; store helper R119, array copies R118, goto R117 inert, partial-register byte2 never here, only B850 twin R118; union copies R23 were a different claimant). Orig xor edx,edx / mov dh,[ecx+2] 0x48b95d, mov edi,eax hash2 copy, xor eax,edx, mov edx,eax hash3 copy, long and edx,0xffff / and edi,0x3ff. A dh write can only seat in eax/ebx/ecx/edx; with hv eax, mask ebp, pos ebx, hashValue ecx live, byte2 pins edx, and the freed edx then takes the hash3 copy while edi takes hash2, materialising both copy movs with long and-forms +6. Confirm 171 both copies; refute 165 inert. */ /* B20R114: register enum byte2 (165 vs171 coalesced, register never here thru R113). Confirm 171 copies+long ands; refute 165. */ // B20R95: enum-typed byte2Value (orig edx=0 dh=data[2], xor eax,edi, shl ecx,5, mov edi,eax hash2 copy, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3 copy, long ands stores; obj 165 vs orig 171 -6 copies coalesced. Enum crc/masked/unmasked hash pair, const mask/p, volatile members inert; byte2 plain/signed/register tried, type class never varied. Enum byte2 cannot coalesce int hv chain, may seat edx hv eax both hash copies materialise edi/edx long and-forms body crosses 127 +6. hv ^= byte2Value promotes identically. Confirm 171 both copy movs; refute 165) /* R79: signed byte2Value (obj 165 vs orig 171, -6 copies coalesced; volatile crc table R78/orig-shl R77/point-of-use R76/masked pair R75 inert, byte2 signedness never varied here, sole unsigned operand in signed hv chain). Asm xor edx,edx/dh=data[2] short-lived to xor eax,edx, mov edi,eax hash2, mov edx,eax hash3, long and edx,0xffff/and edi,0x3ff, ebp=mask->oldPos, ebx=pos, tail jnz rel32. Signed byte2 keeps hv signed-class through hash3 copy point, distinct from unsigned mask/pos/oldPos, so hv eax copies to edi/edx with long and-forms, body crosses 127, +6. Value identical. */ /* B20R47: plain byte2Value (obj 165 vs orig 171, -6 copies coalesced; plain crc R46/plain data R45/signed hv R44 inert, byte2 register in every hv dose here, plain byte2 only in B850 twin R45). Asm xor edx,edx/dh=data[2] short-lived to xor eax,edx, then edx=hash3 copy, edi=hash2 copy, long and edx,0xffff/and edi,0x3ff, ebp=mask->oldPos, ebx=pos. Register byte2 claims edx seat rotating chain so hash2/hash3 born in edi/edx with no copies; plain byte2 seats edx by liveness and frees it for hash3 copy, hv eax copies to edi/edx with long ands +6. */
            /* B20R40: plain crc3Value (obj 176 vs orig 171, +5; plain hashValue B20R39 inert with register crc3 still claiming a seat). Asm ecx=crc[data[3]], xor eax,edi, shl ecx,5, mov edi,eax, xor eax,edx, xor ecx,eax, and ecx,ebp - hashValue IS crc3 mutated in ecx, one value one seat, every other register seated esi/ebp/ebx/edi/edx/eax. Plain crc3 can coalesce with plain hashValue into ecx, dropping the extra claimant copy/spill +5) */
            /* B20R41: hashValue born at the crc3 load, crc3 claimant fused away (obj 176 vs orig 171, +5; plain hashValue B20R39 / plain crc3Value B20R40 inert). Asm ecx=crc[data[3]], shl ecx,5, xor ecx,eax, and ecx,ebp: hashValue IS crc3 mutated in ecx, one value one seat, no copy. Two plain claimants for that one ecx value still force a copy/spill +5; assigning hashValue directly at the crc3 load and mutating it in place drops the extra claimant. */
            enum EHashValue0048B930 { EHashValue0048B930_ }; register EHashValue0048B930 hashValue = (EHashValue0048B930)(int)*(p->m_60 + data[3]); /* B20R115: register enum hashValue (165 vs 171 coalesced; combo never in current context). Orig ecx=hashValue, hv=eax copies edi/edx long ands; confirm 171, refute 165. */ /* B20R105: pointer-dereference form for crc3/hashValue birth load (subscript form in every dose; deref crc R104, commutated masks R103, deref son store R102 inert, obj 165 vs orig 171 -6 copies coalesced). Orig ecx=data, edi=crc[data[0]], eax=data[1], ebp=mask, ebx=pos, edx=0/dh=data[2], ecx=crc[data[3]], xor eax,edi, shl ecx,5, mov edi,eax hash2 copy, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3 copy, eax=m_24, long ands at stores. Deref-addition evaluates the crc-table base claimant before the data[3] index, reseeding backward allocator priority at hashValue's ecx birth so hv stays eax and both copies materialise edi/edx with long and-forms, +6. Same value, mangling unchanged. Confirm: 171 both copies; refute: 165 inert. */ /* B20R97: enum-typed hashValue, mutated by explicit reassign below (obj 165 vs orig 171, -6 copies coalesced; enum hv R96, enum byte2 R95, enum hash2/hash3 R94/R90, enum crc R92 tried, hashValue plain/signed/register tried, hashValue type class never varied here). Orig hashValue is ecx: crc3 load 0x48b966, shl ecx,5 0x48b96c, xor ecx,eax hv 0x48b973, and ecx,ebp mask 0x48b975, hash index through ecx, while hv eax copies to edi hash2 0x48b96f and edx hash3 0x48b977 with long ands. Plain int hashValue can coalesce with int hv/hash2/hash3 chain so copies born in edi/edx with no copy movs; enum hashValue distinct claimant keeps ecx and hv eax, both copies materialise, body crosses 127, +6. Index promotes identically, no frame/EH change. Confirm: 171 both copy movs; refute: 165 inert. */
            (int &)hv ^= crcValue; /* R107: compound-assign in-place hv mutation (explicit enum reassign since R96, obj 165 vs orig 171 copies coalesced; orig xor eax,edi/mov edi,eax/xor eax,edx/mov edx,eax hv in place in eax). In-place ^= node pins hv as eax claimant so hash2/hash3 copies materialise edi/edx + long ands, +6. Confirm 171 both copy movs; refute 165 inert. */ /* B20R96 enum reassign */
            (unsigned int &)hashValue *= 32; /* R166: multiply form vs shift (obj 165 vs orig 171 copies coalesced; <<=5 compound in every dose here, *=32 only twin 0x48b850 R142 inert there, never in this unit). Orig SHL ECX,5 0x48b96c between xor eax,edi and mov edi,eax hash2 copy 0x48b96f. Confirm toward 171 both copy movs + long ands; refute inert 165. */ /* R108: compound in-place hashValue chain (orig shl ecx,5 0x48b96c / xor ecx,eax 0x48b973 / and ecx,ebp 0x48b975; explicit enum reassigns since R97, R107 compound applied only to hv, obj 165 vs orig 171 copies coalesced). In-place nodes pin hashValue ecx while hv stays eax, forcing hash2/hash3 copies edi/edx with long and-forms +6. Confirm 171 both copy movs; refute 165 inert. */ /* R77: orig-order shl (obj 165 vs orig 171, -6 copies coalesced + short and + jmp rel8; point-of-use R76/masked pair R75/signed pos R74/HASH4 fused R73 inert). Asm xor eax,edi, shl ecx,5 BEFORE mov edi,eax hash2 copy and xor eax,edx, then xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long ands, jmp rel32. Fused HASH4 expression births the shift after hv^=byte2, letting hash2/hash3 be born in edi/edx with no copies; shl at the orig point makes hashValue a live ecx claimant across the hash2 copy, forcing hv copies to edi/edx with long and-forms, body crosses 127, +6. Same masked slot/value. */
            // B20R118: array copy pair copies[0]=hash2 / copies[1]=hash3
            // born at the orig copy points (obj 165 vs orig 171, -6
            // copies coalesced; goto-tail R117, register/enum
            // claimants R111-R116 inert, array claimant never tried
            // here). Orig mov edi,eax hash2 0x48b96f, mov edx,eax
            // hash3 0x48b977, long and edx,0xffff / and edi,0x3ff,
            // rel32 tail. Distinct array elements cannot coalesce
            // into hv eax, so both copy movs materialise edi/edx
            // with long and-forms +6. Confirm 171 both copies;
            // refute 165 coalesced.
            /* R140: SCopies pair dropped for plain slots above */ /* R134: plain struct copy pair, members born at orig copy points (obj 165 vs orig 171 copies coalesced; plain loose pair R128, bitfield pair R121, array pair R118, union copies R23 inert, plain aggregate pair never here). Orig mov edi,eax hash2 0x48b96f, mov edx,eax hash3 0x48b977, long ands; distinct aggregate members live across the xor/mask chain cannot both coalesce into hv eax, so both copy movs materialise edi/edx +6. Confirm 171 both copies; refute 165 coalesced. */ /* B20R128: plain live hash2/hash3 copies masked late inside Store (obj 165 vs orig 171 copies coalesced; bitfield pair R121 with dead hash3 assignment, plain unmasked R94 inert, live plain pair passed to helper never combined). Orig mov edi,eax 0x48b96f, mov edx,eax 0x48b977, long ands at stores. Confirm 171 both copies; refute 165 coalesced. */ /* B20R121: 10/16-bit bitfield copy pair (obj 165 vs orig 171 -6 both copies coalesced short ands; array/aggregate/enum/masked copies tried, bitfield widths never). Width truncation at each birth while hv lives on forces mov edi,eax/mov edx,eax + long ands, masks dropped in Store helper. Confirm 171 both copies; refute 165. */
            hash2Value930 = (unsigned int)hv & 0x3ff; /* R149: masked-at-birth copies, plain store indices (165 vs 171 copies coalesced; orig mov edi/edx copies + long ands). Confirm 171; refute inert 165. */ /* R140: plain slot */ /* R134: struct member hash2 copy */ /* B20R94: enum hash2/hash3 born unmasked, masks in store indices (obj 165 vs orig 171 -6 copies coalesced+short ands; enum masked R90, masked pair R75, plain unmasked R2/R32 inert, enum-unmasked+store mask never combined). Orig mov edi,eax/mov edx,eax unmasked copies, long and edx,0xffff/and edi,0x3ff at stores. Confirm 171; refute 165. */ /* B20R90: enum-typed register masked hash2 and hash3 pair (obj 165 vs orig 171, -6 copies coalesced; const p R89, volatile m_4 R88, plain m_24 R87, signed avail R86, loop p R84, register masked pair R83, const hash R82, signed oldPos R81, volatile m_0 R80, signed byte2 R79, volatile crc R78, orig-order shl R77, point-of-use R76, masked pair R75 inert, enum never used in file). Asm xor eax,edi, shl ecx,5, mov edi,eax hash2 copy, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3 copy, mov eax,m_24 hash base, ebp=oldPos, stores and edx,0xffff and and edi,0x3ff long forms. Plain int masked copies coalesce eax short and-forms hv elsewhere; enum claimants distinct from int hv chain, hv stays eax both copies materialise edi and edx long and-forms, +6. Int casts at stores indices identical; confirm=171 both copy movs, refute=165 inert or overshoot. */ /* R83 register masked hash2/hash3 pair */ /* B20R75: upstream HASH2/3_CALC masked-at-birth pair in hv context (obj 165 vs orig 171, -6 copies coalesced + short and + jmp rel8; masked calcs only pre-hv B19R14, unmasked copies masked in place at stores in every hv dose). Asm mov edi,eax hash2/and edi,0x3ff, mov edx,eax hash3/and edx,0xffff sunk to stores, head jmp rel32. Masked values are distinct claimants from hv, cannot be born in edi/edx by coalescing; both copy movs + long and-forms materialise, body crosses 127, +6. Same slots. */
            (int &)hv ^= byte2Value; /* R107: compound-assign, see crcValue xor above */ /* B20R96 enum reassign */
            (int &)hashValue ^= (int)hv; /* R146: compound in-place xor node (obj 165 vs orig 171 copies coalesced; orig shl ecx,5/mov edi,eax copy/xor eax,edx/xor ecx,eax 0x48b973/and ecx,ebp/mov edx,eax copy, hashValue mutated in-place ecx; <<= and &= compound R108 but xor node explicit commutated assignment every dose). Confirm 171 both copy movs long ands; refute inert 165. */ /* R108: compound, see shift above */
            (int &)hashValue &= mask; /* R108: compound in-place mask, see shift above */ /* B20R73: upstream HASH4 fused single expression (obj 165 vs orig 171, -6 copies coalesced + short and + jmp rel8; split <<=5/^=hv/&=mask mutations in every hv dose, hash3 copy after). Asm shl ecx,5, mov edi,eax hash2, xor eax,edx, xor ecx,eax, and ecx,ebp, mov edx,eax hash3, long ands, jmp rel32. Fused expression births hashValue in ecx from crc3<<5^hv with hv preserved in eax for the hash3 copy, forcing both edi/edx copies + long and-forms, body crosses 127, +6. Same masked slot. */
            /* B20R38: hash3 copy moved after &= mask below (obj 176 vs orig 171) */
            // B19R12: hash3Copy taken after hashValue,
            // twin of the 48b850 reorder (orig edi=crc->
            // hash2 copy, ebp=mask->oldPos, ebx=pos,
            // xor eax,edx hash3, xor ecx,eax hashValue,
            // mov edx,eax hash3 copy, eax=hash base,
            // head jmp rel32; R11 copy-before-hashValue
            // seated crc=ebx, hash=edi hoisted, pos=ebp,
            // mask=ebx late, hash3 in edx, hash2Copy
            // coalesced into eax, and eax,0x3ff, head
            // jmp rel8, obj 163 vs orig 171 = -2-2-1-3.
            // Copy after hashValue keeps hash3 in eax
            // through xor ecx,eax, forcing hash2Copy
            // into edi and mov edx,eax; eax frees for
            // hash base, mask/pos take ebp/ebx, body
            // crosses 127 so head jmp expands rel32, +8).
            // B19R11: hash local read from the volatile
            // member between hashValue and the mask and,
            // stores through it below (orig esi=p, ebp=
            // mask->oldPos, ebx=pos, edi=hash2 copy,
            // edx=hash3 copy, eax=hash base; R10 field
            // base reloads per store + lea, ebp seat
            // lost, obj 167 vs orig 171 -- but p=esi and
            // both mov eax,esi tails held via the AD70
            // clobber.  Volatile read pins eax=hash at
            // the orig point as in 48b850, restoring
            // ebp=mask->oldPos pressure, +4).
            // B20R3: no hash local, field base below.
            // B19R10: no hash local, m_24 field base at the
            // stores, copies masked in place (orig mov
            // edi,eax hash2 copy / mov edx,eax hash3 copy /
            // eax=hash base / and edx,0xffff / and edi,0x3ff
            // long form; R9 hash local was hoisted into edi,
            // both register copies coalesced into eax/edx and
            // and eax,0x3ff short form, -5 in 48b850.  The
            // field base load at oldPos takes eax while both
            // copies are live, forcing hash2Copy=edi and
            // hash3Copy=edx; in-place &= gives the long
            // and-forms, +5).
            hash3Value930 = (unsigned int)hv & 0xffff; /* R149: see hash2 */ /* R140: plain slot */ /* R134: struct member hash3 copy */ /* B20R121 bitfield hash3 */
            // Single hash local at the orig load point
            // (field base reloads eax/ebp/edx per store,
            // obj 176 vs orig 171; orig eax=hash once,
            // after and ecx,ebp, all stores through eax.
            // Plain local in the current no-mask-local
            // context, not the volatile-member form).
            /* B20R15: register hash-base pointer local
               (obj 163 vs orig 171, -8 = hash2/hash3 copy
               movs coalesced + short and-form + head jmp
               rel8; plain hash local, volatile m_24 member
               and field-base-per-store all tried, register
               claim on the hash pointer itself never).
               Hash is live across all three stores and the
               oldPos load; claiming a register home for it
               at its orig load point adds allocator pressure
               against hash2/hash3 (register locals above),
               forcing them out of eax into edi/edx copies
               with long and-forms at the masked stores, body
               crosses 127 so head jmp expands rel32, +8). */
            /* B20R25: hash base via value-returning forceinline
               helper (obj 164 vs orig 171, -7 = hash2/hash3 copy
               movs coalesced + short and + head jmp rel8).  Plain/
               register hash local B20R15, volatile m_24 member and
               field-base forms all let the base load seat outside
               eax, so hash3 is born in edx with no copy.  A return
               value is born in eax as orig (eax=hash base after
               and ecx,ebp): hash claiming eax evicts hash3Value
               into mov edx,eax and hash2 into mov edi,eax with
               long and-forms; body crosses 127 so head jmp expands
               rel32, +7.  Helper shape tried for the base only in
               the 48b850 sibling, never here. */
            /* B20R32: plain hash load, asm eax=m_24 after
               mov edx,eax copy; no helper return. */
            /* B20R37: plain hash local in hv context, asm mov edx,eax / mov eax,[esi+0x24] hash base in eax for all stores (obj 176 vs orig 171) */
            register unsigned int *const hash = p->m_24; /* R155: register+const hash base combo (register B20R15/const R82 alone inert, combo never; orig mov edi,eax 0x48b96f/mov edx,eax 0x48b977 copies, mov eax,[esi+0x24] 0x48b979 hash live across stores, long ands; obj 165 vs orig 171 copies coalesced). Confirm=171 both copies+long ands; refute=165 inert/hash callee-saved. Same value/stores. */ /* R82: const-pointer hash base (obj 165 vs orig 171, -6 copies coalesced; signed oldPos R81/volatile m_0 member R80/signed byte2 R79/volatile crc table R78 inert, const-pointer local never tried in any twin). Asm mov edi,eax hash2, mov edx,eax hash3, mov eax,[esi+0x24] hash base live across oldPos load and three stores, long and edx,0xffff/and edi,0x3ff, ebp=mask->oldPos, ebx=pos. Plain hash coalesces with the hash2/hash3/hv chain so both copies are born in edi/edx with no movs; const-pointer claimant cannot coalesce, claims eax at its load point, forcing both copy movs and long and-forms +6. Same stores/value. */
            // B18R7: register oldPos (orig ebp=mask,
            // then ebp=oldPos held across the three
            // hash stores into son[cyc], ebx=pos;
            // plain oldPos B18R5-R6 was 159 vs
            // orig 171).
            enum EOldPos0048B930 { EOldPos0048B930_ }; register unsigned int oldPosRaw0048B930; /* R153: register oldPosRaw, the value actually held across stores (165 vs 171; raw plain since R148 open-coded Store, hint only on post-store oldPos copy R111/R151, raw claimant never hinted). Orig ebp=oldPos load 0x48b97c held across main/hash3/hash2 stores into son store [eax+edx*4],ebp 0x48b9a6, mov edi,eax/mov edx,eax copies, long ands. Register claim during store block reseeds copy priority. confirm=171 both copy movs + long ands, ebp=oldPos; refute=165 inert or extra mov/coalesce unchanged */
                oldPosRaw0048B930 = hash[0x10400 + (int)hashValue]; /* R148: Store open-coded, separate stores orig order main/hash3/hash2 with masks at stores (orig ebp=oldPos 0x48b97c, main store 0x48b983, and edx,0xffff 0x48b98a, and edi,0x3ff 0x48b997; chained helper form since R132, obj 165 vs orig 171 copies coalesced). Confirm 171 both copy movs + long ands; refute 165 inert. */
                *(hash + 0x10400 + (int)hashValue) = (unsigned int)pos;
                *(hash + 0x400 + (int)hash3Value930) = (unsigned int)pos;
                *(hash + (int)hash2Value930) = (unsigned int)pos; register const EOldPos0048B930 oldPos = /* B20R151: const added to register-enum oldPos (register-enum oldPos since R111, const never on oldPos here; obj 165 vs orig 171 copies coalesced). Orig ebp=oldPos 0x48b97c held across the three hash stores into son store 0x48b9a6, read once, mov edi,eax/mov edx,eax copies with long ands. Immutable register claimant on the ebp-seat oldPos reseeds backward allocator priority so hv stays eax and both copies materialise edi/edx. Confirm size toward orig 171 both copy movs + long ands + rel32 tail; refute unchanged 165 inert/regresses. Same value/stores, mangling unchanged. */ (EOldPos0048B930)(int)oldPosRaw0048B930; /* B20R119 store helper, see above */ /* B20R101: operand-order subscript (orig 0x48b97c mov ebp,[eax+ecx*4+0x41000] oldPos, 0x48b983 store same SIB, 0x48b990 mov [eax+edx*4+0x1000],ebx hash3, 0x48b99d mov [eax+edi*4],ebx hash2, copies mov edi,eax 0x48b96f/mov edx,eax 0x48b977 long ands; obj 165 vs orig 171 -6 copies coalesced through claimant axes R82-R100, subscript addition always index+constant). Constant-first index addition in oldPos load + both offset stores changes SIB base/index claimant evaluation order (hash base eax seated before index ecx/edx) reseeding backward allocator priority at hash2/hash3 copy points so hv stays eax and both copies materialise edi/edx long and-forms +6. Same addresses/values. Confirm 171 both copy movs; refute 165 inert. */
            // B20R10: mask statements interleaved
            // between the stores at their orig points,
            // twin of the 48b850 B20R5 dose (obj 163
            // vs orig 171, -8 = hash2/hash3 copy movs
            // coalesced + short and-form + head jmp
            // rel8; orig main store, and edx,0xffff,
            // hash3 store, and edi,0x3ff, hash2 store.
            // Grouped masks before the stores let both
            // values coalesce into eax; interleaving
            // keeps hash3 live across the main store
            // and hash2 across two stores, forcing
            // the edi/edx copies and long and-forms,
            // body crosses 127 so head jmp expands
            // rel32, +8).
            /* B20R119 store moved into Store0048B930 */ /* R109: deref main store, base claimant before index */ /* B20R101 operand-order, see oldPos */
            /* B20R20: explicit register copies born at the
               masked stores (obj 163 vs orig 171, -8 = copy movs
               coalesced + short and + head jmp rel8; Step helper
               R18 still lets hash2/hash3 be born in edi/edx).
               Copies born under full pressure at the store block
               must materialise mov edx,eax / mov edi,eax with
               long and-forms; body crosses 127, head jmp expands
               rel32, +8. Copy locals only tried pre-Step). */
            /* B20R23: union-aliased masked copies (obj 163 vs orig 171,
               -8 = hash2/hash3 copy movs coalesced + short and + head
               jmp rel8; masked/unmasked calcs, plain/register/store-
               block copies, byte1-first, crc/byte2/crc3 temps, Step
               helper, register hash/hashValue, son temps and volatile
               mask member all let both copies coalesce into eax). A
               union alias written as unsigned, masked through the
               signed member and read back unsigned cannot coalesce
               with the xor chain, so both copies materialise in
               edx/edi with long and-forms; body crosses 127 so the
               head jmp expands rel32, +8. Same masked slots/values. */
            /* B20R32: asm and edx,0xffff / store / and edi,0x3ff
               / store, both masked in place, no union copies. */
            /* B20R119 store moved into Store0048B930 */ /* R109: deref hash3 store */ /* B20R103: commutated mask operands, constant-first, hash3 here + hash2 below (value & constant in every B930 dose; R102 deref son store, R101 commutated subscript, R100 const data, obj 165 vs orig 171 -6 copies coalesced; constant-first mask is the B850 R101/R102 form, never in B930). Orig 0x48b96f mov edi,eax hash2 copy / 0x48b977 mov edx,eax hash3 copy, long and edx,0xffff / and edi,0x3ff, eax=hash base. Constant-first AND reseeds hash2/hash3 claimant evaluation so hv stays eax and both copies materialise in edi/edx with long and-forms, body crosses 127, +6. Same indices/values, mangling unchanged. Confirm: 171 both copy movs; refute: 165 inert. */ /* B20R101 operand-order */
            /* B20R119 store moved into Store0048B930 */ /* R109: deref hash2 store */ /* B20R103 commutated mask, see hash3 store above */
            /* B20R21: named register son/cyclicPos temps for the
               son store (obj 163 vs orig 171, -8 = hash2/hash3
               copy movs coalesced + short and-form + head jmp
               rel8; masked/unmasked calcs, plain/register copies,
               byte1-first, crc/byte2/crc3 temps, Step-born hash3,
               register hash/hashValue and store-block copies all
               let hash2/hash3 be born in edi/edx).  The son store
               was always a direct field-index expression with no
               claimant: register son/cyclicPos live ranges
               starting at the store block reserve eax/ecx there,
               adding allocator pressure against hash2/hash3 at
               their copy points so both copies materialise in
               edi/edx with long and-forms; body crosses 127 so
               the head jmp expands rel32, +8.  Same store. */
            /* B20R33: direct son store, no son/cyclicPos claimants
               (obj 163 vs orig 171, -8 copies coalesced + short and
               + head jmp rel8; claimant pair was a pressure trick
               that stayed inert). Orig edx=m_14 / eax=m_28 /
               [eax+edx*4]=ebp with no extra live ranges; removing
               both claimants reshuffles pressure at the hash2/hash3
               copy points toward mov edi,eax / mov edx,eax. */
            register const unsigned int oldPos160 = (unsigned int)oldPos; /* B20R160: new const claimant re-seating oldPos at the Son call site, passed inline in every prior dose, cyclicPos139 R156/son158 R158 inside Son kept; orig ebp=oldPos 0x48b97c held across three hash stores, mov edx,[esi+0x14] 0x48b9a0, mov eax,[esi+0x28] 0x48b9a3, mov [eax+edx*4],ebp 0x48b9a6, hash copies mov edi,eax 0x48b96f and mov edx,eax 0x48b977 with long ands, orig 171, last recorded obj 178. Write-once claimant born after the stores reseeds backward priority at the hash2/hash3 copy points. Confirm size toward 171 both copy movs + long ands; refute inert or grows. Same value/store/order, mangling unchanged. */
            register const unsigned int cyclicPos167 = p->m_14; /* R167: expand sole-user Son helper at call site, cyclicPos/son temps caller-side; confirm 171 both copy movs + long ands; refute inert 165. */
            register unsigned int *const son167 = p->m_28;
            *(son167 + cyclicPos167) = oldPos160; /* R137: member son store, see decl. */ /* B20R102:
               pointer-dereference form for son store (field
               subscript in every prior dose; son/cyclicPos
               temps R21 and direct form R33 both subscript,
               obj 165 vs orig 171 -6 copies coalesced).
               Orig 0x48b9a0 mov edx,[esi+0x14] / mov
               eax,[esi+0x28] / mov [eax+edx*4],ebp. Deref-add
               evaluates son base claimant before cyclicPos,
               adding store-block pressure that reseeds the
               backward allocator at the hash2/hash3 copy
               points (mov edi,eax 0x48b96f / mov edx,eax
               0x48b977, long ands) so both copies
               materialise +6. Same address/value. */
            {
                // B18R2: all four loads first, incs, cmp,
                // then stores (orig ebx=m_14 / edi=m_0 /
                // edx=m_4 / ecx=m_8, inc ebx/edi/edx,
                // eax=edx cmp eax,ecx, stores after;
                // B18R1 interleaved stores still
                // mismatched).
                // B18R3: register tail locals, loads then
                // incs (orig ebx=m_14 / edi=m_0 / edx=m_4 /
                // ecx=m_8, inc ebx/edi/edx, eax=edx cmp
                // eax,ecx, stores after; B18R2 load+1
                // locals folded toward memory incs).
                // B18R4: direct field increments with
                // ++p->m_4 in the test (orig ebx=m_14 /
                // edi=m_0 / edx=m_4 / ecx=m_8 loads,
                // inc ebx/edi/edx, mov eax,edx / cmp
                // eax,ecx, then all three stores;
                // B18R3 register locals compared pos2
                // directly and skipped the eax copy).
                // B18R5: register tail locals, stores
                // before the test (orig ebx=m_14 /
                // edi=m_0 / edx=m_4 / ecx=m_8 loads,
                // inc ebx/edi/edx, mov eax,edx / cmp
                // eax,ecx, stores, jnz; B18R4 direct
                // field increments still mismatched).
                // B19R1: upstream MovePos field increments
                // (orig ebx=m_14 / edi=m_0 / edx=m_4 / ecx=
                // m_8 loads, inc ebx/edi/edx, mov eax,edx /
                // cmp eax,ecx, stores after; register tail
                // locals compared pos2 directly, missing
                // the mov eax,edx copy = -2 bytes). /* R159 limit159 REVERTED record: obj 178->180 vs orig 171 */
                ++p->m_14; /* B20R162: pre-inc discarded tail pair, post-inc since B18R4/B19R1, pre/post never dosed here (obj 165 vs orig 171 copies coalesced). Orig inc ebx/inc edi/inc edx 0x48b9b4, mov edi,eax/mov edx,eax copies long ands. Confirm toward 171 both copies; refute 165 inert. Same values/order/stores. */
                ++p->m_0;
                if (++p->m_4 != p->m_8) goto tail0048B930; /* R164: guard-clause inversion, if(==){call} dropped (orig cmp/jnz 0x48b9cc straight to dec-count tail, AD70 call fallthrough). Confirm toward 171; refute inert 165. */
                Func0048AD70((CUnk0048AD70 *)p);
            }
        }
        tail0048B930: ;
    } while (--count != 0);
}

