// Decompiled samp-server functions, batch 20 round 9 worker 10:
// PAWN natives GetPlayerColor / GetPlayerVehicleID /
// GetPlayerSurfingVehicleID / GetPlayerSurfingObjectID /
// GetPlayerVehicleSeat.  Placeholder names encode addresses.
// Never run the original binary; static only.

#pragma pack(push, 1)
struct CPlayerW10 {
    char _pad[0xbc];
    unsigned short m_bc;            // surfing vehicle/object id
    char _pad2[0x2f95 - 0xbe];
    unsigned char m_2f95;           // player state
    char _pad3[0x3021 - 0x2f96];
    unsigned char m_3021;           // vehicle seat
    unsigned short m_3022;          // vehicle id
    int m_3024;                     // color
};
#pragma pack(pop)

struct CPlayerPoolW10 {
    char _pad[0x25d84];
    CPlayerW10 *m_25d84[1000];
};

struct CNetW10 {
    char _pad[8];
    CPlayerPoolW10 *m_8;
};

extern CNetW10 *g_004FC438;

// 0x00471d10 (PAWN native: GetPlayerColor)
int Func00471D10(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW10 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            return player->m_3024;
        }
    }
    return 0;
}

// 0x00471d40 (PAWN native: GetPlayerVehicleID)
int Func00471D40(void *amx, int *params)
{
    CPlayerPoolW10 *pool = g_004FC438->m_8;
    if (pool) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000) {
            CPlayerW10 *player = pool->m_25d84[id];
            if (player) {
                return player->m_3022;
            }
        }
    }
    return 0;
}

// 0x00471d80 (PAWN native: GetPlayerSurfingVehicleID)
int Func00471D80(void *amx, int *params)
{
    CPlayerPoolW10 *pool = g_004FC438->m_8;
    if (pool) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000) {
            CPlayerW10 *player = pool->m_25d84[id];
            if (player && player->m_2f95 == 1) {
                unsigned short surf = player->m_bc;
                if (surf && surf < 2000) {
                    return surf;
                }
            }
        }
    }
    return 0xffff;
}

// 0x00471dd0 (PAWN native: GetPlayerSurfingObjectID)
int Func00471DD0(void *amx, int *params)
{
    CPlayerPoolW10 *pool = g_004FC438->m_8;
    if (pool) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000) {
            CPlayerW10 *player = pool->m_25d84[id];
            if (player && player->m_2f95 == 1) {
                unsigned short surf = player->m_bc;
                if (surf && surf >= 2000 && surf < 4000) {
                    return surf - 2000;
                }
            }
        }
    }
    return 0xffff;
}

// 0x00471e30 (PAWN native: GetPlayerVehicleSeat)
// fix4: sequential early-returns gave jb + inline/duplicated fail
// (71 vs 65). Nested-positive mirrors matched GetPlayerColor prefix
// (jae to merged fail at end); state ||-check inside, -1 fallthrough.
int Func00471E30(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW10 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            if (player->m_2f95 == 2 || player->m_2f95 == 3) {
                return player->m_3021;
            }
        }
    }
    return -1;
}
