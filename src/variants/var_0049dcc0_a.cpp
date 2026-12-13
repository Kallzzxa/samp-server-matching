// Variant sweep family A (statement order / temp placement)
// for 0x0049dcc0 ?Wrap@CUnk0049DCC0@@QAEHM@Z.
// Orig 166B: copies m_86->m_3a, m_8a->m_3e, m_8e->m_42 all
// through EDX, mov eax,1 between third load and store,
// retval zero in ESI. Current source colours copy 1's tmp
// EAX (copies 2/3 already EDX). Round 6 float/int union tmp
// overshot 178 vs 166 (fld/fstp) -- not repeated here; all
// variants use int dword copies. VARIANT=0 is the current
// src/smallfuncs25_49dcc0.cpp Wrap verbatim (body only).

extern "C" double sqrt(double v);
extern "C" void _ReadWriteBarrier(void);
#ifdef _MSC_VER
#pragma intrinsic(_ReadWriteBarrier)
#else
#define __declspec(x)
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
    __declspec(noinline) float Method0049D8D0();
    int Wrap(volatile float t);
};
#pragma pack()

float CUnk0049DCC0::Method0049D8D0()
{
    return (float)sqrt((m_3a - m_86) * (m_3a - m_86) +
                       (m_3e - m_8a) * (m_3e - m_8a) +
                       (m_42 - m_8e) * (m_42 - m_8e));
}

#if VARIANT == 0
// Current source verbatim.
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
// Single int tmp for all three copies (no tmp3 claimant);
// retval=1 still split into the third copy.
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
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}
#elif VARIANT == 2
// tmp/tmp3 declared at function entry, before flag/self/
// retval claimants; assignments unchanged in the copy arm.
int CUnk0049DCC0::Wrap(volatile float t)
{
    register int tmp;
    int tmp3;
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp;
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
#elif VARIANT == 3
// No self alias: member access through this directly.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register int retval = 0;
    if (flag & 1) {
        t *= m_98;
        float d = Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            m_96 = flag;
            int tmp3;
            _ReadWriteBarrier();
            register int tmp;
            tmp = *(int *)&m_86;
            *(int *)&m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&m_8a;
            *(int *)&m_3e = tmp;
            _ReadWriteBarrier();
            tmp3 = *(int *)&m_8e;
            retval = 1;
            *(int *)&m_42 = tmp3;
        } else {
            float r = 1.0f / (d / t);
            m_3a = (m_86 - m_3a) * r + m_3a;
            m_3e = (m_8a - m_3e) * r + m_3e;
            m_42 = (m_8e - m_42) * r + m_42;
        }
    }
    return retval;
}
#elif VARIANT == 4
// retval claimed before the branch, self alias created
// late inside the flag branch.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register int retval = 0;
    if (flag & 1) {
        register CUnk0049DCC0 *self = this;
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            int tmp3;
            _ReadWriteBarrier();
            register int tmp;
            tmp = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp;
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
#elif VARIANT == 5
// Float work reordered: Method call before t scaling
// (independent; d does not depend on t).
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        float d = self->Method0049D8D0();
        t *= self->m_98;
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            int tmp3;
            _ReadWriteBarrier();
            register int tmp;
            tmp = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp;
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
#elif VARIANT == 6
// Flag clear+store merged into one expression so flag
// (DL) dies at the store, before copy 1's tmp is born.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            self->m_96 = flag & ~1;
            int tmp3;
            _ReadWriteBarrier();
            register int tmp;
            tmp = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp;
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
#elif VARIANT == 7
// retval=1 assigned before the flag store, so EAX is
// claimed by the 1 across all three copies (scheduler
// may still sink mov eax,1 to orig's slot).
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
            retval = 1;
            self->m_96 = flag;
            int tmp3;
            _ReadWriteBarrier();
            register int tmp;
            tmp = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp;
            _ReadWriteBarrier();
            tmp3 = *(int *)&self->m_8e;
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
#elif VARIANT == 8
// retval=1 moved one copy earlier: between copy 2's
// store and copy 3's load.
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
            register int tmp;
            tmp = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp;
            _ReadWriteBarrier();
            retval = 1;
            tmp3 = *(int *)&self->m_8e;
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
#elif VARIANT == 9
// All three loads first into distinct tmps, then all
// three stores; retval=1 just before the third store.
// Overlapping live ranges force distinct colouring and
// the scheduler may re-interleave into orig order.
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
            _ReadWriteBarrier();
            register int tmp1 = *(int *)&self->m_86;
            register int tmp2 = *(int *)&self->m_8a;
            register int tmp3 = *(int *)&self->m_8e;
            *(int *)&self->m_3a = tmp1;
            *(int *)&self->m_3e = tmp2;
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
#elif VARIANT == 10
// Chained assignment copies (store = tmp = load),
// barriers dropped.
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
            register int tmp;
            *(int *)&self->m_3a = tmp = *(int *)&self->m_86;
            *(int *)&self->m_3e = tmp = *(int *)&self->m_8a;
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
#elif VARIANT == 11
// Early return 1 after the copies (orig copy arm has
// its own epilogue), tmps declared at entry, plain
// retval zero home for the other paths.
int CUnk0049DCC0::Wrap(volatile float t)
{
    register int tmp;
    int tmp3;
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            self->m_96 = flag;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_86;
            *(int *)&self->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&self->m_8a;
            *(int *)&self->m_3e = tmp;
            _ReadWriteBarrier();
            tmp3 = *(int *)&self->m_8e;
            *(int *)&self->m_42 = tmp3;
            return 1;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}
#endif
