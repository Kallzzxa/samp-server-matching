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
int Func00481A20(void *amx, int *params)
{
    int id = params[1];
    CElemW62 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    /* B20R14: flatten to the matched-twin CFG of
     * Func00481990/Func004819E0/Func00481B70 in this
     * file (!e early-return, then negative-bounds
     * early empty-call) instead of the nested
     * if(e)/else-if(log) shape. Prior axes (goto,
     * id&0, r^r provenance, statement coalesce) all
     * kept that nested layout and stayed obj -2;
     * the twin layout swaps which Helper call is
     * branch-target vs fallthrough and gives the
     * log branch its own early epilogue position,
     * the ~2-byte layout delta. r^r and statement
     * coalesce retained to isolate the CFG axis. */
    if (!e) {
        if (g_004FC464) {
            extern int Helper00491FA0W62(const char *fmt, ...);
            int r = Helper00491FA0W62(g_sz004BEB90, id);
            return r ^ r;
        }
        return 0;
    }
    {
        /* B20R18: register hint on idx (prior axes were CFG
           flatten, log/bounds return provenance, dst/len preload
           which regressed, and statement coalesce -- idx itself
           was never a named register claimant; obj 147 vs orig
           149, -2 = one push/pop pair). idx is live across the
           bounds-arm Helper call for the idx^idx return, so a
           register home forces a callee-saved push/pop instead
           of a params[2] reload folded into the xor, restoring
           the missing 2 bytes. Semantics identical. */
        register int idx = params[2];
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
        if (idx < 0 || idx >= e->m_4) {
            Helper0046FCB0(amx, params[3], g_sz004B6404,
                           params[4]);
            return idx ^ idx;
        }
        {
            char *name = e->m_8[idx];
            /* B20R12: statement-form null coalesce
             * instead of ternary argument (obj -2;
             * prior axes all attacked the log
             * epilogue return provenance and still
             * merged). A conditional assignment
             * statement forces a test/branch (or
             * cmov) materialising name in a register
             * before the call setup, a different
             * +2-byte shape than the ternary folded
             * into the push sequence. */
            name = name ? name : g_sz004B6404;
            Helper0046FCB0(amx, params[3], name, params[4]);
            return 1;
        }
    }
}

// 0x00481ac0 (db_get_field)
// B20R10F dose: same as db_field_name above -- goto
// CFG kept, log branch returns id & 0 so its tail
// is IR-distinct from the final return 0 and cannot
// cross-jump into it (obj -2, orig duplicates the
// xor/pop/ret epilogue).
int Func00481AC0(void *amx, int *params)
{
    int id = params[1];
    CElemW62 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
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
    int idx = params[2];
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
    if (idx < 0 || idx >= nf) {
        Helper0046FCB0(amx, params[3], g_sz004B6404,
                       params[4]);
        /* B20R18: bounds-return provenance idx^idx
           (obj 160 vs orig 162). Prior axes here were
           log-branch r^r provenance, dst/len preload
           (regressed), statement coalesce and the
           B20R17 nf preload, which left size at -2;
           the bounds tail was never given its own
           provenance in this function (the sibling
           db_field_name B20R17 dose is untried here).
           idx^idx folds to xor eax,eax but is
           IR-distinct from the plain return-0 tails,
           denying the tail merger the 2-byte
           cross-jump so orig's duplicated epilogue
           is restored. Semantics identical. */
        return idx ^ idx;
    }
    {
        register int row = e->m_10 + 1;
        char *v = e->m_8[row * nf + idx];
        v = v ? v : g_sz004B6404;
        Helper0046FCB0(amx, params[3], v, params[4]);
        return 1;
    }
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
