// natives_r9_w62.cpp -- Batch 20 round 9 worker 62
// db_* natives sharing the result-table lookup shape of
// matched Func00481BE0 (db_get_field_float, smallfuncs13).

struct CElemW62 {
    int m_0;        // row count
    int m_4;        // field count
    char **m_8;     // field names, then row cells
    int m_c;
    int m_10;       // current row
};

extern int g_004FC408;
extern CElemW62 **g_004FC404;
extern int g_004FC464;
extern void Helper00491FA0(const char *fmt, ...);   // logprintf
extern int Helper0046FCB0(void *amx, int a, void *r, int b);
extern int Helper0049F7F0(const char *s);           // atoi
extern char g_sz004BEB2C[];
extern char g_sz004BEB5C[];
extern char g_sz004BEB90[];
extern char g_sz004BEBC4[];
extern char g_sz004BEBF8[];
extern char g_sz004B6404[];                         // empty string

// 0x00481990 (db_next_row)
int Func00481990(void *amx, int *params)
{
    int id = params[1];
    CElemW62 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    if (!e) {
        if (g_004FC464) {
            Helper00491FA0(g_sz004BEB2C, id);
        }
        return 0;
    }
    if (e->m_10 == e->m_0 - 1) {
        return 0;
    }
    e->m_10++;
    return 1;
}

// 0x004819e0 (db_num_fields)
int Func004819E0(void *amx, int *params)
{
    int id = params[1];
    CElemW62 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    if (!e) {
        if (g_004FC464) {
            Helper00491FA0(g_sz004BEB5C, id);
        }
        return 0;
    }
    return e->m_4;
}

// 0x00481a20 (db_field_name)
// B20R10F dose: goto CFG kept (R10, still obj -2:
// log epilogue cross-jumped into a 2B jmp to the
// final epilogue; orig duplicates xor/pop/ret).
// Fresh axis = return-value provenance: log branch
// returns id & 0, a tail depending on id in IR but
// folding to the same xor eax,eax, so the two
// return-0 tails are no longer identical for the
// tail merger. All plain return-0 shapes (fix1-4,
// goto) merged.
/* B20R21: template-shaped pool access via a forceinline
   ternary lookup helper (the lever that flipped
   GetPlayerTargetPlayer/Actor), replacing the e=0 +
   conditional-assign lookup. Prior axes were CFG shape,
   return provenance, dst/len preload, register hint and
   the R20 idx hoist, which overshot obj 147->151 vs orig
   149; the ternary form drops the zero-init/test pair
   (-2) while keeping the hoisted register idx whose
   prologue already matches orig for 5 bytes. */
static __forceinline CElemW62 *LookupW62A(int id,
                                          unsigned int cnt)
{
    return (unsigned int)(id - 1) < cnt
        ? g_004FC404[id - 1] : (CElemW62 *)0;
}

