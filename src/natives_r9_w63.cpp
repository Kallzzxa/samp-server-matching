// Batch 20 round 9 worker 63: PAWN natives
// db_debug_openfiles, db_debug_openresults,
// db_get_mem_handle, db_get_result_mem_handle, db_close.
// Placeholder names encode addresses. Static analysis only.

extern void Helper00491FA0(const char *fmt, ...); // logprintf
extern int Helper004334E0(void *db);              // sqlite3_close

extern int g_004FC464;      // db_logging flag
extern char g_sz004BED1C[]; // db_close invalid-handle message

// Handle table: array of handles + count.  The open-files
// table object sits at 0x004fc40c (pp) / 0x004fc410
// (count), the open-results table at 0x004fc404 /
// 0x004fc408.
struct CVecW63 {
    void **m_pp;
    unsigned int m_count;
    unsigned char Method00482160(unsigned int id); // Remove
    __forceinline void *GetW63(int id)
    {
        int idm1 = id - 1;
        if ((unsigned int)idm1 >= m_count)
            return 0;
        return m_pp[idm1];
    }
};

extern CVecW63 g_004FC404; // open results
extern CVecW63 g_004FC40C; // open files

// 0x004820a0 (PAWN native: db_debug_openfiles)
int Func004820A0(void *amx, int *params)
{
    return g_004FC40C.m_count;
}

// 0x004820b0 (PAWN native: db_debug_openresults)
int Func004820B0(void *amx, int *params)
{
    return g_004FC404.m_count;
}

// 0x004820c0 (PAWN native: db_get_mem_handle)
int Func004820C0(void *amx, int *params)
{
    return (int)g_004FC40C.GetW63(params[1]);
}

// 0x004820e0 (PAWN native: db_get_result_mem_handle)
int Func004820E0(void *amx, int *params)
{
    return (int)g_004FC404.GetW63(params[1]);
}

// 0x004822d0 (PAWN native: db_close)
int Func004822D0(void *amx, int *params)
{
    int id = params[1];
    void *db = 0;
    int idm1 = id - 1;
    if ((unsigned int)idm1 < g_004FC40C.m_count)
        db = g_004FC40C.m_pp[idm1];
    if (!db) {
        if (g_004FC464)
            Helper00491FA0(g_sz004BED1C, id);
        return 0;
    }
    int r = Helper004334E0(db);
    g_004FC40C.Method00482160(idm1);
    return r == 0;
}
