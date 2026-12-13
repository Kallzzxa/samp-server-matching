// Batch 20 round 9 worker 16: Pawn natives
// GetVehicleParamsCarWindows, SetPlayerScore, GetPlayerScore,
// GetPlayerMoney, GetPlayerAmmo.
// Placeholder names encode addresses. Static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

#pragma pack(push, 1)
struct CPlayerW16 {
    char _pad[0x3034];
    struct {
        short m_0;
        short m_2;
    } m_3034[13];
    char _pad2[0x3075 - (0x3034 + 13 * 4)];
    unsigned char m_3075;
    int Method004841A0(unsigned char weapon); // weapon -> slot, -1 if none
};
#pragma pack(pop)

struct CPlayerPoolW16 {
    char _pad[0x1394];
    int m_1394[1000]; // score
    int m_2334[1000]; // money
    char _pad2[0x24de4 - (0x2334 + 1000 * 4)];
    void *m_24de4[1000]; // slot state
    CPlayerW16 *m_25d84[1000];
    // Register temp seats slot in esi (orig push esi /
    // mov esi,m_24de4[id] / test / pop esi in
    // SetPlayerScore; cf. matched w26/w27 template).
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
    // Inline setter (this=ecx) for SetPlayerScore only:
    // params[1]/params[2] are consumed as arguments
    // before `this` is needed, so params can sit in
    // ecx (orig mov ecx,[esp+8]) and be overwritten by
    // the pool load after the bound jae; id in ax,
    // score speculated into edx between cmp and jae.
    // The guard+store form kept params live for the
    // store index, seating it in eax and costing +5.
    // B20R10F: __forceinline (proven inline-setter axis);
    // sole caller is Func00472AD0 below, no matched shape
    // uses this decl.
    __forceinline int SetScore(unsigned short id, int score)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_24de4[id];
        if (!e) {
            return 0;
        }
        m_1394[id] = score;
        return 1;
    }
};

struct CVehW16 {
    char *Method004899C0(); // vehicle params block (this + 0xef)
};

