// B19R11: LZMA cluster split out of src/smallfuncs42.cpp:
// 0x0048aad0 / 0x0048aeb0 / 0x0048b030 / 0x0048b210 /
// 0x0048b3a0 / 0x0048b560, bodies verbatim from smallfuncs42
// R10 (plus their static dummy callees). Ten rounds of
// in-file register/volatile/spill levers in the mixed
// SA-MP/LZMA TU left only allocator rotations (48b560
// same-size, lenLimit slot vs cmp eax,4; 48b3a0 +6,
// 48aad0 +7 edi/ebp swap, 48aeb0/48b030 frame +4,
// 48b210 -4). The lzma33 split matched its five LZMA
// functions at /Ob1, so the hypothesis is TU context +
// /Ob1 alone (brief backup route); no body changes.
// Matched neighbor 0x0048ba90 stays in smallfuncs42.
//
// CSVROWS (coordinator: repoint these rows from
// src/smallfuncs42.cpp to src/lzma42.cpp with /Ob1)
// samp-server,0x0048aad0,?Func0048AAD0@@YAHPAUCUnk0048AAD0@@IIIIPAUCAlloc424@@@Z,src/lzma42.cpp,/Ob1
// samp-server,0x0048aeb0,?Func0048AEB0@@YAPAIIIIPBEPAIIIIRAII@Z,src/lzma42.cpp,/Ob1
// samp-server,0x0048b030,?Func0048B030@@YAXIIIPBEPAIIII@Z,src/lzma42.cpp,/Ob1
// samp-server,0x0048b210,?Func0048B210@@YAIPAUCMf424@@PAI@Z,src/lzma42.cpp,/Ob1
// samp-server,0x0048b3a0,?Func0048B3A0@@YAIPAUCMf424@@PAI@Z,src/lzma42.cpp,/Ob1
// samp-server,0x0048b560,?Func0048B560@@YAIPAUCMf424@@PAI@Z,src/lzma42.cpp,/Ob1

struct CAlloc424 {
    void *(*Alloc)(CAlloc424 *self, unsigned int size);
    void (*Free)(CAlloc424 *self, void *p);
};

// ---- LZMA encoder object (0x0048aad0) ----
struct CUnk0048AAD0 {
    char _raw[0x464];
};

#define EI424(p, o) (*(int *)((char *)(p) + (o)))
#define EU424(p, o) (*(unsigned int *)((char *)(p) + (o)))
#define EB424(p, o) (*(unsigned char *)((char *)(p) + (o)))

// 0x0048aa90: cdecl (enc, alloc); 0x0048a7e0: orig eax=enc,
// ecx=size, ebx=alloc; 0x0048aa70: orig eax=alloc, esi=enc
// (frees enc->m_24 through alloc, then zeroes it);
// 0x0048aab0: orig eax=alloc, ecx=size, edx=alloc (static).
// Dummy bodies below mirror the real callees' parameter use
// so the static register convention steers alloc to ebx and
// enc to esi where the original has them.
void Helper0048AA90_424(CUnk0048AAD0 *p, CAlloc424 *alloc);
static int Helper0048A7E0_424(CUnk0048AAD0 *p, unsigned int size,
                              CAlloc424 *alloc);
static void Helper0048AA70_424(CAlloc424 *alloc, CUnk0048AAD0 *p);
static void Helper0048A7C0_424(CAlloc424 *alloc);
static void *Helper0048AAB0_424(CAlloc424 *alloc, unsigned int size);

// LzmaEnc_Alloc-like: dictSize, then three size params, alloc.
// B19R10: volatile dictSize parameter (orig
// push edi=dictSize first, cmp edi; every
// dict/a4v local permutation R1-R9 inert at +7
// with dict in ebp -- top-level volatile scalar
// is unmangled, row unchanged).
// B19R12: register dictSize parameter, volatile
// dropped (R11 TU split inert, still +7 edi/ebp
// swap: obj ebp=dict/edi=a4 vs orig edi=dict/
// ebp=a4; R1-R10 every local decl/assign/volatile
// permutation inert -- register param hint is
// untried and may seat dictSize in edi at entry,
// push edi first; mangling unchanged).
// B20R2: const dictSize/a4 parameters + separate
// total local below (parameter-direct B19R14 inert
// at +7, obj ebp=dict/edi=a4 vs orig edi=dict/
// ebp=a4; top-level const is unmangled and was
// never tried on this function -- dictSize is no
// longer mutated for the total, so the allocator
// may seat it in edi at entry and a4 in ebp across
// the helper call as orig, dropping the a4 slot
// reload behind the +7).
// B20R10F: register a4 parameter, const dropped
// (m_28-inside-branch B20R10 regressed 371 -> 368
// vs orig 374; orig push edi=dictSize first, ebp=a4
// loaded after push ebx and kept across the helper
// call for the m_20 store.  Register dictSize param
// B19R12 and const dict/a4 B20R2 both inert, but a
// register hint on a4 itself was never judged -- it
// may seat a4 in ebp at entry, freeing edi for
// dictSize.  Top-level register is unmangled).
/* B20R23: register alloc parameter (obj 376 vs orig
   374, +2 = one extra push/pop, prefix push ebp vs
   orig push edi=dictSize).  Register/const/volatile
   hints were tried on dictSize and a4 and on pool/
   hashSizeSum/cyclic/total/hashBytes locals, but
   never on alloc itself.  Orig seats alloc in ebx
   for the helper calls; hinting alloc claims ebx
   first in allocator order, which can rotate the
   dictSize/a4 pair back to orig edi/ebp and drop
   the extra callee-saved claim behind the +2.
   Top-level register is unmangled, row unchanged. */
/* B20R24: register p parameter (obj 376 vs orig 374,
   +2, prefix push ebp vs orig push edi=dictSize).
   Register/const/volatile hints were tried on dictSize,
   a4 and alloc (B20R23) and on pool/hashSizeSum/cyclic/
   total/hashBytes locals, but never on p itself.  Orig
   seats p in esi for the whole body; hinting p claims
   esi first in allocator order, rotating the dictSize/a4
   pair back to orig edi/ebp and dropping the extra
   callee-saved claim behind the +2.  Top-level register
   is unmangled, row unchanged. */
int Func0048AAD0(CUnk0048AAD0 *const p, register const unsigned int dictSize, /* R158: register+const dictSize param combo (obj 370 vs orig 374; register-only B19R12 old shape, const-only R146 current shape, combo never judged; register+const+enum locals R154-R157 kept). Orig push edi first, mov edi,[esp+0xc] 0x48aad0-a1, edi=dictSize write-once through m_50 store, ebp=a4 esi=p ebx=alloc/history own seats; hint plus const may seat dictSize in edi at entry apart from a3/a4/a5 claimants and restore missing traffic. Top-level register and const unmangled. Confirm: size toward 374, push edi first, edi dictSize chain; refute: inert 370 or extra seat. */ /* R146: const dictSize alone (obj 372 vs orig 374; orig push edi/mov edi,[esp+0xc] 0x48aad0-a1 edi write-once thru m_50 store; a3/a4/a5 const p/alloc const-ptr dictSize last plain scalar, const judged only jointly a4 R2 pre-R137/R139; top-level const unmangled). Confirm 374 push edi first; refute inert 372. */ /* B20R113: const-pointer p (obj 376 vs orig 374 extra push/pop push-ebp-first; orig push esi/mov esi,[esp+0x14] 0x48ab21-22, esi=p whole body never reseated, edi=dict ebp=a4 ebx=alloc/history other seats; register p R24 tried, const a3/a5/alloc2 R106-R110 kept, const-pointer p never -- plain mutable p equal claimant may rotate dict/a4 claim order. Top-level const unmangled. Confirm: 374 push edi first, esi=p; refute: inert 376/push ebp) */
                 const unsigned int a3, register const unsigned int a4, /* B20R161: register+const a4 param combo (obj 370 vs orig 374; const-only a4 since R144, register hint on a4 only dropped jointly with all param hints in the old B20R31 shape, combo never judged, mirroring register+const dictSize R158 and register+const+enum historySize R160 kept). Orig push ebp 0x48ab1c, mov ebp,[esp+0x1c] 0x48ab1d, ebp=a4 through add ecx,ebp 0x48ab26, lea ebx,[edx+ebp] m_44 value 0x48ab31 and mov [esi+0x20],ebp 0x48ab5c, while edi=dictSize esi=p ebx=alloc/history own the other callee-saved seats; hint plus const may seat a4 in ebp at its load apart from the a3/a5 claimants and restore missing traffic. Top-level register and const unmangled. Confirm: size toward 374, push edi first, ebp=a4 chain; refute: inert 370 or extra seat. */ /* R144: const a4 alone (obj 372 vs orig 374; orig push edi=dictSize first 0x48aad0, ebp=a4 0x48ab1d held across call to m_20 store, esi=p ebx=alloc/history; const a3/a5 R108/R110 and const-pointer p/alloc R113/R124 kept, a4 last plain scalar param, const dict+a4 judged only jointly R2 at 376 pre-R137/R139). Confirm 374 push edi first, ebp=a4; refute inert 372 or push ebp first */ /* B20R108: const a3 (obj 376 vs orig 374 push-ebp-first; orig ecx=[a3 slot] 0x48ab13 write-once feeding lea edx m_40 + pool add, dead after, while edi=dict ebp=a4 esi=p ebx=alloc own seats; const dict/a4 R2, register a3 dropped R31, const a3 never tried -- plain mutable a3 may claim fifth seat. Confirm 374 push edi first; refute inert 376) */
                 /* B20R38: volatile alloc pointer (obj 376
                    vs orig 374, prefix push ebp vs orig
                    push edi=dictSize; asm alloc is never
                    homed in a callee-saved reg across
                    calls -- ebx=alloc only as the a7e0
                    arg, then ebx=history, and alloc is
                    reloaded from its parameter slot
                    [esp+0x28] at 0x48abfd and 0x48ac31.
                    Plain alloc claims the fifth callee-
                    saved seat behind the extra push/pop
                    +2 and rotates dict/a4 off edi/ebp.
                    Register alloc B20R23 inert; volatile
                    alloc untried, top-level volatile on
                    the pointer is unmangled). */
                 const unsigned int a5, CAlloc424 *const alloc) /* B20R124: const-pointer alloc (obj 376 vs orig 374, extra push/pop, push-ebp-first vs orig push edi=dictSize; const p R113, const alloc2 R106, const a3/a5 R108/R110 kept, register alloc R23 / volatile alloc R38 tried, const-pointer on alloc itself never -- last plain mutable pointer claimant). Orig alloc is never reseated and never callee-saved resident: ebx=[alloc slot] copies at 0x48ab39 (a7e0 arg), 0x48abfd (aa70/aab0 via alloc2), 0x48ac31 (fail tail), ebx reused for m_44/history between, while edi=dict/total, ebp=a4/hashBytes, esi=p own the other seats. Plain mutable alloc is an equal claimant that may claim the fifth seat behind the +2; write-once const-pointer may coalesce into the ebx copy seat. Confirm: 374, push edi first, ebx alloc copies only; refute: inert 376/push ebp. */ /* B20R110: const a5 (orig edx=[a5 slot] 0x48ab2b write-once, add ecx,edx pool 0x48ab2f, lea ebx,[edx+ebp] m_44 0x48ab31, dead after, while edi=dict ebp=a4 esi=p ebx=alloc own seats; const a3 R108, register a5 dropped R31, const a5 never tried -- plain mutable a5 may claim fifth seat behind obj 376 vs orig 374 push-ebp-first; top-level const scalar unmangled. Confirm 374 push edi first, edx a5 chain; refute inert 376/push ebp) */
{
    /* B20R31: plain upstream form, all register hints
       and the CEncHead424 box dropped.  Asm: push edi
       first, edi=dictSize from entry, ebp=a4 loaded
       with the pool sums, esi=p, ebx=alloc/history;
       only four callee-saved regs, no frame.  Obj was
       +2 (one extra push/pop, push ebp first): the
       register hints on p/a3/a4/a5/alloc/total/
       numHashBytes plus q live across the pool sums
       claim a fifth seat.  First-use order below is
       orig: dictSize check, size shifts, m_40 store,
       pool a3+a4+a5, m_44 store, helper call. */
    /* R165: size declared past early-return guard below */ /* R154: register+enum size (obj 370 vs orig 374; enum-only B20R96, register hint never on size, register+enum history/total/hashSizeSum/cyclic R149-R153 kept, flag de-claim R152); orig size is eax shr chain mov eax,edi/shr eax,1 0x48aaf3-f5 reseated shr 3/2, lea ecx,[ecx+eax+0x80000] 0x48ab3d, caller-saved dying at pool sum while edi=dict ebp=a4 esi=p ebx=alloc own callee-saved seats; hint may anchor eax chain apart from dict/a3 claimants and restore missing traffic; confirm=size toward 374, eax shr/lea chain, push edi first; refute=inert 370 or >=376 extra seat */ /* B20R96: enum-typed size (obj 376 vs orig 374, extra push/pop, push ebp first vs orig push edi=dictSize; const hashBytes/numHashBytes late short-lived claimants cannot move entry push order). Asm size=eax from shr eax,1 at 0x48aaf5 through lea ecx,[ecx+eax+0x80000] at 0x48ab3d, eax then call arg -- caller-saved, dies at pool sum, one of only four callee-saved seats (edi dict/total, ebp a4/hashBytes, esi p, ebx alloc/history). Plain size declared pre-check is an equal mutable claimant from entry and may claim the fifth seat; enum class distinct from dictSize/total/historySize. No frame/EH change. Confirm: 374 push edi first, size eax; refute: 376 push ebp inert. */
    if (dictSize > 0xe0000000) {
        Helper0048AA90_424(p, alloc);
        return 0;
    }
    enum ESize0048AAD0 { ESize0048AAD0_ }; register ESize0048AAD0 size; /* R165: size decl sunk past early-return guard to first assignment (orig cmp edi,0xe0000000 exit 0x48aad5, size mov eax,edi/shr eax,1 0x48aaf3 after guard; orig 374). Confirm push edi first toward 374; refute inert. Same value/order. */
    (unsigned int &)size = dictSize; (unsigned int &)size >>= 1; /* B20R126: two-step size birth (orig mov eax,edi/shr eax,1 0x48aaf3-f5, reseats mov eax,edi/shr eax,3 0x48aaff-01 and shr eax,2 0x48ab0e-10 mutate eax size home; fused enum shifts since R96, compound axis used pool/hash/cyclic R109-R125 never size. Confirm eax chain, 374 push edi first; refute inert 376/push ebp) */
    /* B20R101: size tests inverted/nested (orig cmp edi,0xc0000000 / jc 0x48ab06 to the 0x80000000 test at 0x48aaf7-0x48ab06, shr eax,3 fallthrough 0x48aaff-01 then jmp pool, shr eax,2 only in the below-c arm 0x48ab0e-10; if>=c/else-if>=8 form before. Confirm jc-to-second-test layout, size toward orig 374 push edi first; refute inert 376/push ebp) */
    if (dictSize >= 0xc0000000) { /* B20R129: upstream if/else-if size chain (obj 376 vs orig 374; initial size=dict>>1 kept). Confirm 374; refute inert 376. */
        (unsigned int &)size = dictSize; (unsigned int &)size >>= 3; /* B20R126 two-step size, see above */
    } else if (dictSize >= 0x80000000) {
        (unsigned int &)size = dictSize; (unsigned int &)size >>= 2;
    } /* B20R126 two-step size, see above */
    {
        /* R85: m_40/m_44 stores interleaved with the pool
           accumulation in asm order (orig ecx=a3, edx=dict+a3+1,
           ecx+=ebp(a4), store m_40, edx=a5, ecx+=edx,
           ebx=a4+a5, shr ecx, store m_44, lea ecx pool --
           both stores ahead of the pool sum let the scheduler
           seat a4/a5/alloc differently and claim the extra
           callee-saved seat; R84 named poolSize kept, only
           store/accumulation order changes) */
            /* B20R88: pool accumulation split in asm operand
               order (orig ecx=a3 at 0x48ab13 before push ebx,
               lea edx m_40 value, ebp=a4, ecx+=ebp, store
               m_40, edx=a5, ecx+=edx, lea ebx,[edx+ebp] m_44
               with a5 as lea base; fused a3+a4 birth lets VC
               seat a4/ebp ahead of the a3 load, behind the
               extra callee-saved claim / push-ebp-first
               prefix.  Confirm: a3 load before push ebx,
               m_44 lea [a5+a4]; refute: still 376/push ebp,
               pool birth order is not the extra seat). */
        (unsigned int &)size += ((a3 + a4 + a5) >> 1) + 0x80000; /* R137: upstream sizeReserv mutated in place, poolSize claimant eliminated (orig eax=sizeReserv shr chain 0x48aaf3-0x48ab10, ecx=a3+a4+a5 shr 0x48ab13-34, lea ecx,[ecx+eax+0x80000] 0x48ab3d dies as a7e0 arg, no second pool home while edi=dict ebp=a4 esi=p ebx=alloc own the four callee-saved seats; obj 376 vs orig 374 extra push/pop push-ebp-first, separate enum poolSize since R97/R135 single-expr form, in-place sizeReserv compound never tried). Confirm: 374 push edi first, single size home into call; refute: inert 376/push ebp, extra seat elsewhere. */ /* R135: upstream MatchFinder_Create pool form, sizeReserv single expression + direct keepSizeBefore/After stores, no m40/m44 temps or stepwise pool accumulation (R85/R88/R114/R117/R118/R121/R123 all stepwise/interleaved variants), orig ecx pool chain 0x48ab13-0x48ab3d with lea edx,[edi+ecx+1] m_40 and lea ebx,[edx+ebp] m_44 values; confirm 374 push edi first, ecx pool chain; refute inert 376/push ebp or a3/a4/a5 reloads grow it. */ /* B20R97: enum-typed poolSize (obj 376 vs orig 374, extra push/pop, push ebp first vs orig push edi=dictSize; enum size R96, direct hashSizeSum R95, register/const/volatile dict/a4/alloc/p tried, poolSize type class never varied). Orig poolSize is ecx caller-saved: mov ecx,[esp+0x10] a3 0x48ab13, add ecx,ebp 0x48ab26, add ecx,edx 0x48ab2f, shr ecx,1 0x48ab34, lea ecx,[ecx+eax+0x80000] 0x48ab3d, dies as call arg while edi=dict, ebp=a4, esi=p, ebx=alloc own callee-saved seats. Plain poolSize is an equal mutable claimant from its birth and may claim the fifth seat behind the extra push/pop; enum class distinct from dictSize/a4/size cannot coalesce with them. Explicit reassigns below promote identically, no frame/EH change. Confirm: 374 push edi first, ecx pool chain; refute: 376 push ebp inert. */
        EU424(p, 0x40) = dictSize + a3 + 1; /* B20R114: const m40 temp born before pool+=a4 (orig lea edx before pool add, 376 vs374 thru R113). Confirm 374 lea first; refute inert376. */
        EU424(p, 0x44) = a4 + a5;
        if (!Helper0048A7E0_424(p, size, alloc)) /* R137: mutated sizeReserv is the call arg, see above */
            goto fail;
    }
    {
        enum EPrevTotal0048AAD0 { EPrevTotal0048AAD0_ }; register const EPrevTotal0048AAD0 prevTotal = /* R156: register+const+enum prevTotal (obj 370 vs orig 374; plain R140/enum R141/const R142, hint never on prevTotal; register+enum size R154/numHashBytes R155 kept). Orig has no prev-total home: cmp dword ptr [esi+0x460],edi 0x48abf5 direct vs total=edi, write-once value rematerialised at use while edi=dict/total ebp=a4 esi=p ebx=alloc/history hold the four callee-saved seats; hint may anchor prevTotal as caller-saved claimant and restore missing traffic. Confirm: 374, push edi first, direct cmp [esi+0x460],edi; refute: inert 370 or >=376 extra seat. */ (EPrevTotal0048AAD0)EU424(p, 0x460); /* R142: const prevTotal (obj 372 vs orig 374; R140 plain hoisted claimant inert, R141 enum-typed inert, constness never varied. Orig has no prev-total load at all: cmp dword ptr [esi+0x460],edi at 0x48abf5 direct against total in edi, after test eax,eax on m_24 0x48abee-f3. A write-once const claimant is the form VC7.1 can rematerialise as the direct field compare at the use site, deleting the early load and widening cmp reg,reg to cmp [esi+0x460],edi -- net toward 374. Confirm: direct cmp [esi+0x460],edi, size 374; refute: inert 372, prevTotal still register/slot homed) */ /* R141: enum-typed prevTotal (obj 372 vs orig 374; R140 plain hoisted claimant inert, type class never varied; orig cmp [esi+0x460],edi 0x48abf5 total=edi, four callee-saved seats edi dict/total ebp a4/hashBytes esi p ebx alloc/history. Confirm 374 push edi first; refute inert 372 or growth revert) */ /* R140: hoisted prev-total claimant (obj 372 vs orig 374; orig cmp [esi+0x460],edi 0x48abf5, ebx=history+1 0x48ab59; load+cmp reg,reg = +2 if seats without 5th push). Confirm 374 push edi first; refute inert 372 or >=376 revert. */
        /* R139: direct field access EU424(p,0x48) at each numHashBytes test, no local claimant (R138 reference alias overshot 376->372 vs orig 374; orig single edx load 0x48ab53 cmp 2/3/2/3/4 through 0x48abc5, upstream p->numHashBytes field form; value-copy local was 376, alias 372, direct field untried). Confirm: 374, edx cached across cmps; refute: inert 372 or reloads grow past 374. */ // R138: upstream field-access numHashBytes reference alias, obj 376->372 vs orig 374 (CI 49826570759), kept; other R138 LZMA doses regressed and reverted in record commit. /* B20R127: register+const numHashBytes (obj 376 vs orig 374 extra push/pop, push ebp first; const-only R94, register+const never on this claimant). Orig edx caller-saved mov edx,[esi+0x48] 0x48ab53 cmp edx,2/3/4, 4 callee-saved seats. Confirm 374 push edi first; refute inert 376. */ /* B20R94: const numHashBytes local (obj 376 vs orig 374, extra push/pop, push ebp first vs orig push edi=dictSize; plain total/historySize/alloc2 R90-R92 and late historySize birth R93 kept, register hints exhausted. Orig numHashBytes is caller-saved edx from 0x48ab53 through cmp edx,2/3/3/4, born while edi dictSize/ebp a4/esi p/ebx history are all live, so a callee-saved seat for this write-once plain local is the fifth seat behind the +2. Const tried on params R2, never on this local; const home may reseed it to edx. Confirm: 374 push edi first, edx numHashBytes; refute: still 376/push ebp, extra seat is elsewhere) */
        /* B20R93: historySize birth deferred to the
           m_50/m_58/m_18 store block below (reorder;
           obj 376 vs orig 374, push ebp first vs orig
           push edi=dictSize, extra callee-saved seat).
           Born here it spans the whole hashSizeSum
           computation as a long-lived claimant; orig
           lea ebx,[edi+1] at 0x48ab59 reuses the ebx
           alloc/m_44 seat. Late birth shortens the
           live range to the stores/cyclic sum, letting
           it coalesce into ebx and freeing the fifth
           seat so dictSize may reseat edi. Scheduler
           can still hoist the lea once ebx frees after
           the a7e0 call. Confirm: 374, push edi first,
           lea ebx,[edi+1]; refute: still 376/push ebp
           or lea sinks past the m_18 store. */
        /* B20R91: plain historySize, register hint dropped (R81 register kept through R87 split aab0-fail exit, R88 asm-order pool accumulation, R89 in-place hashSizeSum, R90 plain total; obj 376 vs orig 374, push ebp first vs orig push edi=dictSize). Orig historySize is lea ebx,[edi+1] at 0x48ab59 reusing alloc/m_44 ebx after the a7e0 call, one of only four callee-saved regs (edi dictSize/total, ebp a4/hashBytes, esi p, ebx alloc/history). The register hint may claim historySize a distinct callee-saved seat in allocator order instead of coalescing into ebx, behind the extra push/pop +2 -- the refute path R90 itself named. Confirm: 374 push edi first, history lea ebx,[edi+1]; refute: still 376/push ebp, extra seat is alloc2 or elsewhere. R81: register historySize. */
        enum EHashSum0048AAD0 { EHashSum0048AAD0_ }; register EHashSum0048AAD0 hashSizeSum; /* B20R151: register+enum hashSizeSum (obj 370 vs orig 374; enum-only B20R105, register hint never on hashSizeSum, register+enum historySize R149/total R150 kept). Orig hashSizeSum is the long eax chain: ecx/eax smear 0x48ab6f-0x48aba9 ending eax, store m_2c, inc eax 0x48abac, add eax,ebp hashBytes 0x48abd7, m_58 store, lea edi,[ecx+eax] total 0x48abeb -- longest-lived caller-saved claimant while edi=dict/total, ebp=a4/hashBytes, esi=p, ebx=history own callee-saved seats. Hint may anchor the eax chain apart from dict/total claimants and restore the missing traffic. Confirm: size 370 toward 374, eax smear/inc/add chain, push edi first; refute: inert 370 or extra seat >=376. */ /* B20R105: enum-typed hashSizeSum (obj 376 vs orig 374, extra push/pop, push ebp first vs orig push edi=dictSize; enum size/pool/history/total/cyclic R96-R104 and const numHashBytes/hashBytes/flag kept, hashSizeSum type class never varied -- last plain scalar claimant, named in R103/R104 refute paths). Orig hashSizeSum is eax caller-saved: ecx/eax smear chain 0x48ab6f-0x48aba9 ending eax, inc eax 0x48abac, add eax,ebp 0x48abd7, m_58 store, lea edi,[ecx+eax] total, while edi=dict/total, ebp=a4/hashBytes, esi=p, ebx=alloc/history own the only four callee-saved seats. Plain hashSizeSum is an equal mutable claimant against dictSize/total and may claim the fifth seat; enum class distinct from both. Cast reassigns below, uses promote identically, no frame/EH change. Confirm: 374 push edi first, eax hashSizeSum chain; refute: inert 376/push ebp, extra seat is alloc2) */
        /* B20R32: no hashBytes/cyclic locals (asm:
           ebp=[esi+0x54] added straight into eax,
           ecx=ebx history doubled in place, edi=
           ecx+eax total; only hashSizeSum/total/
           history/numHashBytes live, no extra homes
           behind obj 372 vs orig 374). */
        /* B20R76: total declared late below, not
           declared here (obj 376 vs orig 374, prefix push
           ebp vs orig push edi=dictSize; asm total is
           lea edi,[ecx+eax] at 0x48abeb reusing dictSize's
           edi after its last use in the m_50 store, and
           only four callee-saved regs are pushed.  An
           early uninitialized total declaration lets the
           allocator seat total in ebp from entry -- the
           push-ebp-first prefix and the fifth seat behind
           the +2.  Late birth after the m_50/m_58/m_18
           should let total reuse edi and drop the
           extra push/pop (declaration moved to just
           before the hashBytes block, after hashSizeSum
           is settled); if CI still shows 376/push ebp,
           total's home is not the extra seat). */
        enum ENumHash0048AAD0 { ENumHash0048AAD0_ }; register const ENumHash0048AAD0 numHashBytes = (ENumHash0048AAD0)EU424(p, 0x48); /* R155: register+const+enum numHashBytes (obj 370 vs orig 374; const R147, register+const plain R127 at 376 shape, alias R138/direct-field R139, enum class+combo never; register+enum series R149-R154 kept). Orig mov edx,[esi+0x48] 0x48ab53 held across cmp edx,2/3/2/3/4 0x48ab56-0x48abc5. Confirm: toward 374 single edx load+cmp chain push edi first; refute: inert 370 or >=376. */ /* R147: const numHashBytes copy re-judged (obj 372 vs orig 374; orig mov edx,[esi+0x48] 0x48ab53 held across cmp edx,2/3/2/3/4 0x48ab56-0x48abc5, edi/ebp/esi/ebx callee-saved seats; direct-field R139 kept 372, const copy last judged 376 pre-R137 pool elimination + pre-const dict/a4 R144/R146). Confirm: 374, single edx load + cmp chain, push edi first; refute: inert 372 or 376/push ebp revert. */
        enum EHist0048AAD0 { EHist0048AAD0_ }; register const EHist0048AAD0 historySize = (EHist0048AAD0)(dictSize + 1); /* B20R160: register+const+enum historySize (obj 370 vs orig 374; register+enum R149 kept, const never on historySize, register+const+enum prevTotal R156 numHashBytes R155 hashBytes R157 kept; historySize write-once, never mutated, last such enum local). Orig lea ebx,[edi+1] 0x48ab59, ebx held across hash smear to m_18 store 0x48abe1 and cyclic seed mov ecx,ebx 0x48abe4, edi=dictSize esi=p ebp=a4 own seats; plain register claimant may rotate off ebx. Confirm: size toward 374, ebx historySize chain, push edi first; refute: inert 370 or extra seat. */ /* R149: register+enum historySize R148 early birth (370 vs orig374 orig lea ebx,[edi+1] before m_20 ebx held smear to m_18/cyclic; register only late-birth376 R81/R91). Confirm 370->374/372 lea ebx before m_20 push edi first; refute inert370/>=376. */ /* R148: historySize early birth in asm order (obj 372 vs orig 374; orig mov edx,[esi+0x48] 0x48ab53, cmp edx,2, lea ebx,[edi+1] 0x48ab59, mov [esi+0x20],ebp, mov [esi+0x54],0 -- history born in ebx before the m_20 store and held across the whole hashSizeSum smear to m_18/cyclic; late birth B20R93 was dosed at obj 376 to drop a seat, early birth never re-judged in the current 372 shape with const dict/a4 R144/R146 + const numHashBytes R147, where the long-lived ebx claimant is exactly the missing +2). Confirm: 374, lea ebx,[edi+1] before m_20 store, push edi first; refute: inert 372 or 376/push-ebp revert. */
        EU424(p, 0x20) = a4;
        EU424(p, 0x54) = 0;
        if (numHashBytes == 2) {
            hashSizeSum = (EHashSum0048AAD0)0xffff; /* B20R105 enum assign */
        } else { // B20R95: upstream form, hashSizeSum mutated directly, no v local (orig ecx/eax chain 0x48ab6f-0x48aba9 one value ending eax=hashSizeSum; separate v extra claimant may be fifth callee-saved seat obj 376 vs orig 374 push-ebp-first; direct mutation LZMA SDK form untried, R89 in-place only later sum. Confirm size toward 374 prefix order; refute inert/seat shift)
            hashSizeSum = (EHashSum0048AAD0)(dictSize - 1); /* B20R105 enum assign */
            (unsigned int &)hashSizeSum = (unsigned int)hashSizeSum | ((unsigned int)hashSizeSum >> 1); /* B20R162: expanded first smear step, compound dropped here only (orig lea ecx,[edi-1]/mov eax,ecx/shr eax,1/or ecx,eax 0x48ab6f-76 two-register chain, hash home ecx; obj 370 vs orig 374; compound |= since B20R109 at 376 shape, expanded form never re-judged in current 370 skeleton after register+enum hashSizeSum R151/cap ternary R159). Confirm toward 374 mov eax,ecx/shr/or chain restored; refute inert 370. Same value/order. */ /* B20R109: compound-assign smear orig or ecx,eax mutated home 0x48ab6f (376 vs orig 374) */
            (unsigned int &)hashSizeSum |= (unsigned int)hashSizeSum >> 2; /* B20R111: compound-assign smear step 2 (orig 374 obj 376 extra push/pop push-ebp-first; orig mov eax,ecx/shr eax,2/or ecx,eax 0x48ab78-7d mutates the ecx home in place like every smear step; R109 compound-assigned only the >>1 step, >>2 stayed plain enum reassign which may birth a second claimant competing for the fifth callee-saved seat. Same value/order, frame/EH unchanged. Confirm: ecx home mutated through smear chain, size toward 374 push edi first; refute: inert 376/push ebp) */
            (unsigned int &)hashSizeSum |= (unsigned int)hashSizeSum >> 4; /* B20R112: compound-assign smear step >>4 continuing R109/R111 (orig mov eax,ecx/shr eax,4/or ecx,eax 0x48ab7f-84 mutates ecx home in place; plain enum reassign may birth second claimant for fifth seat, obj 376 vs orig 374 push-ebp-first. Confirm ecx home mutated through smear, size toward 374 push edi first; refute inert) */
            hashSizeSum = (EHashSum0048AAD0)((((unsigned int)hashSizeSum | 0x1fffe00) >> 8) | (unsigned int)hashSizeSum); /* B20R116: compound-assign >>8 smear step (orig mutates hash home in place, or eax,ecx/shr eax,1 tail; >>1/>>2/>>4/final compound R109-R115, >>8 plain reassign. Confirm size toward 374; refute inert 376) */ /* B20R105 enum smear, unsigned shift */
            (unsigned int &)hashSizeSum >>= 1; /* B20R115: compound-assign final smear shift (orig shr eax,1 in place 0x48ab92 after or eax,ecx 0x48ab90, cmp eax,0x1000000 0x48ab94; R109/R111/R112 compound-assigned only the >>1/>>2/>>4 or-steps, this final shift stayed plain enum reassign which may birth a second claimant for the fifth callee-saved seat, obj 376 vs orig 374 push-ebp-first. Confirm shr in place, size toward 374 push edi first; refute inert 376) */
            if ((unsigned int)hashSizeSum > 0x1000000) { /* R163: unsigned enum compare (orig cmp/jbe 0x48ab94-99) */
                hashSizeSum = (EHashSum0048AAD0)(numHashBytes == 3 ? 0xffffff : ((unsigned int)hashSizeSum >> 1)); /* R159: ternary select for the numHashBytes==3 hashSizeSum cap (obj 370 vs orig 374; if-else assign form since B20R95 upstream shape, ternary judged only at the cyclic site B20R36/R37, never this select). Orig cmp edx,3 0x48ab9b, jnz 0x48aba7 shr eax,1, mov eax,0xffffff 0x48aba0, both arms join at the m_2c store 0x48aba9 with eax the single hashSizeSum home. Confirm: size toward 374, cmp edx,3 with shr and mov eax,0xffffff arms joining at the store, push edi first; refute: inert 370 or an extra home or branch. */
            }
        }
        EU424(p, 0x2c) = hashSizeSum;
        (unsigned int &)hashSizeSum += 1; /* B20R120: compound-assign hashSizeSum inc (orig inc eax in place 0x48abac after m_2c store, eax home through hashBytes add; smear steps compound R109-R116, this inc plain enum reassign. Confirm inc eax, size toward orig 374 push edi first; refute inert 376) */
        if (numHashBytes > 2)
            EU424(p, 0x54) = 0x400;
        if (numHashBytes > 3)
            EU424(p, 0x54) += 0x10000;
        if (numHashBytes > 4)
            EU424(p, 0x54) += 0x100000;
        /* R33: cyclic local restored, hashBytes stays
           inlined (R32 removing both went 372 -> 378
           vs orig 374; asm ebp=[esi+0x54], eax+=ebp,
           test dl=[esi+0x1d], stores 0x50/0x58/0x18,
           ecx=ebx history, jz / lea ecx,[ebx+ebx],
           lea edi,[ecx+eax] -- a named cyclic born
           before the stores and summed after them,
           not total mutated in place). */
        /* R34: named hashBytes + flag byte locals
           (obj 372 vs orig 374; asm ebp=[esi+0x54],
           dl=[esi+0x1d], eax+=ebp, test dl,dl,
           stores, ecx=ebx, jz / lea ecx,[ebx+ebx]
           -- the byte load/test pair and the
           mov ecx,ebx preset are the missing +2;
           hashBytes was last judged without the
           R33 cyclic local, flag never named). */
        enum ETotal0048AAD0 { ETotal0048AAD0_ }; register ETotal0048AAD0 total; /* B20R150: register+enum total (370 vs orig 374; register plain dropped R83, enum B20R103, combo never). Orig lea edi,[ecx+eax] 0x48abeb, cmp [esi+0x460],edi, edi arg chain. Confirm 370->374/372 edi total push edi first; refute inert 370 or extra seat >=376. */ /* B20R103: enum-typed total (obj 376 vs orig 374, extra push/pop, push ebp first vs orig push edi=dictSize; plain late total R90, register total R83 dropped, enum size/pool/history R96-R98 and const numHashBytes/hashBytes/flag R94/R99 kept, total type class never varied). Orig total is lea edi,[ecx+eax] at 0x48abeb reusing dictSize's edi after its m_50 store, held across aa70/aab0, one of only four callee-saved seats (edi dict/total, ebp a4/hashBytes, esi p, ebx alloc/history/alloc2); plain total is an equal mutable claimant that may claim the fifth seat (ebp, push-ebp-first) instead of coalescing into edi once dictSize dies. Enum class distinct from dictSize/hashSizeSum/cyclic; single cast assignment below, uses promote identically, no frame/EH change. Confirm: 374 push edi first, lea edi,[ecx+eax] total; refute: inert 376/push ebp, extra seat is alloc2/hashSizeSum) */ /* B20R90: plain late total, register hint dropped (late declaration R76 kept). Asm: orig only four callee-saved regs -- edi=dictSize then total born as lea edi,[ecx+eax] at 0x48abeb reusing dictSize's edi after its last use in the m_50 store, ebp=a4 then hashBytes, esi=p, ebx=alloc/m_44/history; obj 376 vs orig 374 with push ebp first instead of push edi=dictSize. Register total (R83) predates the split aab0-fail exit (R87), asm-order pool accumulation (R88) and in-place hashSizeSum mutation (R89); its hint may claim total a distinct callee-saved seat (ebp, hence the push-ebp-first prefix and extra push/pop) instead of letting total reuse edi once dictSize dies. Plain total in this exact context is untried. Confirm: 374 with push edi first and total=edi via lea edi,[ecx+eax]; refute: still 376/push ebp (extra seat is historySize/alloc2 or elsewhere) or total slots. */
        {
            enum EHashBytes0048AAD0 { EHashBytes0048AAD0_ }; register const EHashBytes0048AAD0 hashBytes = (EHashBytes0048AAD0)EU424(p, 0x54); /* R157: register+const+enum hashBytes (obj 370 vs orig 374; register+const plain B20R128, enum class never on hashBytes, register+enum size R154 numHashBytes R155 prevTotal R156 kept, last plain-typed scalar claimant in block). Orig mov ebp,[esi+0x54] 0x48abd1, add eax,ebp 0x48abd7 write-once ebp transient while edi=dict/total, esi=p, ebx=history own callee-saved seats. Confirm: toward 374, ebp load/add chain, push edi first; refute: inert 370 or extra seat 376-plus. */ /* B20R128: register+const hashBytes (obj 376 vs orig 374; const-only R99, register+const twin of R127 numHashBytes; orig mov ebp,[esi+0x54] 0x48abd1, add eax,ebp 0x48abd7 write-once ebp transient. Confirm 374 push edi first; refute inert 376) */ /* B20R99: const hashBytes write-once ebp 0x48abd1-0x48abd7, plain mutable may claim fifth seat. Confirm 374 push edi first; refute 376/push-ebp */
            const unsigned char flag = EB424(p, 0x1d); /* R152: register flag hint dropped, const kept (obj 370 vs orig 374; register+const R134 dosed at 376 shape, plain-const never re-judged in current 370 undershoot after register+enum history R149/total R150/hash R151). Orig mov dl,[esi+0x1d] 0x48abd4, test dl,dl, jz 0x48abe6, dl transient dead after. Confirm: dl flag chain, size 370 toward 374, push edi first; refute: inert 370. */ /* R134: register+const flag (obj 376 vs orig 374 extra push/pop, push ebp first; const-only R100, register+const numHashBytes/hashBytes R127/R128 kept, flag the remaining write-once load in this block never hinted). Orig mov dl,[esi+0x1d] 0x48abd4, test dl,dl 0x48abd9, jz 0x48abe6, dl caller-saved dead after while edi=dict/total, ebp=hashBytes, esi=p, ebx=history own the four callee-saved seats. Confirm: dl flag chain, 374 push edi first; refute: inert 376/push ebp. */ /* B20R100: const flag write-once (orig mov dl,[esi+0x1d] 0x48abd4, test dl,dl 0x48abd9, dl dead after jz 0x48abe6 while edi=dict/total, ebp=hashBytes, esi=p, ebx=history own seats; plain flag is equal mutable claimant, const byte local never tried here, const numHashBytes/hashBytes R94/R99 kept. Confirm dl flag, size toward orig 374 push edi first; refute inert 376/push ebp) */
            /* R82: sum local for the m_58 value, total
               born at the cyclic sum below (orig eax=
               hashSizeSum+hashBytes stored m_58, total
               only at lea edi,[ecx+eax] reusing edi;
               total mutated in place across the stores
               claims the fifth callee-saved seat, +2). */
            /* B20R89: hashSizeSum mutated in place, no
               sum local (obj 376 vs orig 374, prefix push
               ebp vs orig push edi=dictSize; asm eax is
               hashSizeSum from the m_2c store/inc through
               add eax,ebp hashBytes at 0x48abd7, the m_58
               store and lea edi,[ecx+eax] total -- one
               eax home mutated, never a second sum value
               born after the flag load.  R82 sum local
               replaced total-mutated-in-place, but
               hashSizeSum itself mutated was never
               judged; the separate sum name is one more
               allocator candidate competing for the
               fifth callee-saved seat behind the +2.
               Confirm: add eax,ebp with no extra home,
               push edi first; refute: still 376/push ebp,
               VC coalesced sum into eax already). */
            (unsigned int &)hashSizeSum += hashBytes; /* B20R122: compound-assign hashBytes add (orig add eax,ebp 0x48abd7 mutates eax hashSizeSum home through m_58 store and lea edi total; in-place mutation R89 / enum reassign R105 / inc compound R120 kept, compound spelling never on this add. Confirm add eax,ebp no extra home, size toward orig 374 push edi first; refute inert 376/push ebp) */
            /* R148: historySize born early above, see there */
            EU424(p, 0x50) = dictSize;
            EU424(p, 0x58) = hashSizeSum;
            EU424(p, 0x18) = historySize;
            /* B20R35: cyclic born after the stores
               (obj 370 vs orig 374; asm ebp=[esi+0x54],
               dl=[esi+0x1d], eax+=ebp, test dl,dl,
               stores 0x50/0x58/0x18, then mov ecx,ebx
               preset, jz / lea ecx,[ebx+ebx], lea
               edi,[ecx+eax] -- cyclic preset/doubling
               follows the stores, not before them). */
            /* B20R36: ternary cyclic inline, no cyclic
               local (obj 372 vs orig 374; asm test
               dl,dl before the stores, then mov
               ecx,ebx preset, jz, lea ecx,[ebx+ebx],
               lea edi,[ecx+eax] -- a select between
               history and history+history summed
               with hashSizeSum, not an if-assign
               local born after the stores). */
            /* B20R37: named cyclic local with ternary
               init, summed after (obj 376 vs orig 374,
               prefix push ebp vs orig push edi; asm
               test dl,dl before the stores, then mov
               ecx,ebx preset, jz, lea ecx,[ebx+ebx],
               lea edi,[ecx+eax] -- a select into its
               own ecx home, then total.  The R36 inline
               ternary in the total expression regressed
               372 -> 376, claiming an extra callee-saved
               seat; R35 if-assign local was 370). */
            /* R79: preset/if-double cyclic, summed
               cyclic-first (orig mov ecx,ebx preset,
               jz / lea ecx,[ebx+ebx], lea edi,
               [ecx+eax] -- R35 if-assign cyclic was
               judged pre-R78 total/aa70/aab0 form;
               total += ternary keeps total as the
               mutated home and reverses the lea
               operand order). */
            {
                enum ECyclic0048AAD0 { ECyclic0048AAD0_ }; register ECyclic0048AAD0 cyclic = (ECyclic0048AAD0)historySize; /* R153: register+enum cyclic combo (370 vs 374; register cyclic plain-type pre-B20R23, enum R104, compound double R125, register+enum history/total/hashSizeSum R149-R151 kept, flag de-claim R152, cyclic combo never). Orig mov ecx,ebx cyclic preset 0x48abe4, jz, lea ecx,[ebx+ebx] 0x48abe8, lea edi,[ecx+eax] total 0x48abeb. Distinct register claimant materialises ecx preset home instead of folding into total lea. confirm=372/374 ecx preset+double, lea edi total, push edi first; refute=370 inert or >=376 cyclic takes callee-saved seat */ /* B20R104: enum-typed cyclic (obj 376 vs orig 374, extra push/pop, push ebp first vs orig push edi=dictSize; enum size/pool/history/total R96-R103 and const numHashBytes/hashBytes/flag kept, cyclic type class never varied). Orig cyclic is ecx caller-saved: mov ecx,ebx preset 0x48abe4, jz, lea ecx,[ebx+ebx] 0x48abe8, lea edi,[ecx+eax] total 0x48abeb, while edi=dict/total, ebp=a4/hashBytes, esi=p, ebx=alloc/history own the only four callee-saved seats. Plain cyclic is an equal mutable claimant against historySize/hashSizeSum and may claim the fifth seat behind the +2; enum class distinct from both cannot coalesce. Cast reassign below, total use promotes identically, no frame/EH change. Confirm: 374 push edi first, ecx cyclic preset/double; refute: inert 376/push ebp, extra seat is alloc2/hashSizeSum) */
                if (flag)
                    (unsigned int &)cyclic += historySize; /* B20R125: compound-assign cyclic double (orig mov ecx,ebx preset 0x48abe4, jz, lea ecx,[ebx+ebx] 0x48abe8 mutates ecx preset home in place, lea edi,[ecx+eax] total; obj 376 vs orig 374 extra push/pop push-ebp-first, pool/hash compound R109-R123 kept, cyclic reassign plain enum since R104. Confirm: ecx preset/double chain, 374 push edi first; refute: inert 376/push ebp) */
                total = (ETotal0048AAD0)(cyclic + (unsigned int)hashSizeSum); /* B20R105 unsigned addend */ /* B20R103 enum assign */ /* B20R89: see above */
            }
        }
        if (EU424(p, 0x24) == 0) /* R164: combined && done-guard split into two literal gotos (orig test m_24/jz alloc, cmp/jz done, alloc fallthrough) */
            goto alloc0048aad0;
        if (prevTotal == total) /* R140: prevTotal, see above */ /* B20R107: guard inverted, goto shared success (orig test m_24/jz alloc 0x48abf1-f3, cmp m_460,edi/jz 0x48ac27 success, alloc falls through to same epilogue; ||-block form jumps over alloc block. Confirm jz-to-success layout, size toward orig 374 push edi first; refute inert 376/push ebp) */
            goto done;
alloc0048aad0:;
        {
            /* B20R74: buf assigned/tested through the
               field, no buf local (obj 376 vs orig 374,
               extra push/pop; asm eax=alloc result
               stored [esi+0x24], test eax, lea edx,
               [eax+ecx*4] -- the value lives in eax/the
               field, a named buf local is one more home
               competing for the fifth callee-saved seat;
               upstream assigns p->buf directly). */
            /* B20R75: alloc plain + eax flows from aa70
               return into aab0 (obj 376 vs orig 374;
               asm ebx=[alloc slot] once at 0x48abfd,
               eax=ebx, call aa70, edx=ebx, ecx=total,
               store m_460, call aab0 with NO eax reload
               -- aab0 body uses only ecx=size/edx=alloc,
               eax overwritten by its lea.  Passing alloc
               as aab0's first static arg emits the extra
               mov eax,ebx (+2); volatile alloc R38 also
               forces a slot reload for the edx arg where
               orig reuses ebx.  Orig alloc is plain
               slot-homed: ebx copies at 0x48ab39/abfd/
               ac31, history reuses ebx between). */
            {
                /* R77: m_460 store sequenced between the
                   two calls via a named alloc-return local
                   (obj 376 vs orig 374, prefix push ebp vs
                   orig push edi=dictSize; R76 late total
                   declaration, R75 nested-call eax flow,
                   R74 buf-local removal all kept the store
                   ahead of the nested call).  Asm 0x48abfd
                   ebx=[alloc slot], eax=ebx, call 0x48aa70,
                   edx=ebx, ecx=edi total, store [esi+0x460],
                   call 0x48aab0, test eax, store [esi+0x24]
                   -- the m_460 store sits BETWEEN the calls.
                   The current store-before-nested-call form
                   cannot sink across 0x48aa70 (unknown callee
                   may read m_460), a guaranteed order diff.
                   alloc2 is born in eax as the aa70 return,
                   the store follows, and aab0's first static
                   arg is already in eax with edx=alloc from
                   ebx, so no reload is needed; the shorter
                   live ranges may also drop the fifth
                   callee-saved seat behind the +2. */
                /* R78: upstream SzFree/SzAlloc form --
                   aa70 void, aab0 two-arg (orig ecx=total,
                   edx=alloc, eax ignored), no alloc2 home. */
                register CAlloc424 *const alloc2 = alloc; /* R136: register+const alloc2, plain dropped (orig ebx=[alloc slot] 0x48abfd held across aa70/aab0/fail tail, obj 376 vs orig 374 extra push/pop push-ebp-first; register-only R86, const-only R106, plain R92, combo never. Confirm: 374 push edi first single ebx copy; refute: inert 376) */ /* B20R106: const-pointer alloc2 (obj 376 vs orig 374, extra push/pop, push ebp first vs orig push edi=dictSize; enum size/pool/history/total/cyclic/hashSizeSum R96-R105 and const numHashBytes/hashBytes/flag kept, alloc2 plain R92/register R86, const never on alloc2 -- the claimant R103-R105 refute paths named). Orig alloc2 is ebx=[alloc slot] 0x48abfd, eax=ebx aa70 arg, edx=ebx aab0 arg, push ebx fail tail 0x48ac35, never reseated, coalescing into the alloc/m_44/history ebx seat of only four callee-saved regs. Plain mutable alloc2 is an equal claimant that may claim the fifth seat; write-once const-pointer may coalesce into ebx. Confirm: 374 push edi first, single ebx alloc copy across both calls/fail tail; refute: inert 376/push ebp, extra seat is not alloc2) */ /* B20R92: plain alloc2, register hint dropped (last register hint in the function after R90 plain total and R91 plain historySize; register alloc2 R86 predates the R87 split aab0-fail exit where alloc2 now also feeds the aa90 fail tail, R88 asm-order pool accumulation and R89 in-place hashSizeSum; plain alloc2 last judged R80 pre-split-exit). Orig alloc2 is ebx=[alloc slot] at 0x48abfd, eax=ebx for aa70, edx=ebx for aab0, push ebx at the 0x48ac35 fail tail -- the same ebx seat alloc/m_44/history used, one of only four callee-saved regs (edi dictSize/total, ebp a4/hashBytes, esi p, ebx alloc/history/alloc2), obj 376 vs orig 374 push ebp first vs orig push edi=dictSize. The hint may claim alloc2 a distinct callee-saved seat in allocator order instead of coalescing into ebx, behind the extra push/pop +2. Confirm: 374 push edi first, ebx alloc copy held across both calls and the fail tail; refute: still 376/push ebp (extra seat elsewhere, register hints now exhausted) or alloc2 slots/reloads per call. */
                Helper0048AA70_424(alloc2, p);
                EU424(p, 0x460) = total;
                /* B20R102: alloc result assigned/tested in the condition (orig call 0x48aab0, test eax,eax 0x48ac17, mov [esi+0x24],eax 0x48ac19, jz fail 0x48ac1c -- test on the eax return value sequenced before the field store; store-then-field-test form before, buf local R74 dropped, assignment-in-condition never tried here. Obj 376 vs orig 374 extra push/pop push-ebp-first; tying test+store to the call result in one expression removes the field reload claimant and may reseat alloc2/total. Confirm test eax before m_24 store, size toward 374 push edi first; refute inert 376/push ebp) */
                register void *const buf = Helper0048AAB0_424(alloc2, total); /* R167: call result stored to named local before field store/test (buf dropped R74 at 376 shape, assignment-in-condition R102; re-judged in 370 skeleton); confirm test eax before mov [esi+0x24],eax, size toward 374 push edi first; refute inert 370. */
                EU424(p, 0x24) = (unsigned int)(unsigned long)buf;
                if (!buf) {
                /* B20R87: split aab0-fail exit passing
                   alloc2, not merged goto fail passing
                   the alloc parameter (orig 0x48ac1c jz
                   0x48ac35 push ebx/push esi/call aa90
                   reusing ebx=alloc from 0x48abfd across
                   aa70/aab0, while only the a7e0-fail
                   path reloads ebx=[alloc slot] at
                   0x48ac31 before the shared tail; the
                   merged label keeps alloc live across
                   both calls / forces a reload orig
                   lacks, behind obj 376 vs orig 374 and
                   push ebp first.  Confirm: aab0-fail
                   jumps straight to push ebx tail, one
                   alloc slot reload on a7e0 path only;
                   refute: still 376/push ebp, alloc home
                   is not the extra seat). */
                    Helper0048AA90_424(p, alloc2);
                    return 0;
                }
            }
            /* B20R119: son via pointer arithmetic, upstream
               LzmaEnc_Alloc form p->son = p->buf + hashSizeSum
               (orig eax=buf from aab0 return, ecx=m_58,
               lea edx,[eax+ecx*4] 0x48ac1e-24; integer
               buf + m_58*4 form reloads buf as a scalar
               claimant. Confirm lea base eax buf, size
               toward orig 374 push edi first; refute
               inert 376) */
            *(unsigned int **)((char *)p + 0x28) =
                *(unsigned int **)((char *)p + 0x24) + EU424(p, 0x58);
        }
    }
done:
    return 1;
fail:
    Helper0048AA90_424(p, alloc);
    return 0;
}

