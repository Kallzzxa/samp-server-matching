// Batch 20 round 9 worker 58: PAWN natives SetPlayerObjectPos,
// SetPlayerObjectRot, SetPlayerObjectNoCameraCol,
// DestroyPlayerObject, MovePlayerObject. Shapes copied from
// matched Func00471210 / Func00472B70 in src/smallfuncs32.cpp;
// TU-local structs renamed W58. The per-player object pool
// getters 0x0046fe70 / 0x0046fe30 are plain calls in some
// natives and fully inlined in others, hence two pool views.

extern char g_sz004BE950[];
extern char g_sz004B6C84[];
extern char g_sz004BE964[];
extern char g_sz004B9FAC[];
extern char g_sz004BE95C[];
extern char g_sz004BE958[];
extern float g_004BE968; // rotation default threshold (-1000.0f)
extern float g_004BE954; // move-time scale (1000.0f)

struct CBitW58 {
    char _pad[0x114];
    CBitW58();
    ~CBitW58();
    void Method0044DF40(char *data, int bits, int flag);
};

// RakNet BitStream::Write<T> by-value temp shapes.
static __forceinline void WriteW58(CBitW58 *bs, unsigned short v)
{
    bs->Method0044DF40((char *)&v, 16, 1);
}
static __forceinline void WriteW58(CBitW58 *bs, float v)
{
    bs->Method0044DF40((char *)&v, 32, 1);
}

#pragma pack(push, 1)
struct CVecW58 {
    float m_0;
    float m_4;
    float m_8;
};

struct CObjW58 {
    char _pad[0x3a];
    float m_3a;
    float m_3e;
    float m_42;
    char _pad2[0x4a - 0x46];
    float m_4a;
    float m_4e;
    float m_52;
    char _pad3[0x96 - 0x56];
    unsigned char m_96;
    unsigned char m_97;
    void Method0049D8A0(CVecW58 *rot);
    // B20R10F: true float signature (matched 0x0049d910
    // is float(float x7)); only 0x0047eab0 calls it, so
    // matched 0x0047e860 is unaffected.  Int bit-cast
    // args let VC7 push dword [slot] directly where
    // orig does mov reg,[slot] / push reg per arg.
    float Method0049D910(float a, float b, float c, float d,
                         float e, float f, float g);
};
#pragma pack(pop)

struct CPlayerPoolW58 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    // w14/w26 matched template: register slot temp, and
    // a following getter's id re-check is not CSE'd
    // against it.  Only 0x0047e690 / 0x0047e980 call it;
    // adding the inline method does not affect the
    // matched 0x0047e860 (no layout/vtable change).
    int GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_24de4[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    // B20R10: pointer-return slot accessor for
    // 0x0047eab0 (orig slot ptr in dying pool reg eax,
    // no register temp); additive only, matched
    // 0x0047e860 unaffected.
    void *GetSlotPtr(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_24de4[id];
    }
};

struct CPerPlayerObjPoolW58 {
    void *m_pp[1];
    CObjW58 *Method0046FE70(unsigned short id, unsigned short oid);
    CObjW58 *Method0046FE30(unsigned short id, unsigned short oid);
    int Method004656C0(unsigned short id, unsigned short oid);
};

// Inlined-getter view of the same pool (0x0047e690 /
// 0x0047e980 / 0x0047eab0): 0x0046fe70 allows id == 1000 /
// oid == 2000 and indexes m_pp[id * 2000 + oid] after checking
// the global-object slot at +0x7a1200; 0x0046fe30 is strict
// and indexes m_pp[(id + 1001) * 2000 + oid].
struct CPerPlayerObjPoolW58Inline {
    union {
        struct {
            CObjW58 *m_pp[1];
        };
        struct {
            char _pad[0x7a1200];
            void *m_7a1200[2001];
        };
    };
    __forceinline CObjW58 *Method0046FE70(unsigned short id,
                                          unsigned short oid)
    {
        if (oid > 2000 || id > 1000) {
            return 0;
        }
        if (!m_7a1200[oid]) {
            return 0;
        }
        return m_pp[id * 2000 + oid];
    }
    __forceinline CObjW58 *Method0046FE30(unsigned short id,
                                          unsigned short oid)
    {
        if (oid >= 2000 || id >= 1000) {
            return 0;
        }
        return m_pp[(id + 1001) * 2000 + oid];
    }
    int Method004656C0(unsigned short id, unsigned short oid);
};

