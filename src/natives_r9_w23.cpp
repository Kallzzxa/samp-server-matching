// Batch 20 round 9 worker 23: PAWN natives
// NetStats_MessagesRecvPerSecond, NetStats_ConnectionStatus,
// NetStats_GetIpPort, GetPlayerWeapon, GetPlayerArmour.
// Placeholder names encode addresses. Static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern int Helper0046FCB0(void *amx, int addr, char *buf, int size);

#pragma pack(push, 1)
struct CIdW23 {
    unsigned int m_0;
    unsigned short m_4;
    char *Method0044EF80(int flag); // PlayerID::ToString
};
#pragma pack(pop)

struct CRakW23 {
    virtual void V0(); virtual void V1(); virtual void V2();
    virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8();
    virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26();
    virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32();
    virtual void V33(); virtual void V34(); virtual void V35();
    virtual void *V00473B70(CIdW23 id);              // slot 0x90
    virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42();
    virtual void V43(); virtual void V44(); virtual void V45();
    virtual void V46(); virtual void V47(); virtual void V48();
    virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52(); virtual void V53(); virtual void V54();
    virtual void V55(); virtual void V56(); virtual void V57();
    virtual void V58();
    virtual CIdW23 *GetId(CIdW23 *out, int id);       // slot 0xec
};

#pragma pack(push, 1)
struct CPlayerW23 {
    char _pad[0xa2];
    unsigned char m_a2;
    char _pad2[0x2d0d - 0xa3];
    int m_2d0d;
};
#pragma pack(pop)

struct CPlayerPoolW23 {
    char _pad[0x25d84];
    CPlayerW23 *m_25d84[1000];
    // Inline getter, positive form (w5/w6/w12 template):
    // orig cmp ax,0x3e8 / jae straight to the -1 block,
    // single m_25d84 load reused for the null test and
    // the weapon byte, jne over the -1 block to success.
    CPlayerW23 *GetPlayer(unsigned short id)
    {
        if (id < 1000) {
            return m_25d84[id];
        }
        return 0;
    }
};

struct CNetW23 {
    char _pad[8];
    CPlayerPoolW23 *m_8;
    char _pad2[0x40 - 0xc];
    CRakW23 *m_40;
};

extern CNetW23 *g_004FC438;

// 0x00473950 (PAWN native: NetStats_MessagesRecvPerSecond)
int Func00473950(void *amx, int *params)
{
    CIdW23 id;
    CRakW23 *rak = g_004FC438->m_40;
    rak->GetId(&id, params[1]);
    char *stats = (char *)rak->V00473B70(id);
    if (stats) {
        char *sub = stats + 0x2f8;
        if (sub) {
            return *(int *)(sub + 0x124);
        }
    }
    return 0;
}

// 0x00473a90 (PAWN native: NetStats_ConnectionStatus)
int Func00473A90(void *amx, int *params)
{
    CIdW23 id;
    CRakW23 *rak = g_004FC438->m_40;
    rak->GetId(&id, params[1]);
    char *stats = (char *)rak->V00473B70(id);
    if (stats) {
        return *(int *)(stats + 0xcb0);
    }
    return -1;
}

// 0x00473af0 (PAWN native: NetStats_GetIpPort)
int Func00473AF0(void *amx, int *params)
{
    CIdW23 id;
    CRakW23 *rak = g_004FC438->m_40;
    rak->GetId(&id, params[1]);
    if (rak->V00473B70(id)) {
        return Helper0046FCB0(amx, params[2],
                              id.Method0044EF80(1), params[3]);
    }
    return 0;
}

// 0x00473c40 (PAWN native: GetPlayerWeapon)
// Single lookup via the inline getter (raw params[1],
// implicit truncation), pointer reused in eax. CI
// 49079888636: positive if(player) laid success out
// fallthrough with the -1 block last (jae +0x22,
// je +0x0b); orig has the merged -1 block inline
// before success (jae +0x17, jne +0x04 over it), the
// sequential early-return-guard layout (cf. matched
// DestroyPickup 0x004708a0: if(!pool) return 0;
// return ...; = test/jne over the inline fail block).
int Func00473C40(void *amx, int *params)
{
    CPlayerW23 *player = g_004FC438->m_8->GetPlayer(params[1]);
    if (!player) {
        return -1;
    }
    return player->m_a2 & 0x3f;
}

// 0x00473dd0 (PAWN native: GetPlayerArmour)
// Orig asm is byte-identical to matched GetPlayerHealth
// (0x004711b0, w6) except the field offset m_2d0d vs
// m_2d09, so copy that shape exactly: local unsigned
// short id, nested positive guard, player local kept
// in esi across amx_GetAddr, cell local inside.
int Func00473DD0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW23 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            int *cell;
            Helper00403100(amx, params[2], (int *)&cell);
            *cell = player->m_2d0d;
            return 1;
        }
    }
    return 0;
}
