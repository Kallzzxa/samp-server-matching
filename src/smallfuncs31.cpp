// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 31 (batch 9 worker 31): 44 unchecked functions in
// 0x00453430-0x00467130, sizes 171-279 bytes. Class names are
// placeholders encoding the function address; owning modules are
// not identified yet. Each function is verified byte-identical
// against asm/text/func_XXXXXXXX.s in CI before it is recorded
// in config/matched.txt.
//
// Families: RakPeer Send / GetRemoteSystemFromPlayerID /
// GetStatistics, bigint helpers, ban-list remove, BitStream
// packet builders, circular-queue and vector push/insert,
// SHA1 final, UDP socket create/recv, block encrypt/decrypt,
// pool slot allocation, and pool/RPC send wrappers.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(memcmp)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern void *memmove(void *dst, const void *src, unsigned int size);

// ---- shared types (0x00453430 group) ----
#pragma pack(push, 1)
struct CId31 {
    unsigned int m_0;
    unsigned short m_4;
    unsigned char Equal(CId31 *other);
};
#pragma pack(pop)

extern CId31 g_004CAC3C;

struct CBit31 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    unsigned char m_10;
    char m_11[0x100];
    CBit31(int size);
    CBit31(char *data, unsigned int len, unsigned char copy);
    ~CBit31();
    void Write(char *data, int bits, int flag);
    void Set(int v);
};

struct CStat31 {
    char _pad[0x138];
    void Add(CStat31 *other);
};

extern CStat31 g_004ED5E0;

struct CStatSrc31 {
    char _pad[4];
    CStat31 *Method0045DF80(int a);
};

#pragma pack(push, 1)
struct CRemote31 {
    unsigned char m_0;
    CId31 m_1;
    char _pad[9];
    CStatSrc31 m_10;
    char _pad2[0xcb8 - 0x10 - 4];
};
#pragma pack(pop)

struct CInner31 {
    virtual unsigned char Send(const char *data, int bits, int prio, int rel,
                               unsigned char channel, CId31 id);
};

void Helper004A1368(void *p);

// ---- 0x00453430 ----
struct CUnk00453430 {
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22();
    virtual int V23(CId31 id);
    unsigned char m_4;
    char _pad[0x33c - 5];
    void *m_33c;
    char _pad2[0xc28 - 0x340];
    CInner31 *m_c28;
    void Method00452170(const char *data, int bits, int prio, int rel,
                        unsigned char channel, CId31 id,
                        unsigned char broadcast, int a);
    unsigned char Send(const char *data, int length, int prio, int rel,
                       unsigned char channel, CId31 id,
                       unsigned char broadcast);
};

unsigned char CUnk00453430::Send(const char *data, int length, int prio,
                                 int rel, unsigned char channel, CId31 id,
                                 unsigned char broadcast)
{
    if (!data || length < 0 || !m_33c || m_4 == 1)
        return 0;
    if (!broadcast) {
        if (id.Equal(&g_004CAC3C))
            return 0;
        if (m_c28 && V23(id) == -1)
            return m_c28->Send(data, length * 8, prio, rel, channel, id);
    }
    Method00452170(data, length * 8, prio, rel, channel, id, broadcast, 0);
    return 1;
}

// ---- 0x00453540 ----
struct CUnk00453540 {
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22();
    virtual int V23(CId31 id);
    unsigned char m_4;
    char _pad[0x33c - 5];
    void *m_33c;
    char _pad2[0xc28 - 0x340];
    CInner31 *m_c28;
    void Method00452170(const char *data, int bits, int prio, int rel,
                        unsigned char channel, CId31 id,
                        unsigned char broadcast, int a);
    unsigned char Send(CBit31 *bs, int prio, int rel,
                       unsigned char channel, CId31 id,
                       unsigned char broadcast);
};

unsigned char CUnk00453540::Send(CBit31 *bs, int prio, int rel,
                                 unsigned char channel, CId31 id,
                                 unsigned char broadcast)
{
    if (((bs->m_0 + 7) >> 3) == 0 || !m_33c || m_4 == 1)
        return 0;
    if (!broadcast) {
        if (id.Equal(&g_004CAC3C))
            return 0;
        if (m_c28 && V23(id) == -1) {
            int bits = bs->m_0;
            const char *data = bs->m_c;
            return m_c28->Send(data, bits, prio, rel, channel, id);
        }
    }
    Method00452170(bs->m_c, bs->m_0, prio, rel, channel, id, broadcast, 0);
    return 1;
}

// ---- 0x00453640 ----
struct CElem31 {
    char *m_0;
};

struct CMutex31 {
    char _pad[0x18];
    void Lock();
    void Unlock();
};

struct CVec31 {
    CElem31 **m_0;
    unsigned int m_4;
    void Resize(unsigned int n);
};

struct CUnk00453640 {
    char _pad[0x394];
    CMutex31 m_394;
    CVec31 m_3ac;
    void Method(const char *name);
};

void CUnk00453640::Method(const char *name)
{
    if (!name || !*name)
        return;
    if (strlen(name) > 0xf)
        return;
    unsigned int i = 0;
    CElem31 *found = 0;
    CMutex31 *mutex = &m_394;
    mutex->Lock();
    for (; i < m_3ac.m_4; i++) {
        if (strcmp(name, m_3ac.m_0[i]->m_0) == 0) {
            found = m_3ac.m_0[i];
            m_3ac.m_0[i] = m_3ac.m_0[m_3ac.m_4 - 1];
            m_3ac.Resize(m_3ac.m_4 - 1);
            break;
        }
    }
    mutex->Unlock();
    if (found) {
        Helper004A1368(found->m_0);
        Helper004A1368(found);
    }
}

// ---- 0x00453950 ----
struct CElemMap31 {
    char _pad[8];
    int m_8;
};

struct CMap31 {
    int Method00452300(CId31 *id, unsigned char *found);
    CElemMap31 *Method004523A0(int i);
};

struct CUnk00453950 {
    char _pad[8];
    unsigned short m_8;
    char _pad2[0x33c - 0xa];
    CRemote31 *m_33c;
    CMap31 m_340;
    CRemote31 *Method(CId31 id, unsigned char a, unsigned char b);
};

CRemote31 *CUnk00453950::Method(CId31 id, unsigned char a, unsigned char b)
{
    if (id.Equal(&g_004CAC3C))
        return 0;
    if (a) {
        unsigned char found;
        int idx = m_340.Method00452300(&id, &found);
        if (found)
            return &m_33c[m_340.Method004523A0(idx)->m_8];
    } else {
        int first = -1;
        unsigned int i = 0;
        for (; i < m_8; i++) {
            if (m_33c[i].m_1.Equal(&id)) {
                if (m_33c[i].m_0)
                    return &m_33c[i];
                if (first == -1)
                    first = i;
            }
        }
        if (first != -1 && !b)
            return &m_33c[first];
    }
    return 0;
}

// ---- bigint helpers ----
struct CS32_31 {
    unsigned int m[8];
};

struct CS64_31 {
    CS32_31 lo;
    CS32_31 hi;
};

void Helper00452770(CS64_31 *a, CS64_31 *b, CS64_31 *out);
unsigned char Helper004512C0(unsigned int *a, unsigned int *b);
void Helper00451180(CS32_31 *a, CS32_31 *b);
void Helper00452BE0(unsigned int *a, unsigned int *b, unsigned int *out);
void Helper00454580(CS32_31 *a, CS32_31 *b);
void Helper00451050(int *p);
void Helper004525F0(CS64_31 *a, CS64_31 *b, CS64_31 *c, CS64_31 *d);

// ---- 0x00453ef0 ----
void Func00453EF0(CS32_31 *in, CS32_31 *out, int a, int b, int c)
{
    CS64_31 r;
    CS64_31 y;
    CS64_31 x;
    CS32_31 one = { 1 };
    y.hi = one;
    memset(&y.lo, 0, 32);
    x.lo = *in;
    memset(&x.hi, 0, 32);
    Helper00452770(&y, &x, &r);
    *out = r.lo;
}

// ---- 0x00454160 ----
void Func00454160(CS32_31 *a, CS32_31 *b)
{
    CS32_31 s3;
    CS32_31 s2 = { 1 };
    CS32_31 s1 = { 2 };
    b->m[0] = 0xffff;
    memset(b->m + 1, 0, 28);
    if (Helper004512C0(b->m, a->m)) {
        b->m[0] = 3;
        memset(b->m + 1, 0, 28);
    }
    do {
        Helper00451180(b, &s1);
        Helper00452BE0(a->m, b->m, s3.m);
    } while (memcmp(&s3, &s2, 32) != 0);
}

// ---- 0x00455710 ----
struct CUnk00455710 {
    char _pad[4];
    unsigned char m_4;
    char _pad2[3];
    unsigned short m_8;
    char _pad3[0x33c - 0xa];
    CRemote31 *m_33c;
    CRemote31 *Method00453950(CId31 id, unsigned char a, unsigned char b);
    CStat31 *Method(CId31 id);
};

CStat31 *CUnk00455710::Method(CId31 id)
{
    if (id.Equal(&g_004CAC3C)) {
        unsigned char first = 1;
        for (unsigned short i = 0; i < m_8; i++) {
            if (m_33c[i].m_0) {
                CStat31 *s = m_33c[i].m_10.Method0045DF80(1);
                if (first == 1) {
                    g_004ED5E0 = *s;
                    first = 0;
                } else {
                    g_004ED5E0.Add(s);
                }
            }
        }
        return &g_004ED5E0;
    }
    {
        CRemote31 *remote = Method00453950(id, 0, 0);
        if (remote && !m_4)
            return remote->m_10.Method0045DF80(1);
        return 0;
    }
}

// ---- 0x00455dc0 ----
struct CUnk00455DC0 {
    int Method00453A50(CId31 id);
    void Method(char *data, CId31 id);
};

void CUnk00455DC0::Method(char *data, CId31 id)
{
    CBit31 bs(data, 4, 0);
    int w;
    int v;
    bs.Write((char *)&v, 32, 1);
    v -= Method00453A50(id);
    bs.Set(0);
    w = v;
    bs.Write((char *)&w, 32, 1);
}

// ---- 0x00456040 ----
struct CUnk00456040 {
    unsigned char Method00455EC0(int a1, const char *data, int bits,
                                 int a3, int a4, int a5, CId31 id,
                                 int a7, int a8, int a9, int a10, int a11);
    unsigned char Method(int a1, CBit31 *bs, int a3, int a4, int a5,
                         CId31 id, int a7, int a8, int a9, int a10, int a11);
};

unsigned char CUnk00456040::Method(int a1, CBit31 *bs, int a3, int a4,
                                   int a5, CId31 id, int a7, int a8,
                                   int a9, int a10, int a11)
{
    if (bs) {
        int bits = bs->m_0;
        const char *data = bs->m_c;
        return Method00455EC0(a1, data, bits, a3, a4, a5, id,
                              a7, a8, a9, a10, a11);
    } else {
        return Method00455EC0(a1, 0, 0, a3, a4, a5, id,
                              a7, a8, a9, a10, a11);
    }
}

// ---- 0x004563b0 ----
__int64 Helper0044E970();
int Helper0044E910();

struct CUnk004563B0 {
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09();
    virtual unsigned char V10();
    virtual void V11();
    virtual unsigned char V12(CBit31 *bs, int prio, int rel,
                              unsigned char channel, CId31 id,
                              unsigned char broadcast);
    void Method00453AC0(const char *data, int bits, int prio, int rel,
                        char channel, CId31 id,
                        unsigned char broadcast, int a, __int64 time);
    void Method(CId31 id, unsigned char flag);
};

void CUnk004563B0::Method(CId31 id, unsigned char flag)
{
    if (!V10())
        return;
    struct {
        unsigned char m_0;
        char _pad[3];
        int m_4;
    } b;
    CBit31 bs(5);
    b.m_0 = 6;
    bs.Write((char *)&b, 8, 1);
    __int64 time = Helper0044E970();
    b.m_4 = Helper0044E910();
    bs.Write((char *)&b.m_4, 32, 1);
    if (flag)
        Method00453AC0(bs.m_c, bs.m_0, 0, 6, 0, id, 0, 0, time);
    else
        V12(&bs, 0, 6, 0, id, 0);
}

// ---- 0x00457200 ----
void Func00457200(CS32_31 *a, CS32_31 *b)
{
    CS64_31 y;
    CS64_31 x;
    Helper00454580(a, b);
    x.hi = *b;
    memset(&x.lo, 0, 32);
    Helper00451050((int *)&x);
    y.lo = *a;
    memset(&y.hi, 0, 32);
    Helper004525F0(&x, &y, &y, &x);
    *b = y.lo;
}

extern int Helper0044E910();
extern void *Helper004A12F1(unsigned int n);   // operator new
extern void Helper004A1368(void *p);           // operator delete/free

// Global object at 0x004F6331 (thiscall targets 0x462B20 / 0x462C60)
struct CGlobal004F6331 {
    void *Method00462B20(char *s);
    void Method00462C60(int a, int b, int c, int d, int e);
};
extern CGlobal004F6331 g_004F6331;

// ---- 0x00457610 (bigint: x = out<<128 - 1, y = a, Helper(x,y,y,x)) ----
struct CBig4_00457610 {
    unsigned int m[4];
};
extern void Helper00454CD0(unsigned int *a, unsigned int *out);
extern void Helper004510A0(unsigned int *p);   // 256-bit decrement
extern void Helper00452F60(unsigned int *a, unsigned int *b,
                           unsigned int *c, unsigned int *d);

struct CBig8_00457610 {
    CBig4_00457610 lo;
    CBig4_00457610 hi;
};

