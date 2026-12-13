// Variant sweep family B gen-2 (expression/type/cast) for
// 0x0040fda0 ?Walk0040FDA0@@YAXPAUCNode0040FDA0@@G@Z
// (orig 47B, obj 47B, same-insns-reordered, best diffbytes=7).
// Orig loop body: mov eax,[esi+8] / or byte ptr [esi+2],1 /
// push edi / push eax / mov word ptr [esi+0x20],di / call /
// mov esi,[esi+0xc]. Current obj emits the w20 store and the
// flag-or ahead of the pushes (w20 first); orig sinks w20
// after both pushes. Gen-2 levers: flag-or isolated in a
// no-arg Touch with the w20 store sequenced as the second
// call argument, ushort/int/unsigned temps, Touch taking
// int, self-pointer/offset child access, offset sibling
// advance, goto / for(;;) / tail-recursion loop shapes.
// VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc, no extra flags.
#ifndef _MSC_VER
#define __forceinline inline
#endif

struct CNode0040FDA0 {
    char _pad0[2];
    unsigned char m_b2;
    char _pad2[8 - 3];
    CNode0040FDA0 *m_8;
    CNode0040FDA0 *m_c;
#if VARIANT == 1 || VARIANT == 2
    // Flag-or only; w20 store moves to the call argument.
    __forceinline CNode0040FDA0 *Touch0040FDA0()
    {
        unsigned char &flag = m_b2;
        flag |= 1;
        return m_8;
    }
#elif VARIANT == 5
    // Touch takes int; store narrows back to ushort.
    __forceinline CNode0040FDA0 *Touch0040FDA0(int value)
    {
        unsigned char &flag = m_b2;
        m_w20 = (unsigned short)value;
        flag |= 1;
        return m_8;
    }
#elif VARIANT == 6
    // Ushort temp inside Touch, flag via cast assignment
    // form instead of compound |=.
    __forceinline CNode0040FDA0 *Touch0040FDA0(
        unsigned short value)
    {
        unsigned char &flag = m_b2;
        unsigned short v = value;
        m_w20 = v;
        flag = (unsigned char)(flag | 1);
        return m_8;
    }
#elif VARIANT == 7
    // Self-pointer temp, child returned via byte offset.
    __forceinline CNode0040FDA0 *Touch0040FDA0(
        unsigned short value)
    {
        CNode0040FDA0 *self = this;
        unsigned char &flag = self->m_b2;
        self->m_w20 = value;
        flag |= 1;
        return *(CNode0040FDA0 **)((char *)self + 8);
    }
#else
    __forceinline CNode0040FDA0 *Touch0040FDA0(
        unsigned short value)
    {
        unsigned char &flag = m_b2;
        m_w20 = value;
        flag |= 1;
        return m_8;
    }
#endif
    char _pad3[0x20 - 0x10];
    unsigned short m_w20;
};

#if VARIANT == 0
// Verbatim current source (src/smallfuncs5.cpp).
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (!node) {
        return;
    }
    do {
        Walk0040FDA0(node->Touch0040FDA0(value), value);
        node = node->m_c;
    } while (node);
}
#elif VARIANT == 1
// Flag-or inside no-arg Touch; w20 store as assignment
// expression in the second argument, sequenced with the
// arg pushes so it can sink after them as in orig.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (!node) {
        return;
    }
    do {
        Walk0040FDA0(node->Touch0040FDA0(),
                     node->m_w20 = value);
        node = node->m_c;
    } while (node);
}
#elif VARIANT == 2
// As V1, but second argument is a comma expression
// (store, then value) instead of the assignment result.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (!node) {
        return;
    }
    do {
        Walk0040FDA0(node->Touch0040FDA0(),
                     (node->m_w20 = value, value));
        node = node->m_c;
    } while (node);
}
#elif VARIANT == 3
// Ushort temp in the caller feeding both Touch and the
// recursive call.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    unsigned short v = value;
    if (!node) {
        return;
    }
    do {
        Walk0040FDA0(node->Touch0040FDA0(v), v);
        node = node->m_c;
    } while (node);
}
#elif VARIANT == 4
// Int temp in the caller, narrowed by cast at both calls.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    int v = value;
    if (!node) {
        return;
    }
    do {
        Walk0040FDA0(node->Touch0040FDA0((unsigned short)v),
                     (unsigned short)v);
        node = node->m_c;
    } while (node);
}
#elif VARIANT == 5
// Touch(int) internal signature; caller verbatim.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (!node) {
        return;
    }
    do {
        Walk0040FDA0(node->Touch0040FDA0(value), value);
        node = node->m_c;
    } while (node);
}
#elif VARIANT == 6
// Touch-internal ushort temp + cast flag assignment;
// caller verbatim.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (!node) {
        return;
    }
    do {
        Walk0040FDA0(node->Touch0040FDA0(value), value);
        node = node->m_c;
    } while (node);
}
#elif VARIANT == 7
// Touch via self temp + offset child; caller verbatim.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (!node) {
        return;
    }
    do {
        Walk0040FDA0(node->Touch0040FDA0(value), value);
        node = node->m_c;
    } while (node);
}
#elif VARIANT == 8
// Sibling advance via byte-offset deref, explicit
// != 0 / == 0 condition forms.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (node == 0) {
        return;
    }
    do {
        Walk0040FDA0(node->Touch0040FDA0(value), value);
        node = *(CNode0040FDA0 **)((char *)node + 0xc);
    } while (node != 0);
}
#elif VARIANT == 9
// Goto loop shape with ushort temp.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    unsigned short v = value;
    if (!node) {
        return;
    }
loop:
    Walk0040FDA0(node->Touch0040FDA0(v), v);
    node = node->m_c;
    if (node) {
        goto loop;
    }
}
#elif VARIANT == 10
// for(;;) with break after advance, unsigned int temp
// narrowed at both calls.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    unsigned int v = value;
    if (!node) {
        return;
    }
    for (;;) {
        Walk0040FDA0(node->Touch0040FDA0((unsigned short)v),
                     (unsigned short)v);
        node = node->m_c;
        if (!node) {
            break;
        }
    }
}
#elif VARIANT == 11
// Tail-recursion sibling shape with ushort temp and
// == 0 guard (child recursion, then sibling recursion).
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    unsigned short v = value;
    if (node == 0) {
        return;
    }
    Walk0040FDA0(node->Touch0040FDA0(v), v);
    Walk0040FDA0(node->m_c, v);
}
#endif
