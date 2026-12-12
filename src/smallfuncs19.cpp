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
            // cmp eax,ecx / jnz at the bottom.  R8 named n
            // still took eax (j=ecx, jmp+lea align, 157 vs
            // 158): the named local is allocated first.
            // Batch 17 r9: no named n -- j declared first
            // (eax), the global itself read in the guard /
            // loop exit / store so its cached copy takes
            // ecx, addr in edx.
            int j = 0;
            int addr = (int)id.m_0;
            if (g_i004F6348) {
                do {
                    if (g_arr004F6350[j] == addr) {
                        goto next;
                    }
                } while (++j != g_i004F6348);
            }
            g_arr004F6350[g_i004F6348] = addr;
            g_i004F6348++;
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
// Batch 17 r8 static-member copy regressed to 210 (c/d
// homed, no ecx/edx preservation): reverted to the R7
// non-static noinline char(char) copy (181, first in DL
// preserved).  Batch 17 r9 keeps the two R8 structural
// ideas on that linkage: scan condition helper(c) !=
// helper(*sub) with no named first (LICM hoists
// helper(*sub) into DL once per outer iteration, orig;
// the found check then re-calls helper(*sub) instead of
// CSE'ing against a named local, orig 468cc9), and inner
// access q[s - sub] recomputed (orig edi = s - sub
// hoisted, [edi + ecx] with q in ecx; the R7 named off
// local rebuilt q via lea).
// B18R3: int(char) signature -- orig helper returns
// MOVSX EAX,AL (int), and callers compare only AL/DL
// (cast to char at the call sites, already present).
// char(char) forced byte-extension at every call
// (obj 189 vs orig 152).
// B18R4: back to char(char) as in matched 468d50
// (smallfuncs12) + unsigned char locals/casts at the
// call sites below (orig xor eax / mov al,[ebp] / push
// eax zero-extended args, cmp al,dl / cmp bl,al byte
// compares, ecx/edx preserved across calls; B18R3
// int(char) was 189 vs orig 152, char(char) with
// signed locals 181 -- the movsx arg extension is
// the suspect bulk).
// B18R10: int-return helper combined with the goto
// shape (orig helper 0x00468c60 returns movsx eax,al,
// callers push zero-extended bytes and compare al/dl/
// bl only, ecx/edx preserved across calls; int(char)
// was only tried in the structured form, B18R3 189,
// char(char) in the goto shape B18R9 172 vs orig 152).
// B18R11: char(char) helper restored (matched
// 468d50 idiom) + register params (orig esi=s /
// ebp=sub / edi=s-sub / cl=c / dl=first+d / bl=
// result, ecx/edx preserved across calls; B18R10
// int helper in goto shape was inert 172 vs orig
// 152, char helper B18R9 also 172 -- register
// params seating esi/ebp was never tried).
__declspec(noinline) char Helper00468C60_19(char c)
{
    if (c > 0x60 && c < 0x7b)
        return (char)(c - 0x20);
    return c;
}

