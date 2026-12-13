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
    if (!g_004FC444) {
        return 0;
    }
    // B20R11: elem declared in condition -- orig
    // GetAddr temps ecx=params[2],edx=amx,eax=&cell
    // vs obj rotated edx/eax/ecx (size-exact, diffs
    // +0x25/+0x28/+0x2c/+0x2f only); condition-scope
    // elem may shift temp coloring back to ecx-first.
    if (CElemW49 *elem = g_004FC444->Method00496EE0(params[1])) {
        // B20R10F: cell declared in elem scope (was at
        // function top) -- allocation order rotated the
        // Helper temps edx/eax/ecx vs orig ecx/edx/eax.
        int *cell;
        Helper00403100(amx, params[2], (int *)&cell);
        Helper00403250(cell, elem->m_d, 0, 0, params[3]);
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
        int addr = params[2];
        int *cell;
        Helper00403100(amx, addr, (int *)&cell);
        Helper00403250(cell, elem->m_112, 0, 0, params[3]);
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
    register CVehicleW49 *veh = pool->GetVehicleW49(params[1]);
    if (veh) {
        veh->m_a2 = params[2];
        CBitW49 bs;
        bs.Method0044DF40((unsigned short)params[1]);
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
    // B20R11: size-exact, only diff is prologue order:
    // orig loads edx=g before the SEH pushes (+0x6
    // 8b 15..), obj defers it.  Named register net
    // local declared first pins g in edx early; Send
    // still reloads ecx from g_004FC438 as in orig.
    register CNetW49 *net = g_004FC438;
    if (net->m_8->GetSlotW49(params[1])) {
        CPlayerW49 *player =
            net->m_8->GetPlayer(params[1]);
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