struct CNetW58 {
    char _pad[8];
    CPlayerPoolW58 *m_8;
    char _pad2[0x14 - 0xc];
    CPerPlayerObjPoolW58 *m_14;
    void Send00493C10(const char *rpc, CBitW58 *bs,
                       unsigned short id, int type);
};

extern CNetW58 *g_004FC438;

// 0x0047e4d0 (SetPlayerObjectPos): both pools checked, then
// the 0x0046fe70 getter; position vec copied from params[3..5]
// before the BitStream ctor, written after the object id,
// sent, then stored into the object fetched again via
// 0x0046fe30 (no null check on the second fetch).
int Func0047E4D0(void *amx, int *params)
{
    // B20R10F: still 438 vs 439 with pool+opool locals
    // straight from g.  Orig loads g via a1 into eax
    // (not 8b15 edx as in 0x0047e690), edx=[eax+8],
    // ecx=[eax+0x14], then ax=id overwrites eax low
    // and push eax is the getter id arg, so the slot
    // index needs transient edi and slot ebx (push
    // ebx/edi, movzx edi,ax, pop edi/test ebx/pop
    // ebx).  A named net local first seats g in eax
    // (a1) with pool/opool derived from it in edx/ecx;
    // unnamed CSE freed eax for the index, folding
    // 1B short.
    CNetW58 *net = g_004FC438;
    // B20R11F: sequential split of the || pool guard
    // (obj 438 vs orig 439): orig is two separate
    // test/je-to-fail-epilogue checks (edx=m_8 je,
    // then ecx=m_14 je, fallthrough body); the ||
    // form lets VC7.1 merge into jne/jmp, 1B short.
    // B20R12: flat && guard (obj 430 vs orig 439 after
    // the B20R11F split early returns, which let VC7.1
    // share/merge the fail epilogues and shrank the
    // function by 8; the earlier ||-guard + inner-if
    // was 438).  One four-term && chain is a different
    // shape from both: each term gets its own
    // test/je to the single return-0 tail (orig edx=m_8
    // je, ecx=m_14 je, then slot/getter checks), with
    // no early-return blocks to merge.
    /* B20R14: positive && guard with body inside (obj
       415 vs orig 439).  The B20R12 comment described a
       flat && chain but the code landed as negated-||
       early return, letting VC7.1 merge the fail
       epilogues and shrink ~23B vs the old ||+inner-if
       438.  Matched twins 0x0047e690 / 0x0047e860 /
       0x0047e980 all use positive && with the body
       inside and one return-0 tail; each term keeps
       its own test/je to that tail (orig edx=m_8 je,
       ecx=m_14 je, then slot/getter checks).  Fresh
       axis: guard polarity/layout, not net-local
       (B20R10F) or split early returns (B20R11F). */
    /* B20R15: volatile reads of both pool members in
       the positive && guard (obj 415 vs orig 439, -24;
       net-local, split early returns, flat && and plain
       positive && all let VC7.1 CSE/merge the pool
       loads and fail epilogues).  Volatile member reads
       are observable accesses VC cannot CSE, sink or
       merge across the slot/getter terms, so each pool
       keeps its own load+test+je to the return-0 tail
       (orig edx=m_8 je, ecx=m_14 je) and the pool values
       are reloaded for the accessor/getter this-args,
       restoring the ~24B the plain form folded away.
       Fresh axis: volatile, never tried on this guard. */
    /* B20R16: named pool/opool locals derived from the
       net local, guard through them (obj 422 vs orig
       439; prior axes: pool+opool straight from g
       B20R10F at 438, net alone, split/flat/positive
       guards, volatile member reads B20R15 which only
       recovered 415->422).  Two named claimants off net
       should seat g in eax (a1) with pools in edx/ecx
       and restore the slot-index/slot dying-temp
       push/pop reloads the volatile-member form still
       folds, without the g-derived CSE of B20R10F. */
    CPlayerPoolW58 *pool = net->m_8;
    CPerPlayerObjPoolW58 *opool = net->m_14;
    if (pool && opool &&
        pool->GetSlotState((unsigned short)params[1]) &&
        opool->Method0046FE70(
            (unsigned short)params[1],
            (unsigned short)params[2])) {
        /* B20R17: volatile vec (obj 420 vs orig 439).
           Unlike matched twin 0x0047e690, where &vec is
           passed to Method0049D8A0, here vec's address is
           never taken, so VC7.1 scalarizes/forwards the
           params[3..5] floats straight to the Write temps
           and the obj field stores and drops the vec slot
           stores (~19B).  A volatile vec is observable
           memory: the three params stores materialize in
           real vec slots before the BitStream ctor and
           the Writes/obj stores reload from them, as in
           orig.  Prior axes were guard polarity, net/
           pool/opool locals and volatile pool members --
           volatile vec was never tried. */
        volatile CVecW58 vec;
        vec.m_0 = *(float *)&params[3];
        vec.m_4 = *(float *)&params[4];
        vec.m_8 = *(float *)&params[5];
        CBitW58 bs;
        WriteW58(&bs, (unsigned short)params[2]);
        WriteW58(&bs, vec.m_0);
        WriteW58(&bs, vec.m_4);
        WriteW58(&bs, vec.m_8);
        g_004FC438->Send00493C10(g_sz004BE950, &bs,
                                 (unsigned short)params[1], 2);
        CObjW58 *obj = g_004FC438->m_14->Method0046FE30(
            (unsigned short)params[1], (unsigned short)params[2]);
        obj->m_3a = vec.m_0;
        obj->m_3e = vec.m_4;
        obj->m_42 = vec.m_8;
        return 1;
    }
    return 0;
}