// B18R13: plain params again in the do-while shape
// (orig esi=s / ebp=sub / edi=s-sub / cl=c / dl=first
// / bl=result, ecx/edx preserved across the visible
// helper calls; B18R12 do-while + register params
// was 172 vs orig 152 -- register params were added
// B18R11 in the goto shape and never dropped since;
// plain params + do-while inner is untried).
char *Func00468C80(char *s, char *sub)
{
    // B18R1: orig block shape exactly -- first computed
    // once per outer iteration into DL and preserved
    // across the scan calls (c in CL), found recheck
    // re-calls both, inner walks p/q in lockstep (orig
    // q in ECX preserved across calls, edi = s - sub
    // addressing [edi+ecx]; d in DL, result in BL).
    // R9 recomputed helper(*sub) in the scan condition
    // and q[s-sub] in the inner loop: obj=189 vs orig
    // 152. Named first + p/q should let the visible
    // helper body preserve CL/DL/ECX as in 468d50.
    // B18R2: hybrid never tried -- named first (R1 scan)
    // + q[s - sub] inner (R9/R7 form). Lockstep p/q did
    // not flip: p is an extra pointer claimant and
    // addressing is [p], but orig is exactly edi=s-sub
    // hoisted once (mov edi,esi / sub edi,ebp / nop)
    // with [edi+ecx], q=ecx preserved across calls.
    // q[s-sub] after q++ is the orig expression.
    // B18R5: plain signed char locals, (unsigned char)
    // cast only on direct deref arguments -- the exact
    // matched 0x00468d50 idiom (orig c in CL pushed as
    // whole ECX, first/d in DL, xor eax / mov al,[ptr]
    // zero-extended args for *sub/*s/q[s-sub], cmp
    // al,dl / cmp bl,al byte compares, ECX/EDX preserved
    // across the visible helper calls; B18R4 unsigned
    // char locals/casts everywhere was 189 vs orig 152,
    // movzx extension at every load/compare).
    // B18R6: explicit goto block shape mirroring orig
    // control flow, q=sub assigned BEFORE the found
    // recheck calls, register byte locals (orig c in
    // CL preserved across the first call, first in DL
    // across the scan, ecx=sub loaded before the
    // recheck pair and preserved as q, edi=s-sub,
    // d in DL / result in BL, scan-match and
    // scan-exhausted merging at the *s test, advance
    // tail jumping back to the first computation;
    // B18R5 structured loops were 189 vs orig 152 --
    // c/first/d homed and ecx/edx not preserved).
    // B18R7: plain byte locals, no register hints, and
    // no named r below (orig c in CL / first+d in DL /
    // result in BL preserved across the visible helper
    // calls by the allocator itself; B18R6 register
    // byte locals in the goto shape was 172 vs orig
    // 152 -- the hints forced homing/extension).
    char c = *s;
    char first;
    char d;
    // B18R14: register q alone (orig ecx=q loaded
    // before the recheck pair and preserved across
    // the visible helper calls, [edi+ecx] inner
    // addressing, cl=c / dl=first+d / bl=result;
    // B18R13 plain params + plain q in the do-while
    // shape was 172 vs orig 152 -- register params
    // and register byte locals were tried, register
    // q seating ecx was not).
    register char *q;
    if (!c)
        return 0;
outer00468C80:
    first = (char)Helper00468C60_19((unsigned char)*sub);
scan00468C80:
    if ((char)Helper00468C60_19(c) == first)
        goto check00468C80;
    c = *++s;
    if (c)
        goto scan00468C80;
check00468C80:
    if (!*s)
        return 0;
    q = sub;
    // B18R9: found recheck as ONE comparison
    // expression (orig push eax / call / mov dl,al /
    // push eax / call / add esp,8 / cmp dl,al -- the
    // first result lives in DL and caller cleanup is
    // deferred across both calls; B18R8 named d
    // assignment + separate compare was 181 vs orig
    // 152, d homed and each call cleaned up alone).
    if ((char)Helper00468C60_19((unsigned char)*s) !=
        (char)Helper00468C60_19((unsigned char)*sub))
        goto advance00468C80;
    // B18R8: named off hoisted before the inner
    // loop, in the goto shape (orig mov edi,esi /
    // sub edi,ebp / nop, then [edi+ecx] with q in
    // ecx preserved across calls, d in dl, result
    // in bl; B18R7 plain locals + q[s-sub]
    // recomputed was 172 vs orig 152 -- the
    // subtraction/addressing rebuilt per iteration
    // and ecx/edx preservation collapsed).
    // B18R9: inner access q[s-sub] recomputed, no
    // named off (orig mov edi,esi / sub edi,ebp / nop
    // hoisted by the compiler itself, [edi+ecx] with
    // q in ecx preserved, d in dl, result in bl;
    // B18R8 named off local was 181 vs orig 152 --
    // the named local homed and ecx/edx preservation
    // collapsed; the recomputed form lets LICM hoist
    // s-sub into edi).
    // B18R12: inner loop as do-while, outer goto
    // shape kept (orig dl=q[1] / inc ecx / test dl /
    // jz return / helper(q[s-sub]) result bl / push
    // edx / helper(d) / cmp bl,al / jz head -- a
    // do-while condition, q in ecx and d in dl
    // preserved across the visible helper calls;
    // B18R11 goto inner + register params was 172
    // vs orig 152).
    do {
        d = q[1];
        q++;
        if (!d)
            return s;
    } while ((char)Helper00468C60_19(
                 (unsigned char)q[s - sub]) ==
             (char)Helper00468C60_19(d));
advance00468C80:
    c = *++s;
    if (c)
        goto outer00468C80;
    return 0;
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
// [ebp-0x14], result temp [ebp-0x18], EH state 0 stored
// between the two temp stores, state byte 1 before the
// null test, single shared tail -- the compiler
// new-expression cleanup shape, handler outlined as a
// funclet.  R8 explicit try/catch gave the pushes/esp
// slot but no result temp, no state-1, and the catch
// handler inline in the COMDAT (129 vs 114): reverted to
// the plain new-expression.  Batch 17 r9 combines the
// two earlier partial levers never tried together:
// optimize("y",off) (R7: ebp frame, 110) + a volatile
// result local q (R4 volatile p alone; the homed q is
// orig's [ebp-0x18] result temp, forcing the second temp
// store and the shared tail).
// B18R6: optimize("g",off) added to y-off + plain
// named p below (orig ebp EH frame, ebx/esi/edi all
// pushed with only esi used, esp save [ebp-0x10],
// alloc temp [ebp-0x14], state 0, result temp
// [ebp-0x18], state byte 1 before the null test,
// shared tail; B18R5 volatile p was 102 vs orig 114,
// B18R3 plain named p with y-off only 110 -- exactly
// the ebx/edi push/pop pair short. Global-opt off
// is the EH prologue shape lever).
// B18R7: g-off dropped, y-off only + register p below
// (orig ebp EH frame, ebx/esi/edi pushed, esp save
// [ebp-0x10], alloc temp [ebp-0x14], state 0, result
// temp [ebp-0x18], state byte 1, shared tail, arg
// loads interleaved with pushes; B18R6 gy-off + plain
// p was 131 vs orig 114, plain p y-off alone 110 --
// register p should pull in the missing push/pop pair
// without disabling global optimisation).
// B18R10: forceinline dummy callee taking aa/bb after
// the new-expression (orig ebx/esi/edi all pushed with
// only esi used, esp save [ebp-0x10], alloc temp
// [ebp-0x14], state 0, result temp [ebp-0x18], state
// byte 1, shared tail; B18R9 four register arg locals
// was inert 110 vs orig 114 -- the compiler saw they
// died at the ctor call. aa/bb consumed after the
// allocation must claim the ebx/edi seats; the dummy
// inlines away).
static __forceinline CObj004910C0 *Ret004910C0(
    CObj004910C0 *p, int aa, int bb, int cc, int dd, int ee)
{
    (void)aa;
    (void)bb;
    (void)cc;
    (void)dd;
    (void)ee;
    return p;
}

#pragma optimize("y", off)
// B18R11: noinline added to y-off (orig ebx/esi/edi
// all pushed with only esi used, esp save, alloc
// temp, state 0, result temp, state byte 1, shared
// tail; B18R10 dummy callee was inert 110 vs orig
// 114 -- exactly the ebx/edi push/pop pairs. The
// noinline frame shape is the untried lever).
__declspec(noinline) CObj004910C0 *__stdcall Func004910C0(
    int a, int b, int c, int d, int e)
{
    // B18R1: direct return of the new-expression (R9
    // y-off + volatile q gave obj=102 vs orig 114;
    // y-off alone was 110). Orig has both the alloc
    // temp [ebp-0x14] and a separate result temp
    // [ebp-0x18] with EH state 0 between the stores
    // and state byte 1 before the null test -- the
    // return-value temp shape, not a named local.
    // B18R2: direct return-new inside try/catch-rethrow
    // (combination untried: R8 try/catch had a named p,
    // handler inline, 129; R1 direct return has no try).
    // Orig pushes ebx/esi/edi + esp save [ebp-0x10] with
    // only esi used -- the _TRY_BEGIN frame shape; a
    // rethrow-only catch should outline as a funclet
    // while the return temp/state-1 shape stays.
    // B18R3: named result local, no try (try/rethrow
    // handler outlined inline, obj 138 vs orig 114;
    // direct return-new was 102-110, missing the
    // result temp [ebp-0x18] + state byte 1).  The
    // named p is that result temp; the new-expression
    // cleanup supplies alloc temp/state 0/funclet.
    // B18R4: named p assigned inside try/catch
    // delete+rethrow, y-off kept (orig ebp frame,
    // ebx/esi/edi pushes, esp save [ebp-0x10], alloc
    // temp [ebp-0x14], state 0, result temp [ebp-0x18],
    // state byte 1 before the null test, shared tail;
    // B18R3 named p no-try was 110 vs orig 114, R8
    // try/catch without y-off 129, B18R2 direct-return
    // in try 138).
    // B18R5: volatile result local initialised directly
    // with the new-expression, no try (orig ebp frame,
    // ebx/esi/edi pushes, esp save [ebp-0x10], alloc
    // temp [ebp-0x14], EH state 0 between the temp
    // stores, result temp [ebp-0x18], state byte 1
    // before the null test, shared tail; B18R4
    // try/catch delete+rethrow was 138 vs orig 114,
    // handler inline, B18R3 plain named p 110 -- the
    // homed volatile p is the [ebp-0x18] result temp
    // and should pull in the ebx/edi EH pushes).
    // B18R8: two register arg locals live across
    // the allocation call (orig ebx/esi/edi all
    // pushed with only esi used, esp save
    // [ebp-0x10], alloc temp [ebp-0x14], state 0,
    // result temp [ebp-0x18], state byte 1, shared
    // tail; B18R7 register p alone was 110 vs orig
    // 114 -- exactly the ebx/edi push/pop pairs.
    // aa/bb live across operator new claim the two
    // callee-saved seats).
    register int aa = a;
    register int bb = b;
    // B18R13: cc/dd register locals consumed by the
    // dummy after the allocation (orig ebx/esi/edi
    // all pushed with only esi used, alloc temp
    // [ebp-0x14], result temp [ebp-0x18], state
    // byte 1, shared tail; B18R12 volatile p +
    // aa/bb dummy was 110 vs orig 114 -- exactly
    // the ebx/edi push/pop pairs. B18R9 cc/dd
    // claimants died at the ctor call; consuming
    // all four after the allocation keeps them
    // live across operator new).
    register int cc = c;
    register int dd = d;
    // B18R9: cc/dd as third/fourth register claimants
    // live across operator new (orig ebx/esi/edi all
    // pushed with only esi used, esp save [ebp-0x10],
    // alloc temp [ebp-0x14], state 0, result temp
    // [ebp-0x18], state byte 1, shared tail; B18R8
    // aa/bb alone was 110 vs orig 114 -- exactly the
    // ebx/edi push/pop pairs. Four arg locals live
    // across the allocation call claim both seats).
    // B18R12: volatile p in the current combination
    // (orig ebx/esi/edi all pushed with only esi
    // used, alloc temp [ebp-0x14], result temp
    // [ebp-0x18], state byte 1, shared tail; B18R11
    // noinline + register p was inert 110 vs orig
    // 114 -- exactly the ebx/edi push/pop pairs.
    // Volatile p was only tried alone, B18R5 102;
    // with aa/bb/dummy/noinline the homed result
    // temp should pull in both seats).
    // B18R14: ee as fifth register claimant, all
    // five args consumed by the dummy after the
    // allocation (orig ebx/esi/edi all pushed with
    // only esi used, alloc temp [ebp-0x14], result
    // temp [ebp-0x18], state byte 1, shared tail;
    // B18R13 four claimants aa-dd was 110 vs orig
    // 114 -- exactly the ebx/edi push/pop pairs.
    // e was the one arg never claimed).
    register int ee = e;
    volatile CObj004910C0 *p =
        new CObj004910C0(aa, bb, cc, dd, ee);
    return Ret004910C0((CObj004910C0 *)p, aa, bb, cc, dd, ee);
}
#pragma optimize("y", on)

// 0x0049ae60 (string erase iterator range)
// Batch 17 r9: orig is basic_string::erase(iterator,
// iterator) returning an iterator BY VALUE -- hidden
// return ptr at [esp+0x10], first/last iterator values at
// [esp+0x14]/[esp+0x18], ret 0xc.  The R6-R8 char**
// out-param model (89 vs 95) preloaded out into eax
// before the jb and merged the tails (mov ecx,[ebx] /
// add ecx,esi).  A real UDT return duplicates both tails
// (mov eax,[ebx] or mov eax,ebx / lea ecx,[eax+esi] /
// mov eax,[esp+0x10] / pops / mov [eax],ecx, orig).
// COORDINATOR: mangling becomes
// ?Wrap@CUnk0049AE60@@QAE?AUCIter0049AE60@@U2@0@Z
struct CIter0049AE60 {
    char *m_0;
    CIter0049AE60(char *p) : m_0(p) {}
};

struct CUnk0049AE60 {
    int m_0;
    char *m_4;
    char _pad[0x14 - 8];
    int m_14;
    unsigned int m_18;
    // B18R6: begin() returning an iterator by value
    // (STL erase shape: off from first-begin(), return
    // iterator(begin()+off) -- two full MyPtr
    // expansions, cmp/lea ebx,[edi+4]/jc/mov eax,[ebx]
    // or mov eax,ebx each, duplicated ret tails;
    // B18R5 manual buf/off register expansion was
    // 85 vs orig 95, expansions CSE-merged).
    CIter0049AE60 begin()
    {
        return CIter0049AE60(m_18 < 16 ? (char *)&m_4 : m_4);
    }
    void Method00469A00(int off, int count);
    CIter0049AE60 Wrap(CIter0049AE60 first, CIter0049AE60 last);
};

CIter0049AE60 CUnk0049AE60::Wrap(CIter0049AE60 first,
                                 CIter0049AE60 last)
{
    // B18R3: buf local taken at entry (orig LEA
    // EBX,[EDI+4] second instruction, EBX preserved
    // across the call for the tail) and both MyPtr
    // expansions written manually against buf; the
    // MyPtr() form let the compiler merge/CSE the two
    // expansions (obj 84 vs orig 95).
    // B18R4: register buf/off + explicit ptr local for
    // the first MyPtr expansion (orig lea ebx,[edi+4]
    // second instruction, eax=ptr computed before the
    // first load, esi=off preserved across the call;
    // B18R3 plain buf + ternary off was 85 vs orig 95,
    // expansions CSE-merged).
    // B18R8: revert B18R7 (buf local + iterator per
    // ternary arm regressed 89 -> 109 vs orig 95):
    // B18R6 begin() form restored -- off from
    // first-begin(), return iterator(begin()+off),
    // two MyPtr expansions (cmp/lea ebx,[edi+4]/jc/
    // mov eax,[ebx] or mov eax,ebx each, duplicated
    // ret tails with lea ecx,[eax+esi] each).
    // B18R10: named buf local + b ternary + if/else
    // return arms (orig lea ebx,[edi+4] second
    // instruction, ebx preserved across the call,
    // both MyPtr expansions against ebx, duplicated
    // tails; B18R9 begin()+if/else arms was 89 vs
    // orig 95 -- begin() never seats buf in ebx).
    // B18R11: register buf/off (orig lea ebx,[edi+4]
    // second instruction, ebx preserved across the
    // call for both MyPtr expansions, esi=off; B18R10
    // plain buf+b was 87 vs orig 95, begin() form
    // B18R9 89 -- register hints on buf/off in this
    // shape were never tried together).
    register char *buf = (char *)&m_4;
    // B18R12: explicit if/else branches, no ternaries
    // (orig cmp m_18,0x10 / lea ebx,[edi+4] / jc /
    // mov eax,[ebx] / jmp / mov eax,ebx, then ecx=
    // first / test / jnz / xor esi,esi / jmp / sub,
    // eax=last / test / jz skip sub; B18R11 register
    // buf/off + ternary b/off/count was 87 vs orig
    // 95 -- the ternaries compile branchless and
    // merge the expansions).
    char *bp;
    if (m_18 < 16) {
        bp = buf;
    } else {
        bp = m_4;
    }
    register int off;
    if (first.m_0 == 0) {
        off = 0;
    } else {
        off = first.m_0 - bp;
    }
    // B18R14: register count (orig edi=this / ebx=
    // buf / esi=off preserved across the call,
    // eax=count loaded/tested/subtracted then
    // pushed; B18R13 named iterator locals with
    // plain count was 87 vs orig 95 -- register
    // buf/off were tried, count is the unclaimed
    // value live into the call).
    register int count = (int)last.m_0;
    if (count != 0) {
        count -= (int)first.m_0;
    }
    Method00469A00(off, count);
    // B18R9: second MyPtr expansion as explicit
    // if/else return arms (orig cmp m_18,0x10 / jc /
    // mov eax,[ebx] / lea ecx,[eax+esi] / retptr load
    // / pops / store / ret, duplicated in the small
    // arm with mov eax,ebx; B18R8 begin() ternary
    // return was 80 vs orig 95 -- the tails merged
    // through one shared lea/store/ret).
    // B18R13: named iterator local in each return
    // arm (orig cmp m_18,0x10 / jc small / mov eax,
    // [ebx] / lea ecx,[eax+esi] / retptr load /
    // pops / store / ret, duplicated in the small
    // arm with mov eax,ebx; B18R12 explicit if/else
    // with return-temporaries was 87 vs orig 95 --
    // the tails still merged through one shared
    // lea/store/ret. A named local per arm keeps
    // the two tails distinct).
    if (m_18 < 16) {
        CIter0049AE60 r(buf + off);
        return r;
    }
    CIter0049AE60 r(m_4 + off);
    return r;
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

// CUnk0049B000 is exactly 0x28 bytes (vptr + 2 ints +
// string), so m_28/m_2c sit right after it as derived
// members.
// B18R10: REVERT the B18R9 second base to the B18R8
// const-member form (size was inert 153 vs orig 144
// both rounds, but the second base is the suspect
// for the two lost cleanup funclets -- a non-trivial
// second base changes the EH scope/funclet set).
struct CUnk0049B060 : CUnk0049B000 {
    // B18R8: throw() removed, B18R6 ctor form
    // restored (B18R7 throw() collapsed the EH
    // frame, 153 -> 101 vs orig 144, and likely
    // cost the credited cleanup funclets). Fresh
    // non-EH idea: const scalar members, mem-init
    // only (orig temp string freed inline after
    // the base call, m_2c/m_28 stores, vptr store
    // last, NO EH state -1 store; B18R6 plain
    // mem-init + outlined virtual dtor was 153 --
    // the 8-byte state -1 reset plus a byte. Const
    // members are fully constructed by the
    // mem-inits, so the reset after them is dead).
    // B18R12: POD pair member + body assignments
    // below (orig temp string freed inline after the
    // base call, m_2c/m_28 stores, vptr store last,
    // NO EH state -1 store; B18R11 base-body-visible
    // const members was 153 vs orig 144 -- the
    // 8-byte state -1 reset plus a byte. A trivially
    // destructible pair subobject is not EH-tracked,
    // so the reset after its stores is dead. Not the
    // B18R9 second base).
    struct CPair0049B060 {
        int m_0;
        int m_4;
        // B18R14: pair ctor, mem-init below (orig
        // temp string freed inline after the base
        // call, m_2c/m_28 stores, vptr store last,
        // NO EH state -1 store; B18R13 noinline
        // derived ctor + POD pair body assignments
        // was 153 vs orig 144 -- the 8-byte state
        // -1 reset plus a byte. A mem-initialised
        // pair subobject is fully constructed by
        // the initializer, so the reset is dead.
        // Not a second base, no throw()).
        CPair0049B060(int a, int b)
        {
            m_4 = b;
            m_0 = a;
        }
    } m_28;
    CUnk0049B060(int a, int b);
    // B18R3: virtual dtor declared (orig vptr store
    // last, after m_2c/m_28, with no EH state -1 store
    // after the temp-string free; without a virtual
    // in the derived class obj kept the state -1
    // store, 153 vs orig 144).
    // B18R5: virtual dtor declared here, defined
    // noinline after the ctor below (orig vptr store
    // last after m_2c/m_28, temp string freed inline
    // after the base call, no EH state -1 store;
    // B18R4 inline empty virtual dtor and B18R3
    // declared-only were both 153 vs orig 144 -- an
    // outlined definition in this TU is the untried
    // middle shape).
    virtual ~CUnk0049B060();
};

extern char g_sz004C0224[];
extern char g_sz004BB9B4[];

// 0x0049b060 (derived exception ctor)
// Orig: temp string freed right after the base-ctor call
// (49b000), then m_2c/m_28 stores, vptr store last, no EH
// state -1 store.  R8 unnamed-temporary manual base call
// still emitted the 8-byte state -1 store before the temp
// free (152 vs 144; funclet 4b1ca0 recovered, 4b1d25
// still uncredited).  Batch 17 r9: real derived ctor --
// base-init with the temporary string + member inits.
// The base-initializer temporary's cleanup is the orig
// shape (state 0 armed for the base call, temp freed
// inline after it, no scope-exit state store), and the
// second cleanup funclet (4b1d25, base subobject) only
// exists in the derived form.
// B18R6: mem-init scalar members + empty body,
// combined with the outlined virtual dtor above
// (orig temp string freed inline after the base
// call, then m_2c/m_28 stores, vptr store last, NO
// EH state -1 store; B18R5 body assignments with
// bb/aa locals and B18R1 plain body were both 153
// vs orig 144 -- the 8-byte state -1 store plus a
// byte. An empty body after mem-inits is the shape
// where the state reset is dead).
// B18R11: base ctor definition visible before the
// derived ctor (orig temp string freed inline after
// the base call, m_2c/m_28 stores, vptr store last,
// NO EH state -1 store; B18R10 const-member form
// was 153 vs orig 144 -- the 8-byte state -1 reset
// plus a byte. With the base body visible the
// compiler knows the base subobject state, so the
// reset after the mem-inits is dead). Definition
// text unchanged, still noinline.
__declspec(noinline) CUnk0049B000::CUnk0049B000(const CStrExc19 &s) : m_c(s)
{
}

// B18R13: noinline on the derived ctor (orig temp
// string freed inline after the base call, m_2c/m_28
// stores, vptr store last, NO EH state -1 store;
// B18R12 POD pair + body assignments was 153 vs
// orig 144 -- the 8-byte state -1 reset plus a
// byte. Base ctor and dtor here are noinline, the
// derived ctor plain was the asymmetry; noinline
// is the untried frame-shape lever, not EH-collapse).
__declspec(noinline) CUnk0049B060::CUnk0049B060(int a, int b)
    : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe)), m_28(a, b)
{
}

__declspec(noinline) CUnk0049B060::~CUnk0049B060()
{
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

// 0x0046a130 / 0x0049b130 (exception copy ctor)
CUnk0046A000::CUnk0046A000(const CUnk0046A000 &other)
    : CExcBase19(other), m_c(other.m_c)
{
}

CUnk0049B000::CUnk0049B000(const CUnk0049B000 &other)
    : CExcBase19(other), m_c(other.m_c)
{
}
