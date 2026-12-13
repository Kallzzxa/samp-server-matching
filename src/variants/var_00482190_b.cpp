// Variant sweep family B (expression/type/cast) for
// 0x00482190 ?Func00482190@@YAHPAXPAH@Z (db_open),
// batch 20 round 8. Standalone TU; -DVARIANT=0..11.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc. Orig 317B, obj 317B.
// Real diffs (reloc ignored): orig mov edx,[ecx+4]
// (params[1]) @0c early, mov [ebp-4],0 (db=0) @1b
// interleaved in arg pushes; current db=0 @16 before
// edx load @1d. Also mov ecx,edi @ab orig vs @a9 obj
// (2B shift entering ':' scan). Variants perturb
// db=0/p1 expression placement+casts and scan forms.
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)
extern int Helper00403100(void *amx, int addr, int *phys);
extern int Helper004031D0(int phys, int *len);
extern int Helper00403350(char *str, int phys, int a, int len);
extern void Helper00491FA0(const char *fmt, ...);
extern int Helper0049F710(char *dst, const char *fmt, ...);
extern int Helper0043A910(char *name, void **db);
extern int Helper004334E0(void *db);
extern int g_004FC464_C41;
extern char g_sz004B6404_C41[];
extern char g_sz004BECE4_C41[];
extern char g_sz004BED0C_C41[];
struct CVecC41 {
    void **m_pp;
    unsigned int m_count;
    int Method00482100(void *p);
};
extern CVecC41 g_004FC40C_C41;
#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT==0
// V0: current verbatim (db=0 comma in amx arg)
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = params[1];
    Helper00403100((db = 0, amx), p1, (int *)&params);
    Helper004031D0((int)params, &len);
    if (len <= 0)
        return 0;
    register int len1 = len + 1;
    register char *str;
    str = (char *)_alloca(len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    if (str[0] == '\\' || str[0] == '/') {
        return 0;
    }
    for (char *p = str; p[1]; p++) {
        if (p[0] == '.' && p[1] == '.')
            return 0;
    }
    for (char *p = str; *p; p++) {
        if (*p == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, &db)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0(db);
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100(db);
    if (idx < 0)
        return 0;
    return idx + 1;
}

#elif VARIANT==1
// V1: db=0 comma in p1 arg (store after p1 load)
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = params[1];
    Helper00403100(amx, (db = 0, p1), (int *)&params);
    Helper004031D0((int)params, &len);
    if (len <= 0)
        return 0;
    register int len1 = len + 1;
    register char *str;
    str = (char *)_alloca(len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    if (str[0] == '\\' || str[0] == '/') {
        return 0;
    }
    for (char *p = str; p[1]; p++) {
        if (p[0] == '.' && p[1] == '.')
            return 0;
    }
    for (char *p = str; *p; p++) {
        if (*p == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, &db)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0(db);
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100(db);
    if (idx < 0)
        return 0;
    return idx + 1;
}

#elif VARIANT==2
// V2: db=0 plain statement after p1 load, before call
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = params[1];
    db = 0;
    Helper00403100(amx, p1, (int *)&params);
    Helper004031D0((int)params, &len);
    if (len <= 0)
        return 0;
    register int len1 = len + 1;
    register char *str;
    str = (char *)_alloca(len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    if (str[0] == '\\' || str[0] == '/') {
        return 0;
    }
    for (char *p = str; p[1]; p++) {
        if (p[0] == '.' && p[1] == '.')
            return 0;
    }
    for (char *p = str; *p; p++) {
        if (*p == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, &db)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0(db);
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100(db);
    if (idx < 0)
        return 0;
    return idx + 1;
}

#elif VARIANT==3
// V3: params[1] inline in call, db=0 comma in amx arg
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    Helper00403100((db = 0, amx), params[1], (int *)&params);
    Helper004031D0((int)params, &len);
    if (len <= 0)
        return 0;
    register int len1 = len + 1;
    register char *str;
    str = (char *)_alloca(len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    if (str[0] == '\\' || str[0] == '/') {
        return 0;
    }
    for (char *p = str; p[1]; p++) {
        if (p[0] == '.' && p[1] == '.')
            return 0;
    }
    for (char *p = str; *p; p++) {
        if (*p == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, &db)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0(db);
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100(db);
    if (idx < 0)
        return 0;
    return idx + 1;
}

#elif VARIANT==4
// V4: p1 via *(params+1) pointer arithmetic
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = *(params + 1);
    Helper00403100((db = 0, amx), p1, (int *)&params);
    Helper004031D0((int)params, &len);
    if (len <= 0)
        return 0;
    register int len1 = len + 1;
    register char *str;
    str = (char *)_alloca(len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    if (str[0] == '\\' || str[0] == '/') {
        return 0;
    }
    for (char *p = str; p[1]; p++) {
        if (p[0] == '.' && p[1] == '.')
            return 0;
    }
    for (char *p = str; *p; p++) {
        if (*p == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, &db)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0(db);
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100(db);
    if (idx < 0)
        return 0;
    return idx + 1;
}

#elif VARIANT==5
// V5: p1 via *(int*)((char*)params+4) cast form
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = *(int *)((char *)params + 4);
    Helper00403100((db = 0, amx), p1, (int *)&params);
    Helper004031D0((int)params, &len);
    if (len <= 0)
        return 0;
    register int len1 = len + 1;
    register char *str;
    str = (char *)_alloca(len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    if (str[0] == '\\' || str[0] == '/') {
        return 0;
    }
    for (char *p = str; p[1]; p++) {
        if (p[0] == '.' && p[1] == '.')
            return 0;
    }
    for (char *p = str; *p; p++) {
        if (*p == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, &db)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0(db);
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100(db);
    if (idx < 0)
        return 0;
    return idx + 1;
}

#elif VARIANT==6
// V6: int db with (void*)/(void**) casts at uses
int Func00482190(void *amx, int *params)
{
    int db;
    int len;
    char buf[260];
    int p1 = params[1];
    Helper00403100((db = 0, amx), p1, (int *)&params);
    Helper004031D0((int)params, &len);
    if (len <= 0)
        return 0;
    register int len1 = len + 1;
    register char *str;
    str = (char *)_alloca(len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    if (str[0] == '\\' || str[0] == '/') {
        return 0;
    }
    for (char *p = str; p[1]; p++) {
        if (p[0] == '.' && p[1] == '.')
            return 0;
    }
    for (char *p = str; *p; p++) {
        if (*p == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, (void **)&db)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0((void *)db);
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100((void *)db);
    if (idx < 0)
        return 0;
    return idx + 1;
}

#elif VARIANT==7
// V7: unsigned len/len1 with (int) casts
int Func00482190(void *amx, int *params)
{
    void *db;
    unsigned int len;
    char buf[260];
    int p1 = params[1];
    Helper00403100((db = 0, amx), p1, (int *)&params);
    Helper004031D0((int)params, (int *)&len);
    if ((int)len <= 0)
        return 0;
    register unsigned int len1 = len + 1;
    register char *str;
    str = (char *)_alloca(len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    if (str[0] == '\\' || str[0] == '/') {
        return 0;
    }
    for (char *p = str; p[1]; p++) {
        if (p[0] == '.' && p[1] == '.')
            return 0;
    }
    for (char *p = str; *p; p++) {
        if (*p == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, &db)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0(db);
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100(db);
    if (idx < 0)
        return 0;
    return idx + 1;
}

#elif VARIANT==8
// V8: deref scan forms *str/*p/*(p+1) vs index
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = params[1];
    Helper00403100((db = 0, amx), p1, (int *)&params);
    Helper004031D0((int)params, &len);
    if (len <= 0)
        return 0;
    register int len1 = len + 1;
    register char *str;
    str = (char *)_alloca(len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    if (*str == '\\' || *str == '/') {
        return 0;
    }
    for (char *p = str; *(p + 1); p++) {
        if (*p == '.' && *(p + 1) == '.')
            return 0;
    }
    for (char *p = str; *p; p++) {
        if (*p == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, &db)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0(db);
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100(db);
    if (idx < 0)
        return 0;
    return idx + 1;
}

#elif VARIANT==9
// V9: index-based scans str[i]/str[i+1]
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = params[1];
    Helper00403100((db = 0, amx), p1, (int *)&params);
    Helper004031D0((int)params, &len);
    if (len <= 0)
        return 0;
    register int len1 = len + 1;
    register char *str;
    str = (char *)_alloca(len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    if (str[0] == '\\' || str[0] == '/') {
        return 0;
    }
    for (int i = 0; str[i + 1]; i++) {
        if (str[i] == '.' && str[i + 1] == '.')
            return 0;
    }
    for (int i = 0; str[i]; i++) {
        if (str[i] == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, &db)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0(db);
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100(db);
    if (idx < 0)
        return 0;
    return idx + 1;
}

#elif VARIANT==10
// V10: explicit casts db=(void*)0/(int)p1/(void*)params/_alloca arg
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = params[1];
    Helper00403100((db = (void *)0, amx), (int)p1, (int *)(void *)&params);
    Helper004031D0((int)(void *)params, &len);
    if (len <= 0)
        return 0;
    register int len1 = len + 1;
    register char *str;
    str = (char *)_alloca((unsigned int)len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    if (str[0] == '\\' || str[0] == '/') {
        return 0;
    }
    for (char *p = str; p[1]; p++) {
        if (p[0] == '.' && p[1] == '.')
            return 0;
    }
    for (char *p = str; *p; p++) {
        if (*p == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, &db)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0(db);
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100(db);
    if (idx < 0)
        return 0;
    return idx + 1;
}

#elif VARIANT==11
// V11: V1+V8 combo (comma in p1 arg + deref scans)
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = params[1];
    Helper00403100(amx, (db = 0, p1), (int *)&params);
    Helper004031D0((int)params, &len);
    if (len <= 0)
        return 0;
    register int len1 = len + 1;
    register char *str;
    str = (char *)_alloca(len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    if (*str == '\\' || *str == '/') {
        return 0;
    }
    for (char *p = str; *(p + 1); p++) {
        if (*p == '.' && *(p + 1) == '.')
            return 0;
    }
    for (char *p = str; *p; p++) {
        if (*p == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, &db)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0(db);
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100(db);
    if (idx < 0)
        return 0;
    return idx + 1;
}

#endif
