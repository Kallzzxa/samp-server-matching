// Variant sweep family B (expression-form permutations)
// for 0x0049dcc0 ?Wrap@CUnk0049DCC0@@QAEHM@Z,
// batch 20 round 7.  Standalone TU; select with
// -DVARIANT=0..11.  VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Baseline is the 166B int-tmp-copy form (orig 166B,
// sole diff: copy 1 through eax, orig edx; copies 2/3
// already edx, mov eax,1 split into copy 3).  The
// round-6 float/int union tmp overshot to 178B
// (fld/fstp) and is deliberately NOT used here.
// Method0049D8D0 is defined in-TU (noinline) exactly
// as in src/smallfuncs25_49dcc0.cpp: orig keeps this
// in ecx across the call, which only happens with the
// callee body visible.  sqrt stays extern.

extern "C" double sqrt(double v);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

#if defined(_MSC_VER)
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


#if VARIANT==0
// V0: verbatim 166B int-tmp form (union tmp reverted)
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

#elif VARIANT==1
// V1: copy arm via this-> instead of self->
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
            this->m_96 = flag;
            int tmp3;
            _ReadWriteBarrier();
            register int tmp;
            tmp = *(int *)&this->m_86;
            *(int *)&this->m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&this->m_8a;
            *(int *)&this->m_3e = tmp;
            _ReadWriteBarrier();
            tmp3 = *(int *)&this->m_8e;
            retval = 1;
            *(int *)&this->m_42 = tmp3;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT==2
// V2: copy arm via (*this). instead of self->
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
            (*this).m_96 = flag;
            int tmp3;
            _ReadWriteBarrier();
            register int tmp;
            tmp = *(int *)&(*this).m_86;
            *(int *)&(*this).m_3a = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)&(*this).m_8a;
            *(int *)&(*this).m_3e = tmp;
            _ReadWriteBarrier();
            tmp3 = *(int *)&(*this).m_8e;
            retval = 1;
            *(int *)&(*this).m_42 = tmp3;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT==3
// V3: copy arm via char* base pointer temp + offsets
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
            char *base = (char *)self;
            tmp = *(int *)(base + 0x86);
            *(int *)(base + 0x3a) = tmp;
            _ReadWriteBarrier();
            tmp = *(int *)(base + 0x8a);
            *(int *)(base + 0x3e) = tmp;
            _ReadWriteBarrier();
            tmp3 = *(int *)(base + 0x8e);
            retval = 1;
            *(int *)(base + 0x42) = tmp3;
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT==4
// V4: chained assignment copies (store = tmp = load)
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
            *(int *)&self->m_3a = tmp = *(int *)&self->m_86;
            _ReadWriteBarrier();
            *(int *)&self->m_3e = tmp = *(int *)&self->m_8a;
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

#elif VARIANT==5
// V5: comma-operator sequenced copies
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
            (tmp = *(int *)&self->m_86, *(int *)&self->m_3a = tmp,
             _ReadWriteBarrier());
            (tmp = *(int *)&self->m_8a, *(int *)&self->m_3e = tmp,
             _ReadWriteBarrier());
            (tmp3 = *(int *)&self->m_8e, retval = 1,
             *(int *)&self->m_42 = tmp3);
        } else {
            float r = 1.0f / (d / t);
            self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a;
            self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e;
            self->m_42 = (self->m_8e - self->m_42) * r + self->m_42;
        }
    }
    return retval;
}

#elif VARIANT==6
// V6: ternary arms with comma expressions vs if/else
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t *= self->m_98;
        float d = self->Method0049D8D0();
        int tmp3;
        register int tmp;
        float r;
        retval = (t >= d)
            ? (flag &= ~1, self->m_96 = flag,
               _ReadWriteBarrier(),
               tmp = *(int *)&self->m_86,
               *(int *)&self->m_3a = tmp,
               _ReadWriteBarrier(),
               tmp = *(int *)&self->m_8a,
               *(int *)&self->m_3e = tmp,
               _ReadWriteBarrier(),
               tmp3 = *(int *)&self->m_8e, retval = 1,
               *(int *)&self->m_42 = tmp3, 1)
            : (r = 1.0f / (d / t),
               self->m_3a = (self->m_86 - self->m_3a) * r + self->m_3a,
               self->m_3e = (self->m_8a - self->m_3e) * r + self->m_3e,
               self->m_42 = (self->m_8e - self->m_42) * r + self->m_42,
               retval);
    }
    return retval;
}

#elif VARIANT==7
// V7: unsigned int tmp/tmp3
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
            unsigned int tmp3;
            _ReadWriteBarrier();
            register unsigned int tmp;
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

#elif VARIANT==8
// V8: long tmp/tmp3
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
            long tmp3;
            _ReadWriteBarrier();
            register long tmp;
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

#elif VARIANT==9
// V9: int& reference alias for copy-1 destination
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
            int &dst = *(int *)&self->m_3a;
            tmp = *(int *)&self->m_86;
            dst = tmp;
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

#elif VARIANT==10
// V10: explicit (float) casts on t-scale, r and lerp stores
int CUnk0049DCC0::Wrap(volatile float t)
{
    unsigned char flag = m_96;
    register CUnk0049DCC0 *self = this;
    register int retval = 0;
    if (flag & 1) {
        t = (float)(t * self->m_98);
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
            float r = (float)(1.0f / (float)(d / t));
            self->m_3a = (float)((self->m_86 - self->m_3a) * r + self->m_3a);
            self->m_3e = (float)((self->m_8a - self->m_3e) * r + self->m_3e);
            self->m_42 = (float)((self->m_8e - self->m_42) * r + self->m_42);
        }
    }
    return retval;
}

#elif VARIANT==11
// V11: decl-init tmp with copy-1 load (int tmp = load)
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
            register int tmp = *(int *)&self->m_86;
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

#endif
