// Variant sweep family B (expression forms) for 0x0040fda0
// ?Walk0040FDA0@@YAXPAUCNode0040FDA0@@G@Z (orig 47B, obj 47B,
// same-insns-reordered). Orig order in loop body:
//   mov eax,[esi+8] / or byte ptr [esi+2],1 / push edi /
//   push eax / mov word ptr [esi+0x20],di / call self /
//   mov esi,[esi+0xc] / add esp,8 / test esi,esi / jnz.
// Current obj emits the w20 store and flag-or ahead of the
// pushes (w20 first); orig sinks w20 after both pushes.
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
    __forceinline CNode0040FDA0 *Touch0040FDA0(
        unsigned short value)
    {
        unsigned char &flag = m_b2;
#if VARIANT == 8
        // Comma-sequenced stores, child as final operand.
        return (m_w20 = value, flag |= 1, m_8);
#elif VARIANT == 9
        // Comma-sequenced stores, flag-or first.
        return (flag |= 1, m_w20 = value, m_8);
#else
        m_w20 = value;
        flag |= 1;
        return m_8;
#endif
    }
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
// Fully recursive form: child recursion, then sibling
// recursion as tail call (may fold back to orig loop).
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (!node) {
        return;
    }
    Walk0040FDA0(node->Touch0040FDA0(value), value);
    Walk0040FDA0(node->m_c, value);
}
#elif VARIANT == 2
// Pointer temp for the child instead of direct member chain
// through the Touch return value in the argument.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (!node) {
        return;
    }
    do {
        CNode0040FDA0 *child = node->Touch0040FDA0(value);
        Walk0040FDA0(child, value);
        node = node->m_c;
    } while (node);
}
#elif VARIANT == 3
// Explicit casts on the unsigned short param at both the
// Touch call and the recursive call.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (!node) {
        return;
    }
    do {
        Walk0040FDA0(node->Touch0040FDA0(
                         (unsigned short)value),
                     (unsigned short)value);
        node = node->m_c;
    } while (node);
}
#elif VARIANT == 4
// Comma/assignment sequencing folded into the loop
// condition: advance-and-test as one expression.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (!node) {
        return;
    }
    do {
        Walk0040FDA0(node->Touch0040FDA0(value), value);
    } while ((node = node->m_c) != 0);
}
#elif VARIANT == 5
// Ternary loop condition in a for loop (advance in the
// increment expression, no entry guard statement).
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    for (; node ? 1 : 0; node = node->m_c) {
        Walk0040FDA0(node->Touch0040FDA0(value), value);
    }
}
#elif VARIANT == 6
// Plain while loop, no do-while / entry guard split.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    while (node) {
        Walk0040FDA0(node->Touch0040FDA0(value), value);
        node = node->m_c;
    }
}
#elif VARIANT == 7
// For loop form: test in condition, advance in increment.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    for (; node; node = node->m_c) {
        Walk0040FDA0(node->Touch0040FDA0(value), value);
    }
}
#elif VARIANT == 8
// Touch body as comma expression (w20, flag-or, child);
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
#elif VARIANT == 9
// Touch body as comma expression (flag-or, w20, child);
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
#elif VARIANT == 10
// No Touch: flag-or via reference statement, w20 store as
// assignment expression in the second call argument,
// child as direct member chain in the first argument.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (!node) {
        return;
    }
    do {
        unsigned char &flag = node->m_b2;
        flag |= 1;
        Walk0040FDA0(node->m_8, node->m_w20 = value);
        node = node->m_c;
    } while (node);
}
#elif VARIANT == 11
// Comma-sequenced call and sibling advance as a single
// expression statement inside a while loop.
void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    while (node) {
        Walk0040FDA0(node->Touch0040FDA0(value), value),
            node = node->m_c;
    }
}
#endif
