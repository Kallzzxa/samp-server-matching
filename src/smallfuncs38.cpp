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
    void Push(void *p);                             // 0x00450e40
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
        m_4++;
        if (m_4 == m_c)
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
            return m_0[m_c - 1];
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

unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    // B19R12: plain data param, no alias/dummy (R11
    // register alias seated data=ebx vs orig edi, and
    // the volatile dummy was slot-merged, frame -4;
    // rpc pad dword above should restore the frame).
    // B20R2: register self claimed at entry (R14 split
    // tests fixed the size, now same-size diff +0x24
    // orig PUSH ESI/PUSH EDI vs obj MOV -- this claim
    // seated late; register self should push ESI/EDI
    // early as orig).
    // B20R4: dataR claimed before self below (self-first
    // B20R2/B20R3 inert same-size, +0x24 push order off;
    // orig PUSH ESI/PUSH EDI grouped, edi=data loaded
    // before esi=this -- dataR first may seat edi first).
    // B20R10F: plain data param throughout, dataR
    // alias dropped (register onStack B20R10 inert
    // same-size, obj data=ebx vs orig edi=data loaded
    // from its slot after grouped push esi/edi; the
    // alias copy may seat data in ebx -- plain param
    // with register self/onStack is untried).
    /* B20R18: idx declared/claimed BEFORE self, byte
       width restored.  B20R17 widening idx to unsigned
       int grew obj 404 -> 405 vs orig 404 (movzx ebx,al
       for the Method00460AC0 byte result vs orig
       mov bl,al), so width reverts; but declaration
       ORDER of the two entry claimants was never tried
       (idx always followed self, B20R2-B20R17 -- only
       dataR-before-self B20R4 was shuffled).  Claiming
       the bl/ebx home first, before esi=self is seated,
       should push the later data load out of ebx into
       edi behind the grouped push esi/push edi, as
       orig.  Semantics identical. */
    register unsigned char idx = 0;
    register CRak38 *self = this; /* B20R17: idx widened to unsigned int (every prior dose B20R2-B20R16 kept a byte idx/onStack and only shuffled register claimants, store order, or the ctor-arg read; obj still seats data=ebx vs orig edi=data/bl=idx, first diff +0x21 in the prologue push grouping). A byte local can be homed in a partial register or stack byte and loses the ebx claim to the full-width data pointer; a dword idx live from entry (read as the bs ctor copy arg, B20R16) must own all of ebx, pushing data to edi behind the grouped push esi/edi. Semantics identical: Method00460AC0 returns a byte, the data-slot store stays a byte store, cmp 0xff and onStack 0/1 unchanged. */ /* B20R12: byte locals initialized at entry (register-only claimants B20R6/B20R10/B20R11 inert, obj mov ebx,[data] before push esi vs orig push esi/push edi then mov edi,[data]; an early xor ebx,ebx for idx/onStack should claim bl first and seat data in edi) */ // B20R11: both byte locals register (each alone inert; two ebx claimants may push data from ebx to orig edi)
    // B20R10: register onStack claimed at entry, idx
    // plain (register idx B20R6 inert same-size, obj
    // data=ebx vs orig edi=data/bl=idx+onStack; the
    // onStack ebx claimant is untried).
