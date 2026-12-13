// Batch 20 round 9 worker 28: PAWN natives
// AttachObjectToVehicle / AttachPlayerObjectToVehicle /
// AttachObjectToObject / GetObjectPos / GetObjectRot.
// Placeholder names encode addresses; static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

struct CVecW28 {
    int m_0;
    int m_4;
    int m_8;
};

#pragma pack(push, 1)
struct CObjW28 {
    char _pad[0x3a];
    int m_3a; // position x (float bits)
    int m_3e; // position y
    int m_42; // position z
    void Method0049D9D0(unsigned short id, CVecW28 *offset,
                        CVecW28 *rot);
    void Method0049DA60(unsigned short id, CVecW28 *offset,
                        CVecW28 *rot, unsigned char flag);
    // Fix4 twin: int flag (orig MOV ECX,[ESP+8] dword
    // load + PUSH ECX; uchar param pushed the frame
    // dword from memory, 1 byte shorter).
    void Method0049DA60I(unsigned short id, CVecW28 *offset,
                         CVecW28 *rot, int flag);
    void Method0049DFC0(unsigned short id);
    int *Method0049D8C0();
};
#pragma pack(pop)

struct CObjPoolW28 {
    char _pad[0xf46280];
    CObjW28 *m_f46280[2000];
    __forceinline CObjW28 *Get(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_f46280[id];
    }
    __forceinline CObjW28 *GetPlayer(unsigned short id,
                                     unsigned short oid)
    {
        if (oid >= 2000) {
            return 0;
        }
        if (id >= 1000) {
            return 0;
        }
        return ((CObjW28 **)this)[(id + 1001) * 2000 + oid];
    }
};

struct CPlayerPoolW28 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    char _pad2[0x30d50 - (0x24de4 + 1000 * 4)];
    int m_30d50;
    // B20R10F: plain inline (no __forceinline) +
    // register int temp, exact matched w09
    // GetSlotStateW9 shape (SetVehiclePos broadcast
    // loop). Fix4 __forceinline/register-void* form
    // and B20R10 direct inline slot test both folded
    // the load+test into CMP dword [edi+edx*4+disp],0
    // (8B); orig MOV EAX,[edi+edx*4+0x24de4] / TEST
    // EAX,EAX (9B) is the shared -1 in both loops.
    // B20R11F: pointer-return slot accessor (matched
    // 0x00479fe0 IsConnected shape).  The int 1/0
    // return forms (register int e, register void *e)
    // all stayed obj -1 in both broadcast loops: VC
    // folds the booleanised slot test into CMP dword
    // [edi+edx*4+0x24de4],0 (8B); orig MOV
    // EAX,[edi+edx*4+0x24de4] / TEST EAX,EAX (9B).
    // Returning the slot pointer itself forces the
    // load to materialise in EAX for the caller test.
    void *IsConnected(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_24de4[id];
    }
};

struct CNetW28 {
    char _pad[8];
    CPlayerPoolW28 *m_8;
    char _pad2[8];
    CObjPoolW28 *m_14;
    // Fix3: orig reloads g into ECX (8b 0d, this=ecx)
    // before MOV EDI,[ECX+8].  Getter was size-neutral
    // vs plain g->m_8 in CI (205/216 both ways), so the
    // -1/-2 lay elsewhere (Fix4); kept as orig shape.
    __forceinline CPlayerPoolW28 *GetPlayerPool()
    {
        return m_8;
    }
};

extern CNetW28 *g_004FC438;

