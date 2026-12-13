// Variant sweep family B (expression/type/cast
// permutations) for 0x00483490
// ??1CUnk00483490@@QAE@XZ, batch 20 round 8.
// Standalone TU; select with -DVARIANT=0..11.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Baseline V0 is the current src/smallfuncs22.cpp
// form verbatim (comments stripped): orig 231B,
// obj 231B, pure regalloc diffs -- ClearInline head
// load eax vs orig ecx (+0x67), EraseInline right
// load eax vs orig edx (+0x74), map-dtor erase sret
// lea edx vs orig eax (+0xae), head-free load eax
// vs orig ecx (+0xc2), m_head zero store 1B early
// (+0xd2).  Each variant permutes the expression /
// cast form at one of those four load sites (V11
// combines the cast forms); everything else is
// identical, selected by #if at the site.

#ifndef VARIANT
#define VARIANT 0
#endif

#if !defined(_MSC_VER)
#define __forceinline inline
#endif

void operator delete(void *p) throw();

struct CNode00482A60 {
    CNode00482A60 *m_left;
    CNode00482A60 *m_parent;
    CNode00482A60 *m_right;
    unsigned int m_key;
    int m_value;
    unsigned char m_color;
    unsigned char m_isnil;
};

struct CIterRet00483490 {
    CNode00482A60 *m_0;
    CIterRet00483490() {}
    ~CIterRet00483490() {}
};

struct CMap00483490 {
    char _pad[4];
    CNode00482A60 *m_head;
    int m_size;
    CIterRet00483490 Method00482E00(CNode00482A60 *node,
                                    CNode00482A60 *end);
    void Method00482730(CNode00482A60 *node);
    __forceinline void EraseInline(CNode00482A60 *root)
    {
        register CNode00482A60 *node = root;
        if (!root->m_isnil) {
            do {
                register CNode00482A60 *right;
#if VARIANT==4
                // V4: right plain member load, no
                // volatile cast
                right = node->m_right;
#elif VARIANT==5 || VARIANT==11
                // V5: right through void* volatile cast
                right = (CNode00482A60 *)
                    *(void *volatile *)&node->m_right;
#elif VARIANT==6
                // V6: right through char* base + offset
                // volatile cast
                right = *(CNode00482A60 *volatile *)
                    ((char *)node + 8);
#else
                right = *(CNode00482A60 *volatile *)
                    &node->m_right;
#endif
                Method00482730(right);
                node = node->m_left;
                operator delete(root);
                root = node;
            } while (!node->m_isnil);
        }
    }
    __forceinline void ClearInline()
    {
        register CNode00482A60 *head;
#if VARIANT==1 || VARIANT==11
        // V1: head through void* volatile cast
        head = (CNode00482A60 *)
            *(void *volatile *)&m_head;
#elif VARIANT==2
        // V2: head plain this-> member load
        head = this->m_head;
#elif VARIANT==3
        // V3: head through char* base + offset
        // volatile cast
        head = *(CNode00482A60 *volatile *)
            ((char *)this + 4);
#else
        head = *(CNode00482A60 *volatile *)&m_head;
#endif
        EraseInline(head->m_parent);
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
#if VARIANT==7
        // V7: end plain member load, begin through
        // (*end). deref expression
        CNode00482A60 *end = m_head;
        CNode00482A60 *begin = (*end).m_left;
#elif VARIANT==8 || VARIANT==11
        // V8: end through void* volatile cast,
        // begin as plain deref of end (m_left at
        // offset 0)
        CNode00482A60 *end = (CNode00482A60 *)
            *(void *volatile *)&m_head;
        CNode00482A60 *begin = *(CNode00482A60 **)end;
#else
        CNode00482A60 *end =
            *(CNode00482A60 *volatile *)&m_head;
        CNode00482A60 *begin = end->m_left;
#endif
        {
            CIterRet00483490 ret =
                Method00482E00(begin, end);
        }
#if VARIANT==9 || VARIANT==11
        // V9: head free through void* volatile cast
        operator delete(*(void *volatile *)&m_head);
#else
        operator delete(
            *(CNode00482A60 *volatile *)&m_head);
#endif
#if VARIANT==10 || VARIANT==11
        // V10: plain zero stores, no volatile casts
        m_head = 0;
        m_size = 0;
#else
        *(CNode00482A60 *volatile *)&m_head = 0;
        *(volatile int *)&m_size = 0;
#endif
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

// V0: current form verbatim; V1-V11 differ only at
// the #if sites above (V11 = V1+V5+V8+V9+V10 cast
// forms combined).
CUnk00483490::~CUnk00483490()
{
    CNode00482A60 *it = m_map.m_head->m_left;
    CIterInc00483490 tmp(it);
    if (it != m_map.m_head) {
    loop_body:
        Method00482540(it->m_value);
        if (it->m_value) {
            operator delete((void *)it->m_value);
            it->m_value = 0;
        }
        tmp.Method00482610();
        {
            register CNode00482A60 *head =
                *(CNode00482A60 *volatile *)
                    &m_map.m_head;
            it = tmp.m_0;
            if (it != head) {
                goto loop_body;
            }
        }
    }
    m_map.ClearInline();
}