// ---- match finder (LzFind.c shapes) ----
struct CMf424 {
    unsigned char *m_0;        // cur
    unsigned int m_4;          // pos
    unsigned int m_8;          // posLimit
    unsigned int m_c;
    unsigned int m_10;         // lenLimit
    unsigned int m_14;         // cyclicBufferPos
    unsigned int m_18;         // cyclicBufferSize
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int *m_24;        // hash
    unsigned int *m_28;        // son
    unsigned int m_2c;         // hashMask
    unsigned int m_30;         // cutValue
    char _pad[0x60 - 0x34];
    unsigned int m_60[256];    // crc table
};

// 0x0048b160 / 0x0048ad70: orig eax=p only (static decl).
// 0x48b160 is the outlined advance (m_14/m_0/m_4++, posLimit
// check); the Bt getters inline the same body, so it is an
// inline helper here plus a noinline dummy for the call site.
static void Helper0048B160_424(CMf424 *p);
static void Helper0048AD70_424(CMf424 *p);
static void Helper0048AC50_424(CMf424 *p);
static void Helper0048AD40_424(CMf424 *p);
static void Helper0048A970_424(CMf424 *p);
inline void Advance424(CMf424 *p)
{
    p->m_14++;
    p->m_0++;
    p->m_4++;
    if (p->m_4 == p->m_8)
        Helper0048AD70_424(p);
}
// 0x0048adc0 GetMatchesSpec2-like: orig caller
// 0x48b560 passes len clamped >= 3 in EAX, the
// other nine args on the stack (push edx=lenLimit
// last).  B20R2: static 10-arg dummy (the old
// extern 9-arg form pushed lenLimit as a tenth
// stack arg and never materialized len in eax,
// part of 48b560 obj 409 vs orig 425; dummy body
// at end of TU mirrors the adc0 entry son store
// so the static convention seats len in eax).
static unsigned int *Helper0048ADC0_424(
    unsigned int len, unsigned int lenLimit,
    unsigned int matchPos, unsigned int pos,
    unsigned char *cur, unsigned int *son,
    unsigned int cyclicBufferPos,
    unsigned int cyclicBufferSize,
    unsigned int cutValue, unsigned int *distances);

// ---- 0x0048aeb0 GetMatchesSpec1-like ----
// Batch 18: volatile parameters (orig every parameter
// homed to its slot: lenLimit/cur/son/cyclic reloads in
// the loop, dec/store cutValue, distances and
// matchMinLen stored back to their slots, *ptr stores
// the old matchPos; plain params kept values in
// registers, -46 bytes).
// Batch 18 R3: volatile only on the mutated parameters
// (matchPos/cutValue/distances/matchMinLen stored back
// to their slots; lenLimit/pos/cur/son/cyclic reload
// from their slots under register pressure and the
// len loop unrolls two iterations -- volatile on the
// read-only parameters over-pinned it, -28 bytes).
// Symbol: ?Func0048AEB0@@YAPAIIIPBEPAIIIIRAII@Z
// Batch 18 R4: volatile lenLimit only, on top of the
// mutated parameters (orig mov edi,[lenLimit] reload
// at each unrolled len step; plain lenLimit stayed in
// a register across the loop, -13 bytes).
// Batch 18 R6: volatile pos as well (orig mov
// edx,[pos] reloaded at each loop tail to recompute
// delta; plain pos stayed in a register, -14 bytes).
// Batch 18 R7: volatile cyclicBufferSize as well
// (orig mov eax,[cyclicBufferSize] at each loop
// head for the delta test and the sbb/and mask;
// plain size stayed in a register, -14 bytes).
__declspec(noinline) unsigned int *Func0048AEB0(
    // B19R12: plain matchPos (R11 TU split inert,
    // +2; orig ebp=matchPos register-only, ptr0 in
    // esi, delta edx -- volatile matchPos since
    // B18 forces a slot home and rotates entry
    // loads ptr0-first; other volatile params
    // kept, scalar volatile is unmangled).
    // B20R10: volatile lenLimit on the upstream
    // skeleton + break len loop (orig reloads
    // [lenLimit] at each unrolled len step and the
    // exit cmp; plain lenLimit stays in a register
    // and the loop does not peel, obj -14.  Scalar
    // volatile is unmangled).
    volatile unsigned int lenLimit,
    /* B20R76: register matchPos (obj 374 vs orig 373,
       prefix +0xc orig 55 push ebp, obj 8b mov; asm
       push ebx / push ebp / mov ebp,[matchPos slot] /
       push esi / push edi at entry, ebp=matchPos for
       the delta sub, slot store only at the loop tail
       from eax.  Obj schedules a mov where orig pushes
       ebp, i.e. matchPos's ebp home is claimed late.
       Register matchPos was never tried (only volatile
       matchPos in B18, dropped B19R12); the hint should
       seat ebp at entry in orig push order and drop
       the +1.  Top-level register is unmangled; if CI
       stays 374/+0xc 8b, entry order is not matchPos
       priority). */
    /* R77: volatile matchPos replacing the R76 register
       hint (obj 374 vs orig 373, prefix +0xc orig 55 push
       ebp vs obj 8b mov).  Asm matchPos is slot-homed, not
       register-only: entry push ebx/push ebp/mov ebp,
       [matchPos slot] for the delta sub, branch reload
       mov edx,[matchPos slot] at 0x48afd1 for the *ptr
       store, and tail store mov [matchPos slot],eax at
       0x48b010 with the new matchPos.  A register hint
       fights that slot home and lets the entry load be
       scheduled as a bare mov; volatile forces the slot
       home, the ebp entry load in orig push order, and
       the branch/tail slot traffic.  Volatile matchPos
       was last judged pre-pair-struct/pre-tail-recompute/
       pre-volatile-cutValue (dropped B19R12 on that old
       skeleton); scalar volatile is unmangled, row
       unchanged. */
    volatile unsigned int matchPos,
    /* B20R91: volatile pos parameter (asm pos is
       never register-resident: mov edx,[pos slot]
       at entry 0x48aeb7 feeding sub edx,ebp delta,
       then mov edx,[pos slot] again at the tail
       0x48b00a feeding sub edx,eax new delta, with
       edx overwritten by delta/matchPos traffic in
       between.  Plain pos is read at entry and at
       every tail recompute, so it can claim a
       callee-saved seat across the loop and delete
       the tail slot reload.  Volatile pos was last
       judged in Batch 18 R6, pre-pair-struct,
       pre-tail-recompute, pre-volatile cur/son/
       distances/matchMinLen and pre-len spill
       stores; on the current skeleton the source
       reads pos exactly once per delta computation,
       matching the orig load pattern.  Scalar
       volatile is unmangled, row unchanged.
       Confirm: pos slot loads at entry and tail
       only, size toward orig 373; refute: inert
       (already slot-reloaded under pressure) or
       overshoot). */
    volatile unsigned int pos,
    /* R85: volatile cur pointer parameter (obj 361 vs
       orig 373; asm cur is never register-resident:
       mov esi,[cur] 0x48af31 for pb, mov edi,[cur]
       0x48af40 and 0x48af55 at both unrolled len
       steps, mov ebx,[cur] 0x48af67 for the pointer
       loop, mov edi,[cur] 0x48afca at the decide --
       plain cur lets obj keep cur/pb bases in ebp/esi
       and peel only one len step, -12.  Volatile cur
       was never tried (B18 all-volatile / curRef
       alias only, pre-pair-struct skeleton); it
       forces the per-step slot reloads and the
       two-step peel.  Mangling PBE -> RBE, units.csv
       row updated to match). */
    const unsigned char * volatile cur,
    // B18R13: volatile son pointer parameter (orig
    // son reloaded from its slot for the pair lea;
    // plain son stayed in a register, -12 bytes).
    // B19R8: plain son, volatile distances below
    // (halve the other way; orig distances stored
    // back at exits, son reloaded for pair lea).
    /* B20R78: volatile son on the current skeleton
       (obj 374 vs orig 373 at R76, prefix +0xc orig
       push ebp vs obj mov; asm son is never callee-
       saved resident: entry mov eax,[son slot] at
       0x48aeb3 for the ptr0 lea, reloaded mov eax,
       [son slot] at 0x48af26 every iteration for the
       pair lea.  Plain son is used every iteration,
       so obj likely caches it in a callee-saved seat
       across the loop, displacing the ebp=matchPos
       seat claim at entry and costing the +1.
       Volatile son was last judged pre-pair-struct /
       pre-tail-recompute / pre-volatile-cutValue /
       pre-volatile-matchPos (dropped B19R8 on that
       old skeleton); top-level volatile on the
       pointer parameter is unmangled, row unchanged). */
    unsigned int * volatile son, unsigned int cyclicBufferPos,
    unsigned int cyclicBufferSize,
    /* B20R75: volatile cutValue on current skeleton
       (orig 373; asm eax=[cutValue] entry test, head
       dec ebp / mov [cutValue slot],ebp at 0x48af17,
       tail mov eax,[cutValue slot] / test / jnz at
       0x48b014 -- plain cutValue stays register-
       resident in while(cutValue--) and the slot
       dec/store/reload traffic folds away.  Volatile
       cutValue was last judged on pre-pair-struct /
       pre-delta-recompute skeletons; scalar volatile
       is unmangled). */
    volatile unsigned int cutValue,
    // B19R1: volatile distances pointer with
    // volatile son (orig distances stored back to
    // its slot at the exit paths and reloaded per
    // pair; plain distances stayed in a register
    // on top of the son/len-order doses, -12).
    // B19R7: plain distances, halving the volatile
    // pointer dose (volatile son kept; both
    // volatile overshot +2 inert R4-R6, orig
    // distances stored back once at the exits).
    /* B20R13: volatile distances on the B20R11 while +
       break-len-loop skeleton (obj 346 vs orig 373, -27;
       orig reloads edi=[distances slot] at the match
       store, the pb/cur compare join and the zero exit,
       and stores the advanced pointer back to its slot,
       while plain distances stays in a register across
       the loop.  Volatile distances was last judged on
       the pre-break-form skeletons, never with the
       break len loop.  Top-level volatile on the
       pointer parameter is unmangled). */
    unsigned int * volatile distances, /* R80 volatile distances */
    /* B20R87: volatile matchMinLen on the current
       skeleton (orig touches matchMinLen only as
       cmp [esp+0x48],ecx at 0x48af83 and mov
       [esp+0x48],ecx at 0x48af9e, never register-
       resident, while esi/edi/ebx/ebp are ptr0/pb,
       cyclic/cur/distances, len1/cur and matchPos/
       cutValue; plain matchMinLen since B20R2 can
       claim a callee-saved home across the loop
       and rotate those seats.  Volatile matchMinLen
       was last judged pre-pair-struct/pre-tail-
       recompute/pre-volatile-cur (dropped B20R2);
       scalar volatile is unmangled, row unchanged.
       Confirm: slot cmp/store pair, no matchMinLen
       register home; refute: size/prefix unchanged,
       it was already slot-homed under pressure). */
    volatile unsigned int matchMinLen)
{
    // Batch 17 R7: distances parameter used directly as
    // unsigned int* (recorded mangling ...PAIIII0I, the 0
    // backref is son's PAI; orig stores distances and
    // matchMinLen back to their parameter slots, ptr0 in
    // esi plus slot, delta in edx -- the const-uchar
    // parameter plus local copy took ebx/ecx instead).
    // Batch 18 R10: delta declared first (orig
    // edx=pos-matchPos before the cutValue test,
    // ptr0/ptr1/len0/len1 in the four frame slots;
    // delta declared last rotated the slots, +2).
    // Batch 18 R11: delta assigned first, before the
    // ptr/len initialization (orig edx=pos-matchPos
    // ahead of the ptr1/len slot stores; delta-last
    // assignment was -12 bytes). sizeRef kept.
    // B18R12: delta declared first, assigned after the
    // ptr/len initialization (R11 delta-first -12).
    // B19R4: register delta (orig frame sub 0x10
    // for ptr0/ptr1/len0/len1 only, delta in edx;
    // plain delta took a fifth frame slot, sub
    // 0x14, +2 bytes).
    // B19R5: plain delta (orig delta in edx, ptr0
    // esi/ptr1 slot, frame sub 0x10; register delta
    // took esi and rotated ptr/len homes, +2).
    // B19R6: register ptr0 first, ptr1/len0/len1
    // in orig slot order, plain delta last (orig
    // esi=ptr0 slot esp+0x10, ptr1 esp+0x14, len0
    // esp+0x18, len1 esp+0x1c, edx=delta, ebp=
    // matchPos; delta-first rotated ptr/len homes
    // and put delta in esi, +2 bytes).
    struct PairEntry424 { unsigned int lo; unsigned int hi; }; /* B20R107: ptr0 born via pair-struct index (orig lea eax,[son+cyclic*8] 0x48aec7, lea ecx,[eax+4] ptr1, mov esi,eax; in-loop pair R102/twin b030 entry pair-struct, ptr0 element arithmetic son+(cyclic<<1) never varied. SIB scale form may reseat son/cyclic claimants at entry. Confirm lea [son+cyclic*8]+lea ptr1, size toward orig 373 frame 0x10; refute inert/frame grows) */
    register unsigned int *ptr0 = son + (cyclicBufferPos << 1); /* B20R129 upstream shift re-judged; orig lea [eax+edi*8]. Confirm ->373; refute inert. */ /* B20R125: register ptr0 (orig lea eax,[son+cyclic*8] 0x48aec7, lea ecx,[eax+4] ptr1, mov esi,eax ptr0 slot store, esi=ptr0 reseat lea esi,[eax+4] decide, frame 0x10, orig 373; register ptr1 R116/dist R124/delta two-step R123 kept, register ptr0 last judged B19 pre-pair/enum skeleton -- both ptr claimants hinted untried current form. Confirm: esi=ptr0 entry/decide, size toward 373 frame 0x10; refute: inert or frame grows) */
    register unsigned int *ptr1 = ptr0 + 1; /* B20R116: register ptr1, twin of b030 R114 form (orig lea ecx,[eax+4] 0x48aeca, slot store [esp+0x14]; register ptr0/delta/len tried, ptr1 always plain. Confirm slot order toward orig; refute inert) */
    // B19R10: register len0/len1, plain delta
    // below (orig edx=delta, esi=ptr0, ebp=
    // matchPos, ecx/ebx lens, frame sub 0x10;
    // R9 register delta+ptr0 rotated the entry
    // loads at +0x6, +2 bytes -- pinning the
    // lens instead is the untried combination).
    enum ELen00048AEB0 { ELen00048AEB0_ }; register ELen00048AEB0 len0 = (ELen00048AEB0)0; /* B20R126: enum+register len0 (orig len0 ecx+slot: xor ecx,ecx 0x48aed7, slot store [esp+0x18] 0x48aee3, cmp ecx,ebx min 0x48af37, reload mov ecx,[esp+0x18] 0x48afe4, while ebx=len1/esi=ptr0/ebp=matchPos/edi=cyclic-distances; register len0 plain-type B19 and enum len0 R105 separately, combo untried, frame 0x10 orig 373. Confirm ecx/slot chain toward 373; refute inert/frame grows) */ /* B20R105: enum-typed len0, twin 0x48b030 R104 form (enum delta/len R97/R104 and const pair/pb/size/cyclic/oldMatchPos kept, len0 type class never varied here; register len0/len1 B19R10 tried). Orig len0 is ecx register+slot: xor ecx,ecx 0x48aed7, slot store [esp+0x18] 0x48aee3, cmp ecx,ebx min 0x48af37 with no slot read, decide reload mov ecx,[esp+0x18] 0x48afe4, while ptr0/ptr1/len1 own the other frame slots and esi/edi/ebx/ebp rotate pb/cur/distances/cutValue. Plain len0 is an equal mutable claimant against len1/delta and may rotate those seats; enum class distinct from both. Min/volatile-spill uses promote identically, frame 0x10 expected unchanged, no EH. Confirm: ecx len0 xor/min/reload chain, size toward orig 373; refute: inert or frame grows) */
    enum ELen10048AEB0 { ELen10048AEB0_ }; register ELen10048AEB0 len1 = (ELen10048AEB0)0; /* B20R127: enum+register len1 (orig 373 frame 0x10; enum plain R106, combo only on len0 R126). Orig xor ebx,ebx len1 + slot store [esp+0x1c], reload mov ebx,[esp+0x1c]. Confirm len1 reseats ebx+slot toward orig; refute inert. */ /* B20R106: enum-typed len1, twin 0x48b030 R105 form (enum delta/len/len0 R97/R104/R105 and const pair/pb/size/cyclic/oldMatchPos kept, len1 type class never varied here; register len0/len1 B19R10 tried). Orig len1 is ebx register+slot: xor ebx,ebx 0x48aed9, slot store [esp+0x1c] 0x48aee7, cmp ecx,ebx min 0x48af37 with no slot read, decide spill store [esp+0x1c],ebx 0x48afec / reload mov ebx,[esp+0x1c] 0x48aff6, while ptr0/ptr1/len0 own the other frame slots and esi/edi/ebp rotate pb/cur/distances/cutValue. Plain len1 is an equal mutable claimant against len0/delta and may rotate those seats; enum class distinct from both. Min promotes identically, volatile spill store writes through unsigned int* unchanged, frame 0x10 expected unchanged, no EH. Confirm: ebx len1 xor/min/reload chain, size toward orig 373; refute: inert or frame grows) */
    // B20R3: upstream GetMatchesSpec1 skeleton below --
    // delta declared inside a for(;;) loop, combined
    // cutValue--/delta test with the zeroing exit in
    // the loop, distances[0]/[1] + distances += 2
    // (plain matchMinLen B20R2 inert at obj 370 vs
    // orig 373; while-form + outside delta + tail
    // recompute + *distances++ twice is the emulation,
    // upstream skeleton untried as a package, +3).
    // B19R9: register delta with register ptr0
    // (orig edx=delta, esi=ptr0, ebp=matchPos,
    // frame sub 0x10; R6 plain delta took esi and
    // rotated ptr/len homes, +2; register delta
    // alone in R4 rotated them the other way --
    // both pinned is the untried combination).
    // B18R14: len1 declared before len0 (orig ptr0/
    // ptr1/len0/len1 in the four frame slots in that
    // order; len0-first declaration rotated the len
    // slots). Volatile son kept.
    // Batch 18 R5: reference aliases for the read-only
    // parameters the loop reloads (orig mov edi,
    // [cyclicBufferPos] at the loop head, cur reloaded
    // for every len step and the pb/cur compare; plain
    // parameters stayed in registers, 360 vs 373).
    // Batch 18 R8: volatile cyclicBufferPos parameter
    // instead of the reference alias (orig mov edi,
    // [cyclicBufferPos] reload at each loop head;
    // the alias kept the same size, wrong bytes).
    // B19R3: cur/cyclicBufferSize parameters direct,
    // no curRef/sizeRef aliases (orig frame sub
    // 0x10, parameters reloaded from their slots;
    // the aliases took frame slots, sub 0x14, +2
    // bytes, as fixed in 0x48b030 R1/R2).
    // Batch 17 R9: do-while(cutValue) with the decrement
    // at the loop head and one shared zeroing exit (orig
    // entry test, loop head reloads cyclicBufferPos,
    // dec cutValue in its parameter slot, delta/size
    // test to the shared exit, end test on cutValue;
    // the entry-plus-end-test for-loop rotated, kept
    // cutValue in a register, -33 bytes).
    // B19R14: upstream GetMatchesSpec1 loop form --
    // plain cutValue + while (cutValue-- != 0)
    // (orig dec cutValue in its slot at loop head,
    // tail test, no final dec = transform of the
    // upstream loop over a plain parameter; the
    // if+do-while emulation over volatile cutValue
    // obj 368 vs orig 373.  Plain cutValue should
    // home to its slot under pressure, +5; scalar
    // volatile removal leaves mangling unchanged).
    // B20R10F: while skeleton restored -- delta
    // outside, tail recompute, zeroing after the
    // loop (for(;;) head-test B20R3 collapsed
    // 370 -> 359 and volatile lenLimit B20R10 was
    // inert on it; orig entry cutValue test, dec/
    // store at loop head, delta precomputed and
    // recomputed at the tail, shared zero exit.
    // Volatile lenLimit kept: never judged on the
    // while shape, orig reloads [lenLimit] at each
    // unrolled len step and the exit cmp, +3).
    enum EDelta0048AEB0 { EDelta0048AEB0_ }; EDelta0048AEB0 delta; (unsigned int &)delta = pos; (unsigned int &)delta -= matchPos; /* B20R123: two-step entry delta birth, twin 0x48b030 R122 form (orig mov edx,[pos slot] 0x48aeb7 / sub edx,ebp 0x48aedb mutates edx pos home into delta before cutValue test; tail recompute two-step R122, entry fused initializer since R97 lets VC compute delta in a fresh seat rotating ptr0/ptr1/len0/len1 slots. Confirm: edx delta entry sub, size toward orig 373 frame 0x10; refute: inert or frame grows) */ /* B20R97: enum-typed delta (obj toward orig 373; const pair R96, volatile size reload R95, volatile params/pair forms tried, delta type class never varied). Orig delta is edx: sub edx,ebp 0x48aedb entry, cmp edx,eax size 0x48af18, cmp edi,edx and sub esi,edx cyclic chain 0x48af20-2a, tail recompute into edx, while ptr0/ptr1/len0/len1 own frame slots and esi/edi/ebx rotate pb/cur/distances. Plain delta is an equal mutable claimant against those and may take a callee-saved seat or slot home rotating them; enum delta distinct from pos/matchPos/size claimants seats edx. Uses promote identically, frame 0x10 expected unchanged, no EH. Confirm: edx delta entry and tail, size toward 373; refute: inert or frame grows. */
    while (cutValue != 0) { /* B20R109: test-then-dec loop twin 48b030 orig entry test/head dec+store/tail test */
        cutValue--;
        enum ECycPos0048AEB0 { ECycPos0048AEB0_ }; ECycPos0048AEB0 cyclicPos; /* B20R108: enum-typed cyclicPos (orig esi sbb/and/sub/add chain 0x48af20-2c, lea pair [son+esi*8], esi then pb; plain cyclicPos equal claimant vs delta/size/cyclic may rotate seats, type class never varied. Confirm esi chain, size toward 373 frame 0x10; refute inert) */
        enum ELen0048AEB0 { ELen0048AEB0_ }; ELen0048AEB0 len; /* B20R104: enum-typed len, twin 0x48b030 R103 form (orig len is ecx caller-saved: cmp ecx,ebx min 0x48af37, inc ecx peeled steps 0x48af4d/0x48af62, pp loop, cmp ecx,lenLimit 0x48af9c, decide byte index [ecx+esi] 0x48afc7, while ptr0/ptr1/len0/len1 own the frame slots and esi/edi/ebx/ebp rotate pb/cur/distances/cutValue; plain len declared at loop head is an equal mutable claimant that may take a callee-saved seat or slot home rotating those, enum delta R97/const pair/pb R96/R103 kept, len type class never varied here. Cast reassigns below (no enum ++ in C++98), uses promote identically, frame 0x10 expected unchanged, no EH. Confirm: ecx len min/inc/cmp chain, size toward orig 373; refute: inert or frame grows) */
        const unsigned int size = // B20R98 const size reload eax write-once // B20R95: one volatile slot reload cyclicBufferSize per iteration into plain local (last plain param read twice source, loaded once orig mov eax,[size slot] 0x48af13 cmp edx,eax + and esi,eax; plain can claim callee-saved delete head reload, volatile param B18R7 old skeleton forces two loads; local-copy mirrors R92 cyclic reload untried for size. Confirm single head load size toward orig; refute duplicate load/frame)
            *(volatile unsigned int *)&cyclicBufferSize;
        if (delta >= size)
            break;
        // Batch 17 R5: faithful LzFind form -- unsigned
        // cyclicPos, wrap test against cyclicBufferSize
        // (orig cmp cyclicBufferPos,delta; sbb/and size;
        // sub delta; add cyclicBufferPos, branchless; the
        // signed cyclicPos<0 form emitted a jns branch).
        // Batch 17 R6: explicit mask form (orig cmp
        // cyclicBufferPos,delta; sbb/and cyclicBufferSize;
        // sub delta; add cyclicBufferPos, branchless; the
        // if-form emitted a jb/add branch).
        /* R84: cyclicPos in asm operand order, twin
           0x48b030 B20R40 transplant (orig cmp edi,edx
           cyclic<delta / sbb esi,esi / and esi,size at
           0x48af20, then sub esi,edx / add esi,edi /
           lea eax,[son+esi*8] at 0x48af2a -- mask term
           first, then -delta +cyclic; source computed
           cyclic-delta+mask in opposite order, which
           can seat the mask/difference in the wrong
           register and reschedule the son reload). */
        const unsigned int cyclic = *(volatile unsigned int *)&cyclicBufferPos; /* B20R99: const cyclic reload write-once edi 0x48af0b-0x48af2c, twin b030 const R97. Confirm edi chain; refute inert/frame grows */ /* B20R92: one volatile slot reload of cyclicBufferPos per iteration into a plain local (orig mov edi,[cyclicBufferPos slot] at loop head 0x48af0b, edi reused for cmp edi,edx at 0x48af20 and add esi,edi at 0x48af2c, edi then overwritten by cur/distances traffic; entry load mov edi,[slot] 0x48aec3 for the ptr0 lea stays the plain param read). cyclicBufferPos and cyclicBufferSize are the only plain params left after R87-R91 volatile matchMinLen/newMatchPos/oldMatchPos/len-spills/pos; plain cyclicBufferPos read every iteration can claim a callee-saved seat across the loop and delete the head reload. Volatile on the parameter itself would force two slot loads per iteration since the expression reads it for both the compare and the add, where orig loads once -- the local copy is the orig shape. Volatile cyclicBufferPos last judged Batch 18 R8 on the old skeleton; twin 0x48b030 dosed it at its R91. Confirm: single mov edi,[cyclicBufferPos slot] at the loop head feeding cmp/add, size toward orig 373; refute: inert (already slot-reloaded once under pressure) or address-taken param grows the frame/pins a home and overshoots. */
        cyclicPos = (ECycPos0048AEB0)((cyclic < delta ? size : 0) - delta + cyclic); /* B20R108 enum assign */
        struct Pair424 { unsigned int lo; unsigned int hi; }; /* B20R102: pair born via pair-struct index, struct def moved up from decide (orig mov eax,[son slot] 0x48af26, lea eax,[eax+esi*8] 0x48af2e -- son base, cyclicPos scaled by 8-byte pair; son+(cyclicPos<<1) element arithmetic before, struct view only at decide pp R30, twin 0x48b030 pair-struct index R44. SIB scale form may reseat son/cyclicPos claimants at the lea. Confirm lea eax,[son+cyclicPos*8], size toward orig 373 frame 0x10; refute inert/frame grows) */
        unsigned int *const pair = &((Pair424 *)son)[cyclicPos].lo; /* B20R96: const-pointer pair born at the lea (orig lea eax,[son+esi*8] pair at 0x48af2e, eax held unrewritten across the len loop to the limit stores 0x48afa8 and decide loads 0x48afe0/0x48b004, while ptr0/ptr1/len0/len1 own the frame slots and esi/edi/ebx rotate through pb/cur/distances; plain pair declared at loop head is an equal mutable claimant that can take a callee-saved seat or slot home and rotate those. Const-pointer locals dosed on end/hash in twins, never pair here; birth moved to assignment point only, same scope/values, frame 0x10 expected unchanged, no EH. Confirm: eax pair across len loop, size toward orig 373; refute: inert or frame grows) */
        const unsigned char *const pb = cur - delta; /* B20R103: const-pointer pb born at assignment, twin 0x48b030 R96 form (orig mov esi,[cur slot] 0x48af31 / sub esi,edx pb, esi held unrewritten through the len loop to decide mov dl,[ecx+esi] 0x48afc7, while ptr0/ptr1/len0/len1 own frame slots and edi/ebx/ebp rotate cur/distances/len1/cutValue; split plain pb decl at loop head before, equal mutable claimant from iteration start that can take a callee-saved seat or slot home and rotate those. Const-pointer pair R96/oldMatchPos R100 kept, pb type/birth never varied here. Same scope/values, frame 0x10 expected unchanged, no EH. Confirm: esi pb across len loop, size toward orig 373; refute: inert or frame grows) */
        len = (ELen0048AEB0)(len0 < len1 ? len0 : len1); /* B20R104 enum assign */
        if (pb[len] == cur[len]) { /* B20R111: first-byte compare pb-first (orig mov bl,[ecx+esi] pb byte 0x48af3d / cmp bl,[ecx+edi] cur byte 0x48af44, jnz decide, esi=pb edi=cur reload; cur-first source before, twin 0x48b030 swapped first-byte R110 and len-loop R101, never here. Operand order may reseat esi=pb/edi=cur claimants and peel shape. Confirm: pb byte load + cmp cur byte, size toward orig 373 frame 0x10; refute: inert or load order flips) */
            // B20R11: break-form len loop on the
            // while skeleton (while+&& B20R10F obj
            // 333 vs orig 373, -40: && form was
            // already recorded -42 in B20R6; break
            // form judged only on for(;;) skeleton
            // at 359. Orig unrolls two len steps
            // then pointer loop, exit cmp recheck).
            /* R86: len++ before loop, not in condition (asm inc/cmp/jz 0x48af49 and 0x48af5e, two peeled checks, then pointer loop; break-form B20R11 kept inc in condition, && form -42; pre-inc only on twin b030 R85) */
            (unsigned int &)len += 1; /* B20R120: compound-assign peeled len inc, twin 0x48b030 R118 form (orig inc ecx in place 0x48af4d, cmp ecx,edi lenLimit; inner inc compound R115, peeled plain enum reassign. Confirm inc ecx peel, size toward orig 373 frame 0x10; refute inert) */
            while (len != lenLimit) {
                if (cur[len] != pb[len])
                    break;
                (unsigned int &)len += 1; /* B20R115: compound-assign inner len inc (orig inc ecx in place 0x48af62/0x48af7d in the peeled/pp loop, cmp ecx,edi lenLimit after each; enum len R104 kept, both incs plain enum reassign since, compound form never tried here. Confirm inc ecx loop chain, size toward orig 373 frame 0x10; refute inert) */
            }
            if (matchMinLen >= len) goto decide424; { /* B20R117: inverted matchMinLen guard (orig cmp matchMinLen,len / jnc decide 0x48af83-87, store block fallthrough; if< form since skeleton. Confirm jnc-to-decide layout, size toward 373; refute inert) */
                // B20R5: upstream *distances++ writes
                // (orig edi=[distances slot], [edi]=len,
                // add edi,4, dec delta, [edi]=delta,
                // add edi,4, store slot back; indexed
                // [0]/[1] + distances += 2 on the B20R3
                // skeleton was the emulation form).
                /* R82: plain local dist copy advanced
                   in-register, one volatile load/store
                   pair (orig edi=[distances slot] once,
                   [edi]/add 4/[edi]/add 4, slot store
                   after matchMinLen; two *distances++
                   on the volatile parameter emit a slot
                   load/store per increment, R80 +5). */
                register unsigned int *dist = distances; /* B20R124: register dist (orig edi=dist: mov edi,[distances slot] 0x48af89, [edi]=len/add edi,4/dec edx/[edi]=delta/add edi,4 0x48af8d-99, slot store [esp+0x44],edi 0x48afa2, limit exit returns edi 0x48afb9 with no slot reload; plain dist since R82, register ptr1 R116 / const pair/pb/pp/limitHit kept, register hint never on dist here -- twins 0x48b210/0x48b3a0/0x48b560 carry register dist R92/R85/R87). Plain dist is an equal mutable claimant against len/delta seats and may slot-home or rotate esi/edi/ebx/ebp; hint may seat edi across both stores and the return. Confirm: edi dist chain, size toward orig 373 frame 0x10; refute: inert or frame grows. */
                *dist++ = len;
                (unsigned int &)delta -= 1; /* B20R121: compound-assign delta dec (orig dec edx in place 0x48af92; placement R101 kept, plain enum reassign until now. Confirm dec edx between dist stores, size toward orig 373 frame 0x10; refute inert) */ /* B20R101: delta decremented in place between dist stores (orig dec edx at 0x48af92 between [edi]=len 0x48af8d and [edi]=edx 0x48af93, delta then dead until tail recompute 0x48b00a; delta-1 expression before kept delta claimant live across stores. Confirm dec edx between stores, size toward orig 373; refute lea/sub temp or inert) */
                *dist++ = delta;
                /* R79: matchMinLen assigned before the
                   lenLimit check (orig cmp len,lenLimit
                   0x48af9c, mov [matchMinLen slot],ecx
                   0x48af9e, mov [distances slot],edi
                   0x48afa2, jnz 0x48afa6 -- both slot
                   stores precede the return branch). */
                /* B20R93: limitHit temp, lenLimit read
                   before the volatile stores (orig mov
                   edx,[lenLimit slot] 0x48af95 / cmp
                   ecx,edx 0x48af9c, only then mov
                   [matchMinLen slot],ecx 0x48af9e / mov
                   [distances slot],edi 0x48afa2 / jnz
                   decide -- R79 put the assignments
                   before the check in source, so the
                   volatile lenLimit load is sequenced
                   after both volatile stores and cannot
                   schedule ahead of them; naming the
                   comparison result between the dist
                   writes and the stores restores the
                   orig volatile order with the stores
                   still shared before the branch.
                   Confirm: lenLimit load+cmp ahead of
                   the two slot stores, jnz after them,
                   size toward orig 373; refute: bool
                   materialises (setcc/test) or inert). */
                const int limitHit = len == lenLimit; /* B20R112: const limitHit write-once (orig cmp ecx,edx 0x48af9c, slot stores, jnz 0x48afa6, flag never materialised; plain int since R93 is equal mutable claimant against len/dist seats, const never on limitHit. Confirm cmp+jnz with no setcc/home, size toward orig 373; refute inert) */
                matchMinLen = len;
                distances = dist;
                if (limitHit) {
                    *ptr0 = pair[0];
                    *ptr1 = pair[1];
                    /* R83: return the local dist, not the
                       volatile distances parameter (orig
                       slot store mov [distances],edi at
                       0x48afa2, then limit exit returns the
                       register copy mov eax,edi at
                       0x48afb9 with no slot reload; return
                       distances on the volatile parameter
                       forces a mov eax,[distances slot]
                       reload, +2.  Zero exit below keeps
                       return distances: orig reloads
                       edi=[distances] at 0x48aeed there). */
                    return dist;
                }
            }
        }
        // B20R11fix: ptr0/ptr1 swapped in branches
        // vs upstream form (orig pb<cur stores via
        // ptr0 home [esp+0x10]=son+2*cyclic and sets
        // ptr0=pair+1/len1; else via ptr1 home
        // [esp+0x14] and ptr1=pair/len0; limit exit
        // *ptr0=pair[0], *ptr1=pair[1] unchanged).
        /* B20R30: son pair viewed as two-field struct,
           transplanted from twin B030 R29 where it gained
           -2 (obj here 346 vs orig 373, -27: orig keeps
           ptr0/ptr1/matchPos slot traffic this form folds
           away).  Pair access was always array indexing
           (pair[0]/pair[1], pair+1); &pp->hi/&pp->lo plus
           pp->hi/pp->lo loads change the access-path shape
           at the branch join toward orig slot homes for
           ptr0/ptr1.  Same addresses/values. */
        /* Pair424 defined at pair birth above (B20R102) */
        decide424: ;
        Pair424 *const pp = (Pair424 *)pair; /* B20R113: const-pointer pp (orig pp=eax=pair, mov eax,[esi] pp->hi 0x48afe0 / mov eax,[eax] pp->lo 0x48b004, never reseated, caller-saved while ptr0/ptr1/len0/len1 own frame slots and esi/edi/ebx/ebp rotate pb/cur/distances/cutValue; const pair/pb R96/R103 kept, pp last plain pointer claimant, const never on it. Confirm: eax pp hi/lo loads, size toward orig 373 frame 0x10; refute: inert or frame grows) */
            /* B20R88: new matchPos in a plain local, volatile
               slot store once at the tail (orig eax=pp->hi
               0x48afe0 / eax=pp->lo 0x48b004 carried in eax,
               no in-branch matchPos slot store; tail edx=pos,
               sub edx,eax, mov [matchPos slot],eax at
               0x48b00a-0x48b010 before the cutValue test.
               Volatile-param assignment in each branch forces
               an in-branch slot store + volatile reload for
               the delta sub that orig does not have.  Confirm:
               one matchPos slot store, after the delta sub;
               refute: size/prefix unchanged, VC already
               coalesced the store/reload pair). */
        enum ENewMatchPos0048AEB0 { ENewMatchPos0048AEB0_ }; ENewMatchPos0048AEB0 newMatchPos; /* B20R114: enum newMatchPos (orig eax hi/lo chain, type never varied thru R113). Confirm eax chain toward373 frame0x10; refute inert/frame grows. */
        /* B20R89: old matchPos hoisted to one local
           before the decide branch (orig 373; asm
           dl=pb[len] / esi=cur reload / cmp dl,cur[len]
           / edx=[matchPos slot] once at 0x48afd1, jnc,
           then mov [esi],edx in either branch -- a
           single volatile slot reload ahead of the
           branch.  R88 named the new matchPos, but the
           old value is still read from the volatile
           parameter inside both branches, forcing a
           duplicate slot reload orig does not have.
           Confirm: one matchPos slot load before the
           branch, edx stored via ptr0/ptr1; refute:
           size/prefix unchanged, VC already hoisted
           the volatile reload). */
        register const unsigned int oldMatchPos = matchPos; /* B20R128: register+const oldMatchPos (const-only R100; orig mov edx,[matchPos slot] 0x48afd1 once, edx stored via ptr0/ptr1 both arms, frame 0x10 orig 373. Confirm single edx load toward 373; refute inert/frame grows) */ /* B20R100: const oldMatchPos write-once (orig mov edx,[matchPos slot] 0x48afd1 once before decide branch, edx stored via ptr0/ptr1 both arms, caller-saved while esi/edi/ebx/ebp rotate ptr/pb/distances/cutValue; plain oldMatchPos R89 is equal mutable claimant, const on it never tried, const size/cyclic/pair R95-R99 kept. Confirm single edx load, size toward orig 373 frame 0x10; refute inert/frame grows) */
        /* B20R90: len0/len1 volatile spill stores in the
           decide branches, twin 0x48b030 B20R57/R78
           transplant (orig len0/len1 are register+slot:
           entry zero stores mov [esp+0x18],ecx and
           mov [esp+0x1c],ebx, min from the ecx/ebx
           register pair cmp ecx,ebx at 0x48af37 with no
           slot read, then pb<cur branch ebx=len, reload
           mov ecx,[esp+0x18] len0 at 0x48afe4, store
           mov [esp+0x1c],ebx len1 at 0x48afec; else
           branch reload mov ebx,[esp+0x1c] len1 at
           0x48aff6, store mov [esp+0x18],ecx len0 at
           0x48b006.  Plain len0/len1 here were never
           address-taken, so VC can keep them register-
           only and fold the entry/decide slot traffic.
           Address-taken spill-store form forces the
           frame homes and decide reloads without
           volatile reads at the min, mirroring orig.
           Confirm: len slot stores at entry and decide,
           len0/len1 slot reloads in the branches, size
           toward orig 373; refute: size/prefix unchanged
           (already slot-homed under pressure) or min
           gains slot reads and overshoots). */
        if (pb[len] < cur[len]) {
            *ptr0 = oldMatchPos;
            ptr0 = &pair[1]; /* B20R110: index-address ptr0 reseat (orig lea esi,[eax+4] 0x48afdd, mov eax,[esi] pp->hi 0x48afe0, ptr0 slot store [esp+0x10],esi 0x48afe8 -- address and load share the +4 form off eax=pair; &pp->hi struct-member form before, twin 0x48b030 index-address R109, never here. Confirm lea [pair+4] feeding both slot store and hi load, size toward orig 373 frame 0x10; refute inert/frame grows) */
            newMatchPos = (ENewMatchPos0048AEB0)*ptr0; /* B20R119: upstream matchPos = *ptr0 after reseat (orig lea esi,[eax+4] / mov eax,[esi] 0x48afdd-e0, load through reseated ptr0; pp->hi form loads via pair base. Confirm lea+load share esi, size toward orig 373 frame 0x10; refute inert) */
            *(volatile unsigned int *)&len1 = len;
        } else {
            *ptr1 = oldMatchPos;
            ptr1 = pair; /* B20R118: ptr1 reseat plain pair (orig mov dword [esp+0x14],eax pair at 0x48b000 then mov eax,[eax] pp->lo, no lea; pb<cur arm ptr0 index-address R110, this arm kept struct-member &pp->lo which can emit lea/add claimant. Confirm slot store of pair reg directly, size toward 373 frame 0x10; refute inert) */
            newMatchPos = (ENewMatchPos0048AEB0)*ptr1; /* B20R119: upstream matchPos = *ptr1 after reseat (orig slot store pair eax / mov eax,[eax] 0x48b000-04; pp->lo form loads via pair base. Confirm slot store then load through ptr1, size toward 373; refute inert) */
            *(volatile unsigned int *)&len0 = len;
        }
        /* B20R74: delta recomputed at the loop tail
           (obj 346 vs orig 373; asm 0x48b00a mov edx,
           [pos] / sub edx,eax new matchPos / mov
           [matchPos slot],edx before the cutValue tail
           test -- without the recompute delta is
           loop-invariant in source, so the slot store
           and per-iteration delta/pb traffic fold away,
           most of the -27.  Tail recompute was present
           on the pre-pair-struct while shape (370);
           restoring it on the current shape is untried). */
        (unsigned int &)delta = pos; (unsigned int &)delta -= newMatchPos; /* B20R122: two-step tail delta recompute, twin 0x48b030 R121 form (orig mov edx,[pos slot] 0x48b00a / sub edx,eax newMatchPos 0x48b00e mutates edx delta home, then matchPos slot store; fused pos-newMatchPos enum reassign since R97 here. Confirm mov/sub tail chain, size toward orig 373 frame 0x10; refute inert) */
        matchPos = newMatchPos;
    }
    *ptr0 = 0;
    *ptr1 = 0;
    return distances;
}

