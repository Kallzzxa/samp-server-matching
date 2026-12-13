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
    /* B20R32: two-return if/else reconstruction. Orig
       block order is test ecx,e / jne success (0x481a5d),
       log-flag test / je final tail (0x481ab1), log call
       then its OWN xor eax,eax/pop esi/ret, success arm,
       idx-fail set-empty arm falling through to the final
       xor/pop/ret. That is exactly two return-0 statements:
       one inside the log branch, one shared final reached
       by the log-disabled je and the idx-fail fallthrough.
       The R31 three-return form (log return + !e return +
       final return, log value r^r) still obj -2: the tail
       merger cross-jumps the log epilogue into the final
       one (2B jmp replacing 4B xor/pop/ret). Dropping the
       middle return and putting the success/fail arms in
       the else block keeps orig block order while removing
       the third identical tail that enables the merge;
       plain void log call as in matched twins. */
    int id = params[1];
    CElemW62 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    if (!e) {
        if (g_004FC464) {
            Helper00491FA0(g_sz004BEB90, id);
            return 0;
        }
    } else {
        int idx = params[2];
        if (idx >= 0 && idx < e->m_4) {
            char *name = e->m_8[idx];
            Helper0046FCB0(amx, params[3],
                           name ? name : g_sz004B6404, params[4]);
            return 1;
        }
        Helper0046FCB0(amx, params[3], g_sz004B6404, params[4]);
    }
    return 0;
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
    /* B20R32: two-return if/else reconstruction, same
       evidence as db_field_name: orig is test eax,e /
       jne success (0x481afd), log-flag test / je final
       tail (0x481b5e), log call then its OWN xor/pop/ret,
       success arm (push edi index computation, pop edi
       before the len push), idx-fail set-empty arm falling
       through to the final xor/pop/ret. Exactly two
       return-0 statements (log branch + shared final);
       the R31 three-return r^r form still obj -2 via the
       log epilogue cross-jumping into the final tail.
       Success/fail arms move into the else block, middle
       return dropped, plain void log call. */
    int id = params[1];
    CElemW62 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    if (!e) {
        if (g_004FC464) {
            Helper00491FA0(g_sz004BEBC4, id);
            return 0;
        }
    } else {
        int idx = params[2];
        if (idx >= 0 && idx < e->m_4) {
            char *v = e->m_8[(e->m_10 + 1) * e->m_4 + idx];
            Helper0046FCB0(amx, params[3],
                           v ? v : g_sz004B6404, params[4]);
            return 1;
        }
        Helper0046FCB0(amx, params[3], g_sz004B6404, params[4]);
    }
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
