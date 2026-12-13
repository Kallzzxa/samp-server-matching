// Variant sweep family B (expression/type/cast) for
// 0x00482f40 ?Wrap@CUnk00482F40@@QAEHPBDHHH@Z, batch 20
// round 8.  Standalone TU; select with -DVARIANT=0..11.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc, C++03.
//
// Orig 140B, current obj 140B, structural.  Orig:
// esi=[edi+0xc]/inc esi, push 0x11b interleaved before
// mov [edi+0xc],esi, esi=node; eax=name before the
// 0xff/name pushes; ecx=b/edx=c loaded together,
// [esi+0x107]=ecx, m_10f=edx only after add esp,0x10
// and lea ecx,[esp+8]/push ecx; eax=m_c, lea edx,
// value stores [esp+0x10]=eax/[esp+0x14]=esi.
// Current: eax=++m_c stored at once, ecx=name, edx=b,
// c reloaded late into eax, m_10f before add esp,
// ecx=m_c, lea result/value swapped.  V0 = current
// body verbatim from src/smallfuncs7.cpp (decls copied
// exactly: pack(1) volatile node fields, volatile pair
// members with body-assign ctor, volatile m_c, Helper
// returning pair by value taking const pair&).  V1..11
// are single expression/type/cast permutations aimed
// at the increment register/store interleave, the
// name/b/c load registers and m_10f scheduling, and
// the id/result lea order.  No statement reordering.

#ifndef VARIANT
#define VARIANT 0
#endif

#ifdef _MSC_VER
extern void *__cdecl operator new(unsigned int size);
#endif

#pragma pack(push, 1)
struct CNode00482F40 {
    char _pad[0xff];
#if VARIANT == 5
    int m_ff;
    int m_103;
    int m_107;
    int m_10b;
    int m_10f;
    int m_113;
    int m_117;
#else
    volatile int m_ff;
    volatile int m_103;
    volatile int m_107;
    volatile int m_10b;
    volatile int m_10f;
    volatile int m_113;
    volatile int m_117;
#endif
};
#pragma pack(pop)

struct CPair00482F40 {
#if VARIANT == 6
    int m_0;
    CNode00482F40 *m_4;
#else
    volatile int m_0;
    CNode00482F40 *volatile m_4;
#endif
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
#if VARIANT == 4
    int m_c;
#else
    volatile int m_c;
#endif
    CPair00482F40 Helper(const CPair00482F40 &value);
    int Wrap(const char *name, int a, int b, int c);
};

#if VARIANT == 0
// V0: current verbatim (volatile cnt ref, ++cnt, volatile node/pair/m_c)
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
// V1: cnt = cnt + 1 instead of ++cnt
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    cnt = cnt + 1;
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

#elif VARIANT == 2
// V2: self->m_c = self->m_c + 1, no reference alias
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    self->m_c = self->m_c + 1;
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

#elif VARIANT == 3
// V3: increment via (volatile int*)((char*)self+0xc) cast deref
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    ++*(volatile int *)((char *)self + 0xc);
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

#elif VARIANT == 4
// V4: m_c plain int (type; body identical, cnt still volatile ref)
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

#elif VARIANT == 5
// V5: node fields plain int (type; body identical)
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

#elif VARIANT == 6
// V6: pair members plain (type; body identical)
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

#elif VARIANT == 7
// V7: node stores via *(volatile int*)((char*)node+off) cast arithmetic
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    Helper004A1970((char *)node, name, 0xff);
    *(volatile int *)((char *)node + 0x107) = b;
    *(volatile int *)((char *)node + 0x0ff) = a;
    *(volatile int *)((char *)node + 0x103) = a;
    *(volatile int *)((char *)node + 0x10f) = c;
    *(volatile int *)((char *)node + 0x113) = 0;
    *(volatile int *)((char *)node + 0x10b) = 0;
    *(volatile int *)((char *)node + 0x117) = 0;
    int id = self->m_c;
    CPair00482F40 result = self->Helper(CPair00482F40(id, node));
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 8
// V8: explicit (int) casts on a/b/c/zero node stores
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node =
        (CNode00482F40 *)operator new(0x11b);
    Helper004A1970((char *)node, name, 0xff);
    node->m_107 = (int)b;
    node->m_ff = (int)a;
    node->m_103 = (int)a;
    node->m_10f = (int)c;
    node->m_113 = (int)0;
    node->m_10b = (int)0;
    node->m_117 = (int)0;
    int id = self->m_c;
    CPair00482F40 result = self->Helper(CPair00482F40(id, node));
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 9
// V9: static_cast allocation/helper args, (unsigned int) size, (int)255
int CUnk00482F40::Wrap(const char *name, int a, int b, int c)
{
    register CUnk00482F40 *self = this;
    volatile int &cnt = self->m_c;
    ++cnt;
    register CNode00482F40 *node = static_cast<CNode00482F40 *>(
        operator new((unsigned int)0x11b));
    Helper004A1970(static_cast<char *>(static_cast<void *>(node)),
                   (const char *)name, (int)255);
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

#elif VARIANT == 10
// V10: id inlined as (int)self->m_c in pair ctor expression, no id local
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
    CPair00482F40 result =
        self->Helper(CPair00482F40((int)self->m_c, node));
    return *(volatile int *)&self->m_c;
}

#elif VARIANT == 11
// V11: register unsigned int id with (unsigned int)/(int) casts, (int) return cast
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
    register unsigned int id = (unsigned int)self->m_c;
    CPair00482F40 result = self->Helper(CPair00482F40((int)id, node));
    return (int)*(volatile int *)&self->m_c;
}

#endif