// 0x0047e690 (SetPlayerObjectRot): neither pool null-checked;
// both getters inlined. Rotation vec written after the object
// id and sent; the object (if the strict getter finds one)
// then receives the vec via 0x0049d8a0.
int Func0047E690(void *amx, int *params)
{
    // Fix4: size-exact, prologue wrong (obj push -1 at
    // +6; orig mov edx,g 8b15 before the SEH pushes,
    // ecx=[edx+8], edx retained for [edx+0x14]).
    // Player-pool local forces the init into the
    // prologue while g stays an unnamed CSE temp for
    // the inline g->m_14 getter (w53 fix4 template;
    // net local would give a1+mov edx,eax, +1).
    CPlayerPoolW58 *pool = g_004FC438->m_8;
    if (pool->GetSlotState(
            (unsigned short)params[1]) &&
        ((CPerPlayerObjPoolW58Inline *)g_004FC438->m_14)
            ->Method0046FE70((unsigned short)params[1],
                             (unsigned short)params[2])) {
        // Fix2: vec filled before the BitStream ctor
        // (orig temp/vec/bs slot order); bs-first changed
        // register allocation (obj +2).
        CVecW58 vec;
        vec.m_0 = *(float *)&params[3];
        vec.m_4 = *(float *)&params[4];
        vec.m_8 = *(float *)&params[5];
        CBitW58 bs;
        WriteW58(&bs, (unsigned short)params[2]);
        WriteW58(&bs, vec.m_0);
        WriteW58(&bs, vec.m_4);
        WriteW58(&bs, vec.m_8);
        g_004FC438->Send00493C10(g_sz004B6C84, &bs,
                                 (unsigned short)params[1], 2);
        // B20R10F: size-exact, only +0x149 scheduling:
        // obj hoists mov si,[esi+4] above mov edx,g /
        // mov ecx,[edx+0x14]; orig loads oid ax, cmp,
        // then this via edx/ecx, then si.  Flat obj
        // assignment (B20R10) did not flip it.  Named
        // opool local as its own statement after the
        // Send seats edx=g / ecx=[edx+0x14] before the
        // getter's id load (pool CSE / register
        // placement), leaving ax/cmp to interleave
        // above it as in orig.
        CPerPlayerObjPoolW58Inline *opool =
            (CPerPlayerObjPoolW58Inline *)g_004FC438->m_14;
        CObjW58 *obj = opool->Method0046FE30(
            (unsigned short)params[1],
            (unsigned short)params[2]);
        if (obj) {
            obj->Method0049D8A0(&vec);
        }
        return 1;
    }
    return 0;
}

// 0x0047e860 (SetPlayerObjectNoCameraCol): player pool checked
// first, object pool after the slot check; sets obj+0x97 and
// sends just the object id.
int Func0047E860(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]] &&
        g_004FC438->m_14) {
        CObjW58 *obj = g_004FC438->m_14->Method0046FE30(
            (unsigned short)params[1], (unsigned short)params[2]);
        if (obj) {
            obj->m_97 = 1;
            CBitW58 bs;
            WriteW58(&bs, (unsigned short)params[2]);
            g_004FC438->Send00493C10(g_sz004BE964, &bs,
                                     (unsigned short)params[1], 2);
            return 1;
        }
    }
    return 0;
}