struct CVehPoolW16 {
    char _pad[0x2014];
    void *m_2014[2000]; // slot state
    CVehW16 *m_3f54[2000];
    // w15/w27 shape: register temp = orig esi slot
    // load/test, so GetAt's bound re-check (orig
    // re-cmp ax,2000 / jb / xor ecx,ecx) is not
    // CSE'd away (plain guard + Get was 8B short).
    int GetSlotState(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        register void *e = m_2014[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    CVehW16 *GetAt(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_3f54[id];
    }
};

struct CNetW16 {
    char _pad[8];
    CPlayerPoolW16 *m_8;
    CVehPoolW16 *m_c;
};

extern CNetW16 *g_004FC438;

// 0x00472a00 (PAWN native: GetVehicleParamsCarWindows)
int Func00472A00(void *amx, int *params)
{
    // Pool local: orig mov eax,g / mov ecx,[eax+0xc],
    // pool in ecx through GetSlotState/GetAt (w15
    // GetVehicleParamsCarDoors, identical orig asm).
    CVehPoolW16 *pool = g_004FC438->m_c;
    if (pool && pool->GetSlotState((unsigned short)params[1])) {
        char *s = pool->GetAt((unsigned short)params[1])
                      ->Method004899C0();
        int *cell;
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = s[0xc];
        Helper00403100(amx, params[3], (int *)&cell);
        *cell = s[0xd];
        Helper00403100(amx, params[4], (int *)&cell);
        *cell = s[0xe];
        Helper00403100(amx, params[5], (int *)&cell);
        *cell = s[0xf];
        return 1;
    }
    return 0;
}

// B20R10: setter call seated params in edx and
// speculated the pool (this=ecx) load before the jae
// (+0x1 obj 54 vs orig 4c, +0xd obj 0d vs orig 51).
// Dose: nested-positive inline casts + direct slot
// test, no register temp / id / score locals.  Orig
// fail is at the end (jae/je to xor eax), params in
// ecx, score speculated into edx between cmp and
// jae, pool then overwrites ecx, id movzx eax; with
// eax=id, ecx=pool, edx=score the slot load temp is
// forced to esi and its push/pop shrink-wraps around
// load+test after the jae (w07 direct-slot-test
// reasoning; flat && / register e hoisted push esi
// above the jae with a duplicated pop).  Inline
// g_004FC438->m_8 twice CSEs pool in ecx for the
// store.  Predicted orig 58 bytes exactly.
// B20R10F: nested-positive direct slot test did not
// flip (CI 49085288425: +0x1 obj 54 vs orig 4c params
// still edx, +0xc obj 73 jae vs orig 8b -- no score
// speculation between cmp and jae).  Fresh axis:
// __forceinline setter (proven forceinline
// GetSlotState + inline setter axis) -- restore the
// SetScore call with the decl now __forceinline, so
// argument materialisation consumes params[1]/[2]
// first (params ecx, id ax, cmp ax,1000, score edx
// speculated between cmp and jae) and this=pool
// overwrites ecx only after the jae; register e in
// the setter seats the slot temp in esi with push/pop
// shrink-wrapped around load+test, store via
// ecx+eax*4+0x1394, merged xor-eax fail at end.
// Predicted orig 58 bytes exactly.
// 0x00472ad0 (PAWN native: SetPlayerScore)
int Func00472AD0(void *amx, int *params)
{
    // B20R11F: forceinline setter still seats params
    // in edx (CI +0x1 obj 54 vs orig 4c) and loads
    // pool before the jae (+0xd).  Fresh axis: id
    // local only + direct nested slot test, score
    // read inline in the store so params stays in
    // ecx until params[2] speculates into edx
    // between cmp ax,1000 and jae, pool then
    // overwrites ecx after the jae; register e
    // seats slot in esi, inline g CSEs pool for
    // the store, merged xor-eax fail at end.
    /* B20R12: extract BOTH id and score into locals
       before the guard (prior axes kept params live
       into the store/setter call, seating it in edx:
       +0x1 obj 54 vs orig 4c).  With params dead
       after the two loads it can sit in ecx
       (mov ecx,[esp+8] / mov ax,[ecx+4]), the score
       local speculates into edx between cmp ax,1000
       and jae (orig 8b 51 08 at +0xc), and pool then
       overwrites ecx after the jae; register e
       seats the slot in esi, merged xor-eax fail. */
    // B20R13: flat && with entry assignment as
    // second operand and score read inline in the
    // store (extracting score to a local, R12,
    // blew diff to 32).  Params is only consumed
    // by the id load before the guard, so it can
    // seat ECX, with params[2] speculating into
    // EDX between cmp ax,1000 and jae as in orig;
    // pool load sits in the second operand, after
    // the jae, overwriting ECX.
    /* B20R14: single register temp on the SCORE,
       direct slot test with no register entry temp.
       R12 extracted id+score but also kept register
       e (two register temps competing, diff blew to
       32); R13 kept params[2] live into the store,
       seating params in edx (+0x1 obj 54 vs orig 4c)
       with jae right after cmp (+0xc obj 73 vs orig
       8b).  Here params is dead after the two local
       loads so it seats ecx (mov ecx,[esp+8] /
       mov ax,[ecx+4]); as in matched GetPlayerMoney
       below, VC schedules cmp ax,1000 between the id
       load and the second local's load, speculating
       register score into edx (orig 8b 51 08 at
       +0xc) before the jae; pool then overwrites ecx
       and, with eax=id/ecx=pool/edx=score, the direct
       slot-test temp is forced to esi. */
    /* B20R15: score local declared/loaded BEFORE
       id (declaration-order swap; R14 added the
       register score but kept id first, params
       still seated edx +0x1 obj 54 vs orig 4c and
       jae immediately after cmp +0xc obj 73 vs
       orig 8b). Consuming params[2] first lets
       params seat ecx for both loads, with the
       cmp ax,1000 scheduled between the ax load
       and the score load speculating into edx
       (orig 8b 51 08) before the jae, pool then
       overwriting ecx. Guard/store unchanged. */
    /* B20R16: comma assignment as guard's first operand
       (R14/R15 score locals, either order, kept params
       live across the jae in edx, +0x1 obj 54 vs orig 4c,
       jae right after cmp +0xc obj 73 vs orig 8b: VC
       rematerialised params[2] after the branch instead
       of speculating it).  Making the score load part of
       the condition expression itself, sequenced before
       the id<1000 test, forces params dead after the
       load so it seats ecx (mov ecx,[esp+8] /
       mov ax,[ecx+4]) and lets the independent cmp
       ax,1000 schedule between the ax load and the score
       load speculating into edx (orig 8b 51 08 at +0xc)
       before the jae; pool then overwrites ecx, slot
       temp forced to esi, merged xor-eax fail. */
    /* B20R17: named pool local (matched-twin axis;
       R10-R16 all used inline g_004FC438->m_8 CSE or a
       setter this-arg, never a pool local, and params
       kept seating edx +0x1 obj 54 vs orig 4c with jae
       right after cmp +0xc obj 73 vs orig 8b).  Matched
       GetPlayerMoney below is id local + pool local +
       flat &&, seating id ax/eax and pool ecx loaded
       between cmp and jae.  Here score is extracted
       between id and pool so params dies after both
       loads and can seat ecx (mov ecx,[esp+8] /
       mov ax,[ecx+4]), score speculates into edx
       (orig 8b 51 08 at +0xc) between cmp ax,1000 and
       jae, and the named pool then overwrites ecx for
       the slot test/store, slot temp forced to esi. */
    /* B20R18: pool local born INSIDE the id guard
       (declaration-placement axis; R17 named pool before
       the flat &&, R10 nested-positive had no locals,
       R12-R16 kept pool inline/setter-this). With pool
       not yet born, params is dead after the id/score
       loads and can seat ecx (orig mov ecx,[esp+8],
       +0x1 4c not obj 54), score speculates into edx
       between cmp ax,1000 and jae (orig 51 at +0xd),
       then pool overwrites ecx after the jae for the
       slot test/store, slot temp forced to esi, merged
       xor-eax fail at end. */
    /* B20R20: drop register on id (obj 58, ndiff 4:
       +0x1 obj 54 params=edx vs orig 4c ecx, +0x6 obj
       4a id=cx vs orig 41 ax, +0x9/a obj 81 f9 cmp
       cx,1000 vs orig 3d e8 cmp ax,1000 -- register
       priority seated id in ecx, pushing params to
       edx and costing the longer cmp form).  Plain
       unsigned short id as in matched GetPlayerMoney
       below should seat id ax / params ecx, restore
       cmp ax,1000 and let score speculate into edx
       between cmp and jae (orig 8b 51 08). */
    /* B20R21: named register temp for the params
       pointer itself (prior axes: register id R20
       seated id in cx pushing params to edx, +0x1
       obj 54 vs orig 4c / cmp cx,1000 81 f9 vs orig
       cmp ax,1000 3d e8; register score/e, locals
       either order, comma, pool placement, setter
       and direct/flat/nested guards all kept params
       in edx).  R20 proved the first register temp
       claims ecx in this body, so giving that claim
       to a params alias should seat params in ecx
       (orig mov ecx,[esp+4] / mov ax,[ecx+4] /
       cmp ax,1000), id falling to ax/eax and score
       speculating into edx between cmp and jae
       (orig 8b 51 08), pool then overwriting ecx. */
    /* B20R22: register temp on the POOL local, born
       inside the id guard (register id R20 seated id in
       cx, register params-alias R21 still left params in
       edx/id in cx: +0x1 obj 54 vs orig 4c, cmp cx,1000
       81 f9 vs orig cmp ax,1000 3d e8; register score/e
       and every guard/local-order form also kept that
       coloring).  R20/R21 show the first register claim
       wins ecx in this body, so give that claim to the
       pool -- the one value orig actually keeps in ecx
       after the jae.  With ecx reserved for pool, id
       cannot seat cx and falls to ax (cmp ax,1000),
       params seats ecx for the id/score loads (mov
       ecx,[esp+8] / mov ax,[ecx+4]) with score
       speculating into edx between cmp and jae, and pool
       then overwrites ecx for the slot test/store, slot
       temp forced to esi.  Register-pool was never tried;
       prior register temps were id/score/entry/params. */
    /* B20R23: template-shaped pool access (proven
       lever CI 49109384945 flipped GetPlayerTarget-
       Player/Actor in natives_tmpl.cpp: pack-style
       overlay, plain Is() helper returning the used[]
       int, ushort id local, pool local).  R10-R22 all
       used direct slot test / setter / register temps
       and kept params=edx, id=cx (+0x1 obj 54 vs orig
       4c, cmp cx,1000 81 f9 vs orig cmp ax,1000 3d e8).
       Is() makes pool the this=ecx claimant at the
       bound check, so id falls to ax and params can
       seat ecx for the id/score loads, score
       speculating into edx between cmp ax,1000 and
       jae; used[] int return avoids the booleanised
       register-e slot temp of GetSlotState/SetScore.
       Local overlay avoids touching the shared pool
       struct used by matched twins in this file. */
    struct CPoolIsW16 {
        char _pad[0x24de4];
        int m_used[1000];
        int Is(unsigned short i)
        {
            return m_used[i];
        }
    };
    CPoolIsW16 *pool;
    int score = params[2];
    /* B20R24: bound split out of Is() into a flat &&
       first operand, pool load sequenced in the second
       operand (R23 template Is() fixed the coloring --
       prefix now matches to +0xf: params ecx, id ax,
       cmp ax,1000, score edx speculated -- but the
       pre-loaded pool local / this-arg materialised
       mov ecx,[g_004FC438] at +0xf where orig has
       73 26 jae fail, pool load only at +0x11).
       Short-circuit && cannot evaluate the g->m_8
       deref before the jae, so orig order cmp / score
       load / jae / mov ecx,[g] / mov ecx,[ecx+8]
       should emit; Is() drops its now-redundant bound
       re-check (single cmp as orig), id/score locals
       and used[] int return keep the R23 coloring,
       store reloads g->m_8 CSE'd in ecx. Prior flat
       && (R13) had direct slot test + params live
       into the store; pool-inside-guard (R18) had no
       Is() this-claimant. Same semantics: Is() only
       reached with id < 1000. */
    /* B20R25: uninitialized named pool local, assigned
       as the flat && second operand (R24 inline g deref
       in the second operand lost the R23 coloring:
       params edx +0x1 obj 54 vs orig 4c, id cx +0x6 obj
       42 vs orig 41, jae at +0xc obj 73 vs orig score
       load 8b 51; R23 pre-loaded pool local kept params
       ecx/id ax/score edx but materialised the pool load
       before the jae). A named pool local is the this=ecx
       claimant that restored coloring in R23, while the
       assignment expression in the short-circuit second
       operand cannot evaluate before the jae, so orig
       order cmp ax,1000 / score edx / jae / pool ecx
       should emit; store through the same pool local
       (cast back to the shared pool type) keeps pool
       CSE'd in ecx with no g reload. Prior comma/
       assignment axes were score-first-operand R16 and
       pool-inside-guard without Is() R18; an assignment-
       operand pool local with Is() was never tried. */
    /* B20R26: nested-positive guard with a volatile
       read of g_004FC438 for the pool assignment
       inside the guard (R23 pre-loaded pool local +
       Is() fixed the coloring -- params ecx, id ax,
       cmp ax,1000, score edx speculated -- but the
       pool load speculated above the jae; R24/R25
       flat-&& assignment operand lost the coloring
       back to params edx / id cx, +0x1 obj 54 vs
       orig 4c, cmp cx,1000 81 f9 vs orig cmp
       ax,1000 3d e8).  Nested-positive keeps the
       merged xor-eax fail at the end as orig, and
       the volatile g read is an observable access
       the scheduler cannot speculate above the jae,
       so the pool load emits after the jae
       overwriting ecx, while the pre-declared pool
       local + Is() this-claimant keeps the R23
       coloring.  Volatile-read / nested-positive
       with Is() was never tried; prior volatile
       axes in this file: none.  Same semantics:
       Is() only reached with id < 1000, same pool
       pointer, same store. */
    /* B20R27: pool local declared FIRST, before
       id/score, plain (non-volatile) assignment
       inside the nested-positive guard (R23 pool
       initialized before the guard restored the
       coloring -- params ecx, id ax, cmp ax,1000,
       score edx -- but its load speculated above
       the jae; R26 pool declared after id/score
       with a volatile g read inside the guard lost
       the coloring back to params edx / id cx,
       +0x1 obj 54 vs orig 4c, cmp cx,1000 81 f9 vs
       orig cmp ax,1000 3d e8).  Declaration order
       is the allocator seating order, so birthing
       the pool claimant ahead of id/score should
       reserve ecx for pool and seat id in ax while
       the in-guard assignment still cannot emit
       before the jae; pool then overwrites ecx for
       Is()/store, merged xor-eax fail at end.
       Pool-first declaration was never tried; prior
       pool placements were initialized-before-guard
       R23, born-inside R18/R22, declared-after-id/
       score R25/R26. Same semantics. */
    /* B20R28: drop the id local, inline
       (unsigned short)params[1] casts in guard/Is/
       store (R23-R27 ushort id local + Is() kept
       params=edx/id=cx, +0x1 obj 54 vs orig 4c,
       cmp cx,1000 81 f9 vs orig cmp ax,1000 3d e8;
       inline casts were only tried pre-Is with
       direct slot test R10 and no score local).
       Params must stay live as the base for the
       guard/Is/store id reloads, seating it in
       ecx (orig mov ecx,[esp+8] / mov ax,[ecx+4]
       / cmp ax,1000) with score speculating into
       edx between cmp and jae, pool overwriting
       ecx after the jae; matched GetPlayerScore
       below uses exactly these inline casts. */
    if ((unsigned short)params[1] < 1000) {
        pool = (CPoolIsW16 *)g_004FC438->m_8;
        if (pool->Is((unsigned short)params[1])) {
            ((CPlayerPoolW16 *)pool)->m_1394[(unsigned short)params[1]] = score;
            return 1;
        }
    }
    return 0;
}

// 0x00472b10 (PAWN native: GetPlayerScore)
int Func00472B10(void *amx, int *params)
{
    // Sequential separate early-return guards (fix
    // round 3, w54/w55 matched shape): orig jae to the
    // xor eax,eax block in the middle, slot test jne
    // over it to the score load.  The flat || form laid
    // success inline with je to a trailing fail block
    // (same 48 bytes, layout flipped).  No pool local:
    // orig loads pool in ecx only after the jae, and
    // the inline g_004FC438->m_8 CSE retains it for
    // the score load.
    if ((unsigned short)params[1] >= 1000) {
        return 0;
    }
    if (!g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        return 0;
    }
    return g_004FC438->m_8->m_1394[(unsigned short)params[1]];
}

// 0x00472b40 (PAWN native: GetPlayerMoney)
int Func00472B40(void *amx, int *params)
{
    // Unsigned short id local (inline casts seated
    // pool in eax via 5B mov eax,g, obj 47 vs orig
    // 48; orig id in ax/eax, pool in ecx loaded
    // between cmp and jae).
    unsigned short id = (unsigned short)params[1];
    CPlayerPoolW16 *pool = g_004FC438->m_8;
    if (id < 1000 && pool->m_24de4[id]) {
        return pool->m_2334[id];
    }
    return 0;
}

// 0x00472c50 (PAWN native: GetPlayerAmmo)
int Func00472C50(void *amx, int *params)
{
    // Unsigned short id local, as GetPlayerMoney
    // (obj 82 vs orig 83; orig id ax/eax, pool ecx).
    unsigned short id = (unsigned short)params[1];
    CPlayerPoolW16 *pool = g_004FC438->m_8;
    if (id < 1000 && pool->m_24de4[id]) {
        CPlayerW16 *player = pool->m_25d84[id];
        int slot = player->Method004841A0(player->m_3075);
        if (slot == -1) {
            return 0;
        }
        return player->m_3034[slot].m_0;
    }
    return 0;
}
