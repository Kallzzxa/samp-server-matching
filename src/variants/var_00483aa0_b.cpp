// Variant sweep family B (expression-form permutations) for
// 0x00483aa0 ?Wrap@CUnk00483AA0@@QAEXHE@Z (224B, same-insns-
// reordered: obj pushes id/uid ahead of mov ecx,this at both
// notify sites, orig interleaves mov ecx between the pushes).
// Standalone TU, VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc.
// VARIANT=0 is the current src/smallfuncs22.cpp body verbatim
// (comments stripped); 1..11 are semantically identical
// expression-form permutations. Decls copied minimally from
// smallfuncs22.cpp; helpers/globals extern only.
#if !defined(_MSC_VER)
#define __forceinline inline
#endif

extern float g_f004EBCFC;

struct CSub22A;
struct CSub22B;

struct CVeh00483AA0 {
    float Method004899A0(float x, float y);
};

struct CPool00483AA0 {
    char _pad[0x3f54];
    void *m_3f54[2000];
    __forceinline void *Get(unsigned short id, int idx)
    {
        if (id >= 2000) {
            return (void *)0;
        }
        return m_3f54[idx];
    }
    void Method00467860U(int id, unsigned short playerid);
};

struct CNet00483AA0 {
    CSub22A *m_0;
    CSub22B *m_4;
    void *m_8;
    CPool00483AA0 *m_c;
};

extern CNet00483AA0 *g_pNet00483AA0;

struct CSub00483AA0B {
    int Method0046C0A0(int id, int playerid);
};

struct CSub00483AA0A {
    int m_0;
    int Method0046ECA0U(unsigned short id, int playerid);
};

#pragma pack(push, 1)
struct CUnk00483AA0 {
    char _pad[0x53d];
    unsigned char m_53d[2000];
    char _pad2[0x2cc9 - (0x53d + 2000)];
    int m_2cc9;
    char _pad3[0x2cfd - 0x2ccd];
    float m_2cfd;
    float m_2d01;
    char _pad4[0x2d53 - 0x2d05];
    unsigned short m_2d53;
    char _pad5[0x30b5 - 0x2d55];
    unsigned char m_30b5;
    void Wrap(int id, unsigned char flag);
};
#pragma pack(pop)

#if VARIANT == 0
// VARIANT 0: verbatim current body
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (m_30b5) {
        return;
    }
    register int uid = (unsigned short)id;
    if (m_53d[uid]) {
        return;
    }
    if (m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
    pid = m_2d53;
    pool.Method00467860U(id, pid);
    m_53d[uid]++;
    m_2cc9++;
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    if (&subB) {
        subA = (CSub00483AA0A *)net.m_0;
        subB.Method0046C0A0(uid, m_2d53);
    } else {
        subA = (CSub00483AA0A *)net.m_0;
    }
    if (subA) {
        (*(CSub00483AA0A *)subA)
            .Method0046ECA0U((unsigned short)uid, pid);
    }
}

#elif VARIANT == 1
// VARIANT 1: explicit this-> member access everywhere
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (this->m_30b5) {
        return;
    }
    register int uid = (unsigned short)id;
    if (this->m_53d[uid]) {
        return;
    }
    if (this->m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(this->m_2cfd, this->m_2d01) <= thr)) {
            return;
        }
    }
    pid = this->m_2d53;
    pool.Method00467860U(id, pid);
    this->m_53d[uid]++;
    this->m_2cc9++;
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    if (&subB) {
        subA = (CSub00483AA0A *)net.m_0;
        subB.Method0046C0A0(uid, this->m_2d53);
    } else {
        subA = (CSub00483AA0A *)net.m_0;
    }
    if (subA) {
        (*(CSub00483AA0A *)subA)
            .Method0046ECA0U((unsigned short)uid, pid);
    }
}