// ---- 0x0048b030 SkipMatchesSpec-like ----
// Batch 18: volatile parameters (orig dec cutValue
// parameter slot at the loop head, parameter reloads
// throughout, *ptr stores the old matchPos; plain
// params kept values in registers, -17 bytes).
// Batch 18 R3: volatile only on the mutated parameters
// (matchPos/cutValue; orig dec cutValue parameter
// slot at the loop head, ebp=matchPos stored back,
// lenLimit/pos/cur/son/cyclic reload from their slots
// under register pressure, len loop unrolled once --
// volatile on the read-only parameters over-pinned
// it, -33 bytes).
// Symbol: ?Func0048B030@@YAXIIIPBEPAIIII@Z
// Batch 18 R4: volatile lenLimit only, on top of the
// mutated parameters (orig mov esi/ebx,[lenLimit]
// reloads in the unrolled len loop and cmp eax,
// [lenLimit] at the exit; plain lenLimit stayed in a
// register, -3 bytes).
// Batch 18 R7: plain lenLimit again now the ptr/len
// declaration order is settled (orig lenLimit
// reloads under register pressure in the len loop;
// volatile lenLimit over-pinned it, +3 bytes).
// Batch 18 R9: volatile pos as well (orig mov
// edx,[pos] reloaded at each loop tail to recompute
// delta, as in 0x48aeb0; plain pos stayed in a
// register, -3 bytes).
// B19R3: volatile lenLimit again, now the aliases
// are gone (orig lenLimit reloaded from its slot in
// the unrolled len loop and at the exit; plain
// lenLimit stayed in a register, -3 bytes; the R4
// volatile dose was +3 in the aliased frame).
// B19R5: plain lenLimit with register delta (orig
// frame sub 0xc, ptr0 over matchPos slot, delta
// eax, dec cutValue slot; volatile lenLimit on
// top of register delta inflated frame sub 0x10
// and ptr0 took ebp, +3 bytes).
__declspec(noinline) void Func0048B030(
    /* B20R88: volatile lenLimit parameter (obj 276 vs
       orig 301 after volatile son R87; asm lenLimit
       never register-resident: mov esi,[esp+0x20] at
       0x48b0aa, cmp eax,esi 0x48b0af, cmp eax,
       [esp+0x20] at 0x48b0cd and 0x48b0ea -- two
       peeled len steps each re-reading the slot.
       Plain lenLimit seats in a register, the peel
       and slot reloads fold away, most of the -25.
       Twin 0x48aeb0 carries volatile lenLimit
       (B20R10) for the same peel; here it was last
       judged B19R5 pre-register-homes and
       pre-volatile cur/son. Scalar volatile is
       unmangled, row unchanged) */
    volatile unsigned int lenLimit, volatile unsigned int matchPos, /* B20R89: volatile matchPos param (R88 volatile lenLimit, R87 volatile son, R86 volatile cur; matchPos remaining plain param read in delta computations, orig slot-resident params with reloads; top-level volatile unmangled, may restore slot reload traffic toward orig 301. Confirm size toward 301; refute inert/overshoot) */
    /* R86: volatile cur param (asm cur never register-resident: reloads 0x48b092/b0b3/b0f7; plain cur competes for callee-saved seat; volatile here only lenLimit/pos/cutValue/B18 set; twin aeb0 got volatile cur R85. Mangling PBE->RBE) */
    volatile unsigned int pos, const unsigned char * volatile cur, /* B20R92: volatile pos parameter, last plain parameter (R86-R91 volatile cur/son/lenLimit/matchPos/cyclicBufferSize/cyclicBufferPos; twin 0x48aeb0 volatile pos R91. Orig pos never callee-saved resident: mov eax,[pos slot] 0x48b04e for entry delta sub eax,ebp, mov eax,[pos slot] 0x48b12e for tail delta recompute, eax clobbered by len traffic between. Plain pos read at entry and every tail can claim a callee-saved seat across the loop and delete the tail slot reload. Volatile pos last judged Batch 18 R9 on the old skeleton, untried on the current all-volatile shape. Confirm: entry and tail slot loads into eax, size toward orig 301; refute: inert, already slot-reloaded under pressure, or overshoot from a duplicate reload) */
    /* B20R91: volatile cyclicBufferPos parameter
       (asm cyclicBufferPos is never callee-saved
       resident: mov ecx,[cyclicBufferPos slot] at
       entry 0x48b033 as the scaled ptr0 index, ecx
       then overwritten by son at 0x48b08b and by
       cur/pb traffic, and reloaded mov ecx,
       [cyclicBufferPos slot] at the tail 0x48b13c
       for the next iteration cmp ecx,eax mask
       test.  Plain cyclicBufferPos is read at
       entry and every iteration, so it can claim a
       callee-saved seat across the loop against
       matchPosReg/len0/len1/pair and delete the
       tail slot reload.  Volatile cyclicBufferPos
       was never dosed on this unit (volatile
       lenLimit/matchPos/cur/son/cyclicBufferSize/
       cutValue R86-R90 leave it the remaining
       plain loop-read parameter; twin 0x48aeb0
       judged it only in Batch 18 R8 on the old
       skeleton).  Scalar volatile is unmangled,
       row unchanged.  Confirm: entry and tail
       slot loads into ecx, size toward orig 301;
       refute: inert (already slot-reloaded under
       pressure) or the pair expression emits a
       duplicate slot load and overshoots). */
    /* B20R87: volatile son parameter (asm son never
       register-resident: entry mov eax,[esp+0x20] son
       at 0x48b037 feeding lea eax,[eax+ecx*8] ptr0,
       then per-iteration mov ecx,[esp+0x30] son at
       0x48b08b feeding lea edi,[ecx+edx*8] pair --
       plain son competes for a callee-saved seat
       against matchPosReg/len0/len1/pair and can stay
       resident across the loop, deleting the slot
       reload. Volatile cur R86 dosed the same
       slot-reload pattern for cur; son is the
       remaining plain pointer param, and twin
       0x48aeb0 already carries volatile son. Source
       reads son exactly in the orig pattern: sonReg
       copy at entry, pair lea per iteration.
       Mangling PAI->RAI) */
    unsigned int * volatile son, volatile unsigned int cyclicBufferPos, /* B20R91: see above */
    /* B20R90: volatile cyclicBufferSize parameter
       (obj 276 vs orig 301 at R87, volatile lenLimit
       R88 and volatile matchPos R89 since; asm size
       is never register-resident across iterations:
       mov edi,[esp+0x38] reload at the loop head
       0x48b075, cmp eax,edi delta test, and edx,edi
       mask term, then edi overwritten by the pair lea
       lea edi,[ecx+edx*8] at 0x48b08f, so the slot is
       re-read every iteration.  Plain cyclicBufferSize
       is read twice per iteration and can claim a
       callee-saved seat across the loop, deleting the
       head reload and rotating the pair/len seats.
       Volatile size was last judged in the Batch-18
       all-volatile set, pre-B20R31 loop shape and
       pre-volatile cur/son/lenLimit/matchPos; scalar
       volatile is unmangled, row unchanged.  Confirm:
       head slot reload into edi with pair lea
       overwriting it, size toward orig 301; refute:
       inert (already slot-reloaded under pressure)
       or overshoot). */
    volatile unsigned int cyclicBufferSize,
    /* B20R35: volatile cutValue parameter (obj 293
       vs orig 301 at /Ob2; asm dec dword ptr
       [esp+0x3c] cutValue parameter slot at the
       loop head, mov ecx,[esp+0x3c] reload + test
       at the tail -- plain cutValue stays in a
       register and the slot dec/reload vanish).
       Top-level volatile is unmangled. */
    volatile unsigned int cutValue)
{
    /* B20R31: loop shape read off the asm.  Orig frame
       sub 0xc holds only ptr1/len0/len1, ptr0 reuses
       the matchPos parameter slot, ebp=matchPos,
       delta in eax.  Flow: test cutValue at entry and
       at the tail, dec cutValue slot at the loop head,
       then cmp delta,cyclicBufferSize/jnc exit, delta
       recomputed at the tail.  That is while(cutValue)
       { cutValue--; delta = pos-matchPos; if (delta >=
       size) break; ... } with delta born/dying inside
       one iteration -- not while(cutValue-- && delta
       folded in) plus a dead inner check and tail
       recompute.  Register hints on ptr1/len0/ptr0/
       matchPos and the Pair424 struct views dropped:
       orig ptr1/len0/len1 are frame slots and pair is
       flat pair[0]/pair[1]/pair+1 (lea edi,[pair+4]). */
    /* B20R47: volatile ptr1 (R46 ptr1tmp-before-matchPos
       regressed obj308->311, prefix +0xf orig 8d obj 55
       push ebp; asm lea edx,[eax+4] ptr1 before push ebp,
       ptr1 stored to frame slot [esp+0xc] and reloaded
       from slot at decide/return/exit -- plain ptr1tmp
       lea sinks behind push ebp; volatile ptr1 forces
       lea+slot store at assignment, before matchPos). */
    /* B20R72: plain ptr1 again (size now 301 = orig,
       first mismatch +0x13 prologue; asm lea eax ptr0,
       lea edx,[eax+4] ptr1, push ebp, mov ebp,matchPos,
       push esi, only then mov [esp+0xc],edx ptr1 slot
       store -- volatile ptr1 R47 forces the slot store
       immediately after the lea, at the +0x13 push ebp
       point.  Volatile was added pre-R55/R56/R57 to pull
       the lea ahead of push ebp; the fused lea pair R56
       now keeps both leas together and plain len0/len1
       R57 shrank obj to orig size, so plain ptr1 on this
       shape is untried and should let the slot store
       sink behind push esi as orig, upstream form). */
    register unsigned int *ptr1; /* B20R114: register ptr1 (orig edx lea/slot chain, plain since R72 thru R113, 304 vs301). Confirm toward301 frame0xc; refute inert/frame grows. */
    /* B20R50: register len0 (obj309 vs orig301, prefix +0xb orig53 push ebx obj8d lea; asm xor esi,esi len0 / xor ebx,ebx len1 pair, len0 slot store [esp+0x14], reload mov esi,[esp+0x14] in decide -- len1 register R48/R49 inert, len0 itself never hinted; seating esi home may reorder push/lea scheduling). */
    /* B20R57: plain len0/len1, volatile spill
       stores only at decide assignments below
       (obj309 vs orig301; asm len0=esi/len1=ebx
       register pair at loop head cmp esi,ebx /
       mov eax,esi-or-ebx min with NO slot reloads,
       slot stores [esp+0x14]/[esp+0x18] at zeroing
       and decide, reloads only mov esi,[esp+0x14]
       0x48b0f0 after pp loop clobbers esi and mov
       ebx,[esp+0x18] 0x48b11c in else branch --
       full volatile R54 inert at 309 forces slot
       reads at every min, plain R51/R52 lacked
       forced slot homes; address-taken spill-store
       form mirrors orig register+slot traffic). */
    enum ELen00048B030 { ELen00048B030_ }; register ELen00048B030 len0; /* B20R127: enum+register len0 (obj 304 vs orig 301 frame 0xc; register len0 R50 pre-enum R104, combo never here). Orig xor esi,esi len0 + slot [esp+0x14], reload mov esi,[esp+0x14]. Confirm size toward 301 esi+slot; refute inert 304. */ /* B20R104: enum-typed len0 (obj 304 vs orig 301 frame 0xc; register len0 R50 and plain len0/len1 R57 tried, enum delta/cyclicReg/len R98/R100/R103 and const size/cyclic/pb/curReg kept, len0 type class never varied). Orig len0 is esi register+slot: xor esi,esi 0x48b057, slot store [esp+0x14], cmp esi,ebx min 0x48b09a with no slot read, decide reload mov esi,[esp+0x14] 0x48b0f0, while ebx=len1, ebp=matchPos, edi=pair own callee-saved seats. Plain len0 is an equal mutable claimant against len1/delta and may rotate those seats; enum class distinct from both. Zero cast below, min/volatile-spill uses promote identically, frame 0xc expected unchanged, no EH. Confirm: esi len0 xor/min/reload chain, size toward 301; refute: inert or frame grows) */
    /* B20R48: register len1 (obj309 vs orig301, prefix +0xb orig53 push ebx obj8d lea; asm push ebx before lea ptr0, xor ebx,ebx len1 zero, len1 slot store -- len1 is first callee-saved home seated, plain len1 lets lea emit before push ebx). */
    /* B20R49: len1 zeroed inside the ptr block below, before the ptr0 lea (obj309 vs orig301, prefix +0xb orig53 push ebx obj8d lea; asm push ebx before lea eax ptr0 -- len1 is ebx's value, zeroing it at declaration sinks xor/push behind the lea; birth before ptr0tmp seats ebx first). */
    enum ELen10048B030 { ELen10048B030_ }; ELen10048B030 len1; /* B20R105: enum-typed len1 (obj 304 vs orig 301 frame 0xc; register len1 R48/R49 and plain len1 R57 tried, enum delta/cyclicReg/len/len0 R98-R104 and const size/cyclic/pb/curReg kept, len1 type class never varied). Orig len1 is ebx register+slot: xor ebx,ebx 0x48b059, slot store [esp+0x18] 0x48b067, cmp esi,ebx min 0x48b09a with no slot read, decide reload mov ebx,[esp+0x18] 0x48b11c, while esi=len0, ebp=matchPos, edi=pair own callee-saved seats. Plain len1 is an equal mutable claimant against len0/delta and may rotate those seats; enum class distinct from both. Zero cast below, min/volatile-spill uses promote identically, frame 0xc expected unchanged, no EH. Confirm: ebx len1 xor/min/reload chain, size toward 301; refute: inert or frame grows) */ /* B20R57: plain len1, spill store at decide */
    /* R34: matchPos copied to a register local and
       ptr0 aliased onto the dead matchPos parameter
       slot (obj 304 vs orig 301, frame sub 0x10 vs
       orig 0xc; asm ptr1/len0/len1 frame slots only,
       ptr0 stored to [esp+0x24] matchPos slot, ebp=
       matchPos never stored back -- plain ptr0 took
       the fourth frame home behind the +3). */
    /* B20R45: matchPosReg born after ptr0/ptr1 below
       (obj 308 vs orig 301, prefix +0x4 orig 4c obj 44;
       asm mov ecx,[esp+0x24] cyclicBufferPos first, mov
       eax,[esp+0x20] son, lea eax,[eax+ecx*8] ptr0, lea
       edx,[eax+4] ptr1, only then mov ebp,[esp+0x1c]
       matchPos -- initializing matchPosReg at declaration
       loads matchPos into eax before the ptr0 lea, giving
       the 44 prefix; pair-struct index R44 inert). */
    /* R79: register matchPosReg (asm push ebp /
       mov ebp,[matchPos] at 0x48b042 before push
       esi and the ptr1 slot store, ebp=matchPos
       register-only for the whole body -- hints
       tried on the matchPos parameter and on
       ptr1/len0/len1/delta, never on this local;
       seating ebp at entry should pull the load
       behind push ebp past the +0x13 prefix). */
    enum EMatchPos0048B030 { EMatchPos0048B030_ }; register EMatchPos0048B030 matchPosReg; /* B20R112: enum-typed register matchPosReg (obj 304 vs orig 301 frame 0xc; orig ebp=matchPos push ebp/mov ebp,[slot] 0x48b042 held whole body, decide reloads pair into ebp; register hint R79 plain type, enum delta/len/len0/len1/cyclicReg R98-R105 kept, matchPosReg type class never varied vs len0/len1/pair claimants. Cast assigns below, uses promote identically, frame 0xc expected unchanged. Confirm ebp matchPos chain, size toward 301; refute inert/frame grows) */
    enum EDelta0048B030 { EDelta0048B030_ }; register EDelta0048B030 delta; /* B20R100: enum-typed register delta (orig eax delta: sub eax,ebp 0x48b05b entry, cmp eax,edi size 0x48b079, cyclic chain, tail recompute 0x48b12e, caller-saved while esi/ebx len0/len1, ebp matchPos, edi pair; plain register delta equal claimant, enum cyclicReg R98/const size/cyclic/pb/curReg R96-R99 kept, delta type class never varied. Confirm eax delta entry/tail, size toward orig 301 frame 0xc; refute inert/frame grows) */
    unsigned int *&ptr0 = *(unsigned int **)&matchPos;
    /* B20R38: cyclicBufferPos evaluated first (obj
       308 vs orig 301, prefix +0x4 orig 4c obj 44;
       asm mov ecx,[esp+0x24] cyclicBufferPos before
       mov eax,[esp+0x20] son, lea eax,[eax+ecx*8]
       ptr0, lea edx,[eax+4] ptr1 -- son-first
       expression loads eax=son first). */
    /* B20R39: byte-offset ptr0 (obj 308 vs orig 301, prefix +0x4 orig 4c obj 44; asm mov ecx,[esp+0x24] cyclicBufferPos, mov eax,[esp+0x20] son, lea eax,[eax+ecx*8] -- cyclic is the scaled index in ecx, son the base in eax; (cyclic<<1)+son loads cyclic into eax first. Char-pointer form mirrors the lea addressing exactly). */
    /* B20R40: cyclic-first byte offset (R39 son-first inert obj308/prefix44; asm mov ecx,[esp+0x24] cyclicBufferPos BEFORE mov eax,[esp+0x20] son, lea eax,[eax+ecx*8] -- cyclic is first-loaded scaled index in ecx, son base in eax; left operand evaluated first). */
    /* B20R41: register copies of cyclicBufferPos/son (obj 308 vs orig 301, prefix +0x4 orig 4c obj 44; asm mov ecx,[esp+0x24] cyclicBufferPos first, mov eax,[esp+0x20] son, lea eax,[eax+ecx*8] -- cyclic is the scaled index in ecx, son the base in eax. Expression-order doses R38/R39/R40 all inert at 44: allocator seats cyclic in eax regardless of operand order; register hints on the two entry values themselves untried). */
    /* B20R44: pair-struct index form, cyclicBufferPos
       from its parameter slot (R43 son-slot form inert
       obj308 vs orig301, prefix +0x4 44 vs 4c; asm mov
       ecx,[esp+0x24] cyclic first, mov eax,[esp+0x20]
       son, lea eax,[eax+ecx*8], and cyclic reloaded
       mov ecx,[esp+0x34] at the loop tail -- cyclic is
       the scaled pair index in ecx, son the base in
       eax, and the parameter slot is re-read each
       iteration; register cyclicReg + uint arithmetic
       seats cyclic in eax and omits the slot reload). */
    struct Pair424 { unsigned int a; unsigned int b; };
    /* B20R45: ptr0 lea into a temp, matchPos read, then
       ptr0/ptr1 stores (asm lea eax ptr0, lea edx ptr1,
       mov ebp,matchPos, ptr1 slot store, ptr0 stored to
       the matchPos parameter slot only at 0x48b05f --
       reading matchPos after the ptr0 alias store would
       read ptr0 back). */
    /* B20R46: ptr1tmp born before the matchPos read
       (R45 regressed obj 308 -> 311, prefix +0xf orig
       8d obj 55; asm lea eax ptr0, lea edx,[eax+4]
       ptr1, push ebp, mov ebp,matchPos -- ptr1 is
       computed before matchPos is loaded, but R45
       spelled ptr1 = ptr0tmp + 1 after matchPosReg,
       so the lea sinks behind push ebp). */
    {
        /* B20R56: ptr0/ptr1 leas fused in one expression
           (obj309 vs orig301, prefix+0xf orig8d lea
           edx,[eax+4] ptr1 obj55 push ebp; asm lea
           eax,[eax+ecx*8] ptr0 immediately followed by
           lea edx,[eax+4] ptr1, only then push ebp/mov
           ebp,matchPos -- separate ptr0tmp/ptr1
           statements let the scheduler insert push ebp
           between the leas; chained assignment keeps
           both leas in one evaluation). */
        /* B20R76: plain cyclicBufferPos copy born as
           its own statement before the ptr leas (obj
           305 vs orig 301, prefix +0x4 orig 4c mov
           ecx,[cyclicBufferPos] obj 44 mov eax,[son];
           asm mov ecx,[esp+0x24] cyclic first, mov
           eax,[esp+0x20] son, push ebx, lea eax,
           [eax+ecx*8] -- cyclic is the first-loaded
           scaled index in ecx.  Expression-order
           R38-R40 and register copies of both values
           R41 were inert: allocator seats son in eax
           first regardless of operand order.  A plain
           copy statement sequenced before the lea
           expression, used only for the ptr0 index
           (loop keeps reading the parameter slot, as
           orig reloads ecx,[esp+0x34] at the tail),
           is untried; if CI prefix moves past +0x4
           the copy seated ecx first, if still 44 the
           scheduler hoists the son load over it). */
        enum ECyc0048B030 { ECyc0048B030_ }; register const ECyc0048B030 cyclicReg = (ECyc0048B030)cyclicBufferPos; /* B20R116: const added to register enum cyclicReg (orig ecx=cyclicBufferPos 0x48b033 feeds ptr0 lea only, dead after; register R81/enum R98, const never. Confirm size toward 301 frame 0xc; refute inert 304) */ /* B20R98 enum cyclicReg ecx entry */ /* R81 register cyclicReg */
        /* B20R77: plain son copy born as its own
           statement after cyclicReg, entry-only
           (pre-R76 obj 305 vs orig 301, prefix +0x4
           orig 4c mov ecx,[cyclicBufferPos] obj 44
           mov eax,[son]; asm mov ecx,[esp+0x24]
           cyclic first, mov eax,[esp+0x20] son,
           push ebx, lea eax,[eax+ecx*8] ptr0, and
           son reloaded mov ecx,[esp+0x30] at every
           loop iteration -- son is never live from
           entry into the loop.  R76 cyclicReg copy
           alone still leaves the son parameter as
           the entry lea's direct operand, so the
           allocator seats son in eax first and
           cyclic second.  Naming both entry loads
           as sequential copies in asm load order,
           sonReg used only for the ptr0 lea (loop
           keeps reading the son parameter slot),
           is untried: R41 register copies of both
           were loop-live and byte-offset form.
           If CI prefix moves past +0x4 the copy
           pair seated ecx/eax in orig order; if
           still 44, entry load order is pure
           scheduler choice on this shape). */
        register unsigned int *const sonReg = son; /* B20R106: const-pointer sonReg (obj 304 vs orig 301 frame 0xc; enum delta/cyclicReg/len/len0/len1 R98-R105 and const size/cyclic/pb/curReg kept, sonReg register-only since R82, const never on it). Orig sonReg is eax caller-saved entry-only: mov ecx,[cyclicBufferPos slot] 0x48b033, mov eax,[son slot] 0x48b037, push ebx, lea eax,[eax+ecx*8] ptr0 0x48b03c, dead after the lea while the loop reloads son from its slot 0x48b08b and esi/ebx len0/len1, ebp matchPos, edi pair own callee-saved seats. Plain mutable register sonReg is an equal claimant against cyclicReg/ptr0tmp at entry and may rotate the ecx/eax load order; write-once const-pointer may seat eax as lea base. Confirm: ecx cyclic load before eax son load, lea [eax+ecx*8], size toward 301 frame 0xc; refute: inert 304 or cyclicReg loses ecx) */ /* R82 register sonReg: asm mov eax,[son] second entry load, lea base; cyclicReg/ptr0tmp/matchPosReg already register, sonReg the plain asymmetry */
        register unsigned int *ptr0tmp; /* R80 */
        ptr1 = (ptr0tmp =
            sonReg + (cyclicReg << 1) /* B20R129 upstream shift, 304 vs 301 */) + 1;
        /* B20R55: matchPosReg read + ptr0 alias store
           delayed past the len0/len1 zeroing below
           (obj309 vs orig301, prefix+0xf orig8d lea
           edx,[eax+4] ptr1 obj55 push ebp; asm lea
           ptr1 before push ebp/mov ebp,matchPos, ptr0
           slot store only at 0x48b05f after delta/test
           -- reading matchPosReg immediately after the
           ptr1 store lets the scheduler hoist push ebp
           ahead of the lea; three volatile stores
           (ptr1/len0/len1) now precede the ebp load,
           so lea+store emit before push ebp as orig.
           matchPos still read before ptr0 overwrites
           its slot). */
        /* B20R74: matchPos read + delta sub before the
           len zeroing and ptr0 slot store (size 301 =
           orig, prefix +0x13; asm lea ptr1, push ebp/
           mov ebp,matchPos, push esi, ptr1 slot store,
           edx=ptr0 copy, eax=pos, push edi/cutValue,
           xor esi/ebx len0/len1, sub eax,ebp delta,
           test cutValue, only then ptr0/len slot
           stores -- delta born after the zeroing lets
           the scheduler sink the sub behind the stores
           and rotate the entry pushes). */
        matchPosReg = (EMatchPos0048B030)matchPos; /* B20R112 enum assign */
        len0 = (ELen00048B030)0; /* B20R104 enum zero */
        len1 = (ELen10048B030)0; /* B20R105 enum zero */
        (unsigned int &)delta = pos; (unsigned int &)delta -= matchPosReg; /* B20R122: two-step entry delta birth (orig mov eax,[pos] 0x48b04e / sub eax,ebp matchPos 0x48b05b mutates eax pos home into delta before cutValue test and len slot stores; tail recompute two-step R121 kept, entry delta fused enum assign since R100. Confirm mov/sub entry chain, size toward orig 301 frame 0xc; refute inert 304) */
        ptr0 = ptr0tmp;
    }
    /* B20R32: delta born before the loop and
       recomputed at the tail (asm: eax=pos-ebp
       before the entry cutValue test, and again
       at 0x48b12e before the tail cutValue test;
       frame sub 0xc = ptr1/len0/len1 only, ptr0
       reuses the matchPos slot -- obj frame was
       0x10, one extra home for in-loop delta). */
    {
    /* R33: register delta (obj 304 vs orig 301, frame
       sub 0x10 vs orig 0xc; asm delta in eax only,
       born before entry cutValue test and recomputed
       at tail 0x48b12e, frame slots ptr1/len0/len1
       only with ptr0 in the matchPos parameter slot.
       Plain delta on this shape keeps a fourth home;
       register hint on delta itself untried since
       the R31/R32 loop-shape rewrite). */
    /* B20R38: entry test + do-while tail test (asm
       test edi,edi/jz exit at entry, dec cutValue
       slot at loop head 0x48b071, tail mov ecx,
       [esp+0x3c]/test ecx,ecx/jz exit 0x48b132,
       jmp head -- exactly one slot reload+test per
       iteration at the tail; while(cutValue) with
       volatile cutValue reloads+tests at the head
       as well as the dec, the +7 over orig). */
    /* B20R39: while loop restored (R38 if+do-while regressed obj 304 -> 308 vs orig 301; explicit entry test duplicates the rotated entry test VC already emits for while(cutValue) -- orig single entry test at 0x48b05d, dec slot at head, tail test). */
    /* R84: pair declared at function scope, assigned
       inside the loop (asm push edi at entry 0x48b052
       before cutValue load/test, edi overwritten by
       cyclicBufferSize at loop head 0x48b075 then
       lea edi,[ecx+edx*8] pair -- pair home is seated
       at entry like ptr1/len0/len1, not born per
       iteration; R83 register hint kept, scope widening
       is the untried axis). */
    register unsigned int *pair;
    if (cutValue != 0) do { /* B20R117: entry test + do-while tail test (orig test edi,edi/jz exit 0x48b05d-6b, head dec cutValue slot 0x48b071, tail test cutValue/jz exit 0x48b136-3a then cyclic reload/jmp head; while form retests at head. Confirm entry jz + tail jz shared exit, size toward 301 frame 0xc; refute inert 304) */
        enum ELen0048B030 { ELen0048B030_ }; register ELen0048B030 len; /* B20R125: enum+register len, twin 0x48b3a0 R124 form (obj 304 vs orig 301 frame 0xc; enum len R103 kept, register hint never on len here -- hints went to len0/len1 R48/R50 dropped pre-enum, combo untried). Orig len is eax caller-saved: min mov eax,esi/ebx 0x48b09c-a0, inc eax peeled 0x48b0ae/0x48b0cb and pp loop, cmp eax,lenLimit, decide byte index [eax+ecx], while esi/ebx len0/len1, ebp matchPos, edi pair own callee-saved seats. Hint on the enum claimant may seat the eax chain apart from those homes. Confirm: eax len min/inc/cmp chain, size toward 301 frame 0xc; refute: inert 304 or len pulled callee-saved rotating len0/len1/pair) */ /* B20R103: enum-typed len (obj 304 vs orig 301 frame 0xc; plain len always, register hints only on len0/len1 R48/R50 dropped, enum delta/cyclicReg R98/R100 and const size/cyclic/pb/curReg R96-R99 kept, len type class never varied). Orig len is eax caller-saved: min mov eax,esi/ebx 0x48b09c-a0, inc eax peeled steps 0x48b0ae/0x48b0cb and pp loop, cmp eax,lenLimit, decide byte index [eax+ecx], while esi/ebx len0/len1, ebp matchPos, edi pair own callee-saved seats. Plain len is an equal mutable claimant against those and may take a callee-saved seat or slot home rotating them; enum len distinct from len0/len1/delta seats eax. Cast reassigns below (no enum ++ in C++98), uses promote identically, frame 0xc expected unchanged, no EH. Confirm: eax len min/inc/cmp chain, size toward 301; refute: inert or frame grows) */
        cutValue--;
        register const unsigned int size = cyclicBufferSize; /* B20R128: register+const size reload (const-only R97, obj 304 vs orig 301; orig mov edi,[size slot] 0x48b075, cmp eax,edi, and edx,edi write-once edi. Confirm edi size toward 301; refute inert/frame grows) */ /* B20R97: const size and cyclic reload locals (obj 304 vs orig 301; const pb R96, plain size/cyclic reloads R95, volatile params R90/R91 tried, const on the reload pair never tried). Orig size is edi write-once per iteration: mov edi,[size slot] 0x48b075, cmp eax,edi 0x48b079, and edx,edi in cyclic chain, dies at pair lea; cyclic is ecx entry cmp ecx,eax/add edx,ecx, both single-assignment caller-saved values against esi/ebx len0/len1, ebp matchPos, edi pair. Plain reload locals are equal mutable claimants that can claim callee-saved seats or slot homes and rotate those; const write-once claimants seat edi/ecx as orig. Same single volatile reloads, frame 0xc expected unchanged, no EH. Confirm: edi size, ecx cyclic, size toward 301; refute: inert or frame grows. */ // B20R95: one volatile slot reload each size/cyclicBufferPos per iteration into plain locals (orig size once loop head mov edi,[size slot] 0x48b075 cmp eax,edi+and edx,edi, cyclicBufferPos ecx entry/tail cmp ecx,eax/add edx,ecx; volatile params R90/R91 read twice source forcing duplicate loads orig lacks; single-reload locals twin 0x48aeb0 R92 untried here. Confirm single loads; refute duplicate/frame)
        if (delta >= size)
            break;
        const unsigned int cyclic = cyclicBufferPos; /* B20R102: cyclic reload sequenced after the delta>=size check (orig dec cutValue slot 0x48b071, mov edi,[size slot] 0x48b075, cmp eax,edi/jnc exit 0x48b079-7b, only then cmp ecx,eax cyclic<delta 0x48b081 with ecx preloaded entry/tail -- no cyclic traffic on the exit path; reload pair both ahead of the check R95/R97, twin 0x48aeb0 already loads cyclic after its delta check. Volatile load order vs the size load/break may reseat ecx/edi claimants. Confirm size load+cmp before cyclic load, cmp ecx,eax, size toward orig 301 frame 0xc; refute inert/frame grows) */ /* B20R97 const cyclic, see size above */
        /* B20R40: pair index in asm order (asm cmp ecx,eax cyclic<delta, sbb edx,edx/and edx,size, sub edx,eax delta, add edx,ecx cyclic, mov ecx,son, lea edi,[ecx+edx*8] -- ternary term first, then -delta +cyclic, byte scale 8; source cyclic-delta+ternary <<1 computes in opposite order). */
        /* B20R44: pair via pair-struct index (asm mov
           ecx,[esp+0x30] son, lea edi,[ecx+edx*8] pair --
           son base, computed index scaled by pair size). */
        enum ECycPos0048B030 { ECycPos0048B030_ }; register ECycPos0048B030 cyclicPos = (ECycPos0048B030)(cyclic < delta ? /* B20R111: register const cyclicPos (obj 304 vs orig 301 frame 0xc; orig edx sbb/and/sub/add chain 0x48b081-89 dead at lea edi,[son+edx*8] pair 0x48b08f, caller-saved while esi/ebx len0/len1, ebp matchPos, edi pair own seats; plain named R107, const R108, register never on cyclicPos. Hint on the write-once value may seat the edx chain instead of a slot/callee-saved claim rotating len seats. Confirm: edx chain into pair lea, frame 0xc, size toward 301; refute: inert 304 or cyclicPos claims callee-saved seat/frame grows) */ /* B20R108: const cyclicPos write-once (obj 304 vs orig 301 frame 0xc; orig edx sbb/and/sub/add chain 0x48b081-89 dead at lea edi,[son+edx*8] pair, plain named R107 may claim callee-saved seat rotating len0/len1/delta; const never on cyclicPos. Confirm edx chain frame 0xc; refute inert) */ // B20R107 named cyclicPosssion here, cyclicPos claimant birth never varied. Confirm edx chain into lea, size toward orig 301 frame 0xc; refute inert/frame grows) // B20R95: size/cyclic locals, see above
                size : 0); (unsigned int &)cyclicPos -= delta; (unsigned int &)cyclicPos += cyclic; /* B20R124: enum-typed cyclicPos, twin 0x48aeb0 R108 form (obj 304 vs orig 301 frame 0xc; plain named R107, const R108, register R111, split compound steps R123 kept, cyclicPos type class never varied here). Orig cyclicPos is edx caller-saved: cmp ecx,eax/sbb edx,edx/and edx,edi/sub edx,eax/add edx,ecx 0x48b081-89, dead at lea edi,[son+edx*8] pair 0x48b08f, while esi/ebx=len0/len1, ebp=matchPos, edi=pair own callee-saved seats. Plain cyclicPos is an equal mutable claimant against delta/len0/len1 and may rotate those seats behind the +3; enum class distinct from all three. Cast compound steps above, pair index promotes identically (as in twin), frame 0xc expected unchanged, no EH. Confirm: edx sbb/and/sub/add chain into pair lea, size toward 301; refute: inert 304 or frame grows. */ /* B20R123: split cyclicPos sub/add into compound steps mutating the edx home (orig sbb edx,edx/and edx,edi/sub edx,eax/add edx,ecx 0x48b083-89 dead at lea edi,[son+edx*8] 0x48b08f; fused ternary expr on register-const local since R107-R111 lets VC build the value in a fresh seat/slot rotating len0/len1/delta claimants behind obj 304 vs orig 301. Confirm: edx sbb/and/sub/add chain into pair lea, frame 0xc, size toward 301; refute: inert 304 or frame grows) */
        pair = &((Pair424 *)son)[cyclicPos].a;
        /* B20R93: cur copy for pb + first byte only
           (orig mov edx,[cur slot] 0x48b092 once,
           mov ecx,edx / sub ecx,eax pb, then cmp
           bl,[eax+edx] first byte reuses edx -- the
           volatile cur parameter read in both pb
           and the compare forces two slot loads;
           twin 0x48aeb0 reloads cur for its first
           byte at 0x48af40, this unit does not.
           Len loop and decide keep reading the
           volatile parameter, matching the orig
           cur reloads at 0x48b0b3/0x48b0f7.
           Confirm: one cur load feeding pb and the
           first-byte cmp, size toward orig 301;
           refute: inert or curReg claims a callee-
           saved seat and rotates len0/len1). */
        register const unsigned char *const curReg = cur; /* B20R126: register+const curReg (obj 304 vs orig 301 frame 0xc; orig curReg edx: mov edx,[cur slot] 0x48b092, mov ecx,edx/sub ecx,eax pb 0x48b096-98, cmp bl,[eax+edx] 0x48b0a5, caller-saved while esi/ebx len0/len1, ebp matchPos, edi pair; const curReg R99 kept, register hint never on curReg -- register pb R113. Confirm edx curReg chain toward 301 frame 0xc; refute inert 304) */ /* B20R99: const-pointer curReg write-once edx 0x48b092-0x48b0a5 feeding pb+cmp. Confirm edx curReg frame 0xc; refute slot/callee-saved */
        register const unsigned char *const pb = curReg - delta; /* B20R113: register pb (obj 304 vs orig 301 frame 0xc; orig pb=ecx mov ecx,edx/sub ecx,eax 0x48b096-98 through decide mov cl,[eax+ecx] 0x48b0f4, caller-saved vs esi/ebx len0/len1, ebp matchPos, edi pair; const pb R96 kept, register cyclicReg/sonReg/cyclicPos R98-R111 kept, register never on pb. Confirm: ecx pb chain, size toward 301 frame 0xc; refute: inert 304 or pb claims callee-saved seat/frame grows) */ /* B20R96: const-pointer pb born at assignment (obj 304 vs orig 301; const curReg is edx dead after first-byte cmp 0x48b0a5, pb is ecx born mov ecx,edx/sub ecx,eax 0x48b096-98 live through first byte 0x48b0a2, len loop and decide mov cl,[eax+ecx] 0x48b0f4 against esi/ebx len0/len1, ebp matchPos, edi pair). Split decl at loop top makes pb an equal mutable claimant from iteration start; write-once birth at use point may seat ecx and drop rotation. Frame 0xc, no EH. Confirm: ecx pb, size toward 301; refute: inert/pb slots. */
        len = (ELen0048B030)(len0 < len1 ? len0 : len1); /* B20R103 enum assign */
        if (pb[len] == curReg[len]) { /* B20R110: first-byte compare operands swapped to pb-first (orig mov bl,[eax+ecx] pb byte 0x48b0a2 / cmp bl,[eax+edx] cur byte 0x48b0a5, jnz decide; cur-first source before, len-loop swap R101 was the inner loop only, first-byte site never varied -- load order may reseat ecx=pb/edx=curReg claimants. Confirm pb byte load + cmp cur, size toward orig 301 frame 0xc; refute inert or load order flips) */
            /* B20R36: walking-pointer len loop (obj
               293 vs orig 301; asm esi=lenLimit then
               lea esi,[eax+edx] pp=cur+len, edx=pb-cur
               neg-delta, byte cmp [edx+esi] vs [esi],
               inc eax/inc esi, cmp eax,lenLimit --
               and esi/ebx clobbered here force the
               mov esi,[esp+0x14] len0 reload and
               mov ebx,[esp+0x18] len1 reload in the
               decide branches, the missing 8 bytes.
               Index loop keeps len0/len1 seated). */
            /* B20R37: len-counter walking loop, no end
               pointer (obj 304 vs orig 301, frame sub
               0x10 vs orig 0xc; asm eax=len counter:
               mov esi,[lenLimit], inc eax, cmp eax,esi,
               je done, lea esi,[eax+edx] pp=cur+len,
               edx=pb-cur, loop mov bl,[edx+esi] /
               cmp bl,[esi] / inc eax / inc esi /
               cmp eax,[lenLimit] -- len and pp advance
               in parallel, no end=cur+lenLimit home and
               no len=pp-cur derivation at the exit). */
            /* R85: upstream len++-then-loop form (orig inc eax
               len, cmp eax,esi=lenLimit, je done right after the
               first-byte check, then pp loop inc eax/inc esi/
               cmp eax,[lenLimit]/jne -- len is incremented once
               before the loop and at each iteration end, not in
               the loop condition; R84 pair scope kept, loop form
               is the rotated axis) */
            (unsigned int &)len += 1; /* B20R118: compound-assign peeled len inc (orig inc eax in place 0x48b0ae, cmp eax,esi lenLimit; R115 compound-assigned only the inner loop inc, peeled inc stayed plain enum reassign which may birth second claimant. Confirm inc eax peeled chain, size toward 301 frame 0xc; refute inert 304) */
            while (len != lenLimit) {
                if (cur[len] != pb[len]) /* B20R101: len-loop compare operands swapped to cur-first, twin 0x48aeb0/upstream form (orig mov bl,[edx+esi] pb byte / cmp bl,[esi] cur byte at 0x48b0c0-c3, pb-first source before; operand order may reseat cur/pb claimants in peeled/pointer loop. Confirm pb byte load + cmp cur, size toward orig 301 frame 0xc; refute inert or load order flips) */
                    break;
                (unsigned int &)len += 1; /* B20R115: compound-assign inner len inc, twin 0x48aeb0 form (orig inc eax in place 0x48b0ae peeled / 0x48b0cb loop, cmp eax,esi/ebx lenLimit after; enum len R103 kept, incs plain enum reassign since, compound never tried here, obj 304 vs orig 301 frame 0xc. Confirm inc eax loop chain, size toward 301; refute inert) */
            }
            if (len == lenLimit) {
                *ptr0 = pair[0];
                *ptr1 = pair[1];
                return;
            }
        }
        if (pb[len] < cur[len]) {
            /* B20R76: ptr reseat before matchPos load
               again (R75W10 matchPos-first reorder was
               the only B030 change in round 75 and size
               went 301 -> 305 vs orig 301: keeping the
               old ptr0 value live across the ebp=pair[1]
               load costs a reload/copy per branch, +2
               each.  Orig lea edx,[edi+4] after the ebp
               load is scheduling, not statement order;
               reseat-first was the 301 shape.  If CI
               size returns to 301 the +4 was this
               reorder; if it stays 305 the growth came
               from TU coupling elsewhere). */
            *ptr0 = matchPosReg;
            ptr0 = &pair[1]; /* B20R109: index-address orig lea edx,[edi+4] 0x48b109 sharing pair[1] load (304 vs orig 301) */
            matchPosReg = (EMatchPos0048B030)*ptr0; /* B20R120: upstream matchPos=*ptr0 after reseat, twin 0x48aeb0 R119 form (orig lea edx,[edi+4] 0x48b109 shares pair[1] addressing, ebp load; pair[1] direct since R112. Confirm lea+load share, size toward orig 301 frame 0xc; refute inert) */
            *(volatile unsigned int *)&len1 = len; /* B20R57: mov [esp+0x18],ebx slot store, ebx=len kept */
        } else {
            *ptr1 = matchPosReg;
            ptr1 = pair;
            matchPosReg = (EMatchPos0048B030)*ptr1; /* B20R120: upstream matchPos=*ptr1 after reseat, twin 0x48aeb0 R119 (orig mov ebp,[edi] pair load 0x48b124, ptr1 slot store pair; pair[0] direct since R112. Confirm load through ptr1, size toward 301; refute inert) */
            /* B20R78: len0 volatile spill store, symmetric
               with len1 above (asm mov [esp+0x14],esi at
               0x48b12a, esi=len kept, reload mov esi,
               [esp+0x14] at 0x48b0f0 after the pp loop
               clobbers esi -- plain len0 is the one
               asymmetry vs len1's R57 spill; address-taken
               len0 also forces the entry zero slot store
               mov [esp+0x14],esi at 0x48b063). */
            *(volatile unsigned int *)&len0 = len;
        }
        /* B20R32: tail delta recompute (0x48b12e). */
        (unsigned int &)delta = pos; (unsigned int &)delta -= matchPosReg; /* B20R121: two-step tail delta recompute (orig mov eax,[pos slot] 0x48b12e / sub ebp,eax 0x48b136 mutates eax delta home; fused pos-matchPosReg reassign since R100. Confirm mov/sub tail chain, size toward orig 301 frame 0xc; refute inert 304) */
    } while (cutValue != 0); /* B20R117 tail test, see head */
    }
    /* B20R119: chained zero exit, upstream SkipMatchesSpec
       form *ptr0 = *ptr1 = 0 (orig edx=ptr0 held from
       decide/tail, eax=ptr1 slot reload 0x48b145, stores
       [edx],0 then [eax],0 0x48b14c-52; separate stores
       let VC reload both pointers. Confirm edx store
       first, size toward orig 301 frame 0xc; refute
       inert 304) */
    *ptr0 = *ptr1 = 0;
}

