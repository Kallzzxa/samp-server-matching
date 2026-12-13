// Variant sweep family A (statement order / temp placement)
// for 0x00482f40 ?Wrap@CUnk00482F40@@QAEHPBDHHH@Z, batch 20
// round 8. Orig 140B, current obj 140B, structural. Orig:
// esi=[edi+0xc]/inc esi, push 0x11b interleaved before the
// [edi+0xc]=esi store, esi reused for node; eax=name loaded
// before push 0xff/push eax; eax=a/ecx=b/edx=c loaded
// together after the copy call, m_107=ecx first, m_ff/m_103
// next, add esp,0x10 cleanup, then m_10f=edx; lea/push
// &result, zero stores, eax=[edi+0xc], lea/push &value,
// value id/node stores, insert call, eax=m_c reload.
// Current: ++cnt in eax stored before push/call, name in
// ecx after new, b in edx but c reloaded late into eax past
// m_107, m_10f before add-esp, result/value lea+slots
// rotated. V0 = current src/smallfuncs7.cpp Wrap verbatim
// (body only); V1..11 permute statement order / temp
// placement only (param locals, store order, id/result/
// value declaration+fill points, increment vs alloc order).
// Decls copied exactly from src/smallfuncs7.cpp (TU prefix
// + target block, history comments stripped). VC7.1 C++03.
#include <string.h>

#ifdef _MSC_VER /* exact smallfuncs7 decls; g++ size_t differs */
extern void *__cdecl operator new(unsigned int size);
extern void __cdecl operator delete(void *p);
extern void __cdecl free(void *p);
extern void *memmove(void *dst, const void *src, unsigned int size);
#endif

#pragma pack(push, 1)
struct CNode00482F40 {
    char _pad[0xff];
    volatile int m_ff;
    volatile int m_103;
    volatile int m_107;
    volatile int m_10b;
    volatile int m_10f;
    volatile int m_113;
    volatile int m_117;
};
#pragma pack(pop)

struct CPair00482F40 {
    volatile int m_0;
    CNode00482F40 *volatile m_4;
    CPair00482F40() {}
    CPair00482F40(int a, CNode00482F40 *b)
    {
        m_0 = a;
        m_4 = b;
    }
};

extern void Helper004A1970(char *dst, const char *src, int size);

struct CUnk00482F40 {
    char _pad[0xc];
    volatile int m_c;
    CPair00482F40 Helper(const CPair00482F40 &value);
    int Wrap(const char *name, int a, int b, int c);
};