#elif VARIANT == 2
// VARIANT 2: pointer temp self = this, self-> access
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CUnk00483AA0 *self = this;
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (self->m_30b5) {
        return;
    }
    register int uid = (unsigned short)id;
    if (self->m_53d[uid]) {
        return;
    }
    if (self->m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(self->m_2cfd, self->m_2d01) <= thr)) {
            return;
        }
    }
    pid = self->m_2d53;
    pool.Method00467860U(id, pid);
    self->m_53d[uid]++;
    self->m_2cc9++;
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    if (&subB) {
        subA = (CSub00483AA0A *)net.m_0;
        subB.Method0046C0A0(uid, self->m_2d53);
    } else {
        subA = (CSub00483AA0A *)net.m_0;
    }
    if (subA) {
        (*(CSub00483AA0A *)subA)
            .Method0046ECA0U((unsigned short)uid, pid);
    }
}

#elif VARIANT == 3
// VARIANT 3: reference self = *this, self. access
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CUnk00483AA0 &self = *this;
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (self.m_30b5) {
        return;
    }
    register int uid = (unsigned short)id;
    if (self.m_53d[uid]) {
        return;
    }
    if (self.m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(self.m_2cfd, self.m_2d01) <= thr)) {
            return;
        }
    }
    pid = self.m_2d53;
    pool.Method00467860U(id, pid);
    self.m_53d[uid]++;
    self.m_2cc9++;
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    if (&subB) {
        subA = (CSub00483AA0A *)net.m_0;
        subB.Method0046C0A0(uid, self.m_2d53);
    } else {
        subA = (CSub00483AA0A *)net.m_0;
    }
    if (subA) {
        (*(CSub00483AA0A *)subA)
            .Method0046ECA0U((unsigned short)uid, pid);
    }
}

#elif VARIANT == 4
// VARIANT 4: casts: (unsigned int)flag, !=0 guards, widened casts
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (m_30b5 != (unsigned char)0) {
        return;
    }
    register int uid = (int)(unsigned short)(unsigned int)id;
    if (m_53d[uid] != (unsigned char)0) {
        return;
    }
    if (m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if ((unsigned int)flag != 0u) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
    pid = (unsigned short)m_2d53;
    pool.Method00467860U((int)id, (unsigned short)pid);
    m_53d[uid]++;
    m_2cc9++;
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    if (&subB) {
        subA = (CSub00483AA0A *)net.m_0;
        subB.Method0046C0A0(uid, m_2d53);
    } else {
        subA = (CSub00483AA0A *)net.m_0;
    }
    if (subA) {
        (*(CSub00483AA0A *)subA)
            .Method0046ECA0U((unsigned short)uid, pid);
    }
}

#elif VARIANT == 5
// VARIANT 5: comma sequencing at notify + increments + subA load
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (m_30b5) {
        return;
    }
    register int uid = (unsigned short)id;
    if (m_53d[uid]) {
        return;
    }
    if (m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
    (pid = m_2d53, pool.Method00467860U(id, pid));
    (m_53d[uid]++, m_2cc9++);
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    if (&subB) {
        (subA = (CSub00483AA0A *)net.m_0,
         subB.Method0046C0A0(uid, m_2d53));
    } else {
        subA = (CSub00483AA0A *)net.m_0;
    }
    if (subA) {
        (*(CSub00483AA0A *)subA)
            .Method0046ECA0U((unsigned short)uid, pid);
    }
}

#elif VARIANT == 6
// VARIANT 6: assignment-expression: pid in arg, subA in condition
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (m_30b5) {
        return;
    }
    register int uid = (unsigned short)id;
    if (m_53d[uid]) {
        return;
    }
    if (m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
    pool.Method00467860U(id, pid = m_2d53);
    m_53d[uid]++;
    m_2cc9++;
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    if ((subA = (CSub00483AA0A *)net.m_0, &subB)) {
        subB.Method0046C0A0(uid, m_2d53);
    }
    if (subA) {
        (*(CSub00483AA0A *)subA)
            .Method0046ECA0U((unsigned short)uid, pid);
    }
}