#define onStack idx /* B20R13: orig single bl serves idx then onStack (mov bl,al, later xor bl,bl); one coalesced byte home should claim ebx and seat data in edi */
    // B20R3: register data alias claimed second (R2
    // register self inert, same size, +0x24 orig PUSH
    // ESI/PUSH EDI vs obj MOV; orig EDI=data, ESI=this
    // grouped pushes -- dataR should claim EDI at entry
    // beside self=ESI; idx byte store still punns the
    // data param slot below).
    /* B20R22: diff initialized at declaration (register claimants for self/idx/onStack/buf/fn/dataR/lenR/idR B20R2-B20R21 all inert same-size, obj mov ebx,[ebp+0x70] at +0x24 vs orig push esi/push edi/mov edi,[ebp+..]; diff is the one entry local never given an initializing store -- an early xor/store claimant seated before buf/rpc/bs may regroup the callee-saved pushes and seat data in edi; diff is overwritten before any read, semantics identical) */
    int diff = 0;
    /* B20R14: register buf declared at entry (register
       self/idx/onStack/fn and dataR aliases all inert
       same-size, obj data=ebx vs orig edi=data/bl=idx/
       esi=self+buf; buf is the one untried claimant
       overlapping fn/onStack -- claiming it early may
       seat buf=esi and free edi for data, restoring
       the grouped push esi/push edi at +0x24) */
    register char *buf;
    CRpc38 rpc;
    // B20R5: bs ctor takes plain data param (register
    // dataR/self order doses B20R2-R4 all inert same
    // size, +0x24 push order off; orig edi loaded from
    // the data slot after the grouped pushes, esi=this
    // after push len -- plain ctor arg may reschedule
    // the edi load behind push esi/edi; dataR still
    // serves the '(' test below).
    /* B20R15: rpc peer/id stores hoisted above the bs
       ctor (every register-claimant alias dose inert
       same-size, obj loads data=ebx before push esi vs
       orig grouped push esi/push edi then mov edi,
       [data]; doing the self/id stores first delays
       the data load for the ctor call behind the
       callee-saved pushes -- statement order vs the
       ctor is untried, prior doses only swapped the
       two stores among themselves) */
    /* B20R16: idx (initialized 0 at entry) passed as the
       bs ctor copy argument instead of literal 0.  Every
       prior register-claimant dose (self/idx/onStack/buf/fn
       aliases, B20R2-R15) was inert same-size with obj
       data=ebx vs orig edi=data/bl=idx: idx=0 is a DEAD
       init (overwritten by Method00460AC0 before any read),
       so its live range never overlaps data and ebx stays
       free for data.  Reading idx here makes the xor ebx,ebx
       live from entry overlapping data, claiming bl first
       and seating data in edi behind the grouped
       push esi/push edi; semantics identical (copy=0). */
    /* B20R20: register lenR claimant passed to bs ctor
       (idx-before-self B20R18 still same-size, obj mov
       ebx,[data] before push esi vs orig push esi/push
       edi/mov edi,[data]; len is the one entry value
       never claimed -- a live lenR copy overlapping the
       ctor arg evaluation may take ebx and seat data
       in edi behind the grouped pushes) */
    register int lenR; /* B20R23: lenR left uninitialized here, assigned inside the bs ctor argument below (register claimants B20R2-B20R22 and diff-init all inert same-size, obj mov ebx,[data] at +0x24 vs orig push esi/push edi/mov edi,[data]; moving the len load into ctor-arg evaluation order is untried and may regroup the callee-saved pushes, seating data in edi; lenR still holds len for the ctor, semantics identical) */
    /* B20R21: named id copy claimed before the bs ctor
       (self/idx/onStack/buf/fn/dataR/lenR register
       claimants B20R2-B20R20 all inert same-size, obj
       mov ebx,[data] before push esi vs orig push
       esi/push edi/mov edi,[data] at +0x24; the by-value
       id param is the one entry value never copied to a
       named local -- claiming its 6-byte copy before the
       ctor arg evaluation schedules the id loads ahead
       of the data load and may seat data in edi behind
       the grouped pushes; rpc.m_8 takes the copy,
       semantics identical) */
    CId38 idR = id;
    /* B20R24: first packet byte cached in a named byte
       local before the bs ctor (register claimants for
       self/idx/buf/fn/dataR/lenR/idR and diff-init
       B20R2-B20R23 all inert same-size, obj mov
       ebx,[data] at +0x24 vs orig push esi/push edi/mov
       edi,[data]; every prior claimant was a pointer/
       int copy, never a live byte deref of data itself
       held across the ctor call -- first must own a byte
       home overlapping the ctor arg evaluation, which
       may claim bl/ebx and seat data in edi behind the
       grouped pushes; same byte tested below) */
    /* B20R25: first cached as plain signed char, cast dropped (obj 406 vs orig 404, +2 after B20R24's unsigned-char cache; every prior claimant axis was register/alias/order, never the signedness of this byte home -- an unsigned char local promotes via movzx at the '(' compare, while a signed char mirrors data[0]'s own type and can stay a byte cmp, dropping the extra widening bytes; '(' is positive so semantics identical) */
    /* B20R26: first widened to int (obj 406 vs orig 404,
       +2; unsigned-char cache B20R24 and signed-char
       B20R25 both left +2, and every register-claimant
       axis B20R2-B20R23 was inert with data seated in
       ebx vs orig edi/bl -- a byte home loses the ebx
       claim to the full-width data pointer, while a
       dword first live across the bs ctor must own all
       of ebx, seating data in edi, and first is dead
       after the '(' test so idx reuses bl as orig;
       '(' is positive, semantics identical) */
    int first = data[0];
    CBit38 bs(data, lenR = len, idx);
    rpc.m_e = self;
    /* B20R29: rpc id stored as two scalar field stores
       (obj 403 vs orig 404, -1; register/alias/order/
       first-cache/IgnoreBits-merge doses recorded, but
       the packed 6-byte CId38 struct copy into rpc.m_8
       was never split -- scalar m_0/m_4 stores mirror
       the matched 0x455c60 playerId store shape and
       change the disp8 store scheduling, restoring the
       missing byte; same 6 bytes written) */
    rpc.m_8.m_0 = idR.m_0;
    rpc.m_8.m_4 = idR.m_4;
    /* B20R28: the unconditional IgnoreBits(8) and the conditional IgnoreBits(0x28) merged into one call with a ternary bit count (obj 407 vs orig 404, +3; register/alias/order claimants and first-cache width/signedness B20R2-B20R27 recorded, but the two-call IgnoreBits sequence itself was never reshaped -- one call site with cmp/select trims the second call setup/branch traffic; total bits skipped identical: 0x30 for '(' packets, 8 otherwise) */
    /* B20R27: '(' test narrowed to a byte compare
       (obj 406 vs orig 404, +2; the int first cache
       B20R26 kept the +2 the byte caches B20R24/B20R25
       added, and every register-claimant axis is
       recorded -- but the test itself still compares
       the full dword first, while orig compares the
       packet byte; casting the test to unsigned char
       lets VC7.1 emit the 2-byte byte cmp instead of
       the wider dword cmp, trimming the +2 while the
       dword first still claims ebx across the ctor;
       '(' is positive, semantics identical) */
    /* B20R30: '(' test reads data[0] directly instead
       of the cached first local (obj 409 vs orig 404,
       +5; cache width/signedness B20R24-B20R27 and the
       merged IgnoreBits B20R28 / scalar rpc stores
       B20R29 recorded, but the test always read the
       named home -- a direct byte cmp on data trims
       the widening/reload traffic and lets first's
       home die at the ctor; bs ctor copy=0 does not
       modify data, same byte tested) */
    bs.IgnoreBits((unsigned char)data[0] == '(' ? 0x30 : 8);
    bs.Read((unsigned short *)&len, 8, 1);
    // B19R4: idx local restored with the byte store into
    // the data slot (orig BL=idx, cmp bl,0xff, push dword
    // data slot; no-idx form was inert at +9).
    idx = self->m_80c.Method00460AC0(len); // B20R6: register idx, above
    *(unsigned char *)&data = idx;
    // B19R14: ReadC and idx tests split into separate
    // early returns, ReadC first (orig BL=idx, cmp
    // bl,0xff after the Read, obj +9); the combined
    // || test (R12-R13) kept the extra branch/merge
    // traffic. Split form is untried here.
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        struct CRpcFn38 { void *m_0; void (*m_4)(CRpc38 *); };
        // B20R11F: register fn (CI same-size +0x24 obj
        // data=ebx vs orig edi=data/bl=idx+onStack,
        // esi=self/buf, edi=fn; register idx/onStack
        // B20R11 inert -- fn is the untried edi claimant
        // overlapping onStack/buf, prioritising it may
        // seat fn=edi and coalesce data into edi).
        register CRpcFn38 *fn;
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                // B19R10: shared goto-success tail restored
                // (R9 direct returns duplicated the bs dtor
                // + epilogue per exit, 413->439; orig one
                // shared epilogue, fail xor al,al mid-body).
                goto success;
            }
            // B19R7: single diff local + unsigned char
            // onStack (orig diff in eax, je on zero, bl
            // flag; R6 recomputed diff + bool was +35).
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                // B19R9: diff reused for the byte count
                // (obj frame/rpc/bs slots all sat +4 vs
                // orig, one extra dword local).
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
                // B19R12: direct return 0 at every fail
                // exit, no shared goto label (R11 goto
                // fail still placed the fail epilogue at
                // the end with long je, +9; orig fail
                // block is the fallthrough of this last
                // Read test, early je short into it --
                // cross-jump should merge the identical
                // return suffixes there).
                if (!bs.Read((unsigned short *)buf, rpc.m_4, 0))
                    return 0;
                rpc.m_0 = buf;
                fn->m_4(&rpc);
                if (!onStack && buf)
                    Helper004A1368(buf);
                goto success;
            }
        }
    }
