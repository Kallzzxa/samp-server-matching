// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 19: unchecked functions in
// 0x00450000-0x004AFFFF (samp-server focus). Class names are
// placeholders encoding the function address; owning modules are not
// identified yet. Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// Families: host-address count, vehicle-pool config broadcast,
// SEH destructor chain (helper + base dtor), MI ctor/dtor,
// BitStream packet builders, player-pool unique-IP count and
// process timers, config-object ctor, stristr, printf decimal/
// binary field helpers, map insert, singleton acquire, script
// unload, PAWN string native, console factory, std::string erase,
// and exception-like string ctors/throw.
#include <string.h>

extern void Helper004A1368(void *p);
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

// ---- shared netgame / raknet shapes ----
#pragma pack(push, 1)
struct CId19 {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CRak19 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual CId19 *GetId(CId19 *out, int id);
};

struct CBit19 {
    char _pad[0x114];
    CBit19();
    ~CBit19();
    void Write(char *data, int bits, int a);
};

struct CSub19 {
    void Method0046AF90();
};

struct CSub19B {
    void Method00482EC0(void *p);
};

struct CPool19 {
    unsigned short Method00466C00(int a, int b, char *s);
};

struct CNet19 {
    char _pad[4];
    CSub19 *m_4;
    void *m_8;
    char _pad2[0x1c - 0xc];
    CPool19 *m_1c;
    char _pad3[0x3c - 0x20];
    CSub19B *m_3c;
    CRak19 *m_40;
    void Send00493C10(const char *rpc, CBit19 *bs, int id, int type);
    void SendAll00493960(const char *rpc, CBit19 *bs, int id, int type);
};

extern CNet19 *g_p004FC438;
extern void *g_p004FC440;

// 0x00450330 (count local host addresses)
struct CGlobal00450330 {
    void Helper(char *table);
};

extern CGlobal00450330 g_obj00450330;

int Func00450330()
{
    char buf[160];
    memset(buf, 0, sizeof(buf));
    g_obj00450330.Helper(buf);
    int n = 0;
    if (buf[0]) {
        char *p = buf;
        do {
            n++;
            p += 16;
        } while (*p);
    }
    return n;
}

// 0x00450650 (broadcast config to array elements, then store)
struct CSub00450650 {
    void Method(double v, int a, int b);
};

struct CElem00450650 {
    char _pad[0x10];
    CSub00450650 m_10;
    char _pad2[0xcb8 - 0x10 - 1];
};

struct CUnk00450650 {
    char _pad[8];
    unsigned short m_8;
    char _pad2[0x33c - 0xa];
    CElem00450650 *m_33c;
    char _pad3[0xc30 - 0x340];
    double m_c30;
    unsigned short m_c38;
    unsigned short m_c3a;
    void Wrap(double v, unsigned short a, unsigned short b);
};

void CUnk00450650::Wrap(double v, unsigned short a, unsigned short b)
{
    if (m_33c) {
        unsigned short i = 0;
        if (i < m_8) {
            do {
                m_33c[i].m_10.Method(v, a, b);
                i++;
            } while (i < m_8);
        }
    }
    m_c30 = v;
    m_c38 = a;
    m_c3a = b;
}

// 0x0045b180 (store config, grow capacity)
struct CUnk0045B180 {
    char _pad[0x2d8];
    unsigned int m_2d8;
    char _pad2[0x718 - 0x2dc];
    double m_718;
    int m_720;
    int m_724;
    void Wrap(double v, int a, int b);
};

void CUnk0045B180::Wrap(double v, int a, int b)
{
    m_718 = v;
    m_720 = a;
    m_724 = b;
    unsigned int need = (unsigned int)(a + b) * 2;
    if (m_2d8 < need) {
        m_2d8 = need;
    }
}

// 0x0045afe0 (unsigned tick count scaled to double)
extern double g_d004BB040;

struct CUnk0045AFE0 {
    int Method0045AF90();
    double Wrap();
};

double CUnk0045AFE0::Wrap()
{
    return (double)(unsigned int)Method0045AF90() * g_d004BB040;
}

// 0x00473f40 (length of vector at +4, returned by value)
struct CVec00473F40 {
    float m_0;
    float m_4;
    float m_8;
};

