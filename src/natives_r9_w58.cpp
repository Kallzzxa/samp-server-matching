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
    /* B20R34: net local ONLY (untried combination).
       Measured so far: pool+opool locals 438,
       net+pool+opool 444, no locals (R33) 438, orig
       439. Orig: eax=g (a1) retained across both
       pool tests, edx=[eax+8], ecx=[eax+0x14] (both
       je no-esi-pop tail), esi=params, ax=params[1]
       overwrites eax low, cmp ax,1000/jae, transient
       push ebx/edi, edi=movzx ax, ebx=slot, pop edi,
       test ebx, pop ebx, je esi-pop tail, getter
       push oid-word / push eax (ax=id), this=ecx=
       opool retained. A named net local with pool/
       opool unnamed should seat net in eax (a1) and
       keep it live until the ax overwrite without
       the extra retention pool/opool locals added
       in R32; Send/second getter still reload
       ecx=g from memory as orig (net dead by then,
       accessed via g_004FC438 directly below). */
    CNetW58 *net = g_004FC438;
    if (!net->m_8 || !net->m_14) {
        return 0;
    }
    if (net->m_8->GetSlotState(
            (unsigned short)params[1]) &&
        net->m_14->Method0046FE70(
            (unsigned short)params[1],
            (unsigned short)params[2])) {
        CVecW58 vec;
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
        /* B20R35: named opool local for the second
           getter. Orig reloads this via mov ecx,ds:g
           (8b0d, 6B) / mov ecx,[ecx+0x14]; the flat
           g_004FC438->m_14->Method form lets VC7.1 load
           the transient g into eax with the 5B a1 form
           and mov ecx,[eax+0x14], exactly the -1 byte
           (obj 438 vs orig 439). A named opool local
           whose only use is the thiscall this=ecx
           seats the whole load chain in ecx as orig
           (same opool-local shape dosed at 0x0047e690).
           Semantics unchanged. */
        CPerPlayerObjPoolW58 *opool = g_004FC438->m_14;
        CObjW58 *obj = opool->Method0046FE30(
            (unsigned short)params[1],
            (unsigned short)params[2]);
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
    /* B20R31: orig-asm reconstruction. Orig: ecx=g
       before SEH pushes, eax=[ecx+8] pool, ebp=params,
       di=params[1] WORD (ushort id (id2 twin for getter/Sends so the
       bound proof does not delete the re-cmp, both
       seating in di) reused for
       slot cmp di,1000, getter re-cmp di,1000 and both
       Send push edi), slot via movzx edx,di /
       [eax+edx*4+0x24de4], test/jne body. Only then
       eax=[ecx+0x14] opool, bx=params[2] word (oid
       loaded after the guard), cmp bx,2000/jae,
       flat index ecx=(di+1001)*2000+bx via add/imul
       0x7d0, esi=[eax+ecx*4] (not a 2D-array stride).
       result slot [esp+0x14] zeroed by mov dword,0
       AFTER the getter/test, sharing the slot p3
       later occupies; fld result at the tail. Flag:
       al=[esi+0x96], test al,1, and al,0xfe, store al.
       Sends reload ecx=g each time (no retained net).
       bs ctor before float loads; p9 fld/fst kept
       resident on x87 across p7/p8 checks; all three
       threshold tests are fld pN / fcomp threshold /
       test ah,5 / jp skip (replace iff pN < thr),
       p7/p8 as plain ifs, not reversed/ternary. */
    /* B20R34: net local first, pool/opool derived
       from it (untried; R33 pool-only local measured
       822 vs orig 823). Orig: ecx=g (8b0d) loaded
       BEFORE the SEH pushes and retained across the
       slot guard, eax=[ecx+8] pool, then after the
       guard eax=[ecx+0x14] opool with no g reload;
       both Sends reload ecx=g from memory. A named
       net local live until the opool derivation
       should seat/retain ecx=g exactly that way
       (pool-only local let VC7.1 pick the 1-byte-
       shorter a1 eax seating / drop the retention);
       Sends below stay via g_004FC438 direct so
       they reload as orig. */
    /* B20R35: net local ONLY, pool unnamed (untried;
       R33 pool-only and R34 net+pool both 822 vs orig
       823). Orig: ecx=g (8b0d, 6B) retained across the
       slot guard, eax=[ecx+8] pool transient into the
       slot load/test, then eax=[ecx+0x14] opool. A
       named pool local gives the allocator two named
       pointers to seat and it can put net in eax via
       the 5B a1 form (exactly -1); with pool an
       unnamed transient it takes eax (slot result)
       and net seats/retains ecx as orig. Sends still
       reload ecx=g via g_004FC438 direct. */
    /* B20R36: pool-first, net-second (untried; R34
       net-then-pool=net->m_8 measured 822, R35
       net-only 824, orig 823). Orig: ecx=g (8b0d)
       before SEH pushes retained across slot guard,
       eax=[ecx+8] pool transient into slot load/test,
       then eax=[ecx+0x14] opool, no g reload; Sends
       reload ecx=g. Sibling template 0x0047e980:
       pool local first hoists the g load into the
       prologue, net local second CSEs onto the
       retained g register instead of seating a1 eax.
       Here that should seat net=ecx retained, pool
       as the dying eax transient, exactly orig. */
    CPlayerPoolW58 *pool = g_004FC438->m_8;
    CNetW58 *net = g_004FC438;
    unsigned short id = (unsigned short)params[1];
    if (!pool->GetSlotPtr(id)) {
        return 0;
    }
    /* B20R37: named opool local declared BEFORE oid
       (untried; R36 pool-first/net-second = 822 vs
       orig 823). Orig order after the slot guard:
       eax=[ecx+0x14] opool FIRST, then push ebx /
       bx=params[2] word, cmp bx,2000, push esi, jae,
       cmp di,1000, index, esi=[eax+ecx*4] -- opool
       seated in dying eax and retained across the
       oid/id bound checks while net=ecx dies. The
       inline ((Inline *)net->m_14)->Method(id2,oid)
       form lets VC7.1 defer/seat that load in the
       1-byte-shorter form; a named opool local whose
       initializer precedes the oid load forces the
       [ecx+0x14] load and eax retention in orig
       order. Semantics unchanged. */
    CPerPlayerObjPoolW58Inline *opool =
        (CPerPlayerObjPoolW58Inline *)net->m_14;
    unsigned short oid = (unsigned short)params[2];
    unsigned short id2 = (unsigned short)params[1];
    CObjW58 *obj = opool->Method0046FE30(id2, oid);
    /* B20R33: twin-transplant from matched MoveObject
       0x0047de70 (natives_r9_w57): plain float result
       (R32 union was size-neutral, still 818 vs orig
       823), float locals declared in natural param
       order so result shares the first float local's
       slot as in orig ([esp+0x14]: mov dword,0 after
       the getter test, p3 stored over it, fstp result
       back, fld at the tail) and in the twin (result
       shares p2). R32 declared p9 first, which may
       have broken that slot coloring and let the zero
       fold into fldz. Threshold/scale are pooled
       literals in orig (fcomp ds:0x4be968 = -1000.0f,
       fld [result] / fmul ds:0x4be954 = 1000.0f);
       the twin proved the extern form flips the fmul
       load order, the literal form matches. */
    float result = 0;
    if (obj) {
        if (obj->m_96 & 1) {
            obj->m_96 = obj->m_96 & 0xfe;
            CBitW58 bs2;
            WriteW58(&bs2, oid);
            g_004FC438->Send00493C10(g_sz004BE95C, &bs2,
                                     id2, 2);
        }
        CBitW58 bs;
        float p3 = *(float *)&params[3];
        float p4 = *(float *)&params[4];
        float p5 = *(float *)&params[5];
        float p6 = *(float *)&params[6];
        float p7 = *(float *)&params[7];
        float p8 = *(float *)&params[8];
        float p9 = *(float *)&params[9];
        if (p7 < -1000.0f) {
            p7 = obj->m_4a;
        }
        if (p8 < -1000.0f) {
            p8 = obj->m_4e;
        }
        if (p9 < -1000.0f) {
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
        g_004FC438->Send00493C10(g_sz004BE958, &bs, id2, 2);
        result = obj->Method0049D910(p3, p4, p5, p6,
                                     p7, p8, p9);
    }
    return (int)(result * 1000.0f);
}
