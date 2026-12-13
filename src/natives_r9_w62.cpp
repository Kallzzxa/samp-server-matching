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
    /* B20R29: struct-layout pool access -- cloned
       vector-pool struct (m_pp at g_004FC404, m_count
       at +4 = g_004FC408, as in matched siblings
       natives_r9_w63/w64) reached through a reference
       alias, replacing the volatile p/cnt/id pinning
       chain. CI shows that chain now emits count
       first (obj 8b 0d <count> 8b 54 24) vs orig
       params first, count into ecx second (8b 54 24
       08 8b 0d <count>): the volatile cnt read is
       forced ahead of the params load. Plain member
       access through the pool struct lets the
       scheduler hoist m_count between the params
       load and the id load exactly as orig, with id
       plain (log-live, esi) and idx still after the
       !e return. Prior axes pinned order with
       volatile/reference/register hints on scalar
       globals, never changed the access path to the
       pool-struct shape. Same values/semantics. */
    struct CPoolW62A {
        CElemW62 **m_pp;
        unsigned int m_count;
    };
    CPoolW62A &pool = *(CPoolW62A *)&g_004FC404;
    int id = params[1];
    CElemW62 *e = (unsigned int)(id - 1) < pool.m_count
        ? pool.m_pp[id - 1] : (CElemW62 *)0;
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
    /* B20R29: struct-layout pool access -- cloned
       vector-pool struct (m_pp at g_004FC404, m_count
       at +4 = g_004FC408, as in matched siblings
       natives_r9_w63/w64) reached through a reference
       alias, replacing the volatile cnt/id preload
       plus scalar-global ternary. CI: obj 163 vs
       orig 162 with count into ecx (8b 0d) vs orig
       count into edx (8b 15) first; the volatile
       cnt local claims ecx as compare operand and
       costs the extra byte. Plain m_count/m_pp
       member access with named id/idm1 (matched
       twin Func00481B70 shape) lets the scheduler
       seat m_count in edx, push esi for log-live
       id, and index m_pp[idm1] as orig. Prior axes
       (volatile cnt/id, uninit id, named idm1 on
       scalar globals) never changed the access
       path to the pool-struct shape. Same semantics. */
    struct CPoolW62B {
        CElemW62 **m_pp;
        unsigned int m_count;
    };
    CPoolW62B &pool = *(CPoolW62B *)&g_004FC404;
    int id = params[1];
    int idm1 = id - 1;
    CElemW62 *e = (unsigned int)idm1 < pool.m_count
        ? pool.m_pp[idm1] : (CElemW62 *)0;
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
