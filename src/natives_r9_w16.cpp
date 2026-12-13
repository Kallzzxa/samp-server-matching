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
/* B20R34: __fastcall free helper (register-arg
   axis; R33 params-as-this still seated params
   in edx +0x1 obj 54 vs orig 4c, jae right after
   cmp +0xc obj 73 vs orig 8b -- a this pointer
   is just another allocator claimant and lost
   ecx to the pool load).  A __fastcall first
   argument is register-fixed to ecx, so the
   inlined body should keep params in ecx for
   mov ax,[ecx+4] / cmp ax,1000 with the score
   load speculating into edx between cmp and
   jae (orig 8b 51 08), pool overwriting ecx
   only after the jae, slot temp forced to esi
   (eax=id/ecx=pool/edx=score), merged xor-eax
   fail.  Body otherwise R32 early returns. */
static __forceinline int __fastcall
SetScoreW16(int *params)
{
    unsigned short id = (unsigned short)params[1];
    /* B20R35: volatile score load (R34 __fastcall
       inlined away the ecx fixing: +0x1 obj 54 params
       edx vs orig 4c ecx, jae right after cmp +0xc
       obj 73 vs orig 8b -- score load sank below the
       jae, freeing edx for params). Orig mov
       edx,[ecx+8] speculated between cmp ax,1000 and
       jae is unconditional. A volatile read is an
       observable access that cannot sink below the
       bound branch, so score loads before the jae;
       with id in ax/eax and pool taking ecx after
       the jae, score is forced to edx and params
       seats ecx for both loads. Volatile was only
       tried on the g_004FC438 pool read (R26), never
       on the score load. Same value/order. */
    int score = *(volatile int *)&params[2];
    /* B20R36: positive flat-&& guard (R35 volatile
       score + __fastcall fixed the colouring: first
       diff moved to +0x10, obj jae 73 19 to a fail
       block in the MIDDLE at +0x2a, slot test jne
       75 03 over xor eax,eax/ret, store after it;
       orig jae 73 26 and je 74 0d both jump forward
       to the trailing xor eax,eax at +0x37 with the
       store falling through). Sequential early
       returns lay the merged fail block mid-body;
       the positive && form lays success inline and
       the single return 0 trailing, matching orig
       branch targets. Volatile score load and
       __fastcall params=ecx seating unchanged, so
       the exact prefix (mov ecx,[esp+8] / mov
       ax,[ecx+4] / cmp ax,1000 / mov edx,[ecx+8]
       between cmp and jae) is preserved; slot temp
       still forced to esi (eax=id/ecx=pool/
       edx=score) with push/pop around load+test. */
    if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
        g_004FC438->m_8->m_1394[id] = score;
        return 1;
    }
    return 0;
}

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
    /* B20R29: struct-layout cluster dose -- single
       pack(1) overlay holding BOTH score array
       (+0x1394) and used array (+0x24de4) as in
       natives_tmpl.cpp template (R23 overlay had
       used only, store cast back to the shared pool
       type; R24-R28 bound-split/assignment/volatile/
       pool-first/inline-cast forms lost coloring to
       params=edx/id=cx, cmp cx,1000).  Restore the
       template shape exactly: ushort id local kills
       params after id/score loads (params seats ecx,
       id ax), pool local initialized before the
       guard is the this=ecx claimant, bound check
       inside Is(), and score born AFTER pool so its
       load is the independent instruction available
       to speculate into edx between cmp ax,1000 and
       jae (orig 8b 51 08), leaving the pool load to
       emit after the jae overwriting ecx; slot temp
       then forced to esi, store via same overlay
       ecx+eax*4+0x1394, merged xor-eax fail. */
/* B20R31: plain orig-shaped body, no pool local /
       Is() overlay / register temps (R23/R29 template
       overlay + score local seated params=edx, pool
       load before jae: +0x1 obj 54 vs orig 4c, +0xd
       obj 0d vs orig 51).  Orig asm order is literal:
       params=ecx, ax=[ecx+4], cmp ax,1000,
       edx=[ecx+8] speculated between cmp and jae,
       pool loaded into ecx only after jae, movzx
       eax,ax, slot temp esi push/pop around
       load+test, store edx at [ecx+eax*4+0x1394].
       That is id+score extracted unconditionally
       (params dead, seats ecx; score load is the
       independent instruction scheduled between cmp
       and jae), bound check first in a flat &&, and
       the pool dereferenced inline only inside the
       guard (CSE retains ecx for the store), slot
       temp forced to esi since eax=id/ecx=pool/
       edx=score.  Prior id+score forms all carried
       an extra claimant (register e R12, pool local
       R17/R18, Is() this R23/R29) that stole ecx. */
    /* B20R32: sequential early-return guards, the
       matched GetPlayerScore twin shape below (R10-R31
       tried nested-positive, flat &&, setter/Is()
       overlays and register temps, never early
       returns; params kept seating edx +0x1 obj 54 vs
       orig 4c, jae right after cmp +0xc obj 73 vs orig
       8b). Orig asm: mov ecx,[esp+8] / mov ax,[ecx+4]
       / cmp ax,1000 / mov edx,[ecx+8] speculated
       between cmp and jae / jae fail-at-end, pool
       overwrites ecx only after the jae, slot temp
       esi push/pop, je fail-at-end, store edx at
       [ecx+eax*4+0x1394], merged xor-eax fail. Both
       orig branches jump forward to the trailing
       fail block with success falling through -- the
       early-return layout, not flat-&&/nested. With
       id+score extracted first params is dead and
       can seat ecx, score speculating into edx in
       the cmp/jae shadow. */
    /* B20R33: params overlay as `this` (R32 early
       returns still params=edx +0x1 obj 54 vs orig
       4c, jae right after cmp +0xc obj 73 vs orig
       8b; R10-R32 claimants were pool/setter-this/
       Is()-this/register id/score/entry/params-alias,
       never params itself as the this=ecx holder).
       Orig ecx holder until the jae IS params:
       mov ecx,[esp+8] / mov ax,[ecx+4] / cmp
       ax,1000 / mov edx,[ecx+8] speculated between
       cmp and jae, pool overwrites ecx only after
       the jae.  A __forceinline method on a params
       overlay makes params the this=ecx claimant
       for both loads, id falls to ax, score is the
       independent load available to speculate into
       edx in the cmp/jae shadow, this dies after
       the loads so pool takes ecx for the slot
       test/store, slot temp forced to esi
       (eax=id/ecx=pool/edx=score), merged xor-eax
       fail at end.  Overlay layout exact: word id
       at +4, dword score at +8. */
    return SetScoreW16(params);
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