success:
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
    void Encode(char *data, int len, CBit38 *bs);   // 0x0044e570
};
unsigned char CRak38::Method00453AC0(char *data, int bits, int prio,
                                     int rel, char channel, CId38 id,
                                     unsigned char broadcast, int a,
                                     __int64 time)
{
    // B19R6: upstream SendImmediate shape (decls at top,
    // count=0 separate, nested valid-target test with
    // shared count==0 return, bool useData local;
    // early-return form was +14).
    // B19R8: bool flag/useData + volatile indices reload
    // restored (R7 uchar + no-reload hurt 786->805) and
    // upstream unsigned sendList/numberOfBytesUsed types
    // with broadcast==false / count==0 tests.
    // B19R10: indices reference punns the dead broadcast
    // param slot (orig alloca ptr stored [ebp+0x24] in
    // both arms, reloaded per use, i=edi; R9 plain local
    // homed indices at [ebp-0x18] and i took the broadcast
    // slot instead, +33). No volatile reload this time.
    // B19R12: frame struct {idx; count} (R11 {count;
    // idx} seated count ebp-0x1c/bytes ebp-0x20, frame
    // +4; orig count ebp-0x14, idx ebp-0x18, bytes
    // ebp-0x1c), plain i (R11 register i spilled to
    // ebp-0x14 and edi cached time instead; orig i=edi,
    // time pushed from param slots) and register bytes
    // (orig bytes=ebx held across the loop, obj
    // reloaded it from its slot per iteration).
    // B19R14: register i paired with the {idx;count}
    // frame struct + register bytes (orig i=edi held
    // across the loop, bytes=ebx, time pushed from
    // param slots, obj +33); plain i (R12-R13) let
    // edi cache time and spilled i. Register i was
    // tried only in the {count;idx} frame shape.
    // B20R3: plain i, plain bytes kept (R2 plain bytes
    // inert 805 vs orig 772, +33; register i was the
    // remaining claimant spilling time/bytes -- plain
    // i in the {idx;count} frame shape is untried).
    // B20R4: frame struct declared before i (plain i/
    // plain bytes B20R3 inert +33; i-first decl in every
    // round may seat i/time claimants ahead of the frame
    // slots orig homes at ebp-0x14/0x18/0x1c).
    // B20R6: plain idx/count locals, frame struct
    // dropped (obj frame +4, extra zeroed slot at
    // ebp-0x14, i spilled while edi caches time vs
    // orig i=edi/bytes=ebx, obj +33; struct homes
    // may force the extra slot).
    unsigned int idx;
    unsigned int count;
    // B20R11F: register i in the plain-locals shape
    // (obj +33, 805 vs orig 772; orig i=edi held
    // across the send loop, bytes=ebx, self=esi,
    // time pushed from param slots -- register i
    // was only tried in frame-struct shapes, plain
    // i here lets edi cache time and spills i).
    register unsigned int i;
    // B20R10F: plain indices local, broadcast-slot
    // punn dropped (idx2 arm B20R10 inert +33; orig
    // indices ptr stored once in the dead broadcast
    // slot and loaded per use -- the punn may force
    // reload/CSE traffic a plain local homes in that
    // slot without).
    unsigned int *indices;
    bool flag;
    // B20R2: plain bytes, register i kept (R14 register
    // i inert +33, 805 vs orig 772; register bytes may
    // be the claimant spilling i/time -- plain bytes
    // should free EBX/EDI seating as orig).
    unsigned int bytes = (bits + 7) >> 3;
    flag = false;
    count = 0;
    if (broadcast == false) {
        indices = (unsigned int *)_alloca(4);
        // B20R5: separate idx local in the non-broadcast
        // arm (orig eax result tested/used directly, no
        // idx slot store -- ebp-0x18 is only the broadcast
        // scan counter; idx assignment forced a slot
        // store/reload pair, obj +33).
        // B20R10: separate idx2 local in this arm, in
        // the plain-locals shape (orig eax result used
        // directly, idx slot is only the broadcast scan
        // counter; shared idx forces a slot store/reload
        // pair, obj +33).
        unsigned int idx2 = Method004538A0(id, 1);
        if (idx2 == (unsigned int)-1 ||
            m_33c[idx2].m_cb0 == 1 || m_33c[idx2].m_cb0 == 2 ||
            m_33c[idx2].m_cb0 == 3)
            return 0;
        (indices)[0] = idx2;
        count = 1;
    } else {
        indices =
            (unsigned int *)_alloca(m_8 * 4);
        /* B20R27: broadcast scan as guarded do-while
           with split count increment, mirroring the
           matched SendList twin 0x4551a0 (obj 805 vs
           orig 772, +33; register/frame-struct/indices-
           punn/idx2 doses B19R6-B20R11 recorded, but this
           scan loop itself always stayed a for loop with
           fused count++ -- the twin's entry guard plus
           bottom ++idx test and split store/increment
           give the loop orig's branch layout and may
           drop the extra loop-head traffic; same
           iterations, bound re-read each test) */
        if (m_8) {
            idx = 0;
            do {
                if (m_33c[idx].m_0 &&
                    m_33c[idx].m_1.NotEqual(&id) &&
                    m_33c[idx].m_1.NotEqual(&g_004CAC3C)) {
                    (indices)[count] = idx;
                    count++;
                }
            } while (++idx < m_8);
        }
        if (count == 0)
            return 0;
    }
    // B19R9: punn + volatile reload dropped (orig single
    // store of the alloca pointer into the dead broadcast
    // slot [ebp+0x24], loaded per use; the reload added
    // a double store/load round-trip, +14). Plain local
    // should home in that slot on its own.
    for (i = 0; i < count; i++) {
        if (m_c10) {
            for (unsigned int j = 0; j < bytes; j++)
                m_3c4.m_18[(unsigned char)data[j]]++;
            m_3c4.m_420 += bytes;
        }
        /* B20R28: named remote pointer local per send-loop iteration (obj 805 vs orig 772, +33; register/frame-struct/indices-punn/idx2 and broadcast-scan do-while doses B19R6-B20R27 recorded, but every send/tail access still recomputes m_33c[indices[i]] with its index reload and 0xcb8-stride multiply across the Send calls -- one remote local formed once per iteration, as in the matched twins' remote locals, should drop that repeated addressing traffic; same remote system, same fields) */
        CRemote38 *remote = &m_33c[(indices)[i]];
        if (m_3c4.m_41c) {
            CBit38 bs(bytes);
            ((CHuff38 *)m_3c4.m_41c)->Encode(data, bytes, &bs);
            m_3c4.m_428 += (bs.m_0 + 7) >> 3;
            /* B20R30: Huffman-arm Send also recomputes
               the remote element through the pool array
               (obj 760 vs orig 772, -12; B20R28 remote
               local overshot +33 to -13 and B20R29
               recomputing only the else-arm Send gained
               just +1 -- the Huffman site still uses the
               cached remote, so restoring its index/
               0xcb8-stride addressing adds back the
               remaining traffic; same remote system) */
            m_33c[(indices)[i]].m_10.Send(bs.m_c, bs.m_0, prio, rel,
                              *(int *)&channel, 1, m_c0c, time);
        } else {
            bool useData =
                (unsigned char)a && flag == false && i + 1 == count;
            /* B20R29: else-arm Send recomputes the remote
               element through the pool array instead of
               the cached remote local (obj 759 vs orig
               772, -13; the B20R28 remote local overshot
               from +33 to -13, so orig keeps the cached
               element for only part of the loop -- restoring
               m_33c[indices[i]] addressing at this one Send
               site, while Huffman arm and m_780 tail keep
               remote, should add back the index/stride
               traffic; same remote system) */
            m_33c[(indices)[i]].m_10.Send(data, bits, prio, rel,
                              *(int *)&channel, useData == false,
                              m_c0c, time);
            if (useData)
                flag = true;
        }
        if (rel == 8 || rel == 9 || rel == 10) {
            remote->m_780 =
                Helper004A0D10((int)time, (int)(time >> 32), 1000, 0);
        }
    }
    return flag;
}

