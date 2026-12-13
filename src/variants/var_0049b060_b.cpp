// Variant sweep family B (expression/type/cast/
// init-list vs body permutations) for 0x0049b060
// ??0CUnk0049B060@@QAE@HH@Z, batch 20 round 8.
// Standalone TU; select with -DVARIANT=0..11.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Baseline V0 is the current src/split19a.cpp form
// verbatim (orig 144B, obj 144B; sole diff is the
// a/b register allocation at +0x68: orig loads
// b into eax and a into edx, then stores
// [esi+0x2c]=eax / [esi+0x28]=edx / vptr last;
// current obj swaps eax/edx).  Every variant keeps
// the semantics m_28=a, m_2c=b and only permutes
// the expression form that produces those stores,
// hunting the source shape whose scheduler loads
// b into eax first.  Context (temp string, base
// hierarchy, nothrow helper/dtors) is copied from
// split19a.cpp unchanged; base ctor 0x0049b000 is
// declared only, as there.

#if defined(_MSC_VER)
#define VAR_NOINLINE __declspec(noinline)
#else
#define VAR_NOINLINE
#define __forceinline inline
#endif

#ifndef VARIANT
#define VARIANT 0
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
    VAR_NOINLINE CUnk0049B000(const CStrExc19 &s);
    CUnk0049B000(const CUnk0049B000 &other);
};

// CUnk0049B000 is exactly 0x28 bytes, so the pair
// member sits at m_28/m_2c.
struct CUnk0049B060 : CUnk0049B000 {
    struct CPair0049B060 {
        int m_0;
        int m_4;
#if VARIANT == 10
        // V10 pair ctor: mem-init list, declaration
        // order m_0 then m_4 (forceinline + throw()
        // in the current helper-throw() context).
        __forceinline CPair0049B060(int x, int y) throw()
            : m_0(x), m_4(y)
        {
        }
#elif VARIANT == 11
        // V11 pair ctor: body assignments in orig
        // store order m_4 then m_0.
        __forceinline CPair0049B060(int x, int y) throw()
        {
            m_4 = y;
            m_0 = x;
        }
#endif
    } m_28;

    VAR_NOINLINE CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe))
#if VARIANT == 10 || VARIANT == 11
        , m_28(a, b)
#endif
    {
#if VARIANT == 0
        // V0: current form verbatim (aggregate-init
        // local pair in declaration order, whole-
        // pair assignment).
        CPair0049B060 t = { a, b };
        m_28 = t;
#elif VARIANT == 1
        // V1: direct body stores, orig order
        // m_2c (b) then m_28 (a), no local pair.
        m_28.m_4 = b;
        m_28.m_0 = a;
#elif VARIANT == 2
        // V2: direct body stores, declaration order
        // m_28 (a) then m_2c (b).
        m_28.m_0 = a;
        m_28.m_4 = b;
#elif VARIANT == 3
        // V3: local pair filled by body assignments
        // in orig store order, then whole-pair copy.
        CPair0049B060 t;
        t.m_4 = b;
        t.m_0 = a;
        m_28 = t;
#elif VARIANT == 4
        // V4: register locals declared b-first, then
        // aggregate-init from them in decl order.
        register int rb = b;
        register int ra = a;
        CPair0049B060 t = { ra, rb };
        m_28 = t;
#elif VARIANT == 5
        // V5: aggregate-init with explicit (int)
        // casts on both arguments.
        CPair0049B060 t = { (int)a, (int)b };
        m_28 = t;
#elif VARIANT == 6
        // V6: aggregate-init through (long) casts,
        // narrowed back to int by the member type.
        CPair0049B060 t = { (int)(long)a, (int)(long)b };
        m_28 = t;
#elif VARIANT == 7
        // V7: aggregate-init with +0 arithmetic
        // expressions instead of bare parameters.
        CPair0049B060 t = { a + 0, b + 0 };
        m_28 = t;
#elif VARIANT == 8
        // V8: comma-operator sequenced direct stores,
        // b store sequenced before a store in one
        // expression statement.
        (m_28.m_4 = b, m_28.m_0 = a);
#elif VARIANT == 9
        // V9: int& reference aliases for both member
        // slots, stores through the aliases in orig
        // order m_2c then m_28.
        int &r2c = m_28.m_4;
        int &r28 = m_28.m_0;
        r2c = b;
        r28 = a;
#elif VARIANT == 10
        // V10: pair mem-initialised in the ctor
        // init-list (pair ctor itself mem-init list);
        // body empty.
#elif VARIANT == 11
        // V11: pair mem-initialised in the ctor
        // init-list (pair ctor body stores m_4 then
        // m_0); derived body empty.
#endif
    }
    virtual ~CUnk0049B060() throw();
};

VAR_NOINLINE CUnk0049B060::~CUnk0049B060() throw()
{
}

// Use forcing emission of the inline-in-class ctor
// above, as in split19a.cpp.  Unlisted helper; only
// the ctor COMDAT body is checked.
void Touch0049B060()
{
    CUnk0049B060 x(0, 0);
}
