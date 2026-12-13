// Batch 20 round 9 worker 2: Pawn natives
// AddVehicleComponent, RemoveVehicleComponent,
// ChangeVehicleColor, ChangeVehiclePaintjob,
// GetVehicleModel.  Placeholder names encode addresses;
// vehicle pool at net+0xc, slot array at pool+0x3f54,
// existence array at pool+0x2014, limit 2000.
// Static analysis only.

#pragma pack(push, 1)
struct CVehW2 {
    char _pad[0x82];
    int m_82; // model id
    bool Method00489FC0(int playerid, int component);
    void Method0048A230(int playerid, int component);
    void Method0048A4C0(int playerid, int color1, int color2);
    void Method0048A340(int playerid, unsigned char paintjob);
};
#pragma pack(pop)

struct CVehPoolW2 {
    union {
        struct {
            char _p1[0x2014];
            void *m_2014[2000];
        };
        struct {
            char _p2[0x3f54];
            CVehW2 *m_3f54[2000];
        };
    };
    // w27 matched template: register temp gives orig
    // push esi / mov esi,m_2014[id] / test / pop esi, and
    // GetW2's bound check is not CSE'd against it.
    int GetSlotStateW2(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        register void *e = m_2014[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    // Inline getter: bound check only, no existence
    // check (orig re-cmp ax,2000 / xor ecx,ecx null
    // fallthrough at 0x004706ba in GetVehicleModel).
    CVehW2 *GetW2(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_3f54[id];
    }
};

struct CNetW2 {
    char _pad[8];
    void *m_8;
    CVehPoolW2 *m_c;
};

extern CNetW2 *g_004FC438;

// 0x00470460 (PAWN native: AddVehicleComponent)
int Func00470460(void *amx, int *params)
{
    // Sequential early-return guards (TogglePlayerClock
    // matched shape): orig fail block sits before the
    // success block (jne +3 over xor/ret); the flat &&
    // chain put fail at the end.
    if (!g_004FC438->m_c) {
        return 0;
    }
    if ((unsigned short)params[1] >= 2000) {
        return 0;
    }
    if (!g_004FC438->m_c->m_3f54[(unsigned short)params[1]]) {
        return 0;
    }
    g_004FC438->m_c->m_3f54[(unsigned short)params[1]]
        ->Method00489FC0(0xffff, (unsigned short)params[2]);
    return 1;
}

// 0x004704a0 (PAWN native: RemoveVehicleComponent)
int Func004704A0(void *amx, int *params)
{
    // Sequential early-return guards (TogglePlayerClock
    // matched shape): orig fail block sits before the
    // success block (jne +3 over xor/ret); the flat &&
    // chain put fail at the end.
    if (!g_004FC438->m_c) {
        return 0;
    }
    if ((unsigned short)params[1] >= 2000) {
        return 0;
    }
    if (!g_004FC438->m_c->m_3f54[(unsigned short)params[1]]) {
        return 0;
    }
    g_004FC438->m_c->m_3f54[(unsigned short)params[1]]
        ->Method0048A230(0xffff, (unsigned short)params[2]);
    return 1;
}

// 0x004704e0 (PAWN native: ChangeVehicleColor)
int Func004704E0(void *amx, int *params)
{
    // Sequential early-return guards, as above.
    if (!g_004FC438->m_c) {
        return 0;
    }
    if ((unsigned short)params[1] >= 2000) {
        return 0;
    }
    if (!g_004FC438->m_c->m_3f54[(unsigned short)params[1]]) {
        return 0;
    }
    g_004FC438->m_c->m_3f54[(unsigned short)params[1]]
        ->Method0048A4C0(0xffff, (unsigned char)params[2],
                         (unsigned char)params[3]);
    return 1;
}

// 0x00470530 (PAWN native: ChangeVehiclePaintjob)
// Orig returns 1 whenever the pool exists, even for an
// out-of-range / empty vehicle slot; 0 only if no pool.
int Func00470530(void *amx, int *params)
{
    // Early-return pool guard (DestroyPickup matched
    // shape): orig jne +3 over xor/ret, then the
    // id/veh checks fall through to return 1.
    if (!g_004FC438->m_c) {
        return 0;
    }
    if ((unsigned short)params[1] < 2000 &&
        g_004FC438->m_c->m_3f54[(unsigned short)params[1]]) {
        g_004FC438->m_c->m_3f54[(unsigned short)params[1]]
            ->Method0048A340(0xffff, (unsigned char)params[2]);
    }
    return 1;
}

// 0x00470690 (PAWN native: GetVehicleModel)
// Orig checks the m_2014 existence array first (dying
// temp in esi push/pop), then re-checks the bound
// inside the inline getter before loading m_3f54[id]
// and returning its m_82 model field unchecked.
int Func00470690(void *amx, int *params)
{
    // w27 matched template: GetSlotStateW2 (register
    // temp, push/pop esi) plus veh local; the flat &&
    // chain + direct chained deref let VC7.1 CSE away
    // the GetW2 re-check (obj 63 vs orig 77).
    if (g_004FC438->m_c &&
        g_004FC438->m_c->GetSlotStateW2((unsigned short)params[1])) {
        CVehW2 *veh =
            g_004FC438->m_c->GetW2((unsigned short)params[1]);
        return veh->m_82;
    }
    return 0;
}
