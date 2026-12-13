// Variant sweep family B (expression/type/cast
// permutations) for 0x0048a230
// ?Wrap@CUnk0048A230@@QAEXHH@Z, batch 20 round 8.
// Standalone TU; select with -DVARIANT=0..11.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc, C++03.
//
// Orig 261B, current obj 261B.  Sole real diffs:
// register colouring this/slot swapped (orig
// this=edi, slot=esi: push edi +0x28, push esi
// +0x4a, lea esi,[ecx+edi+0xb7], mov cl,[esi],
// mov ax/cx,[edi+0x64], mov BYTE [esi],0; obj
// this=esi, slot=edi throughout) and epilogue
// pop edi placement vs the SEH-cookie restore
// mov ecx,[esp+0x120] (orig pop edi after it,
// obj before).  Call/ds: operand diffs are
// relocations.  Family B probes whether the
// expression form / type / cast used to form
// the slot address, idx, c, the range test and
// the m_64 write/Send sites recolours this to
// edi and slot to esi.  V0 is the current
// src/smallfuncs33.cpp body verbatim (comments
// stripped; the unused Write16U helper omitted).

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

#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT==0
// V0: current smallfuncs33.cpp body verbatim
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

#elif VARIANT==1
// V1: slot via cast-this byte arithmetic, table addend first
//     ((unsigned char *)this + table[...] + 0xb7)
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            (unsigned char *)this +
            g_table0048A230[(unsigned char)(model + 0x18)] + 0xb7;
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

#elif VARIANT==2
// V2: slot via pointer-add m_b7 + table[...] (vs &m_b7[...])
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            m_b7 + g_table0048A230[(unsigned char)(model + 0x18)];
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

#elif VARIANT==3
// V3: char *slot (signed element type), c cast from *slot
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register char *slot =
            (char *)&m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        unsigned char c = (unsigned char)*slot;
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

#elif VARIANT==4
// V4: slot as unsigned char & reference to m_b7 element
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        unsigned char &slot =
            m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        unsigned char c = slot;
        if (c && c - 1 == idx) {
            CBit0048A230 bs;
            unsigned short w = (unsigned short)m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            int a = a1;
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, (unsigned short)m_64, a, 2);
            slot = 0;
        }
    }
}

#elif VARIANT==5
// V5: table index and idx derived from ushort m, not model
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(m + 0x18)]];
        int idx = (unsigned char)(m + 0x18);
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

#elif VARIANT==6
// V6: idx bound first, reused as the table index expression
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

#elif VARIANT==7
// V7: unsigned int idx and unsigned int c
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        unsigned int idx = (unsigned char)(model + 0x18);
        unsigned int c = *slot;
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

#elif VARIANT==8
// V8: int c (byte materialised once as int)
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (m >= 0x3e8 && m <= 0x4a9) {
        register unsigned char *slot =
            &m_b7[g_table0048A230[(unsigned char)(model + 0x18)]];
        int idx = (unsigned char)(model + 0x18);
        int c = *slot;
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

#elif VARIANT==9
// V9: range test with reversed operands (0x3e8 <= m, 0x4a9 >= m)
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if (0x3e8 <= m && 0x4a9 >= m) {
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

#elif VARIANT==10
// V10: range test as single subtraction compare
//      ((unsigned short)(m - 0x3e8) <= 0xc1)
void CUnk0048A230::Wrap(int a1, int model)
{
    unsigned short m = (unsigned short)model;
    if ((unsigned short)(m - 0x3e8) <= 0xc1) {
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

#elif VARIANT==11
// V11: m_64 via *(unsigned short *)&m_64 deref-cast at w
//      init and Send id; w pun as unsigned int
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
            unsigned short w = *(unsigned short *)&m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(unsigned int *)&w = (unsigned int)model;
            bs.Method0044DF40((char *)&w, 16, 1);
            int a = a1;
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, *(unsigned short *)&m_64, a, 2);
            *slot = 0;
        }
    }
}

#endif
