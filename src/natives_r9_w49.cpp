// Batch 20 round 9 worker 49: PAWN natives
// 0x00479f10 FindModelFileNameFromCRC,
// 0x00479f70 FindTextureFileNameFromCRC,
// 0x0047a0c0 GetPlayerCustomSkin,
// 0x0047a120 LinkVehicleToInterior, 0x0047a380 SpawnPlayer.
// Placeholder names encode addresses. Static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern int Helper00403250(int *cell, char *buf, int pack, int a, int size);

struct CBitW49 {
    char _pad[0x114];
    CBitW49();
    ~CBitW49();
    void Method0044DF40(char *data, int bits, int flag);
    template <class T> void Method0044DF40(T var)
    {
        Method0044DF40((char *)&var, sizeof(T) * 8, 1);
    }
};

#pragma pack(push, 1)
struct CElemW49 {
    char _pad[0xd];
    char m_d[0x112 - 0xd];   // model file name
    char m_112[0x217 - 0x112]; // texture file name
};

struct CPlayerW49 {
    char _pad[0x2cf5];
    int m_2cf5;
    char _pad2[0x2fee - 0x2cf9];
    int m_2fee; // custom skin
};

struct CVehicleW49 {
    char _pad[0xa2];
    int m_a2; // interior
};
#pragma pack(pop)

struct CCustomW49 {
    CElemW49 *Method00496EE0(int crc);
    CElemW49 *Method00496F20(int crc);
};

extern CCustomW49 *g_004FC444;

struct CPlayerPoolW49 {
    char _p1[0x24de4];
    void *m_24de4[1000];
    // B20R10F: __forceinline + register slot temp +
    // guard polarity (id>=1000) -- plain getter deferred
    // the edx=g load past the SEH pushes (obj 6a ff 68..
    // vs orig 8b 15..); forceinline accessor evaluates
    // this=g->m_8 first, restoring early edx=g, while
    // bound still not propagated into GetPlayer re-cmp.
    __forceinline void *GetSlotW49(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_24de4[id];
        return e;
    }
    CPlayerW49 *m_25d84[1000];
    CPlayerW49 *GetPlayer(unsigned short id)
    {
        if (id < 1000) {
            return m_25d84[id];
        }
        return 0;
    }
};

struct CVehiclePoolW49 {
    char _pad[0x3f54];
    CVehicleW49 *m_3f54[2000];
    // B20R10: bound+load inside inline getter (like
    // GetPlayer) to flip Write temp value edx->eax.
    CVehicleW49 *GetVehicleW49(unsigned short id)
    {
        if (id < 2000) {
            return m_3f54[id];
        }
        return 0;
    }
};

struct CNetW49 {
    char _pad[8];
    CPlayerPoolW49 *m_8;
    CVehiclePoolW49 *m_c;
    void Send00493B20(const char *rpc, CBitW49 *bs, unsigned short id,
                      int a, unsigned char type);
    void Send00493C10(const char *rpc, CBitW49 *bs, unsigned short id,
                      int type);
};

extern CNetW49 *g_004FC438;
extern char g_sz004BE880[];
extern char g_sz004BE888[];

