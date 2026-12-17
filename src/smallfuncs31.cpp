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
    bool m_0; /* R82 w54: isLeaf bool, orig cmp byte [esi],0 */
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
    void *volatile *m_0; /* B20R95: volatile queue base (orig 251: base reloaded mov eax,[q.m_0] in both cap-1 arms and mov ecx,[q.m_0] in head-1 arm, never cached across arms/iterations; volatile head m_4 R41 and volatile wrap element load R85 tried, base field never). Volatile base forces the per-arm reload and blocks cross-jumping the duplicated cap-1 loads. Confirm: duplicated base+element loads in wrap/head==0 arms, size toward 251; refute: inert or size moves. Layout/mangling unchanged, semantics identical. */
    /* B20R41: volatile head field (obj 246 vs orig
       251, R40 register pp first claimant inert).
       Orig treats q.m_4 as memory-resident every
       iteration: mov ebx,[esp+0x18] before the loop,
       inc ebx / cmp ebx,ebp / mov [esp+0x18],ebx store
       in Pop, wrap xor ebx,ebx / mov [esp+0x18],ebx,
       and mov ebx,[esp+0x18] reload after the inner
       pushes -- while cap stays cached in ebp (cmp
       ebx,ebp, reloaded only after inner loop) and
       tail is a plain ecx load at loop top. Plain
       m_4 lets VC7.1 cache head in a caller-saved
       register and drop the stores/reload and the
       ebx seat; volatile m_4 only (not m_8/m_c,
       whose orig reads are cached/scratch) forces
       the store/reload shape and ebx=head/pp
       succession. Layout/mangling unchanged. */
    unsigned int m_4; /* B20R42: volatile m_4 reverted (R41 regressed 246 -> 244 vs orig 251) */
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
    /* B20R44: named register head local inside the
       inlined Size()/Pop() (obj 246 vs orig 251; R42
       register self and R41 volatile m_4 inert/regressed,
       head was only ever a fused Wrap local or a dead
       declaration, never a local of the inlined queue
       methods themselves). Orig evidence: ebx=head
       across both inlined bodies -- mov ebx,[q.m_4] /
       mov ecx,[q.m_8] / cmp ebx,ecx / ja cap-arm in
       Size, then inc ebx / cmp ebx,ebp / mov [q.m_4],ebx
       store and wrap xor ebx,ebx / mov [q.m_4],ebx in
       Pop, head reloaded mov ebx,[q.m_4] after the inner
       pushes, ebp=cap cached, ecx=tail scratch. A
       register head local born from m_4 in each method,
       with Pop storing through it and the wrap arm
       zeroing the local before the store, mirrors that
       register residence and should seat push/pop ebx
       plus the xor/store wrap shape. Semantics
       identical: same arms, same stores. */
    __forceinline unsigned int Size() const
    {
        register unsigned int head = m_4;
        if (head <= m_8)
            return m_8 - head;
        else
            return m_c - head + m_8;
    }
    __forceinline void *Pop()
    {
        /* B20R45: wrap arm returns directly with its
           own last-element load (obj 246 vs orig 251;
           R44 register head local inert, fallthrough
           wrap-then-head==0 lets VC7.1 merge the two
           identical loads into one). Orig duplicates
           the 5-byte load: wrap arm mov esi,[eax+ebp*4-4]
           / xor ebx,ebx / mov [q.m_4],ebx / jmp, and
           head==0 arm mov esi,[eax+ebp*4-4] / jmp --
           exactly the 5 missing bytes. An explicit
           return in the wrap arm (store zero, return
           m_0[m_c-1]) keeps the two loads on separate
           continuations as orig; the head==0 arm stays
           a separate return. Semantics identical. */
        register unsigned int head = ++m_4;
        if (head == m_c) {
            /* B20R46: wrap element loaded into a named
               result BEFORE the head store (obj 246 vs
               orig 251; R45 direct return after the
               store inert, cross-jumping merged the
               wrap/head==0 loads). Orig order is load
               mov esi,[eax+ebp*4-4] / xor ebx,ebx / mov
               [q.m_4],ebx / jmp use, while head==0 arm
               is the same 5-byte load with no store --
               exactly the 5 missing bytes. A result
               born before m_4=0 keeps the load on the
               wrap continuation ahead of the store, so
               it cannot merge with the head==0 load.
               Semantics identical. */
            void *result = m_0[m_c - 1];
            m_4 = 0;
            return result;
        }
        if (head == 0)
            return m_0[m_c - 1];
        return m_0[head - 1];
    }
};

struct CUnk0045D840 {
    char _pad[0x10];
    /* B20R76: root is an embedded element member, not
       a char array (obj 246 vs orig 251). Orig root
       push destroys the self register in place: mov
       esi,ecx / mov [esp+0x10],esi stack home / call
       q ctor / add esi,0x10 / push esi, esi then
       reused for e and Release ecx reloaded from the
       stack slot, with ebx=head/pp, ebp=cap, edi=i.
       The (char *)self + 0x10 cast form lets VC7.1
       lea the root address into a scratch register
       and keep self register-resident, merging
       head/pp out of ebx and dropping the stack home.
       An embedded CElem member pushed by address
       (&self->m_10, cf. upstream q.Push(&root)) is
       the plausible original shape and should force
       the in-place add + stack home + ebx seat.
       Layout/mangling unchanged; CElem size 0xd4 at
       +0x10. Semantics identical. */
    CElem0045D840 m_10;
    void Method0045C910(CElem0045D840 *e);
    void Wrap();
};

