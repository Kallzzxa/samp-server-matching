// Variant sweep family B (expression/type/cast permutations)
// for 0x00453a50 ?Wrap@CUnk00453A50@@QAEPAXHG@Z,
// batch 20 round 8.  Standalone TU; select with
// -DVARIANT=0..11.  VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Baseline V0 is the current src/smallfuncs7.cpp form
// (orig 103B, obj 103B, structural).  Diff targets:
// orig mov edx,[esp+4] (a first), mov eax,esp id temp,
// [eax]=edx, mov dx,[esp+0x24] (b reloaded after the
// pushes), [eax+4]=dx; obj loads eax=a and dx=b up
// front and puts the id temp in esi.  Loop: orig
// esi=0xffff best / xor edi i, movzx edx,dx /
// cmp edx,esi / jge, mov esi,edx, inc edi, cmp edi,5;
// obj swaps best/i into edi/esi, adds xor edx,edx and
// narrows the compare to cmp dx,di / jae.  Every
// variant keeps declaration order, register hints,
// loop shape and the shaped Helper dummy identical to
// V0; only expression form, local/field types and
// casts change.  Helper is defined in-TU (noinline)
// exactly as in src/smallfuncs7.cpp, forwarding to the
// extern sink, so the call setup claim set is kept.

#if defined(_MSC_VER)
#define VAR_NOINLINE __declspec(noinline)
#else
#define VAR_NOINLINE
#endif

#pragma pack(push, 1)
struct CId00453A50 {
    int m_0;
    unsigned short m_w4;
    CId00453A50(int a, unsigned short b) : m_0(a), m_w4(b) {}
};
#pragma pack(pop)

struct CItem00453A50 {
    volatile unsigned short m_w0;
    char _pad[2];
    void *m_4;
};

struct CObj00453A50 {
    char _pad[0x74c];
    CItem00453A50 m_items[5];
};

struct CUnk00453A50 {
    CObj00453A50 *Helper(CId00453A50 id, int a, int b);
    void *Wrap(register int a, unsigned short b);
};

extern CObj00453A50 *Helper00453A50Sink(void *self, int a,
                                        unsigned short b, int c,
                                        int d);
VAR_NOINLINE CObj00453A50 *
CUnk00453A50::Helper(CId00453A50 id, int a, int b)
{
    return Helper00453A50Sink(this, id.m_0, id.m_w4, a, b);
}

#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT==0
// V0: verbatim current smallfuncs7.cpp form
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int best = 0xffff;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = item->m_w0;
        if (w == 0xffff) {
            break;
        }
        if ((int)w < best) {
            result = item->m_4;
            best = w;
        }
    }
    return result;
}

#elif VARIANT==1
// V1: int w (widened local, no cast in compare)
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register int w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int best = 0xffff;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = item->m_w0;
        if (w == 0xffff) {
            break;
        }
        if (w < best) {
            result = item->m_4;
            best = w;
        }
    }
    return result;
}

#elif VARIANT==2
// V2: unsigned int w, signed cast only in compare
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned int w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int best = 0xffff;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = item->m_w0;
        if (w == 0xffffu) {
            break;
        }
        if ((int)w < best) {
            result = item->m_4;
            best = (int)w;
        }
    }
    return result;
}

#elif VARIANT==3
// V3: long best, (long)w compare
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register long best = 0xffffL;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = item->m_w0;
        if (w == 0xffff) {
            break;
        }
        if ((long)w < best) {
            result = item->m_4;
            best = (long)w;
        }
    }
    return result;
}

#elif VARIANT==4
// V4: unsigned int best, both sides cast to int
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register unsigned int best = 0xffffu;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = item->m_w0;
        if (w == 0xffff) {
            break;
        }
        if ((int)w < (int)best) {
            result = item->m_4;
            best = (unsigned int)w;
        }
    }
    return result;
}

#elif VARIANT==5
// V5: reversed compare best > (int)w, cast best assign
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int best = 0xffff;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = item->m_w0;
        if (w == 0xffff) {
            break;
        }
        if (best > (int)w) {
            result = item->m_4;
            best = (int)w;
        }
    }
    return result;
}

#elif VARIANT==6
// V6: subtraction compare (int)w - best < 0
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int best = 0xffff;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = item->m_w0;
        if (w == 0xffff) {
            break;
        }
        if ((int)w - best < 0) {
            result = item->m_4;
            best = (int)w;
        }
    }
    return result;
}

#elif VARIANT==7
// V7: short w, w == -1 sentinel, (unsigned short) widen
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int best = 0xffff;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = (short)item->m_w0;
        if (w == -1) {
            break;
        }
        if ((int)(unsigned short)w < best) {
            result = item->m_4;
            best = (int)(unsigned short)w;
        }
    }
    return result;
}

#elif VARIANT==8
// V8: this->Helper with explicit arg casts
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = this->Helper(CId00453A50((int)a, (unsigned short)b), (int)1, (int)1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int best = 0xffff;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = item->m_w0;
        if (w == 0xffff) {
            break;
        }
        if ((int)w < best) {
            result = item->m_4;
            best = w;
        }
    }
    return result;
}

#elif VARIANT==9
// V9: (*this).Helper and (*item) field access
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = (*this).Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int best = 0xffff;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = (*item).m_w0;
        if (w == 0xffff) {
            break;
        }
        if ((int)w < best) {
            result = (*item).m_4;
            best = w;
        }
    }
    return result;
}

#elif VARIANT==10
// V10: identity arithmetic on ctor args a+0 / b+0
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a + 0, (unsigned short)(b + 0)), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int best = 0xffff;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = item->m_w0;
        if (w == 0xffff) {
            break;
        }
        if ((int)w < best) {
            result = item->m_4;
            best = w;
        }
    }
    return result;
}

#elif VARIANT==11
// V11: comma-expression body, (void*) result casts
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = (void *)0;
    register int best = (int)0xffffu;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = item->m_w0;
        if (w == (unsigned short)0xffff) {
            break;
        }
        if ((int)w < best) {
            result = (void *)item->m_4, best = (int)w;
        }
    }
    return (void *)result;
}

#endif
