// Variant sweep family B gen2 (expression/type/cast) for
// 0x0046d2a0 ?Func0046D2A0@@YAXPAPADPAHPBHHH@Z, orig 126B,
// regalloc-only: obj p=edx / prec+pad=ecx, orig p=ecx /
// prec+pad=edx (round7 best 22).  Standalone TU; build
// /O2 /Ob2 /GF /Gy /MT /EHsc + /Ob1, -DVARIANT=0..11.
// V0 = current src/smallfuncs15.cpp body verbatim.
// V1..V11 new type/cast/expression forms not in _a/_b:
// long/unsigned pr, long n/i, unsigned char* p, long* r,
// Scan helper signature changes, flipped comparisons,
// address-of forms, for-loop forms, cast-heavy form.

#if VARIANT == 0
// verbatim current source
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{

    register int pr = prec;
    char *p;
    register int n = 0;
    if (!s) {
        return;
    }
    if (pr >= 0) {
        n = Scan0046D2A0(s, pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    p = *out;
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    pr = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pr > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pr--;
            *p++ = ' ';
        } while (pr > 0);
    }
    *out = p;
}
#elif VARIANT == 1
// V1: pr typed long (prec/pad chain as long)
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{

    register long pr = prec;
    char *p;
    register int n = 0;
    if (!s) {
        return;
    }
    if (pr >= 0) {
        n = Scan0046D2A0(s, (int)pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    p = *out;
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    pr = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pr > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pr--;
            *p++ = ' ';
        } while (pr > 0);
    }
    *out = p;
}
#elif VARIANT == 2
// V2: pr typed unsigned, signed casts at tests
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{

    register unsigned int pr = (unsigned int)prec;
    char *p;
    register int n = 0;
    if (!s) {
        return;
    }
    if ((int)pr >= 0) {
        n = Scan0046D2A0(s, (int)pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    p = *out;
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    pr = (unsigned int)(width - n);
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if ((int)pr > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pr--;
            *p++ = ' ';
        } while ((int)pr > 0);
    }
    *out = p;
}
#elif VARIANT == 3
// V3: n and copy counter i typed long
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{

    register int pr = prec;
    char *p;
    register long n = 0;
    if (!s) {
        return;
    }
    if (pr >= 0) {
        n = Scan0046D2A0(s, pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    p = *out;
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= (int)n;
    pr = width - (int)n;
    if (n != 0) {
        register long i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pr > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pr--;
            *p++ = ' ';
        } while (pr > 0);
    }
    *out = p;
}
#elif VARIANT == 4
// V4: p typed unsigned char* internally
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{

    register int pr = prec;
    unsigned char *p;
    register int n = 0;
    if (!s) {
        return;
    }
    if (pr >= 0) {
        n = Scan0046D2A0(s, pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    p = (unsigned char *)*out;
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    pr = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (unsigned char)*s++;
        while (--i);
    }
    if (pr > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pr--;
            *p++ = ' ';
        } while (pr > 0);
    }
    *out = (char *)p;
}
#elif VARIANT == 5
// V5: r typed long* alias of rem
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{

    register int pr = prec;
    char *p;
    register int n = 0;
    if (!s) {
        return;
    }
    if (pr >= 0) {
        n = Scan0046D2A0(s, pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    p = *out;
    register long *r = (long *)rem;
    if (n > *r) {
        n = (int)*r;
    }
    *r -= n;
    pr = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pr > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pr--;
            *p++ = ' ';
        } while (pr > 0);
    }
    *out = p;
}
#elif VARIANT == 6
// V6: Scan helper takes prec by const reference
static __inline int Scan0046D2A0(const int *s, const int &prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{

    register int pr = prec;
    char *p;
    register int n = 0;
    if (!s) {
        return;
    }
    if (pr >= 0) {
        n = Scan0046D2A0(s, pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    p = *out;
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    pr = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pr > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pr--;
            *p++ = ' ';
        } while (pr > 0);
    }
    *out = p;
}
#elif VARIANT == 7
// V7: Scan helper long prec in, long count out
static __inline long Scan0046D2A0(const int *s, long prec)
{
    long n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{

    register int pr = prec;
    char *p;
    register int n = 0;
    if (!s) {
        return;
    }
    if (pr >= 0) {
        n = (int)Scan0046D2A0(s, pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    p = *out;
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    pr = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pr > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pr--;
            *p++ = ' ';
        } while (pr > 0);
    }
    *out = p;
}
#elif VARIANT == 8
// V8: flipped comparisons + add-negation arithmetic
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{

    register int pr = prec;
    char *p;
    register int n = 0;
    if (!s) {
        return;
    }
    if (0 <= pr) {
        n = Scan0046D2A0(s, pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    p = *out;
    register int *r = rem;
    if (*r < n) {
        n = *r;
    }
    *r += -n;
    pr = width + -n;
    if (0 != n) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (0 < --i);
    }
    if (0 < pr) {
        do {
            if (!*r)
                break;
            (*r)--;
            pr--;
            *p++ = ' ';
        } while (0 < pr);
    }
    *out = p;
}
#elif VARIANT == 9
// V9: address-of / *(x+0) forms, p+=1/s+=1 split
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{

    register int pr = prec;
    char *p;
    register int n = 0;
    if (!s) {
        return;
    }
    if (pr >= 0) {
        n = Scan0046D2A0(s, pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    p = &(*out)[0];
    register int *r = &rem[0];
    if (n > *(r + 0)) {
        n = *(r + 0);
    }
    *(r + 0) -= n;
    pr = width - n;
    if (n != 0) {
        register int i = n;
        do {
            *(p + 0) = (char)*(s + 0);
            p += 1;
            s += 1;
        } while (--i);
    }
    if (pr > 0) {
        do {
            if (!*(r + 0))
                break;
            (*(r + 0))--;
            pr--;
            *(p + 0) = ' ';
            p += 1;
        } while (pr > 0);
    }
    *out = &p[0];
}
#elif VARIANT == 10
// V10: for-loop copy and pad forms
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{

    register int pr = prec;
    char *p;
    register int n = 0;
    if (!s) {
        return;
    }
    if (pr >= 0) {
        n = Scan0046D2A0(s, pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    p = *out;
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    pr = width - n;
    {
        register int i;
        for (i = n; i; --i)
            *p++ = (char)*s++;
    }
    for (; pr > 0; --pr) {
        if (!*r)
            break;
        (*r)--;
        *p++ = ' ';
    }
    *out = p;
}
#elif VARIANT == 11
// V11: cast-heavy: !(pr<0), !(n<=*r), int temp copy,
// (char)(unsigned char) store, (char)0x20 space
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{

    register int pr = prec;
    char *p;
    register int n = 0;
    if (s == (const int *)0) {
        return;
    }
    if (!(pr < 0)) {
        n = Scan0046D2A0(s, pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    p = *out;
    register int *r = rem;
    if (!(n <= *r)) {
        n = *r;
    }
    *r -= n;
    pr = (int)(width - n);
    if (n != 0) {
        register int i = n;
        int c;
        do {
            c = *s++;
            *p++ = (char)(unsigned char)c;
        } while (--i);
    }
    if (pr > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pr--;
            *p++ = (char)0x20;
        } while (pr > 0);
    }
    *out = p;
}
#endif
