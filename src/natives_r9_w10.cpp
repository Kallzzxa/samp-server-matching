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
/* B20R22: template-shaped pool access for the WHOLE
   native (pack(1) At() inline helper + ushort id, the
   shape that flipped GetPlayerTargetPlayer/Actor).
   Prior axes reshaped only the body/tail (nested,
   else, !=&&, switch, goto, ternary, flat guard,
   sequential/else-if, single-exit, B20R21 forceinline
   state/seat tail with outer nested guards kept) and
   VC always laid seat fallthrough, merged -1 last
   (jae/je +8, state-3 jne vs orig je).  Here the
   bound+slot load move into At() and the body is one
   flat p && (state==2||state==3) test, so the inliner
   tree differs at the guard, not just the tail: At's
   null return merges with the state-fail path into
   the -1 block placed right after cmp cl,2/je seat
   (+9)/cmp cl,3/je seat (+4), seat load out-of-line
   after or eax,-1/ret -- orig block order. */
#pragma pack(push, 1)
struct P00471E30 {
    char z[0x2f95];
    unsigned char state;
    char y[0x3021 - 0x2f96];
    unsigned char seat;
    /* B20R37: player-member Seat() tail (this=eax).
       Orig: mov cl,[eax+0x2f95]; cmp cl,2; je seat(+9);
       cmp cl,3; je seat(+4); or eax,-1; ret; seat:
       movzx eax,[eax+0x3021]; ret.  Prior boundaries
       were pool-member Seat(i)/At/Is, free helper
       (pool,id) and in-body shapes (||, else, ternary,
       switch, goto, empty-then R36); all laid seat
       fallthrough, merged -1 last (jae/je +8, cmp cl,3
       jne).  A member on the player itself is the
       untried inliner boundary: this is already eax
       from the slot load, state/seat are this-relative
       exactly as orig, and the member's -1 return is
       its fallthrough after cmp/je seat, seat load
       out-of-line -- orig block order. */
    int Seat()
    {
        if (state == 2 || state == 3) {
            return seat;
        }
        return -1;
    }
};
struct PP00471E30 {
    char a[0x25d84];
    P00471E30 *pl[1000];
    P00471E30 *At(unsigned short i)
    {
        if (i >= 1000) return 0;
        return pl[i];
    }
    /* B20R27: template-shaped Is() bool guard plus
       At() slot load inside it, in the free helper
       below.  Prior axes used At() alone returning
       the player pointer (B20R22/B20R24/B20R26) or
       reshaped control flow/helpers, and VC always
       laid the seat load fallthrough with merged -1
       last (jae/je disps +8, state-3 jne vs orig
       je).  Splitting the guard into an Is() bool
       test (bound+slot-nonnull, the shape that
       flipped the target natives) with the slot
       reloaded via At() inside changes the inliner
       tree at the guard: Is-false and state-fail
       merge into the -1 fallthrough after cmp
       cl,2/je seat(+9)/cmp cl,3/je seat(+4), seat
       load out-of-line after or eax,-1/ret, orig
       block order.  Same checks, same returns. */
    bool Is(unsigned short i)
    {
        return i < 1000 && pl[i] != 0;
    }
    /* B20R24: whole-body member helper Seat() on the
       pool struct.  Prior axes split the work across
       boundaries (B20R21 forceinline state/seat tail
       with outer guards in the native, B20R22 At()
       bound/slot only with flat guard in the native,
       B20R23 negated guard) or reshaped control flow
       in the native body, and VC always laid the seat
       load fallthrough with merged -1 last (jae/je
       disps +8, state-3 jne vs orig je).  Moving the
       ENTIRE bound+slot+state+seat body into one
       inline member -- the template-shaped helper
       that flipped the target natives, extended to
       the whole native -- gives the block placer a
       single inlined tree whose -1 return is the
       member fallthrough after cmp cl,2/je seat(+9)
       /cmp cl,3/je seat(+4), seat load out-of-line
       after or eax,-1/ret, exactly orig.  Same
       checks, same returns. */
    int Seat(unsigned short i)
    {
        P00471E30 *p = At(i);
        if (p && (p->state == 2 || p->state == 3)) {
            return p->seat;
        }
        return -1;
    }
};
#pragma pack(pop)

