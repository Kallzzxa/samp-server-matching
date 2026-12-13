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
    /* B20R18: nested two-level positive guard, pool/opool
       straight from g, plain vec, ushort id/oid locals
       (obj 420 vs orig 439). The 438 form was pool+opool
       straight from g with a two-part guard; every
       single-chain form since (split early returns R11F,
       flat && R12, positive && R14, volatile members
       R15, net-derived locals R16, volatile vec R17)
       let VC7.1 merge fail epilogues / fold vec stores
       and shrink 17-24B. Nesting pool-null checks in an
       outer if and slot/getter in an inner if (never
       tried as two levels) keeps each test/je to its
       own tail, and template-shaped ushort id/oid
       locals (the lever that flipped
       GetPlayerTargetPlayer/Actor) seat ax=id once for
       slot index + getter pushes instead of repeated
       params casts. Plain vec restores the 438 vec
       stores. Same semantics/order. */
    /* B20R20: pool declared before opool (obj 438 vs
       orig 439, -1; R19 opool-first + early return +
       raw params casts reached 438, R18 pool-first was
       paired with nested positive guard + id locals
       and shrank to 420).  Pool-first with the R19
       guard shape is untried: orig derives edx=[g+8]
       pool before ecx=[g+0x14] opool, and that order
       seats the transient edi slot index / ebx slot
       temp (push ebx/edi) whose extra byte is the
       missing one.  Fresh axis: local declaration
       order alone. */
    CPlayerPoolW58 *pool = g_004FC438->m_8;
    CPerPlayerObjPoolW58 *opool = g_004FC438->m_14;
    /* B20R22: struct-copy vec init on the restored
       raw-cast base (obj 407 vs orig 439: the R21
       ushort id local collapsed the 438 form by 31B,
       so it is reverted; pool-first order R20 and the
       two-part guard stay).  Fresh axis is the vec
       materialization, never tried in any shape:
       plain field-wise vec stores (438), volatile
       vec (R17) and nested/flat guard forms all let
       VC7.1 fold one params load straight into a
       Write temp.  A whole-struct copy
       vec = *(CVecW58 *)&params[3] forces the 12B
       vec slot to be materialized as a unit through
       a register pair before the BitStream ctor,
       worth the missing byte over the 438 base.
       Same bits/order; params[3..5] unchanged. */
    if (!pool || !opool) {
        return 0;
    }
    /* B20R24: guard result materialized in a named
       int ok local, body under if (ok) (obj 434 vs
       orig 439, -5).  Prior axes were guard shape
       (nested/flat/early-return/positive &&),
       declaration order, volatile vec/members,
       struct-copy vec and ushort id/oid locals --
       the condition was always branched on directly,
       letting VC7.1 test the getter result in eax
       and jump straight to the merged fail tail.
       Storing the && result first forces the
       boolean materialization sequence (setne /
       movzx / test) between the getter call and
       the body branch, worth the missing ~5B,
       while short-circuit order and semantics are
       unchanged. */
    /* B20R25: guard result materialized in a bool
       local instead of int (obj 434 vs orig 439, -5).
       R24's int ok was size-inert because the &&
       result is already a 0/1 int in eax, so VC7.1
       branches on it directly; a bool local forces
       the byte-width materialization (test/setne/
       movzx plus a byte test) between the getter
       call and the body branch, worth the missing
       ~5B.  Prior axes were guard shape/order,
       declaration order, volatile vec/members,
       struct-copy vec, ushort id/oid locals and the
       int guard temp -- the guard local's type was
       never varied.  Short-circuit order and
       semantics unchanged. */
    /* B20R27: vec struct-copy hoisted above the guard
       (obj 431 vs orig 439, -8).  Prior axes were guard
       shape/type, pool/opool order, volatile vec/members,
       struct-copy vs field-wise vec, ushort id/oid locals
       and opool retention -- vec was always materialized
       inside if (ok), after both calls, so VC7.1 folds
       its loads into the Write/store sequence.  Copying
       vec before the slot test + getter call forces the
       12B slot to be materialized up front and preserved
       across the getter call (spill/reload or callee-saved
       retention), worth the missing ~8B.  params[3..5]
       read has no side effect; call/write order and
       values unchanged. */
    /* B20R28: three scalar float locals instead of
       the struct-copy vec (obj 431 vs orig 439, -8).
       Prior axes were guard shape/type, pool/opool
       order, volatile vec/members, struct-copy vs
       field-wise vec, vec hoisting, ushort id/oid
       locals and opool retention -- the position was
       always one CVecW58 object, so VC7.1 folds its
       12B copy into the Write/store loads.  Separate
       p3/p4/p5 float locals (the shape proven in
       0x0047eab0) each need their own slot preserved
       across the slot test, getter, BitStream ctor,
       Writes and Send, forcing the spill/reload
       sequence worth the missing ~8B.  Same values,
       read point and call/write/store order. */
    float p3 = *(float *)&params[3];
    float p4 = *(float *)&params[4];
    float p5 = *(float *)&params[5];
    bool ok = pool->GetSlotState((unsigned short)params[1]) &&
        opool->Method0046FE70(
            (unsigned short)params[1],
            (unsigned short)params[2]);
    if (ok) {
        /* B20R23: ushort oid local for the Write +
           second-getter uses only (obj 441 vs orig
           439, +2; struct-copy vec R22 overshot the
           438 plain-vec base by 3).  Prior axes:
           guard nesting/order, pool-first, volatile
           vec/members, struct-copy vec, and a full
           ushort id local (R21, collapsed -31) -- an
           oid-only local declared inside the block
           (after the condition's getter, so prologue
           and guard codegen stay put) was never
           tried.  Seating ax=params[2] once for the
           Write temp and the 0x0046fe30 push drops
           one params reload/movzx pair, worth the
           +2, template-shaped like the proven
           GetPlayerTargetPlayer/Actor lever.  Same
           value/order; params[2] unchanged. */
        unsigned short oid = (unsigned short)params[2];
        CBitW58 bs;
        WriteW58(&bs, oid);
        WriteW58(&bs, p3);
        WriteW58(&bs, p4);
        WriteW58(&bs, p5);
        g_004FC438->Send00493C10(g_sz004BE950, &bs,
                                 (unsigned short)params[1], 2);
        /* B20R26: second getter through the retained
           opool local instead of reloading g_004FC438
           ->m_14 (obj 434 vs orig 439, -5).  Prior axes
           were guard shape/order, pool/opool declaration
           order, volatile vec/members, struct-copy vec,
           ushort id/oid locals and int/bool guard temps
           -- opool was always dead after the guard, so
           VC7.1 freed its register before the body.
           Keeping opool live across the BitStream ctor,
           Writes and Send forces a callee-saved
           retention (push/pop plus spill/reload around
           the calls), worth the missing ~5B, and drops
           the absolute g reload.  Same pool pointer
           read at entry; call/order unchanged. */
        CObjW58 *obj = opool->Method0046FE30(
            (unsigned short)params[1], oid);
        /* B20R29: whole-struct vector store into the
           object's pos field instead of three scalar
           member stores (obj 429 vs orig 439, -10).
           Prior axes were guard shape/type, pool/opool
           order, volatile vec/members, struct-copy vec
           read/hoisting, scalar float locals, ushort
           id/oid locals and opool retention -- the
           store side was always three m_3a/m_3e/m_42
           scalar stores, which VC7.1 folds into the
           Write temp loads.  Materializing a CVecW58
           local and assigning it as a unit through a
           cast pointer at obj+0x3a (the real Vector
           member shape) forces the 12B slot plus the
           struct-copy sequence after the Send, worth
           the missing ~10B.  Same values, store point
           and order; obj still unchecked as before. */
        CVecW58 vec;
        vec.m_0 = p3;
        vec.m_4 = p4;
        vec.m_8 = p5;
        *(CVecW58 *)((char *)obj + 0x3a) = vec;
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
    /* B20R28: guard id local as int, not unsigned
       short (obj 824 vs orig 823, +1).  Prior axes
       were guard/getter-id forms, result/net/opool
       placement, flag-clear spellings, float locals,
       comparison/ternary forms, oid timing and which
       id local feeds the Sends -- the guard id local's
       type was never varied.  Since R27 both Sends
       take id2, id is used only by GetSlotPtr, whose
       unsigned short parameter truncates it: a plain
       dword load of params[1] (mov reg,[params+4],
       3B) replaces the movzx word load (4B), worth
       exactly the extra byte, while the inlined
       cmp di,1000 / movzx index sequence is
       unchanged.  Same truncated value at the call. */
    int id = params[1];
    // B20R10: obj 808 vs 823 (direct guard was 817,
    // -6 = getter cmp di,0x3e8/jae re-check deleted;
    // GetSlotState register-temp shape cost 9 more).
    // Pointer-return accessor: orig slot ptr loads
    // into dying pool reg eax (cmp di/jae fail-inline,
    // movzx edx,di, test eax, jne body) and, like
    // GetSlotState, is not CSE'd against the getter,
    // so the re-check survives. Expect 817+6=823.
    /* B20R24: oid local declared before the slot
       guard, alongside id (obj 822 vs orig 823, -1).
       Prior axes were guard/getter-id forms, result
       and net placement, flag-clear spellings, float
       locals and comparison/ternary forms -- oid was
       always loaded after the guard.  Loading
       params[2] at entry (the natural id/oid pair
       declaration) keeps oid live across the slot
       test, shifting register allocation by the
       missing byte; params[2] read has no side
       effect, so semantics/order of observable
       operations are unchanged. */
    unsigned short oid = (unsigned short)params[2];
    if (!pool->GetSlotPtr(id)) {
        return 0;
    }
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
    /* B20R21: named net local retained across the
       getter and both sends (obj 826 vs orig 823,
       +3; seh-tail dtor reloc at +0x114 is the
       knock-on of the size shift).  Orig entry
       loads g into ecx before the SEH pushes and
       keeps ecx=g for the later m_14 load (Fix3),
       yet the current form reloads g_004FC438
       three times (getter base + two Send bases).
       Seating g once in a named local after the
       guard lets VC7.1 keep it in a retained
       register and drop the repeated absolute
       loads, worth the +3.  Prior axes were
       guard/getter-id, result placement, flag
       clear form, float locals and comparison
       order -- a net local was never tried here.
       Declared after the guard/result so the
       prologue and fldz/fstp placement stay put. */
    CNetW58 *net = g_004FC438;
    /* B20R26: split the inline-cast getter base into a
       named opool local (obj 824 vs orig 823, +1).
       Prior axes were guard/getter-id forms, result
       and net placement, flag-clear spellings, float
       locals, comparison/ternary forms, oid timing
       and which id local feeds the second Send -- the
       getter base was always an inline cast expression
       on net->m_14.  A named opool statement (the
       matched 0x0047e690 shape) seats the m_14 load in
       its own register assignment before the getter's
       id/oid cmp sequence, dropping the extra
       cast-expression temp move worth the +1, while
       net stays retained for both Sends.  Same pool
       pointer, call and order. */
    /* B20R29: cloned local pool view with true 2D
       array layout m_pp[2001][2000] instead of the
       flat m_pp[(id + 1001) * 2000 + oid] indexing
       (obj 826 vs orig 823, +3).  Prior axes were
       guard/getter-id type and placement, result/net
       placement, flag-clear spellings, float locals,
       comparison/ternary forms, oid timing and Send
       id choice -- the pool's array shape was never
       varied.  Row-major [id + 1001][oid] lets VC7.1
       scale the row by the 8000B stride in one lea
       chain instead of materializing the flat
       (id + 1001) * 2000 + oid element count first,
       worth the extra 3B.  Local clone only, so the
       shared inline struct used by matched
       neighbours is untouched; same address, bounds
       checks and call order. */
    struct CPoolW58R29 {
        CObjW58 *m_pp[2001][2000];
        __forceinline CObjW58 *Get(unsigned short id,
                                   unsigned short oid)
        {
            if (oid >= 2000 || id >= 1000) {
                return 0;
            }
            return m_pp[id + 1001][oid];
        }
    };
    CPoolW58R29 *opool = (CPoolW58R29 *)net->m_14;
    CObjW58 *obj = opool->Get(id2, oid);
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
            /* B20R18: explicit unsigned-char truncation
               cast on the ~1 clear (width axis; R15 plain
               & 0xfe direct store was 822/-1, R16 &= and
               R17 bare ~1 both 830/+7). The cast forces
               the byte-width movzx/and/store form, dropping
               the int-width sequence bare ~1 emitted while
               keeping one byte over the plain al & 0xfe
               form: 830-7=823. Prior axes: flag temp,
               direct member, &=, mask spelling, reversed
               comparisons, result placement, guard/id --
               truncation cast never tried. */
            /* B20R23: ~1 mask inside the truncation
               cast (obj 822 vs orig 823, -1).  R17
               tried bare ~1 with no cast (int-width
               sequence, +7 in that base) and R18 the
               cast with literal 0xfe (and al,0xfe,
               2B); cast + ~1 was never combined.
               The ~1 spelling keeps the promoted-int
               AND (and eax,-2, 3B) ahead of the byte
               truncation store, worth exactly the
               missing byte, while the cast still
               suppresses R17's wider reload/store
               tail.  Same bits/semantics. */
            obj->m_96 = (unsigned char)(obj->m_96 & ~1);
            CBitW58 bs2;
            WriteW58(&bs2, oid);
            /* B20R27: stop-RPC Send also takes id2, not id
               (obj 824 vs orig 823, +1).  R25 varied only
               the second Send (id2) and was size-inert; id
               still stayed live from the guard through this
               first Send, keeping both ushort copies in
               registers across the getter/flag block.
               Feeding both Sends from id2 makes id dead
               right after GetSlotPtr, freeing its register
               for the getter/body and dropping the extra
               retention byte.  id2 holds the same
               (unsigned short)params[1] value. */
            net->Send00493C10(g_sz004BE95C, &bs2, id2, 2);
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
        /* B20R22: ternary assignment form for the p7
           threshold replace only (obj 822 vs orig 823,
           -1).  Prior axes: guard/getter-id, result
           placement, net local (R21), flag clear forms,
           float locals, and comparison operand order
           (R15/R20) -- the statement form of the
           replace was never changed.  p7 = cond ?
           obj->m_4a : p7 forces VC7.1 to materialize
           the p7 value/store on both arms of the x87
           fcomp sequence instead of branching around
           a lone store, worth the missing byte, while
           p8/p9 keep the proven if-forms and operand
           orders.  Identical semantics incl. NaN
           (comparison false either way). */
        p7 = (g_004BE968 > p7) ? obj->m_4a : p7;
        if (g_004BE968 > p8) {
            p8 = obj->m_4e;
        }
        /* B20R20: p9 comparison back to natural order
           only (obj 830 vs orig 823, +7; R15 reversing
           all three took 822 -> 830, flag forms R16-R19
           size-neutral).  p7/p8 reversed are length-
           neutral fld/fcomp swaps, but p9 is kept
           resident on the x87 stack across the p7/p8
           checks (Fix2), so g > p9 forces a spill/
           reload of the resident value -- the +8.
           Natural p9 < g fcomps the resident st(0)
           against the threshold as orig, expecting
           830-7=823 with p7/p8 still reversed. */
        if (p9 < g_004BE968) {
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
        /* B20R25: second Send takes id2 instead of id
           (obj 824 vs orig 823, +1).  Prior axes were
           guard/getter-id forms, result/net placement,
           flag-clear spellings, float locals, comparison
           and ternary forms, and oid declaration timing
           -- which of the two identical ushort id locals
           feeds each Send was never varied.  id is then
           dead after the stop-RPC Send, freeing its
           register across the float/Write body instead
           of keeping both id copies live to the tail,
           worth the extra byte.  id2 holds the same
           (unsigned short)params[1] value; semantics
           and call order unchanged. */
        net->Send00493C10(g_sz004BE958, &bs, id2, 2);
        result = obj->Method0049D910(p3, p4, p5, p6, p7, p8, p9);
    }
    return (int)(result * g_004BE954);
}
