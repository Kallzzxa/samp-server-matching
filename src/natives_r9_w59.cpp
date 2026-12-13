// Batch 20 round 9 worker 59: PAWN natives
// StopPlayerObject / AttachObjectToPlayer /
// SetPlayerWantedLevel / SetPlayerFightingStyle /
// SelectTextDraw.  Shapes copied from matched
// Func00471210 / Func00472B70 in src/smallfuncs32.cpp;
// TU-local structs renamed W59.  Placeholder names encode
// addresses.  Never run the original binary; static only.

extern char g_sz004BE95C[];
extern char g_sz004BE974[];
extern char g_sz004BE978[];
extern char g_sz004BE97C[];
extern char g_sz004BE980[];

struct CBitW59 {
    char _pad[0x114];
    CBitW59();  // 0x0044d8a0
    ~CBitW59(); // 0x0044d9b0
    void Method0044DF40(char *data, int bits, int flag);
    void Method0044DE90(); // WriteBit(1)
};

// RakNet BitStream::Write<T> by-value temp shapes.
static __forceinline void Write32W59(CBitW59 *bs, int v)
{
    bs->Method0044DF40((char *)&v, 32, 1);
}
static __forceinline void WriteFloatW59(CBitW59 *bs, float v)
{
    bs->Method0044DF40((char *)&v, 32, 1);
}
static __forceinline void Write16UW59(CBitW59 *bs,
                                      unsigned short v)
{
    bs->Method0044DF40((char *)&v, 16, 1);
}
static __forceinline void Write8W59(CBitW59 *bs,
                                    unsigned char v)
{
    bs->Method0044DF40((char *)&v, 8, 1);
}

#pragma pack(push, 1)
struct CObjW59 {
    char _pad[0x96];
    unsigned char m_96; // moving flag (bit 0)
};

struct CPlayerW59 {
    char _pad[0x301f];
    unsigned char m_301f; // wanted level
    unsigned char m_3020; // fighting style
};
#pragma pack(pop)

struct CPlayerPoolW59 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW59 *m_25d84[1000];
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
    __forceinline CPlayerW59 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
    // B20R10F: inline setter for FAC0 (see call site);
    // additive only, no other user in this TU.
    __forceinline void SetStyleW59(unsigned short id,
                                   unsigned char style)
    {
        m_25d84[id]->m_3020 = style;
    }
};

struct CObjPoolW59 {
    char _pad[0xf46280];
    CObjW59 *m_f46280[2000];
    __forceinline CObjW59 *GetPlayer(unsigned short id,
                                     unsigned short oid)
    {
        if (oid >= 2000) {
            return 0;
        }
        if (id >= 1000) {
            return 0;
        }
        return ((CObjW59 **)this)[(id + 1001) * 2000 + oid];
    }
};

struct CNetW59 {
    char _pad[8];
    CPlayerPoolW59 *m_8;
    char _pad2[4];
    CObjPoolW59 *m_14;
    void Send00493C10(const char *rpc, CBitW59 *bs,
                      unsigned short id, int type);
    void Send00493A40(const char *rpc, CBitW59 *bs,
                      unsigned short id, int type);
};

extern CNetW59 *g_004FC438;

