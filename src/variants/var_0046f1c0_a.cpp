// Variant sweep family A (statement order / temp placement)
// for 0x0046f1c0 ?Wrap0046F1C0@CUnk0046F1C0@@QAEHHHHHPAH0@Z
// (src/smallfuncs32.cpp, orig 215B, obj 215B, structural).
// Diff is only the e-vec load/store rotation at +0x29:
// orig loads e[0]->ECX, e[1]->EDX, e[2]->EAX, stores e0 to
// the low local, ret=1 sunk between the lookup pushes, then
// e1/e2 to the dead e/f arg slots.  Current obj loads
// e[2]->ECX, e[0]->EDX, e[1]->EAX, e0 lands in a high slot
// and the e1 store is hoisted between the lookup pushes.
// V0 is the current body verbatim (statements only);
// V1..V5 are the other five et decl-init orders, V6..V11
// permute store order / direct stores / f decl order /
// L placement / et-vs-f block order.  Push call order and
// all semantics are unchanged in every variant.

extern int Helper00401710(void *amx, const char *name, int *idx);
extern int Helper00401C50(void *amx, int value);  // amx_Push
extern int Helper00401C90(void *amx, int *ret, int idx); // amx_Exec
extern char g_sz004BBEE4[];

struct CUnk0046F1C0 {
    char _pad[0x68];
    unsigned char m_68;
    int Wrap0046F1C0(int a, int b, int c, int d, int *e, int *f);
};

#if VARIANT == 0
// V0 current src/smallfuncs32.cpp body verbatim: L, f0/f1/f2,
// et1/et2/et0, stores e0/ret/e1/e2.
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et1 = e[1];
    int et2 = e[2];
    int et0 = e[0];
    L.e0 = et0;
    L.ret = 1;
    E1_46F1C0 = et1;
    E2_46F1C0 = et2;
    if (Helper00401710(this, g_sz004BBEE4, &L.idx) == 0) {
        Helper00401C50(this, f2);
        Helper00401C50(this, f1);
        Helper00401C50(this, f0);
        Helper00401C50(this, E2_46F1C0);
        Helper00401C50(this, E1_46F1C0);
        Helper00401C50(this, L.e0);
        Helper00401C50(this, c);
        Helper00401C50(this, b);
        Helper00401C50(this, a);
        Helper00401C90(this, &L.ret, L.idx);
    }
#undef E1_46F1C0
#undef E2_46F1C0
    return L.ret;
}
#elif VARIANT == 1
// et decl-init natural order et0/et1/et2; rest as V0.
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et0 = e[0];
    int et1 = e[1];
    int et2 = e[2];
    L.e0 = et0;
    L.ret = 1;
    E1_46F1C0 = et1;
    E2_46F1C0 = et2;
    if (Helper00401710(this, g_sz004BBEE4, &L.idx) == 0) {
        Helper00401C50(this, f2);
        Helper00401C50(this, f1);
        Helper00401C50(this, f0);
        Helper00401C50(this, E2_46F1C0);
        Helper00401C50(this, E1_46F1C0);
        Helper00401C50(this, L.e0);
        Helper00401C50(this, c);
        Helper00401C50(this, b);
        Helper00401C50(this, a);
        Helper00401C90(this, &L.ret, L.idx);
    }
#undef E1_46F1C0
#undef E2_46F1C0
    return L.ret;
}
#elif VARIANT == 2
// et decl-init reverse order et2/et1/et0; rest as V0.
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et2 = e[2];
    int et1 = e[1];
    int et0 = e[0];
    L.e0 = et0;
    L.ret = 1;
    E1_46F1C0 = et1;
    E2_46F1C0 = et2;
    if (Helper00401710(this, g_sz004BBEE4, &L.idx) == 0) {
        Helper00401C50(this, f2);
        Helper00401C50(this, f1);
        Helper00401C50(this, f0);
        Helper00401C50(this, E2_46F1C0);
        Helper00401C50(this, E1_46F1C0);
        Helper00401C50(this, L.e0);
        Helper00401C50(this, c);
        Helper00401C50(this, b);
        Helper00401C50(this, a);
        Helper00401C90(this, &L.ret, L.idx);
    }
