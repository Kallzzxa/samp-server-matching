// Decompiled samp-server PAWN natives, batch 20 round 9
// worker 12: 0x00471fe0-0x00472160 (player race checkpoint /
// interior / special action / camera pos / camera front
// vector).  Placeholder names encode addresses; owning
// modules not identified yet.  Never run the original
// binary; static only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

#pragma pack(push, 1)
struct CVectorW12 {
    float x;
    float y;
    float z;
};

// Local camera-vector copy with volatile fields: the plain
// CVectorW12 copy was scalarized away by VC7.1 (obj -18/-20,
// vec read straight through &player->m_d / &player->m_1 with
// an inc eax for the +1 offset).  Orig materializes all three
// components in the stack frame before the first amx_GetAddr
// and reloads each from its slot after the call; volatile
// stores/loads force exactly that.
struct CVectorVolW12 {
    volatile int x;
    volatile int y;
    volatile int z;
};

struct CPlayerW12 {
    char _pad[0x1];
    CVectorW12 m_1;                 // camera front vector
    CVectorW12 m_d;                 // camera position
    char _pad2[0xa3 - 0x19];
    unsigned char m_a3;             // special action
    char _pad3[0x2f95 - 0xa4];
    unsigned char m_2f95;           // player state
    char _pad4[0x2fc7 - 0x2f96];
    int m_2fc7;                     // in race checkpoint
    char _pad5[0x3030 - 0x2fcb];
    int m_3030;                     // interior
};
#pragma pack(pop)

struct CPlayerPoolW12 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW12 *m_25d84[1000];
    // Positive form (w5 GetPlayerPos template): orig
    // re-checks ax<1000 after the slot test in all three
    // users below; the early-return >= form let VC7.1
    // delete that re-check in the camera getters and
    // cost +2 bytes in GetPlayerSpecialAction.
    CPlayerW12 *GetPlayer(unsigned short id)
    {
        if (id < 1000) {
            return m_25d84[id];
        }
        return 0;
    }
    // B20R10F: slot-state accessor returns the slot
    // directly (w5 GetVehicleVirtualWorld twin): the
    // B20R10 register temp claimed callee-saved ESI
    // (push/pop esi, obj 79 vs orig 77, jae disp +2);
    // direct return seats load/test in free EDX as
    // orig.  Bound check not CSE'd vs getter's, so
    // the getter re-check survives.
    int GetSlotStateW12(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return (int)m_24de4[id];
    }
};

struct CNetW12 {
    char _pad[8];
    CPlayerPoolW12 *m_8;
};

extern CNetW12 *g_004FC438;

// 0x00471fe0 (PAWN native: IsPlayerInRaceCheckpoint)
int Func00471FE0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW12 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            return player->m_2fc7;
        }
    }
    return 0;
}

// 0x00472010 (PAWN native: GetPlayerInterior)
int Func00472010(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW12 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            return player->m_3030;
        }
    }
    return 0;
}

