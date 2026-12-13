// Variant sweep family A (statement order / temp placement)
// for 0x0046d2a0, batch 20 round 7.  Standalone TU; build
// with /O2 /Ob2 /GF /Gy /MT /EHsc plus /Ob1 and -DVARIANT=n.
// Current obj is a pure ecx<->edx swap vs orig (obj p=edx,
// prec/pad chain=ecx; orig p=ecx, prec/pad chain=edx), same
// size 126.  V0 is the current src/smallfuncs15.cpp body
// verbatim (pr reused as pad); round 6 showed pr-reuse
// shrinks to 122, so V1..V11 use a separate pad variable
// and permute statement order / temp placement only.

static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}

#if VARIANT==0
// Verbatim current source (pr reused as pad).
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
#elif VARIANT==1
// p cached at entry before the null test; pad separate.
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    register int pr = prec;
    char *p = *out;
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
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    int pad = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pad > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pad--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p;
}
#elif VARIANT==2
// Declaration order n/pr/p; p cached after null test,
// before the scan; pad separate.
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    register int n = 0;
    register int pr = prec;
    char *p;
    if (!s) {
        return;
    }
    p = *out;
    if (pr >= 0) {
        n = Scan0046D2A0(s, pr);
    } else {
        while (s[n++]) {
        }
        n--;
    }
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    int pad = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pad > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pad--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p;
}
#elif VARIANT==3
// All locals declared upfront (pad/r/p/n/pr order);
// pad computed before the *r store.
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    int pad;
    register int *r;
    char *p;
    register int n = 0;
    register int pr = prec;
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
    r = rem;
    if (n > *r) {
        n = *r;
    }
    pad = width - n;
    *r -= n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pad > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pad--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p;
}
#elif VARIANT==4
// r (rem pointer) cached at entry, before pr/p/n;
// p still born after the scan; pad separate.
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    register int *r = rem;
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
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    int pad = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pad > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pad--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p;
}
#elif VARIANT==5
// *rem cached in rv temp after the scan; clamp and the
// rem store split through rv; pad separate.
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
    int rv = *r;
    if (n > rv) {
        n = rv;
    }
    *r = rv - n;
    int pad = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pad > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pad--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p;
}
#elif VARIANT==6
// pad split: pad=width born at entry, pad-=n after the
// clamp; p late as current.
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    int pad = width;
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
    pad -= n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pad > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pad--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p;
}
#elif VARIANT==7
// pad declared first (uninitialised); pad calc and rem
// store merged into one comma statement, pad first.
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    int pad;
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
    pad = width - n, *r -= n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pad > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pad--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p;
}
#elif VARIANT==8
// n declared uninitialised, n=0 moved after the null
// test; pad separate, p late.
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    register int pr = prec;
    char *p;
    register int n;
    if (!s) {
        return;
    }
    n = 0;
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
    int pad = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pad > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pad--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p;
}
#elif VARIANT==9
// Source pointer re-cached in sp after the scan; copy
// loop walks sp, s only feeds the scan; pad separate.
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    register int pr = prec;
    char *p;
    register int n = 0;
    const int *sp;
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
    sp = s;
    p = *out;
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    int pad = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*sp++;
        while (--i);
    }
    if (pad > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pad--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p;
}
#elif VARIANT==10
// Copy counter i and pad declared upfront (i/pad/pr/p/n
// order); i=n merged into the copy-loop entry test.
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    register int i;
    int pad;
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
    pad = width - n;
    if ((i = n) != 0) {
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pad > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pad--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p;
}
#elif VARIANT==11
// Declaration order n/p/pad/r/pr; r assigned before p
// after the scan; rv temp clamp; pad split width/-=n.
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    register int n = 0;
    char *p;
    int pad;
    register int *r;
    register int pr = prec;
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
    r = rem;
    p = *out;
    int rv = *r;
    if (n > rv) {
        n = rv;
    }
    *r = rv - n;
    pad = width;
    pad -= n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pad > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pad--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p;
}
#endif
