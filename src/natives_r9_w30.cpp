// Batch 20 round 9 worker 30: PAWN natives CancelEdit,
// GetPlayerObjectPos, GetPlayerObjectModel,
// IsValidPlayerObject, SetObjectsDefaultCameraCol.
// Shapes copied from matched Func00471210 / Func00472B70
// in src/smallfuncs32.cpp; TU-local structs renamed W30.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern char g_sz004BE718[];

struct CBitW30 {
    char _pad[0x114];
    CBitW30();
    ~CBitW30();
};

#pragma pack(push, 1)
struct CObjW30 {
    char _pad[2];
    int m_2;
    char _pad2[0x3a - 6];
    int m_3a;
    int m_3e;
    int m_42;
};
#pragma pack(pop)

struct CPlayerW30;

struct CPlayerPoolW30 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW30 *m_25d84[1000];
    CPlayerW30 *GetPlayer(unsigned short id)
    {
        if (id < 1000) {
            return m_25d84[id];
        }
        return 0;
    }
};

struct CPerPlayerObjPoolW30 {
    void *m_pp[1];
    CObjW30 *Method0046FE30(unsigned short id, unsigned short oid);
    __forceinline void *Get(unsigned short id, unsigned short oid)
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

struct CNetW30 {
    char _pad[8];
    CPlayerPoolW30 *m_8;
    char _pad2[0x14 - 0xc];
    CPerPlayerObjPoolW30 *m_14;
    char _pad3[0x5c - 0x18];
    unsigned char m_5c;
    // unsigned short id: orig xor ecx,ecx / mov cx,
    // [esi+4]; an int id + ushort-cast arg compiled
    // to a 2-byte-shorter movzx (w29/w60 pattern).
    void Send00493C10(const char *rpc, CBitW30 *bs,
                      unsigned short id, int type);
};

extern CNetW30 *g_004FC438;

// 0x004755d0 (CancelEdit): pool/slot failure returns 0, but a
// missing player object still returns 1; the BitStream local
// lives only inside the GetPlayer arm (no dtor on other paths).
int Func004755D0(void *amx, int *params)
{
    // w60 CancelSelectTextDraw / w29 SelectObject
    // shape: guard on a local id but pass params[1]
    // (implicit truncation) to GetPlayer.  The flat
    // && guard with identical inline casts let VC7.1
    // prove the inlined GetPlayer id<1000 re-check
    // (cmp ax,1000 / jae / movzx eax,ax) redundant
    // and drop it despite the raw pass; the separate
    // local breaks that proof.  No player local:
    // orig tests the player pointer in edx, with the
    // slot value a dying push/pop-edi temp.
    if (g_004FC438->m_8) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            if (g_004FC438->m_8->GetPlayer(params[1])) {
                CBitW30 bs;
                g_004FC438->Send00493C10(
                    g_sz004BE718, &bs,
                    (unsigned short)params[1], 2);
            }
            return 1;
        }
    }
    return 0;
}

// 0x00475780 (GetPlayerObjectPos): per-player object via
// Method0046FE30, position dwords at +0x3a/+0x3e/+0x42 written
// through amx_GetAddr cells params[3..5], interleaved.
int Func00475780(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]] &&
        g_004FC438->m_14) {
        CObjW30 *obj = g_004FC438->m_14->Method0046FE30(
            (unsigned short)params[1], (unsigned short)params[2]);
        if (obj) {
            int *cell;
            Helper00403100(amx, params[3], (int *)&cell);
            *cell = obj->m_3a;
            Helper00403100(amx, params[4], (int *)&cell);
            *cell = obj->m_3e;
            Helper00403100(amx, params[5], (int *)&cell);
            *cell = obj->m_42;
            return 1;
        }
    }
    return 0;
}

// 0x00475900 (GetPlayerObjectModel): 0 on pool/id/slot
// failure, -1 when the object pool or object is missing,
// else the model dword at obj+2.
int Func00475900(void *amx, int *params)
{
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        if (g_004FC438->m_14) {
            CObjW30 *obj = g_004FC438->m_14->Method0046FE30(
                (unsigned short)params[1], (unsigned short)params[2]);
            if (obj) {
                return obj->m_2;
            }
        }
        return -1;
    }
    return 0;
}

// 0x00475960 (IsValidPlayerObject): inline per-player object
// pool Get (oid>=2000 / id>=1000 early returns, index
// (id+1001)*2000+oid); m_14 itself is not null-checked.
// Guard on a local id but pass params[1] raw to Get:
// the flat && guard with identical inline casts let
// VC7.1 prove Get's id>=1000 re-check (cmp ax,1000 /
// jae, exactly the -6) redundant despite the raw
// pass; the separate local breaks that proof, ax
// held across the ebx/edi slot load (w29/w60 shape).
int Func00475960(void *amx, int *params)
{
    if (g_004FC438->m_8) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id] &&
            g_004FC438->m_14->Get(params[1],
                                  (unsigned short)params[2])) {
            return 1;
        }
    }
    return 0;
}

// 0x00475a40 (SetObjectsDefaultCameraCol): byte at g+0x5c set
// from params[1] truthiness, g null-checked in each arm.
int Func00475A40(void *amx, int *params)
{
    if (params[1]) {
        if (g_004FC438) {
            g_004FC438->m_5c = 1;
        }
    } else {
        if (g_004FC438) {
            g_004FC438->m_5c = 0;
        }
    }
    return 1;
}
