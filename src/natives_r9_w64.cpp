// Batch 20 round 9 worker 64: PAWN native db_free_result
// (0x004824c0). Placeholder names encode addresses.
// Never run the original binary; static analysis only.

// DB result element: m_8 / m_c are owned buffers freed on
// release (0x00410150 array free, 0x004080d0 free).
struct CElemW64 {
    char _pad[8];
    void *m_8;
    void *m_c;
};

// Global DB result pool object at 0x004fc404: m_pp at
// +0x0, m_count at +0x4 (0x004fc408). Method00482160
// clears the slot (this = &g_004FC404 in orig).
struct CPoolW64 {
    CElemW64 **m_pp;
    unsigned int m_count;
    unsigned char Method00482160(unsigned int id);
};

extern CPoolW64 g_004FC404;
extern int g_004FC464;                  // debug log flag
extern char g_sz004BEDBC[];             // invalid-id format
extern void Helper00491FA0(const char *fmt, ...); // logprintf
extern void Helper00410150(void *p);
extern void Helper004080D0(void *p);
extern void Helper0049F666(void *p);    // free

// 0x004824c0 (PAWN native: db_free_result)
int Func004824C0(void *amx, int *params)
{
    int id = params[1];
    CElemW64 *e = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < g_004FC404.m_count) {
        e = g_004FC404.m_pp[idm1];
    }
    if (!e) {
        if (g_004FC464) {
            Helper00491FA0(g_sz004BEDBC, id);
        }
        return 0;
    }
    if (e->m_8) {
        Helper00410150(e->m_8);
    }
    if (e->m_c) {
        Helper004080D0(e->m_c);
    }
    g_004FC404.Method00482160(idm1);
    Helper0049F666(e);
    return 1;
}