// 0x00479f10 FindModelFileNameFromCRC
// Fix4: nested-positive was obj 91 vs orig 95.  Orig
// has the g-null fail inline (jne over xor/pop/ret)
// and the elem-null fail at the end: sequential
// early-return guards (+4 duplicated fail epilogue).
// B20R10: sequential obj 93 vs 95; hybrid layout --
// g guard early-return, elem nested-positive with
// shared fail epilogue at end (orig block layout).
int Func00479F10(void *amx, int *params)
{
    /* B20R15: register amx local pinned at entry --
       R14 volatile params[2] regressed the prologue
       (diff moved to +0x10: orig push edi/mov edi,
       [esp+..] params vs obj mov esi,[esp+0x10], i.e.
       amx dropped from its callee-saved home and params
       took esi). Prior amx axis was a plain local inside
       the elem scope (R12), too late/plain to be seated.
       A register amx declared first should seat esi=amx
       before the guard, forcing params into edi as orig,
       which then colours GetAddr ecx=params[2],edx=amx,
       eax=&cell; volatile read reverted to plain. */
    register void *a = amx;
    // B20R11F: named register custom-model pool local
    // (proven lever) -- size-exact, only diffs are the
    // GetAddr temp rotation at +0x25/+0x28/+0x2c/+0x2f
    // (orig ecx=params[2],edx=amx,eax=&cell vs obj
    // edx/eax/ecx); seating g in a named register local
    // first may re-seed volatile coloring ecx-first
    // while emitting the same mov ecx,g/test/jne guard.
    register CCustomW49 *custom = g_004FC444;
    if (!custom) {
        return 0;
    }
    if (CElemW49 *elem = custom->Method00496EE0(params[1])) {
        /* B20R17: volatile cell slot (obj 93 vs orig 95;
           prior axes guard layout, register amx/custom/
           addr/len R11-R16, never the GetAddr out-cell
           itself in this twin).  Plain int* cell[1] lets
           VC keep the written pointer in a register
           across both calls; a volatile cell forces the
           store/reload through its frame slot, the +2
           class orig implies.  Semantics identical. */
        volatile int cell;
        register int addr = params[2];
        register int len = params[3];
        /* B20R18: register name pointer taken before
           GetAddr (prior axes: guard layout, register
           amx/custom/addr/len, volatile cell R17; elem
           was always dereferenced for m_d only after
           both calls, so its lea could sink there).
           A named name local live across Helper00403100
           needs a callee-saved seat (push/pop, +2 to
           orig 95) or a home/reload, while the lea
           itself merely moves earlier. Same pointer
           value passed to Helper00403250. */
        register char *name = elem->m_d;
        Helper00403100(a, addr, (int *)&cell);
        Helper00403250((int *)cell, name, 0, 0, len);
        return 1;
    }
    return 0;
}

// 0x00479f70 FindTextureFileNameFromCRC
// Fix4: same as FindModelFileNameFromCRC above
// (obj 94 vs orig 98, sequential early returns +4).
// B20R10: sequential obj 96 vs 98; same hybrid
// early-g / nested-positive-elem layout as above.
int Func00479F70(void *amx, int *params)
{
    /* B20R15: register amx local pinned at entry --
       same +0x10 prologue regression as the model twin
       after R14 volatile (orig push edi/mov edi,params
       vs obj mov esi,[esp+0x10]): amx was never given a
       named home here, so params took esi and amx is
       stack-reloaded, rotating GetAddr temps. Pinning
       register amx first should seat esi=amx, edi=params
       as orig and colour ecx=params[2],edx=amx,eax=&cell;
       volatile read reverted to plain addr load. */
    register void *a = amx;
    /* B20R18: named register custom-model pool local,
       as in the model twin (its B20R11F seat); this
       texture twin never had it -- prior axes here were
       guard layout, register amx/addr/len and volatile
       cell, obj 96 vs orig 98.  Seating g in a named
       register local before the guard should emit the
       orig mov/test through that seat (push/pop + mov,
       +2 class) and re-seed GetAddr temp colouring,
       instead of the direct global test/load pair. */
    register CCustomW49 *custom = g_004FC444;
    if (!custom) {
        return 0;
    }
    CElemW49 *elem = custom->Method00496F20(params[1]);
    if (elem) {
        register int addr = params[2];
        /* B20R16: volatile cell slot -- prior axes
           were guard layout, register amx/addr and
           (twin) volatile params[2] read, never the
           GetAddr out-cell itself.  Obj is -4: plain
           cell lets VC keep the written pointer in a
           register across both calls; a volatile
           cell forces the store/reload through its
           frame slot orig implies, +4 class. */
        volatile int cell;
        /* B20R17: register len=params[3] taken before
           the GetAddr call. Prior axes here: guard
           layout, register amx/addr, volatile cell
           (B20R16, still obj 94 vs orig 98); params[3]
           was always reloaded as push dword[edi+0xc]
           after both calls. A register len live across
           Helper00403100 needs a callee-saved seat or
           home+reload, restoring the missing ~4 bytes
           (push/pop + mov) without touching guard
           layout or GetAddr temp colouring. */
        register int len = params[3];
        Helper00403100(a, addr, (int *)&cell);
        Helper00403250((int *)cell, elem->m_112, 0, 0, len);
        return 1;
    }
    return 0;
}