void Func00457610(unsigned int *out, unsigned int *a)
{
    CBig8_00457610 y;
    CBig8_00457610 x;
    Helper00454CD0(out, a);
    x.hi = *(CBig4_00457610 *)a;
    memset(&x.lo, 0, 16);
    Helper004510A0((unsigned int *)&x);
    y.lo = *(CBig4_00457610 *)out;
    memset(&y.hi, 0, 16);
    Helper00452F60((unsigned int *)&x, (unsigned int *)&y,
                   (unsigned int *)&y, (unsigned int *)&x);
    *(CBig4_00457610 *)a = y.lo;
}

// ---- 0x00457960 (ban-IP style gate) ----
struct CUnk00457960 {
    char _pad[4];
    unsigned char m_4;
    char _pad2[0x238 - 5];
    unsigned short m_238;
    char _pad3[0xc18 - 0x23a];
    int m_c18;
    unsigned char Method004557F0(char *ip, int port, char *name, int len);
    unsigned char Wrap(char *ip, int port, char *name, int len);
};

unsigned char CUnk00457960::Wrap(char *ip, int port, char *name, int len)
{
    if (ip && !m_4 && m_c18 != -1) {
        if (len > 0xff) {
            len = 0xff;
        }
        if (!name) {
            len = 0;
        }
        char *p = ip;
        if (ip[0] < '0' || ip[0] > '2') {
            p = (char *)g_004F6331.Method00462B20(ip);
            if (!p) {
                return 0;
            }
        }
        unsigned short uport = (unsigned short)port;
        if ((!strcmp(p, "127.0.0.1") || !strcmp(p, "0.0.0.0")) &&
            uport == m_238) {
            return 0;
        }
        return Method004557F0(p, port, name, len);
    }
    return 0;
}

