// Batch 20 round 9 worker 52: camera/special-action
// PAWN natives 0x0047bbe0-0x0047c020. Placeholder
// names encode addresses. Never run the original
// binary; static only.

extern char g_sz004BE8F0[];
extern char g_sz004BE8F4[];
extern char g_sz004BE8F8[];
extern char g_sz004BE8FC[];

struct CBitW52 {
    char _pad[0x114];
    CBitW52();
    ~CBitW52();
    void Write(char *data, int bits, int flag);
    template <class T> void WriteT(T var)
    {
        Write((char *)&var, sizeof(T) * 8, 1);
    }
};

struct CVecW52 {
    float m_0;
    float m_4;
    float m_8;
};

struct CPlayerPoolW52 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    // Fix3: inline slot-state accessor (w53 form).  The
    // flat early-return || guard emitted near jumps to a
    // fail block at the end (+4/jump); the accessor form
    // merges the fail epilogue inline with short jumps
    // (jae/jne) as in orig, and is not CSEd against the
    // object getter re-check in Func0047C020.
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
};

struct CObjPoolW52 {
    void *m_pp[1];
    char _pad[0xf46280 - 4];
    void *m_f46280[2000];
    int GetSlotState(unsigned short oid)
    {
        if (oid >= 2000) {
            return 0;
        }
        register void *e = m_f46280[oid];
        if (!e) {
            return 0;
        }
        return 1;
    }
    __forceinline void *Get(unsigned short id,
                            unsigned short oid)
    {
        if (oid >= 2000) {
            return 0;
        }
        if (id >= 1000) {
            return 0;
        }
        return m_pp[(id + 1001) * 2000 + oid];
    }
};

struct CNetW52 {
    char _pad[8];
    CPlayerPoolW52 *m_8;
    char _pad2[0x14 - 0xc];
    CObjPoolW52 *m_14;
    void Send00493C10(const char *rpc, CBitW52 *bs,
                       unsigned short id, int type);
};

extern CNetW52 *g_004FC438;

// 0x0047bbe0 (PAWN native: SetPlayerSpecialAction)
int Func0047BBE0(void *amx, int *params)
{
    CPlayerPoolW52 *pool = g_004FC438->m_8;
    if (pool->GetSlotState((unsigned short)params[1])) {
        CBitW52 bs;
        bs.WriteT((unsigned char)params[2]);
        CNetW52 *net = g_004FC438;
        net->Send00493C10(g_sz004BE8F0, &bs,
                          (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047bcc0 (PAWN native: SetPlayerCameraPos)
int Func0047BCC0(void *amx, int *params)
{
    CPlayerPoolW52 *pool = g_004FC438->m_8;
    if (pool->GetSlotState((unsigned short)params[1])) {
        CBitW52 bs;
        CVecW52 vec;
        vec.m_0 = *(float *)&params[2];
        vec.m_4 = *(float *)&params[3];
        vec.m_8 = *(float *)&params[4];
        bs.WriteT(vec.m_0);
        bs.WriteT(vec.m_4);
        bs.WriteT(vec.m_8);
        g_004FC438->Send00493C10(g_sz004BE8F4, &bs,
                                  (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047bde0 (PAWN native: SetPlayerCameraLookAt)
int Func0047BDE0(void *amx, int *params)
{
    CPlayerPoolW52 *pool = g_004FC438->m_8;
    if (pool->GetSlotState((unsigned short)params[1])) {
        CBitW52 bs;
        CVecW52 vec;
        vec.m_0 = *(float *)&params[2];
        vec.m_4 = *(float *)&params[3];
        vec.m_8 = *(float *)&params[4];
        unsigned char cut = (unsigned char)params[5];
        if (cut < 1 || cut > 2) {
            cut = 2;
        }
        bs.WriteT(vec.m_0);
        bs.WriteT(vec.m_4);
        bs.WriteT(vec.m_8);
        bs.WriteT(cut);
        g_004FC438->Send00493C10(g_sz004BE8F8, &bs,
                                  (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047bf20 (PAWN native: AttachCameraToObject)
int Func0047BF20(void *amx, int *params)
{
    CNetW52 *net = g_004FC438;
    if (net->m_8->GetSlotState((unsigned short)params[1]) &&
        net->m_14->GetSlotState((unsigned short)params[2])) {
        CBitW52 bs;
        bs.WriteT((unsigned short)params[2]);
        g_004FC438->Send00493C10(g_sz004BE8FC, &bs,
                                  (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047c020 (PAWN native: AttachCameraToPlayerObject)
int Func0047C020(void *amx, int *params)
{
    CNetW52 *net = g_004FC438;
    // Identical inline cast to the getter (was raw
    // params[1]): keeps ax live from the slot check for
    // the getter's id re-check (cmp ax,1000 in orig).
    if (net->m_8->GetSlotState((unsigned short)params[1]) &&
        net->m_14->Get((unsigned short)params[1],
                       (unsigned short)params[2])) {
        CBitW52 bs;
        bs.WriteT((unsigned short)params[2]);
        g_004FC438->Send00493C10(g_sz004BE8FC, &bs,
                                  (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}
