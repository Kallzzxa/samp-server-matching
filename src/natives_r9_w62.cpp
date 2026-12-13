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
    /* B20R36: orig block order is lookup test ecx / jne
       valid (0x481a40), fallthrough invalid: test logflag /
       je FINAL return-0 at 0x481ab1 (jumping over the whole
       valid + idx-bad blocks), logprintf, then its own
       xor/pop/ret at 0x481a59. That is a nested
       if (!e) { if (g) { log; return 0; } } else { valid }
       with the no-log path falling through to the final
       return -- not the R33/R34 else-if chain, whose log
       epilogue cross-jumped into the final tail (obj 147 vs
       orig 149), and not R35's call-result provenance,
       which folded and still merged. Plain void log call
       restored; the log return now sits in the nested
       invalid scope, distinct from the final return. */
    /* B20R37: orig loads params->edx, count->ecx, push esi, id->esi, lea eax,[esi-1], cmp eax,ecx (reg,reg), jae invalid, e=[table+eax*4] in ecx, test ecx/jne valid: count preloaded in a register and no e=0 slot, i.e. count passed as an argument to the forceinline lookup helper (already defined above, currently unused), combined with the R36 nested invalid shape. R21 used the helper with the old CFG + hoisted idx; R36 kept nested shape but reverted to e=0 conditional assign, whose cmp-with-memory lookup is 2B shorter (obj 147 vs orig 149). */
    /* B20R38: orig prologue order is params->edx,
       count->ecx, push esi, id=[edx+4]->esi, lea/cmp
       eax,ecx; obj loaded id before count (+0x5 diff).
       Mirror it with declaration order: params pointer
       temp first, explicit count temp second, id third,
       and use the pointer temp throughout (orig keeps
       params in edx for [edx+8]/[edx+c]/[edx+10]). */
    /* B20R39: orig prologue is params->edx, count->ecx,
       push esi, id=[edx+4]->esi, lea eax,[esi-1],
       cmp eax,ecx, jae invalid. R38 declaration order
       (p, cnt, id) still scheduled the id load before the
       count load (obj +0x5: 42 04 56 8b = mov eax,[edx+4];
       push esi; mov ...). Put the count on the LEFT of
       the lookup comparison and inline the ternary so
       the count load is the first operand evaluated,
       with id declared after e and CSE'd from p[1] into
       the callee-saved register for the log branch. */
    int *p = params;
    CElemW62 *e = (unsigned int)g_004FC408 >
                      (unsigned int)(p[1] - 1)
                      ? g_004FC404[p[1] - 1]
                      : (CElemW62 *)0;
    int id = p[1];
    if (!e) {
        if (g_004FC464) {
            Helper00491FA0(g_sz004BEB90, id);
            return 0;
        }
    } else {
        int idx = p[2];
        if (idx >= 0 && idx < e->m_4) {
            char *name = e->m_8[idx];
            Helper0046FCB0(amx, p[3],
                           name ? name : g_sz004B6404, p[4]);
            return 1;
        }
        Helper0046FCB0(amx, p[3], g_sz004B6404, p[4]);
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
    /* B20R36: same nested shape as db_field_name above.
       Orig: lookup test eax / jne valid (0x481ae0),
       fallthrough invalid: test logflag / je FINAL
       return-0 at 0x481b5e (over valid + idx-bad blocks),
       logprintf, own xor/pop/ret at 0x481af9. The R34
       else-if chain + R35 call-result provenance still
       cross-jumped the log epilogue (obj 160 vs orig 162);
       nested if (!e) { if (g) { log; return 0; } } else
       { valid } puts the log return in the invalid scope
       with no-log falling through to the final return,
       matching orig block order. Plain void log call. */
    /* B20R37: orig loads count->edx first, push esi, params->esi, id->ecx, lea eax,[ecx-1], cmp eax,edx (reg,reg), jae invalid, e=[table+eax*4] in eax, test eax/jne valid: count preloaded in a register, params callee-saved (valid body needs edi for (m_10+1)*m_4+idx and params[3]/[4] after it), no e=0 slot. Same forceinline-helper lookup (defined above, unused) + R36 nested shape; R21 helper had old CFG, R36 nested reverted to e=0 assign (obj 160 vs orig 162). */
    /* B20R38: orig prologue loads count->edx FIRST
       (before push esi / params->esi / id->ecx), then
       lea eax,[ecx-1] / cmp eax,edx. Obj is 1B short
       with id declared before the count argument is
       materialised; declare the explicit count temp
       before id so count is loaded first and params
       takes the callee-saved register. */
    /* B20R39: orig prologue is count->edx FIRST, push
       esi, params->esi, id=[esi+4]->ecx, lea eax,[ecx-1],
       cmp eax,edx, jae invalid, e=[table+eax*4] in eax.
       R38 cnt-temp-before-id still left obj 161 vs orig
       162. Same lever as db_field_name above: count as
       left operand of the inline ternary lookup so it is
       evaluated first, params taken callee-saved next,
       id declared after e and CSE'd from params[1]. */
    CElemW62 *e = (unsigned int)g_004FC408 >
                      (unsigned int)(params[1] - 1)
                      ? g_004FC404[params[1] - 1]
                      : (CElemW62 *)0;
    int id = params[1];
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
