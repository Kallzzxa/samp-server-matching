// Batch 20 round 9 worker 32: PAWN natives
// SetDisabledWeapons / EnableZoneNames /
// AttachPlayerObjectToPlayer / GetPlayerWantedLevel /
// GetPlayerFightingStyle.  Placeholder names encode
// addresses.  Never run the original binary; static only.

extern void Helper00491FA0(const char *fmt, ...); // logprintf

extern char g_sz004BE720[];
extern char g_sz004BE77C[];
extern char g_sz004BE7B0[];

#pragma pack(push, 1)
struct CPlayerW32 {
    char _pad[0x301f];
    unsigned char m_301f; // wanted level
    unsigned char m_3020; // fighting style
};
#pragma pack(pop)

struct CPlayerPoolW32 {
    char _pad[0x24de4];
    void *m_24de4[1000]; // connected flags/players
    CPlayerW32 *m_25d84[1000];
    // Inline getter: orig re-checks id < 1000 (second
    // CMP AX,0x3e8, JB to the load; fallthrough XOR ECX,ECX
    // then byte load off ECX+0x3020) after the connected
    // check, then loads m_25d84[id].
    CPlayerW32 *GetPlayerW32(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW32 {
    char _pad[8];
    CPlayerPoolW32 *m_8;
};

extern CNetW32 *g_004FC438;

// 0x00475e90 (PAWN native: SetDisabledWeapons, deprecated)
// Orig: PUSH string, CALL logprintf, ADD ESP,4, MOV EAX,1.
int Func00475E90(void *amx, int *params)
{
    Helper00491FA0(g_sz004BE720);
    return 1;
}

// 0x00475eb0 (PAWN native: EnableZoneNames, deprecated)
// Orig: PUSH string, CALL logprintf, ADD ESP,4, MOV EAX,1.
int Func00475EB0(void *amx, int *params)
{
    Helper00491FA0(g_sz004BE77C);
    return 1;
}

// 0x00475ed0 (PAWN native: AttachPlayerObjectToPlayer,
// deprecated) Orig: PUSH string, CALL logprintf,
// ADD ESP,4, XOR EAX,EAX (returns 0, unlike the two above).
int Func00475ED0(void *amx, int *params)
{
    Helper00491FA0(g_sz004BE7B0);
    return 0;
}

// 0x00475ee0 (PAWN native: GetPlayerWantedLevel)
// Orig: AX=id checked first, no pool/connected test;
// EDX=g, ECX=movzx AX, EAX=g->m_8->m_25d84[id] tested,
// MOVZX EAX,BYTE [EAX+0x301f]; else XOR EAX,EAX.
int Func00475EE0(void *amx, int *params)
{
    if ((unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_25d84[(unsigned short)params[1]]) {
        return g_004FC438->m_8
            ->m_25d84[(unsigned short)params[1]]->m_301f;
    }
    return 0;
}

// 0x00475f10 (PAWN native: GetPlayerFightingStyle)
// Orig: EAX=g, ECX=pool tested (no g null test), AX=id,
// PUSH ESI / ESI=m_24de4[id] / TEST / POP ESI connected
// check, then inline GetPlayerW32 re-checks AX<1000 (JB to
// the m_25d84 load, fallthrough XOR ECX,ECX) and byte
// [player+0x3020] is returned unchecked; else 4.  Pool and
// id locals with nested checks (GetPlayerCameraMode shape):
// the flat && chain with inline casts let VC7.1 CSE away
// the re-check and the PUSH/POP ESI (obj 67 vs orig 82).
int Func00475F10(void *amx, int *params)
{
    CPlayerPoolW32 *pool = g_004FC438->m_8;
    if (pool) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && pool->m_24de4[id]) {
            return pool->GetPlayerW32(id)->m_3020;
        }
    }
    return 4;
}
