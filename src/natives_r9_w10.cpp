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
// (jae to merged fail); state ||-check inside.
// B20R10: nested-positive alone laid success fallthrough
// with the merged -1 block last (same 65 bytes; jae disp
// 0x2f vs orig 0x27, player je 0x18 vs 0x10, state-2 je
// 0x05 vs 0x09, state-3 jne vs orig je).  Orig has the
// -1 block as fallthrough after the state cmps and the
// seat load out-of-line after it (cmp cl,2 / je +9 /
// cmp cl,3 / je +4 / or eax,-1 / ret / movzx seat).
// Dose: explicit else return -1 on the state check --
// an else arm makes the default the fallthrough block
// and the success return the out-of-line je target
// (smallfuncs13 B18R6 layout), merging with the outer
// -1 that the bound/player jae/je already target.
// B20R10F: else arm did not flip (CI 49085288425, same
// 4 diff bytes: jae/je disps + state-3 jne vs orig je).
// Fresh axis: guard polarity -- invert the state check
// to !=2 && !=3 with an early return -1 inside the
// player block, seat load as the following statement.
// Short-circuit && makes each equality a je over the
// fail block to the seat load, and the merged -1 (inner
// + outer, also the bound/player jae/je target) is the
// natural fallthrough after the cmps -- exactly orig
// cmp cl,2 / je +9 / cmp cl,3 / je +4 / or eax,-1 /
// ret / movzx seat / ret.  Outer nested-positive bound
// + player guards unchanged (prefix already matched).
int Func00471E30(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW10 *player = g_004FC438->m_8->m_25d84[id];
            // B20R11F: switch (B20R11) range-checked
            // (cmp cl,2 / jb +0xd, seat inline before
            // fail, jae disp 0x2f vs orig 0x27).  Orig
            // je's to an out-of-line seat load after the
            // merged -1 fallthrough; explicit goto to a
            // shared seat tail after the inner -1 return
            // encodes exactly that block order (cmp cl,2
            // / je seat / cmp cl,3 / je seat / or eax,-1
            // / ret / movzx seat / ret), state byte CSE'd
            // into CL across both tests.
            /* B20R12: inverted ternary, not goto/else/
               switch/early-return (all kept seat as
               fallthrough, state-3 jne to merged fail,
               jae/je disps +8). VC7 ternary lays the
               true arm as fallthrough and jumps to the
               false arm (cf. CreateObject ternary flip
               in natives_r9_w27): state!=2 je seat,
               state!=3 je seat, or eax,-1 fallthrough,
               movzx seat out-of-line -- orig layout. */
            /* B20R14: flat merged guard -- player and
               state tests in ONE condition, single
               success return, outer -1 sole fallthrough
               (obj 68 vs orig 65, jae disp 0x32 vs orig
               0x27: ret-local merge adds bytes between
               bound jae and -1 block).  Short-circuit
               && / || gives test player / je fail /
               cmp cl,2 / je seat / cmp cl,3 / je seat /
               or eax,-1 / ret / movzx seat, orig block
               order with no merge traffic.  Differs from
               nested-positive/else/switch/goto/early-
               return/ret-local doses, all of which kept
               a separate inner block or merge local. */
        if (player &&
            (player->m_2f95 == 2 ||
             player->m_2f95 == 3)) {
            return player->m_3021;
        }
    }
    return -1;
}