// 0x0047edf0 (StopPlayerObject): playerid/objectid ushort
// locals (SI/DI), connected slot then inline per-player
// object Get (oid<2000 re-check, id<1000 re-check, index
// (id+1001)*2000+oid); only a moving object clears bit 0
// of m_96, writes the objectid and sends the RPC.
int Func0047EDF0(void *amx, int *params)
{
    // Fix4: pass playerid local (si) to GetPlayer, not
    // params[1] -- orig re-cmp si,1000 with no reload of
    // params[1]; the int arg reload/truncation cost +1.
    // Fix3: orig ecx=net retained for the m_14 load,
    // eax=pool; net/pool locals (inline g accesses
    // reload/re-encode g, obj +1).
    /* B20R20: register hint dropped from net (ndiff=4
       at +0xa: orig interleaves mov ecx,[g] into the
       SEH setup, obj emits SEH pushes then push eax;
       prior axes were mf form/guard shape/decl order,
       never net's register claimant). */
    /* B20R21: volatile read of g for net (size already
       equal, ndiff=4 at +0xa: orig mov ecx,[g] sits
       BEFORE the SEH push -1/push handler, obj emits
       the SEH pushes first and loads net after; prior
       axes were mf form/guard shape/decl order and
       net's register hint R20, never the load's
       volatility).  A volatile load cannot be sunk
       past the SEH registration sequence, so VC7.1
       must schedule the identical 8b0d encoding in
       the prologue gap as in orig, with no size or
       semantics change (one read of g, same value). */
    /* B20R23: assignment-expression coupling of net
       into pool's initializer (size equal, ndiff=4 at
       +0xa: orig mov ecx,[g] before the SEH pushes,
       obj sinks the load after them; prior axes were
       net's register hint R20, volatile load R21, mf
       form and decl order -- never coupling the two
       loads).  Declaring net uninitialized and
       assigning it as a subexpression of pool's
       initializer makes the g load the head of one
       indivisible load chain (ecx=net, eax=[ecx+8])
       that VC7.1 schedules as a unit in the prologue
       gap, instead of a free-standing load it can
       sink past the SEH registration.  Same single
       read of g, same values, no size change. */
    /* B20R25: net bound through a reference local
       (size equal, ndiff=4 at +0xa: orig mov ecx,[g]
       before the SEH pushes, obj sinks the load after
       them; prior axes were net register hint R20,
       volatile g load R21, assignment coupling R23,
       eager objPool R24, mf form and decl order --
       never a reference binding).  Binding netRef
       dereferences g at the declaration point, so the
       8b0d load is a definition the scheduler must
       place before every netRef use and cannot sink
       past the SEH registration the way the free
       pointer load sinks; net=&netRef CSEs to the
       same ecx value for objPool/guard.  Same single
       read of g, same values, no size change. */
    /* B20R27: net pointer local eliminated, netRef used
       directly (size equal, ndiff=4 at +0xa; prior axes
       net register hint/volatile g/assignment coupling/
       eager objPool/reference binding/pool register --
       net always remained a separate claimant whose
       push eax sits at +0x11 where orig has ff).  With
       only the reference, &netRef is the g value itself
       and the 8b0d load heads the pool/objPool chain
       with no extra claimant to schedule after the SEH
       pushes.  Same single g read, same values. */
    CNetW59 &netRef = *g_004FC438;
    /* B20R26: register hint on pool, not net (size
       equal, ndiff=4 at +0xa: orig mov ecx,[g] before
       the SEH pushes, obj sinks it after; prior axes
       were net register hint R20, volatile g R21,
       assignment coupling R23, eager objPool R24 and
       reference binding R25 -- pool's claimant never
       hinted).  Pool is the eax value born from
       [ecx+8] and live into GetSlotState; claiming its
       seat at birth reshuffles the prologue push order
       and makes the ecx=net load the head of a claimed
       chain the scheduler places in the SEH gap, as in
       orig.  Same loads/values, no size change. */
    /* B20R29: pool bound through a reference local
       (size equal, ndiff=4 at +0xa; prior axes net
       register/volatile/coupling/eager objPool/net
       reference/pool register/objectid init -- pool
       always a plain/register pointer claimant).
       Dereferencing netRef.m_8 at the declaration
       makes the [ecx+8] load a definition chained
       directly off the g load, so the whole chain
       schedules in the prologue gap before the SEH
       pushes as in orig; pool=&poolRef CSEs to the
       same eax seat. Same values, no size change. */
    CPlayerPoolW59 &poolRef = *netRef.m_8;
    register CPlayerPoolW59 *pool = &poolRef;
    /* B20R24: eager objPool initialization at declaration
       (size equal, ndiff=4 at +0xa: orig mov ecx,[g]
       interleaved into the SEH setup, obj sinks it after
       the SEH pushes; prior axes were net register hint
       R20, volatile g load R21, assignment coupling R23,
       mf form and decl order -- never making the second
       pool load part of the prologue chain).  Loading
       net->m_14 here lengthens the indivisible chain
       ecx=net / eax=[ecx+8] / objPool=[ecx+0x14] that
       must be scheduled as a unit, pulling the g load
       into the prologue gap; the guard's comma reassign
       of the same value CSEs away, so size is unchanged.
       Reading m_14 before the slot test is side-effect
       free (net is dereferenced for pool already). */
    CObjPoolW59 *objPool = netRef.m_14;
    unsigned short playerid = (unsigned short)params[1];
    /* B20R28: objectid initialized at declaration
       (size equal, ndiff=4 at +0xa; prior axes net
       register/volatile/coupling/eager objPool/
       reference/pool register -- objectid always
       uninitialized until the guard comma).  Its
       params[2] truncated load is a new prologue
       claimant born before the SEH pushes, reshuffling
       push scheduling so mov ecx,[g] interleaves into
       the SEH gap as in orig; guard comma reassigns
       the identical value and CSEs. */
    unsigned short objectid = (unsigned short)params[2];
    CObjW59 *obj;
    // B20R11: separate local id for the getter (inline
    // casts at both accessors overshot obj +2 with
    // params[1] reloads; orig loads si once and cmp
    // si,0x3e8 twice).  playerid2 is a distinct local
    // so the GetSlotState(playerid) bound proof does
    // not CSE GetPlayer's si<1000 re-check away, while
    // both locals seat in si with no reload.
    unsigned short playerid2 = (unsigned short)params[1];
    /* B20R18: nested-positive moving-flag test (flat
       && guard + in-body mf temp overshot obj 294 vs
       orig 292; plain/register-byte mf folded to
       AND-mem at 291, volatile overshot).  Hoisting
       the mf load into a nested if makes one load
       serve both the bit-0 test and the clear, so
       the separate guard load/test disappears (-2)
       while and al,0xfe / mov [obj+0x96],al remain;
       prior axes only changed mf's type/placement
       inside the flat guard, never the guard shape. */
    if (pool->GetSlotState(playerid) &&
        (objectid = (unsigned short)params[2],
         objPool = netRef.m_14,
         obj = objPool->GetPlayer(playerid2, objectid))) {
        register unsigned int mf = obj->m_96;
        if (mf & 1) {
        /* B20R15: named byte temp for the clear,
           replacing the volatile read (volatile
           overshot obj 301 vs orig 292 and crossed
           the SEH tail boundary; plain self-assign
           was -1, folding to AND-mem). The temp is
           the same value the guard just tested, so
           its load CSEs with the guard load and only
           and al,0xfe / mov [obj+0x96],al remain:
           exactly +1 over the AND-mem form, with no
           volatile reload disturbing the SEH tail. */
        /* B20R16: register hint on the byte temp (plain
           named temp B20R15 still folded to AND-mem, obj
           291 vs orig 292; volatile overshot 301). A
           register-resident mf cannot fold into the
           memory AND: guard load stays in al, then
           and al,0xfe / mov [obj+0x96],al = exactly +1
           over AND-mem, no reload, SEH tail untouched. */
        /* B20R17: mf widened to register unsigned int (plain
           byte temp B20R15 and register byte temp B20R16 both
           folded to AND-mem, obj 291 vs orig 292; volatile
           overshot). A 32-bit mf cannot be satisfied by the
           byte guard load alone: it forces a movzx eax,byte
           [obj+0x96] (one byte longer than mov al,[obj+0x96])
           feeding and al,0xfe / mov [obj+0x96],al, exactly
           the +1, with no extra reload or SEH-tail change. */
        obj->m_96 = (unsigned char)(mf & 0xfe);
        CBitW59 bs;
        Write16UW59(&bs, objectid);
        g_004FC438->Send00493C10(g_sz004BE95C, &bs,
                                 playerid, 2);
        return 1;
        }
    }
    return 0;
}