int Func00481A20(void *amx, int *params)
{
    /* B20R23: argument/count preload order -- named
       params pointer first, then a named unsigned cnt
       local loaded from g_004FC408, and only then id
       = p[1], with cnt passed into the lookup helper.
       CI diff at +0x5 (orig 0d 08 c4 4f = mov ecx,
       [g_004FC408]; obj 42 04 56 8b = mov eax,[edx+4]
       then push esi) shows orig loads params, then
       count into ecx, before loading id, at equal
       size; obj loads id and pushes esi first. Prior
       axes (ternary lookup R21, idx placement R22,
       provenance, preloads of dst/len) never preloaded
       the pool count or named the params pointer, so
       the scheduler kept the id load ahead of the
       count load. Same instruction count, reordered. */
    /* B20R26: volatile params-pointer load -- R24/R25
       pinned count-before-id, but CI now shows obj
       8b 0d <count> 8b 54 24 08 (count load first, then
       mov edx,[esp+8]) vs orig 8b 54 24 08 8b 0d <count>
       (params load first, count into ecx second, id
       third): the plain p=params load sank below the
       volatile count read. Making the params-pointer
       load itself volatile gives three observable
       accesses in source order (p, cnt, id) that the
       scheduler must emit in that order, restoring the
       orig prologue at identical size. Prior axes made
       only the count (R24) and id (R25) loads volatile,
       never the params-pointer load. Same value. */
    /* B20R28: reference alias for params instead of a
       named pointer local -- obj loads params into eax
       and id into eax (8b442408/8b4004) with push esi
       deferred, vs orig params edx, count ecx, push esi,
       id esi (8b542408/8b0d../56/8b7204): the p local
       itself is the callee-saved claimant occupying esi
       across the calls, starving id of it. A reference
       alias has no storage/home, so params is reloaded
       into edx for the volatile id load and esi is free
       for the log-live id, while volatile cnt/id still
       pin count-before-id. Prior axes added/volatile-
       pinned p (R23/R26) and register-hinted id (R27),
       never removed p's storage via aliasing. */
    int *&p = params;
    /* B20R24: volatile count read -- R23 named p/cnt/id
       in orig order but the scheduler still emitted the
       id load + push esi before the count load (CI +0x5:
       orig 8b 0d <g_004FC408>, obj 8b 42 04 56). A
       volatile read of the pool count is an observable
       access the scheduler cannot sink below the id
       load/push pair, pinning mov ecx,[count] ahead of
       mov eax,[edx+4] at identical size. Prior axes
       (declaration order R23, ternary lookup R21, idx
       placement R22, provenance, preloads) never made
       the count load itself volatile; cnt stays a plain
       local so no stack reload is introduced. */
    unsigned int cnt = *(volatile unsigned int *)&g_004FC408;
    /* B20R25: volatile id load -- R24 made only the count
       read volatile, but a volatile access may still be
       scheduled after a plain load, and CI still shows
       obj mov eax,[edx+4] / push esi ahead of the count
       load at +0x5 (orig mov ecx,[g_004FC408] first).
       Making the id load volatile too pins the relative
       order of the two observable accesses: count load
       must be emitted before the id load, matching orig
       prologue at identical size. Prior axes (declaration
       order R23, volatile count R24, ternary lookup R21,
       idx placement R22) never made the id load itself
       volatile. Same value, semantics identical. */
    /* B20R27: register hint on id -- volatile p/cnt/id
       pinned load order, but CI shows obj mov eax,[esp+8]
       / mov eax,[eax+4] at +0xa vs orig mov edx,[esp+8]
       / push esi / mov esi,[edx+4]: id got eax, not the
       callee-saved esi orig saves before the id load.
       Prior register hint was on idx (R18), never id;
       id is live into the logprintf branch, so claiming
       a register for it should seat it in esi, emit the
       push after the count load, and free edx for params
       exactly as orig. Same value, semantics identical. */
    register int id = *(volatile int *)&p[1];
    CElemW62 *e = LookupW62A(id, cnt);
    /* B20R22: idx declaration placement -- plain int idx
       declared AFTER the !e early-return (matched twin
       Func00481B70 shape), not register-hoisted before
       the lookup. R18/R20/R21 all kept idx live across
       the logprintf call, forcing the leading push esi
       (obj 56 vs orig 8b at +0x0) and overshooting
       153 vs 149; loading params[2] only on the e!=0
       path drops the callee-saved save/restore and the
       early load, the ~4-byte delta. Prior axes (CFG,
       provenance, preloads, ternary lookup) never moved
       idx past the !e check. */
    if (!e) {
        if (g_004FC464) {
            extern int Helper00491FA0W62(const char *fmt, ...);
            int r = Helper00491FA0W62(g_sz004BEB90, id);
            return r ^ r;
        }
        return 0;
    }
    {
        int idx = params[2];
        /* B20R18: register hint on idx (prior axes were CFG
           flatten, log/bounds return provenance, dst/len preload
           which regressed, and statement coalesce -- idx itself
           was never a named register claimant; obj 147 vs orig
           149, -2 = one push/pop pair). idx is live across the
           bounds-arm Helper call for the idx^idx return, so a
           register home forces a callee-saved push/pop instead
           of a params[2] reload folded into the xor, restoring
           the missing 2 bytes. Semantics identical. */
        /* B20R16: preload dst/len into named locals before
         * the bounds branch and pass them to both Helper
         * calls (obj 147 vs orig 149; prior axes were CFG
         * flatten B20R14, statement coalesce B20R12 and
         * log-return provenance, never argument
         * provenance here -- the sibling db_get_field
         * B20R14 dose is untried in this function).
         * Locals live across the branch can seat
         * callee-saved, restoring the push/pop pair orig
         * has and obj lacks (-2), instead of params[3]/[4]
         * reloads folded into each push sequence. */
        /* B20R17: revert B20R16 dst/len preload (it
           regressed obj 147->141 vs orig 149, same as
           sibling db_get_field where params reloads in
           each push sequence are orig bytes) and add
           the untried provenance axis on the BOUNDS
           return: prior provenance doses (id&0, r^r)
           only touched the log branch.  return idx^idx
           folds to xor eax,eax but is IR-distinct from
           the plain return 0 tails, denying the tail
           merger the cross-jump that costs the missing
           2 bytes (orig duplicates its epilogue). */
        /* B20R19: positive bounds guard */
        if (idx >= 0 && idx < e->m_4) {
            char *name = e->m_8[idx];
            name = name ? name : g_sz004B6404;
            Helper0046FCB0(amx, params[3], name, params[4]);
            return 1;
        }
        Helper0046FCB0(amx, params[3], g_sz004B6404,
                       params[4]);
        return 0;
    }
}