// 0x00474c20 (PAWN native: AttachObjectToVehicle)
int Func00474C20(void *amx, int *params)
{
    CObjPoolW28 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    /* B20R14: named objectid local extracted in
     * param order before vehicleid and the frame
     * stores.  Prior axes only touched the broadcast
     * slot test / accessor shape; params[1] was still
     * re-read inline at the lookup, letting VC keep
     * params in a register for one pass and shrink-
     * wrap the callee-saved pushes.  A ushort local
     * live across the offset/rot stores forces its
     * own register + push/pop and the cmp/index off
     * that register, the orig interleaved-push shape;
     * obj is -9, consistent with those folded
     * instructions. */
    /* B20R15: register id locals (obj -7; B20R14 plain
       ushort objectid gained only +2 of the -9).  Both
       ids live across the six frame stores and the
       lookup/method call; register hints should seat
       them callee-saved with push/pop interleaved amid
       the stores as in orig, instead of caller-saved/
       stack seats with shrink-wrapped pushes.  Prior
       axes were plain id extraction, volatile slot and
       accessor shape -- register ids untried here. */
    /* B20R24: register int id locals, ushort cast kept
       only at extraction (obj 200 vs orig 206, -6).
       Every prior id axis kept the locals themselves
       unsigned short (plain R14, register R15, mid-
       stores birth R18), so VC seats them in 16-bit
       registers and folds the bound cmp / slot index /
       vehicleid argument conversions into those seats.
       Widening the locals to int (values still the
       ushort-truncated params, semantics identical)
       forces a movzx at each extraction, a 32-bit
       cmp/index for objectid and a fresh movzx feeding
       the ushort vehicleid parameter at the call --
       orig's movzx traffic -- reseating both claimants
       for the missing +6. Loop/cast axes R16-R23 and
       volatile slot R12 untouched. */
    /* B20R28: split id types -- objectid back to
       register unsigned short, vehicleid stays
       register int (size now equal, byte diff only:
       +0x6 orig 48 vs obj 50 = pool ModRM ecx vs
       edx, +0x19 orig 66 8b vs obj 0f b7 = 16-bit
       mov vs movzx at the objectid load). Prior id
       axes were both-ushort (R14/R15) or both-int
       (R24) in smaller-obj contexts; the split was
       never tried. A 16-bit objectid seat makes the
       extraction the orig 66 8b form at identical
       length (4B), frees ecx so pool can seat there
       instead of edx, and Get() takes ushort so no
       conversion is added or lost downstream --
       size-neutral reseat aimed at the prefix bytes
       only. Vehicleid int conversion at the method
       call and all loop axes untouched. */
    /* B20R29: vehicleid extracted BEFORE objectid
       (size equal, byte diff only: +0x1b orig 50 08
       = mov edx,[eax+8] params[2] load where obj
       has 48 04 = mov ecx,[eax+4] params[1], and
       pool seat +0x6 orig ecx vs obj edx). Every
       prior order extracted objectid first (R14)
       with vehicleid amid stores (R18); orig's
       first id load is the params[2] dword into
       edx, so vehicleid is the first-born claimant
       and objectid second -- swapping birth order
       reseats pool toward ecx and puts the disp-8
       load first, size-neutral. The mid-stores
       vehicleid declaration below becomes a plain
       assignment-free removal: value already held. */
    /* B20R31: orig mov dx,[eax+8] first (vehicleid
       is a plain unsigned short in dx, pushed as
       edx) and objectid is NOT a local: ax is loaded
       from params[1] only after the rot[1] store,
       cmp ax,2000 interleaved with the rot[2] store.
       Drop the objectid local and widen vehicleid
       back to ushort; pool then seats in ecx. */
    unsigned short vehicleid = (unsigned short)params[2];
    struct { int rot[3]; int offset[3]; } L;
    L.offset[0] = params[3];
    L.offset[1] = params[4];
    L.offset[2] = params[5];
    L.rot[0] = params[6];
    L.rot[1] = params[7];
    L.rot[2] = params[8];
    register CObjW28 *obj;
    /* B20R27: template-shaped Get() lookup (obj 216 vs
       orig 206, +10, prefix +0x6 orig 48 vs obj 50).
       This function still hand-rolls the objectid<2000
       bound plus direct slot index; prior axes varied
       id types/placement (R14/R15/R18/R24), loop
       counter/casts/highest refresh (R16-R26) and the
       volatile slot (R12), never the lookup shape.
       Twin DA0 adopted forceinline Get() at R18 and
       trimmed 5B, and CF0 uses GetPlayer; Get()'s
       id>=2000 early-out inverts the bound branch and
       materialises obj as a plain helper result,
       trimming the explicit cmp/index addressing and
       reseating the prologue push at +0x6 toward the
       missing -10. objectid already holds the ushort-
       truncated value, so semantics identical. */
    if ((obj = pool->Get((unsigned short)params[1]))) { /* B20R31: late params[1] re-read, see above */
        obj->Method0049D9D0(vehicleid, (CVecW28 *)L.offset,
                            (CVecW28 *)L.rot);
        // Fix3: revert Fix2 nested-positive (it merged the
        // playerPool fail into the shared end epilogue and
        // hoisted PUSH EDI to the prologue, obj -7/-3).
        // Orig: PUSH EDI inside the obj block, TEST EDI /
        // JNE over a duplicated pop-edi return-0 epilogue
        // inline = early return inside nested obj block
        // (w61 SetActorPos pattern). Getter forces the
        // orig 8b 0d MOV ECX,g reload (+1).
        CPlayerPoolW28 *playerPool =
            g_004FC438->GetPlayerPool();
        if (!playerPool) {
            return 0;
        }
        /* B20R23: plain int highest/i, register hints
           dropped (obj 200 vs orig 206, -6). Prior loop
           axes were cast placement (R16/R17/R20/R22:
           any bound/index cast overshoots to ~215,
           none undershoots), counter type (R21 ushort
           215), volatile slot (R12) and accessor shape
           (R10-R12) -- the register hints on highest
           and i themselves were never varied. The
           matched broadcast twin 0x466030 Wrap uses
           plain int highest + plain int i with the
           ushort conversion only at the accessor/call;
           plain locals here should reseat i/highest
           (stack slot or lower allocation priority)
           and restore the loop-head load/cmp traffic
           VC currently folds away, aiming +6 without
           reintroducing a bound/index movzx. */
        /* B20R25: highest re-read from playerPool at
           every loop test, cached local dropped (obj
           197 vs orig 206, -9). Prior axes cached it
           (register/plain R23, counter/cast types
           R16-R22, int ids R24) so VC cmps i against
           a register; orig's larger loop head is the
           inline-getter shape i <= pool->m_30d50,
           forcing a memory cmp / reload after each
           broadcast call (call may clobber the field,
           so VC cannot hoist it) and freeing the
           highest register claimant to reseat pushes.
           Bound value at each test is the field's
           current value, as in orig. */
        /* B20R21: broadcast counter itself is unsigned
           short (obj 216 vs orig 206, +10). Prior axes
           cast an int counter at the bound/index
           (R16 both-cast 215, R17 bound-only 199, R20
           index-only 216): the cast forces a movzx of
           a 32-bit counter plus reseat traffic each
           iteration, overshooting by ~10, while plain
           int undershoots by 7. A genuinely 16-bit
           counter (untried type axis here) keeps i in
           a 16-bit seat with inc/cmp ax and a single
           movzx feeding slot addressing/call arg --
           the orig movzx shape -- without the cast's
           extra zero-extend of a dword counter,
           trimming the excess. Casts below become
           no-ops on the ushort i; bound, volatile
           slot read and call argument unchanged. */
        /* B20R22: cast placed only at the call
           argument (obj 215 vs orig 206, +9, prefix
           +0x6 orig 48 vs obj 50). Prior cast
           placements: both bound+index R16 (215),
           bound-only R17 (199), index-only R20
           (216), ushort counter R21 (215) -- the
           index cast's movzx reseats i and costs
           ~16B, plain int undershoots by 7. Cast
           at the Method0049DFC0 argument only is
           untried: int counter keeps its plain
           seat/sign-extended slot addressing, and
           the single movzx feeding the ushort
           parameter (orig movzx shape) should add
           the intermediate ~7B and reseat the
           prologue push. Bound/index plain. */
        /* B20R26: highest cached in a plain int but
           refreshed in the for-increment comma
           expression (obj 216 vs orig 206, +10, prefix
           +0x6 orig 48 vs obj 50). R25's re-read at
           every test overshot the 197 cached form by
           +19 -- memory cmp plus reload reseat at the
           loop head. Prior forms were purely cached
           (register/plain R23) or purely re-read (R25);
           refreshing only in the increment (untried
           placement) keeps the plain register cmp at
           the test, adds a single reload after each
           broadcast call (same bound semantics as the
           re-read), and reseats i/highest claimants
           for an intermediate size between 197 and
           216, aiming 206. Cast/counter/volatile-slot
           axes untouched. */
        int highest = playerPool->m_30d50; /* B20R31: cached once in ebp, never refreshed */
        for (int i = 0; i <= highest; i++) {
            /* B20R12: volatile slot-pointer read.
             * Prior axes changed the accessor shape
             * (int 1/0 return, register temp, plain
             * inline, pointer return B20R11F) and VC
             * still folded the test to CMP mem,0 (8B),
             * leaving obj -1 vs orig MOV EAX,[slot] /
             * TEST EAX,EAX (9B).  A volatile deref of
             * the slot itself cannot be folded into a
             * memory compare: the load must materialise
             * in a register and be tested there, +1B.
             * Bounds check kept explicit, identical to
             * IsConnected's, so nothing else changes. */
            /* B20R16: slot indexed by (unsigned short)i,
               not plain i (obj 199 vs orig 206; prior axes
               here were register id locals B20R15, plain
               objectid B20R14 and volatile slot B20R12,
               which left the index sign-extended from the
               int counter -- the twin AttachObjectToObject
               B20R15 ushort-index dose is untried in this
               function).  The 16-bit index forces a movzx
               of i into the index register each iteration
               (orig movzx + MOV EAX,[edi+edx*4+disp]
               shape) and reseats i, adding missing bytes
               without touching bounds test or call arg. */
            /* B20R17: split the R16 cast -- bound keeps
               (unsigned short)i, slot index back to
               plain i (obj 215 vs orig 206, +9 overshoot;
               R16 cast both bound and index and jumped
               199 -> 215, so the index cast's second
               movzx + i reseat cost ~16B, far more than
               the -7 it was chasing).  Pre-R16 both were
               plain (199) and R16 both cast (215); the
               split was never tried.  The bound cast
               alone keeps orig's 16-bit cmp/movzx at the
               loop test, while the plain int index
               restores the sign-extended slot addressing
               and i's original seat, removing the excess
               ~9B without touching the volatile slot
               read, register ids or call argument. */
            /* B20R20: reverse split -- bound plain i,
               slot index (unsigned short)i (obj 199 vs
               orig 206). Both-cast R16 overshot to 215
               and bound-only split R17 fell back to 199;
               index-only cast untried. The movzx feeds
               only slot addressing (orig movzx shape)
               while plain bound keeps counter seat,
               aiming intermediate +7. */
            if ((unsigned short)i < 1000 && /* B20R31: cmp si,0x3e8 / movzx edx,si / push esi */
                *(void * volatile *)
                     &playerPool->m_24de4[(unsigned short)i]) {
                obj->Method0049DFC0(i);
            }
        }
        return 1;
    }
    return 0;
}