struct CObj00473F40 {
    int m_0;
    float m_4;
    float m_8;
    float m_c;
};

struct CRet00473F40 {
    float m_0;
};

extern float Helper0048EE30(CVec00473F40 *v);

struct CUnk00473F40 {
    char _pad[4];
};

// Orig: plain ret, float-struct returned in EAX, but p is
// the SECOND stack arg (mov eax,[esp+0x14] after sub esp,0xc;
// fstp temp into p's own slot) -- a first stack arg is
// present and unused.  R6 one-arg shape emitted but every
// arg/temp displacement was 4 short.  Dummy first param.
// COORDINATOR: units.csv mangling must change to
// ?Func00473F40@@YA?AUCRet00473F40@@PAXPAUCObj00473F40@@@Z
CRet00473F40 Func00473F40(void *dummy, CObj00473F40 *p)
{
    CVec00473F40 v;
    v.m_0 = p->m_4;
    v.m_4 = p->m_8;
    v.m_8 = p->m_c;
    CRet00473F40 r;
    r.m_0 = Helper0048EE30(&v);
    return r;
}

float Func00473F40Ref(CUnk00473F40 *p, CObj00473F40 *o)
{
    return Func00473F40(p, o).m_0;
}

// 0x00453de0 (dtor: helper call, then base dtor)
struct CBase0045B9A0 {
    ~CBase0045B9A0();
};

struct CUnk00453DE0 : CBase0045B9A0 {
    void Helper00462EF0();
    ~CUnk00453DE0();
};

CUnk00453DE0::~CUnk00453DE0()
{
    Helper00462EF0();
}

// 0x0045c730 (dtor: helper call, then base dtor)
struct CBase0045C710 {
    ~CBase0045C710();
};

struct CUnk0045C730 : CBase0045C710 {
    void Helper0045BA30();
    ~CUnk0045C730();
};

CUnk0045C730::~CUnk0045C730()
{
    Helper0045BA30();
}

// 0x0045d510 (dtor: helper call, then base dtor)
struct CBase0045B9A0b {
    ~CBase0045B9A0b();
};

struct CUnk0045D510 : CBase0045B9A0b {
    void Helper00462EF0();
    ~CUnk0045D510();
};

CUnk0045D510::~CUnk0045D510()
{
    Helper00462EF0();
}

// 0x0045e5c0 (dtor: helper call, then base dtor)
struct CBase0045C960 {
    ~CBase0045C960();
};

struct CUnk0045E5C0 : CBase0045C960 {
    void Helper0045D830();
    ~CUnk0045E5C0();
};

CUnk0045E5C0::~CUnk0045E5C0()
{
    Helper0045D830();
}

// 0x0045f310 (dtor: helper call, then base dtor)
struct CBase0045E5C0 {
    ~CBase0045E5C0();
};

struct CUnk0045F310 : CBase0045E5C0 {
    void Helper0045E2D0();
    ~CUnk0045F310();
};

CUnk0045F310::~CUnk0045F310()
{
    Helper0045E2D0();
}

// 0x0045f360 (dtor: helper call, then base dtor)
struct CBase0045C840x {
    ~CBase0045C840x();
};

struct CUnk0045F360 : CBase0045C840x {
    void Helper0045E5A0();
    ~CUnk0045F360();
};

CUnk0045F360::~CUnk0045F360()
{
    Helper0045E5A0();
}

// 0x00463170 (dtor: helper call, then base dtor)
struct CBase0045B9A0c {
    ~CBase0045B9A0c();
};

struct CUnk00463170 : CBase0045B9A0c {
    void Helper00462EF0();
    ~CUnk00463170();
};

CUnk00463170::~CUnk00463170()
{
    Helper00462EF0();
}

// 0x00463360 (dtor: helper call, then base dtor)
struct CBase00463170 {
    ~CBase00463170();
};

struct CUnk00463360 : CBase00463170 {
    void Helper00463160();
    ~CUnk00463360();
};

CUnk00463360::~CUnk00463360()
{
    Helper00463160();
}

// 0x00463670 (dtor: helper call, then base dtor)
struct CBase0045B9A0d {
    ~CBase0045B9A0d();
};