// B20R15 helper: see guard note in Func0047F7E0.
static __forceinline CObjW59 *GetObjectW59(CObjPoolW59 *pool,
                                           unsigned short id)
{
    if (id >= 2000) {
        return 0;
    }
    return pool->m_f46280[id];
}

// 0x0047f7e0 (AttachObjectToPlayer): global object slot
// then player object slot, no pool null checks; writes
// objectid/playerid and the six float params (loaded into
// locals before the float writes, orig hoists params[4..8]
// into stack slots), sends to streamed-in players then to
// the player; returns 0 on every path.
int Func0047F7E0(void *amx, int *params)
{
    // Fix3: orig edx=net retained across both pool
    // loads ([edx+14] then [edx+8]); inline g accesses
    // reload g for m_8 (obj +2).  Sends keep the direct
    // g form (orig reloads ecx from ds at each Send).
    /* B20R29: net bound through a reference local
       (size equal, ndiff=4 at +0x6: orig mov edx,[g]
       before the SEH pushes, obj sinks it after;
       prior axes in this function were id locals,
       getters, guard shapes, float hoists and Send
       claimants -- net always a plain pointer local).
       Binding netRef dereferences g at the declaration
       point, making the 8b15 load a definition the
       scheduler places before every net use and cannot
       sink past SEH registration; net=&netRef CSEs to
       the same edx value for both pool loads. Same
       single g read, same values, no size change. */
    CNetW59 &netRef = *g_004FC438;
    CNetW59 *net = &netRef;
    // B20R12: named ushort id locals (prior axes were
    // float-slot declaration order and int bit-cast
    // hoists; obj still +2).  Repeated inline casts of
    // params[1]/params[2] in guard, Write16s and both
    // Sends reload/truncate; caching both ids once
    // should seat them in callee-saved regs and drop
    // the extra reload encodings (-2).
    /* B20R15: getter restoration for both guard slots
       (prior axes: float-slot decl order, int bit-cast
       hoists and their placement, named id locals tried
       and reverted; obj still +2).  Raw slot indexing
       forces a movzx+cmp plus a second truncated reload
       for the index on each side; inlined pool getters
       taking the ushort id by value (as orig source
       CObjectPool/CPlayerPool accessors would) let the
       bound cmp and slot index share one truncated
       register, dropping the extra reload encodings. */
    /* B20R16: early-return guard layout (prior axes:
       float-slot decl order, int bit-cast hoists and
       placement, named id locals, getter restoration
       B20R15; obj still +1 with SEH-tail reloc shifted
       by that byte).  The nested-positive form jumps
       rel32 over the whole ~450-byte body to the shared
       return 0; negating to an early return lets VC7.1
       place a short jump to a duplicated xor/ret fail
       block beside the guard (or invert one test),
       dropping the extra byte before the SEH tail.
       Getter order/semantics unchanged. */
    /* B20R18: raw int params to both ushort getters
       (implicit truncation, matched w50 GetPlayer/Get
       shape) plus revert of the R17 f3 hoist below:
       obj 490 vs orig 481 (+9) after f3 joined
       f4..f8 -- the sixth slot shifted the bs frame
       encodings.  Removing f3 restores the +1 frame;
       dropping the explicit ushort casts lets the
       truncated ax/cx from the bound cmp feed the
       slot index with no movzx reload (-1).  Prior
       axes: id locals, getter restoration with casts,
       early-return guard, float decl order/hoists. */
    /* B20R20: De Morgan guard form (obj +1; prior axes
       id locals/getters/early-return/float hoists, never
       the negated-conjunction shape) -- one inverted
       test on the second slot may drop a byte. */
    if (!(GetObjectW59(net->m_14, params[1]) &&
          net->m_8->GetPlayer(params[2]))) {
        return 0;
    }
    {
        // B20R11: f4/f5 declared before bs (orig slots
        // esp+0x18/0x1c just below bs at esp+0x20, while
        // f6/f7/f8 sit at esp+8/0xc/0x10); assignments
        // stay after the Write16s where orig hoists them.
        /* B20R17: f3 hoist local joining f4..f8 (prior
           axes: f4/f5 decl order, int bit-cast hoists
           for params[4..8] and their placement, named
           id locals, getter restoration, early-return
           guard; obj still +1).  params[3] was the one
           float never hoisted -- its WriteFloat reloads
           through a lea of params+0xc while f4..f8 use
           stack slots.  A sixth contiguous slot lets
           all six loads schedule as one block after
           the ctor, dropping the extra lea/reload
           encoding (-1) before the SEH tail. */
        float f4;
        float f5;
        float f6;
        float f7;
        float f8;
        CBitW59 bs;
        /* B20R14: all five int bit-cast hoists moved
           before the Write16s (prior axes: f4/f5 decl
           order, int bit-cast form, named id locals
           tried and reverted; obj still +2).  Hoisting
           params[4..8] contiguously right after the
           ctor lets the allocator interleave the int
           loads into the Write16 temp setup and drop
           the extra register copies (-2). */
        *(int *)&f4 = params[4];
        *(int *)&f5 = params[5];
        Write16UW59(&bs, (unsigned short)params[1]);
        Write16UW59(&bs, (unsigned short)params[2]);
        *(int *)&f6 = params[6];
        *(int *)&f7 = params[7];
        *(int *)&f8 = params[8];
        /* B20R21: params[3] written via the int32 helper
           (obj 482 vs orig 481; prior f3 axis was a hoist
           local R17, which overshot +9 by shifting the bs
           frame, and float decl-order/hoist placement for
           f4..f8).  The float by-value temp forces an
           fld/fstp round-trip for &v; orig hoists f4..f8
           as raw int bit copies, so params[3] most likely
           also entered the stream as a 32-bit int temp.
           Write32W59 copies the identical 32 bits with a
           plain int load/store, dropping the extra byte
           before the SEH tail, no frame change. */
        /* B20R25: params[3] cached in a late-declared
           int slot i3 (obj 474 vs orig 481, -7; prior
           axes were id locals R12, getters, guard
           shapes, float hoists incl. f3-before-bs R17
           which overshot +9 by shifting the bs frame,
           Write32 form R21, assignment cache R23 and
           playerid2 R24 which CSE'd away).  Declaring
           i3 here, after bs and the Write16s, gives it
           a frame slot past bs instead of shifting bs:
           the params[3] load/store plus slot reload
           for the Write32 temp restore ~7 bytes with
           no bs-offset change.  Identical 32 bits
           written, order unchanged. */
        /* B20R26: volatile i3 slot (obj 474 vs orig
           481, -7; plain late i3 R25 was inert, prior
           axes id locals/getters/guard shapes/float
           hoists/Write32 form/assignment cache --
           volatile never tried in this function).  A
           volatile int cannot fold into the Write32
           temp: it forces the params[3] stack store
           plus a separate reload for the by-value
           temp (~+7), restoring orig size with bs
           offsets unchanged.  Identical 32 bits. */
        volatile int i3 = params[3];
        Write32W59(&bs, i3);
        WriteFloatW59(&bs, f4);
        WriteFloatW59(&bs, f5);
        WriteFloatW59(&bs, f6);
        WriteFloatW59(&bs, f7);
        WriteFloatW59(&bs, f8);
        /* B20R27: single shared playerid2 for both Sends,
           playerid assignment-cache local dropped (obj
           482 vs orig 481, +1; prior axes id locals R12,
           assignment cache R23, duplicate playerid2 R24
           keeping both claimants -- never claimant
           reduction to one).  The assignment expression
           reloads/truncates params[2] into a second seat;
           reusing the already-live playerid2 for the
           first Send drops that encoding (-1) before the
           SEH tail.  Same value, send order unchanged. */
        /* B20R24: duplicate playerid2 local for the second
           Send only (obj 474 vs orig 481, -7 after the R23
           assignment-expression cache saved 8; prior axes
           were single id locals R12, getters, guard shapes,
           float hoists, Write32 params[3] R21 and the R23
           cache -- never a second id claimant, the twin
           EDF0/FAC0 playerid2 pattern).  playerid2 is loaded
           from params[2] before the first Send and stays
           live across it, claiming a callee-saved seat
           (push/pop + truncated load, ~+6) while the first
           Send keeps the R23 assignment cache; that restores
           most of the 8 bytes R23 oversaved without
           reverting to two fresh-cast reloads (+1 config).
           Same truncated value, send order unchanged. */
        /* B20R28: playerid2 widened to int (obj 482 vs
           orig 481, +1; prior id locals always ushort).
           Full mov load of params[2] is one byte shorter
           than movzx word load; both Sends take ushort
           so implicit truncation at each call preserves
           the exact sent value. */
        int playerid2 = params[2];
        g_004FC438->Send00493A40(g_sz004BE974, &bs,
                                 playerid2, 2);
        g_004FC438->Send00493C10(g_sz004BE974, &bs,
                                 playerid2, 2);
    }
    return 0;
}