// ---- 0x0048b210 Bt2_GetMatches-like ----
unsigned int Func0048B210(register CMf424 *p, unsigned int *distances) /* R146: register distances param dropped (obj 409 vs orig 396; orig distances slot-homed until mov ebx,[esp+0x20] 0x48b281 ebx=dist after; register param R89 old shape + register dist local double-claim, twins b3a0/b560 plain param+register dist only; register unmangled). Confirm toward 396 late ebx slot load; refute inert 409. */ /* B20R98 register p esi twin asymmetry */ /* B20R89: register distances param (dist local copy plain, register dist twin forms R85/R87 in b3a0/b560; hint on distances param itself untried here, orig ebp distances home for dist stores. Confirm ebp home, size toward orig; refute inert) */
{
    unsigned int &lenLimit = *(unsigned int *)&p;
    lenLimit = p->m_10;
    // Batch 18 R2: plain hashValue, volatile spill
    // store after the mask below (orig ebp=hashValue
    // stored once to its slot, reloaded once for the
    // hash store; volatile hashValue reloaded on
    // every use).
    // B20R5: upstream Bt2 declaration order
    // hash2Value before hashValue (orig edi=hash2
    // masked copy, ebp=hashValue spilled, edx=delta2;
    // hashValue-first declaration rotated the pair).
    enum EHash20048B210 { EHash20048B210_ }; register EHash20048B210 hash2Value; /* R153: register+enum hash2Value, twin 0x48b3a0 R150 form (obj 409 vs orig 396 frame 0x8; enum-only B20R104, register hint never on hash2Value here; R146-R152 hint-drops on distances/mask/hash/crc/cycSize all inert at 409, hash2Value is a remaining enum claimant never hinted). Orig hash2 is edi callee-saved: mov edi,ecx hash copy 0x48b24c, and edi,0x3ff 0x48b24e, sub edx,[ecx+edi*4] delta2 0x48b26d, mov [ecx+edi*4],ebx hash store 0x48b270, edi then reused hashValue reload/len, while esi=p, ebx=mask/pos/dist, ebp=hashValue/matchPos/count own seats. Hint may anchor edi apart from hashValue/delta2 claimants in the overshoot shape. confirm=size toward 396 frame 0x8, edi copy/and/index chain; refute=inert 409 or frame grows. */ /* B20R104: enum-typed hash2Value (orig hash2 is edi: mov edi,ecx hash copy 0x48b24c, and edi,0x3ff 0x48b24e, sub edx,[ecx+edi*4] delta2 0x48b26d, mov [ecx+edi*4],ebx hash store 0x48b270, edi then reused len; plain hash2Value is an equal mutable claimant against hashValue/delta2 and may coalesce or slot-home rotating edi/ebp, enum delta2 R100/const mask/cycSize R96/R97/register pos R99 kept, hash2 type class never varied. Cast assign below, index uses promote identically, frame 0x8 expected unchanged, no EH. Confirm: edi hash2 copy/and/index chain, size toward orig 396; refute: inert) */
    enum EHash0048B210 { EHash0048B210_ }; register EHash0048B210 hashValue; /* R155: register+enum hashValue twin 0x48b3a0 R151 (obj 409 vs orig 396 frame 0x8; enum-only B20R105 hint never here; register+enum hash2Value R153/matchPos R154 kept, last enum-only head claimant). Orig xor ecx,edi 0x48b24a/xor edx,ecx 0x48b254/and edx,ebx/mov ebp,edx 0x48b25e slot store 0x48b260 reload edi 0x48b273. Confirm: toward 396 frame 0x8 ebp+slot chain; refute: inert 409/frame grows. */ /* B20R105: enum-typed hashValue (orig hash is ecx then ebp+slot: xor ecx,edi 0x48b24a, xor edx,ecx fold 0x48b254, and edx,ebx mask 0x48b259, mov ebp,edx 0x48b25e, slot store [esp+0x14] 0x48b260, reload edi 0x48b273, slot reused negDelta; plain hashValue is an equal mutable claimant against enum hash2/delta2 and may coalesce with c1/c2shift seats rotating ecx/edx/ebp, enum hash2 R104/delta2 R100/const mask/cycSize kept, hash type class never varied. Cast assigns below, volatile spill/alias/index uses promote identically, frame 0x8 expected unchanged, no EH. Confirm: ecx hash, ebp+slot spill chain, size toward orig 396; refute: inert) */
    // Batch 17 R9: matchPos volatile (orig hashValue
    // spilled to its slot, matchPos in ebp then stored
    // to its slot and reloaded for both calls, neg-delta
    // reusing the hash slot; plain matchPos kept both
    // values in registers, -18 bytes).
    /* B20R45: volatile matchPos (obj 378 vs orig 396;
       asm matchPos ebp stored to frame slot [esp+0x10]
       at 0x48b285, reloaded from slot for both the
       0x48b030 call push and the 0x48aeb0 call push,
       never register-resident across the len loop --
       plain matchPos B20R4 on the current tail shape
       keeps it in a register and the slot store/reload
       traffic vanishes, part of the -18). */
    /* B20R78: plain matchPos + volatile spill store
       after dist below (asm ebp=matchPos loaded
       0x48b264, slot store mov [esp+0x10],ebp delayed
       to 0x48b285 AFTER both hash stores and the
       ebx=distances load -- volatile matchPos R45
       forces the store at the assignment point, before
       delta2/hash-store traffic; plain+spill is the
       hashValue R51 form, untried for matchPos). */
    enum EMatchPos0048B210 { EMatchPos0048B210_ }; register EMatchPos0048B210 matchPos; /* R154: register+enum matchPos (obj 409 vs orig 396 frame 0x8; enum-only B20R114, register hint never on matchPos here, R153 register+enum hash2Value kept, R146-R152 hint-drops inert); orig matchPos is ebp: mov ebp,[ecx+ebp*4+0x1000] 0x48b264, delayed slot store mov [esp+0x10],ebp 0x48b285, reload for both tail calls, while esi=p, ebx=mask/pos/dist, edi=hash2/len own seats; hint may anchor ebp apart from hashValue/count claimants in overshoot shape; confirm=size toward 396 frame 0x8, ebp load + delayed slot store; refute=inert 409 or frame grows */ /* B20R114: enum matchPos (orig ebp+delayed slot store, type never varied thru R113). Confirm toward396 frame0x8; refute inert/frame grows. */
    enum EDelta20048B210 { EDelta20048B210_ }; register EDelta20048B210 delta2; /* B20R126: enum+register delta2 (orig delta2 edx: mov edx,ebx pos 0x48b26b, sub edx,[ecx+edi*4] 0x48b26d, cmp edx,ecx cycSize 0x48b28b, dec edx 0x48b2d6, caller-saved while esi=p, ebx=dist, ebp=count/end, edi=len; enum delta2 R100 and two-step birth R122 kept, register hint never on delta2 here. Confirm edx chain toward orig 396 frame 0x8; refute inert/frame grows) */ /* B20R100: enum-typed delta2, twin b3a0 R97/b560 R99 form untried here (orig edx delta2 chain, cmp edx,ecx cycSize 0x48b28b, retained to negDelta/dist store while esi=p, ebx=pos/dist, ebp=hashValue/count, edi=hash2/len; plain delta2 equal mutable claimant, register pos R99/const cycSize R97 kept. Confirm edx delta2, size toward orig 396 frame 0x8; refute inert) */
    register unsigned int pos; /* B20R99: register pos twin form (orig ebx=pos after mask dies, held across hash stores, then ebx=dist; plain pos here always). Confirm ebx=pos frame 0x8; refute inert/frame grows */
    /* B20R26: register count (obj 376 vs orig 396, -20
       one advance tail cross-jumped). Register len
       B20R22 and tail decl/store/cmp/volatile/fused
       differentiations all left suffixes merging, but
       count itself was never hinted. Orig homes count
       in ebp at SkipMatches exit (literal 2 return)
       vs result/len in edi at GetMatches exit; raising
       count priority against len/result should home
       the two exits apart, differentiating suffixes
       emit, +20 toward 396. */
    /* B20R42: plain count again (obj 378 vs orig
       396; R41 field-increment tail1 moved 376->378,
       tails still merge. Asm count homes ebp at the
       SkipMatches exit (xor ebp,ebp, mov ebp,2,
       literal return 2) while len/result home edi
       (mov edi,2, push edi len, edi=result-dist) --
       register count R26 was dosed before the field
       tail and now competes with register len/result
       for the edi/ebp seats, homing both exits alike
       so the advance tails cross-jump; dropping the
       count hint lets count seat ebp and len/result
       edi as orig, differentiating the suffixes). */
    /* B20R43: register count, plain len below (R42 plain count inert obj378 vs orig396; asm count ebp xor ebp,ebp/mov ebp,2, len edi mov edi,2 then edi=result -- hint swap untried with field tail1: count priority seats ebp, len natural edi, differentiating exits so tails emit). */
    enum ECount0048B210 { ECount0048B210_ }; register ECount0048B210 count; /* B20R112: enum-typed register count, twin 0x48b560 R108 form (orig ebp=count xor ebp,ebp/mov ebp,2 at SkipMatches exit vs edi len/result, lea dist+count; register count plain type since R50, enum len R108/hash/delta kept, count type class never varied vs len/result claimants. Cast assigns below, uses promote identically, frame 0x8 expected unchanged. Confirm ebp count home apart from edi len, size toward orig 396; refute inert/frame grows) */
    /* B20R22: register len (obj 376 vs orig 396, -20 = one
       advance tail cross-jumped).  Decl/store order reversal,
       cmp-operand swap, MovePos form and len/result reuse
       B20R3-B20R21 all left the tails merging because len
       (holding result-dist before tail2) homes like count
       (literal 2 at tail1).  len itself was never hinted:
       raising its allocator priority should home it apart
       from count -- orig edi=result at tail2 vs ebp=count
       at tail1 -- differentiating the suffixes so both
       advance tails emit, +20 toward 396). */
    /* B20R50: register len AND register count together (obj378 vs orig396, -18 tail cross-jump; asm count ebp xor ebp/mov ebp,2 live across tail1, len/result edi mov edi,2/edi=result live across tail2 -- register len alone R22 and register count alone R26/R43 each inert, both hints together never tried; raising both priorities should home ebp/edi apart differentiating advance tails). */
    enum ELen0048B210 { ELen0048B210_ }; register ELen0048B210 len; /* B20R108: enum-typed register len (orig edi: mov edi,2 preset 0x48b28d, sub edi,eax len, cmp edi,ecx, push edi matchMinLen, edi=result sar tail; register len R50 plain type, enum delta/hash R100-R105 kept, len type class never varied vs count/result claimants. Confirm edi len chain frame 0x8; refute inert) */
    if (lenLimit <= 2) {
        Helper0048B160_424(p);
        return 0;
    }
    unsigned char *const cur = p->m_0; /* R141: const-pointer cur decl-init at assignment (obj ~392 vs orig 396 frame 0x8; orig mov eax,[esi] 0x48b232 cur=eax never reseated, pp walks lea edi,[eax+2] 0x48b2b2 sub edi,eax len 0x48b2d4, no cur slot home; plain cur declared at entry in every form here, const-pointer cur never tried in this unit. Confirm eax cur chain frame 0x8 size toward 396; refute inert or frame grows) */
    // Batch 18 R3: dist copy local (orig ebx=distances
    // loaded after the hash/delta loads and kept for
    // both stores and the lea at the GetMatches call;
    // the parameter direct reloaded it, -2 bytes).
    // B18R13: register dist (orig ebx=distances kept
    // for both stores and the lea at the GetMatches
    // call; plain dist spilled/reloaded, -2 bytes).
    /* R165: dist declared at assignment below */ /* B20R92: register dist local (plain since B20R4; R89 hinted the distances parameter, but it dies at the dist copy, so the hint never reaches the long-lived value. Orig mov ebx,[distances slot] 0x48b281, ebx=dist held across matchPos spill, count zeroing and the pp loop, used for both dist stores 0x48b2d9, lea eax,[ebx+ebp*4] 0x48b342 and sub edi,ebx 0x48b370. Twins 0x48b3a0 R85 and 0x48b560 R87 carry register dist; here last present B18R13 on the old shape, untried with R88 lenLimitReg, R90 c2shift, R91 const end. Confirm: ebx=dist from 0x48b281-equivalent through the result sub, size toward orig 396; refute: inert, ebx already seated by live range, or frame grows) */
    unsigned int *hash; /* R148: register hash hint dropped (obj 409 vs orig 396 frame 0x8; orig hash is ecx caller-saved transient mov ecx,[esi+0x24] 0x48b256 through both hash stores 0x48b277, dead before cycSize/dist loads, while esi=p, ebx=mask/pos/dist, ebp=hashValue/matchPos/count, edi=hash2/len own the callee-saved seats; register hash B20R116 was dosed at the ~392 shape, plain hash never re-judged in the current 409 overshoot shape after R144-R147 mask/distances probes went inert -- the hint raises a short-lived ecx value into callee-saved contention). Confirm: toward 396, ecx hash chain, frame 0x8; refute: inert 409. */ /* B20R116: register hash, twin asymmetry (orig ecx=hash mov ecx,[esi+0x24] 0x48b256 through both hash stores; b3a0/b560 register-const hash, here always plain). Confirm ecx hash seat; refute inert) */ /* R81: declared here, loaded in hash block below */
    // Batch 17 R7: hashMask local loaded after cur, pos
    // after the hash (orig ebx=m_2c before the crc load,
    // then ebx=pos, ecx=p->m_24, hashValue through ebp
    // slot, delta2 in edx; pos before the hash gave
    // ebp=pos, ebx=hash, delta2 in ecx).
    {
        // B19R6: register mask (orig ebx=m_2c before
        // the crc load, edi=hash2, ebp=hashValue
        // spilled, ebx=pos late, edx=delta2; plain
        // mask folded to and edx,[esi+0x2c] with
        // pos in ebx early, -4 bytes).
        // B19R8: plain mask on the both-spills frame
        // (orig frame sub 8, ebx=m_2c then ebx=pos,
        // edi=hash2, ebp=hashValue spilled, edx=
        // delta2; register mask inflated frame to
        // sub 0xc and rotated hash homes, -4).
        // B19R12: mask declared here, loaded after
        // hash2Value below (R11 TU split inert, -4;
        // orig ebx=m_2c loaded after cur[0]/cur[1]
        // loads, before crc xor, ebx=pos late --
        // mask-first folded to and edx,[esi+0x2c]
        // with ebx=pos early; register mask R6 and
        // plain mask R8 both -4, load position is
        // the untried lever).
        /* B20R72: mask local born before the crc load
           (obj387 vs orig396; asm movzx cur[0]/cur[1],
           push ebx, mov ebx,[esi+0x2c] mask, push ebp/
           edi, mov edi,crc, xor ecx,edi, and edi,0x3ff,
           xor edx,ecx, mov ecx,hash, and edx,ebx -- mask
           is a ebx register load before the crc xor, then
           ebx=pos late.  Direct &= p->m_2c folds to a
           single and-mem and pos seats ebx early, -2 of
           the -9.  Mask locals R6/R8/R12 were judged only
           on pre-spill/pre-alias shapes at -4; untried
           with hashValue spill R51 + negDelta alias +
           lenLimitReg/field-copy tail). */
        /* R79: cur bytes named before mask (asm
           movzx edx,cur[0] / movzx ecx,cur[1] at
           0x48b234 before push ebx / mov ebx,mask
           and the crc load edi=[esi+edx*4+0x60] --
           mask-first lets VC load mask/crc ahead
           of the cur bytes; c0/c1 copies mirror
           the asm load order, dead after hash). */
        register const unsigned int c0 = cur[0]; /* R142: register+const c0, mirror register+const c1 R136 (obj ~392 vs orig 396 frame 0x8; c1 got the hint R136, c0 plain const since B20R109, hint never on c0 here). Orig movzx edx,byte ptr [eax] 0x48b234, edx=c0 feeds crc load mov edi,[esi+edx*4+0x60] 0x48b241 then xor edx,edx/mov dh,[eax+2] c2shift 0x48b245-47 reuses edx. Confirm: edx c0 movzx/crc-index/dh-reuse chain, size toward 396 frame 0x8; refute: inert ~392 or frame grows) */ /* B20R109: const c0/c1 write-once movzx temps orig 0x48b234 */
        register const unsigned int c1 = *(cur + 1); /* R163: deref+disp8 c1 load (orig movzx ecx,[eax+1] 0x48b237); R136: register+const c1, plain const dropped, mirror register-const crc (orig movzx ecx,[eax+1] 0x48b237 xor ecx,edi crc fold 0x48b24a, obj toward orig 396 frame 0x8; c0/c1 const-only R109, hint never on c1. Confirm: ecx c1 xor chain size toward 396; refute: inert) */
        const unsigned int mask = p->m_2c; /* R147: register mask hint dropped, R144 revert probe (obj 409 vs orig 396 after R144 register+const mask + R145 load order, ~392 before; R146 register-distances drop already applied; orig mov ebx,[esi+0x2c] 0x48b23c write-once, and edx,ebx 0x48b259, ebx reused pos/dist, const-only mask R96 was the ~392 shape). Confirm: toward 396 frame 0x8 ebx mask/pos reuse; refute: inert 409 (R145 culprit) or growth revert. */ /* R144: register+const mask, twin 0x48b3a0 R142 form (obj ~392 vs orig 396 frame 0x8; const-only since R96, register mask judged only pre-const B19). Orig mov ebx,[esi+0x2c] 0x48b23c, and edx,ebx 0x48b259, ebx reused pos 0x48b25b. Confirm ebx mask/pos reuse chain, size toward 396 frame 0x8; refute inert ~392 or frame grows */ /* B20R96: const mask (orig mov ebx,[esi+0x2c] 0x48b23c held across crc load/xor edi,ecx to and edx,ebx 0x48b259, ebx reused mov ebx,[esi+0x4] pos 0x48b25b; register mask B19 inflated frame, const never; register hash fights orig ecx caller-saved hash 0x48b256-0x48b277). Write-once claimant may seat ebx early without claiming a new callee-saved seat. Frame 0x8, no EH. Confirm: ebx mask/pos reuse, size toward 396; refute: inert. */
        /* B20R90: cur[2] shift named and born before
           hashValue (orig xor edx,edx / mov dh,[eax+2]
           at 0x48b245, edx=cur[2]<<8 held across xor
           ecx,edi crc fold and and edi,0x3ff, consumed
           by xor edx,ecx at 0x48b254 -- the inline
           cur[2]<<8 at the xor point lets VC sink the
           byte load past the hash2 masking. c0/c1 byte
           temps R79 and mask birth R72 dosed, register
           distances R89 inert; the third byte temp
           completing the asm load order is untried.
           Confirm xor edx,edx/mov dh before the crc
           xor, size toward 396; refute inert or the
           temp takes a slot home) */
        /* B20R93: crc load split out, c2shift born
           after it (orig mov edi,[esi+edx*4+0x60] crc
           at 0x48b241 consumes edx=c0, only then xor
           edx,edx / mov dh,[eax+2] reuses edx for
           c2shift, xor ecx,edi folds c1 -- R90 births
           c2shift before the crc load, so c0 and
           c2shift are simultaneously live and cannot
           share edx, rotating the head seats. Temp
           intro + reorder, no volatile/register.
           Confirm edx=c0 index then edx=c2shift,
           edi=crc, size toward orig 396; refute
           inert, scheduler already sequenced it) */
        const unsigned int crc = p->m_60[c0]; /* B20R151: register crc hint dropped, const kept (obj 409 vs orig 396 frame 0x8; register+const crc B20R128 dosed at ~392 shape, plain-const crc never re-judged in current 409 overshoot after R146 distances/R147 mask/R148 hash hint-drops went inert). Orig crc is edi transient: mov edi,[esi+edx*4+0x60] 0x48b241, xor ecx,edi 0x48b24a, edi immediately reused mov edi,ecx hash2 copy 0x48b24c -- write-once value dead at the xor while esi=p, ebx=mask/pos/dist, ebp=hashValue/matchPos/count, edi=hash2/len own callee-saved seats; the hint raises this transient into callee-saved contention. Confirm: size toward 396, edi crc load/xor/hash2-reuse chain, frame 0x8; refute: inert 409 or growth revert. */ /* B20R128: register+const crc (const-only R111; orig mov edi,[esi+edx*4+0x60] 0x48b241, xor ecx,edi 0x48b24a, edi reused hash2 copy, frame 0x8 orig 396. Confirm edi crc/xor/reuse; refute inert/frame grows) */ /* B20R111: const crc (orig mov edi,[esi+edx*4+0x60] crc 0x48b241 write-once, consumed xor ecx,edi 0x48b24a, edi then reused mov edi,ecx hash2 copy 0x48b24c; crc split/birth order R93 and xor operand order R102 dosed, const c0/c1 R109, const mask/c2shift R96/R106 and enum hash/hash2 R104/R105 kept, crc is the last plain mutable head claimant against those seats and may coalesce or slot-home rotating edi/ecx. Same value/order, frame 0x8 expected unchanged, no EH. Confirm: edi crc load/xor then edi hash2 reuse, size toward orig 396; refute: inert or frame grows) */
        unsigned int c2shift = 0; ((unsigned char *)&c2shift)[1] = cur[2]; /* B20R117: byte-store c2shift (orig xor edx,edx / mov dh,[eax+2] 0x48b245-47, edx=c2shift then xor edx,ecx 0x48b254; shift form since R90/R106 const. Confirm xor/mov dh pair, size toward 396; refute inert or frame slot) */
        hashValue = (EHash0048B210)(c1 ^ crc); /* B20R105 enum assign */ /* B20R102: hash xor operands swapped c1-first, twin 0x48b3a0 R101 form (orig movzx ecx,cur[1] 0x48b237, crc in edi 0x48b241, xor ecx,edi 0x48b24a destination is the c1 register, then mov edi,ecx hash2 copy 0x48b24c and xor edx,ecx c2shift fold 0x48b254; crc-first here makes crc the xor destination claimant and can rotate edi/ecx homes. Confirm xor into c1 reg, size toward orig 396 frame 0x8; refute inert) */
        hash2Value = (EHash20048B210)hashValue; (unsigned int &)hash2Value &= 0x3ff; /* B20R120: hash2 copy + compound mask (orig mov edi,ecx / and edi,0x3ff in place 0x48b24c-4e; fused masked birth plain reassign since R104, hash mask compound R118. Confirm edi copy/and chain, size toward orig 396 frame 0x8; refute inert) */
        // B19R7: hash2Value spill restored on top of
        // the register mask + hashValue spill (orig
        // edi=hash2 through its slot, reloaded for
        // the delta load/hash store; no hash2 spill
        // left -4 inert R5/R6).
        // B19R10: no hash2Value spill (orig frame
        // sub 8, edi=hash2, ebp=hashValue spilled;
        // R7 spill restored inflated frame to
        // sub 0xc and rotated hash homes, -4).
        // B19R2: hash2Value spill right after its
        // computation, before the cur[2] xor (orig
        // hash2 through its slot, reloaded for the
        // delta load and hash store; no spill and
        // late spill both -2 bytes).
        // B19R5: no hash2Value spill, hashValue spill
        // restored below (orig ebx=mask early, edi=
        // hash2, ebp=hashValue spilled to its slot,
        // ebx=pos late, matchPos slot; hash2 spill +
        // no hashValue spill rotated the set, -8).
        // B19R1: no hash2Value spill with register
        // dist (orig edi=hash2 held through the delta
        // load and hash store, no slot traffic; the
        // spill on top of register dist was -2).
        // Batch 18 R9: hash2Value volatile spill store
        // (orig hash2 through its slot, reloaded for
        // the delta load and hash store; plain hash2
        // stayed in a register, -2 bytes).
        // B18R12: no hash2Value spill, hashValue spill kept.
        c2shift ^= (unsigned int)hashValue; hashValue = (EHash0048B210)c2shift; /* B20R121: c2shift compound xor fold (orig xor edx,ecx 0x48b254 destination edx=c2shift seat, then and edx,ebx; c2shift-first plain reassign R103 kept operand order but births hashValue claimant. Confirm xor into c2shift seat, size toward orig 396 frame 0x8; refute inert) */ /* B20R105 enum assign */ /* B20R103: c2shift-fold xor operands swapped c2shift-first (orig xor edx,ecx at 0x48b254 destination is edx=c2shift seat, ecx=hashValue preserved from xor ecx,edi 0x48b24a/mov edi,ecx hash2 copy, then and edx,ebx mask 0x48b259 and mov ebp,edx spill seat 0x48b25e; hashValue ^= c2shift form before seats hashValue as xor destination claimant, R90 dosed c2shift temp, R93 its birth order, R102 only the first c1^crc xor swap, this second fold order never varied. Confirm xor into c2shift reg then and/mov ebp from it, size toward orig 396 frame 0x8; refute inert or hashValue home rotates) */
        hash = p->m_24; /* R81: mov ecx,[esi+0x24] at 0x48b256, between xor edx,ecx and and edx,ebx */
        (unsigned int &)hashValue &= mask; /* B20R118: compound-assign hash mask, twin b3a0 R116/b560 R117 form (orig and edx,ebx 0x48b259 mutates edx hash home in place; plain enum reassign since R105, compound axis never on this and here. Confirm and in place, size toward 396 frame 0x8; refute inert) */
        /* B20R51: hashValue volatile spill store (obj378 vs orig396; asm ebp=hashValue mov [esp+0x14],ebp 0x48b260 before matchPos load, reload mov edi,[esp+0x14] 0x48b273 for hash store, negDelta reuses same slot 0x48b2aa -- plain hashValue + negDelta alias R46 keeps value register-only, slot store/reload pair missing; spill doses on pre-alias shapes inert, untried with alias+field tail+both-register R50 inert). */
        pos = p->m_4; /* R85: pos load before spill, asm mov ebx,[esi+0x4] at 0x48b25b between and edx,ebx and mov ebp,edx/slot store; pos-after-block lets VC sink the ebx load past the spill */
        *(volatile unsigned int *)&hashValue = hashValue;
        // B19R9: hashValue spill restored, plain
        // mask kept (orig ebx=m_2c then ebx=pos,
        // edi=hash2, ebp=hashValue spilled to its
        // slot, edx=delta2; R8 hash2-spill-only on
        // the plain-mask frame rotated pos/hash
        // homes early, -8; both spills + register
        // mask in R7 was -4, both + plain untried).
        // B19R8: no hashValue spill (twin shape).
        // B19R4: no hashValue spill, hash2Value
        // spill kept (orig hashValue through ebp
        // slot once; both spills on top of the
        // spelled-out advance tails left -4 bytes,
        // halving the spill dose).
    }
    // Batch 17 R5: R4 no-pos/index-loop/plain-Advance
    // collapsed the function by 49 bytes (333 vs orig
    // 396); pos local restored, distances written via
    // count (faithful LzFind Bt2 shape) as the twist.
    // Batch 17 R8: hash pointer local (orig ecx=p->m_24
    // kept across the matchPos/delta2 loads and both
    // stores, ebx=pos, delta2 in edx; direct p->m_24
    // indexing took ebx for the hash, edx for pos and
    // reloaded the hash pointer, -15 bytes).
    {
        matchPos = (EMatchPos0048B210)hash[0x400 + hashValue]; /* R145: orig load order restored with R134 chained stores kept (orig mov ebp,[ecx+ebp*4+0x1000] matchPos 0x48b264 before mov edx,ebx/sub edx,[ecx+edi*4] delta2 0x48b26b-6d; R135 upstream delta-first judged only with the chain, orig order only with separate stores; obj ~392 vs orig 396 frame 0x8). Confirm ebp matchPos load ahead of edx delta2 sub, size toward 396; refute inert ~392. */
        (unsigned int &)delta2 = pos; (unsigned int &)delta2 -= hash[hash2Value];
        // Batch 18 R11: no delta2 volatile spill store
        // (orig delta2 in edx for the compare and the
        // dec/store pair; R10 spill overshot, +9).
        hash[hash2Value] = hash[0x400 + *(volatile unsigned int *)&hashValue] = pos; /* R134: chained double hash store, twin R132 form (obj ~392 vs orig 396 frame 0x8; separate stores since early rounds, chain never tried here, twin 0x48b3a0/0x48b560 chained triple store R132). Orig mov [ecx+edi*4],ebx hash[hash2] 0x48b270, mov edi,[esp+0x14] hashValue reload 0x48b273, mov [ecx+edi*4+0x1000],ebx 0x48b277 -- reload interleaved between the two pos stores, pos single RHS in ebx; separate statements let VC schedule the reload/store pair as its own claimant sequence. Indices disjoint (hash2<=0x3ff, other>=0x400), volatile read once, semantics identical. Confirm: size toward 396, edi reload between stores; refute: inert or reload hoists ahead of both stores. */ /* B20R51: mov edi,[esp+0x14] reload before store [ecx+edi*4+0x1000] */
    }
    // Batch 18 R4: dist assigned after the hash stores
    // (orig ebx=distances loaded once the hash/delta
    // work is done, kept for both stores and the lea at
    // the GetMatches call; assigning before the hash
    // spilled/reloaded it, -2 bytes).
    const unsigned int cycSize = p->m_18; /* R152: register cycSize hint dropped, const kept (obj 409 vs orig 396 frame 0x8; register+const R150 added at 409 shape, plain-const last judged B20R97 at ~392 shape; R146/R147/R148/R151 hint-drops inert, cycSize next in series). Orig mov ecx,[esi+0x18] 0x48b27e, cmp edx,ecx 0x48b28b, ecx reused cur-delta2 0x48b298. Confirm: ecx load/cmp chain, size toward 396 frame 0x8; refute: inert 409. */ /* B20R150: register+const cycSize, twin b3a0/b560 form (409 vs orig 396 frame 0x8; const-only B20R97, register only pre-const). Orig mov ecx,[esi+0x18] 0x48b27e cmp edx,ecx 0x48b28b ecx reused cur-delta2. Confirm ecx load/cmp chain size toward 396 frame 0x8; refute inert 409 or cycSize pulled callee-saved. */ /* B20R97: const cycSize, register hint dropped (obj toward orig 396; const mask R96, volatile matchPos first call R95, register cycSize in current skeleton, const cycSize never tried here). Orig cycSize is ecx write-once: mov ecx,[esi+0x18] 0x48b27e, cmp edx,ecx delta2 0x48b28b, ecx immediately reused cur-delta2 0x48b298, while esi=p, ebx=mask/pos/dist, ebp=hashValue/count, edi=hash2/len own callee-saved seats. Register hint invites a callee-saved claim orig does not have and rotates those; const write-once claimant seats ecx and dies at the compare. Same load/value/order, frame 0x8 expected unchanged, no EH. Confirm: ecx cycSize cmp, size toward 396; refute: inert or cycSize callee-saved. */ /* R83: asm mov ecx,[esi+0x18] at 0x48b27e, ecx held across dist load/matchPos spill/xor ebp count for cmp edx,ecx at 0x48b28b -- cycSize copy R80 + count/len split R82 in place, hint on cycSize itself untried */
    register unsigned int *dist = distances; /* R165: dist decl sunk to assignment decl-init (orig mov ebx,[esp+0x20] distances 0x48b281 after hash stores; orig 396 frame 0x8). Confirm late ebx load toward 396; refute inert or frame grows. Same pointer/order. */
    *(volatile unsigned int *)&matchPos = matchPos; /* B20R78: mov [esp+0x10],ebp at 0x48b285, ebp then freed for count */
    // Batch 18 R8: len set before count, as in
    // 0x48b3a0 (orig xor ebp,ebp for count, mov edi,2
    // for len; count-first swapped the pair, -2).
    count = (ECount0048B210)0; /* B20R112 enum assign */
    len = (ELen0048B210)2; /* B20R119: len preset before delta2 test, upstream Bt2 form (orig xor ebp,ebp count / cmp edx,ecx / mov edi,2 0x48b289-8d, edi=len preset surviving both jnc and first-byte jnz to push edi matchMinLen; len=2 only in else arm since R82 makes edi birth branch-local. Confirm mov edi,2 between cmp and jnc, size toward orig 396 frame 0x8; refute inert or preset sunk into else) */
    register unsigned int lenLimitReg; /* B20R125: register lenLimitReg (orig lenLimitReg is ecx caller-saved: mov ecx,[esp+0x1c] reload 0x48b2ae feeding lea ebp,[eax+ecx] end 0x48b2b5, reload 0x48b2d0 cmp edi,ecx lenLimit, push ecx last at 0x48b301; else-path reload 0x48b33a push ecx 0x48b35f, while esi=p, ebx=dist, ebp=count, edi=len own callee-saved seats; plain lenLimitReg since R88, register hint never on this claimant -- twins carry register+const lenLimitReg 0x48b3a0 R123, const impossible here since born per-path. Hint may seat ecx apart from count/len homes. Confirm: ecx reload/cmp/push chain, size toward orig 396 frame 0x8; refute: inert or lenLimitReg pulled callee-saved rotating count/dist) */ /* B20R88: one lenLimit copy for both exits, born per-path below */
    if (delta2 < cycSize && *(cur - delta2) == cur[0]) { /* B20R107: combined delta/byte condition, single no-match arm (orig cmp edx,ecx/jnc 0x48b33a reload 0x48b28b-92, byte cmp/jnz 0x48b33a 0x48b29e-a0, mov edi,2 len preset; nested ifs with duplicated len=2/reload arms here. Confirm both jumps to one reload site, size toward orig 396 frame 0x8; refute inert or len preset lost) */ /* B20R101: pointer-deref delta2 first-byte compare, delta3 twin form (orig mov ecx,eax / sub ecx,edx / mov cl,[ecx] / cmp cl,[eax] at 0x48b298-9e, ecx scratch clobbered, eax=cur preserved; negative-index cur[-(int)delta2] before. Confirm sub into ecx + deref, size toward orig 396 frame 0x8; refute inert or cur clobbered/reloaded) */
        // Batch 17 R2: index len loop (original neg-delta
        // slot, [edi+neg] vs [edi]); R1 pointer loop gave
        // pb-pointer arithmetic and merged Advance tails.
        // Batch 17 R3: pointer len loop (orig edi=cur+2,
        // ebp=cur+lenLimit, neg-delta slot).
        // Batch 17 R5: pointer len loop restored (R3 form,
        // orig edi=cur+2, ebp=cur+lenLimit, neg-delta slot).
        {
            // Batch 17 R6: explicit neg-delta local (orig neg
            // ecx; mov [slot],ecx; loop cmp [edi+neg],[edi];
            // pp[-(int)delta2] kept a pp-delta pointer).
            // B20R2: walking-pointer len loop restored
            // (index form B19R14 collapsed 392 -> 371
            // vs orig 396; orig edi=cur+2 / ebp=cur+
            // lenLimit / neg-delta slot reloaded per
            // iteration).  pp seeded from the literal
            // cur+2 (len is 2 here) with a named end
            // pointer declared before pp -- the
            // pre-B19R14 form was pp=cur+len with the
            // end recomputed in the condition, obj
            // 392; literal seed + named end is the
            // untried combination, +4 toward 396.
            /* B20R40: negDelta/pp/end in asm birth order (R39 volatile negDelta alone inert obj376; asm neg ecx/mov [esp+0x14],ecx negDelta slot first, mov ecx,[esp+0x1c] lenLimit, lea edi,[eax+2] pp, lea ebp,[eax+ecx] end -- end declared first homes ebp before pp/edi; mirror birth order pp before end). */
            /* B20R46: negDelta aliased onto the dead
               hashValue slot, twin form (R45 volatile
               matchPos inert obj378 vs orig396; asm
               hashValue ebp stored [esp+0x14] at
               0x48b260, neg ecx / mov [esp+0x14],ecx
               negDelta reuses that same slot, loop
               reload mov ecx,[esp+0x14] -- own volatile
               negDelta local takes a separate home and
               hashValue never gets its slot store). */
            volatile int &negDelta =
                *(volatile int *)&hashValue;
            negDelta = -(int)delta2;
            register unsigned char *pp = cur + 2; /* B20R113: register pp (orig lea edi,[eax+2] 0x48b2b2, inc edi 0x48b2cb, sub edi,eax len 0x48b2d4; guarded loop R87/const end R91/negDelta alias R46 kept, pp claimant never hinted vs register len/count. Confirm edi pp chain, size toward orig 396 frame 0x8; refute inert or frame grows) */
            /* B20R57: end born via volatile lenLimit
               slot reload (obj392 vs orig396; asm mov
               ecx,[esp+0x1c] lenLimit reload at
               0x48b2ae, lea ebp,[eax+ecx] end -- plain
               lenLimit register-resident emits lea
               from register, missing the 4-byte slot
               reload; volatile reads at compare R54
               and call arg R55 overshot, end-pointer
               birth is the remaining asm reload point,
               value consumed immediately by the lea). */
            /* B20R91: const-pointer end (orig lea
               ebp,[eax+ecx] end at 0x48b2b5, ebp held
               unrewritten for cmp edi,ebp at the entry
               guard 0x48b2b8 and after inc edi at
               0x48b2cc, while pp walks in edi -- end is
               write-once, pp is the mutated pointer;
               plain end and plain pp are equal pointer
               claimants, so end can lose the ebp seat
               to pp/count. c2shift byte temp R90,
               register distances R89, shared lenLimitReg
               R88, guarded loop R87 all kept; const on
               end itself untried here. Confirm end=ebp
               with pp=edi, size toward orig 396; refute
               inert or homes rotate) */
            register unsigned char *const end = cur + /* B20R124: register+const end (orig end=ebp callee-saved: lea ebp,[eax+ecx] 0x48b2b5, cmp edi,ebp 0x48b2b8 entry guard + 0x48b2cc loop test, dead after; ebp seat is sequential with count xor ebp,ebp 0x48b289 before and mov ebp,2 0x48b2de after, pp=edi register R113. Const end alone kept, register hint never on this claimant; twins' end is caller-saved edx/ecx so this seat is b210-specific. Confirm: ebp end chain, size toward orig 396, frame 0x8; refute: inert or count/pp homes rotate) */
                *(volatile unsigned int *)&lenLimit;
            /* B20R87: guarded do-while pp loop (asm
               cmp edi,ebp pp/end + jz 0x48b2d4 entry
               guard at 0x48b2b8, loop head mov
               ecx,[esp+0x14] negDelta / mov cl,[edi+ecx]
               / cmp cl,[edi] / jnz exit at
               0x48b2c0-0x48b2c9, then inc edi / cmp
               edi,ebp / jnz loop at 0x48b2cb-0x48b2ce --
               end test only at entry and after inc,
               never at the loop head; while(pp!=end &&
               ...) puts the end test in the head
               condition. Walking-pointer form B20R2 and
               negDelta alias B20R46 kept, loop-condition
               shape itself never dosed here) */
            if (pp != end) {
                do {
                    if (pp[negDelta] != *pp)
                        goto len0048b210; /* R164: loop mismatch exit as goto, distinct from end exit (orig jnz reload vs end fallthrough) */
                    pp++;
                } while (pp != end);
            }
len0048b210:;
            len = (ELen0048B210)(pp - cur); /* B20R108 enum assign */
        }
        // Batch 18 R5: literal dist[0]/dist[1] stores,
        // count assigned 2 (orig mov [ebx],edi; mov
        // [ebx+4],edx; mov ebp,2; dist[count] indexing
        // strength-reduced the stores, 394 vs 396).
        // Batch 18 R6: delta2 decremented in place
        // between the two stores (orig dec edx after
        // the len compare, mov [ebx],edi; mov
        // [ebx+4],edx; the delta2-1 expression kept a
        // second copy of delta2 live, -2 bytes).
        // Batch 18 R7: delta2 decremented before
        // both stores (orig dec edx, cmp len, then
        // mov [ebx],edi; mov [ebx+4],edx; decrement
        // between the stores kept delta2 live, -2).
        /* R75W10: lenLimit slot reload before the
           dec/stores, held for compare + call push
           (asm mov ecx,[esp+0x1c] at 0x48b2d0 before
           sub edi,eax/dec edx/stores, cmp edi,ecx,
           same ecx pushed last at 0x48b301; plain
           lenLimit compare R55 leaves the reload
           out, volatile compare R54 overshot --
           pre-store copy is the R56 pattern). */
        /* B20R88: this reload is the shared lenLimitReg
           (asm mov ecx,[esp+0x1c] 0x48b2d0, ecx held
           through stores/cmp, pushed last at 0x48b301
           or, via jnz 0x48b33e skipping the 0x48b33a
           reload, at 0x48b35f -- one reload per path;
           separate lenLimitCmp + unconditional
           lenLimitReg reloads twice on this path) */
        lenLimitReg =
            *(volatile unsigned int *)&lenLimit;
        (unsigned int &)delta2 -= 1; /* B20R115: compound-assign delta2 dec (orig dec edx in place 0x48b2d6 between sub edi,eax len 0x48b2d4 and cmp edi,ecx / dist stores [ebx]=edi,[ebx+4]=edx 0x48b2d9-db; enum delta2 R100 kept, dec plain enum reassign since, compound never tried here. Confirm dec edx between sub and stores, size toward orig 396 frame 0x8; refute inert) */
        /* R84: dist stores in pointer-deref form
           (asm mov [ebx],edi / mov [ebx+4],edx at
           0x48b2d9, ebx=dist base with displacement
           only, no index register -- dist[0]/dist[1]
           index form was the B18R5 dose vs dist[count];
           deref form untried on current shape). */
        /* R137: limitHit flag claimant eliminated, direct len test after stores below (orig sub edi,eax len 0x48b2d4, dec edx, cmp edi,ecx lenLimit 0x48b2d7, mov [ebx],edi / mov [ebx+4],edx stores, mov ebp,2 count, jnz 0x48b2e3 -- flags only, no materialised flag home, upstream Bt3 distances/offset stores then if maxLen==lenLimit; obj ~392 vs orig 396 frame 0x8, const limitHit born before stores in every recent form). Confirm: cmp edi,ecx sequenced with stores/jnz, no flag home, size toward 396; refute: inert ~392 or cmp sinks past count changing push chain. */
        dist[0] = len; /* R139: upstream Bt2 index stores distances[0]/[1] (obj ~392 vs orig 396 frame 0x8; deref form since R84, index form last judged B18 pre-R137 direct-test shape; orig mov [ebx],edi / mov [ebx+4],edx 0x48b2d9-db ebx=dist base). Confirm: [ebx]/[ebx+4] stores, size toward 396; refute: inert ~392. */
        dist[1] = delta2;
        count = (ECount0048B210)2; /* B20R112 enum assign */
        /* B20R55: plain lenLimit compare again (R54
           volatile compare overshot obj392->402 vs
           orig396; the single asm reload mov ecx,
           [esp+0x1c] at 0x48b2d0 is dosed at the
           second call below instead, where the same
           reload at 0x48b33a feeds push ecx). */
        if (len == lenLimitReg) { /* R137: direct test, see above */ /* B20R88: cmp edi,ecx */
            /* B20R52: cur arg reloaded from p->m_0 (obj390 vs orig396; asm mov edx,[esi] m_0 reload at 0x48b2f4 before push edx for the 0x48b030 call -- cur local register-resident misses field reload; hashValue spill R51 moved 378->390, continue with remaining asm reloads). */
            /* B20R76: field-arg copies for the first
               call too, born in asm load order (obj
               390 vs orig 396, -6; asm 0x48b2e5-
               0x48b301 every field arg is mov reg,
               [esi+X] then push reg -- m_30/m_18/
               m_14/m_28/m_0/m_4 load order, matchPos
               slot and lenLimitCmp pushed last --
               never push [esi+X] direct.  Passing
               p-> fields direct here lets VC emit
               3-byte push-mem where orig has 4-byte
               mov+push, -1 per field x 6 fields =
               exactly the -6.  R59 dosed the same
               copies at the second call only; this
               call was left direct.  If CI size
               reaches 396 the push-mem account was
               right; overshoot means copies took
               slot homes instead). */
            register const unsigned int bCut = p->m_30; /* R156: register+const bCut first call (obj 409 vs orig 396 frame 0x8; const-only B20R110, hint never on any b/a field-arg copy here; twin 0x48b3a0 register+const aCut R154/R155 kept, R146-R155 hint-drops/register+enum completions inert). Orig mov edx,[esi+0x30] 0x48b2e5 write-once, held across m_18 load, push edx 0x48b2eb, never retained; plain-const copy is an equal claimant that may take a callee-saved/slot home rotating the push chain. Confirm: toward 396, edx load/push amid field copies, frame 0x8; refute: inert 409 or frame grows. */ /* B20R110: const field-arg copies both calls, twin 0x48b560 R109 form (orig each copy write-once edx/eax load then push 0x48b2e5-0x48b301 and 0x48b33e-0x48b35e, never retained; plain copies R59/R76 are equal mutable claimants vs len/count/result and may take callee-saved/slot homes rotating push chain, const type class never varied here. Confirm edx/eax mov+push pairs, size toward orig 396 frame 0x8; refute inert) */
            register const unsigned int bCycSize = p->m_18; /* R157: register+const bCycSize first call (obj 409 vs orig 396 frame 0x8; const-only B20R110, register+const bCut R156 kept, hint never on bCycSize here; twin 0x48b3a0 register+const aCycSize R156 kept). Orig mov eax,[esi+0x18] 0x48b2e8 write-once, held across push edx and m_14 load, push eax 0x48b2ef, never retained; plain-const copy is an equal claimant that may take a callee-saved or slot home rotating the push chain. Confirm: toward 396, eax load/push amid field copies, frame 0x8; refute: inert 409 or frame grows. */
            register const unsigned int bCyc = p->m_14; /* R158: register+const bCyc first call (obj 409 vs orig 396 frame 0x8; const-only B20R110, register+const bCut R156 and bCycSize R157 kept, hint never on bCyc here). Orig field copies load then push amid 0x48b2e5-0x48b2ef chain, bCyc write-once m_14 copy never retained; plain-const copy is an equal claimant that may take a callee-saved or slot home rotating the push chain. Confirm: toward 396, m_14 load and push amid field copies, frame 0x8; refute: inert 409 or frame grows. */
            register unsigned int *const bSon = p->m_28; /* R159: register+const bSon first call (obj 409 vs orig 396 frame 0x8; const-only since B20R110, register+const bCut R156, bCycSize R157 and bCyc R158 kept, hint never on bSon here). Orig mov eax,[esi+0x28] 0x48b2f0 write-once, held across push edx and the m_0 load, push eax 0x48b2f6, never retained; the plain const-pointer copy is an equal claimant that may take a callee-saved or slot home in the overshoot. Confirm: size toward 396, eax bSon load and push, frame 0x8; refute: inert 409 or frame grows. */
            register unsigned char *const bCur = p->m_0; /* B20R160: register+const bCur first call (obj 409 vs orig 396 frame 0x8; const-pointer only since B20R110, register+const bCut R156 bCycSize R157 bCyc R158 bSon R159 kept, hint never on bCur here). Orig mov edx,[esi] 0x48b2f4 write-once, held across push eax bSon and m_4 load, push edx 0x48b2fa, never retained; plain const-pointer copy is an equal claimant that may take a callee-saved seat. Confirm: size toward 396 frame 0x8, edx bCur load/push chain; refute: inert 409 or frame grows. */
            register const unsigned int bPos = p->m_4; /* B20R161: register+const bPos first call (obj 409 vs orig 396 frame 0x8; const-only since B20R110, register+const bCut R156 bCycSize R157 bCyc R158 bSon R159 bCur R160 kept, hint never on bPos here, last plain-const field-arg copy of the first call). Orig mov eax,[esi+4] 0x48b2f7 write-once, held across push edx bCur 0x48b2fa and the matchPos slot load, push eax 0x48b2ff, never retained; the plain-const copy is an equal claimant that may take a callee-saved or slot home in the overshoot. Confirm: size toward 396 frame 0x8, eax bPos load and push amid field copies; refute: inert 409 or frame grows. */
            Func0048B030(lenLimitReg, *(volatile unsigned int *)&matchPos, bPos, bCur, bSon, /* B20R95: volatile matchPos read first call too (orig reloads matchPos slot both calls mov edx,[matchPos slot] 0x48b2fb push edx here, 0x48b359 second; only second volatile R86 half-dose; plain here can push-mem/reuse register missing mov+push toward orig 396. Confirm mov+push; refute push-mem/inert) */ /* B20R88: push ecx last */
                         bCyc, bCycSize, bCut);
            /* B20R41: first advance tail in plain field-increment MovePos form (obj 376 vs orig 396, -20 = one tail cross-jumped; asm tail1 ebx=m_14/edi=m_0/edx=m_4/ecx=m_8 loads, inc ebx/edi/edx, stores m_14/m_0/m_4, mov eax,edx cmp eax,ecx, literal mov eax,2 return -- while tail2 ebp=m_14/ebx=m_0 with edi=result live. Spelled-locals tail1 + differentiated tail2 (decl/store reversal, volatile, fused, register, reference, diff-zero R20-R30) canonicalise identical and merge; field increments here were only ever paired with a plain tail2 (B17), never with the current differentiated tail2, so this suffix shape cannot cross-jump into it and both tails emit). */
            /* B20R47: spelled tail1 locals in asm load
               order + posCheck copy (obj378 vs orig396,
               tails cross-jump; asm tail1 ebx=m_14,
               edi=m_0, edx=m_4, ecx=m_8, inc ebx/edi/edx,
               mov eax,edx cmp eax,ecx, stores m_14/m_0/m_4
               -- field increments R41 only +2 and compare
               direct; posCheck copy is the compare shape
               tail2 lacks, differentiating suffixes). */
            /* B20R48: field increments with clim/cpos locals (R47 spelled tail1 regressed obj378->376 vs orig396; asm tail1 ebx=m_14/edi=m_0/edx=m_4/ecx=m_8, incs, mov eax,edx cmp eax,ecx, stores -- R41 field form was 378, clim loaded first + cpos/posCheck copy keeps compare shape tail2 lacks). */
            /* B20R49: plain field increments in asm inc order m_14/m_0/m_4, compare after (R48 clim/cpos locals regressed obj378->376 vs orig396; asm tail1 ebx=m_14/edi=m_0/edx=m_4/ecx=m_8, inc ebx/edi/edx, mov eax,edx cmp eax,ecx, stores m_14/m_0/m_4 -- clim-first local load is what sank this tail into tail2's shape; bare field form was the 378 shape). */
            {
                p->m_14++;
                p->m_0++;
                p->m_4++;
                if (p->m_4 == p->m_8)
                    Helper0048AD70_424(p);
            }
            /* B20R44: return count, not literal 2 (R43
               hint swap inert obj378 vs orig396; asm
               count=ebp mov ebp,2 before the call, ebp
               preserved across tail1 while ebx=m_14/
               edi=m_0, literal mov eax,2 only after pop
               edi/ebp/ebx -- count is live across tail1
               in ebp and constant-folded at the return,
               which is what homes tail1 apart from
               tail2 ebp=m_14/ebx=m_0; literal return
               makes count dead in tail1 so ebp is free
               for m_14 and the tails cross-jump). */
            return count;
        }
    } else {
        /* B20R119: len preset above, no else-arm len=2 */
        /* B20R88: lenLimit reload on the no-match
           paths only (asm mov ecx,[esp+0x1c] at
           0x48b33a, reached from jnc 0x48b292 and
           first-byte jnz 0x48b2a0, never from the
           match path) */
        lenLimitReg =
            *(volatile unsigned int *)&lenLimit;
    }
    // B20R10F: GetMatches result into len, not count
    // (literal return 2 B20R10 inert, obj 376 vs orig
    // 396, -20 = one advance tail cross-jumped: count
    // homed the same at both exits so the spelled
    // tails merge.  Orig count=ebp at the SkipMatches
    // exit, result count=edi at this exit with len
    // dead -- reusing len for the result should home
    // it in edi, differentiating the tails so both
    // emit, +20.  len is function-scope, dead after
    // the call argument).
    // B20R11F: result pointer kept live across
    // the second advance tail, difference taken
    // after it (reverse-decl tail B20R11 inert,
    // obj 376 vs orig 396, -20 = tails still
    // cross-jumped with len homed like count;
    // orig edi=result live across tail2 while
    // tail1 returns literal 2 after the pops --
    // a live pointer result differentiates the
    // suffix so both tails emit, +20).
    /* B20R53: cur local at second call, p->m_0 reload kept only at first (R52 both reloads overshot obj390->398 vs orig396; asm mov edx,[esi] at both 0x48b2f4 and 0x48b352, but +8 for two 2-byte reloads means cur home/scheduling also shifted -- half dose: first reload retained, second via cur local which compiler already reloads from its home). */
    /* B20R56: lenLimit slot reload hoisted into a
       copy before the call (R55 volatile arg read
       overshot obj392->400 vs orig396; asm mov
       ecx,[esp+0x1c] lenLimit reload at 0x48b33a
       BEFORE the whole push sequence, ecx held
       across all pushes and pushed last at
       0x48b35f -- volatile first-argument read
       evaluates at its push point, forcing an
       extra copy; explicit pre-call copy mirrors
       reload-first/push-last order). */
    /* B20R88: no unconditional reload here; lenLimitReg
       already born on every path above, ecx pushed
       last at 0x48b35f */
    /* B20R59: field-arg copies in orig load order
       (obj387 vs orig396; asm 0x48b33e-0x48b35e every
       field arg is mov reg,[esi+X] then push reg --
       m_30/m_18/m_14/m_28/m_0/m_4 -- never push
       [esi+X] direct; passing p-> fields direct lets
       VC emit 3-byte push-mem, -2 per arg. Copies
       born in load order force mov+push / slot-push
       traffic; cur/matchPos/lenLimitReg forms kept). */
 /* B20R110 const field-arg copies, second call (see bCut) */



    /* B20R77: aCur field copy at the second call
       too, born between aSon and aPos in asm load
       order (pre-R76 obj 390 vs orig 396; asm
       0x48b33e-0x48b35e every field arg is mov
       reg,[esi+X] then push reg, cur included:
       mov edx,[esi] at 0x48b352 before push edx.
       R59 dosed copies for m_30/m_18/m_14/m_28/
       m_4 here but left cur as the register-
       resident local, and R76 added the full
       copy set including bCur=p->m_0 at the
       first call only -- this call is now the
       one asymmetry vs orig and vs twins
       0x48b3a0/0x48b560, which copy aCur at
       both calls.  R52 both-call cur reloads
       overshot 390->398 on the pre-copy shape;
       aCur as a named copy in load order on the
       current copy-set shape is untried.  If CI
       size reaches 396 the missing mov+push
       account was right; overshoot means aCur
       took a slot home instead). */
    /* B20R110 const field-arg copies */
    /* R86: volatile matchPos read at second call only (asm mov edx,[esp+0x2c] 0x48b359 push edx; first call plain, half-dose per twin b3a0 R55/R56) */
    register unsigned int *const result = Func0048AEB0( /* B20R127: const-pointer result, write-once decl-init (orig 396 frame 0x8, obj ~392; const on mask/crc/end etc, never result). Orig mov edi,eax/sub edi,ebx/sar edi,2, result never reseats. Confirm size toward 396 frame 0x8; refute inert/frame grows. */
        lenLimitReg, *(volatile unsigned int *)&matchPos, p->m_4,
                                        p->m_0, p->m_28, p->m_14,
                                        p->m_18, p->m_30,
                                        dist + count, len); /* R167: second-call field-arg temps sunk inline into argument list (copies added R59/R76 at undershoot shape; obj now 409 vs orig 396); confirm interleaved mov+push 0x48b33e-5e shape, size down toward 396 frame 0x8; refute inert 409 or push-mem undershoot. */
    // B20R3: second advance in upstream MovePos
    // field-increment form, first exit keeps the
    // spelled locals (walking loop B20R2 inert at
    // obj 371 vs orig 396, -25 = one advance tail;
    // two identical spelled blocks cross-jump into
    // one copy.  Source-distinct MovePos form at
    // this exit should emit the second tail as
    // orig duplicates it, +25).
    // B20R11: second tail locals declared in
    // reverse order clim/cpos/ccur/cbp (obj 376
    // vs orig 396, -20 = one advance tail still
    // cross-jumped after B20R10F len-reuse; orig
    // tail2 homes ebp=m_14/ebx=m_0 vs tail1
    // ebx=m_14/edi=m_0, so rotating this tail's
    // declaration order should differentiate
    // its homes, break the cross-jump and emit
    // both tails, +20).
    /* B20R13: result difference materialised into len
       BEFORE the second advance tail (obj 367 vs orig
       396, -29 = one cross-jumped advance tail; orig
       computes edi=result-dist, sar edi,2 before the
       tail increments/stores and keeps edi live across
       them, while tail1 returns literal 2 after the
       pops -- that pre-tail sar is what differentiates
       the two suffixes.  B20R11F kept only the result
       pointer live with the difference taken after the
       tail, so the tails still merged; len's home is
       already edi from len=2). */
    len = (ELen0048B210)(result - dist); /* B20R129 upstream pointer-diff re-judged; orig sub/sar edi. Confirm ->396; refute inert. */ /* B20R123: byte-difference + arithmetic-shift len materialisation (orig mov edi,eax result 0x48b36e / sub edi,ebx dist 0x48b370 / sar edi,2 0x48b377 mutates edi len home in place before advance tail; pointer-difference form since R13/R108 lets VC scale in a fresh seat and reseat len off edi. Confirm: edi result/dist sub + sar edi,2 before tail increments, size toward orig 396 frame 0x8; refute: inert or shr/fresh-seat difference) */
    /* B20R74: second advance tail in plain upstream
       MovePos field-increment form, same as tail1
       (obj 387-392 vs orig 396; asm tail2 ebp=m_14/
       edx=m_4/ecx=m_8 loads, edi=result-dist, ebx=m_0,
       inc ebp/ebx/edx, mov eax,edx cmp eax,ecx, stores
       m_14/m_0/m_4 -- identical statement shape to
       tail1, homes split only by count=ebp live at
       tail1 vs len/result=edi live here.  The spelled
       clim/cpos/ccur/cbp + reference + volatile-store
       + diff-compare differentiation stack (R20-R29,
       dosed when tails cross-jumped at 376) is now
       invented traffic on a near-size shape; plain
       field form on the current register count/len +
       field-arg-copy shape is untried). */
    {
        p->m_14++;
        p->m_0++;
        p->m_4++;
        if (p->m_4 == p->m_8)
            Helper0048AD70_424(p);
    }
    return len;
}

