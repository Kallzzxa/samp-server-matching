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
    // Fix4: negated early-return accessor guard (w14/
    // w53 form).  Fix3's positive-if put the fail block
    // at the end with near jumps (+4..+16 across the
    // five); orig has the fail epilogue inline right
    // after the guard with short jae/je/jne to it /
    // over it, which the negated form reproduces.
    // Accessor is not CSEd against the object getter
    // re-check in Func0047C020.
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
    if (!pool->GetSlotState((unsigned short)params[1])) {
        return 0;
    }
    CBitW52 bs;
    bs.WriteT((unsigned char)params[2]);
    CNetW52 *net = g_004FC438;
    net->Send00493C10(g_sz004BE8F0, &bs,
                      (unsigned short)params[1], 2);
    return 1;
}

// 0x0047bcc0 (PAWN native: SetPlayerCameraPos)
int Func0047BCC0(void *amx, int *params)
{
    CPlayerPoolW52 *pool = g_004FC438->m_8;
    if (!pool->GetSlotState((unsigned short)params[1])) {
        return 0;
    }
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

// 0x0047bde0 (PAWN native: SetPlayerCameraLookAt)
int Func0047BDE0(void *amx, int *params)
{
    CPlayerPoolW52 *pool = g_004FC438->m_8;
    if (!pool->GetSlotState((unsigned short)params[1])) {
        return 0;
    }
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

// 0x0047bf20 (PAWN native: AttachCameraToObject)
int Func0047BF20(void *amx, int *params)
{
    // B20R10F: named register object-pool local
    // between the checks.  R10's inline g->m_14 sank
    // the m_14 load below the oid bound jae (obj
    // 73 11 8b 52 14 at +0x4c); orig materializes it
    // before the jae, seated in ecx because edx takes
    // the movzx index (8b 4a 14 73 0e).  A named
    // local defined before the guard should force
    // the load into the pre-branch block, with the
    // allocator picking ecx as in orig.
    CPlayerPoolW52 *pool = g_004FC438->m_8;
    if (!pool->GetSlotState((unsigned short)params[1])) {
        return 0;
    }
    register CObjPoolW52 *opool = g_004FC438->m_14;
    if (!opool->GetSlotState((unsigned short)params[2])) {
        return 0;
    }
    CBitW52 bs;
    bs.WriteT((unsigned short)params[2]);
    g_004FC438->Send00493C10(g_sz004BE8FC, &bs,
                              (unsigned short)params[1], 2);
    return 1;
}

// 0x0047c020 (PAWN native: AttachCameraToPlayerObject)
int Func0047C020(void *amx, int *params)
{
    // B20R10F: named register object-pool local
    // between the checks.  R10's inline g->m_14 sank
    // the m_14 load below the oid bound jae (obj
    // 73 22 66 3d at +0x4f); orig materializes it
    // before the jae, seated in edx over the dead
    // net pointer (8b 52 14 73 1f), then re-checks
    // ax<1000.  A named local defined before the
    // getter guard should force the load into the
    // pre-branch block; ax stays live from the slot
    // check for the getter's id re-check.
    CPlayerPoolW52 *pool = g_004FC438->m_8;
    if (!pool->GetSlotState((unsigned short)params[1])) {
        return 0;
    }
    register CObjPoolW52 *opool = g_004FC438->m_14;
    if (!opool->Get((unsigned short)params[1],
                    (unsigned short)params[2])) {
        return 0;
    }
    CBitW52 bs;
    bs.WriteT((unsigned short)params[2]);
    g_004FC438->Send00493C10(g_sz004BE8FC, &bs,
                              (unsigned short)params[1], 2);
    return 1;
}
