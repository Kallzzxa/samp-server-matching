// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 10 worker 38: 33 unchecked functions in
// 0x00451d20-0x004583f0, sizes 297-1024 bytes. Families: RakPeer
// (ctor/dtor, Send/SendList, Receive, Shutdown, ban list, remote
// allocation, connection handling) and the RakNet RSA bigint code
// (division/remainder for 4/8/16-word integers, modular
// exponentiation, extended Euclid, Miller-Rabin primality, key
// setup). Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(memcmp)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern void *Helper004A12F1(unsigned int n);   // operator new
extern void Helper004A1368(void *p);           // operator delete/free
extern int Helper0044E910();                   // GetTimeMS
extern __int64 Helper0044E970();               // GetTimeUS
extern int Helper0045AF90();                   // random byte (int return: orig stores EAX directly)
extern int Helper004A1E09();                   // rand
extern void Helper0045AE30(int ms);            // sleep
extern int Helper004A0D10(int a, int b, int c, int d);
extern __declspec(dllimport) int __stdcall Import004B2268(int s);

// ---- bigint types ----
struct CBig4 {
    unsigned int m[4];
};
struct CBig8 {
    union {
        unsigned int m[8];
        struct {
            CBig4 lo;
            CBig4 hi;
        };
    };
};
struct CBig16 {
    union {
        unsigned int m[16];
        struct {
            CBig8 lo;
            CBig8 hi;
        };
    };
};

// 4-word helpers
unsigned char Helper00450FF0(CBig4 *a, CBig4 *b);   // a > b
void Helper00451030(CBig4 *a);                      // decrement
void Helper004510C0(CBig4 *a, CBig4 *b);            // a -= b
void Helper00451120(CBig4 *a, CBig4 *b);            // a += b
void Helper00451300(CBig4 *a);                      // shift right 1
void Helper00451720(CBig4 *a, int bits);            // shift left bits
void Helper004517B0(CBig4 *a);                      // shift left 1
// 8-word helpers
unsigned char Helper004512C0(CBig8 *a, CBig8 *b);
void Helper00451180(CBig8 *a, CBig8 *b);            // a += b
void Helper004511E0(CBig8 *a, int bits);
void Helper00451340(CBig8 *a, CBig8 *b);            // a -= b
void Helper00451530(CBig8 *a);
void Helper004515A0(CBig8 *a);
void Helper00451620(CBig8 *a);                      // square
void Helper00451880(CBig16 *a, CBig8 *b);           // a *= b
void Helper00453390(CBig8 *a, CBig8 *b, CBig8 *out); // multiply
// 16-word helpers
unsigned char Helper004513A0(CBig16 *a, CBig16 *b);
void Helper004513E0(CBig16 *a, int bits);
void Helper00451470(CBig16 *a);
void Helper004514A0(CBig16 *a);
void Helper004514D0(CBig16 *a, CBig16 *b);
void Helper00452AA0(CBig16 *a);                     // square
void Helper00452B50(CBig16 *a, CBig16 *b, CBig16 *out);

// division / remainder, defined below
void Func004525F0(CBig16 *a, CBig16 *b, CBig16 *q, CBig16 *r);
void Func00452770(CBig16 *a, CBig16 *b, CBig16 *r);
void Func004528C0(CBig8 *a, CBig8 *b, CBig8 *r);
void Func00452CA0(CBig4 *a, CBig4 *volatile b, CBig4 *q, CBig4 *r);
void Func00452F60(CBig8 *a, CBig8 *b, CBig8 *q, CBig8 *r);
void Func004530F0(CBig4 *a, CBig4 *b, CBig4 *r);
void Func00453EF0(CBig8 *a, CBig8 *out, int x, int y, int z);
void Func00453EF0(CBig8 *a, CBig8 *out);
void Func00454160(CBig8 *a, CBig8 *b);
void Func00454880(CBig4 *a, CBig4 *e, CBig4 *n, CBig4 *out);
void Func00457200(CBig8 *a, CBig8 *b);
void Func00457610(CBig4 *a, CBig4 *out);
void Helper00452530(CBig4 *a, CBig4 *b, CBig4 *out);
void Helper00452A10(CBig8 *a, CBig8 *b);
void Helper00452E40(CBig4 *a, CBig4 *b, CBig4 *c, CBig4 *d, CBig4 *out);
void Helper004544E0(CBig4 *a, CBig4 *out);
void Helper00457600(CBig8 *a, CBig8 *b, CBig8 *out);
void Helper00457F90(CBig8 *a, CBig8 *b, CBig8 *out);
void Helper004510A0(CBig8 *a);                      // decrement

// ---- 0x004525f0 (16-word division: q = a / b, r = a % b) ----
void Func004525F0(CBig16 *a, CBig16 *b, CBig16 *q, CBig16 *r)
{
    CBig16 t = *b;
    *r = *a;
    memset(q, 0, sizeof(CBig16));
    int bits = 1;
    if (!(t.m[15] & 0x80000000)) {
        if (Helper004513A0(r, &t)) {
            int i;
            for (i = 15; i >= 0; i--) {
                if (r->m[i])
                    break;
            }
            int j = i;
            if (i >= 0) {
                for (; j >= 0; j--) {
                    if (t.m[j])
                        break;
                }
                if (i != j) {
                    bits = (i - j) << 5;
                    Helper004513E0(&t, bits);
                    bits++;
                }
            }
            while (!(t.m[15] & 0x80000000) && Helper004513A0(r, &t)) {
                Helper00451470(&t);
                bits++;
            }
            if (Helper004513A0(&t, r)) {
                do {
                    Helper004514A0(&t);
                    bits--;
                } while (Helper004513A0(&t, r));
            }
            goto done;
        }
    }
    if (Helper004513A0(&t, r)) {
        Helper004514A0(&t);
        bits = 0;
    }
done:
    {
        int shift = 0;
        while (bits) {
            shift++;
            if (!Helper004513A0(&t, r)) {
                Helper004514D0(r, &t);
                Helper004513E0(q, shift);
                shift = 0;
                q->m[0] |= 1;
            }
            Helper004514A0(&t);
            bits--;
        }
        Helper004513E0(q, shift);
    }
}

// ---- 0x00452770 (16-word remainder: r = a % b) ----
void Func00452770(CBig16 *a, CBig16 *b, register CBig16 *r)
{
    // B19R5: register r (R4 bits-after-copies still +1,
    // r-load scheduled before PUSH EBP; register home
    // should seat EBP load after its push, as orig).
    // B19R4: bits declared after the copies, as matched
    // division siblings (decl-first/assign-after was +1,
    // b-load scheduled before PUSH EBP).
    CBig16 t = *b;
    *r = *a;
    int bits = 1;
    if (!(t.m[15] & 0x80000000)) {
        if (Helper004513A0(r, &t)) {
            int i;
            for (i = 15; i >= 0; i--) {
                if (r->m[i])
                    break;
            }
            int j = i;
            if (i >= 0) {
                for (; j >= 0; j--) {
                    if (t.m[j])
                        break;
                }
                if (i != j) {
                    bits = (i - j) << 5;
                    Helper004513E0(&t, bits);
                    bits++;
                }
            }
            while (!(t.m[15] & 0x80000000) && Helper004513A0(r, &t)) {
                Helper00451470(&t);
                bits++;
            }
            if (Helper004513A0(&t, r)) {
                do {
                    Helper004514A0(&t);
                    bits--;
                } while (Helper004513A0(&t, r));
            }
        } else if (Helper004513A0(&t, r)) {
            return;
        }
    } else if (Helper004513A0(&t, r)) {
        return;
    }
    // B19R3: natural else-if + while(bits) tail (goto/body
    // do-while form was -7: merged epilogue; orig has the
    // cold greater-check block and a second epilogue).
    while (bits) {
        if (!Helper004513A0(&t, r))
            Helper004514D0(r, &t);
        Helper004514A0(&t);
        bits--;
    }
}

// ---- 0x004528c0 (8-word remainder) ----
void Func004528C0(CBig8 *a, CBig8 *b, register CBig8 *r)
{
    // B19R5: register r, as 452770 (+1, EBP load early).
    // B19R4: bits declared after the copies, as 452770.
    CBig8 t = *b;
    *r = *a;
    int bits = 1;
    if (!(t.m[7] & 0x80000000)) {
        if (Helper004512C0(r, &t)) {
            int i;
            for (i = 7; i >= 0; i--) {
                if (r->m[i])
                    break;
            }
            int j = i;
            if (i >= 0) {
                for (; j >= 0; j--) {
                    if (t.m[j])
                        break;
                }
                if (i != j) {
                    bits = (i - j) << 5;
                    Helper004511E0(&t, bits);
                    bits++;
                }
            }
            while (!(t.m[7] & 0x80000000) && Helper004512C0(r, &t)) {
                Helper00451530(&t);
                bits++;
            }
            if (Helper004512C0(&t, r)) {
                do {
                    Helper004515A0(&t);
                    bits--;
                } while (Helper004512C0(&t, r));
            }
        } else if (Helper004512C0(&t, r)) {
            return;
        }
    } else if (Helper004512C0(&t, r)) {
        return;
    }
    // B19R3: natural else-if + while(bits) tail, as 452770
    // (goto/body do-while form was -7 vs orig).
    while (bits) {
        if (!Helper004512C0(&t, r))
            Helper00451340(r, &t);
        Helper004515A0(&t);
        bits--;
    }
}

// ---- 0x00452ca0 (4-word division) ----
void Func00452CA0(CBig4 *a, CBig4 *volatile b, CBig4 *q, CBig4 *r)
{
    // B19R5: top-level volatile b pointer (R4 volatile
    // pointee left the b-load before the callee-saved
    // pushes at same size; volatile pointer load itself
    // should pin after the prologue pushes).
    CBig4 t = *(CBig4 *)b;
    *r = *a;
    memset(q, 0, sizeof(CBig4));
    int bits = 1;
    if ((int)t.m[3] >= 0) {
        if (Helper00450FF0(r, &t)) {
            int i;
            for (i = 3; i >= 0; i--) {
                if (r->m[i])
                    break;
            }
            int j = i;
            if (i >= 0) {
                for (; j >= 0; j--) {
                    if (t.m[j])
                        break;
                }
                if (i != j) {
                    bits = (i - j) << 5;
                    Helper00451720(&t, bits);
                    bits++;
                }
            }
            while ((int)t.m[3] >= 0 && Helper00450FF0(r, &t)) {
                Helper004517B0(&t);
                bits++;
            }
            if (Helper00450FF0(&t, r)) {
                do {
                    Helper00451300(&t);
                    bits--;
                } while (Helper00450FF0(&t, r));
            }
            goto done;
        }
    }
    if (Helper00450FF0(&t, r)) {
        Helper00451300(&t);
        bits = 0;
    }
done:
    {
        // B18R14: signed shift counter.
        int shift = 0;
        while (bits) {
            shift++;
            if (!Helper00450FF0(&t, r)) {
                Helper004510C0(r, &t);
                Helper00451720(q, shift);
                shift = 0;
                q->m[0] |= 1;
            }
            Helper00451300(&t);
            bits--;
        }
        Helper00451720(q, shift);
    }
}

// ---- 0x00452f60 (8-word division) ----
void Func00452F60(CBig8 *a, CBig8 *b, CBig8 *q, CBig8 *r)
{
    CBig8 t = *b;
    *r = *a;
    memset(q, 0, sizeof(CBig8));
    int bits = 1;
    if (!(t.m[7] & 0x80000000)) {
        if (Helper004512C0(r, &t)) {
            int i;
            for (i = 7; i >= 0; i--) {
                if (r->m[i])
                    break;
            }
            int j = i;
            if (i >= 0) {
                for (; j >= 0; j--) {
                    if (t.m[j])
                        break;
                }
                if (i != j) {
                    bits = (i - j) << 5;
                    Helper004511E0(&t, bits);
                    bits++;
                }
            }
            while (!(t.m[7] & 0x80000000) && Helper004512C0(r, &t)) {
                Helper00451530(&t);
                bits++;
            }
            if (Helper004512C0(&t, r)) {
                do {
                    Helper004515A0(&t);
                    bits--;
                } while (Helper004512C0(&t, r));
            }
            goto done;
        }
    }
    if (Helper004512C0(&t, r)) {
        Helper004515A0(&t);
        bits = 0;
    }
done:
    {
        int shift = 0;
        while (bits) {
            shift++;
            if (!Helper004512C0(&t, r)) {
                Helper00451340(r, &t);
                Helper004511E0(q, shift);
                shift = 0;
                q->m[0] |= 1;
            }
            Helper004515A0(&t);
            bits--;
        }
        Helper004511E0(q, shift);
    }
}

// ---- 0x004530f0 (4-word remainder) ----
void Func004530F0(CBig4 *a, CBig4 *b, register CBig4 *r)
{
    // B19R5: register r (R4 bits-after-copies +2, ESI/EDI
    // pushes early; register home should delay EDI load
    // to orig position after the b-copy loads).
    // B19R4: bits declared after the copies (decl-first
    // swapped bits/t.m[3] registers vs orig ESI/EBX, +2).
    CBig4 t = *b;
    *r = *a;
    int bits = 1;
    if ((int)t.m[3] >= 0) {
        if (Helper00450FF0(r, &t)) {
            int i;
            for (i = 3; i >= 0; i--) {
                if (r->m[i])
                    break;
            }
            int j = i;
            if (i >= 0) {
                for (; j >= 0; j--) {
                    if (t.m[j])
                        break;
                }
                if (i != j) {
                    bits = (i - j) << 5;
                    Helper00451720(&t, bits);
                    bits++;
                }
            }
            while ((int)t.m[3] >= 0 && Helper00450FF0(r, &t)) {
                Helper004517B0(&t);
                bits++;
            }
            if (Helper00450FF0(&t, r)) {
                do {
                    Helper00451300(&t);
                    bits--;
                } while (Helper00450FF0(&t, r));
            }
        } else if (Helper00450FF0(&t, r)) {
            return;
        }
    } else if (Helper00450FF0(&t, r)) {
        return;
    }
    // B19R3: natural else-if + while(bits) tail, as 452770
    // (goto/body do-while form was -6 vs orig).
    while (bits) {
        if (!Helper00450FF0(&t, r))
            Helper004510C0(r, &t);
        Helper00451300(&t);
        bits--;
    }
}

// ---- 0x00453260 (out = c - ((a * b) mod d), +d if not greater) ----
void Func00453260(CBig8 *a, CBig8 *b, CBig8 *c, CBig8 *d, CBig8 *out)
{
    CBig16 x;
    CBig16 y;
    CBig8 t;
    x.lo = *a;
    memset(&x.hi, 0, sizeof(CBig8));
    Helper00451880(&x, b);
    y.lo = *d;
    memset(&y.hi, 0, sizeof(CBig8));
    Func00452770(&x, &y, &x);
    t = x.lo;
    *out = *c;
    if (Helper004512C0(c, &t)) {
        Helper00451340(out, &t);
    } else {
        Helper00451340(out, &t);
        Helper00451180(out, d);
    }
}

// ---- 0x00453fc0 (16-word modular exponentiation) ----
void Func00453FC0(CBig8 *a, CBig8 *e, CBig8 *n, CBig8 *out)
{
    int shift;
    unsigned int i;
    unsigned int word;
    int bits;
    CBig16 x;
    CBig16 y;
    CBig16 exp;
    x.lo = *a;
    memset(&x.hi, 0, sizeof(CBig8));
    exp.lo = *e;
    memset(&exp.hi, 0, sizeof(CBig8));
    y.lo = *n;
    memset(&y.hi, 0, sizeof(CBig8));
    CBig16 r = { 1 };
    Func00452770(&x, &y, &x);
    shift = 0;
    for (i = 0; i < 8; i++) {
        word = exp.lo.m[i];
        bits = 32;
        if (word) do {
            if (word & 1) {
                if (shift) do {
                    Helper00452AA0(&x);
                    Func00452770(&x, &y, &x);
                } while (--shift);
                Helper00452B50(&r, &x, &r);
                Func00452770(&r, &y, &r);
            }
            word >>= 1;
            shift++;
            bits--;
        } while (word);
        shift += bits;
    }
    *out = r.lo;
}

// ---- 0x00454880 (4-word modular exponentiation) ----
void Func00454880(CBig4 *a, CBig4 *e, CBig4 *n, CBig4 *out)
{
    int shift;
    unsigned int i;
    unsigned int word;
    int bits;
    CBig8 x;
    CBig8 y;
    CBig8 exp;
    x.lo = *a;
    memset(&x.hi, 0, sizeof(CBig4));
    exp.lo = *e;
    memset(&exp.hi, 0, sizeof(CBig4));
    y.lo = *n;
    memset(&y.hi, 0, sizeof(CBig4));
    CBig8 r = { 1 };
    Func004528C0(&x, &y, &x);
    shift = 0;
    for (i = 0; i < 4; i++) {
        word = exp.lo.m[i];
        bits = 32;
        if (word) do {
            if (word & 1) {
                if (shift) do {
                    Helper00451620(&x);
                    Func004528C0(&x, &y, &x);
                } while (--shift);
                Helper00453390(&r, &x, &r);
                Func004528C0(&r, &y, &r);
            }
            word >>= 1;
            shift++;
            bits--;
        } while (word);
        shift += bits;
    }
    *out = r.lo;
}

// ---- extended Euclid / modular inverse variants ----
static unsigned char IsZero4(CBig4 *a)
{
    for (unsigned int i = 0; i < 4; i++) {
        if (a->m[i])
            return 0;
    }
    return 1;
}

static unsigned char IsZero8(CBig8 *a)
{
    for (unsigned int i = 0; i < 8; i++) {
        if (a->m[i])
            return 0;
    }
    return 1;
}

// ---- 0x00454240 (4-word inverse of a modulo b) ----
// Manual 3-phase rotation unroll: t-slots s0/s4/s1 rotate,
// r-slots s2/s5 alternate, q=s3. No copies; exits tail-merge.
void Func00454240(CBig4 *a, CBig4 *b, CBig4 *out)
{
    CBig4 s0;
    CBig4 s1 = { 1 };
    CBig4 s2;
    CBig4 s3;
    CBig4 s4;
    CBig4 s5;
    Func00452CA0(b, a, &s3, &s5);
    s0 = *b;
    Helper004510C0(&s0, &s3);
    s2 = *a;
phaseA:
    Func00452CA0(&s2, &s5, &s3, &s2);
    if (IsZero4(&s2)) {
        *out = s0;
        return;
    }
    Helper00452E40(&s0, &s3, &s1, b, &s4);
    Func00452CA0(&s5, &s2, &s3, &s5);
    if (IsZero4(&s5)) {
        *out = s4;
        return;
    }
    Helper00452E40(&s4, &s3, &s0, b, &s1);
    Func00452CA0(&s2, &s5, &s3, &s2);
    if (IsZero4(&s2)) {
        *out = s1;
        return;
    }
    Helper00452E40(&s1, &s3, &s4, b, &s0);
    Func00452CA0(&s5, &s2, &s3, &s5);
    if (IsZero4(&s5)) {
        *out = s0;
        return;
    }
    Helper00452E40(&s0, &s3, &s1, b, &s4);
    Func00452CA0(&s2, &s5, &s3, &s2);
    if (IsZero4(&s2)) {
        *out = s4;
        return;
    }
    Helper00452E40(&s4, &s3, &s0, b, &s1);
    Func00452CA0(&s5, &s2, &s3, &s5);
    if (IsZero4(&s5)) {
        *out = s1;
        return;
    }
    Helper00452E40(&s1, &s3, &s4, b, &s0);
    goto phaseA;
}

// ---- 0x00454580 (8-word inverse) ----
void Func00454580(CBig8 *a, volatile CBig8 *out)
{
    // B19R5: volatile out pointee (decl-order/init doses
    // inert at -73; orig keeps separate exit copies,
    // volatile out loads should block exit-copy merging).
    // B19R4: declarations reversed to orig frame slots
    // (s2,s1,s3,s5,s0,s4 ascending; volatile/full/plain s1
    // init all inert at 686/759, slot order is the lever).
    CBig8 s4;
    CBig8 s0;
    CBig8 s5;
    CBig8 s3;
    CBig8 s1 = { 1, 0, 0, 0, 0, 0, 0, 0 };
    CBig8 s2;
    Func00453EF0(a, &s2);
    Func00452F60(a, &s2, &s3, &s5);
    if (IsZero8(&s5)) {
        *(CBig8 *)out = s1;
        return;
    }
    s0 = *a;
    Helper00451340(&s0, &s3);
phaseA:
    Func00452F60(&s2, &s5, &s3, &s2);
    if (IsZero8(&s2)) {
        *(CBig8 *)out = s0;
        return;
    }
    Func00453260(&s0, &s3, &s1, a, &s4);
    Func00452F60(&s5, &s2, &s3, &s5);
    if (IsZero8(&s5)) {
        *(CBig8 *)out = s4;
        return;
    }
    Func00453260(&s4, &s3, &s0, a, &s1);
    Func00452F60(&s2, &s5, &s3, &s2);
    if (IsZero8(&s2)) {
        *(CBig8 *)out = s1;
        return;
    }
    Func00453260(&s1, &s3, &s4, a, &s0);
    Func00452F60(&s5, &s2, &s3, &s5);
    if (IsZero8(&s5)) {
        *(CBig8 *)out = s0;
        return;
    }
    Func00453260(&s0, &s3, &s1, a, &s4);
    Func00452F60(&s2, &s5, &s3, &s2);
    if (IsZero8(&s2)) {
        *(CBig8 *)out = s4;
        return;
    }
    Func00453260(&s4, &s3, &s0, a, &s1);
    Func00452F60(&s5, &s2, &s3, &s5);
    if (IsZero8(&s5)) {
        *(CBig8 *)out = s1;
        return;
    }
    Func00453260(&s1, &s3, &s4, a, &s0);
    goto phaseA;
}

// ---- 0x00454a20 (8-word inverse of a modulo b) ----
void Func00454A20(CBig8 *a, CBig8 *b, CBig8 *out)
{
    CBig8 s1 = { 1 };
    CBig8 s3;
    CBig8 s2;
    CBig8 s5;
    CBig8 s0;
    CBig8 s4;
    Func00452F60(b, a, &s3, &s5);
    s0 = *b;
    Helper00451340(&s0, &s3);
    s2 = *a;
phaseA:
    Func00452F60(&s2, &s5, &s3, &s2);
    if (IsZero8(&s2)) {
        *out = s0;
        return;
    }
    Func00453260(&s0, &s3, &s1, b, &s4);
    Func00452F60(&s5, &s2, &s3, &s5);
    if (IsZero8(&s5)) {
        *out = s4;
        return;
    }
    Func00453260(&s4, &s3, &s0, b, &s1);
    Func00452F60(&s2, &s5, &s3, &s2);
    if (IsZero8(&s2)) {
        *out = s1;
        return;
    }
    Func00453260(&s1, &s3, &s4, b, &s0);
    Func00452F60(&s5, &s2, &s3, &s5);
    if (IsZero8(&s5)) {
        *out = s0;
        return;
    }
    Func00453260(&s0, &s3, &s1, b, &s4);
    Func00452F60(&s2, &s5, &s3, &s2);
    if (IsZero8(&s2)) {
        *out = s4;
        return;
    }
    Func00453260(&s4, &s3, &s0, b, &s1);
    Func00452F60(&s5, &s2, &s3, &s5);
    if (IsZero8(&s5)) {
        *out = s1;
        return;
    }
    Func00453260(&s1, &s3, &s4, b, &s0);
    goto phaseA;
}

// ---- 0x00454cd0 (4-word inverse) ----
void Func00454CD0(CBig4 *a, CBig4 *out)
{
    // B19R5: matched-twin 454240 declaration order/shape
    // (R4 reversed-to-slots still +5; twin-copy lever).
    CBig4 s0;
    CBig4 s1 = { 1 };
    CBig4 s2;
    CBig4 s3;
    CBig4 s4;
    CBig4 s5;
    Helper004544E0(a, &s2);
    Func00452CA0(a, &s2, &s3, &s5);
    if (IsZero4(&s5)) {
        *out = s1;
        return;
    }
    s0 = *a;
    Helper004510C0(&s0, &s3);
phaseA:
    Func00452CA0(&s2, &s5, &s3, &s2);
    if (IsZero4(&s2)) {
        *out = s0;
        return;
    }
    Helper00452E40(&s0, &s3, &s1, a, &s4);
    Func00452CA0(&s5, &s2, &s3, &s5);
    if (IsZero4(&s5)) {
        *out = s4;
        return;
    }
    Helper00452E40(&s4, &s3, &s0, a, &s1);
    Func00452CA0(&s2, &s5, &s3, &s2);
    if (IsZero4(&s2)) {
        *out = s1;
        return;
    }
    Helper00452E40(&s1, &s3, &s4, a, &s0);
    Func00452CA0(&s5, &s2, &s3, &s5);
    if (IsZero4(&s5)) {
        *out = s0;
        return;
    }
    Helper00452E40(&s0, &s3, &s1, a, &s4);
    Func00452CA0(&s2, &s5, &s3, &s2);
    if (IsZero4(&s2)) {
        *out = s4;
        return;
    }
    Helper00452E40(&s4, &s3, &s0, a, &s1);
    Func00452CA0(&s5, &s2, &s3, &s5);
    if (IsZero4(&s5)) {
        *out = s1;
        return;
    }
    Helper00452E40(&s1, &s3, &s4, a, &s0);
    goto phaseA;
}

// ---- 0x004572d0 (RSA CRT private exponentiation) ----
// Params re-derived from asm + callers 0x00457f90/0x00458000:
// out, in (8-word), d (8-word private exponent), p, q, qinv
// (= p^-1 mod q, set up at 0x00458060 m_124), then four unused
// 4-word params (m_d4/m_e4/m_104/m_114 at the call sites).
// m1 = (in mod p) ^ (d mod (p-1)) mod p
// m2 = (in mod q) ^ (d mod (q-1)) mod q
// out = m1 + p * (((m2 - m1) * qinv) mod q)
void Func004572D0(CBig4 *out, CBig8 *in, CBig8 *d, CBig4 *p,
                  CBig4 *q, CBig4 *qinv, CBig4 *, CBig4 *, CBig4 *,
                  CBig4 *)
{
    CBig4 a1;
    CBig4 a2;
    CBig4 m1;
    CBig8 x2;
    CBig8 x1;
    CBig4 m2;
    CBig8 y1;
    CBig8 y2;
    CBig8 t;
    CBig8 tmp1;
    CBig8 tmp2;
    x1.lo = *p;
    memset(&x1.hi, 0, sizeof(CBig4));
    Helper004510A0(&x1);
    Func004528C0(d, &x1, &x1);
    a1 = x1.lo;
    y1.lo = *p;
    memset(&y1.hi, 0, sizeof(CBig4));
    Func004528C0(in, &y1, &tmp1);
    a2 = tmp1.lo;
    Func00454880(&a2, &a1, p, &m1);
    x2.lo = *q;
    memset(&x2.hi, 0, sizeof(CBig4));
    Helper004510A0(&x2);
    Func004528C0(d, &x2, &x2);
    a2 = x2.lo;
    y2.lo = *q;
    memset(&y2.hi, 0, sizeof(CBig4));
    Func004528C0(in, &y2, &tmp2);
    a1 = tmp2.lo;
    Func00454880(&a1, &a2, q, &m2);
    if (Helper00450FF0(&m2, &m1)) {
        Helper004510C0(&m2, &m1);
    } else {
        Helper004510C0(&m2, &m1);
        Helper00451120(&m2, q);
    }
    Helper00452530(&m2, qinv, out);
    Func004528C0((CBig8 *)out, &y2, (CBig8 *)out);
    Helper00452A10((CBig8 *)out, &y1);
    t.lo = m1;
    memset(&t.hi, 0, sizeof(CBig4));
    Helper00451180((CBig8 *)out, &t);
}

// ---- 0x004576d0 (Miller-Rabin primality test, 4-word) ----
extern unsigned short g_004BA788[];

unsigned char Func004576D0(CBig4 *p, int rounds)
{
    CBig4 t;
    CBig4 exp;
    CBig4 one;
    CBig4 pm1;
    CBig4 base;
    CBig4 r;
    CBig8 sq;
    CBig8 p8;
    int shift;
    unsigned int j;
    // B19R4: unsigned offset (orig cmp esi,0x200 / jc) and
    // trial-division arg order p % t (orig pushes &t,&t,p;
    // split increments alone were inert at +4).
    for (unsigned int off = 0; off < 0x200; ) {
        t.m[0] = *(unsigned short *)((char *)g_004BA788 + off);
        t.m[1] = 0;
        t.m[2] = 0;
        t.m[3] = 0;
        off += 2;
        Func004530F0(p, &t, &t);
        if (IsZero4(&t))
            return 0;
        off += 2;
    }
    exp = *p;
    Helper00451030(&exp);
    pm1 = exp;
    shift = 0;
    while (!(exp.m[0] & 1)) {
        Helper00451300(&exp);
        shift++;
    }
    memset(&one, 0, sizeof(one));
    one.m[0] = 1;
    p8.lo = *p;
    memset(&p8.hi, 0, sizeof(CBig4));
    while (rounds) {
        rounds--;
        for (int i = 0; i < 4; i++)
            base.m[i] = Helper0045AF90();
        Func004530F0(&base, p, &base);
        Func00454880(&base, &exp, p, &r);
        if (memcmp(&one, &r, sizeof(r)) == 0)
            continue;
        if (memcmp(&pm1, &r, sizeof(r)) == 0)
            continue;
        // B19R5: decrement-first do-while (orig DEC EBP
        // then CMP/JA tail; for-loop form is +20 with the
        // R4 trial-division fixes in place).
        j = shift;
        if (j > 1) do {
            if (memcmp(&pm1, &r, sizeof(r)) == 0)
                goto next;
            Helper00452530(&r, &r, (CBig4 *)&sq);
            Func004528C0(&sq, &p8, &sq);
            r = sq.lo;
            if (memcmp(&one, &r, sizeof(r)) == 0)
                return 0;
        } while (--j > 1);
        if (memcmp(&pm1, &r, sizeof(r)) != 0)
            return 0;
    next:;
    }
    return 1;
}

// ---- 0x00458060 (RSA key setup from two primes) ----
struct CUnk00458060 {
    char _pad[0x20];
    CBig4 m_20;
    CBig4 m_30;
    CBig4 m_40;
    CBig4 m_50;
    CBig4 m_60;
    CBig4 m_70;
    unsigned char m_80;
    char _pad2[3];
    CBig4 m_84;
    char _pad3[0xa4 - 0x94];
    CBig4 m_a4;
    CBig4 m_b4;
    CBig4 m_c4;
    CBig4 m_d4;
    CBig4 m_e4;
    CBig4 m_f4;
    CBig4 m_104;
    CBig4 m_114;
    CBig4 m_124;
    void Wrap(CBig4 *a, CBig4 *b);
};

void CUnk00458060::Wrap(CBig4 *a, CBig4 *b)
{
    m_80 = 1;
    if (Helper00450FF0(a, b)) {
        m_f4 = *a;
        m_c4 = *b;
    } else {
        m_c4 = *a;
        m_f4 = *b;
    }
    CBig4 x = m_c4;
    Helper00451030(&x);
    CBig4 y = m_f4;
    Helper00451030(&y);
    Helper00452530(&x, &y, &m_a4);
    Func00454160((CBig8 *)&m_a4, (CBig8 *)this);
    Helper00457600((CBig8 *)this, (CBig8 *)&m_a4, (CBig8 *)&m_84);
    Func00454240(&m_c4, &m_f4, &m_124);
    Helper00452530(&m_c4, &m_f4, &m_20);
    Func00457200((CBig8 *)&m_20, (CBig8 *)&m_40);
    Func00453EF0((CBig8 *)&m_20, (CBig8 *)&m_60);
    Func00457610(&m_c4, &m_d4);
    Helper004544E0(&m_c4, &m_e4);
    Func00457610(&m_f4, &m_104);
    Helper004544E0(&m_f4, &m_114);
}

// ---- RakPeer shared types ----
#pragma pack(push, 1)
struct CId38 {
    unsigned int m_0;
    unsigned short m_4;
    unsigned char Equal(CId38 *other);      // 0x0044eec0
    unsigned char NotEqual(CId38 *other);   // 0x0044eef0
};
#pragma pack(pop)

extern CId38 g_004CAC3C;                    // UNASSIGNED_SYSTEM_ADDRESS
extern double g_004B26F0;
extern int g_004FC470;
extern char g_004E4838[][96];

struct CBit38W2 { void Write2(char *data, unsigned char len); }; /* R132 uchar-len clone */
struct CBit38 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    unsigned char m_10;
    char _pad[0x114 - 0x11];
    CBit38();
    CBit38(int size);
    CBit38(char *data, int len, unsigned char copy);
    ~CBit38();
    void Write(char *data, int bits, int a);        // 0x0044df40
    void Write2(char *data, int len);               // 0x0044dff0
    void WriteC(char *data, int bits, int a);       // 0x0044e080
    unsigned char Read(unsigned short *out, int bits, int a);
    unsigned char ReadC(int *out, int bits, int a); // 0x0044db30
    void IgnoreBits(int bits);                      // 0x0044dd00
    void Reset();                                   // 0x0044d9e0
    void Method0044D9D0();                          // 0x0044d9d0
};

extern void Helper0044E570(char *data, int len, CBit38 *bs);

struct CPlugin38 {
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual void V03(void *peer);
    virtual int V04(void *peer, void *packet);
    virtual void V05(void *peer);
    virtual void V06(void *peer, CId38 id);
    virtual void V07(char *data, int bits, CId38 id);
};

struct CPluginSend38 {
    virtual void V00(char *data, int bits, int prio, int rel,
                     int channel, CId38 id);
};

struct CReliability38 {
    char _pad[0x730];
    void Send(char *data, int bits, int prio, int rel, int channel,
              int a, int b, __int64 time);          // 0x0045d290
    void Reset(int a);                              // 0x00460a40
    void Method0045B1C0(int a);                     // 0x0045b1c0
    void Method0045B1D0(int a);                     // 0x0045b1d0
    void Method0045B030(int a);                     // 0x0045b030
};

#pragma pack(push, 1)
struct CRemote38 {
    unsigned char m_0;
    CId38 m_1;
    CId38 m_7;
    char _pad[3];
    CReliability38 m_10;
    char _pad2[0x748 - 0x740];
    unsigned char m_748;
    char _pad3[0x750 - 0x749];
    char m_750[0x24];
    int m_774;
    unsigned short m_778;
    char _pad4[2];
    int m_77c;
    int m_780;
    CBit38 m_784;
    int m_898;
    char m_89c[0x10];
    unsigned char m_8ac;
    char _pad5[3];
    char m_8b0[0x400];
    int m_cb0;
    unsigned char m_cb4;
    unsigned char m_cb5;
    unsigned char m_cb6;
    char _pad6[1];
    CRemote38();
    ~CRemote38();
};
#pragma pack(pop)

struct CVec38 {
    void **m_0;
    unsigned int m_4;
    unsigned int m_8;
    CVec38() throw();
    ~CVec38();
    void Resize(unsigned int n);                    // 0x0045c920
};

struct CMutex38 {
    char _pad[0x18];
    CMutex38();
    ~CMutex38();
    void Lock();                                    // 0x004629a0
    void Unlock();                                  // 0x004629b0
};

struct CMap38 {
    char _pad[0xc];
    CMap38() throw();
    ~CMap38();
    void Erase(CId38 *id);                          // 0x00453eb0
    void Method00453E30(unsigned int *index, CId38 *id); // 0x00453e30
    void Clear();                                   // 0x00462ef0
};

struct CSub450990 {
    char _pad[0x18];
    int m_18[0x100];
    int m_418;
    int m_41c;
    int m_420;
    int m_424;
    int m_428;
    int m_42c;
    CSub450990();
    ~CSub450990();
};

struct CSub450B90 {
    char _pad[0x18];
    CSub450B90();
    ~CSub450B90();
    void *Method00450C40();                         // 0x00450c40
    void Method00450C80();                          // 0x00450c80
};

struct CSub460A60 {
    char _pad[0x400];
    CSub460A60();
    ~CSub460A60();
    unsigned char Method00460AC0(int a);
    void *Method00460AB0(int a);
};

// B19R12: plain pad member restored (R11 nontrivial
// member subobject made VC7.1 refuse the forceinline
// ctor, emitting an out-of-line ctor call instead of
// the inlined zeroing, obj 866 vs orig 1024).
struct CSub4522A0 {
    char _pad[0x80];
    unsigned char m_80;
    char _pad2[3];
    unsigned int m_84[8];
    char _pad3[0xc4 - 0xa4];
    unsigned int m_c4[4];
    char _pad4[0xf4 - 0xd4];
    unsigned int m_f4[4];
    char _pad5[0x124 - 0x104];
    unsigned int m_124[4];
    CSub4522A0();
    ~CSub4522A0();
    void Clear();
    void Wrap(CBig4 *a, CBig4 *b);                  // 0x00458060
    void Method00457F90(CBig8 *a, CBig8 *out);      // 0x00457f90
};

// Member clone with undefined ctor/dtor: the inline definitions
// below (for the 0x004583f0 local) otherwise let VC7.1 eliminate
// the empty member dtor from the matched RakPeer dtor 0x00458230.
struct CSub4522A0M {
    char _pad[0x134];
    CSub4522A0M() throw();
    ~CSub4522A0M() throw();
};

struct CList38 {
    char _pad[0x18];
    CList38();
    ~CList38();
    void *Head();                                   // 0x00450e60
    void Next();                                    // 0x00450e80
    void Clear();                                   // 0x00450ea0
    void *Alloc();                                  // 0x00450e00
    void Push();                                    // 0x00450e40 /* R80 no-arg */
};

struct CQueue38 {
    void **m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    CQueue38();
    ~CQueue38();
    void Push(void **p);                            // 0x0044e2a0
    __forceinline unsigned int Size()
    {
        if (m_4 <= m_8)
            return m_8 - m_4;
        return m_c - m_4 + m_8;
    }
    __forceinline void *Pop()
    {
        /* B20R76: preincrement in the wrap test (Receive
           obj 360 vs orig 362, -2; orig inc edi / mov
           eax,edi / cmp eax,ecx / mov [ebp+4],edi --
           the mov eax,edi copy is exactly the missing
           2 bytes. Separate m_4++ then if (m_4 == m_c)
           lets VC cmp the edi range directly and skip
           materializing the incremented value in eax;
           ++m_4 as the compared expression keeps both
           ranges. Pop's only caller is Receive.
           Confirm: obj 362; refute: still 360). */
        register const unsigned int cap38 = m_c; /* R143: capacity claimant in Pop (orig mov ecx,[ebp+0xc] 457d3b before inc edi, held across cmp eax,ecx 457d41 to wrap-arm mov edi,[edx+ecx*4-4] 457d59; m_c anonymous in compare+index in every dose, obj 350 merged vs orig 362 two Head sites). Confirm obj toward 362, ecx=m_c before inc, two Head sites; refute inert 350 or cap spills/reloads. */
        if (++m_4 == cap38)
            m_4 = 0;
        // B19R11: wrap arm first (orig jne to the normal
        // m_0[m_4-1] arm, fallthrough m_0[m_c-1] with
        // ecx=m_c; m_4-first gave je + eax index, +3).
        // B20R11F: volatile reload of m_4 in the wrap
        // test (Receive obj -2; orig reloads eax=[ebp+4]
        // after the conditional m_4=0 store and tests
        // that, while the split m_4++ form lets VC test
        // the register copy and skip the reload --
        // volatile read should restore it. Pop is used
        // only by Receive 0x457ca0.)
        if (!*(volatile unsigned int *)&m_4)
            return m_0[cap38 - 1];
        return m_0[m_4 - 1];
    }
    // B19R9: At returns a reference (upstream Queue
    // operator[] shape; orig lea eax,[ecx+eax*4] / mov
    // eax,[eax] in both wrap arms, value return gave
    // scaled loads, -4 in Disconnect 0x457a30).
    __forceinline void *&At(unsigned int i)
    {
        if (m_4 + i >= m_c)
            return m_0[m_4 + i - m_c];
        return m_0[m_4 + i];
    }
    __forceinline void Clear()
    {
        if (m_c) {
            if (m_c > 0x20) {
                Helper004A1368(m_0);
                m_c = 0;
            }
            m_4 = 0;
            m_8 = 0;
        }
    }
};

struct CBan38 {
    char *m_0;
    unsigned int m_4;
};

#pragma pack(push, 1)
struct CPacket38 {
    unsigned short m_0;
    CId38 m_2;
    int m_8;
    int m_c;
    char *m_10;
};
#pragma pack(pop)

struct CGlobal38 {
    char *Method00462B20(char *s);
    void Method00462CE0(int s, char *data, int len, char *host, int port);
};
extern CGlobal38 g_004F6331;

struct CRakBase38 {
    virtual ~CRakBase38() {}
    virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06();
    virtual void V07(); virtual void V08(); virtual void V09();
    virtual unsigned char V10();                    // IsActive
    virtual void V11();
    virtual unsigned char V12(CBit38 *bs, int prio, int rel,
                              int channel, CId38 id,
                              unsigned char broadcast);
    virtual void V13(); virtual void V14();
    virtual void V15(void *packet);                 // DeallocatePacket
    virtual void V16(); virtual void V17(); virtual void V18();
    virtual void V19(); virtual void V20(); virtual void V21();
    virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30();
    virtual void V31(); virtual void V32(); virtual void V33();
    virtual void V34(); virtual void V35(); virtual void V36();
    virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42();
    virtual void V43(); virtual void V44(); virtual void V45();
    virtual void V46();
    virtual void V47(char *host, int port, CId38 *out);
};

struct CRak38 : CRakBase38 {
    unsigned char m_4;
    unsigned char m_5;
    unsigned char m_6;
    char _pad[1];
    unsigned short m_8;
    unsigned short m_a;
    CBit38 m_c;
    CBit38 m_120;
    CId38 m_234;
    char m_23a[0x100];
    unsigned char m_33a;
    char _pad3[1];
    CRemote38 *m_33c;
    CMap38 m_340;
    CMutex38 m_34c[1];
    char _pad4[0x368 - 0x364];
    int m_368;
    int m_36c;
    char _pad5[0x37c - 0x370];
    CMutex38 m_37c;
    CMutex38 m_394;
    CVec38 m_3ac;
    CVec38 m_3b8;
    CSub450990 m_3c4;
    CSub450B90 m_7f4;
    CSub460A60 m_80c;
    int m_c0c;
    unsigned char m_c10;
    char _pad7[0xc18 - 0xc11];
    int m_c18;
    char _pad8[0xc27 - 0xc1c];
    unsigned char m_c27;
    CRemote38 *m_c28;
    char _pad9[0xc30 - 0xc2c];
    double m_c30;
    unsigned short m_c38;
    unsigned short m_c3a;
    CSub4522A0M m_c3c;
    int m_d70;
    char m_d74[0x20];
    unsigned char m_d94;
    unsigned char m_d95;
    char _pad10[0xdd0 - 0xd96];
    CList38 m_dd0;
    CQueue38 m_de8;

    CRak38();
    ~CRak38();
    int Method004538A0(CId38 id, unsigned char a);
    CRemote38 *Method00453950(CId38 id, unsigned char a, unsigned char b);
    unsigned char Method00453AC0(char *data, int bits, int prio, int rel,
                                 char channel, CId38 id,
                                 unsigned char broadcast, int a,
                                 __int64 time);
    void Method00452170(char *data, int bits, int prio, int rel,
                        int channel, CId38 id, unsigned char broadcast,
                        int a);
    void Method00455DC0(char *data, CId38 id);
    void Method00450870(char *data, int len, CId38 id);
    void Method004508E0();
    void Method00451B50();
    void Method00452200();
    void Method00452240();
    void Method00451D20(char *host, int port, char *data, int len);
    unsigned char Method00451FD0(char *data, int len, CId38 id);
    unsigned char Method00453750(char *ip);
    unsigned char Method004551A0(char *data, char *data2, int bits,
                                 int prio, int rel, int channel, CId38 id,
                                 unsigned char broadcast,
                                 unsigned char flag, int extra,
                                 __int64 time);
    void Method004558C0(CRemote38 *remote, CBig4 *key,
                        unsigned char flag);
    void Method00455B00(CId38 id, unsigned char a, int b);
    CRemote38 *Method00455C60(CId38 id, int state);
    // B19R10: spare dword sits between id and broadcast
    // (orig id loads at esp+0x150/0x158, broadcast byte
    // still at +0x15c; a-before-id put id +4 too high,
    // the only 2 diff bytes). New mangling row needed.
    unsigned char Method00455EC0(char *data, char *data2, int bits,
                                 int prio, int rel, int channel,
                                 CId38 id, int a,
                                 unsigned char broadcast,
                                 int flag, __int64 time);
    void Method004560F0(CId38 id);
    void Method00456240(CId38 id, unsigned char broadcast);
    void Method004564D0(CId38 id, unsigned char a, unsigned char b,
                        char c);
    void Method00457A30(unsigned int a, unsigned int b);
    void *Method00457CA0();
    void Method004583F0(CRemote38 *remote, char *packet);
};

extern void Helper00463580();
extern void Helper004635F0();
extern void Helper00463750();
extern void Helper00463790();

// ---- 0x00454fa0 (RakPeer ctor) ----
CRak38::CRak38()
{
    Helper00463580();
    Helper00463750();
    m_d95 = 0;
    memset(m_3c4.m_18, 0, sizeof(m_3c4.m_18));
    m_3c4.m_42c = 0;
    m_3c4.m_428 = 0;
    m_3c4.m_424 = 0;
    m_3c4.m_420 = 0;
    m_3c4.m_418 = 0;
    m_3c4.m_41c = 0;
    m_c0c = 0x240;
    m_c10 = 0;
    // B19R4: named double local loaded here, stored below
    // m_234 (R3 volatile store alone let FLD sink to just
    // before FSTP, after the m_4 store; live local should
    // hoist FLD ahead of the volatile m_4 store).
    double c30 = g_004B26F0;
    // B19R3: m_c30 volatile assignment moved below m_234
    // (R2 volatile m_a/m_8 still let FSTP schedule between
    // them; volatile FSTP pins after the volatile word
    // stores, FLD should still hoist ahead of m_4).
    // B19: volatile byte store pins m_4=1 right after the FLD,
    // before the m_a/m_8 word stores (orig order).
    *(volatile unsigned char *)&m_4 = 1;
    // B19R2: volatile dose extended to m_a/m_8 (R1 m_4-only
    // inert: non-volatile word stores still scheduled first).
    *(volatile unsigned short *)&m_a = 0;
    *(volatile unsigned short *)&m_8 = 0;
    m_33c = 0;
    m_36c = 0;
    m_368 = 0;
    m_5 = 0;
    m_6 = 0;
    m_c18 = -1;
    // B19R5: volatile m_234 stores (R4 named double local
    // still let volatile FSTP schedule before the plain
    // m_234 word store; volatile/volatile cannot reorder,
    // FSTP should sink to orig slot after both stores).
    *(volatile unsigned int *)&m_234.m_0 = g_004CAC3C.m_0;
    *(volatile unsigned short *)&m_234.m_4 = g_004CAC3C.m_4;
    *(volatile double *)&m_c30 = c30;
    *(char *)((char *)this + 0xdc4) = 0;
    m_c27 = 0;
    m_33a = 0;
    m_c28 = 0;
    *(int *)((char *)this + 0xdc8) = 0;
    *(int *)((char *)this + 0xdcc) = 0;
    m_c38 = 0;
    m_c3a = 0;
}

// ---- 0x00458230 (RakPeer dtor) ----
CRak38::~CRak38()
{
    Method00451B50();
    Method00457A30(0, 0);
    Helper004635F0();
    Helper00463790();
}

// ---- 0x00451d20 (send raw datagram to host) ----
void CRak38::Method00451D20(char *host, int port, char *data, int len)
{
    if (!V10())
        return;
    if (!host)
        return;
    if (host[0] < '0' || host[0] > '2')
        host = g_004F6331.Method00462B20(host);
    CId38 id;
    V47(host, port, &id);
    CBit38 bs;
    struct {
        unsigned char m_0;
        char _pad[3];
    } b;
    b.m_0 = 0x37;
    bs.Write((char *)&b, 8, 1);
    if (len > 0) {
        bs.Write2(data, len);
    } else {
        b.m_0 = 0;
        bs.Write((char *)&b, 8, 1);
    }
    for (unsigned int i = 0; i < m_3b8.m_4; i++) {
        ((CPlugin38 **)m_3b8.m_0)[i]->V07(bs.m_c, bs.m_0, id);
    }
    g_004F6331.Method00462CE0(m_c18, bs.m_c, (bs.m_0 + 7) >> 3, host,
                              port);
}

// ---- 0x00451fd0 (dispatch RPC packet) ----
#pragma pack(push, 1)
struct CRpc38 {
    void *m_0;
    int m_4;
    CId38 m_8;
    void *m_e;
    // B19R12: trailing pad dword (orig frame/rpc/bs
    // slots all sit 4 lower than obj; R11 volatile
    // dummy local was slot-merged away, frame still -4).
    int m_12;
};
#pragma pack(pop)

/* R86: register hint on the data parameter itself
   (orig push ebx/esi/edi, mov edi,[data], cmp byte
   [edi],0x28, mov edi,eax for fn; register hints were
   only ever on locals idx/onStack/buf/fn B20R43-R85,
   and param reassignment R81 still splits the early
   data subrange into ebx at +0x24 before idx claims
   bl. Hinting the param range itself should seat the
   whole entry-to-exit range in the remaining
   callee-saved register, edi, idx/onStack holding
   ebx and this/buf esi. Minimal non-EH axis, mangling
   unchanged. Confirm: +0x24 mov edi,[data];
   refute: data stays ebx or a slot store appears). */
/* B20R91: data parameter plain again, register
   keyword dropped only (orig 451ff6 mov edi,[data]
   after push ebx/esi/edi, cmp byte [edi],0x28,
   idx/onStack bl, self/buf esi, fn mov edi,eax;
   obj seats data ebx at +0x24). Plain data was
   last tried R81-R85, before register lenCopy
   R87, register self R88 and register buf R89
   completed the ebx/esi claimant set; register
   data R86 onward may itself claim ebx as first
   allocatable ahead of idx/onStack. With those
   three claimants kept, a plain param range
   should color after them to edi. Single-token
   change, no decl order/frame/EH/signature
   change. Confirm: +0x24 mov edi,[data];
   refute: data stays ebx). */
unsigned char CRak38::Method00451FD0(char *data, int len,
                                     CId38 id)
{
    /* B20R31: asm-faithful rewrite. Orig calls IgnoreBits(8)
       then, if data[0]=='(' (cmp byte [edi],0x28), IgnoreBits
       (0x28) -- not one merged ternary call; no first/idR/lenR
       caches (id copied dword+word into rpc.m_8, len read
       straight from its slot); rpc declared before bs (rpc
       slot above bs); diff/buf/onStack plain locals, onStack
       reusing idx's bl (xor bl,bl before alloca test). */
    CRpc38 rpc;
    /* B20R36: fn declared register at the top and data
       used directly, no p (orig push ebx/esi/edi then
       mov edi,[data], idx/onStack in bl, this in esi,
       fn later mov edi,eax reusing data's edi; a top
       register fn should pre-color edi for the
       data/fn coalesced range and leave ebx/bl for
       idx. rpc.m_8 stored before rpc.m_e: orig id
       dword store before the IgnoreBits(8) push,
       m_e and id word stores after the bs lea). */
    struct CRpcFn38 { void *m_0; void (*m_4)(CRpc38 *);
        __forceinline void Call(CRpc38 *r) { m_4(r); } }; /* B20R107: dummy-helper inline fn call (orig data/fn EDI mov edi,[data] 0x451ff6, mov edi,eax 0x452091, call [edi+4] both sites; obj data EBX +0x24 thru ~60 doses). Confirm mov edi,[data] entry; refute data stays EBX. */
    /* B20R43: register trio declared in orig push order
       ebx/esi/edi -- idx (bl, reused as onStack xor bl,bl),
       buf (esi, coalescing with this which dies before buf
       is born), fn (edi, coalescing with p/data which dies
       at the '(' cmp); idx-only register B20R42 still seated
       p in ebx at +0x24, declaring all three coalescing
       chains up front should color idx=ebx, buf=esi,
       fn/p=edi as orig. */
    /* B20R44: register trio with data param used
       directly, no p local (orig push ebx/esi/edi then
       mov edi,[data], push 0/push len/mov esi,ecx/
       push edi bs ctor, cmp byte [edi],0x28, fn later
       mov edi,eax -- data/fn coalesce in edi, idx/bl
       ebx, this/buf esi; trio+p B20R43 still seated
       p in ebx at +0x24, fn-only+data-direct B20R36
       predates the trio -- a p local born before bs
       claims ebx ahead of idx, the param range should
       color after the trio locals to edi). */
    /* B20R45: idx-only register, no init (orig push
       ebx/esi/edi, mov edi,[data], idx born in bl from
       Method00460AC0's al and reused xor bl,bl as
       onStack, buf reusing esi, fn reusing edi; trio
       B20R44 still seated data in ebx at +0x24 -- the
       buf/fn register decls plus idx=0 init at the top
       claim ranges ahead of data, idx alone with its
       first def at the call should leave data to edi). */
    /* B20R46: register idx+buf pair, fn plain (orig
       push ebx/esi/edi, mov edi,[data], idx/bl born from
       Method00460AC0 al and reused xor bl,bl as onStack,
       buf reusing esi after this dies, fn mov edi,eax
       reusing data's edi; idx-only B20R45 and full trio
       B20R44 both seated data in ebx at +0x24 -- buf
       register pre-colors the esi chain without fn's
       declaration competing for edi, leaving data/fn
       to coalesce in edi). */
    /* B20R52: buf plain, fn register below (orig push
       ebx/esi/edi, mov edi,[data], idx/onStack bl, buf
       reusing esi after this dies, fn mov edi,eax
       reusing data's edi; register buf with plain fn
       B20R50/B20R51 still seated data in ebx at +0x24
       -- fn as the register pointer claims edi for the
       data/fn coalesced range while idx+onStack claim
       ebx, buf plain still coalesces into esi). */
    /* B20R74: register buf with coalesced plain fn
       (orig push ebx/esi/edi, mov edi,[data], idx/onStack
       bl, buf esi, fn edi; plain buf + plain coalesced fn
       B20R73 still seated data ebx at +0x24 -- register buf
       was only tried with separate fn B20R46-R51, claiming
       the esi chain up front may leave ebx to idx/onStack
       and edi to data/fn). */
    /* B20R50: idx and onStack are two separate register
       byte variables, p plain (orig push ebx/esi/edi,
       mov edi,[data], idx in bl from Method00460AC0 al,
       cmp bl,0xff, later xor bl,bl / mov bl,1 / test
       bl,bl for the alloca flag, buf reusing esi, fn
       mov edi,eax reusing data's edi; single idx reused
       as onStack with register p B20R49 still seated p
       in ebx at +0x24 -- two non-overlapping register
       byte ranges coalesce into bl and claim ebx ahead
       of the plain p range, leaving p/fn to edi). */
    /* B20R51: no p local, data param used directly with
       the two separate register bytes idx/onStack kept
       (orig mov edi,[data] after push ebx/esi/edi, bs
       ctor push edi, cmp byte [edi],0x28, idx/onStack
       in bl, buf reusing esi, fn mov edi,eax reusing
       data's edi; plain p with two register bytes
       B20R50 still seated data in ebx at +0x24 -- the
       p range born before bs claims ebx ahead of idx,
       the param range itself should color to edi once
       idx+onStack claim ebx). */
    /* B20R54: named len copy loaded before bs ctor
       (orig mov eax,[len] before push ebx/esi/edi,
       then mov edi,[data], push 0/push eax/mov esi,ecx/
       push edi; obj loads data into ebx at +0x24 ahead
       of the pushes -- a len temp born first claims the
       eax load slot and leaves data to edi; register
       decl shuffles B20R43-R52 all inert at +0x24) */
    /* R146: lenCopy deleted, len passed direct to bs ctor below (lenCopy register R87/direct-init R136/plain R143 never deleted; orig mov eax,[len]/mov edi,[data] 0x451ff0/f6 no len copy, obj417 vs orig404). Confirm shrink toward404 mov edi,[data]; refute inert417/data ebx. */
    /* B20R72: fn is the same variable as data, declared
       after lenCopy (orig mov edi,[data] after the
       pushes, cmp byte [edi],0x28, later mov edi,eax
       for fn; every prior dose kept data and fn as
       separate ranges, so data colored ebx -- dead
       before idx claims bl -- while fn took edi. One
       variable live entry-to-exit overlaps idx/onStack
       (bl=ebx) and this/buf (esi), leaving only edi
       for both the data and fn values). */
    /* B20R73: fn plain, still the same variable as data
       (orig push ebx/esi/edi, mov edi,[data], cmp byte
       [edi],0x28, mov edi,eax for fn, idx/onStack bl,
       buf esi; register fn B20R72 still mismatched at
       +0x24 prologue -- the register keyword on the
       coalesced data/fn range may claim ebx as first
       allocatable ahead of idx, plain fn lets the
       register byte idx/onStack claim ebx and the
       long-lived data/fn range color to edi). */
    /* B20R75: fn is char*, same type as data, cast only
       at the m_4 call sites (orig mov edi,[data] then
       mov edi,eax for fn, one coalesced edi range, idx/
       onStack bl, buf esi; CRpcFn38* fn with cast init
       B20R72-R74 still seated data ebx at +0x24 -- the
       cast-typed variable lets the allocator split the
       data subrange into ebx before idx is born, a
       same-type char* variable should coalesce whole). */
    /* B20R78: register trio declared before fn (orig
       push ebx/esi/edi, mov edi,[data], idx/onStack
       bl, buf esi, fn mov edi,eax; the coalesced
       data/fn variable B20R72-R76 was always declared
       ahead of the register trio, so its data subrange
       claimed ebx before idx was born and split from
       fn's edi. Declaring idx/onStack/buf first lets
       the trio claim ebx/esi in declaration order and
       leaves edi as the remaining callee-saved home
       for the plain fn range; !fn re-test B20R76 kept
       so only declaration order changes. Confirm:
       +0x24 becomes mov edi,[data]; refute: data stays
       ebx, then declaration order is not the allocator
       priority axis and register fn in last position
       is next) */
    register unsigned char idx; /* R152: register idx alone on current shape (register merged idx R134 predates lenCopy-del R146/idx-preload R147/diff2-drop R148/id137-del R149/self-sink R150/register-self R151; orig mov edi,[data] 0x451ff6, idx/onStack bl, self/buf esi, obj404 exact data=ebx). Confirm 404 mov edi,[data] +0x24; refute data ebx/idx slot. */ /* R134: register on merged idx/onStack (merged plain R129; register only on separate idx/onStack pre-R129; orig one bl range, data edi). Confirm mov edi,[data] 404; refute data ebx. */ /* B20R129: single byte idx merged with onStack flag, enum onStack deleted below (volatile idx R97+enum onStack R100 prevent coalescing, obj404=orig data=ebx vs edi +0x24). Orig one bl range: mov bl,al idx, cmp bl,0xff, xor bl,bl, mov bl,1, test bl,bl, no idx slot. Confirm mov edi,[data] +0x24 404; refute data ebx/idx slot. */
    /* R85: onStack is bool, not unsigned char (orig
       xor bl,bl / mov bl,1 / test bl,bl is the bool
       materialization pattern; onStack has been an
       unsigned char in every dose since B20R50, through
       the R81 param-as-fn, R83 plain-buf and R84 split
       id-copy shapes, with data still splitting into
       ebx at +0x24. A bool register range may claim
       bl/ebx with different allocator priority than a
       uchar range, leaving edi to the long-lived data
       param. Minimal non-EH/non-frame type axis.
       Confirm: +0x24 mov edi,[data]; refute: inert). */
    /* B20R129: onStack merged into idx, see idx decl */
    register CRak38 *self; /* B20R151: register self with sunk ctor-arg assignment (plain self r144 + sink r150, register self only decl-init form R88, combo never; orig mov esi,ecx 0x451ffc between push len/push edi self=esi, mov edi,[data] 0x451ff6 data=edi idx=bl, obj404 exact data=ebx); confirm = obj404 mov edi,[data] +0x24 esi born between pushes; refute = data stays ebx or obj grows/funclet 0x4b0dd0 lost */ /* B20R150: self assignment sunk into bs ctor arg below (orig push0/push len/mov esi,ecx 0x451ffc/push edi, esi born in ctor setup; decl-init every dose plain R144/register R88/const R98, obj404 exact data=ebx vs orig mov edi,[data] 0x451ff6). Confirm 404 mov edi,[data] +0x24 esi between pushes; refute data ebx/grows. */ /* R144: plain self, const dropped (register R88/const R98 in every dose, plain never; orig 0x451ff6 mov edi,[data], self/buf esi, idx bl, obj 404 exact data=ebx +0x24). Confirm obj 404 mov edi,[data] +0x24; refute data stays ebx or grows. */ /* B20R98: const self pointer (obj data=ebx +0x24 vs orig data/fn=edi, self/buf=esi; register self R88..volatile idx R97 all kept data ebx, self never const, write-once). Confirm mov edi,[data]; refute data ebx/slot. */ /* B20R88: register self claimant for this/esi chain (orig mov esi,ecx at bs ctor, rpc.m_e store esi, add esi,0x80c for both m_80c calls, buf reuses esi; claimants tried idx/onStack/buf/fn/data-param/lenCopy B20R43-R87, this itself never named -- explicit register self declared after idx/onStack should claim esi in allocator order, leaving ebx to idx/onStack bl and edi to long-lived data/fn. Minimal non-EH, no frame/signature change. Confirm +0x24 mov edi,[data], self/buf esi; refute data stays ebx or self takes ebx/slot) */
    /* R153: register buf in post-deletion shape (register buf B20R46/B20R74/B20R89 all predate merged register idx R129/R152, lenCopy-del R146, idx-preload R147, diff2-drop R148, id137-del R149, self-sink R150, register sunk self R151; orig mov edi,[data] 0x451ff6, idx/onStack bl, self esi then buf reuses esi 0x4520d9/0x4520e8, fn mov edi,eax 0x452091, obj 404 exact data=ebx). Confirm 404 mov edi,[data] +0x24, buf/self esi; refute data stays ebx, grows, or funclet lost. */ /* B20R89: register buf in current shape (register buf B20R46/B20R74 and plain buf R83 all predated register data param R86, register lenCopy R87 and register self R88; data still splits into ebx at +0x24 vs orig mov edi,[data]). Orig push ebx/esi/edi, mov edi,[data], idx/onStack bl, this/self esi then buf reusing esi after the m_80c calls, fn mov edi,eax. A register buf claimant coalescing with register self on the esi chain, declared after idx/onStack/self, completes the ebx/esi claimant set ahead of the long-lived data range and should leave edi to data/fn. Minimal non-EH, no frame/signature change. Confirm: +0x24 mov edi,[data], buf/self esi; refute: data stays ebx or buf takes a slot. */ /* R83: plain buf in R81 data-param-as-fn shape (register buf B20R46/B20R74 and plain buf B20R52 all predated param reassignment, when a separate fn local split data into ebx at +0x24). Orig push ebx/esi/edi, mov edi,[data], idx/onStack bl, buf esi after this+0x80c dies, fn mov edi,eax. Dropping buf's register claim on the esi chain leaves allocator priority to idx/onStack (ebx) and the long-lived data param (edi), buf still coalescing into esi. Minimal non-EH axis. Confirm: +0x24 mov edi,[data], buf in esi; refute: data stays ebx or buf takes a slot. */
    /* B20R79: register fn in last position (R78 trio-first
       with plain fn still seated data in ebx at +0x24;
       trio claims ebx/esi in declaration order, register
       fn then claims edi for the coalesced data/fn range,
       orig mov edi,[data] / mov edi,eax. Confirm: +0x24
       becomes mov edi,[data]; refute: data stays ebx). */
    /* R81: no fn local at all -- the data parameter
       itself is reassigned to the fn pointer below, so
       one param range lives entry-to-exit overlapping
       idx/onStack (bl) and this/buf (esi), forcing edi
       for both mov edi,[data] and mov edi,eax; every
       prior dose copied data into a separate fn local
       whose data subrange split into ebx before idx
       was born. Confirm: +0x24 mov edi,[data];
       refute: data stays ebx or a slot store appears. */
    CBit38 bs((self = this, data), len, 0); /* B20R150: see self decl */ /* R146: see lenCopy deletion above */ /* B20R126: lenCopy assignment-in-ctor-arg (obj data=ebx +0x24 vs orig 0x451ff0 mov eax,[len]/push ebx/esi/edi/0x451ff6 mov edi,[data]; separate lenCopy=len stmt since B20R95, long lenCopy R125 inert, assignment tied to ctor setup never tried -- len load born inside bs ctor arg evaluation may reseat data/fn range to edi). Confirm +0x24 mov edi,[data]; refute data ebx/grows. */
    /* B20R119: id copy as 6-byte memcpy intrinsic
       (obj data=ebx at +0x24 vs orig 0x451ff6
       mov edi,[data]; orig 0x45200a mov ecx,[id] /
       mov dx,[id+4] / mov [rpc.m_8],ecx, then
       IgnoreBits(8) push/lea interleaved with
       mov [rpc.m_e],esi / mov [rpc.m_8+4],dx --
       dword+word copy split around the m_e store
       and call setup. Split member stores since
       R84, whole-struct assign before that, every
       claimant/switch/goto dose R86-R118 inert;
       memcpy form never tried in this unit. The
       intrinsic copy node may schedule its two
       stores around m_e and the IgnoreBits setup
       as orig and reseat the data range live
       across it to edi. POD copy, no frame/EH/
       decl change. Confirm: +0x24 mov edi,[data]
       with dword/m_e/word store interleave kept;
       refute: data stays ebx or obj grows. */
    /* R149: id137 copy claimant deleted, memcpy below reads id param direct (orig 0x45200a mov ecx,[id]/mov dx,[id+4]/mov [rpc.m_8],ecx, EH/m_e/word interleaved, no named copy; id137 since R137, direct only pre-R137 before idx-preload R147/lenCopy-del R146/diff2-del R148). Confirm shrink toward 404 mov edi,[data] +0x24; refute inert/grows data ebx. */ /* R137: named id copy, memcpy source is copy not param (memcpy R119/literal-size R135 direct from id param, obj404=orig data=ebx vs orig mov edi,[data] 0x451ff6); orig bs ctor call then mov ecx,[id]/mov dx,[id+4]/mov [rpc.m_8],ecx with EH-state/m_e stores interleaved before mov [rpc.m_8+4],dx, data=edi live across. Copy-construction node born between bs ctor and rpc stores reseeds claimant priority at that seam, may reseat data/fn range to edi; copy should coalesce with id slot, no frame growth. Confirm obj404 mov edi,[data] +0x24 with dword/m_e/word interleave; refute data stays ebx or obj grows/copy traffic survives. */
    memcpy(&rpc.m_8, &id, 6); /* R135: literal-size id memcpy vs sizeof(id) (memcpy form R119 always sizeof; orig 0x45200a mov ecx,[id]/mov dx,[id+4]/mov [rpc.m_8],ecx, then EH-state/m_e stores interleaved before mov [rpc.m_8+4],dx 0x452026, data=edi 0x451ff6 vs obj data=ebx +0x24, obj404=orig; literal-size intrinsic is a distinct copy node, cf. sibling 4558c0 R122). Confirm 404 with mov edi,[data] +0x24 and dword/m_e/word interleave; refute data stays ebx or obj grows. */
    bs.IgnoreBits((rpc.m_e = self, 8)); /* R138: rpc.m_e store comma-sunk into IgnoreBits arg (separate stmt in every prior dose, obj404=orig data=ebx vs orig mov edi,[data] 0x451ff6; orig 0x452014 push 8/0x452016 lea ecx,bs/EH-state store/0x452023 mov [rpc.m_e],esi/0x452026 mov [rpc.m_8+4],dx/call). Confirm obj404 m_e store after push/lea and mov edi,[data] +0x24; refute inert data ebx or grows. */
    /* B20R103: '(' test as inverted goto extraction
       (obj data=ebx +0x24 vs orig 0x451ff6 mov edi,[data],
       0x45202f cmp byte [edi],0x28 / 0x452032 jnz 0x452041
       skipping IgnoreBits(0x28), idx/onStack bl, fn edi;
       if(data[0]=='(') fallthrough form in every dose
       R31-R102, all register/volatile/enum/const claimant
       shuffles inert -- branch polarity/layout of this
       test never tried. Explicit jnz-to-skip mirrors orig
       block layout and may reseat the data range live
       across the branch to edi). Confirm: +0x24 mov
       edi,[data], cmp byte [edi],0x28/jnz; refute: data
       stays ebx or obj grows. */
    idx = ((unsigned char *)data)[0]; /* R147: idx born at '(' test, dispatch on idx (orig mov edi,[data] 0x451ff6, cmp byte [edi],0x28 0x45202f, idx/onStack bl, fn mov edi,eax 0x452091; obj 404 exact data=ebx +0x24 because data subrange dies at '(' cmp before idx born from Method00460AC0 al, sharing ebx -- every claimant/switch/goto dose R43-R146 inert, idx value live across the cmp never tried; bl range overlapping data range should force data to edi, idx overwritten by Method00460AC0 result below). Confirm: +0x24 mov edi,[data] at 404; refute: data stays ebx or obj grows. */
    switch (idx) { /* B20R124: '(' switch operand as unsigned char (obj data=ebx +0x24 vs orig 0x451ff6 mov edi,[data], 0x45202f cmp byte [edi],0x28/jnz skip, idx/onStack bl, fn mov edi,eax 0x452091; switch CFG R108 and every claimant/goto/explicit-zero/long-diff2 dose through R123 inert, but the switch operand itself has always been the signed char data[0] -- an unsigned-byte dispatch node matches orig byte cmp width exactly and may reseat the data/fn range live across it to edi). Confirm: +0x24 mov edi,[data], cmp byte [edi],0x28/jnz kept; refute: data stays ebx or obj grows. */ /* B20R108: '(' test as switch (obj data=ebx +0x24 vs orig 0x451ff6 mov edi,[data], 0x45202f cmp byte [edi],0x28/jnz skip; if/goto polarity R103-R107 and all claimant shuffles inert, switch CFG never tried -- single-case switch may reseat data range live across dispatch to edi). Confirm +0x24 mov edi,[data]; refute data ebx/obj grows. */
    case '(':
        bs.IgnoreBits(0x28);
        break;
    }
    unsigned char &rpcId = *(unsigned char *)&len; /* R140: rpcId reference alias to len slot (orig reads id byte into len param slot lea [ebp+0x74]; obj 404 exact data seat ebx vs orig edi +0x24; ref alias never here). Confirm mov edi,[data] +0x24; refute ebx/grows. */
    bs.Read((unsigned short *)&rpcId, 8, 1);
    idx = self->m_80c.Method00460AC0(len);
    ((unsigned char *)&data)[0] = idx; /* B20R162: chained store split into two statements (chained since B20R115, separate only pre-R115, never on current idx/self/buf claimant set R147-R161; orig 0x45206c mov bl,al idx amid ReadC pushes, 0x452075 mov [data],bl after lea ecx -- two store nodes may sink separately as orig and reseat data to edi, obj404 exact data=ebx vs orig mov edi,[data] 0x451ff6). Confirm obj404 mov edi,[data] +0x24, bl idx, byte store after lea; refute data stays ebx or grows. */ /* B20R115: chained assignment-in-store */ /* B20R111: idx store subscript form (obj data=ebx +0x24 vs orig mov edi,[data] 0x451ff6, mov bl,al idx, byte store sunk between ReadC pushes; deref-cast every dose). Confirm +0x24 mov edi, bl idx; refute data ebx/grows. */
    /* B20R93: check order split to orig shape (orig
       test al,jz fail after ReadC, then separate
       cmp bl,0xff,jz fail; combined idx==0xff||!data
       second test in every dose since B20R76, data
       still ebx at +0x24 vs orig mov edi,[data]).
       !data extender moved onto the ReadC condition
       so the data range is source-live across the
       ReadC call with idx already born in bl, and
       the idx test stands alone as orig. Minimal
       body-local, no frame/EH/decl change. Confirm:
       +0x24 mov edi,[data], cmp bl,0xff standalone;
       refute: data stays ebx or test bytes grow). */
    if (bs.ReadC(&rpc.m_4, 32, 1) == 0) /* B20R161: ReadC guard as explicit-zero test, negation dropped (bang form in every dose incl. phantom-extender removal R145, explicit-zero only on fn assignment R121 and cleanup buf R139, never on this guard; orig 0x452078 call ReadC / 0x45207d test al,al / 0x45207f jz fail, then cmp bl,0xff standalone, obj404 exact data=ebx vs orig mov edi,[data] 0x451ff6). Guard node form reseats data/fn range live across the call. Confirm obj404, +0x24 mov edi,[data], test al,al/jz kept; refute data stays ebx or obj grows. */ /* R145: phantom data==0 test dropped, data already derefed above (orig test al,jz 0x45207d then cmp bl,0xff,jz 0x452081, no null test; obj 404 exact data=ebx vs orig edi +0x24, extender since R76/R93 never removed on current frame. Confirm 404 mov edi,[data]; refute ebx/size moves) */ /* B20R120: explicit data==0 vs !data in ReadC guard (obj data=ebx +0x24 vs orig 0x451ff6 mov edi,[data], 0x45207d test al,jz fail after ReadC, cmp bl,0xff standalone; !data form in every dose since R93 split, explicit-zero never tried here -- comparison node may reseat data/fn range live across ReadC to edi). Confirm: +0x24 mov edi,[data]; refute: data stays ebx or obj grows. */
        return 0;
    /* B20R76: fn (still holding data) is re-tested
       after idx is born (orig mov edi,[data], cmp
       byte [edi],0x28, idx in bl, fn later mov
       edi,eax; obj seats data in ebx at +0x24
       because the data subrange dies at the '(' cmp
       before idx claims bl, so they share ebx, and
       every decl/register shuffle B20R43-R75 left
       that split intact. A !fn test here extends
       the data/fn live range across idx's birth,
       so it cannot share ebx/bl and must color to
       edi, esi being this/buf. VC should drop the
       test itself -- fn[0] was already dereferenced
       above -- so no bytes are added; if CI instead
       grows the obj by a test/jz pair, or +0x24
       still seats data in ebx, the hypothesis is
       refuted). */
    switch (idx) { /* B20R113: idx invalid test as switch (obj data=ebx +0x24 vs orig
   0x451ff6 mov edi,[data], 0x45206c mov bl,al idx, 0x452081 cmp
   bl,0xff / jz fail, 0x452091 mov edi,eax fn; plain if(idx==0xff)
   in every dose, switch CFG only tried on the '(' test R108 and
   goto polarity on '(' / Read / rpc.m_4 / cleanup R103-R110, the
   idx dispatch form never tried -- single-case switch on the
   volatile idx byte may reseat the data/fn range live across the
   dispatch to edi). Confirm: +0x24 mov edi,[data], cmp bl,0xff/jz
   fail kept; refute: data stays ebx or obj grows. */
    case 0xff:
        return 0;
    }
    register const int key167 = *(int *)&data; /* R167: fn-lookup argument hoisted into named temp before call (inline slot pun in every dose; orig 0x452086 mov eax,[data]/push eax materializes argument in register ahead of call, obj404 exact data=ebx vs orig edi); confirm obj404 mov edi,[data] at +0x24 and eax key load/push at lookup; refute inert data stays ebx or obj grows. */
    if ((data = (char *)self->m_80c.Method00460AB0(key167)) == 0) /* B20R121: fn assignment explicit-zero test (obj data=ebx +0x24 vs orig 0x451ff6 mov edi,[data], 0x452091 mov edi,eax/test edi,jz fail; assignment-in-condition R104 kept, explicit ==0 only on ReadC data guard R120, never fn range -- comparison node may reseat data/fn to edi). Confirm +0x24 mov edi,[data]; refute data ebx/grows. */ /* B20R104: assignment-in-condition fn lookup (obj data=ebx +0x24 vs orig 0x451ff6 mov edi,[data], 0x452091 mov edi,eax / 0x452093 test edi,edi / jz fail; separate assign-then-test in every dose R31-R103, all claimant/goto shuffles inert -- tying the null test to the assignment node births the data/fn range tested in edi). Confirm: +0x24 mov edi,[data]; refute: data stays ebx or slot store appears. */
        return 0;
    const long m4_154 = rpc.m_4; /* R157: plain const long m4_154, register dropped (register const int R154, register const long R156, plain never; orig 0x452097 mov eax,[ebp+0x48] test eax jnz 0x4520b1, reload mov edx,[ebp+0x48] 0x4520ea, data/fn edi 0x451ff6/0x452091 vs obj data ebx +0x24 at exact 404). Confirm obj404 mov edi,[data] +0x24 m_4 reload kept funclet 0x4b0dd0 kept; refute data stays ebx or obj grows. */ /* R156: long type-class on the R154 m_4 claimant (register const int only since R154, type never varied; orig 0x452097 mov eax,[ebp+0x48]/test eax,jnz 0x4520b1, reload mov edx,[ebp+0x48] 0x4520ea, data/fn=edi 0x451ff6/0x452091 vs obj data=ebx +0x24 at exact 404). Confirm: obj404 mov edi,[data] +0x24, m_4 reload kept; refute: data stays ebx or obj grows. */ /* R154: new const claimant extracting rpc.m_4 switch load (direct member switch since R118, never claimed; orig 0x452097 mov eax,[ebp+0x48]/test eax,jnz 0x4520b1, later reload mov edx,[ebp+0x48] 0x4520ea, data/fn=edi vs obj data=ebx +0x24); confirm=mov edi,[data] at +0x24, obj404, m_4 reload kept at Read; refute=data stays ebx or obj grows */
    switch (m4_154) { case 0: break; default: if (1) /* B20R118: rpc.m_4 test as switch dispatch, goto extraction R106 kept inside default (obj data=ebx +0x24 vs orig 0x451ff6 mov edi,[data], 0x452097 mov eax,[rpc.m_4]/test eax,eax/jnz 0x4520b1 diff path, zero arm fallthrough Call; switch CFG tried on '(' R108, idx R113, diff R114 in this unit, never rpc.m_4 -- dispatch form may reseat data/fn range live across it to edi). Confirm: +0x24 mov edi,[data], test/jnz diff kept; refute: data stays ebx or obj grows. */ /* B20R106: rpc.m_4 test as inverted goto extraction (obj data=ebx +0x24 vs orig 0x451ff6 mov edi,[data]; orig 0x452097 mov eax,[rpc.m_4] / test eax,eax / jnz 0x4520b1 diff path, zero arm fallthrough lea rpc/push/mov rpc.m_0,0/call [edi+4]/jmp success cleanup; if(!rpc.m_4){...return 1} positive-zero block in every dose, R103/R105 gotos were the '(' and Read branches, rpc.m_4 polarity/layout never tried -- explicit jnz-to-diff mirrors orig CFG and may reseat the data/fn range live across it to edi). Confirm: +0x24 mov edi,[data], test/jnz to diff; refute: data stays ebx or obj grows. */
        goto hasData38; }
    ((CRpcFn38 *)data)->Call((rpc.m_0 = 0, &rpc)); /* B20R112: rpc.m_0 stores as assignment-in-address at both fn Calls (obj data=ebx +0x24 vs orig mov edi,[data] 0x451ff6, mov edi,eax fn 0x452091; orig 0x45209e lea ecx,[rpc] / push ecx / mov dword [rpc],0 / call [edi+4], then 0x452116 lea eax,[rpc] / push eax / mov [rpc],esi buf / call [edi+4] -- both stores sunk after lea/push, store-then-Call in every dose schedules them as plain slot stores ahead of the pushes, assignment-in-address only tried on siblings 4551a0 R104 and 4558c0 R106, never here; tying each store to the address node may sink both as orig and reseat data/fn range to edi). Confirm: +0x24 mov edi,[data] with both rpc.m_0 stores sunk after lea/push; refute: data stays ebx or obj grows. */
    return 1;
hasData38:
    register char *buf; /* R165: buf declaration sunk from function top to only-use arm (orig born late esi after self dies, obj 404 exact data=ebx vs orig edi). Confirm 404 mov edi,[data], funclet kept; refute data stays ebx or size moves. */
    ;
    /* B20R92: register diff (plain every dose; claimants idx/onStack/self/buf/lenCopy/data R43-R91, diff never; orig diff test, (diff+7)>>3 feeds alloca/heap). May seat caller-saved across branch, no frame/EH change. Confirm diff reg-held through shift/alloca; refute inert/callee-saved/slot. Coordinator dose, worker 429. */
    register long diff = bs.m_0 - bs.m_8; /* R155: register+long diff combo (register int R92, long plain R128, combo never; orig eax range 0x4520b1 sub/jz/add7/sar3, obj404 exact data=ebx +0x24). Confirm obj404 mov edi,[data] +0x24 funclet 0x4b0dd0 kept; refute data ebx/grows/funclet lost. Semantics identical. */ /* R128: long diff (register int R92, diff2 long R123, diff type never varied; orig diff sub/test then (diff+7)>>3 alloca size, data=edi seat is the prize). Confirm +0x24 mov edi,[data]; refute data ebx/inert. */
    switch (diff) { /* B20R114: diff zero test as switch (obj data=ebx +0x24 vs orig mov edi,[data] 0x451ff6, diff sub/jz fail 0x4520b1; plain if(!diff) every dose, switch only on '(' R108 and idx R113, diff dispatch never tried). Confirm +0x24 mov edi,[data], sub/jz fail kept; refute data ebx/obj grows. */
    case 0:
        return 0;
    }
    diff += 7; diff >>= 3; /* R158: diff round-up as compound add then compound shift, single-expression form in every prior dose (orig eax range 0x4520b1 sub/jz/add 7/sar 3 separate insns feeding cmp 0x100000, obj404 exact data=ebx vs orig mov edi,[data] 0x451ff6; two update nodes may reseat diff/data ranges). Confirm obj404 mov edi,[data] +0x24 funclet kept; refute inert data ebx or grows. Semantics identical. */ /* R148: diff2 claimant dropped, diff reassigned in place (orig one eax range 0x4520b1 sub/jz/add7/sar3/xor bl/cmp 0x100000 feeding alloca/heap, no second local; diff2 const split since R99/long R123 through idx-merge R129/phantom-drop R145/lenCopy-del R146/idx-preload R147, obj ~417 vs orig 404). Confirm shrink toward 404, data edi seat; refute inert/grows. */ /* B20R123: long diff2 (register const int since B20R99, type class never varied in this unit; obj data=ebx at +0x24 vs orig 00451ff6 mov edi,[data], mov edi,eax fn 00452091, idx/onStack bl, self/buf esi -- every claimant/switch/goto/explicit-zero dose R86-R122 inert on the data seat. Orig diff path 004520b1 eax=bs.m_0-bs.m_8 / add eax,7 / sar eax,3 / xor bl,bl / cmp eax,0x100000 feeds alloca/heap sizing from one eax claimant. A distinct long type for the write-once diff2 claimant changes its identity against diff/idx/onStack/self/buf without changing width or values (the long-claimant axis that moved seats in sibling units, e.g. countVal/endAddr/limit in 0x4066c0, tick/expiry chain in 0x4519c0), aiming to reseat the long-lived data/fn range to edi. Local to the unit, no frame/EH/signature change. Confirm: +0x24 mov edi,[data], sar/cmp/alloca shape kept; refute: data stays ebx, or conversion traffic/obj grows. Semantics identical: diff2 is int-valued, compare and alloca/heap args convert as before. */ /* B20R99: shifted diff split write-once const temp (obj data=ebx +0x24 vs orig mov edi,[data]; register diff R92, volatile idx R97, const self R98 inert, diff one reassigned range; orig diff eax add 7/sar 3/cmp 0x100000 into alloca/heap). Confirm +0x24 mov edi,[data]; refute data ebx/diff2 slot traffic. */
    /* B20R34: idx reused as the onStack flag (obj same
       size, data seated ebx at +0x24 vs orig edi, idx/
       onStack in bl; separate onStack let data coalesce
       into ebx ahead of idx's birth -- one byte variable
       with the extra xor/mov/test uses should claim bl
       first and push data to edi, fn reusing edi). */
    idx = 0; /* B20R129: idx as onStack flag, see decl */
    /* B20R50: onStack separate register byte, see above */
    buf = diff > 0xfffff ? (char *)Helper004A12F1(diff)
                           : (idx = 1, (char *)_alloca(diff)); /* B20R160: heap/alloca selection as ternary, idx=1 comma-sunk into alloca arm (if/else polarity R109 and every claimant dose kept data=ebx at exact 404 vs orig mov edi,[data] 0x451ff6, xor bl,bl 0x4520c5/cmp eax,0x100000/jge heap/alloca fallthrough/mov bl,1; ternary merge node never tried here, may reseat data/fn range to edi; idx store before alloca is unobservable, heap arm keeps idx=0). Confirm: obj 404 mov edi,[data] +0x24, xor bl/cmp/jge kept; refute: data stays ebx or obj grows. */
    if (bs.Read((unsigned short *)buf, rpc.m_4, 0)) /* B20R105: Read success goto polarity (orig 0x4520fc test al,al / jnz 0x452116 success, fail cleanup fallthrough; if(!Read) return success-fallthrough in every dose, data ebx +0x24 vs orig edi -- explicit jnz-to-success mirrors orig layout, may reseat data/fn range). Confirm +0x24 mov edi,[data], jnz success; refute data ebx/obj grows. */
        goto readOk38;
    return 0;
readOk38:
    ((CRpcFn38 *)data)->Call((rpc.m_0 = buf, &rpc)); /* B20R112: see zero-arm Call above */
    if (!idx) if (buf) /* R159: De Morgan cleanup guard (positive !idx and buf!=0 since R139; orig test bl,jnz skip 0x452123 + test esi,jz skip 0x452127 is skip-if-either shape; obj 404 exact data=ebx vs orig mov edi,[data] 0x451ff6). Confirm 404 mov edi,[data] +0x24; refute data ebx or size moves. Semantics identical, no side effects. */ /* R139: positive cleanup guard with explicit buf!=0 (positive form pre-R110 was !buf, explicit-zero only in goto form R122; orig 0x452123 test bl,bl/jnz skip, 0x452127 test esi,esi/jz skip, push esi/call free, obj404=orig data=ebx vs orig mov edi,[data] 0x451ff6; combo never tried, may reseat data/fn range to edi). Confirm +0x24 mov edi,[data] 404; refute data ebx/obj grows. */ /* B20R122: cleanup buf explicit-zero test, goto extraction R110 kept (orig 0x452123 test bl,bl/jnz skip, 0x452127 test esi,esi/jz skip, push esi/call free; !buf form in every dose, explicit ==0 only on ReadC data guard R120/fn R121, never cleanup buf -- comparison node may reseat data/fn range live across cleanup to edi). Confirm: +0x24 mov edi,[data] test bl/jnz+test esi/jz; refute: data stays ebx or obj grows. */ /* B20R110: cleanup guard inverted goto extraction (orig 0x452123 test bl,bl/jnz 0x452134 skip, 0x452127 test esi,esi/jz skip, push esi/call free fallthrough; positive if(!onStack&&buf) block in every dose, obj data=ebx +0x24 vs orig mov edi,[data] -- explicit skip-to-return mirrors orig CFG and may reseat data/fn range live across cleanup to edi; confirm +0x24 mov edi,[data] test bl/jnz+test esi/jz, refute data ebx/obj grows) */
        Helper004A1368(buf);
    return 1;
}

// ---- 0x00453750 (is IP banned, with expiry cleanup) ----
unsigned char CRak38::Method00453750(char *ip)
{
    // B19R6: upstream IsBanned shape (decls at top,
    // combined guard, i=0 before the size test, expired-
    // ban temp local, else-arm compare with while(true)
    // nested equal/else; flattened form was -23).
    unsigned int i, j;
    unsigned int time;
    CBan38 *ban;
    if (ip == 0 || ip[0] == 0 || strlen(ip) > 0xf)
        return 0;
    i = 0;
    if (m_3ac.m_4 == 0)
        return 0;
    time = Helper0044E910();
    m_394.Lock();
    while (i < m_3ac.m_4) {
        // B19R7: upstream timeout > 0 (orig test/jbe at
        // +0x8b; plain && gave test/je, sole diff).
        if (((CBan38 **)m_3ac.m_0)[i]->m_4 > 0 &&
            ((CBan38 **)m_3ac.m_0)[i]->m_4 < time) {
            ban = ((CBan38 **)m_3ac.m_0)[i];
            ((CBan38 **)m_3ac.m_0)[i] =
                ((CBan38 **)m_3ac.m_0)[m_3ac.m_4 - 1];
            m_3ac.Resize(m_3ac.m_4 - 1);
            Helper004A1368(ban->m_0);
            Helper004A1368(ban);
        } else {
            j = 0;
            while (1) {
                if (((CBan38 **)m_3ac.m_0)[i]->m_0[j] == ip[j]) {
                    if (ip[j] == 0) {
                        m_394.Unlock();
                        return 1;
                    }
                    j++;
                } else {
                    if (((CBan38 **)m_3ac.m_0)[i]->m_0[j] == 0 ||
                        ip[j] == 0)
                        break;
                    if (((CBan38 **)m_3ac.m_0)[i]->m_0[j] == '*') {
                        m_394.Unlock();
                        return 1;
                    }
                    break;
                }
            }
            i++;
        }
    }
    m_394.Unlock();
    return 0;
}

// ---- 0x00453ac0 (RakPeer::Send core) ----
struct CHuff38 {
    /* B20R78: Encode data is unsigned char* (upstream
       HuffmanEncodingTree::Encode form; orig mov
       eax,[data] hoisted ahead of the m_41c ecx load,
       then push eax -- 4 bytes where a direct char*
       arg collapses to push dword [data], 3 bytes,
       the missing byte. Else-arm claimants ch/pr/rl/
       b/dt/bt B20R72-R77 and Huffman bsdata B20R75
       were all inert; the Encode data arg is the one
       Huffman-arm load never claimed, and the
       char*->unsigned char* conversion at the call
       is what materializes it in eax) */
    void Encode(unsigned char *data, int len, CBit38 *bs);   // 0x0044e570
};
/* B20R41: Send clone at file scope with orig signature
   (channel unsigned char, a bool; orig else-arm test
   bl,bl/setz cl/push ecx no zero-extend, channel pushed
   full dword [ebp+0x18] -- int/int decl forces xor+movzx
   zero-extend of !useData, obj +5 loop body, jbe disp
   +5 at +0xba. R40 local-struct clone broke compile
   (local class member decl) and whole file reverted,
   dose untested; file-scope clone fixes that.) */
struct CReliability38B {
    char _pad[0x730];
    /* B20R46: a is bool again, paired with the
       unsigned char useData from B20R45 (orig else-arm
       test bl,bl / setz cl / push ecx, upper ecx left
       as the channel dword -- only a bool arg lets
       !useData materialize as setz cl with no movzx
       ecx,cl zero-extend, which is exactly the +3 in
       the loop body; bool+bool B20R41, uchar+bool
       B20R44 and uchar+uchar B20R45 all stayed +3,
       bool param with byte useData is untried). */
    /* B20R52: a is unsigned char with the inline
       negated condition (orig test bl,bl / setz cl /
       push ecx, upper ecx garbage from time hi, no
       movzx; inline+bool clone B20R51 moved obj +3
       to -1, uchar clone was only tried with named
       useData locals -- byte param conversion of the
       inline !cond may restore the missing byte). */
    /* R81: time passed as two int halves (orig loads
       ecx=[time lo]/edx=[time hi] then push edx/push
       ecx in Huffman arm, ecx=[hi]/edx=[lo] in else
       arm; a __int64 arg can collapse one half to
       push dword [slot], 3 vs 4 bytes = obj 771 vs
       orig 772; ch/pr/rl/b/dt/bt/bsdata/Encode/hb/
       hch/hrl/hpr claimants all inert, time halves
       are the remaining unclaimed loads). */
    void Send(char *data, int bits, int prio, int rel,
              int channel, unsigned char a, int b,
              int tlo, int thi);                // 0x0045d290 /* B20R42: channel int, see calls */
};
unsigned char CRak38::Method00453AC0(char *data, int bits, int prio,
                                     int rel, char channel, CId38 id,
                                     unsigned char broadcast, int a,
                                     __int64 time)
{
    /* B20R31: asm-faithful rewrite. Orig stores the alloca
       indices pointer into the broadcast param slot
       ([ebp+0x24]) and reads it from there at every Send;
       flag byte slot above count, then idx, then bytes
       (slot order -0xd/-0x14/-0x18/-0x1c); broadcast scan
       keeps idx in its slot with an edi byte-offset
       induction (add edi,0xcb8) and returns 0 directly
       when m_8==0 (jbe); no remote local -- both Sends
       and the m_780 store recompute m_33c[indices[i]];
       useData is a byte (mov bl,1/xor bl,bl, setz cl). */
    /* B20R36: frame struct in orig slot order
       bytes[ebp-0x1c]/idx[-0x18]/count[-0x14]/flag
       byte[-0xd], i register (orig i=edi only, count/
       idx/bytes/flag all slot traffic: count reload
       at loop entry and bottom, idx load/inc/store
       in broadcast scan, bytes reload after else-arm
       Send where bl clobbered ebx, flag byte load at
       return; separate locals let VC seat i in a
       slot and cache the others). */
    struct {
        unsigned int idx;
        unsigned int count;
        char _pad[3];
        /* B20R47: flag is unsigned char, not bool
           (orig mov byte [ebp-0xd],0/1, test al,al on
           the flag byte in the useData guard, mov
           al,[ebp-0xd] return -- a bool member's
           !flag/return conversions may materialize
           extra setz/and bytes, the +3 in the loop;
           useData/clone bool-uchar combos all stayed
           +3, flag type is untried). */
        unsigned char flag;
    } f;
    /* B20R37: bytes is a plain register local declared
       after f (orig ebx=(bits+7)>>3 cached across the
       main loop: push ebx bs ctor/Encode, test/cmp ebx
       huffman bound, add [m_420],ebx, slot [ebp-0x1c]
       below idx/count/flag reloaded only after the
       else-arm Send clobbers ebx; struct-member f.bytes
       reloads its slot at each use, obj +9). */
    /* B20R43: bytes plain local, not register (orig ebx
       cache WITH home slot: mov [ebp-0x1c],ebx at entry,
       reload mov ebx,[ebp-0x1c] after else-arm Send where
       bl clobbered ebx; register bytes B20R37 may emit an
       extra slot store/reload, obj +3). */
    /* B20R54: broadcast byte copied before bytes
       (orig mov al,[broadcast] is the very first
       load, before push ebx/mov ebx,[bits]/add/sar,
       test al after sar, flag/count stores, jnz
       broadcast arm; obj -1 with the test reading
       the param slot after bytes -- an early named
       byte copy restores orig load order/scheduling) */
    unsigned int *&indices137 = *(unsigned int **)&broadcast; /* R137: indices via reference alias to broadcast slot (cast-pun deref at every use in every prior dose, obj771 vs orig772; orig stores alloca ptr into [ebp+0x24] 0x453b23/0x453c74 and reloads that slot at scan store 0x453cbf, Huffman 0x453c29, else 0x453d35 and rel 0x453d83 -- reference-vs-pun node may restore one merged slot reload. Confirm obj772 with [ebp+0x24] reload per Send; refute stays771 or alias takes a frame slot/grows. */
    /* R146: bc deleted, broadcast tested direct below; bytes plain (orig mov al,[broadcast]/test al,al/jnz 0x453ade, ebx bytes stored [ebp-0x1c] restored after else Send; register+const bc/bytes may suppress slot store/restore, obj801 last R142 vs orig772). Confirm shrink toward772 slot store/restore test al,al; refute inert. */
    /* B20R57: bytes is signed int (orig mov ebx,[bits]/
       add ebx,7/sar ebx,3 signed shift, then unsigned
       test ebx,jbe / cmp eax,ebx,jc huffman bound and
       push ebx for bs ctor/Encode int args; unsigned
       bytes in every prior dose) */
    long bytes((bits + 7) >> 3); /* R158: bytes add operand order bits-first, 7-first in every prior dose (orig 0x453ae2 mov ebx,[bits]/add ebx,7/sar ebx,3, obj771 vs orig772; source order matching orig load-then-add may restore merged byte). Confirm obj772 ebx bits/add7/sar3 kept; refute inert 771. Semantics identical. */ /* R146: plain bytes, see bc deletion above */ /* R136: direct-init bytes, copy-init in every prior dose (obj 771 vs orig 772; orig 00453ade mov al,[broadcast] / 00453ae2 mov ebx,[bits] / add ebx,7 / sar ebx,3 / test al,al 00453aec; register+const+long bytes R97/R124/R128, construction-form birth node never varied -- may restore merged entry byte). Confirm obj 772 entry al/ebx interleave kept; refute stays 771 or grows. */ /* R128: register bytes (const R97/long R124, hint never; orig bytes held across send loop to stats/huffman uses, obj771 vs772). Confirm 772 test al,al broadcast arm; refute 771. */ /* B20R124: long bytes (obj 771 vs orig 772; const int bytes since B20R97, every claimant/switch/explicit-zero/bt-order dose through R123 inert, type class of this claimant never varied). Orig entry 0x453ade mov al,[broadcast] / 0x453ae2 mov ebx,[bits] / add ebx,7 / sar ebx,3 / test al,al -- bytes is the write-once ebx claimant born interleaved with the bc load/test and live across histogram/Huffman/m_420/m_428; a distinct long type changes its claimant identity against bc/i/count without changing width or values (long-claimant axis that moved seats in sibling units), aiming to restore the merged entry byte. Confirm: obj 772 with entry al/ebx interleave kept; refute: stays 771 or conversion traffic grows. Semantics identical: all uses convert long->int/unsigned as before. */ /* B20R97: const bytes, minimal local (obj 771 vs orig 772; scan m_0 volatile test R95, explicit idx tail assign R96, scan count/end R92/R93 inert, bytes plain since introduction, register bytes only in old claimant shuffles). Orig scan tail 0x453cc9 mov eax,[ebp-0x18]/movzx ecx,word [esi+8]/inc eax/add edi,0xcb8/cmp eax,ecx/mov [ebp-0x18],eax; bytes is the write-once (bits+7)>>3 claimant feeding histogram, Huffman ctor/Encode and m_428 accounting across the send loop, and const cannot coalesce with i/count ranges, which may restore the missing byte. No new local/frame/EH change. Confirm obj 772; refute stays 771 or grows past 772. */
    (f.flag = false, f.count = 0); /* B20R126: comma-joined flag/count zero stores (obj 771 vs orig 772; orig 0x453af4 mov byte [flag],0 / 0x453af8 mov dword [count],0 then jnz broadcast arm; two separate stmts in every dose, bool bc R125/long bytes R124 inert, comma form never in this unit -- single expression node may restore merged byte in entry scheduling). Confirm obj 772 flag-then-count stores; refute 771/grows. */
    if (!broadcast) { /* R146: direct broadcast test, see above */ /* B20R121: bc explicit-zero test (obj 771 vs orig 772; orig 0x453aec test al,al/jne broadcast arm, !bc in every dose, const bc R98 -- comparison node may restore merged byte in entry scheduling). Confirm obj 772 test/jne kept; refute 771/grows. */
        indices137 =
            (unsigned int *)_alloca(4);
        register const int idx2 = Method004538A0(CId38(id), 1); /* R134: register+const idx2 (const plain R132, register never; orig cmp eax,-1/mov ecx,eax/imul ecx,0xcb8). Confirm 772; refute 771/grows. */ /* R132 */ /* B20R99: const idx2 (obj 771 vs 772; const bc R98, const bytes R97, scan-idx assign R96 inert, idx2 plain since B20R36 never const; orig cmp eax,-1 mov ecx,eax/imul ecx,0xcb8 indices[0] store). Confirm 772; refute 771/grows. */ /* B20R36: signed idx, cmp eax,-1/imul */
        switch (idx2) { /* B20R118: idx2 invalid test as switch dispatch (obj 771 vs orig 772; orig 0x453b2f cmp eax,-1/jz fail ahead of state cmp/je chain 0x453b4d-0x453b62; state switch R112 explicitly split from this plain if, rel switch R115, idx2 dispatch never tried -- may restore merged byte in entry cmp layout). Confirm: obj 772 cmp eax,-1/jz fail kept; refute: stays 771 or grows past 772. */
        case -1:
            return 0;
        }
        switch ((m_33c + idx2)->m_cb0) { /* B20R112: state check as switch, split from idx2==-1 (obj 771 vs orig 772; orig 0x453b2f cmp eax,-1/jz fail, 0x453b38 mov edx,[m_33c]/mov ecx,eax/imul ecx,0xcb8/mov ecx,[ecx+edx+0xcb0], then cmp ecx,1/jz, cmp ecx,2/jz, cmp ecx,3/jz fail 0x453b4d-0x453b62 -- standalone cmp/je chain, combined guard in every dose here, switch CFG only tried on sibling 4551a0 R108, never here; dispatch form may restore the merged byte in the cmp/je chain layout). Confirm: obj 772 with cmp/je x3 to fail; refute: stays 771 or grows past 772. */
        case 1:
        case 2:
        case 3:
            return 0;
        }
        indices137[0] = idx2;
        f.count = 1;
    } else {
        /* B20R39: m_8 cached in register n (orig movzx
           edi,word [esi+8]/lea eax,[edi*4] alloca arg,
           test edi,edi/jbe return-0 after idx=0 store;
           direct member uses reload m_8 for the test,
           obj +5). Scan bound still reloads m_8. */
        register const unsigned int n = m_8; /* R154: const on register n (register since R39, const never tried; orig 0x453c5c movzx edi,word [esi+8]/lea eax,[edi*4]/test edi,jbe 0x453ce9, obj771 vs orig772); confirm=obj772 with movzx edi/test edi,jbe kept; refute=inert 771 or n slot traffic */
        indices137 =
            (unsigned int *)_alloca(n << 2);
        f.idx = 0;
        if (n == 0) /* B20R122: broadcast scan bound explicit-zero test (obj 771 vs orig 772; orig test edi,edi/jbe return-0 after idx=0 store, !n form in every dose, explicit ==0 only on bc guard R121, never scan bound -- comparison node may restore merged byte in scan entry scheduling). Confirm: obj 772 test/jbe kept; refute: stays 771 or grows. */
            return 0;
        do {
            if (*(volatile unsigned char *)&m_33c[f.idx].m_0) /* B20R95: scan m_0 test through volatile view (orig 453c88 mov cl,[eax+edi]/test cl,cl load+test pair; plain byte test can fold to cmp byte [eax+edi],0, one byte short at obj 771 vs orig 772; scan count/end claimed R92/R93, the m_0 test itself never claimed) */
            if (m_33c[f.idx].m_1.NotEqual(&id))
            if (m_33c[f.idx].m_1.NotEqual(&g_004CAC3C)) {
                /* B20R93: scan count claimed in a register
                   local for the store+increment (obj 771
                   vs orig 772; orig 453cb9 mov eax,[count]/
                   mov ecx,[idx]/mov edx,[indices]/mov
                   [edx+eax*4],ecx/inc eax/mov [count],eax
                   -- direct f.count++ can fold to inc
                   dword [count], 1 byte short of inc eax
                   + mov store. Scan-end cnt R92 and every
                   Send-arm claimant inert; the scan
                   increment itself never claimed. Minimal
                   body-local POD, dies in the arm, no
                   frame/EH change. Confirm: obj 772 with
                   inc eax/mov [ebp-0x14],eax; refute:
                   stays 771 folded). */
                register const unsigned int c = f.count; /* R155: const register c (plain since intro, const never; orig 0x453cb9 mov eax,[count]/mov ecx,[idx]/mov edx,[indices]/store/inc/store, obj771 vs orig772). Confirm obj772 that sequence; refute inert771/slot traffic. Semantics identical. */
                indices137[c] = f.idx;
                f.count = c + 1;
            }
        } while ((f.idx = f.idx + 1) < m_8); /* B20R96: explicit idx assignment in scan tail (obj 771 vs orig 772; orig 453cc9 mov eax,[ebp-0x18] / 453ccc movzx ecx,word [esi+8] / 453cd0 inc eax / 453cd1 add edi,0xcb8 / 453cd7 cmp eax,ecx / 453cd9 mov [ebp-0x18],eax -- load/inc/cmp/store traffic. Pre-increment ++f.idx in every dose can fold to inc dword ptr [ebp-0x18] plus a separate cmp, merging the load/store pair orig emits. Scan count increment R93, scan-end count R92 and scan m_0 volatile test R95 claimed the neighboring scan traffic; the idx tail itself was never claimed. Body-local, same f layout, no new local/frame/EH change. Confirm: obj 772 with mov eax,[idx]/inc eax/mov [idx],eax tail; refute: stays 771 folded or grows past 772) */
        /* B20R92: scan-end count register local (771 vs 772; orig mov eax,[ebp-0x14]/test eax 5B, plain folds cmp dword 4B; scan count test never claimed). POD local dies at test, no frame/EH change. Confirm 772 mov/test; refute 771 folded/ecx. */
        register const unsigned int cnt = f.count; /* R157: const on register cnt (plain register since R92, const never; const n R154 and const c R155 on neighboring scan claimants; orig 0x453cde mov eax,[count] test eax,eax jnz main entry, obj771 vs orig772). Confirm obj772 mov/test/jnz kept; refute inert771 or cnt slot traffic. */
        if (cnt) /* B20R106: scan-end count test as goto-to-main-loop extraction (obj 771 vs orig 772; orig 0x453cde mov eax,[count] / test eax,eax / jnz 0x453b71 main-loop entry, xor al,al fail fallthrough at 0x453ce9 shared with the non-broadcast invalid exit; if(!cnt) return 0 in every dose, cnt register claimant R92 only, R105 goto was the rel guard -- explicit jnz-to-entry mirrors orig block layout/join and may restore the merged byte). Confirm: obj 772 with test/jnz to main entry and fail fallthrough; refute: stays 771 or grows past 772. */
            goto sendLoop38;
        return 0;
    }
sendLoop38: ;
    register unsigned int i; /* R165: loop counter i sunk from function top to sendLoop entry (orig born at loop entry, obj 771 vs orig 772). Confirm 772 entry count-load/xor edi/test/jbe; refute inert 771 or grows past. */
    /* B20R102: main loop as guarded do-while, for-loop
       dropped (obj 771 vs orig 772; orig 0x453b71 mov
       eax,[count]/xor edi,edi/test eax,jbe exit, body
       at 0x453b80, bottom 0x453d9c mov eax,[count]/inc
       edi/cmp edi,eax/jc body, return flag fall-through
       -- entry count test plus bottom reload/inc/cmp
       is the guarded do-while shape, and the for-form
       in every dose lets VC merge one byte of that
       entry/bottom traffic; claimant/const/volatile/
       SIB doses R72-R101 never touched loop form here,
       guarded do-while only applied to sibling 4551a0
       R95). i=0 ahead of the guard mirrors xor edi,edi
       before test; ++i in the tail test mirrors inc
       edi before cmp. No frame/EH/layout change.
       Confirm: obj 772 with entry mov/test/jbe and
       bottom count reload; refute: stays 771 merged
       or grows past 772. */
    i = 0;
    if (0 < f.count) /* B20R110: entry guard on count alone, 0<count operand order (obj 771 vs orig 772; orig 0x453b71 mov eax,[count]/xor edi,edi/test eax,eax/jbe exit -- entry test reads count only, i=0 is separate xor store, never compare operand; i<f.count R102-R109 lets VC prove i==0 and merge count-load/i-store interleave, count-alone guard only tried on sibling 4551a0 R102, never here; confirm obj 772 count load/test ahead of xor edi,jbe exit, refute stays 771 merged) */
        do {
        if (*(volatile unsigned char *)&m_c10) { /* B20R108: m_c10 test via volatile byte view (obj 771 vs orig 772; orig 0x453b80 mov al,[esi+0xc10]/test al,al/jz, plain byte member test can fold to cmp byte [esi+0xc10],0 one byte short; m_41c volatile R91 analog, m_c10 claimant R90 was register copy, volatile view never). Confirm 772 mov al/test al; refute 771 folded. */
            /* B20R103: histogram loop as guarded do-while
               (obj 771 vs orig 772; orig 0x453b8a xor eax,eax /
               0x453b8c test ebx,ebx / 0x453b8e jbe 0x453bad,
               body 0x453b90, bottom 0x453ba6 inc eax /
               0x453ba7 cmp eax,ebx / jc body -- entry test on
               bytes alone plus bottom inc/cmp is the guarded
               do-while shape; for-form in every dose, R101
               only flipped SIB operand order, R102 guarded
               do-while was the main loop not histogram.
               j=0 ahead of guard mirrors xor eax; ++j in tail
               mirrors inc eax before cmp. No frame/EH change.
               Confirm: obj 772 test ebx,jbe entry; refute:
               stays 771 merged or grows past 772. */
            register unsigned int j = 0; /* B20R161: register histogram j claimant (plain since guarded do-while R103, index-first byte R101 and cell reference R160 stacked on plain j, register j only on sibling 4551a0; orig 0x453b8a xor eax,eax / 0x453b8c test ebx,ebx / jbe, body movzx ecx,byte [eax+edx], bottom 0x453ba6 inc eax / 0x453ba7 cmp eax,ebx / jc, obj771 vs orig772). Claimant hint on the eax induction range may unmerge the missing entry/bottom byte. Confirm obj772 with xor eax/test ebx,jbe entry and inc eax/cmp eax,ebx bottom; refute stays 771, grows past 772, or j spills. */
            if (0 < (unsigned int)bytes) /* B20R114: histogram entry guard on bytes alone (obj 771 vs orig 772; orig xor eax,test ebx,jbe 0x453b8a, j=0 separate xor never compare operand; j<bytes since R103 lets VC merge guard traffic, count-alone only on main loop R110). Confirm 772 test ebx,jbe entry; refute 771/grows. */
                do
                /* B20R101: histogram byte via *(j + data)
                   operand order (obj 771 vs orig 772; orig
                   453b90 mov edx,[data] reloaded per iter,
                   453b93 movzx ecx,byte [eax+edx] SIB base
                   eax=j index edx=data, then hist load/lea
                   [esi+ecx*4+0x3dc]/inc edx/inc eax/cmp/
                   store/jc; data[j] subscript in every dose
                   puts data as SIB base and j as index, the
                   reverse encoding, and lets VC hoist the
                   data load out of the loop -- index-first
                   operand order is the brief's SIB axis and
                   was never tried here, all claimant/const/
                   volatile doses R72-R100 were on Send arms).
                   Confirm: obj 772 or SIB flips to [eax+edx]
                   with per-iter data reload; refute: inert
                   771, then collapse is elsewhere. */
                {
                    int &cell160 = m_3c4.m_18[(unsigned char)*(j + data)]; /* B20R160: histogram cell as fresh reference claimant, dp deletion/index-first kept (orig mov edx,[esi+ecx*4+0x3dc]/lea ecx,[esi+ecx*4+0x3dc]/inc edx/inc eax/cmp eax,ebx/mov [ecx],edx 0x453b97-0x453ba9, cell address materialized beside loaded value; subscript self-assign in every dose lets VC merge the lea, obj 771 vs orig 772; reference seat never tried on this cell). Confirm: obj 772 with lea ecx cell-addr + inc/store kept; refute: inert 771 or grows. Semantics identical, same cell read-modify-write. */
                    cell160 = cell160 + 1; /* R145: dp claimant deleted entirely, index-first direct data (orig per-iter mov edx,[ebp+8] 0x453b90/movzx ecx,byte [eax+edx], no named local; dp volatile R140/R141 register R142 plain R144 all ~801 vs orig 772, pre-R140 base 771. Confirm shrink toward 771; refute stays ~801) */
                }
                while (++j < (unsigned int)bytes);
            m_3c4.m_420 = m_3c4.m_420 + bytes; /* B20R120: m_420 explicit self-assign vs compound += (obj 771 vs orig 772; orig 0x453bad add [esi+0x7e4],ebx single RMW after histogram loop; compound form in every dose, self-assign only on m_428 R113 and histogram cell R109, never m_420 -- explicit load/add/store node may restore merged byte). Confirm: obj 772 add [esi+0x7e4],ebx kept; refute: stays 771 or grows. */
        }
        /* B20R91: m_41c Huffman test through a
           volatile int view (obj 771 vs orig 772;
           orig 453bb3 mov eax,[esi+0x7e0] / test
           eax,eax / jz else arm, then Encode
           receiver reloads mov ecx,[esi+0x7e0] --
           load+test is 8 bytes where a plain
           member test can fold to cmp dword ptr
           [esi+0x7e0],0, 7 bytes, exactly the
           missing byte. Every Send/Encode/Helper
           argument claimant B20R72-R89 and the
           m_c10 claimant R90 were inert or
           reverted; the m_41c test itself was
           never claimed. No new local, no decl
           reorder, no frame/EH change. Confirm:
           obj 772 with mov eax,[esi+0x7e0] and
           test eax,eax ahead of the bs ctor;
           refute: stays 771 folded). */
        if (*(volatile int *)&m_3c4.m_41c) {
            CBit38 bs(bytes);
            /* B20R89: Huffman Encode data claimed in a
               register local (obj 771 vs orig 772; orig
               453bcd mov eax,[data] ahead of mov ecx,
               [m_41c]/lea edx,bs, then push edx/push ebx/
               push eax -- direct data arg can collapse to
               push dword [data], 3 vs load+push 4 bytes,
               the missing byte. Every Send-arm claimant
               R72-R88 inert, Encode data never claimed.
               Minimal non-EH, no decl reorder elsewhere.
               Confirm: obj 772 with eax data load before
               the m_41c reload; refute: stays 771). */
            ((CHuff38 *)m_3c4.m_41c)->Encode((unsigned char *)data, bytes, &bs); /* B20R151: hdt claimant deleted, Encode reads data direct (register hdt since R89 inert at 771, never deleted; claimant deletions dp r145/bc r146/Huffman set r147/aa r149/else set r150, obj779 vs orig772 after r148 useData; orig mov eax,[data] 0x453bcd ahead of m_41c reload, push eax direct slot load no named local); confirm = shrink toward orig 772 with eax data load before m_41c reload, funclet kept; refute = inert/grows or data collapses to push dword [slot] below 772 */
            /* B20R36: bsbits named local (orig mov
               eax,[bs.m_0] held across m_428 update
               and pushed as Send bits, bs.m_c loaded
               late between pushes). */
            const long bsbits = bs.m_0 /* R159: const on plain long bsbits (const int R100, register const R138, plain int R152, plain long R156; const+long never combined; orig 0x453beb mov eax,[bs.m_0] held across m_428 update, push eax 0x453c28, obj771 vs orig772). Confirm: obj772 eax bsbits held to push; refute: stays 771 or grows. Semantics identical, bsbits write-once. */ /* R156: long type-class on plain bsbits (const plain R100, register const R138, plain int R152; type class never varied in this unit; orig 0x453beb mov eax,[bs.m_0] held across m_428 update, push eax 0x453c28 as Send bits, obj771 vs orig772). Confirm: obj772 eax bsbits held to push; refute: stays 771 or conversion traffic grows. */ /* R152: plain bsbits, register+const dropped (const plain R100, register const R138, plain never; claimant deletions dp R145/bc R146/Huffman set R147/aa R149/else set R150/hdt R151; orig mov eax,[bs.m_0] 0x453beb held across m_428 update, push eax 0x453c28). Confirm toward 772 eax held to push; refute inert/grows/slot. */ /* R138: register bsbits (const plain since R100, register never on this claimant, obj771 vs orig772; orig 0x453beb mov eax,[bs.m_0] held across m_428 update, push eax 0x453c28 as Send bits). Confirm obj772 eax bsbits held to push; refute stays771 or spills/grows. */; /* B20R100: const Huffman bsbits (obj 771 vs orig 772; const bc R98, const bytes R97, const idx2 R99 inert, bsbits plain since B20R36 never const/register; orig 0x453beb mov eax,[bs.m_0] held across m_428 update, push eax 0x453c28). Write-once const may reseat claimant priority in Huffman tail for missing byte. Confirm 772 eax bsbits held to push; refute 771/grows. */
            m_3c4.m_428 += ((bsbits + 7) >> 3); /* R139: compound m_428 update with register bsbits R138 (explicit self-assign since R113, += never combined with register bsbits; orig 0x453bf1 mov edx,[esi+0x7ec]/lea ecx,[eax+7]/sar ecx,3/add edx,ecx/mov [esi+0x7ec],edx, obj771 vs orig772). Confirm obj772 load/add/store; refute stays771/grows. */ /* B20R113: m_428 update as explicit self-assign (obj 771 vs orig
   772; orig 0x453bf1 mov edx,[esi+0x7ec] / lea ecx,[eax+7] /
   sar ecx,3 / add edx,ecx / 0x453c02 mov [esi+0x7ec],edx --
   load/add/store, unlike m_420's add [esi+0x7e4],ebx 0x453bad;
   += in every dose lets VC fold m_428 to the same add-mem form,
   merging the missing byte; explicit self-assign only tried on
   the histogram element R109, never here). Confirm: obj 772 with
   edx load/add/store around the shift; refute: stays 771 folded
   or grows past 772. */
            /* B20R75: bsdata register claimant (obj 771 vs
               orig 772; orig mov edx,[bs.m_c] between the
               rel/prio pushes then push edx after bsbits,
               direct bs.m_c arg collapses to one push
               [slot], the missing byte -- named bsbits
               already materialized the eax load the same
               way, bsdata should materialize edx). */
            /* R84: Huffman claimant declarations reordered
               to orig load sequence (453bff ecx=[time lo],
               453c08 edx=[time hi]/push, 453c0c edx=[m_c0c],
               453c13 ecx=[channel], 453c17 edx=[rel],
               453c1d ecx=[prio], 453c21 edx=[bs.m_c] last;
               decl order was bsdata/hb/hch/hrl/hpr/htlo/hthi,
               reverse of the scheduler's load order, so VC
               seats bsdata first and can collapse a later
               load+push pair -- obj 771 vs orig 772. Every
               claimant individually inert R72-R83; only the
               declaration order axis is untried. Confirm:
               obj 772 with bsdata load last; refute: 771). */
            /* R147: Huffman Send claimant set deleted, direct args/receiver below (orig no named locals: direct slot/member loads interleaved with pushes 0x453bff-0x453c40, bs.m_c late, receiver lea last; htlo/hthi/hb/hch/hrl/hpr/bsdata/remote added one-by-one R72-R86 each inert at 771 vs orig 772, whole-set deletion never tried, following dp R145/bc R146 deletions; bsbits kept as orig eax held to push). Confirm: obj 772 load/push interleave, late receiver lea; refute: shrinks/grows. */
            ((CReliability38B *)&m_33c[indices137[i]].m_10)->Send(
                bs.m_c, bsbits, prio, rel, *(int *)&channel, true,
                m_c0c, *(int *)&time, *((int *)&time + 1));
        } else {
            /* B20R36: explicit if/else useData (orig
               test a/test flag/cmp i+1,count then
               mov bl,1 vs xor bl,bl, setz cl for the
               Send arg). */
            /* B20R45: useData is unsigned char, not bool
               (orig mov bl,1 / xor bl,bl, then test bl,bl /
               setz cl / push ecx with no zero-extend for
               the byte Send arg, test bl,bl again for the
               flag store; bool useData with the unsigned
               char clone param B20R44 still obj +3 in the
               loop body -- a plain byte variable's !useData
               should materialize as setz cl only). */
            /* B20R49: useData is a bool initialized by the
               single && expression (orig mov al,[a]/test,
               mov al,[flag]/test, cmp i+1,count, then
               mov bl,1 vs xor bl,bl materialization and
               test bl,bl/setz cl for the Send arg -- a
               bool expression assignment materializes
               exactly that branch-to-bl pattern, while
               the if/else uchar 1/0 stores kept obj +3
               in the loop body in every type combo). */
            /* B20R51: negated condition inline in the Send
               arg, flag store re-tests the same condition
               (orig mov al,[a]/test, mov al,[flag]/test,
               cmp i+1,count, mov bl,1 vs xor bl,bl, then
               mov ecx,[channel] loaded before test bl,bl /
               setz cl / push ecx with no movzx, and test
               bl,bl again after Send for the flag store --
               one condition materialized in bl, inverted
               byte-width into cl for the arg, re-tested
               from bl; named useData/makeDataCopy bool
               locals B20R49/B20R50 both kept obj +3 =
               movzx ecx,cl in the loop body). */
            /* B20R55: named unsigned char useData from the
               single && expression, flag store tests useData
               (orig mov bl,1/xor bl,bl materialization, test
               bl,bl/setz cl for the Send arg, test bl,bl again
               after Send for the flag store -- one byte value
               in bl, condition never re-evaluated; inline
               negated condition + re-test B20R51/B52 obj -1,
               named byte with the uchar clone is untried) */
            /* B20R57: inline negated condition only, flag
               store re-tests it (orig one mov bl,1/xor bl,bl
               materialization, test bl,bl/setz cl/push ecx,
               test bl,bl after Send; named+inline R56
               duplicated the a/flag/count tests, obj
               783 vs orig 772, while inline-only R51/R52
               was obj -1 -- restore that and take the
               signed-bytes axis above for the last byte) */
            /* R85: else-arm time halves claimed in
               register locals declared first, mirroring
               orig load order (453d0e mov ecx,[time hi] /
               mov edx,[time lo] are the first else-arm
               loads, push ecx/push edx; obj 771 vs orig
               772. Huffman htlo/hthi claimants R81/R84 and
               Helper volatile halves R83 were tried, but
               the else-arm Send halves stayed direct
               *(int *)&time reads that can collapse to
               push dword [slot], 3 vs load+push 4 bytes =
               the missing byte. Minimal non-EH axis.
               Confirm: obj 772, ecx/edx load+push pairs;
               refute: stays 771). */
            /* R149: aa claimant deleted, a byte-tested inline in useData (orig 0x453cf0 mov al,[a]/test al,al/jz, one mov bl,1/xor bl,bl, setz cl, test bl flag, mov ebx,[bytes] restore; aa B20R88 redundant after R148 single useData 779 vs orig772 sole use initializer). Confirm shrink toward772 mov al,[a] heads tests one bl; refute inert/grows cmp byte fold. */ /* B20R88: a byte claimant first in else arm (obj 771 vs orig 772; orig 453cf0 mov al,[a]/test al,al 5 bytes ahead of flag/count tests and time loads, direct (unsigned char)a cast can collapse to cmp byte [a],0 4 bytes = missing byte; ch/pr/rl/b/dt/bt/etlo/ethi/remote claimants tried, a never claimed. Minimal non-EH, no frame/signature change. Confirm obj 772 with mov al,[a]/test al,al; refute stays 771 or aa spills across Send) */
            register const unsigned char useData = /* R153: const useData (register byte since R148, const never tried; orig a/flag/count tests 0x453cf0-0x453d06, one mov bl,1/xor bl,bl materialization 0x453d08/0x453d0c, test bl,bl/setz cl Send arg 0x453d23, test bl,bl flag store + mov ebx,[bytes] restore 0x453d52). Confirm toward 772, one bl materialization; refute inert/grows. */ /* R148: single named byte useData materialized before arg claimants, Send arg !useData + flag store if(useData) below (orig 0x453cf0 a/flag/count tests first, mov bl,1/xor bl,bl one materialization, test bl/setz cl Send arg, test bl again flag store; inline condition duplicated in arg + re-test in every recent dose, named bool locals kept +3, named byte with uchar clone untried, obj 795 vs orig 772). Confirm shrink toward 772, one bl materialization; refute inert/grows. */
                (((unsigned char)a && !f.flag && i + 1 == f.count)
                     ? 1 : 0); /* B20R162: useData as ternary 1/0 arms vs &&-conversion (&& form since B20R49, explicit if/else B20R36, ternary never in this unit; orig tests 0x453cf0-0x453d06 then mov bl,1 0x453d08 / xor bl,bl 0x453d0c branch materialization, setz cl Send arg 0x453d25; explicit arms may match that node, obj771 vs orig772). Confirm obj772 one bl materialization mov bl,1/xor bl,bl; refute inert771 or setz/and growth. */
            /* B20R150 claimant deleted, see Send below */ /* B20R107: time halves by shift/cast (obj 771 vs orig 772; orig else-arm mov ecx,[time+4]/mov edx,[time] 0x453d0e both halves in regs before pushes; address-punned halves can collapse to push dword [slot]. Confirm 772 both reg loads; refute 771) */
            /* B20R72: channel dword claimed in a register
               local before the Send (obj 771 vs orig 772;
               orig mov edx,[channel] ahead of test bl,bl /
               setz cl / push ecx, then push edx -- ecx is
               taken by the setz byte so channel rides edx.
               Passing the slot directly lets VC push
               [channel] in one 3-byte push, the missing
               byte; a register claimant restores the
               load+push pair). */
            /* B20R73: prio also claimed in a register
               local (obj 771 vs orig 772, ch claimant
               B20R72 inert; orig test bl,bl / setz cl /
               push ecx, then mov ecx,[prio] / push ecx
               -- prio is the one arg whose load reuses
               ecx right after the setz cl push, so VC
               may collapse it to push [prio], the
               missing byte; a register claimant should
               restore the load+push pair). */
            /* B20R150 claimant deleted, see Send below */ /* B20R100: const pr (obj ~705 vs orig 731; const ridx R99, f.i assign R98, register idx R97 inert, pr register plain since B20R74 never const; orig 0x455421 mov eax,[channel]/0x455424 mov ecx,[rel]/push eax/0x455428 mov eax,[prio]/push ecx/push eax). Write-once const pr may break shared arg-load merge across plugin/V12 arms. Confirm toward 731 channel/rel/prio load order; refute unchanged/spills. */
            /* B20R74: rel also claimed in a register
               local (obj 771 vs orig 772, ch/pr claimants
               inert; orig mov edx,[channel] / mov eax,[rel]
               around test bl,bl/setz cl/push ecx/push edx/
               push eax -- rel is the remaining arg loaded
               into eax there, a claimant may restore its
               load+push pair). */
            /* B20R76: m_c0c claimed in a register local
               in the else arm (obj 771 vs orig 772;
               orig mov eax,[esi+0xc0c] scheduled ahead
               of test bl,bl/setz cl, then push eax --
               7 bytes where a direct member arg can
               collapse to push dword [esi+0xc0c], 6
               bytes, exactly the missing byte. The
               ch/pr/rl claimants B20R72-R74 and the
               Huffman-arm bsdata claimant B20R75 were
               all inert, and m_c0c is the remaining
               else-arm arg loaded early into eax; if
               obj stays 771 the collapse is elsewhere,
               if it becomes 772 with the load ahead of
               the setz this confirms it). */
            /* B20R77: data and bits claimed in register
               locals in the else arm (obj 771 vs orig 772;
               orig mov edx,[bits] / mov eax,[data] late in
               the push sequence, then push edx / push eax
               -- 4 bytes each where a direct param arg can
               collapse to push dword [slot], 3 bytes, the
               missing byte. ch/pr/rl/b claimants B20R72-R76
               and Huffman bsdata B20R75 were inert, data/
               bits are the remaining else-arm args loaded
               into eax/edx around the setz cl; if obj stays
               771 the collapse is in the Huffman arm or
               time halves) */
            /* B20R150 claimant deleted, see Send below */ /* B20R123: bt declared before dt, mirroring orig else-arm load order (obj 771 vs orig 772; orig 0x453d2d mov edx,[bits] / 0x453d31 mov eax,[data] late in the push sequence, then push edx/push eax -- bits claimant born before data claimant in orig scheduling, but dt-before-bt declaration order in every dose since B20R77 added the pair; declaration order was the lever in the Huffman arm R84 and was never touched for this pair. Confirm: obj 772 with bits load ahead of data load in else arm; refute: stays 771 or dt/bt spill). */
            /* B20R87: else-arm Send receiver register local last, mirroring R86 Huffman arm (obj 771 vs orig 772; else receiver never claimed). Orig late: 453d35 mov ecx,[broadcast]/mov edx,[ecx+edi*4]/imul edx,0xcb8/push eax/mov eax,[esi+0x33c]/lea ecx,[edx+eax+0x10]; direct expr folds indices[i] into imul mem operand, missing byte. Minimal non-EH no decl reorder. Confirm 772; refute 771. */
            /* B20R150: else-arm Send claimant set deleted, direct args/receiver (orig no named locals direct loads/pushes 0x453d0e-49 receiver lea last; ethi/etlo/ch/pr/rl/b/bt/dt/remote B20R72-R87 each inert, obj779 vs orig772 after R148 useData; Huffman set deleted R147 else never). Confirm shrink toward772 interleave late lea; refute inert779/grows. */
            ((CReliability38B *)&m_33c[indices137[i]].m_10)->Send(
                data, bits, prio, rel, *(int *)&channel,
                !useData, m_c0c, *(int *)&time, *((int *)&time + 1));
            if (useData)
                f.flag = 1; /* R135: flag store as int literal 1, bool conversion dropped (obj771 vs orig772; orig 0x453d52 test bl,bl/0x453d54 mov ebx,[bytes]/jz/0x453d59 mov byte [flag],1 -- plain byte-imm store interleaved with the bytes reload, f.flag is unsigned char since R47 but this store has always used the bool literal true, adding a bool->uchar conversion node; entry flag=false comma store R126 untouched). Confirm obj772 with test bl/mov ebx reload/mov byte [flag],1 interleave; refute stays 771 or grows. */
        }
        if (rel != 8 && rel != 9 && rel != 10) { if (1) /* B20R115: rel dispatch as switch */ /* B20R111: rel guard constant-first (obj 771 vs 772; orig mov eax,[rel]/cmp eax,8/jz,9/jz,10/jnz 0x453d5d; rel-first every dose incl R105). Confirm 772 cmp chain; refute 771/grows. */ /* B20R105: rel guard inverted goto extraction (orig cmp 8/jz, cmp 9/jz, cmp 10/jnz 0x453d6d to loop tail, timestamp body fallthrough; positive if(rel==8||9||10) block in every dose, obj 771 vs orig 772 -- explicit jnz-skip mirrors orig CFG/tail layout). Confirm obj 772 cmp/jnz tail; refute inert/grows. */
            goto relDone38; }
        {
            register const int ts167 =
                /* R83: time halves read through volatile views
                   in the Helper call (orig 453d6f mov ecx,[time
                   hi] / mov edx,[time lo] / push 0 / push 1000 /
                   push ecx / push edx -- load+push pairs; the
                   plain int halves here are the one remaining
                   unclaimed arg load in the function, every
                   Send-arm claimant R72-R81 inert, and a plain
                   half can collapse to push dword [slot], the
                   missing byte at obj 771 vs orig 772. Volatile
                   reads must materialize in ecx/edx. Confirm:
                   obj 772; refute: stays 771 or grows past). */
                Helper004A0D10(*(int volatile *)&time,
                               *((int volatile *)&time + 1),
                               1000, 0);
            m_33c[indices137[i]].m_780 = ts167; /* R167: Helper result stored to named local first, member receiver recomputed after call (direct member assignment in every dose; orig 0x453d7e call, eax held across receiver recompute 0x453d83-95, store eax last, obj771 vs orig772); confirm obj772 call-then-receiver-recompute-then-store; refute inert 771 or grows past 772. */
        }
relDone38: ;
        } while (f.count > ++i); /* B20R104: main-loop tail operand order, count first (obj 771 vs orig 772; orig 0x453d9c mov eax,[count] / 0x453d9f inc edi / 0x453da0 cmp edi,eax / jc body -- count reload precedes the increment, ++i < f.count R102 evaluates inc first and lets VC merge a byte of tail traffic; operand flip on this tail never tried). Confirm: obj 772, count load before inc edi; refute: stays 771 or grows past 772. */
    return f.flag;
}

// ---- 0x004551a0 (SendList) ----
unsigned char CRak38::Method004551A0(char *data, char *data2,
                                     int bits, int prio, int rel,
                                     int channel, CId38 id,
                                     unsigned char broadcast,
                                     unsigned char flag, int extra,
                                     __int64 time)
{
    /* R93: entry data null test through volatile view
       (obj ~705 vs orig 731; orig 4551c0 mov eax,[data]/
       test eax,eax 5B before push ebx/esi/edi, plain
       param test can fold cmp dword [data],0 4B. Data
       Write arg claimed R86, broadcast/flag/m_c28/scan
       tests R89/R30/R88/R92, entry test never claimed.
       Body-local, no new local/EH/frame change.
       Confirm: obj +1 mov eax/test eax; refute: inert). */
    if (*(char *volatile *)&data == 0) /* B20R121: data explicit-zero entry test (obj ~705 vs orig 731; orig 0x4551c0 mov eax,[data]/test eax,je fail, negated volatile load in every dose -- comparison node may reseat entry claimants toward orig). Confirm toward 731 test/je kept; refute inert/grows. */
        return 0;
    // B19R5: volatile i/count (orig keeps both in frame
    // slots, loaded/stored per iteration; register homes
    // merge that traffic, -22).
    // B19R9: upstream decl order (sendList/sendListSize/
    // routeSend/index) with separate count/usePlugin
    // assignments and broadcast == false test (orig
    // mov al,[broadcast] / test al, immediate count and
    // usePlugin stores, no early zero register; obj had
    // xor ebx + cmp forms, +1).
    // B19R10: i declared first (orig slots i/indices/
    // count/usePlugin at ebp+0x28/2c/30/37; indices-first
    // sat every slot -4 with i at +0x34) and count/
    // usePlugin zeroed inside both arms (orig mov al,
    // [broadcast]/test al, then immediate count/usePlugin
    // stores, no early xor ebx; pre-test assignments
    // hoisted a zero register, +1).
    // B19R11: frame struct {i; indices; count; pad;
    // usePlugin} forcing orig slot order ebp+0x28/2c/30/
    // 37 (R10 decl-order still seated indices/count/i
    // rotated -4), i non-volatile (orig broadcast scan
    // i=edi with ebx byte-offset walking, main loop i
    // cached ebx with slot store; volatile i forced
    // imul+slot traffic and an early xor ebx zero reg),
    // plain !broadcast test (orig mov al, [broadcast]/
    // test al, immediate zero stores).
    // B19R12: no register bits copy (R11 bits spilled
    // to an extra slot, frame +4, bits=ebx with edi as
    // early zero reg then channel cache; orig bits=edi
    // loaded once at main-loop entry, channel pushed
    // from its param slot, immediate count/usePlugin
    // zero stores before the broadcast jne).
    // B19R14: volatile indices member (orig indices
    // slot reloaded per use in both loops, i/count
    // slot traffic, obj -35); plain indices (R11-R13)
    // was cached in a register across iterations,
    // merging the reload traffic orig emits.
    // B20R2: volatile i member, indices plain again
    // (R14 volatile indices worsened -35 -> -37, 694
    // vs orig 731; orig i/count slot traffic is the
    // missing reload class, indices was cached fine).
    struct {
        // B20R10: i non-volatile, rest volatile (obj -6;
        // orig main-loop i=ebx cached with slot store at
        // the bottom, scan i=edi -- volatile i forces
        // reload traffic orig does not emit for i).
        unsigned int i;
        // B20R4: volatile indices paired with volatile
        // i/count/usePlugin (volatile indices alone
        // B19R14 worsened -35 -> -37, but all-volatile
        // frame is untried; orig reloads every slot).
        int *volatile indices;
        volatile unsigned int count;
        char _pad[3];
        // B20R3: volatile usePlugin member (R2 volatile
        // i/count inert 694 vs orig 731, -37; orig slot
        // traffic for the plugin flag is the next reload
        // class -- pinned usePlugin reads should restore
        // frame traffic in the send loop).
        volatile unsigned char usePlugin;
    } f;
    // B20R12: count/usePlugin zeroed inside both arms
    // (pre-test zeroing B20R6 seats xor ebx,ebx at +0x25
    // ahead of the data test, obj push ebx/push esi/xor
    // vs orig test eax,eax/push ebx/push esi; orig
    // immediate zero stores sit after the broadcast
    // test in each arm -- volatile stores there cannot
    // hoist into an early zero register).
    /* R84: count/usePlugin zeroed once before the
       broadcast test, not inside both arms (orig
       4551d0 mov al,[broadcast]/test al, 4551d5 mov
       [count],0, 4551dc mov byte [usePlugin],0, then
       4551e0 jnz broadcast arm -- the zero stores are
       shared ahead of the branch; both-arm volatile
       stores duplicate them and cannot merge. Pre-test
       zeroing was only tried pre-volatile (B20R6 xor
       ebx hoist); with volatile members the stores stay
       immediate mov [slot],0 as orig. Confirm: one
       shared zero-store pair before jnz; refute: xor
       zero register reappears). */
    (f.count = 0, f.usePlugin = 0); /* B20R162: comma-joined count/usePlugin zero stores (separate stmts since R84 shared pre-test pair, comma form only on sibling 453ac0 R126, never here; orig 0x4551d5 mov [count],0 / 0x4551dc mov byte [usePlugin],0 after broadcast test, jnz broadcast arm; single expression node may reseat entry scheduling, volatile stores keep order, obj ~714 vs orig731). Confirm grow toward731, count-then-usePlugin immediate stores before jnz, funclet 0x4b0e30 kept; refute inert, xor zero reg, or funclet lost. */
    /* B20R89: broadcast test through a volatile byte
       view, bool cast kept (obj ~705 vs orig 731;
       orig 4551d0 mov al,[broadcast]/test al,al ahead
       of the count/usePlugin zero stores and jnz --
       plain param test can collapse to cmp byte
       [broadcast],0, 4 vs load+test 5 bytes, and the
       slot is later reused as Write scratch so no
       cached copy survives. Flag/data/plugin/V12 arg
       loads claimed B20R30/R86/R83/R87 and m_c28 test
       B20R88, broadcast entry test never claimed.
       No new local/EH/frame change. Confirm: obj
       grows with mov al/test al pair; refute: obj
       unchanged or zero stores reorder). */
    if (!(bool)*(volatile unsigned char *)&broadcast) { /* R80 */
        f.indices = (int *)_alloca(4);
        register const long idx = Method004538A0(CId38(id), 0); /* R134: const on register long idx (write-once; register long R125, const never on this claimant; orig cmp eax,-1/mov [edi],eax). Confirm toward 731; refute inert/grows. */ /* B20R125: long idx (obj ~705 vs orig 731; orig 0x455210 cmp eax,-1/jz plugin, 0x455249 mov [edi],eax idx store, count=1 after; idx int in every dose, register R97, switch R118, deref store R120, long bitsCopy R124 inert, type class of this eax claimant never varied). Confirm toward 731 cmp/mov kept; refute inert/grows. */ /* B20R97: register non-broadcast idx, minimal local (obj ~705 vs orig 731; guarded do-while main loop R95, scan count register R96 inert, this idx plain in every dose). Orig entry count load/test/jbe, bits load mov edi,[bits] on entry edge only, bottom mov ebx,[i]/mov eax,[count]/inc ebx/cmp ebx,eax/store/jc Reset; idx is the early Method004538A0 result tested against -1 and remote states before indices/count are set, and hinting that claimant reseats allocator priority ahead of the scan/main loops, which may restore merged-away i slot traffic. Body-local, no frame/EH/layout change. Confirm size toward 731 with entry bits load; refute unchanged or grows. */
        // B19R7: nested valid-target guard (orig separate
        // cmp/je to plugin check, indices[0]/count=1 only
        // on valid; single guard + state local was +10).
        switch (idx) { /* B20R118: idx invalid test as switch dispatch (obj ~705 vs orig 731; orig 0x455210 cmp eax,-1/jz 0x455314 plugin ahead of state cmp/je chain 0x45522e-; state switch R108 explicitly split from this plain if, bits switch R115, idx dispatch never tried here -- may restore cmp/je chain layout/traffic). Confirm: obj toward 731 cmp eax,-1/jz plugin kept; refute: inert ~705 or grows. */
        case -1:
            goto plugin38;
        }
        switch (m_33c[idx].m_cb0) { /* B20R108: state check as switch, split from idx==-1 (obj ~705 vs orig 731; orig 0x455227 mov ecx,[state]/cmp 1,2,3 each je 0x455314 cold plugin, combined || guard in every dose, switch CFG never tried -- dispatch form may restore cmp/je chain layout/traffic). Confirm size toward 731 cmp/je x3 to plugin; refute unchanged/grows. */
        case 1:
        case 2:
        case 3:
            goto plugin38;
        }
        *f.indices = idx; /* B20R120: deref store vs f.indices[0] subscript (obj ~705 vs orig 731; orig 0x455249 mov [edi],eax idx store through alloca ptr in edi, count=1 store after; subscript form in every dose, deref never tried here -- plain deref node may reseat indices/idx scheduling toward orig). Confirm: obj toward 731, mov [edi],eax kept; refute: inert ~705 or grows. */
        goto haveCount38;
    plugin38:
        ;
            /* B20R88: m_c28 null test through volatile view (orig 455314 mov eax,[esi+0xc28]/test eax,eax/jz return0, load+test pair; plain member test may collapse to cmp dword [esi+0xc28],0. Flag/data/plugin args claimed B20R30/R86/R83, receiver test unclaimed. No new local/EH/frame. Confirm eax load+test obj+1; refute unchanged). */
            if (!*(CRemote38 *volatile *)&m_c28)
                return 0;
            f.usePlugin = 1;
            /* R79W37: no indices[0] store in plugin arm
               (orig 45531e mov byte [ebp+0x37],1 /
               jmp 45524b count=1, skipping 455249
               mov [edi],eax which is valid-arm only;
               indices[0] is never read when usePlugin.
               Frame-neutral: bs slot/funclet 0x4b0e30
               untouched, guard revert kept). */
            // B20R10F: count=1 in the plugin arm too
            // (obj -2; orig plugin arm jmps to the
            // shared count=1 store -- missing it left
            // count 0 and merged the arm tail).
    haveCount38:
            f.count = 1;
    } else {
        /* B20R76: plain for-loop scan bound directly on
           m_8, no cached n, no register/do-while j
           (obj 705 vs orig 731; orig movzx ebx,[m_8] /
           lea eax,[ebx*4] alloca / test ebx,jbe return,
           xor edi scan index, ebx byte-offset walk
           +=0xcb8, tail movzx eax,[m_8] / inc edi /
           cmp edi,eax,jc, then count test -- the bound
           is the m_8 member reloaded per iteration, not
           a cached local, and the plain counted loop is
           the shape VC7.1 strength-reduces into the
           offset walk; register n + register j do-while
           R75W52 keeps a cached bound and a pre-tested
           body, merging the n==0/count==0 exits orig
           keeps separate. Confirm: obj grows toward
           731 with movzx tail reload; refute: obj
           shrinks or imul 0xcb8 appears in scan). */
        f.indices = (int *)_alloca(m_8 * 4);
        /* R78: R77W43 explicit !m_8 guard reverted --
           it cost funclet 0x4b0e30 (bs lea ecx,[ebp-0xec]
           dtor, unique copy, credited through R76) by
           shifting this frame's slot assignment; parent
           stayed mismatched either way. m_8==0 still
           returns 0 via the !f.count check below. */
        /* B20R106: broadcast scan as guarded do-while, plain j, bound directly on m_8 (obj ~705 vs orig 731; orig 0x455327 movzx ebx,[m_8] / lea eax,[ebx*4] alloca / xor edi,edi / test ebx,ebx / jbe fail, body 0x455350, tail 0x45537c movzx eax,[m_8] / inc edi / add ebx,0xcb8 / cmp edi,eax / jc body -- entry test on the bound plus bottom inc/cmp is the guarded do-while shape; plain for-form since R76, register n + register j do-while R75 kept a cached bound, explicit !m_8 return R77 cost funclet 0x4b0e30 and is NOT repeated here since m_8==0 skips the body and returns via !f.count below; guarded do-while was only applied to the main loop R95 in this unit). Confirm: obj grows toward 731, entry test/jbe on m_8, ebx offset walk + movzx tail reload kept; refute: inert ~705, imul 0xcb8 in scan, or funclet 0x4b0e30 lost. */
        register unsigned int j = 0;
        if (0 < m_8) /* B20R114: scan entry guard on m_8 alone (obj ~705 vs orig 731; orig xor edi,test ebx,jbe 0x45533d, j=0 separate xor never compare operand; j<m_8 since R106 lets VC merge guard traffic, count-alone only on main loop R102; no explicit return, funclet slot untouched). Confirm toward 731 test/jbe entry, ebx walk kept; refute inert/imul/funclet 0x4b0e30 lost. */
            do {
            /* B20R92: scan m_0 test volatile view (obj ~705 vs 731; orig mov cl,[eax+ebx]/test cl,cl load+test 5B, plain can fold cmp byte 4B; scan test never claimed, other tests R88/R89). No new local/EH/frame. Confirm +1 mov cl/test, ebx walk kept; refute cmp byte remains/imul appears. */
            if (*(volatile unsigned char *)&m_33c[j].m_0 &&
                m_33c[j].m_1.NotEqual(&id)) {
                /* B20R96: scan count claimed in a register
                   local for the store+increment (obj ~705
                   vs orig 731; orig 45536f mov eax,[count] /
                   455372 mov edx,[indices] / 455375 mov
                   [edx+eax*4],edi / 455378 inc eax / 455379
                   mov [count],eax -- one count load feeds
                   the index, then inc+store. Direct
                   f.indices[f.count]=j; f.count++ on the
                   volatile member can reload count for the
                   index and fold the increment to inc
                   dword [count], merging the traffic orig
                   emits. Scan m_0 volatile test R92 and
                   entry/broadcast/flag tests claimed; the
                   scan count store+increment itself never
                   claimed in this unit. POD local dies in
                   the arm, no frame/EH/layout change.
                   Confirm: mov eax,[count]/inc eax/mov
                   [count],eax with obj growing toward 731;
                   refute: obj unchanged or c spills). */
                register const unsigned int c = f.count; /* R128: const c (register-only every dose; orig count load/store c+1 single claimant, obj~705 vs731). Confirm single count load, size toward 731; refute inert/spill. */
                f.indices[c] = j;
                f.count = c + 1;
            }
        } while (m_8 > ++j); /* B20R109: tail bound-first orig movzx eax,[m_8] before inc edi 0x45537c (~705 vs orig 731) */
        // B19R11: !count return inside the broadcast arm
        // (orig test count at arm end, xor al/jmp
        // epilogue; shared broadcast&&!count check after
        // the arms gave cmp forms + zero reg).
        if (f.count) goto sendList38; else /* B20R122: broadcast-arm count explicit-zero test (obj ~705 vs orig 731; orig test count at arm end, xor al/jmp epilogue; !f.count form in every dose, explicit ==0 never here -- comparison node may reseat count/indices scheduling toward orig). Confirm: obj toward 731 test/jz kept; refute: inert ~705 or grows. */
            return 0;
    }
    // B19R4: scratch punns the dead broadcast param slot
    // (orig byte at ebp+0x6f, int at ebp+0x6c = broadcast;
    // local struct forms were -22 vs orig).
sendList38:
    ;
    CBit38 bs;
    /* B20R57: plain bits copy cached across the loop
       (orig mov edi,[bits] once at main-loop entry
       after the count test, scratch store mov
       [broadcast],edi, test edi,jbe, Write push edi;
       else arm zeroes only the bits param slot mov
       [ebp+0x54],0 while edi keeps the original --
       direct param uses let VC reload/update bits
       per iteration, register copy B19R12 spilled) */
    /* R85W49: bitsCopy assigned in the for-init, not
       initialized at declaration (orig 45525d mov eax,
       [count] / xor ebx / test eax / mov [state],ebx /
       mov [i],ebx / jbe end / 455270 mov edi,[bits] /
       lea ecx,bs / call Reset -- the bits load sits
       after the count test and i=0 store, on the loop
       entry edge the back-edge jc 455273 skips; a
       declaration initializer can hoist mov edi,[bits]
       ahead of the count test. Frame/EH-neutral: same
       locals, same slots. Confirm: edi load after jbe;
       refute: load order unchanged or edi spills). */
    /* R145: plain bitsCopy, register hint dropped (orig bits edi natural mov edi,[ebp+0x54] 0x455270/test edi/push edi; obj ~705 vs orig 731, hint since introduction, type R124/assign R126 varied, plain-strip continuation R144. Confirm grow toward 731 bitsCopy edi; refute inert/spill) */ /* B20R124: unsigned long bitsCopy (obj ~705 vs orig 731; register unsigned int since introduction, decl-then-assign R85, assignment-in-address scratch store R104, switch guard R115 and every claimant/order dose through R123 inert, type class of the edi claimant never varied). Orig 0x455270 mov edi,[bits] on loop-entry edge, edi held across iterations feeding scratch store mov [broadcast],edi 0x4552ed, test edi,edi/jbe 0x4552f5 and Write push edi; a distinct unsigned long identity for this loop-carried claimant may reseat scheduling of the entry load/test/i-store interleave toward orig. Confirm: obj grows toward 731, edi load after count jbe kept; refute: inert ~705 or edi spills. Semantics identical: assignment cast, switch zero test and Write int conversion preserve all values. */
    f.i = 0; /* B20R95: main loop as guarded do-while (orig count load/test/jbe at entry, bits load mov edi,[bits] on the entry edge only, bottom mov ebx,[i]/mov eax,[count]/inc ebx/cmp ebx,eax/store/jc back to Reset; the for-loop form lets VC merge the i slot traffic, obj ~705 vs orig 731) */
    /* B20R102: entry guard on count alone, operand order
       0 < f.count (orig 45525d mov eax,[count] / xor ebx /
       test eax,eax / mov [state],ebx / mov [i],ebx / jbe
       end -- the entry test reads count only, i=0 is a
       store interleaved with the state store, never a
       compare operand; f.i < f.count R95-R101 makes VC
       prove i==0 and can fold the guard to a count
       test/jz with the i store hoisted, merging the
       count-load/i-store interleave. 0 < count unsigned
       is the test/jbe shape with count as sole operand.
       Bottom jc test unchanged. Confirm: obj grows
       toward 731, count load/test ahead of i store, jbe;
       refute: inert ~705 or jz). */
    if (0 < f.count) {
        unsigned long bitsCopy; /* R165: bitsCopy declaration sunk inside count block, decl-then-assign kept (orig born after count test, obj ~714 vs orig 731). Confirm toward 731 single edi load after jbe funclet kept; refute inert/spill/funclet lost. */
        bitsCopy = bits; /* B20R126: implicit-conversion bitsCopy assign, (unsigned int) cast dropped (obj ~705 vs orig 731; orig 0x455270 mov edi,[bits] once on loop-entry edge; explicit cast in every dose, unsigned long bitsCopy R124/long idx R125 inert -- cast node may split bits claimant from edi home). Confirm obj toward 731, single edi load after count jbe; refute inert/grows. */
        do {
        bs.Reset();
        /* B20R30: flag param re-read through a volatile
           view each iteration (obj 698 vs orig 731, -33;
           volatile frame members i/indices/count/
           usePlugin, decl order, scan do-while and
           direct m_1 arg recorded, but the flag test
           always read the plain param slot and VC7.1
           can hoist/cache it across the loop -- a
           volatile byte reload per iteration restores
           slot traffic orig emits; same flag value) */
        if ((bool)*(volatile unsigned char *)&flag) { /* R80 */
            /* B20R101: scratch byte via subscript form
               ((unsigned char *)&broadcast)[3] at both
               byte stores (obj ~705 vs orig 731; orig
               455289 lea ecx,[ebp+0x6f]/push ecx/lea bs/
               455293 mov byte [ebp+0x6f],0x28 and 4552bb
               lea eax,[ebp+0x6f]/push eax/lea bs/4552c5
               mov byte [ebp+0x6f],0x14 -- the byte slot
               address materializes first, store sinks
               after the bs lea; pointer-arithmetic deref
               *(unsigned char *)((char *)&broadcast + 3)
               in every dose is a cast-pun node VC can
               schedule as a plain slot store ahead of the
               pushes, subscript on the uchar* view is the
               array-element shape upstream scratch byte
               writes take and was never tried here, all
               R83-R100 doses were claimant/const/volatile
               on arg loads). No local/frame/EH change, bs
               funclet slot untouched. Confirm: obj grows
               toward 731, lea/push before byte store;
               refute: inert ~705. */
            bs.Write((((unsigned char *)&broadcast)[3] = 0x28,
                       (char *)&((unsigned char *)&broadcast)[3]), 8, 1); /* B20R112: scratch byte stores as assignment-in-address at both byte Writes (obj ~705 vs orig 731; orig 0x455289 lea ecx,[ebp+0x6f] / push ecx / lea ecx,bs / 0x455293 mov byte [ebp+0x6f],0x28 / call Write, then 0x4552bb lea eax,[ebp+0x6f] / push eax / lea ecx,bs / 0x4552c5 mov byte [ebp+0x6f],0x14 / call Write -- both byte stores sunk after lea/push, store-then-Write in every dose schedules them as plain slot stores ahead of the pushes, R101 only subscripted the byte form and R104 assignment-in-address was the bitsCopy dword, byte-store form only tried on sibling 4558c0 R106, never here; tying each store to the address node may sink both as orig). Confirm: obj grows toward 731, lea/push before both byte stores; refute: inert ~705 or stores hoist/grow. */
            register const int now167 = Helper0044E910(); /* R167: GetTime result as named local before scratch store/Write (call inline in assignment-in-address since R127, result never named; orig 0x45529c call, eax held across push 1/32, lea/push broadcast, lea bs, store mov [broadcast],eax sunk 0x4552af, obj ~714 vs orig731); confirm grow toward 731 eax held across pushes and sunk store, funclet 0x4b0e30 kept; refute inert ~714, spill, or funclet lost. */
            bs.Write((*(int *)&broadcast = now167, (char *)&broadcast), 32, 1); /* B20R127: time assignment-in-address (only store not so dosed, obj~705 vs731; orig mov [broadcast],eax sunk after lea ecx,bs). Confirm store after lea/push; refute inert/spill. */
        }
        bs.Write((((unsigned char *)&broadcast)[3] = 0x14,
                   (char *)&((unsigned char *)&broadcast)[3]), 8, 1); /* B20R112: see 0x28 byte Write above */
        /* R86: data/data2 read through volatile views
           (orig 4552ce mov ecx,[data]/push 1/push ecx
           and 4552fd mov eax,[data2]/push 0/push edi/
           push eax -- both pointers materialize in a
           register before the immediate pushes; plain
           params can collapse to push dword [slot].
           Flag/plugin/V12/bits arg loads already
           claimed B20R30/R83/B20R74/R81/B20R57; data/
           data2 are the remaining unclaimed loads.
           No new locals/EH change. Confirm: obj grows
           with ecx/eax load+push pairs; refute: obj
           unchanged or spills). */
        bs.Write2(*(char *volatile *)&data, 1);
        bs.WriteC((*(int *)&broadcast = bitsCopy, (char *)&broadcast), 32, 1); /* B20R104: assignment-in-address bitsCopy scratch store, edi cache kept (obj ~705 vs orig 731; orig 0x4552e3 lea edx,[broadcast] / push edx / lea ecx,bs / 0x4552ed mov [broadcast],edi / call WriteC -- address pushed before the store sinks; store-then-call in every dose schedules as a plain slot store ahead of the pushes, R101 only subscripted the byte scratch). Confirm: obj grows toward 731, lea/push before edi store; refute: inert ~705. */
        if (bitsCopy <= 0) /* R166: equivalent-bound bits guard, unsigned long so <=0 is ==0 (orig 0x4552f5 test edi,edi/jbe 0x45539d zero arm -- jbe encodes unsigned <=, equality form since R139, sibling guards already 0<count test/jbe; obj ~714 vs orig 731). Confirm: obj grows toward 731, test/jbe kept, bytes move toward orig; refute: inert byte-identical (VC canonicalizes <=0 to ==0) or grows. */ /* R139: explicit-equality bits guard, switch R115 dropped (orig 0x4552f5 test edi,edi/jbe 0x45539d zero arm, Write fallthrough, obj~705 vs orig731; equality goto never in current claimant context, non-plugin arm only, no EH/frame change). Confirm toward731 test/jbe; refute inert/grows. */ if (1) /* B20R115: bits guard as switch */ /* B20R111: bitsCopy guard inverted goto extraction (obj ~705 vs 731; orig test edi,edi/jbe 0x45539d zero arm, Write fallthrough; positive if/else every dose, bits guard never extracted). Confirm toward 731 test/jbe; refute unchanged/grows. */
            goto zeroBits38;
        bs.Write(*(char *volatile *)&data2, bitsCopy, 0);
        goto bitsDone38;
    zeroBits38:
        bs.WriteC((bits = 0, (char *)&bits), 32, 1); /* B20R113: zero-bits store as assignment-in-address (obj ~705 vs
   orig 731; orig 0x45539d push 1 / push 0x20 / lea ecx,[bits] /
   push ecx / lea ecx,bs / 0x4553ab mov dword [bits],0 / call
   WriteC -- store sunk after lea/push, store-then-WriteC in every
   dose schedules it as a plain slot store ahead of the pushes;
   assignment-in-address only tried on bitsCopy scratch R104 and
   byte scratch R112, this zero store never claimed; tying it to
   the address node may sink it as orig). Confirm: obj grows
   toward 731, lea/push before the zero store; refute: inert ~705
   or store hoists/grows. */
    bitsDone38:
        ;
        if (!f.usePlugin) /* B20R110: usePlugin guard inverted goto extraction (obj ~705 vs orig 731; orig 0x4553b7 mov al,[usePlugin]/test al,al/jz 0x4553f6 V12 arm, plugin fallthrough then jmp 0x455439 tail; positive if(usePlugin){}else{} in every dose -- explicit jz-to-V12 mirrors orig block layout/join and may restore merged byte; confirm size toward 731 test/jz V12 plugin fallthrough, refute unchanged/grows) */
            goto v12Send38;
        {
            /* R83: plugin-arm args read through volatile
               views (orig 4553d8-4553f1 mov eax,[channel]/
               push eax, mov eax,[rel]/push, mov eax,[prio]/
               push, mov eax,[bs.m_0]/push, mov eax,[bs.m_c]/
               push -- every arg materializes in eax then
               pushes, 4 bytes each; plain param/member args
               can collapse to push dword [slot], and the
               plugin arm is the one arg-load site never
               claimed -- V12 arm got pr/ch claimants
               B20R74/R81, plugin arm none. Volatile reads
               force the eax load+push pattern per arg,
               reusing eax sequentially as orig. Confirm:
               obj grows from ~705 toward 731 with eax
               load+push pairs; refute: obj unchanged). */
            struct CPluginVt38 { /* B20R129: plugin call via distinct volatile fn-ptr node (plain virtual V00 every dose, volatile arg loads R83, obj ~705 vs731 cross-jumped arms). Orig mov ecx,[esi+0xc28]/mov edx,[ecx] before id copy, call [edx]; V12 arm separate call [edx+0x30]. Confirm toward731 ecx/edx ahead id copy call [edx] funclet kept; refute inert ~705/extra vtable load. */
                void (__fastcall *volatile m_0)(
                    CRemote38 *, int, char *, int, int, int,
                    int, CId38);
            };
            struct CPluginObj38 { CPluginVt38 *volatile m_vt; };
            CId38 &idRef38 = id; /* R141 id reference alias restored R146 record: volatile strip lost funclet 0x4b0e30, obj 714->707 vs orig 731 */
            ((CPluginObj38 *)m_c28)->m_vt->m_0(
                m_c28, *(int *)m_c28,
                *(char *volatile *)&bs.m_c,
                *(int volatile *)&bs.m_0,
                *(int volatile *)&prio,
                *(int volatile *)&rel,
                *(int volatile *)&channel, idRef38);
        }
        goto tailSend38; /* B20R110: see usePlugin goto above */
    v12Send38:
        {
            // B19R12: sendTo is unconditionally the
            // remote system's id (orig no broadcast test
            // in the loop, always m_33c[indices[i]].m_1;
            // R8 ternary added the test + id arm, and in
            // the non-broadcast arm indices[0] is that
            // same remote anyway).
            // B20R5: direct m_1 member arg, no sendTo
            // local (orig lea ecx,[remote+1] then ebx/cx
            // scalar loads into the arg struct; the const
            // copy local may merge that addressing, obj
            // -37 in the all-volatile frame shape).
            /* B20R74: prio claimed in a register local
               in the V12 arm only (obj -33; orig V12 arm
               mov eax,[channel]/mov ecx,[rel]/push eax/
               mov eax,[prio]/push ecx/push eax, while the
               plugin arm loads all three into eax -- an
               arm-local claimant breaks the shared arg-load
               pattern VC merges across arms). */
            /* B20R91: remote index claimed in a register
               local before pr/ch/rl (obj ~705 vs orig 731;
               orig 4553f6 mov eax,[indices]/mov ecx,
               [eax+ebx*4]/mov eax,[m_33c]/imul ecx,0xcb8/
               lea ecx,[ecx+eax+1] id loads, only then
               455421 channel/rel/prio loads -- indices[i]
               materializes first in ecx for the imul.
               Direct m_33c[f.indices[f.i]].m_1 as the V12
               arg evaluates after pr/ch/rl claimant loads
               and can fold into the imul memory operand;
               pr/ch/rl claimed B20R74/R81/B20R87, the
               index itself never claimed. Register local
               inside the arm, no frame/EH/decl reorder
               outside it. Confirm: ecx index load+imul
               ahead of channel load, obj grows toward
               731; refute: obj unchanged or ridx spills). */
            register int *const indices154 = f.indices; /* R154: register const indices-pointer claimant extracted from ridx subscript (ridx/ch/rl/pr/sendTo claimants R148-R153, indices pointer itself never claimed; orig 0x4553f6 mov eax,[indices]/0x4553f9 mov ecx,[eax+ebx*4]/imul ecx,0xcb8 ahead of lea id 0x45540a; confirm=toward 731, eax indices load first then ecx element/imul, funclet 0x4b0e30 kept; refute=inert ~714 or indices154 spills/slot reload) */
            register const int ridx = *(f.i + indices154); /* R159: const on register ridx, last non-const V12 claimant (ch R156, rl R157, pr R158 const on current set; const ridx R99 only pre-R144 soup, never alone here; orig 0x4553f6 mov eax,[indices] then ecx element load and imul 0xcb8 ahead of channel/rel/prio loads, obj ~714 vs orig731). Confirm: grow toward 731, ecx index+imul first, funclet 0x4b0e30 kept; refute: inert, spill, or funclet lost. Semantics identical, ridx write-once, plugin arm and volatile frame untouched. */ /* R148: register ridx alone after R144 plain-strip of whole V12 claimant set (orig 0x4553f6 mov eax,[indices]/mov ecx,[eax+ebx*4]/imul ecx,0xcb8 ahead of channel/rel/prio loads; register ridx pre-R144 always bundled with register/const ch/rl/pr soup, plain set R144-R147 obj 714 vs orig 731; plugin arm untouched, funclet 0x4b0e30 hazard). Confirm grow toward 731 ecx index+imul first, funclet kept; refute inert/spill/funclet lost. */ /* R144: plain-strip V12 claimant set ridx/ch/rl/pr (register+const soup R99/R135-R138 only ever added, never stripped together, not with sendTo ref R140; orig 0x4553f6 mov eax,[indices]/mov ecx,[eax+ebx*4]/imul, 0x455421 mov eax,[channel]/mov ecx,[rel]/push eax/mov eax,[prio], obj ~705 vs orig 731; plugin arm untouched, funclet 0x4b0e30 hazard r137). Confirm grow toward 731 with orig channel/rel/prio load order and funclet kept; refute inert ~705 or funclet lost. */ /* B20R103: ridx via index-first *(f.i + f.indices) operand order (obj ~705 vs orig 731; orig 0x4553f6 mov eax,[indices] / 0x4553f9 mov ecx,[eax+ebx*4] SIB base eax=indices index ebx=i, then imul ecx,0xcb8 ahead channel/rel/prio loads; f.indices[f.i] subscript in every dose since R91 puts indices as base in source form and lets VC fold/merge the load, index-first form was only tried on sibling 453ac0 histogram R101, never here). Confirm: obj grows toward 731, ecx load+imul ahead of channel load; refute: inert ~705 or ridx spills. */ /* B20R99: const ridx (obj ~705 vs 731; f.i assign R98, register idx R97, scan-count register R96 inert, ridx register B20R91 never const; orig mov ecx,[indices+ebx*4]/imul ecx,0xcb8 ahead channel/rel/prio loads). Confirm toward 731 ecx index+imul first; refute unchanged/spills. */
            /* R81W37: channel claimed in a register local
               in the V12 arm only (orig 455421 mov eax,
               [channel] / mov ecx,[rel] / push eax / mov
               eax,[prio] / push ecx / push eax -- channel
               is loaded first into eax and held across
               the rel load, while the plugin arm loads
               channel/rel/prio all through eax; pr-only
               claimant B20R74 left channel as a plain
               slot load the scheduler can merge/reorder
               across arms. Confirm: V12 arm gains the
               eax-channel/ecx-rel load order; refute:
               obj unchanged or channel spills). */
            register const int ch(channel); /* B20R160: direct-init ch, copy-init in every dose on current V12 set (register ch R149, const ch R156, ridx/rl/pr const R157-R159, obj ~714 vs orig 731; orig 0x455421 mov eax,[channel] held across mov ecx,[rel]/push eax/mov eax,[prio] 0x455428; construction-form birth never varied in this unit, direct-init reseated claimants in sibling 4558c0 R121/R136/R138). Confirm: grow toward 731, channel load first held across rel/prio, funclet 0x4b0e30 kept; refute: inert ~714, spill, or funclet lost. Semantics identical, write-once. */ /* R156: const on register ch, first of the ch/rl/pr trio on the current V12 claimant set (register ch R149/rl R150/pr R151, sendTo register const R153, indices154 R154, remotes155 R155; const ch pre-R144 was bundled in the old soup, never alone on this set; orig 0x455421 mov eax,[channel] held across mov ecx,[rel] 0x455424/push eax, mov eax,[prio] 0x455428). Confirm: grow toward 731, eax channel ahead of ecx rel, funclet 0x4b0e30 kept; refute: inert ~714, spill, or funclet lost. */ /* R149: register ch alone after R148 register ridx on R144 plain V12 set (orig 0x455421 mov eax,[channel] held across mov ecx,[rel]/push eax, mov eax,[prio]/push ecx/push eax; register ch pre-R144 only bundled rl/pr, plain ~714 vs orig731; rl/pr/sendTo/plugin untouched funclet hazard). Confirm grow toward731 eax channel ahead ecx rel funclet kept; refute inert/spill/funclet lost. */ /* R144: plain, see ridx */ /* R135: const ch, write-once V12 claimant (obj ~705 vs orig731; orig 0x455421 mov eax,[channel]/0x455424 mov ecx,[rel]/push eax/0x455428 mov eax,[prio] -- channel born first in eax and held across the rel load; const applied to ridx R99/c R128/idx R134 in this unit, ch/rl/pr claimant trio never const, decl order ch/rl/pr R123 kept). Confirm obj grows toward 731, channel/rel/prio load order as orig; refute inert ~705 or ch spills. */
            /* B20R87: rel register local V12 arm, completing pr/ch set (obj ~705 vs orig 731; orig 455421 mov eax,[channel]/mov ecx,[rel]/push eax/mov eax,[prio]/push ecx/push eax; pr B20R74 ch R81 left rel plain param collapsing push dword [rel] 3 vs load+push 4). Minimal non-EH no decl reorder. Confirm ecx rel load+push; refute unchanged/spill. */
            register const int rl(rel); /* B20R161: direct-init rl, copy-init in every dose on current V12 set (register rl R150, const rl R157, ch direct-init R160 just landed, obj ~714 vs orig 731; orig 0x455421 mov eax,[channel]/0x455424 mov ecx,[rel]/push eax/0x455428 mov eax,[prio]/push ecx/push eax -- rl born second in ecx between channel load and its push; construction form varied only on ch in this unit, rl birth node never touched). Confirm: grow toward 731, ecx rel load between eax channel and push eax, funclet 0x4b0e30 kept; refute: inert ~714, spill, or funclet lost. Semantics identical, write-once. */ /* R157: const on register rl, second of ch/rl/pr trio on current V12 claimant set (register rl R150, const ch R156, const rl pre-R144 bundled in old soup never alone on this set; orig 0x455421 mov eax,[channel] 0x455424 mov ecx,[rel] held across push eax 0x455428 mov eax,[prio]). Confirm grow toward 731 eax/ecx/eax load order funclet 0x4b0e30 kept; refute inert ~714 spill or funclet lost. */ /* B20R150: register rl alone after R148 ridx/R149 ch on R144 plain V12 (orig mov ecx,[rel] 0x455424 held across push eax channel, mov eax,[prio]/push ecx/push eax 0x455428-2c; register rl pre-R144 bundled only, plain ~714 vs orig731). Confirm grow toward731 rel held across push funclet kept; refute inert/spill/funclet lost. */ /* R144: plain, see ridx */ /* R136: const rl, completing const ch R135 in V12 claimant trio (obj ~705 vs orig 731; orig 00455421 mov eax,[channel] / 00455424 mov ecx,[rel] / push eax / 00455428 mov eax,[prio] / push ecx / push eax; rl register plain since B20R87, const never on rl/pr -- write-once const may pin ecx rel load between channel and prio loads). Confirm eax/ecx/eax load order, size toward 731; refute inert or spill. */
            register const int pr = prio /* R158: const on register pr, completing ch R156/rl R157/pr trio on current V12 claimant set (register pr R151, const pr pre-R144 bundled in old soup never alone on this set; orig 0x455421 mov eax,[channel]/mov ecx,[rel]/push eax/mov eax,[prio] 0x455428, obj ~714 vs orig731, funclet 0x4b0e30 hazard). Confirm grow toward 731 load/push order kept funclet kept; refute inert/spill/funclet lost. Semantics identical, pr write-once. */ /* B20R151: register pr alone, completing ridx R148/ch R149/rl R150 on the R144 plain V12 set (orig mov eax,[channel] 0x455421/mov ecx,[rel] 0x455424/push eax/mov eax,[prio] 0x455428/push ecx/push eax -- prio born last in eax, held only across the two pushes; register pr pre-R144 only bundled with register/const ch/rl soup, plain set obj ~714 vs orig 731; plugin arm untouched, funclet 0x4b0e30 hazard). Confirm: obj grows toward 731, channel/rel/prio load order as orig, funclet kept; refute: inert, pr spills, or funclet lost. */ /* R144: plain, see ridx */ /* R138: const pr, completing const ch R135/const rl R136 in V12 claimant trio (obj ~705 vs orig731; orig 0x455421 mov eax,[channel]/0x455424 mov ecx,[rel]/push eax/0x455428 mov eax,[prio]/push ecx/push eax; pr register plain since B20R74, const never on pr; no new local/scope/EH object and plugin arm untouched, unlike reverted R137 plugin claimants that lost funclet 0x4b0e30). Confirm obj toward731 load order as orig and funclet kept; refute inert ~705, spill, or funclet lost. */; /* B20R123: pr declared after rl, V12 claimant declaration order ch/rl/pr mirroring orig load order (obj ~705 vs orig 731; orig 0x455421 mov eax,[channel] / 0x455424 mov ecx,[rel] / push eax / 0x455428 mov eax,[prio] / push ecx / push eax -- channel born first, prio last, but pr-before-ch/rl declaration order in every dose since pr B20R74, ch R81, rl B20R87 were added in that sequence; claimant set, arm position and bs funclet slot unchanged, only birth order of the three ranges). Confirm: obj grows toward 731, channel/rel/prio load order as orig; refute: inert ~705 or pr spills. */
            register CRemote38 *const remotes155 = m_33c; /* R155: register const remotes base claimant (m_33c base never claimed, folded sendTo; orig 0x4553fc mov eax,[esi+0x33c]/imul ecx,0xcb8 0x455402/lea ecx,[ecx+eax+1] 0x45540a, obj~714 vs orig731). Confirm toward731 eax base+lea, funclet 0x4b0e30 kept; refute inert714/spill/funclet lost. Semantics identical. */ register CId38 *const sendTo = &remotes155[ridx].m_1; /* R153: const register sendTo pointer (obj ~714 vs orig 731; orig 0x4553f6 mov eax,[indices]/mov ecx,[eax+ebx*4]/imul ecx,0xcb8/0x45540a lea ecx,[ecx+eax+1] then ebx/cx id loads ahead of channel/rel/prio loads 0x455421-28; sendTo was ref alias R140, plain in R144 strip, register pointer only since R152 -- const on this write-once pointer claimant never tried, completing the R148-R152 register re-add sequence on the plain V12 set). Confirm: obj grows toward 731, lea-first id loads ahead of channel/rel/prio, funclet 0x4b0e30 kept; refute: inert ~714, sendTo spills, or funclet lost. */ /* R152: register pointer sendTo (ref alias R140, direct/copy-temp before, pointer claimant never; completing register ridx R148/ch R149/rl R150/pr R151 on R144 plain set, obj ~714 vs orig 731; orig lea ecx,[ecx+eax+1] 0x45540a then ebx/cx id loads ahead of channel/rel/prio). Confirm toward 731 lea-first, funclet 0x4b0e30 kept; refute inert/spill/funclet lost. */ /* R140: sendTo reference alias to remote id (orig lea id addr first, scalar loads through it; direct member/copy-temp before, obj ~705 vs orig 731). Confirm grows toward 731 lea ahead; refute inert/funclet lost. */
            V12(&bs, pr, rl, ch,
                *sendTo, 0); /* R147: V12 direct args, ch/rl/pr/sendTo claimants bypassed (orig lea id first 0x45540a, id scalar loads, channel/rel/prio loads interleaved with pushes 0x455421-0x455434, no named locals; claimant set only ever added R74-R140 / plain-stripped R144, whole-set bypass never tried, obj ~705 vs orig 731; ridx kept for volatile indices read, dead plain decls above eliminated). Confirm: toward 731 lea-first interleave, funclet 0x4b0e30 kept; refute: inert or funclet lost. */
        }
    tailSend38:
        ;
        /* B20R105: loop-tail assignment-in-condition + count-first operand order below (orig 0x455439 mov ebx,[i]/mov eax,[count]/inc ebx/cmp ebx,eax/store i/jc body; separate f.i=f.i+1 then while(f.i<f.count) since R98, obj ~705 vs orig 731 -- tying increment to count-first test births i/count ranges as orig tail). Confirm obj toward 731 load-count/inc/cmp/store; refute inert/spills. */
        /* B20R98: explicit i assignment loop bottom (obj ~705 vs orig 731 load/inc/cmp/store ebx; f.i++ can fold inc dword [i]; guarded do-while R95, register idx R97 inert, explicit form untried here). Confirm tail traffic toward 731; refute folded/grows. */
        } while (f.count > (f.i = f.i + 1));
    }
    return 1;
}

// ---- 0x004558c0 (send connection accepted) ----
void CRak38::Method004558C0(CRemote38 *remote, CBig4 *key,
                            unsigned char flag)
{
    /* B20R31: asm-faithful rewrite. Orig writes every byte
       through the one union scratch slot (0x22 stored as a
       byte there, no named pktId); port write is
       xor eax/mov ax,[remote+5] (u.x = id->m_4 zero-extend,
       not zero+word store); sysIdx stored as the full int
       result (no ushort temp, no idCopy); name indexed by
       movzx of the bl idx register (no m_cb4 reload);
       GetTime called inline in the Send argument list
       (push eax / push 0), bs2.m_c/bs2.m_0 cached in plain
       locals; flag byte tested and stored to m_8ac as
       separate ops; key copied as four dword stores with
       m_cb0=7 stored after the copy. */
    CBit38 bs(0xf);
    /* B20R43: frame struct in orig slot order -- byte
       scratch slot below int scratch slot, name and
       bsdata reusing the int scratch slot (orig byte
       writes lea [esp+0x10], int writes lea/store
       [esp+0x14], name ptr stored [esp+0x14] and
       reloaded for Write2, bsdata stored [esp+0x14]
       and reloaded for Send; separate u/x/name/bsdata
       locals with volatile shared x B20R42 still -11,
       VC substituting source addresses/values -- one
       struct whose members' addresses escape should
       keep every load/store pair). */
    struct {
        unsigned char c;
        unsigned char len; /* R78: len in the pad byte */
        char _pad[2];
        union { int x; char *name; char *bsdata; };
    } f;
    /* B20R112: 0x22 store moved into the Write address below */
    /* B20R36: int Write args are named int locals, not
       union punn stores (orig addr mov ecx,[edi+1]
       before the Write pushes with the slot store
       after lea edx,u; port xor eax/mov ax,[edi+5]
       with slot store after lea ecx,bs; sysIdx slot
       store after push 1; global mov ecx,[g] before
       pushes, slot store after lea -- named locals
       initialized before each Write schedule the
       load/store pair around the pushes as orig,
       byte writes keep the union scratch slot). */
    bs.Write((f.c = 0x22, (char *)&f.c), 8, 1); /* B20R112: initial 0x22 scratch store as assignment-in-address (obj 569 vs orig 570 inc eax vs inc al 0x4559fa, mov bl,al 0x4559fe; orig 0x4558f3 lea eax,[scratch] / push eax / lea ecx,bs / 0x45590a mov byte [scratch],0x22 / call Write -- store sunk after lea/push, store-then-Write in every dose schedules it as a plain slot store ahead of the pushes, R106 assignment-in-address covered only the bs2 byte Writes, this first bs Write never claimed; tying the store to the address node may sink it as orig and reseat claimant priority back to len inc al/mov bl,al). Confirm: obj 570 inc al/mov bl,al with 0x22 store sunk after lea/push; refute: stays 569 inc eax or grows. */
    register CId38 *const id(&remote->m_1); /* R128: register id (const R99/direct-init R121, hint never; orig esi=id whole function, obj569 vs570 inc eax vs inc al). Confirm esi id + inc al/mov bl,al 570; refute 569. */ /* B20R121: id direct-initialized, copy-init since R99 (obj 569 vs orig 570 inc eax vs inc al 0x4559fa; direct-init never in this unit, orig id esi whole function -- construction-form birth may reseat esi/edi claimants back to len inc al). Confirm 570 inc al/mov bl,al; refute 569/grows. */ /* B20R99: const id pointer (obj 569 vs 570 inc eax vs inc al/mov bl,al; const idx R98, register-const bsbits R97, decl-then-assign len R96 inert, id plain every dose; orig id esi whole function). Confirm 570 inc al/mov bl,al; refute 569/grows. */
    /* B20R37: volatile int scratch locals (orig every
       int Write goes through the one scratch slot:
       mov ecx,[edi+1]/mov [scratch],ecx addr, xor eax/
       mov ax,[edi+5]/mov [scratch],eax port, mov
       [scratch],eax sysIdx, mov ecx,[g_004FC470]/mov
       [scratch],ecx global, lea scratch pushed each
       time; plain named locals let VC substitute the
       source address/value and skip slot stores, -10). */
    bs.Write((f.x = remote->m_1.m_0, (char *)&f.x), 32, 1); /* B20R113: int scratch stores as assignment-in-address at the
   addr/port/global Writes (obj 569 vs orig 570 inc eax vs inc al
   0x4559fa, mov bl,al 0x4559fe; orig lea edx,[scratch] 0x455925 /
   mov [scratch],ecx 0x455929 / push edx, port store sunk
   0x455950 after lea/push/lea bs, global mov ecx,[g_004FC470] /
   lea edx / mov [scratch],ecx 0x45599c / push edx -- all three
   stores sunk after lea, store-then-Write in every dose
   schedules them as plain slot stores ahead of the pushes;
   assignment-in-address only tried on byte writes R106/R112,
   int f.x Writes never claimed; sysIdx excluded, its call
   precedes the pushes orig 0x455970. Tying each store to the
   address node may sink all three as orig and reseat claimant
   priority back to len inc al/mov bl,al). Confirm: obj 570
   inc al/mov bl,al with all three stores sunk after lea/push;
   refute: stays 569 inc eax or grows. */
    bs.Write((f.x = (unsigned int)remote->m_1.m_4, (char *)&f.x), 16, 1); /* R135: explicit unsigned-int zero-extend on port word, implicit conversion dropped (obj569 vs orig570 inc eax vs inc al 0x4559fa, mov bl,al 0x4559fe; orig 0x45593a xor eax,eax/0x45593c mov ax,[edi+5] then store sunk 0x455950 after lea/push/lea bs -- explicit width node matches orig zero-extend exactly, implicit ushort->int conversion in every dose since R31, assignment-in-address R113 kept; distinct from the reverted R133 CId38 copy dose). Confirm obj570 inc al/mov bl,al with xor eax/mov ax port load; refute stays 569 inc eax or grows. */
    bs.Write((f.x = Method004538A0(*id, 1), (char *)&f.x), 16, 1); /* B20R114: sysIdx store as assignment-in-address (obj 569 vs orig 570 inc eax vs inc al 0x4559fa; orig push 1/mov [scratch],eax/push 0x10/lea/push/lea bs 0x455975, store sunk between pushes; R113 covered addr/port/global and excluded sysIdx, R106/R112 byte writes, this store never claimed). Confirm 570 inc al/mov bl,al, store sunk; refute 569/grows. */
    bs.Write((f.x = g_004FC470, (char *)&f.x), 32, 1);
    /* B20R35: int idx (obj -10; orig full signed
       mod sequence and ebx,0x800000ff/jns/dec/or/
       inc, then mov [remote+0xcb4],bl and movzx
       eax,bl for the name index -- an unsigned
       char idx lets VC truncate rand's low byte
       and skip the mod; int idx stored/indexed
       through its low byte keeps the sequence). */
    /* B20R41: register int idx indexed full-width
       (orig and ebx,0x800000ff/jns/dec/or/inc full
       signed %256 in ebx, mov [remote+0xcb4],bl,
       movzx eax,bl name index; (unsigned char)idx
       index + byte store make only low byte observable
       so VC narrows %256 to and 0xff, obj -10; full
       int index makes mod observable, rand>=0 so
       idx 0..255 identical. R40 dose dropped untested
       in file revert.) */
    register const long idx = Helper004A1E09() % 0x100; /* R165: hex modulus literal, decimal 256 in every dose (obj 569 vs orig 570 inc eax vs inc al 0x4559fa, mov bl,al 0x4559fe; orig 0x4559b4 and ebx,0x800000ff signed-mod mask -- literal form of the modulus never varied, idx type/const/register doses R41-R125 all kept decimal 256). Confirm: obj 570 inc al/mov bl,al, mod sequence kept; refute: inert 569 inc eax or grows. Semantics identical, same int value. */ /* B20R125: long idx (obj 569 vs orig 570 inc eax vs inc al 0x4559fa, mov bl,al 0x4559fe; orig 0x4559b2 mov ebx,eax/and ebx,0x800000ff, 0x4559c8 mov [edi+0xcb4],bl, movzx eax,bl; idx int in every dose, const R98, implicit byte store R120, long slen R124 inert, type class of this ebx claimant never varied). Confirm 570 inc al/mov bl,al; refute 569/grows. */ /* B20R98: const idx (obj 569 vs 570 inc eax vs inc al; idx register plain since R41 never const, len forms R46-R97 kept inc eax; write-once ebx/bl chain ahead of len). Confirm 570 inc al; refute 569. */
    remote->m_cb4 = idx; /* B20R120: implicit conversion, byte cast dropped (obj 569 vs orig 570 inc eax vs inc al 0x4559fa, mov bl,al 0x4559fe; orig 0x4559c8 mov [edi+0xcb4],bl byte store from ebx idx chain ahead of bs2 ctor/strlen; explicit cast in every dose, implicit only on len R96-R103 -- assignment conversion to byte member may narrow idx chain and reseat len +1 to inc al). Confirm: obj 570 inc al/mov bl,al; refute: stays 569 or grows. */
    CBit38 bs2;
    /* B20R44: byte-cast index (orig movzx eax,bl /
       lea eax,[eax+eax*2] / shl eax,5 name entry;
       full int index B20R41 lets VC lea eax,[ebx+
       ebx*2] directly, obj -1 -- cast restores the
       movzx while int idx keeps the signed %256
       sequence and ebx home). */
    f.name = *(g_004E4838 + (unsigned char)idx); /* B20R109: pointer-arith deref vs subscript (569 vs orig 570 inc al; orig movzx/lea/shl/lea name entry feeding strlen) */
    /* B20R46: register len incremented right after
       strlen (orig sub eax,ecx / inc al / push 1 /
       mov bl,al, len in bl across both byte Writes
       and movzx edx,bl for Write2; plain len and the
       deferred len++ B20R45 both obj -1 = inc eax
       instead of inc al -- a register byte len should
       keep the increment byte-width in al/bl and the
       orig order before the 0xc Write). */
    /* B20R47: len is int, byte-cast at both uses
       (orig strlen loop sub eax,ecx / inc al / push 1
       / mov bl,al, len byte-stored to scratch and
       movzx edx,bl for Write2 -- only the low byte
       is observable, so VC narrows the increment to
       inc al; unsigned char len promoted full-width
       into Write2 forces inc eax, obj -1 in every
       prior len dose). */
    /* B20R49: len is signed char (orig strlen loop
       sub eax,ecx / inc al / push 1 / mov bl,al, len
       byte-stored to scratch, movzx edx,bl for
       Write2 -- a signed char len keeps the increment
       byte-width inc al and the bl home, while int
       len with byte casts went obj -2 and unsigned
       char len promoted full-width forced inc eax). */
    /* B20R50: len is unsigned char initialized with
       strlen+1 in one expression (orig strlen loop
       sub eax,ecx / inc al / push 1 / mov bl,al, len
       byte-stored to scratch, movzx edx,bl for Write2
       -- only the low byte of strlen+1 is observable
       in an unsigned char, so VC narrows the +1 to
       inc al; signed char len with separate len++
       B20R49 still obj -1 = inc eax). */
    /* B20R51: len cast to unsigned char before the
       increment (orig strlen loop sub eax,ecx / inc
       al / push 1 / mov bl,al, len byte-stored to
       scratch, movzx edx,bl for Write2 -- the +1 is
       byte-width inc al on the already-truncated
       length; cast of the sum B20R50 and signed char
       len++ B20R49 both still obj -1 = inc eax). */
    /* B20R52: len plain, not register (orig strlen
       loop sub eax,ecx / inc al / push 1 / mov bl,al,
       len born byte-width in al then cached in bl
       across both Writes, movzx edx,bl for Write2;
       register len in every prior dose B20R46-R51
       still obj -1 = inc eax -- plain len lets the
       increment stay inc al before bl caching). */
    /* B20R73: len is signed char initialized with
       strlen+1 in one expression, byte-cast at the
       Write2 use (obj 569 vs orig 570; orig strlen
       loop sub eax,ecx / inc al / push 1 / mov bl,al,
       movzx edx,bl for Write2 -- signed char len was
       only tried with a separate len++ B20R49 and
       unsigned char single-expr B20R50, both obj -1 =
       inc eax; conversion of the sum to signed char
       makes only the low byte observable so the +1
       may narrow to inc al, and the (unsigned char)
       cast at Write2 keeps movzx edx,bl not movsx). */
    /* B20R74: register signed char len (obj 569 vs
       orig 570; orig sub eax,ecx/inc al/push 1/mov bl,al
       -- register len was tried with unsigned char and
       signed char only plain B20R73, the register+signed
       combo may keep inc al and seat bl). */
    /* R75W52: register unsigned char len, single-expr
       (obj 569 vs orig 570 with register signed char
       B20R74; plain unsigned single-expr B20R50 and
       register signed B20R74 both kept inc eax --
       register+unsigned combo untried, only low byte
       observable so +1 may narrow to inc al, bl home,
       movzx edx,bl at Write2 unchanged). */
    /* B20R76: len truncated first, then compound += 1
       (obj 569 vs orig 570; orig strlen loop sub
       eax,ecx / inc al / push 1 / mov bl,al -- the +1
       is byte-width on the already-truncated length
       in al before bl caching. Single-expression
       strlen+1 in every signedness/register combo
       B20R46-R52/R73-R75 kept inc eax; a separate
       compound assignment to the unsigned char len
       makes the increment an operation on the byte
       object itself, which may narrow to inc al
       while len still sits in al. Confirm: obj 570
       with inc al; refute: obj stays 569/inc eax or
       grows with a slot round-trip). */
    /* R77W43: plain unsigned char len, two-step
       (obj 569 vs orig 570; orig strlen loop sub
       eax,ecx / inc al / push 1 / mov bl,al -- the +1
       is byte-width in al before bl caching across
       both Writes, movzx edx,bl for Write2. Two-step
       truncate-then-+=1 was only tried register
       B20R76, plain len only in single-expression /
       cast-before-inc forms B20R50-R52, all keeping
       inc eax; the register claim may force the
       full-width increment, while a plain byte local
       born in al can inc al and still be cached in
       bl by the allocator. Confirm: obj 570 with
       inc al; refute: obj stays 569/inc eax or grows
       with a slot round-trip). */
    /* R78: len is the f-struct pad byte, assigned
       strlen+1 in one conversion (obj 569 vs orig 570;
       orig strlen loop sub eax,ecx / inc al / push 1 /
       mov bl,al, len byte-stored to scratch, movzx
       edx,bl for Write2. Every local-len form tried
       B20R46-R52/R73-R77 -- signed/unsigned/register/
       plain, single-expr, cast-before-inc, +=1 --
       kept inc eax. A byte struct member whose
       address never escapes should promote to bl
       while the assignment conversion narrows the
       +1 to inc al on the truncated length; struct
       size/layout unchanged, c at +0, x/name at +4.
       Confirm: obj 570 with inc al, no len slot
       traffic; refute: obj grows with [esp+0x11]
       load/store pair or stays 569/inc eax). */
    /* R79W37: two-step member len (see above) */
    /* R81W37: compound += 1 on the f-struct pad byte
       (orig strlen loop sub eax,ecx / inc al / push 1 /
       mov bl,al -- the +1 is byte-width in al before bl
       caching. Member post-increment f.len++ R79/R80
       and every local-len form kept inc eax, obj 569
       vs orig 570; compound assignment to the byte
       member itself was only tried on register/plain
       locals B20R76/R77, never on the address-escaping
       struct member, whose read-modify-write may narrow
       to inc al while len still promotes to bl.
       Confirm: obj 570 with inc al; refute: obj stays
       569/inc eax or grows with a member slot round-trip). */
    /* R83: pre-increment of the f-struct pad byte
       (orig strlen loop sub eax,ecx / inc al / push 1 /
       mov bl,al -- the +1 is byte-width in al before bl
       caching, obj 569 vs orig 570 = inc eax vs inc al.
       Post-increment f.len++ R79/R80 and compound
       f.len += 1 R81W37 both kept inc eax; pre-increment
       is the one increment form never tried on the
       member -- its result is the byte object itself,
       so VC may narrow it to inc al while len still
       promotes to bl. Confirm: obj 570 with inc al;
       refute: stays 569/inc eax or inc bl). */
    /* R84W49: explicit self-assign replaces pre-inc
       (orig sub eax,ecx / inc al / push 1 / mov bl,al,
       obj 569 vs 570 = inc eax vs inc al; ++/post++/+=1/
       single-expr/cast-before-inc on locals and member
       all kept inc eax. Self-assign untried: RHS promotes
       but assignment conversion to byte member makes only
       low byte observable, may narrow +1 to inc al). */
    /* R85W49: 0xc scratch store interleaved between
       the len truncate and the +1 (orig sub eax,ecx /
       inc al / push 1 / mov bl,al -- len born byte-width
       in al, cached in bl after the first Write push,
       obj 569 vs 570 = inc eax vs inc al; every len
       type/register/increment form B20R46-R84 kept
       inc eax. Store-order rotation: the independent
       byte store to f.c between truncate and increment
       changes scheduling pressure so f.len may stay in
       al across it and the +1 narrow to inc al before
       bl caching. Frame/EH-neutral. Confirm: obj 570
       inc al; refute: stays 569/inc eax or grows). */
    /* R86: incremented len transferred member ->
       register byte local (orig sub eax,ecx / inc al /
       push 1 / mov bl,al, 0xc scratch store after len
       cached in bl, movzx edx,bl for Write2; obj 569
       vs orig 570 = inc eax vs inc al. Register len
       was only ever initialized straight from strlen
       B20R46-R76 and member len only incremented in
       place R78-R85, all keeping inc eax; here f.len
       already holds the truncated byte, so the +1
       producing a register byte local may narrow to
       inc al before bl caching, and the 0xc store
       returns to its orig slot after the increment.
       Plain byte local, no EH/frame change. Confirm:
       obj 570 inc al; refute: stays 569/inc eax or
       grows with slot traffic). */
    /* B20R88: pre-increment through signed-char pointer deref of f.len, cast to unsigned char (orig sub eax,ecx/inc al/push 1/mov bl,al 4559f8-4559fe, movzx edx,bl; obj 569 vs orig 570 inc eax vs inc al. Unsigned deref B20R87, signed local/member B20R49/R73/R74 kept inc eax; signed-deref combo untried, byte RMW converted to unsigned char may narrow inc al before bl. No new local/frame/EH. Confirm 570 inc al; refute 569). */
    /* B20R89: register int len initialized from byte cast of strlen+1 sum, f.len member store dropped (orig sub eax,ecx/inc al/push 1/mov bl,al 4559f8-4559fe, byte store bl, movzx edx,bl Write2; obj 569 vs orig 570 inc eax vs inc al. Byte/signed/member len in all increment forms B20R46-R88 kept inc eax; int len was only tried with byte casts at uses B20R47, never born from a byte-cast sum -- proven 0..255 range lets VC seat len in bl and movzx at Write2, while truncation of the sum makes only low byte of +1 observable so it may narrow to inc al. No frame/EH change, f layout unchanged. Confirm 570 inc al/mov bl,al/movzx edx,bl; refute 569 inc eax or movzx ebx,al growth). */
    /* B20R91: len int two-step, byte-cast at both
       steps (orig sub eax,ecx/inc al/push 1/mov bl,al
       4559f8-4559fe, movzx edx,bl Write2; obj 569 vs
       orig 570 inc eax vs inc al. Int len was only
       single-expression B20R47/B20R89 and byte/member
       len two-step in every increment form B20R46-R88
       kept inc eax; int len born byte-cast then
       reassigned from a byte-cast sum keeps the high
       bytes dead across the +1, so it may narrow to
       inc al before bl caching. Same decl position,
       no frame/EH/layout change. Confirm: obj 570
       inc al/mov bl,al; refute: stays 569 inc eax or
       grows with movzx/and). */
    /* B20R92: len via f.c scratch byte (569 vs 570 inc eax vs inc al; every len form R46-R91 kept inc eax, f.c itself never len storage). Byte store strlen+1 makes only al observable, may narrow inc al, forward bl, slot dead at f.c=0xc. Same decl position, no frame/EH change. Confirm 570 inc al/mov bl,al; refute 569/growth. */
    /* R142: dead len decl dropped (unused since R141; sole delta inc eax vs orig inc al 0x4559fa, obj569 vs orig570) */ /* B20R103: plain unsigned char len, decl-then-assign implicit conversion kept (obj 569 vs orig 570 inc eax vs inc al at 0x4559fa, mov bl,al 0x4559fe, movzx edx,bl 0x455a2f; register signed decl-then-assign R102, register unsigned decl-then-assign R96/R101, plain unsigned only init-at-decl R50/R52 -- plain+unsigned+decl-then-assign+implicit is the untried combination, dropping the register claim may let the assignment conversion narrow +1 to inc al before bl caching; Write2 byte-cast below unchanged). Confirm: obj 570 inc al/mov bl,al; refute: 569 inc eax or len slot traffic grows. */ /* B20R102: signed char len in the decl-then-assign implicit-conversion form (obj 569 vs orig 570 inc eax vs inc al at 4559fa, mov bl,al 4559fe, movzx edx,bl 455a2f; signed len was only init-at-decl B20R73/R74, decl-then-assign R96/R101 only unsigned -- signed+decl-then-assign+implicit is the untried combination, conversion to the already-declared signed byte may narrow the +1 to inc al; Write2 use byte-cast below keeps movzx not movsx). Confirm: obj 570 inc al/mov bl,al; refute: 569 or movsx growth. */ /* B20R96: len assigned after declaration, not init-at-decl (obj 569 vs orig 570 = inc eax vs inc al; orig 4559f8 sub eax,ecx / 4559fa inc al / push 1 / 4559fe mov bl,al, movzx edx,bl at Write2 455a2f. Every len form B20R46-R95 -- signed/unsigned/register/plain/member/f.c, single-expr, cast-before-inc, +=1, ++, self-assign, array-element strlen R95 -- initialized len at its declaration or truncated in a prior step, all keeping inc eax. Decl-then-assign is the axis that moved lenCopy in 51fd0 R95 and bitsCopy in 4551a0 R85; a plain assignment conversion to the already-declared register byte may narrow the +1 to inc al on the truncated length before bl caching. Same decl position, no frame/EH/layout change. Confirm: obj 570 with inc al/mov bl,al; refute: stays 569 inc eax or grows with slot traffic) */
    /* B20R101: implicit conversion assignment, explicit
       (unsigned char) cast of the sum dropped (obj 569 vs
       orig 570 inc eax vs inc al at 4559fa, mov bl,al
       4559fe, movzx edx,bl 455a2f; decl-then-assign R96
       kept the explicit cast, single-expression implicit
       conversion B20R50 initialized at declaration --
       decl-then-assign with implicit truncation is the
       untried combination, the assignment conversion to
       the already-declared register byte may narrow the
       +1 to inc al where the cast node kept it dword).
       Confirm: obj 570 inc al/mov bl,al; refute: 569. */
    char *const name154(f.name); /* R159: direct-init name154, copy-init in every dose since R154 (register+const R154, register-only R156, plain R157, const-only R158; construction form never varied on this claimant, direct-init moved id R121, fl R136, slen R138 in this unit; orig name eax-only, slot store 0x4559ea, sub eax,ecx, inc al, mov bl,al 0x4559f8-fe, slot reload 0x455a2b, obj569 vs orig570). Confirm: obj570 inc al and mov bl,al with f.name reload at Write2; refute: inert 569 inc eax or grows. Semantics identical, name154 write-once. */ /* R158: const-only name154, register dropped (register+const R154, register-only R156, plain R157, const-only never; orig name eax-only, slot store 0x4559ea, sub eax,ecx/inc al/mov bl,al 0x4559f8-fe, slot reload 0x455a2b, obj569 vs orig570). Confirm obj570 inc al/mov bl,al; refute inert 569 inc eax or grows. Semantics identical, name154 write-once. */ /* R157: plain name154, register dropped (register+const R154, register-only R156, plain never; orig name eax-only, slot store 0x4559ea, sub eax,ecx/inc al/mov bl,al 0x4559f8-fe, slot reload 0x455a2b, obj569 vs orig570). Confirm: obj 570 inc al/mov bl,al with f.name reload at Write2; refute: stays 569 inc eax or grows. Semantics identical. */ /* R156: register-only name154, const dropped (register+const only since introduction R154, register-only/plain/const-only never; orig name ptr stored [esp+0x14] 0x4559ea, strlen loop 0x4559ee-0x4559f8 sub eax,ecx, 0x4559fa inc al/mov bl,al, name reloaded 0x455a2b for Write2, obj569 vs orig570 sole delta inc eax vs inc al). Confirm: obj 570 inc al/mov bl,al/movzx edx,bl with f.name slot reload at Write2; refute: stays 569 inc eax or name154 held callee-saved killing reload/grows. Semantics identical, name154 never assigned. */ /* R154: register const name-pointer claimant feeding strlen only, Write2 keeps f.name slot reload (slen type/register/increment forms R46-R153 all kept inc eax, name pointer never claimed; orig name ptr stored [esp+0x14] 0x4559ea, strlen loop 0x4559ee-0x4559f8 sub eax,ecx/0x4559fa inc al/mov bl,al, name reloaded 0x455a2b for Write2; confirm=obj 570 inc al/mov bl,al/movzx edx,bl with name slot reload at Write2; refute=stays 569 inc eax or name154 held in callee-saved killing the reload/grows) */
    register char slen((char)(strlen(name154) + 1)); /* R167: strlen result inline in +1, named-then-increment dropped (single-expr only signed/unsigned B20R50/R73/R75, plain-char R152 two-step, name154 R154; orig sub eax,ecx/inc al/mov bl,al 0x4559f8-fe); confirm obj570 inc al/mov bl,al/movzx edx,bl; refute inert 569 inc eax. */ /* R153: register plain-char slen (obj 569 vs orig 570, sole delta inc eax vs orig inc al 0x4559fa/mov bl,al 0x4559fe/movzx edx,bl 0x455a2f; plain char type identity only since R152 plain, register hint was only ever on signed/unsigned/long/int slen or signed/unsigned len R46-R151 -- register+plain-char+direct-init+post-increment is the untried combination, hint may seat the byte range in al/bl so slen++ narrows to inc al). Confirm: obj 570 inc al/mov bl,al/movzx edx,bl; refute: stays 569 inc eax or grows. */ /* R152: plain char slen (obj 569 vs orig 570, inc eax vs orig inc al 0x4559fa/mov bl,al 0x4559fe/movzx edx,bl 0x455a2f; signed R145-R151/unsigned/long/int slen and all increment forms kept inc eax, plain char type identity never tried -- distinct byte type may narrow slen++ to inc al before bl caching). Confirm: obj 570 inc al/mov bl,al/movzx edx,bl; refute: stays 569 inc eax or grows. */ /* R145: signed slen in single-range ref-Inc context (orig sub eax,ecx/inc al 0x4559f8-fa/mov bl,al vs obj inc eax, obj 569 vs orig 570; signed only pre-helper R49/R73-74, slen unsigned/long/int since R104. Confirm 570 inc al/mov bl,al/movzx edx,bl; refute 569/movsx growth) */ /* R144: plain slen, register dropped (register kept since R104, const dropped R140, single-range ref-Inc R141; obj 569 vs orig 570 inc eax vs inc al 0x4559fa, mov bl,al 0x4559fe, movzx edx,bl 0x455a2f). Orig len born byte-width in al then cached bl; plain upstream byte local may narrow Inc to inc al. Confirm obj 570 inc al/mov bl,al; refute inert 569 inc eax or slen slot traffic grows. */ /* R140: slen mutable for in-place ref increment below (orig inc al/mov bl,al before 0xc Write pushes; by-value helper kept inc eax, obj 569 vs orig 570). Confirm 570 inc al; refute 569/grows. */ /* R138: direct-init slen, copy-init in every prior dose (obj569 vs orig570 inc eax vs inc al 0x4559fa, mov bl,al 0x4559fe; orig sub eax,ecx/inc al/push 1/mov bl,al, movzx edx,bl 0x455a2f; direct-init fl R136/id R121 in this unit, slen construction form never varied). Confirm obj570 inc al/mov bl,al; refute stays569 inc eax or grows. */; /* B20R124: long slen (obj 569 vs orig 570 inc eax vs inc al 0x4559fa, mov bl,al 0x4559fe, movzx edx,bl 0x455a2f; register const int slen since B20R104, helper Get R107, __assume R108, assignment-in-address R106/R112-R114, memcpy key R119/R122, direct-init id R121 and Write2 cast-drop R123 all kept inc eax, type class of the strlen claimant never varied). Orig strlen loop ends sub eax,ecx / inc al -- slen is the write-once claimant born in eax feeding only the byte len conversion, and a distinct long identity may let that conversion narrow the +1 to inc al before bl caching. Confirm: obj 570 inc al/mov bl,al/movzx edx,bl; refute: stays 569 inc eax or grows. Semantics identical: __assume range and Get(int) conversion unchanged. */ /* B20R104: named const strlen claimant split from len conversion (obj 569 vs orig 570 inc eax vs inc al at 0x4559fa, mov bl,al 0x4559fe, movzx edx,bl 0x455a2f; every len form R46-R103 and const id/idx/bsbits/fl R97-R100 inert, strlen result always anonymous inside the +1 -- a write-once claimant born in eax may let the assignment conversion narrow +1 to inc al before bl caching). Confirm: obj 570 inc al/mov bl,al; refute: 569 inc eax or slen slot traffic. */
 /* B20R160: commuted constant-first slen increment (prefix ++ R149/R155, postfix, cast self-assign slen+1 R148, ref-Inc helper R140 all kept inc eax, obj 569 vs orig 570 inc al 0x4559fa/mov bl,al 0x4559fe/movzx edx,bl 0x455a2f; 1+slen operand order never tried, constant-first add node may narrow the +1 to inc al before bl caching). Confirm: obj 570 inc al/mov bl,al; refute: stays 569 inc eax or grows. Semantics identical, same char truncation. */ /* R155: prefix increment plain-char register slen (prefix/postfix only signed R149/R151; orig sub eax,ecx 0x4559f8/inc al 0x4559fa/mov bl,al 0x4559fe, obj569 vs orig570). Confirm 570 inc al; refute 569 inc eax/grows. Semantics identical. */ /* B20R151: post-increment signed slen (obj 569 vs orig 570, inc eax vs orig inc al 0x4559fa/mov bl,al 0x4559fe/movzx edx,bl 0x455a2f; cast self-assign R148, pre-increment R149, compound +=1 R150 all kept inc eax, post-increment only ever on f.len member R79/R80 -- discarded-result byte RMW on the plain signed local may narrow the +1 to inc al before bl caching). Confirm: obj 570 inc al/mov bl,al/movzx edx,bl; refute: stays 569 inc eax or grows. */ /* B20R150: compound +=1 signed slen (obj569 vs orig570 inc eax vs inc al 0x4559fa/mov bl,al 0x4559fe; ++ R149 cast R148 compound only unsigned len/f.len; signed+direct-init+compound untried byte RMW may narrow). Confirm 570 inc al; refute 569 inc eax/grows. */ /* R149: direct pre-increment signed slen, cast self-assign dropped (obj569 vs orig570 inc eax vs inc al 0x4559fa/mov bl,al; cast R148, ++ only f.len R83/deref R88/ref-helper R140). Confirm 570 inc al/mov bl,al/movzx edx,bl; refute 569 inc eax/grows. */ /* R148: Inc helper open-coded, cast self-assign directly on signed slen (obj569 vs orig570 inc eax vs inc al 0x4559fa/mov bl,al 0x4559fe; helper ref-Inc since R140, cast inside helper R147, self-assign only f.len member R84 -- removing the ref-param boundary makes the byte store a plain local assignment, only al observable, may narrow +1 to inc al before bl caching). Confirm 570 inc al/mov bl,al/movzx edx,bl; refute 569 inc eax or grows. */ /* R141: slen is the single len range, len copy dropped (orig inc al 0x4559fa/mov bl,al, one BL range across both byte Writes + movzx edx,bl Write2; two ranges slen+len R140 kept inc eax, obj 569 vs orig 570). Confirm 570 inc al/mov bl,al; refute 569/grows. */
 /* B20R108: __assume byte-range on slen (obj 569 vs orig 570 inc eax vs inc al 0x4559fa/mov bl,al; every len type/register/increment/helper form R46-R107 kept inc eax, __assume never -- proven byte range may let VC narrow +1 to inc al on truncated length). Confirm 570 inc al/mov bl,al; refute 569. */
    bs2.Write((f.c = 0xc, (char *)&f.c), 8, 1); /* B20R106: scratch byte stores as assignment-in-address at both bs2 byte Writes (obj 569 vs orig 570 inc eax vs inc al 0x4559fa, mov bl,al 0x4559fe; orig 0x455a02 lea eax,[scratch] / push eax / lea ecx,bs2 / 0x455a0b mov byte [scratch],0xc / call Write, then 0x455a19 lea ecx,[scratch] / push ecx / lea ecx,bs2 / 0x455a22 mov [scratch],bl len store sunk after the pushes -- store-then-Write in every dose schedules both as plain slot stores ahead of the pushes, assignment-in-address was only tried on sibling 4551a0 bitsCopy R104, never here, and tying the len store to the address node may keep len in bl across the push sequence and narrow the earlier +1 to inc al). Confirm: obj 570 inc al/mov bl,al with both byte stores sunk after lea/push; refute: stays 569 inc eax or stores hoist/grow. */
    bs2.Write((f.c = slen, (char *)&f.c), 8, 1); /* R141: slen direct, see Inc above */ /* B20R126: chained len assignment inside f.c assignment-in-address (obj 569 vs orig 570 inc eax vs inc al 0x4559fa/mov bl,al; separate len=Get stmt since helper R107, long idx/slen R124/R125 inert, chained assignment never in this unit -- len born at the byte-store node may narrow +1 to inc al). Confirm obj 570 inc al/mov bl,al; refute 569/grows. */
    /* R132 clone at file scope */
    ((CBit38W2 *)&bs2)->Write2(f.name, (unsigned char)slen); /* R145: cast preserves orig movzx edx,bl, see slen */ /* R141: slen direct, see Inc above */ /* B20R123: redundant byte cast dropped at Write2, implicit promotion of the unsigned char len (obj 569 vs orig 570 inc eax vs inc al 0x4559fa, mov bl,al 0x4559fe, movzx edx,bl 0x455a2f; len is unsigned char since B20R103 which explicitly left this cast unchanged, and the cast node dates from the signed-len era B20R73/R102 -- removing the explicit conversion node at the use may reseat len's claimant range back to the byte-width inc al before bl caching, implicit conversion being the axis that moved len R96-R103 and m_cb4 store R120). Confirm: obj 570 inc al/mov bl,al/movzx edx,bl; refute: stays 569 inc eax or grows. */ /* B20R102: byte cast keeps movzx edx,bl with signed len */
    /* B20R34: bsbits claimed before bsdata restored
       (R33 bsdata-first regressed -3 -> -10; orig
       mov ecx,[bs2.m_c] / mov ebx,[bs2.m_0] /
       mov [name slot],ecx -- bsbits in ebx across
       GetTime, bsdata spilled to the dead name slot
       and reloaded for Send). */
    register const long bsbits(bs2.m_0); /* B20R161: direct-init bsbits, copy-init in every dose since register+const R97 (long bsbits R134, name154 direct-init R159, slen commute R160, obj 569 vs orig 570 sole delta inc eax vs inc al 0x4559fa/mov bl,al 0x4559fe; orig 0x455a3d mov ecx,[esp+0x24] bs2.m_c/0x455a41 mov ebx,[esp+0x18] bs2.m_0 held across call GetTime 0x455a49 to push ebx 0x455a70 -- bsbits is a write-once ebx claimant whose construction form was never varied, direct-init moved id R121/fl R136 in this unit). Confirm: obj 570 inc al/mov bl,al with ebx bsbits held to push; refute: stays 569 inc eax, spill, or grows. Semantics identical, write-once. */ /* R134: long bsbits (register const int since R97, type class never varied; orig len inc al/mov bl,al, bsbits write-once tail claimant passed to Method00453AC0). Confirm 570 inc al; refute 569/grows. */ /* B20R97: register+const bsbits, minimal local (obj 569 vs orig 570 = inc eax vs inc al; len decl-then-assign R96, array-element strlen R95 and len forms R46-R95 all kept inc eax, bsbits plain in every dose). Orig 0x4559f8 sub eax,ecx/0x4559fa inc al/push 1/0x4559fe mov bl,al, movzx edx,bl at Write2 0x455a2f; bsbits is the write-once bs2.m_0 claimant born after the len Write2 and passed to Method00453AC0 with f.bsdata, and hinted const reseats claimant priority in that tail, which may narrow the earlier +1 to inc al. No frame/EH/layout change. Confirm obj 570 inc al/mov bl,al; refute stays 569 inc eax or grows. */
    f.bsdata = bs2.m_c;
    register const unsigned int now137(Helper0044E910()); /* B20R162: direct-init now137, copy-init in every dose since named claimant R137 (direct-init moved id R121, fl R136, name154 R159, bsbits R161 in this unit, now137 construction form never varied; orig call GetTime 0x455a49, eax held across id loads and pushes 0x455a4e-0x455a54, obj569 vs orig570 sole delta inc eax vs inc al 0x4559fa). Confirm obj570 inc al/mov bl,al, GetTime before id loads; refute stays569 inc eax or now137 spills. */ /* R137: GetTime result as named claimant born before Send, inline arg in every prior dose (obj569 vs orig570 inc eax vs inc al 0x4559fa; orig call GetTime 0x455a49, eax held across id word load 0x455a4e/push0/push eax 0x455a52-54 and remaining pushes -- write-once claimant range may reseat tail priority back to len inc al/mov bl,al. Confirm obj570 inc al with GetTime before id loads; refute stays569 inc eax or now137 spills/grows. */
    Method00453AC0(f.bsdata, bsbits, 0, 8, 0, *id, 0, 0,
                   now137);
    /* R93: flag read once through volatile view into
       register byte, stored and tested from it (obj
       569 vs orig 570; orig 455a79 mov al,[flag]/test
       al,al/mov [remote+0x8ac],al/jz -- one load+test
       pair feeding both store and branch. Every len
       form R46-R92 kept inc eax; plain flag store+test
       can fold cmp byte [flag],0 beside a separate
       store load. Body-local, no frame/EH/layout
       change. Confirm: obj 570 mov al/test al/store
       al; refute: inert 569 or fl spills). */
    register const unsigned char fl(*(volatile unsigned char *)&flag); /* R136: direct-init fl, copy-init in every prior dose (obj 569 vs orig 570 inc eax vs inc al; orig 00455a79 mov al,[flag slot] after Send call 00455a74, test/store al tail; register+const fl R93/R100, construction-form birth node never varied -- may reseed allocator priority back to len inc al/mov bl,al). Confirm obj 570 inc al, mov al/test al/store al; refute inert 569 or spill. */ /* B20R100: const fl (obj 569 vs orig 570 inc eax vs inc al; const id R99, const idx R98, register-const bsbits R97 inert, fl register plain since R93 never const; orig 0x455a79 mov al,[flag]/0x455a80 test al,al/0x455a82 mov [remote+0x8ac],al). Write-once const tail claimant may reseed allocator priority back to len inc al/mov bl,al. Confirm 570 inc al; refute 569/grows. */
    remote->m_8ac = fl;
    if (fl == 0) /* R139: explicit-equality flag guard, switch R118 dropped (orig 0x455a79 mov al,[flag]/test al,al/store m_8ac/jz 0x455ab7 end, key-copy fallthrough, obj569 vs orig570 inc eax vs inc al 0x4559fa; equality goto never with direct-init fl R136/now137 R137 tail). Confirm obj570 inc al test/jz; refute stays569/grows. */ /* B20R118: flag guard as switch dispatch, goto extraction R105 kept inside case 0 (obj 569 vs orig 570 inc eax vs inc al 0x4559fa; orig 0x455a79 mov al,[flag]/test al,al/store m_8ac/jz 0x455ab7 end, key-copy fallthrough; no switch dose ever in this unit, len forms exhausted -- dispatch CFG may reseat tail claimant priority back to len inc al/mov bl,al). Confirm: obj 570 inc al, test/jz end kept; refute: stays 569 or grows. */ /* B20R105: flag guard inverted goto extraction (orig 0x455a79 mov al,[flag]/test al,al/store m_8ac/jz 0x455ab7 end, key-copy fallthrough; if(fl){copy} positive block in every dose, obj 569 vs orig 570 -- explicit jz-to-end mirrors orig layout, away from exhausted len forms). Confirm obj 570 jz end; refute inert/grows. */
        goto flagDone38;
    {
        /* B20R32: key copied as one struct assignment
           (orig lea eax,[edi+0x89c] then four [eax+N]
           dword stores from key in ecx). */
        /* B20R119: key copy as 16-byte memcpy
           intrinsic (obj 569 vs orig 570 inc eax
           vs inc al 0x4559fa, mov bl,al 0x4559fe;
           orig 0x455a8a mov ecx,[key] / mov
           edx,[ecx] / lea eax,[edi+0x89c] / mov
           [eax],edx, then edx stores +4/+8 and ecx
           +0xc, m_cb0=7 after. Whole-struct assign
           R32, subscript stores R110, pointer-arith
           deref stores R111, every len/claimant/
           assignment-in-address/switch dose inert;
           memcpy form never tried in this unit.
           Intrinsic expansion is a different copy
           node than explicit stores and may reseat
           tail claimant priority back to len inc
           al/mov bl,al. No frame/EH/decl change.
           Confirm: obj 570 inc al, lea eax,
           [remote+0x89c] four dword stores kept;
           refute: stays 569 inc eax or grows. */
        memcpy(remote->m_89c, key, 16); /* B20R122: key memcpy literal size 16 vs sizeof(*key) R119 (obj 569 vs orig 570 inc eax vs inc al 0x4559fa, mov bl,al 0x4559fe; orig lea eax,[remote+0x89c] four dword stores, m_cb0=7 after; sizeof form only in R119 -- literal-size intrinsic node may reseat tail claimant priority back to len inc al/mov bl,al). Confirm: obj 570 inc al, four dword stores kept; refute: stays 569 inc eax or grows. */
        remote->m_cb0 = 7;
    }
flagDone38:
    ;
}

// ---- 0x00455b00 (send disconnection notification) ----
void CRak38::Method00455B00(CId38 id, unsigned char a, int b)
{
    if (id.Equal(&g_004CAC3C))
        return;
    CBit38 bs(1);
    struct { unsigned char m_0; char _pad[3]; } v;
    v.m_0 = 0x20;
    bs.Write((char *)&v, 8, 1);
    // B19R9: orig lookup-first with the send inside
    // if (remote) (GetRemoteSystem call first, je to
    // dtor when null, bs fields in ebx/ebp across
    // GetTime, store after SendImmediate; R7 lookup-
    // first sent unconditionally, R8 send-first was
    // -6). Plain a test (orig test al,al).
    if (a) {
        CRemote38 *remote = Method00453950(id, 0, 1);
        if (remote) {
            // B19R10: named bsbits/bsdata loaded before
            // GetTime (orig ebx=bs.m_0 / ebp=bs.m_c held
            // across the GetTime call, both pushed in the
            // prologue; direct fields loaded after the
            // call from stack slots, -31).
            int bsbits = bs.m_0;
            char *bsdata = bs.m_c;
            // B19R11: b is the ordering channel, not the
            // useData arg (orig pushes 0/eax/0/0/id/b/6/1:
            // time, a=0, broadcast=0, id, channel=b, as in
            // the else arm; R10 a=b was the only diff).
            Method00453AC0(bsdata, bsbits, 1, 6, *(char *)&b, id, 0, 0,
                           (unsigned int)Helper0044E910());
            remote->m_cb0 = 1;
        }
    } else {
        Method00452170(bs.m_c, bs.m_0, 1, 6, b, id, 0, 1);
    }
}

// ---- 0x00455c60 (allocate remote system slot) ----
struct CSub460A80 {
    void Method00460A80();
};

CRemote38 *CRak38::Method00455C60(CId38 id, int state)
{
    // B19R6: upstream AssignPlayerIDToRemoteSystemList
    // shape (remote/i/j/time decls at top, init body
    // nested inside the scan loop with return inside,
    // upstream member-init order; break+re-derive form
    // was +53).
    CRemote38 *remote;
    // B19R11: register i declared before a plain self
    // alias (R10 register self still seated this=ebp,
    // i=ebx; orig this=ebx, i=ebp).
    register unsigned int i;
    unsigned int j;
    unsigned int time = Helper0044E910();
    CRak38 *self = this;
    // B19R8: nested init inside scan restored (R7
    // break+derive hurt 358->369) with upstream
    // isActive == false test form.
    for (i = 0; i < self->m_8; i++) {
        if (self->m_33c[i].m_0 == false) {
            remote = self->m_33c + i;
            ((CSub460A80 *)remote->m_8b0)->Method00460A80();
            // B19R12: scalar playerId stores + volatile
            // isActive byte (R11 struct copy formed lea
            // eax,[esi+1] with ecx/dx rotation, the only
            // diff bytes at same size; orig mov eax,[id] /
            // mov [esi+1],eax / mov cx / mov [esi+5],cx /
            // mov byte [esi],1, volatile byte pins last).
            remote->m_1.m_0 = id.m_0;
            remote->m_1.m_4 = id.m_4;
            *(volatile unsigned char *)&remote->m_0 = 1;
            remote->m_10.Method0045B1C0(*(int *)((char *)self + 0xdc8));
            remote->m_10.Method0045B1D0(*(int *)((char *)self + 0xdcc));
            remote->m_10.Method0045B030(0);
            // B19R9: ping base at m_750 with the word
            // store at base-4 (orig lea eax,[esi+0x750],
            // mov [eax-4],dx with dx=0xffff held across
            // the loop; base-4 struct form reloaded the
            // immediate per store).
            int *ping = (int *)remote->m_750;
            // B19R5: countdown ping loop (orig MOV ECX,5 /
            // DEC ECX / JNZ).
            for (j = 5; j > 0; j--, ping += 2) {
                *(unsigned short *)(ping - 1) = 0xffff;
                *ping = 0;
            }
            remote->m_cb0 = state;
            remote->m_774 = 0;
            remote->m_778 = 0xffff;
            remote->m_77c = 0;
            remote->m_748 = 0;
            remote->m_784.Method0044D9D0();
            remote->m_898 = time;
            remote->m_7.m_0 = g_004CAC3C.m_0;
            remote->m_7.m_4 = g_004CAC3C.m_4;
            remote->m_8ac = 0;
            remote->m_780 = time;
            remote->m_cb4 = 0;
            remote->m_cb5 = 0;
            remote->m_cb6 = 0;
            remote->m_10.Reset(1);
            // B19R11: upstream PlayerIDAndIndex struct
            // {playerId; index at +8} as second arg, &id
            // param slot as first (orig lea ecx,[esp+0x14]
            // struct, lea edx = id param slot, index
            // stored at struct+8; separate idCopy/idx
            // locals sat in swapped slots).
            struct { CId38 m_id; unsigned int m_idx; } pai;
            pai.m_id = id;
            pai.m_idx = i;
            self->m_340.Method00453E30((unsigned int *)&id,
                                       (CId38 *)&pai);
            return remote;
        }
    }
    return 0;
}

// ---- 0x00455ec0 (SendList to one system) ----
unsigned char CRak38::Method00455EC0(char *data, char *data2, int bits,
                                     int prio, int rel, int channel,
                                     CId38 id, int a,
                                     unsigned char broadcast, int flag,
                                     __int64 time)
{
    if (!data)
        return 0;
    // B19R4: padded byte struct for c (R3 plain unsigned
    // char sat at slot+3, every c offset +3 vs orig; struct
    // puts the byte at slot+0, t/bs slots unchanged).
    // B19R5: c/t declared before bs (R4 padded c left
    // every frame offset +4/-4 vs orig at same size;
    // bs-last should drop bs to the orig lower slot).
    // B19R6: t declared before c (R5 same size, c/t frame
    // displacements swapped by 4 at +0x58/+0x74; swapping
    // decl order should swap the two slots back).
    // B19R7: c/t as one struct local (orig c at frame
    // +0xc, t at +0x10, bs at +0x14 packed; separate
    // t/c locals sat +4 each at same size).
    struct { unsigned char c; char _pad[3]; int t; } s;
    CBit38 bs;
    if (broadcast) {
        s.c = 0x28;
        bs.Write((char *)&s.c, 8, 1);
        s.t = Helper0044E910();
        bs.Write((char *)&s.t, 32, 1);
    }
    s.c = 0x14;
    bs.Write((char *)&s.c, 8, 1);
    bs.Write2(data, 1);
    s.t = bits;
    bs.WriteC((char *)&s.t, 32, 1);
    if ((unsigned int)bits > 0) {
        bs.Write(data2, bits, 0);
    } else {
        s.t = 0;
        bs.WriteC((char *)&s.t, 32, 1);
    }
    // B19R9: named bsbits/bsdata loaded before a named
    // now (orig esi=bs.m_0 / edi=bs.m_c loaded before
    // the GetTimeNS call and held across it, this=ebp;
    // direct fields loaded after the call from stack
    // slots, -2). Evaluation order is the lever.
    int bsbits = bs.m_0;
    char *bsdata = bs.m_c;
    __int64 now = Helper0044E970();
    Method00453AC0(bsdata, bsbits, prio, rel, channel, id, 0, 0,
                   now);
    return 1;
}

// ---- 0x004560f0 (send SHA1 challenge response) ----
struct CSha38 {
    char _pad[0xb4];
    CSha38();
    ~CSha38();
    void Init();                                    // 0x00460b10
    void Update(char *data, int len);               // 0x00462760
    void Final();                                   // 0x00462830
    char *Digest();                                 // 0x00462930
};

void CRak38::Method004560F0(CId38 id)
{
#pragma pack(push, 1)
    struct CBuf38 {
        unsigned char m_0;
        char m_1[0x14];
        int m_15;
        char m_19[0x20];
        char _pad[3];
    };
#pragma pack(pop)
    // B18R14: sha declared before the buffer.
    CSha38 sha;
    CBuf38 buf;
    buf.m_0 = 0xf;
    // B18R13: stored deadline compared against now.
    if ((unsigned int)*(int *)((char *)this + 0xd98) <
        (unsigned int)Helper0044E910())
        Method004508E0();
    sha.Init();
    sha.Update((char *)&id, 4);
    sha.Update((char *)&id + 4, 2);
    sha.Update((char *)this + 0xd9c, 0x14);
    sha.Final();
    {
        // B19R5: named digest struct temp + struct copy
        // (volatile-store doses all let the m_c3c load
        // schedule into the digest stores at same size;
        // a single struct assignment should keep the five
        // dword load/store pairs in orig order).
        // B19R6: five volatile dword stores (R5 struct copy
        // still let the volatile m_c3c load schedule ahead
        // of the last digest store at +0xb7; volatile/
        // volatile cannot reorder, so the load must sink
        // after all five stores as in orig).
        int *digest = (int *)sha.Digest();
        *(volatile int *)(buf.m_1 + 0) = digest[0];
        *(volatile int *)(buf.m_1 + 4) = digest[1];
        *(volatile int *)(buf.m_1 + 8) = digest[2];
        *(volatile int *)(buf.m_1 + 12) = digest[3];
        *(volatile int *)(buf.m_1 + 16) = digest[4];
    }
    // B19R7: named key temp (orig loads m_c3c into eax;
    // direct volatile store used ecx at +0xc3) and named
    // now local (orig GetTimeMS, then id dword load,
    // then word; inline arg loaded word first at +0xe2).
    int key = *(volatile int *)((char *)this + 0xc3c);
    *(volatile int *)&buf.m_15 = key;
    memcpy(buf.m_19, (char *)this + 0xc5c, 0x20);
    unsigned int now = Helper0044E910();
    Method00453AC0((char *)&buf, 0x1c8, 0, 6, 0, id, 0, 0, now);
}

// ---- 0x00456240 (send stored bitstream) ----
void CRak38::Method00456240(CId38 id, unsigned char broadcast) /* R154: plain broadcast param, register dropped, completing plain-strip R141/R144/R148/R150-R153 (register since B20R110, plain only pre-claimant-soup, never with every other claimant plain; orig 0x4562ad mov al,[esp+0x13c]/test al,al slot load after Write2, lea ecx,[id]/push g_004CAC3C before jz 0x4562c2, no register home for broadcast; confirm=obj stays 367, al slot load/test before lea/push/jz, bytes move toward orig; refute=inert byte-identical or arms merge/grows) */ /* B20R110: register broadcast param (plain in every dose; volatile broadcast was only an else-arm flag load R59/R77, register/const claimants covered v/eq/bsdata/bsbits/now/self2/storedData, bsRef alias R109; orig mov al,[esp+0x13c]/test al 4562ad after Write2, lea ecx id/push g_004CAC3C, jz 4562c2 -- broadcast is a late single-test claimant whose home may reseat Equal-arg scheduling/arm split toward orig 367. Definition-only, register unmangled, no frame/EH change. Confirm obj toward 367, al test before lea/push/jz; refute inert unchanged). */
{
    // B19R7: v declared before bs (frame-slot steering;
    // bs-first 4-arm form was +5).
    /* R75: plain unsigned char v (orig mov byte
       [esp+0x18],0x29 interleaved with Write arg
       setup after bs ctor; padded-struct v may force
       aggregate address-taken scheduling of the byte
       store/EH state -- plain byte local is the
       upstream ID-byte shape). */
    unsigned char v[4]; /* B20R127: v assignment-in-address below (const R104, assign-in-address never here; orig mov byte [v],0x29 sunk after lea ecx,bs/EH store). Confirm sunk store toward 367; refute inert/slot moves. */ /* B20R104: const v (plain since R75, decl-init R101; const doses R94-R103 covered eq/bsdata/now/self/vt/self2, never v; orig mov byte [esp+0x18],0x29 at 45628c sunk after bs ctor 45626f amid EH-state/Write setup -- const known-value store may sink to use as orig. Confirm obj toward 367, store after ctor; refute inert/hoisted/.rdata). */ /* B20R101: v initialized at declaration, separate assign dropped (orig mov byte [esp+0x18],0x29 at 45628c interleaved between EH-state store 456281 and Write call 456291, after bs ctor 45626f; plain v R75 kept decl-then-assign after bs in every dose, const/register eq/bsdata/now/self/vt R94-R100 inert). Declaration-init ties the byte store to v's lifetime start before bs construction, a different scheduling node than the post-ctor assignment statement, which may reseat the store/EH-state interleave and the broadcast/Equal branch split. Confirm: obj toward 367, 0x29 store after bs ctor amid Write setup; refute: store hoisted before ctor or inert). */
    CBit38 bs(1 + ((m_c.m_0 + 7) >> 3)); /* B20R105: ctor size operand order, 1 first (orig 0x45625f mov eax,[m_c.m_0]/add 7/sar 3/inc eax/push eax bs ctor; ((x+7)>>3)+1 in every dose, obj vs orig 367 -- left-operand 1 may birth inc before shift/add scheduling as orig). Confirm obj toward 367 add/sar/inc order; refute inert/reorders. */
    // B19R3: padded byte struct declared after bs and bs
    // fields passed directly per branch (orig duplicates
    // the Equal/GetTimeMS sequence per branch with a shared
    // arg tail; R2 bits/data locals let the branches merge
    // and were -44 vs orig).
    bs.Write((*v = ')', (char *)v), 8, 1); /* R165: char-literal ID byte, hex int 0x29 in every dose (obj 367 size-exact vs orig 367, bytes differ; orig 0x45628c mov byte [esp+0x18],0x29 sunk after bs ctor amid EH-state/Write setup -- v const R104/decl-init R101/assignment-in-address R127 never varied the literal type, char-typed store node may reseat the sunk store interleave). Confirm: stays 367, 0x29 store after ctor, bytes move toward orig; refute: inert byte-identical or grows. Semantics identical, same byte value. */
    // B20R11F: volatile reload of m_c.m_0 for the
    // Write2 length (obj -9 = mov/add/sar recompute;
    // orig recomputes (m_c.m_0+7)>>3 after bs.Write
    // instead of CSE-ing the ctor-arg value across
    // the calls -- volatile read should force the
    // reload and restore the 9 bytes).
    { /* R137: storedData claimant scope narrowed into the Write2 block, function-block scope in every prior dose (obj size-exact 367 vs orig 367, bytes differ; orig mov eax,[esi+0x18] 456299 data load interleaved in Write2 length recompute, then mov al,[esp+0x13c]/test al broadcast 4562ad and ebx/edi bs loads after Equal -- storedData is dead at Write2 return, so ending its scope there frees the eax claimant priority before the broadcast/Equal/bsdata seating instead of a nominally live range across the branch). Confirm obj stays 367 with eax load between edx load and add/sar and ebx/edi after Equal test; refute inert byte-identical or scope change spills/grows. */
      register int storedBytes167 = (*(volatile int *)&m_c.m_0 + 7) >> 3; /* R167: Write2 length hoisted to named temp before storedData137, inline arg in every dose (named data R106, inline-data R147 refuted; orig mov edx,[esi+0xc]/mov eax,[esi+0x18]/add edx,7/sar edx,3/push edx/push eax 0x456296-a3); confirm stays 367, edx length load before eax data load interleaved in add/sar; refute inert byte-identical or grows. */
      register char *storedData137 = m_c.m_c; /* R157: register-only storedData copy-init (const-only R106, register+const R111-R144, plain direct R144, plain copy R148, register-only never; orig mov edx,[esi+0xc]/mov eax,[esi+0x18]/add edx,7/sar edx,3 0x456296-9f, obj367 size-exact bytes differ). Confirm: stays 367, eax data load interleaved in length recompute, bytes move toward orig; refute: inert byte-identical, arms merge, or grows. Semantics identical. */ /* R148: plain storedData copy-initialized (obj367 size-exact vs orig367 bytes differ; direct-init since R113, plain drop R144 kept direct-init, copy-init only with const/register claimants R106-R111 -- plain+copy-init untried, orig mov edx,[esi+0xc]/mov eax,[esi+0x18]/add edx,7/sar edx,3 0x456296-9f data load interleaved in Write2 length recompute). Confirm 367 eax load between edx load and add/sar; refute inert byte-identical or spills. */ /* R144: plain storedData, register+const dropped (claimant since R106/R111, scope narrowed R137, never plain; obj 367 size-exact vs orig 367 bytes differ). Orig mov edx,[esi+0xc]/mov eax,[esi+0x18]/add edx,7/sar edx,3 0x456296-9f, data load short-lived eax interleave dead at Write2; plain upstream local may reseat that interleave. Confirm obj stays 367, eax load between edx load and add/sar; refute inert byte-identical or storedData spills. */ /* B20R113: storedData direct-initialized, copy-init since R106 (orig mov edx,[esi+0xc] 456296 / mov eax,[esi+0x18] 456299 / add edx,7 / sar edx,3 / push edx / push eax -- data load interleaved inside the Write2 length recompute, obj vs orig 367; named R106, register R111, bsRef alias R109, register broadcast R110 and direct-init bsdata/bsbits R112 inert). Construction-form birth node for the eax claimant may reseat its load between the edx load and add/sar as orig. Confirm: obj toward 367, mov eax,[esi+0x18] between edx load and add; refute: inert or storedData spills). */ /* B20R111: register storedData (const-only since R106; orig mov edx,[esi+0xc]/mov eax,[esi+0x18]/add edx,7/sar edx,3/push edx/push eax 456296-a3, obj vs 367). Confirm toward 367 interleave; refute inert/spill. */ /* B20R106: named const storedData claimant split from Write2 arg (orig 0x456296 mov edx,[esi+0xc] / 0x456299 mov eax,[esi+0x18] / add edx,7 / sar edx,3 / push edx / push eax -- data load interleaved inside the length recompute; inline m_c.m_c arg in every dose, only volatile length reload B20R11F tried, obj vs orig 367). Write-once claimant born before the call may seat the eax data load between the edx load and add/sar as orig. Confirm: obj toward 367, mov eax,[esi+0x18] between edx load and add; refute: inert or storedData spills/slot traffic. */
      bs.Write2(storedData137, storedBytes167); } /* R147: inline m_c.m_c Write2 arg, storedData claimant dropped at use (obj367 size-exact bytes differ; orig mov edx,[esi+0xc]/mov eax,[esi+0x18]/add edx,7/sar edx,3 0x456296-9f data load interleaved in length recompute; named claimant since R106, scope R137/plain R144/bsRef-drop R145 inert, inline arg never restored in current context -- anonymous arg load may interleave as orig). Confirm 367 eax load between edx load and add/sar; refute inert byte-identical or CSE/grows. */ /* R145: bsRef alias dropped, direct bs (orig lea ecx,[esp+0x18] 0x4562a4 after mov edx/eax/add/sar interleave 0x456296-9f; alias since R109 never dropped after R137 scope-narrow + R144 plain storedData, obj 367 exact bytes differ. Confirm 367 eax interleave direct lea; refute inert) */
    CId38 &idRef38 = id; /* R152: plain idRef38, register dropped (obj 367 size-exact vs orig 367, bytes differ; register since R140, plain never, plain-strip continuation R150/R151; orig lea ecx,[id] 0x4562b6/push 0x4cac3c 0x4562bd before jz 0x4562c2, no register home for the id address, both arms just call Equal). Confirm: obj stays 367, lea/push setup before jz, two Equal sites, bytes move toward orig; refute: inert byte-identical, setup duplicated per arm, or grows. */
    CId38 &unassigned38(g_004CAC3C); /* B20R162: direct-init unassigned38 reference, copy-init in every dose since R143 (plain R151, register before); orig lea ecx,[id] 0x4562b6/push 0x4cac3c imm 0x4562bd before jz 0x4562c2, both arms just call Equal, no register home for the unassigned address. Confirm: stays 367, lea/push setup before jz, two Equal sites, bytes move toward orig; refute: inert byte-identical or setup duplicated per arm. */ /* B20R151: plain unassigned38, register dropped (obj 367 size-exact vs orig 367, bytes differ; register since introduction R143, plain never, plain-strip continuation R141/R144/R150; orig lea ecx,[id] 0x4562b6/push 0x4cac3c immediate 0x4562bd before jz 0x4562c2, no register home for the unassigned address, both arms just call Equal). Confirm: obj stays 367, lea/push setup before jz, two Equal sites, bytes move toward orig; refute: inert byte-identical, setup duplicated per arm, or grows. */ /* R143: unassigned reference alias born before broadcast dispatch, used at both Equal sites (orig lea ecx,id 4562b6/push 0x4cac3c 4562bd before jz 4562c2, both arms just call Equal; &g_004CAC3C materialized per-site in every dose, idRef38 R140 claimed only the this-side). Confirm obj stays 367, lea/push setup before jz, two Equal sites; refute inert byte-identical or setup duplicated per arm. */ /* R140: id reference alias born before broadcast dispatch, used at both Equal sites (orig lea ecx,id/push imm before jz, arms just call; obj 367 exact). Confirm setup before jz; refute inert/merges. */
    // B19R4: ternary broadcast arg (orig duplicates the
    // Equal/GetTimeMS sequence per branch with a shared
    // arg tail; nested-if form was +5).
    // B19R5: broadcast ternary + duplicated V12 arms
    // (R4 full ternary merged to -52; orig duplicates
    // Equal/GetTimeMS in the broadcast arms with a shared
    // tail and duplicates the whole V12 call per arm).
    // B19R6: upstream SendStaticDataInternal 4-arm shape
    // (performImmediate x target==UNASSIGNED, each arm a
    // full duplicated call; R5 3-arm form still -50, the
    // fourth duplicated SendImmediate arm should add the
    // missing ~50 bytes).
    // B19R9: plain broadcast test + eq bool with named
    // bsbits/bsdata in the immediate arm (orig test al,
    // Equal, then ebx=bs.m_0/edi=bs.m_c held across
    // GetTime, second arm cross-jumps into the shared
    // arg tail; == true cmp form duplicated the whole
    // second SendImmediate arm, +4).
    switch (broadcast) { case 0: goto v12Arm38; default: break; } { /* B20R129: broadcast dispatch as switch (if every dose, explicit !=0 R116, switch only eq R118; orig test al, Equal setup lea/push before jz cold V12, both arms call Equal). Confirm toward367 setup before jz two Equal/V12 sites; refute inert/arms merge. */
        // B20R2: bool eq (R14 explicit else return inert
        // 358 vs orig 367, -9; uchar eq may merge the
        // arm tails -- bool test form is untried in the
        // current 4-arm shape).
        // B20R3: bsbits/bsdata claimed before eq (R2 bool
        // eq inert 358 vs orig 367, -9; orig bs fields
        // loaded ahead of the Equal test -- sequencing
        // the loads first should unmerge the arm tails).
        // B20R10: direct Equal test, bs fields claimed
        // per arm (bool eq local let VC merge both arms
        // into one call with broadcast=eq, obj -30;
        // orig duplicates GetTime per arm into a shared
        // arg tail -- no eq local should unmerge it).
        // B20R10F: asymmetric immediate arms, named
        // bs fields only in the eq arm, direct fields
        // in the else arm (direct Equal B20R10
        // regressed -30 -> -35, arms merged into one
        // call; orig duplicates GetTime per arm into
        // a shared arg tail -- asymmetry should break
        // the suffix identity).
        unsigned char eq(idRef38.Equal(&unassigned38)); /* R141: plain eq/bsdata/bsbits trio, register+const soup stripped (obj 367 exact bytes differ; orig Equal/test al then ebx=[bs.m_c]/edi=[bs.m_0] plain loads across GetTime; plain forms only individually pre-switch/direct-init/idRef). Confirm 367 ebx/edi after test; refute inert/merge. */ /* R140: idRef38 */ /* R136: direct-init eq, copy-init in every prior dose (obj ~367 size-exact vs orig 367, bytes differ; orig 004562c4 call Equal / 004562c9 test al,al / 004562cb mov ebx,[bs.m_c] / 004562cf mov edi,[bs.m_0] / jz else 004562d3; register+const eq R120, construction-form birth node never varied -- may reseat test/load interleave). Confirm test al then ebx/edi loads, obj 367; refute inert or arms merge. */ /* B20R120: register+const eq, broadcast arm only (orig 0x4562c4 call Equal/test al,al, ebx/edi bs loads, jz else; const eq R97, register+const never on eq). Confirm toward 367 test+loads before jz; refute inert/grows. */ /* B20R97: const eq both arms, minimal local (const bsdata/bsbits pair R96, plain pair R95, register pair dropped earlier inert; eq plain through type/load/volatile/register doses, const eq never tried). Orig head 0x45625d mov esi,ecx this/0x45625f mov eax,[esi+0xc] stored-bits load ahead of bs ctor and the broadcast/Equal branch split; eq is the write-once Equal result selecting broadcast vs V12/vtable send in each arm, and const cannot coalesce with bsdata/bsbits/now ranges, which may reseat that branch scheduling. No frame/EH/layout change. Confirm size toward orig with head esi/m_c load order intact; refute unchanged or grows. */ // B20R13: orig Equal call, test al, then ebx/edi field loads, then jz
        /* B20R14: register bsbits/bsdata (obj -9; eq type,
           load sequencing, volatile reload/idCopy and
           arm-asymmetry doses recorded, arms still merge
           short of orig; orig ebx=bs.m_0/edi=bs.m_c held
           across GetTime per arm -- explicit register
           claimants for the pair are untried and may
           restore the push/load traffic) */
        /* B20R16: bsbits/bsdata claimed per arm --
           prior axes were eq type, shared register
           claimants before the test, volatile reload
           and arm asymmetry, all -9 with the field
           loads hoisted once ahead of the branch.
           Orig loads ebx=bs.m_0/edi=bs.m_c inside
           each arm across its GetTime call; symmetric
           per-arm claimants duplicate that load pair,
           restoring the missing ~9 bytes. */
        /* B20R30: broadcast arms merged into one
           SendImmediate call with eq as the broadcast
           argument (obj 418 vs orig 367, +51; the
           duplicated per-arm GetTime/call tails plus
           volatile idCopy asymmetry now overshoot by
           roughly one whole call sequence -- a single
           call site with bs fields and now claimed
           once trims the duplicate arg-push/call
           traffic; broadcast=1 exactly when eq, else
           0, same id/time) */
        /* B20R32: duplicated GetTime/Send arms per eq
           value (orig: Equal, test al, ebx=bs.m_c /
           edi=bs.m_0 loads, jz to second arm; each arm
           calls GetTime then pushes 0/eax/0/1-or-0 into
           a shared id-copy tail. Merged single call with
           eq as broadcast arg is obj 347 vs orig 367,
           -20 = one duplicated GetTime+push sequence). */
        /* B20R33: bsdata register claimed before bsbits
           (obj -9; orig mov ebx,[bs.m_c] / mov edi,
           [bs.m_0] after the Equal test, data in ebx
           and bits in edi, pushed edi then ebx in the
           shared tail -- bsbits-first seats them
           swapped and lets the arms merge short). */
        /* B20R95: plain bsdata/bsbits, register dropped
           (orig Equal call, test al, then mov ebx,[bs.m_c] /
           mov edi,[bs.m_0] held across each arm's GetTime
           into the shared arg tail, push edi/push ebx;
           register claimants date from B20R14/R33, before
           plain v R75, named-now-in-else R79 and the
           fake-vtable eq arm R87/R88, and are the last
           register claims in the function -- every claimant
           drop since R89 was either kept or inert, never a
           regression, and plain named fields in this exact
           context are untried. VC can seat ebx/edi itself
           from the load order. Confirm: obj 367, ebx/edi
           loads after the Equal test, two GetTime sites,
           shared tail; refute: inert or arms merge). */
        /* B20R96: const bsdata/bsbits pair (orig Equal
           call 4562c4, test al, mov ebx,[bs.m_c] 4562cb /
           mov edi,[bs.m_0] 4562cf held across each arm's
           GetTime call 4562d5/45630c into the shared arg
           tail, push edi/push ebx 4562fd/4562fe -- both
           write-once, never reloaded. Register claimants
           B20R14/R33 and plain pair B20R95 are recorded;
           const homes for this pair are untried and may
           force callee-saved ebx/edi seating instead of a
           reload/spill around GetTime. Body-local, decl
           order/position unchanged, no frame/EH change,
           bs dtor state count untouched. Confirm: obj
           367, ebx/edi loads after Equal test, two
           GetTime sites, shared tail; refute: inert or
           arms merge). */
        register char *const bsdata(bs.m_c); /* R159: const on register bsdata, completing the pair with const register long bsbits R158 (register-only direct bsdata since R155, register+const bsdata only pre-plain-strip R124, never in current context; orig 0x4562cb mov ebx,[bs.m_c] and 0x4562cf mov edi,[bs.m_0] held across GetTime to push edi and ebx 0x4562fd-fe, obj367 size-exact bytes differ). Confirm: stays 367, ebx load after Equal test kept, bytes move toward orig; refute: inert byte-identical, grows, or arms merge. Semantics identical, bsdata write-once. */ /* R155: register bsdata alone all-plain context (register R122/R124 pre plain-strip R148-R154; orig mov ebx,[bs.m_c] 0x4562cb/mov edi,[bs.m_0] 0x4562cf held to push edi/ebx 0x4562fd/fe, obj367 exact). Confirm stays367 ebx after test; refute inert/grows/arms merge. Semantics identical. */ /* R141: plain, see eq */ /* B20R124: register bsdata completing the pair with register bsbits R123 (R122 bsdata-alone, R123 bsbits-alone, both register+const together untried in const/direct-init/switch context; orig mov ebx,[bs.m_c]/mov edi,[bs.m_0] after Equal test held across GetTime, push edi/push ebx, orig 367). Confirm obj toward 367, ebx/edi loads after test, two GetTime sites, shared tail; refute inert or arms merge. */ /* R122: register bsdata only, bsbits plain const (orig mov ebx,[bs.m_c]/mov edi,[bs.m_0] after Equal test, held across GetTime, push edi/push ebx; register pair R14/R33 predates const R96/direct-init R112/switch-eq R118). Confirm obj toward 367, ebx/edi loads after test, two GetTime sites; refute inert/arms merge. */
        register const long bsbits(bs.m_0); /* R158: const on register long bsbits (register long R156, register+const int pair R124 pre plain-strip, register+const+long combo never; orig mov ebx,[bs.m_c] 0x4562cb/mov edi,[bs.m_0] 0x4562cf held to push edi/ebx 0x4562fd-fe, obj367 exact bytes differ). Confirm stays367 ebx/edi loads kept bytes move toward orig; refute inert/grows/arm merge. Semantics identical, bsbits write-once. */ /* R156: register long bsbits completing the register pair with register bsdata R155 (register int bsbits alone R123 / register+const pair R124, long type identity since R138 always plain, register+long never; orig mov ebx,[bs.m_c] 0x4562cb/mov edi,[bs.m_0] 0x4562cf after Equal test, held across GetTime to push edi/push ebx 0x4562fd/fe shared tail, obj367 size-exact bytes differ). Confirm: stays 367, ebx/edi loads after test al, two GetTime sites, bytes move toward orig; refute: inert byte-identical, grows, or arms merge. Semantics identical. */ /* R141: plain, long type kept, see eq */ /* R138: long bsbits type identity, int in every prior dose (obj 367 size-exact vs orig 367, bytes differ; orig mov ebx,[bs.m_c]/mov edi,[bs.m_0] 4562cb/cf after Equal test, push edi/push ebx shared tail). Confirm 367 ebx/edi after test; refute inert/arms merge. */ /* B20R123: register bsbits only, bsdata plain const -- claimant split reversed from R122 (orig 0x4562c4 call Equal / test al,al / 0x4562cb mov ebx,[bs.m_c] / 0x4562cf mov edi,[bs.m_0] held across each arm's GetTime into the shared tail push edi/push ebx, orig 367; register pair B20R14/R33 predates const R96/direct-init R112/switch-eq R118, R122 claimed bsdata alone, bsbits-alone in the current context never tried -- hinting only the edi claimant may reseat the ebx/edi pair after the Equal test). Confirm: obj toward 367, ebx/edi loads after test, two GetTime sites, shared tail; refute: inert or arms merge. */ /* B20R112: bsdata/bsbits direct-initialized, copy-init in every prior dose (orig Equal call 4562c4, test al, mov ebx,[bs.m_c] 4562cb / mov edi,[bs.m_0] 4562cf held across each arm GetTime into shared tail push edi/push ebx; register pair B20R14/R33, plain B20R95, const B20R96, register broadcast R110 and register storedData R111 inert toward orig 367). Construction-form birth nodes for the ebx/edi pair may reseat their loads after the Equal test. Confirm obj toward 367, ebx/edi loads after test, two GetTime sites, shared tail; refute inert or arms merge. */
        switch (eq) { case 0: goto eqElse38; default: break; } /* B20R118: broadcast-arm eq test as switch dispatch (orig 0x4562c4 call Equal/0x4562c9 test al,al, ebx/edi bs loads, 0x4562d3 jz 0x45630c else arm, eq arm fallthrough GetTime/push 1 into shared tail; plain if(eq) in every dose here, (bool)eq cast R115 was else-arm V12 test only, no switch dose ever in this unit -- dispatch CFG may reseat eq-arm fallthrough/else cold layout toward orig 367). Confirm: obj toward 367, eq fallthrough push 1, else cold push 0, two GetTime sites; refute: inert or arms merge. */
        {
            /* B20R53: named now local in eq arm only
               (orig duplicates GetTime per arm: 4562d5
               call GetTime/push 0/push eax/push 0/push 1
               into shared id tail, else arm 45630c call
               GetTime/push 0/eax/0/0 jmp tail; symmetric
               inline calls obj 332 vs orig 367, arms
               merged into one call with eq as broadcast
               arg -- asymmetry in now evaluation should
               break suffix identity and restore the
               duplicated GetTime+push sequence) */
            /* R79: named now local moved to the else arm,
               inline GetTime in the eq arm (orig eq arm
               is fallthrough 4562d5 call GetTime/push 0/
               eax/0/1 into shared tail 4562e1, else arm
               cold 45630c call GetTime/push 0/eax/0/0 jmp
               tail; named-now-in-eq-arm B20R53 puts the
               evaluation asymmetry opposite orig layout
               -- swapping keeps the suffix-identity break
               with the fallthrough arm in plain inline
               shape. Confirm: eq fallthrough push 1, else
               cold push 0/jmp tail, obj ~367, two GetTime
               sites; refute: arms merge or layout same) */
            Method00453AC0(bsdata, bsbits, 0, 8, 0, id, 1, 0, /* R134: plain id in eq Send arm, explicit CId38(id) copy-temp dropped (orig shared tail 4562e1 loads id dword/word from param slot for both arms, no temp; copy-temp asymmetry predates switch dispatch R129/register pair R124, plain-id drop was only V12 arm R91). Confirm toward 367 two GetTime sites shared tail; refute arms merge/inert. */
                           (unsigned int)Helper0044E910());
        }
        goto eqDone38;
    eqElse38:
        ;
        {
            /* R139: GetTime inline in else-arm Send arg, named now dropped, symmetric with eq arm (named-now asymmetry since R79; orig 0x45630c call GetTime/push 0/push eax/push 0/push 0/jmp shared tail 0x4562e1, eq arm 0x4562d5 call/push 0/push eax likewise, obj367 size-exact bytes differ; both-inline never with direct-init eq R136/long bsbits R138). Confirm 367 two GetTime sites shared tail; refute arms merge/grows. */ /* R128: register now (const R98/direct-init R125, hint never; orig else arm call GetTime/push eax straight into shared tail, eax claimant). Confirm push eax tail, size toward orig; refute inert/spill. */ /* B20R125: now direct-initialized, copy-init since const R98 (orig else arm 0x45630c call GetTime/push 0/push eax/push 0/push 0 jmp shared tail 0x4562e1, eq arm fallthrough GetTime/push 1; direct-init bsdata/bsbits R112, storedData R113, self2 R114 inert, now never direct, obj vs orig 367). Construction-form birth node for the eax claimant may reseat else-arm push scheduling/arm split. Confirm obj toward 367, two GetTime sites shared tail; refute inert or arms merge. */ /* B20R98: const now else arm (const eq R97, bsdata/bsbits R96; now plain, write-once, cannot coalesce eq ranges). Confirm toward 367 two GetTime sites shared tail; refute unchanged/arms merge. */
            Method00453AC0(bsdata, bsbits, 0, 8, 0, id, 0, 0,
                           (unsigned int)Helper0044E910());
        }
    eqDone38:
        ;
        /* B20R34: explicit bs dtor before the broadcast
           return (obj -9 across eq/register/volatile/
           asymmetry doses, plain returns cross-jump to
           one shared dtor tail; -9 is exactly lea ecx,
           [bs] + call ~CBit38 -- an explicit dtor call
           is not merged into the shared tail and the
           automatic cleanup still follows). */
        /* B20R102: broadcast arm exits via goto done,
           shared with the eq V12 arm, not return (orig
           broadcast SendImmediate tail 45630a jmp 456381
           dtor, eq V12 456351 jmp 456381, else V12 falls
           through into 456381 -- two jmps to one dtor
           tail; return here + goto done in eq arm +
           return in else arm R80-R101 gives VC three
           exit statements it can cross-jump/normalize
           differently, perturbing arm layout. Goto-done
           for broadcast is untried; dtor still runs once
           at done. Confirm: obj toward 367, broadcast
           and eq arms both jmp the dtor tail, else
           fallthrough; refute: inert or arms merge). */
        goto done;
    }
v12Arm38:
    {
        // B19R12: volatile id copy in the eq arm (R11
        // plain idCopy + return still cross-jumped into
        // a shared push-1/push-0 tail, -44; orig
        // duplicates the whole V12 call per arm with
        // rotated registers, eq arm jmp to dtor tail).
        // Volatile copy traffic should break the suffix
        // identity and restore the duplicated call.
        unsigned char eq; /* B20R150: plain V12-arm eq register dropped (obj367 exact bytes differ; broadcast eq trio plain R141, V12 eq register B20R121/R126 plain never; orig call Equal/test al,al/je 0x45631a-21 no eq home). Confirm stays367 test/je sites unmerged; refute inert/merge/grows. */ /* B20R126: else-arm eq assignment-in-condition below, const dropped (orig 0x45631a call Equal/test al,je else V12; const eq init-at-decl since R121, now direct-init R125 inert, assignment tied to test node never in this unit -- may reseat eq/arm scheduling toward orig 367). Confirm obj toward 367 test al/je kept; refute inert/grows. */ /* B20R121: register+const else-arm eq (orig 0x45631a call Equal/test al,je else V12, eq arm fallthrough; R120 register+const was broadcast arm only, else eq plain const since R97 -- claimant may reseat V12 arm layout toward orig 367). Confirm toward 367 two V12 sites; refute inert/arms merge. */ /* B20R97: const eq both arms, minimal local (const bsdata/bsbits pair R96, plain pair R95, register pair dropped earlier inert; eq plain through type/load/volatile/register doses, const eq never tried). Orig head 0x45625d mov esi,ecx this/0x45625f mov eax,[esi+0xc] stored-bits load ahead of bs ctor and the broadcast/Equal branch split; eq is the write-once Equal result selecting broadcast vs V12/vtable send in each arm, and const cannot coalesce with bsdata/bsbits/now ranges, which may reseat that branch scheduling. No frame/EH/layout change. Confirm size toward orig with head esi/m_c load order intact; refute unchanged or grows. */
        switch ((eq = idRef38.Equal(&unassigned38))) { case 0: goto v12Else38; default: break; }
        { /* R140: idRef38 */ /* R135: plain truth test on assignment-in-condition, explicit !=0 dropped (explicit form since R126, (bool)eq cast R115, switch only on broadcast/eq-broadcast arms R118/R129; orig call Equal/test al,al/je else-V12 45631a-456321, obj vs orig 367); confirm obj toward 367, test al/je kept, two V12 sites, refute inert/grows. */
            // B20R10F: plain id in the eq V12 arm,
            // volatile copy only in the else arm
            // (symmetric volatile copies merged both
            // V12 calls; orig duplicates the whole
            // call per arm loading id from its slot).
            /* B20R74: register bsp claimant in the eq
               arm, plain &bs in the else arm (orig eq arm
               lea ecx,[bs]/push ecx, vtable eax; else arm
               lea eax,[bs]/push eax, vtable edx; else-arm
               claimant B20R72 still mismatched -- claiming
               bs in the eq arm seats ecx there and leaves
               the else arm's direct lea to eax, breaking
               the suffix merge). */

            /* B20R76: eq itself as the V12 broadcast flag
               in the eq arm, plain 0 in the else arm
               (obj 323 vs orig 367, -44 = V12 arms merged
               into one call; register bsp B20R74 and plain
               v R75 did not break the suffix merge, and
               volatile broadcast B20R59 duplicated the
               arms but overshot +1 with its byte load.
               Equal returns a byte VC cannot prove is
               exactly 1 in this arm, so passing eq forces
               a load/push of the tested value and breaks
               suffix identity with the push-0 else arm
               without a volatile reload. Confirm: obj
               jumps ~+44 toward 367 with two V12 sites;
               refute: still 323, eq folded to push 1). */
            /* R78: drop register bsp claimant, plain &bs in
               both V12 arms (orig eq arm lea ecx,[bs]/push ecx,
               vtable eax at 456347; else arm lea eax,[bs]/push
               eax, vtable edx at 456377 -- that ecx/eax rotation
               is what VC's own duplicated-arm scheduling
               produces when the flag values differ. bsp was
               added B20R74 to break the suffix merge when flags
               were plain 1/0; since R77 the merge is broken by
               eq (eq arm) vs volatile broadcast load (else
               arm), so the claimant is now redundant and can
               only perturb the lea seat/vtable rotation in the
               eq arm. Confirm: two V12 sites, eq arm lea ecx /
               else lea eax, obj stays ~367; refute: arms merge
               back to ~323, then bsp was load-bearing). */
            /* R81: eq-arm V12 through a named base self
               pointer, else arm plain V12 (orig duplicates
               the whole V12 call per eq arm: 456323 push 1/
               id copy/lea ecx,[bs]/call [eax+0x30] jmp dtor,
               456353 push 0/.../lea eax,[bs]/call [edx+0x30]
               fallthrough; plain 1/0 flags R80 let VC
               cross-jump to one V12 site with a normalized
               flag, and eq/volatile-broadcast/bsp flag
               asymmetries are all recorded. A distinct self
               range only in the eq arm makes the two call
               suffixes non-identical in the this/vtable
               seat without changing any argument value or
               adding a load. Confirm: two V12 sites, obj
               ~367; refute: still one merged site). */
            /* R83: register bsp claimant added beside
               the R81 self claimant in the eq arm only
               (orig eq arm lea ecx,[bs]/push ecx with
               vtable in eax at 456347, else arm lea
               eax,[bs]/push eax with vtable in edx at
               456377 -- two distinct lea/vtable seats,
               whole V12 call duplicated per arm. Self
               claimant alone R81 and bsp alone B20R74
               (pre-self context) each left the arms
               merged/short; claiming both this and &bs
               in the eq arm seats ecx=&bs/eax=vtable
               there while the plain else arm keeps
               eax=&bs/edx=vtable, breaking the suffix
               identity with no extra load. Confirm:
               two V12 sites, obj ~367, eq lea ecx /
               else lea eax; refute: still one merged
               site or bsp spills). */
            /* B20R94: plain self, register dropped (orig
               esi=this whole function, eq arm mov eax,[esi]
               vtable 45632a, lea ecx,[bs]/push ecx 456347,
               mov ecx,esi, call [eax+0x30] 45634e, else arm
               lea eax,[bs]/vtable edx/call [edx+0x30], V12
               duplicated per arm, orig 367. Register self
               dates from R81, added to break the arm merge
               before the fake-vtable eq call R87/R88; since
               then id copy-temp R91, register vt R92 and
               register bsp R93 were all dropped as redundant
               beside the fake-vtable call, self is the last
               claimant left and can only force a distinct
               range/mov against orig esi. Plain self beside
               fake-vtable untried. Confirm: eq mov eax,[esi],
               lea ecx,[bs]/push ecx, mov ecx,esi, call
               [eax+0x30], two V12 sites, obj ~367; refute:
               arms merge ~323 or inert). */
            /* R108: self/vt scaffolding dropped, plain V12 below (fake-vt call dropped R107 left dead self/vt claimants; orig eq mov eax,[esi]/lea ecx,[bs]/mov ecx,esi/call [eax+0x30], else lea eax/call [edx+0x30], 367). Confirm two V12 sites toward 367; refute arms merge/inert. */
            /* R93: bsp claimant dropped, &bs passed
               directly in eq-arm fake-vtable call (orig
               lea ecx,[bs]/push ecx 456347, then mov
               ecx,esi, call [eax+0x30]; register bsp
               since R83 predates fake-vtable R87 and
               forces lea into a callee-saved reg + push
               reg. Fake-vtable call alone breaks arm
               merge now, claimant only perturbs lea
               seat. Body-local, no frame/EH change.
               Confirm: eq lea ecx,[bs]/push ecx, two
               V12 sites, obj ~367; refute: arms merge
               ~323 or lea seat unchanged). */
            /* R86: explicit CId38(id) copy-temp in eq arm only
               (orig duplicates whole V12 per arm, eq lea ecx,[bs]/
               vtable eax jmp dtor, else lea eax,[bs]/vtable edx
               fallthrough; plain 1/0, eq/volatile flag, self/bsp
               claimants sym/asym and named idCopy all merged or
               overshot -- a distinct trivial copy-temp range in
               one arm breaks suffix identity at no extra load,
               no EH). Confirm: two V12 sites, obj ~367; refute:
               still one merged site ~323. */
            /* B20R87: eq-arm V12 through fake-vtable function pointer, else plain virtual (orig duplicates V12 per arm: eq push 1/id edx/lea ecx,[bs] 456347/call [eax+0x30], else push 0/lea eax,[bs] 456377/call [edx+0x30]. Flags/claimants/CId38 copy R86 merged ~323 vs orig 367; distinct fn-ptr call seats vt eax &bs ecx breaking suffix identity; __fastcall dummy edx=id.m_0 matches orig edx load. No frame/EH/signature change. Confirm two V12 sites ~367; refute merged. */
            struct CVt38 {
                char _pad[0x30];
                /* B20R88: volatile fn-ptr slot (orig eq arm
                   call dword ptr [eax+0x30] at 45634e with
                   vtable held in eax across the arg pushes;
                   plain fn-ptr R87 lets VC hoist the slot
                   load into a register and call reg, +2-3
                   over the orig indirect-memory call and a
                   different call encoding than the else
                   arm's call [edx+0x30]. Volatile forces
                   the slot load at the call point, which
                   VC7.1 can fold into call dword ptr
                   [eax+0x30] exactly as orig, keeping the
                   suffix-identity break. Local struct only,
                   no EH/frame/signature change. Confirm:
                   eq arm call [eax+0x30], obj ~367, two V12
                   sites; refute: still mov/call reg or
                   arms merge). */
                unsigned char (__fastcall *volatile m_30)(
                    CRakBase38 *, int, CBit38 *, int, int,
                    int, CId38, unsigned char);
            };
            /* B20R92: plain vt, register dropped (orig vtable eax across pushes, call [eax+0x30] 45634e, orig 367; register vt since R87 kept R88/R89/R91, plain untried). Claimant can only seat callee-saved vs orig eax; plain should color eax, no frame/EH change. Confirm mov eax,[esi] call [eax+0x30] toward 367; refute ebx/edi/frame grows/inert. */
            /* R108: dead vt decl dropped, see above. */
            /* B20R91: plain id argument in fake-vtable eq
               call, explicit CId38(id) copy-temp dropped
               (orig eq arm mov edx,[id] 456323, mov
               eax,[esi] vtable, push 1, sub esp,8, mov
               ecx,esp, store edx, mov dx,[id+4], pushes,
               lea ecx,[bs], mov ecx,esi, call [eax+0x30]
               jmp dtor; else arm lea eax,[bs], vtable edx,
               call [edx+0x30] fallthrough, orig 367.
               Copy-temp R86 was added to break suffix merge
               before fake-vtable R87 and volatile slot R88;
               that distinct call now breaks identity alone,
               temp range can only perturb id edx load seat.
               Plain id beside fake-vtable untried. Confirm:
               two V12 sites, eq edx id load and call
               [eax+0x30], obj ~367; refute: arms merge
               ~323 or obj unchanged). */
            /* B20R107: fake-vtable dummy call dropped,
               plain virtual V12 in eq arm (orig 45632a
               mov eax,[esi] vtable, 456347 lea ecx,[bs]/
               push ecx, 45634c mov ecx,esi, 45634e call
               [eax+0x30] jmp dtor; else arm lea eax,[bs]/
               call [edx+0x30] fallthrough, orig 367.
               Dummy vt call R87 predates const self/self2,
               const eq, broadcast goto-done, const v and
               storedData; those asymmetries may now keep
               both V12 sites unmerged without the dummy
               fastcall edx arg perturbing the id load.
               Confirm: obj toward 367, two V12 sites, eq
               lea ecx/call [eax+0x30]; refute: arms merge
               ~323 or inert). */
            V12(&bs, 0, 8, 0, id, 1); /* R108: plain receiver */
            goto done;
        }
    v12Else38:
        {
            // B20R4: volatile id copy in the else arm too,
            // symmetric with eq arm (obj -9, arm tails
            // still cross-jumped; orig duplicates the
            // whole V12 call per arm).
            /* B20R35: plain id, no volatile idCopy
               (obj frame sub esp,0x120 vs orig 0x118,
               every esp disp +8 at +0x17/+0x2e/+0x40/
               +0x44; frame = bs 0x114 + v 4 exactly in
               orig, the extra 8 is the idCopy slot --
               orig else-arm loads id dword/word straight
               from its param slot [esp+0x134]/[esp+0x13c]
               into the V12 copy). */
            /* B20R59: volatile broadcast byte as flag
               (value 0 in this arm; orig duplicates the
               whole V12 call per eq arm -- 456323 eq arm
               push 1/sub esp,8/id copy/call [eax+0x30]
               jmp dtor, 456353 else arm push 0/.../call
               [edx+0x30] fallthrough; plain 0/1 arms let
               VC merge into one V12(...,eq) call, obj
               323 vs orig 367 -44 = one V12 sequence;
               volatile load breaks suffix identity) */
            /* B20R72: register bsp claimant in the else
               arm only, flag plain 0 (volatile broadcast
               B20R59 duplicated the V12 arms but obj 368
               vs orig 367, +1 = volatile byte load where
               orig has push 0; orig else arm lea eax,[bs]
               / push eax vs eq arm lea ecx,[bs] / push
               ecx, vtable in edx vs eax -- a register bs
               pointer here should seat that rotation and
               break the suffix merge without the load). */
            /* R77: volatile broadcast byte as the else-arm
               V12 flag, eq flag kept in the eq arm (orig
               duplicates the whole V12 call per eq arm:
               456323 push 1/sub esp,8/id copy/lea ecx,[bs]/
               call [eax+0x30] jmp dtor, 456353 push 0/.../
               lea eax,[bs]/call [edx+0x30] fallthrough.
               Plain 1/0 and eq/0 flags let VC cross-jump
               to one V12 site with a normalized flag, obj
               323 vs orig 367, -44 = one V12 sequence;
               volatile broadcast alone (B20R59) duplicated
               the arms at obj 368, +1, but that was before
               register bsp in the eq arm (B20R74) and plain
               unsigned char v (R75) changed the frame/reg
               context. A volatile load only in the else arm
               cannot be hoisted into a shared flag, so both
               V12 sites stay, and the eq-arm push eax for
               eq is 1 byte shorter than orig push 1, which
               may absorb the volatile load's +1. Confirm:
               obj 367 with two V12 sites; refute: 368+
               (load not absorbed) or still ~323 merged). */
            /* R84W49: symmetric register self+bsp claimants
               in else arm too (orig eq lea ecx,[bs]/vtable eax
               456347, else lea eax,[bs]/vtable edx 456377, V12
               duplicated per arm; claimants eq-only R83 and
               bsp else-only B20R72 left arms merged/short.
               Both-arms claimants give each arm own this/&bs
               live ranges, allocator may seat ecx/eax rotation
               per arm with no extra load). */
            /* R85: else-arm claimant order swapped, bsp2 before self2 (orig eq lea ecx,[bs]/vtable eax 456347 vs else lea eax,[bs]/vtable edx 456377; symmetric self-then-bsp R84 seats both arms alike -- claiming &bs first only in else may seat eax=&bs/edx=vtable rotation). */
            /* B20R89: plain this/V12 in else arm, bsp2/self2 claimants dropped (orig eq arm lea ecx,[bs]/push ecx/vtable eax/call [eax+0x30] 456347-45634e jmp dtor, else arm lea eax,[bs]/push eax/vtable edx/call [edx+0x30] 456377-45637e fallthrough, orig 367. Else claimants R84/R85 predate fake-vtable eq arm B20R87/R88 and were added only to break suffix merge; volatile-slot fn-ptr eq call now breaks identity by itself, so claimants can only seat else arm like eq arm or add mov traffic. Plain else was last tried in merged context R78/R80, never beside fake-vtable eq. Confirm two V12 sites, else lea eax/vtable edx, obj ~367; refute arms merge ~323 or obj unchanged). */
            /* B20R103: else-arm V12 through const self2
               claimant (orig else arm 456353 push 0/id copy/
               lea eax,[bs]/push eax/mov edx,[esi]/mov ecx,esi/
               call [edx+0x30] fallthrough to dtor, eq arm lea
               ecx/vtable eax/call [eax+0x30] jmp dtor, orig 367.
               Else claimants were register self2/bsp2 R84/R85,
               dropped plain R89 beside fake-vtable eq arm;
               const self in eq arm R99, const self2 in else arm
               never tried. Write-once const range distinct from
               eq self/vt may seat edx vtable/eax &bs rotation
               and keep V12 sites unmerged without extra load.
               Confirm: obj toward 367, two V12 sites, else lea
               eax/call [edx+0x30]; refute: inert or arms merge). */
            register CRakBase38 *const self2(this); /* B20R161: const on register self2 in else V12 arm, register+const combo never tried (register R84/R85 pre-fake-vtable, const-only R103-R152, plain R153, register direct-init R160 just landed, register+const bsdata/bsbits R158/R159; obj 367 size-exact vs orig 367 bytes differ; orig else arm 0x456353 mov ecx,[id]/0x45635a mov edx,[esi] vtable/0x456377 lea eax,[bs]/push eax/0x45637c mov ecx,esi/call [edx+0x30] fallthrough to dtor -- self2 has no orig home, esi=this throughout, write-once const range may reseat eax/edx rotation). Confirm: stays 367, else lea eax/call [edx+0x30], two V12 sites, bytes move toward orig; refute: inert byte-identical, arms merge, or grows. Semantics identical, pointer-const only, pointee non-const. */ /* B20R160: register self2 claimant in else V12 arm (register R84/R85 pre-fake-vtable, const after, plain since R153, never register beside plain-strip R141-R154 and register+const bsdata/bsbits R158/R159; orig else arm 0x456353 push 0, 0x45635a mov edx,[esi] vtable, 0x456377 lea eax,[bs]/push eax, call [edx+0x30], obj367 size-exact bytes differ). Confirm: stays 367, else lea eax/call [edx+0x30], two V12 sites, bytes move toward orig; refute: inert byte-identical, arms merge, or grows. Semantics identical, self2 write-once. */ /* R153: plain self2, const dropped (obj 367 size-exact vs orig 367, bytes differ; orig else arm 0x456353 push 0/id copy/0x456377 lea eax,[bs]/push eax/mov edx,[esi]/mov ecx,esi/call [edx+0x30] fallthrough to dtor, eq arm lea ecx/call [eax+0x30] jmp dtor; self2 const since R103, direct-init R114, plain self2 claimant never tried -- plain-strip continuation after V12 eq R150/unassigned38 R151/idRef38 R152, orig has no const home for this, esi=this throughout). Confirm: obj stays 367, two V12 sites, else lea eax/call [edx+0x30], bytes move toward orig; refute: inert byte-identical, arms merge, or grows. */ /* B20R114: self2 direct-initialized, copy-init since R103 (orig else arm lea eax,[bs] 456377/push eax/mov edx,[esi]/mov ecx,esi/call [edx+0x30] fallthrough, eq arm lea ecx/call [eax+0x30] jmp dtor, orig 367). Construction-form birth node for the const claimant may reseat the eax/edx rotation and keep both V12 sites unmerged. Confirm obj toward 367, two V12 sites, else lea eax/call [edx+0x30]; refute inert or arms merge. */
            self2->V12(&bs, 0, 8, 0, id, 0);
            // B19R14: explicit return in the else arm
            // too, symmetric with the eq arm (orig
            // duplicates the whole V12 call per arm,
            // each with its own dtor tail, obj -9);
            // fallthrough else (R12-R13) let VC share
            // the dtor/epilogue tail between arms.
            return;
        }
    }
done:
    return; /* R80 */
}

// ---- 0x004564d0 (close connection) ----
void CRak38::Method004564D0(CId38 id, unsigned char a, unsigned char b,
                            char c)
{
    // B19R6: upstream CloseConnectionInternal shape
    // (unsigned i,j decls at top, combined null/endThreads
    // guard, i=0 + for(;i<...) scan with break instead of
    // return; separate guards/return form was +2 with
    // push esp vs orig push edx at +0x18).
    unsigned int i, j;
    if (id.Equal(&g_004CAC3C))
        return;
    // B19R7: separate guards + m_4 == true (orig null
    // test, then cmp al,bl with ebx=1; combined guard
    // was +2) and plain c-slot load (orig push eax/ecx
    // dword slots; volatile load added traffic).
    if (!m_33c)
        return;
    if (m_4 == true)
        return;
    if (a) {
        Method00455B00(id, b, *(int *)&c);
    } else if (b) {
        i = 0;
        for (; i < m_8; i++) {
            if (m_33c[i].m_0 && m_33c[i].m_1.Equal(&id)) {
                m_33c[i].m_0 = 0;
                for (j = 0; j < m_3b8.m_4; j++)
                    ((CPlugin38 **)m_3b8.m_0)[j]->V06(this, id);
                m_33c[i].m_10.Reset(0);
                m_340.Erase(&id);
                break;
            }
        }
    } else {
#pragma pack(push, 1)
        struct CClose38 {
            char _pad[0xc];
            char m_c;
            int m_d;
            unsigned short m_11;
            char _pad2[0x24 - 0x13];
            int m_24;
            int m_28;
        };
#pragma pack(pop)
        CClose38 *p = (CClose38 *)m_7f4.Method00450C40();
        // B19R8: upstream BufferedCommandStruct store
        // order command/playerId/data/orderingChannel
        // (stuck at +2 since R2; store scheduling of the
        // data=0 before channel may drop 2 bytes).
        p->m_28 = 1;
        // B19R9: scalar id stores (orig mov [eax+0xd],ecx
        // direct; struct copy formed lea ecx,[eax+0xd]
        // first, +2).
        *(unsigned int *)((char *)p + 0xd) = id.m_0;
        // B19R10: volatile id-word + channel stores (orig
        // loads dx/cl then stores dx->[eax+0x11] before
        // cl->[eax+0xc]; plain stores scheduled channel
        // first, sole 4 diff bytes at +0x159).
        *(volatile unsigned short *)((char *)p + 0x11) = id.m_4;
        p->m_24 = 0;
        *(volatile char *)((char *)p + 0xc) = (char)c;
        m_7f4.Method00450C80();
    }
}

// ---- 0x00457a30 (Shutdown) ----
void CRak38::Method00457A30(unsigned int a, unsigned int b)
{
    // B19R6: upstream Disconnect shape (i,j/anyActive/
    // start/time/ushort count decls at top, anyActive
    // wait loop, temp-pointer delete at the end;
    // walking-remote + indexed-wait form was +11).
    unsigned int i, j;
    bool anyActive;
    // B19R7: unsigned start (upstream RakNetTime; orig
    // sub eax,edi/cmp/jb unsigned wait test; signed
    // start was -4).
    unsigned int start;
    unsigned int time;
    unsigned short count = m_8;
    // B19R10: a is blockDuration (tested, and the wait
    // bound below), b is the ordering channel passed to
    // SendDisconnectionNotification (orig loads param2
    // for the call at +0x27 and param1 for the wait at
    // +0x5e; swapped uses were the only 2 diff bytes).
    if (a > 0) {
        for (i = 0; i < count; i++)
            Method00455B00(m_33c[i].m_1, 0, b);
        time = Helper0044E910();
        start = time;
        while (time - start < a) {
            anyActive = false;
            for (j = 0; j < count; j++) {
                if (m_33c[j].m_0) {
                    anyActive = true;
                    break;
                }
            }
            if (anyActive == false)
                break;
            Helper0045AE30(0xf);
            time = Helper0044E910();
        }
    }
    for (i = 0; i < m_3b8.m_4; i++)
        ((CPlugin38 **)m_3b8.m_0)[i]->V05(this);
    if (!m_4)
        m_4 = 1;
    while (m_5) {
        Helper0045AE30(0xf);
    }
    for (i = 0; i < count; i++) {
        m_33c[i].m_0 = 0;
        m_33c[i].m_10.Reset(0);
    }
    m_340.Clear();
    m_8 = 0;
    // B19R8: upstream Packet** packet drain shape
    // (decl before loop, re-read after unlock;
    // while-condition node form is -4).
    void **packet = (void **)m_dd0.Head();
    while (packet) {
        V15(*packet);
        m_dd0.Next();
        packet = (void **)m_dd0.Head();
    }
    m_dd0.Clear();
    for (i = 0; i < m_de8.Size(); i++)
        V15(m_de8.At(i));
    m_de8.Clear();
    m_c27 = 0;
    if (m_c18 != -1) {
        Import004B2268(m_c18);
        m_c18 = -1;
    }
    Method00452200();
    m_36c = 0;
    m_368 = 0;
    Method00452240();
    CRemote38 *temp = m_33c;
    m_33c = 0;
    delete[] temp;
}

/* B20R55: drain helper for Receive, see call site. */
static __forceinline void DrainList38(CList38 *list,
                                      CQueue38 *queue,
                                      void **pp)
{
    void *node = list->Head();
    if (node) {
        do {
            *pp = *(void **)node;
            list->Next();
            node = list->Head();
            queue->Push(pp);
        } while (node);
    }
}

// ---- 0x00457ca0 (Receive) ----
void *CRak38::Method00457CA0()
{
    /* B20R31: asm-faithful rewrite. Orig tests V10 with
       test al,al and Size() with test eax,eax (no cmp
       eax,0 forms); plugin loops call through the inline
       array expression (no named plugin temp); queue/list
       addressed as members (ebp=&m_de8, ebx=&m_dd0
       recomputed at drain); 0x28 guard is a flat unsigned
       >=5 && byte==0x28 with pkt->m_10+1 inline (inc eax,
       no offset local); plugin result is an if-chain
       (test eax / cmp eax,2), not a switch. */
    /* B20R44: locals declared before the V10 check
       (orig push ecx dummy p slot / push ebx/ebp/esi,
       mov esi,ecx, mov eax,[esi], push edi, then call
       V10 -- every callee-saved reg and the p slot are
       pushed before the check, packet/i in edi,
       queue ebp, list/i ebx; declarations after the
       check in every prior dose may seat pushes/
       ranges differently, obj -12 with register
       queue/list B20R43 inert). */
    /* B20R47: p volatile (orig push ecx dummy slot
       at entry, p stored [esp+0x10], lea ecx,[esp+
       0x10]/push ecx for Push, pop ecx in both
       epilogues -- plain p lets VC allocate the
       frame differently and merge epilogues, part
       of obj -16; volatile pins the slot traffic). */
    void *volatile p;
    /* B20R94: plain packet, register dropped (orig
       packet is the edi range shared with plugin-loop i
       and drain node: xor edi/test/jbe loop 457cba,
       node mov edi,eax both Head sites, second Head
       457d02 before lea/push &p, packet from Pop in edi
       through 0x28/0x15 arms and V04 loop, orig 362 vs
       merged obj 350 = one Head site. Plain list R91,
       plain queue R92 and plain drainNode R93 dropped
       every drain claimant; register packet, declared
       before the V10 check, is the last register claim
       in the function and may pre-claim edi ahead of
       i/node, blocking VC rotation to two Head sites.
       Plain packet in this exact context untried; decl
       position/order unchanged, no frame/EH change.
       Confirm: obj 362, two Head sites, packet edi;
       refute: still 350 merged). */
    /* R140: intermediate packet range eliminated, pkt direct-init from Pop below (orig one edi range; two ranges block drain rotation, obj 350 merged vs orig 362). Confirm toward 362 two Head sites; refute inert 350. */
    register long i; /* R159: register+long i claimant, plain long dropped (orig 362 obj361; register i only unsigned B20R110, long i only plain R138/R141, combo never; orig xor EDI 0x457cba inc/cmp/jc first loop, xor EBX 0x457dcc second. Confirm obj362 two Head sites i EDI then EBX; refute inert 361 or spill) */ /* R141: plain i/queue/list/drainNode/size, register soup stripped (obj 350 merged vs orig 362 two Head sites; orig i edi/ebx, ebp queue, ebx list recomputed at re-entry, node edi, size eax -- VC's own seats; plain drops only individual R91-R93 in older contexts). Confirm toward 362 two Head sites; refute inert 350/spill. */ /* R138: long plugin-loop i type identity, unsigned int in every prior dose (obj 350 merged vs orig 362 two Head sites; orig i edi first loop 457cba, ebx second 457dcc, inc/cmp/jc vs unsigned count -- long converts unsigned in comparisons, claimant type node never varied). Confirm toward 362 two Head sites jc kept; refute inert 350 or jl appears. */ /* B20R110: register plugin-loop i (plain in every dose; claimants tried/dropped on packet/list/queue/drainNode/next/size/pkt/pluginResult, switch dispatch R109, never i itself; orig i is edi in first loop xor edi 457cba/inc edi/cmp edi,eax/jc 457cd5, drain node reuses edi between loops, then i is ebx in second loop xor ebx 457dcc/inc ebx/cmp ebx,eax/jc 457df5, obj 350 merged vs orig 362 two Head sites). Explicit claimant on the counter shared across both loops/drain may reseat edi/ebx rotation and block Head un-rotation. Decl order/position unchanged, no frame/EH change. Confirm obj 362, two Head sites, i edi then ebx; refute inert 350 merged). */
    /* B20R92: plain queue, register dropped (plain list R91 kept; register queue since early drain, plain in mixed do-while untried; orig lea ebp queue/lea ebx list, two Head sites, obj 350 merged vs 362). Dropping claimant may stop Head merge, VC can seat ebp. No frame/EH change. Confirm 362 two Head; refute 350 merged. Coordinator dose, worker 429. */
    CQueue38 *queue; /* R141: plain, see i */ /* R128: register queue+list pair (plain hoisted R101, hint never; orig ebp=queue lea 457cda retained across drain/plugin loops, ebx=list lea 457ce0 recomputed on re-entry, obj350 merged vs362 two Head sites). Confirm ebp/ebx seats + two Head sites 362; refute coalesce 350/spill. */
    CList38 *list; /* R141: plain, see i */ /* B20R101: list hoisted beside queue, assigned with it before drain label (orig lea ebp,[esi+0xde8] 457cda / lea ebx,[esi+0xdd0] 457ce0 as a pair at drain head, re-entry jmp 457ce0 recomputes only ebx since plugin loop clobbers it, ebp retained; list was block-local inside drain in every dose since R81, reborn each goto entry, while queue is function-scope assigned once -- asymmetric lifetimes may let VC un-rotate/merge the two Head sites, obj 350 vs orig 362). Function-scope list live across Pop/plugin code forces a callee-saved/recompute decision like orig ebx, distinct from claimant/const doses R94-R100. Confirm: obj 362, two Head sites, lea ebx at drain head; refute: still 350 merged or spill growth). */
    /* R79: dead register list claimant removed (R78
       member-addressed drain left list=&m_dd0 unused;
       a dead register decl before the V10 check can
       still claim ebx ahead of packet/i/queue and
       perturb drain rotation -- orig lea ebp,[esi+
       0xde8]/lea ebx,[esi+0xdd0] once, two Head sites,
       second Head before Push lea. Confirm: obj 362,
       two Head sites; refute: still 350 merged) */
    if (V10() == 0) /* B20R123: equality-to-zero V10 head guard, negation dropped (obj 350 merged vs orig 362 two Head sites; orig 0x457ca9 call V10 / test al,al / jz 0x457e02 exit, !V10() negation in every dose, guard-form doses in this unit covered only 0x28 R105, 0x15 R113/R115 and plugin-loop counts R120/R121, never the head guard -- explicit equality node on the uchar result may reseat i/queue/list claimants born before the check and unmerge the Head sites. Confirm: obj toward 362, two Head sites, test al,al/jz exit kept; refute: inert 350 merged or cmp al,0 appears) */
        return 0;
    /* B20R107: first plugin loop as guarded do-while,
       mirroring the second plugin loop below (orig
       457cb4 mov eax,[esi+0x3bc]/xor edi,edi/test eax,
       eax/jbe 457cda skip, body V03, 457ccf reload
       count/inc edi/cmp edi,eax/jc body -- rotated
       do-while CFG, not a for head test; for form in
       every dose, obj 350 vs orig 362 merged Head).
       Confirm: obj toward 362, two Head sites, first
       loop jbe-skip/inc/cmp/jc; refute: inert 350). */
    i = 0;
    if (0 < m_3b8.m_4) { /* B20R120: first plugin-loop entry guard 0<count operand order (obj 350 merged vs orig 362 two Head sites; orig 0x457cb4 mov eax,[esi+0x3bc]/xor edi,edi/test eax,jbe drain, i=0 separate xor never compare operand; plain truth guard in every dose, count-alone 0< only on siblings 453ac0 R110/4551a0 R114 -- guard node may reseat i/queue/list claimants and unmerge Head). Confirm: obj toward 362, two Head sites; refute: inert 350 or grows. */
        while (i < m_3b8.m_4) {
            ((CPlugin38 **)m_3b8.m_0)[i]->V03(this);
            ++i;
        } /* R134: first plugin-loop bottom test i<count, matching second loop form (orig both loops inc/cmp i,count/jc 457cd5/457df5; count>++i here since do-while R107, operand order never flipped, obj350 merged vs362 two Head sites). Confirm toward 362 two Head sites cmp/jc kept; refute inert 350. */
    }
    queue = &m_de8;
    /* B20R102: drain label between the queue and list
       assignments (orig lea ebp,[esi+0xde8] 457cda once
       before the loop, lea ebx,[esi+0xdd0] 457ce0 at the
       re-entry target -- goto drain from the 0x15 arm
       457dc1 and plugin-result-2 arm 457de9 lands on
       the lea ebx only, ebp queue retained across Pop/
       plugin code while ebx is clobbered by plugin i.
       Paired assignment before the label R101 skips
       both on re-entry, so VC must keep list live in a
       callee-saved reg across the plugin loop or spill
       it, rotating the drain; label-between-assignments
       recomputes list per entry exactly as orig, queue
       assigned once. Confirm: obj 362, lea ebx at drain
       head/re-entry, two Head sites; refute: still 350
       merged or lea duplicated at first entry). */
drain:
    list = &m_dd0;
    /* B20R39: drain as for loop with Head() increment
       (orig two Head call sites: initial mov ecx,ebx/
       call Head/test edi/jz, body p=*node, Next,
       second Head scheduled before Push(&p), test
       edi/jnz loop; explicit while with node=Head()
       inside lets VC merge/rotate to one Head site,
       obj -12). */
    /* B20R41: explicit do-while drain (orig two Head
       sites: initial call/test edi/jz skip, body
       p=*node, Next, second Head scheduled before
       Push(&p) lea/push, mov edi,eax, test edi/jnz;
       for-loop Head increment B20R39 went -12 -> -16.
       R40 dose dropped untested in file revert.) */
    /* B20R42: while drain, Head at body end (orig two
       Head sites: initial call/test edi/jz skip, body
       p=*node, Next, second Head scheduled before
       Push(&p) lea/push with mov edi,eax, test edi/jnz
       body; for-loop increment B20R39 -16, do-while
       inside if B20R41 -12 -- while(node) with the
       re-Head as last body statement is the remaining
       loop shape that keeps both Head sites). */
    /* B20R45: explicit goto drain loop (orig two Head
       sites: initial mov ecx,ebx/call Head/test edi,edi/
       jz skip, body p=*node store [esp+0x10], Next,
       second Head scheduled before lea/push &p for Push,
       mov edi,eax/test edi,edi/jnz body; while/for/
       do-while shapes B20R39-R44 all merged to one Head
       site, obj -12 = one Head call+test+jump -- a goto
       loop keeps the initial test and bottom test as
       separate blocks VC cannot rotate together). */
    /* B20R46: single-site while with Head in the
       condition (orig two Head sites: initial mov
       ecx,ebx/call/test edi,jz skip, body p=*node,
       Next, second Head scheduled before lea/push &p
       for Push, mov edi,eax/test edi,jnz body -- that
       is VC loop rotation duplicating one source Head
       call; every two-site source shape B20R39-R45
       merged back to one site, obj -12). */
    /* B20R47: exact orig two-Head shape with the
       second Head before Push (orig initial Head/
       test edi,jz skip, body p=*node, Next, second
       Head, lea/push &p, mov edi,eax, Push, test
       edi,jnz body; single-site while B20R46 went
       -12 -> -16, no rotation -- explicit initial
       test plus do-while bottom test keeps both
       Head call sites in orig order). */
    /* B20R49: drain as for(;;) with Head+break at top
       (orig two Head sites: initial mov ecx,ebx/call
       Head/test edi,jz skip, body p=*node store
       [esp+0x10], Next, second Head scheduled before
       lea/push &p for Push, mov edi,eax/test edi,jnz
       body -- that is VC rotation of a single Head
       test at loop top; explicit two-site do-while
       merged back to one site obj -12, while/for/
       goto shapes likewise, for(;;)+break is the
       remaining rotation candidate). */
    /* B20R50: drain with distinct next variable and
       break after Push (orig two Head sites: initial
       mov ecx,ebx/call Head/test edi,edi/jz skip, body
       p=*node store [esp+0x10], Next, second Head
       scheduled before lea/push &p for Push, mov
       edi,eax, Push, test edi,edi/jnz body; for(;;)
       Head+break-at-top B20R49 obj -16 and do-while
       condition shapes merged to one Head site -- a
       separate next range with the test after Push
       cannot un-rotate into a single Head site). */
    /* B20R51: single node range reassigned by the
       second Head before Push, break test after Push
       (orig initial Head/test edi,jz skip, body
       p=*node store [esp+0x10], Next, second Head
       scheduled before lea/push &p, mov edi,eax,
       Push, test edi,jnz body -- node is one edi
       range across both Head sites; distinct next
       variable B20R50 overshot obj -16 to +30,
       duplicating the drain body, while break-at-top
       B20R49 merged to one Head site obj -16). */
    /* B20R52: do-while drain, single node range
       (orig initial Head/test edi,jz skip, body
       p=*node, Next, second Head scheduled before
       lea/push &p, mov edi,eax, Push, test edi,jnz
       body; for(;;)+break-after-Push B20R51 moved
       obj -16 to -12, do-while bottom test is the
       orig jnz-body shape and keeps both Head
       sites with the single edi node range). */
    /* B20R53: while drain, single node range (orig two
       Head sites: initial mov ecx,ebx/call Head/test
       edi,jz skip, body p=*node store [esp+0x10], Next,
       second Head scheduled before lea/push &p, mov
       edi,eax, Push, test edi,jnz body; do-while inside
       if B20R52 obj 350 vs orig 362, -12 = one merged
       Head site -- plain while with the re-Head before
       Push is the remaining loop shape, its rotation
       keeps initial test and bottom test separate) */
    /* B20R54: distinct next range with explicit goto
       loop (orig two Head sites: initial mov ecx,ebx/
       call Head/mov edi,eax/test edi,jz skip, body
       p=*node, Next, second Head before lea/push &p,
       mov edi,eax, Push, test edi,jnz body; while
       B20R53 obj 350 vs orig 362 -12 = merged Head
       site, distinct next with for(;;)+break B20R50
       overshot +30 duplicating body -- goto loop with
       next assigned to node after Push keeps one body
       and both Head sites) */
    /* B20R55: drain via __forceinline helper (orig two
       Head sites: initial mov ecx,ebx/call Head/mov
       edi,eax/test edi,jz skip, body p=*node, Next,
       second Head before lea/push &p, mov edi,eax,
       Push, test edi,jnz body; every in-function loop
       shape B20R39-B54 merged to one Head site obj -12
       or overshot -- a separate inlined helper body is
       a different inlining/rotation context) */
    /* B20R56: drain inlined at the call site with a
       block-local node and direct &p (orig initial
       Head/test edi,jz skip, body p=*node store
       [esp+0x10], Next, second Head before lea/push
       &p, mov edi,eax, Push, test edi,jnz body;
       helper-body drain B20R55 inert obj -12 merged
       Head site, top-declared node shapes B20R39-B54
       likewise -- block-local node range born at the
       drain point is a different rotation context) */
    {
        /* B20R57: drain node is void** in a plain while
           (orig initial Head/mov edi,eax/test edi,jz skip,
           body p=*node store [esp+0x10], Next, second
           Head before lea/push &p, mov edi,eax, Push,
           test edi,jnz body -- VC rotation of while(node)
           with re-Head before Push, same shape as the
           matched Shutdown drain void** packet/while;
           void* node do-while/while/goto shapes
           B20R39-B56 all merged to one Head site obj -12) */
        /* B20R74: drain addressed as members, like the
           matched Shutdown drain (orig lea ebp,[esi+0xde8]/
           lea ebx,[esi+0xdd0] then two Head sites with
           mov ecx,ebx; list/queue pointer drain B20R57
           still merged to one Head site obj -12 -- member
           addressing is the Shutdown shape that rotates). */
        /* R75: explicit if + goto body, mirroring orig
           CFG exactly (initial Head/test edi/jz skip,
           body p=*node/Next/second Head before Push
           lea, test edi/jnz body); while form in the
           member-addressing context still un-rotates
           to one Head site obj -12 -- a goto target
           after the initial test cannot be merged
           into a single-site loop test. */
        /* R77: drain through the list/queue register
           pointers under the goto shape (orig lea
           ebp,[esi+0xde8]/lea ebx,[esi+0xdd0] once, then
           mov ecx,ebx/call Head/test edi,jz skip, body
           p=*node store [esp+0x10], mov ecx,ebx/call
           Next, mov ecx,ebx/call Head, lea/push &p,
           mov ecx,ebp/call Push, test edi,jnz body --
           two Head sites with list in ebx and queue in
           ebp throughout. Member addressing (B20R74)
           plus goto body (R75) still leaves the list
           assignment dead and lets VC re-derive &m_dd0
           per call and merge the Head sites, obj -12;
           pointer drain shapes B20R39-B54 all predated
           volatile p (B20R47) and the goto body, so
           list->/queue-> addressing in this exact
           combination is untried and should seat ebx/
           ebp as in orig. Confirm: obj 362 with two
           Head sites; refute: still -12 merged). */
        /* R78: drain as member-addressed while-condition
           loop, Head only in the condition (orig lea
           ebp,[esi+0xde8]/lea ebx,[esi+0xdd0] once, initial
           mov ecx,ebx/call Head/test edi,jz skip, body
           p=*node store [esp+0x10], mov ecx,ebx/call Next,
           second Head scheduled BEFORE lea/push &p for
           Push, mov edi,eax, mov ecx,ebp/call Push, test
           edi,jnz body -- two Head sites is VC loop rotation
           of a condition-only Head, and the second Head
           floating ahead of Push is only legal scheduling
           when list/queue are provably distinct members
           (&m_dd0 vs &m_de8), not aliasable pointers.
           Every prior shape either wrote the second Head
           explicitly in the body (while/for/do-while/goto,
           B20R39-B57, R75/R77: merged to one site, obj -12)
           or used member addressing with an explicit
           re-Head; condition-only Head + member addressing
           is the untried combination and the upstream
           RakNet Receive drain shape. Confirm: obj 362,
           two Head sites, second before Push lea; refute:
           still 350 merged, or Head stays after Push). */
        /* R81: do-while drain through register list/queue
           pointers (orig lea ebp,[esi+0xde8]/lea ebx,
           [esi+0xdd0] once, mov ecx,ebx for both Head
           sites and Next, mov ecx,ebp for Push, second
           Head scheduled before lea/push &p; re-entry
           jumps to the lea ebx only, ebp retained.
           Member-addressed do-while R80 lets VC prove
           m_dd0/m_de8 distinct and rotate the second
           Head across Push into one Head site, obj -12;
           pointer drain was only tried under the goto
           shape R77, never with the do-while. Aliasable
           list/queue pointers should keep the second
           Head before Push and seat ebx/ebp as orig.
           Confirm: obj 362, two Head sites; refute:
           still 350 merged). */
        /* B20R91: plain list pointer, register claimant
           dropped in mixed-addressing drain (orig lea
           ebp,[esi+0xde8], lea ebx,[esi+0xdd0] once,
           mov ecx,ebx for initial Head, Next and second
           Head, second Head 457d02 before lea/push &p,
           mov ecx,ebp Push, test edi,jnz body -- two
           Head sites, orig 362 vs merged obj 350.
           Register list dates from pointer drain R81 and
           was kept through mixed Head R86, Next R87, Push
           R88 and register drainNode R89; claimant beside
           drainNode may force un-rotation to one Head.
           Plain list in this exact mixed shape untried,
           VC can still seat ebx itself. Confirm: obj 362,
           two Head sites, ebx list; refute: still 350
           merged or lea overshoot). */
        /* B20R101: block-local list decl removed, function-scope list above */
        /* R83: register drainNode (orig node is one edi
           range across both Head sites and the Push call:
           mov edi,eax/test edi initial, second Head mov
           edi,eax scheduled after lea/push &p, test edi/
           jnz body; list/queue/packet are register
           claimants but drainNode never was -- a register
           claimant for the node range is the untried
           non-EH axis against the merged single Head
           site, obj 350 vs orig 362. Confirm: obj 362,
           two Head sites; refute: still 350 merged). */
        /* R84: drainNode as plain void* (orig node is one
           edi range: mov edi,eax/test edi initial, mov
           eax,[edi] body, second Head mov edi,eax before
           Push lea, test edi/jnz; R83 register void**
           claimant kept merged single Head site obj 350
           vs orig 362 -- rotating register axis to type
           axis, void* node with cast only at deref, is
           the untried minimal non-EH form in the
           list-pointer do-while combination. Confirm:
           obj 362 two Head sites; refute: still 350). */
        /* R85: drainNode plain, register dropped (orig node edi range across both Head sites, second Head before Push lea; register void* R84 kept merged single Head obj 350 vs orig 362 -- plain local lets VC rotation choose edi itself). */
        /* R93: plain drainNode, register dropped
           (orig node one edi range across both Head
           sites, second Head before Push lea, obj
           362 vs merged 350; register drainNode R89
           predates plain list R91 + plain queue R92,
           plain drainNode R85 predates mixed
           addressing R86-R88 -- plain node in this
           exact context untried, claimant may block
           VC rotation to two Head sites. Body-local,
           no frame/EH change. Confirm: 362 two Head
           sites, node edi; refute: still 350 merged). */
        /* B20R103: initial Head as assignment-in-condition
           (orig lea ebx,[esi+0xdd0] 457ce0/mov ecx,ebx/call
           Head 457ce8/mov edi,eax/test edi,jz 457d19 skip,
           body second Head 457d02 before Push lea, test
           edi/jnz body -- two Head sites, orig 362 vs merged
           obj 350. Decl-init drainNode + separate if test in
           every do-while dose R81-R102; condition-only Head
           was tried only as while-condition R46/R78, never
           as the initial test of the explicit two-site
           do-while. Assignment fused with the jz test is a
           distinct rotation node VC cannot un-rotate into
           the bottom test as readily. Confirm: obj 362, two
           Head sites, node edi; refute: still 350 merged). */
        void *drainNode; /* R160 record revert: volatile drainNode 361->394 vs orig 362 */ /* B20R160: volatile drainNode (register R83/R89/R129, plain R141, volatile never in this unit; orig node one edi range, Head 0x457ce8 test/jz, second Head 0x457d02 before lea/push andp, test edi/jnz body, obj361 vs orig362). Confirm: obj362, two Head sites, second Head before Push lea; refute: inert 361, Head sites merge, or volatile slot traffic grows past 362. Semantics identical, drainNode is a pure local. */ /* R141: plain, see i */ /* B20R129: register claimant swapped to drainNode, next plain (register next R127/R128, register drainNode only pre-distinct-next R83/R89, obj350 merged vs362 two Head sites). Orig edi drain range both sites, second Head before Push lea. Confirm 362 two Head edi; refute 350/spill. */
        if ((drainNode = list->Head()) != 0) {
            do {
                p = ((void **)drainNode)[0]; /* B20R111: drain p subscript form (deref every dose, obj 350 merged vs 362 two Head sites; orig mov eax,[edi]/mov [esp+0x10],eax 457cf3-f7). Confirm 362 two Head; refute inert 350. */
                /* B20R87: Next via member m_dd0 (orig mov ecx,ebx/call Next 457cf5 between p store and second Head 457d00, second Head before Push lea 457d07; R86 mixed only second Head, merged one Head obj 350 vs orig 362; Next addressing never mixed B20R39-R86, distinct this range may block un-rotation, CSE seats ecx=ebx. Confirm 362 two Head sites; refute 350 or lea overshoot. */
                list->Next(); /* R147: Next via list pointer, member Next dropped (obj350 merged vs orig362 two Head sites; orig mov ecx,ebx/call Next 0x457cf5 between p store and second Head 0x457d02; member Next since R87 in distinct-next shape, single-range drain R146 kept it -- list-range Next beside member second-Head/Push is the untried addressing mix, may block un-rotation to one Head site, CSE seats ecx=ebx). Confirm 362 two Head sites second before Push lea; refute still 350 merged or lea overshoot. */
                /* R86: second Head via member m_dd0, initial
                   Head stays list-> (orig two Head sites, both
                   mov ecx,ebx with ebx=&m_dd0 seated once,
                   second Head before Push lea, test edi/jnz
                   body; uniform pointer drain R77/R81 and
                   uniform member drain B20R74/R78/R80 all
                   merged to one Head site obj 350 vs 362 --
                   mixed addressing gives the two Head calls
                   distinct this ranges VC cannot un-rotate
                   together, CSE should still seat ecx=ebx).
                   Confirm: obj 362, two Head sites, second
                   before Push lea; refute: still 350 merged,
                   or lea ecx,[esi+0xdd0] overshoot. */
                /* B20R95: second Head into a distinct next
                   range, copied to drainNode before Push
                   (orig two Head sites: initial mov ecx,ebx/
                   call Head/test edi/jz skip, body p=*node,
                   Next, second Head 457d02 scheduled before
                   lea/push &p, mov edi,eax, Push, test edi/
                   jnz body, orig 362 vs merged obj 350 = one
                   Head site. Distinct next was only tried as
                   for(;;)+break-after-Push B20R50, which
                   overshot +30 duplicating the body, and as
                   goto with next assigned after Push B20R54,
                   which merged; a distinct next range with
                   the copy before Push and the do-while test
                   still on drainNode is the untried
                   combination -- un-rotating to one Head site
                   would have to coalesce next/drainNode
                   across the Push call. Body-local, no
                   frame/EH change. Confirm: obj 362, two
                   Head sites, second before Push lea;
                   refute: still 350 merged, or overshoot). */
                /* B20R96: register next (orig two Head
                   sites: initial mov ecx,ebx/call Head
                   457ce8/mov edi,eax/test edi,jz skip,
                   body p=*node store [esp+0x10], Next
                   457cfb, second Head 457d02 scheduled
                   before lea/push &p 457d07, mov edi,eax,
                   Push 457d10, test edi,jnz body, orig
                   362 vs merged obj 350 = one Head site.
                   Distinct plain next B20R95 is the
                   current shape; a register claimant on
                   next itself is untried -- register
                   drainNode R83/R89 predates the distinct
                   range and plain list/queue/packet
                   drops R91/R92/R94. Claiming next may
                   seat it in edi ahead of drainNode so
                   the copy coalesces and un-rotating to
                   one Head site would have to merge two
                   separately claimed ranges across Push.
                   Body-local, no frame/EH/local-count
                   change. Confirm: obj 362, two Head
                   sites, second before Push lea, node
                   edi; refute: still 350 merged). */
                drainNode = list->Head(); /* R148: second Head via list pointer, member Head dropped (obj350 merged vs orig362 two Head sites; orig mov ecx,ebx/call Head 0x457ce8 and 0x457d02 both, Next mov ecx,ebx 0x457cf5; mixed addressing since R86 kept second Head member, single-range R146 + list Next R147 -- uniform list Head/Next/Head with member Push untried, may block un-rotation to one Head site, CSE seats ecx=ebx). Confirm 362 two Head sites second before Push lea; refute still 350 merged or lea overshoot. */ /* R146: single-range drain, next local dropped (orig edi single range Head 457ce8 test/jz, second Head 457d02 before Push lea, mov edi,eax test edi/jnz; distinct next since R95 obj350 merged vs orig362 two Head sites). Confirm obj362 two Head node edi; refute still350 merged. */ /* B20R114: next direct-initialized, copy-init since distinct-next R95 (orig initial Head 457ce8 mov edi,eax/test/jz, second Head 457d02 before Push lea 457d07, mov edi,eax 457d0e, test edi/jnz body; obj 350 merged vs orig 362 two Head sites). Construction-form birth node for the register-const range live across Push may block coalescing with drainNode and un-rotation to one Head site. Confirm obj 362, two Head sites, second before Push lea, node edi; refute inert 350 merged. */ /* B20R100: const next (obj 350 merged vs orig 362; register size R99, const pkt R98, register-const pluginResult R97 inert, next distinct R95/register R96 never const; orig Head 0x457ce8 mov edi,eax, second Head 0x457d02 before Push lea 0x457d07, mov edi,eax 0x457d0e). Write-once const next may block coalescing with drainNode across Push, keeping two Head sites. Confirm 362 two Head; refute 350 merged. */
                /* R108: drainNode=next copy moved after Push below (copy-before-Push since R95 let next coalesce with drainNode, merged one Head site obj 350 vs orig 362 two Head sites, second Head 457d02 before Push lea, mov edi,eax 457d0e; next live across Push call blocks coalescing/un-rotation). Confirm 362 two Head sites; refute still 350/grows. */
                /* B20R88: Push via member m_de8 (orig lea
                   ebp,[esi+0xde8]/lea ebx,[esi+0xdd0] once,
                   second Head 457d02 before lea/push &p
                   457d07, mov ecx,ebp/call Push 457d10,
                   test edi/jnz body -- two Head sites.
                   Mixed addressing was only ever applied
                   to Head (R86) and Next (R87); Push stayed
                   queue-> in every dose B20R39-R87, obj 350
                   vs orig 362 merged single Head site.
                   Member-addressed Push completes the
                   mixed set with a distinct this range VC
                   cannot un-rotate across, while queue
                   remains live for Size/Pop so CSE should
                   seat ecx=ebp as orig. No local/EH/frame
                   change. Confirm: obj 362, two Head
                   sites, second before Push lea; refute:
                   still 350 merged, or lea ecx,[esi+0xde8]
                   overshoot). */
                queue->Push((void **)&p); /* R149: Push via queue, member Push dropped (obj350 merged vs orig362 two Head; orig lea ebp,[esi+0xde8]/lea ebx,[esi+0xdd0] Head ecx=ebx Push ecx=ebp 0x457d10; list-uniform R147/R148 left Push member since R88). Confirm 362 two Head; refute 350 merged/lea overshoot. */
            } while (drainNode != 0); /* R146: bottom test drainNode, see Head above */ /* B20R112: explicit drainNode bottom test, implicit truth test in every prior dose (orig second Head 457d02 before Push lea 457d07, mov edi,eax 457d0e, Push 457d10, test edi,edi/jnz body 457d15; obj 350 merged vs orig 362 two Head sites, register i R110 and subscript p R111 inert). Explicit comparison node at the rotation test may block un-rotation to one Head site. Confirm obj 362, two Head sites, second before Push lea; refute inert 350 merged. */
        }
    }
    /* B20R33: named size local (obj -2; orig Size()
       materializes eax -- mov eax,ecx / jmp over the
       wrap arm, then test eax,eax -- while the direct
       !Size() test can test the subtraction register
       and skip the materialization). */
    /* B20R36: Size() expanded as explicit size local
       assignments (orig mov edx,[ebp+4]/mov ecx,[ebp+8]/
       cmp/ja wrap, fallthrough sub ecx,edx/mov eax,ecx/
       jmp over wrap arm, then test eax,eax -- the -2 is
       exactly the mov eax,ecx materialization the
       inlined Size() return test optimizes away). */
    register const unsigned int size /* R156: register+const size claimant (register R99, plain R141, const-only unsigned-int R154, register+const combination never; orig 0x457d23 sub ecx,edx/mov eax,ecx/test eax,eax 0x457d25-30, size materialized in eax before Pop, obj361 vs orig362). Confirm: obj 362, two Head sites, size eax materialization/test kept; refute: inert 361 or spill/growth. Semantics identical, size write-once. */ /* R154: const-only size claimant (orig 0x457d23 sub ecx,edx/mov eax,ecx/test eax,eax 0x457d25-30, size materialized in eax; register R99/plain R141/direct-init R136/unsigned-int R151 tried, const never); confirm=obj 362, two Head sites, size eax/test kept; refute=inert 361 or spill/growth */ /* B20R151: unsigned int size, unsigned long in every prior dose (obj 350 merged vs orig 362 two Head sites; orig queue fields/Size() unsigned int, sub ecx,edx/mov eax,ecx/test eax,eax 0x457d23-30; register R99/ternary R126/direct-init R136/plain R141 doses never varied the long type identity, cf. long i R138). Confirm: obj toward 362, two Head sites, size in eax; refute: inert 350 merged or grows. */ (queue->m_8 >= queue->m_4 ? queue->m_8 - queue->m_4 : queue->m_c - queue->m_4 + queue->m_8); /* R158: size ternary condition operand order commuted, arms unchanged (m_4<=m_8 form since R139 flip, commuted >= never; orig 0x457d19 mov edx,[queue+4]/mov ecx,[queue+8]/cmp edx,ecx/ja wrap, fallthrough sub ecx,edx/mov eax,ecx/test eax, obj361 vs orig362). Confirm obj362 two Head sites size eax/test kept; refute inert 361 or grows. Semantics identical. */ /* R139: size ternary fallthrough-arm first (wrap-first since R126; orig 0x457d19 mov edx,[queue+4]/mov ecx,[queue+8]/cmp edx,ecx/ja 0x457d29 wrap, fallthrough sub ecx,edx/mov eax,ecx/test eax, obj350 merged vs orig362 two Head sites; flipped condition/arm order never tried). Confirm toward362 two Head sites; refute inert350/grows. */ /* R136: direct-init size, decl-then-assign in every prior dose (obj 350 merged vs orig 362 two Head sites; orig 00457d19 mov edx,[queue+4] / 00457d1c mov ecx,[queue+8] / cmp edx,ecx / ja wrap 00457d29 / sub ecx,edx / mov eax,ecx / test eax,eax 00457d30; register size R99, ternary R126, construction-form birth node never varied -- may restore eax materialization and unmerge Head). Confirm obj toward 362 two Head sites; refute inert 350 or grows. */ /* B20R99: register size (plain since B20R36 Size expansion; orig sub ecx,edx/mov eax,ecx 457d23 wrap mov eax,[ebp+0xc]/sub/add 457d29 test eax,eax; obj 350 merged vs 362; register next R96, register+const pluginResult R97, const pkt R98). Confirm toward 362 size eax two Head sites; refute inert 350. */
    /* B20R126: ternary size assignment, wrap arm first (obj 350 merged vs orig 362 two Head sites; orig cmp/ja wrap 0x457d1f, fallthrough sub/mov eax,ecx, test eax; if/else size stmts since B20R36, polarity R104, ternary size never -- single assignment node may restore mov eax,ecx materialization and unmerge Head). Confirm obj toward 362; refute inert 350/grows. */ /* B20R104: size branch polarity swapped to orig (cmp edx,ecx/ja wrap 457d1f, diff fallthrough sub/mov eax,ecx 457d23; <= polarity in every dose since B20R36, register size R99 inert, obj 350 vs orig 362 merged Head). Confirm toward 362 two Head sites ja-to-wrap; refute inert 350). */
    switch (size) { /* B20R118: size zero test as switch dispatch (obj 350 merged vs orig 362 two Head sites; orig 0x457d30 test eax,eax/jz 0x457e02 exit after size sub/wrap arms 0x457d1f-0x457d2e, Pop fallthrough; plain if(!size) in every dose, switch CFG tried on 0x15 R115 and pluginResult in this unit, never size -- dispatch form may reseat size eax/Pop packet range and unmerge Head sites). Confirm: obj toward 362, test/jz exit kept, two Head sites; refute: inert 350 or grows. */
    case 0:
        return 0;
    }
    register CPacket38 *pkt((CPacket38 *)queue->Pop()); /* R153: register-only pkt, const dropped (obj 361 vs orig 362; orig pkt edi from Pop through 0x28/0x15 arms/V04 loop, mov eax,edi 0x457dfa; const pkt R98, register+const R122, plain R150, register-only never, and never on single-range/list-uniform drain R146-R149 + unsigned-int size R151; R152 pluginResult if-chain refuted 361->402, not repeated). Confirm: obj 362, pkt edi, two Head sites; refute: inert 361 or spill/growth. */ /* B20R150: plain pkt register+const dropped direct-init kept (obj350 merged vs orig362; plain strip R141/R144 left pkt last claimant register+const R122/R98 plain never; orig pkt edi Pop through arms mov eax,edi 0x457dfa). Confirm toward362 two Head pkt edi; refute inert350/spills. */ /* R140: direct-init pkt, see packet drop */ /* R122: register+const pkt (orig packet edi Pop through 0x28/0x15 arms and V04 loop, obj 350 merged vs orig 362 two Head sites; const pkt R98, direct-init R116, register never on pkt). Confirm obj toward 362, packet edi, two Head sites; refute inert 350 merged. */ /* B20R116: pkt direct-init, copy-init since R98 (orig packet edi Pop through arms/V04 loop, obj 350 merged vs orig 362 two Head sites). Confirm 362; refute inert 350. */
    if ((unsigned int)pkt->m_8 <= 4) goto skip28_38; /* B20R162: 0x28 guard split from flat || into two guard ifs, short-circuit order kept; orig cmp dword [edi+8],5/jc 0x457d91 at 0x457d66, then mov eax,[edi+0x10]/cmp byte [eax],0x28/jnz 0x457d91 at 0x457d6c, call fallthrough -- two independent conditional jumps to one target, no fused boolean node. Confirm: obj 362, two Head sites, jc+jnz both to skip; refute: inert 361 or guard merges/grows. */
    if ('(' != pkt->m_10[0]) /* R165: char-literal 0x28 guard byte, hex int in every dose (obj 361 vs orig 362; orig 0x457d6f cmp byte [eax],0x28/jnz skip -- guard polarity R105, constant-left R161, split R162 never varied literal type, byte-typed compare node may reseat pkt edi claimant against drain/plugin rotation). Confirm: obj 362, two Head sites, cmp byte/jnz kept; refute: inert 361 or grows. Semantics identical, same byte value. */ /* B20R161: constant-left 0x28 guard comparison, byte-left in every dose incl inverted goto form R105 (obj361 vs orig362; orig 0x457d66 cmp dword [edi+8],5/jc 0x457d91, 0x457d6c mov eax,[edi+0x10]/cmp byte [eax],0x28/jnz 0x457d91, call fallthrough; constant-left operand order dosed only on plugin-loop count guards 0<count R120/R121, never this byte compare). Commuted equality node may reseat pkt edi claimant against drain/plugin rotation. Confirm obj362, two Head sites, cmp byte/jnz skip kept; refute inert 361 or grows. Semantics identical. */ /* B20R105: 0x28 guard inverted goto extraction (orig cmp [edi+8],5/jc 0x457d91 skip, cmp byte [eax],0x28/jnz skip, call fallthrough; positive >=5 && ==0x28 block in every dose, obj 350 vs orig 362 merged Head -- explicit jc/jnz-skip mirrors orig guard layout). Confirm toward 362 two Head sites; refute inert/grows. */
        goto skip28_38;
    Method00455DC0(&pkt->m_10[1], pkt->m_2);
skip28_38:
    switch (pkt->m_10[0]) { /* B20R115: 0x15 dispatch as switch */
    case 0x15:
        break;
    default:
        goto pluginLoop38;
    } /* B20R113: 0x15 test inverted to goto extraction (orig cmp byte [eax],0x15 457d94 / jnz 457dc6 plugin loop, 0x15 arm falls through into Method00450870 then shared V15 457db9 / jmp drain 457dc1; positive if-block in every dose, obj 350 merged vs orig 362 two Head sites -- explicit jnz-to-plugin-loop mirrors orig CFG instead of relying on block layout, may reseat plugin-loop/drain rotation). Confirm: obj toward 362, two Head sites, jnz to plugin loop with 0x15 fallthrough; refute: inert 350 merged or layout grows. */
        Method00450870(pkt->m_10, pkt->m_8, pkt->m_2);
    v15_38: /* B20R106: shared V15 tail via goto extraction (orig single V15 sequence at 0x457db9: 0x15 arm falls through into it after Method00450870 0x457db4, plugin-result test 0x457de2 test eax,eax / 0x457de4 jz 0x457db9 jumps back to the same block, then jmp drain 0x457dc1; duplicated V15+goto-drain pair in both arms in every dose, obj 350 vs orig 362 merged Head). Explicit backward goto mirrors orig CFG exactly instead of relying on cross-jump suffix merging, which may reseat the plugin-loop/drain layout. Confirm: obj toward 362, one V15 site with jz back from plugin test; refute: inert 350 or layout grows. */
        V15((void *)pkt); /* B20R125: V15 arg via pkt claimant, plain packet in every dose (orig 0x457db9 mov eax,[esi]/push edi/mov ecx,esi/call [eax+0x3c] shared V15 tail, packet edi from Pop through 0x28/0x15 arms and V04 loop; pkt register+const R122, direct-init R116, obj 350 merged vs orig 362 two Head sites). Tying the V15 argument to the pkt range instead of the plain packet range may reseat edi claimant priority across drain/plugin rotation. Confirm obj toward 362, two Head sites, push edi kept; refute inert 350 merged. */
        goto drain;
pluginLoop38:
    /* B20R32: second plugin loop also a for loop (orig
       xor ebx / test eax,jbe head, inc ebx/cmp/jc tail). */
    i = 0;
    if (0 < m_3b8.m_4) { /* B20R121: second plugin-loop entry guard 0<count (obj 350 merged vs orig 362 two Head sites; orig 0x457dc6 mov eax,[count]/xor ebx,test eax,jbe exit, i separate xor; R120 count-alone was first loop only, plain truth here -- guard node may reseat i/packet claimants and unmerge Head). Confirm toward 362 two Head sites; refute inert 350/grows. */
        do {
            switch ( /* R157: const-only pluginResult, register dropped (register+const R97, plain R144, register-only R155, const-only never; orig eax-only test eax/jz 0x457de2 cmp eax,2/jz 0x457de6, obj361 vs orig362). Confirm: obj 362, test/cmp eax switch kept; refute: inert 361 or spill/growth. Semantics identical. */ /* R155: register-only pluginResult const dropped (plain R144, register+const R97, register-only never; orig eax-only test eax/jz 0x457de2 cmp eax,2/jz 0x457de6, obj361 vs orig362 switch kept). Confirm obj362 test/cmp eax; refute inert361/spill. Semantics identical. */ /* R144: plain pluginResult, register+const dropped (claimant since R97, direct-init R124, kept through R141 plain i/queue/list/drainNode/size; obj 350 merged vs orig 362 two Head sites). Orig V04 result eax-only test eax/jz 0x457de2, cmp eax,2/jz 0x457de6; plain upstream result may reseat edi/ebx claimant priority and unmerge Head. Confirm toward 362 two Head sites; refute inert 350 merged. */ /* B20R124: pluginResult direct-initialized, copy-init since register+const R97 (obj 350 merged vs orig 362 two Head sites; orig V04 result test eax,jz V15 / cmp eax,2,jz drain 457de2-457de9, direct-init next R114/pkt R116 inert in this unit, pluginResult never direct). Construction-form birth node for the per-iteration claimant may reseat i/packet ranges and unmerge Head sites. Confirm obj toward 362, two Head sites; refute inert 350 merged. */
                ((CPlugin38 **)m_3b8.m_0)[i]->V04(this, (void *)pkt)) { /* R167: V04 result inline in switch, named pluginResult dropped (claimant since R97, variants R124/R144/R155/R157 inert 361, R152 if-chain refuted; orig eax-only test eax/jz, cmp eax,2/jz 0x457de2-e9); confirm obj362, test/cmp eax switch kept, two Head sites; refute inert 361 or growth/merge. */ /* R137: V04 packet argument via pkt claimant, plain packet at this site in every prior dose (V15 arg via pkt R125 and final return via pkt R135 only; obj 350 merged vs orig 362 two Head sites; orig packet in edi from Pop through 0x28/0x15 arms and V04 loop, push edi at 457dde, i in ebx -- tying the per-iteration V04 argument to the register-const pkt range instead of the plain packet range may reseat edi claimant priority against ebx i across drain/plugin rotation and unmerge the Head sites). Confirm obj toward 362, two Head sites, push edi kept; refute inert 350 merged or grows. */
 /* R109: dispatch switch orig test/jz + cmp2/jz 457de2 */
            case 0:
                goto v15_38;
            case 2:
                goto drain;
            }
        } while (++i < m_3b8.m_4);
    }
    return (void *)pkt; /* R135: final return via pkt claimant, plain packet in every dose (V15 arg via pkt R125 only; orig packet in edi from Pop through 0x28/0x15 arms and V04 loop, mov eax,edi 457dfa at exit, obj 350 merged vs orig 362 two Head sites); confirm obj toward 362, two Head sites, packet edi/mov eax,edi kept, refute inert 350 merged. */
}

// ---- 0x004583f0 (handle connection request / key exchange) ----
extern char *Helper0044FD50(int a);
extern void Helper00457F90(CBig8 *a, CBig8 *b, CBig8 *out);

struct CBig8E {
    unsigned int m[8];
    CBig8E() {}
    ~CBig8E() {}
};

struct CBig8Z {
    unsigned int m[8];
    CBig8Z() { memset(m, 0, sizeof(m)); }
    ~CBig8Z() {}
    __forceinline void Clear() { memset(m, 0, sizeof(m)); }
};

// Inline definitions placed after the RakPeer ctor/dtor so those
// keep the out-of-line call to 0x004522a0, while the local below
// inlines the same zeroing twice (construction + Clear). Plain
// scalar stores (R5): the R4 member-subobject model collapsed to
// 866 bytes; volatile stores overshoot the other way. Plain stores
// let VC7.1 interleave the two zeroings with the r/head writes as
// in the original.
__forceinline CSub4522A0::CSub4522A0()
{
    *(unsigned int *)&m_84[0] = 0; *(unsigned int *)&m_84[1] = 0; *(unsigned int *)&m_84[2] = 0; *(unsigned int *)&m_84[3] = 0;
    *(unsigned int *)&m_84[4] = 0; *(unsigned int *)&m_84[5] = 0; *(unsigned int *)&m_84[6] = 0; *(unsigned int *)&m_84[7] = 0;
    *(unsigned int *)&m_c4[0] = 0; *(unsigned int *)&m_c4[1] = 0; *(unsigned int *)&m_c4[2] = 0; *(unsigned int *)&m_c4[3] = 0;
    *(unsigned int *)&m_f4[0] = 0; *(unsigned int *)&m_f4[1] = 0; *(unsigned int *)&m_f4[2] = 0; *(unsigned int *)&m_f4[3] = 0;
    *(unsigned int *)&m_124[0] = 0; *(unsigned int *)&m_124[1] = 0; *(unsigned int *)&m_124[2] = 0; *(unsigned int *)&m_124[3] = 0;
    *(unsigned char *)&m_80 = 0;
}

__forceinline void CSub4522A0::Clear()
{
    *(unsigned int *)&m_84[0] = 0; *(unsigned int *)&m_84[1] = 0; *(unsigned int *)&m_84[2] = 0; *(unsigned int *)&m_84[3] = 0;
    *(unsigned int *)&m_84[4] = 0; *(unsigned int *)&m_84[5] = 0; *(unsigned int *)&m_84[6] = 0; *(unsigned int *)&m_84[7] = 0;
    *(unsigned int *)&m_c4[0] = 0; *(unsigned int *)&m_c4[1] = 0; *(unsigned int *)&m_c4[2] = 0; *(unsigned int *)&m_c4[3] = 0;
    *(unsigned int *)&m_f4[0] = 0; *(unsigned int *)&m_f4[1] = 0; *(unsigned int *)&m_f4[2] = 0; *(unsigned int *)&m_f4[3] = 0;
    *(unsigned int *)&m_124[0] = 0; *(unsigned int *)&m_124[1] = 0; *(unsigned int *)&m_124[2] = 0; *(unsigned int *)&m_124[3] = 0;
    *(unsigned char *)&m_80 = 0;
}

// B19R12: dtor body is Clear() (upstream RSACrypt
// ~RSACrypt calls reset(), zeroing d/p/q/pInverse +
// factorsAvailable; R9 empty inline dtor and R10 plain
// out-of-line empty dtor both dropped the EH frame,
// obj -1). Dead-store elimination should remove the
// exit zeroing as in orig while the nontrivial dtor
// keeps the EH frame + ecx/edx zero pair.
// B19R14: dtor body is the single m_80 store (orig
// EH frame kept, ecx/edx zero pair, no exit zeroing
// of the limb arrays, obj +29); full Clear() dtor
// (R12-R13) emitted the zeroing on the early-return
// path, empty dtor dropped the EH frame (-1).
// Single-store nontrivial dtor is the middle dose.
// B20R2: empty dtor restored + XOR bound j <= 15
// (R14 single-store dtor inert +29, 1053 vs orig
// 1024, same as full Clear; empty dtor was -1, the
// closest shape -- EH frame loss is cheaper than
// funclet zeroing.  j <= 15 is the untried +1 lever
// for the remaining byte).
inline CSub4522A0::~CSub4522A0() {}

/* B20R53: local clone of CSub4522A0 with nontrivial
   single-store dtor (orig push -1/push handler/mov
   eax,fs:[0] SEH prologue, obj 1102 vs orig 1024 with
   prefix 81 sub esp -- EH frame dropped because the
   shared type's dtor is inline-empty; clone dtor
   zeroing only m_80 keeps EH frame like orig, whose
   epilogue restores fs:[0] with no limb zeroing) */
struct CKeyObj53 {
    char _pad[0x134];
    __forceinline CKeyObj53() { Clear(); }
    __forceinline void Clear()
    {
        unsigned int *p = (unsigned int *)((char *)this + 0x84);
        p[0]=0; p[1]=0; p[2]=0; p[3]=0; p[4]=0; p[5]=0; p[6]=0; p[7]=0;
        p = (unsigned int *)((char *)this + 0xc4);
        p[0]=0; p[1]=0; p[2]=0; p[3]=0;
        p = (unsigned int *)((char *)this + 0xf4);
        p[0]=0; p[1]=0; p[2]=0; p[3]=0;
        p = (unsigned int *)((char *)this + 0x124);
        p[0]=0; p[1]=0; p[2]=0; p[3]=0;
        *(unsigned char *)((char *)this + 0x80) = 0;
    }
    ~CKeyObj53() { *(unsigned char *)((char *)this + 0x80) = 0; }
};

void CRak38::Method004583F0(CRemote38 *remote, char *packet) /* R141: plain params + plain j, register/const soup stripped (obj 1023 vs orig 1024 lea-esp pad short 0x4586f9; orig remote ebp, packet ebx, j eax zeroed 0x4586f7; soup doses R89/R91/R92/R136 inert individually). Confirm 1024 pad ebp/ebx; refute inert 1023. */ /* B20R92: register remote param (1023 vs 1024 lea-esp pad short before XOR loop 458700; const remote R89, register packet R91 inert, register remote never). Orig remote ebp whole-function, packet ebx; claim may reseed alignment pad 4586f9. Definition-only, no frame/EH/new local. Confirm 1024 pad ebp/ebx; refute inert 1023 param claimants exhausted. */ /* B20R91: register packet param (plain in every dose; const remote R89 kept, obj 1023 vs orig 1024 lea-esp pad short before XOR loop head 458700). Orig packet is the ebx range: loaded 4584c7, id/in/guard base, XOR loop mov cl,[ebx+eax+1], inc ebx 45874b for payload; remote is ebp. A register claimant on packet itself was never tried (j/random/buf/id/decl-placement and const-remote axes only) and may reseed frame/regalloc for the 7-byte lea esp,[esp] pad at 4586f9. Definition-only, top-level register unmangled, no decl reorder/frame/EH change. Confirm: obj 1024 with pad; refute: inert 1023. */ /* B20R89: top-level const remote param (plain in every dose; preincrement j R88 kept, obj 1023 vs orig 1024 lea-esp pad short). Orig remote ebx range whole function, write-once; const home reseeds frame/regalloc for pad byte, mangling unchanged. Confirm 1024 pad; refute 1023. Coordinator dose, worker 429. */
{
    // B20R10F: register j declared at the top, bound
    // back to j < 16 below (j != 16 B20R10 regressed
    // -1 -> -51, unroll lost; top declaration is the
    // fresh axis for the lea esp pad byte).
    unsigned int j(0); /* R141: plain j, see signature */ /* R136: direct-init j, copy-init in every prior dose (obj 1023 vs orig 1024, lea-esp pad 1B short before XOR loop head 00458700; register j, long j R127, decl-init R15 all copy-form -- construction-form birth node for the entry xor claimant never varied, may reseed frame/regalloc for the 7-byte pad at 004586f9). Confirm obj 1024 with pad; refute inert 1023. */ /* B20R127: long loop j type-identity (long never in unit, obj1023 vs1024 pad 1B short before xor head). Confirm 1024 7B pad unroll x4; refute 1023. */ /* B20R15: j initialized at declaration, for-init dropped below (obj -1, lea-esp pad short; register/signedness/bound/operand/indexing and random-placement doses inert -- an early xor eax,eax claimant for j at entry is untried and may shift frame/regalloc to restore the pad byte) */
    CSub4522A0 keyObj; /* B20R59: shared type restored (orig sub esp,0x1e8 at +0x15, epilogue restores fs:[0] with no dtor call/state store; R53 clone nontrivial dtor inflated frame to 0x1f8, prefix +0x17 f8 vs orig e8, obj 1132 vs 1024 -- empty inline dtor shape was 1022-1023) */
    /* B20R18: res/in declaration order swapped (obj 1023
       vs orig 1024, lea-esp pad short; placement of j,
       random, buf and id and all j bound/operand/register
       and dtor-shape doses inert, but in/res slot order
       never tried).  Both are 0x20 locals, so frame size
       is unchanged, yet every disp8/disp32 encoding for
       the early in copy/memcmp and the late res memcpy
       shifts by 0x20, which may restore the missing
       pad byte in frame setup/addressing. */
    /* B20R100: grouped declarators res/in/r below (obj 1023 vs orig 1024, 7-byte lea esp,[esp] pad at 0x4586f9 short before XOR loop 0x458700; register-const p R99, const node R98, register p R97, register i R96 inert, res/in order swapped R18 but separate declarators in every dose). One grouped declaration, same order/sizes, may reseed frame-slot assignment and restore pad byte. Confirm 1024 with pad; refute inert 1023 or slot order shifts. */
    CBig8E res; /* B20R160: split grouped res/in/r declarators into separate declarations, same order/sizes (grouped since B20R100, separate only pre-R100, never split beside literal-size axis R135-R152, chained r zero R159 and reject-arm claimants R154-R157; orig 1024, obj1023, 7-byte lea esp pad short at 0x4586f9 before XOR head 0x458700). Confirm: obj1024 with 7-byte pad, res/in/r slots unchanged; refute: inert 1023 or slot order shifts. Semantics identical. */
    CBig8E in;
    // B19R4: r declared and zeroed at the top (orig zero
    // stores interleave with the keyObj ctor zeroing;
    // zeroing r at its later use was inert at -33).
    CBig8E r;
    /* B20R16: buf declaration moved below in/res/r (obj -1,
       lea-esp pad short; j/random declaration placement,
       j register/signedness/bound/operand/indexing and
       dtor-shape doses all inert -- buf is the one large
       local whose slot placement is untried; moving its
       0x48-byte slot after the CBig8E locals shifts every
       frame displacement and may restore the missing pad
       byte in the frame setup) */
    /* B20R75: buf sized to exact 53-byte message
       (obj 1023 vs orig 1024, lea-esp pad short;
       orig buf slot esp+0x180..0x1b8 = 0x38, payload
       ends buf+0x15+0x20 = 0x35, send bits 0x1a8 =
       53*8 -- declared 0x48 forces slot-reuse overlap
       with in and may cost the pad byte; exact size
       is the untried axis) */
    /* B20R76: buf back to 0x48, keeping the R74 direct
       payload stores (obj 1099 vs orig 1024, SEH prefix
       81 vs orig 6a; the R74+R75 stack inflated +76
       over the 1023 baseline recorded at R59, and the
       exact-53 buf is the frame-layout change in that
       stack -- a 53-byte slot breaks the slot-reuse
       overlap with in that the 0x48 declaration gave,
       shifting frame displacements throughout.
       Restoring 0x48 while keeping R74 isolates the
       culprit. Confirm: obj returns to ~1023, buf[53]
       was the regression; refute: still ~1099, then
       the R74 direct payload stores are). */
    char buf[0x48];
    /* B20R14: random declared with the top locals
       (obj -1, lea-esp pad short; j register/signedness/
       bound/operand/indexing and dtor-shape doses all
       inert -- declaration placement of random is
       untried and shifts frame-slot assignment, which
       may restore the missing pad byte) */
    unsigned int random[5];
    /* B20R17: id declared with the top locals, assigned
       after the in copy (obj 1023 vs orig 1024, lea-esp
       pad short; declaration placement of j, random and
       buf and j register/signedness/bound/operand doses
       all inert -- id is the remaining scalar whose
       frame slot is assigned mid-function). Hoisting its
       declaration shifts frame-slot assignment for
       id/pay locals without changing load order, which
       may restore the missing pad byte. */
    /* R84: id unsigned (orig id is pure dword traffic:
       4584ce mov ecx,[ebx+0x15]/mov [esp+0x14],ecx,
       guard lea edx,[esp+0x14]/mov ecx,[edx]/cmp
       ecx,[eax+0xd70], late 45867b mov ecx,[esp+0x14]/
       458695 mov [esp+0x4c],ecx -- no sign use anywhere;
       R83 store-order swap left obj 1023 vs orig 1024
       lea-esp pad short, rotating to type signedness
       axis for the id slot claimant. Confirm: obj 1024
       with lea esp pad at 4586f9; refute: inert 1023). */
    unsigned int id;
    if (4 != remote->m_cb0) return; /* B20R161: constant-left state-guard comparison, field-left in every dose incl switch dispatch R121 and plain guard R139 (obj1023 vs orig1024, 7B lea esp pad short 0x4586f9; orig 0x4584b3 cmp dword [ebp+0xcb0],4/0x4584c1 jnz exit, remote in ebp from 0x4584ac, id/in copies fall through). Commuted comparison node at the entry guard may reseed frame/regalloc for the pad byte. Confirm obj1024 with 7-byte pad, cmp/jnz exit kept; refute inert 1023. Semantics identical. */ /* R139: plain state guard, switch R121 dropped (orig 0x4584b3 cmp dword [ebp+0xcb0],4/jne exit, obj1023 vs orig1024 lea-esp pad short 0x4586f9; plain guard never with direct-init j R136/literal res-copy R138 context). Confirm obj1024 7B pad cmp/jne; refute inert1023/grows. */ /* B20R121: state guard as switch dispatch (obj 1023 vs orig 1024 lea-esp pad short 0x4586f9; orig 0x4584b3 cmp dword [ebp+0xcb0],4/jne exit, plain != guard in every dose, no switch dose ever in this unit -- dispatch CFG may reseed frame/regalloc and pad choice). Confirm obj 1024 with 7-byte pad cmp/jne kept; refute inert 1023/grows. */
    /* B20R23: in copy via memcpy instead of struct assignment (obj 1020 vs orig 1024, -4; guard layouts/declaration placement/j-loop and res-copy B20R22 doses recorded, the in copy shape was never reshaped -- memcpy intrinsic expansion for the 32-byte packet copy may schedule differently from struct assignment and restore the missing bytes; same 32 bytes copied) */
    /* B20R59: id loaded/stored before in copy (orig
       4584ce mov ecx,[ebx+0x15]/mov [esp+0x14],ecx then
       lea esi,[ebx+0x19]/rep movsd into in) */
    memcpy(&id, packet + 0x15, 4); /* B20R151: literal 4 id-copy size, sizeof(id) in every dose since memcpy form R101 (obj 1023 vs orig 1024, 7B lea esp pad short 0x4586f9 before XOR head 0x458700; orig mov ecx,[ebx+0x15]/mov [esp+0x14],ecx 0x4584ce-d1 plain dword before rep movsd in-copy; literal axis done at in R135/res R138/keyObj-copy R143/r R148/memset R149, id-copy never). Confirm: 1024 with 7B pad, id ecx load/store kept; refute: inert 1023. */ /* B20R101: id load via 4-byte memcpy intrinsic (orig mov ecx,[ebx+0x15] 4584ce / mov [esp+0x14],ecx 4584d1 plain dword store before rep movsd in-copy 4584dd, guard lea edx,[esp+0x14] reload, late mov ecx,[esp+0x14] 45867b; cast-deref load in every dose, unsigned cast R94/grouped declarators R100/claimants R96-R99 inert obj 1023 vs orig 1024 lea-esp pad short at 4586f9). Intrinsic copy node schedules as a block-copy against the adjacent 32-byte in memcpy instead of a scalar load/store pair, which may reseat frame-slot/alignment-pad choice by the missing byte. Confirm: obj 1024 with 7-byte pad, id ecx load/store intact; refute: inert 1023, intrinsic folded identically). */ /* B20R94: unsigned id load cast (obj 1023 vs orig 1024, lea-esp pad short at 4586f9; id decl made unsigned R84 but load cast stayed signed int, the last signedness mismatch in the unit -- orig mov ecx,[ebx+0x15]/mov [esp+0x14],ecx plain dword, guard memcmp(&id), late mov ecx,[esp+0x14] 45867b, no sign use anywhere. Body-local one-token change, no frame/EH/local/shared-helper change. Confirm: obj 1024 with 7-byte pad; refute: inert 1023, signedness axis exhausted) */
    memcpy(&in, packet + 0x19, 32); /* R135: literal 32 in-copy size, sizeof(in) in every dose since memcpy form R23 (orig mov ecx,8/lea esi,[ebx+0x19]/lea edi,[esp+0x1b8]/rep movsd 4584d5-4584e4, obj 1023 vs orig 1024, 7-byte lea esp pad short at 4586f9; not the reverted field-by-field id dose); confirm obj 1024 with 7-byte pad, rep movsd kept, refute inert 1023. */
    // B20R6: nested m_d95 guard (obj hoisted the m_d95/
    // m_d94 tests ahead of the in copy, orig copies in
    // and loads id first, obj -1; nesting should keep
    // the copy first and restore the missing byte).
    /* B20R20: compound guard split into nested ifs
       (obj 1020 vs orig 1024, -4; res/in swap B20R18
       regressed from -1 -- separate branch tests for
       m_d95/m_d94 may restore the missing bytes while
       keeping the in copy first) */
    /* B20R21: hybrid guard -- compound m_d95/m_d94
       test, nested id/memcmp test (fully nested
       B20R20 obj 1020 vs orig 1024, -4; fully compound
       was 1023, -1; declaration-placement, j
       bound/operand/register and dtor-shape doses all
       inert -- the hybrid branch layout is untried and
       its extra branch target may restore the lea-esp
       pad byte the other two layouts miss) */
    /* B20R79: id guard as 4-byte memcmp (obj 1023 vs
       orig 1024, lea-esp pad short; orig 458501 lea
       edx,[esp+0x14] / mov ecx,[edx] / cmp
       ecx,[eax+0xd70] materializes &id at the guard,
       2 bytes over a plain id load, and R78's later
       memcpy(&keyObj,&id) left the unit mismatched --
       a 4-byte memcmp intrinsic should expand to the
       lea+mov+cmp form, +2 at the guard, XOR-loop
       alignment pad shrinking 1, net +1. Confirm: obj
       1024 with lea edx id; refute: inert 1023 or
       overshoot 1025). */
    /* B20R107: guard inverted to goto extraction,
       reject fallthrough (orig cmp m_d95,1/jnz 45858e,
       test m_d94/jnz 45858e, id cmp jnz reject,
       repe cmpsd/jz 45858e -- accept paths jump
       forward, reject block falls through; nested
       positive ifs in every dose, obj 1023 vs orig
       1024 lea-esp pad short at 4586f9). Confirm:
       obj 1024 with 7-byte pad, jnz/jz to accept;
       refute: inert 1023). */
    if (1 != m_d95) goto accept38;
    if (m_d94 != 0) /* R122: explicit m_d94 nonzero test (orig cmp byte m_d95,1/jnz accept, mov cl,m_d94/test cl,cl/jnz accept 0x4584e6-0x4584fb, obj 1023 vs orig 1024 lea-esp pad short 0x4586f9; truthiness m_d94 in every dose). Confirm obj 1024 with pad, test/jnz kept; refute inert 1023. */
        goto accept38;
    if (memcmp(&id, &m_d70, 4) == 0 &&
        memcmp(m_d74, &in, 32) == 0) /* R152: literal guard memcmp sizes, sizeof in every dose (obj 1023 vs orig 1024, 7B lea esp pad short 0x4586f9; literal axis done in R135/res R138/keyObj R143/r R148/memset R149/id R151, guard never). Confirm 1024 with 7B pad, lea edx id + repe cmpsd kept; refute inert 1023, literal axis exhausted. */ /* R81: orig 45850f mov ecx,8/lea edi,[eax+0xd74]/lea esi,[esp+0x1b8]/xor edx,edx/repe cmpsd -- memcmp intrinsic loads EDI=first arg, so member m_d74 is first arg and in second; source order was reversed, swapping lea EDI/ESI encodings */
        goto accept38;
    {
        CPacket38 *const p((CPacket38 *)Helper0044FD50(1)); /* B20R162: direct-init reject p, copy-init in every dose R97-R155, const kept; orig call Helper 0x458529/mov esi,eax 0x458532, stores via esi, dead at Push 0x45857a, obj1023 vs orig1024 7B lea esp pad short 0x4586f9. Confirm: obj1024 with 7B pad, p=esi, reject store order kept; refute: inert 1023 or p spills. */ /* R155: const-only reject p (plain R145/register R97/register+const R99, const-only never; orig mov esi,eax 0x458532 write-once dead Push 0x45857a, obj1023 vs orig1024 pad short 0x4586f9). Confirm obj1024 7B pad p=esi; refute inert1023/spill. Semantics identical. */ /* R145: plain reject trio p/index38/list38, register+const soup dropped (orig mov esi,eax 0x458532, ax held across add edi,0xdd0 store before Alloc, mov ecx,edi across Alloc/Push; obj 1023 vs orig 1024 lea-esp pad; plain-strip moved siblings R141/R144, trio never plain together. Confirm 1024 with pad; refute inert 1023) */ /* B20R99: register+const reject packet p (register p R97, const node R98; orig mov esi,eax 458532 stores via esi, obj 1023 vs 1024 lea-esp pad short, p write-once dead at Push). Confirm 1024 7-byte pad p esi; refute inert 1023. */ /* B20R97: register reject packet p, minimal local (register random-fill i R96, eight scalar r stores R95 inert; p plain in every dose). Orig frame sub esp,0x1e8 with remote/packet register claimants, reject arm allocates packet, stores 0x23/len/id/index, Alloc/Push node and sets remote state 2 before return; p is that short-lived claimant dead at Push, and hinting it perturbs claimant priority in the reject arm without frame/EH/layout change, which may reseat the arm toward orig. Confirm size toward 1024 reject order intact; refute unchanged or p claims callee-saved with growth. */
        *p->m_10 = 0x23;
        p->m_c = 8;
        p->m_2 = remote->m_1;
        const unsigned short index38 = (unsigned short)Method004538A0(remote->m_1, 1); /* R154: const-only index38 (orig ax held across add edi,0xdd0 0x458566, mov [esi],ax 0x45856e before Alloc 0x458571; plain trio R145/copy-init R153, const-only never); confirm=obj 1024 with 7B lea esp pad 0x4586f9, ax store before Alloc kept; refute=inert 1023 or index spills */ /* R153: copy-init index38, direct-init since named R140 (obj 1023 vs orig 1024, 7B lea esp pad short 0x4586f9 before XOR head 0x458700; orig ax held across add edi,0xdd0 0x458566, stored mov [esi],ax 0x45856e before Alloc; birth-form rotation reached list38 copy-init R150/node direct R124, index38 copy never; literal-size axis exhausted R135-R152). Confirm: obj 1024 with 7B pad, ax store before Alloc kept; refute: inert 1023. */ /* R145: see p */ /* R140: named index claimant, p->m_0 store sunk after list38 below (orig ax held across add edi,0xdd0, store before Alloc; obj 1023 vs orig 1024). Confirm 1024 lea pad; refute inert/spills. */
        register CList38 *const list38 = &m_dd0; /* R156: register+const list38, copy-init kept (obj1023 vs orig1024, 7B lea esp pad short 0x4586f9; orig mov edi,this 0x45852e/add edi,0xdd0 0x458566, edi held as ECX across Alloc 0x458571 and Push 0x45857a, write-once; const-only R106, register-only R125, plain R145, copy-init plain R150 — register+const combination never held, and const-only p R155/const index38 R154 just reseated the reject-arm claimant set). Confirm obj1024 with 7B pad, list38=edi across both calls; refute inert1023. Semantics identical: list38 never reseated. */ /* B20R150: copy-init list38 plain kept (obj1023 vs orig1024 7B pad short 0x4586f9; direct-init since R112 plain R145 kept direct, copy-init never; orig mov edi,this 0x45852e/add edi,0xdd0 0x458566 edi across Alloc/Push). Confirm 1024 pad edi across calls; refute inert1023. */ /* R145: see p */ /* B20R125: register list38, const-only since R106/direct-init R112 (orig mov edi,this 0x45852e/add edi,0xdd0 0x458566/mov ecx,edi across Alloc 0x458571 and Push 0x45857a, edi list held across both calls; register claimants in reject arm covered p R97/R99 and node R108/R124, never list38 itself, obj 1023 vs orig 1024 7-byte lea esp pad at 0x4586f9 short). Claiming the edi range may reseat reject-arm scheduling and pad choice. Confirm obj 1024 with 7-byte pad, edi list across both calls; refute inert 1023 or claimant spills. */ /* B20R112: list38 direct-initialized, copy-init since R106 (orig mov edi,this 45852e, add edi,0xdd0 458566, mov ecx,edi across Alloc 458571 and Push 45857a; obj 1023 vs orig 1024, 7-byte lea esp pad at 4586f9 short, guard-goto R107, register node R108, bound R109, prefix packet R110 and subscript payload R111 inert). Construction-form birth node for the edi claimant may reseat reject-arm scheduling and the alignment-pad choice. Confirm obj 1024 with 7-byte pad, edi list across both calls; refute inert 1023. */ /* B20R106: named const &m_dd0 claimant in reject arm (orig 0x45852e mov edi,[esp+0x14] this / 0x458566 add edi,0xdd0 / mov ecx,edi / call Alloc 0x458571 / mov [eax],esi / mov ecx,edi / call Push 0x45857a -- list address held in edi across both calls; member-addressed m_dd0.Alloc/Push in every dose, claimants R97-R99 covered only p/node, obj 1023 vs orig 1024 lea-esp pad short at 0x4586f9). Write-once claimant may seat edi=&m_dd0 across Alloc/Push as orig and reseed the pad byte. Confirm: obj 1024 with 7-byte pad, edi list across both calls; refute: inert 1023 or claimant spills. */
        p->m_0 = index38; /* R140: sunk index store, see index38 */
 /* R157: register-only node, direct-init kept (const-only R98, register+const R108, plain R144, register-only never; orig Alloc 0x458571, mov [eax],esi 0x458578, Push 0x45857a, node eax short-lived, obj1023 vs orig1024 pad short 0x4586f9). Confirm: obj 1024 with 7-byte pad, node in eax; refute: inert 1023 or spill/growth. Semantics identical. */ /* R144: plain node, register+const dropped (claimant since R108, direct-init R124, kept through R141 plain params/j; obj 1023 vs orig 1024 lea-esp pad short 0x4586f9). Orig Alloc 0x458571/mov [eax],esi 0x458578/Push, node short-lived eax dead at Push; plain upstream local may reseed reject-arm scheduling/pad. Confirm obj 1024 with 7-byte pad, node eax; refute inert 1023. */ /* B20R124: node direct-initialized, copy-init since const R98/register+const R108 (obj 1023 vs orig 1024, 7-byte lea esp pad at 4586f9 short; orig Alloc 458571/mov [eax],esi/Push 45857a, edi list across both calls; direct-init list38 R112/now38 R114 inert, node never direct). Construction-form birth node for the eax claimant may reseat reject-arm scheduling and pad choice. Confirm obj 1024 with 7-byte pad; refute inert 1023. */ /* R108: register+const reject node (const-only R98, register p R97/R99, list38 R106, guard goto R107 inert, obj 1023 vs orig 1024 lea-esp pad short 4586f9; orig Alloc eax/mov [eax],esi/Push). Confirm 1024 7-byte pad; refute inert 1023. */
        *(void **)(list38->Alloc()) = p; /* R167: Alloc result inline, named node dropped (claimant since R98 through R157 register-only inert 1023; orig call Alloc/mov [eax],esi/mov ecx,edi/call Push 0x458571-7a, eax short-lived); confirm obj1024 with 7B lea esp pad, Alloc store via eax kept; refute inert 1023 or node slot/spill. */
        list38->Push(); /* R80 */
        remote->m_cb0 = 2;
        return;
    }
accept38:;
    // B19R6: upstream random loop with number local +
    // memcpy, and r zeroed at declaration via memset
    // (R5 late explicit zeroing hurt -16 -> -33; upstream
    // memset(message)+memcpy(random) shape should restore
    // the R4 size and add the number-local traffic).
    // B19R7: direct dword store per rand call (orig
    // mov [esp+esi+0x18],eax / add esi,4 / cmp/jl;
    // number local + memcpy was -1).
    /* B20R96: register random-fill index i (orig xor
       esi,esi 45858e, call rand 458590, mov
       [esp+esi+0x18],eax 458595, add esi,4/cmp esi,0x14/
       jl 458599-45859f -- i is a dedicated esi range
       whose loop exit feeds straight into the
       interleaved r/keyObj zeroing 4585a1-4586a4, obj
       1023 vs orig 1024 with the 7-byte lea esp,[esp]
       pad at 4586f9 short before the XOR loop head
       458700. Register/const claimants were tried on j
       and on remote/packet params R89/R91/R92, and
       r-zero shape reshaped R95, but i has been plain
       in every dose; claiming it reseeds allocator
       priority at the head of the zeroing schedule and
       may restore the pad byte. Body-local, loop
       bound/step/store unchanged, no frame/EH/local
       change. Confirm: obj 1024 with 7-byte pad, i in
       esi; refute: inert 1023). */
    long i; /* R165: loop counter declared before the for, out of for-init (for-init decl in every dose R96-R158; orig xor esi,esi 0x45858e/add esi,4/cmp esi,0x14, obj1023 vs orig1024 lea-esp pad short 0x4586f9). Confirm obj1024 with 7-byte pad, i=esi kept; refute inert 1023 or i spills. Semantics identical, i dead after loop. */
    for (i = 0; i < 0x14; i += 4) /* R158: random loop step as compound add, explicit i=i+4 in every prior dose (orig xor esi,esi/add esi,4/cmp esi,0x14/jl 0x458595 area, obj1023 vs orig1024 7B lea esp pad short 0x4586f9; compound update node may reseat i/frame for pad). Confirm obj1024 7B pad i in esi; refute inert 1023. Semantics identical. */ /* R146: plain long i, register dropped (last register in function; register since R96 long R128 plain long never; orig xor esi,esi/add esi,4/cmp esi,0x14/jl, obj1023 vs orig1024 lea-esp pad short). Confirm obj1024 7B pad i esi; refute inert1023. */ /* R128: long random-fill i (register int every dose, j long R127 twin; orig xor esi,esi/add esi,4/cmp esi,0x14/jl, obj1023 vs1024 pad 1B short). Confirm 1024 7B pad; refute 1023. */ /* B20R120: random-fill bound signed-less vs != (obj 1023 vs orig 1024, 7-byte lea esp pad 0x4586f9 short; orig 0x45858e xor esi,esi/call rand/store [esp+esi+0x18]/add esi,4/cmp esi,0x14/jl 0x458599-9f signed-less exit into zeroing interleave; != bound in every dose, R113 only changed update form -- jl-shaped bound node may reseed zeroing schedule/pad). Confirm: obj 1024 with 7-byte pad, cmp/jl kept; refute: inert 1023 or grows. */ /* B20R113: random-fill update as explicit i = i + 4, compound-assign in every dose (orig xor esi,esi 45858e / call rand / mov [esp+esi+0x18],eax 458595 / add esi,4 / cmp esi,0x14 / jl 458599-45859f, loop exit feeding the interleaved r/keyObj zeroing 4585a1-4586a4; register i R96, bound R109, guard goto R107, register node R108, prefix packet R110, subscript payload R111 and direct-init list38 R112 inert, obj 1023 vs orig 1024 lea-esp pad short at 4586f9). Explicit-assignment update node may reseat loop-exit/zeroing scheduling and the alignment-pad choice. Confirm: obj 1024 with 7-byte pad, i in esi add/cmp/jl; refute: inert 1023). */ /* R109: bound != orig cmp esi,0x14/jl 45859c (1023 vs orig 1024 pad) */
        *(unsigned int *)((char *)random + i) = Helper0045AF90();
    /* B20R95: r zeroed by eight explicit scalar stores
       instead of the memset intrinsic (orig 4585a1 xor
       eax,eax then r zero stores interleaved one-by-one
       with the random loads/stores and the keyObj Clear
       zeroing through 4586a4, obj 1023 vs orig 1024 with
       the 7-byte lea esp,[esp] pad at 4586f9 short before
       the XOR loop head. The r memset shape dates from
       B19R6 and was never reshaped -- B20R24 reshaped only
       the r payload memcpy, B20R25 only the keyObj tail
       memset, R85 only Clear/memcpy order. Individual
       scalar stores are separate scheduling nodes VC can
       interleave with the random/keyObj traffic as orig,
       where the intrinsic node may block as one block and
       cost the pad byte. Same 32 bytes zeroed, upper
       limbs stay zero under the 20-byte memcpy.
       Body-local, no frame/EH/local change. Confirm:
       obj 1024 with 7-byte pad; refute: inert 1023). */
    r.m[0] = r.m[1] = r.m[2] = r.m[3] =
        r.m[4] = r.m[5] = r.m[6] = r.m[7] = 0; /* R159: chained r zero stores, separate stores dropped (orig 1024 obj1023, 7B lea esp pad short 0x4586f9; separate stores every dose, chained never here; orig one xor EAX zero claimant, stores interleaved with random loads before memcpy r 0x4585a1-ff. Confirm obj1024 7B pad single xor; refute inert 1023 or store order flips) */
    /* B20R24: r payload filled by one 20-byte memcpy
       from random (obj 1020 vs orig 1024, -4; guard
       layouts, declaration placement, j-loop shape and
       in/res copy shapes B20R20-B20R23 recorded -- the
       five explicit r.m[i]=random[i] stores were never
       reshaped; memcpy intrinsic expansion for 20 bytes
       schedules its load/store pairs differently from
       five indexed stores and may restore the missing
       bytes; same 20 bytes, upper limbs stay zeroed) */
    keyObj.Clear(); /* R85: Clear before r memcpy (orig zeroing of r and keyObj interleaves with random loads/stores 4585a1-4586a4; R84 id-unsigned type dose left obj 1023 vs orig 1024 lea-esp pad short, rotating to store-order: Clear-first lets scheduler interleave keyObj zero stores with r copy like orig. Confirm obj 1024; refute inert 1023) */
    memcpy(&r, random, 20); /* R148: literal 20 r-copy size, 5*sizeof(unsigned int) since R24 (obj1023 vs orig1024, 7B lea esp pad 0x4586f9 short before XOR head 0x458700; literal size was in-copy R135/res-copy R138/keyObj-copy R143 only, r-copy never -- literal-size intrinsic node may reseed zeroing/copy schedule and pad choice). Confirm 1024 with 7B pad; refute inert 1023. */
    /* B20R25: keyObj tail limbs zeroed by one 28-byte memset (obj 1020 vs orig 1024, -4; in/res/r copy shapes B20R22-B20R24 and guard/declaration/j-loop axes recorded, but the seven explicit ((int*)&keyObj)[1..7]=0 stores were never reshaped -- memset intrinsic expansion for 28 bytes schedules its zero stores differently from seven indexed stores and may restore the missing bytes; same 28 bytes zeroed, limb 0 still takes id) */
    /* B20R78: id copied into keyObj via memcpy (orig
       guard loads id through a materialized address:
       458501 lea edx,[esp+0x14] / mov ecx,[edx] /
       cmp ecx,[eax+0xd70], where a plain id != m_d70
       load encodes 2 bytes shorter as mov ecx,[esp+0x14]
       -- consistent with obj -1 and the short lea-esp
       pad before the XOR loop head at 458700. id is
       never address-taken in current source; the
       4-byte memcpy makes &id live, which may flip the
       guard load to the orig lea+mov form. Confirm:
       obj reaches 1024 and guard shows lea edx id;
       refute: inert (VC folds both) or +2 overshoot,
       then the missing byte is not the id load) */
    /* R83: keyObj tail memset before the id memcpy
       (orig id load/store is late and interleaved amid
       the zeroing: 45867b mov ecx,[esp+0x14] id, 458695
       mov [esp+0x4c],ecx keyObj+0, between zero stores
       at +0x58/+0x60 -- memcpy-id-first lets VC schedule
       the id store ahead of the tail zeroing; swapping
       store order is the untried non-EH axis for the
       missing lea-esp pad byte, obj 1023 vs orig 1024.
       Confirm: obj 1024 with lea esp pad; refute:
       inert 1023 or id store still early). */
    memset((char *)&keyObj + 4, 0, 28); /* R149: literal 28 keyObj-tail memset, 7*sizeof(int) since B20R25 (obj1023 vs orig1024 7B lea esp pad 0x4586f9 short XOR head 0x458700; literal completed in R135/res R138/keyObj-copy R143/r R148 tail never). Confirm 1024 7B pad; refute inert1023 axis exhausted. */
    *(unsigned int *)&keyObj = id; /* R86: direct scalar id store (orig id load/store plain and late, interleaved amid keyObj zeroing 45867b/458695; memcpy form R78 existed only to materialize &id for the guard, superseded by R79 guard memcmp(&id,...) which materializes &id itself -- removing the intrinsic copy node lets the id store schedule amid the tail zeroing as orig. Confirm: obj 1024 with lea-esp pad; refute: inert 1023, VC folds both) */
    memcpy((char *)&keyObj + 0x20, &in, 32); /* R143: literal 32 keyObj-copy size, sizeof(CBig8) in every dose (literal was in-copy R135/res-copy R138 only; orig mov ecx,8/lea esi,in/lea edi,keyObj+0x20/rep movsd 4586a8-bf, obj 1023 vs orig 1024 lea-esp pad short 4586f9). Confirm 1024 with 7-byte pad, rep movsd kept; refute inert 1023. */
    Func00457200((CBig8 *)((char *)&keyObj + 0x20),
                 (CBig8 *)((char *)&keyObj + 0x40));
    Func00453EF0((CBig8 *)((char *)&keyObj + 0x20),
                 (CBig8 *)((char *)&keyObj + 0x60));
    keyObj.Method00457F90((CBig8 *)&r, (CBig8 *)&res); /* B20R59: direct, shared type restored */
    // B19R8: upstream plain byte XOR loop (manual 4-wide
    // unroll stuck at -1; compiler's own unroll of the
    // j<16 form may differ by the missing byte).
    // B20R3: j < 16 restored + packet[j + 1] operand
    // order (R2 j <= 15 regressed 1023 -> 1053 vs orig
    // 1024, unroll shape changed; empty-dtor j<16 was
    // -1, the closest shape -- index-first addressing
    // is the untried +1 lever for the remaining byte).
    // B20R4: register j (index-first operand B20R3 inert
    // -1; orig xor eax,eax/lea esp pad/jl loop with j in
    // eax unrolled by 4 -- register claimant may restore
    // the missing byte/pad).
    // B20R5: xor operands swapped, random first
    // (packet-first index form B20R3 and register j
    // B20R4 both inert -1; orig mov cl,[ebx+eax+1] /
    // xor cl,[esp+eax+0x18] unrolled by 4 with the
    // lea esp pad -- operand order may flip the
    // mov/xor register choice and restore the byte).
    // B20R10: j != 16 bound (obj -1; operand/register
    // doses B20R3-R5 inert -- bound test form is the
    // untried axis for the lea esp pad byte).
xorLoop: /* B20R103: XOR loop as label+goto extraction,
       bottom if(++j<16) goto xorLoop below (orig xor eax,eax
       4586f7/7-byte lea esp,[esp] pad 4586f9/head 458700
       unrolled by 4/add eax,4/cmp eax,0x10/jl 458700 bottom
       -- no entry test; for forms B20R3-R15/R87-R93 and
       do-while R102 all obj 1023 vs orig 1024 pad short,
       goto loop form never tried for this unit. Explicit
       backward goto is the exact orig CFG and a different
       loop-optimizer/alignment-pad node than do-while.
       j=0 at entry, body/indexing unchanged, no new local/
       frame/EH. Confirm: obj 1024 with 7-byte lea esp pad
       before head; refute: inert 1023 or unroll changes) */
    /* B20R102: XOR loop in do-while form, bound tested at the bottom via while(++j<16) below (orig 0x4586f7 xor eax,eax / 7-byte lea esp,[esp] alignment pad 0x4586f9 / loop head 0x458700 unrolled by 4, add eax,4 / cmp eax,0x10 / jl 0x458700 at the bottom -- no entry bound test at all, j known 0 at entry; obj 1023 vs orig 1024 pad short through every for-form dose: bound j<16/j!=16/j<=15, update j++/++j/j+=1 R88/R93, operand/indexing/register/signedness R3-R15/R87, manual unroll B19R8. Loop-form axis never tried: do-while removes the entry-test node from VC7.1 loop optimizer's unroll/alignment decision and may restore the 7-byte pad. j=0 at entry so semantics identical, body/indexing unchanged. Confirm: obj 1024 with 7-byte lea esp pad before loop head; refute: inert 1023 or unroll shape changes size) */ /* R93: compound-assign loop update (obj 1023 vs orig 1024, 7-byte lea esp,[esp] pad at 4586f9 short before XOR loop head 458700; j++ and preincrement ++j R88 both inert, as were register/const param claimants R89/R91/R92 and j bound/operand/signedness/decl-placement -- j += 1 is the remaining update form and may reseed VC7.1 loop-unroll/alignment-pad choice. Body-local only, no frame/EH/local/file-scope change. Confirm: obj 1024 with 7-byte pad; refute: inert 1023, update forms exhausted) */ /* B20R88: preincrement loop update (obj 1023 vs orig 1024, lea-esp pad short before XOR loop head 458700; j bound/operand/register/signedness/indexing/init-placement B20R3-B20R15 and random-operand signedness B20R87 inert, update form never tried -- VC7.1 loop optimizer/unroll alignment decision may differ for ++j vs j++ despite discarded value, restoring 7-byte lea esp,[esp] pad at 4586f7. Frame-neutral, no EH/local change. Confirm: obj 1024 with 7-byte pad; refute: inert 1023) */ // B20R10F: j<16, decl at top
        remote->m_89c[j] = packet[j + 1] ^ ((unsigned char *)random)[j];
    if (j++ < 15) goto xorLoop; /* R147: prefix-inc !=16 XOR bottom test (obj1023 vs orig1024, 7B lea esp pad 0x4586f9 short before unrolled head 0x458700, orig add eax,4/cmp eax,0x10/jl bottom; ++j<16 R102/R103, ++j<=15 R115, j++<15 R123, j!=16 only old for-form R10 -- prefix+!= pair untried, cmp-0x10 node matches orig and may reseed pad choice; body j=0..15, final j=16). Confirm 1024 with 7B pad unroll x4 kept; refute inert 1023 or unroll changes. */ /* B20R123: postincrement XOR bottom test, preincrement <=15 dropped (obj 1023 vs orig 1024, 7-byte lea esp,[esp] pad at 0x4586f9 short before unrolled loop head 0x458700, orig add eax,4/cmp eax,0x10/jl bottom; goto-form bottom test always preincrement ++j<16 R102/R103 then ++j<=15 R115, postincrement only in the old for-form pre-R88 with different CFG -- postincrement value node with bound 15 is a distinct update/bound pair for VC7.1 loop-unroll/alignment-pad decision, semantics identical: body j=0..15, final j=16, j dead after. Confirm: obj 1024 with 7-byte pad, unroll-by-4 kept; refute: inert 1023 or unroll shape changes) */ /* B20R115 */ /* B20R103: goto bottom test, see above */ // B20R11F: indexing dest + packet-first (obj -1, lea-esp pad short; pointer-dest operand/register/bound doses inert, indexing form untried) /* B20R87: unsigned byte random operand (orig xor eax,eax/7-byte lea esp,[esp] pad 4586f7-4586f9, unrolled mov cl,[ebx+eax+1]/xor cl,[esp+eax+0x18]/mov [eax+ebp+0x89c],cl 458700; j/operand/indexing B20R3-B20R15 inert obj 1023 vs orig 1024, byte signedness never tried. Confirm 1024 pad; refute 1023) */
    (remote->m_8ac = 1, ++packet); /* B20R126: comma-joined m_8ac store + packet increment (obj 1023 vs orig 1024, 7-byte lea esp pad short before XOR head 0x458700; orig 0x458744 mov byte [remote+0x8ac],1 / 0x45874b inc ebx; two separate stmts in every dose, prefix ++packet R110/postincrement j R123/register list38 R125 inert, comma form never in this unit -- single tail expression node may reseed alignment pad). Confirm obj 1024 with pad; refute inert 1023. */ /* B20R110: prefix packet increment (postfix packet++ originally, compound packet+=1 R104, prefix form never tried; orig mov byte [ebp+0x8ac],1 458744 / inc ebx 45874b single-byte increment before payload loads [ebx]/[ebx+4]/[ebx+8], obj 1023 vs orig 1024 lea-esp pad short at 4586f9). Prefix update node may reseat loop-exit/payload scheduling and alignment-pad choice. Confirm obj 1024 with 7-byte pad, inc ebx after m_8ac store; refute inert 1023). */ /* B20R104: compound-assign packet increment (postfix ++ in every dose; update forms exhausted only for j R88/R93, loop form R102/R103, obj 1023 vs orig 1024 lea-esp pad short at 4586f9; orig inc ebx 45874b after m_8ac store 458744 before payload loads). Confirm 1024 with 7-byte pad; refute inert 1023). */
    // B18R15: named payload dwords loaded in orig order
    // (eax,ecx,edx,[ebx+0xc],[ebx+0x10]), stores 1,5,17,0,9,13.
    /* B20R74: payload dwords stored direct to buf in
       orig store order, no pay locals (orig loads
       [ebx]/[ebx+4]/[ebx+8]/[ebx+0xc]/[ebx+0x10] into
       eax/ecx/edx/eax/ecx, stores buf+1/+5/+0x11,
       buf[0]=0x10, then buf+9/+0xd; named pay locals
       let VC schedule its own load/store order, part
       of obj -1). */
    /* B20R119: payload copy as one 20-byte memcpy
       intrinsic (obj 1023 vs orig 1024, 7-byte
       lea esp pad at 4586f9 short; orig after
       inc ebx loads [ebx]/[ebx+4]/[ebx+8]/
       [ebx+0xc]/[ebx+0x10] into eax/ecx/edx/
       eax/ecx and stores buf+1/+5/+0x11, then
       buf[0]=0x10, then buf+9/+0xd -- five dword
       load/store pairs with the header byte store
       sunk mid-copy, the shape of an intrinsic
       20-byte copy plus a separate byte store.
       Named pay locals before R74, explicit dword
       stores since R74, subscript forms R111/
       R116/R118 all inert; single memcpy of the
       payload never tried in this unit. Copy-node
       scheduling may sink the buf[0] store as orig
       and reseed the alignment-pad choice. Same
       20 bytes, packet already incremented, no
       frame/EH/decl change. Confirm: obj 1024
       with 7-byte pad, five dword pairs kept;
       refute: inert 1023 or copy expands to a
       call/rep form and grows. */
    buf[0] = 0x10; /* R134: header byte store before payload memcpy (orig buf[0]=0x10 sunk mid-copy 45876f between buf+0x11 and buf+9 dword stores; store-after-memcpy since R119, store-before never tried, obj1023 vs1024 lea-esp pad short). Confirm 1024 7B pad, header store sunk mid-copy; refute inert 1023/hoisted. */
    memcpy(buf + 1, packet, 20);
    /* B20R22: res payload copy as struct assignment (obj 1020 vs orig 1024, -4; guard layouts, declaration placement, j bound/operand/register and dtor-shape doses recorded, payload copy shape never reshaped -- a 32-byte struct assignment at the unaligned buf+0x15 may expand to a different load/store schedule than memcpy intrinsic and restore the missing bytes; same 32 bytes copied) */
    /* B20R26: res payload copy split into two 16-byte
       half-struct copies (obj 1022 vs orig 1024, -2;
       guard layouts, declaration placement, j-loop
       shape and in/r/keyObj memcpy-memset shapes
       B20R20-B20R25 recorded, res copy only ever tried
       as memcpy vs whole 32-byte struct assignment
       B20R22 -- half-width granularity at the unaligned
       buf+0x15 is the untried middle and may restore
       the missing load/store bytes; same 32 bytes) */
    /* B20R77: res payload copy back to whole memcpy
       (orig mov ecx,8 / lea esi,[esp+0x1d8] res /
       lea edi,[esp+0x195] buf+0x15 / rep movsd;
       half-struct copy B20R26 and whole-struct B20R22
       were both dosed in the pay-locals context, and
       memcpy res only before that -- memcpy res plus
       the R74 direct payload stores and R76 buf[0x48]
       restoration is the untried combination, and
       rep movsd is the orig shape. Confirm: obj
       reaches 1024 with the lea-esp pad; refute: obj
       drops below the R76 size, then half-struct was
       load-bearing and the missing byte is elsewhere) */
    memcpy(buf + 0x15, &res, 32); /* R138: literal 32 res-copy size, sizeof(res) in every prior dose (R135 literal was in-copy only; orig mov ecx,8/lea esi,res/lea edi,buf+0x15/rep movsd 458785-98, obj 1023 vs orig 1024 lea-esp pad short 4586f9). Confirm 1024 with 7-byte pad rep movsd kept; refute inert 1023. */
    Method00453AC0(buf, 0x1a8, 0, 6, 0, remote->m_1, 0, 0, /* B20R129: time call inline in Send arg list, named now38 dropped (named local every form, direct-init R114, obj1023 vs1024 pad short). Orig call 0x44e910 after rep movsd, push 0/push eax amid args, no named home. Confirm 1024 7B pad, call before push0/push eax; refute 1023/call sinks. */
                   (unsigned int)Helper0044E910());
}