#elif VARIANT == 7
// VARIANT 7: ternary for subB/subA notify instead of if/else
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (m_30b5) {
        return;
    }
    register int uid = (unsigned short)id;
    if (m_53d[uid]) {
        return;
    }
    if (m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
    pid = m_2d53;
    pool.Method00467860U(id, pid);
    m_53d[uid]++;
    m_2cc9++;
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    &subB ? (subA = (CSub00483AA0A *)net.m_0,
             subB.Method0046C0A0(uid, m_2d53), 0)
          : (subA = (CSub00483AA0A *)net.m_0, 0);
    subA ? (*(CSub00483AA0A *)subA)
               .Method0046ECA0U((unsigned short)uid, pid)
         : 0;
}

#elif VARIANT == 8
// VARIANT 8: temp types: unsigned int uid, int pid, cast at call
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (m_30b5) {
        return;
    }
    register unsigned int uid = (unsigned short)id;
    if (m_53d[uid]) {
        return;
    }
    if (m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    int pid;
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
    pid = m_2d53;
    pool.Method00467860U(id, (unsigned short)pid);
    m_53d[uid]++;
    m_2cc9++;
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    if (&subB) {
        subA = (CSub00483AA0A *)net.m_0;
        subB.Method0046C0A0((int)uid, m_2d53);
    } else {
        subA = (CSub00483AA0A *)net.m_0;
    }
    if (subA) {
        (*(CSub00483AA0A *)subA)
            .Method0046ECA0U((unsigned short)uid, pid);
    }
}

#elif VARIANT == 9
// VARIANT 9: pointer-arithmetic member access via (char*)this+off
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (*((unsigned char *)this + 0x30b5)) {
        return;
    }
    register int uid = (unsigned short)id;
    if (((unsigned char *)this + 0x53d)[uid]) {
        return;
    }
    if (*(int *)((char *)this + 0x2cc9) > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(*(float *)((char *)this + 0x2cfd), *(float *)((char *)this + 0x2d01)) <= thr)) {
            return;
        }
    }
    pid = *(unsigned short *)((char *)this + 0x2d53);
    pool.Method00467860U(id, pid);
    (((unsigned char *)this + 0x53d)[uid])++;
    (*(int *)((char *)this + 0x2cc9))++;
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    if (&subB) {
        subA = (CSub00483AA0A *)net.m_0;
        subB.Method0046C0A0(uid, *(unsigned short *)((char *)this + 0x2d53));
    } else {
        subA = (CSub00483AA0A *)net.m_0;
    }
    if (subA) {
        (*(CSub00483AA0A *)subA)
            .Method0046ECA0U((unsigned short)uid, pid);
    }
}

#elif VARIANT == 10
// VARIANT 10: ++preincrement, !! guards, !!flag
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (!!m_30b5) {
        return;
    }
    register int uid = (unsigned short)id;
    if (!!m_53d[uid]) {
        return;
    }
    if (m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if (!!flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
    pid = m_2d53;
    pool.Method00467860U(id, pid);
    ++m_53d[uid];
    ++m_2cc9;
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    if (&subB) {
        subA = (CSub00483AA0A *)net.m_0;
        subB.Method0046C0A0(uid, m_2d53);
    } else {
        subA = (CSub00483AA0A *)net.m_0;
    }
    if (subA) {
        (*(CSub00483AA0A *)subA)
            .Method0046ECA0U((unsigned short)uid, pid);
    }
}

#elif VARIANT == 11
// VARIANT 11: combined: ref self, comma notify, (*subA) call, ushort uid temp
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CUnk00483AA0 &self = *this;
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (self.m_30b5) {
        return;
    }
    unsigned short uid16 = (unsigned short)id;
    register int uid = uid16;
    if (self.m_53d[uid]) {
        return;
    }
    if (self.m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if ((unsigned int)flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(self.m_2cfd, self.m_2d01) <= thr)) {
            return;
        }
    }
    (pid = self.m_2d53, pool.Method00467860U(id, pid));
    (self.m_53d[uid]++, self.m_2cc9++);
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    if (&subB) {
        subA = (CSub00483AA0A *)net.m_0;
        subB.Method0046C0A0(uid, self.m_2d53);
    } else {
        subA = (CSub00483AA0A *)net.m_0;
    }
    if (subA) {
        (*subA).Method0046ECA0U((unsigned short)uid, pid);
    }
}

#endif