// ---- 0x004551a0 (SendList) ----
unsigned char CRak38::Method004551A0(char *data, char *data2,
                                     int bits, int prio, int rel,
                                     int channel, CId38 id,
                                     unsigned char broadcast,
                                     unsigned char flag, int extra,
                                     __int64 time)
{
    if (!data)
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
    if (!broadcast) {
        f.count = 0;
        f.usePlugin = 0;
        f.indices = (int *)_alloca(4);
        int idx = Method004538A0(id, 0);
        // B19R7: nested valid-target guard (orig separate
        // cmp/je to plugin check, indices[0]/count=1 only
        // on valid; single guard + state local was +10).
        if (idx != -1 && m_33c[idx].m_cb0 != 1 &&
            m_33c[idx].m_cb0 != 2 && m_33c[idx].m_cb0 != 3) {
            f.indices[0] = idx;
            f.count = 1;
        } else {
            if (!m_c28)
                return 0;
            f.usePlugin = 1;
            // B20R10F: count=1 in the plugin arm too
            // (obj -2; orig plugin arm jmps to the
            // shared count=1 store -- missing it left
            // count 0 and merged the arm tail).
            f.count = 1;
        }
    } else {
        f.count = 0;
        f.usePlugin = 0;
        f.indices = (int *)_alloca(m_8 * 4);
        // B20R11F: guarded do-while scan with the split
        // count++ back inside the conditional (R11 split
        // left it unconditional, obj -2; orig test m_8/
        // jbe return-0, xor edi, body-first rotation with
        // inc edi/cmp/jc tail and count inc only on a
        // stored index).
        if (m_8) {
            f.i = 0;
            do {
                if (m_33c[f.i].m_0 &&
                    m_33c[f.i].m_1.NotEqual(&id)) {
                    f.indices[f.count] = f.i;
                    f.count++;
                }
            } while (++f.i < m_8);
        }
        // B19R11: !count return inside the broadcast arm
        // (orig test count at arm end, xor al/jmp
        // epilogue; shared broadcast&&!count check after
        // the arms gave cmp forms + zero reg).
        if (!f.count)
            return 0;
    }
    // B19R4: scratch punns the dead broadcast param slot
    // (orig byte at ebp+0x6f, int at ebp+0x6c = broadcast;
    // local struct forms were -22 vs orig).
    CBit38 bs;
    for (f.i = 0; f.i < f.count; f.i++) {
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
        if (*(volatile unsigned char *)&flag) {
            *(unsigned char *)((char *)&broadcast + 3) = 0x28;
            bs.Write((char *)&broadcast + 3, 8, 1);
            *(int *)&broadcast = Helper0044E910();
            bs.Write((char *)&broadcast, 32, 1);
        }
        *(unsigned char *)((char *)&broadcast + 3) = 0x14;
        bs.Write((char *)&broadcast + 3, 8, 1);
        bs.Write2(data, 1);
        *(int *)&broadcast = bits;
        bs.WriteC((char *)&broadcast, 32, 1);
        if ((unsigned int)bits > 0) {
            bs.Write(data2, bits, 0);
        } else {
            bits = 0;
            bs.WriteC((char *)&bits, 32, 1);
        }
        if (f.usePlugin) {
            ((CPluginSend38 *)m_c28)->V00(bs.m_c, bs.m_0, prio, rel,
                                          channel, id);
        } else {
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
            V12(&bs, prio, rel, channel,
                m_33c[f.indices[f.i]].m_1, 0);
        }
    }
    return 1;
}

