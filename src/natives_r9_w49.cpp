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
        // B20R10F: cell declared in elem scope (was at
        // function top) -- allocation order rotated the
        // Helper temps edx/eax/ecx vs orig ecx/edx/eax.
        /* B20R12: named register addr + named amx local
           (cell declared first) -- prior axes were cell
           placement and register pool local, both left
           GetAddr temps rotated edx/eax/ecx vs orig
           ecx=params[2],edx=amx,eax=&cell; giving both
           scalar args named homes in load order may
           re-seed volatile coloring ecx-first. */
        // B20R13: cell as 1-elem array; decayed address
        // node replaces address-of-local node, aiming
        // to re-seed GetAddr temp coloring ecx-first.
        int *cell[1];
        /* B20R14: volatile params[2] read -- prior
           named/register addr locals were inert because
           VC7.1 rescheduled the plain load into the
           call-arg sequence (temps edx/eax/ecx). A
           volatile read pins the load at this statement,
           before amx/&cell temps exist, aiming to seat
           it ecx-first as orig (ecx=params[2],edx=amx,
           eax=&cell); same mov bytes, only order/color. */
        register int addr = *(volatile int *)&params[2];
        void *a = amx;
        Helper00403100(a, addr, (int *)cell);
        Helper00403250(cell[0], elem->m_d, 0, 0, params[3]);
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
    if (!g_004FC444) {
        return 0;
    }
    CElemW49 *elem = g_004FC444->Method00496F20(params[1]);
    if (elem) {
        // B20R11: named addr local declared before
        // cell -- orig GetAddr temps ecx=params[2],
        // edx=amx,eax=&cell vs obj rotated edx/eax/ecx
        // (size-exact); named addr may seat ecx first
        // in temp coloring, then amx edx, &cell eax.
        // B20R11F: cell as plain int (address taken
        // without cast, cast on use) -- size-exact, only
        // diffs are GetAddr temp rotation +0x25/+0x28/
        // +0x2c/+0x2f (orig ecx=params[2],edx=amx,
        // eax=&cell vs obj edx/eax/ecx); removing the
        // (int *)&cell cast node may shift temp coloring
        // back to ecx-first, lea/load bytes unchanged.
        /* B20R12: assignment-expression argument --
           prior axes were addr-local-before-cell and
           plain-int cell, both left GetAddr temps
           rotated edx/eax/ecx vs orig ecx=params[2],
           edx=amx,eax=&cell; making arg2 an assignment
           node (addr declared uninitialized) changes
           temp creation order for the call, aiming to
           shift coloring one step to ecx/edx/eax. */
        // B20R13: comma-sequence addr load inside arg1
        // so its temp is created before amx load,
        // aiming ecx=params[2], edx=amx, eax=&cell.
        /* B20R14: volatile params[2] read into addr
           declared before cell -- prior plain addr,
           assignment-expression and comma-sequence axes
           were inert (VC7.1 rescheduled the load into
           arg evaluation, temps edx/eax/ecx). Volatile
           pins the load first, aiming ecx=params[2],
           edx=amx, eax=&cell as orig; same mov bytes. */
        register int addr = *(volatile int *)&params[2];
        int cell;
        Helper00403100(amx, addr, &cell);
        Helper00403250((int *)cell, elem->m_112, 0, 0, params[3]);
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
    CVehiclePoolW49 *pool = g_004FC438->m_c;
    CVehicleW49 *veh = pool->GetVehicleW49(params[1]);
    if (veh) {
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
        /* B20R14: volatile reload of params[1] into a
           plain ushort vid -- obj is 261 vs orig 263
           (-2) and prior register/assignment/int-width
           vid axes reused the getter's proven register
           value (xor/mov short form). A volatile reload
           forces a fresh mov ax,[params+4] materialising
           the Write value (aiming eax, lea ecx temp as
           orig) and adds the missing ~2 bytes. */
        unsigned short vid =
            (unsigned short)*(volatile int *)&params[1];
        bs.Method0044DF40(vid);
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
    CNetW49 *net = g_004FC438;
    register unsigned short idx;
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
        if (player) {
            player->m_2cf5 = 1;
        }
        CBitW49 bs;
        bs.Method0044DF40(2);
        g_004FC438->Send00493C10(g_sz004BE888, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}