// 0x00472040 (PAWN native: GetPlayerSpecialAction)
// Fix3: orig slot test is movzx edx,ax / mov edx,m_24de4[id]
// / test edx,edx with no callee-saved push; the negated
// early-return guard seated the slot in esi (push/pop esi,
// obj 79 vs orig 77, prefix identical to the first jae).
// Positive nested && guard should seat it in edx and put
// the merged fail block at the end with short jumps, as in
// orig.  Raw params[1] to the getter keeps the re-check.
// Fix4: nested form still 79 (jae disp +2, prefix otherwise
// identical) -- slot temp still push/pop esi, kept alive
// across the inner block.  Orig getter re-check jae and
// player test je both jump straight to the merged fail
// block with player in eax: signature of GetPlayer in
// boolean context in one flat && chain (w14 template),
// repeated for the state test and return, CSE'd to one
// pointer temp; slot then dies in edx as in orig.
int Func00472040(void *amx, int *params)
{
    // B20R10F: accessor guard + identical cast for
    // getter (cast CSE'd in AX, params dies, accessor
    // bound not CSE'd so getter re-check stays, single
    // player local in EAX); B20R10 register-temp
    // accessor gave push/pop esi (obj 79, jae disp
    // 0x3e vs orig 0x3c) -- accessor now returns the
    // slot directly for orig EDX scratch (w5 twin).
    if (g_004FC438->m_8->GetSlotStateW12(
            (unsigned short)params[1])) {
        // B20R11F: assignment-in-&& (B20R11) left size
        // exact but seated player in ECX (diffs +0x2f
        // 8c/84, +0x36 c9/c0, +0x3a b9/b8, +0x44
        // 81/80: mov ecx,[ecx+eax*4+..] / test ecx /
        // cmp [ecx+..] / movzx eax,[ecx+..]) vs orig
        // player in EAX with pool kept in ECX.  Nested
        // separate positive ifs (declaration-init +
        // player test, then state test) change the
        // coloring so the getter result lands in the
        // return register EAX as in orig, same merged
        // fail block and short jumps.
        /* B20R12: ternary-return shape. B20R11 assignment-in-&&
           and B20R11F nested positive ifs both left player in
           ECX (pool's dead register) vs orig EAX, size exact.
           Returning the conditional expression directly puts
           the player test/state test in return-value context,
           which should seat the getter result in EAX (the
           return register) while pool stays in ECX, with the
           same merged zero tail. */
        CPlayerW12 *player = g_004FC438->m_8->GetPlayer(
            (unsigned short)params[1]);
        if (player) {
            return player->m_2f95 == 1 ? player->m_a3 : 0;
        }
    }
    return 0;
}