// 0x00474cf0 (PAWN native: AttachPlayerObjectToVehicle)
int Func00474CF0(void *amx, int *params)
{
    CObjPoolW28 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    unsigned short objectid = (unsigned short)params[2];
    unsigned short vehicleid = (unsigned short)params[3];
    unsigned short playerid = (unsigned short)params[1];
    struct { int rot[3]; int offset[3]; } L;
    L.offset[0] = params[4];
    L.offset[1] = params[5];
    L.offset[2] = params[6];
    L.rot[0] = params[7];
    L.rot[1] = params[8];
    L.rot[2] = params[9];
    CObjW28 *obj = pool->GetPlayer(playerid, objectid);
    // Fix2: nested-positive (orig JE to fail block after
    // success; early-return placed fail block mid-function,
    // branch displacements at +0x58/+0x5f/+0x78 differed).
    if (obj) {
        obj->Method0049D9D0(vehicleid, (CVecW28 *)L.offset,
                            (CVecW28 *)L.rot);
        obj->Method0049DFC0(playerid);
        return 1;
    }
    return 0;
}

// 0x00474da0 (PAWN native: AttachObjectToObject)
int Func00474DA0(void *amx, int *params)
{
    /* B20R41: register pool (obj 223 vs orig 218, prefix +0x5 orig 8b mov ecx,[eax+0x14] vs obj 83 sub esp). Orig loads pool into ecx BEFORE sub esp,0x1c and keeps it there for the slot load mov ebx,[ecx+eax*4+0xf46280]; pool register hint never tried here (prior axes id/flag/obj/loop claimants). Raising pool's allocation priority seats it in ecx ahead of the frame sub, targeting prefix and reseating downstream claimants. */
    register CObjPoolW28 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    // attachid declared before the frame struct (the
    // AttachPlayerObjectToVehicle decl order): orig
    // loads si amid the rot stores with push ebx /
    // push esi interleaved there and params held in
    // eax for one pass over offset/rot/attachid/flag.
    // Declaring attachid after the assignments lets
    // VC shrink-wrap the pushes and re-derive params,
    // folding several of those instructions away.
    /* B20R14: named objectid local extracted in
     * param order before attachid and the frame
     * stores (twin of the 0x474c20 dose).  Prior
     * axes touched the flag dword and broadcast
     * slot only; params[1] re-read inline at the
     * lookup let VC shrink-wrap pushes and keep
     * params live in one register pass.  A ushort
     * local live across the stores forces its own
     * callee-saved register + push/pop interleaved
     * with the stores, matching the orig push
     * ebx/esi placement; obj is -9. */
    /* B20R16: register id locals (obj 221 vs orig 218, +3,
       prefix +0x5 orig 8b mov vs obj 83 sub esp).  Plain
       ushort ids (B20R14) plus ushort slot index (B20R15)
       overshot: VC opens with the frame sub and reloads/
       re-derives the ids around the stores.  Register
       hints -- only tried on twin 0x474c20 (B20R15 there),
       never here -- should seat both ids callee-saved with
       push ebx/esi interleaved amid the rot stores and the
       params mov first, as orig, deleting the extra
       reload traffic (-3).  Prior axes here were plain id
       extraction, volatile flag/slot and slot index type. */
    /* B20R17: frame struct L declared BEFORE the
       register id locals (obj 221 vs orig 218, +3;
       prefix +0x5 orig 8b mov params vs obj 83 sub
       esp). Register ids B20R16 / plain ids B20R14 /
       volatile flag+slot / ushort slot index all
       kept ids-first, letting VC shrink-wrap the
       pushes ahead of the frame sub and re-derive
       params around the stores. Declaring the frame
       first (untried order here) should emit the
       sub esp in the prologue before the params
       mov as orig and drop the extra reload
       traffic (-3). */
    /* B20R34: plain attachid declared before L,
       exact matched-twin 0x474c20 shape (vehicleid
       plain ushort before its frame struct; obj
       217 vs orig 218, -1). Register attachid amid
       the rot stores (R32) and plain amid (R31
       shape) were both inert; the twin's pre-frame
       plain declaration reseats the si claimant and
       its interleaved push ebx/esi for the +1.
       Same truncated params[2] value. */
    /* B20R35: plain int attachid (obj 217 vs orig 218,
       -1). Orig loads si amid rot stores (66 8b 70 08,
       4B) and pushes esi at the call; plain ushort
       attachid before L (R34) and register ushort/int
       amid objectid/flagv locals (R29/R32) all left
       obj -1. Widening only attachid to plain int
       (value still ushort-truncated params[2]) forces
       movzx esi,word ptr [eax+8] extraction (5B, +1)
       while the ushort method parameter still takes
       push esi unchanged -- the missing byte at the
       register-arg load, no other segment touched. */
    /* B20R36: attachid declared amid the rot stores
       (below), not before L. Orig loads si between
       the rot[1] and rot[2] stores with push ebx/esi
       interleaved there; int-before-L (R35) and
       plain-amid (R31) were each inert at -1, the
       int-amid combination is untried and seats
       the si claimant at its orig birth point. */
    struct {
        unsigned char flag;
        int rot[3];
        int offset[3];
    } L;
    /* B20R31: no objectid/flagv locals in orig:
       offset/rot stores via edx first, si=attachid
       amid rot stores, dl=flag byte and ax=params[1]
       loaded late interleaved with rot[2]/flag
       stores and cmp ax,2000. */
    L.offset[0] = params[3];
    L.offset[1] = params[4];
    L.offset[2] = params[5];
    /* B20R20: attachid extracted amid stores, between
       offset and rot (obj 216 vs orig 218; R18 Get()
       overshot -5 from 221). Orig loads si amid rot
       stores with pushes interleaved; both ids upfront
       lets VC shrink-wrap. Birthing second register
       claimant mid-stores should restore interleaved
       push/reload traffic (+2). */
    /* B20R21: flag byte extracted into a register
       local before the rot stores, stored to L.flag
       after them (obj 216 vs orig 218, -2). Prior
       flag axes only touched the call-site read
       (uchar vs int param, volatile dword B20R10)
       and id axes extracted objectid/attachid; the
       flag value itself was still loaded straight
       from params[9] into the frame slot after the
       rot stores, letting VC shrink-wrap. A third
       register claimant live across the rot stores
       forces its own seat/push-pop interleaved amid
       the stores (orig interleaved-push shape) for
       the missing +2, without touching the volatile
       dword flag read at the call. Value/order of
       frame stores unchanged. */
    /* B20R24: register int flagv (obj 216 vs orig 218,
       -2). Prior flag axes: uchar vs int method param,
       volatile dword call-site read (R10), register
       uchar flagv born before the rot stores (R21) --
       the claimant itself was always byte-sized, so VC
       seats it in a byte register and the L.flag store
       is a single byte mov. Widening flagv to int
       (still the uchar-truncated params[9], stored
       back truncated; semantics identical) makes it a
       full dword claimant live across the rot stores:
       movzx at extraction, dword seat/push-pop
       interleaved amid the stores, byte store from the
       low byte -- orig's dword flag traffic (MOV
       ECX,[ESP+8] shape) for the missing +2. Id
       placement R20/R22, Get() R18, plain obj R23 and
       volatile dword read untouched. */
    L.rot[0] = params[6]; /* B20R31: flag stored directly late, no flagv local */
    L.rot[1] = params[7];
    /* B20R22: attachid born amid the rot stores,
       after rot[0] (obj 216 vs orig 218, -2).
       R20 birthed it between offset and rot
       stores and R21 added register flagv before
       the rot block, but both register claimants
       still precede the rot stores, letting VC
       shrink-wrap their pushes ahead of them.
       Orig loads si amid the rot stores with
       push ebx/esi interleaved there. Moving
       only attachid's birth to after rot[0]
       (untried placement) forces its push/load
       interleaved inside the rot block for the
       missing +2; flagv, store order and values
       unchanged. */
    /* B20R29: split id types -- attachid widened to
       register int, objectid stays register unsigned
       short (obj 216 vs orig 218, -2). Prior id axes
       here kept both ids ushort (R14/R16, birth
       placement R20/R22); the twin C20 split
       (ushort objectid / int vehicleid, R28) reached
       size equality there and was never mirrored
       here. An int attachid forces a movzx at
       extraction plus a fresh conversion feeding the
       ushort Method0049DA60I parameter, reseating
       the claimants for the missing +2; value is
       still the ushort-truncated params[2]. */
    /* B20R32: register attachid (obj 217 vs orig 218).
       Orig loads si amid the rot stores with push ebx/
       push esi interleaved there and pushes esi at the
       call; plain attachid atop the R31 no-objectid/
       no-flagv shape lets VC shrink-wrap the esi push
       out of the stores. Register hint on the ushort
       attachid alone (register int attachid pre-R31 sat
       beside objectid/flagv locals orig lacks) should
       seat it callee-saved with the interleaved push
       for the missing +1. Same truncated value. */
    /* B20R36: attachid born here (see above). */
    /* B20R38: attachid back to unsigned short (obj 219 vs orig 218, +1;
       prefix +0x6 orig 48 mov ecx,[eax+14] vs obj 50 mov edx). Orig loads
       attachid as 66 8b 70 08 mov si,WORD PTR [eax+8] (4B) between the
       rot[1]/rot[2] stores and pushes esi at the call; the int local
       (R35/R36, added when obj was -1) forces movzx esi,word ptr [eax+8]
       (5B). R37's late flagv/objectid locals added +2 (217->219), so the
       movzx padding byte is now the excess: a ushort local emits the
       orig 4B mov si and Method0049DA60I takes unsigned short, so push
       esi is unchanged. Same truncated value, same birth point. */
    unsigned short attachid = (unsigned short)params[2];
    L.rot[2] = params[8];
    /* B20R37: late flagv/objectid locals in orig load
       order (obj 217 vs orig 218, -1). Orig after the
       rot[2] store: mov dl,[eax+0x24] (flag byte),
       mov ax,[eax+4] (objectid), cmp ax,0x7d0, THEN
       mov [esp+8],dl flag store, jae fail, movzx
       eax,ax slot index. Source stored L.flag straight
       from params[9] and re-read params[1] inside
       Get(), so VC could fold the bound test to a
       dword movzx/cmp and shrink-wrap the flag store.
       Extracting flagv then objectid as named locals
       and storing L.flag after both extractions (flagv
       before rot was R21/R24, objectid upfront was
       R14; this late pair in orig order is untried)
       forces the byte/word loads + 16-bit cmp ax
       before the flag store, the missing +1. Same
       truncated values, same Get() lookup below. */
    /* B20R39: drop the objectid local, keep flagv (obj 219 vs orig 218, +1; prefix +0x6 orig 48 pool=ecx vs obj 50 pool=edx). Orig: mov dl,[eax+0x24] flag, mov ax,[eax+4] objectid, cmp ax,0x7d0, mov [esp+8],dl, jae fail, movzx eax,ax, mov ebx,[ecx+eax*4+0xf46280] -- pool in ecx, objectid only in ax scratch. R37 added flagv+objectid locals together (+2, 217->219) and R38 ushort attachid was inert; matched twin 0x474c20 (R31 there) proved an objectid local is what pushes pool to edx, dropping it seats pool in ecx. Keeping only flagv (dl claimant, orig flag load/store) and re-reading params[1] in Get() below should trim the excess byte and reseat pool. */
    unsigned char flagv = (unsigned char)params[9]; L.flag = flagv; /* B20R41: R40 deferred-store comma form overshot 217->223 (+6, prefix sub esp early); restore immediate flag store (R39 shape) -- orig mov dl,[eax+0x24] then byte store to frame slot, dl scratch only. B20R40: flagv kept live across the lookup, L.flag store deferred to the condition below (obj 217 vs orig 218, -1). Orig: mov dl,[eax+0x24] / mov ax,[eax+4] / cmp ax,0x7d0 / mov [esp+8],dl / jae fail -- dl claimant live across the bound cmp, flag store after cmp before jae. R39 shape stored L.flag immediately, killing flagv before Get() so VC could fold/reuse edx; R37 objectid local overshot +2 and dropping it (R39) undershot -1. Deferring only the store keeps dl live across cmp ax/jae as orig for the missing +1; same byte value, store still unconditional (local frame, orig stores before jae too). */
    /* B20R23: plain obj local, register hint dropped
       (obj 216 vs orig 218, -2). R18's Get() dose
       claimed obj materialises as a plain call result
       (twin CF0 declares plain CObjW28 *obj from
       GetPlayer), yet the declaration kept the
       register hint from the manual-lookup era; prior
       axes varied id/flag register claimants and
       their birth placement (R14/R16/R20-R22), never
       obj's own hint. Dropping it lets VC seat obj
       as the plain Get() result and reseat the
       callee-saved push inside the obj block,
       aiming the missing +2. */
    /* B20R33: register obj + assignment-in-condition,
       mirroring matched twin 0x474c20 (obj 217 vs orig
       218, -1; register attachid B20R32 inert). Plain
       obj (R23) and split assignment (R28) predate the
       R31 no-objectid/no-flagv shape; orig push ebx
       interleaved amid the rot stores, ebx=slot load,
       test ebx/je fail -- the twin's register-obj
       in-condition form. Same Get() call and test. */
    register CObjW28 *obj;
    /* B20R18: template-shaped pool access via the
       forceinline Get() helper (obj 221 vs orig 218,
       prefix +0x5 orig 8b mov vs obj 83 sub esp).
       Prior axes here were id declaration order/type,
       register hints, frame-struct placement and the
       volatile flag/slot reads -- the manual
       objectid<2000 && slot test in the caller was
       never replaced by the Is()/At()-style helper
       shape that flipped GetPlayerTargetPlayer/Actor
       (CI 49103310799) and that twin CF0 already uses
       via GetPlayer.  Get()'s id>=2000 early-out
       inverts the bound branch and materialises obj
       as a plain call result, reseating the prologue
       pushes/sub and trimming the 3 excess bytes;
       semantics identical (null on out-of-range or
       empty slot). */
    /* B20R28: split the lookup assignment from the
       condition (obj 216 vs orig 218, -2). Prior
       axes changed the lookup shape to Get() (R18),
       dropped obj's register hint (R23) and varied
       id/flag/loop claimants, but the assignment-in-
       condition form was never split; twin CF0 uses
       the split form (obj = GetPlayer(...); if
       (obj)). Assignment-in-condition lets VC test
       Get()'s eax return in place and fold obj's
       seat into it; a separate assignment statement
       materialises obj as a named local that must
       be seated and tested, restoring the missing
       test/reseat traffic (+2). Semantics identical:
       same Get() call, same null test, same block. */
    if ((obj = pool->Get((unsigned short)params[1]))) { /* B20R41: plain assignment-in-condition restored, flag already stored above */
        // Fix4: register int preload via the int-flag
        // twin (Fix3's uchar-param form was size-neutral
        // in CI: conversion let VC push the frame dword
        // from memory, 4B vs orig MOV ECX,[ESP+8] /
        // PUSH EDI / PUSH ECX, 5B -- DA0's extra -1).
        // B20R10: volatile dword read breaks the
        // flag-slot coalescing that let VC push the
        // frame dword from memory (4B) in Fix3/Fix4;
        // orig MOV ECX,[ESP+8] / PUSH EDI / PUSH ECX
        // (5B) is DA0's extra -1.
        /* B20R42: volatile flag dword passed directly as
           the last argument, named register flag local
           dropped (obj 217 vs orig 218, -1). Orig at the
           call: mov ecx,[esp+8] (flag dword) / push edi /
           push ecx / lea edx,rot / push edx / lea
           eax,offset / push eax / push esi -- the flag
           value is loaded into ecx and pushed from the
           register (5B), first-evaluated as the rightmost
           argument. Every prior flag axis kept a named
           preload local (register int flag, volatile read
           B20R10/Fix4), which lets VC coalesce the preload
           with the argument push into push dword ptr
           [esp+8] (4B) -- exactly the missing byte.
           Passing the volatile deref inline as the
           argument forces right-to-left evaluation to
           materialise it in ecx before the rot/offset lea
           pushes, as orig. Same dword value read from the
           same frame slot; attachid/offset/rot unchanged. */
        obj->Method0049DA60I(attachid, (CVecW28 *)L.offset,
                             (CVecW28 *)L.rot,
                             *(volatile int *)&L.flag);
        // Fix3: revert Fix2 nested-positive (it merged the
        // playerPool fail into the shared end epilogue and
        // hoisted PUSH EDI to the prologue, obj -7/-3).
        // Orig: PUSH EDI inside the obj block, TEST EDI /
        // JNE over a duplicated pop-edi return-0 epilogue
        // inline = early return inside nested obj block
        // (w61 SetActorPos pattern). Getter forces the
        // orig 8b 0d MOV ECX,g reload (+1).
        CPlayerPoolW28 *playerPool =
            g_004FC438->GetPlayerPool();
        if (!playerPool) {
            return 0;
        }
        /* B20R25: highest re-read from playerPool at
           every loop test, register cached local
           dropped (obj 216 vs orig 218, -2). Prior
           axes here varied id/flag claimants and
           placement (R14-R24), Get() lookup (R18),
           plain obj (R23) and ushort slot index
           (R15), but highest was always cached in a
           register, letting VC cmp i,reg at the loop
           head. The inline-getter shape i <=
           pool->m_30d50 forces the memory cmp/reload
           after each broadcast call (the call may
           clobber the field, so it cannot hoist)
           for the missing +2 and reseats i. */
        /* B20R26: plain int highest cached before the
           loop, register hint dropped, re-read-every-
           test (R25) removed (obj 221 vs orig 218, +3,
           prefix +0x6 orig 48 vs obj 50). R25's re-read
           overshot from the 216 cached-register form
           by +5: the memory cmp/reload at every test
           plus reseat cost more than the missing +2.
           Prior cached forms here were register highest
           only (plain highest was tried on twin C20
           R23, never here); a plain cached highest
           restores the register cmp at the loop head
           (trimming R25's reload traffic) while its
           lower allocation priority reseats i/obj and
           the prologue pushes vs the register form,
           aiming the intermediate +2 over 216. Id/flag
           claimants, Get() and ushort slot index
           untouched. */
        int highest = playerPool->m_30d50;
        /* B20R27: plain int loop counter, register hint
           dropped (obj 216 vs orig 218, -2). Prior loop
           axes here were highest cached/re-read/plain
           (R25/R26), ushort bound+index casts (R15) and
           the volatile slot (R12); i itself always kept
           its register hint, seating it callee-saved
           with shrink-wrapped push/pop. A plain counter
           lowers its allocation priority (stack slot /
           loop-head reload traffic) and reseats obj and
           playerPool claimants, aiming the missing +2
           without touching bound, casts or slot read. */
        for (int i = 0; i <= highest; i++) {
            /* B20R12: volatile slot-pointer read (twin
             * of the 0x474c20 dose; the volatile axis
             * here was only tried on the flag dword
             * B20R10, never on the broadcast slot).
             * Accessor-shape axes (int/pointer return,
             * register temp, plain inline) all folded
             * to CMP mem,0 (8B); orig MOV EAX,[slot] /
             * TEST EAX,EAX is 9B and obj is -1.  The
             * volatile deref forces the load into a
             * register before the test, +1B, with the
             * IsConnected bounds check kept explicit. */
            /* B20R15: slot indexed by (unsigned short)i,
               not plain i (obj -6; volatile slot B20R12
               and plain objectid B20R14 left the index
               sign-extended from the int counter).  The
               16-bit index forces a movzx of i into the
               index register each iteration -- orig
               movzx + MOV EAX,[edi+edx*4+disp] shape --
               and seats i in a 16-bit register, adding
               the missing bytes without touching the
               bounds test or call argument. */
            if ((unsigned short)i < 1000 &&
                *(void * volatile *)
                     &playerPool->m_24de4[(unsigned short)i]) {
                obj->Method0049DFC0(i);
            }
        }
        return 1;
    }
    return 0;
}

// 0x00475260 (PAWN native: GetObjectPos)
int Func00475260(void *amx, int *params)
{
    int *cell;
    CObjPoolW28 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    CObjW28 *obj;
    if ((unsigned short)params[1] < 2000 &&
        (obj = pool->m_f46280[(unsigned short)params[1]])) {
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = obj->m_3a;
        Helper00403100(amx, params[3], (int *)&cell);
        *cell = obj->m_3e;
        Helper00403100(amx, params[4], (int *)&cell);
        *cell = obj->m_42;
        return 1;
    }
    return 0;
}

// 0x004752f0 (PAWN native: GetObjectRot)
int Func004752F0(void *amx, int *params)
{
    int *cell;
    CObjPoolW28 *pool = g_004FC438->m_14;
    if (!pool) {
        return 0;
    }
    CObjW28 *obj;
    if ((unsigned short)params[1] < 2000 &&
        (obj = pool->m_f46280[(unsigned short)params[1]])) {
        int *vec = obj->Method0049D8C0();
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = vec[0];
        Helper00403100(amx, params[3], (int *)&cell);
        *cell = vec[1];
        Helper00403100(amx, params[4], (int *)&cell);
        *cell = vec[2];
        return 1;
    }
    return 0;
}