// 0x0047e980 (DestroyPlayerObject): 0 only when the player
// pool / id / slot check fails; the inlined strict getter and
// the 0x004656c0 destroy call gate just the RPC, not the
// return value.
int Func0047E980(void *amx, int *params)
{
    // B20R10F: size-exact, prologue wrong (obj push
    // -1 at +6; orig mov edx,g 8b15 before SEH
    // pushes, ecx=[edx+8] tested, edx retained for
    // [edx+0x14] getter pool).  Pool local alone and
    // net-first (B20R10) both left the g load sunk
    // below the SEH pushes.  Reorder: pool local
    // first (the 0x0047e690 shape that does hoist
    // mov edx,g into the prologue), net local second
    // so it CSEs onto the retained edx=g for the
    // m_14 getter loads instead of seating a1 eax.
    // B20R12: volatile read of g, net-first (size-exact,
    // obj push -1 at +6 vs orig 8b15 mov edx,g before
    // the SEH pushes).  Pool-first, pool-alone and
    // plain net-first (B20R10/B20R10F) all let VC7.1
    // sink the plain g load below the SEH prologue;
    // a volatile load is an observable access that
    // cannot be deferred/reordered that way, so it
    // should hoist into the prologue as orig, with
    // net retained in edx for [edx+0x14] and pool
    // derived into ecx=[edx+8].  Single volatile load
    // only, so size stays exact.
    CNetW58 *net = *(CNetW58 *volatile *)&g_004FC438;
    CPlayerPoolW58 *pool = net->m_8;
    if (pool &&
        pool->GetSlotState(
            (unsigned short)params[1])) {
        // Fix3: GetSlotState guard; the raw-params[1]
        // pass (fix2) still let VC7 prove id<1000 and
        // delete the inlined getter's re-check
        // cmp ax,1000 / jae near (obj -10, exactly that
        // block).  The accessor form is not CSE'd
        // against the getter (w14 template), so the
        // identical inline cast can be restored; orig
        // slot temp is ebx with edi=movzx ax.
        CPerPlayerObjPoolW58Inline *opool =
            (CPerPlayerObjPoolW58Inline *)net->m_14;
        if (opool->Method0046FE30((unsigned short)params[1],
                                  (unsigned short)params[2]) &&
            opool->Method004656C0((unsigned short)params[1],
                                  (unsigned short)params[2])) {
            CBitW58 bs;
            WriteW58(&bs, (unsigned short)params[2]);
            g_004FC438->Send00493C10(g_sz004B9FAC, &bs,
                                     (unsigned short)params[1], 2);
        }
        return 1;
    }
    return 0;
}