#pragma optimize("x", on) /* B20R124: PPro scheduling scoped to Wrap (orig push ebx/ebp/esi/mov esi,ecx 0x45d85b/push edi/stack home/add esi,0x10; no pragma ever in this TU through register-const root R123) */
#pragma optimize("i", on) /* B20R129: add i inline-expansion, x only since R124 i never scoped (obj toward orig 251, orig push ebx/ebp/esi mov esi,ecx). Confirm 251; refute inert/size moves. */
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
    /* B20R38: dead head/cap/tail declarations removed
       (obj 256 vs orig 251, reloc at +0xf8 crosses
       parent/tail boundary; upstream while(q.Size())/
       e=q.Pop() R37 overshot +7 from the fused 249).
       Orig evidence: exactly four callee-saved
       claimants push ebx/ebp/esi/edi -- ebx=head then
       children walk lea ebx,[esi+0xd0], ebp=cap,
       esi=this then e, edi=i -- plus self stack-homed
       mov [esp+0x10],esi, frame sub esp,0x14 (q 16B +
       self slot).  Head/cap/tail are compiler-generated
       from inlined Size()/Pop() field reads (mov ebp,
       [q.m_c] / mov ebx,[q.m_4] before the loop, mov
       ecx,[q.m_8] at loop top, cap/head reloaded after
       inner pushes), not source locals; since R37 the
       register head/cap and plain tail declarations are
       dead but still occupy claimant/slot order ahead
       of e/i (cf. dead pp removal R35), distorting the
       allocation and adding the +5.  Removing them
       leaves register e/i as the only source claimants
       in the upstream loop.  Semantics identical:
       head/cap/tail were never used. */
    /* B20R40: register pp declared first claimant
       (obj 246 vs orig 251; R39 dropping cnt guard
       overshot down 256->246). Orig push ebx/ebp/esi/
       edi, ebx=head then lea ebx,[esi+0xd0] children
       walk / push ebx / add ebx,4 -- pp is the ebx
       claimant succeeding head, declared before e/i
       in orig push order. */
    /* B20R48: claimants declared before q in orig push
       order ebx/ebp/esi/edi (obj 245 vs orig 251; R47
       fused head/cap were declared last, after pp/e/i/
       self, and lost a byte vs the 246 upstream form).
       Orig push ebx,ebp,esi,edi with ebx=head then the
       children walk lea ebx,[esi+0xd0], ebp=cap, esi=self
       then e, edi=i. Declaring head/pp first, then cap,
       e, i -- all before q, cap/head assigned after the
       root push as orig mov ebp,[q.m_c] / mov ebx,[q.m_4]
       -- mirrors that claimant order at entry. */
    /* B20R52: plain locals, register hints dropped
       (obj 245 vs orig 251; R51 fallthrough arm
       layout and R50 result temp inert, claimant
       order R48 lost a byte). Orig seats exactly
       four callee-saved regs push ebx/ebp/esi/edi:
       ebx=head then lea ebx,[esi+0xd0] pp walk,
       ebp=cap, esi=self then e, edi=i, self also
       stack-homed mov [esp+0x10],esi. Six register
       hints (head/pp/cap/e/i/self) over-claim the
       four homes and merge head/pp out of ebx;
       plain locals in the current fused body let
       the allocator form the orig head->pp ebx
       succession itself. Semantics identical. */
    /* B20R57: register head only, other locals plain
       (obj 245 vs orig 251). CI obj rotation is
       ebx=zero/i, edi=head/pp, ebp=cap, esi=e:
       xor ebx,ebx before the root push (EH state
       store via ebx), head==0 as cmp edi,ebx,
       inner i in ebx / pp lea edi,[esi+0xd0], final
       xor ebx,ebx / mov [esi],ebx, size cap arm
       reassociated sub eax,edi / add eax,ebp.
       Orig ebx=head then pp, edi=i, EH state and
       final zero as immediates, size mov eax,ebp /
       sub eax,ebx / add eax,ecx. A register hint on
       head alone (plain cap/e/i/self, current fused
       body; register head was only tried inside
       Size()/Pop() R44 and amid six hints R30)
       should seat head in ebx, pushing i to edi
       and the zero stores back to immediates.
       Semantics identical. */
    unsigned int cap, head; /* R159: grouped cap,head declarators, split decls dropped (obj 245 vs orig 251; grouped head,cap R101, cap-first split R125, plain cap/head R152/R153, sz156 R157, pp type R158 kept; grouped cap-first never). Orig paired loads cap-first mov ebp,[q.m_c]/mov ebx,[q.m_4] 0x45d880-84 and reloads 0x45d8fa-fe, ebp=cap/ebx=head-to-pp. Confirm size toward 251 paired loads kept; refute inert 245 or reseat/spill. Semantics identical. */ /* R152: plain cap, register dropped (obj 245 vs orig 251; plain root/i/tail/pp R146-R151 kept, cap/head/e/self remaining register claimants; orig ebp=cap by liveness paired loads 0x45d880/0x45d8fa). Confirm toward 251; refute inert 245. */ /* B20R125: split cap-first/head-second declarations (orig mov ebp,[q.m_c] cap loaded before mov ebx,[q.m_4] head at 0x45d880-84 and paired reload cap-first 0x45d8fa-fe, ebx=head/ebp=cap; grouped head,cap since R101 through volatile e R119/pp R122/root R123/x R124, separate decls pre-R101 were head-first). Claimant birth order matching load order may reseat ebp/ebx succession. Confirm cap load before head load, size toward 251; refute inert/size moves. */
    /* R153: plain head, register dropped (obj 245 vs orig 251; plain root/i/tail/pp R146-R151 and plain cap R152 kept, head/e/self remaining register claimants; orig ebx=head by liveness: mov ebx,[q.m_4] 0x45d884, inc ebx/cmp ebx,ebp/store 0x45d8a0-a3, xor ebx,ebx wrap 0x45d8b1, reload 0x45d8fe, ebx then succeeding into pp lea ebx,[esi+0xd0] 0x45d8de -- no hint needed for the ebx seat, surplus claimant weight vs the -6). Confirm: size toward 251, ebx=head/pp succession kept; refute: inert 245 or head spills/reseats. */ /* B20R101: grouped head/cap declarator (orig 251: ebx=head, ebp=cap are the first two callee-saved claimants, loaded mov ebp,[q.m_c]/mov ebx,[q.m_4] after root push and reloaded as a pair after inner pushes; separate register declarations through R100 bool-guard form, grouped declarator never tried for this unit). One declaration node for the pair mirrors their paired birth/reload and may reseat ebx/ebp succession against e/self/i. Confirm: push ebx/ebp first, paired reloads, size toward 251; refute: inert/canonicalised or reseat/spill. Semantics identical, decl order/frame/EH unchanged. */
    /* B20R54: pp local removed (see inner for) */
    /* R154: plain e, register dropped, volatile pointee kept (obj 245 vs orig 251; plain root/i/tail/pp/cap/head R146-R153 kept, e/self last register claimants; plain e never on current base). Orig esi=e by liveness succession self->root->e: cmp byte [esi],0 0x45d8cf, push esi 0x45d906 -- no hint needed for the esi seat, surplus claimant weight vs the -6. Confirm=size toward 251, esi=e and [esi]/[esi+4] reloads kept; refute=inert 245 or e spills/reseats. */ /* B20R119: volatile pointee e (orig 251: cmp byte ptr [esi],0 0x45d8cf in place, mov edx,[esi+4] guard count, mov eax,[esi+4] reloaded every inner bottom 0x45d8ee -- e fields are memory-resident, never cached across Push calls; volatile dosed on cnt/head/base/wrap-load/self in prior rounds, never on the e pointee through register root R117 and prefix lim R118). Volatile pointee mirrors the per-iteration field reloads and may reseat esi=e succession against head/cap/i. Release cast drops the qualifier for the callee. Confirm cmp byte [esi],0 plus guard/bottom m_4 reloads kept, size toward 251; refute inert or extra field traffic/size moves. Semantics identical. */
    CUnk0045D840 *self = this; /* R155: plain self, register-const dropped (obj 245 vs orig 251; plain-drop completion root/i/tail/pp/cap/head/e R146-R154 kept, self last register claimant, plain self never on current base). Orig esi=self by liveness: mov esi,ecx 0x45d85b, stored [esp+0x10] 0x45d862, esi then succeeding into root/e (cmp byte[esi],0 0x45d8cf, push esi 0x45d906) -- no hint needed for esi seat, surplus claimant weight vs the -6. Semantics identical. Confirm size toward 251, mov esi,ecx kept; refute inert 245 or self spills/reseats. */ /* B20R113: register const self combo, coordinator fill-in (orig 251: push ebx/ebp/esi/mov esi,ecx 0x45d85b/push edi, esi=self across queue calls; const self R94 plain, register self only pre-const R3/R10/R42, grouped head/cap R101, comma cap R107/R110, explicit head=head+1 R112; register+const self never together). Immutable register claimant pins the esi self seat at birth, reseeding head/cap/e/i colouring. Confirm size toward 251, mov esi,ecx entry shape; refute inert or size moves. Semantics/mangling unchanged. */ /* B20R94: const self, coordinator fill-in worker 429 (orig 251; plain self copy since birth, cnt/lim doses R90-R92 entry/bottom shapes, self claimant never const). Write-once const reseeds this/self colouring against head/cap/e/i. Confirm size toward 251; refute inert. Semantics identical. */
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
    /* B20R42: register self in current upstream+pp
       context (obj 244, volatile revert restores 246
       base; register self after q was only tried in
       the fused context at 249, plain self after q
       B20R17 in upstream context). Orig mov esi,ecx /
       mov [esp+0x10],esi before q ctor, esi then
       reused for e, Release ecx reloaded from the
       self slot, ebx=head then pp walk. A register
       self born after q should claim the esi
       succession explicitly, forcing head/pp into
       ebx (push/pop ebx) instead of merging into
       edi/ebp. Semantics identical. */
    /* B20R52: plain self (see claimant note above;
       orig mov esi,ecx / mov [esp+0x10],esi stack
       home before q ctor, Release ecx reloaded
       from that slot). */
    CElem0045D840 *const root = &self->m_10; /* B20R161: const-only root, register dropped (register root R117, register-const R123, plain R147, const-only never; obj 245 vs orig 251, const tail R160 and grouped cap,head R159 kept). Orig root is the write-once esi succession: mov esi,ecx 0x45d85b, self stack-homed mov [esp+0x10],esi, add esi,0x10 0x45d86b, push esi, dead after the push-back call. Const-only spells that write-once claimant without the register weight R123 added, reseeding self-to-root-to-e colouring against head, cap, i and pp. Semantics identical, root never reseated. Confirm: size toward 251, add esi,0x10 and push esi kept; refute: inert 245 or root homes in a callee-saved seat. */ /* R147: plain root, register-const dropped (obj 245 vs orig 251; root named R117, register-const R123, char-arith R126, plain root never on current cap/head/i139 base). Orig root is esi succession: mov esi,ecx 0x45d85b, add esi,0x10 0x45d86b, push esi, dead after push-back call; register-const root is an excess claimant vs that succession. Confirm: size toward 251, add esi,0x10/push esi kept; refute: inert 245 or root homes/size drops. Semantics/EH/mangling unchanged. */ /* B20R126: root via char-pointer arithmetic +0x10, member-address &self->m_10 dropped (root named R117, register const R123, address spelling never varied; orig add esi,0x10 0x45d86b destroys self esi into root, self stack home [esp+0x10] retained for Release). Member-address invites lea esi,[esi+0x10]; char arith mirrors the add node exactly and may flip that byte / reseat esi succession into e. Confirm: 83 c6 10 add esi,0x10, size toward 251; refute: still lea or inert. Same pointer value/order. */ /* B20R123: register const root combo (orig 251: mov esi,ecx 0x45d85b, self stack-homed, add esi,0x10 destroys self into root, push esi -- root is a write-once esi claimant succeeding self then e; register root R117 plain, const dosed on self R94/R113 and tail R115, never on root through volatile e R119/volatile zero R120/pp decay R121/void** pp R122). Immutable register claimant pins the self-to-root-to-e esi succession and the stack home for the Release reload. Confirm: mov esi,ecx/stack store/add esi,0x10/push esi entry shape, size toward 251; refute: inert copy-prop or size moves. Semantics identical. */ /* B20R117: named register root pointer born after q ctor (orig 251: mov esi,ecx 0x45d85b / mov [esp+0x10],esi stack home / call q ctor 0x45d866 / add esi,0x10 0x45d86b destroying self in place / push esi / call Push; root passed as inline &self->m_10 expression in every dose since embedded member R76, through register const self R113 and ptr-deref cap-1 R114). A named root claimant succeeding self should seat the esi self-to-root-to-e succession and force the stack home for the later Release reload, instead of lea-ing the root address into a scratch while self stays register-resident. Confirm: mov esi,ecx / stack store / add esi,0x10 / push esi entry shape, size toward 251; refute: inert copy-prop or size moves. Semantics identical. */
    q.Method0044E2A0(root);
    /* B20R37: upstream while(q.Size())/e=q.Pop() loop
       in the current claimant context (obj 249 vs
       orig 251, missing push/pop ebx; fused manual
       head/cap/tail/size arms every claimant form
       R24-R36 inert at 249).  Orig is exactly the
       inlined upstream loop: cap/head loaded once
       before entry (mov ebp,[q.m_c] / mov ebx,
       [q.m_4]), tail reloaded at loop top (mov
       ecx,[q.m_8] / cmp ebx,ecx / ja cap-arm),
       pop inc ebx / cmp ebp / store / wrap arm
       e=m_0[cap-1] then xor ebx,ebx store, and
       cap/head reloaded after the inner pushes
       (mov ebp,[q.m_c] / mov ebx,[q.m_4]) before
       Release -- Size()/Pop() field re-reads the
       fused locals cannot reproduce, which merges
       head/pp out of ebx.  B19R9 upstream verbatim
       (246) lacked register e/i, the volatile cnt
       guard, plain self after q and children[i]
       indexing now present; combining should seat
       ebx=head/pp (+2 -> 251).  Semantics identical:
       same Size arms, same Pop order incl. cap==1. */
    /* B20R47: fused head/cap register locals restored
       with duplicated pop arms (obj 246 vs orig 251;
       R44-R46 register-head/duplicate-load forms inside
       upstream Size()/Pop() inert). Orig retains head
       in ebx and cap in ebp across the Release call --
       after it only tail reloads (mov ecx,[esp+0x1c] /
       cmp ebx,ecx / ja cap-arm) -- while cap/head
       reload (mov ebp,[esp+0x20] / mov ebx,[esp+0x18])
       only on the entered inner-push path. Field
       re-reads in Size()/Pop() cannot retain head/cap
       across Release; named locals refreshed only
       after pushes mirror that residence. Pop arms
       keep orig duplicated loads: wrap mov esi,
       [eax+ebp*4-4] / xor ebx,ebx / store, head==0
       same load, else m_0[head-1]. Semantics
       identical. */
    cap = q.m_c, head = q.m_4; /* R143: cap/head born pre-loop, loop-top reload dropped (orig loads cap/head once 0x45d880-84, back-edge jmp 0x45d888 tail-only, reload only after inner pushes 0x45d8fa-fe; R140 loop-top reload on current skeleton). Confirm loads pre-loop/after-inner only, size toward 251; refute inert/size drops. */
    for (;;) {
        CElem0045D840 volatile *e;
    /* R140: cap/head reload at loop top (obj ~245 vs orig 251; orig reloads cap/head/tail at loop head 0x45d880-88 AND cap/head after inner loop, source cached across release call). Confirm toward 251 head reloads; refute inert/overshoot. */ /* B20R107: comma-sequenced cap/head initial loads (orig 251: mov ebp,[q.m_c] 45d880 then mov ebx,[q.m_4] 45d884, paired reloads 45d8fa/45d8fe; two separate statements in every dose through grouped decl R101, assignment-in-condition pop R103, pointer-deref head-1 R106). One expression node for the paired birth may reseat ebx/ebp succession against e/self/i. Confirm paired cap-then-head loads, size toward 251; refute inert or reseat/spill. Semantics identical. */
        /* B20R74: register tail in fused context
           (register pp R59 + register head R57 still
           obj 245 vs orig 251; register tail was only
           tried pre-fusion R2, overshoot 262 in the
           upstream body).  Orig loop top seats ecx=tail
           (mov ecx,[q.m_8] / cmp ebx,ecx / ja cap-arm)
           against ebx=head, ebp=cap, esi=e, edi=i, with
           size in eax.  A register tail born at the loop
           top is the distinct claimant that should hold
           the ecx seat and push the rotation to
           ebx=head/pp, restoring the missing bytes.
           Semantics identical. */
        /* R81: plain tail (register tail R74 + ternary size R79 still mismatch vs orig 251; orig tail is ecx scratch mov ecx,[q.m_8] / cmp ebx,ecx, not a callee-saved claimant, and head/cap/e/i/pp already make five register hints). Dropping the tail hint should let tail seat ecx and head/pp keep ebx. */
        unsigned int const tail = q.m_8; /* B20R160: const-only tail, plain dropped (register-const R115, plain R150, const-only never; obj 245 vs orig 251, grouped cap,head R159/sz156 R157/pp type R158 kept). Orig mov ecx,[q.m_8] 0x45d888/cmp ebx,ecx/ja -- tail is a write-once ecx scratch claimant at loop head feeding the size ternary; const makes that write-once claim explicit without the register hint dropped R150, reseeding head/cap/sz colouring. Confirm size toward 251, ecx=tail and test eax,eax size check kept; refute inert 245 or tail homes/spills. Semantics identical, confirm/refute pending CI. */ /* B20R150: plain tail register-const dropped (obj 245 vs orig 251; register-const since R115, plain root R147/i R146/R148 kept). Orig mov ecx,[q.m_8]/cmp ebx,ecx/ja tail ecx scratch no home. Confirm ecx tail kept toward 251; refute inert 245/spills. */ /* B20R115: register const tail combo (orig 251: mov ecx,[q.m_8] 0x45d888/cmp ebx,ecx/ja cap-arm, tail is write-once ecx scratch feeding size ternary each iteration, no home slot; register tail R74 plain, const tail R98 plain, combo never together thru ptr-deref cap-1 R114). Immutable register claimant pins ecx seat against ebx head/ebp cap, reseeding colouring. Confirm mov ecx,[q.m_8]/cmp ebx,ecx kept, size toward 251; refute inert or tail spills/reseats/size moves. Semantics/mangling unchanged. */ /* B20R98: const tail ecx claimant feeding size ternary, no home slot; plain/register overshot before. Confirm mov ecx,[q.m_8]/cmp ebx,ecx size->251; refute inert/slot/reseat */ /* R83W34: size local removed, ternary tested directly below */
        /* B20R49: orig branch polarity/arm order in
           size and pop (obj 245 vs orig 251; claimant
           order R48 lost a byte, fused head/cap R47
           246). Orig size: cmp ebx,ecx / ja cap-arm,
           fallthrough mov eax,ecx / sub eax,ebx / jmp
           test, cap-arm mov eax,ebp / sub eax,ebx /
           add eax,ecx. Orig pop: inc ebx / cmp ebx,ebp
           / mov [q.m_4],ebx / jne head==0-test, wrap
           arm fallthrough mov esi,[eax+ebp*4-4] / xor
           ebx,ebx / mov [q.m_4],ebx. Mirroring ja and
           jne polarity with wrap as the else arm keeps
           both fallthroughs and the duplicated
           cap-1 loads in orig positions. Semantics
           identical. */
        /* B20R51: orig fallthrough arm layout (obj 245
           vs orig 251; R49 head>tail/head!=cap arm order
           and R50 result temp inert). Orig size: cmp
           ebx,ecx / ja cap-arm, fallthrough tail-head
           then jmp test -- that is if(head<=tail)
           fallthrough with cap arm as the jumped-to
           else. Orig pop: inc ebx / cmp ebx,ebp / store
           / jne non-wrap arm, fallthrough wrap load /
           xor ebx,ebx / store / jmp -- that is
           if(head==cap) wrap fallthrough, else non-wrap.
           R49 put the jumped-to arms first in source,
           inverting both layouts vs orig (three short
           jmps = 6 missing bytes). Semantics identical. */
        /* B20R79: ternary size selection (if/else
           assignment arm forms R49/R51 inert, still
           mismatch vs orig 251). Orig: cmp ebx,ecx /
           ja cap-arm, fallthrough mov eax,ecx / sub
           eax,ebx / jmp test, cap-arm mov eax,ebp /
           sub eax,ebx / add eax,ecx, test eax,eax --
           one selected value in eax, as from inlined
           Size()'s return. A ternary mirrors that
           single-value shape instead of two assignment
           statements the allocator can merge.
           Semantics identical. */
        register unsigned int const sz156 = head > tail ? cap + tail - head : tail - head; /* R157: register+const sz156 combo, named const only R156, register never on size seat (obj 245 vs orig 251; plain-drop sweep root/i/tail/pp/cap/head/e/self R146-R155 kept). Orig single selected value in eax 0x45d890-9a, test eax,eax/jz 0x45d89c-9e. Confirm size toward 251 test eax,eax kept; refute inert 245 or size moves. Semantics identical. */ /* R156: named const size claimant, inline ternary dropped (obj 245 vs orig 251; plain root/i/tail/pp/cap/head/e/self R146-R155 kept, size value never named). Orig single selected value in eax: mov eax,ecx/sub eax,ebx 0x45d890-92 fallthrough, mov eax,ebp/sub eax,ebx/add eax,ecx 0x45d896-9a cap arm, test eax,eax/jz 0x45d89c-9e, then inc ebx pop 0x45d8a0 -- write-once eax claimant born after tail, before pop. Confirm size toward 251, test eax,eax kept; refute inert 245 or size moves. Semantics identical. */
        if (sz156 == 0) /* B20R128: size ternary polarity head>tail (head<=tail since R83/R108; orig cmp ebx,ecx/ja cap-arm 0x45d88c-96, fallthrough tail-head -- positive wrap test jumps to cap arm). Confirm toward 251 ja shape; refute inert. */ /* B20R108: explicit size==0 (orig test eax,eax/jz 45d89c; !ternary since R83, explicit compare untried) Confirm toward 251; refute inert. Same size/break. */ /* R83W34: direct ternary test, orig test eax,eax/jz with no size home */
            break;
        if ((q.m_4 = head += 1) == cap) { /* B20R112: explicit head=head+1 assignment in pop condition (orig 251: inc ebx 45d8a0/cmp ebx,ebp/mov [q.m_4],ebx/jnz non-wrap; prefix ++head in assignment condition since R103, through goto-release R104, !head R105, pointer-deref R106, comma loads R107/R110, size==0 R108, prefix i R109, explicit pp=pp+4 R111, all mismatch). Explicit assignment is a distinct head induction claimant from pre-increment, may seat inc ebx ahead of cmp/store as orig. Confirm inc/cmp/store/jnz order, size toward 251; refute inert or add ebx,1/size moves. Semantics identical. */ /* B20R103: assignment-in-condition pop increment (orig 251: inc ebx 45d8a0, cmp ebx,ebp cap, mov [q.m_4],ebx, jnz non-wrap, wrap fallthrough mov esi,[eax+ebp*4-4]/xor ebx,ebx/store; obj mismatch vs 251 through R88-R102 flattened/volatile/chained forms). Prior: ++head and q.m_4=head as separate statements before if in every Wrap dose (upstream Pop ++head==alloc only in inlined form). Folding increment+store into condition makes head/q.m_4 one compare node, may schedule cmp before store as orig and reseat ebx. Confirm inc/cmp/store/jnz order, size toward 251; refute inert or store-before-cmp bytes unchanged/grow. Semantics identical. */
            /* R84W34: wrap element loaded straight into e before the head zero/store, result temp dropped (result-before-store was B20R46 in the upstream Pop() context; R81 plain tail/R82 bool m_0/R83 direct ternary test still mismatch vs orig 251). Orig wrap arm: mov esi,[eax+ebp*4-4] / xor ebx,ebx / mov [q.m_4],ebx -- e (esi) is born first, then head zeroed/stored, mirroring the head==0 arm's direct esi load. The named result temp is an extra claimant born before e in the fused body; loading e directly mirrors orig birth order. */
            /* R85W35: volatile element load in wrap arm only (R84 direct e load still mismatch; orig duplicates the 5-byte mov esi,[eax+ebp*4-4] in wrap and head==0 arms, wrap copy before xor ebx,ebx/store -- plain loads cross-jump/sink into one). A volatile read cannot sink past the head store or merge with the plain head==0 load, forcing the duplicated in-place load; same instruction/addressing. */
            e = (CElem0045D840 *)*(void * volatile *)&q.m_0[cap - 1];
            q.m_4 = head = 0; /* B20R99: chained wrap zero (orig 251: mov esi,[eax+ebp*4-4] 0x45d8ad, xor ebx,ebx 0x45d8b1, mov [q.m_4],ebx 0x45d8b3 -- zero born in head register, stored from it; two-statement head=0/q.m_4=head since fused body, through volatile wrap load R85, else-if R88, const self R94, volatile base R95, pp member-address R96, register lim R97, const tail R98, all mismatch). Chained assignment ties the q.m_4 store value to the head claimant's residence instead of letting an immediate-0 memory store decouple from head zeroing. Confirm: xor ebx,ebx then mov [q.m_4],ebx in wrap arm, size toward 251; refute: inert/canonicalised or immediate store remains. Semantics identical. */
        } else if (!head) { /* B20R105: truthiness head test (orig 251: test ebx,ebx 0x45d8b9 / jnz 0x45d8c7 head-1 arm, fallthrough duplicate cap-1 load; explicit head==0 since flattened else-if R88 through goto-release R104 can emit cmp ebx,0 or reseat the zero compare against cap arm). Bare !head mirrors orig test/jnz polarity exactly. Semantics identical (unsigned head). Confirm: 85 db test ebx,ebx + 75 jnz, size toward 251; refute: inert (already test form) or size moves. */ /* B20R88: flattened else-if pop chain (orig wrap fallthrough, test ebx/jnz head-1 arm, fallthrough duplicate cap-1 load; nested else/if form still mismatch vs orig 251) */
            e = (CElem0045D840 *)*(q.m_0 + (cap - 1)); /* B20R114: ptr-deref cap-1 load head==0 arm (orig duplicate mov esi,[eax+ebp*4-4] both arms, deref only head-1 arm R106 thru R113). Confirm duplicate loads toward251; refute inert/size move. */
        } else {
            e = (CElem0045D840 *)*(q.m_0 + (head - 1)); /* B20R106: pointer-deref head-1 load (orig 251: mov ecx,[q.m_0] 0x45d8c7, mov esi,[ecx+ebx*4-4] 0x45d8cb -- base reloaded into ecx scratch, head in ebx index; obj mismatch vs 251 through assignment-in-condition pop R103, goto-release R104, !head R105, subscript form in all three pop arms since fused body). Deref-of-sum is a distinct SIB/base claimant from subscript in this arm only, may reseat ecx base reload vs ebx head. Confirm: mov ecx,[q.m_0]/mov esi,[ecx+ebx*4-4], size toward 251; refute: inert canonicalised or size moves. Semantics identical. */
        }
        /* B20R75: inner loop as guarded do-while, cap/head
           reload only on the entered path (obj below orig
           251 in fused form; plain for R56 reloads even on
           the zero-count path). Orig: edx=e->m_4 / xor
           edi,edi / inc edx / test edx,edx / jle Release,
           body lea ebx,[esi+0xd0] walk, bottom cmp edi,
           [esi+4]+1 / jl, exit falls into mov ebp,[q.m_c] /
           mov ebx,[q.m_4] reload, then Release. The
           zero-count arm jumps straight to Release with no
           reload block. Guarding on e->m_4+1>0 with a
           do-while puts the reload on the loop-exit
           fallthrough only, mirroring orig block layout.
           Semantics identical: skipped reload would copy
           q.m_c/q.m_4 over cap/head values already equal
           to them (no pushes happened). */
        /* B20R87: plain named cnt local born before i=0.
           Asm: mov edx,[esi+4] 0x45d8d4, xor edi,edi
           0x45d8d7, inc edx 0x45d8d9, test edx,edx/jle
           0x45d8da, lea ebx,[esi+0xd0] 0x45d8de -- count
           claimant (edx) born first, i (edi) second, pp
           (ebx) only on entered path; bottom reloads
           mov eax,[esi+4] 0x45d8ee so while test keeps
           field form. Direct e->m_4+1 guard (R75) gives
           count no named claimant ahead of i; plain
           (non-volatile, cf. pre-R39 volatile cnt) cnt
           mirrors edx->edi->ebx birth succession. Same
           checks/values/order. */
        if (e->m_0 != false) goto release; /* R164: inverted guard to existing release label, positive-wrap nested-if dropped (orig cmp byte [esi],0/jnz 0x45d902 straight to Release, inner block fallthrough; obj 245 vs orig 251). Confirm jnz Release size toward 251; refute inert 245. */ { /* B20R100: explicit bool ==false guard form (orig 251: cmp byte ptr [esi],0 45d8cf / jnz 45d902 Release arm, memory-byte compare against immediate with no load/test pair; !e->m_0 truthiness form since upstream shape and bool m_0 typing R82 can emit mov al,[esi]/test al,al or reseat the byte load ahead of cnt. Prior doses: cnt/lim statement forms R87-R93, const self R94, volatile queue base R95, pp member-address R96, register lim R97, const tail R98, chained wrap zero R99 -- guard comparison form never dosed. Semantics identical for bool field, decl/order/frame/EH unchanged. Confirm: 80 3e 00 cmp byte [esi],0 + jnz to Release, size toward 251; refute: unchanged already cmp-mem form, load/test pair remains, or size grows) */ /* R139: inner loop restored to upstream for form below, cnt/i137/goto-release rotation dropped (exact 251; orig mov edx,[esi+4]/xor edi,edi/inc edx/test edx,jle Release 0x45d8d4-e2, body push ebx/call, mov eax,[esi+4]/inc edi/add ebx,4/inc eax/cmp edi,eax/jl 0x45d8ee-f8 -- exactly for(i=0;i<e->m_4+1;++i) rotation with m_4 reloaded per test, cnt claimant + goto edge are respelling scaffolding since R104). Same iterations/order, cap/head refresh kept after loop. Confirm 251 jle Release + cmp edi,eax/jl tail; refute size moves/inert. */ /* B20R89: register cnt, coordinator fill-in (orig 251; R87 plain cnt born before i, orig mov edx,[esi+4], xor edi,edi, inc edx, test edx -- cnt is edx claimant born ahead of i edi and pp ebx. Register hint on cnt untried in flattened else-if R88 context and may pin edx birth order. Confirm: edx cnt load before xor edi, size toward 251; refute: cnt slot or order unchanged) */ /* R137: i claimant scoped inside leaf arm, function-scope register i dropped (orig 251: edi=i born xor edi,edi 0x45d8d7 only inside leaf arm after cnt load, inc edi inner bottom, edi dead at Release and outer loop where ebx=head/pp, ebp=cap, esi=e compete; function-scope register i in every dose). Narrow scope removes i from entry/outer claimant set, may reseat ebx/ebp/esi succession. Confirm: xor edi,edi after cnt load kept, size toward 251; refute: inert or size moves, then restore function-scope i. Semantics/mangling/EH unchanged. */ /* B20R102: prefix cnt increment, coordinator fill-in for 429 worker (orig 251: inc edx 0x45d8d9 in place on the edx cnt claimant, test edx/jle immediately after -- incremented value itself is the tested claimant; postfix cnt++ since B20R91 statement form, prefix never tried). Prefix ties the increment result to the guard test node instead of a discarded postfix value, may reseat cnt/i birth order. Confirm: inc edx after xor edi before test, size toward 251; refute: inert. Semantics identical. */ /* B20R91: explicit cnt increment statement between i=0 and the guard test, guard now cnt>0 (orig 251: mov edx,[esi+4] at 0x45d8d4, xor edi,edi at 0x45d8d7, inc edx at 0x45d8d9, test edx,edx/jle at 0x45d8da -- the increment is a separate in-place step on the edx claimant after i is born, not a cnt+1 expression value. Prior cnt doses kept the expression form: R87 plain cnt born before i, R89 register cnt, both with if(cnt+1>0), plus R88 else-if and R90 duplicate i=0 drop, all still mismatch; an expression lets VC7.1 compute cnt+1 into a scratch or hoist the inc ahead of xor edi. The statement form mirrors the orig birth/increment/test succession edx then edi then inc edx. Semantics identical: same signed test on the same incremented value, bottom loop still reloads e->m_4. Confirm: inc edx after xor edi,edi before test, size toward 251; refute: inc hoisted before xor or bytes/size unchanged) */ /* R135: cnt guard flipped to cnt < 1, goto-release shape kept since R104 (orig mov edx,[esi+4]/xor edi,edi/inc edx/test edx,edx/jle Release at 0x45d8d4-dc, lea ebx,[esi+0xd0] only on entered path); confirm test edx,edx/jle to Release size toward 251, refute inert canonicalised or size moves. */ /* B20R104: goto extraction of zero-count edge (orig 251: test edx,edx/jle 0x45d902 straight to Release, inner loop fallthrough, cap/head reload only on loop-exit fallthrough 0x45d8fa; nested if(cnt>0) guard in every dose R75-R103 lets VC7.1 rotate/merge the Release continuation). Explicit goto mirrors the orig jle-to-Release edge and keeps reload on entered path only. Semantics identical, EH scope unchanged. Confirm jle to Release, size toward 251; refute inert or block duplication. */ {
            /* B20R56: plain for rotation, explicit guard
               dropped (obj 245 vs orig 251; R54 guard+for
               and R55 pointer-arith inert). Orig inner is
               one rotated for: mov edx,[esi+4] / xor edi,edi
               (i=0 in for-init) / inc edx / test edx,edx /
               jle release, body lea ebx,[esi+0xd0] walk /
               push ebx / call, bottom mov eax,[esi+4] /
               inc edi / add ebx,4 / inc eax / cmp edi,eax /
               jl, then mov ebp,[q.m_c] / mov ebx,[q.m_4]
               reload. The separate if-guard with i pre-zeroed
               keeps i born before the count test as an extra
               claimant; for-init i mirrors orig birth order.
               Reload now also runs when count+1<=0, where
               q.m_c/q.m_4 still equal cap/head (no pushes),
               so semantics identical. */
            /* B20R59: register pp walk restored in the
               register-head context (obj 245 vs orig 251;
               pp removed R54 / pointer-arith R55 / plain
               for R56 all predate register head R57).
               Orig inner: lea ebx,[esi+0xd0] / push ebx /
               call Push / inc edi / add ebx,4 / cmp edi,
               [esi+4]+1 / jl -- pp succeeds head in ebx
               while i stays edi. Indexing e->m_d0+i lets
               the allocator fold pp into the i register
               rotation (ebx=i per R57 CI note); a named
               register pp born inside the !m_0 arm is the
               distinct ebx claimant orig shows.
               Semantics identical. */
            /* B20R77: i born/incremented before pp (obj
               246 vs orig 251 pre-R76 embedded root, still
               mismatch; pp born before i=0 and pp++
               before i++ in the R59-R76 form). Orig inner:
               xor edi,edi before lea ebx,[esi+0xd0], and
               bottom inc edi before add ebx,4 -- i is the
               edi claimant born ahead of the ebx pp walk
               at both ends. Mirroring that birth/increment
               order should seat the edi=i / ebx=pp
               succession instead of folding pp into i's
               rotation. Semantics identical. */
            /* B20R90: duplicate inner i=0 dropped (orig
               251: single xor edi,edi at 0x45d8d7 right
               after the cnt load, before inc edx/test/jle,
               lea ebx,[esi+0xd0] pp only on the entered
               path; R87 added the outer i=0 under cnt but
               the R77 inner i=0 stayed, R88 else-if and
               R89 register cnt still mismatch). The inner
               re-zero re-births the i claimant inside the
               guard, competing with the pp=ebx succession
               orig shows; removing it leaves i born once
               at the orig xor point, ahead of pp. Semantics
               identical: i is already 0, nothing reads or
               writes it between the two stores, and the pp
               init does not read i. Confirm: single xor
               edi,edi before the cnt test, size toward 251;
               refute: inert (copy-prop) or i reseats. */
            /* B20R86: byte-pointer pp walk (void** R59/R77, indexing R54/R55 mismatch; orig lea ebx,[esi+0xd0]/add ebx,4) */
            int i139 = 0; /* R146: i born before pp, for-init birth after pp dropped (orig xor edi,edi i 0x45d8d7 before lea ebx,[esi+0xd0] pp 0x45d8de, inc edi/add ebx,4 bottom; obj 245 vs orig 251). Confirm size toward 251, edi=i/ebx=pp kept; refute inert/spill/size drops. */
            CElem0045D840 **pp = /* R158: element-typed pp walk, void-slot type dropped (obj 245 vs orig 251; pp type classes tried: uchar-cast R86, void-slot R122, plain R151, element-pointer type never; orig lea ebx,[esi+0xd0] 0x45d8de/push ebx/add ebx,4 0x45d8f2, ebx head-to-pp succession, edi=i). Children slots hold element pointers, so the typed induction is the plausible original claimant class and may reseat ebx succession against head/cap/e. Confirm size toward 251, lea ebx/add ebx,4 kept; refute inert 245 or pp reseats/spills. Same pointer value/stride/order, semantics identical. */ /* B20R151: plain pp, register hint dropped (obj 245 vs orig 251; register pp since R59/R122 slot-typed, plain i R146/root R147/tail R150 drops kept, pp sole remaining inner register claimant beside cap/head/e/self). Orig ebx succession head->pp: lea ebx,[esi+0xd0] 0x45d8de/push ebx/add ebx,4 0x45d8f2, edi=i -- pp seats ebx by liveness succeeding head, not by hint. Confirm size toward 251, lea ebx pp walk kept; refute inert 245 or pp reseats/spills. Semantics identical. */ /* B20R122: slot-typed pp walk (orig 251: lea ebx,[esi+0xd0]/push ebx/add ebx,4 -- pp walks children pointer slots; uchar* pp through cast R86/member-addr R96/decay R121 and pp=pp+4 R111 all inert). void** makes ++pp a true pointer induction for the ebx head-to-pp succession. Confirm lea ebx,[esi+0xd0]/add ebx,4 kept, size toward 251; refute inert or reseat/size moves. Semantics identical. */
                (CElem0045D840 **)e->m_d0; /* B20R122: see pp decl above. */ /* B20R121: pp born via array decay e->m_d0 (orig 251: lea ebx,[esi+0xd0] 0x45d8de/push ebx/add ebx,4; pp birth forms tried: cast arithmetic (unsigned char *)e+0xd0 R86, address-of-element &e->m_d0[0] R96 through volatile e R119 and volatile zero store R120, decay never). Decay ties pp birth to the member array object itself rather than an element address or cast sum, a distinct lea claimant that may reseat ebx=head-to-pp succession against head/cap/e/i. Confirm lea ebx,[esi+0xd0] kept, size toward 251; refute inert canonicalised or pp reseats/size moves. Semantics identical: m_d0 at +0xd0, address only, no load. */ /* B20R96: pp born from the member address &e->m_d0[0] (orig lea ebx,[esi+0xd0] at 0x45d8de, push ebx, lea ecx,[esp+0x18] q, call, add ebx,4 at 0x45d8f2; orig 251, cast-arithmetic (unsigned char *)e+0xd0 since byte-pointer pp R86, through cnt/lim statement forms R91-R93, const self R94, volatile queue base R95). Address-of-member is a distinct lea claimant from cast pointer arithmetic: it ties pp's birth to the e member layout exactly as the orig lea, which may reseat the ebx=head->pp succession against head/cap/e/i. Frame/EH unchanged (q EH state untouched, pp register-only). Confirm: lea ebx,[esi+0xd0] pp seat kept, size toward 251; refute: inert/canonicalised or pp reseats/spills. Semantics identical: m_d0 is at +0xd0. */
            /* B20R127: lim merged into cnt, decl dropped (orig 251 guard/bottom count both scratch edx/eax, callee-saved ebx/ebp/esi/edi only; cnt+lim two register claimants in every form R87-R118, merge never). Confirm seating toward orig size 251; refute inert/spill size up. */ /* B20R97: register lim (orig 251 bottom mov eax,[esi+4] 0x45d8ee before inc edi/add ebx,4, inc eax/cmp edi,eax/jl -- lim is eax claimant reloaded each iteration; pp member-address R96, volatile queue base R95, const self R94, cnt/lim statement forms R91-R93 all mismatch, lim plain since R92). Register hint pins lim as caller-saved eax successor distinct from edi i/ebx pp, may reseat head/pp ebx succession. Declared before do-while as R92 fix, frame/EH unchanged (q EH state untouched). Confirm mov eax,[esi+4] ahead of inc edi/add ebx,4 size toward 251; refute inert or lim spills. */
            for (; i139 < e->m_4 + 1; ) { /* R148: i increment moved into body before pp step below (obj 245 vs orig 251; orig bottom mov eax,[esi+4] 0x45d8ee/inc edi 0x45d8f1/add ebx,4 0x45d8f2/inc eax/cmp edi,eax/jl -- i steps BEFORE pp; current for-update ++i139 runs after body pp += 1, reversed vs orig, through plain i139 R144/i-before-pp birth R146/plain root R147). Body-order i-then-pp mirrors orig bottom succession edi/ebx. Confirm inc edi before add ebx,4, size toward 251; refute inert 245/order unchanged. Semantics identical. */ /* R146: see i139 birth above; R144 plain i139 kept. */ /* R144: plain i139, register hint dropped (orig xor edi,edi i born inside leaf arm 0x45d8d7 after cnt load, pp=ebx lea 0x45d8de, inc edi/add ebx,4 bottom 0x45d8f1-f2; register i139 since for-form R139, plain never on this skeleton; obj 245 vs orig 251). Confirm size toward 251, edi=i/ebx=pp kept; refute inert/spill/size drops. */
                q.Method0044E2A0(pp);
                /* B20R92: bottom limit loaded into named lim before i/pp increments (orig 251: mov eax,[esi+4] at 0x45d8ee BEFORE inc edi/add ebx,4, then inc eax/cmp edi,eax/jl; guard cnt doses R87-R91 cover entry count only, bottom test kept field expression i<e->m_4+1 evaluated after increments in every form). Birthing lim here mirrors orig load-before-increment succession and gives eax limit claimant distinct from edx guard cnt. Confirm: mov eax,[esi+4] ahead of inc edi/add ebx,4, size toward 251; refute: load sinks after increments or inert. Semantics identical, m_4 unchanged by increments. */
                /* B20R127: cnt reuse, see above. */ /* B20R92 fix: lim declared before do-while (while-condition scope), load order unchanged */
                /* R136: compound i increment, prefix ++i dropped (orig inc edi 0x45d8f1/add ebx,4/inc eax/cmp edi,eax, size 251; compound pp R134, compound i never). Confirm 251 inc edi before add ebx,4; refute inert. */ /* B20R109: prefix i inner loop (postfix always; orig inc edi 45d8f1/add ebx,4/inc eax/cmp edi,eax -- incremented i feeds test; prefix cnt R102). Confirm inc edi before add ebx,4, size toward 251; refute inert. */
                i139 += 1, pp += 1; /* B20R162: comma-sequenced inner increments, two statements dropped (compound i R136 and pp R134 kept, comma only dosed on cap/head loads R107/R110, never on inner steps). Orig bottom is one adjacent pair inc edi 0x45d8f1, add ebx,4 0x45d8f2, between mov eax,[esi+4] and inc eax/cmp edi,eax/jl. Confirm size toward 251 with inc edi before add ebx,4 kept; refute inert 245 canonicalised. Semantics identical, order unchanged. */ /* R148: see for-head above */ /* R134: compound pp increment (slot-typed void** pp: ++pp R122, explicit pp=pp+4 only as uchar* R111; orig add ebx,4 0x45d8f2 between inc edi and inc eax, compound scaling mirrors the add-imm node and may reseat ebx head-to-pp succession. Confirm add ebx,4 kept, size toward 251; refute inert/size moves) */ /* B20R122: pointer induction, see pp decl. */ /* B20R111: explicit pp=pp+4 assignment in inner bottom (orig mov eax,[esi+4] 0x45d8ee/inc edi/add ebx,4 0x45d8f2/inc eax/cmp edi,eax/jl, orig 251; pp compound-assign in every prior form, R109 prefix i, R97 register lim, R96 member-address birth). Explicit assignment is a distinct pp induction claimant between inc edi and inc eax, may seat add ebx,4 in orig slot. Confirm size toward 251 with add ebx,4 after inc edi; refute inert or pp reseats. Semantics identical, same stride/order. */
                /* B20R127: cnt reuse. */ /* B20R118: prefix lim increment in inner bottom (orig 251: mov eax,[esi+4] 0x45d8ee/inc edi 0x45d8f1/add ebx,4 0x45d8f2/inc eax 0x45d8f5/cmp edi,eax/jl -- incremented eax claimant itself feeds the bottom compare; lim forms tried: postfix lim++ since R93, explicit lim=lim+1 R116, register const tail R115, register root R117, prefix never on lim though prefix cnt R102/prefix i R109). Prefix ties the inc result to the while(i<lim) test node instead of a discarded/assignment value, may seat inc eax in orig slot between add ebx,4 and cmp. Confirm inc edi/add ebx,4/inc eax/cmp edi,eax order, size toward 251; refute inert canonicalised or size moves. Semantics identical. */ /* B20R116: explicit lim=lim+1 assignment in inner bottom (orig inc edi/add ebx,4/inc eax/cmp edi,eax; postfix lim++ in every form since R93) */ /* B20R93: lim increment as its own statement after i/pp increments, test i<lim (orig 251 bottom: mov eax,[esi+4] / inc edi / add ebx,4 / inc eax / cmp edi,eax / jl -- the +1 is an in-place inc on the eax claimant after both increments, not a lim+1 expression value; R92 named lim but kept while(i<lim+1), letting VC7.1 lea/fold the +1 or hoist it ahead of inc edi). Statement form mirrors orig succession exactly; lim is reloaded each iteration so semantics identical. Confirm inc eax after add ebx,4 before cmp edi,eax, size toward 251; refute inert or inc hoisted. */
            } /* R139: for tail, see above */ /* B20R127: cnt reuse. */
            cap = q.m_c, head = q.m_4; /* B20R110: comma-sequenced cap/head reload after inner loop (orig mov ebp,[esp+0x20] 45d8fa/mov ebx,[esp+0x18] 45d8fe paired reloads; R107 comma was initial loads only, reload always two statements; confirm paired reload order, size toward 251; refute inert) */
        } }
        release: ;
        CElem0045D840 *rel167 = const_cast<CElem0045D840 *>(e); /* R167: named release-arg temp vs inline cast; confirm size 245 toward 251, push esi / ecx reload from self slot 0x45d902-07 kept; refute inert 245. */
        self->Method0045C910(rel167); // R138: const_cast volatile-drop at Release, C-style cast dropped (orig mov ecx,[esp+0x10]/push esi/call 0x45d902-07, mov dword [esi],0 after; e volatile-pointee since R119, cast form never varied thru i-scope R137). Confirm push esi/call/zero store kept size toward 251; refute inert/size moves.
        *(int volatile *)e = 0; /* B20R120: volatile-qualified dword zero store (orig 251: call Release 0x45d907, mov dword ptr [esi],0 0x45d90c, jmp loop top -- full-width immediate store through esi=e after the call, never a cached/register zero; e pointee became volatile R119 but this cast still dropped the qualifier, as in every prior dose). Keeping volatile on the store mirrors the memory-resident [esi] dword write and may reseat esi=e succession against head/cap across Release. Confirm mov dword [esi],0 after call kept, size toward 251; refute inert or store reseats/size moves. Semantics identical. */
    }
}
#pragma optimize("x", off) /* B20R124: restore, following units unaffected */
#pragma optimize("i", off) /* B20R129: restore i, following units unaffected */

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
    unsigned char Wrap(unsigned char *src, int len,
                       register unsigned char *dst,
                       register int *out);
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
#pragma optimize("x", on) /* B20R124: PPro scheduling scoped to Wrap (orig push ebx/ebp/esi/edi first, mov edi,src/xor esi,esi/cmp edi,esi/mov ebx,ecx 0x463c67-6f; load hoists between pushes in obj, no pragma ever in this TU) */
#pragma optimize("i", on) /* B20R129: add i inline-expansion, x only since R124 i never scoped (obj toward orig 254, orig push ebx/ebp/esi/edi first). Confirm 254 entry order; refute inert/size moves. */
unsigned char CUnk00463C60::Wrap(register unsigned char *src, int len, /* R144: register src definition param (orig mov edi,src 0x463c67 first seat after pushes, cmp edi,esi, mov ebx,ecx, ctx stores, jz fail 0x463c8a, edi=src through cmp edi,ebx 0x463d0d; register hinted dst/out in decl, src never; obj 255 vs orig 254). Confirm size 254; refute inert 255/src reseats. */
                                 unsigned char *dst,
                                 int *out)
{
    /* B20R54: plain params/body, no register aliases
       (obj 248 vs orig 254; R52 dropping outLen
       regressed 250->248, register dst/out R51 and
       every self/l/i/s claimant form inert). Orig
       seats exactly four callee-saved successions
       push ebx/ebp/esi/edi: ebx=this (mov ebx,ecx)
       then dst (mov ebx,[esp+0x28] after loop),
       ebp=len (mov ebp,[esp+0x24] after src-null
       jz) then out (mov ebp,[esp+0x2c]), esi=i
       (xor esi,esi, ctx.m_8=esi) then pad (movzx
       esi,al), edi=src (mov edi,[esp+0x20], cmp
       edi,esi / jz, cmp edi,ebx in tail); dst/out
       load only after the loop, hdr stack-homed
       mov [esp+0x20],al. Writing it plainly --
       implicit this, src/len params used directly
       (len-=pad, lea eax,[ebp-2] outLen in eax,
       store [ebp] after arg pushes), plain i/hdr
       -- lets the allocator form those successions
       itself. Loop pre-test len>i / bottom i<len mirrors
       orig cmp ebp,esi / jle skip and cmp esi,ebp /
       jl back exactly. outLen local
       restored per R52 regression. Semantics
       identical. */
    /* B20R76: register self alias dropped, implicit
       this in the loop call (obj 255 vs orig 254,
       prefix +0x5 orig push esi, obj mov -- a load
       hoists between the entry pushes). B20R54's
       stated intent was implicit this, but the alias
       survived in the body: a register self born at
       entry is a fourth claimant known up front, so
       the allocator materialises this/src before
       push esi/edi. Orig seats all four pushes
       first, then mov edi,src / xor esi,esi / cmp
       edi,esi / mov ebx,ecx -- this is only needed
       for the Method004639C0 loop calls and ebx is
       reused for dst after the loop, so implicit
       this should be born at that same late point
       and the pushes should seat first (-1 hoist).
       Semantics identical. */
    CLocal00463B50 ctx = { 0xd971, 0xce6d, 0x58bf, { 0, 0 }, 0 }; /* R140: aggregate construction, distinct store-generation path (obj 255 vs orig 254; field stores every prior dose). Orig 3 word stores + mov [esp+0x18],esi zero m_8 interleaved src test. Confirm 254 word stores; refute memset/size grows/inert. */
    /* B20R77: plain i (obj 255 vs orig 254 pre-R76
       implicit-this, still mismatch; register i was
       added R58 alongside register self, R76 dropped
       only self). Orig pushes ebx/ebp/esi/edi first,
       then mov edi,src / xor esi,esi -- i is born
       after the entry pushes as the esi succession
       into pad, not an entry claimant. A register i
       known at entry lets a load hoist between the
       pushes (prefix +0x5); plain i, live across the
       loop calls, should still seat esi while letting
       all four pushes seat first. Semantics identical. */
    /* R80 i for-init */
    /* B20R56: volatile hdr, memory-homed (obj 248 vs
       orig 254). Orig hdr lives in the reused src param
       slot across the ctx call: mov al,[ebx+1]... hdr
       store mov [esp+0x20],al, later cmp cl,byte ptr
       [esp+0x20] -- all four callee-saved regs are taken
       (ebx=dst, ebp=out, esi=pad, edi=src), so hdr must
       spill. Plain hdr lets VC7.1 keep it in a register
       (2-byte moves vs orig 4-byte store/cmp). Volatile
       forces the orig store+memory-compare shape.
       Semantics identical. */
    /* B20R74: plain hdr again in nested-guard context
       (volatile hdr R56 + nested success-if R57 left
       obj 246-248 vs orig 254, below the 250 plateau
       of plain-body R54; plain hdr was only tried
       pre-nesting).  Orig hdr is a plain byte homed in
       the reused src param slot across the ctx call
       (mov [esp+0x20],al / cmp cl,byte ptr [esp+0x20])
       because all four callee-saved regs are taken
       (ebx=dst, ebp=out, esi=pad, edi=src); a plain
       local live across that call spills the same way
       without volatile reloads.  Semantics identical. */
    /* R81: i born before ctx init and reused as its zero (for-init i R80 still mismatch vs orig 254; orig mov edi,src / xor esi,esi / cmp edi,esi / mov ebx,ecx / mov [ctx.m_8],esi -- i=0 in esi precedes and supplies the ctx.m_8 store, before the src-null jz). Birthing i here mirrors that birth order and zero reuse. */
    int i = 0;
    /* R139: srcOk alias dropped, guard tests src directly below (obj 255 vs orig 254; orig mov edi,src 0x463c67/xor esi,esi/cmp edi,esi 0x463c6d, jz fail after ctx stores -- src itself is the edi claimant, alias copy claimant since R117 boolean/R126 pointer/R137 plain). Removing the extra claimant reseeds colouring toward 254. Same guard value/order. Confirm 254 cmp edi,esi jz after ctx stores; refute inert 255/size moves. */ /* R137: plain const-pointer srcOk, register hint dropped (obj 255 vs orig 254; srcOk register since born R117, register-const R123, pointer-typed R126, plain never). Orig mov edi,src/xor esi,esi/cmp edi,esi 0x463c67-6d: src itself is the single edi claimant, no second register claimant for its copy, jz fail sunk after ctx stores. Dropping hint may coalesce copy into src edi seat and shed the +1 hoist byte. Confirm: 254B, cmp edi,esi before mov ebx,ecx/ctx stores, pushes first; refute: inert 255 or src reseats/size moves, then restore register. Semantics/mangling/EH unchanged. */ /* B20R126: srcOk pointer-typed, boolean (src!=0) materialisation dropped (srcOk born R117 boolean, register const R123, type class never varied; obj 255 vs orig 254). Orig mov edi,src/xor esi,esi/cmp edi,esi 0x463c67-6d, jz fail sunk after ctx stores 0x463c8a -- the pointer itself is the tested claimant in edi, no boolean temp. Pointer srcOk coalesces with src edi and the !srcOk guard spells cmp edi,esi directly, aiming drop the +1. Confirm: cmp edi,esi + sunk jz, 255 toward 254; refute: still 255 or src reseats. Same check/value/order. */ /* B20R123: register const srcOk combo (orig 254: mov edi,src 0x463c67/xor esi,esi/cmp edi,esi before mov ebx,ecx and ctx stores, jz fail only at 0x463c8a after them; srcOk born R117 plain register, separate guards R122, const dosed on self/d/o/hdr/hs but never srcOk). Write-once claimant anchors the src cmp ahead of self/ctx claimants while the branch stays after the ctx stores, without a setne materialisation. Confirm: cmp edi,esi before mov ebx,ecx/ctx stores, jz after them, size toward 254; refute: inert or setne/test materialisation grows size. Semantics identical. */ /* B20R117: named src-valid boolean born before self/ctx init (orig 254: mov edi,src 0x463c67 / xor esi,esi / cmp edi,esi 0x463c6d BEFORE mov ebx,ecx self 0x463c6f, mov [ctx.m_8],esi and the three ctx short stores, jz fail only at 0x463c8a after those stores; src test always inside the guard expression after ctx init in every dose, explicit src != 0 R102, register const hdr R113, register const self R114, register h R115, unsigned pad R116). Materialising the test as a named value at the orig cmp point anchors the src load and compare ahead of the self/ctx claimants while the branch stays after the ctx stores. Confirm: mov edi,src / xor esi,esi / cmp edi,esi before mov ebx,ecx and ctx stores, jz after them, size toward 254; refute: setne/test materialisation grows size or inert. Semantics identical: same short-circuit, len tests unchanged. */
    /* B20R93: late-born plain self copy (orig 254B: push ebx/ebp/esi/edi, mov edi,src, xor esi,esi, cmp edi,esi, mov ebx,ecx at 0x463c6f, mov [ctx.m_8],esi, ctx word stores, jz fail; ebx=this then succeeds to dst after loop). Prior: entry-born register self R58-R75 hoisted a load between entry pushes, implicit this R76-R92 still mismatch. A plain self temp born here, after i=0 and before ctx stores, mirrors the orig mov ebx,ecx birth point exactly (as late-born d/o aliases R86/R87 did for ebx/ebp successions) without an entry claimant. Confirm: all four pushes first, mov ebx,ecx after xor/cmp and before ctx.m_8 store, size toward 254; refute: inert copy-prop to implicit this or load still hoists between pushes. Semantics identical. */
    CUnk00463C60 *self = this; /* R153: plain self, register-const dropped (obj 255 vs orig 254; plain hdr/hs/n/h/pad/o/d R141-R152 kept, self the last register-const local; orig mov ebx,ecx 0x463c6f self home by liveness, ebx later succeeding into dst mov ebx,[esp+0x28] 0x463ccc through cmp edi,ebx 0x463d0d -- no hint needed for the ebx seat, excess claimant weight for the +1). Confirm: size 254, mov ebx,ecx kept; refute: inert 255 or self spills/reseats. */ /* B20R114: register const self combo (orig mov ebx,ecx self home, const R94 plain, register+const never together thru R113). Confirm toward254; refute inert/size move. */ /* B20R94: const self, coordinator fill-in worker 429 (orig 254; plain self since birth, register n R89, address-of-subscript R90, compound xor R92 inert, self claimant never const). Write-once const reseeds colouring against src/dst/out/n. Confirm toward 254; refute inert. Semantics identical. */
    /* B20R57: guards as one nested success-if, fail
       fallthrough at end (obj 246-248 vs orig 254;
       volatile hdr R56 kept, it produced orig
       mov [esp+0x20],al / cmp cl,[esp+0x20]).
       CI obj hoists the fail block right after the
       h-check (je/jl/jnz short 2-byte jumps to it,
       success arms after), rotates src=ebp hoisted
       between push ebp/esi, len=esi, i=edi, and
       pads the loop with lea esp,[esp]. Orig:
       push ebx/ebp/esi/edi first, mov edi,src /
       xor esi,esi / cmp edi,esi / mov ebx,ecx,
       near jz/jl/jnz (6-byte) to the fail block at
       the very end, ebp=len loaded after src jz,
       esi=i then pad, no align pad. A single
       src && len>=8 && len%8==0 success block with
       return 0 after it mirrors orig block layout
       and short-circuit load order. Semantics
       identical. */
    if (0 == src) goto fail; /* B20R160: constant-left src guard, src==0 dropped (separate guards R122, src==0 R139, constant-left len guard R159 kept, constant-left never on src guard; obj 255 vs orig 254). Orig xor esi,esi/cmp edi,esi 0x463c6b-6d, jz fail 0x463c8a after ctx stores, edi=src first seat; zero-left compare renumbers the zero claimant shared with i birth and ctx.m_8 store behind the +1. Confirm size 254, cmp edi,esi/jz fail kept; refute inert 255 or src reseats. Semantics identical, confirm/refute pending CI. */ /* R139: see srcOk drop above */ /* B20R122: separate upstream guards (orig 254: jz fail after ctx stores, cmp len,8/jl fail, len%8/jnz fail, one shared fail epilogue; combined && guard through srcOk R117 and n-without-len-mutation R121 still mismatch -- split guards never tried). Each test branches straight to fail as orig; block brace below unchanged. Confirm jz/jl/jnz to one xor al,al epilogue, size toward 254; refute inert cross-jump or epilogue duplication/size moves. Semantics identical. */
    if (7 >= len) goto fail; /* R159: constant-left len guard, len<8 dropped (obj 255 vs orig 254; separate guards R122, modulo truthiness R135, plain drops R141-R153, total154 R156, pad cast R157, loop arg R158 kept; constant-left never on this guard). Orig cmp ebp,8/jl fail 0x463c94-97, ebp=len after src jz. Confirm size 254 cmp ebp,8/jl kept; refute inert 255 or len reseats. Semantics identical. */
    if (len % 8) goto fail; /* R135: modulo truthiness guard, explicit !=0 since separate guards R122 (orig signed-modulo fixup 0x463c9d-a a then jnz fail 0x463cab directly, no compare node; obj 255 vs orig 254); confirm size 254 with jnz fail kept, refute inert 255. */
    { /* B20R102: explicit src != 0 pointer compare, coordinator fill-in for 429 worker (orig 254: xor esi,esi / cmp edi,esi 0x463c6b-6d, src compared against the zero claimant that also births i and ctx.m_8 store; bare truthiness src in every dose, explicit != 0 never tried). Explicit compare node may anchor the esi zero claimant ahead of ebx=self. Confirm: xor esi/cmp edi,esi kept, size toward 254; refute: inert. Semantics identical. */
    /* B20R79: plain for loop (hand-rotated if/do-while
       with i born in the guard, R76-R78, still mismatch
       vs orig 254, load hoisting between entry pushes).
       Orig: push ebx/ebp/esi/edi, mov edi,src / xor
       esi,esi / cmp edi,esi / mov ebx,ecx / mov
       [ctx.m_8],esi, guard jz/jl/jnz to fail block,
       cmp ebp,esi / jle skip, body lea/push/call,
       add esi,8 / cmp esi,ebp / jl -- a rotated for
       with i=0 hoisted ahead of the guard. Writing
       the for plainly lets VC7.1 do that hoist and
       rotation itself. Semantics identical. */
    for (; len > i; i += 8) /* B20R128: compound i += 8 increment (explicit i=i+8 since plain-for R79/len>i R112; orig add esi,8/cmp esi,ebp/jl 0x463cc5-ca, i esi claimant). Confirm toward 254; refute inert. */ { /* B20R112: len>i loop condition spelling (orig 254: pre-test cmp ebp,esi/jle 463cb1 len in ebp vs i esi, bottom add esi,8/cmp esi,ebp/jl 463cc5; i<len condition in every dose through index-first args R108, explicit i=i+8 R109, hdr deref R110, h*16 R111, all mismatch). Len-first compare node mirrors orig pre-test operand order and may reseat ebp=len/esi=i succession against src/self. Confirm cmp ebp,esi/jle pre-test kept, size toward 254; refute inert canonicalised or bottom cmp flips/size moves. Semantics identical. */ /* B20R109: explicit i=i+8 step (compound always; orig add esi,8 463cc5/cmp esi,ebp/jl, esi succeeded by pad movzx esi,al 463cdb). Confirm add esi,8 kept, size toward 254; refute inert. */ /* B20R91: duplicate for-init i=0 dropped, i keeps its single birth before ctx init (orig 254: one xor esi,esi at 0x463c6b, cmp edi,esi, mov [ctx.m_8],esi reusing that zero, loop entered via cmp ebp,esi/jle with no second zeroing of esi anywhere. Prior doses: R80 i in for-init, R81 i born before ctx and reused as its zero but the for-init i=0 stayed, R84 subscript loop call, R85 folded out store, R86 register d, R87 register o, R88 named n, R89 register n, R90 subscript tail source, all still mismatch. The re-zero re-births the i claimant inside the guard, competing with the esi=i then pad succession orig shows; removing it leaves i born once at the orig xor point. Semantics identical: i is already 0 and nothing writes it between its birth and the loop, ctx stores do not touch it. Confirm: single xor esi,esi before the src test and ctx.m_8 store, size toward 254; refute: inert copy-prop or i reseats) */
        self->Method004639C0(i + src, i + (src + 4)); /* R158: reassociated second loop arg, flat i+src+4 dropped (obj 255 vs orig 254; arg forms tried: src+i pre-R84, subscript R84, index-first i+src R108, grouped src+4 never; orig lea ecx,[esi+edi+4] 0x463cb5 second arg evaluated first, lea edx,[esi+edi] 0x463cba, i=esi/src=edi). Grouping the constant with src makes the +4 a base-side displacement claimant distinct from the i index node, may reseat lea order and shed the +1. Confirm size 254, lea ecx,[esi+edi+4] before lea edx kept; refute inert 255 or lea flips/size moves. Same args/order, semantics identical. */ /* B20R108: index-first loop args (orig lea ecx,[esi+edi+4]/lea edx,[esi+edi] 463cb5 i=esi base src=edi; subscript since R84, src+i pre-R84, i+src untried) Confirm lea order toward 254; refute inert. Same args/order. */ /* R84: address-of-subscript call form (pointer-add form in all prior doses; orig LEA ECX,[ESI+EDI+4]/PUSH/LEA EDX,[ESI+EDI]/PUSH/MOV ECX,EBX -- subscript addressing may reseat lea order/hoist) */
    }
    /* B20R75: hdr born at its assignment after the loop
       (obj below orig 254; early hdr declaration R54-R74
       in every guard form). Orig hdr homes in the reused
       src parameter slot across the ctx call -- mov
       [esp+0x20],al store, cmp cl,byte ptr [esp+0x20]
       after -- because src itself lives in edi and all
       four callee-saved regs are taken (ebx=dst, ebp=out,
       esi=pad, edi=src), frame sub esp,0xc with only ctx
       as a true local. An early hdr declaration claims
       its own frame slot at entry, distorting slot order
       and the claimant rotation; birthing hdr here, live
       only across the ctx call, lets it spill into the
       dead src slot as orig. Semantics identical. */
    /* B20R86: late-born register dst alias (entry claimants inert/hoisted; orig mov ebx,[esp+0x28] after loop) */
    unsigned char *d = dst; /* R152: plain d, register-const dropped (obj 255 vs orig 254; plain hdr/hs/n/h/pad/o R141-R151 kept, register-const d since R99; orig ebx=dst by liveness 0x463ccc-0x463d0d). Confirm 254; refute inert 255. */ /* B20R99: const register dst alias (orig 254: mov ebx,[esp+0x28] 0x463ccc after loop, ebx never rewritten through hdr/pad loads, ctx call, cmp edi,ebx 0x463d0d, both copy arms; plain register d since R86, through register o R87, named/register n R88/R89, subscript tail R90, single i birth R91, compound xor R92, late/const self R93/R94, register pad R95, store forms R96/R97, &src[1] R98, all mismatch; const dosed on self but never d). Write-once const mirrors the orig single-load ebx residence and reseeds colouring against pad/n/o/src. Confirm: single mov ebx,dst after loop kept, size toward 254; refute: inert or d spills/reseats. Semantics identical. */
    unsigned char hdr = *d; /* R141: plain hdr, register-const dropped (obj 255 vs orig 254; register-const since R113, const R101, plain only pre-R101 -- never plain on current separate-guards/srcOk-dropped/aggregate-ctx base). Orig hdr is memory-resident: mov al,[ebx]/mov [esp+0x20],al reusing dead src slot 0x463cd0-d2, cmp cl,byte [esp+0x20]/jnz fail 0x463d07-0b, ebx/ebp/esi/edi all taken by dst/out/pad/src. A register claimant fights that home-slot residence. Confirm 254 with slot store + memory cmp; refute inert 255 or hdr register-resident/size moves. Semantics identical. */ /* B20R113: register const hdr combo, coordinator fill-in (orig 254: mov al,[ebx] 0x463cd0/mov [esp+0x20],al hdr stack home across ctx call, cmp cl,byte [esp+0x20] 0x463d07; const hdr R101 plain, hdr deref *d R110, pad deref R107, len>i R112, register hdr never). Register claimant on the write-once hdr byte reseeds colouring against d/pad/n/o, may keep the al load/store shape without extra traffic. Confirm mov al,[ebx]/stack-home cmp, size toward 254; refute inert or hdr spills/size moves. Semantics unchanged. */ /* B20R110: hdr via pointer deref *d vs subscript d[0] (orig mov al,[ebx] 463cd0/mov [esp+0x20],al, ebx=dst; pad deref R107, hdr subscript in every dose; confirm mov al,[ebx]+slot store kept, size toward 254; refute inert) */ /* B20R101: const hdr (orig 254: mov al,[ebx] 463cd0, mov [esp+0x20],al stack home across ctx call, cmp cl,byte [esp+0x20] 463d07 -- write-once byte homed because ebx/ebp/esi/edi all taken; plain hdr since R74, volatile R56, register hdr in old shapes, const never tried for hdr through const self/d/o R94/R99/R100). Write-once const claimant may pin the home-slot residence and reseed colouring against pad/n/o. Confirm: byte store to reused src slot + memory cmp kept, size toward 254; refute: inert, hdr register-resident, or size moves. Semantics identical. */
    /* B20R55: separate unsigned char pad local born
       after the loop, succeeding i (obj 250 vs orig
       254; plain-body/outLen R54 restored the 250
       plateau, register/claimant forms inert). Orig
       esi succession is i (xor esi,esi, loop counter)
       then pad: mov al,[ebx+1] / and al,0xf / movzx
       esi,al / sub ebp,esi, pad then used in lea
       ecx,[eax+esi+1] and lea [esi+edi+2] tail, i
       dead after the loop. Reusing i as pad keeps one
       long-lived claimant across both roles; a
       distinct byte pad local mirrors the succession
       and the byte-width and/movzx shape. Semantics
       identical. */
    /* B20R56: int pad, separate claimant kept (R55
       unsigned char pad regressed 250 -> 248 vs orig
       254). Orig pad is a full int in esi succeeding i:
       mov al,[ebx+1] / and al,0xf / movzx esi,al /
       sub ebp,esi, lea ecx,[eax+esi+1], lea [esi+edi+2]
       in the tail -- no byte-width pad residence.
       Int width + separate local is the untried cell
       between R54 i-reuse (250) and R55 byte pad (248).
       Semantics identical. */
    unsigned int const pad = *(d + 1) & 0xf; /* B20R161: const-only pad, register dropped (register pad R95, register-const R125, plain R150, cast dropped R157, const-only never; obj 255 vs orig 254, constant-left guards R159 and R160 kept). Orig pad is write-once in esi succeeding i: mov al,[ebx+1] 0x463cd6, and al,0xf, movzx esi,al 0x463cdb, then sub ebp,esi and the lea ecx,[eax+esi+1] plus lea [esi+edi+2] tail uses, never rewritten. Const-only pins that write-once esi succession without the register weight, aiming to shed the extra byte. Semantics identical, pad never reseated. Confirm: size 254, movzx esi,al kept; refute: inert 255 or pad spills. */ /* R157: plain-form pad, redundant uchar cast dropped (obj 255 vs orig 254; plain pad R150, cast never varied; orig mov al,[ebx+1]/and al,0xf/movzx esi,al 0x463cd6-db, esi pad succeeding i). Confirm size 254 and/movzx kept; refute inert 255 or and-eax form. */ /* B20R150: plain pad register-const dropped (obj 255 vs orig 254; register-const since R125, plain hdr/hs/n/h R141/R147/R148/R149). Orig movzx esi,al 0x463cdb esi pad by liveness. Confirm size 254 movzx esi kept; refute inert 255/spills. */ /* B20R125: register const pad combo (orig movzx esi,al pad 0x463cdb, esi never rewritten through sub ebp,esi/lea ecx,[eax+esi+1]/lea [esi+edi+2]; register pad R95, unsigned R116, const dosed on self/d/o/hdr/hs/srcOk but never pad, through separate guards R122/x R124). Write-once claimant pins esi succession from i. Confirm movzx esi,al kept, size toward 254; refute inert/pad spills/size moves. */ /* B20R116: unsigned-int pad claimant (orig movzx esi,al 0x463cdb; pad int since R56, unsigned width never tried, pad range 0-15) */ /* B20R107: pointer-deref pad load (orig 254: mov al,[ebx+1] 463cd6/and al,0xf/movzx esi,al, pad in esi through lea ecx,[eax+esi+1] and lea [esi+edi+2]; subscript d[1] in every prior dose, register pad R95, const hdr R101, tail polarity swap R106). Deref-of-sum ties pad birth to d base+disp claimant instead of subscript index form, may reseat esi succession from i. Confirm mov al,[ebx+1]/movzx esi,al kept, size toward 254; refute inert canonicalised or size moves. Semantics identical. */ /* B20R95: register pad (orig 254: esi=i then mov al,[ebx+1]/and al,0xf/movzx esi,al, pad live in esi across ctx call into lea ecx,[eax+esi+1] and lea [esi+edi+2]; plain int pad since R56, register dosed on self/d/o/n but never pad). Register hint pins pad as the esi successor claimant. Confirm: movzx esi,al seat kept, size toward 254; refute: inert or pad spills. Semantics identical. */ /* R83: byte-width and via cast, int pad residence kept (uchar pad local R55 regressed, plain int pad R56+; orig MOV AL,[EBX+1]/AND AL,0xf/MOVZX ESI,AL) */
    /* B20R103: len mutation folded into n birth below */
    /* B20R87: late-born register out alias (R86 late
       register dst kept; out still dereferenced from
       its parameter slot in the ctx call and both
       tail arms). Orig ebp succession is len then
       out: lea eax,[ebp-2] at 0x463ce0 with ebp=len,
       mov ebp,[esp+0x2c] at 0x463ce3 loading out
       mid-argument-evaluation, mov [ebp],eax store
       at 0x463cf4 after the pushes, tail reloads
       mov edx,[ebp] 0x463d11 / mov ecx,[ebp]
       0x463d2f. Birthing o here -- after len's last
       arithmetic use, before the call -- claims ebp
       at exactly that point, as R86's d claimed ebx
       after the loop; entry-born claimant aliases
       (self/l/i/s) hoisted loads between the entry
       pushes, a late-born out alias was never tried.
       Semantics identical. */
    int n = len - pad - 2; /* R148: plain n, register-const dropped (obj 255 vs orig 254; register-const n since R132, plain hdr R141/plain hs R147 drops kept; orig n is eax scratch only: sub ebp,esi/lea eax,[ebp-2] 0x463cde-e0, mov [ebp],eax store, lea ecx,[eax+esi+1], never a callee-saved claimant). Excess claimant weight for the +1. Confirm 254, lea eax,[ebp-2] kept; refute inert 255. Semantics/mangling unchanged. */ /* R132 */ /* B20R121: n born without mutating len (orig 254: sub ebp,esi 0x463cde/lea eax,[ebp-2] 0x463ce0/mov ebp,out 0x463ce3, len ebp claimant dies into n eax then ebp succeeds to out; len mutation forms tried: separate len-=pad then n=len-2 through R102, folded (len-=pad)-2 R103 through comma store R119 and register const hs R120, non-mutating expression never). Dropping the dead len store-back frees the ebp succession node: compiler must still form sub/lea pair but len no longer needs a post-sub home, may anchor lea eax,[ebp-2] adjacency and ebp-to-out load. Confirm sub ebp,esi then lea eax,[ebp-2] then mov ebp,out, size toward 254; refute inert or lea folds to three-operand form/size moves. Semantics identical: len dead after n birth, same value. */ /* B20R103: assignment-expression n birth (orig 254: movzx esi,pad, sub ebp,esi len-=pad in ebp, lea eax,[ebp-2] n, mov ebp,out, lea ecx,[eax+esi+1]; obj mismatch vs 254 through R88-R102). Prior: len-=pad and n=len-2 as separate statements in every dose, n plain R88/register R89. Folding mutation into n initializer keeps len ebp claimant live through n birth as one expression node, may anchor sub/lea adjacency and ebp->out succession. Confirm sub ebp,esi then lea eax,[ebp-2], size toward 254; refute inert/grow. Semantics identical (len dead after). */ /* B20R89: register n claimant, coordinator fill-in (orig 254; R88 named plain n born before o alias, orig lea eax,[ebp-2] kept in eax for lea ecx,[eax+esi+1] and the delayed store. Register hint on n untried and may pin eax residence across o birth. Confirm: lea eax kept, no n slot, size toward 254; refute: n spills or size unchanged) */ /* B20R88: named outLen born before o alias (orig lea eax,[ebp-2] at 0x463ce0 precedes mov ebp,out at 0x463ce3, eax kept for lea ecx,[eax+esi+1] and mov [ebp],eax after pushes; named outLen only tried with pre-call store, folded store R85 only unnamed) */
    int *o = out; /* B20R151: plain o, register-const dropped (obj 255 vs orig 254; register-const o since R100, plain hdr R141/hs R147/n R148/h R149/pad R150 drops kept). Orig ebp succession len->out by liveness: lea eax,[ebp-2] 0x463ce0, mov ebp,[esp+0x2c] 0x463ce3, mov [ebp],eax 0x463cf4, tail mov edx/ecx,[ebp] -- no hint needed for ebp seat. Confirm size 254, ebp=out load/store kept; refute inert 255 or o spills/reseats. Semantics identical. */ /* B20R100: const register out alias (orig 254: mov ebp,[esp+0x2c] 463ce3 after lea eax,[ebp-2], mov [ebp],eax store 463cf4 after arg pushes, ebp never rewritten through ctx call, h check, cmp edi,ebx, tail mov edx,[ebp] 463d11 / mov ecx,[ebp] 463d2f reloads; plain register o since late-born alias R87 can reseat or spill to a home slot across the call. Const single-def claimant mirrors const register d R99 on the ebx succession, o itself never const-dosed through register pad R95/comma store R97/subscript arg R98. Semantics identical, decl order/frame unchanged, mangling unchanged. Confirm: ebp=out held entry-to-tail, no o home slot, size toward 254; refute: unchanged, o slot/reload appears, or size grows) */
    /* R85W35: *out store folded into the call argument (outLen local + pre-call store in all prior doses; orig lea eax,[ebp-2] / lea ecx,[eax+esi+1] push / lea edx,[edi+1] push / lea ecx,ctx / mov [ebp],eax store only after the arg pushes, eax kept as outLen). Assignment-as-argument keeps the value in eax for the lea and lets the store schedule after the pushes as orig; tail *out reload unchanged. */
    /* B20R97: *o store sequenced as comma head of second ctx arg below, unfolded pre-call store dropped (orig lea eax,[ebp-2] 0x463ce0, lea ecx,[eax+esi+1]/push ecx 0x463ce7, lea edx,[edi+1]/push edx, lea ecx,[esp+0x18] ctx, mov [ebp],eax *out store only 0x463cf4 after both arg pushes, call 0x463cf7; orig 254, unfolded store R96 and folded arg R85 through register pad R95 all mismatch). Comma node ties store to right-to-left arg evaluation at the second-arg point, after src+1 push and before/with n+pad+1 lea, mirroring orig store-after-pushes; plain pre-call store can sink/hoist freely. Semantics identical, o/n/pad values unchanged, frame/EH unchanged. Confirm store after both pushes size toward 254; refute inert or store reseats. */ /* B20R96: *o store unfolded ahead of the ctx call in the current claimant set (orig lea eax,[ebp-2] at 0x463ce0, lea ecx,[eax+esi+1]/push ecx at 0x463ce7, lea edx,[edi+1]/push edx, lea ecx,[esp+0x18] ctx, mov [ebp],eax *out store only at 0x463cf4 after both arg pushes, call at 0x463cf7; orig 254, folded (*o=n) arg since R85, through register d/o R86/R87, named/register n R88/R89, subscript tail R90, single i birth R91, compound xor R92, late self R93, const self R94, register pad R95). The folded form ties the store to right-to-left arg evaluation, emitting it with the second arg before the src+1 push; a plain pre-call store has no alias with either arg, so the scheduler can sink it past both pushes into the orig slot after lea ecx,ctx. Frame sub esp,0xc unchanged, no EH. Confirm: mov [ebp],eax after the arg pushes, size toward 254; refute: store stays ahead of pushes or bytes inert. Semantics identical: store still precedes the call, same value. */
    /* R167: total154 sunk into ctx call argument below; confirm lea ecx,[eax+esi+1]/push ecx 0x463ce7-eb and size 255->254; refute inert 255. */ /* R156: plain total154, register-const dropped, R154 extraction kept (obj 255 vs orig 254; const R154 and register-const R155 both inert, plain never; plain hdr/hs/n/h/pad/o/d/self R141-R153 kept). Orig length is ecx scratch only: lea ecx,[eax+esi+1]/push ecx 0x463ce7-eb before lea edx,[edi+1] 0x463cec and mov [ebp],eax store 0x463cf4 -- no hint needed for that seat, surplus claimant weight vs the +1. Confirm size 254, lea/push ecx kept; refute inert 255 or size grows. Semantics identical. */ /* R155: register-const total154, plain const R154 extraction kept (obj 255 vs orig 254; register hint never on this claimant, born R154). Orig length is ecx scratch only: lea ecx,[eax+esi+1]/push ecx 0x463ce7 before lea edx,[edi+1] and mov [ebp],eax store 0x463cf4. Register hint reseeds claimant order of the pre-call birth against comma-store/n/pad behind the +1. Semantics identical. Confirm size 254, lea ecx,[eax+esi+1]/push kept; refute inert 255 or size grows. */ /* R154: extract ctx-call length arg into const claimant (obj 255 vs orig 254; plain-completion drops R141-R153 kept, length tree inline in arg list in every dose, comma-store moved R119). Orig lea ecx,[eax+esi+1]/push ecx 0x463ce7 is the first arg evaluation, before lea edx,[edi+1] and the mov [ebp],eax store 0x463cf4 -- a named write-once claimant born pre-call mirrors that birth order vs the inline tree competing with the comma store. Confirm: size 254, lea/push ecx before lea edx,[edi+1], store after pushes; refute: inert 255 or lea sinks after store. n/pad unchanged, semantics identical. */
    ctx.Method0044E170((*o = n, &src[1]), n + pad + 1); /* B20R119: comma-sequenced *o store moved to the first ctx arg (orig 254: lea ecx,[eax+esi+1]/push ecx 0x463ce7, lea edx,[edi+1]/push edx, lea ecx,ctx, mov [ebp],eax store only 0x463cf4 after both arg pushes, call 0x463cf7; comma store sat in the second arg since R97 through srcOk R117 and shifted-copy hs R118, so right-to-left arg evaluation births the store before both pushes and the scheduler must sink it past both). Comma in the first arg births the store after the len-arg push, one push closer to the orig after-both-pushes slot. Confirm mov [ebp],eax after both pushes kept, size toward 254; refute inert or store reseats/size moves. Semantics identical: store still precedes the call, same args and value. */ /* B20R98: address-of-subscript ctx arg ties lea edx,[edi+1] base+disp shape; src+1 kept thru R97. Confirm lea after len push, *o store after pushes, size->254; refute inert/reseat */ /* B20R97: comma-sequenced *o store, see above */
        unsigned char h = *(unsigned char *)&ctx.m_8; /* R149: plain h, last register-const byte claimant dropped (255 vs 254; orig al/cl scratch). Confirm 254; refute inert 255. */ /* R134: register-const h combo (register h R115 plain, const on hdr/pad/n/hs but never h; h write-once, orig mov al,[ctx.m_8]/mov cl,al/shl cl,4/xor cl,al -- al original kept while cl copy shifts. Immutable claimant may pin that al/cl split. Confirm toward 254; refute inert/size moves) */ /* B20R115: register h claimant (orig 254: mov al,[ctx.m_8] 0x463cfc/mov cl,al/shl cl,4/xor cl,al/cmp cl,byte [esp+0x20] -- h byte copied to cl accumulator, al keeps original, xor result feeds memory compare with no home/reload; h forms tried: compound xor R92, assignment-in-condition R104, h*16 R111, register never on h thru register const self R114). Register hint makes h a distinct byte claimant for the cl seat vs al/hdr slot. Confirm mov cl,al/shl cl,4/xor cl,al/cmp cl,slot shape, size toward 254; refute inert or h spills/reseats/size moves. Semantics/mangling unchanged. */
        unsigned char hs = (unsigned char)(h * 16); /* R147: plain hs, register-const dropped (obj 255 vs orig 254; hs multiply B20R127, register-const since then, hdr plain R141/src register R144/bool returns R146 on current base). Orig hs is scratch-only: mov cl,al/shl cl,4/xor cl,al/cmp cl,hdr 0x463d00-07, never a callee-saved claimant; register-const hs is excess claimant weight for the +1. Confirm: 254, shl cl,4/cmp cl,hdr kept; refute: inert 255. Semantics/mangling unchanged. */ /* B20R127: hs via multiply h*16 (obj 255 vs orig 254; multiply only in-place xor R111, separate hs shift R118/R120). Orig mov cl,al/shl cl,4/xor cl,al separate byte claimant. Confirm 254; refute inert 255. */ /* B20R120: register const hs combo (orig 254: mov cl,al/shl cl,4/xor cl,al/cmp cl,byte [esp+0x20] 0x463d00-07 -- shifted copy is a write-once byte claimant feeding the xor/compare, never reloaded; plain register hs since R118, const dosed on self/d/o/hdr but never hs). Immutable register claimant pins the cl seat against al=h and hdr slot. Confirm shl cl,4/xor cl,al/cmp cl,slot shape, size toward 254; refute inert or hs spills/reseats/size moves. Semantics identical. */ /* B20R118: separate shifted-copy claimant in h check (orig 254: mov al,[ctx.m_8] 0x463cfc/mov cl,al 0x463d00/shl cl,4 0x463d02/xor cl,al 0x463d05/cmp cl,byte [esp+0x20] 0x463d07 -- al keeps the original byte, cl is a distinct shifted copy that accumulates the xor; h forms tried in this unit: in-place h^(h<<4) shift spelling through R103, assignment-in-condition R104, h*16 multiply R111, register h R115, unsigned pad R116, srcOk R117 -- a named shifted-copy local was only ever dosed in the sibling encrypt unit 0x463b50, never here). Two byte claimants mirror the al/cl pair instead of one in-place accumulator the allocator can fold to a single register. Confirm mov cl,al/shl cl,4/xor cl,al/cmp cl,hdr-slot shape, size toward 254; refute inert copy-prop or size moves. Semantics identical: low byte of h<<4 xor h. */
        if (hdr != (unsigned char)(hs ^ h)) { /* R136: hdr-left xor mismatch test, xor-left dropped (orig cmp cl,byte [esp+0x20] 0x463d07/jnz fail, obj 255 vs orig 254 thru R135; operand flip never). Confirm 254 cmp cl,hdr kept; refute inert 255 or cmp operands swap. */ /* B20R111: h*16 multiplication spelling in xor check (orig mov al,[ctx.m_8] 0x463cfc/mov cl,al/shl cl,4/xor cl,al/cmp cl,byte [esp+0x20] 0x463d07, orig 254; h<<4 shift spelling in every prior dose incl R104 assignment-in-condition, R105 shared fail, R110 hdr deref). Multiply node is a distinct claimant for the cl shift seat vs al hdr compare. Confirm shl cl,4/xor cl,al shape, size toward 254; refute inert same bytes or size moves. Semantics identical: low byte of h*16 equals low byte of h<<4 after cast. */ /* B20R104: assignment-in-condition h xor check (orig 254: mov al,[ctx.m_8]/mov cl,al/shl cl,4/xor cl,al/cmp cl,byte ptr [esp+0x20]/jnz fail -- xor result in cl feeds memory compare immediately, no h home/reload between; compound xor as separate statement since R92 through const hdr R101/src!=0 R102/assignment-expression n R103, assignment-in-condition never tried for h). Folding ties xor result to compare node, mirroring orig xor/cmp adjacency. Semantics identical, h dead after. Confirm xor cl,al/cmp cl,slot adjacency, size toward 254; refute inert or h reseats. */
            goto fail; /* B20R105: h-mismatch jumps to shared fail block (orig 254: cmp cl,byte ptr [esp+0x20] 0x463d07 / jnz 0x463d52 fail epilogue at very end, same block guard jz/jl/jnz target; separate return 0 here since nested-guard form through assignment-in-condition R104 lets VC7.1 duplicate or hoist a second fail epilogue). Goto mirrors orig single shared fail continuation. Semantics identical, no EH scope crossed (ctx POD). Confirm: near jnz to end fail block, one xor al,al epilogue, size toward 254; refute: inert (already cross-jumped) or block duplication. */
        }
    /* B20R90: address-of-subscript source in both copy arms (orig 254B, asm func_00463c60.s: cmp edi,ebx / jnz memcpy arm; memmove arm lea eax,[esi+edi+2] push eax push ebx call Helper004A0850, memcpy arm lea esi,[esi+edi+2] then rep movsd/movsb -- pad in esi is the index, src in edi the base, in both arms). Prior: subscript form was only dosed on the loop call (R84, Method004639C0(&src[i], &src[i+4])); the tail arms kept pointer-add src+pad+2 through R85 folded store, R86 register d, R87 register o, R88 named n, R89 register n, all still mismatch. Subscript addressing in the tail mirrors the orig index+base lea shape and may reseat the lea/push order and the esi succession out of pad. Semantics identical. Confirm: lea [esi+edi+2] in both arms, size toward 254; refute: same bytes/size as R89 (inert) or any size growth. */
    if (src != d) goto memcpy00463C60; /* R164: explicit goto-arm layout, if-block dropped (orig cmp edi,ebx/jnz 0x463d2f over fallthrough memmove arm + duplicated epilogue to out-of-line memcpy arm; only polarity swap R106 tried on tail). Confirm 254 memcpy arm after memmove epilogue; refute inert 255. */ /* B20R106: tail branch polarity swap (orig 254: cmp edi,ebx 0x463d0d, jnz 0x463d2f memcpy arm, memmove Helper004A0850 arm is the fallthrough, both return 1 epilogues duplicated; obj mismatch vs 254 through assignment-expression n R103, assignment-in-condition h R104, goto fail R105 -- tail always src==d Helper-first in source). Writing the jumped-to memcpy arm first mirrors orig jnz layout exactly and may reseat lea [esi+edi+2]/esi succession in both arms. Confirm: cmp edi,ebx/jnz memcpy, memmove fallthrough, size toward 254; refute: inert (already laid out so) or epilogue merge/size change. Semantics identical. */
        Helper004A0850(d, &src[2 + pad], *o); // R138: commuted subscript index memcpy arm only, memmove arm kept pad + 2 (orig lea esi,[esi+edi+2] 0x463d34 pad=esi index/src=edi base, obj 255 vs orig 254 thru R137 plain srcOk; index order never commuted in tail arms). Confirm lea [esi+edi+2] kept size 254; refute inert 255/lea flips.
        return true; /* R146: bool-literal returns, int literals in every dose (orig mov al,1 both success epilogues 0x463d26/0x463d49, xor al,al fail 0x463d55; obj 255 vs orig 254). Confirm size 254; refute inert 255. */
    memcpy00463C60:
    memcpy(d, &src[2 + pad], *o); /* R143: commuted subscript memmove arm, matching memcpy arm R138 (orig lea eax,[esi+edi+2] 0x463d15 pad=esi index/src=edi base, same as memcpy lea esi,[esi+edi+2] 0x463d34; r142 dose unjudged, lost in smallfuncs31 file revert for 0x45d840). Confirm size 254; refute inert 255. */
    return true;
    }
    fail: /* B20R105: shared fail label, see h check above */
    return false;
}
#pragma optimize("x", off) /* B20R124: restore, following units unaffected */
#pragma optimize("i", off) /* B20R129: restore i, following units unaffected */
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