#if VARIANT == 0
// V0: current source verbatim.
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    Helper004A1970((char *)node, name, 0xff);
    node->m_107 = b;
    node->m_ff = a;
    node->m_103 = a;
    node->m_10f = c;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    int id = self->m_c;
    CPair00482F40 result = self->Helper(CPair00482F40(id, node));
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 1
// aa/bb/cc register locals loaded together right after
// the copy call (orig eax=a/ecx=b/edx=c), stores in
// orig order m_107/m_ff/m_103/m_10f, then zeros.
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    Helper004A1970((char *)node, name, 0xff);
    register int aa = a;
    register int bb = b;
    register int cc = c;
    node->m_107 = bb;
    node->m_ff = aa;
    node->m_103 = aa;
    node->m_10f = cc;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    int id = self->m_c;
    CPair00482F40 result = self->Helper(CPair00482F40(id, node));
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 2
// nn/aa/bb/cc loaded between operator new and the copy
// call (orig eax=name before push 0xff); locals live
// across the call, stores in orig order.
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    register const char *nn = name;
    register int aa = a;
    register int bb = b;
    register int cc = c;
    Helper004A1970((char *)node, nn, 0xff);
    node->m_107 = bb;
    node->m_ff = aa;
    node->m_103 = aa;
    node->m_10f = cc;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    int id = self->m_c;
    CPair00482F40 result = self->Helper(CPair00482F40(id, node));
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 3
// Param locals after copy; a-stores first:
// m_ff/m_103, then m_107, m_10f, zeros.
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    Helper004A1970((char *)node, name, 0xff);
    register int aa = a;
    register int bb = b;
    register int cc = c;
    node->m_ff = aa;
    node->m_103 = aa;
    node->m_107 = bb;
    node->m_10f = cc;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    int id = self->m_c;
    CPair00482F40 result = self->Helper(CPair00482F40(id, node));
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 4
// Param locals after copy; m_10f stored first, then
// m_107/m_ff/m_103, zeros last.
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    Helper004A1970((char *)node, name, 0xff);
    register int aa = a;
    register int bb = b;
    register int cc = c;
    node->m_10f = cc;
    node->m_107 = bb;
    node->m_ff = aa;
    node->m_103 = aa;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    int id = self->m_c;
    CPair00482F40 result = self->Helper(CPair00482F40(id, node));
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 5
// Param locals after copy; m_107/m_ff/m_103, zero
// stores, m_10f last just before the id read.
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    Helper004A1970((char *)node, name, 0xff);
    register int aa = a;
    register int bb = b;
    register int cc = c;
    node->m_107 = bb;
    node->m_ff = aa;
    node->m_103 = aa;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    node->m_10f = cc;
    int id = self->m_c;
    CPair00482F40 result = self->Helper(CPair00482F40(id, node));
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 6
// id read right after the copy call, before all node
// stores (direct params, orig store order).
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    Helper004A1970((char *)node, name, 0xff);
    int id = self->m_c;
    node->m_107 = b;
    node->m_ff = a;
    node->m_103 = a;
    node->m_10f = c;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    CPair00482F40 result = self->Helper(CPair00482F40(id, node));
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 7
// id read between m_10f and the zero stores; named
// value local declared there, filled by field
// assigns after the zeros, passed by const&.
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    Helper004A1970((char *)node, name, 0xff);
    register int aa = a;
    register int bb = b;
    register int cc = c;
    node->m_107 = bb;
    node->m_ff = aa;
    node->m_103 = aa;
    node->m_10f = cc;
    int id = self->m_c;
    CPair00482F40 value;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    value.m_0 = id;
    value.m_4 = node;
    CPair00482F40 result = self->Helper(value);
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 8
// result default-declared before the node stores
// (orig lea/push &result ahead of the zeros),
// assigned from Helper after id read.
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    Helper004A1970((char *)node, name, 0xff);
    register int aa = a;
    register int bb = b;
    register int cc = c;
    CPair00482F40 result;
    node->m_107 = bb;
    node->m_ff = aa;
    node->m_103 = aa;
    node->m_10f = cc;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    int id = self->m_c;
    result = self->Helper(CPair00482F40(id, node));
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 9
// value and result both declared before the node
// stores; id read after zeros, value filled by
// field assigns right before the call.
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    Helper004A1970((char *)node, name, 0xff);
    register int aa = a;
    register int bb = b;
    register int cc = c;
    CPair00482F40 value;
    CPair00482F40 result;
    node->m_107 = bb;
    node->m_ff = aa;
    node->m_103 = aa;
    node->m_10f = cc;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    int id = self->m_c;
    value.m_0 = id;
    value.m_4 = node;
    result = self->Helper(value);
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 10
// Node allocated before ++cnt (alloc/increment order
// swapped), then copy, param locals, orig stores.
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    ++cnt;
    Helper004A1970((char *)node, name, 0xff);
    register int aa = a;
    register int bb = b;
    register int cc = c;
    node->m_107 = bb;
    node->m_ff = aa;
    node->m_103 = aa;
    node->m_10f = cc;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    int id = self->m_c;
    CPair00482F40 result = self->Helper(CPair00482F40(id, node));
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 11
// Increment split: nid=m_c/++nid before operator new,
// m_c=nid store after it (orig push interleaved
// between inc and store), then copy/locals/stores.
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    register int nid = self->m_c;
    ++nid;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    self->m_c = nid;
    Helper004A1970((char *)node, name, 0xff);
    register int aa = a;
    register int bb = b;
    register int cc = c;
    node->m_107 = bb;
    node->m_ff = aa;
    node->m_103 = aa;
    node->m_10f = cc;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    int id = self->m_c;
    CPair00482F40 result = self->Helper(CPair00482F40(id, node));
    return *(volatile int *)&self->m_c;
}

#endif