// ---- 0x00457e80 (send packet 0x1f / 0x25 or name match) ----
#pragma pack(push, 1)
struct CId00457E80 {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CArg00457E80 {
    char _pad[0xcb0];
    int m_cb0;
};

struct CUnk00457E80 {
    char _pad[0x23a];
    char m_23a[0x100];
    unsigned char m_33a;
    char _pad2[0xd95 - 0x33b];
    unsigned char m_d95;
    unsigned char Method00450940();
    void Method00453AC0(char *data, int a, int b, int c, char channel,
                        CId00457E80 id, int e, int f, int tick, int g);
    void Method004558C0(CArg00457E80 *a1, int a, int b);
    void Method004560F0(CId00457E80 id);
    void Wrap(CArg00457E80 *a1, unsigned int ip, unsigned short port,
              char *name, int len);
};

void CUnk00457E80::Wrap(CArg00457E80 *a1, unsigned int ip,
                        unsigned short port, char *name, int len)
{
    if (!Method00450940()) {
        *(unsigned char *)&len = 0x1f;
        int tick = Helper0044E910();
        Method00453AC0((char *)&len, 8, 0, 8, 0,
                       *(CId00457E80 *)&ip, 0, 0, tick, 0);
        a1->m_cb0 = 2;
        return;
    }
    if (m_33a == len - 1 && memcmp(name + 1, m_23a, m_33a) == 0) {
        if (!m_d95) {
            Method004558C0(a1, 0, 0);
        } else {
            Method004560F0(*(CId00457E80 *)&ip);
        }
        return;
    }
    *(unsigned char *)&len = 0x25;
    int tick = Helper0044E910();
    Method00453AC0((char *)&len, 8, 0, 8, 0,
                   *(CId00457E80 *)&ip, 0, 0, tick, 0);
    a1->m_cb0 = 2;
}

// ---- 0x00459de0 ----
struct CBig00459DE0 {
    unsigned int m[4];
};
struct CArg00459DE0 {
    int m_0;
};
struct CSub00459DE0 {
    void Method00459AE0();
    void Method00458060(CBig00459DE0 *a, CBig00459DE0 *b);
};
extern void Helper0045AE40(int tick);

struct CUnk00459DE0 {
    char _pad[4];
    unsigned char m_4;
    char _pad2[0xc3c - 5];
    CSub00459DE0 m_c3c;
    char _pad3[0xd70 - 0xc3d];
    int m_d70;
    char m_d74[0x20];
    unsigned char m_d94;
    unsigned char m_d95;
    void Method004508E0();
    void Wrap(CArg00459DE0 *a1, void *a2, CBig00459DE0 *a3,
              CBig00459DE0 *a4);
};

void CUnk00459DE0::Wrap(CArg00459DE0 *a1, void *a2, CBig00459DE0 *a3,
                        CBig00459DE0 *a4)
{
    if (!m_4) {
        return;
    }
    Helper0045AE40(Helper0044E910());
    Method004508E0();
    m_d95 = 1;
    if (!a3 && !a4 && !a1 && !a2) {
        m_d94 = 1;
        m_c3c.Method00459AE0();
        return;
    }
    if (a1 && a2) {
        m_d70 = a1->m_0;
        memcpy(m_d74, a2, 0x20);
    }
    if (a3 && a4) {
        CBig00459DE0 x = *a3;
        CBig00459DE0 y = *a4;
        m_c3c.Method00458060(&x, &y);
    }
    m_d94 = 0;
}

// ---- 0x0045b070 (bandwidth accounting) ----
struct CArg0045B070 {
    int m_0;
    char _pad[8];
    int m_c;
};
struct CSub0045B070 {
    unsigned char Method00463810();
    void Method00463B50(int a, int b, int c, int *out);
};

struct CUnk0045B070 {
    char _pad[0x398];
    int m_398;
    char _pad2[4];
    __int64 m_3a0;
    __int64 m_3a8;
    char _pad3[0x470 - 0x3b0];
    double m_470;
    char _pad4[0x484 - 0x478];
    CSub0045B070 m_484;
    char _pad5[0x718 - 0x485];
    double m_718;
    // B18R6: callee returns double (0x0045afe0 fild /
    // fadd double / fmul double, matched as double in
    // smallfuncs19), not float. With a float return the
    // (float) cast was hoisted before the call and the
    // ratio never spilled as a qword (260 vs orig 266);
    // double return keeps ratio double across the call:
    // fstp qword / call / fld qword / fst dword (cast
    // materialisation) / fcompp, frame 0xc.
    double Method0045AFE0();
    void Wrap(int a1, int a2, int a3, CArg0045B070 *a4);
};

void CUnk0045B070::Wrap(int a1, int a2, int a3, CArg0045B070 *a4)
{
    // B18R5: plain double ratio declared before n and
    // outside the guard (orig frame 0xc, ratio qword
    // spill at [esp+8] above the n slot, fstp qword /
    // call / fld qword / fst dword same slot / fcompp;
    // B18R4 union inside the guard was 260 vs orig 266,
    // conversion hoisted before the call, no spill).
    // Declaring ratio first seats it in the top frame
    // slot so the cast materialises on the dead spill.
    // B18R9: volatile ratio, plain fr below (orig
    // fstp qword ratio / call / fld qword / fst dword
    // same slot / fcompp, frame 0xc; B18R8 volatile fr
    // + plain ratio was 272 vs orig 266 -- the volatile
    // float store/reload pair is the excess. Volatile
    // on the double pins only the qword spill/reload
    // across the call; the plain fr cast then
    // materialises as fst dword on the dead spill).
    // B18R12: plain ratio + reversed compare below
    // (orig fstp qword ratio / call / fld qword / fst
    // dword same slot / fcompp; B18R11 volatile ratio
    // + inline call LHS cast was 268 vs orig 266,
    // B18R10 named limit 264. Call-first evaluation
    // forces the plain double to spill as a qword
    // across the call, cast materialises after it).
    double ratio;
    int n;
    if (m_718 > 0.0) {
        // R7: plain double ratio (R6 volatile gave fld qword /
        // fcomp st(1) / fstp st(0), 264 vs orig 266; orig
        // fst dword same slot + fcompp is the (float) cast
        // materialisation on a non-volatile spill).
        // R9: volatile double spill + cast in the compare
        // (orig fstp qword [esp+8] / call / fld qword /
        // fst dword same slot / fcompp, frame 0xc; R8 fd
        // local was inert -- compiler still converted
        // before the call, fstp dword / fcomp dword,
        // frame 8, 260 vs orig 266.  R6 volatile without
        // the cast gave fld qword / fcomp st(1) / fstp
        // st(0), 264; volatile pins the spill/reload
        // across the call, the cast adds the fst dword
        // materialisation on the dead spill slot).
        // B18R3: ratio spilled through a struct member
        // (orig fstp qword [esp+8] / call / fld qword /
        // fst dword same slot / fcompp, frame 0xc;
        // B18R2 cast+call inline was 260 vs orig 266,
        // named/volatile d+limit locals 260-264).
        // B18R4: union ratio -- (float) cast materialises
        // into the float member sharing the double spill
        // slot (orig fstp qword [esp+8] / call / fld qword
        // / fst dword same slot / fcompp; B18R3 struct
        // member was 260 vs orig 266, conversion still
        // hoisted before the call).
        ratio = m_470 / m_718;
        // B18R7: limit/fr split -- callee result named
        // first, (float) cast materialised into fr
        // after the call, compare fr > limit (orig
        // fstp qword ratio / call / fld qword / fst
        // float same slot / fcompp, frame 0xc; B18R6
        // inline cast compare was 260 vs orig 266, cast
        // hoisted before the call, no qword spill).
        // B18R8: volatile fr assigned after the call
        // (orig fstp qword ratio / call / fld qword /
        // fst dword same slot / fcompp, frame 0xc;
        // B18R7 plain fr was 260 vs orig 266, cast
        // hoisted before the call, no qword spill.
        // The volatile store pins the cast
        // materialisation after the call, so ratio
        // must spill as a qword across it).
        // B18R10: inline cast in the compare, no fr
        // local, volatile ratio kept (orig fstp qword
        // ratio / call / fld qword / fst dword same
        // slot / fcompp, frame 0xc; B18R9 volatile
        // ratio + named plain fr was 268 vs orig 266
        // -- the fr materialisation pair is the
        // 2-byte excess. Inline cast was only tried
        // with a plain ratio, B18R6, where the
        // conversion hoisted before the call).
        // B18R11: callee call inline in the compare, no
        // limit local, volatile ratio kept (orig fstp
        // qword ratio / call / fld qword / fst dword
        // same slot / fcompp, frame 0xc; B18R10 named
        // limit local was 264 vs orig 266 -- the limit
        // home/reload scheduling is the 2-byte gap.
        // Inline call was only tried with plain ratio).
        if (Method0045AFE0() < (float)ratio) {
            return;
        }
    }
    if (m_484.Method00463810()) {
        n = (a4->m_0 + 7) >> 3;
        int bytes = n;
        m_484.Method00463B50(a4->m_c, bytes, a4->m_c, &n);
        m_3a0 += (__int64)((n - bytes) << 3);
    } else {
        n = (a4->m_0 + 7) >> 3;
    }
    m_398++;
    m_3a8 += (__int64)(n * 8);
    g_004F6331.Method00462C60(a1, a4->m_c, n, a2, a3);
}

// ---- 0x0045b3f0 (circular queue push, 8-byte elements) ----
struct CPair0045B3F0 {
    int m_0;
    int m_4;
};

struct CUnk0045B3F0 {
    CPair0045B3F0 *m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    void Wrap(CPair0045B3F0 *v);
};

void CUnk0045B3F0::Wrap(CPair0045B3F0 *v)
{
    if (m_c == 0) {
        m_0 = (CPair0045B3F0 *)Helper004A12F1(0x80);
        m_4 = 0;
        m_8 = 1;
        *m_0 = *v;
        m_c = 0x10;
        return;
    }
    m_0[m_8] = *v;
    if (++m_8 == m_c) {
        m_8 = 0;
    }
    if (m_8 == m_4) {
        CPair0045B3F0 *const buf =
            (CPair0045B3F0 *)Helper004A12F1(m_c * 16);
        // R7: first field via named local (orig push ebp /
        // lea ecx,[ecx] / ebp=m_0[src].m_0 stored, m_0 kept
        // in eax for m_4; R6 field-form reused eax and
        // reloaded m_0, 215 vs orig 214).
        // B18R3: do-while form (orig xor ecx,ecx / test
        // eax,eax / jbe exit / push ebp / lea ecx,[ecx]
        // pad / head; B18R2 for+register f0 was 215 vs
        // orig 214).
        // B18R4: plain for + __int64 element copy below
        // (orig inc ecx before the loads, stores at
        // [edi+ecx*8-8], ebp=f0 across the f1 load with
        // m_0 in eax; B18R3 do-while+register f0 was 217
        // vs orig 214, for+register f0 215, whole-struct
        // copy 215 -- the 8-byte scalar copy keeps both
        // halves live across each other).
        for (unsigned int i = 0; i < m_c; i++) {
            unsigned int src = (m_4 + i) % m_c;
            // R9: both fields loaded before either store
            // (orig push ebp / ebp=m_0[src].m_0 / store /
            // edx=m_0[src].m_4 with m_0 kept in eax; R8
            // store-between-loads was inert, 215 vs orig
            // 214 -- f0 died at its store, so it took eax
            // and m_0 was reloaded for f1, lea-esp nop
            // instead of push ebp.  f0 live across the f1
            // load forces a callee-saved seat).
            // B18R2: register f0 only, second field direct
            // (orig push ebp / ebp=m_0[src].m_0 / store /
            // edx=m_0[src].m_4 / store, m_0 kept in eax;
            // B18 whole-struct copy and plain f0/f1 locals
            // both missed, 215 vs orig 214).
            *(__int64 *)&buf[i] = *(__int64 *)&m_0[src];
        }
        m_8 = m_c;
        m_4 = 0;
        m_c += m_c;
        Helper004A1368(m_0);
        m_0 = buf;
    }
}

extern void *Helper004A0850(void *dst, void *src, unsigned int n);

// ---- 0x0045c990 (list push, 4-byte element with ctor/dtor) ----
struct CElem0045C990 {
    int m_0;
    CElem0045C990();
    ~CElem0045C990();
};

// Orig has no parameter dtor/EH state for v (only the buf
// array state 0/-1): the by-value parameter is a trivial
// struct, distinct from the array element type.
struct CVal0045C990 {
    int m_0;
};

struct CUnk0045C990 {
    CElem0045C990 *m_0;
    int m_4;
    int m_8;
    void Wrap(CVal0045C990 v);
};

void CUnk0045C990::Wrap(CVal0045C990 v)
{
    if (m_4 == m_8) {
        if (m_8 == 0) {
            m_8 = 0x10;
        } else {
            m_8 += m_8;
        }
        CElem0045C990 *buf = new CElem0045C990[m_8];
        memcpy(buf, m_0, m_4 * 4);
        delete[] m_0;
        m_0 = buf;
    }
    m_0[m_4].m_0 = v.m_0;
    m_4++;
}

// ---- 0x0045ca80 (list insert at index) ----
struct CElem0045CA80 {
    int m_0;
    CElem0045CA80();
    ~CElem0045CA80();
};

struct CVal0045CA80 {
    int m_0;
};

struct CUnk0045CA80 {
    CElem0045CA80 *m_0;
    int m_4;
    int m_8;
    void Wrap(CVal0045CA80 v, unsigned int idx);
};

void CUnk0045CA80::Wrap(CVal0045CA80 v, unsigned int idx)
{
    if (m_4 == m_8) {
        if (m_8 == 0) {
            m_8 = 0x10;
        } else {
            m_8 += m_8;
        }
        CElem0045CA80 *buf = new CElem0045CA80[m_8];
        memcpy(buf, m_0, m_4 * 4);
        delete[] m_0;
        m_0 = buf;
    }
    Helper004A0850(&m_0[idx + 1], &m_0[idx], (m_4 - idx) * 4);
    m_0[idx].m_0 = v.m_0;
    m_4++;
}

// ---- 0x0045d840 (drain queue, flatten sub-queues) ----
struct CElem0045D840 {
    unsigned char m_0;
    char _pad[3];
    // B18R3: volatile count (orig reloads e->m_4 every
    // inner iteration -- mov eax,[esi+4] / inc eax /
    // cmp edi,eax -- plus the initial edx load/test;
    // B18R2 field form cached it, 244 vs orig 251).
    int m_4;
    char _pad2[0xd0 - 8];
    void *m_d0[1];
};

struct CQueue0045D840 {
    void **m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    CQueue0045D840();
    ~CQueue0045D840();
    void Method0044E2A0(void *p);
    // B19R9: upstream DS_Queue Size/Pop verbatim
    // (head=m_4, tail=m_8, allocation=m_c; orig loop
    // head cmp ebx,ecx / ja cap-arm / mov eax,ecx /
    // sub eax,ebx / jmp test / cap-arm mov eax,ebp /
    // sub eax,ebx / add eax,ecx is Size()'s
    // head<=tail arm order, and Pop's ++head==alloc /
    // head==0 arms are the three pop arms; every
    // fused/manual/register-claimant form R1-R8 left
    // obj 249 vs orig 251 with the size arms merged
    // branchlessly and no ebx push/pop).
    __forceinline unsigned int Size() const
    {
        if (m_4 <= m_8)
            return m_8 - m_4;
        else
            return m_c - m_4 + m_8;
    }
    __forceinline void *Pop()
    {
        if (++m_4 == m_c)
            m_4 = 0;
        if (m_4 == 0)
            return m_0[m_c - 1];
        return m_0[m_4 - 1];
    }
};

struct CUnk0045D840 {
    char _pad[0x10];
    char m_10[1];
    void Method0045C910(CElem0045D840 *e);
    void Wrap();
};

void CUnk0045D840::Wrap()
{
    // B19R9: upstream BPlusTree::FreePages shape
    // verbatim (Queue q; Page *ptr; int i; q.Push(root);
    // while (q.Size()) { ptr=q.Pop(); if (!ptr->isLeaf)
    // for (i=0; i<ptr->size+1; i++) q.Push(children[i]);
    // Release(ptr); zero; }) with plain e/i, no
    // cap/head/pp/cnt locals and no register hints.
    // Dose/response: fused loop + register claimants
    // R3-R7 and if/else size R8 all inert obj 249 vs
    // orig 251 (no ebx, size arms merged, wrap store
    // folded to mov [esp],0); the upstream while/for
    // structure is the untried route and should seat
    // ebx=head/pp, ebp=cap, esi=e, edi=i with push/pop
    // ebx (+2 -> 251).  EH scope unchanged (q only).
    // B19R10: register e/i plus a register children
    // pointer walk (R9 upstream verbatim obj 246 vs
    // orig 251: size/pop arm shapes now orig, but no
    // ebx -- ebp=this/pp, esi=alloc/e, edi=i, ecx=head,
    // wrap arm mov [head],0; orig push ebx/ebp/esi/edi,
    // ebx=head then pp, ebp=alloc, esi=this then e,
    // edi=i, wrap xor ebx,ebx / store, head/cap
    // reloaded after the inner loop, Release ecx from
    // the stack-saved this).  The pp walk is the
    // missing fourth callee-saved claimant: pp should
    // seat ebx (push/pop ebx +2, lea ebx,[esi+0xd0] /
    // push ebx / add ebx,4 inner form), freeing ebp
    // for alloc and esi for e, with head succeeding
    // into ebx at the loop top.  EH scope unchanged
    // (q only; pp/e/i are POD).
    // B19R11: REVERT upstream Size/Pop route (R9 246,
    // R10 pp-walk 244 vs orig 251 -- each upstream
    // dose lost bytes; the R8 fused size/pop in Wrap
    // was 249, closest) and restore that fused body
    // verbatim, with ONE new lever: claimant
    // declaration order.  R8 declared e/i/pp before q
    // and cap/head after Push (push order in orig is
    // ebx=head/pp, ebp=cap, esi=e, edi=i, and no ebx
    // seated).  Here head/pp/cap/e/i are all declared
    // uninitialised BEFORE q, in orig push order, so
    // all four callee-saved claimants are known at
    // entry in that order; cap/head are assigned
    // after Push as orig mov ebp,alloc / mov ebx,head.
    // Predict revert +5 to 249 base, claimant order
    // seats ebx push/pop +2 -> 251.  EH scope
    // unchanged (q only; claimants are POD, declared
    // before q but constructed after it in codegen
    // terms -- no ctor/dtor scope change).
    /* B20R30: register hint swapped from tail to head
       (same size 251, 4 diffs at +0x45..+0x4f: orig
       mov ebx,head / mov ecx,tail / cmp ebx,ecx /
       ja +6, obj mov edi,head / mov eax,tail / cmp
       edi,eax / ja +4 -- head seated edi and the
       register tail collapsed into eax, shortening
       the size arm).  Register head was dropped in
       the old 249/no-ebx context (B20R5) and plain
       hoisted tail was the B20R10F intent, but the
       pair was never combined in the current
       same-size form (register pp/cap/e/i, upstream
       pop order, pointer-deref element load).
       Head as first register claimant should seat
       ebx succeeding into pp, plain tail should
       load as the ecx scratch, restoring the orig
       cmp/ja arm shape.  Semantics identical. */
    register unsigned int head; // B20R30: see above; was plain B20R5: plain head (plain pp R4, base 249/251 no ebx; dropping head hint in plain-pp context may seat head/pp succession in ebx +2)
    /* B20R20: register pp revived now that pp is
       live again (obj 249 vs orig 251, need push/pop
       ebx +2).  Register pp was only tried while pp
       was dead/block-local pp2 replaced it (R16/R18);
       since R18 pp is the entry-order claimant
       assigned lea ebx,[esi+0xd0] on the entered path
       succeeding head.  A register hint on this live
       entry claimant should seat head/pp succession
       in ebx.  Semantics unchanged. */
    register void **pp;
    register unsigned int cap;
    register CElem0045D840 *e;
    register int i;
    // B20R10F: plain tail hoisted into the claimant
    // block before q (B20R10 register self after q
    // inert, obj 249 vs orig 251, no ebx; plain tail
    // born inside the loop since B20R3, register tail
    // inside the loop overshot 262 in B20R2 -- hoisted
    // plain tail is untried).  Orig loop top loads
    // tail into ecx (mov ecx,[esp+0x1c] / cmp ebx,ecx)
    // with ebx=head then pp, ebp=cap, esi=e, edi=i.
    // A loop-carried tail claimant known at entry in
    // claimant order adds the fourth callee-saved
    // pressure at the loop top without a register
    // hint, seating head/pp succession in ebx
    // (push/pop ebx +2 -> 251) while tail itself
    // stays the ecx load.  Scope: tail assigned and
    // read only inside the loop each iteration;
    // EH scope unchanged (q only; tail is POD).
    unsigned int tail; // B20R30: plain tail, ecx scratch
    // B19R12: explicit plain self alias, used for both
    // the root push and the Release call (R11 claimant
    // declaration order inert, obj 249 vs orig 251, no
    // ebx).  Orig homes this on the stack: mov esi,ecx
    // / mov [esp+0x10],esi before the q ctor, esi then
    // reused for e, Release ecx reloaded mov ecx,
    // [esp+0x10] -- a sixth live value (head/pp/cap/e/
    // i/self) for four callee-saved homes.  The implicit
    // this let the allocator keep it in a register and
    // merge head/pp out of ebx; a named self live across
    // the whole loop should force the stack home +
    // reload and seat ebx=head/pp (push/pop ebx +2 ->
    // 251).  EH scope unchanged (q only; self is POD).
    // B19R14: volatile self alias (R12 plain self
    // inert, obj 249 vs orig 251, still no ebx: the
    // allocator kept self in a callee-saved register
    // and merged head/pp out of ebx).  Orig homes
    // this on the stack -- mov esi,ecx / mov
    // [esp+0x10],esi before the q ctor, esi reused
    // for e, Release ecx reloaded mov ecx,[esp+0x10]
    // -- with ebx=head then pp, ebp=cap, edi=i.
    // A volatile self slot cannot stay register-
    // homed: both uses (root push, Release) reload
    // from the slot as orig, freeing the register
    // self was occupying so head/pp seat ebx
    // (push/pop ebx +2 -> 251).  EH scope unchanged
    // (q only; self is POD).
    // B20R2: plain self restored + register tail
    // below (volatile self R14 overshot 249 -> 262
    // vs orig 251; plain self was 249, no ebx).
    // Register tail is a fresh claimant at the loop
    // top where orig seats ebx=head: tail/head/cap
    // competition should seat push/pop ebx +2.
    // B20R3: register self + plain tail below
    // (register tail R2 overshot 249 -> 262 vs
    // orig 251; plain self 249 no ebx, volatile
    // self 262).  Register self is the untried
    // claimant strength: esi=self-then-e as
    // orig, forcing head/pp into ebx (+2)
    // without tail's extra seat.
    CQueue0045D840 q;
    // B20R10: register self declared after q (obj 249
    // vs orig 251, no ebx: edi=head/pp, ebp=cap then
    // i, esi=e, self stack-homed or merged; every
    // claimant form with self born before q R12-R14/
    // B20R2-R6 kept 249 or overshot 262).  Orig homes
    // this on the stack before the q ctor -- mov
    // esi,ecx / mov [esp+0x10],esi / call ctor, esi
    // then reused for e, Release ecx reloaded from
    // the slot -- with ebx=head then pp.  Birthing
    // self after q forces this to be saved across
    // the ctor call in its stack slot as orig,
    // freeing the register self was merged into so
    // head/pp seat ebx (push/pop ebx +2 -> 251).
    // EH scope unchanged (q only; self is POD).
    /* B20R17: plain self born after q (obj 249 vs
       orig 251, need push/pop ebx +2).  Combinations
       tried: plain self before q (249), volatile self
       before q (262), register self before q (249),
       register self after q (current, 249) -- plain
       self after q is the untried cell.  Orig stack-
       homes this (mov esi,ecx / mov [esp+0x10],esi
       before ctor, Release ecx reloaded from slot)
       with ebx=head then pp; the register hint lets
       self merge into e's esi succession and head/pp
       merge into edi, while a plain post-q self should
       take the orig stack slot, freeing the callee-
       saved succession so head/pp seat ebx. */
    CUnk0045D840 *self = this;
    q.Method0044E2A0(self->m_10);
    cap = q.m_c;
    head = q.m_4;
    for (;;) {
        tail = q.m_8; // B20R10F: hoisted plain tail, see decl
        /* B20R24: revert R23 adjustment-form size
           (obj 247 vs orig 251; adjustment lost 2
           from the 249 manual-arm base) to the
           if/else arm form matching orig arm order
           (head cmp / ja cap-arm / sub / jmp test /
           cap-arm sub+add), with register size
           assigned in both arms, PLUS the fresh
           axis: merged head increment store
           q.m_4 = ++head.  Prior doses always kept
           head++ and q.m_4 = head as separate
           statements while varying claimant order/
           hints, self/tail/cnt/pp forms and size
           shape; the merged form makes head the
           direct store source in one expression,
           which should seat head (then pp) in ebx
           as orig (push/pop ebx +2 over the 249
           base -> 251).  Semantics identical. */
        register unsigned int size;
        if (head <= tail) {
            size = tail - head;
        } else {
            size = cap - head + tail;
        }
        if (!size) {
            break;
        }
        /* B20R27: pop arms restructured to upstream
           Pop() order (obj 249 vs orig 251, need
           push/pop ebx +2).  Prior axes varied claimant
           order/hints, self/tail/cnt/pp forms, size
           shape and the merged q.m_4 = ++head store
           (R24), but the pop itself always kept the
           fused three-arm form with the e load
           duplicated in the cap and zero arms and the
           q.m_4 store split across arms; the upstream
           Size/Pop verbatim dose (B19R9) changed the
           whole loop structure at once, never just the
           pop order inside the current fused body.
           Orig arms are Pop's: ++head==cap wraps head
           to 0 first, then head==0 selects the last
           slot.  This order makes head a single
           loop-carried value stored once, which should
           seat head (then pp) in ebx as orig.
           Semantics identical, incl. cap==1. */
        if (++head == cap)
            head = 0;
        /* B20R28: q.m_4 = head store moved after the e
           load (obj 247 vs orig 251, need +4).  Prior axes
           varied claimant order/hints, self/tail/cnt/pp/
           size forms and pop arm order (R27 upstream pop
           order dropped 249 -> 247), but the head store
           always sat before the e selection, letting head
           die at the store and merge out of ebx.  Keeping
           head live through both e-load arms as the store
           source afterwards should seat head (then pp) in
           ebx as orig (push/pop ebx plus store scheduling
           +4 -> 251).  Semantics identical: q.m_0 read and
           q.m_4 write are distinct fields. */
        /* B20R29: pop element load via explicit pointer
           arithmetic deref *(q.m_0 + idx) instead of
           array indexing q.m_0[idx] (same size, 4 byte
           diffs at +0x45..+0x4f: orig seats ebx/ecx
           where obj seats edi/eax). Prior axes varied
           claimant order/hints, self/tail/cnt/pp forms,
           size/pop arm order and pp byte-offset source,
           but the queue element access path was always
           subscript form, which VC7.1 folds into the
           merged head/pp allocation. The explicit
           base+index deref is a distinct address
           computation for the head/cap-indexed load and
           should reseat head (then pp) in ebx as orig.
           Semantics identical: same slot loaded. */
        if (head == 0)
            e = (CElem0045D840 *)*(q.m_0 + (cap - 1));
        else
            e = (CElem0045D840 *)*(q.m_0 + (head - 1));
        q.m_4 = head;
        if (!e->m_0) {
            // B20R11F: inner push loop as for over
            // e->m_4+1, cnt guard and volatile cast
            // dropped (B20R11 register tail inert, obj
            // 249 vs orig 251, no ebx).  Orig entry
            // test is the loop test itself: mov edx,
            // [esi+4] / xor edi,edi / inc edx / test
            // edx,edx / jle skip -- i zeroed before
            // the cnt test, lea ebx,[esi+0xd0] only on
            // the entered path, bottom reload mov eax,
            // [esi+4] / inc edi / add ebx,4 / inc eax /
            // cmp edi,eax / jl, cap/head reloads only
            // on the entered path.  The do-while+cnt
            // form zeroes i inside the guard and the
            // volatile cast pins the reload scheduling;
            // the for form lets VC7.1 fold i=0 into
            // the entry test, sink the pp lea and the
            // cap/head reloads to the entered path
            // (q unchanged on the skip path), and seat
            // pp in ebx succeeding head (push/pop ebx
            // +2 -> 251).  m_4 reloads per iteration
            // anyway across the push call.
            /* B20R12: cnt-guarded for with i pre-zeroed
               (B20R11F unguarded for dropped obj 249 ->
               245 vs orig 251; the older cnt guard was
               paired with a do-while, never with the
               for form, and every claimant/register/
               self/tail axis R2-R11 either kept 249
               with no ebx or overshot 262).  Orig entry
               is xor edi,edi / mov edx,[esi+4] / inc
               edx / test edx,edx / jle skip, lea
               ebx,[esi+0xd0] only on the entered path,
               bottom reload mov eax,[esi+4] / inc edi /
               add ebx,4 / inc eax / cmp edi,eax / jl,
               cap/head reloads only on the entered
               path, ebx=head then pp.  Zeroing i before
               an explicit cnt test and guarding pp/for/
               reloads restores that entered-path shape
               while the for condition still reloads
               e->m_4 per iteration as orig; the guard
               structure should seat pp succeeding head
               in ebx (push/pop ebx) and restore the
               entry-test bytes (+6 -> 251).  Semantics
               identical: cnt is the initial entry test
               only, loop bound still re-read each
               iteration, reloads skipped only when q
               is unchanged. */
            i = 0;
            /* B20R14: volatile cnt entry-test local
               (obj 245 vs orig 251; B20R12 plain cnt
               guard was inert because VC7.1 proves the
               guard redundant against the for test
               i < e->m_4+1 with no call between, merging
               both into one entry test and dropping the
               entered-path shape; every claimant/self/
               tail/pp axis R2-R12 kept 245-249 with no
               ebx or overshot 262, and volatile was
               tried only on self, never on cnt).  Orig
               entry is a distinct test: xor edi,edi /
               mov edx,[esi+4] / inc edx / test edx,edx /
               jle skip, lea ebx,[esi+0xd0] only on the
               entered path, bottom reload per iteration.
               A volatile cnt cannot merge with the for
               test: its store plus reload-and-test
               materialise the separate entry test, sink
               the pp lea and cap/head reloads to the
               entered path, and seat pp succeeding head
               in ebx (push/pop ebx), +6 -> 251.
               Semantics identical: cnt is still only
               the initial entry test, bound re-read
               each iteration. */
            /* B20R15: cnt via a volatile READ of e->m_4,
             * plain cnt local (obj 261 vs orig 251: the
             * B20R14 volatile cnt local overshot +16
             * from the 245 plain-guard form -- slot
             * store plus reload-and-test; plain cnt
             * guard B20R12 was merged away as redundant
             * against the for test).  A volatile read
             * is a distinct observable access VC7.1
             * cannot merge with the for condition's
             * plain e->m_4 reload, so the separate
             * entry test (mov edx,[esi+4] / inc edx /
             * test edx,edx / jle skip, lea ebx,[esi+
             * 0xd0] only on the entered path) should
             * materialise without the volatile slot
             * store/reload pair, landing between 245
             * and 261 at orig 251 with pp succeeding
             * head in ebx.  Semantics identical: cnt
             * is still only the initial entry test. */
            int cnt = *(volatile int *)&e->m_4 + 1;
            if (cnt > 0) {
                /* B20R16: plain pp2, register hint
                   dropped (obj 249 vs orig 251, need
                   push/pop ebx +2).  Every claimant
                   axis R2-R15 varied head/pp/cap/e/i/
                   tail/self/cnt seating, but the inner
                   walk pointer always carried a
                   register hint (pp walk B19R10, pp2
                   since the cnt-guarded for), letting
                   VC merge head/pp succession into
                   edi/ebp.  A plain pp2 born on the
                   entered path is a fresh claimant
                   shape: orig lea ebx,[esi+0xd0] with
                   ebx succeeding head, so pp2 should
                   seat ebx without the hint forcing
                   the merged allocation. */
                /* B20R18: reuse the pre-q pp claimant
                   (obj 249 vs orig 251, need push/pop
                   ebx +2).  pp is declared before q in
                   orig claimant order head/pp/cap/e/i
                   but has been dead since the inner
                   walk moved to a block-local pp2
                   (plain pp2 R16 inert); a claimant
                   known at entry, assigned lea
                   ebx,[esi+0xd0] on the entered path
                   succeeding head, should seat ebx
                   where the late-born pp2 merged into
                   edi/ebp.  Prior axes: every register/
                   plain/volatile variant of head, pp2,
                   cap, e, i, tail, self and cnt, but
                   never reviving the entry-order pp. */
                /* B20R26: pp computed by explicit byte
                   offset, (void **)((char *)e + 0xd0),
                   instead of array-member decay e->m_d0
                   (obj 249 vs orig 251, need push/pop
                   ebx +2).  Prior pp axes varied hint,
                   lifetime (pp2 vs revived entry pp),
                   increment placement (body / for-clause
                   / call argument) and every claimant
                   order, but the pp source expression
                   was always e->m_d0 decay, which VC7.1
                   can fold into the merged head/pp
                   allocation.  Orig materialises lea
                   ebx,[esi+0xd0] on the entered path
                   with ebx succeeding head; the explicit
                   char* offset arithmetic is a distinct
                   address computation that should seat
                   that lea in ebx.  Semantics identical:
                   same slot address, same walk. */
                pp = (void **)((char *)e + 0xd0);
                /* B20R21: pp++ moved from loop body into
                   the for increment clause after i++
                   (obj 249 vs orig 251, need push/pop
                   ebx +2).  Prior axes varied claimant
                   order/hints, self/tail/cnt forms and
                   pp vs pp2 lifetime, but pp always
                   incremented as a body statement before
                   the for i++.  Orig loop bottom is inc
                   edi / add ebx,4 / reload e->m_4 / cmp
                   -- both increments in the loop-control
                   tail, i first then pp.  Putting pp++
                   in the increment clause makes pp a
                   loop-control claimant alongside i, so
                   its add should schedule in that tail
                   and seat pp succeeding head in ebx.
                   Semantics identical: pp still advances
                   once per pushed element, after the call. */
                /* B20R25: pp postincrement moved into the
                   push-call argument, for increment is
                   i++ only (obj 249 vs orig 251, need
                   push/pop ebx +2).  Prior pp axes: pp2
                   plain/register, revived entry pp,
                   register pp (R20), pp++ as body
                   statement and pp++ in the for
                   increment clause after i++ (R21) --
                   all inert at 249 with head/pp merged
                   out of ebx.  Argument-evaluation
                   postincrement makes pp updated and
                   live across the Method0044E2A0 call
                   itself, a loop-body claimant at the
                   call point matching orig push ebx /
                   add ebx,4 with ebx succeeding head;
                   that call-crossing liveness should
                   seat pp in ebx.  Semantics identical:
                   same slot address pushed once per
                   iteration, pp advances after the
                   argument value is taken. */
                for (; i < e->m_4 + 1; i++) {
                    q.Method0044E2A0(pp++);
                }
                cap = q.m_c;
                head = q.m_4;
            }
        }
        self->Method0045C910(e); /* B19R12: via self alias */
        *(int *)e = 0;
    }
}

// ---- 0x0045e2e0 (read count + ranges from bitstream) ----
struct CBit0045E2E0 {
    int m_0;
    char _pad[4];
    int m_8;
    unsigned char *m_c;
    unsigned char Method0044DB30(unsigned short *out, int bits, int a);
    unsigned char Method0044DA70(unsigned short *out, int bits, int a);
};
struct CStruct0045E2E0 {
    // R8: two ushorts only (orig cx=y stored at s+2, ax=x
    // at s+0, s reuses the bs param slot, frame 0x14; R7
    // uchar+pad+2 ushorts put x at s+4, s got its own
    // slot, frame 0x18, same size).
    unsigned short m_0;
    unsigned short m_2;
};

struct CUnk0045E2E0 {
    void Method0045D830();
    void Method0045D820(CStruct0045E2E0 *s);
    unsigned char Wrap(CBit0045E2E0 *bs);
};

unsigned char CUnk0045E2E0::Wrap(CBit0045E2E0 *bs)
{
    unsigned short count;
    unsigned short x;
    unsigned short y;
    Method0045D830();
    bs->Method0044DB30(&count, 0x10, 1);
    for (unsigned short i = 0; i < count; i++) {
        // R7: separate uninitialised flag, s.m_0 never stored
        // (orig mov bl,[bs param slot] once before the loop,
        // bl persists across iterations, s at the param
        // slot, frame 0x14; R6 flag=s.m_0 forced a memory
        // byte and frame 0x18, 245 vs orig 239).
        unsigned char flag;
        CStruct0045E2E0 s;
        int pos = bs->m_8;
        if (pos + 1 <= bs->m_0) {
            if (bs->m_c[pos >> 3] & (0x80 >> (pos % 8))) {
                bs->m_8 = pos + 1;
                flag = 1;
            } else {
                bs->m_8 = pos + 1;
                flag = 0;
            }
        }
        if (!bs->Method0044DA70(&x, 0x10, 1)) {
            return 0;
        }
        if (!flag) {
            if (!bs->Method0044DA70(&y, 0x10, 1)) {
                return 0;
            }
            if (y < x) {
                return 0;
            }
        } else {
            y = x;
        }
        s.m_2 = y;
        s.m_0 = x;
        Method0045D820(&s);
    }
    return 1;
}

// ---- 0x0045e3d0 ----
struct CElem0045E3D0 {
    int m_0;
    int m_4;
    unsigned short m_8;
    char _pad[0x48 - 0xa];
    int m_48[1];
    char _pad2[0xd0 - 0x4c];
    CElem0045E3D0 *m_d0;
};

struct CUnk0045E3D0 {
    char _pad[0x10];
    CElem0045E3D0 *m_10;
    CElem0045E3D0 *m_14;
    unsigned char Method0045B930(int a1, CElem0045E3D0 *e, int *out);
    void Method0045B8A0(int idx, CElem0045E3D0 *e);
    void Method0045C910(CElem0045E3D0 *e);
    // R8: w is unsigned short (orig xor eax,eax / mov
    // ax,[edi+8] after push a2; R7 int param gave movzx
    // hoisted before the push, 212 vs orig 214).
    // Coordinator: callee mangling PAE G PAH (was PAE H PAH),
    // alias to the same 0x0045dc60 target.
    unsigned char Method0045DBC0(int a1, CElem0045E3D0 *e,
                                 unsigned char *b, unsigned short w,
                                 int *x, int *a2);
    unsigned char Wrap(int a1, int *a2);
};

unsigned char CUnk0045E3D0::Wrap(int a1, int *a2)
{
    CElem0045E3D0 *e = m_10;
    struct {
        char _pad[3];
        unsigned char b;
        int x;
        int w;
    } locals;
    if (!e) {
        return 0;
    }
    locals.w = 0;
    locals.b = 0;
    if (e == m_14) {
        if (!Method0045B930(a1, e, &a1)) {
            return 0;
        }
        *a2 = e->m_48[a1];
        Method0045B8A0(a1, m_10);
        if (!m_10->m_4) {
            Method0045C910(m_10);
            m_10->m_0 = 0;
            m_10 = 0;
            m_14 = 0;
        }
        return 1;
    }
    // R7: field passed directly to the int param (orig
    // push a2 / xor eax / mov ax,[edi+8] / lea &x / push
    // eax; R6 ushort local hoisted the load before the
    // pushes and widened with movzx, 215 vs orig 214).
    if (!Method0045DBC0(a1, e, &locals.b, e->m_8, &locals.x, a2)) {
        return 0;
    }
    if (locals.b) {
        if (!m_10->m_4) {
            CElem0045E3D0 *e = m_10;
            m_10 = e->m_d0;
            Method0045C910(e);
            e->m_0 = 0;
        }
    }
    return 1;
}

// ---- 0x0045e4b0 ----
struct CNode0045E4B0 {
    unsigned char m_0;
    char _pad[3];
    int m_4;
    unsigned short m_8;
    char _pad2[0x48 - 0x0a];
    int m_48;
    char _pad3[0xc8 - 0x4c];
    int m_c8;
    int m_cc;
    CNode0045E4B0 *m_d0;
    CNode0045E4B0 *m_d4;
};

struct CArg0045E4B0 {
    int m_0;
};

struct CUnk0045E4B0 {
    char _pad[0x10];
    CNode0045E4B0 *m_10;
    CNode0045E4B0 *m_14;
    CNode0045E4B0 *Method0045C8F0();
    CNode0045E4B0 *Method0045D940(unsigned short a, CArg0045E4B0 *b,
                                  CNode0045E4B0 *c, int *d,
                                  unsigned char *e);
    unsigned char Wrap(unsigned short a, CArg0045E4B0 *b);
};

unsigned char CUnk0045E4B0::Wrap(unsigned short a, CArg0045E4B0 *b)
{
    CNode0045E4B0 *node;
    unsigned short v;
    struct {
        char _pad[3];
        unsigned char found;
        int idx;
        int zero;
    } locals;
    node = m_10;
    if (!node) {
        m_10 = Method0045C8F0();
        m_10->m_0 = 1;
        m_14 = m_10;
        m_10->m_4 = 1;
        m_10->m_8 = a;
        m_10->m_48 = b->m_0;
        m_10->m_c8 = 0;
        m_10->m_cc = 0;
    } else {
    locals.found = 1;
    locals.zero = 0;
    node = Method0045D940(a, b, node, &locals.idx, &locals.found);
    if (!locals.found) {
        return 0;
    }
    if (node) {
        if (!node->m_0) {
            v = (unsigned short)locals.idx;
            node->m_4--;
        } else {
            v = node->m_8;
        }
        CNode0045E4B0 *n = Method0045C8F0();
        n->m_8 = v;
        n->m_0 = 0;
        n->m_4 = 1;
        n->m_d0 = m_10;
        n->m_d4 = node;
        m_10 = n;
    }
    }
    return 1;
}

// ---- 0x0045f3b0 / 0x00460940 (ctor/dtor, same class) ----
struct CSub0045BC60 {
    char _pad[0x0c];
    CSub0045BC60() throw();
    ~CSub0045BC60();
};

struct CSub0044EA10 {
    char _pad[0x10];
    CSub0044EA10();
    ~CSub0044EA10();
};

struct CSub0045F2E0 {
    char _pad[0x24];
    CSub0045F2E0() throw();
    ~CSub0045F2E0();
};

struct CSub0045D760 {
    char _pad[0x18];
    CSub0045D760() throw();
    ~CSub0045D760();
};

struct CSub0045D790 {
    char _pad[0x18];
    CSub0045D790() throw();
    ~CSub0045D790();
};

struct CSub0044D8D0 {
    char _pad[0x220];
    int m_220;
    char _pad2[0x364 - 0x224];
    CSub0044D8D0(int a);
    ~CSub0044D8D0();
};

struct CSub0045B3C0 {
    char _pad[0x60];
    CSub0045B3C0();
    ~CSub0045B3C0();
};

struct CSub004637D0 {
    char _pad[0x284];
    CSub004637D0();
    ~CSub004637D0();
};

#pragma pack(push, 1)
struct CSub0045BC60B {
    char _pad[0x0c];
    double m_c;
    int m_14;
    int m_18;
    CSub0045BC60B() throw();
    ~CSub0045BC60B();
};
#pragma pack(pop)

struct CSub0044EA80 {
    char _pad[4];
    CSub0044EA80();
    ~CSub0044EA80();
};

extern int Helper00491E10();
extern double g_004B26F0;

struct CUnk0045F3B0 {
    CSub0045BC60 m_0;
    CSub0044EA10 m_c;
    CSub0045F2E0 m_1c;
    CSub0045D760 m_40;
    CSub0044EA10 m_58;
    CSub0044EA10 m_68[4];
    CSub0045D790 m_a8;
    CSub0044D8D0 m_c0;
    CSub0045B3C0 m_424;
    CSub004637D0 m_484;
    unsigned char m_708;
    char _pad[3];
    CSub0045BC60B m_70c;
    CSub0044EA80 m_728;
    void Method0045DD40();
    void Method00460910(int a);
    CUnk0045F3B0();
    ~CUnk0045F3B0();
};

CUnk0045F3B0::CUnk0045F3B0() : m_c0(0x240)
{
    m_708 = 0;
    int tmp = Helper00491E10();
    m_70c.m_c = g_004B26F0;
    m_c0.m_220 = tmp;
    m_70c.m_18 = 0;
    m_70c.m_14 = 0;
    Method0045DD40();
}

CUnk0045F3B0::~CUnk0045F3B0()
{
    Method00460910(1);
}

// ---- 0x00462830 (SHA1-style final) ----
extern unsigned char g_004BB23C[];
extern unsigned char g_004BB238[];

struct CUnk00462830 {
    char _pad[4];
    unsigned int m_4[5];
    unsigned int m_18;
    unsigned int m_1c;
    unsigned char m_20[0x40];
    unsigned char m_60[20];
    void Method00462760(unsigned char *data, int len);
    void Method00460B40(unsigned int *a, unsigned char *b);
    void Wrap();
};

void CUnk00462830::Wrap()
{
    unsigned char buf[8];
    unsigned int v = m_1c;
    unsigned int w;
    buf[0] = (unsigned char)(v >> 24);
    buf[1] = (unsigned char)(v >> 16);
    buf[2] = (unsigned char)(v >> 8);
    buf[3] = (unsigned char)v;
    w = m_18;
    buf[4] = (unsigned char)(w >> 24);
    buf[5] = (unsigned char)(w >> 16);
    buf[6] = (unsigned char)(w >> 8);
    buf[7] = (unsigned char)w;
    Method00462760(g_004BB23C, 1);
    while ((m_18 & 0x1f8) != 0x1c0) {
        Method00462760(g_004BB238, 1);
    }
    Method00462760(buf, 8);
    for (unsigned int i = 0; i < 20; i++) {
        m_60[i] = (unsigned char)(m_4[i >> 2] >> ((3 - (i & 3)) * 8));
    }
    memset(m_20, 0, 0x40);
    memset(m_4, 0, 20);
    // R7: each zeroing inside its own arg (orig m_18 store /
    // push m_20 / m_1c store / push m_4; R6 m_18 statement
    // + comma in first arg scheduled push m_20 first,
    // same size, 4 bytes swapped at +0xe7).
    // R8: volatile zeroing stores (orig m_18 store / push
    // m_20 / m_1c store / push m_4; R7 plain comma stores
    // let the scheduler hoist push m_20 ahead of the m_18
    // store, same size, 4 bytes swapped at +0xe7).
    Method00460B40((*(volatile unsigned int *)&m_1c = 0, m_4),
                   (*(volatile unsigned int *)&m_18 = 0, m_20));
}

// ---- 0x00462a10 (UDP socket create/bind) ----
struct CSockAddr00462A10 {
    short m_family;
    unsigned short m_port;
    int m_addr;
    char m_zero[8];
};

extern __declspec(dllimport) int __stdcall Import004B2288(int af, int type,
                                                          int proto);
extern __declspec(dllimport) int __stdcall Import004B2274(int s, int level,
                                                          int name,
                                                          void *val,
                                                          int len);
extern __declspec(dllimport) int __stdcall Import004B2248(int s, int cmd,
                                                          int *arg);
extern __declspec(dllimport) unsigned short __stdcall Import004B225C(int v);
extern __declspec(dllimport) int __stdcall Import004B2278(const char *s);
extern __declspec(dllimport) int __stdcall Import004B2250(int s, void *addr,
                                                          int len);

int __stdcall Func00462A10(int port, int unused, const char *host)
{
    CSockAddr00462A10 sa;
    unsigned long arg;
    int s;
    int opt;
    s = Import004B2288(2, 2, 0);
    if (s == -1) {
        return s;
    }
    int (__stdcall *fn)(int, int, int, void *, int) =
        Import004B2274;
    opt = 1;
    fn(s, 0xffff, 4, &opt, 4);
    opt = 0x40000;
    fn(s, 0xffff, 0x1002, &opt, 4);
    opt = 0x4000;
    fn(s, 0xffff, 0x1001, &opt, 4);
    arg = 1;
    if (Import004B2248(s, 0x8004667e, (int *)&arg) != 0) {
        return -1;
    }
    fn(s, 0xffff, 0x20, &opt, 4);
    sa.m_port = Import004B225C(port);
    sa.m_family = 2;
    if (host && *host) {
        sa.m_addr = Import004B2278(host);
    } else {
        sa.m_addr = 0;
    }
    if (Import004B2250(s, &sa, 16) == -1) {
        return -1;
    }
    return s;
}

// ---- 0x00462b50 (recvfrom + dispatch) ----
extern __declspec(dllimport) int __stdcall Import004B2284(int s, void *buf,
                                                          int len, int flags,
                                                          void *addr,
                                                          int *addrlen);
extern __declspec(dllimport) int __stdcall Import004B2254(int v);
extern int Helper0049E480(int a, int b, char *c, int d, int e);
extern int Helper0046A910(char *a, char *b, int *c);
extern void __stdcall Helper00456650(int a, int b, char *c, int d, void *e);
extern char g_004F2330[];

int __stdcall Func00462B50(int s, void *arg2, int *arg3)
{
    int len;
    int n;
    CSockAddr00462A10 sa;
    char buf[0x5d4];
    len = 0x10;
    sa.m_family = 2;
    if (s == -1) {
        *arg3 = s;
        return s;
    }
    n = Import004B2284(s, buf, 0x5d4, 0, &sa, &len);
    if (n != -1) {
        int port = Import004B2254(*(int *)((char *)&sa + 2));
        int bytes = n;
        if (bytes > 0) {
            if (Helper0049E480(sa.m_addr, port, buf, bytes, s) == 0) {
                if (Helper0046A910(g_004F2330, buf, &n) == 0) {
                    *arg3 = 0;
                    return 1;
                }
                Helper00456650(sa.m_addr, port, g_004F2330, n, arg2);
            }
        }
        return 1;
    }
    *arg3 = 0;
    return 0;
}

// ---- 0x00462f00 / 0x00462fd0 (8-byte element vector push/insert) ----
struct CElem0045B730 {
    int m_0;
    int m_4;
    CElem0045B730();
};

extern void *Helper004A0850(void *dst, void *src, unsigned int n);

struct CUnk00462F00 {
    CElem0045B730 *m_0;
    int m_4;
    int m_8;
    void Push(CElem0045B730 v);
};

void CUnk00462F00::Push(CElem0045B730 v)
{
    if (m_4 == m_8) {
        if (m_8 == 0) {
            m_8 = 0x10;
        } else {
            m_8 += m_8;
        }
        CElem0045B730 *p = new CElem0045B730[m_8];
        memcpy(p, m_0, m_4 * 8);
        delete[] m_0;
        m_0 = p;
    }
    m_0[m_4] = v;
    m_4++;
}

struct CUnk00462FD0 {
    CElem0045B730 *m_0;
    int m_4;
    int m_8;
    void Insert(CElem0045B730 v, int idx);
};

void CUnk00462FD0::Insert(CElem0045B730 v, int idx)
{
    if (m_4 == m_8) {
        if (m_8 == 0) {
            m_8 = 0x10;
        } else {
            m_8 += m_8;
        }
        CElem0045B730 *p = new CElem0045B730[m_8];
        memcpy(p, m_0, m_4 * 8);
        delete[] m_0;
        m_0 = p;
    }
    Helper004A0850(&m_0[idx + 1], &m_0[idx], (m_4 - idx) * 8);
    m_0[idx] = v;
    m_4++;
}

// ---- 0x00463b50 / 0x00463c60 (block encrypt/decrypt) ----
struct CLocal00463B50 {
    unsigned short m_0;
    unsigned short m_2;
    unsigned short m_4;
    char _pad[2];
    int m_8;
    void Method0044E170(unsigned char *data, int len);
};

extern unsigned char Helper0045AF90();

struct CUnk00463B50 {
    void Method00463840(unsigned char *a, unsigned char *b);
    void Wrap(unsigned char *src, int len, unsigned char *dst, int *out);
};

void CUnk00463B50::Wrap(unsigned char *src, int len, unsigned char *dst,
                        int *out)
{
    CLocal00463B50 ctx;
    unsigned char pad;
    int i;
    ctx.m_8 = 0;
    ctx.m_0 = 0xd971;
    ctx.m_2 = 0xce6d;
    ctx.m_4 = 0x58bf;
    pad = 0;
    int n = len + 2;
    if (n & 7) {
        pad = (unsigned char)(8 - (n & 7));
    }
    unsigned int padCount = pad;
    *out = n + padCount;
    // R7: direct pad assignment (orig mov dl,pad slot /
    // shl al,4 / or al,dl / store al, dst[1] via al; R6
    // temp form swapped to or cl,al with pad in cl, and
    // the p local hoisted the this reload in the tail
    // loop ahead of the lea/push pair).
    // R9: compound-assign pad (orig mov dl,pad / shl
    // al,4 / or al,dl / mov pad,al, al kept for dst[1]
    // across the memcpy and reloaded only on the
    // memmove arm; R8 hi local was inert -- pad still
    // took cl, or cl,al, reloaded after the memcpy,
    // same size, 4 byte diffs).  |= keeps the shifted
    // random byte in al as the accumulator.
    // B18R2: shifted random byte is the LHS accumulator
    // and the dst[1] store is merged after both arms via
    // *(dst+1) (orig shl al,4 / or al,dl / store pad,
    // al kept across rep-movs memcpy, reloaded only on
    // the memmove arm, lea edi,[ebp+1] / mov [edi],al;
    // B18 split store and |= form missed, 4 byte diffs).
    // B19R1: combined byte in a separate hdr local
    // (same-size 261, pad accumulator seated in cl:
    // mov cl,pad / or cl,al / mov pad-slot,cl vs orig
    // mov dl,pad / shl al,4 / or al,dl / mov pad-slot,al,
    // al kept across rep-movs, reloaded only on the
    // memmove arm; direct/compound/hi-local pad forms
    // all seated cl).  pad is dead after the combine,
    // so hdr should reuse its slot with al as the
    // accumulator.
    unsigned char hdr =
        (unsigned char)((Helper0045AF90() << 4) | pad);
    if (src == dst) {
        Helper004A0850(dst + 2 + padCount, src, len);
    } else {
        memcpy(dst + 2 + padCount, src, len);
    }
    // B18R3: p1 pointer local reused for the ctx call
    // (orig lea edi,[ebp+1] after the merge / mov
    // [edi],al / push edi; B18R2 *(dst+1) store with
    // dst+1 recomputed for the call, same size).
    unsigned char *p1 = dst + 1;
    *p1 = hdr;
    // B18R11: unsigned pad-loop counter, separate from
    // the signed final-loop i (orig xor esi,esi / test
    // ebx,ebx / jbe skip / call / store [esi+ebp+2] /
    // inc esi / cmp esi,ebx / jc -- unsigned compare
    // and pre-test; signed i shared with the final
    // loop was same size 261, byte diffs).
    for (unsigned int j = 0; j < padCount; j++) {
        dst[2 + j] = Helper0045AF90();
    }
    ctx.Method0044E170(p1, len + padCount + 1);
    {
        // B18R5: named header byte local (orig mov
        // al,[ctx.m_8] / mov dl,al / shl dl,4 / xor
        // dl,al / mov [ebp],dl -- one byte load copied
        // to dl, mirroring the 0x00463c60 h shape;
        // B18R4 direct double-read expression was same
        // size 261, byte diffs -- the second ctx.m_8
        // read is the suspect).
        // B18R6: signed char h (orig mov al,[ctx.m_8] /
        // mov dl,al / shl dl,4 / xor dl,al / mov [ebp],
        // dl -- pure byte-register arithmetic; B18R5
        // unsigned char h was same size 261, byte diffs,
        // the zero-extension promotion is the suspect).
        // B18R7: compound-assign h (orig mov al,[ctx.m_8]
        // / mov dl,al / shl dl,4 / xor dl,al / mov [ebp],
        // dl -- dl is the accumulator; B18R6 signed char
        // h with cast expression was same size 261, byte
        // diffs).
        // B18R8: separate shifted-byte local (orig
        // mov al,[ctx.m_8] / mov dl,al / shl dl,4 /
        // xor dl,al / mov [ebp],dl -- dl is a distinct
        // accumulator from al; B18R7 compound-assign
        // h was same size 261, byte diffs).
        // B18R9: shifted byte declared/computed first,
        // plain byte second (orig mov al,[ctx.m_8] /
        // mov dl,al / shl dl,4 / xor dl,al / mov [ebp],
        // dl -- dl is the shifted accumulator, al the
        // original; B18R8 h-then-d was same size 261,
        // byte diffs, the declaration order seated the
        // shifted value in al).
        // B18R10: h ^= h<<4 compound (orig mov
        // al,[ctx.m_8] / mov dl,al / shl dl,4 / xor
        // dl,al / mov [ebp],dl -- dl accumulates the
        // shifted copy, al keeps the original; B18R9
        // d-then-h two locals was same size 261, byte
        // diffs, the shifted value seated in al).
        // B18R13: plain assignment h = (h<<4)^h (orig
        // mov al,[ctx.m_8] / mov dl,al / shl dl,4 /
        // xor dl,al / mov [ebp],dl -- dl accumulates
        // the shifted copy, al keeps the original;
        // B18R10 compound h ^= h<<4 was same size
        // 261, byte diffs, al/dl roles swapped).
        unsigned char h = (unsigned char)ctx.m_8;
        // B18R14: xor operand order swapped, h first
        // (orig mov al,[ctx.m_8] / mov dl,al / shl
        // dl,4 / xor dl,al / mov [ebp],dl -- dl holds
        // the shifted copy; B18R13 (h<<4)^h was same
        // size 261, byte diffs, al/dl roles swapped.
        // h^(h<<4) seats h in al as the first operand).
        h = (unsigned char)(h ^ (h << 4));
        dst[0] = h;
    }
    // B18R12: final loop as while (orig eax=*out /
    // xor esi,esi / test eax / jle exit / nop align /
    // body / eax=*out reload / add esi,8 / cmp / jl;
    // B18R11 for form was same size 261, byte diffs --
    // the for rotation is the suspect).
    i = 0;
    while (i < *out) {
        Method00463840(dst + i, dst + i + 4);
        i += 8;
    }
}

struct CUnk00463C60 {
    void Method004639C0(unsigned char *a, unsigned char *b);
    unsigned char Wrap(unsigned char *src, int len, unsigned char *dst,
                       int *out);
};

// B19R4: register src parameter used directly, s
// alias dropped (R3 register i+s inert, 255 vs
// orig 254, prefix +0x5 orig push esi obj mov --
// s load hoists above push esi/edi. Twin lever
// from 0x46d320 R3: register parameter seated
// the entry pushes before the load. Mangling
// unchanged).
// B19R5: register len parameter as well (R4 register
// src alone inert, obj 255 vs orig 254, prefix +0x5
// orig push esi obj mov -- a load still hoists above
// push esi/edi; orig sub esp,0xc / push ebx/ebp/esi/
// edi / mov edi,[esp+0x20] / xor esi,esi, ebp=len).
// len claiming ebp from entry makes all four
// callee-saved homes known up front, so the pushes
// should seat before any parameter load (-1 hoist).
// Mangling unchanged.
// B19R6: register aliases declared in orig claimant
// order l,i,s with plain params (R5 register src+len
// params rotated ebp=src/esi=len/edi=i, obj 255 vs
// orig 254, src load hoisted between pushes; claimant
// order src,len,i maps to ebp,esi,edi. Orig ebp=len/
// esi=i/edi=src, so declare l first, then i, then s;
// l is assigned inside the guard condition so its
// load stays after the src null je as orig mov ebp,
// [esp+0x24] at +0x30, and s=src before ctx init
// seats mov edi,src / xor esi,esi / cmp edi,esi).
// Mangling unchanged (register does not mangle).
// B19R9: top-level volatile src parameter (every
// claimant permutation R2-R8 inert, obj 255 vs orig
// 254, prefix +0x5 orig push esi obj mov ebp,src --
// the src slot load hoists between the entry pushes).
// A volatile parameter slot read cannot hoist above
// the pushes, so s=src should seat after push
// ebx/ebp/esi/edi as orig mov edi,[esp+0x20] / xor
// esi,esi.  Top-level volatile is unmangled, row
// unchanged.
unsigned char CUnk00463C60::Wrap(unsigned char *src, int len,
                                 unsigned char *dst, int *out)
{
    // R9: register src alias + register i, pad back to
    // unsigned char (orig edi=src / esi=i / ebp=len /
    // ebx=this-then-dst, al=dst[1] / and al,0xf /
    // movzx esi,al / sub ebp,esi / lea eax,[ebp-2];
    // R8 len-direct + int pad was worse, 255 vs orig
    // 254 -- ebp=src / edi=i / esi=len rotation plus
    // xor ecx,ecx / mov cl / and ecx,0xf pad widening.
    // R7 n-copy was 253 with the same rotation).
    // B18R8: plain src alias, register hint dropped
    // (orig edi=src / esi=i-then-pad / ebp=len /
    // ebx=this-then-dst; B18R7 register s + named
    // outLen was 255 vs orig 254 -- the hint is the
    // extra-byte suspect, s should seat edi itself).
    // B19R2: i declared/zeroed before the s alias
    // (B19R1 return casts inert, obj 255 vs orig 254,
    // prefix +0x5 orig push ESI obj mov -- the s load
    // hoists above push ESI/EDI; orig sub ESP,0xc /
    // push EBX/EBP/ESI/EDI / mov EDI,[ESP+0x20] / xor
    // ESI,ESI. Birthing i first should seat the pushes
    // before the EDI load).
    // B19R3: register i + register s, i born first
    // (R2 i-before-s plain was inert, 255 vs orig
    // 254, prefix +0x5 orig push ESI obj mov -- the
    // s load still hoists above push ESI/EDI. Both
    // hinted, esi=i and edi=s are claimants from
    // entry, so all four pushes should seat before
    // the edi load: sub esp,0xc / push ebx/ebp/esi/
    // edi / mov edi,[esp+0x20] / xor esi,esi).
    // B19R7: register self claimant declared first
    // (R6 l/i/s claimant order inert, obj 255 vs
    // orig 254, prefix +0x5 orig push esi obj mov --
    // src load still interleaves the entry pushes).
    // Orig push order ebx/ebp/esi/edi = this/len/i/
    // src homes, but this was the only implicit
    // claimant, counted last.  Explicit self first
    // makes all four claimants known in orig push
    // order from entry, so the pushes should seat
    // before the edi=src load (-1 hoist byte).
    // B19R10: ctx/hdr frame locals declared first,
    // self alias dropped, register claimants born
    // s/i/l (R9 volatile src inert obj 255 vs orig
    // 254, rotation ebp=src/edi=i/esi=len vs orig
    // edi=src/esi=i/ebp=len, ebx=this/dst both, src
    // load hoisted between pushes; every claimant
    // permutation with self/l/i/s order R2-R9 kept
    // that rotation).  Frame-first declaration plus
    // s/i/l birth order is the untried steering:
    // claimants should seat edi/esi/ebp in orig
    // order with all four pushes before the src
    // load.  Pad below also narrows to unsigned
    // char (see there).
    // B19R11: twin-mirror plain locals, all register
    // hints dropped (R10 frame-first + s/i/l order +
    // uchar pad overshot 255 -> 253 vs orig 254; the
    // matched encrypt twin 0x00463b50 in this TU uses
    // plain ctx/pad/i/hdr locals with no register
    // hints and seats its homes itself).  Every
    // claimant permutation/hint dose R2-R10 either
    // kept the ebp=src rotation or now undershoots;
    // plain s/i/l/d/pad/o in the R10 declaration
    // order lets the allocator seat edi=src / esi=i
    // then pad / ebp=len then out / ebx=this then dst
    // as in the twin, and a materialised reload is
    // the +1 back to 254.  Volatile src kept (inert
    // R9, unmangled); types/order unchanged.
    CLocal00463B50 ctx;
    // B20R10: twin-mirror direct parameters, alias
    // scaffolding dropped (B20R6 l/i/s claimant
    // order dropped obj 253 -> 251 vs orig 254;
    // s-first alias form was 253, rotation ebp=src/
    // edi=i-then-pad/esi=len-then-out vs orig edi=
    // src/esi=i-then-pad/ebp=len-then-out, ebx=
    // this/dst both).  The matched encrypt twin
    // 0x00463b50 in this TU uses plain ctx/pad/i
    // locals, an hdr local born at its assignment,
    // and src/len/dst/out parameters directly -- no
    // s/l/d/o aliases, no register/volatile hints
    // -- and the allocator seats its homes itself.
    // Mirror that form: plain pad/i after ctx, hdr
    // born at dst[0] below, parameters direct, so
    // edi=src / esi=i then pad / ebp=len then out
    // seat as orig (+3 back to 254).
    unsigned char pad;
    /* B20R12: volatile hdr frame local (B20R11F plain
       frame hdr inert, obj 253 vs orig 254 -- the plain
       local still register-homes or slot-colors without
       the orig materialisation; every claimant/alias/
       pad-type/hdr-placement axis R2-R11F either kept
       the rotation or undershot by this one byte).
       Orig homes hdr in the reused src param slot:
       mov al,[ebx] / mov [esp+0x20],al, compared later
       cmp cl,[esp+0x20] -- a slot store plus a
       memory-operand compare.  A volatile hdr cannot
       stay register-homed: the dst[0] assignment must
       store to its slot and the h != hdr test must
       reload/compare from that slot, restoring the
       orig store+cmp-mem materialisation (+1 -> 254)
       while freeing the register hdr was occupying.
       Volatile on a local does not mangle; semantics
       identical (single store, single compare read). */
    volatile unsigned char hdr;
    // B20R10F: register i in the twin-mirror form
    // (B20R10 twin-mirror direct parameters inert,
    // obj 253 vs orig 254; register i was inert only
    // in the old s/l/d alias form B19R12, never with
    // parameters direct and no aliases).  Orig homes
    // esi=i then pad (xor esi,esi after the four
    // pushes, movzx esi,al for pad after the decrypt
    // loop), edi=src, ebp=len then out, ebx=this
    // then dst.  The single register claimant seats
    // esi=i from entry so pad succeeds into esi as
    // orig and the entry pushes seat before the src
    // load, materialising the missing byte -> 254.
    // Scope: i read for ctx.m_8 seed and the decrypt
    // loop only; mangling unchanged (local hint).
    register int i;
    i = 0;
    // B19R12: half dose -- register hint on i only
    // (R11 all-plain overshot down 255 -> 253 vs orig
    // 254; R10 frame-first + register s/i/l was 255).
    // One claimant back should restore exactly one
    // materialised byte (esi=i home known at entry,
    // orig xor esi,esi after the four pushes) without
    // the s/l hints that added the second excess byte.
    // B19R14: register l as second claimant, s stays
    // plain (dose arithmetic: R10 register s/i/l
    // obj 255, R11 all-plain 253, R12 register i
    // only inert at 253 vs orig 254 -- so the s+l
    // hints together are worth +2 and one of them
    // should restore exactly +1).  l over s: orig
    // ebp=len is the second push claimant and its
    // load sits inside the guard (mov ebp,[esp+0x24]
    // after the src je), whereas a register s was
    // the entry load that hoisted between the
    // pushes in every 255 form.  Register l + i
    // with plain s should seat ebp=len / esi=i,
    // keep edi=src load after the four pushes, and
    // materialise the one missing byte -> 254).
    // B18R9: ctx.m_8 seeded from i (orig xor esi,esi /
    // cmp edi,esi / mov ebx,ecx / mov [ctx.m_8],esi --
    // the i zero register is the store source; B18R8
    // ctx.m_8 = 0 was 255 vs orig 254, the separate
    // zero materialisation is the extra byte).
    ctx.m_8 = i;
    ctx.m_0 = 0xd971;
    ctx.m_2 = 0xce6d;
    ctx.m_4 = 0x58bf;
    // B18R4: early returns + duplicated return 1 in
    // both copy arms (orig mov al,1 inside both tails,
    // between pop ebp and pop ebx; B18R3 goto-fail
    // single exit was 255 vs orig 254 -- the shared
    // success tail costs the extra jump).
    // B18R13: REVERT B18R12 split null check (255 ->
    // 266 vs orig 254, regression): combined condition
    // restored, B18R11 form.
    if (!src || len < 8 || len % 8 != 0) {
        // B19R1: explicit unsigned char return casts
        // (obj 255 vs orig 254, entry mov scheduled
        // before push esi; orig mov al,1 in both copy
        // tails between pop ebp/ebx and xor al,al on
        // the fail tail -- plain int constants can
        // materialise xor/inc eax, +1 in one tail).
        return (unsigned char)0;
    }
    /* B20R24: half-dose R23 pre-loop d: register
       d born before the decrypt loop kept, volatile
       read of the dst slot dropped (R23 register +
       volatile-read overshot obj 251 -> 273 vs orig
       254, frame sub esp,0x10 vs orig 0xc -- the
       volatile slot read forced an extra frame slot
       and spill traffic).  Plain register d = dst
       still lives across the Method004639C0 calls
       alongside src/len/i/this, so it should claim
       ebx succeeding this as orig through hdr/pad/
       copy arms (+3 -> 254) without the volatile
       materialisation.  Prior d axes: birth after
       the loop (251), lifetime extension, pad via
       d, volatile-read pre-loop (273); register
       pre-loop d with a plain parameter read is
       the untried middle strength.  d == dst. */
    register unsigned char *d = dst;
    /* B20R27: o born here, before the decrypt loop,
       initialised from out (obj 251 vs orig 254,
       need +3).  Prior o cells varied hint
       (register/plain/volatile), scope, lifetime to
       the arms, volatile pointee reads and R26
       initialised-at-declaration -- but o was always
       born after the decrypt loop, so it never
       crossed the Method004639C0 calls and VC7.1
       could keep it as a scratch reload of the out
       slot, dropping orig mov ebp,[esp+0x2c]
       ebp=len->out succession.  Born alongside d
       before the loop, o is a sixth value live
       across those calls (src/len/i/this/d/o),
       forcing the callee-saved ebp home and its
       materialisation (+3 -> 254).  The later
       o = out assignment is kept, a no-op reload.
       Semantics identical: o == out throughout. */
    /* B20R28: register o born before the decrypt
       loop (obj 251 vs orig 254, need +3).  Register o
       was tried only born after the loop (R17/R20, 251)
       and plain o only pre-loop (R27, inert 251); the
       register+pre-loop cell is untried.  A register
       claimant live across the Method004639C0 calls
       alongside src/len/i/this/d should claim ebp
       succeeding len, materialising orig mov
       ebp,[esp+0x2c] (+3 -> 254).  o == out throughout. */
    register int *o = out;
    /* B20R30: matched-twin transplant -- decrypt loop
       in the encrypt twin 0x00463b50 final-loop form
       (while + subscript addressing, bare method
       call), reverting the B20R29 pointer walk
       (obj 271 vs orig 254, frame sub esp,0x10 vs
       orig 0xc at +0x2: the walk pointer forced an
       extra frame slot and spill traffic).  The
       subscript for-loop base was 251; the twin
       while rotation (B18R12 flipped the twin) was
       never tried on this loop, and its entry-test/
       bottom-reload shape plus i live across the
       calls in esi should materialise the missing
       +3 (ebp len->out succession) without the
       walk frame cost.  Semantics identical:
       same blocks, same order, i ends >= len. */
    while (i < len) {
        Method004639C0(src + i, src + i + 4);
        i += 8;
    }
    // B18R11: named dst alias taken after the decrypt
    // loop (orig mov ebx,[esp+0x28] dst / mov al,[ebx]
    // hdr / mov al,[ebx+1] pad, ebx=dst through the
    // copy arms; B18R10 inline h check was 255 vs
    // orig 254 -- dst itself is the unseated claimant
    // reloaded per use).
    // B20R2: register d (obj 253 vs orig 254 with
    // register i+l; register s was the +2 excess in
    // R10 255 form, d claimant after the loop is
    // untried and should materialise the +1 byte,
    // orig ebx=dst through hdr/pad/copy arms).
    /* B20R23: d born before the loop, see above */
    hdr = d[0];
    // B19R9: pad as its own register local, i dead
    // after the decrypt loop (obj xor ecx,ecx / mov
    // cl,[ebx+1] / and ecx,0xf / mov edi,ecx widening
    // vs orig mov al,[ebx+1] / and al,0xf / movzx
    // esi,al; i-reuse cast form is the +1 excess).
    // A fresh int pad claimant should take the movzx
    // directly into a callee-saved home, -1 -> 254.
    // B19R10: pad narrowed to unsigned char (R9 int
    // pad widened xor ecx,ecx / mov cl,[ebx+1] / and
    // ecx,0xf / mov edi,ecx, +2 over orig mov
    // al,[ebx+1] / and al,0xf / movzx esi,al; the
    // byte local should emit the movzx directly into
    // i's dead home, -2, with l-=pad / lea outLen
    // and the ebp=out arm reloads netting -1 to 254
    // if the rotation above seats).
    // B20R3: register pad (register d R2 obj
    // 253 vs orig 254; orig movzx esi,al pad
    // in esi through sub/lea/copy arms).
    // Register int pad was R9, narrowed plain
    // pad R10; register unsigned char pad is
    // the untried combination, targeting +1.
    /* B20R21: pad split into byte load through the
       register d alias plus compound &= (obj 251 vs
       orig 254, need +3).  Prior pad axes varied type
       (int/uchar), register hint and cast form, and
       B20R16 extended d to the compare/copy arms, but
       pad was always one cast expression reading the
       dst parameter directly, letting VC7.1 widen/
       fold it and reload dst from its slot.  Orig is
       mov al,[ebx+1] / and al,0xf / movzx esi,al with
       ebx=dst kept through the arms.  A separate byte
       load via d then pad &= 0xf makes pad itself the
       byte accumulator and keeps d live from hdr
       through pad into the arms, targeting the ebx=dst
       home plus movzx materialisation.  Semantics
       identical: d==dst, same low nibble. */
    pad = d[1];
    pad &= 0xf;
    // B18R14: pad narrowed through unsigned char
    // (orig mov al,[ebx+1] / and al,0xf / movzx
    // esi,al; B18R13 combined-check form was 255
    // vs orig 254 -- the int & 0xf expression is
    // the extra-byte suspect, the byte cast is
    // the orig movzx shape).
    // B19R8: register out alias taken here, ebp
    // succession len -> out (R7 register self inert,
    // obj 255 vs orig 254, prefix +0x5 -- every entry
    // claimant permutation R2-R7 inert, so change
    // route to the tail: orig lea eax,[ebp-2] / mov
    // ebp,[esp+0x2c] out / lea ecx,[eax+esi+1] / ...
    // / mov [ebp],eax, and both copy arms reload the
    // length through [ebp], never the out slot again.
    // Direct *out uses let VC7.1 reload the out slot
    // per arm (mov reg,[esp+0x2c] is 2 bytes longer
    // than mov reg,[ebp] in one arm, the +1..2
    // excess); a named register alias mirroring the
    // d=dst alias above should seat ebp=out once and
    // shorten the copy-arm reloads (-1 -> 254).
    /* B20R17: register o declared in function
       scope and used in both copy arms (obj 251
       vs orig 254; B20R14 comma store, B20R15
       block-scope o, B20R16 d extension all inert
       -- o died at the comma store before the ctx
       call, so VC7.1 stored through a scratch
       reload of the out slot and dropped orig
       mov ebp,[esp+0x2c] ebp=out succession).
       o live across the ctx call and h check to
       the arms forces the callee-saved ebp home
       between the leas and length reloads through
       [ebp] in both arms as orig, +3 -> 254.
       d extension was the analogous lever for
       ebx=dst; o-to-arms was never tried. */
    /* B20R20: register o, volatile pointee reads
       kept (obj 261 vs orig 254; R17 register o +
       plain *o was 251, R18 volatile pointer +
       volatile pointee overshot +10 -- the volatile
       pointer slot reload at every o use is the
       excess).  Half dose: o register-homes in ebp
       succeeding len as orig mov ebp,[esp+0x2c],
       while *(volatile int *)o in both arms still
       forces the [ebp] length reloads orig has.
       Semantics unchanged: same pointer, same reads. */
    /* B20R25: plain o, register hint dropped, volatile
       pointee reads in both arms kept (obj 251 vs orig
       254, need +3).  Prior o cells: register o + plain
       *o (251), volatile o + volatile pointee (261),
       register o + volatile pointee (current, 251) --
       plain o + volatile pointee is the untried cell.
       Orig materialises mov ebp,[esp+0x2c] with ebp
       succeeding len and reloads the length through
       [ebp] in both arms; the register hint lets VC7.1
       merge o into a scratch reload of the out slot and
       drop that succession.  A plain o live across the
       ctx call to both volatile arm reads should take
       the callee-saved ebp home naturally, restoring
       the missing materialisation (+3 -> 254).
       Semantics identical: same pointer, same reads. */
    /* B20R26: o initialised at declaration,
       int *o = out, instead of declared
       uninitialised and assigned inside the
       block below (obj 251 vs orig 254, need
       +3).  Prior o cells varied hint (register/
       plain/volatile), scope (block/function),
       lifetime to the arms and volatile pointee
       reads, but o was always born uninitialised
       with its first assignment after the decrypt
       loop, so VC7.1 could keep it as a scratch
       reload of the out slot and drop orig mov
       ebp,[esp+0x2c] ebp=len->out succession.
       An o initialised here is live across the
       guard and the Method004639C0 decrypt-loop
       calls, forcing a callee-saved home and its
       materialisation (+3 -> 254); the later
       o = out assignment is kept and is a no-op
       reload of the same value.  Semantics
       identical: o == out throughout. */
    /* B20R27: o declared before the decrypt loop */
    {
        // R9: len decremented in place, -2 separate
        // (orig sub ebp,esi / lea eax,[ebp-2] /
        // lea ecx,[eax+esi+1] for the ctx call length).
        // B18R6: no outLen local -- *out stored from
        // len-2 directly and the ctx length written as
        // len-1+i (orig sub ebp,esi / lea eax,[ebp-2] /
        // lea ecx,[eax+esi+1] / mov [out],eax before
        // the call; B18R5 named outLen was 255 vs orig
        // 254, the extra materialisation is the byte).
        // B18R7: named outLen + ctx length outLen+i+1
        // (orig sub ebp,esi / lea eax,[ebp-2] / lea ecx,
        // [eax+esi+1] / mov [out],eax before the call --
        // the length is built from the outLen value in
        // eax, not recomputed from len; B18R6 len-1+i
        // direct was 257 vs orig 254).
        len -= pad; /* B20R10 */
        int outLen = len - 2;
        /* B20R14: *out store folded into the ctx-call
           argument evaluation as a comma assignment
           expression (obj 251 vs orig 254; every prior
           axis was claimant/register/volatile/type/
           placement of s/l/d/i/pad/hdr/out aliases --
           argument evaluation order was never tried).
           Orig materialises the out pointer in ebp
           between the two leas (lea eax,[ebp-2] / mov
           ebp,[esp+0x2c] / lea ecx,[eax+esi+1] / mov
           [ebp],eax) and reloads the length through
           [ebp] in both copy arms.  The separate
           *out statement lets VC7.1 store through a
           scratch reload of the out slot and drop the
           ebp=out succession; forcing the store inside
           the argument list, after outLen is live for
           the length lea, should seat ebp=out once
           (+mov ebp,slot) with the store scheduled
           between the leas as orig, +3 -> 254.
           Semantics identical: store still completes
           before the call, length reads outLen. */
        /* B20R15: register out-pointer alias o born
         * in this block, comma store through o (obj
         * 251 vs orig 254; B20R14 comma store through
         * the raw out parameter still lets VC7.1 store
         * via a scratch reload of the out slot and
         * drop the ebp=out succession; register out
         * alias B19R8 was tried only in the old
         * s/l/d-alias form with a separate *out
         * statement, never combined with the comma
         * argument-evaluation form in the direct-
         * parameter shape).  Orig lea eax,[ebp-2] /
         * mov ebp,[esp+0x2c] / lea ecx,[eax+esi+1] /
         * mov [ebp],eax, length reloaded through
         * [ebp] in both copy arms.  A register o live
         * across the ctx call should claim ebp as the
         * out home between the leas (+3 -> 254).
         * Semantics identical: same store, same call. */
        o = out;
        ctx.Method0044E170(src + 1,
                           (*o = outLen, outLen + pad + 1));
    }
    // B18R10: no h local, header check inline (orig
    // mov al,[ctx.m_8] / mov cl,al / shl cl,4 / xor
    // cl,al / cmp cl,hdr slot; B18R9 named h was 255
    // vs orig 254 -- the h slot materialisation is
    // the extra byte).
    unsigned char h = (unsigned char)ctx.m_8;
    h = (unsigned char)(h ^ (h << 4));
    /* B20R16: copy arms go through the register d
       alias instead of the dst parameter (prior axes
       were claimant order/hints, pad/hdr types,
       volatile hdr, comma *out store, register o;
       d's lifetime was never extended past hdr).
       Obj is 251 vs orig 254: d currently dies at
       hdr=d[0], so VC7.1 reloads dst from its slot
       in the tail and drops the ebx=dst home orig
       keeps through both copy arms.  Using d in the
       compare and both arms keeps d live across the
       ctx call, forcing the callee-saved home and
       its materialisation (+3 -> 254).  d==dst, so
       semantics identical. */
    /* B20R18: volatile length reads through o in both
       copy arms (obj 251 vs orig 254; B20R17 extending
       register o's lifetime to the arms was inert --
       plain *o is provably outLen, so VC7.1 substitutes
       the known value, o dies at the comma store, and
       orig mov ebp,[esp+0x2c] ebp=out succession plus
       the [ebp] length reloads in both arms never
       materialise, -3).  A volatile read cannot be
       replaced by outLen: o must stay live across the
       ctx call in a callee-saved home (ebp, succeeding
       len) and each arm must reload the length through
       [ebp] as orig, restoring the +3.  Volatile-read
       axis never tried here; prior axes were claimant
       order/hints, pad/hdr types, volatile hdr, comma
       store and alias lifetime.  Same value read. */
    /* B20R22: nested-positive h check (obj 251 vs
       orig 254, need +3).  Every prior axis varied
       claimant/register/volatile/pad/hdr/o/d forms
       and the comma store, but the tail always kept
       the early-return fail guard if (h != hdr)
       return 0; ahead of flat copy arms.  Nesting
       both copy arms under if (h == hdr) with the
       fail return after them changes the tail block
       layout/jump threading VC7.1 must emit (success
       arms inside the positive block, fail tail
       reached by fall-through past them), which
       should materialise the missing bytes and let
       d/o keep their ebx/ebp homes through the arms
       as orig.  Semantics identical: same compare,
       same arms, same return values. */
    if (h == hdr) {
        if (src == d) {
            Helper004A0850(d, src + pad + 2, *(volatile int *)o);
            return (unsigned char)1;
        }
        memcpy(d, src + pad + 2, *(volatile int *)o);
        return (unsigned char)1;
    }
    return 0;
}
// ---- 0x004645d0 (pool slot allocation) ----
struct CVec004645D0 {
    int m_0;
    int m_4;
    int m_8;
};

#pragma pack(push, 1)
struct CObj004645D0 {
    char _pad[0xd5];
    unsigned short m_d5;
    CObj004645D0(int a, CVec004645D0 *p, int b);
};
#pragma pack(pop)

struct CUnk004645D0 {
    int m_0[1000];
    int m_fa0[1000];
    CObj004645D0 *m_1f40[1000];
    void Method00464540() throw();
    unsigned short Wrap(int a, CVec004645D0 *p, int b);
};

unsigned short CUnk004645D0::Wrap(int a, CVec004645D0 *p, int b)
{
    unsigned short i;
    for (i = 0; i != 1000; i++) {
        if (!m_fa0[i]) {
            break;
        }
    }
    if (i != 1000) {
        CObj004645D0 *obj = new CObj004645D0(a, p, b);
        m_1f40[i] = obj;
        if (obj) {
            obj->m_d5 = i;
            m_fa0[i] = 1;
            m_0[i] = 0;
            Method00464540();
            return i;
        }
    }
    return -1;
}

// ---- shared BitStream / netgame shapes (0x0044d8a0 / 0x00493c10) ----
struct CBit00464880 {
    char _pad[0x114];
    CBit00464880();
    ~CBit00464880();
    void Write(char *data, int bits, int a);   // 0x0044df40
    void Write2(char *data, int len);          // 0x0044dff0
};

struct CNet00464880 {
    void Send00493C10(const char *rpc, CBit00464880 *bs, int id, int type);
    void SendAll00493960(const char *rpc, CBit00464880 *bs, int id, int type);
};

extern CNet00464880 *g_004FC438;
extern void *g_004FC444;
extern char g_sz004BB24C[];
extern char g_sz004BB258[];
extern char g_sz004BB260[];
extern char g_sz004B696C[];
extern char g_sz004BB31C[];
extern char g_sz004B69FC[];
extern char g_sz004BB324[];

void *operator new(unsigned int size);

// ---- 0x00464880 (send slot id to player) ----
struct CUnk00464880 {
    char _pad[0xfa0];
    void *m_fa0[1000];
    void Wrap(int id, int to);
};

void CUnk00464880::Wrap(int id, int to)
{
    if ((unsigned short)id < 1000) {
    void *p = m_fa0[(unsigned short)id];
    if (p) {
        CBit00464880 bs;
        int x = id;
        bs.Write((char *)&x, 16, 1);
        g_004FC438->Send00493C10(g_sz004BB24C, &bs, to, 2);
    }
    }
}

// ---- 0x00464e60 (send id + byte-swapped color to player) ----
void __stdcall Func00464E60(int id, int v, unsigned int color)
{
    CBit00464880 bs;
    int x = v;
    bs.Write((char *)&x, 16, 1);
    x = ((color & 0xff) << 24) | ((color & 0xff00) << 8) |
        ((color >> 8) & 0xff00) | ((color >> 24) & 0xff);
    bs.Write((char *)&x, 32, 1);
    g_004FC438->Send00493C10(g_sz004BB258, &bs, id, 2);
}

// ---- 0x00464f40 (broadcast id + byte-swapped color) ----
void __stdcall Func00464F40(int v, unsigned int color)
{
    CBit00464880 bs;
    int x = v;
    bs.Write((char *)&x, 16, 1);
    x = ((color & 0xff) << 24) | ((color & 0xff00) << 8) |
        ((color >> 8) & 0xff00) | ((color >> 24) & 0xff);
    bs.Write((char *)&x, 32, 1);
    g_004FC438->SendAll00493960(g_sz004BB258, &bs, 0xffff, 2);
}

// ---- 0x004651a0 (pool add, 128 slots, elem 0x1354) ----
struct CElem004651A0 {
    unsigned char m_0;
    char _pad[0x1354 - 1];
    CElem004651A0(int a, int b, int c, int d, int e, int f);
};

struct CUnk004651A0 {
    CElem004651A0 *m_0[128];
    int m_200[128];
    unsigned char Wrap(int a, int b, int c, int d, int e, int f);
};

unsigned char CUnk004651A0::Wrap(int a, int b, int c, int d, int e, int f)
{
    unsigned char i = 1;
    while (i < 0x80) {
        if (!m_200[i]) {
            break;
        }
        i++;
    }
    if (i == 0x80) {
        return -1;
    }
    CElem004651A0 *p = new CElem004651A0(a, b, c, d, e, f);
    if (p) {
        m_200[i] = 1;
        p->m_0 = i;
        m_0[i] = p;
        return i;
    }
    return -1;
}

// ---- 0x00465380 (global pool add, 2000 slots, elem 0xe75) ----
#pragma pack(push, 1)
struct CElem00465380 {
    unsigned short m_0;
    char _pad[0xe75 - 2];
    CElem00465380(int a, int b, int c, int d);
};
#pragma pack(pop)

struct CUnk00465380 {
    char _pad[0x7a1200];
    int m_7a1200[2000];
    char _pad2[0xf44340 - (0x7a1200 + 2000 * 4)];
    int m_f44340[2000];
    void *m_f46280[2000];
    unsigned short Wrap(int a, int b, int c, int d);
};

unsigned short CUnk00465380::Wrap(int a, int b, int c, int d)
{
    unsigned short i;
    for (i = 1; i != 2000; i++) {
        if (!m_f44340[i] && !m_7a1200[i]) {
            break;
        }
    }
    if (i == 2000) {
        return -1;
    }
    CElem00465380 *p = new CElem00465380(a, b, c, d);
    m_f46280[i] = p;
    if (p) {
        p->m_0 = i;
        m_f44340[i] = 1;
        m_7a1200[i] = 0;
        return i;
    }
    return -1;
}

// ---- 0x00465460 (per-player pool add, 2000 slots, elem 0xe75) ----
#pragma pack(push, 1)
struct CElem00465460 {
    unsigned short m_0;
    char _pad[0xe75 - 2];
    CElem00465460(int a, int b, int c, int d);
};
#pragma pack(pop)

struct CUnk00465460 {
    void *m_0[1];
    char _pad[0x7a1200 - 4];
    int m_7a1200[2000];
    char _pad2[0xf44340 - (0x7a1200 + 2000 * 4)];
    int m_f44340[2000];
    unsigned short Wrap(unsigned short playerid, int a, int b, int c, int d);
};

unsigned short CUnk00465460::Wrap(unsigned short playerid, int a, int b,
                                  int c, int d)
{
    unsigned short i;
    for (i = 1; i != 2000; i++) {
        if (!m_f44340[i] && !m_0[playerid * 2000 + i]) {
            break;
        }
    }
    if (i == 2000) {
        return -1;
    }
    CElem00465460 *p = new CElem00465460(a, b, c, d);
    if (p) {
        p->m_0 = i;
        m_0[playerid * 2000 + i] = (void *)1;
        m_0[(playerid + 1001) * 2000 + i] = p;
        m_7a1200[i] = 1;
        return i;
    }
    return -1;
}

// ---- 0x00465a10 (send id + 20-byte name block to player) ----
struct CUnk00465A10 {
    char m_0[0x1000][20];
    void *m_14000[0x1000];
    void Wrap(int id, int to);
};

void CUnk00465A10::Wrap(int id, int to)
{
    if (id < 0x1000 && m_14000[id]) {
        CBit00464880 bs;
        int x = id;
        bs.Write((char *)&x, 32, 1);
        bs.Write2(m_0[id], 20);
        g_004FC438->Send00493C10(g_sz004BB260, &bs, to, 2);
    }
}

// ---- 0x00465ae0 (send id to player) ----
struct CUnk00465AE0 {
    char _pad[0x14000];
    void *m_14000[0x1000];
    void Wrap(int id, int to);
};

void CUnk00465AE0::Wrap(int id, int to)
{
    if (id < 0x1000 && m_14000[id]) {
        CBit00464880 bs;
        int x = id;
        bs.Write((char *)&x, 32, 1);
        g_004FC438->Send00493C10(g_sz004B696C, &bs, to, 2);
    }
}

// ---- 0x004667d0 (send slot id to player) ----
struct CUnk004667D0 {
    char _pad[0x25d84];
    void *m_25d84[1000];
    void Wrap(int id, int to);
};

void CUnk004667D0::Wrap(int id, int to)
{
    if ((unsigned short)id < 1000) {
    void *p = m_25d84[(unsigned short)id];
    if (p) {
        CBit00464880 bs;
        int x = id;
        bs.Write((char *)&x, 16, 1);
        g_004FC438->Send00493C10(g_sz004BB31C, &bs, to, 2);
    }
    }
}

// ---- 0x00466a20 (set per-player value, notify) ----
#pragma pack(push, 1)
struct CElem00466A20 {
    char _pad[0x30b5];
    unsigned char m_30b5;
};
#pragma pack(pop)

struct CUnk00466A20 {
    int m_0[1000];
    char _pad[0x24de4 - 1000 * 4];
    void *m_24de4[1000];
    CElem00466A20 *Method00463D80(unsigned short id);
    void Wrap(int id, int v);
};

void CUnk00466A20::Wrap(int id, int v)
{
    if ((unsigned short)id < 1000) {
    void *p = m_24de4[(unsigned short)id];
    if (p) {
        if (g_004FC444 && v && m_0[(unsigned short)id] != v) {
            Method00463D80((unsigned short)id)->m_30b5 = 1;
        }
        if (m_0[(unsigned short)id] != v) {
            m_0[(unsigned short)id] = v;
            CBit00464880 bs;
            int x = v;
            bs.Write((char *)&x, 32, 1);
            g_004FC438->Send00493C10(g_sz004B69FC, &bs, id, 2);
        }
    }
    }
}

// ---- 0x00467130 (send id, clear shown flag) ----
struct CUnk00467130 {
    void *m_0[0x800];
    char _pad[0x6000 - 0x800 * 4];
    unsigned char m_6000[0x800][1000];
    void Wrap(int id, int to);
};

void CUnk00467130::Wrap(int to, int id)
{
    if ((unsigned short)id < 0x800) {
    void *p = m_0[(unsigned short)id];
    if (p) {
        CBit00464880 bs;
        int x = id;
        bs.Write((char *)&x, 16, 1);
        if (m_6000[(unsigned short)id][(unsigned short)to]) {
            g_004FC438->Send00493C10(g_sz004BB324, &bs, to, 2);
        }
        m_6000[(unsigned short)id][(unsigned short)to] = 0;
    }
    }
}
