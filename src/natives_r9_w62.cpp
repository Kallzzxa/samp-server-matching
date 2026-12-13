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
struct CVecW62A {
    CElemW62 **m_pp;
    unsigned int m_count;
    __forceinline CElemW62 *GetW62A(int id)
    {
        int idm1 = id - 1;
        if ((unsigned int)idm1 >= m_count)
            return 0;
        return m_pp[idm1];
    }
};

int Func00481A20(void *amx, int *params)
{
    /* B20R41: orig params->edx, count->ecx, push esi,
       id=[edx+4]->esi, lea eax,[esi-1], cmp eax,ecx,
       jae invalid, e=[table+eax*4]->ecx, test/jne valid:
       no e=0 slot and jae goes straight to the log test,
       i.e. an inlined member Get (m_pp+0/m_count+4 over
       &g_004FC404, the CVecW63 shape matched at
       db_get_result_mem_handle) whose return-0 merges
       with the !e test. R39 count-left ternary was inert
       (same +0x5 diff in R40 CI) and the R40 vec dose
       was dropped compile-failing before CI, so this
       axis is untested; id declared first as the
       callee-saved claimant, params volatile in edx. */
    int id = params[1];
    CElemW62 *e = ((CVecW62A *)&g_004FC404)->GetW62A(id);
    int *p = params;
    /* B20R42: early-return !e arm with an explicit
       return 0 on both the log and no-log paths, valid
       body un-nested (no else). Orig je (log disabled)
       jumps to the final xor/pop/ret at 0x481ab1 while
       the log call falls through to its own duplicated
       xor/pop/ret at 0x481a59 and the empty-string call
       falls through to the final tail: three return-0
       tails in source, merger pairing the je target
       with the final fallthrough and leaving the log
       fallthrough duplicated (+2 over the if/else form,
       whose log tail cross-jumped into a 2B jmp). */
    if (!e) {
        if (g_004FC464) {
            Helper00491FA0(g_sz004BEB90, id);
            return 0;
        }
        return 0;
    }
    {
        int idx = p[2];
        if (idx >= 0 && idx < e->m_4) {
            /* B20R43: dst preloaded into a named local
               before the name load, valid branch only.
               R42 CI obj vs orig differ only at the
               ternary: orig test eax; mov ecx,[edx+10];
               mov edx,[edx+c]; push ecx; je push-empty;
               push eax; jmp; push empty (branch-push,
               +2) while obj test; jne; mov eax,empty;
               loads; push ecx; push eax (materialized).
               With dst already a register value before
               the name test, the len load and dst load
               schedule between test and je and the
               ternary stays in push position. R16
               preloaded dst+len before the bounds check
               for both calls and regressed; dst-only
               inside the valid branch is untested. */
            /* B20R44: len also preloaded into a named
               local inside the valid branch, declared
               before dst to mirror orig load order
               (mov ecx,[edx+10] len, mov edx,[edx+c]
               dst, push ecx, je push-empty, push eax,
               jmp, push empty). R43 dst-only preload was
               inert (obj still 147 vs orig 149, ternary
               materialized as jne/mov eax,empty). With
               both dst and len already register values
               before the name test, no params load
               remains between test and pushes except
               the amx stack reload, so the ternary can
               stay in push position (branch-push, +2).
               R16 preloaded dst+len before the bounds
               check for both calls and regressed; both
               inside the valid branch only is untested. */
            char *name = e->m_8[idx];
            /* B20R45: name loaded/tested first, then
               register len/dst (orig test eax; mov
               ecx,[edx+10]; mov edx,[edx+c]; push ecx;
               je push-empty; push eax; jmp; push empty).
               R44 plain len/dst preloads before the name
               load were inert (obj 147 vs orig 149,
               ternary materialized jne/mov eax,empty)
               because the loads rematerialize from p in
               edx at the call, clobbering the params ptr
               and forcing the ternary into eax first.
               Register locals assigned after the name
               load seat len/dst in ecx/edx exactly as
               orig, leaving only the amx stack reload
               after the pushes, so the ternary can stay
               in push position (branch-push, +2). */
            /* B20R46: if/else duplicate calls instead of
               ternary. Orig test eax; mov ecx,[edx+10];
               mov edx,[edx+c]; push ecx; je push-empty;
               push eax; jmp; push empty; mov eax,amx;
               push edx; push eax; call is the cross-jumped
               merge of two identical calls differing only
               in the string arg (common len/dst load+push
               prefix hoisted, branch-push differing arg,
               common dst/amx/call suffix), +2 over the
               materialized ternary (jne/mov eax,empty)
               that R43-R45 preload/register axes never
               changed (obj 147 vs orig 149). Inline
               p[3]/p[4] in both arms so the prefix loads
               hoist exactly as orig. */
            if (name)
                Helper0046FCB0(amx, p[3], name, p[4]);
            else
                Helper0046FCB0(amx, p[3], g_sz004B6404, p[4]);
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
struct CVecW62B {
    CElemW62 **m_pp;
    unsigned int m_count;
    __forceinline CElemW62 *GetW62B(int id)
    {
        int idm1 = id - 1;
        if ((unsigned int)idm1 >= m_count)
            return 0;
        return m_pp[idm1];
    }
};

int Func00481AC0(void *amx, int *params)
{
    /* B20R41: orig count->edx first, push esi,
       params->esi, id=[esi+4]->ecx, lea eax,[ecx-1],
       cmp eax,edx, jae invalid, e=[table+eax*4]->eax,
       test/jne valid: same inlined member-Get shape as
       db_field_name above (no e=0 slot, jae straight to
       log test), params callee-saved because the valid
       body needs edi for (m_10+1)*m_4+idx and params[3]/
       [4] after it, id volatile in ecx. R39 ternary left
       obj 161 vs orig 162; R40 vec dose never reached
       CI (dropped compile-failing), so untested axis. */
    /* B20R44: plain e=0 conditional-assign lookup,
       the shape of matched siblings db_get_field_int
       (0x481b70) and db_get_field_float (0x481be0),
       replacing the CVecW62B member-Get. R43 CI obj
       starts 8b 54 24 08 (mov edx,[esp+8] params
       first, id callee-saved) vs orig 8b 15 <count>
       (count->edx first), push esi, params->esi,
       id=[esi+4]->ecx volatile, lea/cmp/jae to log
       test, e=[table+eax*4]->eax, test/jne valid.
       The vec this=&g_004FC404 form forces the
       db_field_name allocation (params volatile,
       id in esi); plain table access lets params
       claim esi (needed for params[3]/[4] after the
       edi cell-index math) with id volatile in ecx,
       and the e=0 init merges into jae->log +
       test/jne exactly as in the matched siblings.
       Plain lookup was last tried pre-R21 with the
       goto CFG and no dst preload; combined with
       the R42 early-return CFG and R43 dst preload
       it is untested. Len also preloaded after dst
       (orig dst->edx before cell deref, len->ecx
       after test/pop edi) so the ternary stays in
       push position instead of materializing. */
    /* B20R45: no named id local; vec member-Get on
       inline params[1], register p=params declared
       after the lookup. R44 plain lookup CI obj starts
       8b 4c 24 08 (mov ecx,[esp+8] params first) vs
       orig 8b 15 <g_004FC408> (count->edx first),
       push esi, mov esi,[esp+0xc] params, mov
       ecx,[esi+4] id, lea eax,[ecx-1], cmp eax,edx,
       jae log-test, mov edx,<table>, mov
       eax,[edx+eax*4] e, test/jne valid, log arm
       push ecx (id still in ecx). A named id local
       (R41 vec / R44 plain) claims callee-saved esi
       and leaves params volatile; with id unnamed
       and p the only long-lived local (params[2..4]
       after the edi cell math), params claims esi,
       id stays volatile in ecx through to the log
       push, and the member m_count load schedules
       first as in orig. */
    /* B20R47: p declared BEFORE id, no register hints.
       Orig 8b 15 <count> / push esi / mov esi,[esp+c]
       params / mov ecx,[esi+4] id / lea eax,[ecx-1] /
       cmp eax,edx / jae log: params is the callee-saved
       claimant (esi, needed for p[3]/p[4] after the edi
       cell math) and id volatile in ecx through to the
       log push ecx; the independent count load hoists
       before push esi. R45 inline params[1] arg forced
       params load first into ecx (R46 CI prefix 8b 4c
       vs orig 8b 15) and R41 id-first gave id->esi /
       params volatile (db_field_name allocation). p-first
       declaration order is untested. */
    int *p = params;
    int id = p[1];
    CElemW62 *e = ((CVecW62B *)&g_004FC404)->GetW62B(id);
    /* B20R42: same early-return !e arm as db_field_name
       above: explicit return 0 on both log and no-log
       paths, valid body un-nested. Orig je (log
       disabled) jumps to the final xor/pop/ret at
       0x481b5e, the log call falls through to its own
       duplicated xor/pop/ret at 0x481af9, and the
       empty-string call falls
       through to the final tail; three source tails
       should stop the log tail cross-jumping into a
       2B jmp (+2 to orig size). */
    if (!e) {
        if (g_004FC464) {
            Helper00491FA0(g_sz004BEBC4, id);
            return 0;
        }
        return 0;
    }
    {
        int idx = p[2];
        if (idx >= 0 && idx < e->m_4) {
            /* B20R43: dst preloaded into a named local
               before the cell load, valid branch only.
               Orig loads dst into edx at 0x481b16,
               before add edi,ecx and the cell deref,
               then test eax; mov ecx,[esi+10]; pop edi;
               push ecx; je push-empty; push eax; jmp;
               push empty (branch-push ternary, +2).
               R42 obj materializes mov eax,empty under
               jne and loads dst only at the push. A dst
               local assigned before the cell load seats
               in edx early exactly as orig and leaves
               the ternary in push position; len stays
               inline so it loads after the test. */
            /* B20R45: register dst only, len inline
               (orig mov edx,[esi+0xc] dst before the
               cell deref, test eax, mov ecx,[esi+0x10]
               len after pop edi, push ecx, je
               push-empty, push eax, jmp, push empty).
               R44 plain dst+len preloads left the
               ternary materialized; register dst seats
               in edx early and inline len loads after
               the test, so the ternary stays in push
               position. */
            /* B20R47: no dst local; p[3] inline in both
               if/else arms below, exactly the form that
               matched db_field_name in R46. Orig mov
               edx,[esi+c] dst after imul edi,edx, add
               edi,ecx, cell deref, test eax, mov
               ecx,[esi+10] len, pop edi, push ecx, je
               push-empty, push eax, jmp, push empty:
               cross-jumped merge of two identical calls.
               R46 kept register dst here and obj blew up
               to 193 vs orig 162 (arms not cross-jumped);
               inline dst/len lets the common load/push
               prefix hoist and arms merge as in orig. */
            char *v = e->m_8[(e->m_10 + 1) * e->m_4 + idx];
            /* B20R46: if/else duplicate calls instead of
               ternary, same axis as db_field_name. Orig
               test eax; mov ecx,[esi+10]; pop edi; push
               ecx; je push-empty; push eax; jmp; push
               empty; mov eax,amx; push edx; push eax;
               call is the cross-jumped merge of two
               identical calls differing only in the
               string arg; the ternary materializes
               (jne/mov eax,empty, -2) under every prior
               preload/register axis. Register dst kept
               (orig mov edx,[esi+c] before cell deref),
               len inline p[4] in both arms so its load
               hoists between test and push ecx. */
            if (v)
                Helper0046FCB0(amx, p[3], v, p[4]);
            else
                Helper0046FCB0(amx, p[3], g_sz004B6404, p[4]);
            return 1;
        }
        Helper0046FCB0(amx, p[3], g_sz004B6404, p[4]);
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