// 0x0047a0c0 GetPlayerCustomSkin
int Func0047A0C0(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_25d84[(unsigned short)params[1]]) {
        return g_004FC438->m_8->m_25d84[(unsigned short)params[1]]->m_2fee;
    }
    return 0;
}

/* B20R16: forceinline helper-return vid -- prior axes
   (register vid, assignment-expression, int-width,
   volatile reload, zero-init split) all materialised
   the Write value in edx (lea eax temp) vs orig eax
   (lea ecx) at +0x5e..+0x6b. A helper return value is
   conventionally seated in eax, so routing the ushort
   through VidOfW49 makes the inlined result the Write
   var source in eax and frees ecx for the temp lea. */
static __forceinline unsigned short VidOfW49(int *params)
{
    return (unsigned short)params[1];
}

// 0x0047a120 LinkVehicleToInterior
// Fix4: size-exact but first Write temp seated in edx
// (lea eax) vs orig eax (lea ecx); named vid local
// did not flip it.  B20R10: bound+load moved into
// inline GetVehicleW49 getter + inline cast Write,
// changing liveness so value reload lands in eax.
int Func0047A120(void *amx, int *params)
{
    // B20R11: scoped-block shape shrank obj to 256 vs
    // orig 263.  Restore nested-positive + named pool
    // local (size-exact Fix4 skeleton, ecx=[eax+0xc]
    // early) and seat veh with register hint so the
    // first Write value reload lands in eax (lea ecx
    // temp) instead of edx (lea eax).
    /* B20R18: flat Is/At-style guard (the proven
       template-pool shape, natives_tmpl.cpp) + bs back
       after the store.  B20R17 bs-before-store grew obj
       263 -> 266 vs orig 263, so that order is reverted;
       every prior axis reshaped only the Write value or
       the getter call, never the guard itself.  A ushort
       vid local bound-checks inline (vid < 2000, the Is
       half) and the slot load assigns veh in the same
       flat && (the At half), so vid/veh liveness seeds
       coloring from the guard like the flipped
       GetPlayerTargetPlayer/Actor natives instead of
       through the inlined GetVehicleW49 getter; vid is
       dead after the guard, Write/Send still reload
       params[1] as orig.  Semantics identical. */
    CVehiclePoolW49 *pool = g_004FC438->m_c;
    unsigned short vid = (unsigned short)params[1];
    CVehicleW49 *veh;
    if (vid < 2000 && (veh = pool->m_3f54[vid])) {
        veh->m_a2 = params[2];
        CBitW49 bs;
        // B20R11F: size-exact, first Write temp still
        // edx (xor edx/mov dx, lea eax) vs orig eax
        // (xor eax/mov ax, lea ecx) at +0x5e..+0x6b;
        // register hint was on veh (dead after store).
        // Move it to a named vid temp so the Write
        // value materialises in eax, freeing lea ecx.
        /* B20R12: assignment-expression Write argument
           -- prior axes were inline cast, getter shape
           and register vid, all leaving value in edx
           (lea eax temp) vs orig eax (lea ecx) at
           +0x5e..+0x6b; passing vid=(ushort)params[1]
           as the template argument makes the assignment
           result the Write var source, aiming to seat
           the zero-extended value in eax. */
        // B20R13: int-width vid; assignment result is
        // int-typed, aiming to seat zero-extended value
        // in eax (lea ecx temp) as orig, cast folds.
        /* B20R15: zero-initialised vid + split plain
           assignment -- R14 volatile reload still seats
           the Write value in edx (xor edx/mov dx,[esi+4],
           lea eax temp) vs orig eax (xor eax/mov ax,
           lea ecx) at +0x5e..+0x6b; prior axes were
           register vid, assignment-expression, int-width
           and volatile, all single-initialiser shapes.
           An explicit =0 initialiser materialises the
           zeroing in the return register (xor eax,eax)
           before the split reload mov ax,[esi+4], aiming
           to keep the value in eax and free lea ecx. */
        bs.Method0044DF40(VidOfW49(params));
        bs.Method0044DF40((unsigned char)params[2]);
        g_004FC438->Send00493B20(g_sz004BE880, &bs,
                                 (unsigned short)params[1], 0xffff, 2);
        return 1;
    }
    return 0;
}

