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
    volatile unsigned int pos, const unsigned char *cur, unsigned int *son,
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
    volatile unsigned int pos, const unsigned char *cur, unsigned int *son,
    unsigned int cyclicBufferPos,
    unsigned int cyclicBufferSize,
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
    unsigned int cutValue,
    unsigned int *volatile distances) /* B20R4 plain */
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
    volatile unsigned int &mp = matchPos;
    /* B20R28: named register len claimant born before the entry
       store (obj 232 vs orig 227, prefix +0x2 orig 54 obj 44 =
       first load edx vs eax; mp copy/reference/decl-order/
       signedness/pointer-arithmetic/sonBase/index-temp/helper-
       order/pool-At/signed-delta axes B20R10F-B20R27 all seat
       matchPos in eax, rotating len off eax->ebx for +5). Len
       itself never had a named claimant inside this body: a
       register lenLocal live across the whole loop claims ebx
       (orig ebx=len) at entry, so the volatile mp load seats
       in the remaining edx and son in ecx, dropping the +5
       rotation. All len reads/writes below use lenLocal. */
    /* B20R29: len as reference alias to the parameter instead of
       the B20R28 register copy (obj 233 vs orig 227, prefix +0x2
       orig 54 obj 4c = first load edx vs ecx; the copy claimant
       itself took a seat and rotated mp/son). A reference claimant
       materialises no copy at entry: len writes go to the parameter
       home the allocator already owns (orig ebx=len), so the
       volatile mp load seats edx and son ecx as orig, dropping the
       rotation. Reference-alias axis untried for len; same values. */
    unsigned int &lenLocal = len;
    volatile int diff;
    register unsigned int len2;
    // B19R11: volatile cur parameter + register alias
    // (orig len=eax->ebx, cur=ebp loaded from its stack
    // slot, delta=ecx, edi=distances, push ecx diff slot;
    // R9/R10 obj 210 vs orig 227 with cur=edi incoming
    // register, len=ebp from stack, delta=edx, diff in
    // ecx -- anchor-side steering (helper-return len R5,
    // computed cur R10) inert.  Volatile-param lever:
    // cur must arrive in its stack slot, the register
    // alias loads it once toward ebp, freeing edi for
    // distances and the eax convention seat for len).
    // B19R12: alias dropped, cur used direct (R11
    // volatile cur + register alias inert for the
    // convention: cur=edi incoming, len=ebp stack,
    // obj 210 unchanged.  The alias itself is what
    // makes cur register-worthy; upstream body reads
    // the const cur parameter direct, ebp from slot).
    // B18R6: upstream while (cutValue-- != 0) loop
    // with the son store before delta is computed
    // (orig initial test cutValue / jz exit, dec at
    // the loop head, test of the decremented value
    // at the tail; son store before ecx=pos-matchPos.
    // B18R5 for(;;) with head cut test was 224 vs
    // orig 227).
    // B19R1: distances parameter mutated directly, no
    // volatile dist local (orig edi=distances loaded at
    // entry, stored back to its slot after the pair of
    // writes, reloaded at tail/exit; volatile dist local
    // + plain-copy writes B18R11-R14 obj 221 vs orig
    // 227 -- upstream GetMatchesSpec2 mutates the
    // distances parameter itself).
    // B20R3: upstream GetMatchesSpec2 skeleton --
    // register delta inside for(;;), combined
    // cutValue--/delta test returning distances,
    // distances[0]/[1] + distances += 2, return on
    // len2 == lenLimit (volatile lenLimit B20R2
    // inert at obj 220 vs orig 227, -7; while-form
    // + outside delta + tail recompute + plain-copy
    // *dist++ writes is the emulation, upstream
    // skeleton untried as a package; diff/pc inner
    // loop kept, it is the orig-shaped part).
    // B20R10F: matchPos copied to a plain local first,
    // store through the copy (R10 diff-before-len2 inert,
    // obj exact size, prefix mov edx,[esp+0x14] = son
    // loaded first, no entry push ecx; orig push ecx
    // diff slot / edx=matchPos / ecx=son / push ebx /
    // ebx=len.  The volatile matchPos read as its own
    // statement with mp live across the son/cyclicPos
    // loads should seat mp=edx first and son=ecx, and
    // restore the entry diff-slot push, same size).
    /* B20R14: register mp copy (obj 232 vs orig 227, prefix
       +0x2 orig 54 obj 44 = mov edx,[esp+..] vs mov eax,[esp+..]
       first load; plain mp B20R10F seated in eax, rotating the
       son/len seats and costing +5 downstream.  Register hint
       claims edx for mp live across the son store as orig,
       freeing eax for len->ebx; volatile/diff-order/mp-copy
       axes differ, this is only the hint on the copy). */
    /* B20R17: pointer-arithmetic store *(son + cyclicBufferPos)
       = mp (mp decl-order/plain/register/signedness axes
       B20R10F/B20R14-B20R16 all seat mp=eax, obj 232 vs orig
       227, prefix +0x2 orig 54 obj 44 = first load edx vs eax;
       orig edx=matchPos, ecx=son, eax=len->ebx). Computing the
       destination address first as son+cyclicBufferPos claims
       ecx for the son/address side before mp is consumed, so
       the already-loaded mp should seat in edx and eax stays
       free for len, dropping the +5 rotation. Statements and
       mp declaration otherwise unchanged. */
    /* B20R21: named register sonBase temp born at the entry
       store (obj 232 vs orig 227, prefix +0x2 orig 54 obj 44 =
       first load edx vs eax; mp copy/reference/decl-order/
       signedness/pointer-arithmetic axes B20R10F-B20R20 all
       seat the matchPos load in eax, rotating len off eax->ebx
       for +5).  Son itself was never given a named claimant:
       register sonBase live only for this store should claim
       ecx as orig (ecx=son), so the volatile mp load seats in
       the remaining edx and eax stays free for len->ebx,
       dropping the +5 rotation.  Loop son[cyclicPos] reload
       below unchanged, semantics identical. */
    /* B20R22: named register entry index temp (obj 232 vs orig 227,
       prefix +0x2 orig 54 obj 44 = first load edx vs eax; mp copy/
       reference/decl-order/signedness/pointer-arithmetic/sonBase
       axes B20R10F-B20R21 all seat the matchPos load in eax). The
       cyclicBufferPos index was never given a claimant: orig
       eax=cyclicBufferPos for [ecx+eax*4]=edx, edx=matchPos,
       ecx=son, ebx=len. A register index temp claims eax for the
       index, forcing mp to edx and len to ebx, dropping the +5
       rotation. Same slot/value. */
    /* B20R23: entry store via forceinline helper, parameters ordered
       value/son/index (obj 232 vs orig 227, prefix +0x2 orig 54 obj 44
       = first load edx vs eax; mp copy/reference/decl-order/signedness/
       pointer-arithmetic/sonBase/index-temp axes B20R10F-B20R22 all
       seat the matchPos load in eax, rotating len off eax->ebx for +5).
       Helper parameter claimants in orig load order (edx=matchPos,
       ecx=son, eax=cyclicBufferPos for [ecx+eax*4]=edx) are untried
       for this store: value-first parameter seating should put mp in
       edx, son in ecx, index in eax, freeing eax's len->ebx path and
       dropping the +5 rotation. Same store/value. */
    /* B20R25: entry-store helper parameters reordered
       son/value/index (obj 232 vs orig 227, prefix +0x2 orig 54
       obj 44 = first load edx vs eax).  The value/son/index order
       B20R23/B20R24 seats the first parameter claimant in eax, so
       the volatile mp load takes eax and len rotates off
       eax->ebx for +5.  Declaring son first should claim ecx for
       son (orig ecx=son), value second edx (orig edx=matchPos)
       and index third eax (orig eax=cyclicBufferPos for
       [ecx+eax*4]=edx), freeing the len eax->ebx path and
       dropping the +5 rotation.  Parameter order of the helper
       was never permuted; same store/value. */
    /* B20R26: entry store through a pool-shaped At() reference
       (obj 232 vs orig 227, prefix +0x2 orig 54 obj 44 = first load
       edx vs eax; mp copy/reference/decl-order/signedness/pointer-
       arithmetic/sonBase/index-temp/helper-parameter-order axes
       B20R10F-B20R25 all seat the matchPos load in eax, rotating
       len off eax->ebx for +5).  A member At() returning a slot
       reference makes son the this-claimant (orig ecx=son) and the
       slot address a named reference live to the store, so the
       volatile mp value seats in the remaining edx (orig
       edx=matchPos) and eax stays free for len->ebx, dropping the
       +5 rotation.  Pool/At shape is the proven natives_tmpl lever,
       untried for this store; same slot/value. */
    struct CEntryPool0048ADC0 {
        unsigned int slots[1];
        __forceinline unsigned int &At(unsigned int index)
        {
            return slots[index];
        }
    };
    ((CEntryPool0048ADC0 *)son)->At(cyclicBufferPos) = mp;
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
    register int delta = (int)(pos - matchPos);
    if (cutValue == 0) {
        return distances;
    }
    do {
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
            const unsigned char *pb = &cur[-(int)delta];
            unsigned int cyclicPos = cyclicBufferPos - delta +
                (cyclicBufferPos < delta ? cyclicBufferSize : 0);
            matchPos = son[cyclicPos];
            if (pb[lenLocal] == cur[lenLocal] && pb[0] == cur[0]) {
                {
                    diff = (int)(pb - cur);
                    // B18R7: inner compare through a
                    // walking pointer (orig lea edi,
                    // [ebp+1] / mov dl,[diff+edi] /
                    // cmp dl,[edi] / inc esi / inc edi;
                    // cur[len2+diff] indexing B18R5-R6
                    // was 224 vs orig 227).
                    const unsigned char *pc = cur + 1;
                    for (len2 = 1; len2 != lenLimit; len2++) {
                        if (pc[diff] != *pc) {
                            break;
                        }
                        pc++;
                    }
                }
                if (lenLocal < len2) {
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
                        *distances++ = len2;
                    // B18R14: delta pre-decremented in
                    // the write (orig add edi,4 / dec
                    // ecx / [edi]=ecx / add edi,4, delta
                    // recomputed at the tail; delta - 1
                    // expression B18R5-R13 obj 221 vs
                    // orig 227).
                        *distances++ = delta - 1; /* B20R5 */
                    }
                    lenLocal = len2;
                    if (len2 == lenLimit) {
                        return distances;
                    }
                }
            }
        }
        delta = pos - matchPos;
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
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    // B19R11: volatile hash-base member (see hash
    // local below; pins the single m_24 load at its
    // source point, struct-local, mangling AAU same).
    unsigned int *volatile m_24;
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
    unsigned int m_60[256];
};