// 0x00481ac0 (db_get_field)
// B20R10F dose: same as db_field_name above -- goto
// CFG kept, log branch returns id & 0 so its tail
// is IR-distinct from the final return 0 and cannot
// cross-jump into it (obj -2, orig duplicates the
// xor/pop/ret epilogue).
/* B20R21: forceinline ternary pool-lookup helper (the
   template-shaped access lever) with idx declared plain
   AFTER the lookup instead of register-hoisted before it.
   Orig starts 8b 15 <count> (global count load first, no
   leading push esi) while obj starts 56 8b 74 24 (push +
   params/idx load) at equal size; prior axes (CFG, return
   provenance, preloads, R20 register hoist) never changed
   lookup shape or idx placement relative to it. The helper
   condition loads g_004FC408 first; idx still lives across
   the logprintf call, retaining the callee-saved push/pop
   that keeps the size at orig. */
static __forceinline CElemW62 *LookupW62B(int id,
                                          unsigned int cnt)
{
    return (unsigned int)(id - 1) < cnt
        ? g_004FC404[id - 1] : (CElemW62 *)0;
}

int Func00481AC0(void *amx, int *params)
{
    /* B20R26: volatile count-then-id preload order --
       obj is 163 vs orig 162 and starts 8b 54 24 08
       (mov edx,[esp+8], params first) vs orig 8b 15
       <count> (mov edx,[g_004FC408], count first into
       edx). Preloading cnt via a volatile read before
       a volatile id load pins count-before-params/id
       as observable accesses, freeing edx for the count
       exactly as orig and changing the register
       allocation that currently costs the extra byte.
       Prior volatile axes here touched idx (R24), the
       field re-read (R23) and len (R25), never the pool
       count or id loads; the helper now takes cnt like
       the sibling db_field_name LookupW62A. Same values,
       no writes between, semantics identical. */
    /* B20R27: uninitialized id declared before cnt,
       assigned after the volatile count load -- R26
       volatile cnt-then-id got obj a1 <count> (count
       into eax, 5B) then mov edx,[esp+..] vs orig
       8b 15 <count> 56 8b.. (count into edx, push esi,
       then params/id load): cnt claimed eax because it
       was the first declared local. Declaring id first
       (uninitialized) reserves the first local slot /
       callee-saved candidate for the log-live id while
       the volatile accesses still emit count-before-id,
       so cnt should land in edx and push esi follow it
       as orig. Prior axes never split id declaration
       from its assignment or declared it before cnt.
       Same values, semantics identical. */
    int id;
    unsigned int cnt = *(volatile unsigned int *)&g_004FC408;
    id = *(volatile int *)&params[1];
    /* B20R28: named idm1 local with inline ternary
       lookup (matched twin Func00481B70 shape) instead
       of passing id to the forceinline helper, which
       recomputes id-1 inside. CI: obj a1 <count>
       (cnt in eax) then mov edx,[esp+8], vs orig
       8b15 <count> 56 8b.. (cnt in edx, push esi,
       then params/id): cnt claimed eax as the compare
       operand. A named idm1 live for both compare and
       pool index claims eax/ecx for id-1, pushing cnt
       to edx and log-live id to esi as orig, at equal
       size. Prior axes (volatile cnt/id R26, uninit id
       declaration R27, helper arg cnt) never precomputed
       id-1 into a named local here. Same semantics. */
    int idm1 = id - 1;
    CElemW62 *e = (unsigned int)idm1 < cnt
        ? g_004FC404[idm1] : (CElemW62 *)0;
    /* B20R22: idx declaration placement -- plain int idx
       declared AFTER the !e early-return (matched twin
       Func00481B70 shape) instead of between lookup and
       !e check. R21 put idx there, still live across
       the logprintf call, so it claims a callee-saved
       register and pushes count into ecx (obj 8b 0d vs
       orig 8b 15 at +0x1) with obj 165 vs orig 162;
       loading params[2] only on the e!=0 path frees
       ecx for id-1, lets count load into edx as orig,
       and drops the save/restore bytes. Prior axes
       never moved idx past the !e check. */
    if (!e) {
        if (g_004FC464) {
            // B20R11F: log branch own return r ^ r
            // (eax self-xor = orig xor eax,eax),
            // IR-distinct from final return 0 so the
            // epilogue is duplicated not cross-jumped
            // (obj -2); no-log return 0 merges with
            // final as orig je to final epilogue.
            extern int Helper00491FA0W62(const char *fmt, ...);
            int r = Helper00491FA0W62(g_sz004BEBC4, id);
            return r ^ r;
        }
        return 0;
    }
    /* B20R24: volatile provenance moved from the bounds
       compare to the idx load, and the bounds compare
       restored to the nf local. R23's volatile e->m_4
       re-read regressed obj 161->157 vs orig 162: with
       nf no longer feeding the compare, its live range
       shrank into the success arm and the callee-saved
       claimant disappeared. Restoring idx<nf revives
       that live range; making the params[2] load itself
       volatile (untried axis here -- prior volatile use
       was only the R23 field re-read) pins idx's load
       ahead of the nf load and denies rematerialisation
       of params[2] in the row index, the remaining ~1B
       of register-pressure/scheduling delta. Same value,
       no writes between, semantics identical. */
    int idx = *(volatile int *)&params[2];
    /* B20R17: field-count preload into named local nf
       used by both the bounds test and the row index
       (obj 160 vs orig 162; prior axes were log return
       provenance, dst/len preload which regressed to
       -5, and statement coalesce of v -- e->m_4
       provenance was never dosed). nf lives across
       the bounds branch into the imul, a single
       callee-saved claimant whose push/pop is the
       missing +2, unlike the two-local dst/len
       preload that folded the params reloads orig
       keeps; params[3]/params[4] reloads unchanged. */
    int nf = e->m_4;
    /* B20R19: positive bounds guard */
    /* B20R23: volatile field re-read for the bounds
       compare only (nf still feeds the row index).
       Obj is 161 vs orig 162: cmp idx,nf is a 2-byte
       reg,reg compare, while cmp idx,[e+4] carries a
       disp8 and is exactly 1 byte longer, matching
       the -1 delta without touching the prologue R22
       just fixed. The volatile read defeats CSE of
       e->m_4 into nf for this compare; prior axes
       (nf preload R17, idx placement R22, ternary
       lookup R21, provenance) never split the bounds
       operand provenance from the index operand.
       Semantics identical: same field, no writes
       between the two reads. */
    /* B20R25: single volatile len preload, success arm
       only -- obj 161 vs orig 162 (-1). The R16/R17
       dst+len pair preload used in BOTH arms regressed
       (folded the params reloads orig keeps). Here only
       params[4] is preloaded, only the success call
       consumes the local, and the volatile read pins the
       load ahead of the guard so it cannot sink into the
       arm: mov reg,[params+16] (3B) + push reg (1B)
       replaces push [params+16] (3B) for exactly +1,
       while the fail arm keeps its params[4] reload.
       len is dead at the call, so no callee-saved
       push/pop is forced. Prior axes (nf preload,
       volatile idx/field reads, lookup shape, idx
       placement, return provenance) never preloaded a
       single call argument this way. */
    int len = *(volatile int *)&params[4];
    if (idx >= 0 && idx < nf) {
        register int row = e->m_10 + 1;
        char *v = e->m_8[row * nf + idx];
        v = v ? v : g_sz004B6404;
        Helper0046FCB0(amx, params[3], v, len);
        return 1;
    }
    Helper0046FCB0(amx, params[3], g_sz004B6404,
                   params[4]);
    return 0;
}

// 0x00481b70 (db_get_field_int)
int Func00481B70(void *amx, int *params)
{
    int id = params[1];
    CElemW62 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    if (!e) {
        if (g_004FC464) {
            Helper00491FA0(g_sz004BEBF8, id);
        }
        return 0;
    }
    int idx = params[2];
    if (idx < 0 || idx >= e->m_4) {
        return 0;
    }
    char *v = e->m_8[(e->m_10 + 1) * e->m_4 + idx];
    if (v) {
        return Helper0049F7F0(v);
    }
    return 0;
}
