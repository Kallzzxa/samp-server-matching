// Variant sweep family A gen-2 (statement order) for
// 0x00483aa0 ?Wrap@CUnk00483AA0@@QAEXHE@Z, batch 20 round 8.
// Round 7 family A V9 (site-2 pid in field form m_2d53) got
// diffbytes=6, but the variant-TU baseline compiled 228B vs
// orig/real-TU 224B: TU fidelity gap.  This TU copies the
// decls EXACTLY from src/smallfuncs22.cpp: full TU prefix
// (string.h + intrinsic pragmas, operator new/delete, helper
// externs, CBit22/CByte22/U16_22 inline body, full CSub22A/
// CSub22B definitions instead of round-7 forward decls,
// CNet22/CNet22S/CConsole22 + globals) and the exact target
// decl block in original order (both Method00467860 and
// Method00467860U, both Method0046ECA0 and Method0046ECA0U,
// __forceinline Get, pack(1) CUnk00483AA0).  V0 = verbatim
// current body, should now compile to orig 224B.  V1..11 vary
// around A-V9's site-2 field-form pid with one statement-order
// micro-permutation each; none repeats a round-7 variant.
// VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc.
#ifndef _MSC_VER
#define __forceinline inline
#endif
#include <string.h>
#ifdef _MSC_VER
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(memcmp)
#endif

#ifdef _MSC_VER /* exact smallfuncs22 decls; g++ size_t differs */
void *operator new(unsigned int size);
void operator delete(void *p) throw();
#endif

extern void Helper004A1368(void *p);              // free
extern void Helper00491FA0(const char *fmt, ...); // logprintf
extern char *Helper004A2246(char *s, const char *delim); // strtok
extern int Helper0049F710(char *buf, const char *fmt, ...); // sprintf
extern int Helper004A3359(char *buf, const char *fmt, void *args);
extern long Helper0049F7F0(const char *s);         // atol thunk
extern int Helper004A1E09();                      // tick count
extern void *Helper004A1F7C(unsigned int n, unsigned int sz); // calloc
extern char *Helper004A1970(char *dst, const char *src, unsigned int n);
extern "C" double sqrt(double v);
extern "C" double fabs(double v);

// ---- shared netgame / bitstream shapes ----
struct CBit22 {
    char _pad[0x114];
    CBit22();
    ~CBit22();
    void Write(char *data, int bits, int a);
    void Write2(char *data, int len);
};

// byte-sized Write value: orig stores it at the low byte of its
// stack slot (a plain unsigned char local lands at slot+3 in obj)
struct CByte22 {
    unsigned char m_0;
    char _pad[3];
};

inline int U16_22(unsigned short v) { return v; }

struct CSub22A {
    void Method0046E1C0(int a, int b);
    void Method0046DDF0(int a, int b);
};

struct CSub22B {
    void Method0046B500(int a, int b);
    void Method0046B190(int a, int b);
    unsigned char Method0046A9D0(const char *s);
};

struct CNet22 {
    CSub22A *m_0;
    CSub22B *m_4;
    void *m_8;
    char _pad[0x40 - 0xc];
    void *m_40;
    int Method004933A0();
    void Send00493C10(const char *rpc, CBit22 *bs, int id, int type);
    void SendAll00493960(const char *rpc, CBit22 *bs, int id, int type);
    void SendB00493B20(const char *rpc, CBit22 *bs, int id, int a, int type);
    void SendC00493A40(const char *rpc, CBit22 *bs, int id, int type);
};

extern CNet22 *g_p004FC438;

// narrow-id send shape: orig materializes the id with xor+mov16
struct CNet22S {
    void Send00493C10(const char *rpc, CBit22 *bs, unsigned short id,
                      unsigned char type);
    void SendAll00493960(const char *rpc, CBit22 *bs, unsigned short id,
                         unsigned char type);
    void SendB00493B20(const char *rpc, CBit22 *bs, unsigned short id,
                       unsigned short a, unsigned char type);
    void SendC00493A40(const char *rpc, CBit22 *bs, unsigned short id,
                       unsigned char type);
};

struct CConsole22 {
    char *GetStringVariable(const char *name);
    void SetStringVariable(const char *name, const char *value);
    int GetIntVariable(const char *name);
    unsigned char GetBoolVariable(const char *name);
};

extern CConsole22 *g_p004FC43C;

// 0x00483aa0 (mark object streamed for player)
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
// VARIANT 0: verbatim current smallfuncs22.cpp body in fidelity TU (baseline, expect 224B)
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
// VARIANT 1: A-V9 site2 field pid + increment order swapped (m_2cc9 first)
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
            .Method0046ECA0U((unsigned short)uid, m_2d53);
    }
}

#elif VARIANT == 2
// VARIANT 2: A-V9 + pid initialized before flag block (live across distance call)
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
    unsigned short pid = m_2d53;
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
            .Method0046ECA0U((unsigned short)uid, m_2d53);
    }
}

#elif VARIANT == 3
// VARIANT 3: A-V9 + increments deferred until after net/subB/subA declarations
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
            .Method0046ECA0U((unsigned short)uid, m_2d53);
    }
}

#elif VARIANT == 4
// VARIANT 4: A-V9 + subA pointer declared before net/subB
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
            .Method0046ECA0U((unsigned short)uid, m_2d53);
    }
}

#elif VARIANT == 5
// VARIANT 5: both notify sites field-form pid, pid local removed entirely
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

#elif VARIANT == 6
// VARIANT 6: A-V9 + site2 via direct subA-> call (no cast-deref)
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
        subA->Method0046ECA0U((unsigned short)uid, m_2d53);
    }
}

#elif VARIANT == 7
// VARIANT 7: A-V9 + id copied to idArg temp after pid assign, site1 pushes idArg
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
            .Method0046ECA0U((unsigned short)uid, m_2d53);
    }
}

#elif VARIANT == 8
// VARIANT 8: A-V9 + pid copied to pid2 temp, site1 uses pid2, site2 field-form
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
            .Method0046ECA0U((unsigned short)uid, m_2d53);
    }
}

#elif VARIANT == 9
// VARIANT 9: A-V9 + uid and pid declared before pool reference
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
            .Method0046ECA0U((unsigned short)uid, m_2d53);
    }
}

#elif VARIANT == 10
// VARIANT 10: A-V9 + m_2cfd/m_2d01 cached in fx/fy temps before thr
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
            .Method0046ECA0U((unsigned short)uid, m_2d53);
    }
}

#elif VARIANT == 11
// VARIANT 11: A-V9 + explicit (int) cast on site2 field-form pid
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
            .Method0046ECA0U((unsigned short)uid, (int)m_2d53);
    }
}

#endif
