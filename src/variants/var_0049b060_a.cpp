// Variant sweep family A (statement order / member-init
// order) for 0x0049b060 ??0CUnk0049B060@@QAE@HH@Z.
// Orig 144B, obj 144B: only non-reloc diff is arg-load
// colouring at +0x68 -- orig mov eax,[esp+0x34] (b),
// mov edx,[esp+0x30] (a), stores [esi+0x2c],eax then
// [esi+0x28],edx, vptr last; obj loads edx=b / eax=a
// and stores through the swapped regs. Every variant
// keeps the base init, EH shape and store destinations,
// varying only the order/form in which a and b are
// claimed and stored, hunting eax=b-first. VARIANT=0 is
// the current src/split19a.cpp ctor verbatim (aggregate
// local pair + whole-pair assignment). Decls/dummies
// copied exactly from split19a.cpp so mangling and
// offsets (pair at +0x28, m_2c = pair m_4) are identical.

#ifndef _MSC_VER
#define __declspec(x)
#define __forceinline inline
#endif

extern void Helper004A1368(void *p) throw();
extern char g_sz004C0224[];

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
    ~CStrExc19() throw()
    {
        if (m_18 >= 16) {
            Helper004A1368(*(void **)m_buf);
        }
    }
};

struct CExcBase19 {
    virtual ~CExcBase19() throw();
    int m_4;
    int m_8;
    CExcBase19();
    CExcBase19(const CExcBase19 &other);
};

struct CUnk0049B000 : CExcBase19 {
    CStrExc19 m_c;
    __declspec(noinline) CUnk0049B000(const CStrExc19 &s);
    CUnk0049B000(const CUnk0049B000 &other);
};

struct CUnk0049B060 : CUnk0049B000 {
#if VARIANT >= 7 && VARIANT <= 10
    // Pair with a ctor, for the member-init variants.
    struct CPair0049B060 {
        int m_0;
        int m_4;
#if VARIANT == 8
        // Pair mem-init list, reversed textual order.
        CPair0049B060(int p, int q) : m_4(q), m_0(p) {}
#elif VARIANT == 9
        // Pair mem-init list, declaration order.
        CPair0049B060(int p, int q) : m_0(p), m_4(q) {}
#else
        // Pair ctor body, m_4 stored before m_0.
        CPair0049B060(int p, int q) { m_4 = q; m_0 = p; }
#endif
    } m_28;
#else
    struct CPair0049B060 {
        int m_0;
        int m_4;
    } m_28;
#endif

#if VARIANT == 0
    // Current source verbatim: aggregate local pair in
    // declaration order, whole-pair assignment.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe))
    {
        CPair0049B060 t = { a, b };
        m_28 = t;
    }
#elif VARIANT == 1
    // Body stores direct to members, m_4 (m_2c) first.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe))
    {
        m_28.m_4 = b;
        m_28.m_0 = a;
    }
#elif VARIANT == 2
    // Body stores direct to members, declaration order.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe))
    {
        m_28.m_0 = a;
        m_28.m_4 = b;
    }
#elif VARIANT == 3
    // Local pair, assignments m_4 then m_0 (B20R5 form,
    // known exact size / swapped loads), whole-pair copy.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe))
    {
        CPair0049B060 t;
        t.m_4 = b;
        t.m_0 = a;
        m_28 = t;
    }
#elif VARIANT == 4
    // Local pair, assignments in declaration order.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe))
    {
        CPair0049B060 t;
        t.m_0 = a;
        t.m_4 = b;
        m_28 = t;
    }
#elif VARIANT == 5
    // Aggregate local pair, then member-wise copy back
    // in reverse order (m_4 first) instead of whole-pair.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe))
    {
        CPair0049B060 t = { a, b };
        m_28.m_4 = t.m_4;
        m_28.m_0 = t.m_0;
    }
#elif VARIANT == 6
    // Aggregate local pair, member-wise copy in
    // declaration order.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe))
    {
        CPair0049B060 t = { a, b };
        m_28.m_0 = t.m_0;
        m_28.m_4 = t.m_4;
    }
#elif VARIANT == 7
    // Pair mem-initialised in the derived init list
    // (after base); pair ctor body stores m_4 first.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe)),
          m_28(a, b)
    {
    }
#elif VARIANT == 8
    // Pair mem-initialised; pair ctor mem-init list in
    // reversed textual order m_4, m_0.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe)),
          m_28(a, b)
    {
    }
#elif VARIANT == 9
    // Pair mem-initialised; pair ctor mem-init list in
    // declaration order m_0, m_4.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe)),
          m_28(a, b)
    {
    }
#elif VARIANT == 10
    // Derived init list textual order swapped (pair
    // listed before base; execution order unchanged),
    // pair ctor body stores m_4 first.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : m_28(a, b),
          CUnk0049B000(CStrExc19(g_sz004C0224, 0xe))
    {
    }
#elif VARIANT == 11
    // Args claimed into register locals b-first, then
    // stored m_4 then m_0: statement order forces the
    // b load ahead of the a load.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe))
    {
        register int bb = b;
        register int aa = a;
        m_28.m_4 = bb;
        m_28.m_0 = aa;
    }
#endif
    virtual ~CUnk0049B060() throw();
};

__declspec(noinline) CUnk0049B060::~CUnk0049B060() throw()
{
}

// Use forcing emission of the inline-in-class ctor
// (same as split19a.cpp). Unlisted helper; only the
// ctor COMDAT body is checked.
void Touch0049B060()
{
    CUnk0049B060 x(0, 0);
}