/* B20R25: whole-body FREE __forceinline helper taking
   pool+id as explicit parameters.  Prior boundaries
   were member-shaped (B20R22 At() bound/slot, B20R24
   Seat() member whole body, this in ecx) or reshaped
   control flow in the native; VC kept seat fallthrough
   with merged -1 last (jae/je +8, state-3 jne vs orig
   je).  A free helper changes the inliner tree and
   parameter homes (pool/id as stack-arg copies, no
   this) the block placer sees, aiming for -1 as
   fallthrough after cmp cl,2/je seat(+9)/cmp cl,3/je
   seat(+4) with seat load out-of-line after
   or eax,-1/ret -- orig order.  Same checks/returns. */
__forceinline int Seat00471E30(PP00471E30 *pp,
                               unsigned short id)
{
    /* B20R26: whole body literally in the FREE
       __forceinline helper.  B20R25's free helper
       only delegated to the Seat() member, so the
       inliner tree still rooted in the member body
       (B20R24) and VC kept seat fallthrough with
       merged -1 last (jae/je disps +8, state-3 jne
       vs orig je).  Here bound+slot (At), player
       test, state test and both returns live in
       the free helper itself -- no member body in
       the tree, pool/id as plain stack-arg copies.
       That is the untried boundary: aim is -1 as
       fallthrough after cmp cl,2/je seat(+9)/
       cmp cl,3/je seat(+4), seat load out-of-line
       after or eax,-1/ret, orig block order.
       Same checks, same returns. */
    if (pp->Is(id)) {
        P00471E30 *p = pp->At(id);
        if (p->state == 2 || p->state == 3) {
            return p->seat;
        }
    }
    return -1;
}

