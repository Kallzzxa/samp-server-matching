// Variant sweep family A (statement order / temp placement)
// for 0x0049dbb0
// ?Method0049DBB0@CUnk0049D770@@QAEXEPBDE0EEHHE@Z
// (orig 257B, obj 257B; structural, pure claimant rotation:
// orig idx=ebx / this=esi / e=ebp (pushed at the imul) /
// name=edi preserved across calloc, strcpy src copied to
// ecx; current this=ebx / idx=ebp / e=esi, strcpy consumes
// edi. Tail temps also recolour: orig cl=a1/eax=a4/dl=a3
// and al=a6/al=a9, current al=a1/edx=a4/cl=a3, cl=a6).
// VARIANT 0 = current src/smallfuncs35.cpp body verbatim
// (comments trimmed). Every variant keeps the exact same
// declarations, types and register keywords; only statement
// order and temp birth placement move. VC7.1 C++03.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcpy)

extern void Helper0049F666(void *p);              // free
extern void *Helper004A1F7C(unsigned int n, unsigned int size); // calloc
extern char *Helper004A1970(char *dst, const char *src, unsigned int n); // strncpy

// Owner: count at +0xc1, 16 elements of 0xd7 at +0xc5,
// 16 name pointers at +0xe35.
#pragma pack(push, 1)
struct CUnk0049D770 {
    char _pad0[0xc1];
    int m_c1;
    char m_c5[16 * 0xd7];
    void *m_e35[16];
    void Method0049DBB0(unsigned char a1, const char *name,
                        unsigned char a3, const char *a4,
                        unsigned char a5, unsigned char a6,
                        int a7, int a8, unsigned char a9);
};

// Orig bases the element pointer at this+idx*0xd7 and
// reaches the fields at +0xc5+off; view mirrors that.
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

#if VARIANT == 0
// Current source verbatim.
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
#elif VARIANT == 1
// self born first, idx loaded through self (orig mov
// esi,ecx before mov ebx,[esi+0xc1]: this seated in
// esi first, idx second claimant takes ebx).
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register CUnk0049D770 *self = this;
    register int idx = self->m_c1;
    if (idx >= 0x10) {
        return;
    }
    if (self->m_e35[idx]) {
        Helper0049F666(self->m_e35[idx]);
    }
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
#elif VARIANT == 2
// self+e born before the free test (e claimant exists
// across the call; scheduler may still sink push ebp
// to the imul as orig).
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register int idx = m_c1;
    if (idx >= 0x10) {
        return;
    }
    register CUnk0049D770 *self = this;
    CElemView &e = *(CElemView *)((char *)self + idx * 0xd7);
    if (self->m_e35[idx]) {
        Helper0049F666(self->m_e35[idx]);
    }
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
#elif VARIANT == 3
// nm born before the zero store/memset (orig edi=name
// held across calloc, strcpy src copied to ecx and
// edi preserved; current nm born after memset is
// consumed by the inline strcpy).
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
    register const char *nm = name;
    self->m_e35[idx] = 0;
    memset(&e.m_0, 0, 0xd7);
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
#elif VARIANT == 4
// nm born at entry, right after idx (fourth claimant
// present from the prologue; may rotate idx/self/e
// back to ebx/esi/ebp).
void CUnk0049D770::Method0049DBB0(unsigned char a1, const char *name,
                                  unsigned char a3, const char *a4,
                                  unsigned char a5, unsigned char a6,
                                  int a7, int a8, unsigned char a9)
{
    register int idx = m_c1;
    register const char *nm = name;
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
#elif VARIANT == 5
// memset before the m_e35[idx]=0 store (swap the two
// independent stores; orig stores 0 to [esi+ebx*4+
// 0xe35] then lea edi,[ebp+0xc5] for memset).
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
    memset(&e.m_0, 0, 0xd7);
    self->m_e35[idx] = 0;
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
#elif VARIANT == 6
// Element offset in its own temp statement (orig mov
// eax,ebx / imul eax,eax,0xd7 / push ebp / lea ebp,
// [eax+esi]: product in eax, e born at the lea).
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
    int off = idx * 0xd7;
    CElemView &e = *(CElemView *)((char *)self + off);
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
#elif VARIANT == 7
// strcpy destination split into its own statement
// (orig calloc eax stored to m_e35[idx], inline
// strcpy with eax as dest, no reload).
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
    char *dst = (char *)(self->m_e35[idx] =
                             Helper004A1F7C(1, strlen(nm) + 1));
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
#elif VARIANT == 8
// strlen+1 in its own statement before calloc (orig
// inline strlen, eax=len+1 pushed, name kept in edi
// for the inline strcpy).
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
    unsigned int len = strlen(nm) + 1;
    strcpy((char *)(self->m_e35[idx] =
                        Helper004A1F7C(1, len)),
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
#elif VARIANT == 9
// Head field stores sequential before the strncpy
// call instead of comma-folded into the third arg
// (orig loads cl=a1/eax=a4/dl=a3, pushes, then stores
// m_1/m_0/m_8a interleaved with the pushes).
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
        e.m_1 = t1;
        e.m_0 = 2;
        e.m_8a = t3;
        Helper004A1970(e.m_8b, t4, 0x40);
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
#elif VARIANT == 10
// All tail temps loaded up front in orig load order
// a6/a5/a7/a9/a8, then stores cd/cc/d6/ce/d2
// (current interleaves t9/t8 births with stores).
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
        unsigned char t9 = a9;
        int t8 = a8;
        e.m_cd = t6;
        e.m_cc = t5;
        e.m_d6 = t9;
        e.m_ce = t7;
        e.m_d2 = t8;
    }
    self->m_c1++;
}
#elif VARIANT == 11
// m_c1++ moved before the tail block, right after
// strncpy (count reload/inc/store while tail temps
// are not yet born; orig reloads [esi+0xc1] last).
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
    self->m_c1++;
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
}
#endif