// Batch 17 R4: b3a0/b560 decl-order + no-pos changes reverted --
// they trigger VC7.1 internal compiler error C1001 at the len loop.
// ---- 0x0048b3a0 Bt4_GetMatches-like (GetMatchesSpec1) ----
unsigned int Func0048B3A0(register CMf424 *p, unsigned int *distances) /* B20R96: register p parameter (obj 444 vs orig 446; const end is edx short-lived 0x48b4a6-0x48b4be, p is orig push esi/mov esi,[esp+0x18] 0x48b3a3-a4 held for every field load and helper arg through advance tail, pop esi last; twin 0x48b560 register p R90, p itself never hinted here, only register pos/count/dist/hash). First claimant seating esi at entry may anchor remaining homes. Frame 0x10, no EH, mangling unchanged. Confirm: esi prefix, size toward 446; refute: inert or frame grows. */
{
    /* B20R31: plain reconstruction, register hints,
       delta2 spill, Hash424 struct view and ternary
       clamp dropped.  Asm: frame sub 0x10, slots are
       delta3/lenLimit/matchPos/hash2 only, cur reuses
       the p parameter slot, delta2 stays in edx (no
       slot store -- the volatile delta2 spill was
       invented), hash3 in ebx, pos/count in edi, len
       in eax, hashValue in ecx, flat hash stores at
       displacements 0/0x1000/0x41000, neg-delta slot
       reuses the hash2 slot, clamp is cmp eax,3/jnc
       if-assign.  Decl order kept (ICE-prone head). */
    /* B20R76: plain cur local again, alias dropped
       (obj426 vs orig446; asm cur stored to the p
       parameter slot [esp+0x24] at 0x48b3d7 and
       reloaded mov ebx,[esp+0x24] at 0x48b43a,
       0x48b47b and 0x48b4c0 -- store + 3 reloads
       = 16 bytes.  The R58 alias reference is
       transparent to VC7.1: it keeps cur in a
       register and deletes exactly that traffic,
       which is the 444 -> 428 drop recorded at
       R59.  Plain cur was the 444 shape; plain cur
       combined with the R59 field-arg copies,
       R74 hash2 spill and R75 mask birth has
       never been tried.  If CI lands near 442-446
       the slot-traffic accounting is confirmed;
       staying near 426 refutes it). */
    unsigned int lenLimit = p->m_10; /* R165: cur declared at assignment below */
    enum EHash0048B3A0 { EHash0048B3A0_ }; register EHash0048B3A0 hashValue; /* B20R151: register+enum hashValue (obj 444 vs orig 446 frame 0x10; enum-only B20R108, register hint never on hashValue, register+enum hash3Value R149/hash2Value R150 kept). Orig hashValue chain: xor eax,edi 0x48b3e3, mov ebp,eax hash2 copy 0x48b3e8, xor eax,edx cur2 fold 0x48b3ea, mov ebx,eax hash3 copy 0x48b3fc, ecx crc3 xor/and ecx,edx masked final 0x48b3f8-3fa feeding matchPos load and hash store index -- eax/ecx caller-saved while esi=p, edi=pos/count, ebp=hash2/dist, ebx=hash3/cur own callee-saved seats. Hint may anchor the eax chain apart from hash2/hash3 copies. Confirm: 446, eax xor/copy/fold chain, frame 0x10; refute: inert 444 or frame grows. */ /* B20R108: enum-typed hashValue, twin 0x48b560 R107 form (obj 444 vs orig 446; orig hash eax xor eax,edi 0x48b3e3, xor eax,edx cur2 fold, ecx crc3 xor/and ecx,edx masked, index use; enum hash2/hash3/delta R97-R107 kept, hashValue last plain scalar claimant. Confirm eax/ecx hash chain frame 0x10; refute inert) */
    /* B20R40: plain hash2Value again (R39 volatile overshot obj444->448 vs orig446; asm delta2 sub uses ebp=hash2 directly with no slot reload, only the later hash[hash2] store reloads ebp from [esp+0x1c] -- volatile forces reload at every use, +4 not +2. Slot home forced via negDelta alias below instead). */
    enum EHash20048B3A0 { EHash20048B3A0_ }; register EHash20048B3A0 hash2Value; /* B20R150: register+enum hash2Value (444 vs orig 446 frame 0x10; enum B20R105, register never, R149 did hash3). Orig ebp hash2 copy/and/slot-store/reload/store chain 0x48b3e8-42c. Confirm 446 ebp chain frame 0x10; refute inert 444/frame grows. */ /* B20R105: enum-typed hash2Value, twin 0x48b210 R104 form (obj 444 vs orig 446; orig hash2 is ebp+slot: mov ebp,eax hash copy 0x48b3e8, and ebp,0x3ff 0x48b3f2, slot store [esp+0x1c] 0x48b401, sub edx,[eax+ebp*4] delta2 0x48b407, reload ebp,[esp+0x1c] 0x48b428, hash store 0x48b42c, slot reused negDelta; plain hash2Value is an equal mutable claimant against hashValue/hash3 and may coalesce or slot-home rotating ebp/ebx, enum delta2/delta3 R97/R100/const mask/cycSize/end R98/R99/R104 kept, hash2 type class never varied here, volatile R39 overshot. Cast assigns below, index/alias uses promote identically, frame 0x10 expected unchanged, no EH. Confirm: ebp hash2 copy/and/slot/reload chain, size toward 446; refute: inert 444) */
    enum EHash30048B3A0 { EHash30048B3A0_ }; register EHash30048B3A0 hash3Value; /* R149: register+enum hash3Value (444 vs orig446 frame0x10 orig ebx hash3 and/sub/store chain; enum B20R107 register never any twin). Confirm 446 ebx chain frame0x10; refute inert444/frame grows. */ /* B20R107: enum-typed hash3Value, twin 0x48b560 R104 form (obj 444 vs orig 446; orig hash3 is ebx: mov ebx,eax unmasked copy 0x48b3fc, and ebx,0xffff 0x48b40a between delta2/delta3 subs, sub ebp,[eax+ebx*4+0x1000] delta3, hash store, ebx reused cur; plain hash3Value is an equal mutable claimant against hashValue/enum hash2 and may coalesce or slot-home rotating ebx/ebp, enum hash2/delta2/delta3 and const mask/cycSize/end/lenLimitReg kept, hash3 type class never varied here. Cast assigns below, index uses promote identically, frame 0x10 expected unchanged, no EH. Confirm: ebx hash3 copy/and/index chain, size toward 446; refute: inert 444) */
    volatile unsigned int matchPos;
    enum EDelta20048B3A0 { EDelta20048B3A0_ }; register EDelta20048B3A0 delta2; /* R147: enum+register delta2, twin 0x48b210 R126 form (obj 444 vs orig 446 frame 0x10; enum delta2 R97 kept, register hint never on delta2 here). Orig delta2 is edx caller-saved long-lived: mov edx,edi 0x48b405, sub edx,[eax+ebp*4] 0x48b407, cmp edx,ecx 0x48b44c, lea ecx,[edx-1], cmp edx,ecx delta3 0x48b46e, held to neg edx 0x48b49e, edx reused sequentially after mask, while esi=p, edi=pos/count, ebp=hash2/dist, ebx=hash3/cur own callee-saved seats. Confirm: edx delta2 chain, size toward 446 frame 0x10; refute: inert 444 or frame grows. */ /* B20R97: enum-typed delta2 (obj 444 vs orig 446; register p R96, pointer-deref delta3 compare R95, const/register claimants on mask/pos/count/dist/hash tried, delta2 type class never varied). Orig delta2 is edx: mov edx,edi pos 0x48b405, sub edx,[eax+ebp*4] 0x48b407, cmp edx,ecx cycSize 0x48b44c, lea ecx,[edx-1] store, cmp edx,ecx delta3 0x48b46e, retained to negDelta, while esi=p, edi=pos/len, ebp=hash2/matchPos/dist, ebx=hash3/cur own callee-saved seats. Plain delta2 is an equal mutable claimant against those and may coalesce or slot-home, shrinking 2B; enum delta2 distinct from pos/delta3 seats edx. Assignments cast below, uses promote identically, frame 0x10 expected unchanged, no EH. Confirm: edx delta2 chain, size toward 446; refute: inert 444. */
    register unsigned int pos; /* B20R92: register pos, twin 0x48b560 R91 form (orig mov edi,[esi+4] at 0x48b3e5, edi=pos held across hash2 mask/spill, final hash xor/and, delta2/delta3 subs and all three hash stores, then edi reused as count xor edi,edi at 0x48b44a; plain pos in every prior form of this unit, register hints went to count R91/hash R89/dist R85. With count already register, pos and count are sequential claimants for the same edi home, pos dying at the hash stores exactly where count is born. Confirm: edi=pos from the m_4 load through the hash stores with no extra frame slot, size toward orig 446; refute: inert (edi already seated by live range) or frame grows past 0x10. Same values/order, mangling unchanged) */
    enum EDelta30048B3A0 { EDelta30048B3A0_ }; register EDelta30048B3A0 delta3; /* B20R152: register+enum delta3 (obj 444 vs orig 446 frame 0x10; enum B20R100, register hint never on delta3, register+enum delta2 R147/hash3 R149/hash2 R150/hashValue R151 kept -- last enum claimant without hint). Orig delta3 born ebp: mov ebp,edi 0x48b410, sub ebp,[eax+ebx*4+0x1000] 0x48b412, slot store [esp+0x10] 0x48b419, ecx reloads 0x48b46a/483. Confirm 446 ebp birth + slot chain frame 0x10; refute inert 444/frame grows. */ /* B20R100: enum-typed delta3 (orig delta3 slot [esp+0x10] store 0x48b419, cmp edx,ecx delta3 0x48b46e, sub ebx,ecx cur-delta3 0x48b477 caller-saved/slot while esi=p, edi=pos/len, ebp=hash2/dist, ebx=hash3/cur; enum delta2 R97/const cycSize R99 kept, plain delta3 remaining equal claimant asymmetry. Confirm slot+ecx delta3, size toward orig 446 frame 0x10; refute inert) */
    /* B20R91: register count (orig xor edi,edi
       count at 0x48b44a, mov edi,eax count=len at
       0x48b468, add edi,2 at 0x48b493, test edi,edi
       at 0x48b496, lea eax,[ebp+edi*4] dist+count
       at 0x48b503 and sar edi,2 result at 0x48b52e
       -- count is the edi callee-saved home live
       across the pp loop and both calls, while len
       stays eax and delta2 edx; register dist R85,
       register hash R89 and guarded loop R90 kept,
       count itself plain in every prior form of
       this unit, register count dosed only on the
       twins. Hint may anchor count in edi ahead of
       pos/len claimants. Confirm edi home, size
       toward orig 446; refute inert or frame grows
       past 0x10) */
    enum ECount0048B3A0 { ECount0048B3A0_ }; register ECount0048B3A0 count; /* B20R120: enum-typed count, twin 0x48b560/b210 form (orig count edi: xor edi,edi 0x48b44a, mov edi,eax, add edi,2, lea dist+count, sar result; register plain since R91, type class never varied. Confirm edi count chain, size toward orig 446 frame 0x10; refute inert 444) */
    enum ELen0048B3A0 { ELen0048B3A0_ }; register ELen0048B3A0 len; /* B20R124: enum+register len (orig len=eax whole unit: xor eax,eax 0x48b448, mov eax,2 0x48b45a / mov eax,3 0x48b48e, add eax,ebx pp seed 0x48b4a4, sub eax,ebx 0x48b4c4, cmp eax,ecx 0x48b4c6, cmp eax,3 clamp 0x48b4f5, push eax 0x48b502; enum len R112 kept, register hint never on len here -- b210 has enum+register len, b560 register len was plain-type R36 dropped pre-enum, combo untried in either twin; same caller-saved-claimant hint form as register pp R115 / register lenLimitReg R123. Confirm: eax len chain apart from edi count/ebp dist, size toward orig 446, frame 0x10; refute: inert 444 or len pulled callee-saved rotating count/dist) */ /* B20R112: enum-typed len, twin 0x48b560 R110 form (obj 444 vs orig 446; orig len eax caller-saved whole unit: xor eax,eax 0x48b448, mov eax,2/3, pp seed, sub eax,ebx len, cmp eax,ecx lenLimit, cmp eax,3 clamp into call arg, while esi=p, edi=count/result, ebp=dist, ebx=cur own callee-saved seats; plain len always here, enum hash/delta R97-R108 and register count/p kept, len type class never varied vs count/result claimants. Cast assigns below, uses promote identically, frame 0x10 expected unchanged. Confirm eax len chain, size toward 446; refute inert 444) */
    if (lenLimit < 4) {
        Helper0048B160_424(p);
        return 0;
    }
    unsigned char *cur = p->m_0; /* R165: cur decl sunk to assignment decl-init (decl-init dosed on twins 48b210/48b560, never here; orig mov ecx,[esi] 0x48b3c2 slot store [esp+0x24] 0x48b3d7; orig 446 frame 0x10). Confirm cur slot store+reloads toward 446; refute inert. Same pointer/order. */
    register const unsigned int c0 = cur[0]; /* R144: register+const c0, twin 0x48b210 R142 form (obj 444 vs orig 446 frame 0x10; c0 plain const since R113, hint never here, register+const crc137/crc3/mask R137/R141/R142 kept). Orig movzx edx,[ecx] 0x48b3c4, crc index mov edi,[esi+edx*4+0x60] 0x48b3ce, edx reused xor edx,edx/mov dh,[ecx+2] 0x48b3d2-d4. Confirm edx c0 chain, size toward 446 frame 0x10; refute inert 444 or frame grows */ /* B20R113: const c0/c1 byte temps (orig movzx edx,[ecx] 0x48b3c4, movzx eax,[ecx+1] 0x48b3c7 before crc mov edi,[esi+edx*4+0x60] 0x48b3ce, xor eax,edi 0x48b3e3; xor order R101/enum hash R108 kept, named byte temps only on twin 0x48b210 R109, never here. Confirm edx=c0/eax=c1 movzx pair before crc load, size 444 toward orig 446 frame 0x10; refute inert or cur slot traffic rotates) */
    register const unsigned int c1 = cur[1]; /* R148: register+const c1 (obj 444 vs orig 446 frame 0x10; c1 plain const since B20R113, hint never on c1 in any twin, register+const c0 R144/crc137 R137/crc3 R141/mask R142 kept -- c1 last plain-const head claimant). Orig movzx eax,[ecx+1] 0x48b3c7, eax=c1 held across crc load edi 0x48b3ce, c2shift dh store and crc3 load to xor eax,edi 0x48b3e3 hash destination seat, longer-lived than c0 edx. Confirm eax c1 chain, size toward 446 frame 0x10; refute inert 444 or frame grows. */
    register const unsigned int crc137 = p->m_60[c0]; /* R137: named crc claimant born before c2shift, orig load order (orig mov edi,[esi+edx*4+0x60] crc 0x48b3ce right after c0/c1 movzx, before xor edx,edx/mov dh,[ecx+2] c2shift 0x48b3d2-d4, cur slot store and crc3 load, xor eax,edi fold 0x48b3e3, edi then reused pos; inline p->m_60[c0] at the xor point after c2shift birth in every form here, named crc only on twin 0x48b210 R93/R128; obj 444 vs orig 446 frame 0x10). Confirm: edi crc load before dh byte store, xor eax,edi, size toward 446; refute: inert 444 or crc load sinks to xor point. */
    unsigned int c2shift = 0; ((unsigned char *)&c2shift)[1] = cur[2]; /* B20R118: byte-store c2shift, twin b210 R117 form (orig xor edx,edx / mov dh,[ecx+2] 0x48b3d2-d4 before xor eax,edi crc fold 0x48b3e3, xor eax,edx 0x48b3ea; shift form cur[2]<<8 since skeleton can emit movzx/shl claimant instead of dh byte store reusing c0 edx seat. Confirm xor/mov dh pair, size toward 446 frame 0x10; refute inert 444 or frame grows) */
    register const unsigned int crc3 = p->m_60[cur[3]]; /* R141: crc3 claimant born before hash xor, orig read order (obj 444 vs orig 446 frame 0x10; orig movzx ecx,[ecx+3] 0x48b3db mov ecx,[esi+ecx*4+0x60] 0x48b3df before xor eax,edi 0x48b3e3, ecx crc3 held across hash2 copy/mask to shl ecx,5 0x48b3ef xor ecx,eax 0x48b3f8; inline crc3 at finalisation in every current form, named crc3 only at finalisation point B20R42 confounded with mask temps. Confirm ecx crc3 load before hash xor size toward 446; refute inert 444) */
    hashValue = (EHash0048B3A0)(c1 ^ crc137); /* R137: crc claimant, see above */ /* B20R108 enum assign */ /* B20R101: hash xor operands swapped cur[1]-first (orig movzx eax,cur[1] 0x48b3c7, crc in edi 0x48b3ce, xor eax,edi 0x48b3e3 destination cur[1] seat; crc-first source before. Confirm eax=cur[1] xor edi=crc, size toward orig 446 frame 0x10; refute inert) */
    /* B20R49: hash2Value born through volatile slot store (asm ebp=hash2, mov [esp+0x1c],ebp before delta2, reload at hash store; plain birth + volatile read R43/R47 inert at 444, R48 late self-assign 458 -- birth placement untried). */
    /* B20R51: plain hash2Value birth (R49 volatile birth overshot obj444->448 vs orig446, R50 plain read inert at 448) + mask local born here (asm mov edx,[esi+0x2c] mask loaded before shl ecx,5 crc3 / xor ecx,eax / and ecx,edx -- direct &= p->m_2c folds to and-mem, -2; R42 mask temps at finalisation point inert, early mask home untried). */
    /* R84: hash2 born as unmasked copy, masked at the spill store (orig mov ebp,eax at 0x48b3e8 before cur[2] xor, and ebp,0x3ff only at 0x48b3f2 after mask load/shl crc3; immediate &0x3ff birth lets VC mask early and drop the ebp home across the xor -- hash3 split R45 was tried, hash2 split untried). */
    /* B20R87: pos load before hash2 birth/spill, twin
       0x48b560 R85 form (orig mov edi,[esi+4] at
       0x48b3e5, before mov ebp,eax hash2 copy at
       0x48b3e8, xor eax,edx cur[2]<<8 and and
       ebp,0x3ff at 0x48b3f2; pos born after the
       spill store lets VC seat it late instead of
       edi live across hash2 masking). */
    pos = p->m_4;
    hash2Value = (EHash20048B3A0)hashValue; /* B20R105 enum assign */
    /* B20R74: separate volatile spill store right
       after the plain hash2 birth, twin 0x48b560 R52
       form (asm ebp=hash2, mov [esp+0x1c],ebp slot
       store at 0x48b401, reload ebp,[esp+0x1c] at
       0x48b428 for the hash store -- plain birth
       here keeps hash2 register-only and the slot
       pair vanishes; fused volatile birth R49
       overshot 448 and late self-assign R48 hit
       458, separate spill at birth untried here;
       hash2 already address-taken via negDelta). */
    /* B20R88: cur[2] xor before hash2 mask/spill, twin
       0x48b560 R86 form (orig mov ebp,eax hash2 copy
       0x48b3e8, xor eax,edx cur[2]<<8 at 0x48b3ea,
       and ebp,0x3ff 0x48b3f2, slot store 0x48b401 --
       unmasked hash2 copy held in ebp across the xor;
       spill-before-xor here lets VC finalise ebp
       early. R84 split mask to spill, R87 pos birth,
       xor/spill order only dosed on twin R86). */
    (unsigned int &)hashValue ^= c2shift; /* B20R121: compound-assign c2shift xor fold (orig xor edx,eax 0x48b3ea mutates eax hash home in place; plain enum reassign, mask compound R116. Confirm xor eax,edx chain, size toward orig 446; refute inert 444) */
    *(volatile unsigned int *)&hash2Value = (hash2Value = (EHash20048B3A0)(hash2Value & 0x3ff)); /* B20R105 enum mask */
    /* B20R42: explicit mask/crc3 temps in asm birth
       order (obj 444 vs orig 446, R41 lenLimitReg
       inert; asm mov edx,[esi+0x2c] mask, shl ecx,5
       crc3, xor ecx,eax, and ecx,edx -- mask and the
       shifted crc3 are separate register values;
       direct &= p->m_2c folds to and-mem, -2). */
    /* B20R45: hash3Value born after delta2 (obj 444 vs
       orig 446; R44 dist copy inert. Asm mov ebx,eax
       holds hashValue-with-cur2 unmasked across the
       hashValue finalisation and the delta2 sub, and
       ebx,0xffff only at 0x48b40a after sub edx delta2,
       then delta3 -- masking hash3 before hashValue is
       finalised lets the compiler drop the ebx home). */
    /* B20R47: early hash3 mask restored, hashValue2/
       mask/crc3 temps dropped (R45 form inflated obj
       444->468 vs orig446, twin b560 same form 419->443;
       asm ebx=hashValue copy is hash3Value itself, no
       extra local home). */
    /* B20R75: mask born after cur[2] xor but before
       hash3Value (asm mov edx,[esi+0x2c] mask at
       0x48b3ec, before shl ecx,5/xor ecx,eax/and
       ecx,edx and before hash3 copy mov ebx,eax at
       0x48b3fc -- R51 mask before cur[2] xor moved
       448->444, R54 mask after hash3Value inert;
       exact asm birth order untried). */
    register const unsigned int mask = p->m_2c; /* R142: register+const mask (obj 444 vs orig 446 frame 0x10; const-only since B20R98, register hint never on mask here -- hints went to p/pos/count/len/pp/end/lenLimitReg/cycSize/crc137/crc3). Orig mov edx,[esi+0x2c] 0x48b3ec, edx=mask held across shl ecx,5 0x48b3ef and and ebp,0x3ff 0x48b3f2 to and ecx,edx 0x48b3fa, edx then reused as delta2 (mov edx,edi 0x48b405). Confirm: edx mask load/and chain, size toward 446 frame 0x10; refute: inert 444 or frame grows) */
    /* B20R93: hash3 split, mask deferred to between
       delta2/delta3 below (orig mov ebx,eax unmasked
       copy at 0x48b3fc after and ecx,edx final hash,
       and ebx,0xffff only at 0x48b40a after sub edx
       delta2, before delta3 sub; early &0xffff birth
       here lets VC drop the ebx home across the crc
       finalisation. R45 split was confounded with
       mask/crc3 temps and inflated 444->468; clean
       split on current skeleton untried. Confirm
       ebx held unmasked to delta2, size toward 446;
       refute frame grows/inert) */
    hash3Value = (EHash30048B3A0)hashValue; /* B20R107 enum assign */
    hashValue = (EHash0048B3A0)((crc3 << 5) ^ hashValue); /* R141 crc3 claimant, see above */ /* B20R108 enum assign */ /* B20R103: crc3 xor operands swapped shifted-crc-first, twin 0x48b560 R101 form (orig movzx ecx,cur[3]/mov ecx,[esi+ecx*4+0x60] crc3 0x48b3db-df, shl ecx,5 0x48b3ef, xor ecx,eax 0x48b3f8 destination crc3 seat, and ecx,edx mask 0x48b3fa, ecx final hash into hash[0x10400+ecx] store; hashValue ^= form before seats hashValue eax as xor destination claimant. R101 swapped only the first cur[1]^crc xor here, R93 hash3 split/mask position kept. Confirm ecx final hash, size toward orig 446 frame 0x10; refute inert) */
    (unsigned int &)hashValue &= mask; /* B20R116: compound-assign hash mask (orig and ecx,edx 0x48b3fa mutates ecx hash home in place; enum reassign since R108, compound axis never on this and. Confirm size toward 446; refute inert 444) */ /* B20R108 enum mask */ /* B20R51: and ecx,edx mask reg */
    register unsigned int *dist; /* R85: asm mov ebp,[esp+0x28] distances between hash stores at 0x48b42f, ebp kept for both dist stores, lea [ebp+edi*4] and sub edi,ebp; dist copy load position R44 dosed, register hint on dist itself untried here */
    {
        register unsigned int *const hash = p->m_24; /* B20R114: const-pointer hash (orig eax hash base chain, register R89 const never here, 444 vs446). Confirm toward446 frame0x10; refute inert444. */ /* B20R89: register hash local (plain hash in all prior forms, R88 cur2 xor ordering; orig hash base held across delta2/delta3/matchPos loads and hash stores; register claimant may seat hash base callee-saved and restore store scheduling toward orig 446. Confirm size toward 446; refute inert) */
        /* B20R49: R48 hash2 self-assign spill removed (regressed obj444->458 vs orig446); slot store moved to hash2Value birth below instead. */
        (unsigned int &)delta2 = pos; (unsigned int &)delta2 -= hash[hash2Value]; /* B20R126: two-step delta2 birth, twin 0x48b210 R122 form (obj 444 vs orig 446 frame 0x10; orig mov edx,edi pos 0x48b405, sub edx,[eax+ebp*4] hash[hash2] 0x48b407 mutates edx delta2 home, and ebx,0xffff 0x48b40a follows; fused enum sub since R97. Confirm edx chain toward 446; refute inert 444) */
        (unsigned int &)hash3Value &= 0xffff; /* B20R122: compound-assign hash3 mask, twin 0x48b560 R121 form (orig and ebx,0xffff 0x48b40a mutates ebx hash3 home in place between delta2/delta3 subs; plain enum mask since R107 here, hash mask compound R116 / c2shift xor compound R121 kept. Confirm and ebx chain, size toward orig 446 frame 0x10; refute inert 444) */
        (unsigned int &)delta3 = pos; (unsigned int &)delta3 -= hash[0x400 + hash3Value]; /* B20R127: two-step delta3 birth (obj 444 vs orig 446 frame 0x10; delta2 two-step R126, delta3 fused enum since R100). Orig mov ebp,edi/sub ebp,[eax+ebx*4+0x1000]/spill [esp+0x10]. Confirm 446 ebp chain+spill; refute inert 444. */ /* B20R100 enum assign */
        *(volatile unsigned int *)&delta3 = delta3; /* R79: mov [esp+0x10],ebp at 0x48b419, before matchPos load */
        /* B20R32: plain delta3/matchPos homes, no forced spills (asm: single slot stores [esp+0x10]/[esp+0x18], plain reloads). */
        matchPos = hash[0x10400 + hashValue];
        /* B20R43: volatile hash2 read at hash store only (R42 mask temps inert obj444 vs orig446; full volatile hash2 R39 overshot 448. Asm store ebp,[esp+0x1c] hash2 slot, delta2 sub uses ebp directly, reload ebp,[esp+0x1c] before hash[hash2]=pos store -- half dose: slot reload at store, plain at delta2). */
        /* R77W11: volatile hash2 read at hash store, twin 0x48b560 form (orig reload ebp,[esp+0x1c] at 0x48b428 before hash[hash2]=pos; separate spill R74 + plain cur R76 context untried -- fused volatile birth+read R49 overshot on the pre-R76 base. If size unchanged, the reload was already emitted and this lever is inert). */
        dist = distances;
        hash[*(volatile unsigned int *)&hash2Value] =
        hash[0x400 + hash3Value] =
        hash[0x10400 + hashValue] = pos; /* B20R132: upstream chained triple hash store (LzFind.c Bt4 line 550; obj 444 vs orig 446, separate stores + dist-between since R44, chain never tried). Orig stores hash2 0x48b42c / hash3 0x48b433 / hash4 0x48b43e with ebp=distances 0x48b42f and ebx=cur reload 0x48b43a interleaved -- scheduling of one assignment expression, pos single RHS in edi. Confirm size toward 446 with interleaved ebp/ebx loads; refute inert 444 or loads sink after all stores. */
    }
    register const unsigned int cycSize = p->m_18; /* B20R99: const cycSize twin R97 form (orig ecx write-once cmp edx,ecx, ecx reused cur-delta2; plain here). Confirm ecx cmp frame 0x10; refute inert */ /* R81: mov ecx,[esi+0x18] at 0x48b445 before xor eax/edi, cmp edx,ecx; twin 0x48b210 R80 form, delta3 cmp stays direct cmp ecx,[esi+0x18] */ /* B20R128: register+const cycSize (const-only R99, obj 444 vs orig 446; orig mov ecx,[esi+0x18] 0x48b445, cmp edx,ecx write-once ecx, frame 0x10. Confirm ecx cmp toward 446; refute inert/frame grows) */
    len = (ELen0048B3A0)0; /* B20R112 enum assign */
    count = (ECount0048B3A0)0; /* B20R120 enum zero */
    if (delta2 < cycSize && *(cur - delta2) == cur[0]) { /* B20R102: pointer-deref delta2 first-byte compare, twin 0x48b210 R101 form (orig mov ecx,ebx / sub ecx,edx / mov cl,[ecx] / cmp cl,[ebx] at 0x48b450-56, ecx scratch clobbered, ebx=cur preserved for the delta3 compare and pp seed; negative-index cur[-(int)delta2] here can preserve cur in a scratch address or fold to SIB form instead. R95 dosed this form at the delta3 compare only. Confirm sub into ecx + deref, size toward orig 446 frame 0x10; refute inert or cur clobbered/reloaded) */
        /* B20R36: literal 2 stores (obj 444 vs orig
           446; asm mov eax,2, lea ecx,[edx-1],
           mov [ebp],eax, mov [ebp+4],ecx, mov
           edi,eax -- one eax=2 feeds len, the
           dist[0] store and count=edi, not
           len copied into both). */
        /* B20R46: count copied from len (R45 moved
           obj 444 -> 443 vs orig 446, continue; asm
           mov eax,2 / mov [ebp],eax / mov edi,eax --
           count is a copy of the eax=2 len value, not
           a second literal 2 materialisation). */
        dist[0] = (unsigned int)(len = (ELen0048B3A0)2); /* B20R112 enum assign */ /* B20R129 upstream index stores 444 vs 446. */ /* B20R111: dist stores in pointer-deref form, twin 0x48b210 R84 form (obj 444 vs orig 446; orig mov [ebp],eax 0x48b462 and mov [ebp+4],ecx 0x48b465, ebp=dist base with displacement only, no index register; index-form dist stores here since R36/R47 can strength-reduce or seat an index claimant rotating ebp/eax/ecx, deref form dosed only on the twin, never here. Same values/order, frame 0x10 expected unchanged, no EH. Confirm: displacement-only stores from ebp base, size toward 446; refute: inert 444) */
        dist[1] = delta2 - 1;
        count = (ECount0048B3A0)len; /* B20R120 enum assign */
    }
    /* R80: volatile delta3 read at the condition
       (R79 added only the spill store mov
       [esp+0x10],ebp at 0x48b419; orig reloads the
       slot mov ecx,[esp+0x10] at 0x48b46a before
       cmp edx,ecx / cmp ecx,[esi+0x18] / sub
       ebx,ecx, and again mov edx,[esp+0x10] at
       0x48b483 for lea/store -- plain delta3 uses
       can stay register-resident and miss the
       reload; one volatile read forces the slot
       home + first reload, later plain uses reload
       under clobber as orig. Symmetric to hash2
       volatile read R77. Confirm: mov ecx,[esp+0x10]
       before the delta2 cmp, size toward 446;
       refute: inert (reload already emitted) or
       overshoot past 446. Same values/order. */
    if (delta2 != *(volatile unsigned int *)&delta3 &&
        delta3 < p->m_18 &&
        *(cur - delta3) ==
            (*(unsigned char *volatile *)&cur)[0]) { /* B20R95: pointer-deref delta3 compare, twin 0x48b560 R93 form (orig sub ebx,ecx 0x48b477 clobbers ebx=cur cur-delta3, mov cl,[ebx], mov ebx,[esp+0x24] cur reload before cmp cl,[ebx] 0x48b481, unlike delta2 mov ecx,ebx/sub ecx,edx preserving cur; negative-index can preserve cur ebx scratch address deleting clobber/reload. Confirm sub into cur reg + slot reload size toward orig 446; refute inert/frame grows) */
        /* R82: volatile delta3 read at the dist store
           (orig second slot reload mov edx,[esp+0x10]
           at 0x48b483 feeding lea ecx,[edx-1]/store,
           delta2=delta3 then plain in edx; R80 dosed
           only the condition reload at 0x48b46a and
           plain later uses apparently stay register-
           resident). */
        dist[count + 1] =
            *(volatile unsigned int *)&delta3 - 1;
        /* B20R35: len/count before delta2=delta3
           (obj 444 vs orig 446; asm mov edx,
           [esp+0x10] delta3 reload, lea ecx,[edx-1],
           store, mov eax,3, add edi,2 -- delta2
           materialises last from the slot reload,
           not before len/count). */
        len = (ELen0048B3A0)3; /* B20R112 enum assign */
        (unsigned int &)count += 2; /* B20R120 compound count inc, orig add edi,2 */
        delta2 = (EDelta20048B3A0)delta3; /* B20R97 enum reassign */
    }
    /* B20R41: lenLimitReg copy loaded before the count test (obj 444 vs orig 446; asm test edi,edi / mov ecx,[esp+0x14] lenLimit / jz -- lenLimit loaded into ecx before the branch, kept in ecx through the pp loop for lea edx,[ebx+ecx] end, cmp eax,ecx, and push ecx as last arg of both calls; plain lenLimit sinks into the block). */
    /* B20R57: lenLimitReg born via volatile slot
       reload (obj444 vs orig446; asm mov ecx,
       [esp+0x14] lenLimit slot reload at 0x48b498
       before test edi/jz, ecx kept through pp loop
       and pushed as last call arg -- plain copy
       R41 inert folds to register move/no reload,
       -2; volatile read forces the 4-byte slot
       reload at exactly that point). */
    register const unsigned int lenLimitReg = /* B20R123: register+const lenLimitReg (const B20R106, register hint never on this claimant; orig mov ecx,[esp+0x14] reload 0x48b498 before test edi,edi, ecx write-once held through lea edx,[ebx+ecx] end 0x48b4a6, pp loop and pushed last at both calls, while pp=eax/end=edx/count=edi/dist=ebp claim their seats; register+const may anchor ecx ahead of pp/end so the reload+push chain materialises as orig. Confirm: ecx lenLimitReg chain, size toward 446 frame 0x10; refute: inert 444 or frame grows) */ /* B20R106: const lenLimitReg (obj 444 vs orig 446; orig mov ecx,[esp+0x14] lenLimit reload 0x48b498 before test edi,edi, ecx write-once held through lea edx,[ebx+ecx] end 0x48b4a6, pp loop, cmp eax,ecx 0x48b4c6 and pushed last at both calls 0x48b4ea/0x48b521; volatile-reload birth R57 and const mask/cycSize/end R98/R99/R104 kept, lenLimitReg type class never varied, plain lenLimitReg is an equal mutable claimant against pp/end/count and may take a callee-saved seat or slot home shrinking 2B. Same value/order, frame 0x10 expected unchanged, no EH. Confirm: ecx lenLimitReg reload/end/cmp/push chain, size toward 446; refute: inert 444 or frame grows) */
        *(volatile unsigned int *)&lenLimit;
    if (count) {
        register unsigned char *pp; /* B20R115: register pp, twin 0x48b210 R113 form (orig pp=eax: add eax,ebx cur+len 0x48b4a4, cmp eax,edx end, inc eax 0x48b4bb loop, sub eax,ebx len 0x48b4c4; guarded loop R90 and const-pointer end R104 kept, pp plain in every form here, register hints went to p/pos/count/dist/result/hash. Confirm eax pp add/inc/sub chain, size toward orig 446 frame 0x10; refute inert 444) */
        /* R34: volatile negDelta (obj 441 vs orig
           446; asm neg edx, mov [esp+0x1c],edx slot
           store, loop head mov ebx,[esp+0x1c] reload
           per iteration -- plain negDelta hoists the
           reload out of the loop, -5). */
        /* B20R40: negDelta aliased onto dead hash2Value slot, twin 0x48b560 form (asm neg edx, mov [esp+0x1c],edx -- same slot as hash2 store at 48b401, loop reload mov ebx,[esp+0x1c]; address-taken hash2Value gets the frame home + store/reload pair orig has, without volatile reloads at delta2/hash uses). */
        volatile int &negDelta = *(volatile int *)&hash2Value;
        negDelta = -(int)delta2;
        pp = cur + len; /* R135: upstream Bt4 pp seed operand order cur+maxLen, twin 0x48b560 form, orig add eax,ebx 0x48b4a4 (eax=len, ebx=cur) into pp=eax loop inc/sub chain 0x48b4bb-0x48b4c4; confirm size toward orig 446 frame 0x10, eax pp chain; refute inert 444. */
        /* B20R38: named end pointer (obj 444 vs orig
           446; asm ecx=lenLimit loaded before the
           count test, eax=cur+len, lea edx,[ebx+ecx]
           end, cmp eax,edx, lea ecx,[ecx] loop head
           preserving lenLimit in ecx for the later
           call pushes, negDelta slot reload ebx per
           iteration -- end is its own edx home while
           lenLimit stays in ecx; the cur+lenLimit
           condition form folds the pair, -2). */
        {
            register unsigned char *const end = cur + lenLimitReg; /* B20R125: register+const end, twin 0x48b210 R124 form (obj 444 vs orig 446 frame 0x10; const end R104 kept, register hint never on end here -- register pp R115 / register lenLimitReg R123 / enum+register len R124 kept). Orig end is edx caller-saved write-once: lea edx,[ebx+ecx] 0x48b4a6, cmp eax,edx 0x48b4a9 entry guard and 0x48b4bc loop test, dead after, while esi=p, edi=count, ebp=dist, ebx=cur own callee-saved seats and ecx=lenLimitReg preserved for call pushes. Hint may seat edx apart from pp/lenLimitReg claimants. Confirm: edx end lea/cmp pair, size toward 446 frame 0x10; refute: inert 444 or end pulled callee-saved rotating count/dist) */ /* B20R104: const-pointer end, twin 0x48b560 R98 form (obj 444 vs orig 446; orig end is edx write-once: lea edx,[ebx+ecx] 0x48b4a6, cmp eax,edx 0x48b4a9 entry guard and 0x48b4bc loop test, dead after, lenLimit preserved in ecx for the call pushes; plain end here is an equal mutable claimant against pp/lenLimitReg and may take a callee-saved seat or slot home, shrinking 2B. Const end dosed only on the twin, never here; same birth/scope/values, frame 0x10 expected unchanged, no EH. Confirm: edx end lea/cmp pair, size toward 446; refute: inert 444) */
            /* B20R90: guarded do-while pp loop, twin
               0x48b210 R87 form (orig cmp eax,edx /
               jz 0x48b4c4 entry guard at 0x48b4a9, loop
               head mov ebx,[esp+0x1c] negDelta reload /
               mov bl,[eax+ebx] / cmp bl,[eax] / jnz
               exit at 0x48b4b0-0x48b4b9, then inc eax /
               cmp eax,edx / jnz loop at 0x48b4bb --
               end test only at entry and after inc,
               never at the loop head; the while form
               here since R38 puts the end test in the
               head condition. negDelta alias B20R40,
               named end B20R38, volatile cur len-calc
               R83 and register hash R89 all kept;
               loop-condition shape itself never dosed
               in this unit. Confirm entry-guard jz +
               head without end cmp, size toward 446;
               refute inert) */
            for (; pp != end; pp++) { /* R164: guarded do-while pp loop to for-form (orig entry jz guard + tail inc/cmp/jnz) */
                if (pp[negDelta] != *pp)
                    break;
            }
        }
        /* R83: volatile cur read at len calc (orig mov ebx,[esp+0x24] cur slot reload at 0x48b4c0 before sub eax,ebx; plain cur can stay register-resident through pp loop and miss reload; cur volatile axis untried, only plain/alias forms). */
        len = (ELen0048B3A0)(pp - *(unsigned char *volatile *)&cur); /* B20R112 enum assign */
        dist[count - 2] = len;
        if (len == lenLimitReg) {
            /* B20R52: cur arg reloaded from p->m_0 (obj444 vs orig446; asm mov edx,[esi] m_0 reload at 0x48b4dd before push edx for the 0x48b030 call -- cur local stays register-resident, missing the 2-byte field reload; mask local R51 moved 448->444, continue closing -2). */
            /* B20R56: plain matchPos at first call,
               volatile kept at second (R55 volatile
               at both calls overshot obj444->448 vs
               orig446; asm mov edx,[esp+0x2c] matchPos
               reload+push edx at 0x48b4e4/e9 here and
               mov edx,[esp+0x34]/push edx at second
               call -- double volatile adds +4, half
               dose at the second call only should
               land 446 with prefix through this call
               unchanged from the 444 shape). */
            /* B20R59: field-arg copies in orig load
               order (obj428 vs orig446; asm 0x48b4ce-
               0x48b4e8 m_30/m_18/m_14/m_28/m_0/m_4 all
               mov reg,[esi+X]/push reg, never push
               [esi+X]; direct field args compress to
               push-mem -2 each across both calls). */
            {
                register const unsigned int aCut = p->m_30; /* R154: register+const aCut, first call only (const-only B20R110, hint never on any a* field-arg copy; register+const c0 R144/c1 R148/clim R136 kept). Orig mov edx,[esi+0x30] 0x48b4ce write-once, held across m_18 load, push edx 0x48b4d4; confirm=446, edx aCut load/push amid field copies, frame 0x10; refute=inert 444 or frame grows. */ /* B20R110: const field-arg copies both calls, twin 0x48b560 R109 form (obj 444 vs orig 446; orig each copy write-once edx/eax load then push 0x48b4ce-0x48b4ea and 0x48b4ff-0x48b521, never retained, len eax/count edi/lenLimitReg ecx own seats; plain copies R59 are equal mutable claimants and may take callee-saved/slot homes rotating push chain, const type class never varied here. Confirm edx/eax mov+push pairs, size toward 446 frame 0x10; refute inert 444) */
                register const unsigned int aCycSize = p->m_18; /* R156: register+const aCycSize first call (obj 444 vs orig 446 frame 0x10; const-only B20R110, register+const aCut both calls R154/R155 kept inert, hint never on aCycSize). Orig mov eax,[esi+0x18] 0x48b4d1 write-once, held across push edx/m_14 load, push eax 0x48b4d8, never retained, len eax/count edi own seats; plain-const copy is an equal claimant that may take a callee-saved/slot home rotating the push chain. Confirm: 446, eax load/push amid field copies, frame 0x10; refute: inert 444 or frame grows. */
                register const unsigned int aCyc = p->m_14; /* R158: register+const aCyc first call only (obj 444 vs orig 446 frame 0x10; const-only B20R110, register+const aCut both calls R154/R155 and aCycSize both calls R156/R157 kept inert, hint never on aCyc). Orig field copies load then push amid 0x48b4ce-0x48b4ea chain, aCyc write-once m_14 copy never retained, len eax and count edi own seats; plain-const copy is an equal claimant that may take a callee-saved or slot home rotating the push chain. Confirm: 446, m_14 load and push amid field copies, frame 0x10; refute: inert 444 or frame grows. */
                register unsigned int *const aSon = p->m_28; /* B20R160: register+const aSon first call only (obj 444 vs orig 446 frame 0x10; const-pointer only since B20R110, register+const aCut R154/R155 aCycSize R156/R157 aCyc R158/R159 kept inert, hint never on aSon; twin 0x48b210 register+const bSon R159 form). Orig mov eax,[esi+0x28] 0x48b4d9 write-once, held across push edx aCyc and m_0 load, push eax 0x48b4df, never retained, len eax count edi own seats; plain const-pointer copy is an equal claimant. Confirm: size toward 446 frame 0x10, eax aSon load/push chain; refute: inert 444 or frame grows. */
                register unsigned char *const aCur = p->m_0; /* B20R161: register+const aCur first call only (obj 444 vs orig 446 frame 0x10; const-pointer only since B20R110, register+const aCut R154/R155 aCycSize R156/R157 aCyc R158/R159 aSon R160 kept inert, hint never on aCur; twin 0x48b210 register+const bCur R160 form). Orig mov edx,[esi] 0x48b4dd write-once, held across push eax aSon 0x48b4df and the m_4 load, push edx 0x48b4e3, never retained, len eax and count edi own seats; the plain const-pointer copy is an equal claimant that may take a callee-saved or slot home rotating the push chain. Confirm: 446, edx aCur load and push amid field copies, frame 0x10; refute: inert 444 or frame grows. */
                const unsigned int aPos = p->m_4;
                Func0048B030(lenLimitReg, matchPos,
                             aPos, aCur, aSon,
                             aCyc, aCycSize, aCut);
            }
            goto advance;
        }
    }
    if (!((unsigned int)len >= 3)) /* R163: unsigned clamp cmp (orig cmp eax,3/jnc 0x48b4f5-f8); B20R117: negated clamp test, twin b560 R113 (orig cmp eax,3 / jnc 0x48b4f5-4ff over mov eax,3; len<3 form here. Confirm jnc layout, size toward 446; refute inert 444) */
        len = (ELen0048B3A0)3; /* B20R112 enum assign */
    {
        /* R139: result const decl-init at call below, no separate result claimant (obj 444 vs orig 446 frame 0x10; twins b210 R127/b560 R134 const result decl-init kept, here register result decl separated from call by field-arg copies since R109; orig mov edi,eax/sub edi,ebp/sar edi,2 0x48b527-2e). Confirm: edi result chain, size toward 446; refute: inert 444. */
        /* B20R53: cur arg reloaded from p->m_0 at second call too (obj443 vs orig446; asm mov edx,[esi] at 0x48b514 before push edx 0x48b51a for 0x48aeb0 call, same field reload R52 added at first call 0x48b4dd -- cur local register-resident misses it, -2 of the -3). */
        /* B20R55: volatile matchPos read at second
           call too (asm mov edx,[esp+0x34] matchPos
           slot reload + push edx at 0x48b51b/20,
           same -1 direct-slot-push gap as first
           call; obj444 vs orig446). */
        /* B20R59: field-arg copies, twin of first
           call above (asm 0x48b4ff-0x48b51f m_30/
           m_18/m_14/m_28/m_0/m_4 mov+push pairs,
           matchPos slot reload push last-but-one;
           direct fields push-mem compress). */
        {
            register const unsigned int aCut = p->m_30; /* R155: register+const aCut second call (obj 444 vs orig 446 frame 0x10; const-only B20R110, R154 hinted first-call aCut only). Orig mov edx,[esi+0x30] 0x48b4ff write-once held across push eax/lea/m_18 load, push edx 0x48b50b. Confirm: 446 edx load/push frame 0x10; refute: inert 444/frame grows. */ /* B20R110 const field-arg copies, second call (see first) */
            register const unsigned int aCycSize = p->m_18; /* R157: register+const aCycSize second call (obj 444 vs orig 446 frame 0x10; const-only B20R110, register+const aCut both calls R154/R155 and first-call aCycSize R156 kept inert, hint never on second-call aCycSize). Orig mov eax,[esi+0x18] 0x48b508 write-once, held across push edx and m_14 load, push eax 0x48b50f, never retained, len eax and count edi own seats; plain-const copy is an equal claimant that may take a callee-saved or slot home rotating the push chain. Confirm: 446, eax load/push amid field copies, frame 0x10; refute: inert 444 or frame grows. */
            register const unsigned int aCyc = p->m_14; /* R159: register+const aCyc second call (obj 444 vs orig 446 frame 0x10; const-only B20R110, register+const aCut both calls R154/R155, aCycSize both calls R156/R157 and first-call aCyc R158 kept inert, hint never on second-call aCyc). Orig mov edx,[esi+0x14] 0x48b50c write-once, held across push eax aCycSize and m_28 load, push edx 0x48b513, never retained, len eax and count edi own seats; plain-const copy is an equal claimant that may take a callee-saved or slot home rotating the push chain. Confirm: 446, edx m_14 load and push amid field copies, frame 0x10; refute: inert 444 or frame grows. */
            register unsigned int *const aSon = p->m_28; /* B20R160: register+const aSon (obj 426 vs orig 425 frame 0x10; const-pointer only since B20R109, register+const aCut R156 aCycSize R158 aCyc R159 kept, hint never on aSon here; twin 0x48b210 register+const bSon R159 form). Orig mov ecx,[esi+0x28] 0x48b6bc write-once, push ecx 0x48b6bf immediately, never retained, len eax count edi dist ebp own seats; plain const-pointer copy is an equal claimant that may claim a seat and rotate the ecx chain. Confirm: size toward 425 frame 0x10, ecx aSon load/push chain; refute: inert 426 or frame grows. */
            unsigned char *const aCur = p->m_0;
            const unsigned int aPos = p->m_4;
            register unsigned int *const distCount = dist + count; /* R167: dist+count argument subexpression hoisted to named temp before call (orig lea eax,[ebp+edi*4] 0x48b503 early in push sequence, held across field loads); confirm lea before push sequence / claimant across pushes, size toward 446 frame 0x10; refute inert 444 or frame grows. */
            register unsigned int *const result = Func0048AEB0( /* R153: register+const result decl-init, twin 0x48b210 form (obj 444 vs orig 446 frame 0x10; register result decl separated from call since R109, R139 const decl-init dropped the hint, combo never judged here; register+enum series R147-R152 on delta2/hash3/hash2/hashValue/delta3 kept inert 444, result last write-once claimant without hint). Orig result is edi: mov edi,eax 0x48b527, sub edi,ebp dist 0x48b529, sar edi,2 0x48b52e into count, edi live across advance tail, while esi=p, ebp=dist/cbp, ebx=cur/ccur own seats. Hint may seat edi apart from count/dist homes. confirm=446 frame 0x10, edi mov/sub/sar chain; refute=inert 444 or frame grows. */
                lenLimitReg,
                matchPos,
                aPos, aCur, aSon,
                aCyc, aCycSize, aCut,
                distCount, len);
            count = (ECount0048B3A0)(result - dist); /* R139 const result, see above */
        }
    }
advance:
    /* R33: spelled advance tail (obj 443 vs orig
       446, -3; asm ebp=m_14, ebx=m_0, edx=m_4,
       ecx=m_8, inc ebp/ebx/edx, eax=edx cmp ecx,
       stores m_4/m_14/m_0, jnz past the ad70 call
       -- Advance424 field increments emit shorter
       inc-[mem] forms). */
    {
        unsigned int cbp = p->m_14;
        unsigned char *ccur = p->m_0;
        unsigned int cpos = p->m_4;
        register const unsigned int clim = p->m_8; /* R136: register+const clim, const-only R134 kept (orig mov ecx,[esi+8] 0x48b539 cmp eax,ecx 0x48b541 write-once, obj 444 vs orig 446 frame 0x10; hint never on clim, mirror register-const cycSize. Confirm: ecx clim chain size toward 446; refute: inert 444) */ /* R134: const clim (obj 444 vs orig 446 frame 0x10; advance-tail locals cbp/ccur/cpos/clim/posCheck all plain in every form, spelled tail R33/posCheck R37 only. Orig clim is ecx write-once: mov ecx,[esi+8] 0x48b539, cmp eax,ecx 0x48b541, never mutated, while cbp=ebp/ccur=ebx/cpos=edx are inc-mutated callee-saved/caller seats and posCheck=eax copy. Plain clim is an equal mutable claimant against those and may rotate the tail seats; const distinguishes the write-once ecx claimant. Confirm: ecx clim load/cmp chain, size toward 446; refute: inert 444) */
        cbp++;
        ccur++;
        cpos++;
        /* B20R37: posCheck copy for the limit compare
           (obj 444 vs orig 446, -2; asm inc edx /
           mov eax,edx / cmp eax,ecx before the
           m_4/m_14/m_0 stores -- the incremented pos
           is copied to eax for the compare while edx
           still feeds the m_4 store, a separate
           compare value, not cmp edx,ecx direct). */
        {
            unsigned int posCheck = cpos;
            p->m_4 = cpos;
            p->m_14 = cbp;
            p->m_0 = ccur;
            if (posCheck == clim)
                Helper0048AD70_424(p);
        }
    }
    return count;
}

