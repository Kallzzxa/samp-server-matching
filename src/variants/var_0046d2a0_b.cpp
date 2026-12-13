// Variant sweep family B (expression forms) for 0x0046d2a0
// ?Func0046D2A0@@YAXPAPADPAHPBHHH@Z, orig 126B, regalloc-only:
// obj seats p=edx / prec+pad=ecx, orig p=ecx / prec+pad=edx.
// Standalone TU; build /O2 /Ob2 /GF /Gy /MT /EHsc + /Ob1,
// -DVARIANT=0..11. VARIANT 0 is the current src/smallfuncs15.cpp
// body verbatim (comments stripped); 1..11 are semantically
// identical expression-form permutations.
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}

#if VARIANT == 0
// verbatim current source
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
// indexing forms: p[0]/s[0]/r[0]/out[0] instead of deref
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
    p = out[0];
    register int *r = rem;
    if (n > r[0]) {
        n = r[0];
    }
    r[0] -= n;
    pr = width - n;
    if (n != 0) {
        register int i = n;
        do {
            p[0] = (char)s[0];
            p++;
            s++;
        } while (--i);
    }
    if (pr > 0) {
        do {
            if (!r[0])
                break;
            r[0]--;
            pr--;
            p[0] = ' ';
            p++;
        } while (pr > 0);
    }
    out[0] = p;
}
#elif VARIANT == 2
// pre-increment/decrement + split store/advance forms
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
        do {
            *p = (char)*s;
            ++p;
            ++s;
        } while (--i);
    }
    if (pr > 0) {
        do {
            if (!*r)
                break;
            --(*r);
            *p = ' ';
            ++p;
        } while (--pr > 0);
    }
    *out = p;
}
#elif VARIANT == 3
// cast forms: functional cast, explicit int casts, expanded -=
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    register int pr = (int)prec;
    char *p;
    register int n = 0;
    if (s == 0) {
        return;
    }
    if (pr >= 0) {
        n = Scan0046D2A0(s, pr);
    } else {
        while (s[n++] != 0) {
        }
        n--;
    }
    p = *out;
    register int *r = rem;
    if ((int)n > (int)*r) {
        n = (int)*r;
    }
    *r = *r - n;
    pr = (int)width - (int)n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = char(*s++);
        while (--i);
    }
    if (pr > 0) {
        do {
            if (*r == 0)
                break;
            *r = *r - 1;
            pr = pr - 1;
            *p++ = char(' ');
        } while (pr > 0);
    }
    *out = p;
}
#elif VARIANT == 4
// named temps: int v in strlen arm, char c in copy loop,
// int t for clamp value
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
        int v;
        do {
            v = s[n++];
        } while (v);
        n--;
    }
    p = *out;
    register int *r = rem;
    {
        int t = *r;
        if (n > t) {
            n = t;
        }
        *r = t - n;
    }
    pr = width - n;
    if (n != 0) {
        register int i = n;
        char c;
        do {
            c = (char)*s++;
            *p++ = c;
        } while (--i);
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
#elif VARIANT == 5
// comma sequencing + short-circuit clamp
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
    (n > *r) && (n = *r);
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
            (*r)--, pr--, *p++ = ' ';
        } while (pr > 0);
    }
    *out = p;
}
#elif VARIANT == 6
// ternary clamp + inverted-condition clamp arm shape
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
    n = n > *r ? *r : n;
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
// assignment-expression nesting: clamp inside -=, pad
// assignment inside the pad if condition (after copy loop)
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
    *r -= (n = n > *r ? *r : n);
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if ((pr = width - n) > 0) {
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
// reference temps: int &rr = *r, char *&o = *out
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
    char *&o = *out;
    p = o;
    register int *r = rem;
    int &rr = *r;
    if (n > rr) {
        n = rr;
    }
    rr -= n;
    pr = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pr > 0) {
        do {
            if (!rr)
                break;
            rr--;
            pr--;
            *p++ = ' ';
        } while (pr > 0);
    }
    o = p;
}
#elif VARIANT == 9
// index-based copy and pad loops, pointer advanced in bulk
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
        for (i = 0; i < n; i++)
            p[i] = (char)s[i];
        p += n;
    }
    if (pr > 0) {
        register int j = 0;
        do {
            if (!*r)
                break;
            (*r)--;
            pr--;
            p[j++] = ' ';
        } while (pr > 0);
        p += j;
    }
    *out = p;
}
#elif VARIANT == 10
// while-loop forms instead of do-while (copy and pad)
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
        register int i = n;
        while (i-- > 0)
            *p++ = (char)*s++;
    }
    while (pr > 0 && *r) {
        (*r)--;
        pr--;
        *p++ = ' ';
    }
    *out = p;
}
#elif VARIANT == 11
// pointer-walk strlen (n = e - s) + inline for-scan
// instead of the Scan helper call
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
        for (n = 0; n < pr && s[n]; n++) {
        }
    } else {
        const int *e = s;
        while (*e)
            e++;
        n = (int)(e - s);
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
#endif
