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
// B20R10 dose: goto-encoded CFG matching orig layout
// exactly -- !verbose je jumps forward to the final
// epilogue shared with bad-idx fallthrough, while the
// log branch falls through to its own duplicated
// xor/pop/ret. All if/else-if return shapes (fix1-4)
// cross-jumped the log epilogue into a 2B jmp (obj -2);
// an explicit label target may keep the two epilogues
// distinct in block layout.
int Func00481A20(void *amx, int *params)
{
    int id = params[1];
    CElemW62 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    if (e) {
        int idx = params[2];
        if (idx >= 0 && idx < e->m_4) {
            char *name = e->m_8[idx];
            Helper0046FCB0(amx, params[3],
                           name ? name : g_sz004B6404, params[4]);
            return 1;
        }
        Helper0046FCB0(amx, params[3], g_sz004B6404, params[4]);
    } else {
        if (!g_004FC464) {
            goto done;
        }
        Helper00491FA0(g_sz004BEB90, id);
        return 0;
    }
done:
    return 0;
}

// 0x00481ac0 (db_get_field)
// B20R10 dose: same goto-encoded CFG as db_field_name
// above (obj -2, duplicated log epilogue in orig).
int Func00481AC0(void *amx, int *params)
{
    int id = params[1];
    CElemW62 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < (unsigned int)g_004FC408) {
        e = g_004FC404[idm1];
    }
    if (e) {
        int idx = params[2];
        if (idx >= 0 && idx < e->m_4) {
            char *v = e->m_8[(e->m_10 + 1) * e->m_4 + idx];
            Helper0046FCB0(amx, params[3],
                           v ? v : g_sz004B6404, params[4]);
            return 1;
        }
        Helper0046FCB0(amx, params[3], g_sz004B6404, params[4]);
    } else {
        if (!g_004FC464) {
            goto done;
        }
        Helper00491FA0(g_sz004BEBC4, id);
        return 0;
    }
done:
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
