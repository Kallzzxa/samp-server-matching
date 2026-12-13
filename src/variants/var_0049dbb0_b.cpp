// Variant sweep family B (expression/type/cast permutations)
// for 0x0049dbb0
// ?Method0049DBB0@CUnk0049D770@@QAEXEPBDE0EEHHE@Z,
// batch 20 round 8.  Standalone TU; select -DVARIANT=0..11.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.  Orig 257B, current
// 257B structural: orig idx=ebx/this=esi/e=ebp (ebp pushed
// at imul)/name=edi preserved across inline strcpy (src
// copied to ecx); current this=ebx/idx=ebp/e=esi, strcpy
// consumes edi, tail byte temps in rotated regs.  V0 is
// the current src/smallfuncs35.cpp body verbatim (comments
// trimmed); V1-V11 permute expression/type/cast forms only.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcpy)

extern void Helper0049F666(void *p);              // free
extern void *Helper004A1F7C(unsigned int n, unsigned int size); // calloc
extern char *Helper004A1970(char *dst, const char *src, unsigned int n); // strncpy

struct CVec0049D770 {
    int m_0;
    int m_4;
    int m_8;
};

#pragma pack(push, 1)
struct CElem0049D770 {
    unsigned char m_0;
    unsigned char m_1;
    char _pad[0x88];
    unsigned char m_8a;
    char m_8b[0x40];
    char _pad2[1];
    unsigned char m_cc;
    unsigned char m_cd;
    int m_ce;
    int m_d2;
    unsigned char m_d6;
};

struct CUnk0049D770 {
    char _pad0[2];
    int m_2;
    int m_6;
    char m_a[0x30];
    CVec0049D770 m_3a;
    char _pad1[4];
    CVec0049D770 m_4a;
    char _pad2[0x40];
    unsigned char m_96;
    unsigned char m_97;
    char _pad3[8];
    void *m_a0;
    unsigned short m_a4;
    unsigned short m_a6;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    unsigned char m_c0;
    int m_c1;
    CElem0049D770 m_c5[16];
    void *m_e35[16];

    void Method0049DBB0(unsigned char a1, const char *name,
                        unsigned char a3, const char *a4,
                        unsigned char a5, unsigned char a6,
                        int a7, int a8, unsigned char a9);
};

struct CElemView {
    char _pad[0xc5];
    unsigned char m_0;
    unsigned char m_1;
    char _pad2[0x88];
    unsigned char m_8a;
    char m_8b[0x40];
    char _pad3[1];
    unsigned char m_cc;
    unsigned char m_cd;
    int m_ce;
    int m_d2;
    unsigned char m_d6;
};
#pragma pack(pop)

#ifndef VARIANT
#define VARIANT 0
#endif


#if VARIANT==0
// V0: current body verbatim (register int idx, late register self, CElemView& e, register nm)
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register int idx = m_c1;
    if (idx >= 0x10) {
        return;
    }
    if (m_e35[idx]) {
        Helper0049F666(m_e35[idx]);
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((char *)self + idx * 0xd7);
    self->m_e35[idx] = 0;
    memset(&e.m_0, 0, 0xd7);
    register const char *nm = name;
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, strlen(nm) + 1)),
           nm);
    {
        unsigned char t1 = a1;
        const char *t4 = a4;
        unsigned char t3 = a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = t1,
                        e.m_0 = 2,
                        e.m_8a = t3, 0x40));
    }
    {
        unsigned char t6 = a6;
        unsigned char t5 = a5;
        int t7 = a7;
        e.m_cd = t6;
        unsigned char t9 = a9;
        e.m_cc = t5;
        int t8 = a8;
        e.m_d6 = t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    self->m_c1++;
}


#elif VARIANT==1
// V1: unsigned int idx (cast load, unsigned guard/mul)
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register unsigned int idx = (unsigned int)m_c1;
    if (idx >= 0x10u) {
        return;
    }
    if (m_e35[idx]) {
        Helper0049F666(m_e35[idx]);
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((char *)self + idx * 0xd7);
    self->m_e35[idx] = 0;
    memset(&e.m_0, 0, 0xd7);
    register const char *nm = name;
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, strlen(nm) + 1)),
           nm);
    {
        unsigned char t1 = a1;
        const char *t4 = a4;
        unsigned char t3 = a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = t1,
                        e.m_0 = 2,
                        e.m_8a = t3, 0x40));
    }
    {
        unsigned char t6 = a6;
        unsigned char t5 = a5;
        int t7 = a7;
        e.m_cd = t6;
        unsigned char t9 = a9;
        e.m_cc = t5;
        int t8 = a8;
        e.m_d6 = t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    self->m_c1++;
}


