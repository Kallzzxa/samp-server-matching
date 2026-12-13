// Variant sweep A (statement order / temp placement) for
// 0x004056e0 ?Func004056E0@@YAPADPAXPAUCUnk004056E0@@@Z,
// orig 143B = obj 143B, same-insns-reordered.
// Orig prologue order: push ecx (len home) / mov edx,[ebp+8]
// (amx) / push esi / push edi / mov edi,[ebp+0xc] (bOld) /
// mov ecx,[edi+8] (bOld->m_8) / lea eax,[ebp+0xc] (&bParam) /
// push eax / push ecx / push edx / xor esi,esi (result) /
// call Helper00403100. So result=esi, bOld=edi, amx loaded
// first into edx, m_8 read through bOld, result zeroed last.
// Current obj: b load first, bOld=esi / result=edi swapped,
// amx in ecx, m_8 through a b copy. Variants permute born
// order of result/bOld/amxArg, declaration order, init-at-
// declaration vs assignment, m_8/&bParam temp placement, and
// result-zero placement (comma in first call arg, between
// the two calls). Tail (len test, alloca/strcpy arm,
// Helper00405120 arm) is identical in every variant.
// VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Helper00405120 is copied as the same static noinline dummy
// as in src/smallfuncs20.cpp: VC7.1 passes its args in
// registers (eax=b, esi=cells, push 1) because the definition
// is visible; an extern decl would push all three args and
// no variant could byte-match. All other helpers are extern.
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

struct CUnk004056E0 {
    char _pad[4];
    void *m_4;
    int m_8;
};

extern int Helper00403100(void *amx, int addr, int *out);
extern int Helper004031D0(void *amx, int *out);
extern char *Helper0049FC99(char *dst, void *src);
extern void Helper00407E90(void *p);
#ifdef _MSC_VER
static __declspec(noinline) char *Helper00405120(void *b, int *cells,
                                                 int utf8)
#else
static char *Helper00405120(void *b, int *cells, int utf8)
#endif
{
    int m = *(int *)b;
    int n = *cells;
    Helper00407E90(cells);
    return (char *)cells + m + n + utf8;
}

#if VARIANT == 0
// Verbatim current source (smallfuncs20.cpp B20R6).
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result;
    CUnk004056E0 *bOld;
    struct CLen004056E0 {
        int m_0;
    } len;
    bOld = bParam;
    result = 0;
    void *amxArg = *(void *volatile *)&amxOld;
    Helper00403100(amxArg, bParam->m_8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 1
// m_8 read through bOld (orig mov ecx,[edi+8]), rest verbatim.
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result;
    CUnk004056E0 *bOld;
    struct CLen004056E0 {
        int m_0;
    } len;
    bOld = bParam;
    result = 0;
    void *amxArg = *(void *volatile *)&amxOld;
    Helper00403100(amxArg, bOld->m_8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 2
// result born before bOld; m_8 through bOld.
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result;
    CUnk004056E0 *bOld;
    struct CLen004056E0 {
        int m_0;
    } len;
    result = 0;
    bOld = bParam;
    void *amxArg = *(void *volatile *)&amxOld;
    Helper00403100(amxArg, bOld->m_8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 3
// amxArg volatile copy first (orig amx load first), then
// bOld, then result; m_8 through bOld.
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result;
    CUnk004056E0 *bOld;
    struct CLen004056E0 {
        int m_0;
    } len;
    void *amxArg = *(void *volatile *)&amxOld;
    bOld = bParam;
    result = 0;
    Helper00403100(amxArg, bOld->m_8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 4
// amxArg first, result second, bOld last; m_8 through bOld.
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result;
    CUnk004056E0 *bOld;
    struct CLen004056E0 {
        int m_0;
    } len;
    void *amxArg = *(void *volatile *)&amxOld;
    result = 0;
    bOld = bParam;
    Helper00403100(amxArg, bOld->m_8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 5
// Declaration order bOld before result; amxArg, bOld,
// result born order; m_8 through bOld.
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    CUnk004056E0 *bOld;
    register int result;
    struct CLen004056E0 {
        int m_0;
    } len;
    void *amxArg = *(void *volatile *)&amxOld;
    bOld = bParam;
    result = 0;
    Helper00403100(amxArg, bOld->m_8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 6
// Init at declaration: result=0 then bOld=bParam, amxArg
// after len; m_8 through bOld.
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result = 0;
    CUnk004056E0 *bOld = bParam;
    struct CLen004056E0 {
        int m_0;
    } len;
    void *amxArg = *(void *volatile *)&amxOld;
    Helper00403100(amxArg, bOld->m_8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 7
// Init at declaration: bOld=bParam then result=0, amxArg
// after len; m_8 through bOld.
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    CUnk004056E0 *bOld = bParam;
    register int result = 0;
    struct CLen004056E0 {
        int m_0;
    } len;
    void *amxArg = *(void *volatile *)&amxOld;
    Helper00403100(amxArg, bOld->m_8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 8
// m_8 cached in a named temp right after bOld, before
// result zero and amxArg copy.
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result;
    CUnk004056E0 *bOld;
    struct CLen004056E0 {
        int m_0;
    } len;
    bOld = bParam;
    int m8 = bOld->m_8;
    result = 0;
    void *amxArg = *(void *volatile *)&amxOld;
    Helper00403100(amxArg, m8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 9
// len struct declared first; &bParam cached in a named
// temp after amxArg, just before the call.
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    struct CLen004056E0 {
        int m_0;
    } len;
    register int result;
    CUnk004056E0 *bOld;
    bOld = bParam;
    result = 0;
    void *amxArg = *(void *volatile *)&amxOld;
    int *pb = (int *)&bParam;
    Helper00403100(amxArg, bOld->m_8, pb);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 10
// result zeroed by comma in the first call argument
// (evaluated last under right-to-left arg setup, seating
// xor after the pushes as in orig); m_8 through bOld.
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result;
    CUnk004056E0 *bOld;
    struct CLen004056E0 {
        int m_0;
    } len;
    bOld = bParam;
    void *amxArg = *(void *volatile *)&amxOld;
    Helper00403100((result = 0, amxArg), bOld->m_8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 11
// result zeroed between the two calls (born last of all);
// m_8 through bOld.
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result;
    CUnk004056E0 *bOld;
    struct CLen004056E0 {
        int m_0;
    } len;
    bOld = bParam;
    void *amxArg = *(void *volatile *)&amxOld;
    Helper00403100(amxArg, bOld->m_8, (int *)&bParam);
    result = 0;
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#endif