// 0x0047eab0 (MovePlayerObject): player/oid kept in ushort
// locals, object via the inlined strict getter (player pool
// not null-checked). A moving object first gets the stop RPC
// from a scoped BitStream; then current pos, target, speed
// and rotation (components below the threshold replaced by
// the object's current rotation) are sent, and the return is
// the 0x0049d910 move time scaled by g_004BE954.
int Func0047EAB0(void *amx, int *params)
{
    // Fix3: pool local first (w57 MoveObject template).
    // Orig entry loads g into ecx before the SEH pushes
    // and pool into eax right after, keeping ecx=g for
    // the later m_14 load; with id declared first the
    // obj prologue started push -1 (byte mismatch at
    // +0).  Guard shape unchanged (fail epilogue
    // inline after the slot test, jne to the body).
    CPlayerPoolW58 *pool = g_004FC438->m_8;
    unsigned short id = (unsigned short)params[1];
    // B20R10: obj 808 vs 823 (direct guard was 817,
    // -6 = getter cmp di,0x3e8/jae re-check deleted;
    // GetSlotState register-temp shape cost 9 more).
    // Pointer-return accessor: orig slot ptr loads
    // into dying pool reg eax (cmp di/jae fail-inline,
    // movzx edx,di, test eax, jne body) and, like
    // GetSlotState, is not CSE'd against the getter,
    // so the re-check survives. Expect 817+6=823.
    if (!pool->GetSlotPtr(id)) {
        return 0;
    }
    unsigned short oid = (unsigned short)params[2];
    // B20R11: separate local id for the getter -- the
    // GetSlotPtr(id) guard lets VC7.1 prove id < 1000
    // and delete the getter re-check cmp di,0x3e8 /
    // jae (7 of the -15 bytes); a distinct local
    // loaded from params[1] keeps di as the sole id
    // register (orig cmp di twice, no params reload)
    // while the bound proof does not transfer to it.
    unsigned short id2 = (unsigned short)params[1];
    /* B20R14: result declared and initialized before
       the getter call (obj 818 vs orig 823, -5).  With
       the init after the getter, VC7.1 can fold the
       zero into the obj==0 path (fldz at the multiply)
       and never store it; initializing before the call
       forces fldz + fstp dword [result] (2+3=5B, the
       exact delta) since x87 state cannot survive the
       getter call.  Fresh axis: prior doses were
       guard/getter-id (B20R10/B20R11), flag temp
       (B20R12) and float locals (B20R10F), never
       result placement. */
    float result = 0;
    CObjW58 *obj =
        ((CPerPlayerObjPoolW58Inline *)g_004FC438->m_14)
            ->Method0046FE30(id2, oid);
    if (obj) {
        // B20R12: direct member flag test/store (obj 818
        // vs orig 823, -5).  The named unsigned-char flag
        // temp lets VC7.1 keep m_96 in al and elide the
        // second member load; testing and clearing
        // obj->m_96 directly (the w57 MoveObject shape)
        // forces a reload of [obj+0x96] for the store,
        // worth ~5-6 bytes.  Fresh axis: prior doses
        // were guard/getter-id (B20R10/B20R11) and float
        // locals (B20R10F), never the flag temp.
        if (obj->m_96 & 1) {
            /* B20R16: compound &= clear (obj 830 vs orig 823,
               +7 after B20R15 reversed comparisons).  B20R12
               direct member test/store still spells the clear
               as load/and/store through al; the compound form
               lets VC fold it to AND byte [obj+0x96],0xfe,
               deleting the al load/store pair (~-5..-7) while
               keeping the direct test.  Prior axes were guard/
               getter-id, result placement, flag temp vs direct
               member, float locals and comparison order --
               compound-assignment form never tried. */
            /* B20R17: int mask ~1 in direct load/store
               (obj 830 vs orig 823: B20R16 &= 0xfe cost
               +8 over the 822 B20R15 direct-store form,
               so compound form is wrong; plain & 0xfe
               direct store was 822, -1).  Spelling the
               mask as ~1 keeps the promoted int width:
               movzx/and eax,-2 (83 e0 fe) instead of
               and al,0xfe is the missing +1 byte, while
               dropping &= removes its +8.  Prior axes:
               flag temp, direct &0xfe, &=, reversed
               comparisons, result placement, guard/id --
               mask signedness/width never tried. */
            obj->m_96 = obj->m_96 & ~1;
            CBitW58 bs2;
            WriteW58(&bs2, oid);
            g_004FC438->Send00493C10(g_sz004BE95C, &bs2, id, 2);
        }
        CBitW58 bs;
        // Fix2: p9 loaded first (orig fld params[9]/fst
        // slot, value kept on the x87 stack across the
        // p7/p8 fcomp checks; loading it last forced a
        // reload fld before the p9 compare, obj +4).
        // B20R10F: obj 808 vs 823 with the GetSlotPtr
        // guard (B20R10, same size as GetSlotState), so
        // the shortfall is in the body: p3-p6 as float
        // locals + float Write/Method args (width axis)
        // instead of int bit-casts, matching orig's
        // mov reg,[p slot] temp copies and mov/push
        // arg setup for 0x0049d910.
        float p9 = *(float *)&params[9];
        float p3 = *(float *)&params[3];
        float p4 = *(float *)&params[4];
        float p5 = *(float *)&params[5];
        float p6 = *(float *)&params[6];
        float p7 = *(float *)&params[7];
        float p8 = *(float *)&params[8];
        /* B20R15: reversed threshold comparisons (obj
           822 vs orig 823, -1; guard/getter-id, result
           placement, flag temp and float locals already
           tried).  Writing g_004BE968 > pN swaps the x87
           operand order (fld threshold / fcomp pN vs
           fld pN / fcomp threshold), changing the
           fcomp/fnstsw/test sequence by the missing
           byte while keeping identical semantics
           (false for NaN either way).  Fresh axis:
           comparison operand order, never flipped. */
        if (g_004BE968 > p7) {
            p7 = obj->m_4a;
        }
        if (g_004BE968 > p8) {
            p8 = obj->m_4e;
        }
        if (g_004BE968 > p9) {
            p9 = obj->m_52;
        }
        WriteW58(&bs, oid);
        WriteW58(&bs, obj->m_3a);
        WriteW58(&bs, obj->m_3e);
        WriteW58(&bs, obj->m_42);
        WriteW58(&bs, p3);
        WriteW58(&bs, p4);
        WriteW58(&bs, p5);
        WriteW58(&bs, p6);
        WriteW58(&bs, p7);
        WriteW58(&bs, p8);
        WriteW58(&bs, p9);
        g_004FC438->Send00493C10(g_sz004BE958, &bs, id, 2);
        result = obj->Method0049D910(p3, p4, p5, p6, p7, p8, p9);
    }
    return (int)(result * g_004BE954);
}
