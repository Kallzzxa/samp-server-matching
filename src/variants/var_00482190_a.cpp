// Variant sweep family A (statement order / temp placement)
// for 0x00482190 ?Func00482190@@YAHPAXPAH@Z (db_open).
// Orig 317B, current obj 317B. Only non-reloc diff is
// prologue scheduling: orig mov ecx,[params] /
// mov edx,[ecx+4] BEFORE push ebx/esi/edi, then lea/push
// &params, mov eax,[amx], push edx, push eax, and
// mov [ebp-4],0 (db=0) LAST, right before the call.
// Current (db=0 comma in 1st arg) emits the db zero store
// before the edx p1 load, both after the callee-saved
// pushes. Secondary: mov ecx,edi at 0xa9 vs orig 0xab
// (2nd scan loop head; orig has lea ecx,[ecx] padding).
// Variants permute db=0 placement (arg comma position,
// separate statement before/after calls), p1 preload
// form/decl order, and scan pointer declaration.
// VARIANT=0 is current src/smallfuncs41.cpp verbatim.

extern "C" void *_alloca(unsigned int size);
#ifdef _MSC_VER
#pragma intrinsic(_alloca)
#endif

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


#if VARIANT == 0
// Current source verbatim (db=0 comma in 1st arg,
// p1 preload local after buf).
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


#elif VARIANT == 1
// db=0 as separate statement AFTER the first call;
// scheduler may hoist the store into the push
// sequence gap (db address not yet escaped).
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = params[1];
    Helper00403100(amx, p1, (int *)&params);
    db = 0;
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


#elif VARIANT == 2
// db=0 after Helper004031D0 (second call).
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = params[1];
    Helper00403100(amx, p1, (int *)&params);
    Helper004031D0((int)params, &len);
    db = 0;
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


#elif VARIANT == 3
// db=0 latest possible: just before the sprintf
// call that fills buf (db only used after).
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = params[1];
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
    db = 0;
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


#elif VARIANT == 4
// db=0 comma in 3rd arg (evaluated first under
// right-to-left arg evaluation; may sink store).
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = params[1];
    Helper00403100(amx, p1, (db = 0, (int *)&params));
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


#elif VARIANT == 5
// db=0 comma in 2nd arg, fused with p1 push.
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


#elif VARIANT == 6
// register p1 declared FIRST, before db/len/buf
// claimants, so its load is born before the
// callee-saved pushes; db=0 comma as current.
int Func00482190(void *amx, int *params)
{
    register int p1 = params[1];
    void *db;
    int len;
    char buf[260];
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


#elif VARIANT == 7
// db=0 separate statement BEFORE p1 preload;
// plain call, no comma tricks.
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    db = 0;
    int p1 = params[1];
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


#elif VARIANT == 8
// No p1 local: params[1] direct in call
// (pre-B20R5 form), db=0 comma in 1st arg.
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


#elif VARIANT == 9
// db zero-initialised in its declaration;
// p1 preload after buf, plain call.
int Func00482190(void *amx, int *params)
{
    void *db = 0;
    int len;
    char buf[260];
    int p1 = params[1];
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


#elif VARIANT == 10
// register params alias par, p1 = par[1];
// db=0 separate statement after first call.
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    register int *par = params;
    int p1 = par[1];
    Helper00403100(amx, p1, (int *)&params);
    db = 0;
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


#elif VARIANT == 11
// Combo: db=0 after first call (V1) plus one
// shared scan pointer p for both scans,
// targeting the lea ecx,[ecx] loop-head pad.
int Func00482190(void *amx, int *params)
{
    void *db;
    int len;
    char buf[260];
    int p1 = params[1];
    Helper00403100(amx, p1, (int *)&params);
    db = 0;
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
    char *p;
    for (p = str; p[1]; p++) {
        if (p[0] == '.' && p[1] == '.')
            return 0;
    }
    for (p = str; *p; p++) {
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
