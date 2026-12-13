// Batch 20 round 9 worker 35: PAWN natives
// 0x00476360 TextDrawSetProportional,
// 0x004763b0 TextDrawSetSelectable,
// 0x004763f0 TextDrawSetPreviewModel,
// 0x00476430 TextDrawSetPreviewRot,
// 0x004764b0 TextDrawSetPreviewVehCol.
// Placeholder names encode addresses. Static analysis only.
// Fix round 3 dose (CI 49079888636: Proportional/Model
// obj -5, Rot +21, VehCol +2, Selectable MATCH):
// direct writers keep the inline pool setter (this=ecx
// blocks the pool->eax/params->ecx/id->dx rotation plain
// inline-cast writes showed in w33/w34) but drop the
// local id: a local let VC CSE one movzx eax,ax for the
// slot test and the element index (-5 = push/pop esi +
// second movzx). Inline (unsigned short)params[1] at the
// guard and as the setter arg keeps id in ax across the
// slot test (push/pop esi scratch, movzx eax,ax after),
// as in the matched method-call setters (0x00476220).
// VehCol same drop (nested shape kept: push esi before
// the pool je, params in esi, value words dx/si from
// right-to-left setter arg evaluation). Rot: element
// rot fields are int (bits of the floats) and the setter
// assigns int args directly -- *(float*)&int forced x87
// fld/fstp per store (+21); int locals declared before
// the pool local so sub esp,0xc leads (orig), copies
// hoisted between test ecx,ecx and its je, frame 0xc
// with x reusing the params arg slot. Selectable
// untouched (matched alignment shape 0x00476150).

#pragma pack(push, 1)
struct CElemW35 {
    unsigned char _lo : 4;
    unsigned char m_b4 : 1; // proportional flag, bit 4 of byte 0
    unsigned char _hi : 3;
    char _pad[0x28];
    unsigned short m_29;    // preview model
    int m_2b;               // preview rot x (float bits)
    int m_2f;               // preview rot y
    int m_33;               // preview rot z
    int m_37;               // preview zoom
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
        m_2000[id]->m_2b = x;
        m_2000[id]->m_2f = y;
        m_2000[id]->m_33 = z;
        m_2000[id]->m_37 = zoom;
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
    if ((unsigned short)params[1] >= 0x800 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    pool->SetProportional((unsigned short)params[1],
                          (bool)(unsigned char)params[2]);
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
    if ((unsigned short)params[1] >= 0x800 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    pool->SetPreviewModel((unsigned short)params[1],
                          (unsigned short)params[2]);
    return 1;
}

// 0x00476430 TextDrawSetPreviewRot
int Func00476430(void *amx, int *params)
{
    int x = params[2];
    int y = params[3];
    int z = params[4];
    int zoom = params[5];
    CPoolW35 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] >= 0x800 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    pool->SetPreviewRot((unsigned short)params[1], x, y, z,
                        zoom);
    return 1;
}

// 0x004764b0 TextDrawSetPreviewVehCol
int Func004764B0(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    if (pool) {
        if ((unsigned short)params[1] < 0x800 &&
            pool->m_pp[(unsigned short)params[1]]) {
            pool->SetPreviewVehCol((unsigned short)params[1],
                                   (unsigned short)params[2],
                                   (unsigned short)params[3]);
            return 1;
        }
    }
    return 0;
}