#undef E1_46F1C0
#undef E2_46F1C0
    return L.ret;
}
#elif VARIANT == 3
// et decl-init order et0/et2/et1; rest as V0.
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et0 = e[0];
    int et2 = e[2];
    int et1 = e[1];
    L.e0 = et0;
    L.ret = 1;
    E1_46F1C0 = et1;
    E2_46F1C0 = et2;
    if (Helper00401710(this, g_sz004BBEE4, &L.idx) == 0) {
        Helper00401C50(this, f2);
        Helper00401C50(this, f1);
        Helper00401C50(this, f0);
        Helper00401C50(this, E2_46F1C0);
        Helper00401C50(this, E1_46F1C0);
        Helper00401C50(this, L.e0);
        Helper00401C50(this, c);
        Helper00401C50(this, b);
        Helper00401C50(this, a);
        Helper00401C90(this, &L.ret, L.idx);
    }
#undef E1_46F1C0
#undef E2_46F1C0
    return L.ret;
}
#elif VARIANT == 4
// et decl-init order et1/et0/et2; rest as V0.
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et1 = e[1];
    int et0 = e[0];
    int et2 = e[2];
    L.e0 = et0;
    L.ret = 1;
    E1_46F1C0 = et1;
    E2_46F1C0 = et2;
    if (Helper00401710(this, g_sz004BBEE4, &L.idx) == 0) {
        Helper00401C50(this, f2);
        Helper00401C50(this, f1);
        Helper00401C50(this, f0);
        Helper00401C50(this, E2_46F1C0);
        Helper00401C50(this, E1_46F1C0);
        Helper00401C50(this, L.e0);
        Helper00401C50(this, c);
        Helper00401C50(this, b);
        Helper00401C50(this, a);
        Helper00401C90(this, &L.ret, L.idx);
    }
#undef E1_46F1C0
#undef E2_46F1C0
    return L.ret;
}
#elif VARIANT == 5
// et decl-init order et2/et0/et1; rest as V0.
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et2 = e[2];
    int et0 = e[0];
    int et1 = e[1];
    L.e0 = et0;
    L.ret = 1;
    E1_46F1C0 = et1;
    E2_46F1C0 = et2;
    if (Helper00401710(this, g_sz004BBEE4, &L.idx) == 0) {
        Helper00401C50(this, f2);
        Helper00401C50(this, f1);
        Helper00401C50(this, f0);
        Helper00401C50(this, E2_46F1C0);
        Helper00401C50(this, E1_46F1C0);
        Helper00401C50(this, L.e0);
        Helper00401C50(this, c);
        Helper00401C50(this, b);
        Helper00401C50(this, a);
        Helper00401C90(this, &L.ret, L.idx);
    }
#undef E1_46F1C0
#undef E2_46F1C0
    return L.ret;
}
#elif VARIANT == 6
// Store order ret/e0/e1/e2 (ret=1 first, before e0 store);
// et order as V0.
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et1 = e[1];
    int et2 = e[2];
    int et0 = e[0];
    L.ret = 1;
    L.e0 = et0;
    E1_46F1C0 = et1;
    E2_46F1C0 = et2;
    if (Helper00401710(this, g_sz004BBEE4, &L.idx) == 0) {
        Helper00401C50(this, f2);
        Helper00401C50(this, f1);
        Helper00401C50(this, f0);
        Helper00401C50(this, E2_46F1C0);
        Helper00401C50(this, E1_46F1C0);
        Helper00401C50(this, L.e0);
        Helper00401C50(this, c);
        Helper00401C50(this, b);
        Helper00401C50(this, a);
        Helper00401C90(this, &L.ret, L.idx);
    }
#undef E1_46F1C0
#undef E2_46F1C0
    return L.ret;
}
#elif VARIANT == 7
// Store order e0/e2/e1/ret (arg-slot stores before ret=1,
// e2 before e1); et order as V0.
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et1 = e[1];
    int et2 = e[2];
    int et0 = e[0];
    L.e0 = et0;
    E2_46F1C0 = et2;
    E1_46F1C0 = et1;
    L.ret = 1;
    if (Helper00401710(this, g_sz004BBEE4, &L.idx) == 0) {
        Helper00401C50(this, f2);
        Helper00401C50(this, f1);
        Helper00401C50(this, f0);
        Helper00401C50(this, E2_46F1C0);
        Helper00401C50(this, E1_46F1C0);
        Helper00401C50(this, L.e0);
        Helper00401C50(this, c);
        Helper00401C50(this, b);
        Helper00401C50(this, a);
        Helper00401C90(this, &L.ret, L.idx);
    }
