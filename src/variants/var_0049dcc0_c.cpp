// Variant sweep family A gen-2 (statement order / temp
// placement) for 0x0049dcc0 ?Wrap@CUnk0049DCC0@@QAEHM@Z,
// batch 20 round 8.  Standalone TU; -DVARIANT=0..11.
// Round 7 fitness: family A V1-V3 int-tmp single-claimant
// forms best (diffbytes=2, only copy-1 register byte:
// eax vs orig edx; copies 2/3 edx, mov eax,1 split into
// copy 3, retval zero in esi).  Gen-2 micro-permutes
// around those forms only: copy-1 tmp declaration point,
// barrier placement, retval/flag statement order, and
// self-pointer introduction point.  No round-7 variant
// repeated verbatim except V0 (current source verbatim,
// union tmp form from src/smallfuncs25_49dcc0.cpp).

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

#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT == 0
// V0: current source verbatim (union tmp form).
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
// V1: single tmp declared at entry before flag/self/retval.
int CUnk0049DCC0::Wrap(volatile float t)
{
    register int tmp;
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
// V2: single tmp declared between flag init and self alias.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register int tmp;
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
#elif VARIANT == 3
// V3: single tmp declared inside flag branch before t-scale (live across Method call).
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        register int tmp;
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
#elif VARIANT == 4
// V4: no self alias, single tmp in copy arm.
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
            register int tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&m_86;
            *(int *)&m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&m_8a;
            *(int *)&m_3e = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&m_8e;
            retval = 1;
            *(int *)&m_42 = tmp;
        } else {
            float r = 1.0f / (d / t);
            m_3a = (m_86 - m_3a) * r + m_3a;
            m_3e = (m_8a - m_3e) * r + m_3e;
            m_42 = (m_8e - m_42) * r + m_42;
        }
    }
    return retval;
}
#elif VARIANT == 5
// V5: no self alias, single tmp declared at entry before flag.
int CUnk0049DCC0::Wrap(volatile float t)
{
    register int tmp;
    unsigned char flag = m_96;
    register int retval = 0;
    if (flag & 1) {
        t *= m_98;
        float d = Method0049D8D0();
        if (t >= d) {
            flag &= ~1;
            m_96 = flag;
            _ReadWriteBarrier();
            tmp = *(int *)&m_86;
            *(int *)&m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&m_8a;
            *(int *)&m_3e = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&m_8e;
            retval = 1;
            *(int *)&m_42 = tmp;
        } else {
            float r = 1.0f / (d / t);
            m_3a = (m_86 - m_3a) * r + m_3a;
            m_3e = (m_8a - m_3e) * r + m_3e;
            m_42 = (m_8e - m_42) * r + m_42;
        }
    }
    return retval;
}
#elif VARIANT == 6
// V6: single tmp, no barrier before copy 1 (barriers only between copies).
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
#elif VARIANT == 7
// V7: single tmp, extra barrier between flag clear and flag store.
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
            _ReadWriteBarrier();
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
#elif VARIANT == 8
// V8: single tmp, barrier between copy-3 load and retval=1.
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
            _ReadWriteBarrier();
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
// V9: retval declared before flag, single tmp in copy arm.
int CUnk0049DCC0::Wrap(volatile float t)
{
    register int retval = 0;
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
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
#elif VARIANT == 10
// V10: self alias introduced after retval (flag/retval/self), single tmp.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register int retval = 0;
    register CUnk0049DCC0 *self = this;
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
#elif VARIANT == 11
// V11: retval=1 first statement of copy arm (before flag clear), single tmp.
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        if (t >= d) {
            retval = 1;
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
#endif