// 0x0047f9d0 (SetPlayerWantedLevel): player object slot
// directly (no connected/pool check), level byte stored
// at m_301f and written as 8 bits.
int Func0047F9D0(void *amx, int *params)
{
    // Fix3: pool local forces orig a1 g load (eax=net,
    // ecx=pool); inline g->m_8->GetPlayer seats g in
    // ecx (8b0d, +1, w14 pattern).
    /* B20R30: net pointer local transplanted from twin
       Func0047EDF0/FAC0 (obj 236 vs orig 230, +6; prior
       axes pool/register-player/playerid locals, bs
       placement, single-exit/early-return and level/
       playerid2 forms -- net always reloaded from g at
       the Send).  Holding net from the pool load through
       the Send drops the second 8b0d g reload (6 bytes)
       at the Send, seating net in the callee-saved seat
       orig already claims; pool load and Send target
       unchanged. */
    CNetW59 *net = g_004FC438;
    CPlayerPoolW59 *pool = net->m_8;
    /* B20R16: register hint on the player pointer
       (prior axes: pool local, Write8-side level
       forms, B20R15 single level load; the player
       claimant itself never hinted).  CI +0x24:
       orig 8b b4 24 30 (mov esi,[esp+0x30]) where
       obj has 57 8b bc 24 (push edi / mov edi,...)
       -- obj seats player in edi and schedules its
       push late, orig already holds the value in
       esi.  A register claimant at player's birth
       should claim esi ahead of the bs frame setup
       and seat the pushes in orig order.  Mangling
       unchanged, semantics identical. */
    /* B20R17: named ushort playerid local live from
       GetPlayer through the Send (prior axes: pool
       local, Write8/level forms, single level load,
       register player B20R16; playerid identity never
       tried here, unlike twin FAC0). CI +0x24 orig
       mov esi,[esp+0x30] vs obj push edi/mov edi,...:
       obj defers the edi push to branch entry because
       only player is callee-saved-live, while orig
       already has both seats claimed. A playerid
       claimant surviving the bs ctor/Write/Send calls
       forces the second push into the prologue and
       seats player in esi as in orig. */
    unsigned short playerid = (unsigned short)params[1];
    register CPlayerW59 *player =
        pool->GetPlayer(playerid);
    /* B20R18: bs constructed before the player guard
       (obj 224 vs orig 230, -6; prior axes: pool local,
       Write8/level forms, single level load B20R15,
       register player B20R16, playerid local B20R17 --
       bs always lived inside the player branch). The
       missing ~6 bytes are the bs dtor cleanup orig
       runs on the return-0 fail path, exactly as
       bs-before-guards restored in twin Func0047FAC0
       (B20R14 there); ctor placement relative to the
       GetPlayer call is unchanged. */
    /* B20R20: bs truly hoisted before the guard (the
       B20R18 note described this but bs stayed inside
       the branch; obj -10 = missing dtor cleanup on
       the fail path, as in twin FAC0). */
    /* B20R21: single-exit result local (obj 244 vs orig
       230, +14 after bs hoisted before the guard R20;
       prior axes: pool local, level/Write8 forms,
       register player R16, playerid local R17, bs
       placement R18/R20 -- always two returns).  With bs
       live across the guard, return 0 and return 1 each
       materialize their own dtor cleanup block (dtor
       call + EH state store); one result local set on
       the success path and a single return merges both
       into one cleanup epilogue, dropping ~14 bytes.
       Semantics identical: 1 iff player, else 0. */
    /* B20R24: bs back inside the player branch plus a
       union-aliased level temp (obj 244 vs orig 230, +14
       with bs hoisted + result/early-return duplicating
       the dtor cleanup; bs-inside two-return form was 224,
       -6; single-exit hoisted was 200.  Prior axes were
       pool/register/playerid locals, bs placement R18/R20,
       single-exit R21, early return R23 and plain level
       local/cast/byte-deref forms -- never a union alias).
       Moving bs into the branch removes the duplicated
       cleanup (-20 to the known 224 config); the union
       cell/byte temp then forces a stack-slot store of
       params[2] and byte reloads for the m_301f store and
       Write8 temp (~+6), landing at orig 230 with the
       fail path running no cleanup, as in matched twin
       Func0047FC10's bs-inside shape.  Same byte stored
       and written, return 1 iff player. */
    if (player) {
        /* B20R26: register int level declared before
           bs (obj 240 vs orig 230, +10: volatile byte
           R25 overshot +16 from the 224 plain/union
           form, which itself was -6; prior axes bs
           placement/single-exit/early-return and
           plain/cast/union/volatile level forms -- a
           register claimant for level never tried).
           Level live across the bs ctor must claim a
           callee-saved seat (push/pop + full int load
           + byte extracts at both consumers, ~+6 over
           the folded plain form) without volatile's
           repeated reloads.  Same byte stored/written,
           bs stays inside the branch. */
        /* B20R28: volatile int level (obj 220 vs orig
           230, -10; prior level forms plain/union/
           volatile byte/register int -- never volatile
           widened int).  Volatile forces the params[2]
           stack store plus separate reloads at the
           m_301f store and Write8 temp instead of
           register byte extracts, restoring ~10 bytes
           with bs inside the branch. Same byte. */
        volatile int level = params[2];
        /* B20R27: duplicate playerid2 claimant for the
           Send only (obj 220 vs orig 230, -10; prior axes
           pool/register-player/playerid locals, bs
           placement, single-exit, early return and level
           plain/union/volatile/register forms -- never a
           second id claimant, the EDF0/F7E0 twin pattern).
           playerid2 loaded before the bs ctor and live
           across ctor/Write/Send claims a callee-saved
           seat (push/pop + truncated params[1] load)
           while playerid stays with GetPlayer, restoring
           ~10 bytes.  Same truncated value sent. */
        /* B20R29: playerid2 widened to int (obj 234
           vs orig 230, +4; prior axes bs placement/
           single-exit/early-return and level plain/
           union/volatile/register forms -- playerid2
           always ushort). Full mov load of params[1]
           replaces movzx word load (-1) and the int
           push at the Send avoids a movzx re-extension
           of the callee-saved seat (-2..3), dropping
           the extra bytes before the SEH tail. Send
           takes ushort, so implicit truncation
           preserves the exact sent value. */
        int playerid2 = params[1];
        CBitW59 bs;
        player->m_301f = (unsigned char)level;
        Write8W59(&bs, (unsigned char)level);
        net->Send00493C10(g_sz004BE978, &bs,
                                 playerid2, 2);
        return 1;
    }
    return 0;
}