#undef E1_46F1C0
#undef E2_46F1C0
    return L.ret;
}
#elif VARIANT == 8
// No et temps: direct stores e0/ret/e2/e1 straight from
// e[] (e2 read before E1 overwrites the e arg slot).
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    L.e0 = e[0];
    L.ret = 1;
    E2_46F1C0 = e[2];
    E1_46F1C0 = e[1];
    if (Helper00401710(this, g_sz004BBEE4, &L.idx) == 0) {
        Helper00401C50(this, f2);
        Helper00401C50(this, f1);
        Helper00401C50(this, f0);
        Helper00401C50(this, E2_46F1C0);
        Helper00401C50(this, E1_46F1C0);
        Helper00401C50(this, L.e0);
        Helper00401C50(this, c);
        Helper00401C50(this, b);
        Helper00401C50(this, a);
        Helper00401C90(this, &L.ret, L.idx);
    }
#undef E1_46F1C0
#undef E2_46F1C0
    return L.ret;
}
#elif VARIANT == 9
// f decl-init in orig load order f1/f2/f0; rest as V0.
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    struct { int ret; int e0; int idx; } L;
    register int f1 = f[1];
    register int f2 = f[2];
    register int f0 = f[0];
    int et1 = e[1];
    int et2 = e[2];
    int et0 = e[0];
    L.e0 = et0;
    L.ret = 1;
    E1_46F1C0 = et1;
    E2_46F1C0 = et2;
    if (Helper00401710(this, g_sz004BBEE4, &L.idx) == 0) {
        Helper00401C50(this, f2);
        Helper00401C50(this, f1);
        Helper00401C50(this, f0);
        Helper00401C50(this, E2_46F1C0);
        Helper00401C50(this, E1_46F1C0);
        Helper00401C50(this, L.e0);
        Helper00401C50(this, c);
        Helper00401C50(this, b);
        Helper00401C50(this, a);
        Helper00401C90(this, &L.ret, L.idx);
    }
#undef E1_46F1C0
#undef E2_46F1C0
    return L.ret;
}
#elif VARIANT == 10
// L declared after the f register locals, before et;
// rest as V0.
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    struct { int ret; int e0; int idx; } L;
    int et1 = e[1];
    int et2 = e[2];
    int et0 = e[0];
    L.e0 = et0;
    L.ret = 1;
    E1_46F1C0 = et1;
    E2_46F1C0 = et2;
    if (Helper00401710(this, g_sz004BBEE4, &L.idx) == 0) {
        Helper00401C50(this, f2);
        Helper00401C50(this, f1);
        Helper00401C50(this, f0);
        Helper00401C50(this, E2_46F1C0);
        Helper00401C50(this, E1_46F1C0);
        Helper00401C50(this, L.e0);
        Helper00401C50(this, c);
        Helper00401C50(this, b);
        Helper00401C50(this, a);
        Helper00401C90(this, &L.ret, L.idx);
    }
#undef E1_46F1C0
#undef E2_46F1C0
    return L.ret;
}
#elif VARIANT == 11
// et block before f block (L, et1/et2/et0, f0/f1/f2);
// stores as V0.
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    struct { int ret; int e0; int idx; } L;
    int et1 = e[1];
    int et2 = e[2];
    int et0 = e[0];
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    L.e0 = et0;
    L.ret = 1;
    E1_46F1C0 = et1;
    E2_46F1C0 = et2;
    if (Helper00401710(this, g_sz004BBEE4, &L.idx) == 0) {
        Helper00401C50(this, f2);
        Helper00401C50(this, f1);
        Helper00401C50(this, f0);
        Helper00401C50(this, E2_46F1C0);
        Helper00401C50(this, E1_46F1C0);
        Helper00401C50(this, L.e0);
        Helper00401C50(this, c);
        Helper00401C50(this, b);
        Helper00401C50(this, a);
        Helper00401C90(this, &L.ret, L.idx);
    }
#undef E1_46F1C0
#undef E2_46F1C0
    return L.ret;
}
#endif
