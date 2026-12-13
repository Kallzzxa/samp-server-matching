// Variant sweep family A (statement order / temp placement)
// for 0x00483490 ??1CUnk00483490@@QAE@XZ (dtor).
// Orig 231B obj 231B: exact size, only colouring/scheduling
// diffs -- ClearInline head load orig ECX vs obj EAX (+0x67),
// EraseInline right load orig EDX vs obj EAX (+0x74), ~CMap
// sret lea orig EAX vs obj EDX (+0xae), ~CMap head-free load
// orig ECX vs obj EAX (+0xc2), and the m_head=0 store one
// byte earlier in obj (+0xd2 vs orig +0xd3).  VARIANT=0 is
// the current src/smallfuncs22.cpp dtor chain verbatim
// (statements only, comments trimmed); V1-V11 each move one
// declaration/statement/temp, nothing else.

#ifndef _MSC_VER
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
#if VARIANT == 1
        // right declared before node: right claimant seated
        // first, may colour the +0x74 load EDX.
        register CNode00482A60 *right;
        register CNode00482A60 *node = root;
#elif VARIANT == 2
        // node split decl/assign (shorter initial live range).
        register CNode00482A60 *node;
        node = root;
#else
        register CNode00482A60 *node = root;
#endif
        if (!root->m_isnil) {
            do {
#if VARIANT != 1
                register CNode00482A60 *right;
#endif
                right = *(CNode00482A60 *volatile *)
                    &node->m_right;
#if VARIANT == 3
                // Advance node to left child BEFORE the
                // recursive erase call (independent of right);
                // node live across the call may push the
                // right load off EAX.
                node = node->m_left;
                Method00482730(right);
#else
                Method00482730(right);
                node = node->m_left;
#endif
                operator delete(root);
                root = node;
            } while (!node->m_isnil);
        }
    }
    __forceinline void ClearInline()
    {
#if VARIANT == 5
        // h declared before head: extra claimant ahead of
        // the +0x67 head load, may seat it in ECX.
        CNode00482A60 *h;
        register CNode00482A60 *head;
        head = *(CNode00482A60 *volatile *)&m_head;
        EraseInline(head->m_parent);
        h = *(CNode00482A60 *volatile *)&m_head;
#elif VARIANT == 4
        // Root through a named register temp declared
        // before the erase call instead of head->m_parent
        // inline in the argument.
        register CNode00482A60 *head;
        head = *(CNode00482A60 *volatile *)&m_head;
        register CNode00482A60 *root = head->m_parent;
        EraseInline(root);
        CNode00482A60 *h;
        h = *(CNode00482A60 *volatile *)&m_head;
#elif VARIANT == 6
        // register h for the head-reset reloads.
        register CNode00482A60 *head;
        head = *(CNode00482A60 *volatile *)&m_head;
        EraseInline(head->m_parent);
        register CNode00482A60 *h;
        h = *(CNode00482A60 *volatile *)&m_head;
#else
        register CNode00482A60 *head;
        head = *(CNode00482A60 *volatile *)&m_head;
        EraseInline(head->m_parent);
        CNode00482A60 *h;
        h = *(CNode00482A60 *volatile *)&m_head;
#endif
        h->m_parent = h;
        h = *(CNode00482A60 *volatile *)&m_head;
        m_size = 0;
        h->m_left = h;
        h = *(CNode00482A60 *volatile *)&m_head;
        h->m_right = h;
    }
    ~CMap00483490()
    {
#if VARIANT == 7
        // begin loaded before end (begin straight from the
        // volatile head, end second): may flip the sret lea
        // at +0xae back to EAX.
        CNode00482A60 *begin =
            (*(CNode00482A60 *volatile *)&m_head)->m_left;
        CNode00482A60 *end = *(CNode00482A60 *volatile *)&m_head;
#elif VARIANT == 8
        // end/begin split decl/assign, end register.
        register CNode00482A60 *end;
        CNode00482A60 *begin;
        end = *(CNode00482A60 *volatile *)&m_head;
        begin = end->m_left;
#else
        CNode00482A60 *end = *(CNode00482A60 *volatile *)&m_head;
        CNode00482A60 *begin = end->m_left;
#endif
        {
            CIterRet00483490 ret = Method00482E00(begin, end);
        }
#if VARIANT == 9
        // Head-free load through a named register temp
        // declared at the free site (orig ECX at +0xc2).
        register CNode00482A60 *head =
            *(CNode00482A60 *volatile *)&m_head;
        operator delete(head);
#else
        operator delete(*(CNode00482A60 *volatile *)&m_head);
#endif
#if VARIANT == 10
        // Zero stores swapped: m_size before m_head (the
        // +0xd2/+0xd3 store-position diff).
        *(volatile int *)&m_size = 0;
        *(CNode00482A60 *volatile *)&m_head = 0;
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
#if VARIANT == 11
            // Tail order flipped: it = tmp.m_0 before the
            // volatile head reload.
            it = tmp.m_0;
            register CNode00482A60 *head =
                *(CNode00482A60 *volatile *)&m_map.m_head;
#else
            register CNode00482A60 *head =
                *(CNode00482A60 *volatile *)&m_map.m_head;
            it = tmp.m_0;
#endif
            if (it != head) {
                goto loop_body;
            }
        }
    }
    m_map.ClearInline();
}