// 0x0047a380 SpawnPlayer
// Fix4: local ushort id was obj 260 vs orig 258.
// Orig guard is mov ax,[esi+4]/cmp ax (no zero-extend
// materialisation of a named id) with edx=g inline
// chain kept for the second pool load; inline casts
// in the guard, raw params[1] into GetPlayer so its
// bound re-cmp ax,0x3e8 survives.
// B20R10: obj 254 vs 258 -- re-cmp still eliminated
// (inline guard proves bound).  Outer slot check now
// an inline getter call, so GetPlayer's cmp ax,0x3e8
// + jae and the edi index save are restored.
int Func0047A380(void *amx, int *params)
{
    // B20R11F: register net shrank obj to 253 vs
    // orig 258 (-5: bound re-cmp/edi index save
    // folded once net pinned in edx).  Keep the
    // named net local (early edx=g load before SEH
    // pushes, ecx=[edx+8] twice as orig) but drop
    // the register hint so GetPlayer's cmp ax,0x3e8
    // re-check and edi index save survive.
    /* B20R16: idx claimant declared before net (prior:
       register/plain net, comma idx, volatile reload, idx
       int-width -- obj 257 vs orig 258, one byte short).
       Declaration order is the untried axis: idx becomes
       the first register claimant ahead of the net load,
       which may reseat the index/net pair and change the
       guard/index encoding by the missing byte; load and
       guard order in code are unchanged. */
    register int idx;
    CNetW49 *net = g_004FC438;
    /* B20R15: idx width axis (prior: register/plain net,
       comma idx, volatile params[1] reload -- obj 257 vs
       orig 258, exactly one byte short).  Widening the
       register idx from unsigned short to int turns the
       66-prefixed word move into the plain dword move
       (movzx edi,ax vs mov di,ax) for the m_24de4 index,
       adding the missing byte without touching the guard
       cast or GetPlayer re-check. */
    if ((unsigned short)params[1] < 1000 &&
        (idx = (unsigned short)params[1],
         net->m_8->m_24de4[idx])) {
        /* B20R14: volatile reload of params[1] for
           GetPlayer -- obj 249 vs orig 258 (-9): the
           outer guard proves the bound, so VC7.1
           eliminates GetPlayer's cmp ax,0x3e8/jae
           re-check and the index save. A volatile read
           cannot be value-numbered against the guard,
           restoring the reload + bound re-cmp (~9
           bytes) that orig carries; prior axes were
           register/plain net and comma idx only. */
        CPlayerW49 *player =
            net->m_8->GetPlayer(*(volatile int *)&params[1]);
        /* B20R18: bs constructed before the player store
           (obj 257 vs orig 258; prior axes net/idx register+
           width+decl-order, comma idx, volatile GetPlayer
           reload, register rpc temp -- all guard/argument
           reshapes, bs always constructed after the store).
           Constructing bs first extends its SEH scope over
           the player store and keeps player live across the
           ctor call, adding the SEH-state/home byte orig
           carries; statements and semantics unchanged. */
        CBitW49 bs;
        if (player) {
            player->m_2cf5 = 1;
        }
        bs.Method0044DF40(2);
        /* B20R17: named register rpc temp after the
           Write call -- prior axes were net/idx
           register+width+decl-order, comma idx and
           volatile GetPlayer reload, obj 257 vs orig
           258.  A register rpc materialises as
           mov eax,imm32 / push eax (+1) instead of
           the single push imm32 for g_sz004BE888,
           exactly the missing byte, without touching
           the guard, idx seat or bound re-check. */
        register const char *rpc = g_sz004BE888;
        g_004FC438->Send00493C10(rpc, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}