extern void Helper0048B7A0_0048B030(
    unsigned int avail, unsigned int oldPos, unsigned int pos,
    unsigned char *data, unsigned int *son, unsigned int cyclicPos,
    unsigned int cyclicSize, unsigned int cutValue);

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
    register CUnk0048B7A0 *p = &pRef;
    do {
        // B18R6: register avail/oldPos for the
        // callee-saved seats (orig ebp=avail pushed
        // last to the helper, ebx=oldPos; B18R5 plain
        // locals shrank obj to 156 vs orig 163).
        unsigned int avail = p->m_10; /* B20R4 plain */
        if (avail < 3) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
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
            volatile unsigned char *data = p->m_0;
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
            register unsigned int crcValue = p->m_60[data[0]];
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
            int hashValue;
            int hash2Value;
            hash2Value = data[1];
            hashValue = (unsigned int)data[2] << 8;
            /* B20R17: register pos born before the hash
               load -- pos was always declared after the
               mask (claiming edi only across the oldPos
               load), leaving crc=ebx/hash=edi and the
               +2 mov ecx,edx copy (obj 165 vs orig 163).
               Pos live across the hash load, both xors
               and the mask is a long-lived claimant that
               should take edi (orig crc->mask->pos chain
               seat) while hash is still to be seated,
               forcing hash into the freed ecx and crc
               out of ebx, dropping the copy (-2); the
               load itself can sink to its orig point.
               Prior axes: decl-at-use, byte1-first,
               register oldPos, volatile data/mask. */
            /* B20R21: volatile read for pos (obj 165 vs orig 163,
               +2 mov ecx,edx hashValue copy, crc=ebx/hash=edi vs
               orig crc->mask->pos=edi, hash=ecx).  Prior axes:
               decl-at-use, byte1-first, register pos/oldPos,
               volatile data/mask/hash-base member, index forms --
               the pos load itself was always a plain field read
               free to sink below the volatile m_24 hash load, so
               hash seats edi first.  A volatile pos read cannot
               sink past the volatile hash-base load: pos is
               seated (edi) before hash is loaded, hash falls to
               the freed ecx as orig and the copy drops, -2.
               Same value, semantics identical. */
            register unsigned int pos =
                *(volatile unsigned int *)&p->m_4;
            /* B20R23: register hash-base local at its decl-at-use point
               (obj 165 vs orig 163, +2 mov ecx,edx copy, crc=ebx/hash=edi
               vs orig crc->mask->pos=edi, hash=ecx, hashValue=edx). The
               hash base itself was always plain here -- register hash
               was only tried in the 48b850/48b930 siblings; decl-at-use/
               byte1-first/register pos+oldPos/volatile data+mask+member
               axes all left it plain so it took edi. A register claimant
               live across both stores should claim the ecx freed by data,
               pushing crc to edi and dropping the copy, -2. */
            register unsigned int *hash = p->m_24;
            /* B20R28: hashPool claimant born at the hash load,
               live across both xors and the mask (obj 165 vs orig
               163, +2 mov ecx,edx copy, crc=ebx/hash=edi vs orig
               crc->mask->pos=edi, hash=ecx, hashValue=edx). Pool
               At() B20R27 was born at the store block, too late to
               claim ecx during the xor chain; decl/register/
               volatile/byte1-first/Step/signed-pair/index axes
               likewise never held the pool this-claimant across
               the chain. Early hashPool should claim ecx as orig,
               pushing crc to edi and dropping the copy, -2. */
            struct CHashPool0048B7A0 {
                unsigned int slots[1];
                __forceinline unsigned int &At(unsigned int index)
                {
                    return slots[index];
                }
            };
            register CHashPool0048B7A0 *hashPool =
                (CHashPool0048B7A0 *)hash;
            /* B20R25: hash2 via value-returning forceinline Step
               helper, hashValue xor as its own statement (obj 165 vs
               orig 163, +2 mov ecx,edx copy, crc=ebx/hash=edi vs orig
               crc->mask->pos=edi, hash=ecx, hashValue=edx).  Separate
               xors and the chained-xor merge B20R24 both let hash2 be
               born in crc's seat and hash take edi; a return value is
               born in eax, so hash2 materialises in eax (xor eax,edi)
               while hashValue stays edx, leaving the freed ecx for
               hash and dropping the copy, -2.  Helper-return shape
               was used for hash3 in the bt4 siblings, never here. */
            struct CHashStep0048B7A0 {
                static __forceinline unsigned int
                Step(unsigned int prev, unsigned int x)
                {
                    return prev ^ x;
                }
            };
            hash2Value = CHashStep0048B7A0::Step(hash2Value, crcValue);
            hashValue ^= hash2Value;
            hashValue &= p->m_2c;
            // pos live across the oldPos load (obj mask=ebx
            // hoisted, hash=edi, hashValue copied edx->ecx,
            // pos=edx, +2; orig hash=ecx, mask->pos=edi,
            // oldPos=ebx, hashValue stays edx.  Pos claiming
            // edi while hash is live to the stores should
            // force hash to the freed ecx and drop the copy).
            /* B20R17: pos declared above, before hash. */
            /* B20R15: register oldPos born at its load (obj crc=ebx/
               hash=edi per +0x1f 5c vs orig 7c and +0x26 hash load
               vs orig xor edx,edx; byte1-first B20R14/decl-at-use
               B20R12 left oldPos plain so crc took ebx.  Register
               oldPos only tried declared before data B19R6, never
               at-use in byte1-first context: hint claims ebx for
               oldPos live to the helper, pushing crc to edi and
               hash to ecx as orig, same size). */
            /* B20R18: constant-first index order on the main
               hash slot (obj 165 vs orig 163, +2 mov ecx,edx
               hashValue copy with hash=edi; prior axes were
               declaration placement, register/volatile seats,
               byte1-first split -- never index operand order).
               hash[0x400 + hashValue] lets VC fold the 0x400
               into the scaled-index addressing with hash as
               base in the freed ecx and hashValue staying edx,
               dropping the copy. Same slot, semantics equal. */
            /* B20R20: pointer-arithmetic form *(hash + hashValue
               + 0x400) for load+store (obj 165 vs orig 163, +2 mov
               ecx,edx copy, hash=edi; constant-first index R18 and
               decl/register/volatile axes left hash in edi).
               Pointer arithmetic births the address from hashValue
               in edx with hash as base, claiming ecx for hash as
               orig and dropping the copy, -2. Same slot). */
            /* B20R27: hash stores through pool-shaped At() reference
               (obj 165 vs orig 163, +2 mov ecx,edx hashValue copy,
               crc=ebx/hash=edi vs orig crc->mask->pos=edi, hash=ecx,
               hashValue=edx). Decl/register/volatile/byte1-first/
               Step/signed-pair/index-form axes all left hash a plain
               pointer claimant taking edi. At() makes hash the
               this-claimant (orig ecx=hash base) with slot references
               live to each store, so hashValue stays edx, crc/mask/
               pos take edi and the copy drops, -2. Proven pool lever
               from natives_tmpl, untried for these stores; same slots. */
            /* B20R29: hash tables as sub-array struct view (obj 165
               vs orig 163, +2 mov ecx,edx hashValue copy, crc=ebx/
               hash=edi vs orig crc->mask->pos=edi, hash=ecx,
               hashValue=edx). Pool At(index+0x400) B20R27/R28 keeps
               an index-add claimant live to each store; modelling
               the real layout -- hash2 table then main table at
               +0x400 entries -- makes each access base+index*4+disp
               with the struct pointer as sole base claimant (orig
               ecx=hash base), so hashValue stays edx, crc/mask/pos
               take edi and the copy drops, -2. Same slots/values. */
            struct CHashTables0048B7A0 {
                unsigned int hash2[0x400];
                unsigned int main[1];
            };
            register CHashTables0048B7A0 *tables =
                (CHashTables0048B7A0 *)hash;
            register unsigned int oldPos =
                tables->main[(unsigned int)hashValue];
            tables->main[(unsigned int)hashValue] = pos;
            hash2Value &= 0x3ff;
            tables->hash2[(unsigned int)hash2Value] = pos;
                Helper0048B7A0_0048B030(avail, oldPos, p->m_4, p->m_0,
                                        p->m_28, p->m_14, p->m_18, p->m_30);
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
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    // B19R11: volatile hash-base member (see hash
    // local below; pins the single m_24 load at its
    // source point, struct-local, mangling AAU same).
    unsigned int *volatile m_24;
    unsigned int *m_28;
    unsigned int m_2c;
    unsigned int m_30;
    char _pad3[0x60 - 0x34];
    unsigned int m_60[256];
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
__declspec(noinline) void Func0048B850(CUnk0048B850 &pRef, unsigned int count)
{
    register CUnk0048B850 *p = &pRef;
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
    volatile unsigned int availSlot;
    do {
        availSlot = p->m_10;
        if (availSlot < 4) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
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
            unsigned int hash2Value;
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
            register int hash3Value;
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
            register unsigned int hashValue;
            register unsigned int mask;
            register unsigned char *data = p->m_0;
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
            mask = *(volatile unsigned int *)&p->m_2c;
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
            register unsigned int crcValue = p->m_60[data[0]];
            hash2Value = data[1];
            hash2Value ^= crcValue;
            // B19R8: hash base loaded between hash2 and
            // hash3 (orig mov edi,eax hash2 copy, mov
            // edx,eax hash3 copy, eax=hash base, and
            // edi,0x3ff; R7 hash base after hashValue
            // seated hash=edi, both copies coalesced,
            // and eax,0x3ff, obj 206 vs orig 213 = -2-2
            // copies, -1 and-form, -2 AD70 tail.  Hash
            // live across the hash3/hashValue chain
            // creates the pressure that forces hash2/
            // hash3 out of eax into edi/edx copies;
            // scheduler may still sink the load itself
            // to the orig point after hashValue).
            /* B20R15: named plain shifted-byte temp (obj 210 vs orig
               213, -3 = mov edx,eax hash3 copy + long and edx,0xffff;
               fused hash2^(data[2]<<8) births hash3 in edx directly,
               coalescing the copy despite register hash3 B20R12 and
               crc-first hashValue B20R14.  A short-lived named temp
               for data[2]<<8 should take edx/dh as orig, birthing
               hash3 in eax via xor eax,edx so the hash-base load
               forces mov edx,eax and the long and-form, +3; copy
               locals/masked calcs/register axes differ). */
            unsigned int shiftedByte2 = (unsigned int)data[2] << 8;
            /* B20R20: value-returning Step helper for hash3
               (obj 210 vs orig 213, -3 = mov edx,eax hash3 copy +
               long and coalesced; byte1-first/register hash3/
               hash3Copy-born-first R19 still birth hash3 in edx).
               A return value is born in eax, so hash3 stays eax
               through hashValue ^= and the hash3Copy/hash-base
               point forces mov edx,eax + long and-form, +3.
               Twin of the 48b930 Step dose, untried here). */
            struct CHashStep0048B850 {
                static __forceinline unsigned int
                Step(unsigned int prev, unsigned int x)
                {
                    return prev ^ x;
                }
            };
            hash3Value = CHashStep0048B850::Step(
                hash2Value, shiftedByte2);
            /* B20R14: hashValue born from the shifted crc operand,
               ^= hash3 second (obj 210 vs orig 213, -3 = mov
               edx,eax hash3 copy + long and edx,0xffff; fused
               hash3^(crc<<5) births hashValue in eax, coalescing
               hash3 into it.  Crc-first split births hashValue in
               ecx as orig shl ecx,5/xor ecx,eax, leaving hash3 in
               eax to be copied to edx at the hash-base load;
               register-hash3 B20R12/copy locals/masked calcs differ). */
            hashValue = p->m_60[data[3]] << 5;
            hashValue ^= hash3Value;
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
            register unsigned int hash3Copy = hash3Value; /* B20R19 born first */
            /* B20R21: hash base via value-returning forceinline
               helper (obj 210 vs orig 213, -3 = mov edx,eax hash3
               copy + long and edx,0xffff coalesced; register hash
               B20R17, register hash3, byte1-first, Step-born hash3
               and copy-placement axes all let hash3 be born in
               edx or hash seat outside eax).  A return value is
               born in eax as orig (eax=hash base): hash claiming
               eax at its load evicts hash3Value from eax into the
               hash3Copy edx seat, materialising mov edx,eax and
               the long and-form at the masked store, +3.  Helper
               shape untried for the hash base itself. */
            struct CHashBase0048B850 {
                static __forceinline unsigned int *
                Base(CUnk0048B850 *mf)
                {
                    return mf->m_24;
                }
            };
            /* B20R29: hash base as pool struct with operator[]
               reference (obj 210 vs orig 213, -3 = mov edx,eax hash3
               copy + long and edx,0xffff coalesced into eax). Plain
               pointer indexing was used in every prior dose here
               (pool At only in 48b7a0/48adc0 siblings): the pool
               this-claimant plus slot references live to each store
               claim eax for the base as orig, evicting hash3Value
               into mov edx,eax with the long and-form, +3. Same
               slots/values, all hash[...] sites unchanged. */
            struct CHashPool0048B850 {
                unsigned int slots[1];
                __forceinline unsigned int &operator[](unsigned int i)
                {
                    return slots[i];
                }
            };
            register CHashPool0048B850 *hash =
                (CHashPool0048B850 *)CHashBase0048B850::Base(p);
            hashValue &= mask;
            register unsigned int oldPos =
                hash[hashValue + 0x10400];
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
            register unsigned int pos = p->m_4;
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
            union { unsigned int u; int s; } hash3MaskedU;
            hash3MaskedU.u = hash3Copy;
            hash3MaskedU.s &= 0xffff;
            hash[hashValue + 0x10400] = pos;
            hash[hash3MaskedU.u + 0x400] = pos;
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
            union { unsigned int u; int s; } hash2CopyU;
            hash2CopyU.u = hash2Value;
            hash2CopyU.s &= 0x3ff;
            hash[hash2CopyU.u] = pos;
            // B18R11: helper pos argument reloaded from
            // the field (orig ebx=pos for the hash
            // stores, then ecx=m_4 reloaded and pushed;
            // pos local passed B18R5-R10 obj 208 vs
            // orig 213).
            Helper0048B850_0048B030((unsigned int)availSlot, oldPos, p->m_4, p->m_0,
                                    p->m_28, p->m_14, p->m_18, p->m_30);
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


// ---- 0x0048b930 (stack args, cdecl; bt4 hash-only skip loop) ----
struct CUnk0048B930 {
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    // B19R11: volatile hash-base member (see hash
    // local below; pins the single m_24 load at its
    // source point, struct-local, mangling AAU same).
    unsigned int *volatile m_24;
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
    unsigned int m_60[256];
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
__declspec(noinline) void Func0048B930(CUnk0048B930 &pRef, unsigned int count)
{
    register CUnk0048B930 *p = &pRef;
    // B18R13: volatile avail local outside the loop
    // (orig cmp [esi+0x10],4 direct; direct field
    // test B18R2-R12 obj 164 vs orig 171, volatile
    // avail slot shape is the 48b850 pattern).
    // B18R14: REVERT B18R13 volatile avail (164 ->
    // 180 vs orig 171); back to the direct field
    // test cmp [esi+0x10],4.
    do {
        if (p->m_10 < 4) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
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
            int hash2Value;
            int hash3Value;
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
            register unsigned int hashValue;
            // B19R7: pos declared before mask (orig
            // ebx=pos, edi=crc->hash2 copy, ebp=mask->
            // oldPos; R6 mask-before-pos obj 161 vs
            // orig 171 with crc=ebp, mask=edi).
            register unsigned int pos;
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
            register volatile unsigned char *data = p->m_0;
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
            register unsigned int mask; /* B20R11F: mask seat, assigned below */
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
            hash2Value = data[1];
            /* B20R12: explicit register crc local loaded before the
               mask/pos assignments, xor after them (obj 163 vs orig 171,
               -8 = hash2/hash3 copy movs coalesced + short and + head jmp
               rel8; byte1-first fused crc operand B20R10F inert, split crc
               only tried pre-byte1-first/pre-register-mask.  Crc live
               across mask/pos loads claims edi as orig, xor eax,edi then
               frees edi for the mov edi,eax hash2 copy, hash3 in eax
               forces mov edx,eax, long ands, body crosses 127 so head
               jmp expands rel32, +8). */
            register unsigned int crcValue = p->m_60[data[0]];
            /* B20R28: mask via value-returning forceinline helper
               (obj 164 vs orig 171, -7 = hash2/hash3 copy movs
               coalesced + short and + head jmp rel8). Mask was
               always a plain/volatile field load here (volatile
               member B20R22, register mask, decl-order axes inert);
               a return value is born in eax, which at this point
               holds byte1/hash2Value, evicting it into the mov
               edi,eax hash2 copy as orig (ebp=mask after), and
               hash3 in eax then forces mov edx,eax at the hash-
               base load with long and-forms; body crosses 127 so
               head jmp expands rel32, +7. Same volatile read. */
            struct CHashMask0048B930 {
                static __forceinline unsigned int
                Mask(CUnk0048B930 *mf)
                {
                    return mf->m_2c;
                }
            };
            mask = CHashMask0048B930::Mask(p);
            /* B20R26: volatile read for pos (obj 164 vs orig 171,
               -7 = hash2/hash3 copy movs coalesced + short and +
               head jmp rel8).  Pos was always a plain field read
               here (volatile pos only in the 48b7a0 sibling;
               masked/unmasked calcs, copies, byte1-first, crc/
               byte2/crc3 temps, Step helper, register hash/
               hashValue, union copies, son temps, volatile mask
               member and volatile data all inert), free to sink
               below the volatile m_24 hash-base load so hash2/
               hash3 are born directly in edi/edx.  A volatile pos
               read pins ebx=pos live across the whole xor chain
               as orig, adding the pressure that forces mov
               edi,eax / mov edx,eax copies and long and-forms;
               body crosses 127 so head jmp expands rel32, +7.
               Same value; semantics identical. */
            pos = *(volatile unsigned int *)&p->m_4;
            hash2Value ^= crcValue;
            // B19R8: hash base loaded between hash2 and
            // hash3, as 48b850 (orig mov edi,eax hash2
            // copy, mov edx,eax hash3 copy, eax=hash
            // base, and edi,0x3ff, head jmp rel32; R7
            // obj 161 vs orig 171 = -2-2 copies, -1
            // and-form, -2 AD70 tail, -3 jmp rel8.
            // Hash live across the chain should force
            // the copies; size then crosses 127 and
            // the head jmp expands to rel32).
            // B19R9: hash base load moved after hashValue
            // below (see twin-copy note above).
            // B19R4: copy-mutate hash3/hashValue with
            // explicit copy statements (orig edi=eax
            // hash2 copy / edx=eax hash3 copy / ecx=
            // hash, both copies live across stores;
            // fused initializers + register hash2/
            // hash3 R3 obj 166 vs orig 171, copies
            // optimized away; copy-mutate form was
            // 169 in the B18 context.  Explicit copies
            // in the current plain-data context should
            // restore mov edi,eax / mov edx,eax and
            // the masked-store operands, +3..+5).
            /* B20R16: named register shifted-byte2 temp
               (obj 163 vs orig 171, -8 = hash2/hash3 copy
               movs coalesced + short and-form + head jmp
               rel8; prior axes: masked/unmasked calcs,
               plain/register copies, byte1-first split,
               explicit crc local, shifted-crc temp for
               hashValue B20R14, register hash base
               B20R15, interleaved masks).  Orig holds
               data[2] in dh and xors eax,edx for hash3;
               a separate byte2 live range claiming edx
               at hash3's birth keeps hash2 out of eax
               (mov edi,eax copy) and leaves edx as
               hash3's copy seat at the crc3/hashValue
               xor, restoring both copies + long ands,
               body crosses 127 so head jmp expands
               rel32, +8. */
            register unsigned int byte2Value =
                (unsigned int)data[2] << 8;
            /* B20R18: value-returning Step helper for
               the hash3/hashValue xor steps (obj 163 vs
               orig 171, -8 = hash2/hash3 copy movs
               coalesced + short and-form + head jmp
               rel8; masked/unmasked calcs, plain/
               register copies, byte1-first split, crc/
               byte2/crc3 temps, register hash base and
               register hashValue all let each value be
               born in its final edi/edx/ecx seat).  A
               return value is born in eax: Step(hash2,
               byte2) forces mov edi,eax to preserve
               hash2, Step(crc3, hash3) forces mov
               edx,eax to preserve hash3, restoring both
               copies + long and-forms; body crosses 127
               so the head jmp expands rel32, +8. */
            struct CHashStep0048B930 {
                static __forceinline unsigned int
                Step(unsigned int prev, unsigned int x)
                {
                    return prev ^ x;
                }
            };
            hash3Value = CHashStep0048B930::Step(
                hash2Value, byte2Value);
            /* B20R14: named shifted-crc temp for hashValue
               (obj 163 vs orig 171, -8 = hash2/hash3 copy movs
               coalesced + short and + head jmp rel8; fused
               hash3^(crc<<5) births hashValue in eax absorbing
               hash3.  A separate crc3 temp live across the xor
               claims ecx as orig shl ecx,5/xor ecx,eax, leaving
               hash3 in eax for mov edx,eax and hash2 in edi,
               long ands, body crosses 127 so head jmp rel32;
               copy-mutate/masked-calc/byte1-first axes differ). */
            register unsigned int crc3Value = p->m_60[data[3]] << 5;
            hashValue = CHashStep0048B930::Step(
                crc3Value, hash3Value);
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
            hashValue &= mask; /* B20R11F: and ecx,ebp */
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
            struct CHashBase0048B930 {
                static __forceinline unsigned int *
                Base(CUnk0048B930 *mf)
                {
                    return mf->m_24;
                }
            };
            /* B20R29: hash base as pool struct with operator[]
               reference (obj 164 vs orig 171, -7 = hash2/hash3 copy
               movs coalesced + short and + head jmp rel8). Plain
               pointer indexing in every prior dose here (pool At
               only in 48b7a0/48adc0 siblings): pool this-claimant
               plus slot references live across all three stores
               claim eax for the base as orig, forcing mov edi,eax /
               mov edx,eax copies and long and-forms; body crosses
               127 so head jmp expands rel32, +7. Same slots/values,
               all hash[...] sites unchanged. */
            struct CHashPool0048B930 {
                unsigned int slots[1];
                __forceinline unsigned int &operator[](unsigned int i)
                {
                    return slots[i];
                }
            };
            register CHashPool0048B930 *hash =
                (CHashPool0048B930 *)CHashBase0048B930::Base(p);
            // B18R7: register oldPos (orig ebp=mask,
            // then ebp=oldPos held across the three
            // hash stores into son[cyc], ebx=pos;
            // plain oldPos B18R5-R6 was 159 vs
            // orig 171).
            register unsigned int oldPos =
                hash[hashValue + 0x10400];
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
            hash[hashValue + 0x10400] = pos;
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
            union { unsigned int u; int s; } hash3CopyU;
            hash3CopyU.u = hash3Value;
            hash3CopyU.s &= 0xffff;
            hash[hash3CopyU.u + 0x400] = pos;
            union { unsigned int u; int s; } hash2CopyU;
            hash2CopyU.u = hash2Value;
            hash2CopyU.s &= 0x3ff;
            hash[hash2CopyU.u] = pos;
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
            register unsigned int *son = p->m_28;
            register unsigned int cyclicPos = p->m_14;
            son[cyclicPos] = oldPos;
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

