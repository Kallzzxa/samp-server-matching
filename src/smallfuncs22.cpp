// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 22: unchecked functions in
// 0x00480000-0x0049FFFF (samp-server focus). Class names are
// placeholders encoding the function address; owning modules are not
// identified yet. Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// Families: BitStream RPC packet builders, std::string member
// ctor/dtor, map insert/erase/find, pool add/reset, console/script
// loading helpers, and plain cdecl math/bigint helpers.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(memcmp)
extern "C" void _ReadBarrier(void); /* R86: read-only barrier for 0x487730 below */
#pragma intrinsic(_ReadBarrier)

void *operator new(unsigned int size);
// Batch 18 R9: operator delete is throw() (orig 481510 keeps
// one EH state 1 through both inline string destructions;
// the plain Helper004A1368 free decl made the inlined string
// dtor look potentially-throwing, so member destruction was
// tracked stepwise, 155 vs 142).  Aliased to 0x004a1368.
void operator delete(void *p) throw();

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

// 0x00489a60 (set flag byte)
struct CUnk00489A60 {
    char _pad[0x109];
    unsigned char m_109;
    void Wrap();
};

void CUnk00489A60::Wrap()
{
    m_109 = 1;
}

// 0x004940c0 / 0x004940d0 (forward to sub-object vtable slots)
struct CVirt004940C0 {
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
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
};

struct CUnk004940C0 {
    char _pad[0x40];
    CVirt004940C0 *m_40;
    void Wrap();
};

void CUnk004940C0::Wrap()
{
    m_40->V60();
}

struct CUnk004940D0 {
    char _pad[0x40];
    CVirt004940C0 *m_40;
    void Wrap();
};

void CUnk004940D0::Wrap()
{
    m_40->V61();
}

// ---- std::string-shaped member (VC7.1 SSO layout, 0x1c bytes) ----
// Batch 18 R3: base-class split reverted (R2: 481450 stayed
// same-size mismatch and 481510 regressed 142 -> 154, the
// derived dtor gained EH state tracking).  Flat shape again;
// the fresh 481450 lever is the member-init list below.
struct CStr22 {
    int m_alloc;
    union {
        char m_buf[16];
        char *m_ptr;
    };
    unsigned int m_size;
    unsigned int m_cap;
    // Round 7: real VC7.1 std::string layout (allocator dword
    // at 0, buf +4, size +0x14, cap +0x18, sizeof 0x1c) --
    // EH funclets 4b1710/1b/40/4b add 0x10/0x2c to this and
    // jmp the out-of-line string dtor 0x00490740, so the two
    // strings sit at 0x10/0x2c with no int between them.
    // Round 9: throw() string ctor (orig 481450 sinks the
    // this-spill after the first string's cap/size stores and
    // the state-0 store after the second string's cap/size;
    // obj R8 stored spill/state-0 up front, same size).
    // Batch 18 R3: cap/size via member-init list, buf[0] in
    // the body (orig this-spill sinks between the first
    // string's size store and its buf[0] store, state-0
    // store likewise inside the second string; body
    // assignments in R1 and the base/derived split in R2
    // both hoisted spill/state ahead of the string stores).
    // Batch 18 R4: Dinkumware _Tidy(true) shape -- ctor body
    // calls a forceinline tidy storing cap, then size, then
    // buf[0] (orig cap/size/buf with the this-spill between
    // size and buf[0] and the state-0 store inside the
    // second string; R3 member-init list executed in
    // declaration order size-then-cap and kept the spill
    // hoisted, same size).
    __forceinline void TidyInit() throw()
    {
        m_cap = 15;
        m_size = 0;
        m_buf[0] = 0;
    }
    // Batch 18 R5: cap-only member-init, size/buf in the body
    // (orig cap, size, this-spill/state store, buf[0] per
    // string; R4 TidyInit call and R3 cap+size init list both
    // kept the spill/state hoisted ahead of the stores, same
    // size 184).
    // Batch 18 R6: __declspec(nothrow) on the string ctor
    // and dtor (orig 481450 spill/state stores sink inside
    // the string stores and 481510 keeps one EH state 1
    // with no member transitions; throw() alone in R5
    // left both hoisted/tracked, 184 same / 154 vs 142).
    __declspec(nothrow) __forceinline CStr22() throw()
        : m_cap(15)
    {
        m_size = 0;
        m_buf[0] = 0;
    }
    // Round 8: Dinkumware _THROW0 dtor.  Orig 481510 sets EH
    // state 1 once and destroys both strings inline with no
    // state transitions (obj R7 tracked the pair stepwise:
    // state 0/1/-1 plus add esi,0x10 this-adjust, 161 vs
    // 142); a throw() string dtor is not EH-tracked during
    // member destruction.  Declaration-only was rejected:
    // orig 481510 inlines free+reset for both strings, so
    // the defined inline body must stay (coordinator: alias
    // ??1CStr22@@QAE@XZ -> 0x00490740 for the funclets).
    // Batch 18 R5: __forceinline dtor reusing TidyInit for
    // the reset (orig 481510 one EH state 1, both strings
    // destroyed inline, cap/size/buf resets; plain inline
    // dtor in R3 was tracked stepwise, 154 vs 142).
    __declspec(nothrow) __forceinline ~CStr22() throw() {
        if (m_cap >= 0x10) {
            operator delete(m_ptr);
        }
        TidyInit();
    }
    __forceinline const char *Ptr() const
    {
        return m_cap < 0x10 ? m_buf : m_ptr;
    }
    // MSVC7.1 std::string::compare shape: traits compare over the
    // shorter size, then size tie-break (0x00490520 inlines this).
    __forceinline int Compare(const CStr22 &o) const
    {
        unsigned int n = m_size < o.m_size ? m_size : o.m_size;
        int cmp = TraitsCompare(Ptr(), o.Ptr(), n);
        return cmp != 0 ? cmp
                        : (m_size < o.m_size ? -1 : (m_size != o.m_size));
    }
    // Dinkumware compare(pos=0,count,str) shape: count is
    // clamped to size first (orig 490520 keeps the dead
    // mov ecx,ebx / cmp ecx,ebx / jnc min(size,size)), then
    // traits compare over min(clamped, other size).
    __forceinline int CompareCount(unsigned int count,
                                   const char *o,
                                   unsigned int osize) const
    {
        unsigned int n = count < m_size ? count : m_size;
        int cmp = n == 0 ? 0
                         : TraitsCompare(Ptr(), o,
                                         n < osize ? n : osize);
        return cmp != 0 ? cmp : (n < osize ? -1 : (n != osize));
    }
    // Round 8: traits compare is plain memcmp (orig repe
    // cmpsb with no test ecx,ecx/je guard on the min length;
    // the n==0 check in CompareCount already covers the
    // clamped count, R7 double check was +4 there).
    __forceinline static int TraitsCompare(const char *a,
                                           const char *b,
                             unsigned int n)
    {
        return memcmp(a, b, n);
    }
};

struct CAlloc00481450 {
    char _pad[0x7330];
    CAlloc00481450(char *name);
};

struct CSub00481510 {
    void Method004688A0();
};

// 0x00481450 (ctor: two strings, heap sub-object, zeroed tail)
// Round 8: strings are DIRECT members at 0x10/0x2c, not a
// pair sub-object.  Orig ctor EH states 0/1/2 = first string
// done / second string done (state 1 stored before operator
// new) / heap ctor; the R7 pair member gave only states
// 0/1 (179 vs 184) and the dtor adjusted this by 0x10.

// Batch 18 R9: one wrapper per string on the ctor side
// (orig this-spill sinks between the first string's size
// and buf[0] stores, state 0 inside the second string;
// direct members with explicit init list in R8 hoisted
// both, same size; the pair wrapper collapsed states,
// per-string wrappers keep two EH units).
// Batch 19 R1: Dinkumware _String_base split for the ctor
// strings only (orig cap/size stores, then the this-spill /
// EH state store, then buf[0]=0, for both strings -- the
// bookkeeping sinks between base construction and the
// derived body; the flat CStr22 wrapper in Batch 18 R14
// hoisted the spill ahead of the first cap store, same
// size).  Dtor declared only: EH funclets jmp it like the
// CStr22 dtor (coordinator: alias
// ??1CStr00481450@@QAE@XZ -> ?Clear@CUnk00490740@@QAEXXZ
// in tools/match_check.py FUNCLET_SYMBOL_ALIASES).
struct CStrBase00481450 {
    int m_alloc;
    union {
        char m_buf[16];
        char *m_ptr;
    };
    unsigned int m_size;
    unsigned int m_cap;
    // B19R4: volatile cap/size stores in the base ctor
    // (orig mov [esi+0x28],15 cap store first, then size,
    // then this-spill/EH state, then buf[0]=0; R3 m_2c-only
    // init still spilled this ahead of the first cap store,
    // same size -- volatile stores should pin cap/size
    // ahead of the plain spill).
    // B19R10: base ctor empty, cap/size/buf move to the
    // derived _Tidy/_Eos below (orig cap store, size
    // store, this-spill/EH state, buf[0]=0 per string;
    // R9 faithful init list hoisted spill/state ahead
    // of both strings' stores, same size -- Dinkumware
    // basic_string() body is _Tidy(), which stores
    // _Myres then _Eos(0) sets size then ptr[0], and
    // the ptr conditional should sink buf[0] behind
    // the bookkeeping).
    __declspec(nothrow) __forceinline CStrBase00481450() throw()
    {
        // B19R5: named register zero materialized before
        // the cap store (orig xor ebx,ebx at +0x1c, then
        // mov eax,15 / cap / size=ebx; R4 volatile stores
        // alone emitted mov eax,15 first and sank the xor,
        // same size -- a zero claimant declared ahead of
        // the cap constant should seat ebx first, and the
        // second string reuses it).
        // B19R6: register fifteen claimed after zero,
        // cap volatile but size plain (orig xor ebx,ebx
        // then mov eax,15, cap/size, spill/state, buf;
        // R5 zero-only still emitted mov eax,15 first
        // and the volatile size store let the EH state
        // store jump ahead of it on the second string,
        // same size -- two ordered register claimants
        // should seat xor first, plain size should not
        // be delayed behind the state store).
        // B19R9: faithful Dinkumware _String_base member
        // init list (below), register/volatile claimants
        // dropped (orig xor ebx,ebx then mov eax,15, cap
        // store, size store, spill/state, buf[0] per
        // string; R8 claimants + both-volatile still
        // emitted mov eax,15 before the xor on string 1
        // and let the state store cross the size store
        // on string 2, same size -- init-list order
        // m_size(0) before m_cap(15) should materialize
        // the zero first while the independent stores
        // still schedule cap ahead of size, and
        // the plain stores should not be crossed by
        // the EH bookkeeping).
        // B19R7: volatile dose swapped to size only, cap
        // plain (orig cap/size stores, then this-spill/EH
        // state, then buf[0]; R6 cap-volatile/size-plain
        // still let the spill jump ahead of the size
        // store at +0x27, same size -- pinning size, the
        // store the spill crosses, should seat it first;
        // cap-plain/size-volatile is untried, both-
        // volatile was R4).  Sole caller: m_10/m_2c here.
        // B19R8: both stores volatile, on top of the
        // zero/fifteen register claimants (orig xor ebx,
        // mov eax,15, cap store, size store, spill/state,
        // buf[0]; R7 size-only volatile pinned size ahead
        // of cap and let the spill cross cap at +0x24,
        // R6 cap-only let the spill cross size, both-
        // volatile in R4 predates the claimants and sank
        // the xor -- claimants + both-volatile should
        // seat xor/mov15/cap/size in orig order with the
        // spill behind both pinned stores).
    }
};

struct CStr00481450 : CStrBase00481450 {
    // B19R10: Dinkumware _Eos/_Tidy shape, see base ctor
    // above (sole caller: this ctor, for m_10/m_2c).
    __forceinline void Eos(unsigned int n) throw()
    {
        m_size = n;
        (m_cap < 0x10 ? m_buf : m_ptr)[n] = 0;
    }
    __forceinline void Tidy() throw()
    {
        m_cap = 15;
        Eos(0);
    }
    __declspec(nothrow) __forceinline CStr00481450() throw()
    {
        Tidy(); // B19R10: see Eos/Tidy above
    }
    ~CStr00481450() throw();
};

struct CStrWrap00481450 {
    CStr00481450 m_s;
    // Batch 18 R11: explicit nothrow forceinline wrapper
    // ctor/dtor (orig this-spill sinks between the first
    // string's size and buf[0] stores, state 0 inside the
    // second string, state 1 byte store between push
    // 0x7330 and the operator new call; implicit wrapper
    // special members in R10 hoisted spill/state, same
    // size).
    // Batch 18 R13: wrapper ctor with explicit m_s init
    // list (orig this-spill sinks between the first
    // string's size and buf[0] stores, state 0 inside the
    // second string, state 1 byte store between push
    // 0x7330 and the operator new call; R12 outer init
    // list + implicit inner member construction stayed
    // same size).
    __declspec(nothrow) __forceinline CStrWrap00481450() throw()
        : m_s() {}
    __declspec(nothrow) __forceinline ~CStrWrap00481450() throw() {}
};

#pragma pack(push, 1)
struct CUnk00481450 {
    CAlloc00481450 *m_0;
    int m_4;
    int m_8;
    int m_c;
    // Batch 18 R8: array member REVERTED to two direct
    // members (R7 array collapsed the dtor EH frame,
    // 154 -> 109, and ctor went 184 -> 179); fresh lever
    // is the explicit member-init list below (orig
    // this-spill sinks between the first string's size
    // and buf[0] stores, state 0 inside the second
    // string; implicit construction in R6 hoisted both,
    // same size).
    // Batch 19 R2: direct base-split strings, wrapper layer
    // dropped (orig cap/size stores, then this-spill / EH
    // state store, then buf[0]=0 per string; R1 wrapper +
    // base split hoisted the spill ahead of the first cap
    // store, same size -- direct members were only tried
    // with the flat CStr22, not the base split).
    CStr00481450 m_10;
    CStr00481450 m_2c;
    unsigned char m_48;
    char _pad[4];
    char m_4d[0x28];
    int m_75;
    int m_79;
    CUnk00481450(char *name);
};
#pragma pack(pop)

// Batch 18 R10: wrappers constructed implicitly, no init
// list (orig this-spill sinks between the first string's
// size and buf[0] stores, state 0 inside the second
// string; R9 wrappers + explicit init list hoisted both,
// same size).
// Batch 18 R12: explicit init list again, now with the
// R11 explicit nothrow wrapper ctor/dtor (orig this-spill
// sinks between the first string's size and buf[0]
// stores, state 0 inside the second string, state 1 byte
// store between push 0x7330 and the operator new call;
// R9 init list had implicit wrapper special members and
// R11 explicit wrappers were constructed implicitly,
// both same size -- the combination is untried).
// Batch 18 R14: asymmetric init list, only m_10 explicit
// (orig this-spill sinks between the first string's size
// and buf[0] stores, state 0 inside the second string,
// state 1 byte store between push 0x7330 and the operator
// new call; both-explicit init list in R13 stayed
// same-size mismatch).
// B19R3: asymmetric init list swapped to m_2c only, on
// the R2 direct base-split strings (orig this-spill
// sinks between first string size and buf[0] stores,
// state 0 inside second string; R2 m_10-only explicit
// init hoisted the spill ahead of the first cap store,
// same size -- first string implicit, second explicit
// is the untried asymmetry).
CUnk00481450::CUnk00481450(char *name) : m_2c()
{
    m_0 = new CAlloc00481450(name);
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_48 = 1;
    memset(m_4d, 0, 0x28);
    m_75 = 0;
    m_79 = 0;
}

// 0x00481510 (dtor: delete sub-object, then string members)
// Round 8: same direct-string layout as the ctor class;
// throw() string dtors destroy inline in reverse order after
// the body under the single EH state 1; funclets 4b1740/4b
// jmp the out-of-line string dtor.
#pragma pack(push, 1)
struct CUnk00481510 {
    CAlloc00481450 *m_0;
    int m_4;
    int m_8;
    int m_c;
    CStr22 m_10; // Batch 18 R8: direct members, see ctor
    CStr22 m_2c;
    // Round 9: throw() dtor (orig keeps EH state 1 through
    // both inline string destructions with no state 0/-1
    // stores; obj R8 tracked them, +12).
    // Batch 18 R4: throw() actually on the outer dtor decl
    // + definition (R3 had it only in this comment; obj
    // still tracked the member destructions stepwise,
    // 154 vs 142).
    // Batch 18 R5: outer throw() REVERTED -- it collapsed
    // the EH frame entirely (94 vs 142; orig keeps the frame
    // with state 1 through body + member destruction).  The
    // fresh lever is the __forceinline string dtor above.
    ~CUnk00481510();
};
#pragma pack(pop)

CUnk00481510::~CUnk00481510()
{
    // Batch 18 R8: field-form m_0, no sub local (orig
    // edi=m_0 loaded before xor ebx, cmp edi,ebx, state 1
    // store, then the calls through edi; the sub local
    // in R6 kept the stepwise member tracking, 154 vs
    // 142).
    // Batch 18 R10: reference alias for m_0 (orig edi=m_0,
    // cmp edi,ebx, state 1, calls through edi, mov [esi],
    // ebx; field form in R9 was 143 vs 142, the earlier
    // pointer local tracked members stepwise).
    // Batch 18 R12: plain pointer local again, now that
    // the R11 throw() operator delete and the nothrow
    // string dtor are in place (orig edi=m_0 loaded before
    // xor ebx, cmp edi,ebx, state 1 dword store, jz, calls
    // through edi, mov [esi],ebx; the pointer local tracked
    // members stepwise only before those two changes, and
    // the R10/R11 reference alias stayed 143 vs 142).
    CAlloc00481450 *sub = m_0;
    if (sub) {
        ((CSub00481510 *)sub)->Method004688A0();
        // Batch 18 R11: free through the throw() operator
        // delete (orig one EH state 1 set before the null
        // cmp and kept through both inline string
        // destructions, no state stores around the free;
        // the plain Helper004A1368 free decl in R10 left
        // the body free looking potentially-throwing,
        // 143 vs 142).  Same alias target 0x004a1368.
        operator delete(sub);
        m_0 = 0;
    }
}

// ---- BitStream RPC packet builders ----
extern char g_sz004BEF20[];
extern char g_sz004BEF68[];
extern char g_sz004BEF9C[];
extern char g_sz004BF9BC[];
extern char g_sz004BF9C0[];
extern char g_sz004B9FC0[];
extern char g_sz004BB324[];
extern char g_sz004BF12C[];
extern char g_sz004BF130[];
extern char g_sz004BB32C[];
extern char g_sz004BE930[];
extern char g_sz004BEF64[];
extern char g_sz004BEF58[];

// 0x00484b70 (send tick count to this player)
#pragma pack(push, 1)
struct CUnk00484B70 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    void Wrap();
};
#pragma pack(pop)

static __forceinline void Write32_00484B70(CBit22 *bs, int v)
{
    bs->Write((char *)&v, 32, 1);
}

void CUnk00484B70::Wrap()
{
    int x = g_p004FC438->Method004933A0();
    CBit22 bs;
    Write32_00484B70(&bs, x);
    ((CNet22S *)g_p004FC438)->Send00493C10(g_sz004BEF20, &bs, m_2d53, 2);
}

// 0x00485d00 (send byte to this player, store it)
#pragma pack(push, 1)
struct CUnk00485D00 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    char _pad2[0x30a7 - 0x2d55];
    unsigned char m_30a7;
    void Wrap(unsigned char v);
};
#pragma pack(pop)

void CUnk00485D00::Wrap(unsigned char v)
{
    m_30a7 = v;
    CBit22 bs;
    CByte22 x;
    x.m_0 = v;
    bs.Write((char *)&x, 8, 1);
    ((CNet22S *)g_p004FC438)->Send00493C10(g_sz004BEF68, &bs, m_2d53, 2);
}

// 0x004881a0 (send zero byte to this object id)
#pragma pack(push, 1)
struct CUnk004881A0 {
    char _pad[0x11];
    unsigned short m_11;
    void Wrap();
};
#pragma pack(pop)

void CUnk004881A0::Wrap()
{
    CBit22 bs;
    CByte22 x;
    x.m_0 = 0;
    bs.Write((char *)&x, 8, 1);
    if (g_p004FC438) {
        ((CNet22S *)g_p004FC438)->Send00493C10(g_sz004BEF9C, &bs, m_11, 5);
    }
}

// 0x00493270 (send flag byte to player id)
struct CUnk00493270 {
    unsigned char m_0;
    void Wrap(int id);
};

void CUnk00493270::Wrap(int id)
{
    if ((unsigned short)id < 1000) {
        CBit22 bs;
        CByte22 x;
        x.m_0 = m_0;
        bs.Write((char *)&x, 8, 1);
        g_p004FC438->Send00493C10(g_sz004BF9C0, &bs, id, 2);
    }
}

// 0x004931b0 (create slot if needed, send flag byte to player id)
#pragma pack(push, 1)
struct CUnk004931B0 {
    unsigned char m_0;
    char _pad[0x361 - 1];
    void *m_361[1000];
    void Method00492F60(int id);
    void Wrap(int id);
};
#pragma pack(pop)

void CUnk004931B0::Wrap(int id)
{
    if ((unsigned short)id < 1000) {
        if (!m_361[(unsigned short)id]) {
            Method00492F60(id);
        }
        CBit22 bs;
        CByte22 x;
        x.m_0 = m_0;
        bs.Write((char *)&x, 8, 1);
        g_p004FC438->Send00493C10(g_sz004BF9BC, &bs, id, 2);
    }
}

// 0x00487c30 (send vehicle id + 0x400 to owner)
#pragma pack(push, 1)
struct CUnk00487C30 {
    char _pad[0x8400];
    void *m_8400[1024];
    char _pad2[0x9800 - (0x8400 + 1024 * 4)];
    unsigned short m_9800;
    void Wrap(int id);
};
#pragma pack(pop)

static __forceinline void Write16_00487C30(CBit22 *bs, int v)
{
    bs->Write((char *)&v, 16, 1);
}

// Round 5: write the ushort local directly -- proven xor+mov16
// materialization (int x = v in R3 and int x = w in R4 both
// gave movzx in 489c40/489d10/485790/485890, each -2 bytes).
static __forceinline void Write16U_22(CBit22 *bs, unsigned short v)
{
    unsigned short w = v;
    bs->Write((char *)&w, 16, 1);
}

void CUnk00487C30::Wrap(int id)
{
    CBit22 bs;
    int x = id + 0x400;
    if (m_8400[(unsigned short)id]) {
        Write16_00487C30(&bs, x);
        ((CNet22S *)g_p004FC438)->Send00493C10(g_sz004B9FC0, &bs, m_9800, 2);
    }
}

// 0x00488b40 (send textdraw id + 0x800, clear shown flag)
struct CUnk00488B40 {
    void *m_0[256];
    char _pad[0xc00 - 256 * 4];
    unsigned char m_c00[256];
    unsigned short m_d00;
    void Wrap(int id);
};

static __forceinline void Write16_00488B40(CBit22 *bs, int v)
{
    bs->Write((char *)&v, 16, 1);
}

void CUnk00488B40::Wrap(int id)
{
    if ((unsigned short)id < 0x100) {
        unsigned short idx = (unsigned short)id;
        void *elem = m_0[idx];
        if (elem) {
            CBit22 bs;
            Write16_00488B40(&bs, id + 0x800);
            if (m_c00[idx]) {
                ((CNet22S *)g_p004FC438)
                    ->Send00493C10(g_sz004BB324, &bs, m_d00, 2);
            }
            m_c00[idx] = 0;
        }
    }
}

// 0x00489c40 (broadcast player id + value, store value)
#pragma pack(push, 1)
struct CUnk00489C40 {
    char _pad[0x64];
    unsigned short m_64;
    char _pad2[0xa6 - 0x66];
    int m_a6;
    void Wrap(int v);
};
#pragma pack(pop)

void CUnk00489C40::Wrap(volatile int v)
{
    CBit22 bs;
    Write16U_22(&bs, m_64);
    // Round 6: volatile parameter (top-level volatile is not
    // mangled) -- orig reloads v from its stack slot for the
    // Write32 temp and again for m_a6 after the send, with no
    // callee-saved copy; plain v in R5 was cached in EDI
    // (push/pop edi, 194 vs 199).
    // Round 5: by-value temp (orig copies v to a stack temp and
    // writes that; direct &v in R4 was -10 bytes).
    Write32_00484B70(&bs, v);
    ((CNet22S *)g_p004FC438)->SendB00493B20(g_sz004BF12C, &bs, m_64,
                                            0xffff, 2);
    m_a6 = v;
}

// 0x00489d10 (send player id + three values to a player)
#pragma pack(push, 1)
struct CUnk00489D10 {
    char _pad[0x64];
    unsigned short m_64;
    void Wrap(int id, int a, int b, int c);
};
#pragma pack(pop)

void CUnk00489D10::Wrap(int id, int a, int b, int c)
{
    CBit22 bs;
    Write16U_22(&bs, m_64);
    Write32_00484B70(&bs, a);
    Write32_00484B70(&bs, b);
    Write32_00484B70(&bs, c);
    g_p004FC438->Send00493C10(g_sz004BF130, &bs, id, 2);
}

// 0x0048a640 (broadcast player id + 16-byte block, store block)
#pragma pack(push, 1)
struct CUnk0048A640 {
    char _pad[0x64];
    unsigned short m_64;
    char _pad2[0xef - 0x66];
    char m_ef[16];
    void Wrap(char *p);
};
#pragma pack(pop)

void CUnk0048A640::Wrap(char *p)
{
    memcpy(m_ef, p, 16);
    CBit22 bs;
    unsigned short w = m_64;
    bs.Write((char *)&w, 16, 1);
    bs.Write2(m_ef, 16);
    ((CNet22S *)g_p004FC438)->SendB00493B20(g_sz004BB32C, &bs, m_64,
                                            0xffff, 2);
}

// 0x00485890 (broadcast player id + value, store value)
#pragma pack(push, 1)
struct CUnk00485890 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    char _pad2[0x3024 - 0x2d55];
    int m_3024;
    void Wrap(int v);
};
#pragma pack(pop)

void CUnk00485890::Wrap(int v)
{
    CBit22 bs;
    m_3024 = v;
    Write16U_22(&bs, m_2d53);
    Write32_00484B70(&bs, v);
    ((CNet22S *)g_p004FC438)->SendAll00493960(g_sz004BE930, &bs, 0xffff, 2);
}

// 0x00485c20 (send two bytes, store combined float)
#pragma pack(push, 1)
struct CUnk00485C20 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    char _pad2[0x30a8 - 0x2d55];
    float m_30a8;
    void Wrap(unsigned char a, unsigned char b);
};
#pragma pack(pop)

void CUnk00485C20::Wrap(unsigned char a, unsigned char b)
{
    CBit22 bs;
    CByte22 x;
    x.m_0 = a;
    bs.Write((char *)&x, 8, 1);
    x.m_0 = b;
    bs.Write((char *)&x, 8, 1);
    ((CNet22S *)g_p004FC438)->Send00493C10(g_sz004BEF64, &bs, m_2d53, 2);
    m_30a8 = (float)(a * 60 + b);
}

// 0x00485790 (notify pools, send player id + value)
#pragma pack(push, 1)
struct CUnk00485790 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    void Wrap(int v);
};
#pragma pack(pop)

void CUnk00485790::Wrap(int v)
{
    CBit22 bs;
    CSub22B *subB = g_p004FC438->m_4;
    subB->Method0046B500(U16_22(m_2d53), (unsigned short)v);
    if (CSub22A *subA = g_p004FC438->m_0) {
        subA->Method0046E1C0(U16_22(m_2d53), (unsigned short)v);
    }
    Write16U_22(&bs, m_2d53);
    Write16_00487C30(&bs, v);
    ((CNet22S *)g_p004FC438)->SendC00493A40(g_sz004BEF58, &bs,
                                            m_2d53, 2);
}

// 0x00496170 / 0x00496240 (broadcast byte, mirror to console var)
extern char g_sz004BFF34[];
extern char g_sz004BFE0C[];
extern char g_sz004BFE00[];
extern char g_sz004BE93C[];
extern char g_sz004B6DA4[];
extern char g_sz004BF874[];

#pragma pack(push, 1)
struct CUnk00496170 {
    char _pad[0x59];
    unsigned char m_59;
    void SendAll00493960(const char *rpc, CBit22 *bs, int id, int type);
    void Wrap(unsigned char v);
};
#pragma pack(pop)

void CUnk00496170::Wrap(unsigned char v)
{
    CBit22 bs;
    CByte22 x;
    char buf[256];
    m_59 = v;
    x.m_0 = v;
    bs.Write((char *)&x, 8, 1);
    SendAll00493960(g_sz004BFF34, &bs, 0xffff, 2);
    Helper0049F710(buf, g_sz004BFE0C, m_59, 0);
    g_p004FC43C->SetStringVariable(g_sz004BFE00, buf);
}

#pragma pack(push, 1)
struct CUnk00496240 {
    char _pad[0x5d];
    unsigned char m_5d;
    void SendAll00493960(const char *rpc, CBit22 *bs, int id, int type);
    void Wrap(unsigned char v);
};
#pragma pack(pop)

void CUnk00496240::Wrap(unsigned char v)
{
    CBit22 bs;
    char buf[128];
    CByte22 x;
    m_5d = v;
    x.m_0 = v;
    bs.Write((char *)&x, 8, 1);
    SendAll00493960(g_sz004BE93C, &bs, 0xffff, 2);
    Helper0049F710(buf, g_sz004B6DA4, m_5d);
    g_p004FC43C->SetStringVariable(g_sz004BF874, buf);
}

// 0x00496310 (broadcast float, mirror to console var)
extern char g_sz004BF420[];
extern char g_sz004BF880[];
extern char g_sz004BFF38[];

#pragma pack(push, 1)
struct CUnk00496310 {
    char _pad[0x62];
    float m_62;
    void SendAll00493960(const char *rpc, CBit22 *bs, int id, int type);
    void Wrap(float v);
};
#pragma pack(pop)

void CUnk00496310::Wrap(float v)
{
    m_62 = v;
    CBit22 bs;
    char buf[128];
    int x = *(int *)&m_62;
    bs.Write((char *)&x, 32, 1);
    Helper0049F710(buf, g_sz004BF420, (double)m_62);
    g_p004FC43C->SetStringVariable(g_sz004BF880, buf);
    SendAll00493960(g_sz004BFF38, &bs, 0xffff, 2);
}

// 0x00495be0 (send value + string to player)
extern char g_sz004BFF2C[];

struct CUnk00495BE0 {
    void Send00493C10(const char *rpc, CBit22 *bs, int id, int type);
    void Wrap(int id, int v, char *s);
};

void CUnk00495BE0::Wrap(int id, int v, char *s)
{
    CBit22 bs;
    int len = strlen(s);
    int x = v;
    bs.Write((char *)&x, 32, 1);
    x = len;
    bs.Write((char *)&x, 32, 1);
    bs.Write2(s, len);
    Send00493C10(g_sz004BFF2C, &bs, id, 3);
}

// 0x00495ae0 / 0x00495cc0 (format string, send value + string)
struct CUnk00495AE0 {
    void Send00493C10(const char *rpc, CBit22 *bs, int id, int type);
    void __cdecl Wrap(int id, int v, const char *fmt, ...);
};

void __cdecl CUnk00495AE0::Wrap(int id, int v, const char *fmt, ...)
{
    char buf[1024];
    memset(buf, 0, sizeof(buf));
    Helper004A3359(buf, fmt, (void *)(&fmt + 1));
    CBit22 bs;
    int len = strlen(buf);
    int x = v;
    bs.Write((char *)&x, 32, 1);
    x = len;
    bs.Write((char *)&x, 32, 1);
    bs.Write2(buf, len);
    Send00493C10(g_sz004BFF2C, &bs, id, 3);
}

struct CUnk00495CC0 {
    void SendAll00493960(const char *rpc, CBit22 *bs, int id, int type);
    void __cdecl Wrap(int v, const char *fmt, ...);
};

void __cdecl CUnk00495CC0::Wrap(int v, const char *fmt, ...)
{
    char buf[1024];
    memset(buf, 0, sizeof(buf));
    Helper004A3359(buf, fmt, (void *)(&fmt + 1));
    CBit22 bs;
    int len = strlen(buf);
    int x = v;
    bs.Write((char *)&x, 32, 1);
    x = len;
    bs.Write((char *)&x, 32, 1);
    bs.Write2(buf, len);
    SendAll00493960(g_sz004BFF2C, &bs, 0xffff, 3);
}

// 0x00486580 (write vector length, then normalized components)
extern float g_f004BEF7C;
extern float g_f004BE484;

struct CUnk00486580 {
    void Write(char *data, int bits, int a);
    void Method004845A0(float v);
    void Wrap(float x, float y, float z);
};

void CUnk00486580::Wrap(float x, float y, float z)
{
    float len = (float)sqrt(x * x + y * y + z * z);
    float tmp = len;
    Write((char *)&tmp, 32, 1);
    if (len > g_f004BEF7C) {
        float scale = g_f004BE484 / len;
        Method004845A0(x * scale);
        Method004845A0(y * scale);
        Method004845A0(z * scale);
    }
}

// 0x004844b0 (write sign bits + compressed magnitudes)

// Batch 18 R11: b parameter as a float/int union (orig
// all three magnitude temps live in the b parameter
// slot: first store after push 1/0x10 + mov ecx,esi
// before its lea, writes 2/3 lea/push that slot before
// the store; a separate mag local in R8-R10 took its
// own slot and kept one scheduling for all three, same
// size).  Symbol changes, see report.
union CMag004844B0 {
    float f;
    int i;
};

struct CUnk004844B0 {
    void Write(char *data, int bits, int a);
    void Write0();
    void Write1();
    __forceinline void Write16(int v)
    {
        // Round 6: explicit temp copy (Write16U-family local):
        // orig stores the first magnitude temp after push
        // 1/0x10 and mov ecx,esi, as in writes 2/3; writing
        // &v directly in R5 let the first store sink ahead of
        // push 0x10 (same size, +0x90 scheduling only).
        // Batch 18 R3: write through the parameter slot
        // itself for writes 2/3 (orig lea temp / push temp /
        // mov ecx,esi / store temp into the reused b slot;
        // the R2 volatile temp local still scheduled the
        // store ahead of the pushes, same size).
        Write((char *)&v, 16, 1);
    }
    // Batch 18 R7: pointer+value helper for writes 2/3
    // (orig push 1/0x10, lea temp, push temp, mov ecx,esi,
    // then the magnitude store into the b slot; R6 mag
    // reference assignment-then-Write scheduled the store
    // ahead of the lea/push, same size).
    __forceinline void Write16At(int *p, int v)
    {
        *p = v;
        Write((char *)p, 16, 1);
    }
    // B19R4: non-static member helper computing the
    // magnitude itself (orig push 1 / push 0x10 /
    // mov ecx,esi, then store into b slot, lea/push it;
    // R3 static MagAddr still stored between the pushes,
    // same size -- the member helper needs ecx=this,
    // which should be set up before its inlined store
    // and reused for Write).
    __forceinline char *MagPtr(CMag004844B0 &b)
    {
        // B19R5: volatile store inside MagPtr (orig push
        // 1 / push 0x10 / mov ecx,esi, then the b-slot
        // store and lea/push; R4 plain member-helper
        // store still landed at +0x90 ahead of push 0x10,
        // same size -- a volatile store should not sink
        // ahead of the call arg setup; writes 2/3 keep
        // plain stores, their lea-first order differs).
        *(volatile int *)&b.i = (int)(fabs(b.f) * 65535.0);
        return (char *)&b.i;
    }
    // B19R8: magnitude helper taking the float itself
    // (RakNet WriteNormQuat shape: sign bits, then
    // Write((unsigned short)(fabs(x)*65535)) per axis;
    // orig push 1 / push 0x10 / mov ecx,esi, then the
    // b-slot store, lea/push it; R7 comma+pointer store
    // still landed between push 1 and push 0x10 at
    // +0x90 -- computing the magnitude inside the
    // inlined helper puts its temp in the b slot and
    // the inner Write arg setup ahead of the store).
    // Sole caller: first magnitude in Wrap below.
    __forceinline void WriteMag(float f)
    {
        int v = (int)(fabs(f) * 65535.0);
        Write((char *)&v, 16, 1);
    }
    // B19R9: faithful RakNet BitStream::Write<T> mirror
    // (WriteNormQuat: Write((unsigned short)(fabs(x)*
    // 65535.0)); orig push 1 / push 0x10 / mov ecx,esi,
    // then the b-slot store, lea/push it; R8 WriteMag
    // float helper with an int local stored into the
    // a slot between push 1 and push 0x10 at +0x90,
    // same size -- the ushort template parameter slot
    // should reuse the dead b slot and its arg setup
    // should seat ahead of the store, as writes 2/3
    // already do direct).  Sole caller: first
    // magnitude in Wrap below.
    template <class T> __forceinline void WriteT(T var)
    {
        Write((char *)&var, sizeof(T) * 8, 1);
    }
    void Wrap(float a, CMag004844B0 b, float c, float d);
};

void CUnk004844B0::Wrap(float a, CMag004844B0 b, float c, float d)
{
    // Round 9: first magnitude stored through the b param
    // slot itself (orig push 1/0x10, mov ecx,esi,
    // mov [esp+0x14],eax = b slot, lea eax,[esp+0x14];
    // the R8 point-of-use local took the a slot and stored
    // ahead of push 0x10). Writes 2/3 keep the helper.
    if (a < 0.0) {
        Write1();
    } else {
        Write0();
    }
    if (b.f < 0.0) {
        Write1();
    } else {
        Write0();
    }
    if (c < 0.0) {
        Write1();
    } else {
        Write0();
    }
    if (d < 0.0) {
        Write1();
    } else {
        Write0();
    }
    // Batch 18: volatile slot store (orig store after
    // push 1/0x10 + mov ecx,esi; obj stored before pushes).
    // Batch 18 R4: int reference alias of the b slot (orig
    // push 1/0x10, mov ecx,esi, store b slot, lea eax,b
    // slot, push eax; R3 volatile cast store still landed
    // ahead of the pushes, same size).
    // Batch 18 R6: Write16 helper for the first magnitude
    // only, b-slot reference for writes 2/3 (orig first
    // store lands after push 1/0x10 + mov ecx,esi before
    // its lea, writes 2/3 lea/push the b slot before the
    // store; R5 reference-for-all kept one scheduling for
    // all three, same size).
    // Batch 18 R8: plain mag local, declaration-init for
    // the first magnitude and assignments for writes 2/3
    // (orig first store lands after push 1/0x10 + mov
    // ecx,esi before its lea, writes 2/3 lea/push the
    // slot before the store; helper-param and reference
    // forms in R4-R7 kept one scheduling for all three,
    // same size).
    // Batch 18 R9: __assume sequencing on the first
    // magnitude only (orig first store lands after push
    // 1/0x10 + mov ecx,esi before its lea, writes 2/3
    // lea/push the slot before the store; plain mag
    // local in R8 kept one scheduling for all three,
    // same size).
    // Batch 18 R10: volatile mag local (orig first store
    // after push 1/0x10 + mov ecx,esi before its lea,
    // writes 2/3 lea/push the slot before the store;
    // __assume in R9 kept one scheduling, same size).
    // Batch 18 R14: first magnitude through Write16At,
    // writes 2/3 direct below (orig first store after
    // push 1/0x10 + mov ecx,esi before its lea, writes
    // 2/3 lea/push the b slot before the store; direct
    // first + helper 2/3 in R13 stayed same-size).
    // Batch 19 R1: first magnitude through the Write16
    // value helper, writes 2/3 direct (orig first store
    // after push 1/0x10 + mov ecx,esi into the b slot,
    // then lea/push that slot; Write16At pointer form in
    // Batch 18 R14 stored ahead of push 0x10, same size).
    // Batch 19 R2: assignment expression inside the
    // address-of for the first magnitude (orig push 1 /
    // push 0x10 / mov ecx,esi, then the store into the
    // b slot, lea/push that slot; R1 Write16 value helper
    // stored ahead of the pushes, same size -- right-to-
    // left arg evaluation should push 1/0x10 before the
    // assignment store).
    // B19R3: first magnitude through MagAddr as the
    // pointer argument (orig push 1 / push 0x10 / mov
    // ecx,esi, then store into b slot, lea/push it; R2
    // assignment-in-address-of still stored between
    // push 1 and push 0x10, same size -- right-to-left
    // arg evaluation should push 1/0x10 and set ecx
    // before the inlined helper body stores).
    // B19R6: magnitude precomputed into a register
    // local, comma-operator first argument (orig
    // push 1 / push 0x10 / mov ecx,esi, then the
    // b-slot store, lea/push it; R5 MagPtr volatile
    // store still landed between push 1 and push
    // 0x10, same size -- right-to-left evaluation
    // should push both constants before the comma
    // assignment in the first argument runs).
    // B19R8: first magnitude through WriteMag(float)
    // above (R7 comma+pointer store still landed
    // between push 1 and push 0x10 at +0x90, same size).
    // B19R10: WriteT for all three magnitudes, faithful
    // RakNet WriteNormQuat (orig all three ushort temps
    // reuse the b/x slot at [esp+0x14]; R9 first-only
    // WriteT seated its temp in the dead a/w slot at
    // [esp+0x10] while direct b.i writes 2/3 matched,
    // same size -- with all three temps from the same
    // template the allocator should reuse one slot, and
    // x is the first magnitude's source slot).
    WriteT((unsigned short)(fabs(b.f) * 65535.0)); // B19R9/R10
    // Batch 18 R5: writes 2/3 also through the b-slot mag
    // reference (orig lea ecx/edx,[esp+0x14] = b slot after
    // push 1/0x10, push lea, mov ecx,esi, then the mag store
    // into that slot; R4 Write16 helper param slot scheduled
    // the store ahead of the lea, same size 240).
    // Batch 18 R13: writes 2/3 through the Write16At
    // pointer+value helper on the b slot (orig lea/push
    // the slot and mov ecx,esi before the magnitude
    // store there, while the first store lands before
    // its lea; direct b.i stores for all three in R12
    // kept one scheduling, same size).
    WriteT((unsigned short)(fabs(c) * 65535.0)); // B19R10: above
    WriteT((unsigned short)(fabs(d) * 65535.0)); // B19R10: above
}

// 0x00487730 (reset player state, respawn helpers)
struct CPool00487730 {
    void Method00465EA0(unsigned short id);
};

#pragma pack(push, 1)
struct CVec00487730 {
    int m_0;
    int m_4;
    int m_8;
};

struct CUnk00487730 {
    char _pad[0x84];
    CVec00487730 m_84;
    /* B20R45: direct m_a2 field for the 484290 dummy
       below (orig call 484290, push 8, call 483630
       with no mov ecx,esi reload; static decl B20R44
       grew obj 168->169).  Direct member stores in
       the same-TU dummy are the shape known-callee
       ECX tracking works on; overlay-reference
       stores B20R42/B20R43 did not convey it. */
    char _pad2a[0xa2 - 0x90];
    unsigned char m_a2;
    char _pad2[0x2cf9 - 0xa3];
    int m_2cf9;
    CVec00487730 m_2cfd;
    char _pad3[0x2d53 - 0x2d09];
    unsigned short m_2d53;
    char _pad4[0x2f61 - 0x2d55];
    int m_2f61[10];
    char _pad5[0x2ff3 - (0x2f61 + 40)];
    CVec00487730 m_2ff3;
    char _pad6[0x301b - 0x2fff];
    int m_301b;
    char _pad7[0x3022 - 0x301f];
    unsigned short m_3022;
    char _pad8[0x3075 - 0x3024]; /* B20R45: see m_a2 */
    unsigned char m_3075;
    void Method00486270(int i);
    void Method00484290(int a);
    /* B20R44: static decl for 483630 (orig push 8/call
       483630 with no mov ecx,esi reload after call
       484290; obj 168 vs orig 166, +0xd disp 95 vs 93,
       the +2 reload unchanged by dummy-body doses
       B20R39-B20R43).  A static member call emits
       exactly push/call, ecx still holds this from
       the 484290 setup as in orig. */
    void Method00483630(unsigned char a); /* B20R45: member form restored, static B20R44 grew obj 168->169; orig push 8/call with ecx=this already set */
    // B19R12: shaped inline copy helper, params in
    // z/x/y order (orig loads z/x/y into ECX/EDX/EAX,
    // z pair, push 0/mov ecx,esi, x/y dest-grouped;
    // R11 aggregate temp lea'd edi and colored z=EAX,
    // same size, and named/volatile/frame temps all
    // rotated -- param-order claimants should seat
    // z=ecx/x=edx/y=eax by first store use).
    // Sole caller: Wrap below.
    // B19R14: natural x/y/z parameter order (orig
    // loads z/x/y into ECX/EDX/EAX, z pair first;
    // R12 z/x/y params still rotated colors at
    // +0x4a/+0x51/+0x56 same size -- claimant order
    // x/y/z should seat z in ecx by elimination).
    // B20R3: register on all three params (orig loads
    // z=ECX/x=EDX/y=EAX up front, z pair, push 0/mov
    // ecx,esi, x/y stores; register z alone in B20R2
    // still rotated at +0x4a/+0x51/+0x56/+0x57 same
    // size -- claimant order x/y/z should seat the
    // three volatile regs by elimination, z in ecx).
    // B20R4: z/y/x parameter order (orig loads
    // z=ECX/x=EDX/y=EAX; register x/y/z in B20R3
    // still rotated at +0x4a/+0x51/+0x56 same size,
    // as did z/x/y in B19R12 -- z/y/x is the untried
    // permutation, claimant order should seat z in
    // ecx by first store use).
    // B20R6: y/x/z parameter order (orig loads
    // z/x/y into ECX/EDX/EAX, z pair, push 0/mov
    // ecx,esi, x/y dest-grouped; z/y/x register
    // params + source-grouped stores B20R5 still
    // colored z=EAX/y=EDI, exact size -- right-to-
    // left arg evaluation of a y/x/z call loads
    // z, then x, then y, matching orig load order;
    // this permutation was untried).
    // B20R10: register dose dropped, plain y/x/z params
    // (orig loads z/x/y into ECX/EDX/EAX, z pair, push
    // 0/mov ecx,esi, x/y dest-grouped; register y/x/z
    // B20R6 colored z=EAX/y=EDI with push 0 ahead of
    // the z pair, exact size -- plain params were only
    // tried in z/x/y and x/y/z orders, plain y/x/z
    // right-to-left evaluation loads z/x/y and should
    // seat them ecx/edx/eax by evaluation order).
    __forceinline void Copy00487730(int y, int x, int z) /* R146: plain Copy params, register dropped on R144/R145 skeleton (exact 166 z/x/y rotation; orig loads z=ECX/x=EDX/y=EAX 0x487779-85, push 0/mov ecx,esi between pairs 0x487797-99; x/y/z short-lived caller-saved in orig, R142 register hints predate R144/R145 skeleton). Confirm 166 z/x/y=ecx/edx/eax push 0 between pairs; refute rotation persists/size moves, restore register. */
    {
        // B20R5: x/y stores source-grouped (x pair,
        // then y pair) instead of dest-grouped
        // (orig loads z=ECX/x=EDX/y=EAX, z pair,
        // push 0/mov ecx,esi, then 84/88/2cfd/2d01;
        // z/y/x register params B20R4 still rotated
        // colors -- first-use order x-then-y should
        // seat x=edx/y=eax while the scheduler
        // reorders the independent stores to orig).
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        m_84.m_0 = x; /* R140: dest-grouped x/y stores in revived Copy helper */
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
    }
    void Wrap();
};
#pragma pack(pop)

// Same-TU body (noinline): orig has no mov ecx,this before the
// Method00483630 call, so the original TU defined 0x00484290
// alongside and VC7.1 knew it preserves ECX (stores via ECX only).
/* B20R38: faithful 0x00484290 body instead of the fake
   m_2cf9=a store (orig 484290: push arg, call 4841a0
   with ecx=this, cmp eax,-1; -1: and byte [ecx+0xa2],
   0xc0; else mov [eax+ecx+0x3068],dl / mov [ecx+0x3075],
   dl -- it never touches m_2cf9, yet orig Wrap stores
   m_2cf9=1 right before call(0) and loads z/x/y into
   ECX/EDX/EAX with push 0/mov ecx,esi between the z
   pair and x/y pairs; obj fake body colors z=EAX/y=EDI
   and hoists push 0 ahead of the z pair at +0x4a/+0x56/
   +0x5b, exact size, as did every local/param shape.
   The real body's byte stores through this and ECX
   preservation are the alias/scheduling facts the
   orig compiler had; restoring them should reseat
   z=ecx/x=edx/y=eax and the arg setup). */
/* B20R39: 0x004841a0 as a local noinline __stdcall
   leaf with its exact switch mapping (orig 4841a0:
   movzx eax,byte [esp+4], cmp 0x2e, jump table,
   eax-only, ret 4 -- it preserves ECX, so 484290
   preserves ECX and orig Wrap needs no mov ecx,esi
   reload before Method00483630(8); the member-form
   unknown dummy call made Wrap reload ecx, obj 168
   vs orig 166, +0xd jne disp 95 vs 93). */
/* B20R41: forceinline Find into the noinline
   Method00484290 dummy (orig Wrap: push 0/mov
   ecx,esi, x/y stores, call 484290, push 8, call
   483630 with NO mov ecx,esi reload -- 484290
   preserves ECX; obj 168 vs orig 166, +0xd jne
   disp 95 vs 93, the +2 reload.  The noinline
   stdcall Find leaf B20R39 left a call inside
   484290 whose ECX preservation VC7.1 does not
   propagate to Wrap; inlining the switch makes
   484290 a call-free byte-store body through
   ECX, so Wrap should drop the reload.  Dummy
   body only; matched 484290 is in smallfuncs5. */
static __forceinline int
Find00487730(unsigned char c)
{
    switch (c) {
    case 0: case 1: return 0;
    case 2: case 3: case 4: case 5: case 6:
    case 7: case 8: case 9: return 1;
    case 22: case 23: case 24: return 2;
    case 25: case 26: case 27: return 3;
    case 28: case 29: case 32: return 4;
    case 30: case 31: return 5;
    case 33: case 34: return 6;
    case 35: case 36: case 37: case 38: return 7;
    case 16: case 17: case 18: case 39: return 8;
    case 41: case 42: case 43: return 9;
    case 10: case 11: case 12: case 13:
    case 14: case 15: return 10;
    case 44: case 45: case 46: return 11;
    case 40: return 12;
    default: return -1;
    }
}
__declspec(noinline) void CUnk00487730::Method00484290(int a)
{
    /* B20R42: member-field stores through a local
       overlay struct instead of byte-pointer casts
       (orig Wrap: call 484290, push 8, call 483630
       with no mov ecx,esi reload -- same-TU callee
       preserves ECX; obj 168 vs orig 166, +0xd jne
       disp 95 vs 93, the +2 reload, unchanged by
       forceinline Find B20R41).  Known-callee ECX
       tracking in this repo works for member-store
       bodies (smallfuncs.cpp Init); computed
       byte-pointer writes may defeat it.  Same
       offsets 0xa2/0x3068/0x3075, same values. */
    struct Overlay00487730 {
        char _pad[0xa2];
        unsigned char m_a2;
        char _pad2[0x3068 - 0xa3];
        unsigned char m_3068[0xd];
        unsigned char m_3075;
    };
    /* B20R43: straight-line byte-store dummy body,
       switch/branch dropped (orig call 484290, push
       8, call 483630 with no mov ecx,esi reload --
       same-TU callee preserves ECX; obj 168 vs orig
       166, +0xd jne disp 95 vs 93, the +2 reload,
       unchanged by overlay B20R42 / forceinline Find
       B20R41 / stdcall leaf B20R39).  Known-callee
       ECX tracking in this repo works for simple
       member-store bodies (smallfuncs.cpp Init);
       the inlined switch + variable-index store
       defeats it.  Dummy only; real 484290 matched
       in smallfuncs5. */
    /* B20R48: single direct member store dummy, m_a2 read-modify-write dropped (orig call 484290/push 8/call 483630, no mov ecx,esi reload; obj 168 vs 166, +0xd disp 95 vs 93; two-store direct dummy B20R47 inert, as were overlay/switch/staticmethod forms). The m_a2 &= load/store is the only read in the dummy and may defeat known-callee ECX-preservation tracking; a lone byte store through ECX is the minimal body that tracking works on (smallfuncs.cpp Init stores only). Dummy only; real 484290 matched in smallfuncs5. */
    /* B20R49: dummy stores to a static local, not through ECX (orig call 484290/push 8/call 483630 with no mov ecx,esi reload; obj 168 vs 166, +0xd disp 95 vs 93; single member-store dummy B20R48 inert, as were overlay/switch/static-decl forms -- every prior dummy body wrote through this/ECX). A body that never touches ECX at all is the clearest known-callee ECX-preservation case; static local has no init guard, call retained. Dummy only; real 484290 matched in smallfuncs5. */
    static int s_dummy00487730;
    s_dummy00487730 = a;
}

/* R84: Pentium Pro scheduling for this Wrap only (orig loads z/x/y into ECX/EDX/EAX in that order, z pair, push 0/mov ecx,esi, x/y dest-grouped, m_3022/m_2cf9, call 484290; obj exact 166 but load/push scheduling still rotated through decl-order/volatile/comma/barrier/call-resequence R83 forms). Optimize x is the untried scheduling-model axis; restored after Wrap below. */
/* B20R89: size-favour scheduling replaces optimize-x for this Wrap only (orig loads z/x/y into ECX/EDX/EAX in that order at 0x487779-0x48778b, z pair, push 0/mov ecx,esi between pairs, x/y dest-grouped; obj exact 166 but load/push scheduling still rotated through barrier-free R87 and dest-grouped R88 on the optimize-x R84 base). Optimize s is the untried cost-model axis here (/O2 default is t; x was inert); restored after Wrap below. Confirm: 166 with orig load order/colors and push between pairs; refute: rotation persists. */
/* B20R90: assume-no-aliasing added for this Wrap only (orig loads z/x/y into ECX/EDX/EAX in that order at 0x487779-0x48778b, z pair, push 0/mov ecx,esi between pairs, x/y dest-grouped; obj exact 166 but load/push scheduling still rotated on the barrier-free R87, dest-grouped R88 and optimize-s B20R89 base, optimize-x R84 inert). Aliasing model never changed for this unit: no-alias frees the m_2ff3 loads and m_84/m_2cfd stores from assumed aliasing with each other and the dummy call between the pairs, so loads should seat z/x/y in ecx/edx/eax with push 0 between pairs. Restored by existing optimize("",on) after Wrap. Confirm: 166 with orig load order/colors and push between pairs; refute: rotation persists or size changes. */
#pragma optimize("t", on) /* B20R95 0x00487730: speed t replaces size s Wrap (orig loads z/x/y ECX/EDX/EAX, z pair, push0/mov ecx,esi between pairs, dest-grouped x/y; obj exact 166 scheduling rotated, s since B20R89 never removed after a B20R90/w B20R91/comma B20R93/g B20R94 layered, t never scoped though orig /O2 speed. Confirm 166 orig load order/colors push between pairs; refute rotation/size change) */
#pragma optimize("a", on)
/* B20R91 0x00487730: assume-no-aliasing-across-calls added for this Wrap only (orig loads z/x/y into ECX/EDX/EAX at 0x487779-0x48778b, z pair, push 0/mov ecx,esi between pairs, x/y dest-grouped after, call 484290 only after m_3022/m_2cf9; obj exact 166 but load/push scheduling still rotated on optimize-s B20R89 plus no-alias B20R90, optimize-x R84 inert). The across-call aliasing model is untried here: x/y values loaded before the sequenced dummy call and stored after it are freed from assumed clobbering by that call, so their loads should seat x=edx/y=eax beside z=ecx with push 0 between pairs instead of rotating around the call node. Restored by existing optimize("",on) after Wrap. Confirm: 166 with orig load order/colors and push between pairs; refute: rotation persists or size changes. */
#pragma optimize("w", on)
/* B20R94 0x00487730: global optimization g added this Wrap only (orig loads z/x/y ECX/EDX/EAX 0x487779-8b, z pair, push0/mov ecx,esi between pairs, dest-grouped x/y, call 484290; obj exact 166 scheduling rotated on s R89/a R90/w R91/comma R93, x R84 inert, g never here though added neighbour 483aa0 R91). Global alloc/CSE may seat z short-lived ecx, x/y edx/eax orig order. Restored by existing optimize("",on). Confirm 166 orig order; refute rotation/size change. */
/* B20R98 optimize y Wrap no ebp frame orig */
#pragma optimize("g", on)
#pragma optimize("y", on)
#pragma optimize("i", on) /* B20R129: add i inline-expansion, tawgy only i never scoped (exact 166 rotated z/x/y scheduling, orig loads z/x/y ecx/edx/eax 0x487779). Confirm 166 orig load order; refute inert. */
#pragma optimize("x", on) /* B20R130: add x Pentium-Pro scheduling on top of tawgyi (x tried alone R84 inert, dropped for s R89 then t R95, never layered with a/w/g/y/i; orig loads z/x/y into ecx/edx/eax 0x487779-85, z pair, push 0/mov ecx,esi between pairs, dest-grouped x/y, obj exact 166 scheduling rotated). Scheduling-model axis over the current claimant skeleton. Restored by existing optimize("",on) after Wrap. Confirm 166 orig load order/colors, push0 between pairs; refute rotation persists/size changes. */
#pragma optimize("", on) /* R139 0x00487730: plain command-line /O2 restored for Wrap, scoped tawgyix stack above dropped as a whole (a/w/x are not in VC7.1 /O2; each letter was inert alone/layered R84-R130 on older skeletons, full removal on the current unsigned-store/comma skeleton untried; orig loads z/x/y ecx/edx/eax 0x487779-85, z pair, push 0/mov ecx,esi between pairs, obj exact 166 rotated). Confirm 166 orig load order/colors, push0 between pairs; refute rotation persists/size changes. Existing optimize("",on) after Wrap keeps TU mates unchanged. */
void CUnk00487730::Wrap()
{
    /* B20R103: early-return guard polarity, body in bare block (orig test eax,eax/jz 0x4877d4 epilogue 0x487739-3b, body fallthrough, push ebx/edi only inside body at 0x487753-54, z/x/y ECX/EDX/EAX 0x487779-8b; obj exact 166 scheduling rotated thru R102 named pool + R101 chained x/y + tawgy pragmas, positive if(m_301b){body} nesting kept through every dose). Negated guard + bare block is a distinct IL block boundary: pool/ebx/edi claimants born in straight-line code after a return edge, not inside a taken branch, which may reseat entry pressure feeding z/x/y rotation while jz-to-epilogue layout is preserved. Confirm: 166, jz epilogue, orig load order/colors, push0 between pairs; refute: rotation persists or size/layout changes. */
    if (m_301b != 0) { /* B20R161: explicit nonzero test on restored positive guard, bare truthiness thru R159 guard flip (exact 166 z/x/y rotation; orig mov eax,[esi+0x301b]/test eax,eax/jz epilogue 0x487733-3b, loads z=ECX x=EDX y=EAX 0x487779-85, push 0/mov ecx,esi between pairs; explicit !=0 never in unit). Comparison node reseeds guard claimant nesting into tail without changing branch. Confirm 166 orig load order/colors push 0 between pairs; refute rotation persists or size moves. */ /* R159: positive guard restored on current base, early-return+bare block since B20R103 (positive nesting only on pre-R103 base, R104-R158 doses all on early-return form; exact 166 z/x/y rotation; orig test/jz epilogue 0x487739-3b, loads z=ECX x=EDX y=EAX 0x487779-85, push 0/mov ecx,esi between pairs). Guard-form flip renumbers claimant nesting into tail. Confirm 166 orig load order/colors push 0 between pairs; refute rotation persists or size moves. */
        register CPool00487730 * const pool((CPool00487730 *)g_p004FC438->m_8); /* R155: direct-init pool (copy-init since B20R102, register-const B20R114; direct-init only trio R150 never pool; orig pool=ecx 0x487741-47 before pid load, z/x/y=ECX/EDX/EAX 0x487779-85, push 0/mov ecx,esi between pairs; obj exact 166 rotated). Confirm=166 orig order/colors push 0 between pairs; refute=rotation persists/size moves. Same value/order. */ /* B20R114: register-const pool (orig pool ecx first 0x487741, obj166 rotated thru R113, register/const never on pool). Confirm 166 orig order; refute rotation/size move. */ /* B20R102: named pool temp for the first call, inline global-deref cast before (orig mov ecx,[0x4fc438]/mov ecx,[ecx+8] 0x487741-47 pool seated in ecx BEFORE xor eax/mov ax,[esi+0x2d53] pid load and push ebx/push edi/push eax; obj exact 166 but scheduling rotated thru R101 chained x/y + R100 grouped decl + tawgy pragmas; a named pool local was never declared in this unit -- every dose was on the z/x/y tail, slot walk or pragmas). A distinct pool claimant born at the branch top should pin the ecx pool load ahead of the pid load/pushes exactly as orig and change entry register pressure feeding the z/x/y rotation. Same value/order/semantics, no frame/EH/mangling change. Confirm: 166 with pool loads before pid load and orig z/x/y load order; refute: rotation persists or size changes. */
        /* R148: pid local dropped, see call below */ /* R132 */ /* R120: register-const pid, const-only since R112 (orig pool ecx 0x487741, xor eax/mov ax,pid, push ebx/edi/eax, call, z/x/y ECX/EDX/EAX push0 between pairs; obj166 exact rotated thru R119; register never on pid claimant). Register eax claimant renumbers entry pressure feeding z/x/y. Confirm 166 orig order; refute rotation/size move. */ /* B20R112: const pid temp, plain named pid R106 before (orig pool ecx 0x487741-47, xor eax/mov ax,[esi+0x2d53] pid, push ebx/edi/eax, call, z/x/y ECX/EDX/EAX 0x487779-85, push0/mov ecx,esi between pairs; obj exact 166 scheduling rotated thru R111 ptr-arith z stores + R110 x/y stores + R109 register slot-walk; const never on this pid claimant). Const short-lived eax claimant renumbers entry pressure feeding z/x/y rotation. Same value/order, no frame/EH/mangling change. Confirm 166 orig load order/colors, push between pairs; refute rotation persists/size changes. */ /* B20R106: named pid temp born after pool decl R102 (orig mov ecx,[0x4fc438]/mov ecx,[ecx+8] pool 0x487741-47 seated first, then xor eax,eax/mov ax,[esi+0x2d53] pid 0x48774a-4c, push ebx/push edi/push eax, call 0x487756; obj exact 166 scheduling rotated thru R105 for-loop + R103 guard + R102 named pool + chained x/y R101 + tawgy pragmas; pid was never a named claimant, inline arg evaluation lets VC load it ahead of the pool chain or rotate it into the entry pressure feeding the z/x/y rotation). A distinct pid claimant born between pool and call should pin pool=ecx then pid=eax load order and reseat entry homes. Same value/order/semantics, no frame/EH/mangling change. Confirm: 166, pool loads before pid load, orig z/x/y load order/colors, push0 between pairs; refute: rotation persists or size changes. */
        __assume(pool); /* R121: assume(pool) before first call, assume(this) only R119 in unit (orig pool ecx 0x487741, xor eax/mov ax,pid, push ebx/edi/eax, call, z/x/y ECX/EDX/EAX push0 between pairs; obj166 exact rotated thru R120 register-const pid). Sequenced node on ecx pool claimant renumbers entry pressure feeding z/x/y rotation. Confirm 166 orig order; refute rotation/size move. */
        pool->Method00465EA0(m_2d53); /* R148: pid claimant dropped, field direct (exact 166 z/x/y rotation; register-const pid since R120/R132, direct arg only pre-R102 pool/Copy/plain skeleton; orig xor eax/mov ax,[esi+0x2d53]/push eax 0x48774a-55, no pid claimant feeding tail pressure). Confirm 166 orig z/x/y colors push0 between pairs; refute rotation persists/size moves, restore pid. */
        // Batch 18 R11: explicit slot-pointer walk (orig
        // lea ebx,[esi+0x2f61] once, cmp dword [ebx],0,
        // inc edi / add ebx,4 / cmp edi,0xa / jl; the
        // indexed m_2f61[i] form in R10 recomputed the
        // element address in the loop, 168 vs 166).
        // Batch 18 R12: do-while slot walk (orig loop
        // head is the cmp dword [ebx],0 itself with no
        // entry test/jump or pad, tail inc edi / add
        // ebx,4 / cmp edi,0xa / jl back to the head; the
        // R11 for-form slot walk stayed 168 vs 166).
        // Batch 19 R1: counter declared before the slot
        // pointer (orig xor edi,edi before lea ebx,
        // [esi+0x2f61] at the loop setup; slot-first in
        // Batch 18 R12 emitted the lea first, same size).
        { register int *slot; /* R165: slot/i lifetime inner block */ /* B20R115: split slot/i declarations, slot first (orig xor edi,edi / lea ebx,[esi+0x2f61] 0x48775b-63, loop cmp [ebx],0/inc edi/add ebx,4, then z/x/y ECX/EDX/EAX 0x487779-85, push0/mov ecx,esi between pairs; obj exact 166 rotated thru R114 register-const pool + R109 grouped register i,*slot one declaration node). Separate declaration nodes with slot born before i renumber the edi/ebx loop claimants feeding entry pressure into the z/x/y tail, aiming orig load order/colors with push0 between pairs. Same values/order/semantics, init statement unchanged, no frame/EH/mangling change. Confirm: 166, orig z/x/y order, push0 between pairs; refute: rotation persists or size changes. */
        register int i; /* R109: register slot-walk pair, orig i=edi slot=ebx */ /* B20R105: slot walk as for-loop, init/increment in the loop header, do-while with grouped decl-init before (orig xor edi,edi / lea ebx,[esi+0x2f61] 0x48775b-5d, loop cmp [ebx],0 / inc edi / add ebx,4 / cmp edi,0xa / jl bottom test, then z/x/y loads ECX/EDX/EAX 0x487779-85, z pair, push0/mov ecx,esi between pairs; obj exact 166 scheduling rotated thru R104 grouped decl-init + R103 early-return guard + R102 named pool + chained x/y R101 + tawgy pragmas; do-while form kept since Batch18 R12 through every dose). For-header init/increment is a distinct loop IL shape: counter/slot claimants are born and stepped inside the loop node itself rather than at decl/body seams, changing entry register pressure feeding the z/x/y rotation while the bottom-test layout is preserved. Same values/order/semantics, no frame/EH/mangling change. Confirm: 166, xor edi before lea ebx, orig z/x/y load order/colors, push0 between pairs; refute: rotation persists or size/layout changes. */
        /* B20R107: while-form slot walk, init/increment as
           body statements (orig cmp [ebx],0 head, inc edi/
           add ebx,4/cmp edi,0xa/jl tail 0x487763-77, then
           z/x/y ECX/EDX/EAX, push0/mov ecx,esi between
           pairs; obj exact 166 scheduling rotated thru
           R106 named pid + R105 for-loop + R103 guard;
           do-while pre-R105 and for-header R105 tried,
           while never). Pre-test while is a distinct loop
           IL node: i/slot claimants born/stepped outside
           the loop node may reseat entry pressure feeding
           the z/x/y rotation, rotation keeps bottom test.
           Confirm: 166, orig load order/colors, push0
           between pairs; refute: rotation persists or a
           head test grows size. */
        i = 0; /* B20R123: slot-walk init split into two statements, comma init before (orig xor edi,edi / lea ebx,[esi+0x2f61] 0x48775b-5d, loop cmp [ebx],0/inc edi/add ebx,4, then z/x/y ECX/EDX/EAX 0x487779-85, z pair, push0/mov ecx,esi between pairs; obj166 exact rotated thru R122 assume(slot) + R118 inner scope + R117 do-while + R116 prefix + R115 split decl). Comma node births i/slot claimants as one sequenced unit the scheduler rotates the tail around; separate statements give edi then ebx distinct birth seams matching orig xor-before-lea, renumbering loop-exit claimants feeding z/x/y. Confirm: 166, orig z/x/y load order/colors, push0 between pairs; refute: rotation persists or size changes. */
        slot = m_2f61;
        __assume(slot); /* B20R122: assume(slot) after slot-walk init, assume(this) R119/assume(pool) R121 only in unit (orig lea ebx,[esi+0x2f61] 0x48775d, cmp [ebx],0 head, inc edi/add ebx,4 tail, then z/x/y ECX/EDX/EAX 0x487779-85, z pair, push0/mov ecx,esi between pairs; obj166 exact rotated thru R121). Sequenced node on ebx slot claimant renumbers loop-exit claimants feeding tail. Confirm 166 orig load order/push between pairs; refute rotation persists/size change. */
        do { /* R117: do-while slot walk, while since R107 (orig head cmp [ebx],0 no entry test, tail inc/add/cmp/jl 0x487763-77, obj 166 exact rotated z/x/y; do-while only on pre-R105 bases). Confirm 166 orig load order; refute rotation persists) */
            if (*slot) Method00486270(i); /* R164: plain if slot-call, logical-AND expression since R135 on older skeleton, if-form untried on current base (exact 166, z/x/y rotation; orig cmp dword [ebx],0/jz skip 0x487763-66, call fallthrough). Confirm 166 orig load order/colors; refute rotation persists/size moves. Same call/condition/order. */ /* R135: logical-AND slot-call expression replacing if-block, orig cmp [ebx],0/jz skip, push edi/mov ecx,esi/call 0x487663-6b, then z/x/y loads ecx/edx/eax 0x487779-85 with push0/mov ecx,esi between pairs; confirm exact 166 with orig load order/colors and push0 between pairs, refute rotation persists or size/layout changes. */
            i += 1, slot += 1; /* R138: compound-assign slot-walk increments, prefix since B20R116/postfix before (orig inc edi/add ebx,4 loop tail 0x487770-71, z/x/y loads ecx/edx/eax 0x487779-85, push0/mov ecx,esi between pairs; obj exact 166 scheduling rotated thru R137 unsigned stores; compound-assign never in unit). Confirm 166 orig load order/colors push0 between pairs; refute rotation persists/size changes. */ /* B20R116: prefix slot-walk increments, postfix before (orig inc edi/add ebx,4 loop tail 0x487770-71, obj 166 exact rotated z/x/y tail; prefix spelling never here. Confirm 166 orig load order/colors; refute rotation persists) */
        } while (i <= 9);
        } /* R136: constant-left loop bound, i<10 dropped (orig cmp edi,0xa/jl 0x487774-77, exact 166, z/x/y load rotation thru R135; bound flip never in unit). Confirm 166 orig load order; refute inert rotation or size change. */
        // Round 9: named locals declared z/x/y, z pair stored
        // first (orig loads 2ffb->ECX, 2ff3->EDX, 2ff7->EAX,
        // stores 8c/2d05, push 0/mov ecx,esi, then
        // 84/88/2cfd/2d01; R8 struct copies went through lea
        // pointers sequentially, -2).
        // Batch 18: volatile z load pins load order z/x/y
        // (obj loaded x first, same size).
        // Batch 19 R2: volatile loads for all three, in
        // z/x/y source order (orig loads 2ffb->ECX,
        // 2ff3->EDX, 2ff7->EAX; R1 counter-first was inert
        // here and obj still loaded y into ECX first, same
        // size -- volatile accesses cannot reorder).
        // B19R3: volatile z load only, plain x/y (orig
        // loads 2ffb->ECX, 2ff3->EDX, 2ff7->EAX; R2
        // all-volatile loads changed coloring, third
        // load into EDI and push 0 ahead of the z pair,
        // same size -- halving the volatile dose).
        // B19R4: volatile z and x loads, plain y (orig
        // loads 2ffb->ECX, 2ff3->EDX, 2ff7->EAX; R3
        // volatile-z-only colored z into EAX and y into
        // EDI with push 0 early, same size; R2
        // all-volatile also put third load in EDI --
        // two-volatile is the intermediate dose).
        // B19R5: plain pointer-index loads z/x/y, volatile
        // dose dropped entirely (orig loads 2ffb->ECX,
        // 2ff3->EDX, 2ff7->EAX, z pair, push 0/mov ecx,esi,
        // then x/y pairs; R4 volatile z+x colored z into
        // EAX and y into EDI with push 0 ahead of the z
        // store, same size, as did R3 volatile-z and R2
        // all-volatile -- indexing through a base pointer
        // is the untried load shape).
        // B19R6: field-form z/x/y loads and the
        // Method00484290 call sequenced after all
        // stores below (orig loads z/x/y into
        // ECX/EDX/EAX, z pair, push 0/mov ecx,esi,
        // x/y pairs, m_3022/m_2cf9, then the call;
        // R5 pointer-index loads colored z=EAX,
        // y=EDI with push 0 ahead of the z pair and
        // the call mid-stores, same size -- field
        // loads plus end-sequenced call is untried,
        // the known same-TU body should let only
        // the arg setup hoist).
        // B19R7: declaration order x/y/z, assignments
        // still z/x/y (orig loads 2ffb/2ff3/2ff7 into
        // ECX/EDX/EAX, z pair, push 0/mov ecx,esi, x/y
        // pairs; R6 decl+init z/x/y swapped two load
        // colors at +0x4b/+0x50, same size -- decl
        // order steers coloring independently of the
        // load order, split decl/assign is untried).
        // B19R8: whole-vector local copy, stores read
        // from it z-first (orig loads 2ffb/2ff3/2ff7
        // into ECX/EDX/EAX, z pair, push 0/mov ecx,esi,
        // x/y pairs; R7 decl x/y/z + assign z/x/y still
        // loaded x first and rotated colors at
        // +0x4b/+0x50, same size -- a struct copy lets
        // the allocator color by first store use, z in
        // ECX, instead of by load declaration order).
        // B19R9: frame-struct temp filled field-wise
        // z/x/y, stores read from it z-first (orig
        // direct field loads 2ffb/2ff3/2ff7 into
        // ECX/EDX/EAX, z pair, push 0/mov ecx,esi, x/y
        // pairs; R8 whole-vector copy init went through
        // lea edx,[esi+0x2ff3] + short loads, y pair
        // first, 162 vs 166 -- field-wise fills should
        // keep the direct loads and register coloring
        // by first store use without the lea saving).
        // B19R10: direct field stores, no temp local
        // (orig loads z/x/y into ECX/EDX/EAX, z pair,
        // push 0/mov ecx,esi, then x/y dest-grouped;
        // R9 frame-struct v stored the x pair first
        // and rotated colors at +0x4b/+0x50, same size
        // -- chained z first in source with CSE keeping
        // x/y in EDX/EAX across the arg setup is the
        // untried shape; named locals and struct
        // copies both reordered the pairs).
        // B19R11: aggregate-initialized vector temp
        // (x/y/z init order) + Method00484290(0)
        // sequenced between the z pair and the x/y
        // pairs, call sunk by the same-TU body (orig
        // loads z/x/y into ECX/EDX/EAX, z pair 8c/2d05,
        // push 0/mov ecx,esi, then x/y dest-grouped
        // 84/88/2cfd/2d01; R10 direct chained z +
        // dest-grouped x/y loaded z=EAX/y=ECX, stored
        // 2d05/8c, loaded x after, push after y pair,
        // same size -- aggregate init should load all
        // three up front and color by first store use
        // z=ecx, and the mid-sequence call should seat
        // its arg setup between the pairs; named
        // locals/struct copy/frame temp all rotated).
        // B20R10F: helper dropped at the call site,
        // register z/x/y locals in Wrap with dest-grouped
        // x/y stores (orig loads z/x/y into ECX/EDX/EAX,
        // z pair, push 0/mov ecx,esi, then 84/88/2cfd/
        // 2d01; plain y/x/z helper params B20R10 still
        // colored z=EAX/y=EDI with push 0 ahead of the
        // z pair, exact size, as did every helper param
        // permutation/register dose -- register locals
        // declared z/x/y in the caller, first-use z,
        // should seat the three volatile regs in load
        // order with no helper this/param claimants).
        // B20R11F: assignments in y/x/z order on the
        // B20R11 register decls (orig loads z/x/y into
        // ECX/EDX/EAX, z pair, push 0/mov ecx,esi, x/y
        // dest-grouped; B20R11 decl y/x/z + assign z/x/y
        // still colored z=EAX at +0x4a and hoisted push 0
        // ahead of the z pair at +0x5b, exact size --
        // claimant order y first should seat y=EAX,
        // x=EDX, z=ECX by elimination, and z in ECX then
        // forces its pair stores ahead of mov ecx,esi).
        // B20R12: unsigned decl-init locals in z/x/y
        // order (orig loads z/x/y into ECX/EDX/EAX, z
        // pair, push 0/mov ecx,esi, x/y dest-grouped;
        // signed register decls y/x/z + assign y/x/z
        // B20R11F colored z=EAX/y=EDX/x=EDI at
        // +0x4a/+0x51/+0x56, exact size, as did every
        // signed param/local permutation -- unsigned
        // claimant type with decl-init z first is the
        // untried signedness axis and should seat
        // z=ecx/x=edx/y=eax by first store use).
        /* B20R15: reference locals z/x/y (orig loads
           z/x/y into ECX/EDX/EAX, z pair, push 0/mov
           ecx,esi, x/y pairs; unsigned register locals
           + comma-arg z stores B20R14 still colored
           z=EAX/y=EDI with push 0 ahead of the z pair
           at +0x4a/+0x56/+0x5b, exact size, as did
           every named/volatile/struct/helper-param
           form -- reference claimants defer each load
           to its first store use, z first, and should
           seat z=ecx/x=edx/y=eax by use order). */
        /* B20R37: plain int locals z/x/y decl-init,
           reference locals dropped (orig loads
           2ffb/2ff3/2ff7 into ECX/EDX/EAX, z pair,
           push 0/mov ecx,esi, x/y dest-grouped;
           reference locals B20R15/B20R30 ballooned
           obj to 186 vs orig 166, +0xd jne disp).
           Plain decl-init locals were the exact-size
           shape; restoring them should drop the +20
           address materialisation, and dest-grouped
           x/y stores below (orig 84/88/2cfd/2d01)
           on plain locals is the untried combo --
           dest-grouped was only tried on register/
           unsigned locals, source-grouped on plain. */
        /* B20R40: only z declared/loaded before its
           pair stores and the Method00484290(0) call;
           x/y declared after the call below (orig loads
           2ffb/2ff3/2ff7 into ECX/EDX/EAX up front, z
           pair, push 0/mov ecx,esi, x/y dest-grouped;
           obj z=EAX/x=EDI/y=EBX, push 0 hoisted ahead
           of the z pair at +0x4a/+0x50/+0x56/+0x5b,
           exact size, as did every decl-order/register/
           volatile/helper-param permutation with all
           three locals born together).  A lone z
           claimant born before the call should seat
           z=ecx (it dies at mov ecx,esi); x/y born
           after the call, whose same-TU body provably
           does not touch m_2ff3, should hoist their
           loads above the arg setup into edx/eax. */
        /* B20R53: decl-init order y/z/x (orig loads 2ffb/2ff3/2ff7 into ECX/EDX/EAX = z/x/y, z pair, push 0/mov ecx,esi, x/y dest-grouped; obj exact size, only rotation at +0x4b/+0x50/+0x51/+0x56: x=ecx/z=eax/y=edx on decl z/x/y, preload B20R51 and call-resequence B20R52 left this rotation). Observed coloring maps decl pos1->eax, pos2->ecx, pos3->edx, so decl y/z/x seats y=eax/z=ecx/x=edx as orig. */
        { register int y141(m_2ff3.m_4); /* R157: register non-const y split from register-const z/x pair, plain-const y R156, register-const y only grouped R154; orig loads z=ECX x=EDX y=EAX 0x487779-85, z pair, push 0/mov ecx,esi between pairs, obj exact 166 rotated. Register claim without const on last-born y may seat y=eax while z/x keep ecx/edx. Confirm 166 orig load order/colors push 0 between pairs; refute rotation persists or size moves. */ register const int z141(*(volatile int *)&m_2ff3.m_8); /* R4 volatile z load */ register int x141(m_2ff3.m_0); /* R158: x split as register non-const own decl, z register-const alone; y-split R156/R157 and grouped trio R153/R154 before, x-seat split never (orig loads z=ECX 0x487779, x=EDX 0x48777f, y=EAX 0x487785, z pair, push 0/mov ecx,esi between pairs, obj exact 166 rotated). Middle claimant own node may seat x=edx between z/y. Confirm 166 orig load order/colors push 0 between pairs; refute rotation persists/size moves. Same values/stores. */ /* R156: plain y split from register z/x pair (exact 166 rotated; plain-all R152/grouped-plain R153/grouped-register R154, mixed never; orig loads z=ECX 0x487779, x=EDX 0x48777f, y=EAX 0x487785, z pair, push 0/mov ecx,esi between pairs). Demoting last-born y to plain separate node while z/x keep register claim may seat z/x/y=ecx/edx/eax orig order. confirm=166 orig load order/colors, push 0 between pairs; refute=rotation persists or size moves. */ /* R154: register on grouped const trio, plain grouped R153 / register-const separate decls R147-R151, combo never (orig loads z=ECX/x=EDX/y=EAX 0x487779-85, z pair, push 0/mov ecx,esi between pairs); confirm=166 orig load order/colors, push 0 between pairs; refute=rotation persists or size moves. */ /* R153: grouped declarators for const trio, one declaration node (orig loads z=ECX/x=EDX/y=EAX 0x487779-85, z pair, push 0/mov ecx,esi between pairs, dest-grouped x/y; obj exact 166 rotated thru R152 plain-const/R151 decl y/z/x/R150 direct-init, trio always three separate decl statements since R147; grouped declarators only slot/i R104/R109, chained assignment R101). Same order/types/inits/scope. confirm=166 orig load order/colors, push 0 between pairs; refute=rotation persists or size moves. */ /* R152: plain const trio, register dropped (exact 166 z/x/y rotation; register-const since R147, decl y/z/x R151; orig loads z=ECX/x=EDX/y=EAX 0x487779-85, push 0/mov ecx,esi between pairs). Confirm 166 orig load order/colors; refute rotation persists/size moves. */ /* B20R151: decl order y/z/x on register-const direct-init skeleton, z/x/y in R147/R150 (exact 166, z/x/y rotation; orig loads z=ECX/x=EDX/y=EAX 0x487779-85, z pair, push 0/mov ecx,esi between pairs; decl-position coloring pos1 EAX/pos2 ECX/pos3 EDX per B20R53, so y/z/x seats y=eax/z=ecx/x=edx while independent loads reschedule z/x/y; split decl y/z/x + assign z/x/y R145 inert but birth/load fused permuted never tried). Confirm: 166 orig load order/colors, push 0 between pairs; refute: rotation persists or size moves. */ /* B20R150: direct-init z/x/y copy-init R147/R149 direct never unit (exact166 rotation; orig z=ECX/x=EDX/y=EAX 0x487779-85 z pair push0/mov ecx,esi between pairs). Confirm 166 orig colors push0 between; refute rotation/size moves. */ m_84.m_8 = z141, m_2cfd.m_8 = z141; /* B20R162: comma-split z pair, chained assignment since R160 (exact 166, z/x/y tail rotated). Orig two separate ecx stores mov [esi+0x8c],ecx then mov [esi+0x2d05],ecx 0x48778b-91, push 0/mov ecx,esi after; sequenced pair may reseat z=ecx and push0 between pairs. Confirm 166 orig load/store order; refute rotation persists or size changes. */ /* B20R160: chained z-pair assignment, separate stores since R149 direct tail (orig loads z=ECX x=EDX y=EAX 0x487779-85, z pair [esi+0x8c] then [esi+0x2d05], push 0/mov ecx,esi between pairs, x/y dest-grouped; obj exact 166 rotated thru R159 positive-guard restore + R156-R158 claimant seats; chained z only on comma-load base R78, never on direct-store/plain-O2 skeleton). One chained node makes both z stores a single sequenced unit (inner m_84 first as orig), so z in ecx dies only after the second store and push 0/mov ecx,esi should seat immediately after the pair with x/y in edx/eax. Same values/stores/order. Confirm 166 orig load order/colors, push 0 between pairs; refute rotation persists or size moves. */ m_84.m_0 = x141; m_84.m_4 = y141; m_2cfd.m_0 = x141; m_2cfd.m_4 = y141; /* R149: Copy helper dropped, direct dest-grouped stores from register-const locals (exact 166 rotation; orig z=ECX/x=EDX/y=EAX, push0 between pairs). Confirm 166 orig colors; refute rotation/size moves. */ /* R147: register-const decl-init z/x/y locals, split decl y/z/x + plain assignments R145 before (exact 166 z/x/y rotation; orig loads z=ECX/x=EDX/y=EAX 0x487779-85, z pair, push 0/mov ecx,esi between pairs; const never on tail locals). Confirm 166 orig load order/colors push0 between pairs; refute rotation persists/size moves. R145/R141/R140 notes following describe prior forms. */ /* R145: decl order y/z/x split from z/x/y assignment order (register locals only ever born z-x-y on Copy/plain-/O2 skeleton, R142 register params/R144 call-at-orig-point inert; obj exact 166 z/x/y rotation, orig z=ECX/x=EDX/y=EAX 0x487779-85 push 0/mov ecx,esi between pairs, decl-position coloring pos1 EAX/pos2 ECX/pos3 EDX B20R53). Confirm 166 orig load order/colors; refute rotation persists/size moves. */ /* R141: register locals born z-x-y feeding Copy tail, raw field args R140 (orig loads z ecx, x edx, y eax 0x487779-85, z pair, push 0 and mov ecx,esi between pairs; obj exact 166 rotated). Confirm 166 orig order; refute rotation or size moves. */ /* R140: revive dead Copy helper as tail, dest-grouped (exact 166 z/x/y scheduling rotated; helper uncalled since ~R10, never tail on unsigned-store/comma/plain-/O2 R139 skeleton). Orig z ecx/x edx/y eax, z pair, push0/mov ecx,esi between pairs. Confirm 166 orig order; refute rotation/size moves. */
        m_3022 = 0;
        m_2cf9 = 1;
        Method00484290(0); /* R144: call at orig point after m_3022/m_2cf9, removed from Copy helper between pairs (orig z/x/y ecx/edx/eax 0x487779-85, z pair, push 0/mov ecx,esi hoisted between pairs, x/y dest-grouped, m_3022/m_2cf9, call 484290, push 8/call 483630 no ecx reload; obj exact 166 rotated with call inside Copy R140-R142 forcing x/y live across it; call-at-orig-point last B20R52 pre-coloring/pre-Copy/plain-/O2). Confirm 166 orig load order/colors, push0 between pairs, call after stores; refute rotation persists or size moves. */
        /* B20R54: decl y/z/x kept for coloring (now z=ecx/x=edx/y=eax correct), assignments sequenced z/x/y -- decl-init y/z/x B20R53 loaded z/y/x, x/y load order swapped at +0x50/+0x56; orig loads z=ecx,x=edx,y=eax in that order, split decl/assign pins load sequence without changing claimant order. */
        /* B20R72: z/x/y assignments as one comma-expression
           statement (orig loads 2ffb/2ff3/2ff7 into ECX/EDX/EAX
           in that order, z pair, push 0/mov ecx,esi, x/y
           dest-grouped; split decl y/z/x + separate z/x/y
           assignments B20R54 kept exact size and coloring but
           still swapped two load instructions at +0x4b -- the
           scheduler reorders the independent assignment
           statements by claimant order). A comma chain is a
           single sequenced expression, so the three loads must
           materialise in z/x/y source order while decl order
           y/z/x keeps y=eax/z=ecx/x=edx coloring. */
        /* B20R73: z load volatile inside the comma
           chain (orig loads 2ffb/2ff3/2ff7 into
           ECX/EDX/EAX in that order; comma chain
           B20R72 on decl y/z/x kept coloring/size but
           still swapped the fb/f3 loads at +0x4b --
           scheduler reorders the plain loads by
           claimant order despite sequencing). A
           volatile first access cannot be crossed by
           the plain x/y loads in VC7.1 scheduling, so
           z materialises first in ecx, x/y follow in
           edx/eax; volatile was only tried on old
           decl-order bases (B19R2-B19R4), never as a
           single cast inside the comma chain. */
        /* B20R74: x load volatile too (orig loads
           2ffb/2ff3/2ff7 into ECX/EDX/EAX in that
           order; volatile z alone B20R73 still left
           the fb/f3 order to the scheduler). Two
           volatile accesses cannot cross each other,
           so z then x materialise in ecx/edx and the
           plain y load follows in eax. */
        /* R75: y load volatile too (orig loads
           2ffb/2ff3/2ff7 into ECX/EDX/EAX in that
           order; volatile z+x B20R74 pins z before x,
           but the plain y load can still cross the
           volatile x load -- only volatile accesses
           are mutually ordered). All three volatile
           in the comma chain on the decl y/z/x base
           (coloring y=eax/z=ecx/x=edx) should pin the
           full z/x/y load sequence; all-volatile was
           only tried on old decl-order bases B19R2. */
        /* B20R76: plain loads with the first z store
           interleaved between the z load and the x/y
           loads (orig loads 2ffb/2ff3/2ff7 into
           ECX/EDX/EAX in that order, z pair, push
           0/mov ecx,esi, x/y dest-grouped; all-volatile
           comma chain R75 rotated coloring to
           z=eax/x=ecx/y=edx and stored x first at
           +0x4a/+0x50/+0x56/+0x5d, exact size, while
           plain comma chain B20R72 kept coloring
           y=eax/z=ecx/x=edx but swapped the fb/f3 load
           order).  Dropping volatile restores the
           B20R72 coloring; sequencing m_84.m_8=z
           immediately after the z load pins that load
           first (its use follows at once), and the
           independent x/y loads should hoist above
           that store into edx/eax, with the second
           z store below completing the orig z pair.
           Confirm: fb/f3/f7 loads in orig order at
           +0x49..+0x5a; refute: store stays second. */
        /* R80 z in comma below */
        /* R78: chained z-pair assignment (orig z stores
           contiguous [esi+0x8c]/[esi+0x2d05] from ECX, then
           push 0/mov ecx,esi, then x/y dest-grouped; B20R76
           split the pair across two statements with the
           comma x/y loads inside the first, leaving the
           scheduler free to interleave push 0 or an x/y
           store between the pair). One chained-assignment
           node makes both z stores a single sequenced unit
           (inner m_84 first = orig order), so ecx dies only
           after the second store and the push 0/mov ecx,esi
           arg setup should seat immediately after the pair.
           Chained pairs were only tried for x/y (Batch 18
           R6) and as comma-arg (B20R14), never for the z
           pair on the decl y/z/x + comma-load base. */
        /* R81: outer R79 barrier dropped, inner R80 barrier kept (orig push 0/mov ecx,esi for Method00484290 hoists between the z pair and the x/y stores; a compiler barrier between the pairs blocks that stack-write arg setup from hoisting across it, pinning push 0 after the x/y stores. Inner barrier still pins z load first; chained z pair still contiguous. Outer-barrier removal on the R80 inner-barrier base is untried). */
        /* B20R97: z/x/y loads merged into the full comma expression below, load statements dropped here (orig loads z/x/y ECX/EDX/EAX 0x487779-8b, z pair, push 0/mov ecx,esi between pairs, dest-grouped x/y 0x48779b-ad, m_3022/m_2cf9, call 0x4877c6; obj exact 166 scheduling rotated, full comma merge of stores/call R96 but loads still separate statements ahead of it). Separate load statements give scheduler a seam to rotate loads/push around the comma node; one sequenced expression from loads through tail stores makes inputs materialise in z/x/y order inside the node, push/mov seating between pairs. No frame/EH change, same values/order. Confirm 166 orig load order/colors push between pairs; refute rotation persists or size changes. */ /* R82: standalone barrier below */
        /* B20R87: barrier dropped entirely (orig loads 2ffb/2ff3/2ff7 into ECX/EDX/EAX at 0x487779-0x48778b, z pair, push 0/mov ecx,esi hoisted between pairs at 0x487797/0x487799, x/y stores; RW barrier R79-R85 and read-only R86 still rotated at exact 166, and a barrier has been present through decl-y/z/x coloring R53/R54, call-between-pairs R83, optimize-x R84 and source-grouped stores R85 -- the barrier-free combination of that base is untried, and the barrier may block the push/mov hoist). Confirm: 166 with orig load order/colors and push between pairs; refute: load swap returns or rotation persists. */
        /* R83: Method00484290(0) sequenced here, between the z pair
           and the x/y stores (orig push 0/mov ecx,esi hoists there,
           x/y + m_3022/m_2cf9 stores follow, call after them, push 8/
           call 483630 with no ecx reload; call-at-orig-point B20R52
           predates correct z=ecx coloring B20R53/B20R54, the static-
           store dummy B20R49 and stdcall 483630 B20R50, and mid-store
           sequencing Batch 18 R8 predates all of those). With z dying
           in ecx at the pair, the arg setup cannot hoist ahead of it;
           the known static-store dummy body lets VC sink the call past
           the x/y and m_3022/m_2cf9 stores while push 0/mov ecx,esi
           seats between the pairs as orig. */
        /* B20R96: call sequenced in comma node above */
        // B20R14: z pair chained inside the call
        // argument via comma/assignment expression
        // (orig z pair stores from ECX, then push 0/
        // mov ecx,esi, x/y pairs; unsigned register
        // locals + separate z stores B20R12/B20R13
        // colored z=EAX at +0x4a and hoisted push 0
        // ahead of the second z store at +0x5b, exact
        // size -- making the z stores part of arg
        // evaluation, untried in every local/helper
        // shape, should seat z in ecx (the arg-setup
        // register) and force both stores ahead of
        // the push 0, leaving edx/eax for x/y).
        /* B20R30: z pair as separate stores, plain call, reference locals kept (obj 180 vs orig 166, +0xd orig 93 obj a1; the reference locals B20R15 were layered on the comma-arg z stores B20R14 and the pair ballooned +14 over the prior exact-size shapes). Reference locals alone, with the z stores sequenced ahead of a plain Method00484290(0), are untried: dropping the comma/assignment arg expression removes the extra materialisation while the reference claimants still defer z/x/y loads to first store use, z first, seating z=ecx/x=edx/y=eax and restoring 166. */
        /* R78: second z store chained into the first, above */
        /* B20R52: Method00484290(0) resequenced to its
           orig call point after m_3022/m_2cf9 below
           (orig loads z/x/y into ECX/EDX/EAX, z pair,
           push 0/mov ecx,esi, x/y dest-grouped,
           m_3022/m_2cf9, call 484290; obj z=EAX/y=EDI
           and push 0 hoisted ahead of the z pair at
           +0x4a/+0x56/+0x5b, exact size, preload
           B20R51 inert).  Source-sequencing the call
           mid-stores lets the scheduler sink the call
           but hoist its arg setup ahead of the z pair;
           sequencing it at the orig point should seat
           only push 0/mov ecx,esi between the pairs,
           with z dying in ECX at that mov. */
        /* B20R51: x/y decls moved up with z, see above */
        // B20R13: x/y stores source-grouped on unsigned
        // register locals (orig loads z/x/y into
        // ECX/EDX/EAX, z pair, push 0/mov ecx,esi, then
        // dest-grouped 84/88/2cfd/2d01; dest-grouped
        // stores on B20R12 unsigned locals still rotated
        // colors at +0x4a/+0x51/+0x56, exact size --
        // source-grouped was only tried in helper-param
        // shape B20R5, first-use x-then-y should seat
        // x=edx/y=eax while scheduler reorders stores).
        /* B20R37: x/y dest-grouped as orig
           (84/88/2cfd/2d01), see locals above. */
        /* R85: x/y stores source-grouped (x pair, then y pair) on the decl y/z/x + barrier + call-between-pairs + optimize-x base (orig loads z/x/y into ECX/EDX/EAX, z pair, push 0/mov ecx,esi, then dest-grouped 84/88/2cfd/2d01; dest-grouped source order on this base still leaves load/push scheduling rotated at exact 166, optimize-x R84 inert). Source-grouped was only tried on helper-param (B20R5) and unsigned-register (B20R13) bases; first-use x-then-y changes scheduler priority so the independent stores should reorder to orig dest-grouped while push 0/mov ecx,esi seats between the z pair and x/y stores. */
        /* B20R88: x/y stores dest-grouped as orig
           (84/88/2cfd/2d01), superseding source-grouped
           R85 (orig loads z/x/y into ECX/EDX/EAX, z pair,
           push 0/mov ecx,esi, then 84/88/2cfd/2d01;
           source-grouped R85 was only tried with the
           barrier present, and barrier-free R87 kept
           source-grouped stores and still rotated at
           exact 166). Dest-grouped on the barrier-free
           decl-y/z/x + call-between-pairs + optimize-x
           base is untried; x/y/x/y first-use order
           should reseat the fb/f3/f7 load order and
           push 0 between the pairs. */
        // Batch 18 R3: x/y pair stores volatile, m_3022/
        // m_2cf9 back after them (orig push 0 / mov ecx,esi
        // for Method00484290 hoists between the z pair and
        // the x/y pairs, m_3022/m_2cf9 stores after x/y;
        // R2 sequencing those stores early did not hoist
        // the arg setup, same size).
        // Batch 18 R4: component-interleaved plain stores
        // (orig push 0 / mov ecx,esi hoists between the z
        // pair and the x/y pairs, m_3022/m_2cf9 after x/y;
        // R3 dest-grouped volatile stores pinned the arg
        // setup after them, same size).
        // Batch 18 R5: dest-grouped plain stores (orig push
        // 0 / mov ecx,esi between the z pair and the x/y
        // stores 84,88,2cfd,2d01, then m_3022/m_2cf9; R4
        // component-interleaved pairs did not hoist the arg
        // setup there, same size 166).
        // Batch 18 R6: chained pair assignments for x/y
        // (orig push 0 / mov ecx,esi between the z pair
        // and the x/y stores, then m_3022/m_2cf9; R5
        // dest-grouped plain stores did not hoist the arg
        // setup there, same size).
        // Batch 18 R7: self reference taken between the z
        // pair and the x/y pairs, calls through it (orig
        // push 0 / mov ecx,esi hoists there, m_3022/m_2cf9
        // after x/y, no ecx reload for the second call;
        // R6 chained pairs through this did not hoist the
        // arg setup, same size).
        // Batch 18 R8: Method00484290(0) sequenced between
        // the z pair and the x/y pairs (orig push 0 / mov
        // ecx,esi hoists there, x/y + m_3022/m_2cf9 stores
        // follow, call after them, no ecx reload for the
        // second call; the same-TU body only stores m_2cf9,
        // so VC7.1 can sink the call past the x/y stores.
        // R7 self reference did not hoist the arg setup,
        // same size).
        // Batch 18 R9: m_3022/m_2cf9 sequenced before the
        // x/y pairs in source (orig push 0 / mov ecx,esi
        // hoists between the z pair and the x/y stores,
        // m_3022/m_2cf9 after x/y, call after them, no
        // ecx reload for the second call; R8 source order
        // x/y then m_3022/m_2cf9 did not hoist the arg
        // setup, same size).
        // Batch 18 R10: x/y declared after the call, pairs
        // before m_3022/m_2cf9 (orig loads z/x/y up front,
        // push 0 / mov ecx,esi between the z pair and the
        // x/y stores, m_3022/m_2cf9 after x/y, no ecx
        // reload for the second call; R9 source order did
        // not hoist the arg setup, same size).
        // Batch 18 R13: x/y preloaded with z and stored
        // dest-grouped (orig loads z/x/y into ECX/EDX/EAX
        // up front, z pair, push 0 / mov ecx,esi, then
        // 84/88/2cfd/2d01 stores; R12 chained pairs with
        // x/y declared after the call were 168 vs 166).
        // Batch 18 R14: call sequenced between the m_84
        // pair and the m_2cfd pair (orig push 0 / mov
        // ecx,esi between the z pair and the x/y stores
        // 84/88/2cfd/2d01, call after m_3022/m_2cf9, no
        // ecx reload for the second call; call before
        // both pairs in R13 stayed same-size mismatch).
        /* B20R93: m_3022/m_2cf9 stores moved into the comma store block above */
        /* B20R50: 483630 through a free __stdcall dummy decl (orig push 8/call 483630, no mov ecx,esi reload and no add esp -- callee-clean stack arg with no this setup in Wrap; member form reloads ecx +2, obj 168 vs 166, and static-member/dummy-body ECX-preservation doses B20R39-B20R49 all inert). A stdcall free-function call emits exactly push/call; reloc-masked dummy, real 483630 matched elsewhere. */
        /* R83: call sequenced after z pair above; scheduler sinks it here */
        } { extern void __stdcall Func00483630(unsigned char); Func00483630(8); } /* R118: close inner y/z/x scope above */
    }
}
#pragma optimize("", on) /* R84: restore, see Wrap above */

// 0x00483aa0 (mark object streamed for player)
extern float g_f004EBCFC;

struct CVeh00483AA0 {
    float Method004899A0(float x, float y);
};

enum Dummy137 { Dummy137_ }; /* R137: file-scope dummy enum for the member notify helpers below (local enum cannot be a member-helper parameter type declared before Wrap; same enum claimant class as R123, pid value as R135/R136) */
struct CPool00483AA0 {
    char _pad[0x3f54];
    void *m_3f54[2000];
    // Batch 18 R12: bound and index split (orig cmp
    // bx,0x7d0 on the id low word, pool load indexed by
    // the movzx'd edi uid; Get((unsigned short)id) in
    // R11 re-widened the index inside Get, 225 vs 224).
    // B19R7: __forceinline + inverted early-return guard
    // below (orig cmp bx,0x7d0 / jb +4 over xor ecx,ecx
    // to the pool load; R5 goto and R6 if/else assignment
    // both laid out jae over the load to the xor, same
    // size -- early-return in the split bound/index form
    // is untried, the R12 >= return predates the split).
    // Sole caller: pool.Get in 0x483aa0 below.
    __forceinline void *Get(unsigned short id, int idx)
    {
        // Batch 18 R13: positive bound polarity (orig cmp
        // bx,0x7d0 / jc to the pool load, xor ecx falls
        // through; the >= early-return form in R12 was
        // 225 vs 224).
        // B19R5: explicit goto layout, null fall-through
        // first (orig cmp bx,0x7d0 / jb +4 over xor
        // ecx,ecx + jmp to the pool load; R4 ternary kept
        // obj jae +9 over the load to the xor, same size
        // -- the goto should force the jb-over-xor block
        // order the ternary/if forms would not lay out).
        // B19R6: assignment-form bound check with a
        // named result (orig cmp bx,0x7d0 / jb to the
        // pool load, xor ecx fall-through, jmp over
        // the load; R5 goto form kept obj jae over
        // the load to the xor, same size -- the
        // if/else assignment layout is untried and
        // should place the null arm fall-through).
        if (id >= 2000) { // B19R7: see Get comment above
            return (void *)0;
        }
        return m_3f54[idx];
    }
    // B19R8: int playerid, matching the callee's own
    // units.csv signature ?Wrap@CUnk00467860@@QAEXHH@Z
    // (orig xor ecx / mov cx,[esi+0x2d53] / push ecx /
    // mov ecx,ebp / push ebx; the ushort dummy + pid
    // local pushed ebx ahead of mov ecx at +0x94).
    void Method00467860(int id, int playerid);
    // B19R11: ushort-playerid shaped dummy for the
    // first notify site only (orig xor ecx,ecx / mov
    // cx,[esi+0x2d53] / push ecx / mov ecx,ebp / push
    // ebx; R10 volatile ushort load into the int
    // dummy movzx'd ecx and pushed ebx ahead of mov
    // ecx, 222 vs 224 -- a ushort parameter should
    // restore the xor/mov16 zero-extend in ecx, +2
    // bytes, and pid occupying ecx until its push
    // seats mov ecx,pool between the pushes; dummy
    // symbol is reloc-masked, no units.csv row).
    void Method00467860U(int id, unsigned short playerid);
    // B20R11F: helper params swapped to pid/id (orig
    // push pid / mov ecx,pool / push id at +0x94 and
    // push pid / mov ecx,subA / push uid at +0xd1;
    // B20R11 id/pid helper still pushed id/uid ahead
    // of mov ecx at both sites, exact size -- right-
    // to-left evaluation of a pid/id helper call
    // creates the id node before the pid node, which
    // should seat mov ecx,this between the pushes;
    // dummy call inside keeps stack order id/pid).
    __forceinline void Notify00467860(unsigned short pid,
                                      int id)
    {
        Method00467860U(id, pid);
    }
    /* R137: notify as a __fastcall MEMBER helper (orig site1 xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73; obj exact 224 vs orig 224, pushes id/uid ahead of mov ecx,this thru R136 pid-valued dummy; every fastcall helper since B20R87 was a static struct Call taking pool/sub as first arg, so the this-copy was a plain arg claimant). As a member, pool/subA is the callee this node evaluated with the call itself, dummy in edx, pid/id stack args right-to-left -- the mov ecx,this setup should seat between push pid and push id/uid as orig. Dummy is the file-scope Dummy137 enum; dummy dead inline, same callees/args/mangling of Wrap. Confirm 224 push/mov/push both sites; refute order unchanged or size changes. */
    __forceinline void __fastcall Notify137(void *dummy138, /* R138: pointer-typed fastcall dummy both notify sites, enum Dummy137 R137/struct/int/const dummy forms before (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36, movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73, no edx setup; obj exact 224 pushes id/uid ahead of mov ecx,this thru R137 member fastcall; pointer dummy class never). Confirm 224 push/mov/push both sites; refute order unchanged/edx setup/size changes. */
                                            unsigned short pid,
                                            int id)
    {
        Method00467860U(id, pid);
    }
};

struct CNet00483AA0 {
    CSub22A *m_0;
    CSub22B *m_4;
    void *m_8;
    CPool00483AA0 *m_c;
};

extern CNet00483AA0 *g_pNet00483AA0;

struct CSub00483AA0B {
    // B19R8: int return, matching ?Wrap@CUnk0046C0A0@@
    // QAEHHH@Z in units.csv (see Method00467860 above).
    int Method0046C0A0(int id, int playerid);
};

struct CSub00483AA0A {
    int m_0;
    // B19R8: int return, matching ?Wrap@CUnk0046ECA0@@
    // QAEHHH@Z in units.csv (orig push eax / mov
    // ecx,ebx / push edi at the second notify site;
    // void dummy pushed edi ahead of mov ecx, +0xd1).
    int Method0046ECA0(int id, int playerid);
    // B19R11: ushort-id shaped dummy for the second
    // notify site (orig movzx eax,pid / push eax /
    // mov ecx,ebx / push edi; int dummy pushed edi
    // ahead of mov ecx,ebx -- the ushort conversion
    // on the last-pushed argument should seat mov
    // ecx,this between the pushes, as the ushort
    // pid does at site 1; reloc-masked dummy).
    int Method0046ECA0U(unsigned short id, int playerid);
    // B20R11F: helper params swapped to pid/id, as
    // Notify00467860 above (orig push pid / mov
    // ecx,ebx / push edi at +0xd1; B20R11 id/pid
    // helper pushed edi ahead of mov ecx, exact
    // size -- pid/id evaluation order should seat
    // mov ecx,this between the pushes; dummy call
    // inside keeps stack order id/pid).
    __forceinline int Notify0046ECA0(unsigned short pid,
                                     unsigned short id)
    {
        return Method0046ECA0U(id, pid);
    }
    __forceinline int __fastcall Notify137(void *dummy138, /* R138: pointer dummy site2, see pool Notify137 above */
                                           unsigned short pid,
                                           unsigned short id)
    {
        return Method0046ECA0U(id, pid);
    } /* R137: member fastcall notify site2, see pool Notify137 above */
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
    // B20R10F: forceinline pid getter, used at notify
    // sites 1/2 below (orig push pid / mov ecx,this /
    // push id at both; decl-init pid local + field
    // reload B20R10 still pushed id ahead of mov ecx
    // at +0x94/+0xd1, exact size, as did volatile/
    // register/reference pid forms -- a getter call
    // sequence for the pid argument should seat its
    // load+push ahead of the this setup; sole caller
    // Wrap below, the subB site keeps the field form).
    __forceinline unsigned short Pid00483AA0()
    {
        return m_2d53;
    }
    /* B20R72: reference-returning pid getter for notify
       site 1 below (orig xor ecx/mov cx,pid/push ecx/
       mov ecx,ebp/push ebx at +0x94; by-value getter
       B20R54 on the comma-callee base still pushed ebx
       ahead of mov ecx, exact size, as did reference/
       volatile/register pid locals and every helper/
       arg form). A reference return defers the pid load
       to a deref node inside the inlined getter call,
       evaluated first right-to-left, which should pin
       the xor/mov16 load and push ecx ahead of
       mov ecx,pool with push ebx after. Same field,
       same dummy signature; site 2 unchanged. */
    /* B20R73: volatile reference return (orig xor
       ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx at
       +0x94; plain reference-returning getter B20R72
       still pushed ebx ahead of mov ecx, exact size).
       The volatile-qualified deref is an access the
       scheduler cannot sink past the this setup, so
       the xor/mov16 load and push ecx pin ahead of
       mov ecx,pool with push ebx after; volatile pid
       was only tried as local/arg load, never in the
       getter return type. Site 2 unchanged. */
    __forceinline volatile unsigned short &PidRef00483AA0()
    {
        return m_2d53;
    }
    void Wrap(int id, unsigned char flag);
};
#pragma pack(pop)

// Batch 18 R2: shaped dummy bodies removed again (they
// let the caller trust ECX/EDX preservation the orig
// external callees do not offer); the pid local below is
// the fresh lever for mov ecx,this between the pushes.
/* R75: register id parameter (orig xor ecx/mov cx,pid/
   push ecx/mov ecx,ebp/push ebx at +0x94, id resident in
   ebx from [esp+0x10]; obj pushes ebx ahead of mov
   ecx,pool, exact size, on the plain-call + volatile-ref
   getter base B20R74; register uid/pid and every arg/
   helper/comma form inert, register on the id parameter
   itself untried). A register claimant for id from entry
   should reseat its push after the mov ecx,pool setup,
   as pid occupying ecx forces that mov after push ecx.
   Mangling unchanged (?Wrap@@QAEXHE). */
/* R84: Pentium Pro scheduling for this Wrap only (orig push pid/mov ecx,this/push id at both notify sites +0x94/+0xd1; obj pushes id/uid ahead of mov ecx, exact 224, through every pid/helper/comma/assignment/register/barrier-arg form and R83 local callee). Optimize x is the untried scheduling-model axis; restored after Wrap below so TU-mates unchanged. */
/* R86: size-favor scheduling for this Wrap only (orig push pid/mov ecx,this/push id at both notify sites +0x94/+0xd1; obj pushes id/uid ahead of mov ecx, exact 224, optimize-x R84 inert and barrier-arg drop R85 did not reseat). Optimize s is the untried cost-model axis (/O2 default is t); restored after Wrap below so TU-mates unchanged. */
/* B20R89: assume-no-aliasing added for this Wrap only (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx at +0x94 and movzx eax,pid/push eax/mov ecx,ebx/push edi at +0xd1; obj pushes id/uid ahead of mov ecx, exact 224, on optimize-s/register-id/fastcall-this+dummy/field-pid base, optimize-x R84 and optimize-s R86 inert). Aliasing model never changed for this unit: no-alias frees the pid field load and this-object copy from the intervening stack pushes, so push pid should seat ahead of mov ecx,this with push id/uid after. Restored by existing optimize("",on) after Wrap. */
#pragma optimize("t", on) /* B20R98 speed t replaces size s push pid order orig */
#pragma optimize("a", on)
/* B20R90: assume-no-aliasing-across-calls added for this Wrap only (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx at +0x94 and movzx eax,pid/push eax/mov ecx,ebx/push edi at +0xd1; obj pushes id/uid ahead of mov ecx,this at both sites, exact 224, on optimize-s plus no-alias B20R89 base, optimize-x R84 and every pid/helper/arg form inert). The across-call aliasing model is untried here: it frees the pid field loads and this-object copies from assumed clobbering by the notify calls, so push pid should seat ahead of mov ecx,this with push id/uid after. Restored by existing optimize("",on) after Wrap. Confirm: 224 with push/mov/push at both sites; refute: push order unchanged or size changes. */
#pragma optimize("w", on)
/* B20R91 0x00483aa0: global optimization added for this Wrap only (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx at +0x94 and movzx eax,pid/push eax/mov ecx,ebx/push edi at +0xd1, pool held in ebp from entry across both notify calls; obj pushes id/uid ahead of mov ecx,this at both sites, exact 224, on optimize-s plus no-alias B20R89 plus across-calls B20R90, optimize-x R84 inert). The global-optimization axis is untried here: global register allocation and CSE should treat ebp pool and ebx subA as long-lived homes and pid as a short-lived ecx/eax value, seating push pid ahead of mov ecx,this with push id/uid after at both sites. Restored by existing optimize("",on) after Wrap. Confirm: 224 with push/mov/push at both sites; refute: push order unchanged or size changes. */
#pragma optimize("g", on)
#pragma optimize("y", on) /* B20R99: frame omission Wrap-only, ebp=pool orig, reseat mov ecx between pushes. Confirm 224 push/mov/push; refute inert */
#pragma optimize("i", on) /* B20R129: add i inline-expansion, tawgy only i never scoped (exact 224 pushes id/uid ahead mov ecx,this, orig push pid/mov ecx,ebp/push ebx 0x483b2a). Confirm 224 orig push order; refute inert. */
#pragma optimize("x", on) /* B20R130: add x Pentium-Pro scheduling on top of tawgyi (x tried alone R84 inert, dropped for s R86 then t R98, never layered with a/w/g/y/i; orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36 and movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73, obj exact 224 pushes id/uid ahead of mov ecx,this). Scheduling-model axis over the current claimant skeleton. Restored by existing optimize("",on) after Wrap. Confirm 224 push/mov/push at both sites; refute push order unchanged/size changes. */
#pragma optimize("", on) /* R139 0x00483aa0: plain command-line /O2 restored for Wrap, scoped tawgyix stack above dropped as a whole (a/w/x are not in VC7.1 /O2; each letter inert alone/layered R84-R130 on older skeletons, full removal on the current member-fastcall-notify/unsigned-uid skeleton untried; orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36 and movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73, obj exact 224 pushes id/uid ahead of mov ecx,this). Confirm 224 push/mov/push both sites; refute order unchanged/size changes. Existing optimize("",on) after Wrap keeps TU mates unchanged. */
void CUnk00483AA0::Wrap(register const int id, unsigned char flag) /* R109: const register id formal, orig ebx home */
{
    // Round 9: pool/subA as references (orig mov ecx,ebp /
    // mov ecx,ebx sit between the arg pushes at both notify
    // sites; pointer locals in R8 scheduled mov ecx after
    // both pushes, same size).
    /* B20R93 0x00483aa0: pool as pointer copy, not
       reference (orig mov ebp,[eax+0xc] pool pointer
       home, site1 xor ecx/mov cx,pid/push ecx/mov
       ecx,ebp/push ebx, site2 movzx eax,pid/push eax/
       mov ecx,ebx/push edi; obj pushes id/uid ahead of
       mov ecx,this, exact 224, on sawg/register-id/
       fastcall-dummy-0 base). Reference pool was the
       R8-era form kept through every arg/helper form;
       &pool in the fastcall call is an address-of-
       reference node in arg evaluation that may pin
       push ebx ahead of mov ecx,ebp. A plain pointer
       copy passed directly removes that node, so push
       pid should seat ahead of mov ecx,this with push
       id after. Confirm: 224 push/mov/push both sites;
       refute: push order unchanged or size changes. */
    register CPool00483AA0 * const pool(g_pNet00483AA0->m_c); /* R132 */ /* B20R113: const register pool claimant at entry, plain register pool before (orig mov ebp,[eax+0xc] 0x483aa6 pool home across both notify calls, site1 xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73; obj exact 224 pushes id/uid ahead of mov ecx,this thru R112 assume subA + R111 assume pool + R110 register subB + R109 const register id + R100 register pool; const dosed on id/dummy/this-temps, never on the entry pool declaration). A const ebp-home claimant born at entry renumbers the this-copy against the ebx/edi push claimants, aiming mov ecx,ebp seats between push ecx and push ebx at site1 and reseeding site2 likewise. Pool never reassigned; same value/order/semantics, no frame/EH/mangling change. Confirm: 224 push/mov/push both sites; refute: push order unchanged or size changes. */ /* B20R100: register pool claimant at entry (orig mov ebp,[eax+0xc] 0x483aa6 pool home across both notify calls, site1 xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73; obj exact 224 pushes id/uid ahead of mov ecx,this on pointer-copy pool R93 + const-Dummy R97 + t R98/y R99 pragmas; register tried on id/uid/pid/call-site this-temps, never on the entry pool decl itself). Push ebx/edi ahead of mov ecx,ebp/ebx says the id/uid claimants outrank the this-object copy in scheduling priority; a register claimant for pool from entry boosts its priority so mov ecx,ebp seats after push ecx and before push ebx, as orig. Confirm: 224 push/mov/push both sites; refute: push order unchanged or size changes. */
    if (m_30b5) {
        return;
    }
    // Batch 18 R10: int uid (orig movzx edi,bx once, edi
    // used for the byte index, both notify pushes and
    // the inc; unsigned short uid in R9 was 225 vs 224).
    // B20R5: register uid (orig movzx edi,bx once,
    // edi for byte index/inc/notify pushes, site 1
    // xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push
    // ebx; volatile pid ref B20R4 still diffed at
    // +0x8b..+0x94 -- pinning uid=edi as a claimant
    // should seat the pid load in ecx and its push
    // ahead of mov ecx,pool).
    register const unsigned int uid((unsigned short)id); /* R134: unsigned uid claimant, signed int thru R128 direct-init (exact 224, notify pushes id/uid ahead of mov ecx,this vs orig push pid/mov ecx,this/push id; orig movzx edi,bx uid home). Unsigned class may reseat push scheduling. Confirm 224 orig push order both sites; refute unchanged. */ /* B20R128: direct-init uid, copy-init before (exact 224, pushes id/uid ahead of mov ecx,this thru R127 C-style dummy cast; direct-init never in this unit). Orig movzx edi,bx uid home, site1 push pid/mov ecx,ebp/push ebx 0x483b2a-36, site2 push pid/mov ecx,ebx/push edi 0x483b69-73. Construction-form edi claimant may renumber notify-site push queue toward push/mov/push. Confirm 224 push/mov/push both sites; refute unchanged/size move. Same value/semantics. */ /* B20R114: const uid (orig movzx edi,bx uid home both sites, obj224 push order thru R113, const never on uid). Confirm 224 push/mov/push; refute unchanged/size move. */
    __assume((unsigned)uid <= 0xffff); /* R120: true uid bound assume after movzx decl, assume on pool/this only before (orig movzx edi,bx uid home, site1 push pid/mov ecx,ebp/push ebx, site2 push pid/mov ecx,ebx/push edi; obj224 exact push order thru R119). Sequenced node on edi claimant renumbers notify queue. Confirm 224 push/mov/push both; refute unchanged/size move. */
    if (m_53d[uid] || m_2cc9 > 0x2bc) { /* B20R162: combined OR guard, two separate early returns in every dose, OR never in unit (exact 224, notify pushes ahead of mov ecx,this). Orig test al/jnz exit 0x483aca-cc then cmp [esi+0x2cc9],0x2bc/jg same exit 0x483ad2-dc is exactly short-circuit OR shape; merged guard node may reseat ebx/edi claimants feeding both notify sites. Confirm 224 push pid/mov ecx,this/push id both sites; refute order unchanged or size changes. */
        return;
    }
    // Batch 18 R11: Get keyed by the id parameter's low
    // word (orig cmp bx,0x7d0 / jc with the pool load
    // indexed by movzx'd edi, uid kept in edi for the
    // byte index, both notify pushes and the inc;
    // Get(uid) with int uid in R10 widened the bound
    // cmp/load, 228 vs 224).
    { register CVeh00483AA0 * const obj( /* B20R150: direct-init obj/subB/subA copy-init before, pool/uid already direct (exact224 pushes ahead mov ecx,this; orig push pid/mov ecx,this/push id 0x483b2a-36 and 0x483b69-73). Confirm 224 push/mov/push both; refute order unchanged/size moves. */ /* B20R115: const obj pointer, register-only before (orig Get result in ECX held across flag test/fld/fmul/push edx/push eax/fstp as this at call 0x483b1a, dies before site1 xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36 and site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73; obj exact 224 pushes id/uid ahead of mov ecx,this thru R114 const uid + R113 const pool + R106 register obj; const dosed on pool/id/uid/dummy, never on obj). A const ECX claimant born between uid and the notify sites renumbers the caller-saved queue ahead of both sequences, aiming push pid before mov ecx,this with push id/uid after. Obj never reassigned; same value/order/semantics, no frame/EH/mangling change. Confirm: 224 push/mov/push both sites; refute: push order unchanged or size changes. */ /* B20R106: register obj claimant (orig Get result seats ecx 0x483aed, held across flag test/fld/fmul/push edx/push eax/fstp as method this at call 0x483b1a, dies before notify site1 xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36 and site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73; obj exact 224 pushes id/uid ahead of mov ecx,this thru R105 Id-pid + R104 register subA + R103 assignment-in-condition subB; register dosed on pool/id/uid/pid/subA/this-temps, never on obj, the one plain claimant born between uid and the notify sites). A register claimant for the ecx value reseeds the caller-saved claimant queue ahead of both notify sequences, aiming push pid seats before mov ecx,this with push id/uid after at both sites. Hint only, same value/order/semantics, no frame/EH/mangling change. Confirm: 224 push/mov/push both sites; refute: push order unchanged or size changes. */
        (CVeh00483AA0 *)pool->Get((unsigned short)id, uid));
    // B20R6: pid split decl/assign around the flag
    // block, plain ushort (orig xor ecx/mov cx,pid/
    // push ecx/mov ecx,ebp/push ebx, site 2 movzx
    // eax,pid/push eax/mov ecx,ebx/push edi; volatile
    // pid ref B20R4 + register uid B20R5 still pushed
    // ebx/edi ahead of mov ecx at +0x94/+0xd1, exact
    // size -- split live range should seat pid in ecx
    // and its push ahead of mov ecx,this at both
    // sites, no volatile over-pin).
    /* B20R107: goto-extracted flag branch, polarity
       inverted (orig test al,al/jz notify 0x483af8-fa,
       distance fallthrough, jp exit, then xor ecx/mov
       cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36;
       obj exact 224 pushes id ahead of mov ecx,this thru
       R105 Id helper + dummy forms; nested if(flag)
       kept through every dose, goto never in this unit).
       Label boundary before notify site 1 mirrors orig
       jz layout and may reseat push/mov/push at both
       sites. Confirm: 224 push/mov/push both sites;
       refute: order unchanged or size changes. */
    if (flag) { /* R117: positive flag branch, goto-notify since R107 (orig test al,al/jz notify 0x483af8-fa fallthrough dist check, obj 224 exact push order; if-form only pre-goto bases). Confirm 224 push/mov/push both sites; refute order unchanged) */
        // Batch 18 R14: threshold inlined into the compare
        // (orig fld/fmul, arg loads interleaved, fstp to
        // the slot after both pushes, fcomp that slot;
        // named thr local in R13 was 225 vs 224).
        // Batch 19 R1: volatile float threshold (orig
        // fld/fmul interleaved with the arg loads, fstp
        // to the stack slot after both pushes, fcomp
        // that slot; plain named thr was 225 vs 224 and
        // the inlined threshold collapsed to 219).
        /* B20R41: thr aliases the dead flag param
           slot (orig mov al,[esp+0x18] flag test,
           fld/fmul interleaved with arg loads, push
           edx/push eax, fstp [esp+0x20] = the flag
           slot, call, fcomp [esp+0x18] -- no frame
           slot; obj 228 vs orig 224, prefix push ecx
           frame alloc for the volatile thr local).
           Writing thr through *(float*)&flag reuses
           exactly that slot, dropping the frame. */
        /* B20R42: direct flag-slot alias, thr reference
           local dropped (orig fstp [esp+0x20] after the
           two arg pushes = flag slot, fcomp [esp+0x18]
           after the call, no frame; obj 228 vs orig
           224, prefix push ecx frame alloc).  The
           reference local B20R41 materialises &flag in
           a frame slot; direct *(float*)&flag at both
           uses should reuse the param slot exactly. */
        *(float *)&flag = g_f004EBCFC * g_f004EBCFC;
        if (!(*(float *)&flag >=
              obj->Method004899A0(m_2cfd, m_2d01))) {
            return;
        }
    }
    } /* R165: obj lifetime inner block ends */
    // Round 8: pool/subA locals used at the call sites with
    // field-form pid (orig pool lives in EBP from entry --
    // mov eax,[g]/mov ebp,[eax+0xc] before the m_30b5 test --
    // and mov ecx,ebp / mov ecx,ebx sit between the pushes;
    // the R7 global-field reloads sank the pool load to the
    // Get site and added reloads, 234 vs 224.  R6 locals
    // still had the pid local, which scheduled mov ecx
    // after both pushes).
    // Batch 18 R2: named ushort pid local (orig xor ecx /
    // mov cx,pid / push ecx / mov ecx,pool / push id;
    // field-form pid in R1 scheduled mov ecx,pool after
    // both pushes, same size).
    // B19R8: field-form pid again, now with the int
    // playerid dummy above (orig xor ecx / mov
    // cx,[esi+0x2d53] / push ecx / mov ecx,ebp / push
    // ebx; field form in R1 was only tried with the
    // ushort dummy, and the pid local kept mov ecx
    // after both pushes at +0x94 -- the int conversion
    // load chain should seat mov ecx between pushes).
    // B19R9: pid materialized through a zeroed union
    // temp at this site only (orig xor ecx,ecx / mov
    // cx,[esi+0x2d53] / push ecx / mov ecx,ebp / push
    // ebx, while sites 2/3 below movzx the field;
    // R8 int dummy + field form movzx'd here and
    // pushed ebx ahead of mov ecx, 222 vs 224 -- the
    // union zero+ushort store should restore the
    // xor/mov16 pair and +2 bytes, and pid occupying
    // ecx until its push should seat mov ecx,ebp
    // between the pushes).
    // B19R10: volatile ushort pid load as the argument,
    // union temp dropped (orig xor ecx,ecx / mov cx,
    // [esi+0x2d53] / push ecx / mov ecx,ebp / push ebx;
    // R9 union materialized pid on the stack, 239 vs
    // 224, and R8 plain field load movzx'd and pushed
    // ebx ahead of mov ecx, 222 -- halving the dose:
    // a volatile 16-bit load should keep the xor/mov16
    // zero-extend in ecx and pin its push ahead of
    // mov ecx,pool, with no stack temp).
    // B19R12: volatile pid load into the ushort dummy
    // (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/
    // push ebx; R11 ushort dummy alone restored size
    // but obj pushed ebx ahead of mov ecx at +0x94,
    // R10 volatile load into the int dummy movzx'd
    // at 222 -- combining both should pin the pid
    // load/push ahead of mov ecx,pool at full size).
    // B19R14: register pid local from the volatile
    // load (orig xor ecx/mov cx,pid/push ecx/mov
    // ecx,ebp/push ebx; R12 volatile load straight
    // into the dummy still pushed ebx ahead of mov
    // ecx at +0x94, and site 2 edi ahead at +0xd1
    // same size -- a named register claimant for
    // pid should pin its push ahead of mov ecx).
    // B20R3: pid as reference alias of the field
    // (orig xor ecx/mov cx,[esi+2d53]/push ecx/mov
    // ecx,ebp/push ebx; register int pid from the
    // volatile load in B20R2 still diffed at
    // +0x8b/+0x8e/+0x93/+0x94 same size -- the
    // reference claimant should seat the xor/mov16
    // load in ecx and its push ahead of mov ecx,pool).
    // B20R4: volatile pid reference, reused at the
    // second notify site below (orig xor ecx/mov
    // cx,[esi+2d53]/push ecx/mov ecx,ebp/push ebx at
    // site 1, movzx eax,pid/push eax/mov ecx,ebx at
    // site 2; plain reference in B20R3 still diffed
    // at +0x8b..+0x94 same size -- the volatile load
    // should pin the xor/mov16 in ecx and its push
    // ahead of mov ecx,pool, and the shared claimant
    // should seat site 2's mov ecx between pushes).
    // B20R10: pid decl-init after the flag block, site 2
    // back to field form below (orig prologue mov
    // eax,[g]/push ebp, site 1 xor ecx/mov cx,pid/push
    // ecx/mov ecx,ebp/push ebx, site 2 movzx eax,[esi+
    // 2d53] field reload; split pid declared before the
    // flag block and reused at site 2 in B20R6 gave a
    // frame slot, push ecx at +0x0, 228 vs 224 -- a
    // short-lived decl-init pid on the register-uid
    // shape should drop the slot and seat its push
    // ahead of mov ecx,pool).
    /* R33: pid assignment expression as the second
       argument at both notify sites, direct dummy calls
       (orig push pid/mov ecx,this/push id at +0x94 and
       +0xd1; obj pushes id/uid ahead of mov ecx, exact
       size).  Assignment was only tried on the stack/id
       argument (B20R16); an assignment node for pid,
       evaluated first right-to-left, should pin the
       xor/mov16 load and its push ahead of mov ecx,this,
       with push id/uid after.  Same callees/args. */
    /* B20R37: register pid (orig site1 xor ecx/mov
       cx,pid/push ecx/mov ecx,ebp/push ebx, site2 movzx
       eax,pid/push eax/mov ecx,ebx/push edi; obj pushes
       ebx/edi ahead of mov ecx at +0x94/+0xd1, exact
       size).  Plain pid on the current fastcall-helper +
       IdWrap base has no claimant; register pid was only
       tried on older direct-call bases (B19R14/B20R13).
       A register claimant born at the assignment in the
       arg should pin pid's load/push ahead of mov
       ecx,this at both sites. */
    /* B20R76: dead register pid declaration removed;
       short-lived decl-init pid locals at the two
       notify sites below instead (orig xor ecx/mov
       cx,pid/push ecx/mov ecx,ebp/push ebx at +0x94
       and movzx eax,pid/push eax/mov ecx,ebx/push
       edi at +0xd1; obj pushes ebx/edi ahead of
       mov ecx at both sites, exact size, on the
       register-id R75 + volatile-ref getter base).
       A named pid born in a sequenced decl-init
       immediately before each call, dying at that
       call, is a claimant whose load/push must
       materialise ahead of the this setup; decl-init
       from the getter/field on this base is untried
       (assignment-before-call B20R40 and register
       pid forms predated register id + getter).
       Confirm: push ecx/eax ahead of mov ecx,this;
       refute: push order unchanged or frame slot. */
    // B20R12: direct dummy calls, swapped-param
    // helpers dropped at both sites (orig push pid /
    // mov ecx,pool / push id at +0x94, push pid / mov
    // ecx,ebx / push edi at +0xd1; pid/id helper
    // B20R11F still pushed id/edi ahead of mov ecx,
    // exact size -- direct (id,pid) dummy args are
    // evaluated right-to-left so pid pushes first,
    // and on the current getter-pid/register-uid
    // base, untried since the helper was added, the
    // this setup should seat between the pushes).
    // B20R14: comma expression referencing pool
    // inside the first argument at both notify
    // sites (orig push pid / mov ecx,this / push
    // id at +0x94 and +0xd1; register pid getter
    // B20R13 + direct calls still pushed id/uid
    // ahead of mov ecx, exact size, as did helper
    // param swaps and every pid form -- a use of
    // the this object inside first-arg evaluation,
    // which runs after the pid push and before
    // the id push, should seat mov ecx,this
    // between the pushes with no extra code).
    /* B20R15: __fastcall local notify helpers (orig
       push pid/mov ecx,pool/push id at +0x94 and
       push pid/mov ecx,ebx/push edi at +0xd1; comma
       this-reference B20R14, register pid B20R13,
       direct calls B20R12 and plain swapped-param
       helpers B20R11F all pushed id/uid ahead of
       mov ecx, exact size -- fastcall claimant
       slots are untried: site1 pid=ecx/pool=edx
       seats push ecx then mov ecx,pool, site2
       subA=ecx seats mov ecx,ebx between pushes
       with pid in eax by elimination). */
    /* B20R17: forceinline identity-call for the stack
       argument at both notify sites (orig push pid /
       mov ecx,this / push id at +0x94 and +0xd1; obj
       pushes ebx/edi ahead of mov ecx, exact size;
       fastcall helpers B20R15, assignment args B20R16,
       comma this-ref, register pid, direct calls and
       param swaps all inert).  A nested call expression
       as the stack argument is a fresh evaluation-order
       node: VC must materialise its result after the
       fastcall register claimants (pid/pool, subA/pid)
       are seated, so its push should schedule after
       mov ecx,this instead of before it; identity
       inlines to no code, keeping ebx/edi pushes. */
    struct Id00483AA0 {
        static __forceinline int Call(int v) { return v; }
        static __forceinline unsigned short Call(
            const unsigned short v) { return v; } /* B20R116: const Id formal wrapping pid load both notify sites, plain since R105 (orig push pid/mov ecx,this/push id both sites, obj 224 exact push order; const dosed on dummy/pool/uid/obj/id, never this formal. Confirm 224 push/mov/push both; refute unchanged) */
    };
    /* R34: fastcall helpers with this first (orig push
       pid/mov ecx,this/push id at +0x94/+0xd1; obj pushes
       id ahead of mov ecx, exact size; pid-first fastcall
       B20R15, assignment pid R33 and every arg form were
       inert).  This-first fastcall seats pool/sub in ecx
       and pid in edx as register claimants, so the pid
       load/push (xor ecx/mov cx,pid at site 1) must
       precede mov ecx,this, and the stack id push --
       sequenced after both register claimants -- should
       follow it.  Same callees/args. */
    /* B20R87: fastcall this+dummy-edx, id/pid both stack
       args (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/
       push ebx at +0x94, movzx eax,pid/push eax/mov
       ecx,ebx/push edi at +0xd1; obj pushes id/uid ahead
       of mov ecx, exact 224, on optimize-s/register-id/
       volatile-ref-getter base). B20R15/R34 fastcall put
       pid in edx, so pid never claimed ecx; with pid a
       stack arg its xor/mov16 load occupies ecx and must
       push before mov ecx,this seats, id push after the
       register claimants. Dummy=id/uid, unused inline. */
    /* B20R94 0x00483aa0: fastcall helper stack args swapped (pid,id) both sites (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx and movzx eax,pid/push eax/mov ecx,ebx/push edi; obj pushes id/uid ahead mov ecx,this exact 224). (id,pid) order since B20R87 never swapped on fastcall this+dummy form; right-to-left (pid,id) creates id claimant before pid load, pid load/push may seat ahead mov ecx,this, inlined body keeps real layout. Confirm 224 push/mov/push; refute unchanged. */
    /* B20R95 0x00483aa0: fastcall dummy struct-by-value temp both notify sites (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx and movzx eax,pid/push eax/mov ecx,ebx/push edi; obj pushes id/uid ahead mov ecx,this exact 224; dummy value/order B20R92/B20R94 type never). User-defined temporary node edx claimant sequenced between this and pid/id stack args should reseat mov ecx,this between pushes; call sites unchanged 0 converts, dummy dead inline. Confirm 224 push/mov/push both; refute order unchanged/temp materialises frame) */
    enum Dummy00483AA0 { /* B20R123: enum dummy claimant, member-storing struct since R102 (obj 224 exact, pushes id/uid ahead of mov ecx,this thru R122 assume-subB; dummy empty/member/const/value forms R92-R102, param swaps R94, Id-pid R105, assumes R111-R122 all inert, dummy type class never scalar). Orig site1 push pid/mov ecx,ebp/push ebx, site2 push pid/mov ecx,ebx/push edi, no edx setup. Enum dummy renumbers the dead edx claimant against pid/id push queue, aiming mov ecx,this seats between pushes. Confirm: 224 push/mov/push both sites; refute: order unchanged or size changes. Same values/semantics, mangling unchanged (local type). */ /* B20R102: dummy stores its int in a member, empty-body dummy before (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36 site1, movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73 site2, no edx setup either site; obj exact 224 pushes id/uid ahead of mov ecx,this thru R101 pointer-arith pid + R100 register pool + R97 const dummy). Dummy value (R92/R96), type (R95) and const (R97) were dosed, but the ctor always discarded its argument: a member-storing dummy is a real 4-byte by-value edx claimant whose construction reads ebx/edi inside the right-to-left arg evaluation, sequenced between the this-copy and the pid/id pushes, which may delay push ebx/edi past mov ecx,this at both sites. Dummy still dead after inline; no frame/EH/mangling change expected. Confirm: 224 push/mov/push both sites; refute: order unchanged or temp materialises frame/size changes. */
        Dummy00483AA0_
    };
    struct Notify1_00483AA0 {
        static __forceinline void __fastcall Call(
            CPool00483AA0 *pool, const Dummy00483AA0 dummy, /* B20R97: const dummy parameter both notify helpers (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36, movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73, no edx setup; obj exact 224 pushes id/uid ahead of mov ecx,this; explicit Dummy temp carrying id/uid R96, struct temp R95, stack order R94, constant dummy R92 all inert). Const-qualified dead edx claimant is a distinct IL node sequenced between this and pid/id stack args in right-to-left evaluation, may delay push ebx/edi past mov ecx,this. Dummy dead inline, no frame/EH/mangling change (top-level const). Confirm 224 push/mov/push both sites; refute order unchanged or temp materialises. */
            unsigned short pid, int id)
        {
            pool->Method00467860U(id, pid);
        }
    };
    struct Notify2_00483AA0 {
        static __forceinline int __fastcall Call(
            CSub00483AA0A *sub, const Dummy00483AA0 dummy, /* B20R97: const dummy parameter both notify helpers (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36, movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73, no edx setup; obj exact 224 pushes id/uid ahead of mov ecx,this; explicit Dummy temp carrying id/uid R96, struct temp R95, stack order R94, constant dummy R92 all inert). Const-qualified dead edx claimant is a distinct IL node sequenced between this and pid/id stack args in right-to-left evaluation, may delay push ebx/edi past mov ecx,this. Dummy dead inline, no frame/EH/mangling change (top-level const). Confirm 224 push/mov/push both sites; refute order unchanged or temp materialises. */
            unsigned short pid, unsigned short id)
        {
            return sub->Method0046ECA0U(id, pid);
        }
    };
    /* B20R16: assignment expressions for the stack args
       at both notify sites (orig push pid/mov ecx,this/
       push id at +0x94 and +0xd1; fastcall helpers
       B20R15, comma this-ref B20R14, register pid B20R13,
       direct calls and param swaps all pushed id/uid
       ahead of mov ecx, exact size). An assignment node
       for the stack argument is sequenced after the
       fastcall register args are claimed, so its push
       should schedule after mov ecx,pool/subA instead
       of before it; id=id / uid=uid emit no code and
       keep ebx/edi as the pushed registers. */
    /* B20R18: member-function-pointer call at both
       notify sites (orig push pid/mov ecx,this/push
       id at +0x94 and +0xd1; fastcall helpers B20R15,
       identity-call stack arg B20R17, assignment args
       B20R16, comma this-ref, register pid, direct
       calls and param swaps all pushed id/uid ahead
       of mov ecx, exact size).  A member-pointer
       call expression evaluates the this object as
       part of the callee node, before the argument
       pushes complete, so mov ecx,pool/subA should
       seat between push pid and push id/uid; the
       constant fn local should fold to the direct
       reloc-masked call, keeping exact size. */
    /* B20R27: id by const reference in both mid
       helpers (orig push pid/mov ecx,this/push id
       at +0x94 and +0xd1; obj pushes id/uid ahead
       of mov ecx, exact size).  By-value id in
       every helper/direct/fastcall form is pushed
       first; a reference parameter defers the id
       load to a deref inside the inlined helper,
       after pid push and this setup in evaluation
       order, so push id should seat after mov
       ecx,this at both sites.  Same callees/args. */
    /* B20R28: pid by const reference, id by value in both mid helpers (orig push pid/mov ecx,this/push id at +0x94 and +0xd1; obj pushes id/uid ahead of mov ecx, exact size). Reference-id B20R27 and by-value pid in every helper form were inert; deferring the pid load to a deref inside the inlined helper, evaluated first right-to-left, should pin push pid ahead of mov ecx,this, with id push after. Same callees/args. */
    /* B20R30: this-pointer by reference in both mid helpers (orig push pid/mov ecx,this/push id at +0x94 and +0xd1; obj pushes id/uid ahead of mov ecx, exact size). By-value this, const-ref pid/id, register this-temps and every arg-order form were inert; a reference-to-pointer this claimant defers the this load to a deref inside the inlined helper, sequenced between the pid and id pushes in right-to-left evaluation. Same callees/args, call sites pass the existing register lvalues. */
    struct Notify1Mid_00483AA0 {
        static __forceinline void Call(int id, CPool00483AA0 *const &pool, unsigned short pid) /* R146: pid by value (exact 224; orig pid load+push first both sites 0x483b2a-36/0x483b69-73 before mov ecx,this/push id; const-ref R144 defers load into helper; by-value inert pre-R144 B20R28, never on revived-Mid skeleton). Confirm 224 push pid/mov ecx,this/push id both sites; refute unchanged/size moves, restore const-ref. */
        { pool->Method00467860U(id, pid); }
    };
    struct Notify2Mid_00483AA0 {
        static __forceinline int Call(unsigned short id, CSub00483AA0A *const &sub, int pid) /* R147: site2 pid int, ushort both sites R146 before (exact 224, obj pushes uid ahead of mov ecx,ebx; orig movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73, callee playerid int unlike site1 ushort xor/mov16 0x483b2a-32; widening node moves to rightmost-arg evaluation). Confirm 224 site2 push pid/mov ecx,ebx/push uid; refute unchanged/size moves. */
        { return sub->Method0046ECA0U(id, pid); }
    };
    /* B20R20: const-pointer this local + direct call
       at both notify sites (orig push pid/mov ecx,this/
       push id at +0x94/+0xd1; obj pushes ebx/edi ahead
       of mov ecx, exact size, 4 bytes differ).  Helper/
       identity/assign/comma/register-pid forms inert;
       a const this claimant born at the call site is
       untried and should seat mov ecx between pushes. */
    /* B20R24: register this-temps at both notify
       sites (orig push pid/mov ecx,this/push id at
       +0x94 and +0xd1; obj pushes id/uid ahead of
       mov ecx, exact size).  Const-this B20R20, mid-
       parameter helpers B20R22, fastcall/comma/
       assignment/identity/member-pointer forms were
       inert; a register claimant for the this copy
       should allocate it in ecx, and since the pid
       load/push clobbers ecx at site 1 (xor ecx/mov
       cx,pid/push ecx), the mov ecx,pool copy must
       schedule after that push and before push id,
       exactly orig; same at site 2 with mov ecx,ebx
       between push eax and push edi. */
    // R33: register poolPtr dropped, direct call below.
    /* B20R22: call through the mid-parameter helpers
       defined above but never called (orig push pid /
       mov ecx,this / push id at +0x94 and +0xd1; obj
       pushes id/uid ahead of mov ecx, exact size).
       Direct calls, pid/id and id/pid helper orders,
       fastcall helpers, comma/assignment/identity
       args and const-this locals were all inert;
       with (id,this,pid) parameters, right-to-left
       evaluation sequences pid, then this, then id,
       exactly orig's push/mov/push order at both
       sites.  Same callees and stack layout. */
    /* B20R35: id/uid through a constructor temporary with a
       conversion operator at both notify sites (orig push pid /
       mov ecx,this / push id at +0x94 and +0xd1; obj pushes
       id/uid ahead of mov ecx, exact size; identity-call,
       assignment, comma, fastcall and member-pointer forms
       inert).  A user-defined temporary is a fresh evaluation
       node sequenced after the pid assignment, so its push
       should seat after mov ecx,this.  Same callees/args. */
    struct IdWrap00483AA0 {
        int v;
        IdWrap00483AA0(int x) : v(x) {}
        operator int() const { return v; }
    };
    /* B20R38: direct member call, fastcall helper and
       IdWrap dropped at site 1 (orig xor ecx/mov cx,pid/
       push ecx/mov ecx,ebp/push ebx; fastcall+IdWrap+
       register-pid-assignment base still pushes ebx
       ahead of mov ecx at +0x94, exact size. Direct
       calls B20R12 predated register pid assignment
       R33/B20R37; plain member call with assignment
       pid arg is the untried combo and matches orig
       call shape). */
    /* B20R39: comma-pid sequenced in the id argument
       (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/
       push ebx; obj push ebx/mov ecx,ebp/push ecx at
       +0x94, exact size). Comma-this-ref B20R14 was
       inert; a read of pid itself in the first-arg
       evaluation node, sequenced after the pid
       assignment/push right-to-left, should delay
       push ebx past mov ecx,pool. No code emitted. */
    /* B20R40: pid assigned in its own statement
       before the call, plain (id,pid) args at both
       sites (orig xor ecx/mov cx,pid/push ecx/mov
       ecx,ebp/push ebx at +0x94, movzx eax,pid/push
       eax/mov ecx,ebx/push edi at +0xd1; obj pushes
       ebx/edi ahead of mov ecx, exact size; comma-pid
       B20R39, assignment-in-arg R33 and every helper
       form inert).  A register pid born in a sequenced
       statement ahead of the call is a claimant the
       scheduler must materialise before the call
       sequence, seating push pid ahead of mov
       ecx,this with push id/uid after. */
    /* B20R54: pid pre-assignment dropped, getter arg below */
    /* B20R48: void-cast call expression, arithmetic node dropped (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx at +0x94, movzx eax,pid/push eax/mov ecx,ebx/push edi at +0xd1; obj pushes ebx/edi ahead of mov ecx, exact size; arithmetic +0 B20R47 inert, as were helper/assignment/comma/identity/member-pointer/reference forms). A cast node wrapping the whole call is a fresh evaluation node for the call sequence, which should seat mov ecx,this between the pid and id pushes. Same callee/args. */
    /* B20R49: comma callee expression at both notify sites (orig push pid/mov ecx,this/push id at +0x94/+0xd1; void-cast whole-call B20R48 inert, comma was only tried inside arguments B20R14/B20R39, never in the callee expression itself). Sequencing the this-object as the left comma operand makes the callee node evaluate after the right-to-left pid push and before the id push, seating mov ecx,pool/subA between them; comma emits no code. */
    /* B20R74: comma callee dropped at site 1, plain
       pool.Method on the volatile-ref getter base
       (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/
       push ebx at +0x94; comma callee B20R49 was
       inert pre-getter and may now block the getter
       deref from pinning push ecx ahead of mov
       ecx,pool). Site 2 comma unchanged. */
    {
        /* B20R111: __assume(pool) before notify site 1 (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36; obj exact 224 pushes ebx ahead of mov ecx,ebp thru R110 register subB + R109 const register id + R105 Id-pid; __assume never in this unit). A sequenced assume node on the ebp pool home immediately before the call renumbers the this-copy claimant against the id/pid pushes, aiming mov ecx,ebp seats between push ecx and push ebx. Pool is dereferenced by this call regardless, same values/order. Confirm: 224, site 1 push pid/mov ecx,ebp/push ebx; refute: order unchanged or size moves. */
        /* R148: notify-site assumes dropped (exact 224 push order; assumes R111/R119/R121 inert, never removed on Mid R144-R147 skeleton; orig push pid/mov ecx,this/push id both sites, no sequenced assume nodes). Confirm 224 push/mov/push; refute unchanged/size moves. */ /* R119: assume(this) site1, assume pool R111/subA R112 only (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi; obj224 exact pushes id/uid ahead mov ecx,this thru R118 const subA+R117 flag+R116 const Id). Sequenced node on esi this-home renumbers pid load vs this-copy/id push. Confirm 224 push/mov/push both; refute order unchanged/size) */
        /* R78: pid local dropped, field passed direct below */
        /* R77W25: callee this re-dereferenced through the
           global (orig xor ecx/mov cx,pid/push ecx/
           mov ecx,ebp/push ebx at +0x8b; obj pushes ebx
           ahead of mov ecx,pool, exact 224, through every
           pid/helper/comma/assignment/register form and
           the R75 register-id + B20R76 short-lived pid
           base). Comma-this-ref B20R14 referenced the
           local pool object and was inert; an actual
           g->m_c field-load node in the callee expression
           is sequenced after the pid argument and before
           the id argument in right-to-left evaluation,
           and CSE should fold the load to the ebp pool
           home, seating mov ecx,ebp between the pushes
           with no extra code. Same callee/args. */
        /* R78: field-form pid arg on the R77 global-deref
           callee (orig xor ecx,ecx/mov cx,[esi+0x2d53]/
           push ecx/mov ecx,ebp/push ebx; the B20R76
           short-lived pid local + R77W25 global callee
           still pushes ebx ahead of mov ecx,pool, exact
           224). Field-form pid was only tried with the
           local pool callee (pre-R77); with the pid load
           inside right-to-left arg evaluation and the
           g->m_c load node in the callee expression, the
           xor/mov16 load and push ecx should materialise
           ahead of mov ecx,ebp with push ebx after, as
           orig. Same callee/args. */
        /* R83: local pool reference callee, R82 barrier args kept (orig
           xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx; global-deref
           callee R77W25 + field pid R78 + barrier args R82 still pushes
           ebx ahead of mov ecx,pool, exact 224). The g->m_c load node in
           the callee expression is a scheduling claimant sequenced with
           the arg pushes; the ebp-homed pool reference has no load node,
           so mov ecx,ebp is a plain copy that should seat between the
           barrier-pinned pid push and push ebx. Local callee was only
           tried pre-barrier; same callee/args. */
        register const unsigned short pid160(m_2d53); /* B20R161: const seat on site1 pid temp, plain register since R160 birth (exact 224, obj pushes id ahead of mov ecx,ebp; orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73; const pid only on Id formal wrapper R116, never named temp). Immutable claimant may seat pid load+push ahead of this-copy as orig. Same value/args/order. Confirm 224 push pid/mov ecx,this/push id both sites; refute order unchanged or size moves. */ pool->Method00467860U(id, pid160); /* B20R160: named pid temp at site1, mirroring R159 site2 pid159; field direct in site1 call thru R149-R159 (exact 224, obj pushes id ahead of mov ecx,ebp; orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73; pid locals only on pre-direct/Mid bases, site1-only prior-statement birth on direct skeleton untried). Pid born in its own statement before the call may seat push pid ahead of the this-copy as orig, symmetric with site2. Same value/args/order. Confirm 224 push pid/mov ecx,this/push id both sites; refute order unchanged or size moves. */ /* R149: Mid layer dropped, direct thiscall (exact 224; orig push pid/mov ecx,this/push id both sites). Confirm 224 push/mov/push; refute order/size. */ /* R144: revive Mid helper (id,this-ref,pid-ref) at both notify sites, direct volatile-pid thiscall R140-R142 before (orig push pid/mov ecx,this/push id 0x483b2a-36 and push pid/mov ecx,this/push uid 0x483b69-73; obj exact 224 pushes id/uid ahead of mov ecx,this; Mid last B20R22-30 pre register-const id/unsigned uid/const pool-subA-subB/plain-/O2, right-to-left eval pid/this/id mirrors orig). Confirm 224 push/mov/push both sites; refute order unchanged or size moves. */ /* R142: volatile pid deref arg (exact 224 push order) */ /* R141: identity cast on this at both notify sites, bare direct thiscall R140 (orig push pid, mov ecx,this, push id 0x483b2a-36 and 0x483b69-73; obj exact 224 pushes id ahead of mov ecx,this). Confirm 224 push-mov-push both sites; refute unchanged or size moves. */ /* R140: direct thiscall, fastcall-dummy+Id layers dropped (exact 224 pushes id/uid ahead mov ecx,this; direct only pre-dummy, never register-const id/unsigned uid/plain /O2). Orig push pid/mov ecx,this/push id both sites. Confirm 224 that order; refute unchanged/size moves. */ /* B20R105: pid through Id identity helper both sites, bare pointer-arith deref before (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36 site1, movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73 site2; obj exact 224 pushes id/uid ahead of mov ecx,this thru R104 register subA + R103 assignment-in-condition subB + R102 member-storing dummy + R101 pointer-arith pid; Id00483AA0 overloads defined but never called at either site). The identity call is a distinct inline claimant node wrapping the pid load inside right-to-left arg evaluation, sequenced ahead of the this-copy, aiming to seat push pid before mov ecx,this with push id/uid after at both sites. Same value/order/semantics, no frame/EH/mangling change. Confirm: 224 push/mov/push both sites; refute: order unchanged or size changes. */ /* B20R101: pid via pointer-arithmetic deref both notify sites, plain field m_2d53 before (orig xor ecx/mov cx,[esi+0x2d53]/push ecx/mov ecx,ebp/push ebx 0x483b2a-36 site1, movzx eax,[esi+0x2d53]/push eax/mov ecx,ebx/push edi 0x483b69-73 site2; obj exact 224 pushes id/uid ahead of mov ecx,this on register pool R100 + const dummy R97 + explicit temp R96). Computed-address load is a distinct claimant node from field access, sequenced in right-to-left arg evaluation ahead of this-copy, aiming seat push pid before mov ecx,this and push id/uid after at both sites, same [esi+0x2d53] encoding. Confirm 224 push/mov/push both sites; refute order unchanged or lea/address materialises. */ /* B20R96: explicit Dummy temp carrying id/uid, not constant 0 (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36, movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73, no edx setup; obj exact 224 pushes id/uid ahead of mov ecx,this; constant dummy B20R92 and explicit-temp-of-0 were separate doses). The edx dummy node now reads ebx/edi itself, sequenced between this and the pid/id stack args in right-to-left evaluation, which may delay push ebx/edi past mov ecx,this. Dummy dead inline, no frame/EH change. Confirm: 224 push/mov/push both sites; refute: order unchanged or temp materialises. */ /* B20R94: (pid,id) stack order, see helper above */ /* B20R92: constant-zero fastcall dummy at both notify sites (orig xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx and movzx eax,pid/push eax/mov ecx,ebx/push edi, no edx setup either site; obj pushes id/uid ahead of mov ecx,this, exact 224). Dummy value id/uid since B20R87 never varied: dead edx claimant tied to ebx/edi in call-arg evaluation may pin push ebx/edi ahead of mov ecx,this. Constant dummy removes edx node, freeing scheduler to seat push pid ahead of mov ecx,this with push id/uid after. Confirm: 224 push/mov/push both sites; refute: push order unchanged or size changes. */ /* B20R88: plain field pid on this+dummy fastcall base, volatile-ref getter dropped (orig xor ecx/mov cx,[esi+0x2d53]/push ecx/mov ecx,ebp/push ebx; field pid only tried pre-fastcall R78, volatile getter B20R72/B20R73 was for plain-call bases and R87 still pushes ebx ahead of mov ecx) */
    }
    ++*(m_53d + uid); /* R108: prefix increments, postfix before (orig inc byte [edi+esi+0x53d]/inc dword [esi+0x2cc9] 0x483b3c-43 between notify sites, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73; obj exact 224 pushes uid ahead of mov ecx,ebx thru R107 goto-flag + R106 register obj + R105 Id-pid; postfix form kept through every dose). Postfix old-value temps are dead claimants born between the sites feeding site2 scheduling; prefix removes them, aiming push pid before mov ecx,ebx with push edi after. Same inc encodings/semantics. Confirm: 224 push/mov/push both sites; refute: order unchanged/size changes. */
    m_2cc9 = 1 + m_2cc9; /* R153: constant-left operand order between notify sites (orig inc byte [edi+esi+0x53d]/inc dword [esi+0x2cc9] 0x483b3c-43, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73; obj exact 224 pushes uid ahead of mov ecx,ebx thru R152 assume-drop/R151 plain m_2cc9+1; increment forms postfix/prefix R108/compound R124/plain R151, constant-left never). Add node reseeds site2 push queue. confirm=224 push pid/mov ecx,ebx/push edi at site2; refute=order unchanged or size moves. */ /* B20R151: plain assignment increment, compound += since R124/prefix R108/postfix before (exact 224, obj pushes uid ahead of mov ecx,ebx at site2; orig inc byte/inc dword 0x483b3c-43 between sites, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73). Load/add/store node vs inc node reseeds site2 push queue. Confirm = 224 with push/mov/push at site2; refute = order unchanged or size moves. */ /* R124: compound-assign increment, prefix since R108/postfix before (orig inc byte [edi+esi+0x53d]/inc dword [esi+0x2cc9] 0x483b3c-43 between sites, site1 push pid/mov ecx,ebp/push ebx, site2 push pid/mov ecx,ebx/push edi; obj224 exact pushes id/uid ahead of mov ecx,this thru R123 enum dummy + R122 assume(subB) + R121/R119 assume(this); += form never on either increment). Distinct node before subB/subA loads reseeds site2 queue. Confirm 224 push/mov/push both sites; refute order unchanged/size change. */
    // Round 5: subB declared first (orig loads m_4 into ECX
    // before m_0 into EBX; same-size push/mov-ecx scheduling at
    // both notify call sites is the only remaining diff).
    // Batch 18 R3: subB/subA as references from the start,
    // like pool above (orig mov ecx,ebx sits between the
    // arg pushes at the second notify site; pointer locals
    // plus a call-site reference in R2 scheduled it after
    // both pushes, same size).
    // Batch 18 R4: subA reference declared before subB
    // (orig subB loads into ECX, subA into EBX, mov
    // ecx,ebx between the pushes at the second site; R3
    // subB-first references colored subA into ECX and
    // scheduled the mov after both pushes, same size).
    // Batch 18 R6: plain pointer sub locals, subB first
    // (orig loads m_4 into ECX and m_0 into EBX before the
    // first test, mov ecx,ebx between the pushes at the
    // second site; R5 field-form reloads regressed to
    // 229 vs 224, R3/R4 references kept size but put the
    // mov after both pushes).
    // Batch 18 R7: subA declared first but assigned second
    // (orig subB loads into ECX and is tested/called with
    // no mov, subA loads into EBX between the test and the
    // jz, mov ecx,ebx between the pushes at the second
    // site; R6 pointer locals declared+initialized
    // subB-first scheduled a mov ecx,subB, same size).
    // Batch 18 R8: net reference local for both sub
    // loads (orig one mov eax,[g], subB into ECX tested
    // with no mov, subA into EBX between test and jz,
    // mov ecx,ebx between the pushes at the second site;
    // R7 declare-first/assign-second still scheduled a
    // mov, same size).
    // Batch 18 R9: subA assigned after the subB call in
    // source (orig loads subB into ECX, tests it, loads
    // subA into EBX between test and jz, mov ecx,ebx
    // between the pushes at the second site; assigning
    // subA before the test in R8 scheduled a mov, same
    // size).
    /* B20R43: net reference local dropped, subB/subA
       load through the global directly below (orig
       no frame, mov eax,[g] / mov ecx,[eax+4] subB /
       test ecx / mov ebx,[eax] subA; obj 228 vs orig
       224, prefix push ecx frame alloc).  With esi=
       this, edi=uid, ebp=pool, ebx=subA all callee-
       saved homes taken, the net reference needs a
       stack slot -- the 4-byte frame; direct global
       field loads CSE into eax with no home. */
    // (net reference removed, see B20R43 above)
    // Batch 19 R2: subB as a reference only, subA stays a
    // pointer (orig subB loads into ECX, tested and called
    // with no mov ecx, subA into EBX between test and jz;
    // R1 volatile thr kept 225 vs 224, and references for
    // both subs in Batch 18 R3/R4 put the second mov
    // after both pushes).
    /* B20R44: subB as plain pointer, not reference
       (orig no frame, mov ecx,[eax+4]/test ecx,ecx/
       mov ebx,[eax], call with ecx already subB;
       obj 228 vs orig 224, prefix push ecx frame,
       unchanged by net-reference removal B20R43).
       With esi/edi/ebp/ebx callee-saved homes taken,
       the subB reference needs the 4-byte frame slot;
       a pointer lives in ecx exactly as orig. */
    register CNet00483AA0 * net154(g_pNet00483AA0); /* R158: plain-pointer net154, const dropped; const net since R154 extraction, const-drop on subA R156/subB R157 only, net seat never (orig mov eax,[g] 0x483b49, mov ecx,[eax+4] 0x483b4e, test ecx, mov ebx,[eax] 0x483b53, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73, obj exact 224 pushes uid ahead of mov ecx,ebx). Mutable eax transient claimant may renumber subA ebx birth vs site2 pushes. Confirm 224 push pid/mov ecx,ebx/push uid; refute order unchanged/size moves. Same pointer/branches. */ /* R154: net pointer claimant extracted between notify sites, subB via net154 (orig mov eax,[g]/mov ecx,[eax+4]/test ecx/mov ebx,[eax] 0x483b49-53, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73; net reference only B18R8/B20R43 frame, pointer-const direct-init never); confirm=224 push/mov/push at site2, no frame; refute=order unchanged, frame appears, or size moves. */ register CSub00483AA0B * subB((CSub00483AA0B *)net154->m_4); /* R157: plain-pointer subB, const dropped, mirroring subA const-drop R156; const subB since R118, register+const+direct-init via net154 R154/R155, const-drop on subB alone never; orig subB=ecx transient 0x483b4e-53, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73, obj exact 224 pushes uid ahead of mov ecx,ebx. Confirm 224 push pid/mov ecx,this/push id both sites; refute order unchanged or size moves. */ /* B20R150: direct-init see obj. */ /* B20R125: const subB decl-init before subA, plain register decl + assignment-in-condition before (orig mov ecx,[eax+4] subB/test ecx/mov ebx,[eax] subA/jz 0x483b4e-65, site1 push pid/mov ecx,ebp/push ebx, site2 push pid/mov ecx,ebx/push edi; obj224 exact pushes id/uid ahead mov ecx,this thru R124 compound inc; const subA decl-init R118, const subB never, source load order was m_0 then m_4). Decl-init in orig m_4-then-m_0 order with write-once ecx claimant renumbers notify-site scheduling toward push/mov/push. Confirm 224 push/mov/push both sites; refute order unchanged/size change. Same values/order. */ /* B20R110: register subB claimant (orig mov ecx,[eax+4]/test ecx,ecx/mov ebx,[eax] subA/jz 0x483b4e-65, subB call, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73, site1 xor ecx/mov cx,pid/push ecx/mov ecx,ebp/push ebx 0x483b2a-36; obj exact 224 pushes id/uid ahead of mov ecx,this thru R109 const register id + R108 prefix incs + R107 goto-flag + R106 register obj; register dosed on pool/id/uid/obj/subA, never on subB, the plain ecx claimant between the sites). A register claimant for subB reseeds the caller-saved queue at its ecx birth/test, aiming push pid seats before mov ecx,this with push id/uid after at both sites. Hint only, same value/order/semantics, no frame/EH/mangling change. Confirm: 224 push/mov/push both sites; refute: order unchanged or size changes. */ /* B20R103: assignment-in-condition below, decl-init before (orig mov ecx,[eax+4]/test ecx,ecx/mov ebx,[eax] subA/jz 0x483b65 0x483b4e-65, site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73; obj exact 224 pushes uid ahead of mov ecx,ebx thru R102 member-storing dummy + R101 pointer-arith pid + R100 register pool; subB decl-init + separate if(subB) test kept through every dose, assignment-in-condition never tried in this unit). Birthing subB inside the condition node sequences its ecx load/test with the subA ebx load exactly as orig interleaving, changing claimant birth/priority of the ebx home feeding site2 mov ecx,ebx between pushes. Same value/branch/semantics. Confirm: 224 push/mov/push both sites; refute: order unchanged or size changes. */
    // B19R3: subA loaded inside the subB branch, before
    // the call (orig one mov eax,[g], subB into ECX,
    // test ecx, mov ebx,[eax] subA between test and jz,
    // call subB with ecx already set; loading subA
    // after the call in R2 forced a global reload or a
    // callee-saved net home, 225 vs 224).
    register CSub00483AA0A * subA((CSub00483AA0A *)net154->m_0); /* R156: plain-pointer subA, const dropped (exact 224, pushes uid ahead of mov ecx,ebx at site2; const subA since R118, register+const+direct-init via net154 R154/R155, const-drop on subA alone never; orig mov ebx,[eax] subA 0x483b53, movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73). Mutable register claimant distinct from const net154/subB may seat mov ecx,ebx between push eax and push edi. confirm=224 push pid/mov ecx,ebx/push edi site2; refute=order unchanged or size moves. */ /* R155: subA via net154 (R154 routed subB only, subA still global reload; orig one mov eax,[g] 0x483b49, mov ecx,[eax+4] 0x483b4e, mov ebx,[eax] 0x483b53, site2 push pid/mov ecx,ebx/push edi 0x483b69-73; obj exact 224 pushes uid ahead). Confirm=224 push pid/mov ecx,ebx/push uid single global load no frame; refute=order unchanged/reload/size moves. Same pointer (net154==g_pNet00483AA0). */ /* B20R150: direct-init see obj. */ /* R118: const subA single decl-init, both-branch assignment before (orig mov ecx,[eax+4]/test ecx/mov ebx,[eax] subA/jz 0x483b4e-65 single ebx load live across subB call, site2 push pid/mov ecx,ebx/push edi; obj224 exact push order thru R117 positive flag+R116 const Id formal+R115 const obj; const never on subA, two assignment nodes before). One const ebx claimant born at decl, scheduler can seat load between test/jz as orig, reseeding site2 this-copy vs pushes. Confirm 224 push/mov/push both; refute order unchanged/global reload grows) */
    if (subB) { /* B20R125: test const decl-init subB above */
        /* R152: assume(subB) dropped (exact 224, obj pushes uid ahead of mov ecx,ebx at site2; assume since R122, notify assumes dropped R148/direct R149; orig test ecx/jz 0x483b51-65, site2 push pid/mov ecx,ebx/push edi 0x483b69-73). Confirm 224 push/mov/push both sites; refute order unchanged/size moves. */ /* B20R122: assume(subB) inside subB branch, assume pool/this/subA only before (orig mov ecx,[eax+4]/test ecx/mov ebx,[eax]/jz 0x483b4e-65, call 46c0a0 ecx=subB, site1 push pid/mov ecx,ebp/push ebx 0x483b2a-36, site2 push pid/mov ecx,ebx/push edi 0x483b69-73; obj224 exact pushes id/uid ahead mov ecx,this thru R121). Sequenced node on ecx subB claimant between sites renumbers this-copy vs pushes. Confirm 224 push/mov/push both sites; refute order unchanged/size change. */
        register const unsigned short pid167(m_2d53);
        subB->Method0046C0A0(uid, pid167); /* R167: named pid temp hoisted before subB call, field inline in arg before; confirm 224, push pid/mov ecx,this/push id at both notify sites; refute inert 224 order unchanged. */
    }
    if (!subA) { /* R164: early-return subA guard, positive nesting before (exact 224; orig test ebx/jz exit 0x483b65-67, site2 fallthrough). Bare block below keeps scope/brace. Confirm 224 push pid/mov ecx,this/push id both sites; refute order unchanged/size moves. Same test/call/order. */
        return;
    }
    {
        // B19R12: call through a reference deref of
        // subA (orig movzx eax,pid/push eax/mov
        // ecx,ebx/push edi; R11 ushort-id dummy alone
        // still pushed edi ahead of mov ecx at +0xd1
        // -- reference-form this was only tried with
        // the int dummy in Batch 18, the deref should
        // seat mov ecx,ebx between the pushes).
        /* B20R38: direct member call at site 2, as
           site 1 (orig movzx eax,pid/push eax/mov
           ecx,ebx/push edi; obj pushes edi ahead of
           mov ecx at +0xd1, exact size). */
        /* B20R39: comma-pid in the uid argument, as
           site 1 (orig movzx eax,pid/push eax/mov
           ecx,ebx/push edi; obj push edi ahead of
           mov ecx at +0xd1, exact size). */
        /* B20R45: pid field reloaded at site 2, local
           pid not reused (orig movzx eax,[esi+0x2d53]/
           push eax/mov ecx,ebx/push edi, no frame;
           obj 228 vs 224, prefix push ecx frame).
           Reusing register pid across the subB call
           forces a stack home since esi/edi/ebp/ebx
           are taken; reloading the field as orig
           lets pid die at site 1 and drops the frame. */
        {
            /* R78: pid local dropped, field passed direct below */
            /* R77W25: as site 1, this re-dereferenced
               through the global (orig movzx eax,pid/
               push eax/mov ecx,ebx/push edi at +0xd1;
               obj pushes edi ahead of mov ecx, exact
               224; comma callee B20R49 inert). The
               g->m_0 load node sequences between the
               pid and uid arguments and CSEs to the
               ebx subA home, seating mov ecx,ebx
               between the pushes. Same callee/args;
               subA local still guards the branch. */
            /* R78: as site 1 (orig movzx eax,[esi+0x2d53]/
               push eax/mov ecx,ebx/push edi; field-form pid
               on the R77 global-deref callee is untried --
               the pid local let the scheduler push edi
               ahead of mov ecx,ebx). */
            /* R83: local subA pointer callee, as site 1 (orig movzx
               eax,pid/push eax/mov ecx,ebx/push edi; global-deref callee
               + barrier args still pushes edi ahead of mov ecx,ebx).
               subA is already the ebx home; no g->m_0 load node in the
               callee expression, so mov ecx,ebx should seat between the
               pid and uid pushes. Same callee/args. */
            /* R148: site2 assumes dropped, see site1 */ /* R121: assume(this) at site2 beside assume(subA), assume(this) site1 only R119 (orig site2 movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73, site1 push pid/mov ecx,ebp/push ebx; obj224 exact push order thru R120). Sequenced node on esi this claimant renumbers pid-load vs this-copy/push queue at site2. Confirm 224 push/mov/push both; refute order unchanged/size move. */ /* B20R112: assume(subA) before notify site 2, assume(pool) site1 only R111 (orig movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73; obj exact 224 pushes uid ahead of mov ecx,ebx thru R111 assume-pool + R110 register subB + R109 const register id; assume never at site 2). Sequenced assume node on ebx subA home renumbers this-copy claimant against pid/uid pushes. No code/value/order change. Confirm 224 push/mov/push site2; refute order unchanged/size changes. */
            register unsigned short pid159(m_2d53); /* R159: named pid temp inside site2 guard, field direct in call thru R149-R158 (exact 224, obj pushes uid ahead of mov ecx,ebx; orig movzx eax,pid/push eax/mov ecx,ebx/push edi 0x483b69-73). Prior-statement pid birth may seat push pid ahead of this-copy. Confirm 224 push pid/mov ecx,ebx/push uid site2; refute order unchanged or size moves. */
            subA->Method0046ECA0(uid, pid159); /* R149: Mid dropped site2, plain int pid direct (see site1). */ /* R144: Mid revival site2, see site1 */ /* R142: volatile pid deref arg */ /* R141: identity cast site2, see site1 */ /* R140: direct thiscall site2 */ /* B20R127: C-style dummy cast, see site1. */ /* B20R105: pid through Id identity helper, as site1 */ /* B20R101: pid pointer-arithmetic deref, as site1 */ /* B20R96: explicit Dummy temp carrying uid, as site 1 */
        }
    }
}
#pragma optimize("", on) /* R84: restore, see Wrap above */

// 0x00489b60 (periodic player processing)
#pragma pack(push, 1)
struct CUnk00489B60 {
    char _pad[0x64];
    unsigned short m_64;
    char _pad2[0x9e - 0x66];
    int m_9e;
    char _pad3[0xb4 - 0xa2];
    unsigned char m_b4;
    unsigned short m_b5;
    char _pad4[0xff - 0xb7];
    unsigned char m_ff;
    char _pad5[0x101 - 0x100];
    int m_101;
    void Method00489B00();
    void Method00489790();
    void Wrap(int a);
};
#pragma pack(pop)

void CUnk00489B60::Wrap(int a)
{
    if (!m_ff && m_9e > 0 && Helper004A1E09() % 20 == 0) {
        Method00489B00();
        return;
    }
    if (!m_b4) {
        return;
    }
    if (!m_ff) {
        m_ff = 1;
        if (g_p004FC438->m_0 && g_p004FC438->m_4) {
            g_p004FC438->m_4->Method0046B190(m_64, m_b5);
            g_p004FC438->m_0->Method0046DDF0(m_64, m_b5);
        }
        m_101 = g_p004FC438->Method004933A0();
    }
    if (Helper004A1E09() % 20 == 0 &&
        g_p004FC438->Method004933A0() - m_101 > 10000) {
        Method00489790();
    }
}

// 0x004933b0 (load filter scripts from console variable)
extern char g_sz004B6404[];
extern char g_sz004BFA3C[];
extern char g_sz004BFA2C[];
extern char g_sz004B6340[];
extern char g_sz004BF864[];
extern char g_sz004BFA08[];
extern char g_sz004BF9E0[];
extern char g_sz004BF9C4[];

struct CUnk004933B0 {
    char _pad[4];
    CSub22B *m_4;
    void Wrap();
};

void CUnk004933B0::Wrap()
{
    Helper00491FA0(g_sz004B6404);
    Helper00491FA0(g_sz004BFA3C);
    Helper00491FA0(g_sz004BFA2C);
    int count = 0;
    char *tok = Helper004A2246(
        g_p004FC43C->GetStringVariable(g_sz004BF864), g_sz004B6340);
    while (tok) {
        Helper00491FA0(g_sz004BFA08, tok);
        if (m_4->Method0046A9D0(tok)) {
            count++;
        } else {
            Helper00491FA0(g_sz004BF9E0, tok);
        }
        tok = Helper004A2246(0, g_sz004B6340);
    }
    Helper00491FA0(g_sz004BF9C4, count);
}

// 0x00493460 (next gamemode name from console variable)
extern char g_sz004BF780[];

struct CUnk00493460 {
    char _pad[0x2c];
    int m_2c;
    char *Wrap();
};

char *CUnk00493460::Wrap()
{
    char buf[64];
    m_2c++;
    Helper0049F710(buf, g_sz004BF780, m_2c);
    char *tok = Helper004A2246(g_p004FC43C->GetStringVariable(buf),
                               g_sz004B6340);
    if (!tok || !strlen(tok)) {
        m_2c = 0;
        Helper0049F710(buf, g_sz004BF780, 0);
        tok = Helper004A2246(g_p004FC43C->GetStringVariable(buf),
                             g_sz004B6340);
    }
    if (tok && strlen(tok)) {
        return tok;
    }
    return 0;
}

// 0x00493520 (load next gamemode)
extern char g_sz004BFA60[];
extern char g_sz004BFA4C[];
extern char g_buf0051C080[];
extern int Helper004A220D(const char *s, const char *fmt, ...);
extern int Helper00469110(const char *s);

struct CUnk00493520 {
    char _pad[0x2c];
    int m_2c;
    int m_30;
    int m_34;
    char *Method00493460();
    int Wrap(char *name);
};

int CUnk00493520::Wrap(char *name)
{
    // Round 9: shared goto fail inside the null block (orig
    // return-0 block sits right after the Method00493460
    // test, both load-fails je to it, named one long; R8
    // plain returns merged return-0 at the end, 201 vs 205).
    int n = 0;
    char buf[64];
    // Batch 18: if/else layout (orig shared return-0 block
    // sits right after the Method00493460 null test with
    // long je from both load fails; obj merged it at the
    // end, 201 vs 205).
    if (!name) {
        if (m_30 || !m_34) {
            m_2c--;
        }
        name = Method00493460();
        if (!name) {
            return 0;
        }
        Helper004A220D(name, g_sz004BFA60, buf, &n);
        Helper0049F710(g_buf0051C080, g_sz004BFA4C, buf);
        if (!Helper00469110(g_buf0051C080)) {
            return 0;
        }
        if (!m_30) {
            m_30 = n;
        }
        m_30--;
        m_34 = 1;
        return 1;
    } else {
        Helper0049F710(g_buf0051C080, g_sz004BFA4C, name);
        if (!Helper00469110(g_buf0051C080)) {
            return 0;
        }
        m_30 = 0;
        return 1;
    }
}

// 0x004938c0 (periodic announce via shell execute)
extern float g_f0051C188;
extern float g_f004B2700;
extern char g_sz004BE864[];
extern char g_sz004BE86C[];
extern char g_sz004B23AC[];
extern char g_sz004BFA88[];
extern char g_sz004BE820[];
extern __declspec(dllimport) void __stdcall Import004B2214(
    void *a, const char *b, const char *c, const char *d, void *e,
    void *f);

struct CUnk004938C0 {
    void Wrap(float dt);
};

void CUnk004938C0::Wrap(float dt)
{
    char buf[32];
    char buf2[256];
    g_f0051C188 -= dt;
    if (g_f0051C188 <= g_f004B2700) {
        g_f0051C188 = 300.0f;
        Helper0049F710(buf, g_sz004BE864,
                       g_p004FC43C->GetIntVariable(g_sz004BE864));
        g_p004FC43C->GetStringVariable(g_sz004BE86C);
        Helper0049F710(buf2, g_sz004B23AC, buf);
        Import004B2214(0, g_sz004BE820, g_sz004BFA88, buf2, 0, 0);
    }
}

// 0x004974c0 / 0x00497590 (parse ban line, add ban)
extern char g_sz004B7050[];

struct CUnk004974C0 {
    void Method00496C30(char *buf, int size, char *tok);
    void Method00497170(int a, int b, int c, int d, char *e, char *f,
                        int g, int h);
    void Wrap(char *line);
};

void CUnk004974C0::Wrap(char *line)
{
    char buf[0x108];
    char buf2[0x108];
    if (!line) {
        return;
    }
    int a = Helper0049F7F0(Helper004A2246(line, g_sz004B7050));
    int b = Helper0049F7F0(Helper004A2246(0, g_sz004B7050));
    int c = Helper0049F7F0(Helper004A2246(0, g_sz004B7050));
    Method00496C30(buf, 0x104, Helper004A2246(0, g_sz004B7050));
    Method00496C30(buf2, 0x104, Helper004A2246(0, g_sz004B7050));
    Method00497170(2, a, b, c, buf, buf2, 0, 0);
}

struct CUnk00497590 {
    void Method00496C30(char *buf, int size, char *tok);
    void Method00497170(int a, int b, int c, int d, char *e, char *f,
                        int g, int h);
    void Wrap(char *line);
};

void CUnk00497590::Wrap(char *line)
{
    char buf[0x108];
    char buf2[0x108];
    if (!line) {
        return;
    }
    int a = Helper0049F7F0(Helper004A2246(line, g_sz004B7050));
    int b = Helper0049F7F0(Helper004A2246(0, g_sz004B7050));
    Method00496C30(buf, 0x104, Helper004A2246(0, g_sz004B7050));
    Method00496C30(buf2, 0x104, Helper004A2246(0, g_sz004B7050));
    Method00497170(1, -1, a, b, buf, buf2, 0, 0);
}

// 0x004976a0 (read file lines through handler)
extern char g_sz004C0064[];
extern char g_sz004BB724[];

struct CFile004976A0 {
    char _pad[0xc];
    int m_c;
};

extern CFile004976A0 *Helper0049FBE9(const char *name, const char *mode);
extern char *Helper004A233A(char *buf, int size, CFile004976A0 *f);
extern int Helper0049FC48(CFile004976A0 *f);

struct CUnk004976A0 {
    void Method00497640(char *line);
    int Wrap(char *name);
};

int CUnk004976A0::Wrap(char *name)
{
    char buf[264];
    char line[513];
    Helper0049F710(buf, g_sz004C0064, this, name);
    CFile004976A0 *f = Helper0049FBE9(buf, g_sz004BB724);
    if (!f) {
        return 0;
    }
    while (!(f->m_c & 0x10)) {
        memset(line, 0, sizeof(line));
        Helper004A233A(line, 512, f);
        Method00497640(line);
    }
    Helper0049FC48(f);
    return 1;
}

// 0x00496a90 (main process tick)
extern float Helper00492160();
extern float g_f0051C180;
extern float g_f004C0060;
extern char g_sz004BF954[];
extern void *g_p004FC440;

struct CPool00496A90 {
    void Method00466730(float dt);
    void Method00467640(float dt);
    void Method00465560(float dt);
    void Method0046DB30(float dt);
    void Method004815A0();
};

struct CSub00496A90 {
    void Method00483320(int v);
};

#pragma pack(push, 1)
struct CUnk00496A90 {
    CPool00496A90 *m_0;
    char _pad[8 - 4];
    CPool00496A90 *m_8;
    CPool00496A90 *m_c;
    char _pad2[0x14 - 0x10];
    CPool00496A90 *m_14;
    char _pad3[0x38 - 0x18];
    CPool00496A90 *m_38;
    CSub00496A90 *m_3c;
    char _pad4[0x5e - 0x40];
    int m_5e;
    void Method00494680();
    void Method00496890();
    void Method004963F0();
    void Method004938C0(float dt);
    void Wrap();
};
#pragma pack(pop)

void CUnk00496A90::Wrap()
{
    float dt = Helper00492160();
    Method00494680();
    Method00496890();
    if (m_5e == 1) {
        if (m_8) {
            m_8->Method00466730(dt);
        }
        if (m_c) {
            m_c->Method00467640(dt);
        }
        if (m_14) {
            m_14->Method00465560(dt);
        }
        if (m_0) {
            m_0->Method0046DB30(dt);
        }
        if (m_3c) {
            m_3c->Method00483320((int)(dt * 1000.0f));
        }
        if (m_38) {
            m_38->Method004815A0();
        }
    } else if (m_5e == 2) {
        g_f0051C180 += dt;
        if (g_f0051C180 > g_f004C0060) {
            Method004963F0();
        }
    }
    if (g_p004FC43C->GetBoolVariable(g_sz004BF954)) {
        Method004938C0(dt);
    }
    // tail call into 0x00469bf0 with g_p004FC440 as this
    ((CPool00496A90 *)g_p004FC440)->Method004815A0();
}

// ---- map (VC7.1 std::map node shapes) ----
struct CNode00482A60 {
    CNode00482A60 *m_left;
    CNode00482A60 *m_parent;
    CNode00482A60 *m_right;
    unsigned int m_key;
    int m_value;
    unsigned char m_color;
    unsigned char m_isnil;
};

struct CIter00482A60 {
    CNode00482A60 *m_0;
    CIter00482A60(CNode00482A60 *p) : m_0(p) {}
    void Method00482670(); // iterator operator-- (0x00482670)
    CIter00482A60 &operator++()
    {
        if (!m_0->m_isnil) {
            if (!m_0->m_right->m_isnil) {
                m_0 = m_0->m_right;
                while (!m_0->m_left->m_isnil) {
                    m_0 = m_0->m_left;
                }
            } else {
                CNode00482A60 *p;
                while (!(p = m_0->m_parent)->m_isnil &&
                       m_0 == p->m_right) {
                    m_0 = p;
                }
                m_0 = p;
            }
        }
        return *this;
    }
};

struct CPair00482A60 {
    CNode00482A60 *m_first;
    unsigned char m_second;
    CPair00482A60(CIter00482A60 f, unsigned char sec)
        : m_first(f.m_0), m_second(sec) {}
    // Batch 18 R3: dummy-int overload with body assignments
    // second-then-first, used only at the first-insert and
    // found returns (orig stores [sret+4] before [sret]
    // there but [sret] before [sret+4] at the second
    // insert; R2 body assignments in the single ctor made
    // all three returns identical and the two insert tails
    // cross-jump merged, 165 vs 185).
    // B19R12: faithful Dinkumware pair ctor, iterator
    // by const reference (orig mov edx,[eax]/mov
    // [sret+4],1/mov [sret],edx at the first insert;
    // R11 register node in the by-value ctor still
    // colored ECX, diff only +0x5f/+0x6b same size --
    // the reference claimant should occupy ecx's
    // slot in coloring and seat the node load edx,
    // as the found return already does).  Sole
    // caller: first insert in Wrap below.
    // B19R14: iterator by value, node stored direct
    // from f.m_0 below with no temp (orig mov
    // edx,[eax]/mov [sret+4],1/mov [sret],edx; R12
    // const-ref + register node still colored ECX,
    // diff +0x5f/+0x6b same size -- by-value copy
    // claimant plus direct store is untried in
    // this dummy ctor).
    // B20R3: dummy ctor takes the iterator pointer
    // direct (orig mov edx,[eax]/mov [sret+4],1/mov
    // [sret],edx at first insert; sec/f by-value copy
    // in B20R2 still loaded node into ECX, diff only
    // +0x5f/+0x6b same size -- no copy claimant, the
    // eax return pointer should load node into edx).
    __forceinline CPair00482A60(unsigned char sec,
                                CIter00482A60 *f, int)
    {
        // B19R11: register node temp loaded before the
        // second store (orig mov edx,[eax] / mov
        // [sret+4],1 / mov [sret],edx at the first
        // insert; R10 iterator-copy ctor loaded into
        // ECX, diff only +0x5f/+0x6b same size, as did
        // R9 node-pointer overload -- a named register
        // claimant for the node value is untried and
        // should color EDX, the free volatile reg
        // beside sret EAX; this ctor is used only at
        // the first insert).
        // B20R4: register node preloaded before the
        // second store (orig mov edx,[eax]/mov
        // [sret+4],1/mov [sret],edx; pointer-direct
        // store in B20R3 still colored ECX, diff only
        // +0x5f/+0x6b same size -- register preload
        // was only tried with the by-value iterator
        // in B19R11, the named claimant beside sret
        // EAX should color EDX).
        register CNode00482A60 *n = f->m_0;
        m_second = sec;
        m_first = n;
    }
    // Batch 18 R8: node-pointer overload for the found
    // return (orig node already in EDX from the key
    // compare, stores [sret+4]=0 then [sret]=edx; the
    // iterator-copy form in R7 reloaded p.m_0, 189 vs
    // 185).
    __forceinline CPair00482A60(CNode00482A60 *f,
                                unsigned char sec, int, int)
    {
        m_second = sec;
        m_first = f;
    }
    // B19R9: node-pointer overload with init-list order
    // first-then-second, for the second insert below
    // (orig stores [sret] from [eax] before [sret+4]=1
    // there, but second-then-first at the first insert
    // and found returns; the iterator-copy ctor cannot
    // take the explicit-sret dummy's return pointer).
    __forceinline CPair00482A60(CNode00482A60 *f,
                                unsigned char sec)
        : m_first(f), m_second(sec) {}
};

struct CUnk00482A60 {
    char _pad[4];
    CNode00482A60 *m_head;
    int m_size;
    // B19R9: explicit-sret shaped dummy for _Insert
    // (orig one lea ecx,&p before the jne shared as
    // first-insert sret push and decrement this, no
    // second lea; R8 assign-into-p + p.Method still
    // lea'd the sret after the pushes and duplicated
    // the lea for the decrement, 189 vs 185 -- passing
    // pp explicitly should seat the single lea in ecx
    // ahead of the jne and share it; stack layout is
    // unchanged, sret is the first stack argument).
    CIter00482A60 *Method004828B0(CIter00482A60 *sret,
                                  unsigned char left,
                                  CNode00482A60 *parent,
                                  int *key);
    CPair00482A60 Wrap(int *key);
};

// 0x00482a60 (map insert: MSVC7.1 _Tree::insert shape -- iterator
// _P(parent) is decremented to the predecessor when adding left)
// B19R4: volatile key parameter (orig push ecx, push
// ebp / mov ebp,key, then push esi/edi; R3 register k
// from plain key was inert, root load ahead of push
// ebp, 189 vs 185 -- volatile key forces the reload
// into ebp at the k init before node/parent loads;
// mangling PAH -> RAH, see report row).
CPair00482A60 CUnk00482A60::Wrap(int *volatile key)
{
    // Batch 19 R2: k local REVERTED (R1 obj 189 vs 185,
    // push ebp still not second), left declared first
    // below instead (orig push ecx for the left slot,
    // push ebp / mov ebp,key, push esi/edi, head in ESI,
    // root in EAX; node/parent/left declaration order
    // pushed esi/edi ahead of ebp).
    // Batch 18 R4: parent declared before node (orig
    // parent/head in ESI loaded first, node/root in EAX;
    // node-first in R3 colored an extra mov into the
    // descent, 189 vs 185).
    // Batch 18 R5: parent-first reverted (R4 obj 191, worse
    // than R3 189); fresh lever is the _Y iterator copy
    // below, node-first again.
    // Batch 18 R12: parent declared/loaded first again,
    // now with the R11 p-aliases-key-slot shape (orig
    // esi=m_head, eax=[esi+4] root, parent stays esi
    // through the descent; parent-first in R4 was 191 vs
    // 185 but that was before the alias removed the
    // second iterator slot, node-first since R5 stayed
    // same-size mismatch).
    // Batch 18 R13: parent-first REVERTED (R12 187 vs
    // 185; node-first was same-size), fresh lever is the
    // if/else descent below.
    unsigned char left = 1;
    // B19R3: register key alias declared before node/
    // parent and used for every deref/call (orig push
    // ecx, push ebp / mov ebp,key, then push esi/edi;
    // R2 left-first still pushed esi/edi ahead of ebp,
    // same size, and the plain k local in R1 was 189 --
    // register hint + first position is the escalated
    // dose; p below still aliases the key slot).
    register int *k = key;
    CNode00482A60 *node = m_head->m_parent;
    CNode00482A60 *parent = m_head;
    // Batch 18 R6: faithful _Tree::insert types -- bool
    // _Left and a single _Where iterator decremented in
    // place (orig one iterator slot shared as decrement
    // this and both insert srets, key reload from it; the
    // R5 _Y copy added a second slot store, 189 vs 185).
    // Batch 18 R10: unsigned char left (orig byte slot,
    // setc cl, second insert loads the slot as a dword
    // mov ecx,[esp+0xc] and pushes it; bool left in R9
    // was 189 vs 185).
    // B19R7: faithful Dinkumware _Tree::insert for-form,
    // descent ternary in the increment (orig cmp/setc
    // cl/test cl, mov esi,eax parent, left slot store,
    // jz right load; R6 pp local was inert at 189 vs
    // 185 and the while + if/else descent has been the
    // shape since Batch 18 R13 -- upstream for-form
    // with _X advance in the increment is untried).
    for (; !node->m_isnil;
         node = left ? node->m_left : node->m_right) {
        // Batch 18 R14: left computed before parent = node
        // (orig cmp/setc/test, then mov esi,eax and the
        // left slot store, jz to the right load; parent
        // first in R13 stayed same-size mismatch).
        // B19R5: left computed into a temp, slot store
        // sequenced after parent = node (orig cmp/setc
        // cl/test cl, mov esi,eax parent, then mov
        // [esp+0xc],cl left slot, jz right load; R4
        // volatile key got prefix to +0x28 where obj
        // stored the left slot ahead of mov esi, 189 vs
        // 185 -- the temp should delay the slot store
        // behind the parent move).
        unsigned char lt = (unsigned int)*k < node->m_key;
        parent = node;
        left = lt; // B19R7: advance in for-increment, above
    }
    // Batch 18 R11: iterator p aliased onto the key
    // parameter slot (orig p slot is the key slot
    // [esp+0x18], key itself kept in EBP, one lea
    // ecx,[esp+0x18] shared as first-insert sret and
    // decrement this, second-insert sret lea reuses the
    // same slot; a separate p local in R10 duplicated
    // the lea / slot, 189 vs 185).
    CIter00482A60 &p = *(CIter00482A60 *)&key;
    p.m_0 = parent;
    // Batch 18: &p local scoped inside the left block (orig
    // lea ecx,&p before the jne, shared as first-insert
    // sret and decrement this; function-scope pp in R9 and
    // plain p in R8 both duplicated the lea, +4).
    // Batch 18 R9: reference alias for the iterator (orig
    // one lea ecx,&p shared as first-insert sret and
    // decrement this; plain p in R8 duplicated the lea,
    // 189 vs 185).
    CIter00482A60 &where = p;
    // B19R6: pp pointer local taken before the left
    // test, decrement through it, first insert via
    // the node-pointer pair overload (orig one lea
    // ecx,&p before the jne shared as insert sret
    // and decrement this, mov edx,[eax] pair store;
    // R5 left-temp got prefix to +0x46 but obj lea'd
    // the sret after the pushes and duplicated it
    // for the decrement, 189 vs 185 -- a named pp
    // live across the branch should seat the lea
    // ahead of the jne and share it).
    // B19R8: pp local dropped, first insert assigned
    // into p below and decrement through p (orig one
    // lea ecx,&p before the jne shared as insert sret
    // and decrement this, first-insert block 4 bytes
    // shorter than obj at the +0x46 jz displacement;
    // R7 for-form descent fixed the prefix to +0x46
    // but pp kept &p live as a named pointer, so the
    // insert sret took a separate temp lea -- with
    // p = _Insert(...) the sret is &p itself and both
    // branches share the hoisted lea, faithful
    // _Tree::insert _P slot reuse).
    if (left) {
        // B19R9: pp scoped to the left branch, shared as
        // explicit sret and decrement this (see dummy
        // decl above; pp dies before the second insert,
        // whose sret lea is fresh in orig).
        CIter00482A60 *pp = &p;
        if (parent == m_head->m_left) {
            // Round 8: direct temp return at BOTH inserts
            // (orig lea ecx,&p hoisted above the jne, shared
            // as sret slot for the first insert and this for
            // the decrement, and the second insert's sret
            // also reuses &p; R7 assign-into-p first +
            // temp second duplicated the lea and used the
            // left slot for the first sret, 189 vs 185).
            // B19R10: iterator-copy pair ctor at the
            // first insert, faithful _Tree::insert
            // return pair<iterator,bool>(_Insert(...),
            // true) (orig mov edx,[eax] / mov [sret],
            // edx after the call, second-then-first
            // stores; R9 node-pointer overload loaded
            // into ECX, same size, diff only +0x5f/+0x6b
            // -- the by-value iterator copy should
            // color the node load EDX as at the found
            // return; iterator copy predates the
            // explicit-sret dummy).
            return CPair00482A60(
                1, Method004828B0(pp, 1, parent, k),
                0); // B20R3: iterator pointer, see above
        }
        pp->Method00482670(); // B19R9: this=pp, see above
    }
    if (p.m_0->m_key < (unsigned int)*k) {
        // Round 7: direct temp return at the second insert
        // (orig takes the node from [eax] return value, sret
        // slot reuses &p at [esp+0x18]; assign-into-p in R6
        // reloaded p.m_0 from its slot, 189 vs 185). First
        // insert keeps assign-into-p (temp there was worse).
        return CPair00482A60(
            Method004828B0(&p, left, parent, k)->m_0,
            1); // B19R9: explicit sret, see dummy decl
    }
    return CPair00482A60(p.m_0, 0, 0, 0);
}

struct CUnk00482E00 {
    char _pad[4];
    CNode00482A60 *m_head;
    int m_size;
    void Method00482730(CNode00482A60 *node);
    CIter00482A60 Method00482B20(CNode00482A60 *node);
    CIter00482A60 Wrap(CNode00482A60 *node, CNode00482A60 *end);
};

// 0x00482e00 (map erase iterator)
CIter00482A60 CUnk00482E00::Wrap(CNode00482A60 *node,
                                 CNode00482A60 *end)
{
    if (node == m_head->m_left && end == m_head) {
        Method00482730(m_head->m_parent);
        m_head->m_parent = m_head;
        m_size = 0;
        m_head->m_left = m_head;
        m_head->m_right = m_head;
        return CIter00482A60(m_head->m_left);
    }
    CIter00482A60 it(node);
    while (it.m_0 != end) {
        CIter00482A60 cur = it;
        ++it;
        Method00482B20(cur.m_0);
    }
    return it;
}

// 0x004919f0 (map erase iterator, larger value type)
struct CNode004919F0 {
    CNode004919F0 *m_left;
    CNode004919F0 *m_parent;
    CNode004919F0 *m_right;
    char _pad[0x2c - 0xc];
    unsigned char m_color;
    unsigned char m_isnil;
};

struct CIter004919F0 {
    CNode004919F0 *m_0;
    CIter004919F0(CNode004919F0 *p) : m_0(p) {}
    CIter004919F0 &operator++()
    {
        if (!m_0->m_isnil) {
            if (!m_0->m_right->m_isnil) {
                m_0 = m_0->m_right;
                while (!m_0->m_left->m_isnil) {
                    m_0 = m_0->m_left;
                }
            } else {
                CNode004919F0 *p;
                while (!(p = m_0->m_parent)->m_isnil &&
                       m_0 == p->m_right) {
                    m_0 = p;
                }
                m_0 = p;
            }
        }
        return *this;
    }
};

struct CUnk004919F0 {
    char _pad[4];
    CNode004919F0 *m_head;
    int m_size;
    void Method004913A0(CNode004919F0 *node);
    CIter004919F0 Method00491590(CNode004919F0 *node);
    CIter004919F0 Wrap(CNode004919F0 *node, CNode004919F0 *end);
};

CIter004919F0 CUnk004919F0::Wrap(CNode004919F0 *node,
                                 CNode004919F0 *end)
{
    if (node == m_head->m_left && end == m_head) {
        Method004913A0(m_head->m_parent);
        m_head->m_parent = m_head;
        m_size = 0;
        m_head->m_left = m_head;
        m_head->m_right = m_head;
        return CIter004919F0(m_head->m_left);
    }
    CIter004919F0 it(node);
    while (it.m_0 != end) {
        CIter004919F0 cur = it;
        ++it;
        Method00491590(cur.m_0);
    }
    return it;
}

// 0x00483490 (map clear + delete head: derived dtor body, then the
// inlined base _Tree dtor erases and frees the head under EH frame)
struct CIterRet00483490 {
    CNode00482A60 *m_0;
    CIterRet00483490() {}
    ~CIterRet00483490() {}
};

// Round 2: map is a MEMBER at offset 0, not a base: orig EH
// state 0 during the body, -1 right before the member dtor's
// erase(begin,end) call; the body ends with an inlined clear()
// (erase root + head reset) before the member dtor runs.
// B20R10F: head-parent getter wrapper (orig mov ecx,
// [esi+4] head / mov ebp,[ecx+4] root, right load mov
// edx,[edi+8]/push edx; head-as-parameter + volatile
// load B20R10 still colored head=EAX and right=EAX at
// +0x68/+0x75, exact size, as did reference/register/
// split head and every right-local form -- a getter
// whose this is the head should seat head in ecx, and
// the map-side RightOf getter below, this=esi already
// in ecx, should leave edx for the right load).
// Sole caller: EraseInline below.
struct CNodeHead00483490 {
    char _pad[4];
    CNode00482A60 *m_parent;
    __forceinline CNode00482A60 *__fastcall Parent() // B20R11F: fastcall this=head must seat ecx (orig mov ecx,[esi+4]/mov ebp,[ecx+4]; plain getter B20R10F still colored head=EAX at +0x68/+0x6b, exact size)
    {
        return m_parent;
    }
};

struct CMap00483490 {
    char _pad[4];
    // Batch 18 R9: plain head again, volatile-cast loads
    // only in ClearInline/dtor below (orig reloads m_head
    // before every head-reset store and for begin/end/
    // free, but caches it across the body loop test;
    // volatile member in R8 over-pinned every access,
    // 244 vs 231).
    CNode00482A60 *m_head;
    int m_size;
    CIterRet00483490 Method00482E00(CNode00482A60 *node,
                                    CNode00482A60 *end);
    void Method00482730(CNode00482A60 *node);
    // _Tree::_Erase shape, inlined: orig keeps the parameter in
    // EBP and the working node in EDI (mov edi,ebp / mov ebp,edi).
    // Batch 18 R7: __forceinline restored (plain inline in
    // R6 regressed 229 -> 197, the erase loop was not
    // inlined into the dtor; orig root=EBP / node=EDI with
    // the isnil cmp on EBP at the head and on AL after
    // free).
    // Batch 19 R2: volatile root parameter (orig root in
    // EBP pushed in the prologue, node in EDI, isnil cmp
    // on EBP at the head and AL after free, mov ebp,edi
    // per round; R1 ret pre-declaration was inert,
    // 229 vs 231).
    // B19R3: volatile root REVERTED (R2 exploded
    // 229 -> 248 vs orig 231; plain root restored).
    // B20R10: head itself is the EraseInline parameter,
    // root derived inside (orig mov ecx,[esi+4] / mov
    // ebp,[ecx+4] root, right mov edx,[edi+8]/push edx;
    // register+split+volatile head local in B20R4-R6
    // still colored head=EAX and right=EAX at
    // +0x68/+0x75, exact size -- a parameter claimant
    // for head should seat it in ecx, and the added
    // live range may shift right off eax to edx).
    // Sole caller: ClearInline below.
    // B20R10F: right-child getter, see CNodeHead above.
    // Sole caller: EraseInline below.
    __forceinline CNode00482A60 *RightOf(CNode00482A60 *node)
    {
        return node->m_right;
    }
    // B20R11F: __fastcall wrapper for the erase call
    // (orig mov edx,[edi+8]/push edx/mov ecx,esi; every
    // named/register/volatile/reference right form and
    // the RightOf getter B20R10F still colored right=EAX
    // at +0x75/+0x77, exact size).  Member __fastcall
    // seats this in ecx and the first argument in edx,
    // so the right load should land directly in edx and
    // push edx ahead of mov ecx,esi.  Sole caller
    // EraseInline below.
    __forceinline void __fastcall Call00482730(
        CNode00482A60 *const right)
    {
        Method00482730(right);
    }
    // B20R14: typed head parameter + field-form
    // parent/right loads below (orig mov ecx,
    // [esi+4]/mov ebp,[ecx+4], right mov edx,
    // [edi+8]/push edx; byte-offset derefs
    // B20R12 + register right into fastcall
    // wrapper B20R13 still colored head=EAX at
    // +0x68/+0x6b and right=EAX at +0x75/+0x77,
    // exact size, as did fastcall Parent getter
    // and every local form -- direct m_parent/
    // m_right field loads on a typed head param
    // are the untried load shape and should seat
    // the transient bases in ecx/edx).
    /* B20R22: EraseInline as a member template
       (orig mov ecx,[esi+4]/mov ebp,[ecx+4], right
       mov edx,[edi+8]/push edx; obj colors both
       transients EAX at +0x68/+0x75, exact size).
       Every load shape (field/index/byte-offset/
       int-index), getter/fastcall wrapper and
       claimant permutation was inert; a template
       instantiation is a fresh inlining/IR shape
       (the template-shaped lever that flipped the
       target natives) and should reseat the head
       transient in ecx and right in edx.  Same
       body, T deduced as the head type. */
    /* R33: faithful Dinkumware _Tree::_Erase(root)
       shape: root is the parameter (orig mov ecx,
       [esi+4] head / mov ebp,[ecx+4] root at the
       clear() call site, right mov edx,[edi+8]/push
       edx; obj colors both transients EAX, exact
       size).  Head-as-parameter/template/getter/
       fastcall/int-index forms were all inert; the
       plain root parameter claimant born at the
       parent load, plus the direct node->m_right
       field argument below, is the untried faithful
       combination and should seat head in ecx and
       right in edx.  Sole caller: ClearInline. */
    __forceinline void EraseInline(CNode00482A60 *root)
    {
        // B20R12: byte-offset derefs for parent/right
        // (orig mov ecx,[esi+4]/mov ebp,[ecx+4], right
        // mov edx,[edi+8]/push edx; fastcall Parent
        // getter + fastcall Call wrapper B20R11F still
        // colored head=EAX at +0x68/+0x6b and right=EAX
        // at +0x75/+0x77, exact size, as did every
        // named/register/volatile/reference local --
        // explicit (char*)head+4 / (char*)node+8
        // address arithmetic is the untried load shape
        // and should seat the base loads in ecx/edx).
        /* B20R15: pointer-index loads for parent/right
           (orig mov ecx,[esi+4]/mov ebp,[ecx+4], right
           mov edx,[edi+8]/push edx; typed field loads
           B20R14, byte-offset derefs B20R12, fastcall
           getters/wrapper and every local form still
           colored head=EAX/right=EAX at +0x68/+0x75,
           exact size -- ((node**)base)[n] index-load
           shape is untried and should seat the
           transient bases in ecx/edx). */
        /* B20R16: root split declaration/assignment
           (orig mov ecx,[esi+4]/mov ebp,[ecx+4], right
           mov edx,[edi+8]/push edx; obj colors head
           and right both EAX at +0x68/+0x75, exact
           size).  Split decl/assign was tried for the
           head local (B20R3/B20R4) and the right local
           (B20R3/B20R4) but never for root, the EBP
           claimant whose birth immediately follows the
           head load; separating its declaration from
           the parent load changes claimant ordering
           at that birth and should cascade the two
           short-lived transient loads off EAX to
           ECX/EDX.  Same load, same semantics. */
        /* B20R17: register root on the B20R16 split
           declaration (orig mov ecx,[esi+4]/mov
           ebp,[ecx+4], right mov edx,[edi+8]/push
           edx; obj colors head and right both EAX
           at +0x68/+0x75, exact size).  Register was
           tried on head/right/node and volatile on
           the root parameter (B19R2, exploded), but
           never as a hint on the split root local
           itself: root is the EBP claimant born
           immediately after the head load, so
           pinning its claimant order should cascade
           the two short-lived transient loads off
           EAX to ECX/EDX.  Same load, same size. */
        /* B20R18: claimant order node-before-root,
           plain head parameter, inline right arg
           (orig mov ecx,[esi+4]/mov ebp,[ecx+4],
           right mov edx,[edi+8]/push edx; obj colors
           both transients EAX at +0x68/+0x75, exact
           size). Register head param and root-before-
           node declaration order were never swapped:
           node (EDI) declared first, root (EBP)
           second, head hint dropped, and the right
           load inlined into the __fastcall wrapper's
           edx slot (inline arg was only tried into
           the direct thiscall B20R12, register local
           into the wrapper B20R13) should cascade
           both short-lived loads off EAX to ECX/EDX.
           Same loads, same semantics. */
        register CNode00482A60 *node; // R33: root is the parameter
        /* B20R20: int-index loads for parent/right
           (orig mov ecx,[esi+4]/mov ebp,[ecx+4], right
           mov edx,[edi+8]/push edx; obj both EAX, exact
           size, 4 bytes differ).  Node-ptr index, field,
           byte-offset, fastcall getters colored EAX; an
           int* index load is a new claimant type and
           should seat the transients in ecx/edx. */
        /* B20R27: chained root/node assignment (orig
           mov ecx,[esi+4]/mov ebp,[ecx+4], right mov
           edx,[edi+8]/push edx; obj colors both
           transients EAX, exact size).  Separate root
           load then node=root statements were kept
           through every claimant/load-shape dose; a
           single chained assignment makes node a
           co-claimant at the parent load's birth,
           which should cascade head to ecx and the
           right load to edx.  Same load, same value. */
        /* B20R28: head reference alias inside EraseInline (orig mov ecx,[esi+4]/mov ebp,[ecx+4], right mov edx,[edi+8]/push edx; obj colors both transients EAX, exact size). Head reference/register/const/split forms were tried in ClearInline, never as an alias born inside the template at the parent load; the reference claimant should seat head in ecx and cascade right to edx. */
        // R33: head reference alias dropped, root param above.
        /* B20R30: parent load through a local clone-struct view of head (orig mov ecx,[esi+4]/mov ebp,[ecx+4], right mov edx,[edi+8]; obj colors both transients EAX, exact size). Int-index/field/byte-offset/pointer-index loads and the head reference alias were inert; a differently-typed view pointer born at the load is the untried access path and should seat head in ecx, cascading right to edx. Same offset/value. */
        node = root; // R33: root parameter, above
        // B19R11: working node declared/assigned
        // before the isnil guard, right child through
        // a named local (orig cmp byte [ebp+0x15],bl /
        // mov edi,ebp / jne exit, loop loads right
        // into EDX, push edx / mov ecx,esi; obj node
        // assigned inside the guard after the jne and
        // right loaded into ECX ahead of mov ecx,esi
        // -- pre-guard node should hoist mov edi,ebp
        // between cmp and jne, named right should
        // color edx; same size expected here).
        // B20R6: register node (orig head load mov
        // ecx,[esi+4]/mov ebp,[ecx+4], right load mov
        // edx,[edi+8]/push edx, sret lea eax, head
        // free mov ecx,[esi+4]/push ecx; volatile
        // head/right loads B20R5 still colored EAX at
        // +0x68/+0x75, exact size -- register node
        // claimant, inlined into ClearInline, should
        // shift the short-lived loads off eax).
        // Round 5: faithful Dinkumware _Tree::_Erase -- root and
        // working node both live (orig root in EBP pushed in the
        // prologue, working node in EDI, mov ebp,edi per round;
        // single-variable forms pushed EBP late inside, -4).
        // Batch 18 R3: faithful Dinkumware _Erase for-form
        // (orig root=EBP, _Node=EDI, isnil cmp on _Node at
        // the head and after free, mov ebp,edi before the
        // back-edge; R2 do-while with root=node inside the
        // body was obj -2, R1 for-form tested root).
        // Batch 18 R4: while form with root lagging one
        // step behind node and the isnil test on node at
        // the head (orig cmp isnil / mov edi,ebp, free
        // ebp after advancing edi, mov ebp,edi after the
        // post-free cmp; R3 for-form put root=node in the
        // increment ahead of the test, 229 vs 231).
        // Batch 18 R5: guard + do-while (orig head isnil cmp
        // on root/EBP with mov edi,ebp, post-free isnil cmp
        // on node/EDI via AL, mov ebp,edi, jz back; R4 while
        // form rotated to a single test, 229 vs 231).
        if (!root->m_isnil) {
            do {
                // B19R12: volatile right-child load
                // (orig mov edx,[edi+8]/push edx/mov
                // ecx,esi; R11 named plain right still
                // colored EAX, diff +0x75/+0x77 same
                // size -- a volatile load should color
                // edx, the free volatile reg).
                // B19R14: register right on top of the
                // R12 volatile load (orig mov
                // edx,[edi+8]/push edx; R12 volatile
                // plain right colored EAX at
                // +0x75/+0x77 same size).
                // B20R3: right split decl/assign, plain
                // pointer (orig mov edx,[edi+8]/push
                // edx/mov ecx,esi; reference right in
                // B20R2 still colored EAX at +0x75/+0x77
                // same size -- split live range should
                // seat the load in edx, free beside esi).
                // B20R4: register right, split decl/
                // assign kept (orig mov edx,[edi+8]/
                // push edx; plain split in B20R3 still
                // colored EAX at +0x75/+0x77 same size
                // -- register+split+plain is untried,
                // register was only on the volatile
                // load in B19R14).
                Method00482730(node->m_right); // R33: direct field, above
                node = node->m_left;
                // Batch 18 R12: free through the throw()
                // operator delete at all three 483490 sites
                // (orig EH state 0 stored once at entry and
                // -1 before the erase call, no state stores
                // around any free; the plain Helper004A1368
                // decl leaves each free potentially-throwing,
                // 232 vs 231).  Same alias target 0x004a1368.
                operator delete(root);
                root = node;
            } while (!node->m_isnil);
        }
    }
    __forceinline void ClearInline()
    {
        // B19R12: head through a reference for the
        // erase root only (orig mov ecx,[esi+4]/mov
        // ebp,[ecx+4] root; plain volatile pointer h
        // colored EAX, diff +0x68/+0x6b same size --
        // the reference claimant should seat head in
        // ecx; later reloads keep the pointer form,
        // orig loads those into eax).
        // B19R14: register head reference (orig mov
        // ecx,[esi+4]/mov ebp,[ecx+4]; R12 plain
        // reference colored EAX at +0x68/+0x6b).
        // B20R3: head split decl/assign, plain pointer
        // (orig mov ecx,[esi+4]/mov ebp,[ecx+4];
        // member-reference head in B20R2 still colored
        // EAX at +0x68/+0x6b same size -- split live
        // range should seat head in ecx; later reloads
        // unchanged).
        // B20R4: register head pointer, split decl/
        // assign kept (orig mov ecx,[esi+4]/mov
        // ebp,[ecx+4]; plain split in B20R3 still
        // colored EAX at +0x68/+0x6b same size --
        // register pointer was untried, register
        // reference in B19R14 colored EAX).
        /* B20R24: const-pointer head local born at the
           EraseInline call (orig mov ecx,[esi+4]/mov
           ebp,[ecx+4], right mov edx,[edi+8]/push edx;
           obj colors both transients EAX at +0x68/+0x75,
           exact size).  Register/plain/split/reference/
           volatile head locals, getters, fastcall and
           the B20R22 template EraseInline were inert;
           a const-pointer pure-value claimant for head
           was never tried here (const-this seated
           claims at other sites) and should seat the
           head load in ecx, cascading right to edx.
           Same volatile load, same call. */
        EraseInline(m_head->m_parent); // R33: faithful _Erase(_Parent(_Myhead))
        CNode00482A60 *h;
        h = *(CNode00482A60 *volatile *)&m_head;
        h->m_parent = h;
        h = *(CNode00482A60 *volatile *)&m_head;
        m_size = 0;
        h->m_left = h;
        h = *(CNode00482A60 *volatile *)&m_head;
        h->m_right = h;
    }
    ~CMap00483490()
    {
        // Round 6: named begin/end locals (orig loads
        // m_head->m_left into ECX before the pushes and leas
        // the sret slot into EAX; field-form args in R1-R5
        // put left in EAX and the sret lea in ECX).
        // Round 9: begin declared before end (orig loads
        // begin into ECX, push end/push ecx; R8 end-first
        // put begin in EDX).
        // Batch 18 R13: end loaded first, begin derived
        // from the end local (orig mov eax,m_head / mov
        // ecx,[eax] / push eax / push ecx / lea eax,sret;
        // begin-first field loads in R12 were 232 vs 231).
        CNode00482A60 *end = *(CNode00482A60 *volatile *)&m_head;
        /* R34: const-pointer begin (orig mov ecx,[eax] /
           push eax / push ecx / lea eax,sret at +0xaa;
           obj push eax / mov eax,[eax] / push eax, exact
           size -- plain begin colors eax and end pushes
           first).  A const pure-value claimant for begin
           was untried here and should seat its load in
           ecx ahead of both pushes.  Same end/erase. */
        /* B20R35: volatile begin load, const dropped (orig mov eax,head /
           mov ecx,[eax] / push eax / push ecx / lea eax,sret at +0xaa;
           obj push eax / mov eax,[eax] / push eax, exact size -- const
           begin R34 inert).  A volatile load is sequenced before the
           call and colors ecx/edx at other sites; it should seat the
           begin load in ecx ahead of both pushes.  Same end/erase. */
        CNode00482A60 *begin = *(CNode00482A60 *volatile *)&end->m_left;
        // Batch 18 R14: named erase result (orig mov
        // eax,m_head / mov ecx,[eax] / push eax / push ecx
        // / lea eax,sret, state -1 before the call, EH
        // frame kept; end-first with a discarded result
        // in R13 overshot below at 229 vs 231).
        // Batch 19 R1: result pre-declared, assigned from
        // the erase call (orig sret lea after both arg
        // pushes, dword EH state -1 store before the call,
        // head free, sret slot reload for the FS restore,
        // m_head/m_size zeroed after pop edi; declaration-
        // init ret in Batch 18 R14 was 229 vs 231).
        // B19R3: erase result in an inner scope ending
        // before the head free (orig sret lea after both
        // arg pushes, dword EH state -1 store before
        // the call, head free, sret slot reload for the
        // FS restore, m_head/m_size zeroed after pop
        // edi; function-scope ret in R1 was inert at
        // 229 vs 231 once the R2 volatile root is
        // reverted -- scope end should force the state
        // transition placement).
        {
            // B19R4: declaration-init inside the inner
            // scope (orig sret lea after both pushes,
            // state -1 before call, sret reload for FS
            // restore, head/m_size zeroed after pop edi;
            // R3 inner-scope default-init + assign was
            // inert at 229 vs 231 -- decl-init in scope
            // is the untried combination).
            CIterRet00483490 ret = Method00482E00(begin, end);
        }
        operator delete(*(CNode00482A60 *volatile *)&m_head);
        // B19R5: volatile zero stores for head/size in
        // the dtor tail (orig head free, sret slot reload
        // for FS restore, pop edi, then mov [esi+4],ebx /
        // mov [esi+8],ebx as separate stores before the
        // remaining pops; R4 inner-scope decl-init was
        // inert at 229 vs 231 -- pinning both stores
        // should restore the two full ebx stores in
        // place instead of a merged/hoisted form).
        /* B20R37: both volatile zero stores as one comma
           expression (orig pop edi, then mov [esi+4],ebx /
           mov [esi+8],ebx, then pop esi; obj interleaves
           pop edi between the two stores, exact size, diff
           only +0xd2..+0xd5).  Separate statements let the
           scheduler split the pair around the pop; one
           sequenced expression should keep both stores
           together after pop edi.  Same stores/order. */
        /* B20R38: plain zero stores, volatile dropped
           (orig pop edi, then mov [esi+4],ebx /
           mov [esi+8],ebx, then pop esi; volatile comma
           stores B20R37 still split around pop edi at
           +0xd2..+0xd5, exact size. Volatile was added
           B19R5 at 229 vs 231 for size, not scheduling;
           plain stores on the exact-size base should
           group after the pop as orig). */
        (m_head = 0, m_size = 0);
    }
};

struct CUnk00483490 {
    CMap00483490 m_map;
    void Method00482540(int value);
    ~CUnk00483490();
};

struct CIterInc00483490 {
    CNode00482A60 *m_0;
    CIterInc00483490(CNode00482A60 *p) : m_0(p) {}
    void Method00482610();
};

CUnk00483490::~CUnk00483490()
{
    // Round 9: plain node pointer, increment through a
    // temporary iterator at the body end (orig keeps the
    // node in EDI across the calls, lea ecx,[esp+0x10] for
    // the ++ call, reloads edi from that slot; R8 iterator
    // object reloaded its slot every use and the erase loop
    // gained alignment padding, 243 vs 231).
    // Batch 18 R10: while-form body loop (orig cmp edi,
    // eax / jz exit ahead of the body, jnz back at the
    // tail, no loop-head pad; for-form in R9 was 232
    // vs 231).
    // Batch 18 R11: guard + do-while body loop (orig
    // guard cmp edi,eax / jz exit, body head right
    // after it with no pad, tail reloads head and it,
    // cmp edi,eax / jnz back to the body head; the
    // while form in R10 rotated with a pad/extra jump,
    // 232 vs 231).
    CNode00482A60 *it = m_map.m_head->m_left;
    // B19R6: tmp iterator declared before the guard
    // and a volatile head reload in the tail test
    // (orig it stored to the tmp slot before the
    // guard je, tail reloads m_head into EAX and
    // cmp edi,eax; R5 volatile tail zero-stores
    // were inert, obj stored it inside the loop
    // and cmp'd edi against [esi+4] directly,
    // 229 vs 231 -- early tmp should seat the slot
    // store, volatile tail load the eax reload).
    CIterInc00483490 tmp(it);
    // B19R8: for-form body loop on top of the R6/R7
    // early-tmp + volatile-tail shape (orig guard cmp
    // edi,eax / jz exit, body head after it, tail
    // reloads head/it, cmp edi,eax / jnz back; R7
    // guard+do-while was 229 vs 231 and R6 with the
    // in-loop tmp store overshot to 233 -- the for
    // rotation was 232 in Batch 18 R9 before the
    // early tmp existed, so for + early tmp should
    // land between, adding the rotation jump/pad
    // bytes the do-while lacks).
    // B19R9: guard + explicit goto tail test with a
    // named volatile head reload (orig entry guard
    // reuses eax=head from the it load, cmp edi,eax /
    // jz exit, tail reloads eax=m_head, cmp edi,eax /
    // jnz back; R8 for-form reloaded head at entry
    // and cmp'd edi,[esi+4] direct at the tail, 232
    // vs 231 -- guard+goto should drop the entry
    // reload (-3) and restore the tail eax reload
    // (+2), netting orig size and shape).
    if (it != m_map.m_head) {
    loop_body:
        Method00482540(it->m_value);
        if (it->m_value) {
            operator delete((void *)it->m_value);
            it->m_value = 0;
        }
        tmp.Method00482610();
        {
            // B19R11: head loaded before it=tmp.m_0
            // (orig tail mov eax,[esi+4] / mov edi,tmp
            // / cmp edi,eax / jnz; R10 register head
            // loaded after it=tmp was inert, obj mov
            // edi,tmp / cmp edi,[esi+4] direct, 229 vs
            // 231 -- sequencing the volatile head load
            // ahead of the it assignment should force
            // the eax reload, +2 bytes, entry guard
            // and EH untouched).
            register CNode00482A60 *head =
                *(CNode00482A60 *volatile *)&m_map.m_head;
            it = tmp.m_0; // B19R11: after head, above
            if (it != head) {
                goto loop_body;
            }
        }
    }
    m_map.ClearInline();
}

// 0x00490520 (map find by string key)
struct CNode00490520 {
    CNode00490520 *m_left;
    CNode00490520 *m_parent;
    CNode00490520 *m_right;
    // Round 7: key string at +0xc (buf +0x10, size +0x20,
    // cap +0x24 in orig) with the real CStr22 layout.
    CStr22 m_key;
    char _pad2[5];
    unsigned char m_isnil;
};

struct CKey00490520 {
    CStr22 m_str;
};

struct CIter00490520 {
    // Batch 18 R8: volatile result slot (orig result
    // stored to its stack slot on the result/left path
    // and reloaded into EAX at the epilogue, node in
    // EBP; plain iterator result in R7 stayed in a
    // register/shorter slot form, 178 vs 180).
    // Batch 18 R13: plain result slot on top of the R12
    // volatile-key + kbuf-alias shape (orig result slot
    // stored on the result/left path and reloaded at the
    // epilogue; volatile result slot in R12 was 181 vs
    // 180).
    CNode00490520 *m_0;
    CIter00490520(CNode00490520 *p) : m_0(p) {}
};

struct CUnk00490520 {
    char _pad[4];
    CNode00490520 *m_head;
    CNode00490520 *Wrap(CKey00490520 *key);
};

// Batch 18 R10: volatile key parameter (orig kbuf slot
// reuses the key param slot, reloaded into ECX in its own
// back-edge block, kcap slot reloaded at the head; plain
// key in R9 was 178 vs 180).
// Batch 18 R11: volatile key parameter dropped, kbuf
// aliased onto the key slot below instead (R10 was
// 181 vs 180).
// Batch 18 R12: volatile key parameter restored ON TOP
// of the R11 kbuf-aliases-key-slot shape (orig kcap slot
// and result slot are the two sub-esp locals, kbuf lives
// in the key param slot and is reloaded into ECX on the
// back edge; volatile key alone in R10 was 181 vs 180
// and the plain-key alias alone in R11 collapsed to
// 166 vs 180 -- the combination is untried; top-level
// volatile is not mangled).
CNode00490520 *CUnk00490520::Wrap(CKey00490520 *volatile key)
{
    // Round 9: node declared before result (orig node=EBP
    // pushed first, result in the stack slot, kcap reload
    // into ESI with EDX=0x10; R8 result-first colored
    // node=EBX, size copy in EBP, 177 vs 180).
    // Batch 18 R14: result declared before node in the
    // current volatile-key/kbuf-alias shape (orig node
    // in EBP, result slot stored on the result/left
    // path and reloaded at the epilogue; node-first in
    // R13 was 181 vs 180).
    // Batch 19 R1: plain pointer result in the current
    // volatile-key/kbuf-alias shape (orig push ebp for
    // node at +0x6, result slot stored on the result/
    // left path and reloaded at the epilogue; iterator
    // result in Batch 18 R14 pushed ebx first, 181 vs
    // 180).
    // B19R3: node declared before result, plain pointer
    // result kept (orig sub esp,8, mov eax,[ecx+4], push
    // ebp for node, result slot stored after the isnil
    // test; R1 plain result with result-first still
    // pushed ebx ahead of ebp, 181 vs 180 -- node-first
    // was only tried with the iterator result).
    // B19R4: register node (orig push ebp at +0x6 for
    // node, result in stack slot; R3 node-first plain
    // pointer still pushed ebx first, 181 vs 180 --
    // register hint should claim ebp for node).
    // B19R6: ksize predeclared before node, plain
    // result, if/else kptr below (orig node=EBP
    // pushed at +0x6, ksize in EAX, kcap reloaded
    // into ESI at the head with jb to the lea arm;
    // R5 volatile result was inert, node=EBX and
    // ksize=EBP with cmp on the kcap slot, 181 vs
    // 180 -- declaration order ksize/node/result
    // should recolor node to ebp and ksize to eax).
    // B19R8: register hints dropped on node (here) and
    // ksize (below) -- orig push ebp at +0x6 for node,
    // ebx/esi/edi pushed only inside the guard, ksize
    // in EAX; R7 register ksize + register node still
    // pushed ebx first, 181 vs 180 -- the hints claim
    // callee-saved homes at entry, plain locals let
    // the allocator seat node=ebp and push the rest
    // after the isnil test, as in faithful
    // _Tree::lower_bound (_X/_Y only at entry).
    // B19R10: count predeclared before node/result,
    // assigned in the loop below (orig push ebp at
    // +0x6 for node, count=EBX, kcap reloaded into
    // ESI with EDX=0x10; R9 ks reference + inlined
    // count colored node=EBX/count=EBP and kcap=EDX/
    // 0x10=ESI, 182 vs 180 -- claimant order count/
    // node/result should seat count=ebx first and
    // node=ebp second, as the allocator seated the
    // first claimant in ebx in R9; ksize predeclared
    // in R6 was a different claimant).
    // B20R4: register count claimant (orig 180,
    // node=EBP/count=EBX single load; register node
    // + volatile result in B20R3 still overshot --
    // count declared first should claim EBX and
    // seat node=EBP second; register count was
    // untried in this claimant order).
    register unsigned int count; // B19R10: see above
    // B19R11: register node on top of the R10 count
    // claimant, plain count load below (orig push
    // ebp at +0x6 node=EBP, count=EBX single load,
    // kcap=ESI/0x10=EDX; R10 count-first + volatile
    // count load colored node=EBX, count/min=EBP
    // with a second m_size load, 182 vs 180 --
    // register node was only tried without the
    // count claimant, and dropping volatile count
    // should CSE the CompareCount m_size read into
    // the single ebx load with the dead clamp).
    // B19R12: register node dropped, plain count
    // kept (orig 180, node=EBP/count=EBX single load;
    // R11 register node + plain count overshot to
    // 179 from R10's 182 -- halving the R11 dose,
    // plain node was only tried with volatile count
    // in this claimant order).
    // B20R3: register node on top of count claimant
    // + volatile result below (orig 180, push ebp at
    // +0x6 node=EBP; volatile result alone in B20R2
    // overshot 182 vs 180 with push ebx first --
    // register node was only tried without the count
    // claimant in this shape, should seat ebp first
    // and drop the extra bytes).
    register CNode00490520 *node = m_head->m_parent;
    // B19R5: volatile result slot on top of the R4
    // register node (orig push ebp at +0x6 for node,
    // result stored to its stack slot after the isnil
    // test and reloaded at the epilogue; R4 register
    // node alone was inert, ebx still pushed first,
    // 181 vs 180 -- volatile result was only tried
    // without the register hint; pinning result to its
    // slot should free ebx and seat node in ebp).
    // B20R2: volatile result slot, plain count below
    // (orig 180, result stored to slot on result/left
    // path, reloaded at epilogue, node=EBP; R12 plain
    // count shape was 179, R14 volatile count load
    // overshot 182 with ebx pushed first -- pinning
    // result to its slot should add the missing byte
    // without the count claimant).
    CNode00490520 *volatile result = m_head;
    // Batch 18 R7: result as an iterator object (orig
    // result slot reuses the key param slot, stored on the
    // result/left path and reloaded at the epilogue, node
    // in EBP, ksize in EAX; plain pointer result in R6
    // was 178 vs 180).
    // Batch 18 R2: positive guard around the loop (orig
    // jnz to the shared epilogue before the key loads,
    // loop head reached by jmp with the kbuf slot reload
    // on the back edge; R1 early-return form was obj -1).
    if (!node->m_isnil) {
        // Round 6: manual compare (R4 shape, 171) with the key
        // cap/buf in volatile locals so they home to stack
        // slots and reload per iteration as in orig (sub
        // esp,8, cap/&str slots, cmp cap,0x10, key size kept
        // in EAX); Compare() in R5 optimized to 148 vs 180.
        // Explicit nsize test: orig test ebx,ebx / je
        // tie-break before the min with the key size.
        // B19R7: register ksize declared inside the
        // guard, after node/result (orig push ebp for
        // node at +0x6, ksize in EAX, kcap reloaded into
        // ESI at the head; R6 ksize predeclared before
        // node still pushed ebx first, 181 vs 180 --
        // claimant order node/result/ksize with a
        // register hint on ksize is untried).
        // B19R9: key string through a reference alias,
        // count inlined at the compare below (orig one
        // mov ecx,key load, cap/size field loads, add
        // ecx,4 for kbuf, node=EBP, count=EBX, kcap
        // reloaded into ESI at the head; R8 separate
        // volatile-key derefs double-loaded the key
        // pointer, node=EBX and named count=EBP, cmp on
        // the kcap slot, 181 vs 180 -- the alias should
        // seat the single key load, and removing the
        // named count claimant should recolor node to
        // ebp / count to ebx as in _Tree::lower_bound).
        const CStr22 &ks = key->m_str;
        unsigned int ksize = ks.m_size;
        // Batch 18 R5: kbuf declared before kcap (orig kcap
        // slot [esp+0x14] stored before kbuf slot [esp+0x1c],
        // kbuf slot reloaded into ECX on the back edge, kcap
        // reloaded at the loop head; R4 kcap-first decl was
        // 179 vs 180).
        // Batch 18 R11: kcap read first, then kbuf aliased
        // onto the key parameter slot (orig kcap slot
        // [esp+0x14] stored before the kbuf slot, which is
        // the key slot [esp+0x1c] holding &key->m_str.m_buf,
        // reloaded into ECX on the back edge; separate
        // volatile kbuf/kcap locals in R10 took their own
        // slots, 181 vs 180).
        volatile unsigned int kcap = ks.m_cap; // B19R9
        volatile const char *&kbuf =
            *(volatile const char **)&key;
        kbuf = ks.m_buf; // B19R9: alias load, see above
        // Batch 18 R9: for(;;)+break loop form (orig
        // back edge reloads the kbuf slot into ECX in its
        // own block before the loop head, result slot
        // reloaded at the epilogue; do-while in R8 merged
        // the reload, 178 vs 180).
        // Batch 19 R2: do-while under the existing guard
        // (orig back-edge block reloads the kbuf slot into
        // ECX, loop-head alignment pad, result slot
        // reloaded at the epilogue, node in EBP; R1 plain
        // pointer result was inert, 181 vs 180, push ebx
        // still ahead of push ebp).
        do {
            // B19R6: if/else kptr (orig kcap in ESI,
            // cmp esi,0x10 / jb to lea edi,kbuf arm,
            // load fall-through; ternary lea'd before
            // the jb and cmp'd the slot, +1).
            const char *kptr;
            if (kcap >= 0x10) {
                kptr = *(char *const *)kbuf;
            } else {
                kptr = (const char *)kbuf;
            }
            // Round 7: faithful compare(0,size,key) shape --
            // orig keeps the dead min(size,size) clamp
            // (mov ecx,ebx / cmp ecx,ebx / jnc) before the
            // zero test and the min(size,ksize) traits length;
            // manual compare in R6 was 175 vs 180.
            // Batch 18 R6: count through a volatile load
            // (orig keeps the dead min(size,size) clamp
            // mov ecx,ebx / cmp ecx,ebx / jnc before the
            // zero test; passing m_size directly let the
            // clamp fold away, 175 vs 180).
            // B19R14: volatile count load on the R12
            // plain-node shape (obj 179 vs orig 180;
            // volatile count in R10 was 182 with the
            // old claimant order, plain count since
            // R11 undershoots by 1 -- the reload/
            // clamp should add the missing byte).
            count = node->m_key.m_size; // B20R2: plain
            int cmp = node->m_key.CompareCount(
                count, kptr, ksize); // B19R10: see above
            // Batch 18 R3: branch polarity flipped (orig
            // jge to the result/left path with the right
            // descent falling through; R2 positive guard
            // left obj -1).
            // Batch 18 R4: cmp<0 polarity with the result
            // path in the else block (orig jge to the
            // result/left path, right descent falls through
            // to the isnil test; R3 cmp>=0 form laid the
            // right path out of line, 179 vs 180).
            if (cmp < 0) {
                node = node->m_right;
            } else {
                result = node;
                node = node->m_left;
            }
        } while (!node->m_isnil);
    }
    return result;
}

// 0x00487e90 (add pickup-like slot)
#pragma pack(push, 1)
struct CElem00487E90 {
    char *m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    unsigned char m_18;
    int m_19;
    unsigned short m_1d;
    unsigned short m_1f;
};

struct CUnk00487E90 {
    CElem00487E90 m_elem[1024];
    int m_8400[1024];
    void Method00487CE0(int id);
    unsigned short Wrap(char *s, int a, int b, int c, int d, int e,
                        unsigned short f, unsigned short g,
                        unsigned char h);
    /* R34: static __fastcall tail helper, self/id in
       ecx/edx (orig push ebx/esi only, ebp/edi pushed
       after scan; obj 209 vs 208 pushes ebp at +0x1;
       member forceinline helper R33 and every claimant
       form inert).  Fastcall register claimants reseat
       id/widened-id/buf allocation, which should
       shrink-wrap ebp/edi past the early return (-1).
       Internal helper only; Wrap symbol unchanged. */
    /* B20R37: void tail helper, id returned by Wrap
       below (orig mov ax,si after pop edi/ebp, before
       pop esi/ebx -- the return value is materialised
       in the caller from its esi id, not returned
       through the post-scan body; obj 211 vs orig 208,
       ebp pushed at +0x1).  Returning id through the
       helper adds a return-value live range across the
       whole body; void helper + caller return id should
       drop those bytes and seat id=esi/ebp shrink-wrap. */
    /* B20R39: plain member forceinline helper, self
       param dropped (orig push ebx/esi only, this=ebx,
       id=esi, ebp/edi shrink-wrapped past scan; void
       fastcall helper + register id obj 211 vs 208,
       ebp at +0x1). Fastcall self/id claimants duplicate
       this/id live ranges across the scan; member form
       was only tried returning id (R33, 209), void
       member + plain id below is untried. */
    /* B20R42: id moved to last helper param (orig
       push ebx/esi only, ebp/edi shrink-wrapped past
       scan; obj 209 vs 208 pushes ebp at +0x1 on the
       id-first member-helper base).  Helper claimant
       order was never permuted; id born last among
       the inlined params should seat id=esi in the
       prologue and sink ebp/edi past the -1 return. */
    /* B20R43: helper id param int, not ushort (orig
       push ebx/esi only, ebp/edi shrink-wrapped past
       scan, movzx ebp,si after calloc; obj 209 vs
       208 pushes ebp at +0x1, id-last B20R42 inert).
       A ushort helper param makes the widened-id
       claimant a body-entry live range; an int param
       binds the widening conversion to the call site
       after the early return, seating id=esi in the
       prologue and sinking ebp/edi past the scan. */
    /* R85: s moved to last-but-one helper param, before id (orig push ebx/esi only, ebp/edi shrink-wrapped past scan/early return, s=edi loaded after scan; obj 209 vs 208 ebp at +0x1, idx-call-arg R84 inert). Helper claimant order was permuted for id (B20R42) but never for s, the edi claimant; born near-last among inlined params it should not claim a callee-saved home at entry, seating id=esi and sinking ebp/edi past the -1 return. */
    void AddAt00487E90(
        int a, int b, int c, int d, int e,
        unsigned short f, unsigned short g,
        unsigned char h, char *s, unsigned short id);
    void Fill137(CElem00487E90 *elem137, int a137, int b137, int c137, /* R145: flag store+Method call moved to AddAt, idx137 param dropped (tail-in-AddAt only pre-elem144, never combined; obj 209 vs orig 208 push ebp +0x1, orig one widening movzx ebp,si 0x487ee3 feeding elem imul 0x487ee6-ee + flag [ebx+ebp*4+0x8400]=1 0x487f46, push ebp/edi body entry 0x487ec6/c7; current widens twice elem144 + idx137 in Fill137). Confirm 208 single movzx ebp/edi after 1024 test; refute inert 209. */ /* R140: elem pointer born in AddAt (obj 209 vs orig 208 push ebp +0x1; orig elem base ecx once 0x487ee3-ee held across strcpy/tail, Fill137 re-derives m_elem[idx] each store = 2nd widening claimant). Confirm 208 push ebp/edi after 1024 test single movzx ebp,si; refute inert 209/growth. */
                 int d137, int e137, unsigned short f137,
                 unsigned short g137, unsigned char h137); /* B20R59: id by value, see def */
};
#pragma pack(pop)

// B19R3: volatile s parameter, top-level volatile not
// mangled (orig push ebx/esi only, s loaded into EDI
// after the scan, ebp pushed there for the widened id;
// R1 elem reference + R2 interleaved loads still pushed
// ebp second in the prologue, 209 vs 208 -- volatile s
// must reload from its slot at the strlen point).
// B19R8: plain s and plain id below (orig push
// ebx/esi only, id in ESI, ebp/edi pushed after the
// scan; R7 register id + plain str on volatile s
// was 210 vs 208 with ebp pushed second at +0x1 --
// volatile s since R3 and register id since R6 both
// claim callee-saved homes at entry, dropping both
// should seat id=esi and sink ebp/edi past the scan;
// top-level volatile is unmangled, no row change).
/* B20R17: drop register hint on s parameter. Obj 211
   vs orig 208, ebp pushed at +0x1 vs orig push ebx/esi.
   Register s was added before R14 flat-&&/R15 nested-
   positive/R16 plain-idx shape and never removed on it;
   plain s was only tried on early-return shapes. The
   register param is an entry claimant competing for a
   callee-saved home though s is first used at strlen
   after scan; plain s should reload from param slot
   there (orig s=EDI loaded after scan), seat id=ESI
   and shrink-wrap ebp/edi past scan. Nested body,
   register id, plain idx unchanged. */
/* R33: post-scan body in a __forceinline tail helper
   (orig push ebx/esi only, ebp/edi pushed after the
   scan/early return; obj 209 vs 208 pushes ebp at +0x1
   and must pop it on the early-return path).  Every
   claimant/scan/elem form kept one function body, so
   ebp's live range crossed the early return; a helper
   boundary born inside the id!=1024 branch should
   shrink-wrap ebp/edi past the scan (-1).  Sole
   caller: Wrap below. */
/* B20R49: plain __inline tail helper, __forceinline dropped (orig push ebx/esi only, ebp/edi shrink-wrapped past scan/early return, movzx ebp,si after calloc; obj 209 vs 208 pushes ebp at +0x1; register-id B20R48 and no-idx elem B20R47 inert on the forceinline-helper base). __forceinline was never relaxed since helper introduced R33; a plain inline hint lets the inliner/scheduler treat the tail body as a shrink-wrappable branch-local block, sinking ebp/edi past the -1 return. Sole caller Wrap below, still inlined at /Ob2. */
/* B20R50: __forceinline restored (plain __inline B20R49 stopped inlining: obj 98 vs orig 208, Wrap is scan+call only; orig has the whole tail body inline with ebp/edi pushed after the scan). */
/* B20R91 0x00487e90: same s, a, w optimize letters also scoped over the AddAt helper definition, restored right after it (orig push ebx, push esi only, push ebp and push edi at +0x36 past scan and the 1024 return, movzx ebp,si after calloc, s and buf in edi; obj 209 vs 208, ebp at +0x1, optimize s R87, a R88, assume R89 and w R90 all scoped over Wrap only and inert). The ebp idx and edi buf claimants are born in this helper body, whose definition sits outside every pragma tried so far; if VC7.1 keeps per-function optimize attributes on the inlined body, scoping the letters here should shrink-wrap both pushes past the -1 return. Sole caller Wrap below, TU mates restored. Confirm 208 with ebp and edi only after the 1024 test; refute inert at 209. */
/* B20R92 0x00487e90: global optimization added to letters scoped over AddAt helper definition (orig push ebx,esi only, push ebp/edi past scan and 1024 return, movzx ebp,si after calloc, s/buf edi; obj 209 vs 208, ebp at entry, optimize x/s/a/assume/w over Wrap and saw over helper inert). g letter never tried either scope: global register allocation over helper body where ebp idx and edi s/buf claimants born should treat scan id as sole entry callee-saved home esi and shrink-wrap ebp/edi pushes past -1 return. Restored by existing optimize restore after helper. Confirm: 208 push ebp/edi only after 1024 test; refute: inert 209. */
#pragma optimize("tawgyi", on) /* B20R99: y frame omission added helper, ebp=idx orig, sink push ebp/edi past return. Confirm 208; refute inert 209 */ /* B20R94 0x00487e90: speed-favour t replaces size s in helper pragma sawg->tawg (orig push ebx,esi only, push ebp,edi +0x36 past scan/1024 return; obj 209 vs 208 ebp +0x1, x/s/a/w Wrap, saw R91/sawg R92 helper, temps R93 inert, t never scoped). Shrink-wrap ebp/edi past early return is size/speed cost decision, orig /O2 speed; t over helper where claimants born may sink pushes. Confirm 208 ebp,edi after test; refute inert 209. */
#pragma optimize("", on) /* R139 0x00487e90: plain command-line /O2 restored for Fill137/AddAt/Wrap, scoped tawgyi (helpers) + tawgyix (Wrap) stacks dropped as a whole (a/w/x are not in VC7.1 /O2; each letter inert alone/layered R86-R132 on older skeletons, full removal on the current Fill137/scan skeleton untried; orig push ebx/esi only 0x487e90/91, push ebp/edi only at body entry 0x487ec6/c7 past scan/1024 return, obj 209 vs orig 208 push ebp at +0x1). Confirm 208 ebp/edi only after 1024 test; refute inert 209. Existing optimize("",on) restores after AddAt and after Wrap keep TU mates unchanged; matching restore inserted before Wrap below. */
__forceinline void
CUnk00487E90::Fill137(CElem00487E90 *elem137, int a137, int b137, int c137, /* R140: elem pointer */
                      int d137, int e137, unsigned short f137,
                      unsigned short g137, unsigned char h137)
{
    elem137->m_4 = a137;
    elem137->m_8 = b137;
    elem137->m_c = c137;
    elem137->m_10 = d137;
    // Batch 18 R13: h loaded into a named local before
    // the e store (orig load h into AL, store e, load f
    // into DX, store h; R12 f/g locals alone stayed
    // 209 vs 208).
    // Batch 18 R14: hv/fv/gv loads grouped before the e
    // store, stores still interleaved below (orig load
    // h into AL, store e, load f into DX, store h, load
    // g into AX, store m_19=-1, then store f/g; loads
    // interleaved with the stores in R13 were 209 vs
    // 208).
    // Batch 19 R2: loads interleaved at the orig points
    // again, now with the R1 elem reference (orig load h
    // into AL, store e, load f into DX, store h, load g
    // into AX, store m_19=-1, then store f/g; grouped
    // loads + reference in R1 stayed 209 vs 208, and
    // interleaved loads were only tried with the pointer
    // elem).
    // B20R11F: hv/fv/gv locals dropped, direct stores
    // in orig order on the register-s shape (obj 209
    // vs 208, ebp pushed at +0x1 instead of orig push
    // ebx/esi; the three named load locals are extra
    // live ranges the scheduler can seat in callee-
    // saved regs, direct param stores let it interleave
    // h/f/g loads as orig: load h, store e, load f,
    // store h, load g, store -1, store f/g).
    /* R78: remaining tail stores via late idx, completing
       the R77 idx unification (orig: one movzx ebp,si after
       calloc, one imul ecx,ebp,0x21 elem address in ECX used
       for every store +0x4..+0x1f, ebp reused for the
       [ebx+ebp*4+0x8400]=1 flag store, ebp/edi shrink-wrapped
       past the scan/early return). The e/h/-1/f/g stores
       still index by ushort id, inviting a second widening/
       elem-address temp claimant in the tail; indexing them
       by the already-live widened idx keeps a single
       widened-id live range (ebp) and single elem CSE temp
       (ecx) across the whole tail. Confirm: 208 with
       push ebp/edi only after the id==1024 return;
       refute: inert (copy-prop) or ebp returns to +0x1. */
    /* B20R93 0x00487e90: hv/fv/gv temps decl-init at
       orig load points, stores interleaved as orig
       (orig push ebx/esi only, ebp/edi shrink-wrapped
       past scan/1024 return, tail load h AL/store e/
       load f DX/store h/load g AX/store m_19=-1/store
       f/store g; obj 209 vs 208, ebp at +0x1, on
       switch/s-last-but-one/idx-call-arg/sawg-helper
       base). Direct param stores since B20R11F let
       the scheduler own h/f/g live ranges across the
       whole tail; short-lived named temps born at the
       orig load points and dying at their stores
       change tail register pressure, which should
       reseat idx=ebp born after calloc and shrink-
       wrap push ebp/edi past the -1 return. Inter-
       leaved temps were only tried pre-helper/pre-
       switch (B19R2). Confirm: 208, ebp/edi only
       after 1024 test, tail load/store order orig;
       refute: inert 209 or tail reschedules. */
    {
        register const unsigned char hv(h137); /* B20R126: hv/fv/gv direct-init, copy-init before (orig push ebx/esi only, push ebp/edi body entry past scan/1024 return, tail h/f/g interleaved; obj209 vs208 ebp +0x1). Construction-form tail claimants may sink ebp/edi. Confirm 208; refute 209. */ /* B20R114: register hv/fv/gv tail temps, const-only R109 (orig ebp/edi pushes after 1024 test, tail loads interleaved, obj209 vs208 thru R113). Confirm 208; refute inert209. */ /* R109: const hv/fv/gv short-lived temps */
        elem137->m_14 = e137;
        register const unsigned short fv(f137);
        elem137->m_18 = hv;
        register const unsigned short gv(g137);
        elem137->m_19 = -1;
        elem137->m_1d = fv;
        elem137->m_1f = gv;
    }
    /* B20R76: via late idx above; B20R54: flag store via widened idx (orig movzx ebp,si once after calloc, ebp reused [ebx+ebp*4+0x8400]=1, esi pushed only for the call; obj 211 vs 208, ebp at +0x1, plain-idx B20R53 inert -- m_8400[id] on the const-ref ushort id is a second widening/live range, idx reuses the single ebp) */
    /* R84: call arg via widened idx, not ushort id (orig push esi/mov ax,si, ebp/edi shrink-wrapped past scan; obj 209 vs 208 ebp at +0x1, switch dispatch R83 inert). Helper id param stays live across the whole tail solely for this call, a second claimant beside idx=ebp; passing idx (==id) kills that live range right after idx=id, leaving scan id=esi + late idx=ebp, so push ebp should sink past the -1 return; copy-prop may still push esi. */
    /* R145: flag store in AddAt, see Fill137 decl */ /* R134: flag store member-subscript form, computed-address deref thru R123 split (obj 209 vs orig 208, push ebp at +0x1 vs orig push ebx/esi only, ebp/edi at body 0x487ec6; orig mov [ebx+ebp*4+0x8400],1). Member form reclaims idx=ebp addressing claimant. Confirm 208 shrink-wrapped pushes; refute 209. */ /* B20R123: flag store split out of call-arg comma into own statement (orig push ebx/esi only, push ebp/edi body entry past scan/1024 return, movzx ebp,si after calloc, tail push esi/mov ecx,ebx then mov [ebx+ebp*4+0x8400],1 then call 0x487f43-51; obj 209 vs 208 ebp at +0x1 thru R122 assume(idx) + R121 assume(this) + R118 const idx + R116 ptr-arith scan). Comma-in-arg ties the ebp flag-store use inside arg evaluation, extending idx claimant weight toward entry; a separate store statement lets push esi/mov ecx,ebx hoist ahead of it as orig and shortens the sequenced idx live range, aiming shrink-wrap ebp/edi past the -1 return. Same value/order/semantics, sole caller Wrap. Confirm: 208, ebp/edi only after 1024 test, flag store after push esi/mov ecx,ebx; refute: inert 209 or store/call order changes size. */
    /* R145: Method call in AddAt, see Fill137 decl */ /* B20R103: flag store via computed pointer-arithmetic address, m_8400[idx137] field-index before (orig push esi/mov ecx,ebx 0x487f43-44, mov dword [ebx+ebp*4+0x8400],1 0x487f46, call 0x487ce0, push ebp/edi only 0x487ec6-c7 past scan/1024 return; obj 209 vs 208 ebp at +0x1 thru R102 comma flag + R101 idx split + tawgy pragmas; computed-address access never tried in this unit, every elem/flag store field-indexed). Explicit (char*)this+0x8400+idx*4 is a distinct SIB claimant node (base ebx, index ebp, scale 4, disp 0x8400 as orig encoding) born inside the R102 comma call-arg node, which may reseat tail pressure so push ebp/edi shrink-wrap past -1 return. Same address/value/order, mangling unchanged. Confirm: 208, ebp/edi only after 1024 test, flag store between push/mov and call; refute: inert 209 or lea/address materialises/size changes. */ /* B20R102: flag store comma-sequenced inside the call argument, separate store statement before (orig push esi/mov ecx,ebx 0x487f43-44, THEN mov dword [ebx+ebp*4+0x8400],1 0x487f46, then call 0x487ce0 -- the flag store sits between arg/this setup and the call, not before the setup; obj 209 vs 208 ebp push at +0x1 thru R101 idx split-assign + R100 Wrap-y + helper tawgy). Comma-in-argument was never dosed in this unit: sequencing the store inside the argument expression makes it part of the call-setup DAG node instead of a prior statement, which may reseat push esi/mov ecx/flag-store in orig order and change tail register pressure so push ebp/edi shrink-wrap past the 1024 return. Flag still stored before the call executes; semantics/mangling unchanged. Confirm: 208, ebp/edi only after 1024 test, flag store between push/mov and call; refute: inert 209 or store hoists ahead of push. */ // B20R39: member
}

__forceinline void
CUnk00487E90::AddAt00487E90(
    /* B20R74: plain s parameter (orig push ebx/esi
       only, ebp/edi shrink-wrapped past scan/early
       return, s=edi loaded after scan from its param
       slot; obj 209 vs orig 208, ebp at +0x1, register
       buf/idx B20R72/B20R73 inert on register-s base).
       Register s B20R58 is an entry claimant competing
       for a callee-saved home though first used at
       strlen after the scan; plain s on the current
       register-buf/idx base should reload there and
       sink ebp/edi past the -1 return. */
    int a, int b, int c, int d, int e,
    unsigned short f, unsigned short g, unsigned char h,
    char * const s, const unsigned short id) /* B20R115: const id formal in AddAt definition only, plain helper id before (orig push ebx/esi only 0x487e90/91, push ebp/edi only at body entry 0x487ec6/c7 past scan/1024 return, movzx ebp,si after calloc 0x487ee3, push esi/mov ecx,ebx at tail 0x487f43-46; obj 209 vs 208 ebp at +0x1 thru R114 register hv/fv/gv + R113 const buf + R112 const Wrap s + R98 const helper s; top-level const never on helper id itself). Id is never modified in the helper (only widened into idx and pushed), so a const esi claimant in the inlined body may stop competing for a callee-saved home across the scan and let push ebp/edi shrink-wrap past the -1 return. Top-level const on the definition only: Wrap mangling PAD... unchanged, same values/order, no frame/EH change. Confirm: 208, ebp/edi only after 1024 test; refute: inert 209. */ /* B20R98 const helper s param shrink-wrap ebp/edi */ /* R85: s last-but-one, see decl */ /* B20R59: id by value (orig push ebx/esi only, ebp/edi pushed after scan, movzx ebp,si after calloc, push esi/mov ax,si keep id register-resident; obj 211 vs 208 ebp at +0x1, const-ref B20R52 inert/grew -- by-value id removes the addressable-reference claimant so idx=ebp/buf=edi should shrink-wrap past the -1 return) */
{
    // Round 9: calloc result in a buf local, elem taken
    // after the calloc (orig movzx ebp,si after the calloc,
    // ecx = ebp*0x21+this computed once, mov [ecx],eax, ebp
    // kept for the m_8400 store; R7 indexing store computed
    // the element address twice, R8 early elem spilled
    // this).  m_19 = -1 written last (orig stores it between
    // the f/g loads and their stores).
    // B19R7: plain str, register dose halved (orig
    // push esi first, ebp pushed after the scan for
    // the widened id, s in EDI; R6 register id + str
    // overshot 209 -> 210 vs orig 208 with ebp pushed
    // first -- keeping register id only).
    // B19R9: register str only, plain id/s kept (orig
    // push ebx/esi, id=ESI, ebp/edi pushed after the
    // scan, s=EDI, widened id=EBP, elem=ECX; R8 plain
    // str/id colored id=EBP in the prologue, elem=ESI
    // and str reloaded into ECX, 209 vs 208 -- a lone
    // register claimant for str should claim edi at
    // its declaration and leave esi/ebp for id/idx;
    // register id alone in R7 and both in R6 were on
    // volatile s and overshot).
    // B20R3: plain str, register id only (orig push
    // ebx/esi, ebp pushed after scan; register id+str
    // in B20R2 shape still pushed ebp at +0x1, 209 vs
    // 208 -- lone register id on plain s/self/late-idx
    // should seat id=esi and sink ebp past the scan;
    // register-id-only was only tried on volatile s).
    // B20R4: no str local, s used direct (orig push
    // ebx/esi, ebp pushed after the scan, s=EDI
    // loaded there; plain str + register id in
    // B20R3 still pushed ebp at +0x1, 209 vs 208 --
    // dropping the named live range on the current
    // self-ref/late-idx shape is untried).
    /* B20R27: buf split declaration/assignment
       (obj 209 vs orig 208, ebp pushed at +0x1 vs
       orig push ebx/esi, ebp/edi shrink-wrapped
       past the scan).  Split decl/assign was tried
       for idx/str/id but never buf, the edi
       claimant born at the calloc; separating its
       declaration from the calloc assignment moves
       its claimant birth to that point, which
       should seat id=esi in the prologue and sink
       ebp/edi past the early return (-1). */
    /* B20R40: buf decl-init, split dropped (orig
       push ebx/esi only, ebp/edi shrink-wrapped past
       scan, s=edi loaded there, calloc result edi;
       obj 211 vs orig 208 pushes ebp at +0x1 on the
       member-helper base).  Split buf B20R27 was
       added on the single-body base to move its
       claimant birth; on the helper base the split
       declaration is an entry claimant competing for
       a callee-saved home across the scan, while
       decl-init binds buf's birth to the calloc
       result after the early return. */
    /* B20R72: register buf (orig push ebx/esi only,
       ebp/edi shrink-wrapped past scan/early return,
       s=edi loaded after scan, calloc result edi,
       movzx ebp,si after calloc; obj 209 vs orig 208
       on the by-value-id/early-return/register-s base
       B20R59). Register hints were tried on id/s/idx/
       str/self in many permutations but never on buf
       itself, the edi claimant born at the calloc; a
       register buf born at that point should seat
       buf=edi there and cascade idx=ebp, sinking both
       pushes past the -1 return and dropping the
       extra prologue push/pop byte. */
    /* R75: no named buf/idx/elem locals (orig 208, obj 209, id=ebp/elem=esi/idx=edi vs orig id=esi, widened-id temp=ebp, s/buf=edi, elem CSE temp=ecx, ebp/edi shrink-wrapped past scan; named elem reference is a callee-saved claimant stealing esi and forcing the rotation, register buf/idx B20R72/73 + plain s B20R74 inert). Direct m_elem[id] stores + direct calloc assignment + strcpy(m_elem[id].m_0,s) make elem/widened-id compiler temps born after the calloc, seating id=esi and sinking ebp/edi past the -1 return. */
    /* R79: idx split-declared, assigned in the first
       store's subscript (orig one movzx ebp,si after
       calloc, one imul ecx,ebp,0x21 elem address for
       all stores, ebp reused for the m_8400 flag;
       R77/R78 unified strcpy/a-d/tail onto late idx
       but this first store still indexed by ushort
       id, a second widening temp). RHS calloc
       evaluates before the LHS subscript, so movzx
       should seat post-calloc with a single widened
       claimant. Confirm 208, ebp/edi past scan;
       refute inert or movzx hoisted pre-calloc. */
    /* R118: idx predecl dropped, const decl-init post-calloc below */ /* B20R106: plain predeclared idx, register hint dropped (orig push ebx/esi only 0x487e90/91, push ebp/edi only at body entry 0x487ec6/c7 past scan/1024 return, movzx ebp,si after calloc 0x487ee3; obj 209 vs 208 ebp at +0x1 thru R105 if-dispatch + R104 plain buf + R103 flag ptr-arith + R101 separate idx=id assignment; register idx predeclared at helper entry since R80, plain idx only tried decl-init at the assignment B20R53 or pre-helper shapes). In the inlined body this declaration is born before the scan, so its register claimant competes for a callee-saved home from entry and can pull push ebp into the prologue even though idx is first assigned post-calloc; plain idx should let the ebp/edi saves shrink-wrap past the -1 return. Same value/order/semantics, sole caller Wrap, no frame/EH/mangling change. Confirm: 208, ebp/edi only after the 1024 test; refute: inert 209 or idx spills/reshuffles tail. */
    /* B20R96 0x00487e90: calloc result via named buf temp, idx=id sequenced only after the call (orig push ebx/esi only 0x487e90/91, push ebp/edi 0x487ec6/c7 past scan/1024 return, edi=s, calloc 0x487ede, movzx ebp,si 0x487ee3 after calloc, elem store, edi=buf copy; obj 209 vs 208 ebp at +0x1 on helper tawg/Wrap sawg R91-R95, idx assigned in calloc-store subscript since R79). Subscript assignment node claims widened idx before RHS call in inlined body, pulling ebp save to entry; explicit buf sequence births idx strictly post-calloc as orig movzx, shrink-wrapping ebp/edi past -1 return. Buf dead after store, strcpy member form kept, no frame/EH change. Confirm 208 ebp/edi after 1024 test; refute inert 209/buf claimant reshuffles. */
    __assume(id < 1024); __assume(s); __assume(this); /* R121: assume(this) in AddAt beside id/s assumes, assume(this) never in unit (orig push ebx/esi only, push ebp/edi body entry past scan/1024 return, movzx ebp,si after calloc; obj209 vs208 ebp+0x1 thru R120). Sequenced node on ebx this claimant renumbers ebp/edi claimants in inlined helper. Confirm 208 ebp/edi after test; refute inert209. */ /* R120: assume(s) beside R119 id assume, s strlen-derefed so non-null in defined runs (orig push ebx/esi only, push ebp/edi body entry past scan/1024 return, edi=s after scan; obj209 vs208 ebp+0x1 thru R119). Sequenced node on edi s claimant renumbers ebp/edi claimants. Confirm 208 ebp/edi after test; refute inert209. */ /* R119: assume(id bound) at AddAt entry, assume never in unit (orig push ebx/esi only 0x487e90/91, push ebp/edi only body entry 0x487ec6/c7 past scan/1024 return, movzx ebp,si after calloc 0x487ee3; obj209 vs208 ebp+0x1 thru R118 const idx+R117 ternary+R116 ptr-arith scan). True from sole caller scan; sequenced node on esi id in inlined helper renumbers idx/buf ebp/edi claimants, aiming shrink-wrap past return. Confirm 208 ebp/edi after test; refute inert209) */
    char * const buf00487E90( /* B20R128: direct-init buf, copy-init before (obj 209 vs orig 208, push ebp at +0x1 thru R127 direct-init idx + R126 direct-init hv/fv/gv; direct-init never on buf, the edi claimant). Orig push ebx/esi only 0x487e90/91, push ebp/edi at body entry 0x487ec6/c7 past scan/1024 return, calloc 0x487ede, buf stored [ecx] 0x487ef2 then mov edi,eax. Construction-form buf claimant may sink ebp/edi pushes past the -1 return. Confirm 208 shrink-wrapped pushes; refute inert 209. Same value/semantics. */ /* B20R113: const buf temp, plain buf before (orig push ebx/esi only 0x487e90/91, push ebp/edi only at body entry 0x487ec6/c7 past scan/1024 return, edi=s, calloc 0x487ede, movzx ebp,si 0x487ee3, buf stored [ecx] 0x487ef2, only then mov edi,eax 0x487ef4; obj 209 vs 208 ebp at +0x1 thru R112 const Wrap s + R111 prefix ++id + R110 explicit idx cast + R104 plain buf; const dosed on helper/Wrap s and hv/fv/gv temps, never on buf, the short-lived eax-to-edi claimant born at the calloc). A const buf claimant may stop competing for a callee-saved home from birth in the inlined helper, letting edi stay s until the post-store copy and shrink-wrapping push ebp/edi past the -1 return. Buf never reassigned; same value/order/semantics, sole caller Wrap, no frame/EH/mangling change. Confirm: 208, ebp/edi only after the 1024 test, mov edi,eax after elem store; refute: inert 209 or buf spills/reshuffles tail. */ /* B20R104: plain buf temp, register dropped (orig push ebx/esi only 0x487e90/91, push ebp/edi 0x487ec6/c7 past scan/1024 return, edi=s, calloc 0x487ede, movzx ebp,si 0x487ee3, buf stored [ecx] 0x487ef2, only then mov edi,eax 0x487ef4; obj 209 vs 208 ebp at +0x1 thru R101 separate idx assignment + helper/Wrap tawgy R99/R100 + named register buf R96 + const helper s R98; register buf dosed since R72 and kept when the named temp arrived R96, plain named buf never). Orig buf is a short-lived eax value copied to edi only after the elem store; a register claimant born at the calloc in the inlined helper competes for a callee-saved home from birth and can pull the ebp/edi saves into the prologue. Plain buf should let edi stay s until the copy and shrink-wrap push ebp/edi past the -1 return. Same value/order/semantics, sole caller Wrap, no frame/EH/mangling change. Confirm: 208, ebp/edi only after the 1024 test, mov edi,eax after elem store; refute: inert 209 or buf spills/reshuffles tail. */
        (char *)Helper004A1F7C(1, strlen(s) + 1));
    __assume(buf00487E90); /* B20R125: assume(buf) post-calloc, assumes id/s/this/idx R119-R122 only (orig push ebx/esi only 0x487e90/91, push ebp/edi body entry 0x487ec6/c7 past scan/1024 return, calloc 0x487ede, movzx ebp,si 0x487ee3, buf stored then mov edi,eax 0x487ef2-f4; obj209 vs208 ebp+0x1 thru R124 register+const idx). Buf derefed by strcpy below so non-null in defined runs; sequenced node on edi buf claimant renumbers ebp/edi claimants in inlined helper, aiming shrink-wrap past -1 return. Confirm 208 ebp/edi after 1024 test; refute inert209. */
    CElem00487E90 * const elem144 = m_elem + (int)id; /* R147: explicit int widening cast in elem pointer arith, implicit m_elem+id R144 before (obj 209 vs orig 208 push ebp +0x1; orig single movzx ebp,si post-calloc 0x487ee3 feeding imul + flag [ebx+ebp*4+0x8400], push ebp/edi only body entry 0x487ec6-c7; cast never in unit). Confirm 208 ebp/edi only after 1024 test, one movzx post-calloc; refute inert 209. */ /* R144: named elem pointer replaces register-const-int idx claimant entirely, idx+Fill137(m_elem+idx) R140-R142 before (orig push ebx/esi only 0x487e90/91, push ebp/edi body entry 0x487ec6/c7 past scan/1024 return, movzx ebp,si after calloc 0x487ee3, elem ecx=ebp*0x21+ebx held across tail; obj 209 vs 208 push ebp at +0x1, two widened-id claimants id+idx; named elem replacing idx untried on Fill137/plain-/O2 skeleton, R75 kept idx). Confirm 208 ebp/edi only after 1024 test; refute inert 209 or tail reshuffle. */ /* B20R127: direct-init idx (obj 209 vs orig 208 push ebp at +0x1; direct-init only hv/fv/gv R126, idx copy-init since R124). Orig push ebx/esi entry, push ebp/edi at body 0x487ec6 after scan/1024 return. Confirm 208 shrink-wrapped pushes; refute inert 209. */ /* R124: register+const idx at post-calloc decl-init, const-only since R118 (orig push ebx/esi only 0x487e90/91, push ebp/edi body entry 0x487ec6/c7 past scan/1024 return, movzx ebp,si after calloc 0x487ee3, imul ecx,ebp,0x21; obj209 vs208 ebp+0x1 thru R123 flag-store split + R122 assume(idx) + R118 const idx; register idx only on older predeclared bases, never with const decl-init). Register claimant born strictly post-calloc should shrink-wrap push ebp/edi past the -1 return. Confirm 208, ebp/edi only after 1024 test; refute inert 209/size change. */ /* R118: const idx decl-init at post-calloc assignment, plain predeclared idx since R106 (orig push ebx/esi only, push ebp/edi 0x487ec6/c7 past scan/1024 return, calloc, movzx ebp,si 0x487ee3; obj209 vs208 ebp+0x1 thru R117 ternary+R116 ptr-arith scan+R115 const helper id; declaration node at helper entry is pre-scan in inlined body). Birthing const idx strictly post-calloc removes pre-scan ebp claimant, shrink-wrap ebp/edi past return. Confirm 208 ebp/edi after test; refute inert209) */ /* B20R110: explicit widening cast on idx assignment, implicit conversion before (orig push ebx/esi only 0x487e90/91, push ebp/edi only at body entry 0x487ec6/c7 past scan/1024 return, calloc 0x487ede, single movzx ebp,si 0x487ee3, imul ecx,ebp,0x21 elem address; obj 209 vs 208 ebp at +0x1 thru R109 const hv/fv/gv + R108 assume dropped + R107 commuted subscript + R106 plain idx; casts dosed at elem/flag uses B20R44, never on the idx=id widening assignment itself). An explicit cast node births the widened claimant strictly at the post-calloc assignment as orig movzx, instead of an implicit conversion the inliner may hoist across the scan, shrink-wrapping push ebp/edi past the -1 return. Same value/order/semantics, sole caller Wrap, no frame/EH/mangling change. Confirm: 208, ebp/edi only after the 1024 test, one movzx ebp,si after calloc; refute: inert 209 or extra widening/size change. */ /* B20R101: idx assigned as separate statement before elem store, assignment-in-subscript m_elem[idx=id] before (orig push ebx/esi only 0x487e90/91, push ebp/edi 0x487ec6/c7 past scan/1024 return, calloc 0x487ede, movzx ebp,si 0x487ee3, imul ecx,ebp,0x21, store buf [ecx] 0x487ef2; obj 209 vs 208 ebp at +0x1 on helper/Wrap tawgy R99/R100 + named buf R96). Subscript-assignment node claims widened idx inside elem-address computation, pulling ebp save to entry; separate copy births idx strictly post-calloc as orig movzx, then address calc reads it, shrink-wrapping push ebp/edi past -1 return. Confirm 208 ebp/edi only after 1024 test; refute inert 209 or idx claimant reshuffles tail. */
    /* R144: assume idx removed, entry assume(id<1024) covers bound */ /* B20R122: assume(idx bound) post-calloc before elem store, assume id/s/this R119-R121 only (orig push ebx/esi only, push ebp/edi body entry 0x487ec6/c7 past scan/1024 return, movzx ebp,si after calloc 0x487ee3, imul ecx,ebp,0x21; obj209 vs208 ebp+0x1 thru R121). Sequenced node on ebp idx claimant renumbers ebp/edi claimants in inlined helper. Confirm 208 ebp/edi after 1024 test; refute inert209. */
    elem144->m_0 = buf00487E90; /* R144: elem144 store, see above */
    /* B20R76: one late plain widened idx local born
       after the calloc, flag store via idx below,
       direct m_elem[id] stores kept (orig 208:
       push ebx/esi only, ebp/edi shrink-wrapped past
       scan, movzx ebp,si after calloc, imul
       ecx,ebp,0x21 elem address, ebp reused for
       [ebx+ebp*4+0x8400]=1; R75 no-named-locals
       direct stores overshot to obj 206 vs 208,
       i.e. the ebp push/pop pair vanished with the
       widened-id claimant).  A single plain idx
       born at the movzx point should restore
       exactly that pair (+2) and CSE into the elem
       offset, without the elem-reference/buf
       claimants that stole esi in pre-R75 shapes;
       named idx was only tried with those claimants
       present.  Confirm: 208 with ebp past scan;
       refute: stays 206 or ebp returns to +0x1. */
    /* R79: idx assigned in the calloc store above */
    /* B20R53: plain idx declared at its assignment after the calloc, predeclared register idx dropped (orig push ebx/esi only, ebp/edi pushed after scan/early-return, movzx ebp,si only after calloc; obj 211 vs 208 pushes ebp at +0x1, const-ref id B20R52 inert). The register claimant declared at helper entry is born before the scan in the inlined body and pulls push ebp into the prologue; a plain local born at the movzx point should shrink-wrap ebp/edi past the -1 return. */
    /* B20R73: register idx born after the calloc, on
       the register-s/register-buf/by-value-id base
       (orig push ebx/esi only, ebp/edi shrink-wrapped
       past scan/early return, movzx ebp,si after
       calloc; obj 209 vs orig 208, ebp at +0x1,
       register buf B20R72 inert). Late register idx
       was only tried single-body (B20R10) and
       predeclared (B19R11); with buf/s now register
       claimants born in the helper, a register idx
       claimant born at the movzx point should seat
       idx=ebp there and sink its push past the -1
       return, dropping the extra byte. */
    // Batch 18 R9: explicit byte-offset element address
    // (orig movzx ebp,si after the calloc, mov ecx,ebp /
    // imul ecx,0x21 / add ecx,this once, ebp kept for
    // the m_8400 store; &m_elem[id] in R8 was 209 vs 208).
    // Batch 19 R1: element as a reference (orig push
    // ebx/esi only in the prologue, ebp pushed after the
    // scan for the movzx'd id, elem address in ECX; the
    // pointer local pushed ebp in the prologue, 209 vs
    // 208).
    // B19R4: explicit widened idx local after the calloc,
    // used for elem offset and the m_8400 store below
    // (orig push ebx/esi only, ebp pushed after the scan
    // for movzx'd id; R3 volatile s was inert, ebp still
    // pushed second in the prologue, 209 vs 208 -- a
    // named late idx may start ebp's live range there).
    // B19R5: no named idx, widening cast inline at both
    // uses (orig push ebx/esi only, ebp pushed after
    // the scan for movzx'd id, kept for the m_8400
    // store; R4 named idx was inert, ebp still pushed
    // second in the prologue, 209 vs 208 -- without a
    // named live range spanning the copy/stores, ebp's
    // first use is the elem offset after the early
    // return, so its push should sink there).
    // B20R10: register idx declared at its assignment
    // after the calloc (orig push ebx/esi only, ebp/edi
    // pushed after the scan, movzx ebp,si widened id;
    // plain late idx on the member-form shape B20R6
    // still pushed ebp at +0x1, 209 vs 208 -- register
    // idx was only tried predeclared in B19R11, where
    // the early claimant pulled the push up; a late
    // declaration claimant should seat idx=ebp there
    // and shrink-wrap its push past the early return).
    /* B20R24: idx split declaration/assignment, const
       dropped (obj 209 vs orig 208, ebp pushed at +0x1
       vs orig push ebx/esi, ebp/edi shrink-wrapped
       past the scan, movzx ebp,si after calloc).
       Decl-init idx in plain/register/const forms and
       the B20R22 At() elem helper were inert; split
       decl/assign was never tried for idx itself, so
       its claimant birth moves to the assignment
       after the calloc, which should seat id=esi in
       the prologue and sink the ebp push past the
       early return (-1).  Same widening, same uses. */
    /* B20R28: signed int idx (obj 209 vs orig 208, ebp pushed at +0x1 vs orig push ebx/esi, ebp/edi shrink-wrapped past scan). Unsigned idx in plain/register/const/split forms and At() helper were inert; signedness of the widened-id claimant was never changed and should reseat id=esi in prologue, sinking ebp push past early return (-1). Same value/uses. */
    /* B20R32: no named idx/At() helper; elem is the
       member-array element m_elem[id] below and the
       flag store is m_8400[id], so the widened id
       (orig movzx ebp,si after calloc, imul ecx,0x21,
       ebp reused for [ebx+ebp*4+0x8400]=1) is a
       compiler temp born after the calloc, not a
       named claimant pulling push ebp into the
       prologue (obj 209 vs orig 208, ebp at +0x1). */
    /* B20R22: elem through a forceinline At() helper
       (obj 209 vs orig 208, ebp pushed at +0x1 vs
       orig push ebx/esi, ebp/edi shrink-wrapped
       past the scan).  Pointer/reference/byte-
       offset/member elem forms and every register
       claimant permutation stayed 209; an At(self,
       idx) accessor is the template-shaped pool-
       access form that flipped the target natives
       and gives elem/idx a fresh claimant birth
       after the calloc, which should seat id=esi
       and sink ebp past the scan (-1). */
    /* B20R44: widening cast at elem/flag uses (orig
       movzx ebp,si after calloc, imul ecx,ebp,0x21,
       ebp reused [ebx+ebp*4+0x8400]=1; int id B20R43
       overshot 209->206 vs orig 208).  Casts restore
       the movzx widened-id temp ebp. */
    /* B20R45: single named widening idx (orig one
       movzx ebp,si after calloc, imul ecx,ebp,0x21,
       ebp reused for [ebx+ebp*4+0x8400]=1; two
       separate casts B20R44 grew obj 206->213 vs
       orig 208, ebp at +0x1).  One idx born after
       the calloc gives exactly one movzx into ebp
       shared by elem offset and flag store. */
    // Batch 18 R4: strcpy through the buf local (orig
    // mov edi,eax calloc result as dest, no elem.m_0
    // reload; R3 member-form dest reloaded it, 209 vs 208).
    // Batch 18 R7: elem store before the copy again (orig
    // elem address in ECX, mov [ecx],eax calloc result,
    // mov edi,eax, inline byte copy through buf; R6
    // copy-then-store regressed to 214 vs 208, R4
    // store-then-strcpy(buf,s) was 209).
    // Batch 18 R8: third form -- member-form copy dest
    // (orig mov [ecx],eax, mov edi,eax, inline byte copy
    // with no reload; store-then-strcpy(buf,s) in R7
    // regressed to 221, copy-then-store in R6 was 214,
    // assignment-expression dest in R5 was 221).
    strcpy(buf00487E90, s);
    Fill137(elem144, a, b, c, d, e, f, g, h); /* R145: tail in AddAt, see Fill137 decl */
    m_8400[id] = 1;
    Method00487CE0(id); /* R144: elem144 to Fill137, see above */ /* R142: pointer-arith elem form (obj 209 vs orig 208) */ /* R140: elem pointer at orig ecx birth */ /* R138: Fill137 takes ushort id, widened int idx since R137 (orig push ebx/esi only 0x487e90/91, push ebp/edi body entry 0x487ec6/c7 past scan/1024 return, movzx ebp,si after calloc 0x487ee3; obj 209 vs orig 208 push ebp at +0x1 thru R137 Fill137; Fill137 index width/boundary never varied). Confirm 208 ebp/edi after 1024 test one movzx; refute inert 209/duplicate widening/size grows. */ /* R137: tail stores/flag/Method call in a second nested forceinline helper Fill137, born after the calloc/strcpy (orig push ebx/esi only 0x487e90/91, push ebp/edi only at body entry 0x487ec6/c7 past scan/1024 return, movzx ebp,si after calloc 0x487ee3, elem ecx=ebp*0x21+ebx held across every tail store, push esi/mov ecx,ebx/flag store/call 0x487f43-51; obj 209 vs orig 208, push ebp at +0x1 thru R136 bound flip/R135 ternary/R134 flag form and every claimant/const/assume/direct-init dose on the single Wrap-to-AddAt helper boundary). A second helper boundary rebirths idx/a-h as Fill137 params strictly post-calloc, renumbering the ebp idx/edi buf claimants against the scan id=esi so both pushes should shrink-wrap past the -1 return. Same stores/values/order, sole caller AddAt, Wrap mangling/EH unchanged. Confirm 208 with ebp/edi only after the 1024 test; refute inert 209 or Fill137 not inlined. */
    /* B20R37: no return value, Wrap returns id. */
}
#pragma optimize("", on)

/* R86: Pentium Pro scheduling for this Wrap only (orig push ebx/esi only, ebp/edi shrink-wrapped past scan/early return, h/f/g loads interleaved with tail stores; obj 209 vs orig 208, ebp at +0x1, every claimant/branch/helper axis inert). Optimize-x scheduling model never changed for this unit; restored after Wrap below. */
/* B20R87: size-favour scheduling replaces optimize-x
   (orig push ebx/esi only, push ebp/edi at +0x36 past
   scan/1024-return, h/f/g loads interleaved with tail
   stores; obj 209 vs 208, ebp at +0x1, optimize-x R86
   inert on switch/s-last-but-one/idx-call-arg base).
   Optimize-s cost model untried on this unit; the +1
   is the early ebp push/pop pair size-favour should
   shrink-wrap past the return. Restored after Wrap. */
#pragma optimize("t", on) /* B20R97 0x00487e90: speed t replaces size s in Wrap scope (orig push ebx,esi only, push ebp,edi +0x36 past scan/1024 return, movzx ebp,si after calloc; obj 209 vs 208 ebp +0x1; helper tawg R94 and Wrap g R95 layered, named buf R96, but Wrap scope kept s since R87 through a/w/g). Shrink-wrap ebp/edi past early return is a size/speed cost decision and orig is /O2 speed; t over Wrap scan body where id=esi born may sink both pushes past -1 return, mirroring helper t R94. Restored by existing optimize restore after Wrap. Confirm 208 ebp,edi after 1024 test; refute inert 209. */
/* B20R88: assume-no-aliasing added for Wrap only (orig push ebx/esi only, push ebp/edi at +0x36 past scan/1024-return; obj 209 vs orig 208, ebp at +0x1, optimize-x R86 and optimize-s R87 inert). Aliasing model never changed for this unit; no-alias should free the tail-store/param-load scheduling so ebp/edi shrink-wrap past the -1 return. Restored by the existing optimize("",on) after Wrap. */
#pragma optimize("a", on)
/* B20R90: assume-no-aliasing-across-calls added for
   Wrap only (orig push ebx/esi only, push ebp/edi at
   +0x36 past scan/1024-return, param loads interleaved
   with tail stores after the copy, flag store after
   push esi before the Method call; obj 209 vs orig
   208, ebp at +0x1, optimize-x R86, optimize-s R87,
   no-alias R88 and assume R89 all inert). The w model
   is the untried aliasing axis: calloc/strcpy/Method
   calls are the barriers that can pin the ebp/edi
   claimants at entry, and w should free the tail
   scheduling so both pushes shrink-wrap past the
   -1 return. Restored by the existing optimize("",on)
   after Wrap. Confirm: 208, push ebp/edi only after
   the 1024 test; refute: inert at 209 or tail loads
   reschedule. */
#pragma optimize("w", on)
#pragma optimize("y", on) /* B20R100: frame-omission y added to Wrap scope, completing tawgy there (orig push ebx/esi only 0x487e90/91, push ebp/edi 0x487ec6/c7 past scan/1024 return, movzx ebp,si 0x487ee3 after calloc, ebp=idx never a frame pointer; obj 209 vs 208 ebp at +0x1 on helper tawgy R99 + Wrap tawg R94/R95/R97 + named buf R96 + const helper s R98; y scoped over AddAt helper only R99, never over Wrap scan body where id=esi is born). If VC7.1 keeps per-function optimize attributes, the Wrap body still reserves ebp as frame claimant at entry; y there should free ebp to be purely the late idx claimant and shrink-wrap push ebp/edi past the -1 return, mirroring helper y. Restored by existing optimize("",on) after Wrap. Confirm: 208, ebp/edi only after 1024 test; refute: inert 209. */
#pragma optimize("g", on) /* B20R95 0x00487e90: global g added Wrap scope (orig push ebx,esi only, push ebp,edi +0x36 past scan/1024 return, movzx ebp,si after calloc; obj 209 vs 208 ebp +0x1; g AddAt helper only B20R92, helper t B20R94, Wrap x/s/a/w never g). Global allocation scan body id=esi born + inlined helper claimants should sole entry callee-saved home shrink-wrap ebp/edi past -1 return. Restored existing optimize("",on). Confirm 208 ebp/edi after 1024 test; refute inert 209) */
#pragma optimize("i", on) /* B20R129: add i inline-expansion to Wrap scope, tawgy only i never scoped (obj 209 vs orig 208 push ebp +0x1, orig push ebx/esi only ebp/edi at body 0x487ec6). Confirm 208 shrink-wrapped pushes; refute inert. */
#pragma optimize("x", on) /* R132 x layered */
#pragma optimize("", on) /* R139 0x00487e90: plain /O2 for Wrap too, see Fill137 above */
unsigned short CUnk00487E90::Wrap(char * const s, int a, int b, /* B20R112: const s formal in Wrap definition, plain Wrap s before, const helper s only R98 (orig push ebx/esi only 0x487e90/91, push ebp/edi 0x487ec6/c7 past scan/1024 return, edi=s after scan, movzx ebp,si after calloc; obj 209 vs 208 ebp at +0x1 thru R111 prefix ++id + R110 explicit idx cast + R109 const hv/fv/gv; top-level const never on Wrap s itself). Const edi claimant born at entry but first used post-scan may let shrink-wrapper sink ebp/edi saves past -1 return. Top-level const: mangling PAD unchanged, same value/order, no frame/EH change. Confirm 208 ebp/edi after 1024 test; refute inert 209. */
                                  int c, int d,
                                  int e, unsigned short f,
                                  unsigned short g, unsigned char h)
{
    // Round 9: no str local, s loaded from its param slot
    // after the scan (orig this=EBX, id=ESI, s=EDI loaded
    // at +0x38; R8 str local + early elem spilled this to
    // a stack slot, 224 vs 208).
    // Batch 18 R2: plain for-scan (orig movzx eax,si /
    // test slot / inc esi / cmp si,0x400 / jc, exit
    // cmp si,0x400 / or ax,0xffff; R1 do-while with
    // explicit widening was obj +1).
    // Batch 18 R10: while-form scan (orig jmp into the
    // test with a 7-byte alignment pad at the loop head,
    // movzx/test/inc/cmp si,0x400/jc; for-form in R9 was
    // 209 vs 208).
    // B19R6: register id plus a late register str
    // local below (orig push ebx/esi only, id in
    // ESI, ebp pushed after the scan for the
    // widened id, s in EDI; R5 inline widening
    // still colored id=EBP in the prologue with
    // esi/edi late, 209 vs 208 -- register claimants
    // in declaration order should seat id/str in
    // esi/edi and leave ebp for the widening).
    // B19R10: register id on top of R9 register str,
    // plain s kept (orig push ebx/esi, id=ESI, ebp/edi
    // pushed after the scan, str=EDI, widened id=EBP,
    // elem=ECX; R9 register-str-only colored id=EBP in
    // the prologue and elem=ESI, 209 vs 208 -- register
    // id+str was only tried on volatile s in R6, where
    // it overshot to 210; on plain s the two claimants
    // in declaration order should seat id=esi/str=edi
    // and leave ebp for the widening).
    // B19R11: register idx claimant declared before
    // id/str, assigned after the calloc below (orig
    // push ebx/esi, id=ESI, ebp/edi pushed after the
    // scan, str=EDI, widened id=EBP, elem=ECX; R10
    // register id+str colored id=EBP in the prologue
    // and str=ESI, 209 vs 208 -- claimants in
    // declaration order idx/id/str should seat
    // idx=ebp/id=esi/str=edi, split decl/assign
    // keeps the movzx at the calloc point; named
    // idx after the calloc in R4 was inert).
    // B19R12: register self reference declared
    // first, idx plain late (orig push ebx/esi,
    // this=EBX/id=ESI, ebp/edi pushed after scan;
    // R11 register idx/id/str still pushed ebp at
    // +0x1, 209 vs 208 -- claimant order self/id/
    // str should seat ebx/esi/edi and leave ebp
    // for the late widening, which no longer
    // claims a register at entry).
    // B19R14: plain self reference, register dose
    // dropped (orig push ebx/esi at +0x1, obj 209
    // vs 208 pushed ebp there; R12 register self
    // claimed ebp at entry -- plain reference was
    // untried, id/str keep their register hints).
    // B20R6: self reference dropped, member form
    // below (orig push ebx/esi only, id=ESI, ebp/edi
    // pushed after the scan, elem=ECX computed after
    // the calloc; plain self + plain id B20R5 still
    // pushed ebp at +0x1 and hoisted elem ahead of
    // the calloc, 209 vs 208 -- removing the self
    // claimant on the plain-id/no-str shape should
    // seat id=esi and sink ebp past the scan).
    // B20R2: idx declared at its assignment after the
    // calloc below (orig push ebx/esi, ebp pushed
    // only after the scan loop for the widened id;
    // idx predeclared before the loop pushed ebp at
    // +0x1, obj 209 vs orig 208 -- late declaration
    // should shrink-wrap ebp and drop the byte).
    // B20R5: plain id, register dropped (orig push
    // ebx/esi only, ebp pushed after the scan for
    // the widened id; no-str + register id B20R4
    // still pushed ebp at +0x1, 209 vs 208 -- plain
    // id on the no-str/late-idx shape is untried,
    // removing the claimant should sink ebp).
    // B20R10F: register id on top of the B20R10 late
    // register idx (orig push ebx/esi only, id=ESI,
    // ebp/edi pushed after the scan, movzx ebp,si;
    // plain id + late register idx B20R10 still pushed
    // ebp at +0x1, 209 vs 208 -- register id was only
    // tried without a late idx claimant or with str/
    // self claimants; claimant order id-then-idx
    // should seat id=esi in the prologue and shrink-
    // wrap idx=ebp past the early return).
    /* B20R20: plain id on the B20R18 early-return/
       flat-&&/const-idx/plain-s base (obj 209 vs orig
       208, +0x1 orig push esi vs obj push ebp).  Plain
       id only tried on older shapes (B20R5); dropping
       the register claimant should seat id=esi and
       shrink-wrap ebp/edi past the scan (-1). */
    /* B20R30: register id on the current plain-s/split-buf/signed-idx base (obj 209 vs orig 208, ebp pushed at +0x1 vs orig push ebx/esi with ebp/edi shrink-wrapped past scan). Register id was only tried on older claimant bases (volatile s, str/self/idx claimants, nested body); plain id B20R20 plus split buf B20R27 and signed idx B20R28 changed the claimant set since, so a lone register id now should seat id=esi in the prologue and sink ebp past the early return (-1). */
    /* B20R38: register id on the fastcall-helper base
       (orig push ebx/esi only, id=ESI, ebp/edi pushed
       after scan; obj 211 vs 208 pushes ebp at +0x1.
       Register id was tried on single-body bases
       B20R30 and older, never with the B20R35/R37
       void fastcall tail helper; a register claimant
       for id in the caller should seat id=esi in the
       prologue and shrink-wrap ebp/edi past the
       early return). */
    /* B20R39: plain id, register dropped on the
       member-helper base (orig id=esi from xor esi
       scan, ebp/edi past scan; register id B20R38
       on fastcall base stayed 211, ebp at +0x1). */
    register unsigned short id = 0; /* R156: register id on open-coded Wrap skeleton, plain since R141 decl-init through R148 open-code/R153 register-const buf/R155 register-const elem144 inert (orig push ebx/esi only 0x487e90/91, xor esi,esi 0x487e94, inc esi/cmp si,0x400 scan 0x487eae/b4, push ebp/edi only body entry 0x487ec6/c7 past 1024 return, movzx ebp,si post-calloc 0x487ee3; obj 209 vs orig 208 push ebp +0x1). Register id only on helper-era bases, never open-coded. Confirm 208 ebp/edi after 1024 test; refute inert 209. */ /* R141: decl-init id, for-init before (orig push ebx,esi only 0x487e90-91, xor esi,esi scan, push ebp,edi only body entry 0x487ec6-c7; obj 209 vs 208 ebp at +0x1). Confirm 208 shrink-wrapped ebp and edi; refute inert 209. */ /* B20R56: plain id, register hint dropped on the const-ref-helper base (orig push ebx/esi only, id=esi from xor esi,esi scan, ebp/edi pushed only after the id!=1024 branch, movzx ebp,si after calloc; obj 211 vs 208, ebp at +0x1, and const-ref id B20R52/plain idx B20R53/flag-via-idx B20R54 all inert at 211). Register id B20R48 predates the const-ref helper param: now id has two claimants (register hint in Wrap + reference in the inlined helper) plus idx, pulling ebp into the prologue; plain id was only tried with by-value helper B20R39, never with const-ref. Dropping the hint leaves the scan's natural esi allocation and should shrink-wrap ebp/edi past the -1 return. */
    // B20R14: flat && scan condition (orig push
    // ebx/esi only, id=ESI, ebp/edi pushed after
    // the scan; while+break scan on register s/id/
    // idx shape still pushed ebp at +0x1, 209 vs
    // 208, as did for/do-while scans and every
    // claimant permutation -- the flat && loop
    // shape is untried and its single rotated test
    // should seat id=esi and shrink-wrap ebp past
    // the early return, dropping the extra byte).
    /* B20R31: for+break scan (orig loop head movzx eax,si / mov ecx,[ebx+eax*4+0x8400] / test ecx,ecx / jz exit, tail inc esi / cmp si,0x400 / jc head: slot tested first, bound only in tail increment -- the for(id=0;id<1024;id++) if(!slot) break rotation, not while(id<1024 && slot) which tests bound first). */
    /* B20R111: prefix ++id scan increment, postfix id++ before (orig push ebx/esi only 0x487e90/91, inc esi 0x487eae after slot test, cmp si,0x400/jc head, push ebp/edi only 0x487ec6/c7 past scan/1024 return, movzx ebp,si after calloc; obj 209 vs 208 ebp at +0x1 thru R110 explicit idx cast + R107 commuted subscript + R105 if-dispatch; scan increment spelling never varied). Prefix form renumbers the id=esi claimant at the loop tail against the inlined helper ebp/edi claimants, aiming both pushes shrink-wrap past the -1 return. Same scan values/order, id bounded by 1024. Confirm: 208, ebp/edi only after 1024 test; refute: inert 209. */
    do { /* R164: do-while scan increment in exit test, for+break before (obj 209 vs orig 208; orig jmp head, slot test jz exit, inc esi/cmp si,0x400/jc head 0x487eae-b4, push ebp/edi body only). Confirm 208; refute inert 209/size moves. Same scan: id=0 entry, break keeps found id, exit 1024. */ /* R136: constant-left scan bound, id<1024 dropped (orig cmp si,0x400/jc scan tail, push ebp/edi only body entry 0x487ec6-c7; obj 209 vs orig 208 thru R135; scan bound flip never). Confirm 208 shrink-wrapped ebp/edi; refute inert 209. */
        /* B20R107: commuted subscript in scan test (orig
           movzx eax,si/mov ecx,[ebx+eax*4+0x8400]/test/
           jz body 0x487ea0-ac, push ebp/edi only at body
           entry 0x487ec6-c7, movzx ebp,si after calloc;
           obj 209 vs 208 ebp at +0x1 thru R106 plain idx
           + R105 if-dispatch + R103 flag ptr-arith; scan
           always field-index m_8400[id], commuted form
           never). Swapped SIB operand roles in the scan
           head may reseat id=esi so ebp/edi shrink-wrap
           past the -1 return. Same address/value.
           Confirm: 208, ebp/edi only after 1024 test;
           refute: inert 209 or scan encoding changes. */
        if (!*(int *)((char *)this + 0x8400 + (id << 2))) { /* B20R116: scan test via computed-address deref, commuted subscript R107 before (orig movzx eax,si/mov ecx,[ebx+eax*4+0x8400] 0x487ea0-a3, ebp/edi only past 1024 return, obj 209 vs 208; ptr-arith only on flag store R103. Confirm 208 ebp/edi after test; refute inert 209) */
            break;
        }
    } while (++id < 1024);
    /* B20R15: nested-positive body instead of early
       return (orig push ebx/esi only at +0x1, ebp/edi
       pushed after the scan; obj 209 vs 208 pushes ebp
       at +0x1. Every register-claimant permutation,
       scan form, str/self/idx placement tried so far
       kept the early-return shape and stayed 209 --
       with the whole body inside the id!=1024 branch,
       ebp (idx) and edi (buf/s) first uses sit inside
       that branch, giving the shrink-wrapper a block
       boundary to sink both pushes past the scan;
       cmp si,0x400/je encoding and the or-form return
       are preserved, just relocated after the body.) */
    /* B20R18: early-return shape restored on the
       plain-s/plain-idx/register-id base (obj 211
       vs orig 208, +0x1 orig 56 push esi vs obj 55
       push ebp). Nested-positive B20R15 was added
       on register-s/register-idx and grew 209->211;
       plain idx B20R16 and plain s B20R17 never
       recovered it. Early return was only tried
       with register/volatile claimants or plain id;
       on the current claimant base the flat exit
       should sink ebp/edi past the scan and drop
       the nested branch's extra bytes. Same body,
       same semantics. */
    /* B20R35: positive branch around the helper call only (orig
       cmp si,0x400 / jne body, fallthrough pop esi / or ax,0xffff /
       pop ebx / ret; obj 209 vs 208 pushes ebp at +0x1 and pops it
       on the early return).  Nested whole body B20R15 grew, but
       nesting only the tail-helper call gives the shrink-wrapper
       the orig jne-to-body boundary so ebp/edi sink past the scan
       (-1).  Same scan/helper/return values. */
    /* B20R41: early-return guard, helper call in
       straight-line code after it (orig cmp si,
       0x400/jne body, fallthrough pop esi/or ax,
       0xffff/pop ebx/ret, ebp/edi pushed only in
       the body; obj 211 vs orig 208 pushes ebp at
       +0x1).  Nested-positive helper call B20R35-
       B20R40 stayed 211; early return was only
       tried on single-body bases, never with the
       void member helper + plain id + buf decl-
       init.  The guard is the natural source form
       VC7.1 rotates to jne-body, and ebp/edi
       claimants born after it should shrink-wrap
       past the -1 return. */
    /* B20R51: goto-body layout mirroring orig cmp si,0x400 /
       jne body with fallthrough pop esi/or ax,0xffff/pop ebx/
       ret, ebp/edi pushed only at body entry (obj 209 vs 208
       pushes ebp at +0x1; early-return, nested-positive,
       helper-param/register/idx claimant forms all inert,
       goto layout untried).  The explicit label gives the
       shrink-wrapper the orig branch boundary so ebp/edi
       sink past the -1 return.  Same scan/helper/returns. */
    /* B20R52: nested-positive restored, goto dropped
       (orig cmp si,0x400/jne body, fallthrough pop
       esi/or ax,0xffff/pop ebx/ret; goto B20R51 grew
       obj 209->211 vs orig 208, ebp still at +0x1).
       Nested helper call was the 209 shape; combined
       with const-ref id above it should shrink-wrap
       ebp/edi past the -1 return. */
    /* B20R59: early-return guard restored on the by-value-id base (orig cmp si,0x400/jne body with fallthrough pop esi/or ax,0xffff/pop ebx/ret, ebp/edi pushed only at body entry; nested-positive B20R52-B20R58 inert at 211 vs 208, ebp at +0x1 -- the guard is the source shape VC7.1 rotates to jne-body and was the 209 shape before the goto/const-ref growth, now combined with plain idx/flag-via-idx/plain id/register s). */
    /* R82: positive test with return id inside the branch, 0xffff fallthrough (orig cmp si,0x400/jne body, fallthrough pop esi/or ax,0xffff/pop ebx/ret, body ends mov ax,si, ebp/edi pushed only at body entry; obj 209 vs orig 208, ebp at +0x1 on the R81 bare-block base -- early-return guard B20R59, nested-positive helper-call-only with return after B20R35, whole-body nesting B20R15, goto B20R51 and bare block R81 all tried, return-inside positive branch was not. The taken branch owns every ebp/edi claimant from the inlined helper while the fallthrough needs only esi, so push ebp/edi should shrink-wrap to body entry). */
    /* R83: switch dispatch on id (orig cmp si,0x400/jne body,
       fallthrough pop esi/or ax,0xffff/pop ebx/ret, body ends
       mov ax,si, ebp/edi pushed only at body entry; obj 209 vs
       orig 208, ebp at +0x1 -- early-return, nested-positive,
       positive-return-inside R82, goto, bare-block and every
       claimant form tried, switch never). A two-case switch
       gives the inlined helper body its own case block boundary
       distinct from every if-spelling, so the shrink-wrapper
       should sink push ebp/edi to body entry past the -1 case. */
    if (1024 == id) /* B20R161: constant-left equality at full-pool guard, id-left since R146 early-return (obj 209 vs orig 208 push ebp +0x1; orig cmp si,0x400/jnz body 0x487eb6-bb, pop esi/or ax,0xffff/pop ebx/ret fallthrough, push ebp/edi only body entry 0x487ec6-c7; scan bound constant-left before, equality commute never). Flipped comparison node renumbers id=esi claimant against body ebp/edi claimants, aiming shrink-wrap past -1 return. Same test/return. Confirm 208 ebp/edi only after 1024 test; refute inert 209 or size moves. */ /* R146: early-return guard on R144/R145 skeleton (obj 209 vs orig 208 push ebp +0x1; orig push ebx/esi only, cmp si,0x400/jne body 0x487eb6-bb, fallthrough pop esi/or ax,0xffff/pop ebx/ret, push ebp/edi only at body 0x487ec6-c7; early-return tried older bases B20R41/R59, never R144 elem144+R145 Fill137 skeleton). Confirm 208 ebp/edi only after 1024 test; refute inert 209 ebp +0x1, restore ternary. */
        return (unsigned short)0xffff;
    /* R148: AddAt open-coded in Wrap (obj 209 vs
       orig 208, push ebp at +0x1; helper seam since
       R137ish, elem144 R144 + Fill137 tail R145 +
       early-return R146 + int cast R147 inert).
       Orig push ebx/esi only, push ebp/edi at body
       entry 0x487ec6/c7 past the 1024 return, single
       movzx ebp,si after calloc 0x487ee3: the helper
       param binding (id/s/a-h claimants born at the
       call) is the remaining seam that can pull the
       ebp save into the prologue. Body verbatim from
       AddAt, buf assume kept, id/s/this assumes
       dropped (guard proves id<1024). Confirm 208,
       ebp/edi only after 1024 test; refute inert 209
       or size moves. Same values/order/semantics. */
    {
        const unsigned int len167(strlen(s) + 1);
        register char * const buf00487E90( /* R153: register+const buf in open-coded Wrap, const-only since R113/helper era, register-only R72/R96, combo never (orig push ebx/esi only 0x487e90/91, push ebp/edi only body entry 0x487ec6/c7 past scan/1024 return, calloc 0x487ede, buf stored [ecx] 0x487ef2 then mov edi,eax 0x487ef4; obj 209 vs 208 push ebp +0x1 thru R152 plain elem144/R151 plain hv-fv-gv). Confirm=208, ebp/edi only after 1024 test, mov edi,eax after elem store; refute=inert 209 or buf reshuffles tail. */
            (char *)Helper004A1F7C(1, len167)); /* R167: strlen(s)+1 hoisted into named len temp before calloc call, inline arg expression before; confirm 208, push ebp/edi only after 1024 test; refute inert 209. */
        __assume(buf00487E90);
        CElem00487E90 * elem144; /* B20R162: assign-after-declaration elem144, direct-init current and copy-init before, split form never in Wrap (obj 209 vs orig 208, push ebp at +0x1; orig push ebx,esi only 0x487e90-91, push ebp,edi at body entry 0x487ec6-c7 past scan and 1024 return, movzx ebp,si post-calloc 0x487ee3, imul ecx,ebp,0x21 and add ecx,ebx elem in ECX 0x487ee6-ee). Separate declaration and assignment nodes reseat the ECX elem claimant against the ebp widening, aiming shrink-wrap of both pushes past the -1 return. Confirm 208 with ebp,edi only after 1024 test; refute inert 209 or tail reshuffle. Same value, order, plain elem144 kept. */
        elem144 = m_elem + (int)id; /* R157: plain elem144, register+const both dropped; const-plain R144/R150, register-plain R154, register+const R155, plain-plain never on open-coded skeleton; orig push ebx/esi only 0x487e90/91, push ebp/edi only body entry 0x487ec6/c7 past scan/1024 return, elem ECX, movzx ebp,si post-calloc 0x487ee3, obj 209 vs 208 push ebp at +0x1. Confirm 208 shrink-wrapped ebp/edi; refute inert 209 or size moves. */ /* R155: register+const elem144 combo, register-plain R154/const-plain R144+R150 separately, combo never (orig push ebx/esi only 0x487e90/91, push ebp/edi only body entry 0x487ec6/c7 past scan/1024 return, movzx ebp,si post-calloc 0x487ee3, elem ECX write-once across tail; obj 209 vs orig 208 push ebp +0x1). Confirm 208 ebp/edi only after 1024 test; refute inert 209/tail reshuffles. */ /* R154: register plain elem144 in open-coded Wrap, const R144/direct-init R150/plain R152, register never on elem (orig push ebx/esi only 0x487e90/91, push ebp/edi only body entry 0x487ec6/c7 past scan/1024 return, elem ECX caller-saved across tail, movzx ebp,si post-calloc 0x487ee3); confirm=208, ebp/edi only after 1024 test; refute=inert 209 or tail reshuffles. */ /* R152: plain elem144, const dropped (obj 209 vs orig 208 push ebp +0x1; orig elem ECX caller-saved post-calloc, push ebp/edi only body entry 0x487ec6/c7 past 1024 return). Confirm 208 ebp/edi after 1024 test; refute inert 209. */ /* B20R150: direct-init elem144 open-coded Wrap copy-init since R144 buf/hv/fv/gv direct (obj209 vs orig208 push ebp +0x1; orig push ebx/esi only ebp/edi body 0x487ec6/c7 past 1024 return movzx ebp,si post-calloc elem ECX tail). Confirm 208 ebp/edi after test; refute inert209/size moves. */
        elem144->m_0 = buf00487E90;
        strcpy(buf00487E90, s);
        /* R149: Fill137 open-coded in Wrap (209 vs orig 208 push ebp +0x1; orig one body, ebp/edi past 1024 return). Confirm 208 shrink-wrap; refute inert 209. */
        elem144->m_4 = a;
        elem144->m_8 = b;
        elem144->m_c = c;
        elem144->m_10 = d;
            register const unsigned char hv(h); /* R165: hv/fv/gv inner block removed */ /* B20R160: lone register seat moved gv to hv, gv plain again below (obj 209 vs orig 208 push ebp +0x1; orig push ebx/esi only 0x487e90/91, push ebp/edi body entry 0x487ec6/c7 past scan/1024 return, hv al 0x487f20, fv dx 0x487f27, gv ax 0x487f2f interleaved tail stores; register-all helper era, plain-all R151, fv-alone R158, gv-alone R159, single first seat never on open-coded skeleton). Lone hv claimant, born first of the trio, may reseat tail pressure without a callee-saved trio and shrink-wrap ebp/edi past the -1 return. Confirm 208 ebp/edi only after 1024 test; refute inert 209/tail reshuffles. Same value/store. */ /* B20R151: register dropped from hv/fv/gv tail temps, register since R114 helper base kept through Fill open-code R149/direct elem R150 (obj 209 vs orig 208, push ebp at +0x1; orig push ebx/esi only, push ebp/edi at body entry 0x487ec6/c7 past scan/1024 return, hv/fv/gv loaded into caller-saved al/dx/ax 0x487f20/27/2f interleaved with tail stores). Plain const short-lived temps remove callee-saved claimant pressure pulling ebp save into prologue. Confirm = 208 with ebp/edi only after 1024 test; refute = inert 209 ebp at +0x1 or tail reschedules. */
            elem144->m_14 = e;
            const unsigned short fv(f); /* R159: lone register seat moved fv to gv below, fv plain again (obj 209 vs orig 208 push ebp +0x1; orig push ebx/esi only 0x487e90/91, push ebp/edi body entry 0x487ec6/c7 past scan/1024 return, hv al 0x487f20, fv dx 0x487f27, gv ax 0x487f2f). Confirm 208 ebp/edi only after 1024 test; refute inert 209/tail reshuffles. Same value/store. */ /* R158: register on fv alone, hv/gv plain const; register all hv/fv/gv in helper era dropped all R151, single middle seat never on open-coded skeleton (orig push ebx/esi only 0x487e90/91, push ebp/edi body entry 0x487ec6/c7 past 1024 return, hv al 0x487f20, fv dx 0x487f27, gv ax 0x487f2f interleaved tail stores, obj 209 vs orig 208 push ebp +0x1). Lone fv claimant may reseat tail pressure without callee-saved trio. Confirm 208 ebp/edi only after 1024 test; refute inert 209/tail reshuffles. Same value/store. */
            elem144->m_18 = hv;
            const unsigned short gv(g); /* R159: register on gv alone, hv/fv plain const; register-all helper era, plain-all R151, fv-alone R158, single last seat never on open-coded skeleton (orig gv ax load 0x487f2f after hv store, before m_19=-1 store 0x487f34, obj 209 vs orig 208 push ebp +0x1). Lone gv claimant may reseat tail pressure. Confirm 208 ebp/edi only after 1024 test; refute inert 209/tail reshuffles. Same value/store. */
            elem144->m_19 = -1;
            elem144->m_1d = fv;
            elem144->m_1f = gv;
        m_8400[id] = 1;
        Method00487CE0(id);
    }
    return id;
}
#pragma optimize("", on) /* R86: restore, see Wrap above */

// 0x00488f20 (add gangzone-like slot)
extern void Helper00468D20(const char *s);

#pragma pack(push, 1)
struct CElem00488F20 {
    char m_0[0x29];
    int m_29;
    int m_2d;
    char _pad[0x3d - 0x31];
};

struct CUnk00488F20 {
    CElem00488F20 m_elem[800];
    int m_bea0[800];
    void Method00488E20();
    int Wrap(char *s);
};
#pragma pack(pop)

int CUnk00488F20::Wrap(char *s)
{
    int id;
    int i;
    for (id = 0, i = 0; i < 800; id++, i++) {
        if (!m_bea0[i]) {
            break;
        }
    }
    if (id == 800) {
        return -1;
    }
    if (strlen(s) > 0x28) {
        return -1;
    }
    Helper00468D20(s);
    strcpy(m_elem[id].m_0, s);
    m_elem[id].m_29 = 0;
    m_elem[id].m_2d = 0;
    m_bea0[id] = 1;
    Method00488E20();
    return id;
}

// 0x00489560 (attach object data to player)
extern float g_f004B2700b;

#pragma pack(push, 1)
struct CUnk00489560 {
    int m_0;
    int m_4;
    int m_8;
    char m_c[0x30];
    int m_3c;
    int m_40;
    int m_44;
    char _pad[0x64 - 0x48];
    unsigned short m_64;
    unsigned short m_66;
    char _pad2[0x6a - 0x68];
    unsigned short m_6a;
    char _pad3[0xa6 - 0x6c];
    float m_a6;
    char _pad4[0xb4 - 0xaa];
    unsigned char m_b4;
    unsigned short m_b5;
    char _pad5[0x100 - 0xb7];
    unsigned char m_100;
    int m_101;
    void Wrap(unsigned short id, void *data, int a, unsigned short b,
              unsigned char flag);
};
#pragma pack(pop)

void CUnk00489560::Wrap(unsigned short id, void *data, int a,
                        unsigned short b, unsigned char flag)
{
    if (id != 0xffff) {
        void *pool = g_p004FC438->m_8;
        if (!pool || id >= 1000) {
            return;
        }
        void *player = ((void **)pool)[0x25d84 / 4 + id];
        if (!player) {
            return;
        }
        if (m_64 >= 2000) {
            return;
        }
        if (!((unsigned char *)player)[0x53d + m_64]) {
            return;
        }
    }
    m_6a = id;
    memcpy(m_c, data, 64);
    m_0 = m_3c;
    m_4 = m_40;
    m_8 = m_44;
    if (flag) {
        m_a6 = *(float *)&a;
        m_100 = 1;
        m_101 = g_p004FC438->Method004933A0();
    }
    if (b && b != 0xffff && b < 2000) {
        m_66 = b;
    } else {
        m_66 = 0;
    }
    if (m_a6 <= g_f004B2700b) {
        m_b4 = 1;
        m_b5 = id;
    }
}

// 0x0048f1a0 (ctor, pack(1) object)
struct CVec0048F1A0 {
    int m_0;
    int m_4;
    int m_8;
};

struct CSub0048F1A0 {
    int Method00497120(int a);
};

extern CSub0048F1A0 *g_p004FC444;

#pragma pack(push, 1)
struct CUnk0048F1A0 {
    unsigned char m_0;
    int m_1;
    int m_5;
    int m_9;
    int m_d;
    int m_11;
    int m_15;
    int m_19;
    int m_1d;
    unsigned char m_21;
    char m_22[0x8e];
    int m_b0;
    int m_b4;
    int m_b8;
    CVec0048F1A0 m_bc;
    char _pad[0xd4 - 0xc8];
    unsigned char m_d4;
    CUnk0048F1A0(int a, CVec0048F1A0 *p, int b);
};
#pragma pack(pop)

// Round 6: volatile b (not mangled) -- orig reloads b into
// ECX between the m_bc stores and stores m_b8 after m_bc.m_8;
// plain b in R5 was reused from EAX and stored early (-4).
CUnk0048F1A0::CUnk0048F1A0(int a, CVec0048F1A0 *p, volatile int b)
{
    m_0 = 0;
    m_19 = 0;
    m_9 = p->m_0;
    m_d = p->m_4;
    m_11 = p->m_8;
    if (g_p004FC444 && a > 20000) {
        int r = g_p004FC444->Method00497120(a);
        if (r >= 0 && r < 20000) {
            m_1 = r;
            m_5 = a;
            goto done;
        }
        m_1 = 0;
    } else {
        m_1 = a;
    }
    m_5 = 0;
done:;
    m_15 = b;
    // Round 7: vec copy grouped, m_b8 = b after it (orig
    // reloads volatile b into ECX between the m_c0 and m_c4
    // stores at +0x65 and stores m_b8 after m_bc.m_8; the
    // interleaved source order in R6 reloaded b before the
    // m_bc store).
    m_bc.m_0 = p->m_0;
    m_bc.m_4 = p->m_4;
    m_bc.m_8 = p->m_8;
    m_b8 = b;
    m_b4 = 0;
    m_1d = 0;
    m_21 = 0;
    m_b0 = 0x42c80000;
    m_d4 = 1;
    memset(m_22, 0, 0x8e);
}

// 0x00492e90 (ctor, script object)
struct CSub00492E90 {
    unsigned char m_0;
    char _pad[0x1f];
    unsigned char m_20;
    char _pad2[0x1f];
};

#pragma pack(push, 1)
struct CUnk00492E90 {
    unsigned char m_0;
    char m_1[32];
    /* R33: the 12 sub-objects are a real member array
       at +0x21 (12*0x40 ends exactly at m_321), not a
       cast pointer local (orig lea ecx,[edx+0x1305] /
       lea eax,[edx+0x41] / mov esi,12, push edi/mov
       edi,s only after the loop; obj 200 vs 197 pushes
       edi in the prologue).  Removing the subs pointer
       claimant should leave edi for s at the loop exit
       and drop the extra bytes. */
    CSub00492E90 m_21[12];
    unsigned char m_321;
    char _pad2[0x341 - 0x322];
    unsigned char m_341;
    char _pad3[0x1301 - 0x342];
    int m_1301;
    int m_1305[12];
    char _pad4[0x1341 - (0x1305 + 48)];
    int m_1341;
    int m_1345;
    int m_1349;
    int m_134d;
    unsigned char m_1351;
    unsigned char m_1352;
    unsigned char m_1353;
    void Method00492DA0();
    CUnk00492E90(char *s, int a, int c, unsigned char d, int e, int f);
};
#pragma pack(pop)

// Same-TU body (noinline): orig keeps this in EDX across the
// 0x00492da0 call, so the original TU defined it alongside and
// VC7.1 knew it preserves EDX. Round 2: explicit clear loop
// (memset intrinsic made the caller distrust EDX, this went to
// ESI); a rep-stosd-shaped loop clobbers only EAX/ECX/EDI.
__declspec(noinline) void CUnk00492E90::Method00492DA0()
{
    int *p = (int *)((char *)this + 0x361);
    for (int i = 0; i < 0x3e8; i++) {
        p[i] = 0;
    }
}

// B19R3: volatile s parameter, top-level volatile not
// mangled (orig push edi / mov edi,s only after the
// clear loop; R1 do-while + R2 r/q-first still displaced
// the edi push, 199 vs 197 -- volatile s must reload
// from its slot at the str local after the loop).
// B19R6: volatile s dropped, plain str local below
// (orig push edi / mov edi,s after the clear loop,
// esi dest-src copy, pop edi before the copy; R5
// register str on volatile s was inert at 199 vs
// 197 with str in ESI -- plain s + plain late str
// was only tried before the do-while loop shape;
// top-level volatile is unmangled, no row change).
// B20R3: volatile s on member-dest shape (orig push
// edi/mov edi,s at +0x34 after clear loop; member
// dest + register str in B20R2 still pushed ebp
// there, 199 vs 197 -- volatile s must reload from
// its slot at the str local, claiming edi there;
// volatile s was only tried with dest locals).
// Top-level volatile unmangled, no row change.
// B20R5: plain s again on the split register-str
// shape (orig push edi/mov edi,s at +0x34 after the
// clear loop, no ebp; volatile s + split str B20R4
// still pushed ebp there, 199 vs 197 -- plain s was
// only tried with decl-init str B19R9, split+plain
// should claim edi at the assignment, no ebp).
// Top-level volatile was unmangled, no row change.
// B20R10F: volatile s restored on the plain split-str
// shape below (orig push edi/mov edi,s at +0x34 after
// the clear loop, no ebp; plain s + plain split str
// B20R10 still 199 vs 197 with the edi push displaced
// -- volatile s was only tried with decl-init/register/
// direct str, where the register claimant seated ebp;
// with a plain split str the forced slot reload at the
// assignment should claim edi there and drop the extra
// push/pop pair).  Top-level volatile unmangled.
/* R34: plain s on the R33 member-array base (orig
   push ebx/esi/mov edx,ecx, edi pushed only after the
   clear loop; obj 200 vs 197 pushes edi at +0x2).
   Volatile s was kept from older loop shapes; on the
   member-array base its forced slot reload makes s an
   entry claimant seating edi in the prologue.  Plain
   s should first claim edi at the str local after
   the loop.  Top-level volatile is unmangled. */
CUnk00492E90::CUnk00492E90(char *s, int a, int c,
                           unsigned char d,
                           int e, int f)
{
    // Batch 18 R8: no self local, member form throughout
    // (orig this in EDX across the Method00492DA0 call,
    // lea ecx,[edx+0x1305] / lea eax,[edx+0x41] after it;
    // the self local in R7 was 199 vs 197).
    Method00492DA0();
    // Batch 19 R2: r/q declared before the counter/zero
    // (orig lea ecx,[edx+0x1305] / lea eax,[edx+0x41],
    // then mov esi,12 / xor bl,bl, pad, body; R1
    // do-while countdown alone stayed 199 vs 197 with
    // push edi displaced).
    /* B20R27: q declared before r (obj 199 vs orig
       197, +0x34 orig push edi/mov edi,s vs obj mov,
       an ebp push/pop pair seated instead).  r-then-q
       declaration order was kept through every
       str/dest claimant dose; swapping the two loop
       pointer claimants reseats the claimant order
       ahead of i/zero/str, which should leave edi
       for str at the loop exit and drop the extra
       pair (-2).  Same pointers, same loop. */
    /* B20R30: q/r split declaration/assignment (obj 199 vs orig 197, ebp push/pop pair seated instead of orig push edi/mov edi,s at +0x34 after the loop). Declaration order q-before-r B20R27 and every str/dest claimant form were inert; split decl/assign was tried for str/i/dest but never for the two loop pointers themselves, whose claimant birth moving to the assignments should reseat claimant order ahead of zero/i/str, leaving edi for str and dropping the extra pair (-2). Same pointers/loop. */
    /* B20R31: indexed for loop (orig lea ecx,[edx+0x1305] / lea eax,[edx+0x41] / mov esi,12 / xor bl,bl, pad, body [eax-0x20]=bl / [eax]=bl / [ecx]=1 / add eax,0x40 / add ecx,4 / dec esi / jnz: VC7.1 strength-reduced countdown of an indexed for loop over 0x40-stride byte fields at +0x21/+0x41 and m_1305[i]=1, store order +0x21 then +0x41 then int. Explicit q/r pointer locals are extra named claimants seating an ebp push/pop pair, obj 199 vs orig 197; indexed form lets eax/ecx be the induction pointers and leaves edi for s after the loop). */
    unsigned char zero = 0;
    /* B20R32: 12-element array of 0x40-stride sub-objects
       at +0x21 (fields +0/+0x20), not byte-pointer
       arithmetic on this (orig lea ecx,[edx+0x1305] /
       lea eax,[edx+0x41] / mov esi,12 / xor bl,bl, body
       [eax-0x20]=bl / [eax]=bl / [ecx]=1 / add eax,0x40 /
       add ecx,4 / dec esi: strength-reduced indexed loop
       over subs[i].m_0/m_20 + m_1305[i]=1; byte-index
       form seated push edi in the prologue, obj 200 vs
       orig 197, edi only for s after the loop). */
    for (int i = 0; i < 12; i++) { // R33: member array, above
        m_21[i].m_0 = zero;
        m_21[i].m_20 = zero;
        m_1305[i] = 1;
    }
    // Round 9: str local declared after the clear loop
    // (orig push edi / mov edi,s right after the loop,
    // strcpy dest-src in ESI via lea esi,[edx+1]/sub
    // esi,edi, pop edi before the copy loop; R8 direct s
    // took ESI and pushed edi inside the strlen setup,
    // same size).
    // B19R4: no str local, s used directly (orig push
    // edi / mov edi,s only after the clear loop at
    // +0x34; R3 volatile s + str local was inert, edi
    // push displaced, 199 vs 197 -- dropping the named
    // local removes the early live range; direct s was
    // only tried pre-loop-changes in Batch 18 R8).
    // B19R5: register str local declared right after
    // the loop, before the field stores (orig push edi /
    // mov edi,s at +0x34, then m_1301/m_321/m_341 stores
    // and the strlen walk through EDI; R4 direct s got
    // size exact but loaded s into EAX ahead of the edi
    // push -- the register hint should claim edi at the
    // declaration point; plain str locals were only
    // tried pre-volatile-s).
    // B19R7: str as reference alias of the s slot
    // (orig push edi / mov edi,s at +0x34 after the
    // clear loop, then field stores and strlen walk;
    // R6 plain str copy was inert at 199 vs 197 and
    // R4 direct s was size-exact but loaded s into
    // EAX ahead of the edi push -- a reference alias
    // keeps the named live range with no copy load,
    // so first use should claim edi at decl point).
    // B19R8: plain s used directly, no str alias/copy
    // (orig push edi / mov edi,s at +0x34 after the
    // clear loop, field stores, strlen walk through
    // EDI; R7 reference alias was inert at 199 vs 197,
    // R4 direct s was size-exact but on volatile s and
    // loaded s into EAX ahead of the edi push -- plain
    // direct s is untried, and with no named live
    // range the first strlen/strcpy use should claim
    // edi at the loop exit).
    // B19R9: register str on plain s, declared at the
    // loop exit (orig push edi / mov edi,s at +0x34,
    // mov eax,edi, field stores, strlen walk, strcpy
    // dest-src in ESI, pop edi before the copy; R8
    // direct plain s colored s=ESI, pushed edi inside
    // the strlen setup and computed the dest longer,
    // 199 vs 197 -- register str was only tried on
    // volatile s in R5, where it stayed in ESI; on
    // plain s the lone claimant should claim edi at
    // declaration and leave esi for the dest walk).
    // B19R10: dest claimant declared before str,
    // assigned at the strcpy below (orig push edi /
    // mov edi,s at +0x34, field stores, strlen walk
    // through EDI, lea esi,[edx+1] dest walk, pop
    // edi before the copy; R9 register-str-only
    // colored str=ESI with dest in EDI and pop edi
    // early, 199 vs 197 -- declaration order dest/
    // str should seat dest=esi/str=edi, and split
    // decl/assign keeps the dest lea at the copy
    // point; named dest alone in Batch 18 R2 was
    // +2 in the old loop shape).
    // B19R11: dest initialized before str declared
    // (orig push edi / mov edi,s at +0x34, strlen
    // walk through EDI, lea esi,[edx+1] dest walk,
    // pop edi before the copy; R10 split dest decl/
    // assign colored str=ESI/dest=EDI with pop edi
    // early, 199 vs 197 -- initializing dest first
    // should claim esi for dest and edi for str in
    // declaration order, with the lea sinking to
    // the strcpy point since dest is unused until
    // then and edx=this is preserved).
    // B19R12: dest as an array reference (orig push
    // edi/mov edi,s at +0x34, lea esi,[edx+1] dest
    // walk, pop edi before the copy; R11 register
    // dest pointer init still colored str=ESI/
    // dest=EDI, 199 vs 197 -- the pointer init was
    // optimized to a edx-relative lea and never
    // claimed esi, an array-reference claimant
    // declared before str should seat dest=esi/
    // str=edi).
    // B19R14: plain dest array reference, register
    // dose dropped (orig push edi at +0x34, obj 199
    // vs 197 pushed ebp there; R12 register dest
    // claimed ebp -- plain claimant should leave
    // edi for register str).
    // B20R2: dest reference dropped, member array
    // used direct at strcpy below (orig push edi at
    // +0x34 for s, lea esi,[edx+1] dest walk, no ebp;
    // plain dest ref + register str pushed ebp there,
    // obj 199 vs orig 197 -- member-array dest was
    // only tried in the old loop shape).
    // B20R4: register str split decl/assign (orig
    // push edi/mov edi,s at +0x34 after the clear
    // loop; decl-init register str on volatile s in
    // B20R3 still pushed ebp there, 199 vs 197 --
    // split live range should claim edi at the
    // assignment point, as split forms seated
    // claims at 0x483490).
    // B20R10: plain split str, register dose dropped
    // (orig push edi/mov edi,s at +0x34 after the clear
    // loop, no ebp, lea esi,[edx+1] dest walk; split
    // register str on plain s B20R5 still pushed ebp
    // there, 199 vs 197 -- the register claimant seats
    // str in ebp, plain split was untried and should
    // let first strlen use color str=edi, dropping
    // the extra push/pop pair).
    // B20R11: const-pointer str decl-init (plain split
    // str on volatile s B20R10F still obj 199 vs 197,
    // ebp pushed at +0x34 instead of orig push edi /
    // mov edi,s; plain/register/reference/split str
    // forms all seated ebp or esi).  A const pointer
    // is a pure value claimant with no register hint
    // and no split live range, so it should claim edi
    // at this decl point after the clear loop and
    // drop the extra push/pop pair.  Predict -2.
    // B20R11F: split register dest claimant declared
    // before the const str, assigned at the strcpy
    // below (obj 199 vs 197, ebp pushed at +0x34
    // instead of orig push edi/mov edi,s, lea
    // esi,[edx+1] dest walk; const str alone still
    // seated ebp with dest taking edi, claimant
    // order dest-then-str should seat dest=esi and
    // str=edi and drop the extra push/pop pair;
    // split dest was only tried with register str).
    /* B20R16: split register dest declared BEFORE the
       const str (obj 199 vs orig 197, +0x34 orig push
       edi/mov edi,s vs obj 8b; current code declares
       str first, so dest claims edi and str is pushed
       to ebp with an extra push/pop pair).  Claimant
       order dest-then-str should seat dest=esi for the
       lea esi,[edx+1] walk and str=edi at +0x34,
       dropping the pair (-2); prior dest-first forms
       paired with register/reference/array str, never
       split-register dest ahead of const-pointer str
       in the actual declaration order. */
    /* B20R18: const-pointer dest initialized before the
       const str (obj 199 vs orig 197, +0x34 orig push edi /
       mov edi,s vs obj mov, an ebp push/pop pair seated
       instead).  Split register dest B20R16 was declared
       before str but assigned only at the strcpy, so its
       claimant never seated esi and str took ebp; a const-
       pointer dest was never tried (const str B20R11 and
       register/plain/reference/array dest all were).  Two
       pure value claimants in dest-then-str order should
       seat dest=esi and str=edi at +0x34, the lea
       esi,[edx+1] sinking to the strcpy since dest is
       unused until then and edx=this is preserved,
       dropping the extra push/pop pair (-2). */
    /* B20R20: register str local after the clear loop
       on the B20R17 i-decl-init base (obj exact size,
       +0x34 orig push edi/mov edi,s vs obj mov eax,s,
       4 bytes differ).  Register str was tried on older
       199-vs-197 bases; on this exact-size base a lone
       register claimant at loop exit should claim edi
       and leave esi for the dest walk. */
    /* B20R22: str born through a forceinline
       identity call (obj 199 vs orig 197, +0x34
       orig push edi/mov edi,s vs obj mov, an ebp
       push/pop pair seated instead).  Plain/
       register/reference/const/split str, dest
       claimants, volatile/plain s and i/zero
       order were all inert; a call-expression
       birth for the register str claimant is
       untried here and should claim edi at the
       loop exit, leaving esi for the dest walk
       and dropping the extra pair (-2). */
    struct Str00492E90 {
        static __forceinline char *Call(char *p)
        {
            return p;
        }
    };
    /* B20R24: register str split declaration/
       assignment on the B20R22 identity-call base
       (obj 199 vs orig 197, +0x34 orig push edi/mov
       edi,s vs obj mov, an ebp push/pop pair seated
       instead).  Decl-init register/plain/const/
       reference str and the identity-call birth were
       inert; split register str was only tried on
       plain s without the call expression (B20R4).
       Separating the claimant declaration from the
       call-expression assignment should claim edi
       at the assignment point after the clear loop,
       leaving esi for the dest walk and dropping
       the extra pair (-2).  Same value, same uses. */
    char *str = s; /* B20R32: plain decl-init str born after loop (orig push edi/mov edi,s at +0x34, pop edi before strcpy copy; register+split+identity-call claimant seated edi in prologue) */
    m_1301 = 1;
    m_321 = zero;
    m_341 = zero;
    if (strlen(str) >= 32) {
        str[31] = zero;
    }
    strcpy(m_1, str);
    // Round 9: c stored before m_1351 (orig loads a/c up
    // front, stores a, load/store e, cmp d/sete/inc, stores
    // c from ECX, loads f, then 1351/1352/1353/f).
    // Batch 18 R4: 1351 expression sequenced before the c
    // store (orig loads a/c up front, stores a, load/store
    // e, cmp d/sete/inc al, stores c from ECX, loads f,
    // then 1351/1352/1353/f; R3 c-before-1351 stored c
    // ahead of the sete, 199 vs 197).
    // Batch 18 R10: a/c loaded into named locals first
    // (orig loads a into EAX and c into ECX up front,
    // stores a, load/store e, cmp d/sete/inc al, stores
    // c from ECX, loads f, pop esi, then the byte/f
    // stores; direct field stores in R9 were 199 vs 197).
    // B20R6: av/cv/ev/fv locals dropped, direct
    // param stores in orig order below (orig loads
    // a/c up front, stores a, load/store e, cmp
    // d/sete/inc al, stores c from ECX, loads f,
    // pop esi, byte/f stores; named locals on the
    // split-str shape still loaded e/f early and
    // cmp'd d in a register, 199 vs 197 -- direct
    // stores should restore the scheduler's a/c
    // preload and the memory cmp on d).
    /* B20R35: tail stores in field order with the flag expression
       inline at its store (orig mov eax,a / mov ecx,c / store a /
       mov eax,e / store e / cmp byte d,2 / sete al / inc al /
       store c from ecx / mov ecx,f / pop esi / store 1351/52/53 /
       store f; obj loads c before a at +0x7b and is 199 vs 197).
       Source-order a,e,flag,c,bytes,f with a named flag was kept
       through every dose; field-order a,c,e,f then the byte
       stores is the faithful ctor shape and should preload a/c
       in eax/ecx and drop the extra tail bytes. */
    m_1341 = a;
    m_1345 = c;
    m_1349 = e;
    m_134d = f;
    m_1351 = (unsigned char)((d == 2) + 1);
    m_1352 = zero;
    m_1353 = zero;
}
