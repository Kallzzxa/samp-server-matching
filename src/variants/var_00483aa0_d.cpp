// Variant sweep family B gen-2 (expression/type/cast) for
// 0x00483aa0 ?Wrap@CUnk00483AA0@@QAEXHE@Z, batch 20 round 8.
// Orig 224B, same-insns-reordered: obj pushes both args then
// mov ecx,this at both notify sites (+0x94, +0xd1), orig
// interleaves mov ecx,this between the pushes. Round 7 A-V9
// (site-2 pid in field form m_2d53) reached diffbytes=6, so
// most gen-2 variants keep that site-2 field form and vary
// the pid access form / temp type / casts / condition forms
// around it; none repeats a round-7 variant verbatim except
// V0. Standalone TU, VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Dummy-shape fidelity (round-7 family-B TU baseline was
// 228B vs orig 224B): decls below are copied exactly from
// src/smallfuncs22.cpp -- complete CSub22A/CSub22B definitions
// (family B had forward decls only), and the full dummy set
// including the unused int-arg overloads
// CPool00483AA0::Method00467860(int,int) and
// CSub00483AA0A::Method0046ECA0(int,int) that family B
// trimmed, in the real decl order. V0 is the current
// smallfuncs22.cpp body verbatim (comments stripped) and is
// the 224B size baseline for this TU.
#ifndef _MSC_VER
#define __forceinline inline
#endif

struct CSub22A {
    void Method0046E1C0(int a, int b);
    void Method0046DDF0(int a, int b);
};

struct CSub22B {
    void Method0046B500(int a, int b);
    void Method0046B190(int a, int b);
    unsigned char Method0046A9D0(const char *s);
};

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
// VARIANT 0: verbatim current src/smallfuncs22.cpp body (224B baseline)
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
// VARIANT 1: A-V9 base (site2 field pid) + site1 pid loaded via pointer-offset form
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
    pid = *(unsigned short *)((char *)this + 0x2d53);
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

#elif VARIANT == 2
// VARIANT 2: A-V9 base + site1 pid loaded via member-array offset form m_53d+0x2816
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
    pid = *(unsigned short *)(m_53d + 0x2816);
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

#elif VARIANT == 3
// VARIANT 3: A-V9 base + register int pid temp, (unsigned short) cast at site 1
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
    register int pid;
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
        subB.Method0046C0A0(uid, m_2d53);
    } else {
        subA = (CSub00483AA0A *)net.m_0;
    }
    if (subA) {
        (*(CSub00483AA0A *)subA)
            .Method0046ECA0U((unsigned short)uid, m_2d53);
    }
}

#elif VARIANT == 4
// VARIANT 4: A-V9 base + unsigned int pid temp, (unsigned short) cast at site 1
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
    unsigned int pid;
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
        subB.Method0046C0A0(uid, m_2d53);
    } else {
        subA = (CSub00483AA0A *)net.m_0;
    }
    if (subA) {
        (*(CSub00483AA0A *)subA)
            .Method0046ECA0U((unsigned short)uid, m_2d53);
    }
}

#elif VARIANT == 5
// VARIANT 5: A-V9 base + volatile unsigned short pid temp (split decl/assign kept)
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
    volatile unsigned short pid;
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

#elif VARIANT == 6
// VARIANT 6: A-V9 base + condition forms: != 0 guards, 0x2bc < m_2cc9, > thr
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (m_30b5 != 0) {
        return;
    }
    register int uid = (unsigned short)id;
    if (m_53d[uid] != 0) {
        return;
    }
    if (0x2bc < m_2cc9) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if (flag != 0) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (obj->Method004899A0(m_2cfd, m_2d01) > thr) {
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

#elif VARIANT == 7
// VARIANT 7: A-V9 base + byte/int casts: (int) guards/flag, cast increments
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if ((int)m_30b5) {
        return;
    }
    register int uid = (unsigned short)id;
    if ((int)m_53d[uid]) {
        return;
    }
    if (m_2cc9 > 0x2bc) {
        return;
    }
    CVeh00483AA0 *obj =
        (CVeh00483AA0 *)pool.Get((unsigned short)id, uid);
    unsigned short pid;
    if ((int)flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
    pid = m_2d53;
    pool.Method00467860U(id, pid);
    m_53d[uid] = (unsigned char)(m_53d[uid] + 1);
    m_2cc9 = m_2cc9 + 1;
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

#elif VARIANT == 8
// VARIANT 8: A-V9 base + plain unsigned short uid temp (no register int uid)
void CUnk00483AA0::Wrap(int id, unsigned char flag)
{
    CPool00483AA0 &pool = *g_pNet00483AA0->m_c;
    if (m_30b5) {
        return;
    }
    unsigned short uid = (unsigned short)id;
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

#elif VARIANT == 9
// VARIANT 9: no pid local at all: field-form m_2d53 at site 1, subB and site 2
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
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
    pool.Method00467860U(id, m_2d53);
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
// VARIANT 10: pid as reference alias of the field, declared after flag block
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
    if (flag) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
    unsigned short &pid = m_2d53;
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

#elif VARIANT == 11
// VARIANT 11: combined: int pid from pointer-offset load, site2 member-array offset form, (int)flag != 0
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
    int pid;
    if ((int)flag != 0) {
        volatile float thr = g_f004EBCFC * g_f004EBCFC;
        if (!(obj->Method004899A0(m_2cfd, m_2d01) <= thr)) {
            return;
        }
    }
    pid = *(unsigned short *)((char *)this + 0x2d53);
    pool.Method00467860U(id, (unsigned short)pid);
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
            .Method0046ECA0U((unsigned short)uid, *(unsigned short *)(m_53d + 0x2816));
    }
}

#endif
