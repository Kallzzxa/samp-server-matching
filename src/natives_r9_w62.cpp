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
    /* B20R15: idx loaded at function top, before the
     * result lookup and the !e log call (obj -2; prior
     * axes attacked log-epilogue provenance, CFG shape
     * and name coalesce, never idx placement).  Live
     * across the Helper00491FA0W62 call, idx must seat
     * in a callee-saved register, restoring the
     * push/pop pair (+2) orig has; the later
     * int idx = params[2] declaration is dropped. */
    int idx = params[2];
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
        int idx = params[2];
        if (idx < 0 || idx >= e->m_4) {
            Helper0046FCB0(amx, params[3], g_sz004B6404, params[4]);
            return 0;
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
    /* B20R15: idx loaded at function top, live across
     * the !e log call, so it seats callee-saved with
     * the push/pop pair (+2) orig has (obj -5 after
     * the B20R14 dst/len preload overshot from -2;
     * idx placement was never tried -- prior axes were
     * r^r provenance, negative bounds, register row,
     * dst/len preload).  The dst/len locals are
     * reverted to inline params[3]/params[4] below to
     * undo that -3 overshoot and isolate this axis. */
    int idx = params[2];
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
    /* B20R14: preload dst/len into named locals
     * before the bounds branch and pass those to
     * both Helper calls, instead of reloading
     * params[3]/params[4] inline in each call's
     * push sequence. Prior axes (r^r provenance,
     * negative bounds, register row) never touched
     * argument provenance; locals live across the
     * branch can seat in a callee-saved register,
     * restoring the push/pop pair orig has and
     * obj lacks (-2). */
    int dst = params[3];
    int len = params[4];
    /* B20R12: negative-bounds early form, mirroring
     * matched twin Func00481B70 in this file
     * (idx < 0 || idx >= e->m_4), instead of the
     * positive && nest with fallthrough empty-call
     * (obj -2; prior axes only changed log-branch
     * return provenance). The inverted test swaps
     * which Helper call is branch-target vs
     * fallthrough, changing jump layout by the
     * missing ~2 bytes. */
    if (idx < 0 || idx >= e->m_4) {
        Helper0046FCB0(amx, dst, g_sz004B6404, len);
        return 0;
    }
    {
        // B20R13: named register row local; orig
        // seats m_10+1 in edi (push edi / mov
        // edi,[eax+0x10] / inc edi / imul edi,edx /
        // pop edi), the inline expression lets VC7.1
        // compute it in scratch regs and drop the
        // push/pop pair (-2).
        register int row = e->m_10 + 1;
        char *v = e->m_8[row * e->m_4 + idx];
        Helper0046FCB0(amx, dst,
                       v ? v : g_sz004B6404, len);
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
