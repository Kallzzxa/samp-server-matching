// Variant sweep A (statement order) for 0x0040fda0
// ?Walk0040FDA0@@YAXPAUCNode0040FDA0@@G@Z, orig 47B = obj 47B,
// same-insns-reordered. Orig loop body order:
//   mov eax,[esi+8] / or byte ptr [esi+2],1 / push edi /
//   push eax / mov [esi+0x20],di / call / mov esi,[esi+0xc]
// Current obj emits mov [esi+0x20],di / or byte ptr [esi+2],1
// ahead of the child load and pushes. Independent ops permuted
// below: child load (m_8), flag or (m_b2|=1 via reference, the
// only form emitting the single memory-or), w20 store.
// VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc.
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
#if VARIANT == 0
        // Verbatim current source: w20, flag, return child.
        m_w20 = value;
        flag |= 1;
        return m_8;
#elif VARIANT == 1
        // Flag, w20, return child (pre-dose order).
        flag |= 1;
        m_w20 = value;
        return m_8;
#elif VARIANT == 2
        // Child temp first, then flag, then w20.
        CNode0040FDA0 *child = m_8;
        flag |= 1;
        m_w20 = value;
        return child;
#elif VARIANT == 3
        // Child temp first, then w20, then flag.
        CNode0040FDA0 *child = m_8;
        m_w20 = value;
        flag |= 1;
        return child;
#elif VARIANT == 4
        // w20, child temp, flag.
        m_w20 = value;
        CNode0040FDA0 *child = m_8;
        flag |= 1;
        return child;
#elif VARIANT == 5
        // Flag, child temp, w20.
        flag |= 1;
        CNode0040FDA0 *child = m_8;
        m_w20 = value;
        return child;
#elif VARIANT == 6
        // w20, flag, child temp last.
        m_w20 = value;
        flag |= 1;
        CNode0040FDA0 *child = m_8;
        return child;
#elif VARIANT == 7
        // Flag, w20, child temp last.
        flag |= 1;
        m_w20 = value;
        CNode0040FDA0 *child = m_8;
        return child;
#else
        // Variants 8-11 do the stores in the caller; Touch
        // keeps the verbatim body but is unused.
        m_w20 = value;
        flag |= 1;
        return m_8;
#endif
    }
    char _pad3[0x20 - 0x10];
    unsigned short m_w20;
};

void Walk0040FDA0(register CNode0040FDA0 *node,
                  register unsigned short value)
{
    if (!node) {
        return;
    }
    do {
#if VARIANT <= 7
        Walk0040FDA0(node->Touch0040FDA0(value), value);
#elif VARIANT == 8
        // Caller: flag or, w20 store, inline child argument.
        unsigned char &flag = node->m_b2;
        flag |= 1;
        node->m_w20 = value;
        Walk0040FDA0(node->m_8, value);
#elif VARIANT == 9
        // Caller: w20 store, flag or, inline child argument.
        unsigned char &flag = node->m_b2;
        node->m_w20 = value;
        flag |= 1;
        Walk0040FDA0(node->m_8, value);
#elif VARIANT == 10
        // Caller: flag or statement, w20 store as second
        // call argument (assignment expression), inline child.
        unsigned char &flag = node->m_b2;
        flag |= 1;
        Walk0040FDA0(node->m_8, node->m_w20 = value);
#else
        // Caller: child temp, flag or, w20 store, plain call.
        CNode0040FDA0 *child = node->m_8;
        unsigned char &flag = node->m_b2;
        flag |= 1;
        node->m_w20 = value;
        Walk0040FDA0(child, value);
#endif
        node = node->m_c;
    } while (node);
}