struct CUnk00463670 : CBase0045B9A0d {
    void Helper00462EF0();
    ~CUnk00463670();
};

CUnk00463670::~CUnk00463670()
{
    Helper00462EF0();
}

// 0x00459f10 (MI virtual dtor)
struct CB1_00459F10 {
    virtual ~CB1_00459F10() {}
    int m_4;
};

struct CB2_00459F10 {
    virtual ~CB2_00459F10();
    char _pad[0x10];
};

struct CUnk00459F10 : CB1_00459F10, CB2_00459F10 {
    virtual ~CUnk00459F10();
};

CUnk00459F10::~CUnk00459F10()
{
}

// 0x0045aa80 (MI ctor with zeroed tail fields)
struct CB1_0045AA80 {
    virtual ~CB1_0045AA80() {}
    int m_4;
};

struct CB2_0045AA80 {
    virtual ~CB2_0045AA80();
    char _pad[0xe00 - 4];
    CB2_0045AA80();
};

struct CUnk0045AA80 : CB1_0045AA80, CB2_0045AA80 {
    int m_e08;
    int m_e0c;
    unsigned char m_e10;
    unsigned char m_e11;
    CUnk0045AA80();
};

CUnk0045AA80::CUnk0045AA80()
{
    m_e0c = 0;
    m_e10 = 0;
    m_e11 = 0;
    m_e08 = 0;
}

// 0x0045c840 (dtor: free array elements, then vector member)
struct CVec0045C840 {
    void **m_0;
    unsigned int m_4;
    ~CVec0045C840();
};

struct CUnk0045C840 {
    int m_0;
    CVec0045C840 m_4;
    ~CUnk0045C840();
};

CUnk0045C840::~CUnk0045C840()
{
    for (unsigned int i = 0; i < m_4.m_4; i++) {
        void *obj = m_4.m_0[i];
        Helper004A1368(obj);
    }
}

// 0x00464d20 / 0x00465020 / 0x00467b60 (packet to player)
extern char g_sz004BB250[];
extern char g_sz004BB25C[];
extern char g_sz004BB340[];

void __stdcall Func00464D20(int id, int v)
{
    CBit19 bs;
    int x = v;
    bs.Write((char *)&x, 16, 1);
    g_p004FC438->Send00493C10(g_sz004BB250, &bs, id, 2);
}

void __stdcall Func00465020(int id, int v)
{
    CBit19 bs;
    int x = v;
    bs.Write((char *)&x, 16, 1);
    g_p004FC438->Send00493C10(g_sz004BB25C, &bs, id, 2);
}

void __stdcall Func00467B60(int v, int id)
{
    CBit19 bs;
    int x = v;
    bs.Write((char *)&x, 16, 1);
    g_p004FC438->Send00493C10(g_sz004BB340, &bs, id, 2);
}

// 0x00464dc0 / 0x004650c0 (packet to all)
void __stdcall Func00464DC0(int v)
{
    CBit19 bs;
    int x = v;
    bs.Write((char *)&x, 16, 1);
    g_p004FC438->SendAll00493960(g_sz004BB250, &bs, 0xffff, 2);
}

void __stdcall Func004650C0(int v)
{
    CBit19 bs;
    int x = v;
    bs.Write((char *)&x, 16, 1);
    g_p004FC438->SendAll00493960(g_sz004BB25C, &bs, 0xffff, 2);
}

// 0x00466080 (count unique player IPs)
extern int g_i004F6348;
extern int g_arr004F6350[1000];

struct CUnk00466080 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    char _pad2[0x30d50 - (0x24de4 + 1000 * 4)];
    int m_30d50;
    int m_30d54;
    void *Get(unsigned short i)
    {
        if (i >= 1000)
            return 0;
        return m_24de4[i];
    }
    void Wrap();
};

