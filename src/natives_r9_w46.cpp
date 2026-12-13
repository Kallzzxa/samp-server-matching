// Decompiled samp-server PAWN natives, batch 20 round 9
// worker 46: 0x00479390-0x00479700 (attached-object slot
// query, client check, remote vehicle collisions, actor
// create/destroy).  Placeholder names encode addresses.
// Never run the original binary; static only.

struct CBitW46 {
    char _pad[0x114];
    CBitW46();                        // 0x0044d8a0
    ~CBitW46();                       // 0x0044d9b0
    void Method0044DE70();            // Write0
    void Method0044DE90();            // Write1
};

struct CPlayerW46 {
    void *Method00484490(int id);
    void Method00486480(unsigned char a, int b,
                        unsigned short c, unsigned short d);
};

struct CPlayerPoolW46 {
    char _p1[0x24de4];
    void *m_24de4[1000];
    CPlayerW46 *m_25d84[1000];
    // Inline entry getter (w41/w45 template): orig keeps the
    // id in ESI and the entry in EDI (push/pop both) around
    // the connected test when params stays live in EDX for
    // the following call; the explicit id<1000 && m_24de4[id]
    // form folded to a memory compare, 6 bytes short.
    void *EntryW46(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_24de4[id];
    }
    CPlayerW46 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CVecW46 {
    int m_0;
    int m_4;
    int m_8;
};

struct CActorPoolW46 {
    char _pad[0xfa0];
    void *m_fa0[1000];
    void *EntryW46(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_fa0[id];
    }
    unsigned short Method004645D0(int model, CVecW46 *pos, int angle);
    void Method00464810(unsigned short id);
};

struct CNetW46 {
    char _pad[8];
    CPlayerPoolW46 *m_8;
    char _pad2[0x28 - 0xc];
    CActorPoolW46 *m_28;
    // unsigned short id: orig reloads it for the call with
    // XOR EAX,EAX / MOV AX,[params+4]; per w14, declaring
    // id int instead emits a 2-byte-shorter movzx (this
    // file was obj 221 vs orig 223 with int).
    void Send00493C10(const char *rpc, CBitW46 *bs,
                      unsigned short id, int type);
};

extern CNetW46 *g_004FC438;
extern char g_sz004BE87C[];

// 0x00479390 IsPlayerAttachedObjectSlotUsed(playerid, index)
int Func00479390(void *amx, int *params)
{
    if (g_004FC438->m_8 &&
        g_004FC438->m_8->EntryW46((unsigned short)params[1])) {
        CPlayerW46 *player =
            g_004FC438->m_8->GetPlayer((unsigned short)params[1]);
        if (player && player->Method00484490(params[2])) {
            return 1;
        }
    }
    return 0;
}

// 0x00479570 SendClientCheck(playerid, type, memAddr,
// memOffset, bytesCount)
int Func00479570(void *amx, int *params)
{
    if (g_004FC438->m_8 &&
        g_004FC438->m_8->EntryW46((unsigned short)params[1])) {
        CPlayerW46 *player =
            g_004FC438->m_8->GetPlayer((unsigned short)params[1]);
        if (player) {
            player->Method00486480((unsigned char)params[2], params[3],
                                   (unsigned short)params[4],
                                   (unsigned short)params[5]);
        }
        return 1;
    }
    return 0;
}

// 0x004795e0 DisableRemoteVehicleCollisions(playerid, disable)
// Orig constructs the BitStream only after the pool/id/
// connected checks (ctor at 0x479633, no dtor on the
// return-0 path), so bs lives inside the if, not early.
int Func004795E0(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        CBitW46 bs;
        if (params[2]) {
            bs.Method0044DE90();
        } else {
            bs.Method0044DE70();
        }
        g_004FC438->Send00493C10(g_sz004BE87C, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x004796c0 CreateActor(modelid, Float:x, Float:y, Float:z,
// Float:rotation) -- float params forwarded as raw bits.
int Func004796C0(void *amx, int *params)
{
    CVecW46 pos;
    // B20R10F: plain field stores gave obj 60 vs orig
    // 61 -- one byte short is a push-from-memory arg
    // (push [eax+4] = 3) where orig materializes both
    // scalar args in registers: angle edx / model eax
    // (mov eax,[eax+4] is the last params use), then
    // push edx / lea edx,pos / push edx / push eax.
    // Named angle/model locals declared after the pos
    // stores (angle first, mirroring orig load order)
    // force those register loads without touching the
    // x=ecx / y=edx store scheduling (named x/y preload
    // locals flipped x/y; these live only past the
    // stores).  g still dereferenced only in the call,
    // so its edx load interleaves between y/x stores.
    /* B20R12: comma-assignment sequencing axis (prior:
       plain stores, angle/model locals, initialized net
       local between stores, initialized pool local).
       CI first diff +0x12: orig 15 38 c4 4f = mov
       edx,ds:g right after the y store, obj 50 10 89 0c
       = z load hoisted into edx before the x store,
       because the pool statement's ecx deref conflicts
       with x still live in ecx.  Assigning an
       uninitialized net local inside the x-store comma
       expression sequences the g load before the x
       store completes but delays the m_28 deref to the
       call: x cannot sit in edx (net load would clobber
       it pre-store), forcing orig x=ecx / y=edx, g load
       into edx between y store and x store, z load in
       ecx after, pool deref in ecx after the z store. */
    /* B20R14: direct stores in orig y/x/z order with a
       volatile x read (prior: plain x/y/z stores 60/61,
       angle/model locals, initialized net/pool local
       between stores, comma-assignment aggregate init
       obj 66/61 -- the init+copy added ~5B).  Dropping
       the aggregate copy restores the 60-61B direct-store
       body; explicit y-first order plus net=g between
       the y and x stores reproduces orig scheduling,
       and the volatile params[2] load (same mov encoding,
       no extra bytes) is a sequence point VC7.1 will not
       hoist the z load or sink the g load across, unlike
       the plain initialized-net form where z hoisted
       into edx ahead of the x store.  net stays a plain
       register local for the pool deref at the call. */
    /* B20R17: initialized net local declared before both
       pos stores (prior: net assigned between y/x stores
       B20R14, initialized net/pool between stores, register
       y-temp B20R16 -- CI +0x8 obj 50 vs orig 48, +0xb obj
       48 vs orig 50, +0xe obj 14 vs orig 54: obj loads x
       into edx and y into ecx and stores x first, orig
       x=ecx / y=edx with the y store first and the g load
       in edx between the y and x stores).  Net live from
       the top claims edx in allocator order, so x (live
       across the net load) seats in ecx and y (dead at its
       store) in edx; register pressure sinks the g load
       past the y store instead of seating net in ecx. */
    /* B20R18: x-temp preload + net assigned between the
       y and x stores (prior: net initialized before both
       stores B20R17 -- CI +0x8 obj 50 vs orig 48, +0x9
       obj 0c vs orig 08, +0xb obj 0d vs orig 50: obj
       loads/stores y first; net between stores with x
       inline B20R14; register y-temp B20R16).  Orig loads
       x into ecx first (8b 48 08), then y into edx
       (8b 50 0c), stores y, loads g into edx, then stores
       x.  A named x temp read before the y store forces
       that load order (x live across y/net seats ecx, y
       and then net reuse edx), while delaying the net
       assignment to between the stores keeps the g load
       after the y store instead of claiming edx up front
       as B20R17 did. */
    CNetW46 *net;
    int x = ((volatile int *)params)[2];
    /* B20R20: comma expression split into separate
       statements in orig y/net/x/z order (prior comma
       form B20R18: CI +0xe obj 0c vs orig 54, +0x10
       obj 8b 48 10 vs orig 04 8b 15 -- obj stores x
       (89 0c 24) and loads z where orig stores y
       (89 54 24 04) then loads g into edx).  Separate
       statements give VC7.1 distinct sequence points
       for the y store and the net load instead of
       one comma chain it can reschedule as a block,
       targeting y-store / g-load / x-store order. */
    /* B20R22: volatile y STORE + volatile g READ (prior:
       volatile x read B20R14/B18 and volatile x store
       B20R21 -- CI +0xe obj 0c vs orig 54, +0x10 obj
       8b 48 10 vs orig 04 8b 15: obj still emits the x
       store 89 0c 24 then the z load, orig emits the y
       store 89 54 24 04 then mov edx,ds:g; a lone
       volatile x store does not pin the plain y store
       or plain g load, which VC7.1 freely reschedules
       across it). Making all three accesses volatile
       (y store, g read, then the existing volatile x
       store below) gives a strict volatile sequence
       y-store / g-load / x-store in source order, with
       identical mov encodings and no extra bytes; x
       stays live in ecx across y/net in edx. */
    ((volatile int *)&pos)[1] = params[3];
    net = *(CNetW46 *volatile *)&g_004FC438;
    /* B20R21: volatile x STORE (prior: volatile x read
       B20R14/B18, separate statements B20R20 -- CI +0xe
       obj 0c vs orig 54, +0x10 obj 8b vs orig 04: obj
       still hoists the plain x store 89 0c 24 ahead of
       the y store/net load to free ecx). A volatile
       store is a sequence point VC7.1 will not hoist
       across the y store and g load, pinning it after
       net=g exactly as orig (y store 89 54 24 04, g
       load into edx, then x store); same mov encoding,
       no extra bytes, pos address already escapes. */
    ((volatile int *)&pos)[0] = x;
    pos.m_8 = params[4];
    /* B20R23: named pool local declared BEFORE the angle
       local (prior axes all targeted the pos-store/net
       scheduling: volatile stores/reads R14/R18/R21/R22,
       x-temp R18, comma/separate statements R12/R20;
       the remaining diff is purely at the call tail:
       +0x21 orig 8b 4a 28 / 8b 50 14 = mov ecx,[edx+28h]
       (pool from net in edx) then mov edx,[eax+14h]
       (angle), obj 8b 48 14 / 8b 40 04 = angle claimed
       ecx first, then model into eax, pool load deferred
       past the pushes).  Declaring pool first makes it
       live across the angle load, so the allocator seats
       pool in ecx (its thiscall home) and angle reuses
       edx once net dies, exactly orig order; model still
       loads inline into eax last.  Same call/semantics. */
    CActorPoolW46 *pool = net->m_28;
    int angle = params[5];
    /* B20R15: single-local axis (prior: plain stores, angle+
       model locals, net/pool locals, comma sequencing,
       volatile x read -- CI +0x8 obj push eax vs orig dec
       eax, model load hoisted to the top).  Dropping the
       model local and passing params[1] inline delays its
       load to the call argument push, after angle/pos are
       pushed, matching orig late params deref; angle stays
       a named local for the edx materialization. */
    return pool->Method004645D0(params[1], &pos, angle);
}

// 0x00479700 DestroyActor(actorid)
int Func00479700(void *amx, int *params)
{
    // Asm is byte-identical in shape to matched
    // DestroyVehicle 0x004718b0 (w09) modulo pool offset
    // 0x28, entry array 0xfa0 and the destroy call: mov
    // eax,[g] (a1) / mov edx,params / mov ecx,[eax+0x28] /
    // mov ax,[edx+4] / cmp ax,1000 / movzx edx,ax / push
    // esi / mov esi,entry / test / pop esi / push eax.
    // Copy that template exactly: pool local (net dies, so
    // g loads into eax and id overwrites ax), unsigned
    // short id local, entry in a named local (esi temp).
    // The net-local + inline-cast form was 54 vs 53,
    // starting 8b (g in a non-eax register).
    CActorPoolW46 *pool = g_004FC438->m_28;
    unsigned short id = (unsigned short)params[1];
    void *entry = pool->EntryW46(id);
    if (entry) {
        pool->Method00464810(id);
        return 1;
    }
    return 0;
}
