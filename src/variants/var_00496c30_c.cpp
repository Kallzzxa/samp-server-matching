// Variant sweep family C (compiler-flag axis) for 0x00496c30
// ?Wrap@CUnk00496C30@@QAEHRADHPAD@Z (orig 93B, obj 93B;
// regalloc-only: SIB base/index flipped at 3 stores, orig
// [eax+esi] / [eax+ecx], obj [esi+eax] / [ecx+eax]).
// Round 7: all 24 source variants (families A/B) stuck at
// diffbytes=3, SIB flip inert under default flags. This
// family crosses 4 genuinely different skeletons with the
// flag axis (blank=default, /Ob1, /Og-, /O1, /Os; see
// config/variants.d/00496c30_c.csv) -- a different
// optimisation pipeline may canonicalise the store address
// the other way, or seat j/d homes so the flip falls out.
// VARIANT 0 = current src/smallfuncs13.cpp body verbatim
// (comments trimmed). VC7.1 C++03, no MSVC-isms.
#include <string.h>

struct CUnk00496C30 {
    int Wrap(char *volatile dst, int unused, char *src);
};

#if VARIANT==0
// V0: current body verbatim (goto loop, int+int store d+j).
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
// V1: pointer-walk skeleton. No i index and no len counter
// in the loop: s walks to an end pointer (s + strlen(s)),
// load is *s++ instead of s[i]; j/d store side unchanged.
// The end-pointer live range replaces len/i, which re-seats
// callee homes and may change which operand the allocator
// canonicalises as SIB base at the stores.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    char *end = s + strlen(s);
    struct CCell00496C30 { char c; };
    CCell00496C30 *j = (CCell00496C30 *)0;
    {
        CCell00496C30 *d;
        if (s != end) {
            d = (CCell00496C30 *)dst;
            char c;
        loop00496C30:
            c = *s++;
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
            if (s != end) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==2
// V2: for-loop skeleton. d is loaded once, unconditionally,
// before the loop; no if/else arms and no duplicated empty
// epilogue in source -- whether the empty path duplicates
// the terminator store is left entirely to the optimiser
// (loop rotation / tail duplication differs per flag set).
// i/j zeroing lives in the for-init.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i;
    struct CCell00496C30 { char c; };
    CCell00496C30 *j;
    CCell00496C30 *d = (CCell00496C30 *)dst;
    for (i = 0, j = (CCell00496C30 *)i; i != len; i++) {
        char c = s[i];
        if (c >= '-' && c <= 'z') {
            *(char *)((int)d + (int)j) = c;
            j++;
        }
    }
    *(char *)((int)d + (int)j) = 0;
    return (int)j;
}
#elif VARIANT==3
// V3: early-return + do-while skeleton. Empty input returns
// immediately with its own terminator store written against
// the bare volatile dst (no d temp on that path, j still the
// base operand); the non-empty path is a do-while with the
// bottom test, d loaded once after the guard.
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i = 0;
    struct CCell00496C30 { char c; };
    CCell00496C30 *j = (CCell00496C30 *)i;
    if (i == len) {
        *(char *)((int)dst + (int)j) = 0;
        return (int)j;
    }
    {
        CCell00496C30 *d = (CCell00496C30 *)dst;
        char c;
        do {
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
        } while (++i != len);
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#endif