void CUnk00466080::Wrap()
{
    // Orig: i in esi zeroed before memset, g_i stored from esi,
    // scan n in ecx / j in eax falling through into the loop
    // body after the n!=0 test (explicit goto loop head).
    int i = 0;
    g_i004F6348 = 0;
    memset(g_arr004F6350, 0, sizeof(g_arr004F6350));
    int max = m_30d50;
    m_30d54 = 0;
    if (max >= 0) {
    do {
        if (Get((unsigned short)i)) {
            CId19 id;
            g_p004FC438->m_40->GetId(&id, i);
            // Orig load order: mov ecx,[g_i] / mov edx,addr /
            // xor eax,eax, then test ecx / jz store, scan
            // falls through into the body, inc eax /
            // cmp eax,ecx / jnz at the bottom.  R7 for-loop
            // swapped n/j (n=eax, j=ecx, signed jle + jmp to
            // the bottom test, 157 vs 158); R6 do-while had
            // j declared first.  Batch 17 r8: declaration
            // order n, addr, j matching the orig load order,
            // guarded do-while with ++j != n exit.
            int n = g_i004F6348;
            int addr = (int)id.m_0;
            int j = 0;
            if (n) {
                do {
                    if (g_arr004F6350[j] == addr) {
                        goto next;
                    }
                } while (++j != n);
            }
            g_arr004F6350[n] = addr;
            g_i004F6348 = n + 1;
            m_30d54++;
        }
    next: ;
    } while (++i <= max);
    }
}

// 0x00466730 (process players, timers)
extern float g_f004BB318;
extern float g_f004BB314;

struct CPlayer00466730 {
    void Method00487A50(float dt);
};

struct CUnk00466730 {
    char _pad[0x138c];
    float m_138c;
    float m_1390;
    char _pad2[0x24de4 - 0x1394];
    void *m_24de4[1000];
    CPlayer00466730 *m_25d84[1000];
    char _pad3[0x30d50 - (0x25d84 + 1000 * 4)];
    int m_30d50;
    void Method00466030();
    int Wrap(float dt);
};

int CUnk00466730::Wrap(float dt)
{
    if (m_30d50 >= 0) {
        float f = dt;
        CPlayer00466730 **pp = m_25d84;
        int n = m_30d50 + 1;
        do {
            if (pp[-1000]) {
                (*pp)->Method00487A50(f);
            }
            pp++;
        } while (--n != 0);
    }
    m_138c += dt;
    if (m_138c > g_f004BB318) {
        Method00466030();
        m_138c = 0;
    }
    m_1390 += dt;
    if (m_1390 > g_f004BB314) {
        m_1390 = 0;
    }
    return 1;
}

// 0x00468230 (config object ctor)
extern void __stdcall Helper0049F182(int size, char *buf);

#pragma pack(push, 1)
struct CUnk00468230 {
    int m_0;
    int m_4;
    char m_8[0x720b];
    int m_7213[6];
    char m_722b[0x101];
    int m_732c;
    CUnk00468230(char *name);
};
#pragma pack(pop)

CUnk00468230::CUnk00468230(char *name)
{
    char buf[0x190];
    memset(m_8, 0, 0x720b);
    memset(m_7213, 0, 24);
    memset(m_722b, 0, 0x100);
    if (name) {
        m_732c = 1;
        strcpy(m_722b, name);
    } else {
        m_732c = 0;
    }
    m_4 = 0;
    m_0 = -1;
    Helper0049F182(0x202, buf);
}

// 0x00468c80 (case-insensitive substring search)
// Orig compares only AL/DL after each call (cmp al,dl /
// cmp bl,al) and relies on ecx/edx surviving the helper
// calls (first in DL, q in ECX): like Func00468D50 in
// smallfuncs12, that needs the helper body visible in this
// TU, int(char) signature, results cast to char.
// Batch 17 r8: R7 non-static noinline copy still homed c
// and d in stack slots, CSE'd the found-check helper(*sub)
// against the named first, and rebuilt q from off
// (181 vs 152) -- external linkage loses the IPA register
// preservation.  A static MEMBER copy keeps the plain
// cdecl stack-arg call (static free copy turned
// register-arg, R4/R5) with the body visible for IPA
// (ecx/edx survive, as in smallfuncs7's shaped dummy).
// Scan condition written helper(c) != helper(*sub) with
// no named first: LICM hoists helper(*sub) into DL once
// per outer iteration (orig), and the found check then
// re-calls helper(*sub) instead of CSE'ing against a
// named local.  Inner access q[s - sub] recomputed (orig
// edi = s - sub hoisted, [edi + ecx] with q in ecx; the
// named off local rebuilt q via lea in R7).
struct CToUpper19 {
    static __declspec(noinline) char Call(char c)
    {
        if (c > 0x60 && c < 0x7b)
            return (char)(c - 0x20);
        return c;
    }
};

