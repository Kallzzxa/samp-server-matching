// Variant sweep B (expression forms) for 0x00496c30
// ?Wrap@CUnk00496C30@@QAEHRADHPAD@Z, orig 93B = obj 93B,
// regalloc-only: orig stores [eax+esi]/[eax+ecx] (j=eax base,
// d=esi/ecx index), obj [esi+eax]/[ecx+eax]. Operand-order flip
// (round 6) inert; these permute the store expression form only,
// skeleton/homes unchanged. VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc.
#include <string.h>

struct CUnk00496C30 {
    int Wrap(char *volatile dst, int unused, char *src);
};

#if VARIANT == 0
// V0: current body verbatim: int+int store, d first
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
#elif VARIANT == 1
// V1: reversed subscript idx[base]: ((int)j)[d].c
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
                ((int)j)[d].c = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        ((int)j)[d].c = 0;
        return (int)j;
    }
}
#elif VARIANT == 2
// V2: pointer+int, offset pointer first: *((char*)j + (int)d)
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
                *((char *)j + (int)d) = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *((char *)j + (int)d) = 0;
        return (int)j;
    }
}
#elif VARIANT == 3
// V3: int+pointer: *((int)d + (char*)j)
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
                *((int)d + (char *)j) = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *((int)d + (char *)j) = 0;
        return (int)j;
    }
}
#elif VARIANT == 4
// V4: subtraction form: *(char*)((char*)j - (-(int)d))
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
                *(char *)((char *)j - (-(int)d)) = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *(char *)((char *)j - (-(int)d)) = 0;
        return (int)j;
    }
}
#elif VARIANT == 5
// V5: assignment through temp reference bound to int+int address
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
                { char &r = *(char *)((int)d + (int)j); r = c; }
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        { char &r = *(char *)((int)d + (int)j); r = 0; }
        return (int)j;
    }
}
#elif VARIANT == 6
// V6: comma sequencing: (store, j++) and comma terminator/return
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
                (*(char *)((int)d + (int)j) = c, j++);
                
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        return (*(char *)((int)d + (int)j) = 0, (int)j);
    }
}
#elif VARIANT == 7
// V7: pointer-walk p alongside j: *p++ store, *p terminator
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
        char *p;
        if (i != len) {
            d = (CCell00496C30 *)dst; p = (char *)d;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *p++ = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst; p = (char *)d;
        }
        *p = 0;
        return (int)j;
    }
}
#elif VARIANT == 8
// V8: j unsigned int index, d char*: d[j]
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i;
    struct CCell00496C30 { char c; };
    unsigned int j;
    i = 0;
    j = i;
    {
        char *d;
        
        if (i != len) {
            d = dst;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                d[j] = c;
                j++;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = dst;
        }
        d[j] = 0;
        return (int)j;
    }
}
#elif VARIANT == 9
// V9: j/d both int, j+=1: *(char*)(j+d)
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i;
    struct CCell00496C30 { char c; };
    int j;
    i = 0;
    j = (int)i;
    {
        int d;
        
        if (i != len) {
            d = (int)dst;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                *(char *)(j + d) = c;
                j += 1;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (int)dst;
        }
        *(char *)(j + d) = 0;
        return j;
    }
}
#elif VARIANT == 10
// V10: j char* offset, d int index, ++j: j[d]
int CUnk00496C30::Wrap(char *volatile dst, int unused, char *src)
{
    register char *s = src;
    unsigned int len = strlen(s);
    unsigned int i;
    struct CCell00496C30 { char c; };
    char *j;
    i = 0;
    j = (char *)i;
    {
        int d;
        
        if (i != len) {
            d = (int)dst;
            char c;
        loop00496C30:
            c = s[i];
            if (c >= '-' && c <= 'z') {
                j[d] = c;
                ++j;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (int)dst;
        }
        j[d] = 0;
        return (int)j;
    }
}
#elif VARIANT == 11
// V11: unsigned char* temp + unsigned cast on index, j+=1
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
                *((unsigned char *)d + (unsigned int)(int)j) = (unsigned char)c;
                j += 1;
            }
            if (++i != len) {
                goto loop00496C30;
            }
        } else {
            d = (CCell00496C30 *)dst;
        }
        *((unsigned char *)d + (unsigned int)(int)j) = 0;
        return (int)j;
    }
}
#endif