#elif VARIANT==2
// V2: long idx
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register long idx = m_c1;
    if (idx >= 0x10) {
        return;
    }
    if (m_e35[idx]) {
        Helper0049F666(m_e35[idx]);
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((char *)self + idx * 0xd7);
    self->m_e35[idx] = 0;
    memset(&e.m_0, 0, 0xd7);
    register const char *nm = name;
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, strlen(nm) + 1)),
           nm);
    {
        unsigned char t1 = a1;
        const char *t4 = a4;
        unsigned char t3 = a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = t1,
                        e.m_0 = 2,
                        e.m_8a = t3, 0x40));
    }
    {
        unsigned char t6 = a6;
        unsigned char t5 = a5;
        int t7 = a7;
        e.m_cd = t6;
        unsigned char t9 = a9;
        e.m_cc = t5;
        int t8 = a8;
        e.m_d6 = t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    self->m_c1++;
}


#elif VARIANT==3
// V3: e via &self->m_c5[idx] - 0xc5 element-array form
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register int idx = m_c1;
    if (idx >= 0x10) {
        return;
    }
    if (m_e35[idx]) {
        Helper0049F666(m_e35[idx]);
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((char *)&self->m_c5[idx] - 0xc5);
    self->m_e35[idx] = 0;
    memset(&e.m_0, 0, 0xd7);
    register const char *nm = name;
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, strlen(nm) + 1)),
           nm);
    {
        unsigned char t1 = a1;
        const char *t4 = a4;
        unsigned char t3 = a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = t1,
                        e.m_0 = 2,
                        e.m_8a = t3, 0x40));
    }
    {
        unsigned char t6 = a6;
        unsigned char t5 = a5;
        int t7 = a7;
        e.m_cd = t6;
        unsigned char t9 = a9;
        e.m_cc = t5;
        int t8 = a8;
        e.m_d6 = t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    self->m_c1++;
}


#elif VARIANT==4
// V4: e via int arithmetic (int)self + idx*0xd7
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register int idx = m_c1;
    if (idx >= 0x10) {
        return;
    }
    if (m_e35[idx]) {
        Helper0049F666(m_e35[idx]);
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((int)self + idx * 0xd7);
    self->m_e35[idx] = 0;
    memset(&e.m_0, 0, 0xd7);
    register const char *nm = name;
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, strlen(nm) + 1)),
           nm);
    {
        unsigned char t1 = a1;
        const char *t4 = a4;
        unsigned char t3 = a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = t1,
                        e.m_0 = 2,
                        e.m_8a = t3, 0x40));
    }
    {
        unsigned char t6 = a6;
        unsigned char t5 = a5;
        int t7 = a7;
        e.m_cd = t6;
        unsigned char t9 = a9;
        e.m_cc = t5;
        int t8 = a8;
        e.m_d6 = t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    self->m_c1++;
}


#elif VARIANT==5
// V5: commuted 0xd7*idx + memset sizeof(CElem0049D770) at (char*)&e+0xc5
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register int idx = m_c1;
    if (idx >= 0x10) {
        return;
    }
    if (m_e35[idx]) {
        Helper0049F666(m_e35[idx]);
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((char *)self + 0xd7 * idx);
    self->m_e35[idx] = 0;
    memset((char *)&e + 0xc5, 0, sizeof(CElem0049D770));
    register const char *nm = name;
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, strlen(nm) + 1)),
           nm);
    {
        unsigned char t1 = a1;
        const char *t4 = a4;
        unsigned char t3 = a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = t1,
                        e.m_0 = 2,
                        e.m_8a = t3, 0x40));
    }
    {
        unsigned char t6 = a6;
        unsigned char t5 = a5;
        int t7 = a7;
        e.m_cd = t6;
        unsigned char t9 = a9;
        e.m_cc = t5;
        int t8 = a8;
        e.m_d6 = t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    self->m_c1++;
}


#elif VARIANT==6
// V6: calloc dst local + explicit unsigned casts in calloc args
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register int idx = m_c1;
    if (idx >= 0x10) {
        return;
    }
    if (m_e35[idx]) {
        Helper0049F666(m_e35[idx]);
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((char *)self + idx * 0xd7);
    self->m_e35[idx] = 0;
    memset(&e.m_0, 0, 0xd7);
    register const char *nm = name;
    char *dst = (char *)Helper004A1F7C(1u, (unsigned int)(strlen(nm) + 1));
    self->m_e35[idx] = dst;
    strcpy(dst, nm);
    {
        unsigned char t1 = a1;
        const char *t4 = a4;
        unsigned char t3 = a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = t1,
                        e.m_0 = 2,
                        e.m_8a = t3, 0x40));
    }
    {
        unsigned char t6 = a6;
        unsigned char t5 = a5;
        int t7 = a7;
        e.m_cd = t6;
        unsigned char t9 = a9;
        e.m_cc = t5;
        int t8 = a8;
        e.m_d6 = t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    self->m_c1++;
}