char *Func00468C80(char *s, char *sub)
{
    char c = *s;
    if (!c)
        return 0;
    for (;;) {
        while ((char)CToUpper19::Call(c) !=
               (char)CToUpper19::Call(*sub)) {
            c = *++s;
            if (!c)
                break;
        }
        if (!*s)
            return 0;
        if ((char)CToUpper19::Call(*s) ==
            (char)CToUpper19::Call(*sub)) {
            char *q = sub;
            for (;;) {
                char d = q[1];
                q++;
                if (!d)
                    return s;
                if ((char)CToUpper19::Call(q[s - sub]) !=
                    (char)CToUpper19::Call(d))
                    break;
            }
        }
        c = *++s;
        if (!c)
            return 0;
    }
}

// 0x0046d4e0 (printf decimal int field)
extern char *Helper00468DC0(int value, char *buf, int radix);
extern char *Helper00468E60(int value, char *buf, int radix);

void Func0046D4E0(char *out, int rem, int value, int width, int flag)
{
    char buf[68];
    int neg = 0;
    if (value < 0) {
        value = -value;
        neg = 1;
    }
    Helper00468DC0(value, buf, 10);
    int len = strlen(buf);
    if (neg) {
        *out++ = '-';
    }
    if (len < width) {
        while (len < width) {
            if (!rem) {
                break;
            }
            *out++ = flag ? '0' : ' ';
            width--;
            rem--;
        }
    }
    for (int i = 0; i != len; i++) {
        if (!rem) {
            break;
        }
        *out++ = buf[i];
        rem--;
    }
    *out = 0;
}

// 0x0046d600 (printf binary int field)
void Func0046D600(char *out, int rem, int value, int width, int flag)
{
    char buf[68];
    Helper00468E60(value, buf, 2);
    int len = strlen(buf);
    if (len < width) {
        while (len < width) {
            if (!rem) {
                break;
            }
            *out++ = flag ? '0' : ' ';
            width--;
            rem--;
        }
    }
    for (int i = 0; i != len; i++) {
        if (!rem) {
            break;
        }
        *out++ = buf[i];
        rem--;
    }
    *out = 0;
}

// 0x004633b0 (map insert-or-assign)
struct CUnk004633B0 {
    char _pad[0xc];
    int m_c;
    unsigned char Method00462E20(int *key);
    int *Method00462EE0(int idx);
    int Method00462E50(int *key, unsigned char *found);
    void Method00462E00(int *key, int idx);
    int Method004631C0(int *key, int *pair);
    void Wrap(int *key, int *val);
};

void CUnk004633B0::Wrap(int *key, int *val)
{
    if (Method00462E20(key)) {
        Method00462EE0(m_c)[1] = *val;
        return;
    }
    unsigned char found;
    int idx = Method00462E50(key, &found);
    if (found) {
        Method00462E00(key, idx);
        Method00462EE0(idx)[1] = *val;
        return;
    }
    int pair[2];
    pair[0] = *key;
    pair[1] = *val;
    Method00462E00(key, Method004631C0(key, pair));
}

// 0x00463500 (dtor: delete elements, then base dtor)
struct CBase00463360 {
    ~CBase00463360();
};

struct CObj00463500 {
    void Method0044E6F0();
};

struct CUnk00463500 : CBase00463360 {
    unsigned int Method0045C5E0();
    void **Method00463150(unsigned int i);
    ~CUnk00463500();
};

CUnk00463500::~CUnk00463500()
{
    for (unsigned int i = 0; i < Method0045C5E0(); i++) {
        void *obj = *Method00463150(i);
        if (obj) {
            ((CObj00463500 *)obj)->Method0044E6F0();
            Helper004A1368(obj);
        }
    }
}

// 0x00463580 (singleton acquire)
struct CObj00463580 {
    char _pad[0x18];
    CObj00463580();
};

