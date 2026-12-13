// Variant sweep family A (statement-order / temp-placement
// permutations) for 0x00496c30
// ?Wrap@CUnk00496C30@@QAEHRADHPAD@Z (orig 93B, obj 93B;
// SIB base/index flipped at 3 stores: orig [eax+esi] /
// [eax+ecx], obj [esi+eax] / [ecx+eax]).
// VARIANT 0 = current src/smallfuncs13.cpp body verbatim
// (comments trimmed). Store expression kept identical in
// every variant; only statement order, declaration order /
// scope, and temp birth placement move. Operand-order flips,
// reversed subscript, struct-element subscript and __based
// are recorded inert and are NOT repeated here.
#include <string.h>

struct CCell00496C30 { char c; };

struct CUnk00496C30 {
    int Wrap(char *volatile dst, int unused, char *src);
};

#if VARIANT==0
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i;
    struct CCell00496C30 { char c; };
    CCell00496C30 *j;
    i = 0;
    j = (CCell00496C30 *)i;
    {
        CCell00496C30 *d;
        if (i != len) {
            d = (CCell00496C30 *)dst;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==1
// All declarations hoisted to the top in d,j,i,len order;
// assignments keep their original relative order.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    CCell00496C30 *d;
    CCell00496C30 *j;
    unsigned int i;
    unsigned int len;
    register char *s = src;
    len = strlen(s);
    i = 0;
    j = (CCell00496C30 *)i;
    if (i != len) {
        d = (CCell00496C30 *)dst;
        char c;
    loop00496C30:
        c = s[i];
        if (c >= '-' && c <= 'z') {
            *(char *)((int)d + (int)j) = c;
            j++;
        }
        if (++i != len) {
            goto loop00496C30;
        }
    } else {
        d = (CCell00496C30 *)dst;
    }
    *(char *)((int)d + (int)j) = 0;
    return (int)j;
}
#elif VARIANT==2
// len declared first but assigned AFTER i/j are zeroed:
// the zeroing statements move before the strlen call.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    unsigned int len;
    unsigned int i;
    CCell00496C30 *j;
    i = 0;
    j = (CCell00496C30 *)i;
    len = strlen(s);
    {
        CCell00496C30 *d;
        if (i != len) {
            d = (CCell00496C30 *)dst;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==3
// s temp born after the strlen: scan reads the bare src
// parameter, s is materialised only for the loop load.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    unsigned int len = strlen(src);
    register char *s = src;
    unsigned int i;
    CCell00496C30 *j;
    i = 0;
    j = (CCell00496C30 *)i;
    {
        CCell00496C30 *d;
        if (i != len) {
            d = (CCell00496C30 *)dst;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==4
// dst cached into a plain temp as the very first statement,
// before s; both arms build d from the cache.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    char *pd = dst;
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i;
    CCell00496C30 *j;
    i = 0;
    j = (CCell00496C30 *)i;
    {
        CCell00496C30 *d;
        if (i != len) {
            d = (CCell00496C30 *)pd;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)pd;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==5
// Extra pd temp declared at top but assigned late, inside
// each arm immediately before d is built from it.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    char *pd;
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i;
    CCell00496C30 *j;
    i = 0;
    j = (CCell00496C30 *)i;
    {
        CCell00496C30 *d;
        if (i != len) {
            pd = dst;
            d = (CCell00496C30 *)pd;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            pd = dst;
            d = (CCell00496C30 *)pd;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==6
// Loop char temp c declared first, before s, instead of
// inside the non-empty arm.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    char c;
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i;
    CCell00496C30 *j;
    i = 0;
    j = (CCell00496C30 *)i;
    {
        CCell00496C30 *d;
        if (i != len) {
            d = (CCell00496C30 *)dst;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==7
// i, j and d all scoped inside the inner block (len stays
// outside); zeroing happens inside the block.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    unsigned int len = strlen(s);
    {
        unsigned int i;
        CCell00496C30 *j;
        CCell00496C30 *d;
        i = 0;
        j = (CCell00496C30 *)i;
        if (i != len) {
            d = (CCell00496C30 *)dst;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==8
// Combined increments split into their own statements:
// j += 1 in the store arm, ++i as a standalone statement
// before the bottom test.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i;
    CCell00496C30 *j;
    i = 0;
    j = (CCell00496C30 *)i;
    {
        CCell00496C30 *d;
        if (i != len) {
            d = (CCell00496C30 *)dst;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j += 1;
            }
            ++i;
            if (i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==9
// Store address materialised into an out temp as its own
// statement before each store (loop store and terminator).
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i;
    CCell00496C30 *j;
    i = 0;
    j = (CCell00496C30 *)i;
    {
        CCell00496C30 *d;
        char *out;
        if (i != len) {
            d = (CCell00496C30 *)dst;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                out = (char *)((int)d + (int)j);
                *out = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        out = (char *)((int)d + (int)j);
        *out = 0;
        return (int)j;
    }
}
#elif VARIANT==10
// i incremented immediately after the char load, before
// the range test/store; bottom test is a plain compare.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i;
    CCell00496C30 *j;
    i = 0;
    j = (CCell00496C30 *)i;
    {
        CCell00496C30 *d;
        if (i != len) {
            d = (CCell00496C30 *)dst;
            char c;
        loop00496C30:
            c = s[i];
            ++i;
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
            if (i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==11
// Arms swapped: empty arm first under i == len, loop arm
// in the else; shared terminator store/return unchanged.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i;
    CCell00496C30 *j;
    i = 0;
    j = (CCell00496C30 *)i;
    {
        CCell00496C30 *d;
        if (i == len) {
            d = (CCell00496C30 *)dst;
        } else {
            d = (CCell00496C30 *)dst;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#endif
