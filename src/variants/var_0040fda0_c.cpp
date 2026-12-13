// Variant sweep family A gen-2 (statement order / temp
// placement) for 0x0040fda0
// ?Walk0040FDA0@@YAXPAUCNode0040FDA0@@G@Z (orig 47B, obj 47B,
// same-insns-reordered; round7 best diffbytes=7).
// Orig loop body: mov eax,[esi+8] / or byte ptr [esi+2],1 /
// push edi / push eax / mov word ptr [esi+0x20],di / call /
// mov esi,[esi+0xc]. Current obj emits w20 store + flag-or
// ahead of the pushes; the w20 store must sink past both
// pushes while the or stays ahead of them. Gen-2 micro-
// permutations around the round7 forms: split Touch into
// flag-only / stores-only helpers so the w20 store becomes
// a caller statement or argument expression sequenced
// against a named child temp, hoisted temps, alias temps.
// No round7 variant repeated verbatim except V0 = current.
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
#if VARIANT == 1 || VARIANT == 9
        // Flag first, then w20, child as return expr.
        flag |= 1;
        m_w20 = value;
        return m_8;
#elif VARIANT == 2
        // w20, flag, named child temp last.
        m_w20 = value;
        flag |= 1;
        CNode0040FDA0 *child = m_8;
        return child;
#elif VARIANT == 10
        // Named child temp first, flag, w20.
        CNode0040FDA0 *child = m_8;
        flag |= 1;
        m_w20 = value;
        return child;
#else
        // Verbatim current Touch body.
        m_w20 = value;
        flag |= 1;
        return m_8;
#endif
    }
    // Flag-or + child only; w20 store left to the caller.
    __forceinline CNode0040FDA0 *TouchFlag0040FDA0()
    {
        unsigned char &flag = m_b2;
        flag |= 1;
        return m_8;
    }
    // Both stores, void; child load left to the caller.
    __forceinline void TouchStores0040FDA0(
        unsigned short value)
    {
        unsigned char &flag = m_b2;
#if VARIANT == 8
        m_w20 = value;
        flag |= 1;
#else
        flag |= 1;
        m_w20 = value;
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
#if VARIANT == 9
    // Child/next temps hoisted outside the loop.
    CNode0040FDA0 *child;
    CNode0040FDA0 *next;
#endif
    do {
#if VARIANT == 0
        // Verbatim current source.
        Walk0040FDA0(node->Touch0040FDA0(value), value);
#elif VARIANT == 1
        // Flag-first Touch + named child temp in caller.
        CNode0040FDA0 *child = node->Touch0040FDA0(value);
        Walk0040FDA0(child, value);
#elif VARIANT == 2
        // Child-temp-last Touch + named child temp caller.
        CNode0040FDA0 *child = node->Touch0040FDA0(value);
        Walk0040FDA0(child, value);
#elif VARIANT == 3
        // Flag-only Touch, w20 store as caller statement
        // between the child temp and the call: the store
        // is the last op before arg pushes, candidate to
        // sink past them as orig has it.
        CNode0040FDA0 *child = node->TouchFlag0040FDA0();
        node->m_w20 = value;
        Walk0040FDA0(child, value);
#elif VARIANT == 4
        // w20 store before flag-only Touch, child temp.
        node->m_w20 = value;
        CNode0040FDA0 *child = node->TouchFlag0040FDA0();
        Walk0040FDA0(child, value);
#elif VARIANT == 5
        // Flag-only Touch as first arg, w20 store as
        // assignment expression in the second arg.
        Walk0040FDA0(node->TouchFlag0040FDA0(),
                     node->m_w20 = value);
#elif VARIANT == 6
        // Child temp from flag-only Touch, w20 store as
        // assignment expression in the second arg.
        CNode0040FDA0 *child = node->TouchFlag0040FDA0();
        Walk0040FDA0(child, node->m_w20 = value);
#elif VARIANT == 7
        // Child temp first, void stores helper after it,
        // plain call on the temp.
        CNode0040FDA0 *child = node->m_8;
        node->TouchStores0040FDA0(value);
        Walk0040FDA0(child, value);
#elif VARIANT == 8
        // Void stores helper (w20 first) as a statement,
        // child as direct member chain in the argument.
        node->TouchStores0040FDA0(value);
        Walk0040FDA0(node->m_8, value);
#elif VARIANT == 9
        // Hoisted temps: assign child/next, no per-
        // iteration declarations; flag-first Touch.
        child = node->Touch0040FDA0(value);
        Walk0040FDA0(child, value);
        next = node->m_c;
        node = next;
        continue;
#elif VARIANT == 10
        // Node alias + value copy temps inside the loop,
        // child-temp-first Touch through the alias.
        CNode0040FDA0 *n = node;
        unsigned short v = value;
        Walk0040FDA0(n->Touch0040FDA0(v), v);
        node = n->m_c;
        continue;
#else
        // No Touch: flag-or comma-sequenced into the
        // first argument ahead of the child member
        // chain, w20 store as second-arg assignment.
        unsigned char &flag = node->m_b2;
        Walk0040FDA0((flag |= 1, node->m_8),
                     node->m_w20 = value);
#endif
#if VARIANT != 9 && VARIANT != 10
        node = node->m_c;
#endif
    } while (node);
}
