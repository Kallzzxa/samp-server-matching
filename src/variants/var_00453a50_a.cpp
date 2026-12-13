// Variant sweep family A (statement order / temp placement)
// for 0x00453a50 ?Wrap@CUnk00453A50@@QAEPAXHG@Z.
// Orig 103B, obj 103B. Orig prologue: mov edx,[esp+4] (a),
// pushes, mov eax,esp (id temp), mov [eax],edx,
// mov dx,[esp+0x24] (b reloaded late), mov [eax+4],dx, call.
// Current obj: mov eax,[esp+4], mov dx,[esp+8] (b early),
// mov esi,esp, mov [esi],eax, mov [esi+4],dx.
// Orig loop: esi=0xffff (best), edi=0 (i), dx=w,
// movzx edx,dx, cmp edx,esi, jge, mov esi,edx, inc edi,
// cmp edi,5. Current obj: edi=0xffff (best), esi=0 (i),
// xor edx,edx, cmp dx,di, jae, mov edi,edx, inc esi,
// cmp esi,5. So best/i seats are swapped vs orig and the
// compare collapsed to 16-bit unsigned. Family A permutes
// declaration/statement order only; types, expressions and
// the dummy Helper are unchanged. VARIANT=0 is the current
// src/smallfuncs7.cpp Wrap body verbatim (comments stripped).

#ifndef _MSC_VER
#define __declspec(x)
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
__declspec(noinline) CObj00453A50 *
CUnk00453A50::Helper(CId00453A50 id, int a, int b)
{
    return Helper00453A50Sink(this, id.m_0, id.m_w4, a, b);
}

#if VARIANT == 0
// Current source verbatim: w before call, result/best/i/item.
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
#elif VARIANT == 1
// best/i declaration order swapped (result/i/best/item):
// orig best=esi, i=edi; current best=edi, i=esi.
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int i = 0;
    register int best = 0xffff;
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
#elif VARIANT == 2
// i claimed first, then best, result, item.
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register int i = 0;
    register int best = 0xffff;
    register void *result = 0;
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
#elif VARIANT == 3
// best claimed first, then result, i, item.
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register int best = 0xffff;
    register void *result = 0;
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
#elif VARIANT == 4
// item declared first after the null check, then
// result/best/i (lea ecx claim ahead of callee-saved).
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register CItem00453A50 *item = obj->m_items;
    register void *result = 0;
    register int best = 0xffff;
    register int i = 0;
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
#elif VARIANT == 5
// w declared after the Helper call, before result
// (no pre-call DX claimant; a/b/temp may rotate to
// edx/dx-late/eax as orig).
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register unsigned short w;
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
#elif VARIANT == 6
// w declared inside the loop, initialised from
// item->m_w0; no w claimant across the call at all.
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int best = 0xffff;
    register int i = 0;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        register unsigned short w = item->m_w0;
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
#elif VARIANT == 7
// w after the call plus best/i declaration swap.
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register unsigned short w;
    register void *result = 0;
    register int i = 0;
    register int best = 0xffff;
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
#elif VARIANT == 8
// w inside the loop plus best/i declaration swap.
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int i = 0;
    register int best = 0xffff;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        register unsigned short w = item->m_w0;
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
#elif VARIANT == 9
// best/i declaration swap plus body stores swapped:
// best = w before result = item->m_4.
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int i = 0;
    register int best = 0xffff;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; item++, i++) {
        w = item->m_w0;
        if (w == 0xffff) {
            break;
        }
        if ((int)w < best) {
            best = w;
            result = item->m_4;
        }
    }
    return result;
}
#elif VARIANT == 10
// best/i declaration swap plus loop update order
// i++ before item++ (orig inc edi / add ecx,8).
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (!obj) {
        return 0;
    }
    register void *result = 0;
    register int i = 0;
    register int best = 0xffff;
    register CItem00453A50 *item = obj->m_items;
    for (; i < 5; i++, item++) {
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
#elif VARIANT == 11
// Null check inverted: loop under if (obj) with
// return 0 sunk to the end, plus best/i swap.
void *CUnk00453A50::Wrap(register int a, unsigned short b)
{
    register unsigned short w;
    CObj00453A50 *obj = Helper(CId00453A50(a, b), 1, 1);
    if (obj) {
        register void *result = 0;
        register int i = 0;
        register int best = 0xffff;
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
    return 0;
}
#endif
