// Variant sweep family A gen2 (statement order around
// round7 A V1, best diffbytes=22) for 0x0046d2a0
// ?Func0046D2A0@@YAXPAPADPAHPBHHH@Z, orig 126B, regalloc-only:
// obj seats p=edx / prec+pad=ecx, orig p=ecx / prec+pad=edx.
// A V1 (p cached at entry before null test, separate pad)
// is the anchor; V2..V11 are single statement-order /
// declaration-order micro-permutations of it (V11 combo).
// Standalone TU; build /O2 /Ob2 /GF /Gy /MT /EHsc + /Ob1,
// -DVARIANT=0..11. V0 = current src/smallfuncs15.cpp verbatim.
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}

#if VARIANT==0
// Verbatim current src/smallfuncs15.cpp (pr reused as pad, p born after scan).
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
// Round7 family A V1 verbatim anchor (best, diffbytes=22): p cached at entry, pad separate.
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
// V1 with declaration order p/pr/n (p born before pr).
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    char *p = *out;
    register int pr = prec;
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
#elif VARIANT==3
// V1 with declaration order n/p/pr (n zeroed first).
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    register int n = 0;
    char *p = *out;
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
#elif VARIANT==4
// V1 with declaration order pr/n/p (n zeroed before p load).
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    register int pr = prec;
    register int n = 0;
    char *p = *out;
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
#elif VARIANT==5
// V1 with pad declared first (uninitialised), assigned after clamp as in V1.
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    int pad;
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
    pad = width - n;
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
// V1 with r cached at entry between pr and p (no r birth after scan).
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    register int pr = prec;
    register int *r = rem;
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
#elif VARIANT==7
// V1 with n=0 moved below the null test (pr/p born, test, then n).
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    register int pr = prec;
    char *p = *out;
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
#elif VARIANT==8
// V1 with scan arms swapped (pr<0 strlen arm first).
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
    if (pr < 0) {
        while (s[n++]) {
        }
        n--;
    } else {
        n = Scan0046D2A0(s, pr);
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
#elif VARIANT==9
// V1 with pad computed before the *r store (pad/*r order swapped).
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
    int pad = width - n;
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
#elif VARIANT==10
// V1 with copy counter i born before pad calc (i=n, then pad, test i).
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
    register int i = n;
    int pad = width - n;
    if (i != 0) {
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
// Combo: pad declared first + p before pr + n=0 below null test + pad before *r store + pad-- before (*r)-- in pad loop.
void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width,
                  int prec)
{
    int pad;
    char *p = *out;
    register int pr = prec;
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
    register int *r = rem;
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
            pad--;
            (*r)--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p;
}
#endif