// ---- 0x0048b560 Bt4_GetMatches-like (GetMatchesSpec2) ----
/* B20R40: register distances parameter (R39 register count inert obj426 frame0x14 vs orig0x10; asm mov ebp,[esp+0x28] distances after hash stores, ebp kept through stores/lea [ebp+edi*4]/sub edi,ebp -- distances itself never hinted; raising its priority may seat ebp and drop the fifth frame home). */
/* B20R44: plain distances parameter, dist copy below
   (register distances R40 inert; asm mov ebp,[esp+0x28]
   distances between the hash stores, ebp kept -- the
   copy load position, not a parameter hint). */
unsigned int Func0048B560(register CMf424 *p, unsigned int *distances) /* B20R90: register p parameter (orig sub esp,0x10 / push esi / mov esi,[esp+0x18] at 0x48b560-64, esi=p retained for every field load and the helper arg through the advance tail, pop esi last before add esp,0x10; frame slots only delta3/lenLimit/matchPos/hash2 with cur in the dead p slot). Tried: register q copy of p + cur alias R41 (extra claimant value, shrank to 419), plain p/no-q R54, register distances parameter R40, register dist local R87, const hash R89, register len/count R36/R39 -- a register hint on the p parameter itself was never judged, only on its copy. Seating p in esi at entry as the first claimant should anchor the allocator order the copy could not, letting cur reuse the p slot and the remaining homes fall as orig. Confirm: push esi/mov esi,[esp+0x18] prefix, frame 0x10, size toward orig 425; refute: inert (esi already seated by live range) or frame grows past 0x10. Same values/tests/order, mangling unchanged. */
{
    /* B20R41: register q copy of p, cur aliased onto the dead p parameter slot (obj 426 vs orig 425, frame sub 0x14 vs orig 0x10 at +0x2; asm esi=p throughout, cur stored to [esp+0x24] which is p's parameter slot, frame slots only delta3/lenLimit/matchPos/hash2 -- plain cur local is the fifth frame home. All field/helper uses go through q so overwriting p's slot with cur is safe; register len/count/distances R36/R39/R40 all inert at frame 0x14). */
    /* B20R54: no q copy, p used directly (obj433 frame0x14 vs orig425/0x10, prefix+0x2 orig10 obj14; asm esi=p single home throughout, cur stored to p parameter slot [esp+0x24], frame slots only delta3/lenLimit/matchPos/hash2 -- q copy R41/R53 is a fifth value competing for a frame home; plain q R53 inert at 433, removing q entirely untried) */
    /* B20R76: plain cur local again, alias dropped,
       twin of 0x48b3a0 above (obj406 vs orig425;
       asm cur stored to [esp+0x24] at 0x48b597 and
       reloaded mov ebx,[esp+0x24] at 0x48b5fa,
       0x48b63b and 0x48b680 -- store + 3 reloads
       = 16 of the 19 missing bytes.  The R41 alias
       reference lets VC7.1 keep cur register-only
       and delete that slot traffic.  Plain cur
       combined with volatile matchPos, the R59
       lenLimitReg reload, R74 mask birth and R75
       field-arg copies has never been tried; the
       pre-alias plain-cur shape was obj426 frame
       0x14, so a fifth frame home is the risk). */
    /* B20R31: head made identical to twin 0x48b3a0,
       whose orig head is byte-identical to this one
       (frame sub 0x10, lenLimit frame slot [esp+8],
       cur reuses the p parameter slot, delta3/
       matchPos/hash2 slots, delta2 in edx, hash3 in
       ebx, pos/count in edi).  The SLim conversion-
       operator aggregate for lenLimit, the different
       decl order, the missing matchPos spill and the
       inline neg-delta are dropped -- obj was +9 with
       lenLimit displacement 0x18 vs orig 0x8 at +0x11,
       exactly the aggregate's extra home. */
    unsigned int lenLimit = p->m_10;
    enum EHash0048B560 { EHash0048B560_ }; register EHash0048B560 hashValue; /* R154: register+enum hashValue, twin 0x48b3a0 R151 form (enum-only B20R107, register hint never on hashValue here; register+enum delta2 R150/hash3Value R153 kept, hash2Value/delta3 still plain-enum). Orig xor eax,edi 0x48b5a3, mov ebp,eax hash2 copy 0x48b5a8, xor eax,edx fold 0x48b5aa, mov ebx,eax hash3 copy 0x48b5bc, ecx crc3 xor/and final 0x48b5b8-ba; confirm=425, eax xor/copy/fold chain, frame 0x10; refute=inert 426 or frame grows. */ /* B20R107: enum-typed hashValue, twin 0x48b210 R105 form (orig hash is eax then ecx: xor eax,edi 0x48b5a3, mov ebp,eax hash2 copy 0x48b5a8, xor eax,edx fold 0x48b5aa, mov ebx,eax hash3 copy, xor ecx,eax/and ecx,edx final 0x48b5b8-ba into hash[0x10400+ecx] store; plain hashValue is an equal mutable claimant against enum hash2/hash3 and may coalesce with crc/c2shift seats rotating eax/ecx/ebx, enum hash2/hash3/delta2/delta3 and const mask/cycSize/end kept, hash type class never varied here. Cast assigns below, index/copy uses promote identically, frame 0x10 expected unchanged, no EH. Confirm: eax hash chain to ecx final, size toward orig 425; refute: inert or frame grows) */
    enum EHash20048B560 { EHash20048B560_ }; register EHash20048B560 hash2Value; /* R155: register+enum hash2Value twin 0x48b3a0 R150 (obj 426 vs orig 425 frame 0x10; enum-only B20R105 hint never here; register+enum delta2 R150/hash3Value R153/hashValue R154 kept inert). Orig mov ebp,eax 0x48b5a8/and ebp,0x3ff 0x48b5b2/slot store [esp+0x1c] 0x48b5c1/sub edx,[eax+ebp*4] 0x48b5c7/reload ebp 0x48b5e8/store 0x48b5ec. Confirm: 425 ebp chain frame 0x10; refute: inert 426/frame grows. */ /* B20R105: enum-typed hash2Value, twin 0x48b210 R104 form (orig hash2 is ebp+slot: mov ebp,eax hash copy 0x48b5a8, and ebp,0x3ff 0x48b5b2, slot store [esp+0x1c] 0x48b5c1, sub edx,[eax+ebp*4] delta2 0x48b5c7, reload ebp,[esp+0x1c] 0x48b5e8, hash store 0x48b5ec, slot reused negDelta; plain hash2Value is an equal mutable claimant against hashValue/enum hash3 and may coalesce or slot-home rotating ebp/ebx, enum hash3 R104/delta2/delta3 R99/R100/const mask/end kept, hash2 type class never varied here. Cast assigns below, index/alias uses promote identically, frame 0x10 expected unchanged, no EH. Confirm: ebp hash2 copy/and/slot/reload chain, size toward orig 425; refute: inert or frame grows) */
    enum EHash30048B560 { EHash30048B560_ }; register EHash30048B560 hash3Value; /* R153: register+enum hash3Value, twin 0x48b3a0 R149 form (obj 426 vs orig 425 frame 0x10; enum-only B20R104, register hint never on hash3Value here; register+enum delta2 R150 / register+const c0 R151 / c1 R152 kept inert 426, hashValue/hash2Value/delta3 still plain-enum). Orig hash3 is ebx callee-saved: mov ebx,eax unmasked copy 0x48b5bc, and ebx,0xffff 0x48b5ca between delta2/delta3 subs, sub ebp,[eax+ebx*4+0x1000] delta3 0x48b5d2, mov [eax+ebx*4+0x1000],edi hash store 0x48b5f3, ebx then reused cur, while esi=p, edi=pos/count, ebp=hash2/dist own seats. Hint may anchor ebx apart from hashValue/delta3 claimants. confirm=425 frame 0x10, ebx copy/and/index chain; refute=inert 426 or frame grows. */ /* B20R104: enum-typed hash3Value (orig hash3 is ebx: mov ebx,eax unmasked copy 0x48b5bc, and ebx,0xffff 0x48b5ca between the delta2/delta3 subs, sub ebp,[eax+ebx*4+0x1000] 0x48b5d2, mov [eax+ebx*4+0x1000],edi store 0x48b5f3, ebx then reused cur; plain hash3Value is an equal mutable claimant against hashValue/delta3 and may coalesce or slot-home rotating ebx/ebp, enum delta2/delta3 R99/R100/const mask/end R96/R98 kept, hash3 type class never varied. Cast assigns below, index uses promote identically, frame 0x10 expected unchanged, no EH. Confirm: ebx hash3 copy/and/index chain, size toward orig 425; refute: inert or frame grows) */
    /* B20R42: volatile matchPos (obj 419 vs orig
       425; R41 cur-alias moved 426->419, overshoot
       -6. Asm matchPos is slot-homed only: store
       [esp+0x18] at 0x48b5e4, reload ecx,[esp+0x18]
       for the son store at 0x48b694 and reload for
       the adc0 matchPos push at 0x48b6c7 -- never
       kept in a register across the count block.
       Plain matchPos on the new cur-alias frame
       stays register-resident and the slot
       store/reload traffic vanishes). */
    /* B20R50: plain matchPos, volatile hash2 birth kept (R49 volatile birth moved obj419->433 frame0x14 vs orig425/0x10, prefix +0x2 orig10 obj14; asm frame slots only delta3/lenLimit/matchPos/hash2, matchPos slot store [esp+0x18]/reloads under register pressure -- volatile matchPos R42 was inert on old frame but now is extra home inflating frame; plain should slot under pressure and restore 0x10). */
    volatile unsigned int matchPos; /* B20R51: volatile matchPos restored (R50 plain matchPos worsened obj433->435 frame0x14 vs orig425/0x10; asm matchPos slot-only store [esp+0x18] 0x48b5e4, reloads 0x48b694/0x48b6c7) */
    enum EDelta20048B560 { EDelta20048B560_ }; register EDelta20048B560 delta2; /* B20R150: register+enum delta2, twin b3a0 R147 form (426 vs orig 425 frame 0x10; enum B20R99, register never here). Orig edx delta2 mov/sub 0x48b5c5-c7 retained to negDelta. Confirm edx chain size toward 425 frame 0x10; refute inert 426 or frame grows. */ /* B20R99: enum-typed delta2 twin b3a0 R97 form (orig edx delta2 chain retained to negDelta; plain equal claimant). Confirm edx chain frame 0x10; refute inert */
    register unsigned int pos; /* B20R91: register pos (orig mov edi,[esi+4] at 0x48b5a5, edi=pos held across hash2 mask/spill, final hash xor/and, delta2/delta3 subs and all three hash stores, then edi reused as count xor edi,edi at 0x48b60a; plain pos declared between delta2/delta3 in every form, register hints went to p R90/dist R87/len/count/distances, never pos itself. Claiming the callee-saved edi home for pos at declaration mirrors its orig live range and may anchor push edi / hash-store scheduling toward orig 425. Confirm: edi=pos from 0x48b5a5-equivalent through hash stores, size toward 425; refute: inert (edi already seated by live range) or frame grows. Same values/order, mangling unchanged) */
    enum EDelta30048B560 { EDelta30048B560_ }; register EDelta30048B560 delta3; /* R157: register+enum delta3, twin 0x48b3a0 B20R152 form (obj 426 vs orig 425 frame 0x10; enum-only B20R100, register hint never on delta3 here; register+enum delta2 R150, hash3Value R153, hashValue R154, hash2Value R155 kept inert, delta3 last plain-enum claimant). Orig delta3 born ebp: mov ebp,edi 0x48b5d0, sub ebp,[eax+ebx*4+0x1000] 0x48b5d2, slot store [esp+0x10] 0x48b5d9, ecx reload 0x48b62a, edx reload 0x48b643. Confirm: 425, ebp birth plus slot chain, frame 0x10; refute: inert 426 or frame grows. */ /* B20R100: enum-typed delta3, twin b3a0 R100 form (orig delta3 slot store, sub ebx,ecx cur-delta3 0x48b637 caller-saved/slot while esi=p, edi=pos/len, ebp=hash2/dist, ebx=hash3/cur; enum delta2 R99/const end R98 kept, plain delta3 remaining equal claimant. Confirm slot+ecx delta3, size toward orig 425 frame 0x10; refute inert) */
    /* B20R39: register count (obj 426 vs orig 425, frame sub 0x14 vs orig 0x10 at +0x2; asm count in edi from xor edi,edi through add edi,2, test edi, lea [ebp+edi*4] and sar result into edi, frame slots only delta3/lenLimit/matchPos/hash2 -- plain count is the fifth home; register len B20R36 alone left frame 0x14, count itself never hinted here). */
    enum ECount0048B560 { ECount0048B560_ }; register ECount0048B560 count; /* B20R124: enum+register count, twin b3a0 R120/b210 form (orig count=edi: xor edi,edi 0x48b60a, mov edi,eax 0x48b628, add edi,2 0x48b653, test edi,edi 0x48b656, lea ecx,[ebp+edi*4] 0x48b6ab, edi=result sar 0x48b6d2-0x48b6d9; register count plain-type R39 in the old shape grew frame to 0x14 and was dropped, enum count plain R108 kept, the enum+register combo both twins now carry was never judged here -- b560 is the only one of the three without it. Confirm: edi count chain, size toward orig 425, frame stays 0x10; refute: inert or frame grows past 0x10 as in R39) */ /* B20R108: enum-typed count (orig edi xor edi,edi 0x48b60a, mov edi,eax count=len, add edi,2, test edi, lea dist+count, edi=result sar; plain count R51, register count R39 dropped, enum hash/delta R99-R107 kept, count type class never varied vs len/result. Confirm edi count chain frame 0x10; refute inert) */ /* B20R51: plain count (register count R39 added on frame0x14 shape, never dropped since cur-alias shrank frame; asm count edi natural home xor edi,edi/add edi,2, frame slots only delta3/lenLimit/matchPos/hash2 -- hint may force fifth spill home behind frame0x14) */
    /* B20R36: register len (obj 426 vs orig 425,
       frame sub 0x14 vs orig 0x10; asm len lives
       in eax from xor eax,eax through mov eax,2/3,
       the pp loop and cmp eax,3 clamp into the
       adc0 call, count in edi, only delta3/
       lenLimit/matchPos/hash2 frame slots -- plain
       len takes the fifth home behind the +1.
       Register len was tried on twin-adjacent
       0x48b210, never here; decl order unchanged
       for the ICE-prone head). */
    enum ELen0048B560 { ELen0048B560_ }; ELen0048B560 len; /* B20R125: enum+register len, twin 0x48b3a0 R124 form (obj 426 vs orig 425 frame 0x10; enum len R110 kept, register len plain-type R36 dropped pre-enum, combo untried -- noted untried in twin R124). Orig len is eax caller-saved whole unit: xor eax,eax 0x48b608, mov eax,2 0x48b61a / mov eax,3 0x48b64e, add eax,ebx pp seed 0x48b664, sub eax,ebx 0x48b684, cmp eax,edx lenLimit, cmp eax,3 clamp 0x48b6a1 into adc0 arg, while esi=p, edi=count/result, ebp=dist, ebx=cur own callee-saved seats. Hint on the enum claimant may seat eax apart from count/result homes. Confirm: eax len chain, size toward 425 frame 0x10; refute: inert 426 or len pulled callee-saved rotating count/dist) */ /* B20R110: enum-typed len (orig len eax caller-saved whole unit: xor eax,eax 0x48b608, mov eax,2/3, pp seed add eax,ebx 0x48b664, sub eax,ebx len 0x48b684, cmp eax,edx, cmp eax,3 clamp 0x48b6a1 into adc0 arg, while esi=p, edi=count/result, ebp=dist, ebx=cur own callee-saved seats; plain len R51/register len R36 dropped, enum count R108/hash/delta kept, len type class never varied vs count/result claimants. Cast assigns below, uses promote identically, frame 0x10 expected unchanged, no EH. Confirm eax len chain, size toward orig 425; refute inert) */ /* B20R51: plain len, twin of count above (asm len eax xor eax,eax/mov eax,2/3/clamp, natural home; register len R36 inert on old frame) */
    if (lenLimit < 4) {
        Helper0048B160_424(p);
        return 0;
    }
    unsigned char *cur = p->m_0; /* B20R162: cur decl-init at birth point (obj 426 vs orig 425 frame 0x10; plain separated decl+assign since B20R76, decl-init never here, twin 0x48b210 cur decl-init R141 form, B20R150-R161 in this unit were register/const/enum claimants only). Orig cur born mov ecx,[esi] 0x48b582 after lenLimit cmp/jnc 0x48b56b-72, slot store mov [esp+0x24],ecx 0x48b597 reusing p param slot, ebx home after; cur currently first-declared claimant before lenLimit/hash/delta/count/len decls, decl-init makes declaration order = birth order. Confirm: 425 frame 0x10, ecx cur load after jnc + [esp+0x24] slot/ebx chain; refute: inert 426 or frame grows/cur slot moves. */
    register const unsigned int c0 = cur[0]; /* B20R151: register+const c0 (obj 426 vs orig 425 frame 0x10; const-only c0 since B20R120, register+const crc R141/crc3 R142/mask R144 kept, hint never on c0 here, twin 0x48b3a0 R144 form; orig movzx edx,[ecx] c0 0x48b584 feeding crc mov edi,[esi+edx*4+0x60] 0x48b58e, edx then reused xor edx,edx/mov dh,[ecx+2] c2shift 0x48b592-94, short-lived caller-saved claimant while esi=p edi=crc/pos ebp=hash2/delta3 ebx=hash3/dist own seats. Confirm = size toward orig 425 frame 0x10, edx c0 chain; refute = inert 426 or frame grows) */ /* B20R120: const c0/c1 byte temps, twin 0x48b3a0 R113 form (orig movzx edx,[ecx] 0x48b584, movzx eax,[ecx+1] 0x48b587 before crc load/xor eax,edi; inline cur[] reads since R102. Confirm movzx pair before crc, size toward orig 425 frame 0x10; refute inert) */
    register const unsigned int c1 = cur[1]; /* B20R152: register+const c1 (obj 426 vs orig 425 frame 0x10; const-only c1 since B20R120, hint never on c1 here, twin 0x48b3a0 R148 form, register+const c0 R151/crc R141/crc3 R142/mask R144 kept). Orig movzx eax,[ecx+1] 0x48b587, eax=c1 held across crc load edi 0x48b58e and c2shift dh store to xor eax,edi 0x48b5a3 hash destination seat. Confirm eax c1 chain, size toward 425 frame 0x10; refute inert 426 or frame grows. */
    register const unsigned int crc = p->m_60[c0]; /* R141: register+const crc, twin form (obj 426 vs orig 425 frame 0x10; R139 const-only crc claimant inert here, register+const crc kept on twins 0x48b3a0 R137 and 0x48b210 R128, hint never on crc in this unit; orig mov edi,[esi+edx*4+0x60] 0x48b58e xor eax,edi 0x48b5a3 edi reused mov edi,[esi+4] pos 0x48b5a5. Confirm edi crc chain size 425 frame 0x10; refute inert 426 or growth revert) */ /* R139: named crc claimant born before c2shift, orig load order (obj 426 vs orig 425 frame 0x10; twin b3a0 R137 crc137 kept, here crc inline in hash xor after c2shift birth; orig mov edi,[esi+edx*4+0x60] crc 0x48b58e before xor edx,edx/mov dh,[ecx+2] 0x48b592-94, xor eax,edi 0x48b5a3). Confirm: crc load before dh store, size toward 425; refute: inert 426. */
    unsigned int c2shift = 0; ((unsigned char *)&c2shift)[1] = cur[2]; /* B20R118: byte-store c2shift, twin b210 R117/b3a0 R118 form (orig xor edx,edx / mov dh,[ecx+2] 0x48b592-94 before xor eax,edi crc fold 0x48b5a3, xor eax,edx 0x48b5aa; shift form cur[2]<<8 since skeleton can emit movzx/shl claimant instead of dh byte store. Confirm xor/mov dh pair, size toward 425 frame 0x10; refute inert 426 or frame grows) */
    register const unsigned int crc3 = p->m_60[cur[3]]; /* R142: crc3 claimant born before hash xor, orig read order, twin 0x48b3a0 R141 form (obj 426 vs orig 425 frame 0x10; orig movzx ecx,[ecx+3] 0x48b59b, mov ecx,[esi+ecx*4+0x60] 0x48b59f before xor eax,edi 0x48b5a3, shl ecx,5 0x48b5af, xor ecx,eax 0x48b5b8; here crc3 inline in the fold after mask birth in every prior form, named claimant only on twin). Confirm: ecx crc3 load before xor eax,edi, size toward 425 frame 0x10; refute: inert 426 or crc3 load sinks to fold point) */
    hashValue = (EHash0048B560)(c1 ^ crc); /* R139 crc claimant, see above */ /* B20R120 c0/c1 temps */ /* B20R107 enum assign */ /* B20R102: hash xor operands swapped cur[1]-first, twin 0x48b3a0 R101 form (orig movzx eax,cur[1] 0x48b587, crc in edi 0x48b58e, xor eax,edi 0x48b5a3 destination is the cur[1] register, then mov ebp,eax hash2 copy 0x48b5a8 and xor eax,edx c2shift fold 0x48b5aa; crc-first here makes the crc load the xor destination claimant and can rotate eax/edi homes. R101 swapped only the crc3 xor at 0x48b5b8. Confirm xor into cur[1] reg, size toward orig 425 frame 0x10; refute inert) */
    /* B20R49: hash2Value born through a volatile slot store (obj419 vs orig425; asm ebp=hash2 stored [esp+0x1c] at 0x48b5c1 before delta2 sub, reload ebp,[esp+0x1c] at hash store -- plain birth + volatile read at store R47 leaves the slot store missing; volatile birth store, not R48 twin self-assign after finalisation which regressed b3a0). */
    /* R85: pos load before hash2 birth/spill (orig mov edi,[esi+4] at 0x48b5a5, before ebp hash2 copy/and ebp,0x3ff/slot store 0x48b5c1; pos born after the spill lets VC seat it late instead of edi live across hash2 masking). */
    pos = p->m_4;
    hash2Value = (EHash20048B560)hashValue; /* B20R105 enum assign */
    /* B20R52: plain hash2 birth + separate volatile spill store (obj433 frame0x14 vs orig425/0x10, prefix+0x2 orig10 obj14; asm ebp=hash2 and ebp,0x3ff, mov [esp+0x1c],ebp slot store 0x48b5c1, reload ebp,[esp+0x1c] 0x48b5e8 at hash store -- fused volatile birth R49 inflated frame 419->433, while separate spill after plain birth is the form that moved twin 0x48b210 378->390 in R51 without frame growth; hash2 already address-taken via negDelta alias so slot exists). */
    (unsigned int &)hashValue ^= c2shift; /* B20R122: compound-assign c2shift xor fold, twin 0x48b3a0 R121 form (orig xor eax,edx 0x48b5aa mutates eax hash home in place after ebp hash2 copy 0x48b5a8; plain enum reassign since R118 fold here, hash3 mask compound R121 kept. Confirm xor eax,edx chain, size toward orig 425 frame 0x10; refute inert 426) */
    *(volatile unsigned int *)&hash2Value = (hash2Value = (EHash20048B560)(hash2Value & 0x3ff)); /* B20R105 enum mask */ /* R86: split hash2 birth, unmasked across xor, mask at spill (orig ebp copy b5a8, xor b5aa, and ebp,0x3ff b5b2, store b5c1) */
    /* B20R46: direct hash finalisation, hash3Value
       copy born before it and masked after delta2
       (R45 mask/crc3 temps + hashValue2 regressed
       obj 419 -> 443 vs orig 425, prefix +0x3; asm
       mov ebx,eax unmasked hashValue copy, and
       ebx,0xffff only after sub edx delta2 -- the
       copy home is hash3Value itself, no extra
       hashValue2 local or mask/crc3 temps, which
       inflated this frame unlike twin 0x48b3a0). */
    /* B20R47: early hash3 mask restored (R46 unmasked
       copy obj433 frame0x14 vs orig425/0x10, R45 temps
       443, R44 early mask 419; asm ebx copy masked
       and ebx,0xffff after delta2 sub is hash3Value
       itself, extra copy home inflates frame). */
    /* R79: mask born before hash3Value, twin 0x48b3a0
       R75 form (asm mov edx,[esi+0x2c] mask at
       0x48b5ac before shl ecx,5 / xor ecx,eax /
       and ecx,edx and before mov ebx,eax hash3 copy
       at 0x48b5bc -- R74 mask-after-hash3 is the
       only head asymmetry vs the byte-identical
       twin head; mask-before-hash3 on the current
       plain-cur/field-copy/sunk-lenLimitReg
       skeleton untried). */
    register const unsigned int mask = p->m_2c; /* R144: register+const mask, twin 0x48b3a0 R142 form (obj 426 vs orig 425 frame 0x10; const-only since R96, hint never on mask here). Orig mov edx,[esi+0x2c] 0x48b5ac held across shl ecx,5/xor ecx,eax to and ecx,edx 0x48b5ba, edx reused delta2. Confirm edx mask load/and chain, size toward 425 frame 0x10; refute inert 426 or frame grows */ /* B20R96: const mask (orig mov edx,[esi+0x2c] mask at 0x48b5ac, edx held across shl ecx,5/xor ecx,eax to and ecx,edx at 0x48b5ba, then edx reused for delta2 -- write-once caller-saved value while edi=pos, ebp=hash2, ebx=hash3 own callee-saved seats; plain mask is an equal claimant against pos/hash2/hash3 and can rotate the head seats. Mask birth position dosed R74/R79, const mask itself untried in any twin; frame 0x10 expected unchanged, no EH. Confirm: edx mask to the and, size toward orig 425; refute: inert, already edx-seated) */
    hash3Value = (EHash30048B560)hashValue; /* B20R104 enum assign */ /* B20R95: hash3 split, mask deferred between delta2/delta3, twin 0x48b3a0 R93 (orig mov ebx,eax unmasked 0x48b5bc after and ecx,edx, and ebx,0xffff 0x48b5ca after sub delta2 before delta3; early &0xffff lets VC drop ebx home across crc finalisation. R46 split confounded pre-register-pos/p, pre-const-hash, pre-guarded-loop frame 0x14; clean split current skeleton untried. Confirm ebx unmasked to delta2 size toward 425 frame 0x10; refute frame grows/inert) */
    hashValue = (EHash0048B560)((crc3 << 5) ^ hashValue) /* R142 crc3 claimant, see above */; /* B20R107 enum assign */ /* B20R101: crc3 xor operands swapped shifted-crc-first (orig shl ecx,5 0x48b5af, xor ecx,eax 0x48b5b8 destination crc3 seat, and ecx,edx mask 0x48b5ba; hashValue ^= form before seats hashValue as destination claimant. Confirm ecx final hash, size toward orig 425 frame 0x10; refute inert) */
    (unsigned int &)hashValue &= mask; /* B20R117: compound-assign hash mask, twin b3a0 R116 (orig and ecx,edx 0x48b5ba mutates ecx hash home; enum reassign since R107. Confirm and in place, size toward 425; refute inert) */
    register unsigned int *dist; /* B20R87: register dist local, twin 0x48b3a0 R85 form (orig mov ebp,[esp+0x28] distances between hash stores at 0x48b5ef, ebp kept for both dist stores, lea ecx,[ebp+edi*4] at 0x48b6ab and sub edi,ebp at 0x48b6d4; register distances parameter R40 inert and copy load position R44 dosed, register hint on the dist local itself untried here) */
    {
        register unsigned int *const hash = p->m_24; /* B20R115: register hash, twin 0x48b3a0 R89/R114 form (orig hash=eax: mov eax,[esi+0x24] 0x48b5be, delta subs [eax+ebp*4] 0x48b5c7 / [eax+ebx*4+0x1000] 0x48b5d2 / [eax+ecx*4+0x41000] 0x48b5dd, hash stores through 0x48b5fe, eax dead after; const-pointer hash R89 kept, register hint never on hash here, only p/pos/dist/result. Confirm eax hash base chain, size toward orig 425 frame 0x10; refute inert) */ /* B20R89: const-pointer hash local (plain hash prior, R88 volatile cur read, R87 register dist; orig hash base invariant across delta loads/stores; write-once claimant may reseat hash base and restore reload order toward orig 425. Confirm size toward 425; refute inert) */
        (unsigned int &)delta2 = pos; (unsigned int &)delta2 -= hash[hash2Value]; /* B20R127: two-step delta2 birth (obj 426 vs orig 425 frame 0x10; fused here, two-step in twins R122/R126). Orig mov edx,edi/sub edx,[eax+ebp*4] in-place. Confirm 425; refute inert 426/frame grows. */ /* B20R99 enum assign */
        (unsigned int &)hash3Value &= 0xffff; /* B20R121: compound-assign hash3 mask (orig and ebx,0xffff 0x48b5ca mutates ebx hash3 home in place; plain enum reassign since R104, hash mask compound R117. Confirm and ebx chain, size toward orig 425 frame 0x10; refute inert) */ /* B20R95: and ebx,0xffff at 0x48b5ca, between delta2/delta3 subs */
        (unsigned int &)delta3 = pos; (unsigned int &)delta3 -= hash[0x400 + hash3Value]; /* B20R128: two-step delta3 birth, twin 0x48b3a0 R127 form (orig mov ebp,edi pos 0x48b5d0, sub ebp,[eax+ebx*4+0x1000] 0x48b5d2 mutate ebp home, slot store [esp+0x10]; fused pos-hash assign since R100. Confirm ebp pos/sub chain toward orig 425 frame 0x10; refute inert) */ /* B20R100 enum assign */
        *(volatile unsigned int *)&delta3 = delta3; /* R80 delta3 spill */
        matchPos = hash[0x10400 + hashValue];
        /* B20R47: volatile hash2 read at hash store only
           (R44 form obj419 vs orig425 -6; asm hash2 ebp
           stored [esp+0x1c] 0x48b5c1, delta2 sub uses ebp
           directly, reload ebp,[esp+0x1c] 0x48b5e8 before
           hash[hash2]=pos store -- plain hash2 stays in
           register, slot store/reload pair vanishes). */
        dist = distances;
        hash[*(volatile unsigned int *)&hash2Value] =
        hash[0x400 + hash3Value] =
        hash[0x10400 + hashValue] = pos; /* B20R132: upstream chained triple hash store (LzFind.c Hc4 line 597; obj 426 vs orig 425, separate stores + dist-between since R44, chain never tried, twin 0x48b3a0 same dose). Orig stores hash2 0x48b5ec / hash3 0x48b5f3 / hash4 0x48b5fe with ebp=distances 0x48b5ef and ebx=cur reload 0x48b5fa interleaved. Confirm 425; refute inert 426. */
    }
    register const unsigned int cycSize = p->m_18; /* B20R97: const cycSize (obj toward orig 425; const mask and hash3 split R95/R96, register/const claimants on p/pos/dist/hash tried, cycSize constness never varied here). Orig cycSize is ecx write-once: mov ecx,[esi+0x18] 0x48b605, cmp edx,ecx delta2 0x48b60c, ecx reused cur-delta2 0x48b610, while esi=p, edi=pos/len, ebp=hash2/matchPos/dist, ebx=hash3/cur own callee-saved seats. Plain cycSize is an equal mutable claimant that may claim a seat or slot and rotate those; const write-once claimant seats ecx and dies at the compare. Same load/value/order, frame 0x10 expected unchanged, no EH. Confirm: ecx cycSize cmp, size toward 425; refute: inert. */ /* R82: mov ecx,[esi+0x18] at 0x48b605 before xor eax/edi, cmp edx,ecx; twin 0x48b3a0 R81 form, delta3 cmp stays direct cmp ecx,[esi+0x18] */
    len = (ELen0048B560)0; /* B20R110 enum zero */
    count = (ECount0048B560)0; /* B20R108 enum zero */
    if (delta2 < cycSize && *(cur - delta2) == cur[0]) { /* B20R103: pointer-deref delta2 first-byte compare, twin 0x48b210 R101/0x48b3a0 R102 form (orig mov ecx,ebx / sub ecx,edx / mov cl,[ecx] / cmp cl,[ebx] at 0x48b610-16, ecx scratch clobbered, ebx=cur preserved for delta3 compare and pp seed; negative-index cur[-(int)delta2] here can preserve cur in a scratch address or fold to SIB form instead. R93 dosed this form at the delta3 compare only. Confirm sub into ecx + deref, size toward orig 425 frame 0x10; refute inert or cur clobbered/reloaded) */
        /* B20R37: literal 2 stores + len/count before
           delta2=delta3, twin 0x48b3a0 R35/R36 form
           (obj 426 vs orig 425, frame sub 0x14 vs
           0x10; asm here is byte-identical to twin:
           mov eax,2 / lea ecx,[edx-1] / mov [ebp],eax
           / mov [ebp+4],ecx / mov edi,eax, then delta3
           branch mov edx,[esp+0x10] reload, store,
           mov eax,3, add edi,2 -- delta2 materialises
           last from the slot, not len copied into
           dist[0]/count nor delta2 assigned
           before len/count). */
        /* B20R48: len-copy stores, twin b3a0 R46/R47 form (obj419 vs orig425; asm mov eax,2 / mov [ebp],eax / lea ecx,[edx-1] / mov [ebp+4],ecx / mov edi,eax -- one eax=2 feeds len, dist[0] and count=edi, literal 2s here rematerialise). */
        *dist = (unsigned int)(len = (ELen0048B560)2); /* R137: upstream Hc4 assignment-in-store distances[0]=maxLen=2 (orig mov eax,2 0x48b61a, lea ecx,[edx-1], mov [ebp],eax 0x48b622, mov [ebp+4],ecx, mov edi,eax count -- one eax=2 value feeds len, dist store and count in a single birth/store sequence; separate len=2 then deref store since R48/R112, assignment-in-store only on twin 0x48b3a0 R129; obj 426 vs orig 425 frame 0x10). Confirm: single mov eax,2 feeding store/count, size toward 425; refute: inert 426 or len rematerialised. */ /* B20R112: dist stores in pointer-deref form, twin 0x48b3a0 R111 form (orig mov [ebp],eax 0x48b622 and mov [ebp+4],ecx 0x48b625, ebp=dist base with displacement only, no index register; index-form dist stores here can strength-reduce or seat an index claimant rotating ebp/eax/ecx, deref form dosed only on twins 0x48b210 R84/0x48b3a0 R111, never here. Same values/order, frame 0x10 expected unchanged. Confirm displacement-only stores from ebp base, size toward orig 425; refute inert) */
        *(dist + 1) = delta2 - 1;
        count = (ECount0048B560)len; /* B20R108 enum assign */
    }
    /* R81: volatile delta3 read at the condition,
       twin 0x48b3a0 R80 form (R80 here added only
       the spill store mov [esp+0x10],ebp at
       0x48b5d9; orig reloads the slot mov
       ecx,[esp+0x10] at 0x48b62a before cmp
       edx,ecx / cmp ecx,[esi+0x18] / sub ebx,ecx,
       and again mov edx,[esp+0x10] at 0x48b643
       for lea/store -- plain delta3 uses can stay
       register-resident and miss the reload; one
       volatile read forces the slot home + first
       reload, later plain uses reload under
       clobber as orig. Confirm: mov ecx,[esp+0x10]
       before the delta2 cmp, size toward 425;
       refute: inert or overshoot. Same values. */
    if (delta2 != *(volatile unsigned int *)&delta3 &&
        delta3 < p->m_18 &&
        *(cur - delta3) ==
            (*(unsigned char *volatile *)&cur)[0]) { /* B20R93: pointer-deref delta3 compare (orig sub ebx,ecx at 0x48b637 clobbers ebx=cur with cur-delta3, mov cl,[ebx], then mov ebx,[esp+0x24] cur reload before cmp cl,[ebx] -- unlike delta2 branch mov ecx,ebx/sub ecx,edx preserving cur; negative-index cur[-(int)delta3] form here can preserve cur in ebx and compute the address in a scratch reg, deleting the clobber/reload pair. Pointer subtraction form untried in this unit. Confirm sub into cur's register + slot reload, size toward orig 425; refute inert/frame grows. Same short-circuit order/values) */
        /* R83: volatile delta3 read at dist store, twin 0x48b3a0 R82 form (orig second slot reload mov edx,[esp+0x10] at 0x48b643 feeding lea ecx,[edx-1]/store; R81 dosed only condition reload at 0x48b62a, plain delta3 here can stay register-resident). */
        dist[count + 1] =
            *(volatile unsigned int *)&delta3 - 1;
        len = (ELen0048B560)3; /* B20R110 enum assign */
        (unsigned int &)count += 2; /* B20R116: compound-assign count inc (orig add edi,2 0x48b653 mutates edi count home; enum plain reassign R108, twin b3a0 compound. Confirm size toward 425; refute inert 426) */ /* B20R108 enum add */
        delta2 = (EDelta20048B560)delta3; /* B20R99 enum reassign */
    }
    /* B20R59: lenLimitReg volatile slot reload
       (obj401 vs orig425; asm mov edx,[esp+0x14]
       lenLimit reload at 0x48b660 inside count!=0
       and 0x48b69d on count==0 path, edx kept for
       lea end/cmp eax,edx/push edx last at adc0
       call -- plain lenLimit stays register-resident
       from entry, reload traffic missing; twin
       b3a0 R57 form, untried here). */
    register unsigned int lenLimitReg; /* R147: register lenLimitReg, twin 0x48b210 R125 plain-register form (obj 426 vs orig 425 frame 0x10; plain mutable since B20R78 sunk birth, register hint never here; b3a0 register+const R123 not possible, assigned in both branches). Orig lenLimitReg is edx write-once per branch: mov edx,[esp+0x14] reload 0x48b660 count!=0 / 0x48b69d count==0, lea ecx,[ebx+edx] end 0x48b666, cmp eax,edx 0x48b686, push edx last adc0 arg 0x48b6cc, while edi=count, ebp=dist, ebx=cur, ecx=end own seats. Confirm: edx lenLimitReg reload/lea/cmp/push chain, size toward 425 frame 0x10; refute: inert 426 or frame grows. */ /* B20R78: birth sunk into count block (orig test edi/jz, reload inside after negDelta store; pre-test birth R59 lets VC keep edx across test) */
    if (count != 0) {
        /* R165: pp declared at assignment below */ /* B20R123: register pp, twin 0x48b3a0 R115/0x48b210 R113 form (orig pp=eax: add eax,ebx cur+len 0x48b664, cmp eax,ecx end guard 0x48b669, inc eax 0x48b67b loop, sub eax,ebx len 0x48b684; guarded loop R92/const end R98/negDelta alias kept, pp plain in every form here, register hints went to p/pos/dist/hash/result. Confirm: eax pp add/inc/sub chain, size toward orig 425 frame 0x10; refute: inert or frame grows) */
        /* B20R35: volatile negDelta, twin 0x48b3a0
           R34 form (obj 426 vs orig 425, frame sub
           0x14 vs orig 0x10; asm neg edx, mov
           [esp+0x1c],edx reusing the hash2 slot,
           loop head mov ebx,[esp+0x1c] reload per
           iteration -- plain negDelta keeps its own
           extra frame home behind the +1). */
        /* B20R37: negDelta aliased onto the dead
           hash2Value slot (obj frame sub 0x14 vs orig
           0x10, prefix +2; asm neg edx, mov
           [esp+0x1c],edx -- that slot is hash2Value's
           home from 0x48b5c1, dead after the hash
           stores -- and loop head mov ebx,[esp+0x1c]
           reload.  Volatile negDelta as its own local
           took a fifth frame home; the reference
           forces reuse of the hash2 slot). */
        volatile int &negDelta = *(volatile int *)&hash2Value;
        negDelta = -(int)delta2;
        lenLimitReg = *(volatile unsigned int *)&lenLimit;
        register unsigned char *pp = cur + len; /* R165: pp decl sunk to assignment decl-init inside branch (orig lenLimit reload mov edx,[esp+0x14] 0x48b660 then pp add eax,ebx 0x48b664; orig 425 frame 0x10). Confirm pp=eax after reload toward 425; refute inert. Same pointer/order/scope. */
        /* B20R38: named end pointer (obj 426 vs orig
           425, frame sub 0x14 vs orig 0x10 at +0x2;
           asm edx=lenLimit slot reload, eax=cur+len,
           lea ecx,[ebx+edx] end in ecx, cmp eax,ecx,
           lea ecx,[ecx] loop head, negDelta slot
           reload ebx -- end is a single ecx home and
           lenLimit is not kept in a register; the
           cur+lenLimit condition form homes both,
           the fifth frame slot behind the +1). */
        {
            register unsigned char *const end = cur + lenLimitReg; /* B20R126: register+const end, twin 0x48b210 R124/0x48b3a0 R125 form (obj 426 vs orig 425 frame 0x10; orig end ecx: lea ecx,[ebx+edx] cur+lenLimit 0x48b666 guard cmp eax,ecx, loop cmp eax,ecx 0x48b679, caller-saved while pp=eax, edi=count, ebp=dist, ebx=cur; const end R98 kept, register hint never on end here -- register pp R123. Confirm ecx end chain toward 425 frame 0x10; refute inert 426) */ /* B20R98 const end ecx pp eax */ /* B20R59: lea ecx,[ebx+edx] */
            /* B20R92: guarded do-while pp loop, twin 0x48b3a0 R90 form (orig cmp eax,ecx / jz 0x48b684 entry guard at 0x48b669, loop head mov ebx,[esp+0x1c] negDelta reload / mov bl,[eax+ebx] / cmp bl,[eax] / jnz exit at 0x48b670-0x48b679, then inc eax / cmp eax,ecx / jnz loop at 0x48b67b -- end test only at entry and after inc, never at the loop head; the while form here since R38 puts the end test in the head condition. Register pos R91, register p R90 and const hash R89 all kept; loop-condition shape itself never dosed in this unit. Confirm: entry-guard jz plus head without end cmp, size toward orig 425; refute: inert or frame grows past 0x10. Same values/order, mangling unchanged) */
            if (pp != end) {
                do {
                    if (pp[negDelta] != *pp)
                        break;
                    pp++;
                } while (pp != end);
            }
        }
        len = (ELen0048B560)(pp -
            *(unsigned char *volatile *)&cur); /* B20R110 enum assign */ /* B20R94: volatile cur read at len calc, twin 0x48b3a0 R83 form (orig mov ebx,[esp+0x24] cur slot reload at 0x48b680 on pp-loop exit, then sub eax,ebx at 0x48b684; plain cur here can stay register-resident through the pp loop and miss the slot reload, while the R88/R93 volatile cur read covers only the delta3 compare at 0x48b63b. Confirm: cur slot reload before the pp sub, size toward orig 425, frame 0x10; refute: inert (reload already emitted under negDelta clobber pressure) or reload hoisted onto the pp==end guard path that orig skips via jz 0x48b684, overshooting. Same values/order, mangling unchanged) */
        dist[count - 2] = len;
        if (len != lenLimitReg) goto clamp0048B560; { /* R164: len==lenLimitReg guard inverted to goto-clamp (orig cmp/jnz straight to clamp) */ /* B20R59: cmp eax,edx */
            /* R84: son store via field copies in orig load order (asm mov edx,[esi+0x14] / mov eax,[esi+0x28] / mov ecx,[esp+0x18] matchPos / mov [eax+edx*4],ecx at 0x48b68e-0x48b698; direct p->m_28[p->m_14] form can fold to a single indexed store with different reg seats -- field-copy form proven at both calls, untried at this store). */
            p->m_28[p->m_14] = matchPos; /* B20R129 upstream direct son[cyclic]=matchPos 426 vs 425. Confirm 425; refute inert. */
            goto advance;
        }
    } else {
        /* R77W11: lenLimit slot reload on the count==0 path (orig mov edx,[esp+0x14] at 0x48b69d, twin reload inside count!=0 at 0x48b660, edx pushed last at adc0 call; single pre-test lenLimitReg birth can hoist/keep edx across the test and miss the second reload site. The else reload also makes the pre-test value dead on this path, letting it sink into the count block as orig). */
        lenLimitReg = *(volatile unsigned int *)&lenLimit;
    }
clamp0048B560:
    if (!((unsigned int)len >= 3)) /* R163: unsigned clamp cmp (orig cmp eax,3/jnc 0x48b6a1-a4); B20R113: negated-unsigned clamp test (orig cmp eax,3 0x48b6a1, jnc 0x48b6ab over mov eax,3 0x48b6a6; enum len R110 kept, clamp test form never varied vs len<3 inverted layout. Confirm cmp eax,3+jnc fall-through clamp, size toward orig 425 frame 0x10; refute inert canonicalised) */
        len = (ELen0048B560)3; /* B20R110 enum clamp */
    /* R33: result-block form mirroring twin 0x48b3a0
       (obj 428 vs orig 425, frame sub 0x14 vs orig
       0x10; asm edi=eax result, sub edi,ebp
       distances, add esp,0x24, sar edi,2 -- the fused
       cast expression keeps an extra home across the
       9-stack-arg static call, twin's named result
       block does not). */
    {
        /* B20R106: register result, twin 0x48b210 register-result form (orig mov edi,eax result 0x48b6d2, sub edi,ebp dist 0x48b6d4, sar edi,2 0x48b6d9, edi=result held across advance tail loads/inc/stores to mov eax,edi return 0x48b6ff, count's edi home reused sequentially; named result block R33 and field-arg copies kept, result itself plain in every form here, register hints went to p/pos/dist. Raising result priority should seat edi at the call return instead of a caller-saved/slot home rotating the tail. Same values/order, frame 0x10 expected unchanged, no EH, mangling unchanged. Confirm: edi result sub/sar across tail, size toward orig 425; refute: inert or frame grows) */
        /* B20R75: field-arg copies in orig load order
           + lenLimitReg/cur reload, twin of 0x48b3a0
           R59 (asm 0x48b6ab-0x48b6cc: lea dist+count
           push, then m_30/m_18/m_14/m_28/m_0/m_4 each
           mov ecx,[esi+X]/push ecx, matchPos slot
           reload push, edx=lenLimit slot reload push
           last, len in eax -- direct field args here
           compress to push-mem, plain lenLimit/cur
           stay register-resident and miss both slot/
           field reloads; lenLimitReg R59 was born for
           the loop but never passed to this call). */
        register const unsigned int aCut = p->m_30; /* R156: register+const aCut (obj 426 vs orig 425 frame 0x10; const-only B20R109, hint never on any a* field-arg copy here; twin 0x48b3a0 register+const aCut R154/R155 kept, register+enum hashValue R154/hash2Value R155 kept inert). Orig mov ecx,[esi+0x30] 0x48b6b0 write-once, push ecx 0x48b6b3 immediately, never retained, len eax/count edi/dist ebp own seats; plain-const copy is an equal claimant that may rotate the ecx load/push chain. Confirm: 425, ecx load/push chain, frame 0x10; refute: inert 426 or frame grows. */ /* B20R109: const field-arg copies orig ecx load/push chain write-once */
        register const unsigned int aCycSize = p->m_18; /* R158: register+const aCycSize (obj 426 vs orig 425 frame 0x10; const-only B20R109, register+const aCut R156 kept, hint never on aCycSize here; twin 0x48b3a0 register+const aCycSize R156/R157 form). Orig field copies load then push after mov ecx,[esi+0x30] 0x48b6b0 chain, aCycSize write-once m_18 copy never retained, len eax count edi dist ebp own seats; plain-const copy is an equal claimant that may rotate the load and push chain. Confirm: 425, m_18 load and push amid field copies, frame 0x10; refute: inert 426 or frame grows. */
        register const unsigned int aCyc = p->m_14; /* R159: register+const aCyc (obj 426 vs orig 425 frame 0x10; const-only B20R109, register+const aCut R156 and aCycSize R158 kept, hint never on aCyc here; twin 0x48b3a0 first-call aCyc R158 form). Orig mov ecx,[esi+0x14] 0x48b6b8 write-once, push ecx 0x48b6bb immediately, never retained, len eax count edi dist ebp own seats; plain-const copy is an equal claimant that may rotate the ecx load and push chain. Confirm: 425, ecx m_14 load and push amid field copies, frame 0x10; refute: inert 426 or frame grows. */
        register unsigned int *const aSon = p->m_28; /* B20R161: register+const aSon (obj 426 vs orig 425 frame 0x10; const-pointer only since B20R109, register+const aCut R156 aCycSize R158 aCyc R159 kept, hint never on aSon here). Orig mov ecx,[esi+0x28] 0x48b6bc write-once, push ecx 0x48b6bf immediately, never retained, len eax count edi dist ebp own seats; plain const-pointer copy is an equal claimant that may claim a seat and rotate the ecx load and push chain. Confirm: size toward 425 frame 0x10, ecx aSon load and push chain; refute: inert 426 or frame grows. */
        unsigned char *const aCur = p->m_0;
        const unsigned int aPos = p->m_4;
        unsigned int *distCount = dist + count; /* R167: hoist dist+count argument into named temp before call, inline rightmost arg in every prior form, orig lea ecx,[ebp+edi*4]/push ecx 0x48b6ab first in call setup before ecx field load/push chain; confirm lea/push first and ecx chain, size toward 425 frame 0x10; refute inert 426 or frame grows. */
        count = (ECount0048B560)(/* R140: direct footer, no result claimant (obj 426 vs orig 425 frame 0x10; r138 form regressed b3a0, untried in Hc4 tail single spec call). Confirm 425 frame 0x10; refute inert 426/growth revert. */ /* R134: const-pointer result decl-init at call, twin 0x48b210 R127 form (obj 426 vs orig 425 frame 0x10; register result R106 kept, result decl separated from call by field-arg copies and plain mutable in every form here, const/decl-init never tried -- register len R125 was reverted R130, not repeated). Orig result is edi write-once: mov edi,eax 0x48b6d2, sub edi,ebp dist 0x48b6d4, sar edi,2 0x48b6d9, held across advance tail to mov eax,edi return, never reseated, count edi home reused sequentially. Confirm: edi result sub/sar chain, size toward 425 frame 0x10; refute: inert 426 or frame grows) */
            Helper0048ADC0_424(len, lenLimitReg, matchPos,
                                    aPos, aCur, aSon,
                                    aCyc, aCycSize,
                                    aCut,
                                    distCount) - dist); /* R140: direct footer, see above */ /* R135: upstream Hc4 footer pointer-difference offset form, twin 0x48b3a0 form and 0x48b210 R129, orig mov edi,eax / sub edi,ebp / sar edi,2 0x48b6d2-0x48b6d9; confirm size toward orig 425 frame 0x10, edi sub/sar chain; refute inert 426. */
    }
advance:
    /* R34: spelled advance tail, twin 0x48b3a0 R33
       form (obj 428 vs orig 425, frame sub 0x14 vs
       orig 0x10; asm ebp=m_14, ebx=m_0, edx=m_4,
       ecx=m_8, inc ebp/ebx/edx, eax=edx cmp ecx,
       stores m_4/m_14/m_0 -- inline Advance424
       field increments keep the extra home behind
       the +3, spelled tail never tried here). */
    {
        unsigned int cbp = p->m_14;
        unsigned char *ccur = p->m_0;
        unsigned int cpos = p->m_4;
        register const unsigned int clim = p->m_8; /* R148: register+const clim, twin 0x48b3a0 R136 form (obj 426 vs orig 425 frame 0x10; const-only R136 kept, register hint never on clim here). Orig mov ecx,[esi+8] 0x48b6e4, cmp eax,ecx 0x48b6ec write-once ecx claimant while cbp=ebp/ccur=ebx/cpos=edx are inc-mutated plain seats. Confirm ecx clim load/cmp chain, size toward 425 frame 0x10; refute inert 426 or frame grows. */ /* R136: const clim, plain dropped, mirror twin 0x48b3a0 R134 (orig mov ecx,[esi+8] 0x48b6e4 cmp eax,ecx 0x48b6ec write-once, obj 426 vs orig 425 frame 0x10; clim plain through all here. Confirm: ecx clim chain size toward 425; refute: inert 426) */
        cbp++;
        ccur++;
        cpos++;
        /* B20R38: posCheck copy, twin 0x48b3a0 form
           (asm inc edx / mov eax,edx / cmp eax,ecx
           before the m_4/m_14/m_0 stores -- compare
           value copied to eax, edx still feeds the
           m_4 store; never tried here). */
        {
            unsigned int posCheck = cpos;
            p->m_4 = cpos;
            p->m_14 = cbp;
            p->m_0 = ccur; /* R149: orig store order m_4/m_14/m_0 restored R146 misread asm (426 vs orig425 orig [esi+4]edx/[esi+0x14]ebp/[esi]ebx twin b3a0). Confirm 425/tail bytes; refute inert426. */ /* R146: orig store order m_14/m_0/m_4 (mov [esi+0x14],ebp 0x48b6ee/mov [esi],ebx 0x48b6f1/mov [esi+4],edx 0x48b6f4; source m_4/m_14/m_0 copied twin b3a0 whose orig m_4-first 0x48b543-49, R34 comment wrong here; obj 426 vs orig 425). Confirm 425 m_14/m_0/m_4; refute inert 426. */
            if (posCheck == clim)
                Helper0048AD70_424(p);
        }
    }
    return count;
}

