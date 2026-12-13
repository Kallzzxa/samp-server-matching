// Variant sweep family A (statement order / temp placement)
// for 0x0048a230 ?Wrap@CUnk0048A230@@QAEXHH@Z, batch 20
// round 8. Standalone TU; select with -DVARIANT=n.
// Orig 261B = obj 261B, pure esi/edi swap: orig this=edi
// (push edi +0x28, between the two range compares) and
// slot=esi (push esi +0x4a, lea esi,[ecx+edi+0xb7]);
// current obj colours this=esi / slot=edi, which also
// flips the epilogue pop order (+0xeb). Register/decl-order
// doses on self/slot/m/idx were all inert in B18-B20, so
// this family only reorders statements and temp placement:
// idx/slot/c birth order, a=a1 placement, w vs BitStream
// ctor order, id/net temps at the Send, range-test operand
// order, and guard-clause form. VARIANT=0 is the current
// src/smallfuncs33.cpp Wrap verbatim (body only).
// Decls copied exactly from src/smallfuncs33.cpp; globals
// are extern only. VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc.
#ifndef _MSC_VER
#define __forceinline inline
#endif

struct CBit0048A230 {
    char _pad[0x114];
    CBit0048A230();
    ~CBit0048A230();
    void Method0044DF40(char *data, int bits, int flag);
};
struct CNet0048A230 {
    void Send00493B20(const char *rpc, CBit0048A230 *bs,
                      unsigned short id, int a,
                      unsigned char type);
};
extern CNet0048A230 *g_pNetGame0048A230;       // 0x004fc438
extern unsigned char g_table0048A230[];        // 0x004befa0
extern char g_sz0048A230[];                    // 0x004bf138
struct CUnk0048A230 {
    char _pad[0x64];
    int m_64;
    char _pad2[0xb7 - 0x68];
    unsigned char m_b7[1];
    void Wrap(int a1, int model);
};
static __forceinline void Write16U0048A230(CBit0048A230 *bs,
                                           unsigned short v)
{
    unsigned short w = v;
    bs->Method0044DF40((char *)&w, 16, 1);
}

#if VARIANT == 0
// Current src/smallfuncs33.cpp Wrap verbatim.
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        unsigned char c = *slot;
        if (c && c - 1 == idx) {
            CBit0048A230 bs;
            unsigned short w = (unsigned short)m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            int a = a1;
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, (unsigned short)m_64, a, 2);
            *slot = 0;
        }
    }
}

#elif VARIANT == 1
// idx computed before slot; slot table load indexes
// through idx, so idx (eax in orig) is the first
// claimant in the branch and slot is born second.
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        int idx = (unsigned char)(model + 0x18);
        register unsigned char *slot =
            &m_b7[g_table0048A230[idx]];
        unsigned char c = *slot;
        if (c && c - 1 == idx) {
            CBit0048A230 bs;
            unsigned short w = (unsigned short)m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            int a = a1;
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, (unsigned short)m_64, a, 2);
            *slot = 0;
        }
    }
}

#elif VARIANT == 2
// c loaded immediately after slot, idx born after
// the c load instead of before it.
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        unsigned char c = *slot;
        int idx = (unsigned char)(model + 0x18);
        if (c && c - 1 == idx) {
            CBit0048A230 bs;
            unsigned short w = (unsigned short)m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            int a = a1;
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, (unsigned short)m_64, a, 2);
            *slot = 0;
        }
    }
}

#elif VARIANT == 3
// a = a1 hoisted to function top, before m; a is
// live across the whole function (orig loads a1
// late, just before the Send id load).
void CUnk0048A230::Wrap(int a1, int model)
{
    int a = a1;
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        unsigned char c = *slot;
        if (c && c - 1 == idx) {
            CBit0048A230 bs;
            unsigned short w = (unsigned short)m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, (unsigned short)m_64, a, 2);
            *slot = 0;
        }
    }
}

#elif VARIANT == 4
// a = a1 first in the range branch, before slot
// is computed; a claimant precedes slot's birth.
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        int a = a1;
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        unsigned char c = *slot;
        if (c && c - 1 == idx) {
            CBit0048A230 bs;
            unsigned short w = (unsigned short)m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, (unsigned short)m_64, a, 2);
            *slot = 0;
        }
    }
}

#elif VARIANT == 5
// a = a1 moved up inside the c-test, before the
// BitStream ctor; a live across both writes.
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        unsigned char c = *slot;
        if (c && c - 1 == idx) {
            int a = a1;
            CBit0048A230 bs;
            unsigned short w = (unsigned short)m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, (unsigned short)m_64, a, 2);
            *slot = 0;
        }
    }
}

#elif VARIANT == 6
// w loaded from m_64 before the BitStream ctor
// instead of after it (this claimant order at
// the first write flips).
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        unsigned char c = *slot;
        if (c && c - 1 == idx) {
            unsigned short w = (unsigned short)m_64;
            CBit0048A230 bs;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            int a = a1;
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, (unsigned short)m_64, a, 2);
            *slot = 0;
        }
    }
}

#elif VARIANT == 7
// w declared before the BitStream ctor, assigned
// after it (split decl/assign temp placement).
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        unsigned char c = *slot;
        if (c && c - 1 == idx) {
            unsigned short w;
            CBit0048A230 bs;
            w = (unsigned short)m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            int a = a1;
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, (unsigned short)m_64, a, 2);
            *slot = 0;
        }
    }
}

#elif VARIANT == 8
// Named id temp loaded before a = a1 at the Send
// (orig loads a1 first, then xor ecx/mov cx;
// source order of the two claimants flipped).
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        unsigned char c = *slot;
        if (c && c - 1 == idx) {
            CBit0048A230 bs;
            unsigned short w = (unsigned short)m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            unsigned short id = (unsigned short)m_64;
            int a = a1;
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, id, a, 2);
            *slot = 0;
        }
    }
}

#elif VARIANT == 9
// Named net temp bound after a = a1, Send through
// it (orig mov ecx,ds:[0x4fc438] is late, after
// the arg pushes begin).
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        unsigned char c = *slot;
        if (c && c - 1 == idx) {
            CBit0048A230 bs;
            unsigned short w = (unsigned short)m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            int a = a1;
            CNet0048A230 *net = g_pNetGame0048A230;
            net->Send00493B20(
                g_sz0048A230, &bs, (unsigned short)m_64, a, 2);
            *slot = 0;
        }
    }
}

#elif VARIANT == 10
// Range test operands swapped (upper bound first);
// orig push edi sits between cmp bx,0x3e8 and
// cmp bx,0x4a9, so compare order may move the
// this push / colouring.
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m <= 0x4a9 && m >= 0x3e8) {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        unsigned char c = *slot;
        if (c && c - 1 == idx) {
            CBit0048A230 bs;
            unsigned short w = (unsigned short)m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            int a = a1;
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, (unsigned short)m_64, a, 2);
            *slot = 0;
        }
    }
}

#elif VARIANT == 11
// Early-return guard clause instead of nested range
// if; branch body otherwise identical.
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m < 0x3e8 || m > 0x4a9) {
        return;
    }
    {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        unsigned char c = *slot;
        if (c && c - 1 == idx) {
            CBit0048A230 bs;
            unsigned short w = (unsigned short)m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            int a = a1;
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, (unsigned short)m_64, a, 2);
            *slot = 0;
        }
    }
}
#endif