// ---- 0x004558c0 (send connection accepted) ----
void CRak38::Method004558C0(CRemote38 *remote, CBig4 *key,
                            unsigned char flag)
{
    // B19R12: plain self/remote aliases (R11 register
    // pair still seated this=esi with a spill slot,
    // remote=ebp, id=edi, frame +4, -8; orig this=ebp,
    // remote=edi, id=esi, no spill) and volatile name
    // pointer below (orig name kept in a stack slot and
    // reloaded; obj cached it in esi, forcing the this
    // spill).
    // B19R14: register self alone, remoteR plain
    // (orig this=ebp, remote=edi, id=esi, no spill,
    // obj -5); plain pair (R12-R13) and register
    // pair (R11) both seated this=esi with a spill.
    // Single register claimant is untried.
    // B20R2: register remoteR alone, self plain (R14
    // register self inert 565 vs orig 570, -5; orig
    // this=EBP/remote=EDI/id=ESI -- swapping the sole
    // register claimant to remote is untried).
    // B20R4: register self paired with register remoteR
    // in the plain-name shape (register pair B19R11 was
    // with volatile name, -8; plain name B20R3 inert -5;
    // orig this=ebp/remote=edi/id=esi, no spill).
    // B20R6: bs constructed before the self/remoteR
    // aliases (obj frame +4 with a this spill slot,
    // this=esi vs orig ebp=this/edi=remote/esi=id,
    // obj -8; alias-after-ctor seating is untried).
    CBit38 bs(0xf);
    register CRak38 *self = this;
    register CRemote38 *remoteR = remote;
    // B19R5: union scratch (R3 separate slots -15, R4
    // name-slot dose -11; orig c/x share one slot reused
    // by bs2, union should restore that slot sharing).
    union { int x; unsigned char c; unsigned short s; } u;
    // B19R9: no id pointer local (upstream writes
    // remoteSystem->playerId fields directly; orig
    // this=ebp, remote reloaded into edi, id ptr esi
    // formed after the first Write, name kept in a stack
    // slot; the early id local seated this=edi/remote=
    // ebp with a this spill, -9).
    /* B20R30: first packet-id byte in a named unsigned
       char temp instead of the union scratch (obj 566
       vs orig 570, -4; register/id/sysIdx/idx/len,
       key-copy granularity, name re-read, now-cache and
       idCopy doses recorded, but every Write byte always
       went through union u -- the matched twin 0x455b00
       writes its 0x20 id byte from a named padded-struct
       local; a named byte home adds its store/address
       traffic here; same byte written) */
    unsigned char pktId = 0x22;
    bs.Write((char *)&pktId, 8, 1);
    // B20R5: id pointer formed after the first Write
    // (orig lea esi,[edi+1] there, esi=&remote->m_1 held
    // through the lookup and SendImmediate arg; B19R9
    // removed only the early id local, late formation
    // in the register-pair shape is untried, obj -5).
    register CId38 *id = &remoteR->m_1;
    u.x = id->m_0;
    bs.Write((char *)&u.x, 32, 1);
    // B19R8: named ushort port temp (upstream templated
    // Write<unsigned short> by-value copy shape; R7 union
    // ushort member only gained +3 of the needed +11).
    // B20R10F: union scratch zeroed then ushort store
    // (int port B20R10 regressed -8 -> -10; orig xor
    // eax/mov ax,[edi+5]/dword store into the scratch
    // slot -- explicit zero + word store into u.x
    // should restore that sequence in the same slot).
    u.x = 0;
    *(unsigned short *)&u.x = id->m_4;
    bs.Write((char *)&u.x, 16, 1);
    /* B20R14: named unsigned short temp for the lookup
       result (obj -7; register-pair/id-placement/
       union-zero/name-punn doses recorded; the port
       write already uses a zero+word-store shape but
       this 16-bit index write still stores the full
       int result -- a ushort temp zero-extended into
       u.x mirrors the templated Write<unsigned short>
       copy and may restore the missing bytes; only
       the low 16 bits are written, so semantics hold) */
    {
        /* B20R29: named CId38 copy of *id for the lookup
           (obj 566 vs orig 570, -4; register/id/sysIdx/
           idx/len, key-copy granularity/memcpy/flag-merge/
           m_cb0-order, name re-read and now-cache doses
           oscillate -4/+3, but the by-value id argument
           was always formed straight from the id pointer
           -- caching the packed 6-byte element in a named
           local first adds its load/store traffic and may
           restore the missing bytes; same id passed) */
        CId38 idCopy = *id;
        unsigned short sysIdx =
            (unsigned short)self->Method004538A0(idCopy, 1);
        u.x = sysIdx;
    }
    bs.Write((char *)&u.x, 16, 1);
    u.x = g_004FC470;
    bs.Write((char *)&u.x, 32, 1);
    /* B20R16: idx as unsigned char local (obj 566
       vs orig 570; register-pair/id-placement/
       union-zero/sysIdx-temp/len-split/name-punn
       doses recorded -- int idx lets the %256
       result stay a full eax value with casts at
       both uses, while a byte local mirrors the
       upstream random-byte shape and may restore
       the movzx/byte-home traffic behind the -4;
       value is already mod 256, semantics hold) */
    unsigned char idx =
        (unsigned char)(Helper004A1E09() % 256);
    remoteR->m_cb4 = idx;
    // B19R7: bs2 constructed after the rand/index store,
    // before name/len (orig ctor at +0x104, EH state 1
    // after it; bs2-at-top was -11).
    CBit38 bs2;
    // B20R3: plain name, volatile dropped (R2 register
    // remoteR inert 565 vs orig 570, -5; volatile name
    // may pin an extra home store -- plain name should
    // free the seating toward orig this=EBP/remote=EDI).
    /* B20R26: name index re-read from remoteR->m_cb4
       instead of the idx local (obj 566 vs orig 570,
       -4; register/id/sysIdx/idx-width/len-split and
       key-copy granularity/memcpy/flag-merge/m_cb0-order
       doses B20R14-B20R25 oscillate -4/+3, but the name
       lookup always indexed by the cached idx -- the
       stored byte at m_cb4 was never re-read, and a
       movzx reload at disp32 0xcb4 vs movzx from the
       byte register is exactly the missing traffic;
       m_cb4 still holds idx, semantics identical) */
    char *name = g_004E4838[remoteR->m_cb4];
    // B19R3: unsigned char len (orig inc al / mov bl,al /
    // movzx edx,bl for Write2; R2 int len was wrong route).
    /* B20R15: len split into truncate-then-increment
       (obj -4; register-pair/id-placement/union-zero/
       sysIdx-temp/name-punn doses recorded -- the
       fused (uchar)(strlen+1) lets VC7.1 inc the full
       eax, while separate len++ on the byte local
       should restore orig inc al/mov bl,al and the
       missing bytes; wrap semantics identical mod 256) */
    unsigned char len = (unsigned char)strlen(name);
    len++;
    u.c = 0xc;
    bs2.Write((char *)&u.c, 8, 1);
    u.c = len;
    bs2.Write((char *)&u.c, 8, 1);
    bs2.Write2(name, len);
    // B20R11F: bs2 data pointer punned into the dead
    // name slot with bits in a register local (obj -7;
    // orig mov ecx,bs2.m_c / mov ebx,bs2.m_0 / mov
    // [name slot],ecx before GetTime, then push ebx and
    // reload data from the name slot -- the B19R4 bits-
    // in-name-slot shape loads both fields directly
    // after the call and merges that spill traffic).
    *(char **)&name = bs2.m_c;
    register int bs2bits = bs2.m_0;
    /* B20R27: send time cached in a named unsigned
       int local before the call (obj 566 vs orig 570,
       -4; register/id/sysIdx/idx/len doses and key-copy
       granularity/memcpy/flag-merge/m_cb0-order/name
       re-read B20R14-B20R26 oscillate -4/+3, but the
       GetTime result was always passed inline in the
       argument list -- a named now local held across
       the remaining argument evaluation may restore
       the missing store/reload traffic; same value,
       same widening to __int64) */
    __int64 now = Helper0044E910(); /* B20R28: now cached as __int64 instead of unsigned int (obj 566 vs orig 570, -4; register/id/sysIdx/idx/len doses, key-copy granularity/memcpy/flag-merge/m_cb0-order, name re-read and the unsigned-int now cache B20R14-B20R27 oscillate -4/+3, but the cache width itself was never varied -- widening at the cache point forces the sign/zero-extension pair and 8-byte store/reload of now across the remaining argument evaluation instead of a single dword push pair, restoring missing traffic; same time value passed) */
    self->Method00453AC0(*(char **)&name, bs2bits, 0, 8, 0, *id, 0, 0,
                   now);
    /* B20R24: flag store merged into the condition
       (obj 573 vs orig 570, +3; key-copy granularity/
       memcpy/dst-temp B20R17-B20R23 oscillate -4/+3 and
       register/id/sysIdx/idx/len doses are recorded --
       the separate assign-then-test of flag B18R13 was
       never reshaped; testing the assignment expression
       lets VC7.1 reuse the stored byte value instead of
       reloading/testing flag separately, dropping the
       extra ~3 bytes; same store, same branch) */
    if (remoteR->m_8ac = flag) {
        /* B20R17: key copy split into four explicit
           dword stores via a named dst pointer
           (obj 566 vs orig 570; register-pair/id
           placement/union-zero/sysIdx/idx/len-split
           doses recorded, the tail struct assignment
           was never reshaped).  The whole-struct copy
           lets VC7.1 use its optimized block-copy
           scheduling; explicit indexed dword stores
           mirror a fieldwise upstream copy and may
           restore the key reload/store traffic behind
           the -4.  Same 16 bytes copied. */
        /* B20R18: key copy as two 8-byte half-struct
           copies (whole-struct copy was 566 vs orig 570,
           four explicit dword stores B20R17 overshot to
           573; copy granularity was never tried between
           those extremes).  Half-struct assignment should
           land between the two schedules, restoring the
           key reload/store traffic for exactly the -3
           needed.  Same 16 bytes copied. */
        /* B20R20: dst temp eliminated, direct cast store
           (obj 573 vs orig 570, +3; whole-struct copy via
           the named dst pointer reloads remoteR/key --
           the direct form may drop that traffic) */
        /* B20R21: key copy as two direct 8-byte half
           copies, no dst temp (whole-struct direct copy
           B20R20 obj 566 vs orig 570, -4; four dword
           stores B20R17 and half copies via named dst
           B20R18 both overshot to 573 -- copy granularity
           direct at half width is the untried middle and
           may restore exactly the key reload/store
           traffic; same 16 bytes copied) */
        /* B20R22: key copy via memcpy (obj 573 vs orig 570, +3; whole-struct copy was -4, four dword stores and half-struct copies via named dst and direct both +3 -- memcpy intrinsic expansion is a different copy shape from struct assignment in VC7.1 and may land between those schedules, dropping the extra reload traffic; same 16 bytes copied) */
        /* B20R23: named keyDst temp for the memcpy destination (obj 566 vs orig 570, -4; whole-struct copy -4, dword/half copies +3, plain memcpy B20R22 back to -4 -- a named dst pointer was only tried with struct assignment B20R18, never with memcpy; forming/holding keyDst may restore the missing lea/reload traffic; same 16 bytes copied) */
        /* B20R25: m_cb0=7 store hoisted above the key memcpy (obj 573 vs orig 570, +3; key-copy granularity/memcpy/dst-temp and flag-merge B20R17-B20R24 oscillate -4/+3, but the tail statement ORDER was never swapped -- issuing the state store before the copy lets VC7.1 schedule it into the memcpy load shadow and drop a remoteR reload, trimming the +3; m_cb0 does not overlap the 16-byte key at m_89c, semantics identical) */
        remoteR->m_cb0 = 7;
        char *keyDst = remoteR->m_89c;
        memcpy(keyDst, key, sizeof(CBig4));
    }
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
void CRak38::Method00456240(CId38 id, unsigned char broadcast)
{
    // B19R7: v declared before bs (frame-slot steering;
    // bs-first 4-arm form was +5).
    struct { unsigned char m_0; char _pad[3]; } v;
    CBit38 bs(((m_c.m_0 + 7) >> 3) + 1);
    // B19R3: padded byte struct declared after bs and bs
    // fields passed directly per branch (orig duplicates
    // the Equal/GetTimeMS sequence per branch with a shared
    // arg tail; R2 bits/data locals let the branches merge
    // and were -44 vs orig).
    v.m_0 = 0x29;
    bs.Write((char *)&v, 8, 1);
    // B20R11F: volatile reload of m_c.m_0 for the
    // Write2 length (obj -9 = mov/add/sar recompute;
    // orig recomputes (m_c.m_0+7)>>3 after bs.Write
    // instead of CSE-ing the ctor-arg value across
    // the calls -- volatile read should force the
    // reload and restore the 9 bytes).
    bs.Write2(m_c.m_c, (*(volatile int *)&m_c.m_0 + 7) >> 3);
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
    if (broadcast) {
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
        unsigned char eq = id.Equal(&g_004CAC3C); // B20R13: orig Equal call, test al, then ebx/edi field loads, then jz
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
        {
            register int bsbits = bs.m_0;
            register char *bsdata = bs.m_c;
            unsigned int now = Helper0044E910();
            Method00453AC0(bsdata, bsbits, 0, 8, 0, id, eq, 0, now);
        }
        return; /* B20R15: explicit return ending the broadcast arm (obj 358 vs orig 367, -9 = one lea ecx,[bs] + call ~CBit38 dtor tail; the V12 arms already each carry their own dtor tail via explicit returns B19R14, but the broadcast arm falls through and shares the function-end dtor. Prior axes were eq type, load sequencing/register claimants, volatile reload and arm asymmetry; a broadcast-arm return is untried and should duplicate the dtor tail) */
    } else {
        // B19R12: volatile id copy in the eq arm (R11
        // plain idCopy + return still cross-jumped into
        // a shared push-1/push-0 tail, -44; orig
        // duplicates the whole V12 call per arm with
        // rotated registers, eq arm jmp to dtor tail).
        // Volatile copy traffic should break the suffix
        // identity and restore the duplicated call.
        if (id.Equal(&g_004CAC3C)) {
            // B20R10F: plain id in the eq V12 arm,
            // volatile copy only in the else arm
            // (symmetric volatile copies merged both
            // V12 calls; orig duplicates the whole
            // call per arm loading id from its slot).
            V12(&bs, 0, 8, 0, id, 1);
            return;
        } else {
            // B20R4: volatile id copy in the else arm too,
            // symmetric with eq arm (obj -9, arm tails
            // still cross-jumped; orig duplicates the
            // whole V12 call per arm).
            volatile CId38 idCopy = id;
            V12(&bs, 0, 8, 0, *(CId38 *)&idCopy, 0);
            // B19R14: explicit return in the else arm
            // too, symmetric with the eq arm (orig
            // duplicates the whole V12 call per arm,
            // each with its own dtor tail, obj -9);
            // fallthrough else (R12-R13) let VC share
            // the dtor/epilogue tail between arms.
            return;
        }
    }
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

// ---- 0x00457ca0 (Receive) ----
void *CRak38::Method00457CA0()
{
    // B19R7: goto drain loop, no r/offset locals (orig
    // jumps back to the queue drain after deallocate /
    // plugin-consume, plugin result tested in eax,
    // data+1 inline; R6 do-while packet=0 form was
    // +45, pre-R6 goto form was +4).
    // B19R12: plain self alias (R11 register self
    // seated this=edi, i/node/packet=esi; orig this=esi,
    // i/node/packet share edi) and plugin loop reuses
    // i below (orig load/test/jbe entry + reload/cmp/jb
    // bottom like the first loop; R9 fresh j gave
    // cmp/jae + jmp-back head, -10).
    CRak38 *self = this;
    /* B20R30: V10 emptiness test as ==0 compare form
       (obj 361 vs orig 362, -1; B20R28 gave Size() the
       cmp eax,0 form for exactly this missing byte but
       the entry V10 test always stayed !V10() test/je --
       cmp eax,0 is one byte wider; same branch) */
    if (self->V10() == 0)
        return 0;
    // B20R2: register i too (R14 register packet/node
    // inert 352 vs orig 362, -10; orig i/node/packet
    // share EDI -- i was the remaining plain claimant
    // taking a stack home).
    register unsigned int i;
    // B19R14: register packet/node (orig this=esi,
    // i/node/packet share edi, obj -10); plain
    // packet/node (R12-R13) took stack homes with
    // reloads at every use. Register pair claimant
    // class is untried in the plain-self shape.
    register void *packet;
    register void *node;
    // B19R8: upstream offset/pluginResult locals declared
    // at top (offset=1 before ShiftIncomingTimestamp,
    // plugin result in a named slot; inline forms -6).
    // B20R3: register pluginResult (R2 register i inert
    // 352 vs orig 362, -10; orig plugin result tested
    // in-register across the drain loop -- a register
    // claimant should restore the missing traffic).
    // B20R10: plain pluginResult/offset (obj -11;
    // register doses B20R2-R4 all inert -- orig both
    // are eax temporaries, the extra register claims
    // may starve i/packet/node of edi/ebx seating).
    int pluginResult;
    int offset;
    /* B20R22: named plugin temp in the first plugin loop (obj 350 vs orig 362, -12; register claimants, queue/list locals, Head-loop shape, second-loop temp inlining B20R20 and nested guard B20R21 all inert -- the first loop still uses the fully inline member-array expression, so a named plugin pointer local here is the untried asymmetry and may restore the missing load/call traffic) */
    /* B20R24: first plugin loop as guarded do-while
       (obj 351 vs orig 362, -11; register/queue/list
       claimants, Head-loop shape, plugin-temp placement,
       nested 0x28 guard and switch dispatch B20R2-B20R23
       all inert -- the first loop's for shape itself was
       never reshaped; an explicit entry guard plus
       bottom increment/test gives the loop its own
       branch targets and reload traffic, restoring part
       of the missing bytes; same iterations, bound
       re-read each test as before) */
    i = 0;
    if (i < self->m_3b8.m_4) {
        do {
            CPlugin38 *plugin = ((CPlugin38 **)self->m_3b8.m_0)[i];
            plugin->V03(self);
        } while (++i < self->m_3b8.m_4);
    }
    // B20R5: queue/list pointer locals (orig ebp=
    // &m_de8 formed once before the drain, ebx=&m_dd0
    // re-formed at the drain label; register doses on
    // i/packet/node/pluginResult/offset all inert -10,
    // the member-address claimants are untried).
    CQueue38 *queue = &self->m_de8;
drain:
    {
        register CList38 *list = &self->m_dd0;
        // B20R10F: Head before the loop, re-Head at
        // the bottom before Push, while(node) test
        // (while(true)+break B20R6 and plain
        // pluginResult B20R10 left obj -11; orig Head/
        // test/jz entry, bottom Head held in edi
        // across Push, test/jnz back -- this shape
        // should restore that traffic).
        node = list->Head();
        while (node) {
            // B19R9: separate queue-push temp so packet is
            // never address-taken (orig packet=edi after
            // Pop; &packet forced a stack home with reloads
            // at every use, -6).
            void *p = *(void **)node;
            list->Next();
            node = list->Head();
            queue->Push(&p);
        }
    }
    /* B20R28: Size()==0 compare form (obj 361 vs orig 362, -1; register/queue/list claimants, Head shape, nested guard, switch dispatch, do-while reshapes, named plugin temps and packet/pkt merge B20R2-B20R27 recorded, but the drain-exit emptiness test always stayed !Size() -- cmp eax,0 is one byte wider than test eax,eax and is exactly the missing byte; same branch) */
    if (queue->Size() == 0)
        return 0;
    /* B20R27: packet/pkt merged into one assignment
       expression (obj 361 vs orig 362, -1; register
       claimants, queue/list locals, Head shape, nested
       guard, switch dispatch, both do-while reshapes
       and named plugin temps B20R2-B20R26 recorded --
       the Pop result was always stored to packet then
       separately cast into pkt; merging the two stores
       into one expression changes the result's live
       range/scheduling at the drain exit and may
       restore the missing byte; same pointer) */
    CPacket38 *pkt = (CPacket38 *)(packet = queue->Pop());
    /* B20R21: nested-positive form of the 0x28 guard
       (obj 350 vs orig 362, -12; register claimants on
       i/packet/node/pluginResult, queue/list pointer
       locals, Head-loop shape and plugin-temp inlining
       B20R2-B20R20 all inert -- the flat && guard shape
       here was never reshaped; nesting gives each test
       its own branch target and may restore the missing
       test/branch traffic; semantics identical) */
    if ((unsigned int)pkt->m_8 >= 5) {
        /* B20R29: 0x28 packet byte read through an
           unsigned char view (obj 361 vs orig 362, -1;
           register/queue/list claimants, loop reshapes,
           Size()==0 and packet/pkt merge recorded, but
           the signed char m_10[0] load width was never
           varied -- an unsigned char deref changes the
           load/sign-extension shape at this one test and
           may restore the missing byte; 0x28 is positive,
           semantics identical) */
        if (*(unsigned char *)pkt->m_10 == 0x28) {
            offset = 1;
            self->Method00455DC0(pkt->m_10 + offset, pkt->m_2);
        }
    }
    if (pkt->m_10[0] == 0x15) {
        self->Method00450870(pkt->m_10, pkt->m_8, pkt->m_2);
        self->V15(packet);
        goto drain;
    }
    /* B20R25: second plugin loop as guarded do-while, mirroring the first loop's B20R24 reshape which gained +1 (obj 351 vs orig 362, -11; register/queue/list claimants, Head shape, plugin-temp placement, nested guard and switch dispatch all inert, and only the FIRST loop got the do-while treatment -- applying it here gives this loop its own entry guard and bottom increment/test branch targets plus bound reloads, restoring missing bytes; same iterations, goto drain exits unchanged) */
    i = 0;
    if (i < self->m_3b8.m_4) {
        do {
            /* B20R26: named plugin temp in the second loop,
               mirroring the first loop's B20R22 named temp
               (obj 361 vs orig 362, -1; register/queue/list
               claimants, Head shape, nested guard, switch
               dispatch and both do-while reshapes recorded,
               but the second loop still calls through the
               fully inline member-array expression after
               B20R20 inlining -- a named plugin pointer here
               is the untried symmetry and may restore the
               missing load/call byte; same plugin, same call) */
            CPlugin38 *plugin =
                ((CPlugin38 **)self->m_3b8.m_0)[i];
            pluginResult = plugin->V04(self, packet);
            switch (pluginResult) {
            case 0:
                self->V15(packet);
                goto drain;
            case 2:
                goto drain;
            }
        } while (++i < self->m_3b8.m_4);
    }
    return packet;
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

void CRak38::Method004583F0(CRemote38 *remote, char *packet)
{
    // B20R10F: register j declared at the top, bound
    // back to j < 16 below (j != 16 B20R10 regressed
    // -1 -> -51, unroll lost; top declaration is the
    // fresh axis for the lea esp pad byte).
    register unsigned int j = 0; /* B20R15: j initialized at declaration, for-init dropped below (obj -1, lea-esp pad short; register/signedness/bound/operand/indexing and random-placement doses inert -- an early xor eax,eax claimant for j at entry is untried and may shift frame/regalloc to restore the pad byte) */
    CSub4522A0 keyObj;
    /* B20R18: res/in declaration order swapped (obj 1023
       vs orig 1024, lea-esp pad short; placement of j,
       random, buf and id and all j bound/operand/register
       and dtor-shape doses inert, but in/res slot order
       never tried).  Both are 0x20 locals, so frame size
       is unchanged, yet every disp8/disp32 encoding for
       the early in copy/memcmp and the late res memcpy
       shifts by 0x20, which may restore the missing
       pad byte in frame setup/addressing. */
    CBig8E res;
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
    int id;
    if (remote->m_cb0 != 4)
        return;
    /* B20R23: in copy via memcpy instead of struct assignment (obj 1020 vs orig 1024, -4; guard layouts/declaration placement/j-loop and res-copy B20R22 doses recorded, the in copy shape was never reshaped -- memcpy intrinsic expansion for the 32-byte packet copy may schedule differently from struct assignment and restore the missing bytes; same 32 bytes copied) */
    memcpy(&in, packet + 0x19, sizeof(in));
    id = *(int *)(packet + 0x15);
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
    if (m_d95 == 1 && !m_d94) if (
        (id != m_d70 || memcmp(&in, m_d74, sizeof(in)) != 0)) {
        CPacket38 *p = (CPacket38 *)Helper0044FD50(1);
        p->m_10[0] = 0x23;
        p->m_c = 8;
        p->m_2 = remote->m_1;
        p->m_0 = (unsigned short)Method004538A0(remote->m_1, 1);
        void *node = m_dd0.Alloc();
        *(void **)node = p;
        m_dd0.Push(node);
        remote->m_cb0 = 2;
        return;
    }
    // B19R6: upstream random loop with number local +
    // memcpy, and r zeroed at declaration via memset
    // (R5 late explicit zeroing hurt -16 -> -33; upstream
    // memset(message)+memcpy(random) shape should restore
    // the R4 size and add the number-local traffic).
    // B19R7: direct dword store per rand call (orig
    // mov [esp+esi+0x18],eax / add esi,4 / cmp/jl;
    // number local + memcpy was -1).
    for (int i = 0; i < 0x14; i += 4)
        *(unsigned int *)((char *)random + i) = Helper0045AF90();
    memset(&r, 0, sizeof(r));
    /* B20R24: r payload filled by one 20-byte memcpy
       from random (obj 1020 vs orig 1024, -4; guard
       layouts, declaration placement, j-loop shape and
       in/res copy shapes B20R20-B20R23 recorded -- the
       five explicit r.m[i]=random[i] stores were never
       reshaped; memcpy intrinsic expansion for 20 bytes
       schedules its load/store pairs differently from
       five indexed stores and may restore the missing
       bytes; same 20 bytes, upper limbs stay zeroed) */
    memcpy(&r, random, 5 * sizeof(unsigned int));
    keyObj.Clear();
    /* B20R25: keyObj tail limbs zeroed by one 28-byte memset (obj 1020 vs orig 1024, -4; in/res/r copy shapes B20R22-B20R24 and guard/declaration/j-loop axes recorded, but the seven explicit ((int*)&keyObj)[1..7]=0 stores were never reshaped -- memset intrinsic expansion for 28 bytes schedules its zero stores differently from seven indexed stores and may restore the missing bytes; same 28 bytes zeroed, limb 0 still takes id) */
    *(int *)&keyObj = id;
    memset((char *)&keyObj + 4, 0, 7 * sizeof(int));
    memcpy((char *)&keyObj + 0x20, &in, sizeof(CBig8));
    Func00457200((CBig8 *)((char *)&keyObj + 0x20),
                 (CBig8 *)((char *)&keyObj + 0x40));
    Func00453EF0((CBig8 *)((char *)&keyObj + 0x20),
                 (CBig8 *)((char *)&keyObj + 0x60));
    keyObj.Method00457F90((CBig8 *)&r, (CBig8 *)&res);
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
    for (; j < 16; j++) // B20R10F: j<16, decl at top
        remote->m_89c[j] = packet[j + 1] ^ ((char *)random)[j]; // B20R11F: indexing dest + packet-first (obj -1, lea-esp pad short; pointer-dest operand/register/bound doses inert, indexing form untried)
    remote->m_8ac = 1;
    packet++;
    // B18R15: named payload dwords loaded in orig order
    // (eax,ecx,edx,[ebx+0xc],[ebx+0x10]), stores 1,5,17,0,9,13.
    int pay0 = *(int *)packet;
    int pay4 = *(int *)(packet + 4);
    int pay8 = *(int *)(packet + 8);
    *(int *)(buf + 1) = pay0;
    int pay12 = *(int *)(packet + 12);
    *(int *)(buf + 5) = pay4;
    int pay16 = *(int *)(packet + 16);
    *(int *)(buf + 17) = pay16;
    buf[0] = 0x10;
    *(int *)(buf + 9) = pay8;
    *(int *)(buf + 13) = pay12;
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
    {
        struct CHalf8 { unsigned int m[4]; };
        ((CHalf8 *)(buf + 0x15))[0] = ((CHalf8 *)&res)[0];
        ((CHalf8 *)(buf + 0x15))[1] = ((CHalf8 *)&res)[1];
    }
    Method00453AC0(buf, 0x1a8, 0, 6, 0, remote->m_1, 0, 0,
                   (unsigned int)Helper0044E910());
}
