// Variant sweep family D (skeleton + type forms) for 0x00496c30
// ?Wrap@CUnk00496C30@@QAEHRADHPAD@Z (orig 93B, obj 93B,
// diffbytes=3: SIB base/index flipped at 3 stores, orig
// [eax+esi]/[eax+ecx], obj [esi+eax]/[ecx+eax]).
// Round7 families A (statement order) and B (store-expression
// forms) were inert; this family changes the loop skeleton and
// the types instead: char/unsigned char/int loop char, walking
// src/dst pointers, reference aliases for dst and the store
// cell, signed vs unsigned comparisons, cached vs recomputed
// length, plain pointer arithmetic. V0 = current body verbatim.
// VC7.1 C++03; no MSVC-isms beyond the existing volatile dst.
#include <string.h>

struct CUnk00496C30 {
    int Wrap(char *volatile dst, int unused, char *src);
};

#if VARIANT==0
// V0: current src/smallfuncs13.cpp body verbatim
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
// V1: unsigned char loop char, unsigned range compares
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
            unsigned char c;
        loop00496C30:
            c = (unsigned char)s[i];
            if (c >= (unsigned char)'-' && c <= (unsigned char)'z') {
                *(char *)((int)d + (int)j) = (char)c;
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
#elif VARIANT==2
// V2: int loop char (sign-extended load), signed compares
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
            int c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = (char)c;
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
// V3: single unsigned range test (c - '-') <= ('z' - '-')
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
            if ((unsigned char)(c - '-') <= (unsigned char)('z' - '-')) {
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
// V4: walking src pointer p against end = s + len, no i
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
        char *p = s;
        char *end = s + len;
        if (p != end) {
            d = (CCell00496C30 *)dst;
            char c;
        loop00496C30:
            c = *p++;
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
            if (p != end) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==5
// V5: walking dst pointer out (no d), *out++ store, *out terminator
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
        char *out;
        if (i != len) {
            out = dst;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *out++ = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            out = dst;
        }
        *out = 0;
        return (int)j;
    }
}
#elif VARIANT==6
// V6: reference alias rdst bound to volatile dst param, arms read through it
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    char *volatile &rdst = dst;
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
            d = (CCell00496C30 *)rdst;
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
            d = (CCell00496C30 *)rdst;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==7
// V7: store through CCell& reference bound to d[(int)j]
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
                { CCell00496C30 &cell = d[(int)j]; cell.c = c; }
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        { CCell00496C30 &cell = d[(int)j]; cell.c = 0; }
        return (int)j;
    }
}
#elif VARIANT==8
// V8: signed int len/i/j, for-loop skeleton, plain char* d[j]
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    int len = (int)strlen(s);
    int i;
    int j;
    char *d;
    d = dst;
    for (i = 0, j = i; i < len; i++) {
        char c = s[i];
        if (c >= '-' && c <= 'z') {
            d[j] = c;
            j++;
        }
    }
    d[j] = 0;
    return j;
}
#elif VARIANT==9
// V9: while (i < len) skeleton, d = dst loaded once before the loop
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
        CCell00496C30 *d = (CCell00496C30 *)dst;
        while (i < len) {
            char c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)((int)d + (int)j) = c;
                j++;
            }
            i++;
        }
        *(char *)((int)d + (int)j) = 0;
        return (int)j;
    }
}
#elif VARIANT==10
// V10: length recomputed via strlen(s) at the bottom test, len only for entry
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
            if (++i != strlen(s)) {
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
// V11: plain pointer arithmetic *(s + i) load and *(d + (int)j) store, char* d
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
        char *d;
        if (i != len) {
            d = dst;
            char c;
        loop00496C30:
            c = *(s + i);
            if (c >= '-' && c <= 'z') {
                *(d + (int)j) = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = dst;
        }
        *(d + (int)j) = 0;
        return (int)j;
    }
}
#endif