// 0x00472090 (PAWN native: GetPlayerCameraPos)
// Fix4 (both camera getters, size-exact 205): only diff
// is scheduling -- orig lea ecx,[esp+8] (&addr) sits
// between the vec.x and vec.y stores, obj sinks it after
// vec.y.  A named paddr local defined between the x and
// y stores should pin the lea there (ecx, freed by the
// x store) and be pushed for the first Helper call.
int Func00472090(void *amx, int *params)
{
    /* B20R17: addr declared BEFORE vec (declaration-order
       axis, untried: R11/R12 volatile stores, R14 struct
       copy, R15 plain scalar stores, R16 volatile-int vec
       type all kept vec-first). CI size-exact with frame
       displacements swapped (+0x7e orig 0x14 obj 0x18,
       +0x82 orig 0x18 obj 0x14, +0x97 orig 0x20 obj 0x28):
       vec and addr slots sit one slot apart from orig.
       Declaring addr first shifts vec's slot assignment
       by one dword toward orig without touching the
       store/read shapes R16 settled. */
    /* B20R18: vec split into three volatile-int scalars
       with addr declared BETWEEN vx and vy. R17 addr-
       before-vec and R16 volatile-struct type were both
       inert: size exact, frame displacements still
       swapped (+0x7e orig 0x14 obj 0x18, +0x82 orig
       0x18 obj 0x14, +0x88 orig 0x08 obj 0x01, +0x97
       orig 0x20 obj 0x28) -- a pair of frame slots is
       exchanged, not shifted. A struct local's fields
       take consecutive slots in field order and addr
       takes the slot after/before the whole block, so
       no struct-level declaration order can swap one
       component slot with addr's; interleaving addr
       between scalar components can. Stores stay
       cast-stripped plain int stores, reads stay
       volatile, exactly as R16/R17 settled. */
    /* B20R20: plain addr pointer. R18 interleaved addr
       between scalar components but simultaneously made
       addr itself volatile, which may pin its frame slot
       allocation ahead of the components (slots still
       swapped +0x7e/+0x82, lea disp +0x97 0x20 vs 0x28).
       Plain addr (address still taken for Helper, so it
       stays in frame) + interleaved scalars is the
       untested combination. */
    /* B20R21: full-reverse scalar declaration order
       (vz,vy,vx,addr). Prior orders were vec-block/addr
       swaps (R16/R17) and interleaved vx,addr,vy,vz
       (R18/R20), all inert: vx/vy frame slots stay
       exchanged (+0x7e/+0x82 orig 0x14/0x18 obj
       0x18/0x14) and addr sits 8 bytes too high
       (+0x97 lea disp orig 0x20 obj 0x28), i.e. orig
       layout ascending is addr,vx,vy,vz while VC7.1
       allocates these scalars in reverse declaration
       order. Declaring the exact reverse of the orig
       layout should seat addr lowest, then vx,vy,vz
       ascending, without touching store/read shapes. */
    /* B20R22: one frame aggregate, fields vx,vy,vz,addr
       in orig ascending slot order, accessed via
       *fr.addr. Prior axes were separate locals in every
       declaration order (R16/R17 vec-block vs addr,
       R18/R20 interleaved scalars, R21 full-reverse
       scalars) -- all inert, vx/vy slots exchanged
       (+0x7e/+0x82 orig 0x14/0x18 obj 0x18/0x14) and
       addr 8 bytes too high (+0x97 orig 0x20 obj 0x28),
       i.e. a dead slot sits between vz and addr. Struct
       fields take consecutive slots in field order, so
       the aggregate forces vx<vy<vz<addr with no gap
       regardless of allocator declaration-order habits;
       twin R21 used addr-first fields + addr[0] form,
       this uses orig-order fields + *addr form. */
    /* B20R23: aggregate holds a plain CVectorW12 vec
       field + addr, filled by one struct copy. R22
       scalar-field aggregate regressed the diff to
       +0x57: obj stores esi to a frame slot (89 74 24
       1c) where orig loads y/z straight into edx/eax
       (8b 50 11 / 8b 40 15) -- three cast-stripped
       scalar stores schedule a spill the orig copy
       does not have. R14 struct copy had that load
       pattern but separate vec/addr locals left the
       slot gap; struct copy inside the consecutive
       aggregate is the untested combination. Volatile
       cast reads still force frame reloads per call. */
    /* B20R27: aggregate field order swapped to addr,vec.
       Current diffs are pure displacements in the copy
       region: orig x->[esp+0xc], lea &addr=[esp+8],
       y->[esp+0x10] vs obj x->8, &addr=14, y->0xc --
       orig seats addr BELOW the vec block, obj seats it
       above. R21 addr-first was volatile scalar fields
       at function top with fr.addr[0] form (regressed in
       the guard region); addr-first plain CVectorW12
       aggregate declared in-block with R26 scalar stores
       and *fr.addr reads is untested. Swapping fields
       moves addr 14->8 and vec +4 (x c, y 10, z 14),
       exactly the orig displacements, scheduling and
       instruction selection unchanged. */
    struct FrameW12 {
        int *addr;
        CVectorW12 vec;
    };
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayerW12 *player = g_004FC438->m_8->GetPlayer(params[1]);
    if (player) {
        /* B20R14: plain same-type struct assignment + direct
           &addr in the call, no paddr local. B20R11/B20R12
           volatile-int scalar stores left size exact with only
           lea ecx,&addr sunk below the vec.y store (+0x64 orig
           8d 4c .. 08 89 vs obj 89 54 .. 10 8b): the volatile
           y/z stores act as a scheduling barrier the lea sinks
           past. Plain struct copy stores are non-volatile, so
           the scheduler can float lea ecx,&addr up between the
           vec.x and vec.y stores once ECX frees, as in orig;
           volatile reads of &vec.x/y/z after each call still
           force the copy to materialize in the frame. */
        /* B20R15: plain scalar stores, no struct copy.
           R11/R12 volatile scalar and R14 struct copy
           (obj +2, prefix +0x25) both materialize copy
           differently; direct non-volatile int stores
           from player+0xd/+0x11/+0x15 keep disp8 loads,
           volatile reads still force frame copy, and
           lea &addr can float between x/y stores. */
        /* B20R16: vec is the volatile-int struct type and
           the post-call reads are direct volatile field
           reads, exactly the twin 0x00472160 shape; the
           stores stay plain cast-stripped int stores.
           R11/R12 volatile type came with volatile stores
           (lea sunk), R14/R15 plain float vec + cast reads
           left frame displacements swapped (+0x7e/+0x82
           0x14/0x18, +0x97 0x20 vs 0x28): the plain-float
           local gets different frame slots than orig.
           Volatile-int vec with non-volatile stores is the
           untested combination and matches the twin. */
        /* B20R24: fr declared at first use inside the
           player block (twin 0x00472160 R23 axis, never
           tried here: R16-R23 all declared the vec/addr
           locals or aggregate at function top). Obj is
           +2 with only the guard jae disp off (+0x25
           9c vs 9e), so the extra bytes sit in the copy
           region; allocating fr after guard/id/player
           changes its slot base and copy scheduling
           without touching the R23 struct-copy shape. */
        /* B20R29: frame as plain int array fr[4]
           (fr[0]=addr cell, fr[1..3]=x/y/z) instead of
           the {addr,vec} aggregate. R27 field swap
           matched the copy region; remaining diffs
           (+0x7e/+0x82 disp 14/18 exchanged, +0x88
           mov [eax],ecx vs [ecx],eax, +0x97 lea disp
           20 vs 28) are load-order/push-placement in
           the first store cycle. Array-element access
           paths (fr[i], &fr[0], (int*)fr[0]) give the
           scheduler a different access shape than
           nested struct fields at identical slot
           offsets; every prior axis (R16-R28) used
           struct/scalar locals. Store/read shapes and
           the R28 vy temp otherwise unchanged. */
        int fr[4];
        /* B20R26: plain scalar int stores into the
           aggregate fields, in x/y/z source order.
           R24 struct copy inside fr (and R22 volatile
           scalar aggregate) seats the z component in
           callee-saved ESI (obj store 89 74 24 1c)
           where orig loads x/y/z straight into
           ECX/EDX/EAX (8b 48 .. 8b 50 .. 8b 40 ..),
           reusing the dead player register for z.
           R15 plain scalar stores were only tried on
           a separate top-of-function vec local (frame
           displacements swapped); scalar stores into
           the consecutive in-block aggregate keep
           R23/R24 slot layout while the x/y/z store
           order lets z load last into EAX, dropping
           the ESI temp (and its push/pop) entirely.
           Volatile-cast reads below unchanged. */
        fr[1] = *(int *)&player->m_d.x;
        fr[2] = *(int *)&player->m_d.y;
        fr[3] = *(int *)&player->m_d.z;
        /* B20R31: bind a reference to *addr in its own
           statement before each component store. Orig asm
           loads the destination pointer BEFORE the value
           in all three cycles (eax=addr/ecx=x, then
           ecx=addr/edx=y, then eax=addr/edx=z, store
           [addr-reg],value-reg); obj evaluates the RHS
           volatile read first (eax=x/ecx=addr, mov
           [ecx],eax at +0x88). The R28 vy temp and plain
           deref stores all keep RHS-first order. A
           reference initialized in a separate statement
           sequences the addr load ahead of the volatile
           RHS read, flipping the coloring to orig while
           slot layout (addr below x/y/z) is unchanged. */
        /* B20R32: addr load made volatile, sequenced
           before the volatile component load via a
           pointer temp. Orig asm loads destination
           pointer BEFORE value in all three cycles
           (eax=[esp+14] addr / ecx=[esp+18] x /
           mov [eax],ecx; ecx=addr/edx=y; eax=addr/
           edx=z); obj loads the volatile RHS first
           (eax=x/ecx=addr/mov [ecx],eax, diffs
           +0x7e/+0x82 disp exchanged, +0x88 08/01,
           +0x97 20/28) -- copy region and frame
           layout (addr below x/y/z) already match.
           R31 reference binding was inert: the
           non-volatile addr load sinks below the
           volatile RHS load. Two volatile loads
           must keep source order, so a volatile
           addr load in its own statement pins
           addr-first coloring; slot layout and
           store shapes unchanged. */
        Helper00403100(amx, params[2], &fr[0]);
        {
            int *px = *(int * volatile *)&fr[0];
            *px = *(volatile int *)&fr[1];
        }
        Helper00403100(amx, params[3], &fr[0]);
        {
            /* R33: &addr temp for the NEXT call bound
               before the y store. R32 volatile addr
               temp fixed cycles 1/3; only cycle 2
               coloring remains (orig ecx=addr /
               edx=y / lea eax,&addr / mov [ecx],edx
               vs obj eax/ecx/edx/[eax],ecx, diffs
               +0x95/+0x99/+0x9d/+0xa1). Orig lea
               register rotates with the following
               params load (edx/eax for params[3],
               eax/ecx for params[4]); a pp temp live
               across the store reserves a third
               scratch register for the lea, pushing
               addr/value to ecx/edx as in orig.
               Cycles 1/3 untouched. */
            /* R34: pp bound BEFORE py (R33 pp-after-py
               was inert, pp took third scratch edx).
               Orig cycle-2 coloring is a +1 rotation
               (ecx=addr/edx=y/eax=&addr) vs obj
               eax/ecx/edx: the lea web must be defined
               first to claim EAX, pushing addr/value
               to ECX/EDX; scheduler still emits the
               lea after both loads as in orig. */
            /* B20R35: plain cycle-2 store, pp/py volatile
               temps dropped. Orig cycle 2 is plain
               sequential code (ecx=addr load, edx=y load,
               lea eax,&addr hoisted before mov [ecx],edx,
               then params[4] into ecx) -- the same shape
               as cycles 1/3, with the allocator rotating
               coloring on its own. R33/R34 pp-before/after
               py were both inert (obj eax=addr/ecx=y/
               edx=&addr): the artificial pp web, used
               only at the push, always takes the third
               scratch register and pins addr/value to
               eax/ecx. A plain *(int*)fr[0]=fr[2] store
               plus direct &fr[0] in the next call removes
               that web; non-volatile LHS/RHS loads (fr
               already escaped via &fr[0], so both reload
               from frame) let the scheduler hoist the lea
               and the allocator rotate as in orig.
               Cycles 1/3 volatile temps untouched. */
            *(int *)fr[0] = fr[2];
            Helper00403100(amx, params[4], &fr[0]);
        }
        {
            int *pz = *(int * volatile *)&fr[0];
            *pz = *(volatile int *)&fr[3];
        }
        return 1;
    }
    return 0;
}