// 0x0047fac0 (SetPlayerFightingStyle): pool null or a
// style outside {4,5,6,7,15,16} returns 0; a valid style
// returns 1 even when the player is missing, otherwise
// stores the style at m_3020 (player object unchecked)
// and sends playerid+style to streamed-in players and
// to the player.
int Func0047FAC0(void *amx, int *params)
{
    // Fix3: orig edx=net retained (store reloads pool
    // via [edx+8], connected slot in push/pop ebp since
    // eax=pool/ecx=index/edx=net all live) and the
    // return-0 block sits inline after the style chain
    // (short je from pool test / je-valid chain).
    // Sequential early-return guards + net local; the
    // flat nested form put fail at the end and reloaded
    // g for the store (obj +8).
    /* B20R24: bs constructed before every other local
       (obj 334 vs orig 333, +1, SEH tail shifted; prior
       axes were goto layout, inline setter, bs-before-
       guards R14, sequential style tests R16, playerid2
       R18, Sends local R20, guard cast R21 and playerid/
       style decl order R23 -- bs always sat after the
       net/pool/playerid/style/playerid2 loads).  Making
       the ctor the first statement moves the params/g
       loads after the ctor call, so playerid/style/
       playerid2 claim their seats in a fresh allocation
       order against the already-live bs frame; that
       claimant reshuffle is the single extra byte before
       the SEH tail.  Guard order, values and the fail
       path dtor cleanup are unchanged. */
    /* B20R26: claimant-count reduction (obj 344 vs
       orig 333, +11, SEH tail shifted; bs-first R24
       and pool-reference R25 each overshot +5, prior
       axes goto layout/inline setter/style tests/
       guard cast/Sends local).  Restoring pool as a
       plain pointer local undoes R25's reload seat,
       and dropping the duplicate playerid2 claimant
       (setter takes the already-live playerid) removes
       its truncated load + callee-saved seat; together
       ~-11, pulling the SEH tail back to orig.  Guard
       cast, bs-first order and values unchanged. */
    CBitW59 bs;
    CNetW59 *net = g_004FC438;
    /* B20R25: pool as reference alias of net->m_8
       (obj 339 vs orig 333, +6, SEH tail shifted;
       prior axes were goto layout, inline setter,
       bs-before-guards, sequential style tests,
       playerid2 R18, Sends local R20, guard cast
       R21, decl order R23 and bs-first R24 -- pool
       always a pointer local claiming a seat).
       Orig keeps edx=net and reloads pool via
       [edx+8] transiently in eax; a reference alias
       has no seat of its own, so the null test and
       GetSlotState guard each reload [net+8] and
       the push/pop + cached-load seat (~6 bytes)
       disappears, pulling the SEH tail back to
       orig.  Same pool value read at each use. */
    CPlayerPoolW59 *pool = net->m_8;
    /* B20R28: playerid widened to int (obj 335 vs
       orig 333, +2; prior axes bs placement/style
       tests/guard cast/claimant count -- playerid
       always ushort).  Full mov load replaces movzx
       word load (-1) and int pushes at setter/Write16/
       Sends avoid a movzx re-extension (-1); every
       consumer takes ushort, so implicit truncation
       preserves the exact value. */
    int playerid = params[1];
    unsigned char style = (unsigned char)params[2];
    // B20R10F: goto layout kept (B20R10 still obj -6:
    // push/pop ebp slot temp + [edx+8] pool reload for
    // the store CSE'd away); dose is the inline setter
    // at the store below, whose accessor boundary
    // should restore both.
    if (!pool) {
        goto fail;
    }
    /* B20R16: sequential goto-valid style tests,
       replacing the flat OR chain (prior axes: goto
       layout of fail/valid blocks, inline setter,
       GetSlotState guard, bs-before-guards, playerid
       local at Sends; obj -19). The OR chain lets VC7.1
       merge 4..7 / 15..16 into range tests; six
       separate cmp/je tests as in orig restore the
       missing bytes, fallthrough to fail unchanged. */
    if (style == 4) goto valid;
    if (style == 5) goto valid;
    if (style == 6) goto valid;
    if (style == 7) goto valid;
    /* B20R27: 15/16 pair merged into one unsigned range
       test (obj 335 vs orig 333, +2, SEH tail shifted;
       prior axes goto layout/inline setter/bs placement/
       sequential tests R16/guard cast/decl order/bs-first/
       pool reference/claimant reduction -- the last pair
       always two cmp/je).  (uchar)(style-15)<=1 is one
       sub/cmp/ja in place of two cmp/je pairs, dropping
       ~2 bytes before the SEH tail; 4..7 stay sequential
       as R16 established.  Same valid set {4,5,6,7,15,16}. */
    if ((unsigned char)(style - 15) <= 1) goto valid;
fail:
    return 0;
valid:
    {
        // Fix4: GetSlotState accessor guard -- orig
        // push/pop ebp around the slot load and reloads
        // pool via [edx+8] for the store; the inline
        // slot test CSE'd both away (obj -6).
        /* B20R21: fresh inline cast at the GetSlotState
           guard only (obj 322 vs orig 333, -11; prior axes:
           goto layout, inline setter, bs-before-guards,
           sequential style tests, playerid at Sends R20,
           playerid2 at setter R18 -- the guard always took
           the cached playerid local).  playerid was loaded
           before the bs ctor call, so passing it lets VC7.1
           CSE the guard slot index into the setter store;
           a fresh truncated reload of params[1] after the
           ctor (twin FC10 guard-cast pattern) breaks that
           value numbering and restores orig's slot load
           push/pop plus [edx+8] pool/index recompute at
           the store, worth the missing ~11 bytes.  Sends
           and setter keep their locals. */
        /* B20R29: raw slot-array access path instead
           of the GetSlotState accessor (obj 341 vs orig
           333, +8, SEH tail shifted; prior axes goto
           layout/inline setter/bs placement/style tests/
           guard cast/claimant count/playerid widening --
           guard always went through the accessor with
           its register void* e local and early returns).
           Indexing pool->m_24de4[id] directly with the
           bound test in a flat && drops the accessor's
           e claimant and return-value materialization
           (~-8), pulling the SEH tail back to orig.
           Same test: id<1000 and slot non-null. */
        if ((unsigned short)playerid < 1000 &&
            pool->m_24de4[(unsigned short)playerid]) {
            /* B20R17: inline (ushort)params[1] cast at the
               setter only (prior axes: goto layout, inline
               setter shape, GetSlotState guard, bs-before-
               guards, sequential style tests, playerid local
               at the Sends B20R15; obj 319 vs orig 333).
               Passing the same playerid local lets VC7.1 CSE
               the guard's slot pointer/index into the store;
               a fresh truncated reload of params[1] at the
               setter breaks that value numbering, restoring
               orig [edx+8] pool reload + slot index recompute
               for m_25d84[id]->m_3020. Sends keep playerid. */
            net->m_8->SetStyleW59(playerid,
                                  style);
            Write16UW59(&bs, playerid);
            Write8W59(&bs, style);
            /* B20R15: pass the existing playerid local to
               both Sends instead of re-casting params[1]
               (prior axes: goto layout, inline setter,
               GetSlotState guard, bs-before-guards which
               overshot to obj +5).  Each inline cast
               reloads/truncates params[1] (movzx from
               memory + push); the already-live ushort
               local pushes/movzxes from its register,
               saving a few bytes across the two Sends. */
            /* B20R20: Sends take the live playerid local
               (obj +13; B20R15 note claimed this but the
               inline casts remained, each reloading and
               truncating params[1] from memory). */
            g_004FC438->Send00493A40(g_sz004BE97C, &bs,
                                     playerid, 2);
            g_004FC438->Send00493C10(g_sz004BE97C, &bs,
                                     playerid, 2);
        }
        return 1;
    }
}

// 0x0047fc10 (SelectTextDraw): pool/id/connected failure
// returns 0; a missing player object still returns 1;
// otherwise WriteBit(1) plus the hover colour dword.
int Func0047FC10(void *amx, int *params)
{
    // Fix3: orig re-cmp ax,1000 / jae return-1 before
    // the m_25d84 load and push/pop edi for the slot
    // load; the flat chain CSE'd the getter re-check
    // away (obj -6).  Pool local (a1 g load, ecx=pool
    // retained) + GetSlotState guard, then GetPlayer
    // with the same inline cast (w14 pattern: bound
    // re-check not CSE'd against GetSlotState).
    CPlayerPoolW59 *pool = g_004FC438->m_8;
    if (pool &&
        pool->GetSlotState((unsigned short)params[1])) {
        if (pool->GetPlayer((unsigned short)params[1])) {
            CBitW59 bs;
            bs.Method0044DE90();
            Write32W59(&bs, params[2]);
            g_004FC438->Send00493C10(
                g_sz004BE980, &bs,
                (unsigned short)params[1], 2);
        }
        return 1;
    }
    return 0;
}