// Declaration-only static callees need bodies for modern MSVC (C2129);
// noinline dummy bodies are not units and never inlined into callers.
static __declspec(noinline) void Helper0048AA70_424(CAlloc424 *alloc,
                                                    CUnk0048AAD0 *p)
{
    alloc->Free(alloc, (void *)(unsigned long)EU424(p, 0x24));
    EU424(p, 0x24) = 0;
}
static __declspec(noinline) void Helper0048A7C0_424(CAlloc424 *alloc)
{
    alloc->Free(alloc, 0);
}
static __declspec(noinline) void *Helper0048AAB0_424(CAlloc424 *alloc,
                                                     unsigned int size)
{
    unsigned int bytes = size * 4;
    if (bytes / 4 != size)
        return 0;
    return alloc->Alloc(alloc, bytes);
}
static __declspec(noinline) void Helper0048B160_424(CMf424 *p)
{
    Advance424(p);
}
static __declspec(noinline) void Helper0048AC50_424(CMf424 *p)
{
    p->m_14 = p->m_18;
}
static __declspec(noinline) void Helper0048AD40_424(CMf424 *p)
{
    p->m_4 = 0;
}
static __declspec(noinline) void Helper0048A970_424(CMf424 *p)
{
    p->m_c = p->m_4;
}
static __declspec(noinline) void Helper0048AD70_424(CMf424 *p)
{
    if (p->m_4 == (unsigned int)-1)
        Helper0048AD40_424(p);
    if (!EB424(p, 0x1c) && EU424(p, 0x44) == p->m_c - p->m_4)
        Helper0048A970_424(p);
    if (p->m_14 == p->m_18)
        p->m_14 = 0;
    Helper0048AC50_424(p);
}

