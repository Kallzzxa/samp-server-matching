// Variant sweep family B (expression-form permutations) for
// 0x004056e0, batch 20 round 7. Standalone TU; VC7.1 C++03,
// /O2 /Ob2 /GF /Gy /MT /EHsc. Symbol must mangle exactly to
// ?Func004056E0@@YAPADPAXPAUCUnk004056E0@@@Z.
// Helper00405120 keeps the static declaration of
// src/smallfuncs20.cpp (declaration only, no definition):
// the original call seats b in eax / cells in esi with only
// the utf8 flag pushed, which an extern declaration cannot
// reproduce. All other helpers are extern declarations.
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern int Helper00403100(void *amx, int addr, int *out);
extern int Helper004031D0(void *amx, int *out);
extern char *Helper0049FC99(char *dst, void *src);
static char *Helper00405120(void *b, int *cells, int utf8);

struct CUnk004056E0 {
    char _pad[4];
    void *m_4;
    int m_8;
};

#if VARIANT == 0
// VARIANT 0: verbatim current body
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
            return (char *)(result = (int)Helper0049FC99(
                buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(
            bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 1
// VARIANT 1: pointer-arithmetic derefs ((int*)bParam)[2], ((void**)bOld)[1]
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
    Helper00403100(amxArg, ((int *)bParam)[2], (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (((unsigned int *)bParam)[0] > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(
                buf, ((void **)bOld)[1]));
    } else {
        result = (int)Helper00405120(
            bParam, (int *)((void **)bOld)[1], 1);
    }
    return (char *)result;
}
#elif VARIANT == 2
// VARIANT 2: comma-sequenced assigns and first two calls
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result;
    CUnk004056E0 *bOld;
    struct CLen004056E0 {
        int m_0;
    } len;
    bOld = bParam, result = 0;
    void *amxArg = *(void *volatile *)&amxOld;
    Helper00403100(amxArg, bParam->m_8, (int *)&bParam),
        Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(
                buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(
            bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 3
// VARIANT 3: result zeroed by comma inside first call arg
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
    Helper00403100((result = 0, amxArg), bParam->m_8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(
                buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(
            bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 4
// VARIANT 4: bOld assigned by comma inside amxArg initializer
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result;
    CUnk004056E0 *bOld;
    struct CLen004056E0 {
        int m_0;
    } len;
    result = 0;
    void *amxArg = (bOld = bParam, *(void *volatile *)&amxOld);
    Helper00403100(amxArg, bParam->m_8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(
                buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(
            bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 5
// VARIANT 5: result temp retyped char*, casts dropped
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register char *result;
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
            return (result = Helper0049FC99(
                buf, bOld->m_4));
    } else {
        result = Helper00405120(
            bParam, (int *)bOld->m_4, 1);
    }
    return result;
}
#elif VARIANT == 6
// VARIANT 6: bOld temp retyped int, cast at derefs
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result;
    int bOld;
    struct CLen004056E0 {
        int m_0;
    } len;
    bOld = (int)bParam;
    result = 0;
    void *amxArg = *(void *volatile *)&amxOld;
    Helper00403100(amxArg, bParam->m_8, (int *)&bParam);
    Helper004031D0(bParam, &len.m_0);
    if (!len.m_0)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(
                buf, ((CUnk004056E0 *)bOld)->m_4));
    } else {
        result = (int)Helper00405120(
            bParam, (int *)((CUnk004056E0 *)bOld)->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 7
// VARIANT 7: len via named int* plen temp
char *Func004056E0(void *amx, CUnk004056E0 *bParam)
{
    void *&amxOld = amx;
    register int result;
    CUnk004056E0 *bOld;
    struct CLen004056E0 {
        int m_0;
    } len;
    int *plen = &len.m_0;
    bOld = bParam;
    result = 0;
    void *amxArg = *(void *volatile *)&amxOld;
    Helper00403100(amxArg, bParam->m_8, (int *)&bParam);
    Helper004031D0(bParam, plen);
    if (!*plen)
        return 0;
    if (*(unsigned int *)bParam > 0xffffff) {
        char *buf = (char *)_alloca(*plen + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(
                buf, bOld->m_4));
    } else {
        result = (int)Helper00405120(
            bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 8
// VARIANT 8: inverted branch condition (<=), arms swapped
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
    if (*(unsigned int *)bParam <= 0xffffff) {
        result = (int)Helper00405120(
            bParam, (int *)bOld->m_4, 1);
    } else {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf)
            return (char *)(result = (int)Helper0049FC99(
                buf, bOld->m_4));
    }
    return (char *)result;
}
#elif VARIANT == 9
// VARIANT 9: positive len test wrapping arms, single tail return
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
    if (len.m_0) {
        if (*(unsigned int *)bParam > 0xffffff) {
            char *buf = (char *)_alloca(len.m_0 + 1);
            if (buf)
                return (char *)(result = (int)Helper0049FC99(
                    buf, bOld->m_4));
        } else {
            result = (int)Helper00405120(
                bParam, (int *)bOld->m_4, 1);
        }
    }
    return (char *)result;
}
#elif VARIANT == 10
// VARIANT 10: buf temp void*, comma return expression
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
        void *buf = _alloca(len.m_0 + 1);
        if (buf)
            return (result = (int)Helper0049FC99(
                        (char *)buf, bOld->m_4),
                    (char *)result);
    } else {
        result = (int)Helper00405120(
            bParam, (int *)bOld->m_4, 1);
    }
    return (char *)result;
}
#elif VARIANT == 11
// VARIANT 11: explicit comparisons, direct return in else arm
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
    if (len.m_0 == 0)
        return 0;
    if (0xffffff < *(unsigned int *)bParam) {
        char *buf = (char *)_alloca(len.m_0 + 1);
        if (buf != 0)
            return (char *)(result = (int)Helper0049FC99(
                buf, bOld->m_4));
    } else {
        return (char *)(result = (int)Helper00405120(
            bParam, (int *)bOld->m_4, 1));
    }
    return (char *)result;
}
#endif
