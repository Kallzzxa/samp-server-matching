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
/* B20R21: forceinline helper shape for the state/seat
   tail.  Every prior axis reshaped control flow inside
   the native body itself (nested-positive, else arm,
   !=2&&!=3, switch, goto seat label B20R20, ternary,
   flat guard, sequential ifs, else-if, single-exit
   result local) and VC always laid the seat load as
   fallthrough with merged -1 last (+8 jae/je disps,
   state-3 jne vs orig je).  Moving the state test and
   both returns into a __forceinline helper changes the
   inliner tree the block placer sees (the template-
   shaped helper lever that flipped the target natives):
   the helper's -1 return can become the fallthrough
   after cmp cl,2/je seat(+9)/cmp cl,3/je seat(+4) with
   the seat load out-of-line, orig block order, while
   the outer bound/player guards and their merged -1
   are unchanged. */
static __forceinline int Seat00471E30(CPlayerW10 *player)
{
    if (player->m_2f95 == 2 || player->m_2f95 == 3)
        return player->m_3021;
    return -1;
}

int Func00471E30(void *amx, int *params)
{
    /* B20R15: fully flat negated guard with the
       player load as an assignment inside the
       condition. Prior axes kept an outer nested
       bound block (nested-positive/else/switch/
       goto/ternary/flat player+state), so the
       merged -1 sat after the seat fallthrough
       (jae disp 0x2f vs orig 0x27, player je 0x18
       vs 0x10, state-3 jne vs orig je). Here every
       failure jumps forward to the single -1 block
       immediately after the tests and the seat
       load is the out-of-line fallthrough after it:
       jae fail / test player,je fail / cmp cl,2,
       je seat / cmp cl,3,je seat / or eax,-1 / ret
       / movzx seat / ret, orig block order. */
    /* B20R16: sequential state-equality returns inside
       nested-positive bound/player guards. Prior axes used
       a combined state test (|| / !=2 && !=3, else arm,
       switch, goto, ternary, flat negated guard), which VC
       lays out seat-first with state-3 jne and the merged
       -1 last (jae/je disps +8, state je 0x05 vs orig
       0x09). Two separate ifs returning the same seat
       expression tail-merge into one out-of-line seat
       block: cmp cl,2 / je seat (+9 over cmp+je+or+ret) /
       cmp cl,3 / je seat (+4) / or eax,-1 / ret / movzx
       seat / ret, with bound jae and player je targeting
       that fallthrough -1 -- orig block order. */
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW10 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            /* B20R17: else-if chain with explicit else
               return -1. Prior axes: combined ||/&& test,
               else arm on the combined test, switch, goto,
               ternary, flat negated guard, and sequential
               independent ifs (B20R16, still seat fallthrough
               with -1 last: jae/je disps +8, state je 0x05
               vs orig 0x09, state-3 jne vs je). An else-if
               ladder makes the final else the natural
               fallthrough after both cmps and both seat
               returns tail-merge into one out-of-line block:
               cmp cl,2/je seat(+9)/cmp cl,3/je seat(+4)/
               or eax,-1/ret/movzx seat/ret, orig order. */
            /* B20R18: single-exit result local initialized
               to -1, seat assigned conditionally, one return.
               Prior axes all kept multiple return statements
               (combined ||/&&, else arm, switch, goto, ternary,
               flat negated guard, sequential ifs, else-if ladder
               B20R17) and VC laid the seat load as fallthrough
               with the merged -1 last (jae/je disps +8, state-3
               jne vs orig je). With no seat return to place, the
               -1 value is materialised before the state cmps and
               both equality tests jump forward over the return
               to the single seat assignment, matching orig
               cmp cl,2/je +9/cmp cl,3/je +4/or eax,-1/ret/
               movzx seat/ret block order. */
            /* B20R20: explicit goto seat label placed
               after the inner return -1.  Prior return-
               based forms (sequential ifs, else-if,
               combined tests) let VC reorder the merged
               seat block as fallthrough with -1 last
               (+8 disps, state-3 jne).  A named label
               anchors block order: cmp cl,2/je seat(+9)/
               cmp cl,3/je seat(+4)/or eax,-1/ret/seat:
               movzx/ret, outer -1 merging into inner. */
            return Seat00471E30(player);
        }
    }
    return -1;
}
