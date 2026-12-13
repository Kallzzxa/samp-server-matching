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
    /* B20R31: orig-asm reconstruction. Orig prologue is
       params->edx, count->ecx, push esi, id->esi, lea
       eax,[esi-1], cmp eax,ecx/jae fail, ecx=g_004FC404,
       ecx=[ecx+eax*4], test ecx/jne success: the plain
       scalar-global lookup of matched twin Func00481B70
       (id/e=0/idm1), not the R29 pool-struct reference
       (obj loads id before count). Orig bounds cmp is
       against memory [ecx+4] (no nf local), and the
       success call pushes len (ecx=params[4]) BEFORE the
       je that selects name vs empty string, then dst,
       then amx: the ternary is inline in the call
       argument, not pre-resolved into name. Log tail
       keeps r^r (orig duplicates xor/pop/ret). */
    int id = params[1];
    CElemW62 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    if (!e) {
        if (g_004FC464) {
            extern int Helper00491FA0W62(const char *fmt, ...);
            int r = Helper00491FA0W62(g_sz004BEB90, id);
            return r ^ r;
        }
        return 0;
    }
    int idx = params[2];
    if (idx >= 0 && idx < e->m_4) {
        char *name = e->m_8[idx];
        Helper0046FCB0(amx, params[3],
                       name ? name : g_sz004B6404, params[4]);
        return 1;
    }
    Helper0046FCB0(amx, params[3], g_sz004B6404, params[4]);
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
    /* B20R31: orig-asm reconstruction. Orig prologue is
       count->edx first, push esi, params->esi, id->ecx,
       lea eax,[ecx-1], cmp eax,edx/jae fail, edx=
       g_004FC404, eax=[edx+eax*4]: plain scalar-global
       lookup of matched twin Func00481B70, not the R29
       pool struct (obj 163 vs 162, params load first).
       Orig has no volatile idx/len preloads and no nf/
       row locals: idx->ecx, edx=[eax+4] loaded once for
       cmp+imul (e->m_4 written twice, CSE as in twin),
       edi=[eax+0x10], inc edi, imul edi,edx, add
       edi,ecx, eax=[arr+edi*4]; params[4] is loaded in
       each arm (ecx=[esi+0x10]) and pushed BEFORE the
       je selecting v vs empty string, so the ternary
       is inline in the call argument. Log tail keeps
       r^r (orig duplicates xor/pop/ret). */
    int id = params[1];
    CElemW62 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    if (!e) {
        if (g_004FC464) {
            extern int Helper00491FA0W62(const char *fmt, ...);
            int r = Helper00491FA0W62(g_sz004BEBC4, id);
            return r ^ r;
        }
        return 0;
    }
    int idx = params[2];
    if (idx >= 0 && idx < e->m_4) {
        char *v = e->m_8[(e->m_10 + 1) * e->m_4 + idx];
        Helper0046FCB0(amx, params[3],
                       v ? v : g_sz004B6404, params[4]);
        return 1;
    }
    Helper0046FCB0(amx, params[3], g_sz004B6404, params[4]);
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