int Func00471E30(void *amx, int *params)
{
    /* B20R31: orig asm func_00471e30.s: mov eax,[esp+8];
       mov ax,[eax+4]; cmp ax,1000; jae fail; mov edx,[g];
       movzx ecx,ax; mov eax,[edx+8];
       mov eax,[eax+ecx*4+0x25d84]; test eax,eax; je fail;
       mov cl,[eax+0x2f95]; cmp cl,2; je seat(+9);
       cmp cl,3; je seat(+4); fail: or eax,-1; ret;
       seat: movzx eax,byte [eax+0x3021]; ret.  The B20R28
       bound-first + helper form broke the prefix (obj 66
       vs 65, byte +6 obj 0x48 mov cx,[eax+4] vs orig 0x40
       mov ax,[eax+4]) and every ||/else/ternary/helper
       shape laid the seat load as fallthrough with the
       merged -1 last.  Two separate ifs each returning
       the seat give VC two identical seat-return tails
       to cross-jump into one out-of-line block placed
       after the -1 fallthrough, exactly orig cmp cl,2/
       je seat, cmp cl,3/je seat, or eax,-1/ret, seat.
       Plain nested-positive body (matched GetPlayerColor
       prefix: id in ax, pool via edx) restores the
       prefix; state byte CSEs into cl for both cmps. */
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW10 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            /* B20R32: switch on state. Orig: mov cl,
               [eax+0x2f95]; cmp cl,2; je seat(+9);
               cmp cl,3; je seat(+4); or eax,-1; ret;
               seat: movzx eax,[eax+0x3021]; ret -- both
               cmps je FORWARD to one out-of-line seat
               block after the -1 fallthrough. B20R31's
               two separate ifs instead laid seat as
               fallthrough (cmp cl,3; jne fail, seat
               before fail: jae/je disps +8, first je
               disp 5 vs 9). A two-case switch emits
               cmp/je per case to the shared case body
               with default (-1) as fallthrough, exactly
               orig block order; switch never tried in
               prior ||/else/ternary/helper/if shapes. */
            /* B20R33: switch (R32) still laid seat
               fallthrough, merged -1 last (jae/je +8,
               cmp cl,3 jne vs orig je).  Add explicit
               default: return -1 INSIDE the player
               block: the switch default is the natural
               fallthrough after cmp cl,2/je seat(+9)/
               cmp cl,3/je seat(+4), and the outer -1
               cross-jumps into that same or eax,-1/ret
               block (bound jae/player je target it),
               seat load out-of-line after it -- orig
               order.  No-default switch fell through
               to the outer -1 placed last. */
            /* B20R34: negated ternary, -1 as the THEN
               arm (obj 65, jae/je disps +8, cmp cl,3
               jne vs orig je; switch+default R33 still
               laid seat fallthrough, merged -1 last).
               Every prior ternary/if form put the seat
               return in the then/fallthrough position.
               Here (state!=2 && state!=3) ? -1 : seat:
               short-circuit && makes each equality a
               je FORWARD over the then-arm to the else
               arm, so -1 is the fallthrough after
               cmp cl,2/je seat(+9)/cmp cl,3/je
               seat(+4) and the seat load is out-of-line
               after or eax,-1/ret -- orig block order,
               with the outer -1 cross-jumping into the
               then-arm (bound jae/player je target it).
               Same checks, same returns. */
            /* B20R35: explicit goto seat. Orig block
               order: cmp cl,2/je seat(+9), cmp cl,3/
               je seat(+4), or eax,-1/ret, seat: movzx
               eax,[eax+0x3021]/ret -- seat out-of-line
               AFTER the -1 fallthrough, both cmps je
               forward. R34 negated ternary still laid
               seat fallthrough (jae/je disps +8, first
               je disp 5 vs 9, cmp cl,3 jne vs orig je),
               as did ||/if/switch shapes R31-R33. Two
               forward gotos to a label placed after an
               inner return -1 force exactly orig block
               order; outer -1 cross-jumps into the
               inner or eax,-1/ret. State byte CSEs
               into cl across both cmps (no calls). */
            /* B20R37: see P00471E30::Seat above; outer
               bound/player guards keep the matched
               prefix (id in ax, jae/je to merged -1)
               and cross-jump into the member -1. */
            /* B20R38: switch with default FIRST.
               Orig: mov cl,[eax+0x2f95]; cmp cl,2;
               je seat(+9); cmp cl,3; je seat(+4);
               or eax,-1; ret; seat: movzx eax,
               [eax+0x3021]; ret.  Prior switch doses
               (R32 cases-first, R33 +default last)
               laid seat fallthrough, -1 last.  VC
               emits switch bodies in source order
               after the cmp/je dispatch, so putting
               default (-1) first makes it the
               dispatch fallthrough and the shared
               case body (seat) out-of-line after
               it -- exactly orig.  Outer bound/
               player -1 cross-jumps into default. */
            /* B20R39: loop-break tail. Orig: mov cl,
               [eax+0x2f95]; cmp cl,2; je seat(+9);
               cmp cl,3; je seat(+4); or eax,-1; ret;
               seat: movzx eax,[eax+0x3021]; ret -- both
               cmps je FORWARD to one out-of-line seat
               block after the -1 fallthrough. R38
               switch-default-first still laid seat
               fallthrough (jae/je disps +8, first
               branch jb +0xd vs orig je +9), as did
               ||/if/else/ternary/goto/helper shapes.
               Untried: for(;;) with break on each
               state -- break is a forward je to the
               loop-exit (seat load) placed after the
               loop body, whose fallthrough is return
               -1; outer bound/player -1 cross-jumps
               into it. State byte CSEs into cl. */
            for (;;) {
                if (((P00471E30 *)player)->state == 2) break;
                if (((P00471E30 *)player)->state == 3) break;
                return -1;
            }
            return ((P00471E30 *)player)->seat;
        }
    }
    return -1;
}
