// Batch 20 round 9 worker 29: object natives
// 0x00475390-0x004754e0. Placeholder names encode
// addresses. Never run the original binary; static only.

extern char g_sz004BE714[];

struct CBitW29 {
    char _pad[0x114];
    CBitW29();
    ~CBitW29();
};

#pragma pack(push, 1)
struct CObjW29 {
    unsigned short m_0;
    int m_2;
    char _pad[0x96 - 0x6];
    unsigned char m_96;
    unsigned char m_97;
    void Method0049DFC0(int id);
};

struct CPlayerW29 {
    char _pad[0x2d3d];
    int m_2d3d;
};
#pragma pack(pop)

struct CObjPoolW29 {
    char _pad[0xf46280];
    CObjW29 *m_f46280[2000];
};

struct CPlayerPoolW29 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW29 *m_25d84[1000];
    char _pad2[0x30d50 - (0x25d84 + 1000 * 4)];
    int m_30d50;
    CPlayerW29 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW29 {
    char _pad[8];
    CPlayerPoolW29 *m_8;
    char _pad2[0x14 - 0xc];
    CObjPoolW29 *m_14;
    // Orig 0x004754e0 zero-extends the id into ECX
    // (xor ecx,ecx / mov cx,[edi+4]) before pushing it:
    // that is the unsigned short id form (w60 pattern);
    // an int id compiled to a 2-byte-shorter movzx.
    void Send00493C10(const char *rpc, CBitW29 *bs,
                      unsigned short id, int type);
};

extern CNetW29 *g_004FC438;

// 0x00475390 (PAWN native: GetObjectModel)
int Func00475390(void *amx, int *params)
{
    if (g_004FC438->m_14 && (unsigned short)params[1] < 2000 &&
        g_004FC438->m_14->m_f46280[(unsigned short)params[1]]) {
        return g_004FC438->m_14
            ->m_f46280[(unsigned short)params[1]]->m_2;
    }
    return -1;
}

// 0x004753d0 (PAWN native: SetObjectNoCameraCol)
int Func004753D0(void *amx, int *params)
{
    CObjW29 *obj;
    if (g_004FC438->m_14 && (unsigned short)params[1] < 2000 &&
        (obj = g_004FC438->m_14
                   ->m_f46280[(unsigned short)params[1]])) {
        obj->m_97 = 1;
        CPlayerPoolW29 *pool = g_004FC438->m_8;
        if (!pool) {
            return 0;
        }
        int highest = pool->m_30d50;
        for (int i = 0; i <= highest; i++) {
            if ((unsigned short)i < 1000 &&
                pool->m_24de4[(unsigned short)i]) {
                obj->Method0049DFC0(i);
            }
        }
        return 1;
    }
    return 0;
}

// 0x00475460 (PAWN native: IsValidObject)
int Func00475460(void *amx, int *params)
{
    if (g_004FC438->m_14 && (unsigned short)params[1] < 2000 &&
        g_004FC438->m_14->m_f46280[(unsigned short)params[1]]) {
        return 1;
    }
    return 0;
}

// 0x004754a0 (PAWN native: IsObjectMoving)
int Func004754A0(void *amx, int *params)
{
    if (g_004FC438->m_14 && (unsigned short)params[1] < 2000 &&
        g_004FC438->m_14->m_f46280[(unsigned short)params[1]]) {
        return g_004FC438->m_14
                   ->m_f46280[(unsigned short)params[1]]->m_96 &
               1;
    }
    return 0;
}

// 0x004754e0 (PAWN native: SelectObject)
int Func004754E0(void *amx, int *params)
{
    // w60 CancelSelectTextDraw shape: guard on a local
    // id but pass params[1] (implicit truncation) to
    // GetPlayer.  With the inline cast in the guard
    // VC7.1 proved the inlined GetPlayer id<1000
    // re-check (cmp ax,1000 / jae / movzx eax,ax)
    // redundant and dropped it; the separate local
    // breaks that proof and orig retains the re-check
    // with ax held across the connected-slot load.
    if (g_004FC438->m_8) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW29 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            if (player) {
                CBitW29 bs;
                g_004FC438->Send00493C10(
                    g_sz004BE714, &bs,
                    (unsigned short)params[1], 2);
                player->m_2d3d = 1;
            }
            return 1;
        }
    }
    return 0;
}