// 0x00472160 (PAWN native: GetPlayerCameraFrontVector)
int Func00472160(void *amx, int *params)
{
    /* B20R16: plain CVectorW12 vec + volatile-cast reads,
       exactly mirroring the camera-pos twin above. Prior
       axes (R11/R12 volatile-field stores, R14 plain stores
       via temps, R15 direct plain stores) all kept the
       CVectorVolW12 local type and volatile-field reads;
       that type identity plausibly drives the swapped
       frame displacements (+0x7e/+0x82 0x14/0x18, +0x97
       0x20 vs 0x28). Plain float vec with *(volatile int*)
       reads still forces frame materialization/reloads. */
    /* B20R17: addr declared before vec (size exact, frame
       displacements swapped +0x7e/+0x82 0x14/0x18, +0x88
       0x08 vs 0x01, +0x97 0x20 vs 0x28).  Prior axes only
       changed vec type/store volatility/read casts (R11-R16)
       and never the declaration order of the two frame
       locals; VC7.1 assigns frame slots in declaration
       order, so swapping addr/vec should swap the vec/addr
       slot displacements toward orig without changing any
       instruction selection or size. */
    /* B20R20: scalar components with addr interleaved
       between vx and vy, plain addr -- mirroring the
       camera-pos twin's R18/R20 shape. The struct vec
       block forces consecutive component slots with addr
       outside the block, so no declaration order could
       swap one component slot with addr's (diffs persist
       +0x7e/+0x82 0x14/0x18, +0x88 0x08 vs 0x01, +0x97
       0x20 vs 0x28); interleaved scalars can. */
    /* B20R21: single frame struct with fields
       addr,vx,vy,vz in orig ascending slot order.
       Prior axes used separate scalar/struct locals
       (R16/R17 vec-block vs addr order, R18/R20
       interleaved scalars vx,addr,vy,vz), all inert:
       vx/vy slots exchanged (+0x7e/+0x82 orig
       0x14/0x18 obj 0x18/0x14) and addr 8 bytes too
       high (+0x97 orig 0x20 obj 0x28). Struct fields
       take consecutive slots in field order, so one
       aggregate local forces addr below vx<vy<vz
       regardless of allocator declaration-order
       habits; store/read volatility shapes unchanged. */
    /* B20R22: frame aggregate field order corrected to
       vx,vy,vz,addr (orig ascending slots: vx 0x14,
       vy 0x18, vz next, addr 0x20) and *fr.addr form.
       R21 addr-first fields + fr.addr[0] regressed the
       diff to +0x57 (guard region, orig push eax vs obj
       je) -- addr-first put addr below the components
       against orig layout and the index form changed
       scheduling; orig-order fields keep the aggregate
       consecutiveness that separate locals (R16-R20)
       never achieved while restoring *addr stores. */
    /* B20R24: aggregate holds a plain CVectorW12 vec
       field + addr, filled by one struct copy, reads
       via volatile casts -- fr still declared inside
       the player block (R23). Prior axes: R16 plain
       vec as separate top local, R21/R22 volatile
       scalar aggregate at top, R23 volatile scalar
       aggregate inside; struct copy inside the
       consecutive aggregate is the untested combo.
       Remaining diffs are pure frame displacements
       (+0x63 0c/08, +0x67 08/14, +0x6b 10/0c, +0x75
       20/1c): scalar cast-stripped stores seat the
       components in exchanged slots, while a struct
       copy stores x/y/z in field order (orig loads
       y/z straight into edx/eax) and volatile-cast
       reads still force per-call frame reloads. */
    /* B20R27: aggregate field order swapped to addr,vec,
       mirroring the camera-pos twin. Current diffs are
       pure displacements in the copy region: orig
       x->[esp+0xc], lea &addr=[esp+8], y->[esp+0x10] vs
       obj x->8, &addr=14, y->0xc -- orig seats addr
       BELOW the vec block, obj seats it above. R21
       addr-first was volatile scalar fields at function
       top with fr.addr[0] form (regressed in the guard
       region); addr-first plain CVectorW12 aggregate
       declared in-block with R26 scalar stores and
       *fr.addr reads is untested. Swapping fields moves
       addr 14->8 and vec +4 (x c, y 10, z 14), exactly
       the orig displacements. */
    struct FrameW12 {
        int *addr;
        CVectorW12 vec;
    };
    /* B20R18: volatile-int vec type + direct volatile
       field reads, combined with the R17 addr-first
       declaration order -- exactly the current camera-pos
       twin shape. R11/R12 had the volatile vec type but
       vec-first with volatile stores; R16/R17 kept the
       plain CVectorW12 type (frame displacements still
       swapped +0x7e/+0x82 0x14/0x18, +0x97 0x20 vs 0x28,
       so declaration order alone was inert). The twin
       flipped its slot assignment only when the vec local
       took the volatile-int type identity; stores stay
       plain cast-stripped int stores so lea &addr can
       still float between the x/y stores. */
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayerW12 *player = g_004FC438->m_8->GetPlayer(params[1]);
    if (player) {
        /* B20R23: fr declared at first use inside the
           player block, not at function top. Every
           prior axis (R16-R22) permuted type/order of
           top-of-function locals; the R22 aggregate
           there regressed to +0x57, obj storing esi
           to a frame slot (89 74 24 1c) where orig
           loads y/z into edx/eax (8b 50 05 / 8b 40
           09). Allocating fr after the guard/id/player
           locals instead of before them changes its
           slot base and the copy scheduling without
           touching store/read shapes. */
        FrameW12 fr;
        /* B20R26: plain scalar int stores into the
           aggregate fields, in x/y/z source order.
           R24 struct copy inside fr (and R22 volatile
           scalar aggregate) seats the z component in
           callee-saved ESI (obj store 89 74 24 1c)
           where orig loads x/y/z straight into
           ECX/EDX/EAX (8b 48 .. 8b 50 .. 8b 40 ..),
           reusing the dead player register for z.
           R15 plain scalar stores were only tried on
           a separate top-of-function vec local (frame
           displacements swapped); scalar stores into
           the consecutive in-block aggregate keep
           R23/R24 slot layout while the x/y/z store
           order lets z load last into EAX, dropping
           the ESI temp (and its push/pop) entirely.
           Volatile-cast reads below unchanged. */
        *(int *)&fr.vec.x = *(int *)&player->m_1.x;
        *(int *)&fr.vec.y = *(int *)&player->m_1.y;
        *(int *)&fr.vec.z = *(int *)&player->m_1.z;
        /* B20R31: bind a reference to *fr.addr in its own
           statement before each component store, mirroring
           the camera-pos twin. Orig asm loads the
           destination pointer BEFORE the value in all
           three cycles (eax=addr/ecx=x, ecx=addr/edx=y,
           eax=addr/edx=z); obj evaluates the RHS volatile
           read first (eax=x/ecx=addr, mov [ecx],eax at
           +0x88), and the R28 vy temp / R29 comma chain
           keep that RHS-first order. A reference
           initialized in a separate statement sequences
           the addr load ahead of the volatile RHS read,
           flipping coloring to orig; the {addr,vec}
           slot layout that matched the copy region is
           unchanged. */
        /* B20R32: addr load made volatile, sequenced
           before the volatile component load via a
           pointer temp, mirroring the camera-pos
           twin. Orig asm loads destination pointer
           BEFORE value in all three cycles
           (eax=[esp+14] addr / ecx=[esp+18] x /
           mov [eax],ecx; ecx=addr/edx=y; eax=addr/
           edx=z); obj loads the volatile RHS first
           (eax=x/ecx=addr/mov [ecx],eax, diffs
           +0x7e/+0x82 disp exchanged, +0x88 08/01,
           +0x97 20/28) -- copy region and the
           {addr,vec} frame layout already match.
           R31 reference binding was inert: the
           non-volatile addr load sinks below the
           volatile RHS load. Two volatile loads
           must keep source order, so a volatile
           addr load in its own statement pins
           addr-first coloring; slot layout and
           store shapes unchanged. */
        Helper00403100(amx, params[2], (int *)&fr.addr);
        {
            int *px = *(int * volatile *)&fr.addr;
            *px = *(volatile int *)&fr.vec.x;
        }
        Helper00403100(amx, params[3], (int *)&fr.addr);
        {
            /* R33: &addr temp for the NEXT call bound
               before the y store, mirroring the
               camera-pos twin. R32 volatile addr
               temp fixed cycles 1/3; only cycle 2
               coloring remains (orig ecx=addr /
               edx=y / lea eax,&addr / mov [ecx],edx
               vs obj eax/ecx/edx/[eax],ecx, diffs
               +0x95/+0x99/+0x9d/+0xa1). A pp temp
               live across the store reserves a
               third scratch register for the lea,
               pushing addr/value to ecx/edx as in
               orig. Cycles 1/3 untouched. */
            /* R34: pp bound BEFORE py, mirroring the
               camera-pos twin (R33 pp-after-py inert,
               pp took edx; orig lea=eax with addr/
               value rotated to ecx/edx). */
            /* B20R35: plain cycle-2 store, pp/py volatile
               temps dropped, mirroring camera-pos twin.
               Orig cycle 2 is plain sequential code
               (ecx=addr, edx=y, lea eax,&addr hoisted
               before mov [ecx],edx, params[4] into ecx),
               same shape as cycles 1/3 with allocator-
               chosen rotation. R33/R34 pp axes inert
               (obj eax=addr/ecx=y/edx=&addr): artificial
               pp web takes third scratch register. Plain
               *fr.addr store + direct (int*)&fr.addr in
               next call removes that web; fr escaped via
               &fr.addr so both loads reload from frame.
               Cycles 1/3 untouched. */
            *fr.addr = *(int *)&fr.vec.y;
            Helper00403100(amx, params[4], (int *)&fr.addr);
        }
        {
            int *pz = *(int * volatile *)&fr.addr;
            *pz = *(volatile int *)&fr.vec.z;
        }
        return 1;
    }
    return 0;
}