#elif VARIANT==7
// V7: head/tail byte temps as int, cast on store
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register int idx = m_c1;
    if (idx >= 0x10) {
        return;
    }
    if (m_e35[idx]) {
        Helper0049F666(m_e35[idx]);
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((char *)self + idx * 0xd7);
    self->m_e35[idx] = 0;
    memset(&e.m_0, 0, 0xd7);
    register const char *nm = name;
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, strlen(nm) + 1)),
           nm);
    {
        int t1 = a1;
        const char *t4 = a4;
        int t3 = a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = (unsigned char)t1,
                        e.m_0 = 2,
                        e.m_8a = (unsigned char)t3, 0x40));
    }
    {
        int t6 = a6;
        int t5 = a5;
        int t7 = a7;
        e.m_cd = (unsigned char)t6;
        int t9 = a9;
        e.m_cc = (unsigned char)t5;
        int t8 = a8;
        e.m_d6 = (unsigned char)t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    self->m_c1++;
}


#elif VARIANT==8
// V8: byte temps as signed char, int temps as long
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register int idx = m_c1;
    if (idx >= 0x10) {
        return;
    }
    if (m_e35[idx]) {
        Helper0049F666(m_e35[idx]);
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((char *)self + idx * 0xd7);
    self->m_e35[idx] = 0;
    memset(&e.m_0, 0, 0xd7);
    register const char *nm = name;
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, strlen(nm) + 1)),
           nm);
    {
        char t1 = (char)a1;
        const char *t4 = a4;
        char t3 = (char)a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = (unsigned char)t1,
                        e.m_0 = 2,
                        e.m_8a = (unsigned char)t3, 0x40));
    }
    {
        char t6 = (char)a6;
        char t5 = (char)a5;
        long t7 = a7;
        e.m_cd = (unsigned char)t6;
        char t9 = (char)a9;
        e.m_cc = (unsigned char)t5;
        long t8 = a8;
        e.m_d6 = (unsigned char)t9;
        e.m_ce = (int)t7;
        e.m_d2 = (int)t8;
    }
    self->m_c1++;
}


#elif VARIANT==9
// V9: final count as self->m_c1 = idx + 1 (orig reload/inc/store)
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register int idx = m_c1;
    if (idx >= 0x10) {
        return;
    }
    if (m_e35[idx]) {
        Helper0049F666(m_e35[idx]);
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((char *)self + idx * 0xd7);
    self->m_e35[idx] = 0;
    memset(&e.m_0, 0, 0xd7);
    register const char *nm = name;
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, strlen(nm) + 1)),
           nm);
    {
        unsigned char t1 = a1;
        const char *t4 = a4;
        unsigned char t3 = a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = t1,
                        e.m_0 = 2,
                        e.m_8a = t3, 0x40));
    }
    {
        unsigned char t6 = a6;
        unsigned char t5 = a5;
        int t7 = a7;
        e.m_cd = t6;
        unsigned char t9 = a9;
        e.m_cc = t5;
        int t8 = a8;
        e.m_d6 = t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    self->m_c1 = idx + 1;
}


#elif VARIANT==10
// V10: free via declaration-in-condition void *old
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register int idx = m_c1;
    if (idx >= 0x10) {
        return;
    }
    if (void *old = m_e35[idx]) {
        Helper0049F666(old);
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((char *)self + idx * 0xd7);
    self->m_e35[idx] = 0;
    memset(&e.m_0, 0, 0xd7);
    register const char *nm = name;
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, strlen(nm) + 1)),
           nm);
    {
        unsigned char t1 = a1;
        const char *t4 = a4;
        unsigned char t3 = a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = t1,
                        e.m_0 = 2,
                        e.m_8a = t3, 0x40));
    }
    {
        unsigned char t6 = a6;
        unsigned char t5 = a5;
        int t7 = a7;
        e.m_cd = t6;
        unsigned char t9 = a9;
        e.m_cc = t5;
        int t8 = a8;
        e.m_d6 = t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    self->m_c1++;
}


#elif VARIANT==11
// V11: nm as register char* (const cast away) for strcpy src
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register int idx = m_c1;
    if (idx >= 0x10) {
        return;
    }
    if (m_e35[idx]) {
        Helper0049F666(m_e35[idx]);
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((char *)self + idx * 0xd7);
    self->m_e35[idx] = 0;
    memset(&e.m_0, 0, 0xd7);
    register char *nm = (char *)name;
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, strlen(nm) + 1)),
           nm);
    {
        unsigned char t1 = a1;
        const char *t4 = a4;
        unsigned char t3 = a3;
        Helper004A1970(e.m_8b, t4,
                       (e.m_1 = t1,
                        e.m_0 = 2,
                        e.m_8a = t3, 0x40));
    }
    {
        unsigned char t6 = a6;
        unsigned char t5 = a5;
        int t7 = a7;
        e.m_cd = t6;
        unsigned char t9 = a9;
        e.m_cc = t5;
        int t8 = a8;
        e.m_d6 = t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    self->m_c1++;
}


#endif
