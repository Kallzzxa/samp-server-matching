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
static void *Helper0048AAB0_424(CAlloc424 *alloc, unsigned int size,
                                CAlloc424 *alloc2);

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
int Func0048AAD0(register CUnk0048AAD0 *p, const unsigned int dictSize,
                 /* B20R28: register a3 parameter (obj 376 vs
                    orig 374, +2 extra push/pop, prefix push
                    ebp vs orig push edi=dictSize).  Hints were
                    tried on p/dictSize/a4/alloc and every local,
                    but a3/a5 are the only unhinted parameters;
                    a3 is first-used in the pool accumulation
                    and the m_40 store, so raising its allocator
                    priority at that first use rotates the
                    callee-saved claims around dictSize/a4 toward
                    orig edi=dictSize/ebp=a4, dropping the extra
                    claim behind the +2.  Top-level register is
                    unmangled, row unchanged. */
                 register unsigned int a3, register unsigned int a4,
                 /* B20R30: register a5 parameter (obj 376 vs
                    orig 374, +2 extra push/pop, prefix push
                    ebp vs orig push edi=dictSize).  R28 hinted
                    a3, leaving a5 the only unhinted parameter;
                    a5 is first-used in pool += a5 and the m_44
                    store, so raising its priority at that use
                    rotates callee-saved claims around dictSize/
                    a4 toward orig edi=dictSize/ebp=a4, dropping
                    the extra claim.  Top-level register is
                    unmangled, row unchanged. */
                 register unsigned int a5, register CAlloc424 *alloc)
{
    // Round 2: dictSize parameter used directly (edi from
    // entry); default shift computed first, then overridden.
    // Batch 17 R2: local order reversed (original edi=
    // dictSize, ebp=a4); shared fail block via goto.
    // Batch 17 R4: local order historySize,size,numProbs,
    // total with an a4 copy (orig edi=dictSize, ebp=a4 kept
    // for m_20; R2 reversed order gave ebp=dictSize, edi=a4
    // and a stack reload of a4, +7 bytes).
    // Batch 17 R5: dictSize copied to a first-declared
    // local, a4 used directly (orig edi=dictSize, ebp=a4;
    // R4 a4v copy gave ebp=dictSize, edi=a4 and a stack
    // reload of a4 for m_20).
    // Batch 17 R6: R2 form restored (reversed local order,
    // dictSize parameter direct; R3-R5 dict local / forward
    // order inflated 373 -> 381) with historySize computed
    // early in the block as the twist.
    // Batch 17 R7: numHashBytes declared at function top
    // (orig edi=dictSize, ebp=a4 kept for m_20, esi=p,
    // ebx=alloc; block-scope numHashBytes gave ebp=
    // dictSize, edi=a4 and a stack reload of a4).
    // Batch 17 R9: dictSize copied to a plain local
    // declared first (orig edi=dictSize, ebp=a4 kept for
    // the m_20 store, esi=p, ebx=alloc; R8 register local
    // declared last still took ebp with a4 loaded late
    // into edi, an extra add and a stack reload, +7).
    // Batch 18 R5: register dict/a4v (orig edi=dictSize
    // from entry, ebp=a4 kept across the helper call
    // for the m_20 store, esi=p, ebx=alloc; plain dict
    // local plus parameter a4 reloads, 381 vs 374).
    // B19R1: plain dict, register a4v only (orig
    // push edi=dictSize first, ebp=a4, esi=p,
    // ebx=alloc; register dict took ebp ahead of
    // a4v, +7 bytes).
    // B19R2: register dict, plain a4v (orig push
    // edi=dictSize first, ebp=a4; plain dict +
    // register a4v pushed ebp first, +7 bytes).
    // B19R3: dict alone live at entry, a4v/size/
    // numHashBytes/historySize/numProbs declared
    // below the early return (orig push edi first,
    // early return pops only edi, ebx/ebp/esi
    // shrink-wrapped after the size calc; a4v and
    // the register set declared at the top pushed
    // ebp first, +7 bytes).
    // B19R5: register a4v declared (unassigned) with
    // dict at the top, assigned after the size calc
    // (orig push edi=dictSize only at entry, ebp=a4
    // shrink-wrapped after the early return, esi=p,
    // ebx=alloc/history; dict alone took ebp and
    // a4v fell to edi late, +7 bytes).
    // B19R6: a4v declared before dict (orig push
    // edi=dictSize first, ebp=a4 shrink-wrapped
    // after the early return, esi=p, ebx=alloc/
    // history; dict-first took ebp, a4v fell to
    // edi late with a stack reload, +7 bytes).
    // B19R7: dict declared first, assigned as its
    // own statement, a4v second unassigned (orig
    // push edi=dictSize first, ebp=a4 shrink-
    // wrapped after the early return; a4v-first
    // declaration pushed ebp first at +0, +7 inert
    // every round).
    // B19R8: a4v assigned before dict (orig push
    // edi=dictSize, ebp=a4 shrink-wrapped after
    // the early return, esi=p, ebx=alloc/history;
    // dict-first assignment took ebp, a4v fell to
    // edi late, +7 inert every round).
    // B19R9: register pv alias declared first,
    // member accesses through pv (orig edi=dict,
    // ebp=a4, esi=p, ebx=alloc/history; every
    // dict/a4v declaration/assignment permutation
    // R1-R8 inert at +7 with dict in ebp and a4
    // reloaded from its slot -- seating p in the
    // allocator order first is the new lever).
    // B19R14: upstream LzmaEnc_Alloc parameter-direct
    // form -- dictSize parameter mutated in place,
    // afterSize (a4) and p used direct, no pv/a4v/
    // dict copies, no register hint (orig push edi=
    // dictSize first, ebp=a4 kept for m_20, esi=p,
    // ebx=alloc; every copy decl/assign/register
    // permutation R1-R12 inert at +7 with dict=ebp/
    // a4=edi swap + a4 slot reload.  Parameter-direct
    // is the one upstream shape not yet judged:
    // dictSize first-used at entry should claim edi,
    // a4 ebp across the helper call).
    // Batch 18 R6: alloc copy used only for the
    // register-arg helper (orig ebx=alloc loaded
    // from its parameter slot for 0x48a7e0, then ebx
    // reused for historySize and alloc reloaded from
    // the slot at the free/fail branches; the direct
    // parameter stayed live in ebx, +7 bytes).
    // B18R12: no allocv copy, alloc parameter direct.
    // Batch 18 R9: register numHashBytes (orig loaded
    // once after the helper and compared at 2/3/4/5
    // from a register; plain numHashBytes took a
    // frame slot with reloads, +7 bytes).
    // Batch 18 R10: size/numProbs declared before
    // numHashBytes/historySize (orig edi=dictSize,
    // ebp=a4, esi=p, ebx=alloc then historySize,
    // edx=numHashBytes; the previous declaration
    // order spilled a frame slot, +7 bytes).
    // Batch 18 R11: register size/numProbs (orig
    // eax=size then eax=numProbs, no frame slots;
    // plain locals spilled, +7 bytes).
    /* B20R14: size initialized at declaration, before
       the dictSize range check (obj 372 vs orig 374,
       -2, edi/ebp dict/a4 swap behind it; register/
       const/volatile params and every dict/a4v copy
       permutation B19-B20R12 inert, cyclic register
       B20R12 closed to -2.  First-using dictSize in
       an initializer ahead of the check is the
       untried placement: it lengthens dictSize's
       live range from entry, toward orig push
       edi=dictSize first with ebp=a4; the later
       size = dictSize >> 1 becomes a dead re-store
       the compiler drops). */
    unsigned int size = dictSize >> 1;
    if (dictSize > 0xe0000000) {
        Helper0048AA90_424(p, alloc);
        return 0;
    }
    // Batch 18 R2: reversed ternary size (orig eax=
    // dict>>1 default, cmp 0xc0000000/jc, dict>>3, else
    // cmp 0x80000000/jc, dict>>2; forward ternary
    // compared 0xc0000000 first with an extra jump).
    // Batch 18 R3: if/else chain in orig order (orig
    // eax=dict>>1, cmp 0xc0000000/jc to the 0x80000000
    // test, dict>>3, else dict>>2; the ternary still
    // tested 0x80000000 first, +1 byte).
    // B19R4: plain size, register dict kept (orig
    // push edi=dictSize first, ebp=a4 shrink-wrapped
    // after the early return; register size took
    // ebp and pushed it ahead of edi, +7 bytes).
    size = dictSize >> 1;
    if (dictSize >= 0xc0000000)
        size = dictSize >> 3;
    else if (dictSize >= 0x80000000)
        size = dictSize >> 2;
    // B20R3: p->dictSize (m_50) stored early, upstream
    // LzmaEnc_Alloc order (const params + total local
    // B20R2 inert at +7, obj ebp=dict/edi=a4 + a4 slot
    // reload vs orig push edi=dict first, ebp=a4;
    // dictSize first stored late in the block gave it
    // the shorter live range.  Early store lengthens
    // dict across the helper call toward the edi seat).
    // B20R4: dictSize store back to the late orig point
    // (0x48abdb, with hashSizeSum/cyclicBufferSize stores;
    // B20R3 early store lengthened dict live range).
    /* B20R15: register pool (obj 372 vs orig 374, -2,
       edi/ebp dict/a4 swap behind it; register/const/
       volatile params, dict/a4v copies, register
       cyclic/hashBytes/historySize and size-init
       placement B19-B20R14 all inert or closed only
       to -2, but pool itself was never hinted.  Pool
       is the first consumer of a4 and dies at the
       helper argument; hinting it raises a4's
       allocator priority at its first use, toward
       orig ebp=a4 kept across the call with
       edi=dictSize, instead of the swapped pair
       plus the a4 slot reload). */
    /* B20R18: a4-first operand order in both pool sums
       (obj 372 vs orig 374, -2, edi/ebp dict/a4 swap).
       Every seating permutation tried was declaration/
       assignment/register/const/volatile placement;
       operand order was never touched: pool = a3 + a4
       first-uses a3, so a4 loads late into edi with a
       slot reload. Writing a4 + a3 and a4 + a5 makes
       a4 the first-used operand at the pool sums,
       toward orig ebp=a4 loaded with the sums and kept
       across the helper call, edi=dictSize. Addition
       is commutative; same values/order of stores. */
    /* B20R21: plain pool on the split-accumulation
       form (obj 376 vs orig 374, +2 = one extra
       push/pop, prefix push ebp vs orig push edi:
       dict/a4 seating swap plus an extra callee-saved
       claim).  Register pool B20R15 was judged when
       pool was a single a4-first sum; since then pool
       became split accumulation (pool=a3, +=a4, +=a5)
       and register hashSizeSum/total/cyclic hints
       accumulated around it.  Dropping pool's hint on
       this frame lets the short-lived pool (dies at
       the helper argument) stay in a caller-saved
       register, freeing edi for dictSize and ebp for
       a4 as orig, instead of claiming a third
       callee-saved seat. */
    /* B20R29: encoder head viewed through a cloned
       typed struct for the m_40/m_44 stores (obj
       376 vs orig 374, +2 extra push/pop, prefix
       push ebp vs orig push edi=dictSize).
       Register/const/volatile hints on p/dictSize/
       a3/a4/alloc and every local, operand order
       and split pool accumulation are exhausted,
       but field access was always raw (char*)p+off
       cast arithmetic via EU424.  A local struct
       view {char _p[0x40]; m_40; m_44;} with q
       live across the pool sums changes the
       access-path/alias shape at a4's first uses,
       rotating callee-saved claims toward orig
       edi=dictSize/ebp=a4 and dropping the extra
       claim.  Clone is function-local; shared
       CUnk0048AAD0 untouched, same offsets/values. */
    struct CEncHead424 {
        char _p[0x40];
        unsigned int m_40;
        unsigned int m_44;
    };
    CEncHead424 *q = (CEncHead424 *)p;
    unsigned int pool = a3;
    q->m_40 = dictSize + a3 + 1;
    pool += a4;
    pool += a5;
    q->m_44 = a4 + a5;
    // Batch 17 R9: m_20 store before the helper call
    // (orig ebp=a4 loaded with the pool sums and kept
    // across the call for the m_20 store after it; a4
    // first used after the call was reloaded from its
    // parameter slot).
    if (!Helper0048A7E0_424(p, ((pool) >> 1) + size + 0x80000,
                            alloc))
        goto fail;
    {
        // Batch 18 R4: m_20 store after the helper, in
        // orig order numHashBytes/historySize/m_20/m_54
        // (ebp=a4 kept across the call either way; the
        // pre-call store forced an extra reload, +3).
        register unsigned int numHashBytes = EU424(p, 0x48);
        // Batch 17 R3: historySize computed early (orig lea
        // ebx,[dictSize+1] before the m_20/m_54 stores).
        /* B20R27: plain historySize (obj 376 vs orig 374,
           +2 extra push/pop, prefix push ebp vs orig push
           edi=dictSize). Register historySize dates from
           Batch 17; since then plain pool/hashBytes/cyclic/
           hashSizeSum drops (B20R21/22/25/26) and register
           p/a4/alloc changed the callee-saved claims, but
           historySize's own hint was never dropped. It is
           born after the helper call and dies at the m_18
           store/cyclic select with no call between, so
           dropping its hint lets it take orig's ebx seat
           naturally instead of claiming the extra seat
           behind the +2, freeing edi/ebp for dictSize/a4. */
        unsigned int historySize = dictSize + 1;
        EU424(p, 0x20) = a4;
        EU424(p, 0x54) = 0;
        // B20R6: upstream hashSizeSum branch var
        // (orig eax=numProbs/inc/hashSizeSum, edi=
        // dict, ebp=a4; separate numProbs local took
        // ecx with dict/a4 swapped, -1 byte).
        /* B20R17: register hashSizeSum (obj 372 vs orig
           374, -2; register pool/cyclic/total/hashBytes/
           historySize/numHashBytes and every dict/a4
           seating permutation B19-B20R16 inert or -2, but
           hashSizeSum -- the long-lived plain local mutated
           by ++ and += hashBytes and consumed by the total
           lea -- was never hinted).  Hinting it raises its
           allocator priority as a4 dies at the m_20 store,
           competing for ebp and freeing dictSize toward
           orig edi seat, toward the missing push/pop +2. */
        /* B20R26: plain hashSizeSum (obj 376 vs orig 374,
           +2 extra push/pop, prefix push ebp vs orig push
           edi=dictSize). Register hashSizeSum dates from
           B20R17 on the -2 frame; since then plain pool/
           hashBytes/cyclic drops and register p/a4/alloc
           changed callee-saved claims. hashSizeSum has no
           call between birth and total lea, orig eax
           caller-saved; dropping its hint lets it stay
           caller-saved instead of claiming extra seat
           behind +2, freeing edi/ebp for dictSize/a4. */
        unsigned int hashSizeSum;
        if (numHashBytes == 2) {
            hashSizeSum = 0xffff;
        } else {
            unsigned int v = dictSize - 1;
            v |= v >> 1;
            v |= v >> 2;
            v |= v >> 4;
            v |= (v | 0x1fffe00) >> 8;
            v >>= 1;
            if (v > 0x1000000) {
                if (numHashBytes == 3)
                    v = 0xffffff;
                else
                    v >>= 1;
            }
            hashSizeSum = v;
        }
        EU424(p, 0x2c) = hashSizeSum;
        hashSizeSum++;
        // Round 2: sequential independent adds (original
        // add [p+0x54] forms, no folded constants).
        if (numHashBytes > 2)
            EU424(p, 0x54) = 0x400; // Batch 17: mov imm, not add
        if (numHashBytes > 3)
            EU424(p, 0x54) += 0x10000;
        if (numHashBytes > 4)
            EU424(p, 0x54) += 0x100000;
        // Batch 18 R7: total reuses dict (orig edi=
        // dictSize, then edi=total at the m_460
        // compare/store; a separate total local
        // spilled a frame slot, +7 bytes).
        // B20R3: m_50 store moved early (see above).
        // B20R2: total local, dictSize const (see above).
        // B20R4: upstream hashSizeSum/newSize separate
        // locals (orig eax=hashSizeSum kept, lea edi,
        // [ecx+eax]=newSize; mutated total folded in place).
        /* B20R11F: named tail temps (orig ebp=m_54
           loaded then add eax,ebp; ecx=historySize
           copy, lea ecx,[ebx+ebx] if flag, lea
           edi,[ecx+eax] total; folded add eax,
           [esi+0x54] and total mutated in place
           shrink obj to 368 vs orig 374). */
        /* B20R22: plain hashBytes (obj 376 vs orig 374, +2 =
           one extra push/pop, prefix push ebp vs orig push
           edi).  Register hashBytes dates from B20R11F named
           tail temps on the old -6 frame; since then pool
           became split accumulation, a4-first sums and plain
           pool B20R21 changed the callee-saved claims around
           it.  hashBytes is born and dies in two adjacent
           statements (load m_54, add into hashSizeSum), so
           dropping its hint lets it stay caller-saved like
           orig ebp=m_54 transient, freeing edi for dictSize
           and ebp for a4 instead of claiming the extra seat
           behind the +2). */
        unsigned int hashBytes = EU424(p, 0x54);
        hashSizeSum += hashBytes;
        EU424(p, 0x50) = dictSize;
        EU424(p, 0x58) = hashSizeSum;
        EU424(p, 0x18) = historySize;
        // B20R5: upstream newSize local (orig ecx=
        // historySize copy, lea ecx,[ebx+ebx] when the
        // flag byte set, lea edi,[ecx+eax] newSize;
        // historySize mutated in place + total=
        // hashSizeSum+historySize folded the copy).
        /* B20R12: register cyclic (obj 372 vs orig 374, -2;
           plain cyclic from B20R5 named-newSize dose can fold
           the historySize copy into the total lea, orig
           materializes ecx=historySize copy then lea
           ecx,[ebx+ebx] / lea edi,[ecx+eax].  Register hint
           on cyclic itself untried -- hashBytes/historySize
           register doses were different locals). */
        /* B20R20: cyclic as a ternary (obj 372 vs orig
           374, -2, edi/ebp dict/a4 swap behind it; every
           seating/register/operand-order permutation
           B19-B20R18 inert or -2, but the cyclic doubling
           has only ever been copy-then-if-add.  Orig
           materialises ecx=historySize copy then lea
           ecx,[ebx+ebx] when the flag byte is set -- the
           ternary's doubled arm is that lea form, and
           birthing cyclic from a select instead of a
           copy+add changes its allocator birth against
           dictSize/a4 upstream). */
        /* B20R25: plain cyclic on the ternary form (obj
           376 vs orig 374, +2 = one extra push/pop, prefix
           push ebp vs orig push edi=dictSize).  Register
           cyclic dates from B20R12 on the copy-then-if-add
           form; since then cyclic became a ternary select
           (B20R20) and plain pool/hashBytes drops changed
           the callee-saved claims around it.  Cyclic is
           born at the select and dies at the total lea,
           orig ecx transient; dropping its hint on this
           frame lets it stay caller-saved instead of
           claiming the extra seat behind the +2, freeing
           edi for dictSize and ebp for a4 as orig. */
        unsigned int cyclic = EB424(p, 0x1d)
            ? historySize + historySize
            : historySize;
        /* B20R16: register total (obj 372 vs orig 374;
           register pool/cyclic/hashBytes/historySize,
           size-init and dict/a4 permutations all inert
           or -2, but total itself was never hinted --
           it stayed plain since B20R5 newSize split).
           Orig lea edi,[ecx+eax] materialises total in
           edi for m_460 compare/store; hinting total
           raises its allocator priority at that lea,
           toward edi seat and the missing 2 bytes,
           without touching dict/a4 seating upstream. */
        register unsigned int total = cyclic + hashSizeSum;
        if (EU424(p, 0x24) == 0 || EU424(p, 0x460) != total) {
            void *buf;
            Helper0048AA70_424(alloc, p);
            EU424(p, 0x460) = total;
            buf = Helper0048AAB0_424(alloc, total, alloc);
            EU424(p, 0x24) = (unsigned int)(unsigned long)buf;
            if (!buf)
                goto fail;
            // B20R10: m_28 store inside the alloc branch
            // from buf (orig jz exit skips it when the
            // buffer is reused, lea edx,[eax+ecx*4] from
            // buf in eax; unconditional store outside
            // reloads m_24, obj -3).
            EU424(p, 0x28) =
                (unsigned int)(unsigned long)buf + EU424(p, 0x58) * 4;
        }
    }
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
    volatile unsigned int lenLimit, unsigned int matchPos,
    unsigned int pos, const unsigned char *cur,
    // B18R13: volatile son pointer parameter (orig
    // son reloaded from its slot for the pair lea;
    // plain son stayed in a register, -12 bytes).
    // B19R8: plain son, volatile distances below
    // (halve the other way; orig distances stored
    // back at exits, son reloaded for pair lea).
    unsigned int *son, unsigned int cyclicBufferPos,
    unsigned int cyclicBufferSize,
    unsigned int cutValue,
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
    unsigned int *distances,
    // B20R2: plain matchMinLen (plain cutValue +
    // while form B19R14 obj 370 vs orig 373, -3;
    // orig cmp/store matchMinLen in its parameter
    // slot under register pressure, volatile
    // matchMinLen since B18 over-pins the slot
    // traffic.  Scalar volatile removal leaves
    // mangling unchanged; distances volatile kept).
    unsigned int matchMinLen)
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
    unsigned int *ptr0 = son + (cyclicBufferPos << 1); /* B20R4 plain */
    unsigned int *ptr1 = ptr0 + 1;
    // B19R10: register len0/len1, plain delta
    // below (orig edx=delta, esi=ptr0, ebp=
    // matchPos, ecx/ebx lens, frame sub 0x10;
    // R9 register delta+ptr0 rotated the entry
    // loads at +0x6, +2 bytes -- pinning the
    // lens instead is the untried combination).
    unsigned int len0 = 0;
    unsigned int len1 = 0;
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
    unsigned int delta = pos - matchPos;
    while (cutValue-- != 0) {
        unsigned int cyclicPos;
        unsigned int *pair;
        const unsigned char *pb;
        unsigned int len;
        if (delta >= cyclicBufferSize)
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
        cyclicPos = cyclicBufferPos - delta +
                    (cyclicBufferPos < delta ? cyclicBufferSize : 0);
        pair = son + (cyclicPos << 1);
        pb = cur - delta;
        len = len0 < len1 ? len0 : len1;
        if (cur[len] == pb[len]) {
            // B20R11: break-form len loop on the
            // while skeleton (while+&& B20R10F obj
            // 333 vs orig 373, -40: && form was
            // already recorded -42 in B20R6; break
            // form judged only on for(;;) skeleton
            // at 359. Orig unrolls two len steps
            // then pointer loop, exit cmp recheck).
            while (++len != lenLimit)
                if (cur[len] != pb[len])
                    break;
            if (matchMinLen < len) {
                // B20R5: upstream *distances++ writes
                // (orig edi=[distances slot], [edi]=len,
                // add edi,4, dec delta, [edi]=delta,
                // add edi,4, store slot back; indexed
                // [0]/[1] + distances += 2 on the B20R3
                // skeleton was the emulation form).
                *distances++ = len;
                *distances++ = delta - 1;
                if (len == lenLimit) {
                    *ptr0 = pair[0];
                    *ptr1 = pair[1];
                    return distances;
                }
                matchMinLen = len;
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
        struct Pair424 { unsigned int lo; unsigned int hi; };
        Pair424 *pp = (Pair424 *)pair;
        if (pb[len] < cur[len]) {
            *ptr0 = matchPos;
            ptr0 = &pp->hi;
            matchPos = pp->hi;
            len1 = len;
        } else {
            *ptr1 = matchPos;
            ptr1 = &pp->lo;
            matchPos = pp->lo;
            len0 = len;
        }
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
    // B19R9: plain lenLimit again, register delta
    // below (orig frame sub 0xc, eax=delta, ebp=
    // matchPos, dec cutValue slot; R8 volatile
    // lenLimit + plain delta + register lens kept
    // frame sub 0x10, +3; scalar volatile is
    // unmangled so the units row is unchanged).
    // B19R10: volatile lenLimit again on the
    // register-delta/register-lens frame (orig
    // frame sub 0xc, lenLimit reloaded in the
    // unrolled len loop; R9 plain lenLimit is
    // -3 at 298 -- the R5 volatile dose added
    // exactly +3 in the older frame).
    unsigned int lenLimit, /* B20R4 plain upstream */
    // B19R12: plain matchPos (R11 TU split inert,
    // +3 frame sub 0x10 vs orig 0xc; orig ebp=
    // matchPos register-only and ptr0 reuses the
    // matchPos parameter slot -- volatile matchPos
    // since B18 keeps that slot home alive, ptr0
    // takes a fifth frame slot; twin dose 48aeb0).
    /* B20R21: register matchPos parameter (obj 304
       vs orig 301, frame sub 0x10 vs orig 0xc at
       +0x2: one local too many claims a fourth frame
       slot, ptr0 not reusing the matchPos parameter
       slot as orig).  Volatile/plain matchPos and
       register hints on every local (delta/ptr0/ptr1/
       len0/len1/pair/pb/len) are exhausted, but a
       register hint on the matchPos parameter itself
       was never tried: orig ebp=matchPos register-
       only, which is exactly what frees its parameter
       slot for ptr0.  Top-level register is
       unmangled, row unchanged. */
    register unsigned int matchPos,
    // B18R13: plain pos (orig edx=[pos] reload at the
    // loop tail under register pressure; volatile
    // pos over-pinned it, +5 bytes).
    unsigned int pos, const unsigned char *cur,
    unsigned int *son, unsigned int cyclicBufferPos,
    unsigned int cyclicBufferSize,
    // B20R2: volatile cutValue on the while form
    // (plain cutValue + while B19R14 overshot
    // 304 -> 296 vs orig 301; volatile cutValue
    // was only judged with the if+do-while
    // emulation at 304.  Orig dec cutValue in
    // its parameter slot at the loop head and
    // reloads it for the tail test -- volatile
    // on the while form should land between,
    // +5 toward 301; scalar volatile unmangled).
    unsigned int cutValue)
{
    // Batch 18 R5: ptr1 declared before ptr0 (orig
    // ptr1 in the frame slot below len0/len1, ptr0
    // stored over the matchPos parameter slot; ptr0-
    // first declaration swapped the slots, 304 vs 301).
    // Batch 18 R6: len0/len1 declared between ptr1
    // and ptr0 (orig ptr1 slot below len0/len1, ptr0
    // stored over the matchPos parameter slot; ptr0
    // declared before the lens swapped the frame
    // slots, +3 bytes).
    // B19R6: plain delta declared first, then
    // ptr1/len0/len1/ptr0 (orig frame sub 0xc,
    // ptr1 esp+0xc, len0 esp+0x14, len1 esp+0x18,
    // ptr0 over the matchPos slot, eax=delta,
    // ebp=matchPos; register delta took ebp and
    // inflated the frame to sub 0x10, -3 bytes).
    // B19R9: register delta (see lenLimit above).
    // B20R10F: ptr1/len0/len1 declared before ptr0
    // (cyclicPos inline B20R10 inert, frame still
    // sub 0x10 vs orig 0xc, obj +3: ptr0 claims its
    // own frame slot instead of reusing the matchPos
    // parameter slot as orig, ptr1/len0/len1 in the
    // three frame slots.  This decl order was last
    // judged in the volatile-param frame B18; on the
    // plain frame + cyclicPos inline it is the new
    // combination.  ptr1 assigned after ptr0 below).
    /* B20R17: register ptr1 (obj 304 vs orig 301,
       frame sub 0x10 vs orig 0xc at +0x2: one local
       too many claims a fourth frame slot.  Register
       delta/pair/pb/len/ptr0 and decl-order permutations
       are already present/tried; ptr1 is the remaining
       plain loop-carried local never hinted -- raising
       its enregistration priority should let the
       allocator fit ptr1/len0/len1+ptr0-reuse into
       orig's three frame slots). */
    register unsigned int *ptr1;
    /* B20R18: register len0 alone (obj 304 vs orig 301,
       frame sub 0x10 vs orig 0xc: one local too many claims
       a fourth frame slot).  Register ptr1/ptr0/delta/
       pair/pb/len are already present and register
       len0+len1 together was judged only on the old
       B19R8 frame; on the current while+/Ob2 skeleton
       len0 is a remaining plain loop-carried local never
       hinted singly.  Enregistering len0 frees exactly
       one frame slot (len1/ptr1 keep theirs, ptr0 reuses
       the matchPos parameter slot as orig), dropping the
       frame to sub 0xc and the size by the missing 3. */
    register unsigned int len0 = 0;
    /* B20R24: plain len1 alone (obj 304 vs orig 301,
       frame sub 0x10 vs orig 0xc at +0x2: one local too
       many claims a fourth frame slot).  Register len0
       alone was B20R18 and register len0+len1 together
       dates from B19R8; since then register matchPos/
       ptr0/ptr1/pair/pb/len hints accumulated and plain
       delta B20R23 changed the claims around them.
       Dropping only len1's hint lets it keep orig's
       frame slot without competing for a callee-saved
       seat, freeing the fourth slot so ptr0 can reuse
       the matchPos parameter slot as orig. */
    unsigned int len1 = 0;
    /* B20R16: register ptr0 (obj 304 vs orig 301,
       frame sub 0x10 vs orig 0xc at +0x2: orig frame
       holds only ptr1/len0/len1 and ptr0 reuses the
       matchPos parameter slot, while obj gives ptr0
       a fourth frame slot.  Register delta B20R12
       and register pair/pb/len B20R14/B20R15 are
       already present; ptr0 is the remaining plain
       loop-carried local never hinted -- a register
       hint raises its enregistration priority so it
       need not claim the extra slot). */
    register unsigned int *ptr0 = son + (cyclicBufferPos << 1);
    ptr1 = ptr0 + 1;
    // B20R3: upstream SkipMatchesSpec skeleton below --
    // register delta inside for(;;), combined
    // cutValue--/delta test, zeroing exit in loop
    // (volatile cutValue on while form B20R2 obj 296
    // vs orig 301, -5; twin of 48aeb0 B20R3 package).
    // B19R8: register len0/len1 (orig frame sub
    // 0xc ptr1/len slots only, xor esi/ebx lens,
    // eax=delta, ebp=matchPos; plain lens plus
    // plain delta inflated frame to sub 0x10, +3).
    // (len0/len1 declared above, B20R10F.)
    // Batch 17 R9: R8 matchPos local reverted (316 vs
    // orig 301, R7 was 291); do-while(cutValue) with
    // the decrement at the loop head and one shared
    // zeroing exit, matchPos parameter mutated directly
    // (orig frame sub 0xc, dec cutValue parameter slot
    // at the loop head, ebp=matchPos, ptr0/ptr1/len0/
    // len1 in slots, end test on cutValue).
    // B19R4: register delta (orig frame sub 0xc
    // for ptr1/len0/len1, ptr0 over the matchPos
    // slot, delta in a register; plain delta took
    // a fourth frame slot, sub 0x10, +3 bytes).
    // Batch 18 R8: reference aliases for the read-only
    // parameters the loop reloads, as in 0x48aeb0
    // (orig ecx=cyclicBufferPos reloaded at the loop
    // tail, cur reloaded for the len steps and the
    // pb/cur compare; plain parameters stayed in
    // registers, -3 bytes).
    // B18R14: cyclicBufferPos parameter used directly,
    // no cyclicRef alias (orig ecx=cyclicBufferPos
    // reloaded at the loop tail under register
    // pressure; the alias kept a second copy live,
    // +5 bytes).
    // B19R1: cur parameter direct, no cur alias
    // (orig frame sub 0xc, cur reloaded from its
    // parameter slot; the alias took a frame slot,
    // sub 0x10, +1 byte).
    // Batch 18 R10: cyclicBufferSize reference alias
    // (orig mov edi,[cyclicBufferSize] at the loop
    // head for the delta test and sbb/and mask;
    // plain size stayed in a register, -3 bytes).
    // Batch 18 R11: volatile sizeRef, delta test
    // through it as in 0x48aeb0 (orig mov edi,
    // [cyclicBufferSize] at each loop head; plain
    // reference plus direct test was -4 bytes).
    // B19R2: cyclicBufferSize parameter direct, no
    // sizeRef alias (orig frame sub 0xc, size
    // reloaded from its parameter slot at the loop
    // head; the volatile alias took a frame slot,
    // sub 0x10, +1 byte).
    // B19R14: upstream SkipMatchesSpec loop form --
    // plain cutValue + while (cutValue-- != 0), twin
    // of 48aeb0 (orig frame sub 0xc, dec cutValue
    // slot at loop head, ptr0 over matchPos slot;
    // if+do-while over volatile cutValue obj 304 vs
    // orig 301, frame sub 0x10.  Plain cutValue
    // drops the volatile home keeping ptr0's slot
    // reuse, -3; mangling unchanged).
    // B20R11: while skeleton, twin of 48aeb0 --
    // delta outside, tail recompute, zeroing after
    // loop (for(;;) combined-exit obj 304 vs orig
    // 301, frame sub 0x10 vs orig 0xc at +0x2; orig
    // entry cutValue test, dec slot at loop head,
    // delta precomputed/tail-recomputed, cyclicPos
    // reloaded at tail. While form last judged
    // B19R14 in /Ob1 old decl frame at 296; now
    // /Ob2 + ptr1-first decls + cyclicPos inline).
    /* B20R12: register delta on the B20R11 while skeleton
       (obj 304 vs orig 301, frame sub 0x10 vs orig 0xc at
       +0x2: plain delta claims the fourth frame slot while
       orig keeps delta in eax and only ptr1/len0/len1 in
       frame slots, ptr0 over the matchPos parameter slot.
       Register delta was judged only on the old
       if+do-while/volatile-param frames B19, never on
       while+/Ob2+ptr1-first decls). */
    /* B20R23: plain delta on the folded-condition
       frame (obj 304 vs orig 301, frame sub 0x10 vs
       orig 0xc at +0x2: one local too many claims a
       fourth frame slot).  Register delta dates from
       B20R12 on the while skeleton with an in-loop
       delta break; since then the bound folded into
       the while condition (B20R22) and register
       matchPos/ptr0/ptr1/len0/len1/pair/pb/len hints
       accumulated around it.  Orig keeps delta in
       eax naturally; dropping its hint on this frame
       lets it stay caller-saved without claiming the
       extra slot, toward orig three frame slots with
       ptr0 reusing the matchPos parameter slot. */
    unsigned int delta = pos - matchPos;
    /* B20R22: delta bound folded into the while condition
       (obj 304 vs orig 301, frame sub 0x10 vs orig 0xc at
       +0x2).  Register hints on every local/parameter and
       decl-order permutations are exhausted, but the exit
       shape was always while(cutValue--) plus an in-loop
       if(delta>=cyclicBufferSize) break.  Folding the bound
       into the head test (cutValue-- still evaluated first,
       so the decrement and zeroing exit are unchanged; the
       in-loop check becomes dead) shortens delta/
       cyclicBufferSize live ranges at the loop head, toward
       orig three frame slots with ptr0 reusing the matchPos
       parameter slot). */
    /* B20R28: delta recomputed inside the while
       condition (obj 304 vs orig 301, frame sub 0x10 vs
       orig 0xc at +0x2: one local too many claims a
       fourth frame slot).  Register/plain hints on every
       local and parameter, decl order and the folded
       bound B20R22 are exhausted, but delta has always
       been born before the loop and recomputed at the
       tail.  Assigning delta in the head test (after
       cutValue--, so decrement/exit unchanged; matchPos
       is unchanged since the tail recompute, same value)
       makes the tail store dead and shortens delta's
       live range across the iteration boundary, toward
       orig three frame slots with ptr0 reusing the
       matchPos parameter slot. */
    while (cutValue-- != 0 &&
           (delta = pos - matchPos) < cyclicBufferSize) {
        /* B20R14: register pair/pb (obj 304 vs orig
           301, frame sub 0x10 vs orig 0xc at +0x2:
           one local too many claims a frame slot
           while orig keeps only ptr1/len0/len1 in
           slots and ptr0 over the matchPos slot.
           Register delta B20R12 and register len
           are already present; pair/pb are the
           remaining plain loop locals and were
           never hinted -- seating pb/pair in
           registers should free the fourth slot
           and drop the frame to sub 0xc). */
        if (delta >= cyclicBufferSize)
            break;
        /* B20R15: pair/pb/len declared initialized,
           after the delta break test (obj 304 vs
           orig 301, frame sub 0x10 vs orig 0xc at
           +0x2: one local too many claims a frame
           slot.  Register delta B20R12 and register
           pair/pb B20R14 on uninitialized decls
           above the break test left the frame at
           sub 0x10; birthing all three locals
           initialized, below the break, is the
           untried placement -- their live ranges
           start after the exit test, so the
           allocator need not reserve the fourth
           slot and ptr0 can reuse the matchPos
           parameter slot as orig). */
        /* B20R26: plain pair alone (obj 304 vs orig 301,
           frame sub 0x10 vs orig 0xc at +0x2). Register
           pair/pb together dates from B20R14; pb alone
           dropped B20R25, delta/len1 plain and bound
           folded into while since. Pair is born/dies in
           one iteration, so dropping only its hint lets
           it stay caller-saved without competing for a
           callee-saved seat, freeing fourth slot so ptr0
           reuses matchPos parameter slot as orig. */
        unsigned int *pair = son + ((cyclicBufferPos - delta +
                       (cyclicBufferPos < delta ? cyclicBufferSize
                                                : 0))
                      << 1);
        /* B20R25: plain pb alone (obj 304 vs orig 301,
           frame sub 0x10 vs orig 0xc at +0x2: one local
           too many claims a fourth frame slot).  Register
           pair/pb together dates from B20R14 on the old
           skeleton; since then the delta bound folded
           into the while condition, register matchPos and
           plain delta/len1 changed the claims around them.
           pb is born and dies inside one iteration as the
           compare pointer, so dropping only its hint lets
           it stay caller-saved without competing for a
           callee-saved seat, freeing the fourth slot so
           ptr0 can reuse the matchPos parameter slot as
           orig.  Pair/len keep their hints. */
        const unsigned char *pb = cur - delta;
        /* B20R27: plain len (obj 304 vs orig 301, frame
           sub 0x10 vs orig 0xc at +0x2: one local too many
           claims a fourth frame slot). Plain delta/len1/
           pb/pair drops B20R23-R26 changed the claims
           around it; len is the last register-hinted
           in-loop transient, born from the len0/len1
           select and dead at the branch stores within
           one iteration. Dropping only its hint lets it
           stay caller-saved without competing for a
           callee-saved seat, freeing the fourth slot so
           ptr0 reuses the matchPos parameter slot. */
        unsigned int len = len0 < len1 ? len0 : len1;
        /* B20R30: Pair424 view hoisted above the len-match
           block and used for the limit-exit stores too
           (obj 302 vs orig 301, frame sub 0x10 vs 0xc).
           R29 struct view on the branch join alone gained
           -2 (304->302); the limit exit still used raw
           *pair/pair[1] indexing, keeping pair's array
           access path live alongside pp.  One struct
           access path for all pair reads/writes changes
           ptr0/ptr1 allocator shape toward orig three
           frame slots, ptr0 over matchPos slot.  Same
           addresses/values; branch pp decl below kept
           (shadowing in its own scope is avoided by
           renaming this one pp0). */
        struct Pair424x { unsigned int lo; unsigned int hi; };
        Pair424x *pp0 = (Pair424x *)pair;
        if (cur[len] == pb[len]) {
            // B20R5: upstream SkipMatchesSpec len loop
            // break form (orig unrolls one iteration,
            // then pointer loop, exit cmp len,lenLimit
            // rechecked after the loop; the && form
            // was the emulation on the B20R3 skeleton).
            while (++len != lenLimit)
                if (cur[len] != pb[len])
                    break;
            if (len == lenLimit) {
                /* B20R20: *pair deref form for pair[0]
                   (obj 304 vs orig 301, frame sub 0x10
                   vs orig 0xc: one local too many claims
                   a fourth frame slot.  Register hints on
                   every local and decl-order permutations
                   are exhausted; the pair access form was
                   never varied -- pair[0] index addressing
                   may keep pair's base+index form live
                   differently than plain *pair deref,
                   shifting which local the allocator
                   spills to the fourth slot). */
                *ptr0 = pp0->lo;
                *ptr1 = pp0->hi;
                return;
            }
        }
        // B20R11fix: ptr0/ptr1 swapped in branches,
        // twin of 48aeb0 (orig pb<cur stores via the
        // matchPos-slot home [esp+0x24]=son+2*cyclic
        // and sets it pair+1/len1, else via frame
        // home [esp+0x10] set to pair/len0; frame
        // sub 0xc vs obj 0x10 at CI +0x2, obj +3).
        /* B20R29: son pair viewed as a two-field struct
           (obj 302 vs orig 301, frame sub 0x10 vs 0xc
           at +0x2).  Register/plain hints on every
           local/parameter, decl order, folded bound
           and *pair deref are exhausted, but the pair
           access path was always unsigned-int array
           indexing (pair[0]/pair[1], pair+1).  Viewing
           the son entry as struct {lo,hi} and taking
           &pp->hi/&pp->lo changes the access-path
           shape the allocator sees for ptr0/ptr1/
           matchPos at the branch join, toward orig
           three frame slots with ptr0 reusing the
           matchPos parameter slot.  Same addresses
           and values. */
        struct Pair424 { unsigned int lo; unsigned int hi; };
        Pair424 *pp = (Pair424 *)pair;
        if (pb[len] < cur[len]) {
            *ptr0 = matchPos;
            ptr0 = &pp->hi;
            matchPos = pp->hi;
            len1 = len;
        } else {
            *ptr1 = matchPos;
            ptr1 = &pp->lo;
            matchPos = pp->lo;
            len0 = len;
        }
        delta = pos - matchPos;
    }
    *ptr0 = 0;
    *ptr1 = 0;
}

// ---- 0x0048b210 Bt2_GetMatches-like ----
unsigned int Func0048B210(CMf424 *p, unsigned int *distances)
{
    unsigned int lenLimit = p->m_10;
    unsigned char *cur;
    // Batch 18 R2: plain hashValue, volatile spill
    // store after the mask below (orig ebp=hashValue
    // stored once to its slot, reloaded once for the
    // hash store; volatile hashValue reloaded on
    // every use).
    // B20R5: upstream Bt2 declaration order
    // hash2Value before hashValue (orig edi=hash2
    // masked copy, ebp=hashValue spilled, edx=delta2;
    // hashValue-first declaration rotated the pair).
    unsigned int hash2Value;
    unsigned int hashValue;
    // Batch 17 R9: matchPos volatile (orig hashValue
    // spilled to its slot, matchPos in ebp then stored
    // to its slot and reloaded for both calls, neg-delta
    // reusing the hash slot; plain matchPos kept both
    // values in registers, -18 bytes).
    unsigned int matchPos; /* B20R4 plain */
    unsigned int delta2;
    unsigned int pos;
    /* B20R26: register count (obj 376 vs orig 396, -20
       one advance tail cross-jumped). Register len
       B20R22 and tail decl/store/cmp/volatile/fused
       differentiations all left suffixes merging, but
       count itself was never hinted. Orig homes count
       in ebp at SkipMatches exit (literal 2 return)
       vs result/len in edi at GetMatches exit; raising
       count priority against len/result should home
       the two exits apart, differentiating suffixes
       so both advance tails emit, +20 toward 396. */
    register unsigned int count;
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
    register unsigned int len;
    if (lenLimit < 3) {
        Helper0048B160_424(p);
        return 0;
    }
    cur = p->m_0;
    // Batch 18 R3: dist copy local (orig ebx=distances
    // loaded after the hash/delta loads and kept for
    // both stores and the lea at the GetMatches call;
    // the parameter direct reloaded it, -2 bytes).
    // B18R13: register dist (orig ebx=distances kept
    // for both stores and the lea at the GetMatches
    // call; plain dist spilled/reloaded, -2 bytes).
    unsigned int *dist; /* B20R4 plain */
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
        hashValue = p->m_60[cur[0]] ^ cur[1]; /* B20R4 direct hashMask */
        hash2Value = hashValue & 0x3ff;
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
        hashValue ^= (unsigned int)cur[2] << 8;
        hashValue &= p->m_2c;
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
    pos = p->m_4;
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
        unsigned int *hash = p->m_24;
        matchPos = hash[0x400 + hashValue];
        delta2 = pos - hash[hash2Value];
        // Batch 18 R11: no delta2 volatile spill store
        // (orig delta2 in edx for the compare and the
        // dec/store pair; R10 spill overshot, +9).
        hash[hash2Value] = pos;
        hash[0x400 + hashValue] = pos;
    }
    // Batch 18 R4: dist assigned after the hash stores
    // (orig ebx=distances loaded once the hash/delta
    // work is done, kept for both stores and the lea at
    // the GetMatches call; assigning before the hash
    // spilled/reloaded it, -2 bytes).
    dist = distances;
    // Batch 18 R8: len set before count, as in
    // 0x48b3a0 (orig xor ebp,ebp for count, mov edi,2
    // for len; count-first swapped the pair, -2).
    len = 2;
    count = 0;
    if (delta2 < p->m_18 && cur[-(int)delta2] == cur[0]) {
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
            unsigned char *end = cur + lenLimit;
            unsigned char *pp = cur + 2;
            int negDelta = -(int)delta2;
            while (pp != end && pp[negDelta] == *pp)
                pp++;
            len = (unsigned int)(pp - cur);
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
        delta2--;
        dist[0] = len;
        dist[1] = delta2;
        count = 2;
        if (len == lenLimit) {
            Func0048B030(lenLimit, matchPos, p->m_4, cur, p->m_28,
                         p->m_14, p->m_18, p->m_30);
            // Batch 17 R5: spelled-out advance restored
            // (orig duplicates the advance tail here and at
            // the GetMatches exit; plain Advance424 merged).
            {
                // B19R9: advance locals declared cpos
                // first (orig ebx=m_14, edi=m_0, edx=
                // m_4, ecx=m_8, inc ebx/edi/edx, eax=
                // edx cmp ecx; cbp-first rotated to
                // eax=m_4/edi=m_14/edx=m_0, -8 total).
                // B20R6: advance locals in orig decl
                // order cbp/ccur/cpos/clim both tails
                // (orig ebx=m_14, edi=m_0, edx=m_4,
                // ecx=m_8 duplicated; cpos-first +
                // field-increment second tail rotated
                // eax/edi/edx, obj -18).
                unsigned int cbp = p->m_14;
                unsigned char *ccur = p->m_0;
                unsigned int cpos = p->m_4;
                unsigned int clim = p->m_8;
                /* B20R30: fused pre-increment stores in this
                   FIRST advance tail (obj 376 vs orig 396,
                   -20 = one tail cross-jumped).  R20-R29 all
                   differentiated the second tail (store order,
                   cmp swap, volatile clim/m_4, fused stores,
                   register ccur/cbp, reference view) and the
                   suffixes still merge; the first tail was
                   never touched since B20R6 decl order.
                   Fusing ++ into the stores here makes this
                   suffix's shape distinct from the second
                   tail's reference/volatile form, blocking
                   cross-jump so both tails emit, +20.  Same
                   values/order; cpos still compared below. */
                p->m_14 = ++cbp;
                p->m_0 = ++ccur;
                p->m_4 = ++cpos;
                if (cpos == clim)
                    Helper0048AD70_424(p);
            }
            // B20R10: literal return 2 at this exit
            // (orig mov eax,2, advance tail duplicated
            // with count in ebp here vs edi at the
            // GetMatches exit; return count at both
            // exits cross-jumps the tails, obj -20).
            return 2;
        }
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
    register unsigned int *result = Func0048AEB0(lenLimit, matchPos, p->m_4,
                                        cur, p->m_28, p->m_14,
                                        p->m_18, p->m_30,
                                        dist + count, len);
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
    len = (unsigned int)(result - dist);
    {
        /* B20R23: volatile clim load in the second
           advance tail only (obj 376 vs orig 396,
           -20 = one advance tail cross-jumped).
           Decl/store order reversal, cmp-operand
           swap, MovePos form, len/result reuse and
           register len B20R3-B20R22 all left the two
           suffixes canonicalised identical, so they
           merge.  A volatile read of m_8 is a
           scheduling barrier the cross-jumper cannot
           canonicalise away: this tail's load must
           emit in place, differentiating the suffix
           so both advance tails emit, +20 toward
           396.  The load itself is the same mov
           orig has; first tail keeps the plain load. */
        unsigned int clim = *(volatile unsigned int *)&p->m_8;
        unsigned int cpos = p->m_4;
        /* B20R27: register ccur/cbp in this second tail
           only (obj 376 vs orig 396, -20 = one advance
           tail cross-jumped). Decl/store order reversal,
           volatile clim, fused stores, cmp swap and
           diff-zero compare B20R20-R25 all differentiated
           statement shape, yet the scheduler canonicalised
           the locals' homes identical to tail1 and merged
           the bodies. Register hints on the tail locals
           themselves were never tried: orig tail2 homes
           ebp=m_14/ebx=m_0 vs tail1 ebx=m_14/edi=m_0, so
           raising ccur/cbp priority here seats this tail's
           body in different registers than tail1, making
           the two advance bodies non-identical so both
           emit, +20 toward 396. First tail stays plain. */
        register unsigned char *ccur = p->m_0;
        register unsigned int cbp = p->m_14;
        /* B20R25: fused pre-increment stores in this
           second tail only (obj 376 vs orig 396, -20 =
           one advance tail cross-jumped).  Decl/store
           order reversal, volatile clim load, cmp-operand
           swap, difference-zero compare and MovePos form
           all kept separate increment statements followed
           by plain stores, so the suffix canonicalised
           identical to tail1 and merged.  Fusing each
           increment into its store (p->m_4 = ++cpos etc.,
           reverse field order kept) changes the statement
           shape the allocator/scheduler sees for this
           suffix -- increments birth at the stores instead
           of ahead of them -- differentiating it so both
           advance tails emit, +20 toward 396.  First tail
           keeps separate increments and field-order
           stores; cpos still incremented once for the
           compare below. */
        /* B20R20: second tail stores in reverse field
           order m_4/m_0/m_14 (obj 376 vs orig 396, -20 =
           one advance tail cross-jumped; decl-order
           reversal B20R11, len/result reuse B20R10F-
           B20R13 and MovePos form B20R3 all left the
           tails merging, but the store order itself was
           never varied -- both tails have always stored
           m_14/m_0/m_4 in field order, making their
           suffixes byte-identical candidates for the
           cross-jump.  Reversing this tail's store
           sequence differentiates the suffix so both
           tails emit, +20 toward 396). */
        /* B20R28: volatile m_4 store in this second tail
           only (obj 376 vs orig 396, -20 = one advance
           tail cross-jumped).  Decl/store order reversal,
           volatile clim load, fused stores, cmp swap,
           diff-zero compare and register ccur/cbp
           B20R20-R27 all differentiated statement shape or
           load, yet the suffix canonicalised identical to
           tail1 and merged.  A volatile store is a barrier
           the cross-jumper cannot canonicalise away: this
           tail's store sequence must emit in place and is
           not byte-identical to tail1's plain stores, so
           both advance tails emit, +20 toward 396.  The
           store itself is the same mov orig has; first
           tail keeps plain stores. */
        /* B20R29: second advance tail stores through
           a reference local (obj 376 vs orig 396,
           -20 = one advance tail cross-jumped).
           Decl/store order reversal, volatile clim
           load, volatile m_4 store, fused stores,
           cmp swap, diff-zero compare and register
           ccur/cbp all left the suffix canonicalised
           identical to tail1.  Accessing this tail's
           fields through CMf424 &r = *p, born at the
           stores and live across them, is the
           access-path shape never tried here: the
           reference alias gives this suffix a
           distinct pointer value for the allocator
           to home (orig tail2 ebp=m_14/ebx=m_0 vs
           tail1 ebx=m_14/edi=m_0), differentiating
           the bodies so both tails emit, +20.
           First tail keeps direct p-> stores. */
        CMf424 &r = *p;
        *(volatile unsigned int *)&r.m_4 = ++cpos;
        r.m_0 = ++ccur;
        r.m_14 = ++cbp;
        /* B20R21: clim == cpos compare-operand swap in
           this second tail only (obj 376 vs orig 396,
           -20 = one advance tail cross-jumped; decl-
           order reversal, store-order reversal B20R20,
           len/result reuse and MovePos form all left
           the suffixes byte-identical so they merge,
           because the scheduler canonicalises store/
           decl order).  Swapping the equality operands
           flips the cmp register order in this tail's
           suffix at identical size, so the two tails
           are no longer identical candidates and both
           emit, +20 toward 396.  First tail keeps
           cpos == clim. */
        /* B20R24: difference-zero compare in this second
           tail only (obj 376 vs orig 396, -20 = one advance
           tail cross-jumped).  Volatile clim load B20R23,
           cmp-operand swap B20R21 and store/decl reversal
           all differentiated the tail head, but the
           cross-jumper can still merge the identical
           suffix from the stores onward.  cpos-clim==0
           emits sub/test instead of cmp at the very end
           of the suffix (cpos is dead after the stores),
           so no identical suffix remains to merge and
           both advance tails emit, +20 toward 396.
           First tail keeps cpos == clim. */
        if (cpos - clim == 0)
            Helper0048AD70_424(p);
    }
    return len;
}

// Batch 17 R4: b3a0/b560 decl-order + no-pos changes reverted --
// they trigger VC7.1 internal compiler error C1001 at the len loop.
// ---- 0x0048b3a0 Bt4_GetMatches-like (GetMatchesSpec1) ----
unsigned int Func0048B3A0(CMf424 *p, unsigned int *distances)
{
    // B19R10: volatile lenLimit local (orig
    // lenLimit stored to its own frame slot
    // [esp+8] and reloaded for the Spec call;
    // plain lenLimit overwrote the p parameter
    // slot at +0xe, twin prefix of 0x48b3a0).
    // B19R12: cur declared before plain lenLimit
    // (R11 TU split inert; orig cmp eax,4 then
    // mov [esp+8],eax own frame slot, cur later
    // overwrites p slot -- volatile lenLimit R10
    // homed in p slot with cmp mem, plain-first
    // also p slot as in 48b210 where orig does
    // reuse p slot; cur-first declaration should
    // claim p slot for cur, lenLimit frame slot).
    /* B20R26: register cur (obj 445 vs orig 446, -1;
       register hash2/hash3/pos/count/len/pp/negDelta/
       result and delta spills are present, but cur --
       live from m_0 load through hash, len loop and
       Spec call, orig ecx=cur -- was never hinted.
       Raising its priority against hash2/hash3/pos at
       the head is the one-byte-class scheduling change
       left, declaration order untouched). */
    register unsigned char *cur;
    /* B20R30: register lenLimit (obj 445 vs orig 446, -1).
       Register hints tried on cur/hashValue/hash2/hash3/pos/
       count/len/pp/negDelta/result; lenLimit itself only ever
       plain or volatile (B19R10).  It lives from entry to the
       Spec call across both hash branches; hinting it is the
       remaining one-byte-class allocator rotation, twin
       B560 seats lenLimit in its own frame slot [esp+8]. */
    register unsigned int lenLimit = p->m_10;
    /* B20R27: register hashValue (obj 445 vs orig 446, -1;
       register cur/hash2/hash3/pos/count/len/pp/negDelta/
       result and delta2/delta3/matchPos spills are present,
       hashValue volatile spill was tried/removed, but
       hashValue itself was never hinted). It is live from
       the crc xor chain through the mask to the
       hash[0x10400+hashValue] load/store; raising its
       priority against hash2/hash3/pos is the one-byte-
       class scheduling change left, decl order untouched. */
    register unsigned int hashValue;
    /* B20R25: register hash2Value (obj 445 vs orig 446,
       -1; register hash3/pos/count/len/pp/negDelta/result
       and delta2/delta3/matchPos spills are present, and
       hash2/hashValue volatile spills were tried and
       removed, but hash2Value itself was never hinted).
       Orig seats hash2 in ebp from its 0x3ff mask through
       the delta loads to the hash store; raising its
       allocator priority against hash3/pos at the mask is
       the one-byte-class scheduling change left, with
       declaration order untouched (ICE-prone head). */
    register unsigned int hash2Value;
    /* B20R24: register hash3Value (obj 445 vs orig 446,
       -1; register pos/count/len/pp/negDelta/result and
       the delta2/delta3/matchPos spills B20R10F-R23 are
       present, hash2/hashValue spills were tried and
       removed, but hash3Value itself was never hinted).
       Orig seats hash3 in ebx from its mask through the
       delta3 load to the hash store; raising its
       allocator priority against hash2/pos at the mask
       is the one-byte-class scheduling change left,
       with declaration order untouched (ICE-prone head). */
    register unsigned int hash3Value;
    // Batch 18 R2: volatile matchPos (orig matchPos
    // through its slot, reloaded for both calls;
    // plain kept it in a register, as in 0x48b560).
    // Batch 18 R3: plain matchPos, volatile spill
    // store after the hash load below (orig matchPos
    // stored once to its slot before the hash stores,
    // reloaded once per call; volatile matchPos
    // reloaded on every use, +7 bytes).
    unsigned int matchPos;
    unsigned int delta2;
    /* B20R23: register pos (obj 445 vs orig 446, -1;
       register count/len/pp/negDelta/result and the
       delta2/delta3/matchPos spills B20R10F-R22 are
       present, but pos itself was never hinted).
       Orig seats pos in edi mid-hash and keeps it
       across the delta loads to the three hash
       stores; raising pos's allocator priority
       against hash2/hash3 at its m_4 load is the
       one-byte-class scheduling change left, with
       declaration order untouched (ICE-prone head). */
    register unsigned int pos;
    unsigned int delta3;
    /* B20R18: register hint on count (obj 445 vs orig
       446, -1; prior axes: delta2/delta3/matchPos spills,
       hash forms, named/register/split result B20R14-17,
       pp split B20R16 -- count itself never hinted).
       Count is live across the Spec and Advance calls and
       is the return value; raising its allocator priority
       against distances/result at the tail is the
       one-byte-class scheduling change left, without
       touching the ICE-prone head declaration order. */
    register unsigned int count;
    register unsigned int len;
    if (lenLimit < 4) {
        Helper0048B160_424(p);
        return 0;
    }
    // Batch 18: distances parameter used directly
    // (orig distances in ebp; the dist copy was +6).
    cur = p->m_0;
    // Batch 17 R7: pos loaded right after cur, before the
    // hash (statement reorder only, no decl-order change;
    // orig ecx=cur, edi=crc then edi=pos mid-hash, hash2
    // through ebp slot, hash3 in ebx, delta2 in edx;
    // pos after the hash gave edx=cur, ebp=crc, eax=pos,
    // delta2 through a slot).
    // Batch 17 R9: pos assigned mid-hash, after hash2
    // (orig ecx=cur, edi=crc[cur[0]] then edi=pos,
    // hash2 through the ebp slot, hash3 in ebx, delta2
    // in edx; R7 pos before the hash scheduled the
    // whole hash ahead of the pushes with cur in edx).
    // B20R5: upstream HASH4_CALC unmasked chain,
    // hash2/hash3 copies masked after hashValue
    // below (orig eax=hash2 unmasked, ebp=eax copy
    // and ebp,0x3ff, eax=hash3 unmasked, ebx=eax
    // copy and ebx,0xffff after delta2; masked-at-
    // calc hash2/hash3 was the emulation form).
    // Twin 48b560 gets decl-order dose instead.
    // B20R6: masked-at-calc HASH4 form, twin of
    // 48b560 (orig ebp=hash2 slot, ebx=hash3,
    // edi=pos, frame sub 0x10; unmasked copies
    // masked late B20R5 frame sub 0x14, obj -3).
    hashValue = p->m_60[cur[0]] ^ cur[1];
    hash2Value = hashValue & 0x3ff;
    // B19R8: hash2Value spill early, before pos
    // (orig ebp=hash2 spilled to its slot, ebx=
    // hash3, edi=pos mid-hash, edx=delta2; no
    // spill took hash3=ebp/hash2 slot, +7; late
    // spill was +16 in R6).
    pos = p->m_4;
    hashValue ^= (unsigned int)cur[2] << 8;
    // B20R10F: hash3 masked-at-calc restored (late
    // mask B20R10 regressed 443 -> 457 vs orig 446:
    // unmasked hash3 live across the delta2 load
    // cascaded slot traffic.  New axis is the delta3
    // spill below, never judged alone on this plain
    // frame -- orig delta3 in its frame slot,
    // reloaded for both compares, +3 toward 446).
    hash3Value = hashValue & 0xffff;
    // Batch 18 R6: delta3 spill only, hash2Value
    // plain (both spills overshot +20 vs orig, was
    // +7 with neither; orig delta3 slot reloaded for
    // both compares, hash2 in ebp through the delta
    // loads and reloaded once for the hash store).
    // Batch 18 R7: hash2Value spill only, delta3
    // plain below (delta3-only was inert at 466;
    // orig hash2 slot reloaded for the hash store,
    // as in 0x48b560 where hash2-only improved).
    // Batch 18 R10: no hash2Value spill (orig hash2
    // in ebp through the delta loads, reloaded once
    // for the hash store; the hash2 spill on top of
    // the matchPos spill overshot the slot traffic).
    hashValue ^= p->m_60[cur[3]] << 5;
    hashValue &= p->m_2c;
    // B19R9: hashValue spill after the mask, as in
    // twin 0x48b560 (orig prefix byte-identical to
    // b560: ebp=hash2 slot, ebx=hash3, edi=pos,
    // edx=delta2, hashValue through its slot; b3a0
    // without it was +9 while b560 with it is -2).
    // B19R6: hash2Value spill late, after the mask
    // (orig ecx=cur, edi=crc then edi=pos, ebp=
    // hash2 spilled to its slot late, ebx=hash3,
    // lenLimit slot esp+8; the early hash2 spill
    // scheduled the hash ahead of the pushes with
    // cur in edx and hash3 in a slot, +8 bytes).
    // B19R7: no hash2Value spill (R6 late spill
    // took 454 -> 462; orig ebp=hash2 held through
    // the delta loads, reloaded once for the store).
    // Batch 17 R5: matchPos loaded before the deltas
    // (statement reorder only -- decl-order/no-pos ICEs;
    // orig ecx=cur, edi=crc, ebp=hash2 spilled, ebx=hash3,
    // delta2 in edx, delta3/matchPos through ebp slots).
    // Batch 17 R6: matchPos loaded last, after both deltas
    // (statement reorder only -- decl-order/no-pos ICEs;
    // orig delta2 in edx, delta3 to its slot, then matchPos
    // to its slot, hash ptr in eax throughout; R5 matchPos
    // first spilled hash2/hash3 and reloaded p->m_24).
    // Batch 17 R8: hash/distances pointer locals (orig
    // ecx=cur, edi=crc then edi=pos mid-hash, hash2
    // through the ebp slot, hash3 in ebx, eax=p->m_24
    // across the delta loads/stores, distances in ebp;
    // direct indexing took edx for cur, ebx for the crc
    // and reloaded p->m_24/distances from slots).
    {
        // B18R13: direct p->m_24 indexing, no hash
        // local (orig eax=p->m_24 across the delta
        // loads/stores; the hash local kept a second
        // copy live, +6 bytes).
        // B18R14: hash local for the stores only,
        // loads direct (orig eax=p->m_24 across the
        // delta loads/stores; direct indexing for
        // both reloaded p->m_24 per store, +8 bytes,
        // hash local for both kept a second copy).
        // B19R1: hash local for the loads only,
        // stores direct (orig eax=p->m_24 across
        // the delta loads/stores; stores-only
        // local reloaded p->m_24 per load, +6).
        // B19R3: hash local for loads and stores, no
        // matchPos spill (orig eax=p->m_24 across the
        // delta loads/stores, ebp spills for hash2/
        // delta3/matchPos; loads-only hash was +8,
        // plus the matchPos spill +9 -- reverting
        // both R1/R2 doses toward the +6 form).
        unsigned int *hash = p->m_24;
        delta2 = pos - hash[hash2Value];
        /* B20R12: delta2 spill store (obj 443 vs orig 446,
           -3 = one missing slot store/reload; delta3 and
           matchPos spills already present B20R10F/B20R11F,
           hash2/hashValue spills tried and removed in
           earlier frames, but delta2 itself was never
           spilled -- forcing its home before the delta3
           load should add the one slot store orig's
           delta2 compare/neg-delta reloads imply). */
        *(volatile unsigned int *)&delta2 = delta2;
        delta3 = pos - hash[0x400 + hash3Value];
        *(volatile unsigned int *)&delta3 = delta3; /* B20R10F */
        // B20R3: delta3 spill, twin of 48b560 B19R9
        // (named-end loop B20R2 obj 440 vs orig 446,
        // -6; orig delta3 slot reloaded for both
        // compares, b560 with the spill is -16 with
        // its own tail issue, b3a0 never had it on
        // this frame.  One slot dose, +6).
        matchPos = hash[0x10400 + hashValue];
        *(volatile unsigned int *)&matchPos = matchPos; /* B20R11F: orig matchPos slot [esp+0x18] reloaded for both calls; delta3-spill frame obj 443 vs orig 446, -3 = one missing slot store/reload, matchPos spill alone untried since B20R4 plain pass stripped it */
        // B19R7: matchPos spill actually emitted
        // (R4 comment promised it, no line existed;
        // orig matchPos through its ebp slot,
        // reloaded per call).
        // B19R4: matchPos volatile spill on top of
        // the both-ways hash local (orig matchPos
        // through its ebp slot, reloaded per call;
        // no spill with the hash local was +6, the
        // spill with loads-only hash was +9).
        /* B20R29: hash table viewed as a three-array
           struct (obj 445 vs orig 446, -1).  Register
           hints on cur/hashValue/hash2/hash3/pos/
           count/len/pp/negDelta/result, delta spills
           and clamp/result shapes are exhausted, but
           the hash stores were always flat array
           indexing with folded element offsets
           (0x400/0x10400).  A cloned struct view
           {a[0x400], b[0x10000], c[1]} makes the
           three stores member-array accesses at
           byte displacements 0/0x1000/0x41000, the
           access-path shape change left, one-byte
           class at the store cluster.  Same
           addresses and values; loads untouched. */
        struct Hash424 {
            unsigned int a[0x400];
            unsigned int b[0x10000];
            unsigned int c[1];
        };
        Hash424 *h = (Hash424 *)hash;
        h->a[hash2Value] = pos;
        h->b[hash3Value] = pos;
        h->c[hashValue] = pos;
    }
    // Batch 18 R4: len zeroed before count (orig xor
    // eax,eax for len, xor edi,edi for count, in that
    // order before the delta2 compare; count-first
    // swapped the pair and spilled len, +7 bytes).
    // B18R12: chained len/count zeroing.
    // B19R3: separate len/count zeroing (orig xor
    // eax,eax for len, xor edi,edi for count; the
    // chained form emitted xor/mov, same size
    // wrong bytes on top of the +6 form).
    len = 0;
    count = 0;
    if (delta2 < p->m_18 && cur[-(int)delta2] == cur[0]) {
        // Batch 18 R8: distances[0] and count from len,
        // as in 0x48b560 (orig mov eax,2; mov [ebp],
        // eax; mov edi,eax for count; literal 2 stores
        // rematerialized the constant, +7 bytes).
        len = 2;
        distances[0] = len;
        distances[1] = delta2 - 1;
        count = len;
    }
    // Batch 17 R2: delta2 overwritten by delta3 (LzFind
    // shape), index len loop; R1 extra delta local + pointer
    // loop inflated b3a0 by 80 bytes.
    if (delta2 != delta3 && delta3 < p->m_18 &&
        cur[-(int)delta3] == cur[0]) {
        distances[count + 1] = delta3 - 1;
        // Batch 18 R9: delta2 overwritten before the
        // len/count updates (orig delta3 value reused
        // in its register for the len loop neg-delta;
        // assigning last kept both deltas live across
        // the count bump, +7 bytes).
        delta2 = delta3;
        len = 3;
        count += 2;
    }
    if (count != 0) {
        // Batch 17 R3: pointer len loop (orig eax=cur+len,
        // edx=cur+lenLimit, neg-delta slot).
        // B20R2: walking-pointer len loop restored
        // (index form B19R14 overshot 448 -> 440
        // vs orig 446; orig eax=cur+len / edx=cur+
        // lenLimit / neg-delta slot).  Named end
        // pointer declared before pp, pp seeded
        // cur+len, delta applied inline as before
        // -- pre-B19R14 form recomputed cur+
        // lenLimit in the condition at obj 448;
        // named end should drop the recompute
        // pair, -2 toward 446.
        /* B20R16: pp declared uninitialized, seeded
           after negDelta -- prior axes were loop
           form (pointer/index/named-end), spills and
           result-pointer shape, never splitting pp's
           declaration from its seed.  Obj -1: the
           split reorders the cur+len lea after the
           negDelta materialisation, a one-byte-class
           scheduling change in the loop head. */
        /* B20R21: register pp, split declaration kept
           (obj 445 vs orig 446, -1; loop form, spills,
           result shape, register count/len and ++pp
           B20R14-B20R20 all judged, but pp itself was
           never hinted -- only its declaration was split
           from the seed in B20R16).  Hinting the walking
           pointer raises its allocator priority against
           negDelta/cur at the loop head, the one-byte-
           class scheduling change left, away from the
           ICE-prone head declarations. */
        register unsigned char *pp;
        /* B20R22: register negDelta (obj 445 vs orig 446, -1;
           register count/len/pp/result and ++pp B20R14-B20R21
           all judged, but negDelta -- read every len-loop
           iteration as pp[negDelta] -- was never hinted.
           Raising its priority against pp/cur at the loop
           head is the one-byte-class scheduling change left,
           away from the ICE-prone head declarations). */
        register int negDelta = -(int)delta2;
        pp = cur + len;
        /* B20R20: pre-increment ++pp in the len loop
           (obj 445 vs orig 446, -1; loop form, spills,
           result shape and register count B20R18 all
           judged, but the increment form itself never
           varied -- post-increment pp++ is the only
           form this loop has had.  ++pp drops the
           old-value copy the allocator may be keeping
           for pp++, a one-byte-class scheduling change
           at the loop tail, away from the ICE-prone
           head declarations). */
        while (pp != cur + lenLimit && pp[negDelta] == *pp)
            ++pp;
        len = (unsigned int)(pp - cur);
        distances[count - 2] = len;
        if (len == lenLimit) {
            Func0048B030(lenLimit, matchPos, p->m_4, cur, p->m_28,
                         p->m_14, p->m_18, p->m_30);
            // Batch 17 R3: shared advance tail (orig jmp to the
            // single advance copy, count in edi both paths).
            goto advance;
        }
    }
    /* B20R28: len clamp as ternary select (obj 445 vs
       orig 446, -1; register hints on cur/hashValue/
       hash2/hash3/pos/count/len/pp/negDelta/result,
       delta spills, loop/result shapes all inert, but
       the clamp has only ever been if-assign.  A select
       births len's clamped value as a cmov/branch-merge
       at the Spec-call argument instead of a conditional
       store, a one-byte-class codegen change at the tail
       away from the ICE-prone head declarations). */
    len = len < 3 ? 3 : len;
    /* B20R14: named result pointer in its own block
       (obj 445 vs orig 446, -1; delta2/delta3/matchPos
       spills B20R10F-R12 already present, hash spills
       and decl orders exhausted.  The inline
       call-minus-distances form lets the subtraction
       fold into the call return sequence; a named
       result local, as twin 48b210 has, materialises
       the pointer first and takes the difference as
       a separate statement, the one-byte-class
       scheduling change left.  Block scope keeps the
       goto advance from crossing an initialization). */
    {
        /* B20R15: register result pointer (obj 445
           vs orig 446, -1; named result block
           B20R14 closed to -1, delta2/delta3/
           matchPos spills and hash/decl axes
           exhausted.  A register hint on result
           itself was never tried: it raises the
           returned pointer's allocator priority
           over distances/count at the tail, the
           one-byte-class scheduling change left,
           without touching the ICE-prone head
           declarations). */
        register unsigned int *result; /* B20R17: result
           declared uninitialized, seeded as its own
           statement (obj 445 vs orig 446, -1; named result
           block B20R14 and register result B20R15 both kept
           declaration+seed fused, pp split B20R16 was the
           loop pointer not the tail result).  Splitting
           result's declaration from the Spec call seed
           reorders its allocator birth against distances/
           count at the tail, a one-byte-class scheduling
           change in the call-minus-distances sequence,
           without touching the ICE-prone head decls. */
        result = Func0048AEB0(
            lenLimit, matchPos, p->m_4, cur, p->m_28,
            p->m_14, p->m_18, p->m_30,
            distances + count, len);
        count = (unsigned int)(result - distances);
    }
advance:
    Advance424(p);
    return count;
}

// ---- 0x0048b560 Bt4_GetMatches-like (GetMatchesSpec2) ----
unsigned int Func0048B560(CMf424 *p, unsigned int *distances)
{
    // B19R10: volatile lenLimit local (orig
    // lenLimit stored to its own frame slot
    // [esp+8] and reloaded for the Spec call;
    // plain lenLimit overwrote the p parameter
    // slot at +0xe, twin prefix of 0x48b560).
    // B19R12: cur declared before plain lenLimit
    // (R11 TU split inert; orig cmp eax,4 then
    // mov [esp+8],eax own frame slot, cur later
    // overwrites p slot -- volatile lenLimit R10
    // homed in p slot with cmp mem, plain-first
    // also p slot as in 48b210 where orig does
    // reuse p slot; cur-first declaration should
    // claim p slot for cur, lenLimit frame slot).
    // B20R11: hash2Value declared before lenLimit
    // (obj 434 vs orig 425, prefix diff +0x11:
    // lenLimit stored to the p parameter slot
    // [esp+0x18] instead of orig frame slot
    // [esp+0x8], cur claiming a frame slot and
    // inflating the frame; delta3 spill B20R10F
    // did not un-rotate it.  Declaring hash2
    // first rotates slot assignment so lenLimit
    // takes a frame slot and cur reuses the p
    // slot as orig mov [esp+0x24],ecx does).
    /* B20R14: lenLimit declared uninitialized first,
       assigned as its own statement (obj 434 vs
       orig 425, prefix +0x11: lenLimit stored to
       the p parameter slot [esp+0x18] vs orig frame
       slot [esp+0x8], cur claiming a frame slot.
       Every decl-order permutation of the
       initialized lenLimit B19R12-B20R11F was inert
       because the initializer copy-propagates into
       the dead p slot; an uninitialized first
       declaration claims a frame slot in decl
       order, letting cur reuse the p slot as orig
       mov [esp+0x24],ecx does). */
    /* B20R16: lenLimit as a reference into a
       single-field struct local (obj 434 vs orig 425,
       prefix +0x11 lenLimit in p slot [esp+0x18] vs
       orig frame slot [esp+0x8], cur in a frame slot
       vs orig p slot).  Every prior axis permuted
       declaration order / initializer / assignment
       point of a plain scalar lenLimit (B19R12-
       B20R15) and it always copy-propagated into the
       dead p slot.  An aggregate local cannot home
       in a parameter slot: the box claims a frame
       slot, the reference keeps every use spelled
       lenLimit, and cur is freed to reuse the p slot
       as orig mov [esp+0x24],ecx does. */
    /* B20R17: aggregate box initialized at declaration
       (obj 434 vs orig 425, prefix +0x11 lenLimit in p
       slot [esp+0x18] vs orig frame slot [esp+0x8]).
       B20R16 box was uninitialized with assignment in
       the condition (B20R15), so the value still
       copy-propagated into the dead p slot; initializing
       the aggregate member at declaration forces the
       store to the box's own frame slot before cur is
       declared, freeing the p slot for cur as orig
       mov [esp+0x24],ecx.  Prior initialized forms were
       plain scalars, never the aggregate. */
    /* B20R18: lenLimit as a conversion-operator
       aggregate, reference alias dropped (obj 434 vs
       orig 425, prefix +0x11 orig 08 obj 18: lenLimit
       displacement inflated by the extra frame slots;
       plain/volatile/decl-order/uninitialized/assign-
       in-condition lenLimit B19R12-B20R15 all copy-
       propagated into the dead p slot, and the B20R16/
       B20R17 box+reference kept TWO homes -- box slot
       plus the reference pointer slot -- inflating the
       frame).  An aggregate with operator unsigned int
       keeps the cannot-home-in-a-parameter-slot
       property that should seat lenLimit in orig frame
       slot [esp+8] and free the p slot for cur (orig
       mov [esp+0x24],ecx), while every use still spells
       lenLimit via the inline conversion and no
       reference slot is materialised: frame shrinks
       toward orig sub 0x10, -9.  Conversion-operator
       aggregate untried; prior aggregates always kept
       the reference. */
    struct SLim0048B560 {
        unsigned int v;
        /* B20R30: __forceinline conversion operator (obj
           458 vs orig 425, +33, prefix +0xb orig 83 obj
           8d).  The R18 conversion-operator aggregate was
           judged at obj 434 on the old frame; on the
           current frame its uses are evidently not all
           inlining, inflating every lenLimit read.  Forcing
           the conversion inline restores plain-scalar reads
           (orig cmp eax,4 / mov [esp+8],eax own frame slot)
           while keeping the aggregate home that seats
           lenLimit off the p parameter slot. */
        __forceinline operator unsigned int() const { return v; }
    } lenLimit = { p->m_10 };
    unsigned int hash2Value;
    // B20R11F: cur declared after lenLimit (B20R11
    // hash2-first inert: obj 434 vs orig 425, prefix
    // +0x11 lenLimit still stored [esp+0x18] p slot
    // vs orig [esp+0x8] frame slot, cur in a frame
    // slot vs orig p slot [esp+0x24].  Cur-first
    // claims the first frame slot; declaring cur
    // after the initialized lenLimit should let
    // lenLimit take the frame slot and cur reuse
    // the dead p parameter slot as orig does).
    unsigned char *cur;
    unsigned int hash3Value;
    unsigned int hashValue;
    // Batch 18: volatile matchPos (orig matchPos
    // through its slot, reloaded for the call; plain
    // kept it in a register, -6 bytes).
    // Batch 18 R4: plain matchPos with a volatile spill
    // store after the hash load below (orig matchPos
    // stored once to its slot, reloaded for the son
    // store and the Spec2 call; volatile matchPos
    // reloaded on every use).
    unsigned int matchPos;
    // B20R6: pos declared before delta2/delta3
    // (orig edi=pos mid-hash, ebx=hash3, delta3
    // slot, frame sub 0x10; pos declared between
    // deltas spilled pos+hash3, frame sub 0x14,
    // obj +3).
    unsigned int pos;
    unsigned int delta2;
    unsigned int delta3;
    unsigned int count;
    unsigned int len;
    /* B20R15: lenLimit assigned inside the
       early-return condition (obj 434 vs orig 425,
       prefix +0x11 lenLimit in p slot [esp+0x18]
       vs orig frame slot [esp+0x8]). Every prior
       axis permuted declaration order/initializer
       placement of a standalone assignment, so the
       value copy-propagated into the dead p slot;
       orig cmp eax,4 then mov [esp+8],eax shows
       lenLimit born in eax at the compare and
       homed only on the fallthrough -- assignment
       in the condition asks for exactly that birth
       and late homing, freeing the p slot for cur. */
    if (lenLimit < 4) {
        Helper0048B160_424(p);
        return 0;
    }
    // Batch 18 R2: dist as a reference alias of the
    // distances parameter (orig distances in ebp; the
    // dist copy was +6, as in 0x48b3a0).
    // Batch 18 R3: distances parameter used directly,
    // no alias (orig ebp=distances loaded from its
    // parameter slot after the hash stores, kept for
    // both stores and the lea at the Spec2 call; the
    // reference alias eliminated that load, -6 bytes).
    cur = p->m_0;
    // Batch 17 R7: pos loaded right after cur, before the
    // hash (statement reorder only, no decl-order change;
    // orig ecx=cur, edi=crc then edi=pos mid-hash, hash2
    // through ebp slot, hash3 in ebx, delta2 in edx;
    // pos after the hash gave edx=cur, ebp=crc, eax=pos,
    // delta2 through a slot).
    // Batch 17 R9: pos assigned mid-hash, after hash2
    // (orig ecx=cur, edi=crc[cur[0]] then edi=pos,
    // hash2 through the ebp slot, hash3 in ebx, delta2
    // in edx; R7 pos before the hash scheduled the
    // whole hash ahead of the pushes with cur in edx).
    hashValue = p->m_60[cur[0]] ^ cur[1];
    hash2Value = hashValue & 0x3ff;
    // B19R8: twin-copy of 0x48b3a0 hash shape --
    // hash2 spill early only, no hash3/hashValue/
    // delta2/delta3 spills below (orig prefix is
    // byte-identical to 0x48b3a0: ebp=hash2 slot,
    // ebx=hash3, edi=pos, edx=delta2; six spills
    // scheduled hash ahead of pushes, +6).
    pos = p->m_4;
    hashValue ^= (unsigned int)cur[2] << 8;
    hash3Value = hashValue & 0xffff;
    // B18R13: hash3Value volatile spill store after
    // its computation (orig hash3 in ebx through the
    // delta loads, reloaded once for the hash store;
    // plain hash3 stayed in a register, -6 bytes).
    // B19R3: no hash3Value spill (orig ebx=hash3
    // held through the delta loads/stores, frame
    // sub 0x10; six spills inflated the frame and
    // overshot +6, hashValue-spill removal alone
    // undershot -6 in R1).
    // Batch 18 R6: hash2Value spill only, delta3
    // plain below (both spills overshot +8 vs orig,
    // was -6 with neither; orig hash2 slot reloaded
    // for the hash store, delta3 slot reloaded for
    // both compares -- one spill at a time).
    // Batch 18 R10: no hash2Value spill, delta3 and
    // matchPos spills below (orig hash2 in ebp
    // through the delta loads; three spills
    // overshot the slot traffic, +8 bytes).
    hashValue ^= p->m_60[cur[3]] << 5;
    hashValue &= p->m_2c;
    // B19R6: hash2Value spill late, after the mask
    // with the hash3/hashValue spills (orig pushes
    // first, ecx=cur, edi=crc then edi=pos, ebp=
    // hash2 spilled late, ebx=hash3, lenLimit slot
    // esp+8; the early hash2 spill scheduled the
    // hash ahead of the pushes, -2 bytes).
    // B19R4: hash3Value spill late, after the mask
    // (orig ebx=hash3 through the delta loads,
    // reloaded once for the hash store; no hash3
    // spill was -6, the early hash3 spill among
    // six spills overshot +6).
    // B19R8: no hash3 spill (twin shape, above).
    // B19R2: hashValue volatile spill after the
    // mask (orig hashValue through its slot,
    // reloaded for the matchPos load and hash
    // store; removing it in R1 left -6 bytes).
    // B19R1: no hashValue spill on top of the
    // hash2/hash3 spills (three spills overshot
    // the slot traffic, +6 bytes).
    // Batch 17 R5: matchPos loaded before the deltas
    // (statement reorder only -- decl-order/no-pos ICEs;
    // orig ecx=cur, edi=crc, ebp=hash2 spilled, ebx=hash3,
    // delta2 in edx, delta3/matchPos through ebp slots).
    // Batch 17 R6: matchPos loaded last, after both deltas
    // (statement reorder only -- decl-order/no-pos ICEs;
    // orig delta2 in edx, delta3 to its slot, then matchPos
    // to its slot, hash ptr in eax throughout; R5 matchPos
    // first spilled hash2/hash3 and reloaded p->m_24).
    // Batch 17 R8: hash/distances pointer locals (orig
    // ecx=cur, edi=crc then edi=pos mid-hash, hash2
    // through the ebp slot, hash3 in ebx, eax=p->m_24
    // across the delta loads/stores, distances in ebp;
    // direct indexing took edx for cur, ebx for the crc
    // and reloaded p->m_24/distances from slots).
    {
        unsigned int *hash = p->m_24;
        delta2 = pos - hash[hash2Value];
        // B19R7: delta2 spill on the early-hash2
        // frame (orig delta2 slot reloaded for the
        // compare/dec pair; early-hash2 form was
        // -2, one more slot dose toward orig).
        // B19R8: no delta2 spill (twin shape).
        // B19R5: no delta2 spill (orig lenLimit slot
        // esp+8, ecx=cur, edi=crc, ebp=hash2 spilled;
        // six spills scheduled hash2 before the
        // pushes and inflated the frame, +6 bytes).
        delta3 = pos - hash[0x400 + hash3Value];
        // B19R9: delta3 spill restored on the twin
        // frame (orig delta3 slot reloaded for both
        // compares; R8 twin-copy without it was -2,
        // one slot dose short of orig).
        // Batch 18 R9: delta3 volatile spill store
        // after its load (orig delta3 slot reloaded
        // for both compares; plain delta3 stayed in
        // a register, -2 bytes).
        // B19R8: no delta3 spill (twin shape).
        // B20R10F: delta3 spill store alone on the
        // plain frame (negDelta inline B20R10 obj
        // 429 vs orig 425, prefix +0x11 lenLimit
        // slot esp+4 vs orig esp+8 -- slot rotation:
        // delta3 register-homed, lenLimit took its
        // slot.  Orig delta3 frame slot reloaded for
        // both compares, lenLimit esp+8, matchPos
        // esp+0xc, hash2/negDelta esp+0x10.  The spill
        // claims delta3's slot, un-rotating the frame;
        // judged before only among six spills B19,
        // stripped in the B20R4 plain pass).
        *(volatile unsigned int *)&delta3 = delta3;
        matchPos = hash[0x10400 + hashValue];
        hash[hash2Value] = pos;
        hash[0x400 + hash3Value] = pos;
        hash[0x10400 + hashValue] = pos;
    }
    // Batch 18 R5: len zeroed before count, as in
    // 0x48b3a0 (orig xor eax,eax for len, xor edi,edi
    // for count, in that order).
    len = 0;
    count = 0;
    if (delta2 < p->m_18 && cur[-(int)delta2] == cur[0]) {
        // Batch 18 R7: distances[0] and count from len
        // (orig mov eax,2; mov [ebp],eax; mov edi,eax
        // for count; literal 2 stores rematerialized
        // the constant, -2 bytes).
        len = 2;
        distances[0] = len;
        distances[1] = delta2 - 1;
        count = len;
    }
    // Batch 17 R2: delta2 overwritten by delta3 (LzFind
    // shape), index len loop; R1 extra delta local + pointer
    // loop inflated b3a0 by 80 bytes.
    if (delta2 != delta3 && delta3 < p->m_18 &&
        cur[-(int)delta3] == cur[0]) {
        distances[count + 1] = delta3 - 1;
        // Batch 18 R8: count bumped before len=3 (orig
        // mov eax,3; add edi,2 after the store; len
        // first rematerialized the constant, -2 bytes).
        // B19R8: delta2 overwritten before len/count
        // as in twin 0x48b3a0 (orig delta3 register
        // reused for neg-delta len loop).
        delta2 = delta3;
        len = 3;
        count += 2;
    }
    if (count != 0) {
        // Batch 17 R3: pointer len loop (orig eax=cur+len,
        // edx=cur+lenLimit, neg-delta slot).
        // B20R2: walking-pointer len loop restored
        // (index form B19R14 collapsed 423 -> 409
        // vs orig 425; orig eax=cur+len / edx=cur+
        // lenLimit / neg-delta slot reloaded per
        // iteration).  Explicit negDelta local
        // (48b210 shape) on top of the pre-B19R14
        // pp form at 423 -- inline pp[-(int)delta2]
        // kept a pp-delta pointer; the named
        // neg-delta slot traffic is +2 toward 425.
        // B20R10: negDelta inlined (orig frame sub
        // 0x10, neg-delta reuses the hash2 slot; the
        // named negDelta local from B20R2 now claims
        // its own slot, sub 0x14, obj +3).
        unsigned char *pp = cur + len;
        while (pp != cur + lenLimit && pp[-(int)delta2] == *pp)
            pp++;
        len = (unsigned int)(pp - cur);
        distances[count - 2] = len;
        if (len == lenLimit) {
            p->m_28[p->m_14] = matchPos;
            // B20R3: upstream MovePos at this exit too,
            // no shared goto tail (negDelta loop B20R2
            // inert at obj 409 vs orig 425, -16 = one
            // advance tail minus the jmp; orig
            // duplicates MovePos at both exits with
            // count in different homes, the shared
            // tail cross-jumps them into one).
            goto advance; /* B20R4 shared orig tail jmp */
        }
    }
    if (len < 3)
        len = 3;
    // B20R2: len first (eax in orig), see dummy note.
    count = (unsigned int)(Helper0048ADC0_424(len, lenLimit, matchPos,
                                              p->m_4, cur, p->m_28,
                                              p->m_14, p->m_18,
                                              p->m_30,
                                              distances + count) -
                           distances);
advance:
    Advance424(p);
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
static __declspec(noinline) void * Helper0048AAB0_424(CAlloc424 *alloc, unsigned int size,
                                CAlloc424 *alloc2)
{
    return alloc2->Alloc(alloc, size);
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
    unsigned int total = size + EU424(p, 0x44) + EU424(p, 0x40);
    if (alloc && EB424(p, 0x1f)) {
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