// Dummy bodies for declaration-only static callees (C2129).
static __declspec(noinline) int Helper0048A7E0_424(CUnk0048AAD0 *p, unsigned int size,
                              CAlloc424 *alloc)
{
    // B19R7: dummy-side reshape, alloc tested and
    // size summed first (sole caller 0x48aad0;
    // callee parameter-use order steers caller
    // homes edi=dict/ebp=a4/esi=p/ebx=alloc).
    /* R78: orig a7e0 entry order m_40 + m_44 + size,
       flag test, alloc used only in the fail branch. */
    unsigned int total = EU424(p, 0x40) + EU424(p, 0x44) + size;
    if (EB424(p, 0x1f)) {
        EU424(p, 0x3c) = total;
        return 1;
    }
    if (EU424(p, 0x34) == 0 || EU424(p, 0x3c) != total) {
        Helper0048A7C0_424(alloc);
        EU424(p, 0x3c) = total;
        EU424(p, 0x34) =
            (unsigned int)(unsigned long)alloc->Alloc(alloc, total);
    }
    return EU424(p, 0x34) != 0;
}

// B20R2: adc0 dummy body (see declaration note);
// entry son store + delta test mirror the real
// GetMatchesSpec2 head so len is needed in eax.
static __declspec(noinline) unsigned int *Helper0048ADC0_424(
    unsigned int len, unsigned int lenLimit,
    unsigned int matchPos, unsigned int pos,
    unsigned char *cur, unsigned int *son,
    unsigned int cyclicBufferPos,
    unsigned int cyclicBufferSize,
    unsigned int cutValue, unsigned int *distances)
{
    son[cyclicBufferPos] = matchPos;
    if (pos - matchPos >= cyclicBufferSize || cutValue == 0 ||
        cur[len] != cur[0])
        return distances;
    if (len < lenLimit)
        *distances++ = len;
    return distances;
}
