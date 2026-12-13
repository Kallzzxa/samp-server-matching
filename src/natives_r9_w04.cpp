// Batch 20 round 9 worker 4: PAWN natives
// 0x00470bc0 IsPlayerAdmin, 0x00470c00 SetSpawnInfo,
// 0x00470d90 ForceClassSelection, 0x00470e50 GetPlayerTeam,
// 0x00470ea0 GetPlayerSkin.
// Placeholder names encode addresses. Static analysis only.

struct CBitW4 {
    char _pad[0x114];
    CBitW4();
    ~CBitW4();
    void Write0044DFF0(char *data, int len);
};

#pragma pack(push, 1)
struct CSpawnW4 {
    unsigned char m_0;  // team
    int m_1;            // skin (mapped)
    int m_5;            // original skin if mapped, else 0
    unsigned char m_9;
    float m_a;          // x
    float m_e;          // y
    float m_12;         // z
    float m_16;         // angle
    int m_1a;           // weapon 1
    int m_1e;           // weapon 2
    int m_22;           // weapon 3
    int m_26;           // ammo 1
    int m_2a;           // ammo 2
    int m_2e;           // ammo 3
};

struct CPlayerW4 {
    char _pad[0x2cf5];
    int m_2cf5;
    char _pad2[0x2fe9 - 0x2cf9];
    unsigned char m_2fe9; // team
    int m_2fea;           // skin
    void Method004839F0(CSpawnW4 *spawn);
};
#pragma pack(pop)

struct CPlayerPoolW4 {
    union {
        struct {
            char _p1[0x24de4];
            void *m_24de4[1000];
            CPlayerW4 *m_25d84[1000];
            char m_26d24[1000][25];
            int m_2cecc[1000];
        };
    };
    CPlayerW4 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
    __forceinline int GetSlotState(unsigned short id)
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
    // B20R10F: plain twin of GetSlotState, no register
    // keyword (see Func00470E50).  Added decl only;
    // non-virtual inline, layout unchanged, matched
    // GetSlotState callers untouched.
    __forceinline void *GetSlotStatePlain(unsigned short id)
    {
        // B20R11F: return the slot pointer itself
        // (B20R11 inline test inert: obj 76 vs orig
        // 74, jae disp +0x32 vs orig +0x30, extra
        // push/pop pair still emitted for the int
        // 0/1 result materialization.  Orig loads
        // the slot into edx and tests edx,edx
        // directly; returning void* makes the slot
        // value the helper result, so no boolean
        // temp needs a callee-saved home, while
        // the helper form still preserves
        // GetPlayer's bound re-check in the caller).
        if (id >= 1000) {
            return 0;
        }
        return m_24de4[id];
    }
};

struct CNetW4 {
    char _pad[8];
    CPlayerPoolW4 *m_8;
    void Send00493C10(const char *rpc, CBitW4 *bs,
                       unsigned short id, int type);
};

extern CNetW4 *g_004FC438;

struct CCustomW4 {
    int Method00497120(int skin);
};

extern CCustomW4 *g_004FC444;
extern char g_sz004BE4EC[];
extern char g_sz004BE4F0[];

// 0x00470bc0 IsPlayerAdmin
int Func00470BC0(void *amx, int *params)
{
    CPlayerPoolW4 *pool = g_004FC438->m_8;
    if (pool->GetSlotState((unsigned short)params[1])) {
        return pool->m_2cecc[(unsigned short)params[1]];
    }
    return 0;
}

// 0x00470c00 SetSpawnInfo
int Func00470C00(void *amx, int *params)
{
    CPlayerPoolW4 *pool = g_004FC438->m_8;
    if (!pool) {
        return 0;
    }
    CPlayerW4 *player;
    if ((unsigned short)params[1] < 1000 &&
        (player = pool->m_25d84[(unsigned short)params[1]])) {
        CSpawnW4 s;
        int r;
        int skin = params[3];
        if (g_004FC444 && skin > 20000 &&
            (r = g_004FC444->Method00497120(skin)) != -1) {
            s.m_1 = r;
            s.m_5 = skin;
        } else {
            s.m_1 = skin;
            s.m_5 = 0;
        }
        s.m_0 = (unsigned char)params[2];
        s.m_a = *(float *)&params[4];
        s.m_e = *(float *)&params[5];
        s.m_12 = *(float *)&params[6];
        s.m_16 = *(float *)&params[7];
        s.m_1a = params[8];
        s.m_26 = params[9];
        s.m_1e = params[10];
        s.m_2a = params[11];
        s.m_22 = params[12];
        s.m_2e = params[13];
        player->Method004839F0(&s);
        player->m_2cf5 = 1;
        CBitW4 bs;
        bs.Write0044DFF0((char *)&s, 0x32);
        g_004FC438->Send00493C10(g_sz004BE4EC, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x00470d90 ForceClassSelection
int Func00470D90(void *amx, int *params)
{
    CPlayerPoolW4 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        CBitW4 bs;
        g_004FC438->Send00493C10(g_sz004BE4F0, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x00470e50 GetPlayerTeam
// fix4: was local ushort id + inline g->m_8 chain
// (obj 77 vs 74, prefix 8b vs a1).  Pool local forces
// the a1 g-load + ecx pool (entry schedule as matched
// IsPlayerAdmin); inline (ushort)params[1] casts in the
// guard CSE into ax, while raw params[1] into GetPlayer
// keeps its bound re-cmp ax,1000 / jb + xor ecx path
// (identical cast would let VC prove the bound and
// delete the re-check orig has).
int Func00470E50(void *amx, int *params)
{
    // B20R10: guard via GetSlotState helper (explicit
    // bound+slot guard obj 60 vs orig 74: VC proved
    // GetPlayer's bound from the explicit <1000 test
    // and deleted the re-check block cmp ax,1000/jb/
    // xor ecx/movzx tail, -14). Helper-form guard
    // (as matched IsPlayerAdmin) keeps ax live and
    // GetPlayer's own bound re-check in orig form.
    // B20R10F (obj 76 vs orig 74, +2; prefix identical
    // to jae at +0x14, displacement 0x32 vs orig 0x30):
    // the +2 is push/pop esi around the slot load --
    // GetSlotState's register void *e homes the slot
    // in callee-saved esi, as orig IsPlayerAdmin does,
    // but orig here keeps it in edx (movzx edx,ax /
    // mov edx,[ecx+edx*4+0x24de4] / test edx,edx) with
    // no push.  Register-placement dose: guard via
    // the plain twin helper (same forceinline shape,
    // no register keyword), so the slot temp takes a
    // caller-saved register while the helper form
    // still preserves GetPlayer's bound re-check.
    // Expected -2 to 74 exact.  Risk: allocator still
    // picks esi for the plain temp (inert 76) -- then
    // the push is allocation-driven, not keyword.
    CPlayerPoolW4 *pool = g_004FC438->m_8;
    if (pool->GetSlotStatePlain((unsigned short)params[1])) {
        return pool->GetPlayer((unsigned short)params[1])->m_2fe9;
    }
    return -1;
}

// 0x00470ea0 GetPlayerSkin
int Func00470EA0(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_25d84[(unsigned short)params[1]]) {
        return g_004FC438->m_8->m_25d84[(unsigned short)params[1]]
            ->m_2fea;
    }
    return 0;
}
