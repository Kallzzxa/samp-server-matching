// Batch 20 round 9 worker 35: PAWN natives
// 0x00476360 TextDrawSetProportional,
// 0x004763b0 TextDrawSetSelectable,
// 0x004763f0 TextDrawSetPreviewModel,
// 0x00476430 TextDrawSetPreviewRot,
// 0x004764b0 TextDrawSetPreviewVehCol.
// Placeholder names encode addresses. Static analysis only.
// Fix round 2 dose: direct field writers go through inline
// pool setter methods -- orig keeps pool in ecx (this),
// id word in ax across the slot test (push/pop esi scratch
// index, second movzx eax,ax for the element), and loads
// value words before the element (dx / si, right-to-left
// arg evaluation), exactly like the matched method-call
// setters (0x00476220); plain inline-cast field writes let
// VC rotate pool->eax/params->ecx/id->dx (0x476360) or CSE
// one movzx (0x4763f0, obj 59 vs orig 64). Selectable
// copies the matched alignment shape 0x00476150 (nested
// positive, local id, explicit unsigned char cast, no
// params local: push esi before the je). Rot values are
// int locals hoisted above the guard (orig integer-mov
// copies before the je, frame 0xc with x reusing the
// params arg slot; float locals gave frame 8, obj +30).

#pragma pack(push, 1)
struct CElemW35 {
    unsigned char _lo : 4;
    unsigned char m_b4 : 1; // proportional flag, bit 4 of byte 0
    unsigned char _hi : 3;
    char _pad[0x28];
    unsigned short m_29;    // preview model
    float m_2b;             // preview rot x
    float m_2f;             // preview rot y
    float m_33;             // preview rot z
    float m_37;             // preview zoom
    unsigned short m_3b;    // preview vehicle colour 1
    unsigned short m_3d;    // preview vehicle colour 2
};
#pragma pack(pop)

struct CPoolW35 {
    void *m_pp[0x800];      // slot state
    CElemW35 *m_2000[0x800];
    void Method00466EB0(unsigned short id, unsigned char v);
    void SetProportional(unsigned short id, bool v)
    {
        m_2000[id]->m_b4 = v;
    }
    void SetPreviewModel(unsigned short id, unsigned short v)
    {
        m_2000[id]->m_29 = v;
    }
    void SetPreviewRot(unsigned short id, int x, int y, int z,
                       int zoom)
    {
        m_2000[id]->m_2b = *(float *)&x;
        m_2000[id]->m_2f = *(float *)&y;
        m_2000[id]->m_33 = *(float *)&z;
        m_2000[id]->m_37 = *(float *)&zoom;
    }
    void SetPreviewVehCol(unsigned short id, unsigned short c1,
                          unsigned short c2)
    {
        m_2000[id]->m_3b = c1;
        m_2000[id]->m_3d = c2;
    }
};

struct CNetW35 {
    char _pad[0x1c];
    CPoolW35 *m_1c;
};

extern CNetW35 *g_004FC438;

// 0x00476360 TextDrawSetProportional
int Func00476360(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_pp[id]) {
        return 0;
    }
    pool->SetProportional(id, (bool)(unsigned char)params[2]);
    return 1;
}

// 0x004763b0 TextDrawSetSelectable
int Func004763B0(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    if (pool) {
        unsigned short id = (unsigned short)params[1];
        if (id < 0x800 && pool->m_pp[id]) {
            pool->Method00466EB0(id, (unsigned char)params[2]);
            return 1;
        }
    }
    return 0;
}

// 0x004763f0 TextDrawSetPreviewModel
int Func004763F0(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_pp[id]) {
        return 0;
    }
    pool->SetPreviewModel(id, (unsigned short)params[2]);
    return 1;
}

// 0x00476430 TextDrawSetPreviewRot
int Func00476430(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    int x = params[2];
    int y = params[3];
    int z = params[4];
    int zoom = params[5];
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_pp[id]) {
        return 0;
    }
    pool->SetPreviewRot(id, x, y, z, zoom);
    return 1;
}

// 0x004764b0 TextDrawSetPreviewVehCol
int Func004764B0(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    if (pool) {
        unsigned short id = (unsigned short)params[1];
        if (id < 0x800 && pool->m_pp[id]) {
            pool->SetPreviewVehCol(id,
                                   (unsigned short)params[2],
                                   (unsigned short)params[3]);
            return 1;
        }
    }
    return 0;
}
