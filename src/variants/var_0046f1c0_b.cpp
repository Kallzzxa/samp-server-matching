// Variant sweep family B (expression/type/cast
// permutations) for 0x0046f1c0
// ?Wrap0046F1C0@CUnk0046F1C0@@QAEHHHHHPAH0@Z,
// batch 20 round 8.  Standalone TU; select with
// -DVARIANT=0..11.  VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Baseline V0 is the current src/smallfuncs32.cpp form
// (orig 215B, obj 215B).  Sole diff region +0x29:
// orig loads e[0]->ecx, e[1]->edx, e[2]->eax grouped,
// stores ecx->[esp+0x14], then edx/eax to the dead
// e/f arg slots [esp+0x3c]/[esp+0x40] around the
// lookup pushes; obj rotates the loads (ecx=e[2],
// edx=e[0], eax=e[1]) and homes et/L higher
// ([esp+0x34]/[esp+0x20]/[esp+0x3c] stores).  Every
// variant keeps the prefix (m_68 test, L struct,
// register f0/f1/f2), the lookup/push/exec tail and
// return verbatim, and changes only the expression,
// type or cast form of the e-vector loads / e0/ret/
// e1/e2 stores, hunting the orig load rotation and
// dead-arg-slot store scheduling.

extern int Helper00401710(void *amx, const char *name, int *idx);
extern int Helper00401C50(void *amx, int value);
extern int Helper00401C90(void *amx, int *ret, int idx);
extern char g_sz004BBEE4[];

struct CUnk0046F1C0 {
    char _pad[0x68];
    unsigned char m_68;
    int Wrap0046F1C0(int a, int b, int c, int d, int *e, int *f);
};

#ifndef VARIANT
#define VARIANT 0
#endif

#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)


#if VARIANT==0
// V0: verbatim current (et1/et2/et0 plain int decl-init, plain macro stores)
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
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
    return L.ret;
}


#elif VARIANT==1
// V1: unsigned int et temps (type lever on e loads/stores)
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    unsigned int et1 = (unsigned int)e[1];
    unsigned int et2 = (unsigned int)e[2];
    unsigned int et0 = (unsigned int)e[0];
    L.e0 = (int)et0;
    L.ret = 1;
    E1_46F1C0 = (int)et1;
    E2_46F1C0 = (int)et2;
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
    return L.ret;
}


#elif VARIANT==2
// V2: long et temps (type lever; long==int width on Win32)
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    long et1 = e[1];
    long et2 = e[2];
    long et0 = e[0];
    L.e0 = (int)et0;
    L.ret = 1;
    E1_46F1C0 = (int)et1;
    E2_46F1C0 = (int)et2;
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
    return L.ret;
}


#elif VARIANT==3
// V3: pointer-arithmetic e loads *(e+n) instead of e[n]
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et1 = *(e + 1);
    int et2 = *(e + 2);
    int et0 = *e;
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
    return L.ret;
}


#elif VARIANT==4
// V4: char* byte-offset cast e loads *(int*)((char*)e+off)
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et1 = *(int *)((char *)e + 4);
    int et2 = *(int *)((char *)e + 8);
    int et0 = *(int *)(char *)e;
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
    return L.ret;
}


#elif VARIANT==5
// V5: unsigned int* cast e loads with (int) conversion back
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et1 = (int)((unsigned int *)e)[1];
    int et2 = (int)((unsigned int *)e)[2];
    int et0 = (int)((unsigned int *)e)[0];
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
    return L.ret;
}


#elif VARIANT==6
// V6: comma-sequenced et assignments (separate decls, one comma expr)
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et1;
    int et2;
    int et0;
    (et1 = e[1], et2 = e[2], et0 = e[0]);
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
    return L.ret;
}


#elif VARIANT==7
// V7: comma-sequenced stores (e0/ret/e1/e2 in one comma expr)
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et1 = e[1];
    int et2 = e[2];
    int et0 = e[0];
    (L.e0 = et0, L.ret = 1, E1_46F1C0 = et1, E2_46F1C0 = et2);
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
    return L.ret;
}


#elif VARIANT==8
// V8: ret store as embedded comma result L.ret=(E1=..,E2=..,1)
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    int et1 = e[1];
    int et2 = e[2];
    int et0 = e[0];
    L.e0 = et0;
    L.ret = (E1_46F1C0 = et1, E2_46F1C0 = et2, 1);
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
    return L.ret;
}


#elif VARIANT==9
// V9: const int et temps (const type lever on decl-init loads)
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    const int et1 = e[1];
    const int et2 = e[2];
    const int et0 = e[0];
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
    return L.ret;
}


#elif VARIANT==10
// V10: const int& reference aliases et1/et2/et0 into e[]
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    const int &et1 = e[1];
    const int &et2 = e[2];
    const int &et0 = e[0];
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
    return L.ret;
}


#elif VARIANT==11
// V11: vec struct type copy EVec et=*(EVec*)e, field stores
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e,
                               int *f)
{
    if (!m_68) {
        return 0;
    }
    struct { int ret; int e0; int idx; } L;
    register int f0 = f[0];
    register int f1 = f[1];
    register int f2 = f[2];
    struct EVec46F1C0 { int v0; int v1; int v2; };
    EVec46F1C0 et = *(EVec46F1C0 *)e;
    L.e0 = et.v0;
    L.ret = 1;
    E1_46F1C0 = et.v1;
    E2_46F1C0 = et.v2;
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
    return L.ret;
}


#endif

#undef E1_46F1C0
#undef E2_46F1C0
