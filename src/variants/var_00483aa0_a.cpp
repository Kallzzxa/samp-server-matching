// Variant sweep family A (statement order / temp placement)
// for 0x00483aa0 ?Wrap@CUnk00483AA0@@QAEXHE@Z, batch 20 round 7.
// Current obj is 224B = orig 224B, same insns reordered: at both
// notify sites obj pushes both args then mov ecx,this, orig
// interleaves mov ecx,this between the pushes (+0x94, +0xd1).
// Decls copied minimally from src/smallfuncs22.cpp; helpers and
// globals are extern only. VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc.
#ifndef _MSC_VER
#define __forceinline inline
#endif

extern float g_f004EBCFC;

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
    void Method00467860(int id, int playerid);
    void Method00467860U(int id, unsigned short playerid);
};

struct CSub22A;
struct CSub22B;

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
    int Method0046ECA0(int id, int playerid);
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
// VARIANT 0: verbatim current src/smallfuncs22.cpp body (comments stripped)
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
// VARIANT 1: pid cached in local at function top, before early-out checks
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    unsigned short pid = m_2d53;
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
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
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
#elif VARIANT == 2
// VARIANT 2: pid cached after guard checks, before pool.Get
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
    unsigned short pid = m_2d53;
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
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
#elif VARIANT == 3
// VARIANT 3: id copied to idArg temp after pid assign; site 1 pushes idArg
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
    int idArg = id;
    pool.Method00467860U(idArg, pid);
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
#elif VARIANT == 4
// VARIANT 4: pid copied to pid2 temp; both notify sites use pid2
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
    unsigned short pid2 = pid;
    pool.Method00467860U(id, pid2);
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
            .Method0046ECA0U((unsigned short)uid, pid2);
    }
}
#elif VARIANT == 5
// VARIANT 5: increment order swapped (m_2cc9 before m_53d[uid])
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
    m_2cc9++;
    m_53d[uid]++;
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
#elif VARIANT == 6
// VARIANT 6: increments deferred until after net/subB/subA declarations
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
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
    CSub00483AA0A *subA;
    m_53d[uid]++;
    m_2cc9++;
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
#elif VARIANT == 7
// VARIANT 7: m_2cfd/m_2d01 cached in float temps before thr in flag block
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
        float fx = m_2cfd;
        float fy = m_2d01;
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(fx, fy) <= thr)) {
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
#elif VARIANT == 8
// VARIANT 8: uid and pid declared before pool reference (decl-order perm)
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    register int uid = (unsigned short)id;
    unsigned short pid;
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (m_30b5) {
        return;
    }
    if (m_53d[uid]) {
        return;
    }
    if (m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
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
#elif VARIANT == 9
// VARIANT 9: site 2 pid argument in field form m_2d53 instead of pid local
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
            .Method0046ECA0U((unsigned short)uid, m_2d53);
    }
}
#elif VARIANT == 10
// VARIANT 10: site 1 pid argument in field form; pid local assigned after site 1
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
    pool.Method00467860U(id, m_2d53);
    pid = m_2d53;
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
#elif VARIANT == 11
// VARIANT 11: subA pointer declared before net/subB (decl-order perm)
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
    CSub00483AA0A *subA;
    CNet00483AA0 &net = *g_pNet00483AA0;
    CSub00483AA0B &subB = *(CSub00483AA0B *)net.m_4;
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
#endif