extern int g_i004F6338;
extern CObj00463580 *g_p004F6334;

void Func00463580()
{
    if (++g_i004F6338 == 1) {
        g_p004F6334 = new CObj00463580;
    }
}

// 0x004636d0 (dtor: free flagged elements, then base dtor)
struct CBase00463670 {
    ~CBase00463670();
};

struct CElem004636D0 {
    void *m_0;
    unsigned char m_4;
};

struct CUnk004636D0 : CBase00463670 {
    unsigned int Method0045B300();
    CElem004636D0 *Method00462EE0(unsigned int i);
    ~CUnk004636D0();
};

CUnk004636D0::~CUnk004636D0()
{
    for (unsigned int i = 0; i < Method0045B300(); i++) {
        if (Method00462EE0(i)->m_4) {
            Helper004A1368(Method00462EE0(i)->m_0);
        }
    }
}

// 0x0046da90 (script unload)
extern int Helper00401710(void *p, const char *name, int *out);
extern int Helper00401C90(void *p, int *out, int arg);
extern void Helper0046FC20(void *p);
extern void Helper00407DE0(void *p);
extern void Helper00407360(void *p);
extern void Helper00404B60(void *p);
extern char g_sz004BBB78[];

struct CUnk0046DA90 {
    char _pad[0x68];
    unsigned char m_68;
    unsigned char m_69;
    void Wrap();
};

struct CSub00469C80 {
    void Method00469C80(void *p);
};

void CUnk0046DA90::Wrap()
{
    int idx;
    if (!Helper00401710(this, g_sz004BBB78, &idx)) {
        Helper00401C90(this, &idx, idx);
    }
    g_p004FC438->m_4->Method0046AF90();
    if (g_p004FC438->m_3c) {
        g_p004FC438->m_3c->Method00482EC0(this);
    }
    if (m_68) {
        Helper0046FC20(this);
        ((CSub00469C80 *)g_p004FC440)->Method00469C80(this);
        Helper00407DE0(this);
        Helper00407360(this);
        Helper00407DE0(this);
        Helper00407DE0(this);
        Helper00407DE0(this);
        Helper00404B60(this);
    }
    m_68 = 0;
    m_69 = 0;
}

// 0x00475f70 (PAWN native: string arg to pool method)
extern int Helper00403100(void *amx, int addr, int **phys);
extern int Helper004031D0(int *cells, int *len);
extern int Helper00403350(char *buf, int *cells, int pack, int size);
extern char g_sz004FC400[];

struct CParams00475F70 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

int Func00475F70(int amx, CParams00475F70 *params)
{
    CPool19 *pool = g_p004FC438->m_1c;
    if (pool) {
    int *cells;
    Helper00403100((void *)amx, params->m_c, &cells);
    int len;
    Helper004031D0(cells, &len);
    char *str;
    if (len > 0) {
        char *buf = (char *)_alloca(len + 1);
        if (buf) {
            Helper00403350(buf, cells, 0, len + 1);
            str = buf;
            goto done;
        }
    }
    str = g_sz004FC400;
done:
        return (unsigned short)pool->Method00466C00(params->m_4,
                                                     params->m_8, str);
    }
    return 0xffff;
}

// 0x004910c0 (factory: new object with 5 args; map _Buynode)
// Declared here, not at the top, so the matched new-expression at
// 0x00463580 above keeps its no-cleanup shape: the orig cleanup
// funclet calls the global operator delete on the allocation temp.
extern void __cdecl operator delete(void *p);

struct CObj004910C0 {
    char _pad[0x30];
    CObj004910C0(int a, int b, int c, int d, int e);
    ~CObj004910C0();
};

