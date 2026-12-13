// Variant sweep family B gen-2 (expression form/type/cast)
// for 0x0049dcc0 ?Wrap@CUnk0049DCC0@@QAEHM@Z,
// batch 20 round 8.  Standalone TU; select with
// -DVARIANT=0..11.  VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Round 7 family A V1-V3 (int-tmp, single claimant)
// reached diffbytes=2: sole diff copy-1 register byte
// (eax vs orig edx).  V1-V11 below are all built on
// the A-V1 single-tmp shape (one tmp for all three
// copies, retval=1 split into copy 3) and vary only
// type/cast/expression form around it -- in
// particular unsigned/long tmp here use the single
// claimant, unlike round-7 B V7/V8 (tmp+tmp3 pair).
// No float tmp anywhere (fld/fstp overshoot known);
// the union variant touches only the int member.
// VARIANT=0 is the current src/smallfuncs25_49dcc0.cpp
// Wrap verbatim (body only).

extern "C" double sqrt(double v);
extern "C" void _ReadWriteBarrier(void);
#ifdef _MSC_VER
#pragma intrinsic(_ReadWriteBarrier)
#define VAR_NOINLINE __declspec(noinline)
#else
#define VAR_NOINLINE
#endif

#pragma pack(1)
struct CUnk0049DCC0 {
    char _pad[0x3a];
    float m_3a;
    float m_3e;
    float m_42;
    char _pad2[0x86 - 0x46];
    float m_86;
    float m_8a;
    float m_8e;
    char _pad3[0x96 - 0x92];
    volatile unsigned char m_96;
    char _pad4[1];
    float m_98;
    VAR_NOINLINE float Method0049D8D0();
    int Wrap(volatile float t);
};
#pragma pack()

float CUnk0049DCC0::Method0049D8D0()
{
    return (float)sqrt((m_3a - m_86) * (m_3a - m_86) +
                       (m_3e - m_8a) * (m_3e - m_8a) +
                       (m_42 - m_8e) * (m_42 - m_8e));
}

#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT == 0
// V0: current source verbatim (union tmp f-side + tmp3).
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            int tmp3;
            _ReadWriteBarrier();
            register union { float f; int i; } tmp;
            tmp.f = self->m_86;
            *(int *)&self->m_3a = tmp.i;
            _ReadWriteBarrier();
            tmp.f = self->m_8a;
            *(int *)&self->m_3e = tmp.i;
            _ReadWriteBarrier();
            tmp3 = *(int *)&self->m_8e;
            retval = 1;
            *(int *)&self->m_42 = tmp3;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT == 1
// V1: single unsigned int tmp, unsigned int* casts both sides.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            register unsigned int tmp;
            _ReadWriteBarrier();
            tmp = *(unsigned int *)&self->m_86;
            *(unsigned int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(unsigned int *)&self->m_8a;
            *(unsigned int *)&self->m_3e = tmp;
            _ReadWriteBarrier();
            tmp = *(unsigned int *)&self->m_8e;
            retval = 1;
            *(unsigned int *)&self->m_42 = tmp;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT == 2
// V2: single long tmp, long* casts both sides.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            register long tmp;
            _ReadWriteBarrier();
            tmp = *(long *)&self->m_86;
            *(long *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(long *)&self->m_8a;
            *(long *)&self->m_3e = tmp;
            _ReadWriteBarrier();
            tmp = *(long *)&self->m_8e;
            retval = 1;
            *(long *)&self->m_42 = tmp;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT == 3
// V3: single unsigned long tmp, unsigned long* casts.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            register unsigned long tmp;
            _ReadWriteBarrier();
            tmp = *(unsigned long *)&self->m_86;
            *(unsigned long *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(unsigned long *)&self->m_8a;
            *(unsigned long *)&self->m_3e = tmp;
            _ReadWriteBarrier();
            tmp = *(unsigned long *)&self->m_8e;
            retval = 1;
            *(unsigned long *)&self->m_42 = tmp;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT == 4
// V4: single union tmp, int member only (tmp.i both sides).
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            register union { float f; int i; } tmp;
            _ReadWriteBarrier();
            tmp.i = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp.i;
            _ReadWriteBarrier();
            tmp.i = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp.i;
            _ReadWriteBarrier();
            tmp.i = *(int *)&self->m_8e;
            retval = 1;
            *(int *)&self->m_42 = tmp.i;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT == 5
// V5: single int tmp via memcpy-style (int*)(void*)& casts.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            register int tmp;
            _ReadWriteBarrier();
            tmp = *(int *)(void *)&self->m_86;
            *(int *)(void *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)(void *)&self->m_8a;
            *(int *)(void *)&self->m_3e = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)(void *)&self->m_8e;
            retval = 1;
            *(int *)(void *)&self->m_42 = tmp;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT == 6
// V6: single int tmp via reinterpret_cast<int&> field refs.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            register int tmp;
            _ReadWriteBarrier();
            tmp = reinterpret_cast<int &>(self->m_86);
            reinterpret_cast<int &>(self->m_3a) = tmp;
            _ReadWriteBarrier();
            tmp = reinterpret_cast<int &>(self->m_8a);
            reinterpret_cast<int &>(self->m_3e) = tmp;
            _ReadWriteBarrier();
            tmp = reinterpret_cast<int &>(self->m_8e);
            retval = 1;
            reinterpret_cast<int &>(self->m_42) = tmp;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT == 7
// V7: int flag (widened load, cast back on store), single int tmp.
int CUnk0049DCC0::Wrap(volatile float t)
{
    int flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = (unsigned char)flag;
            register int tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8e;
            retval = 1;
            *(int *)&self->m_42 = tmp;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT == 8
// V8: bool flag claimant; clear re-reads m_96, single int tmp.
int CUnk0049DCC0::Wrap(volatile float t)
{
    bool flag = (m_96 & 1) != 0;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            self->m_96 = (unsigned char)(self->m_96 & ~1);
            register int tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8e;
            retval = 1;
            *(int *)&self->m_42 = tmp;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT == 9
// V9: unsigned int retval claimant, cast on return, single int tmp.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register unsigned int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            register int tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8e;
            retval = 1u;
            *(int *)&self->m_42 = tmp;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return (int)retval;
}

#elif VARIANT == 10
// V10: negated comparison !(t < d), single int tmp.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (!(t < d)) {
            flag &= ~1;
            self->m_96 = flag;
            register int tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8e;
            retval = 1;
            *(int *)&self->m_42 = tmp;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT == 11
// V11: r = t / d direct (no reciprocal-of-quotient), single int tmp.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            register int tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8e;
            retval = 1;
            *(int *)&self->m_42 = tmp;
        } else {
            float r = t / d;
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#endif