// Orig has the full EH frame: ebp frame, sub esp,0xc,
// ebx/esi/edi pushed, esp save slot [ebp-0x10], alloc temp
// [ebp-0x14], result temp [ebp-0x18], EH state byte 0 -> 1
// before the null test, single shared tail.  R7
// optimize("y",off) on the plain new-expression gave the
// ebp frame but no callee-saved pushes, no esp slot, a
// state dword store and a duplicated null tail (110 vs
// 114); R6 /Ob1 was esp-relative (115).  Batch 17 r8: this
// is the Dinkumware _Buynode shape -- allocate, then
// construct inside _TRY_BEGIN/_CATCH_ALL (deallocate +
// reraise), which is what forces the ebp frame, saved
// regs, esp slot and the state-1 transition during the
// ctor call.  Written manually: operator new + placement
// construct + catch(...) { operator delete; throw; }.
extern void *__cdecl operator new(unsigned int size);
inline void *operator new(unsigned int, void *p)
{
    return p;
}

CObj004910C0 *__stdcall Func004910C0(int a, int b, int c, int d, int e)
{
    CObj004910C0 *p = (CObj004910C0 *)operator new(0x30);
    try {
        if (p)
            new (p) CObj004910C0(a, b, c, d, e);
    } catch (...) {
        operator delete(p);
        throw;
    }
    return p;
}

// 0x0049ae60 (string erase iterator range)
struct CUnk0049AE60 {
    int m_0;
    char *m_4;
    char _pad[0x14 - 8];
    int m_14;
    unsigned int m_18;
    char *MyPtr()
    {
        return m_18 < 16 ? (char *)&m_4 : m_4;
    }
    void Method00469A00(int off, int count);
    char **Wrap(char **out, char *first, char *last);
};

char **CUnk0049AE60::Wrap(char **out, char *first, char *last)
{
    // Orig keeps ebx = &m_4 across the call and duplicates
    // both return tails (lea ecx,[eax+esi], out loaded per
    // tail after the lea, pops, store, ret 0xc).  R6 MyPtr()
    // at the return merged to one tail with mov ebx,eax
    // before the jb (80 vs 95): explicit if/else tails
    // written against the member directly (no reference
    // alias, no MyPtr) so the m_4 load vs lea ebx arms
    // stay separate return sequences.
    char *p;
    if (m_18 >= 16)
        p = m_4;
    else
        p = (char *)&m_4;
    int off = first == 0 ? 0 : first - p;
    Method00469A00(off, last == 0 ? 0 : last - first);
    // Batch 17 r8: R7 direct *out = ptr + off arms (89 vs
    // 95) preloaded out into eax before the jb and used
    // mov ecx,[ebx] / add ecx,esi + lea edx,[esi+edi+4].
    // Orig per tail: mov eax,[ebx] (or mov eax,ebx) /
    // lea ecx,[eax+esi] / mov eax,[esp+0x10] / pops /
    // mov [eax],ecx.  Splitting each arm into a named q
    // computed before the *out store is meant to keep the
    // ptr in eax for the lea and delay the out load.
    if (m_18 >= 16) {
        char *q = m_4 + off;
        *out = q;
        return out;
    }
    char *q = (char *)&m_4 + off;
    *out = q;
    return out;
}

// 0x00482ec0 (remove list entries by id)
#pragma pack(push, 1)
struct CObj00482EC0 {
    char _pad[0x10f];
    int m_10f;
};
#pragma pack(pop)

struct CNode00482EC0 {
    CNode00482EC0 *m_0;
    char _pad[0x10 - 4];
    CObj00482EC0 *m_10;
};

struct CIter00482EC0 {
    CNode00482EC0 *m_0;
    void Next00482610();
};

struct CUnk00482EC0 {
    int m_0;
    CNode00482EC0 *m_4;
    void Method00482540(CObj00482EC0 *obj);
    void Method00482B20(CIter00482EC0 *it, CNode00482EC0 *node);
    void Wrap(int id);
};

void CUnk00482EC0::Wrap(int id)
{
    CNode00482EC0 *head = m_4;
    CIter00482EC0 it;
    CNode00482EC0 *node = head->m_0;
    it.m_0 = node;
    while (node != head) {
        if (node->m_10->m_10f == id) {
            Method00482540(node->m_10);
            if (node->m_10) {
                Helper004A1368(node->m_10);
                node->m_10 = 0;
            }
            Method00482B20(&it, node);
            head = m_4;
            node = head->m_0;
            it.m_0 = node;
        } else {
            it.Next00482610();
            node = it.m_0;
        }
    }
}

// ---- exception-like string classes ----
struct CStrExc19 {
    int m_0;
    char m_buf[16];
    int m_14;
    unsigned int m_18;
    CStrExc19 &assign(const CStrExc19 &other, unsigned int off,
                      unsigned int count);
    void AssignStr(const char *s, int len);
    __forceinline void _Eos(unsigned int n)
    {
        m_14 = n;
        m_buf[n] = 0;
    }
    __forceinline void _Tidy()
    {
        m_18 = 15;
        _Eos(0);
    }
    __forceinline CStrExc19(const CStrExc19 &other)
    {
        _Tidy();
        assign(other, 0, (unsigned int)-1);
    }
    __forceinline CStrExc19(const char *s, int len)
    {
        m_18 = 15;
        m_14 = 0;
        m_buf[0] = 0;
        AssignStr(s, len);
    }
    ~CStrExc19()
    {
        if (m_18 >= 16) {
            Helper004A1368(*(void **)m_buf);
        }
    }
};

struct CExcBase19 {
    virtual ~CExcBase19();
    int m_4;
    int m_8;
    CExcBase19();
    CExcBase19(const CExcBase19 &other);
};

struct CUnk0046A000 : CExcBase19 {
    CStrExc19 m_c;
    virtual ~CUnk0046A000();
    __declspec(noinline) CUnk0046A000(const CStrExc19 &s);
    CUnk0046A000(const CUnk0046A000 &other);
};

struct CUnk0049B000 : CExcBase19 {
    CStrExc19 m_c;
    __declspec(noinline) CUnk0049B000(const CStrExc19 &s);
    CUnk0049B000(const CUnk0049B000 &other);
};

struct CUnk0049B060 {
    void *m_vptr;
    char _pad[0x28 - 4];
    int m_28;
    int m_2c;
    CUnk0049B060(int a, int b);
};

struct CCall0049B060 {
    void Base(const CStrExc19 &s);
};

extern char g_sz004C0224[];
extern char g_sz004BB9B4[];

// 0x0049b060 (derived exception ctor)
// Orig: temp string freed right after the base-ctor call,
// then m_2c/m_28 stores, vptr store last, no extra EH state
// transitions -- written manually instead of derived-init.
CUnk0049B060::CUnk0049B060(int a, int b)
{
    // Orig: temp freed right after the base call, then
    // m_2c/m_28 stores, vptr last, no EH state -1 store.
    // R7 placement-temp overshot (101 vs 144, lost funclets
    // 4b1ca0/4b1d25): reverted to the R6 form (152 vs 144,
    // funclets credited, only diff the 8-byte state -1
    // store at the named temp's scope exit).  Batch 17 r8
    // smaller lever: pass the string as an unnamed
    // temporary argument -- its lifetime ends at the end of
    // the full expression (free right after the base call,
    // as orig) without a named automatic object's scope-
    // exit EH state transition.
    ((CCall0049B060 *)this)->Base(CStrExc19(g_sz004C0224, 0xe));
    m_2c = b;
    m_28 = a;
    m_vptr = (void *)0x004c021c;
}

// 0x0046a0c0 (throw derived exception; orig calls base ctor
// 0x0046a000 directly, then stores the derived vptr)
struct CUnk0046A0C0 : CUnk0046A000 {
    CUnk0046A0C0(const CStrExc19 &s) : CUnk0046A000(s)
    {
    }
};

void Func0046A0C0()
{
    CStrExc19 s(g_sz004BB9B4, 0x12);
    throw CUnk0046A0C0(s);
}

// 0x0046a000 / 0x0049b000 (exception ctor from string)
__declspec(noinline) CUnk0046A000::CUnk0046A000(const CStrExc19 &s) : m_c(s)
{
}

__declspec(noinline) CUnk0049B000::CUnk0049B000(const CStrExc19 &s) : m_c(s)
{
}

// 0x0046a130 / 0x0049b130 (exception copy ctor)
CUnk0046A000::CUnk0046A000(const CUnk0046A000 &other)
    : CExcBase19(other), m_c(other.m_c)
{
}

CUnk0049B000::CUnk0049B000(const CUnk0049B000 &other)
    : CExcBase19(other), m_c(other.m_c)
{
}
