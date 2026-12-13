// Variant sweep family A (statement order / temp placement)
// for 0x00451fd0
// ?Method00451FD0@CRak38@@QAEEPADHUCId38@@@Z.
// Orig 404B, obj 404B; only non-reloc diff is data's
// register colour: orig edi=data (push edi, cmp [edi],0x28),
// obj ebx=data. All other homes already match orig:
// esi=this (then esi+=0x80c, esi=buf), bl=idx then
// bl=onStack, edi=fn. Variants permute declaration /
// statement order of the entry claimants (dataR/self/idx/
// onStack/fn), the bs ctor argument, rpc store placement
// vs the '(' test, and rpc/bs declaration order, hunting
// edi=data without disturbing the matched homes.
// VARIANT=0 is the current src/smallfuncs38.cpp body
// verbatim (statements only). Dummies copied from
// smallfuncs38.cpp: CId38 pack(1) 6B, CBit38 0x114B
// (m_0/m_8), CSub460A60 at CRak38+0x80c, CRpc38 pack(1)
// with trailing pad dword.

extern "C" void *_alloca(unsigned int size);
#ifdef _MSC_VER
#pragma intrinsic(_alloca)
#endif
extern void *Helper004A12F1(unsigned int n);   // operator new
extern void Helper004A1368(void *p);           // operator delete/free

#pragma pack(push, 1)
struct CId38 {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CBit38 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    unsigned char m_10;
    char _pad[0x114 - 0x11];
    CBit38(char *data, int len, unsigned char copy);
    ~CBit38();
    unsigned char Read(unsigned short *out, int bits, int a);
    unsigned char ReadC(int *out, int bits, int a); // 0x0044db30
    void IgnoreBits(int bits);                      // 0x0044dd00
};

struct CSub460A60 {
    char _pad[0x400];
    unsigned char Method00460AC0(int a);
    void *Method00460AB0(int a);
};

struct CRak38 {
    char _pad[0x80c];
    CSub460A60 m_80c;
    unsigned char Method00451FD0(char *data, int len, CId38 id);
};

#pragma pack(push, 1)
struct CRpc38 {
    void *m_0;
    int m_4;
    CId38 m_8;
    void *m_e;
    int m_12;
};
#pragma pack(pop)

struct CRpcFn38 {
    void *m_0;
    void (*m_4)(CRpc38 *);
};

#if VARIANT == 0
// Current source verbatim.
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register char *dataR = data;
    register CRak38 *self = this;
    register unsigned char idx;
    int diff;
    char *buf;
    unsigned char onStack;
    CRpc38 rpc;
    CBit38 bs(data, len, 0);
    rpc.m_e = self;
    rpc.m_8 = id;
    bs.IgnoreBits(8);
    if (dataR[0] == '(')
        bs.IgnoreBits(0x28);
    bs.Read((unsigned short *)&len, 8, 1);
    idx = self->m_80c.Method00460AC0(len);
    *(unsigned char *)&data = idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        struct CRpcFn38 { void *m_0; void (*m_4)(CRpc38 *); };
        CRpcFn38 *fn;
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                goto success;
            }
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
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
#elif VARIANT == 1
// idx (bl claimant) declared before dataR/self, so the
// byte register claims ebx ahead of data.
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register unsigned char idx;
    register char *dataR = data;
    register CRak38 *self = this;
    int diff;
    char *buf;
    unsigned char onStack;
    CRpc38 rpc;
    CBit38 bs(data, len, 0);
    rpc.m_e = self;
    rpc.m_8 = id;
    bs.IgnoreBits(8);
    if (dataR[0] == '(')
        bs.IgnoreBits(0x28);
    bs.Read((unsigned short *)&len, 8, 1);
    idx = self->m_80c.Method00460AC0(len);
    *(unsigned char *)&data = idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        CRpcFn38 *fn;
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                goto success;
            }
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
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
#elif VARIANT == 2
// dataR claimed last of the entry trio:
// self, idx, then dataR.
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register CRak38 *self = this;
    register unsigned char idx;
    register char *dataR = data;
    int diff;
    char *buf;
    unsigned char onStack;
    CRpc38 rpc;
    CBit38 bs(data, len, 0);
    rpc.m_e = self;
    rpc.m_8 = id;
    bs.IgnoreBits(8);
    if (dataR[0] == '(')
        bs.IgnoreBits(0x28);
    bs.Read((unsigned short *)&len, 8, 1);
    idx = self->m_80c.Method00460AC0(len);
    *(unsigned char *)&data = idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        CRpcFn38 *fn;
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                goto success;
            }
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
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
#elif VARIANT == 3
// dataR declared at entry but assigned only after
// the bs ctor, shortening/late-seating its live range.
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register char *dataR;
    register CRak38 *self = this;
    register unsigned char idx;
    int diff;
    char *buf;
    unsigned char onStack;
    CRpc38 rpc;
    CBit38 bs(data, len, 0);
    dataR = data;
    rpc.m_e = self;
    rpc.m_8 = id;
    bs.IgnoreBits(8);
    if (dataR[0] == '(')
        bs.IgnoreBits(0x28);
    bs.Read((unsigned short *)&len, 8, 1);
    idx = self->m_80c.Method00460AC0(len);
    *(unsigned char *)&data = idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        CRpcFn38 *fn;
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                goto success;
            }
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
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
#elif VARIANT == 4
// No dataR alias at all: bs ctor and '(' test both
// use the plain data parameter.
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register CRak38 *self = this;
    register unsigned char idx;
    int diff;
    char *buf;
    unsigned char onStack;
    CRpc38 rpc;
    CBit38 bs(data, len, 0);
    rpc.m_e = self;
    rpc.m_8 = id;
    bs.IgnoreBits(8);
    if (data[0] == '(')
        bs.IgnoreBits(0x28);
    bs.Read((unsigned short *)&len, 8, 1);
    idx = self->m_80c.Method00460AC0(len);
    *(unsigned char *)&data = idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        CRpcFn38 *fn;
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                goto success;
            }
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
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
#elif VARIANT == 5
// bs ctor takes dataR instead of plain data, so
// dataR's first use is the ctor argument push.
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register char *dataR = data;
    register CRak38 *self = this;
    register unsigned char idx;
    int diff;
    char *buf;
    unsigned char onStack;
    CRpc38 rpc;
    CBit38 bs(dataR, len, 0);
    rpc.m_e = self;
    rpc.m_8 = id;
    bs.IgnoreBits(8);
    if (dataR[0] == '(')
        bs.IgnoreBits(0x28);
    bs.Read((unsigned short *)&len, 8, 1);
    idx = self->m_80c.Method00460AC0(len);
    *(unsigned char *)&data = idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        CRpcFn38 *fn;
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                goto success;
            }
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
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
#elif VARIANT == 6
// '(' test moved before the rpc stores (IgnoreBits(8)
// still first, call order unchanged); rpc.m_e/m_8
// stores sink below the 0x28 skip.
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register char *dataR = data;
    register CRak38 *self = this;
    register unsigned char idx;
    int diff;
    char *buf;
    unsigned char onStack;
    CRpc38 rpc;
    CBit38 bs(data, len, 0);
    bs.IgnoreBits(8);
    if (dataR[0] == '(')
        bs.IgnoreBits(0x28);
    rpc.m_e = self;
    rpc.m_8 = id;
    bs.Read((unsigned short *)&len, 8, 1);
    idx = self->m_80c.Method00460AC0(len);
    *(unsigned char *)&data = idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        CRpcFn38 *fn;
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                goto success;
            }
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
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
#elif VARIANT == 7
// idx declared at its use point, just before the
// Method00460AC0 call, not at entry.
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register char *dataR = data;
    register CRak38 *self = this;
    int diff;
    char *buf;
    unsigned char onStack;
    CRpc38 rpc;
    CBit38 bs(data, len, 0);
    rpc.m_e = self;
    rpc.m_8 = id;
    bs.IgnoreBits(8);
    if (dataR[0] == '(')
        bs.IgnoreBits(0x28);
    bs.Read((unsigned short *)&len, 8, 1);
    register unsigned char idx;
    idx = self->m_80c.Method00460AC0(len);
    *(unsigned char *)&data = idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        CRpcFn38 *fn;
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                goto success;
            }
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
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
#elif VARIANT == 8
// fn (orig edi) declared register at entry, before
// dataR/self/idx; assigned at the lookup as before.
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register CRpcFn38 *fn;
    register char *dataR = data;
    register CRak38 *self = this;
    register unsigned char idx;
    int diff;
    char *buf;
    unsigned char onStack;
    CRpc38 rpc;
    CBit38 bs(data, len, 0);
    rpc.m_e = self;
    rpc.m_8 = id;
    bs.IgnoreBits(8);
    if (dataR[0] == '(')
        bs.IgnoreBits(0x28);
    bs.Read((unsigned short *)&len, 8, 1);
    idx = self->m_80c.Method00460AC0(len);
    *(unsigned char *)&data = idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                goto success;
            }
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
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
#elif VARIANT == 9
// bs declared/constructed before rpc (declaration
// order swapped); statements otherwise current.
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register char *dataR = data;
    register CRak38 *self = this;
    register unsigned char idx;
    int diff;
    char *buf;
    unsigned char onStack;
    CBit38 bs(data, len, 0);
    CRpc38 rpc;
    rpc.m_e = self;
    rpc.m_8 = id;
    bs.IgnoreBits(8);
    if (dataR[0] == '(')
        bs.IgnoreBits(0x28);
    bs.Read((unsigned short *)&len, 8, 1);
    idx = self->m_80c.Method00460AC0(len);
    *(unsigned char *)&data = idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        CRpcFn38 *fn;
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                goto success;
            }
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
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
#elif VARIANT == 10
// No self alias: rpc.m_e and both m_80c calls go
// through this directly.
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register char *dataR = data;
    register unsigned char idx;
    int diff;
    char *buf;
    unsigned char onStack;
    CRpc38 rpc;
    CBit38 bs(data, len, 0);
    rpc.m_e = this;
    rpc.m_8 = id;
    bs.IgnoreBits(8);
    if (dataR[0] == '(')
        bs.IgnoreBits(0x28);
    bs.Read((unsigned short *)&len, 8, 1);
    idx = this->m_80c.Method00460AC0(len);
    *(unsigned char *)&data = idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        CRpcFn38 *fn;
        fn = (CRpcFn38 *)this->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                goto success;
            }
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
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
#elif VARIANT == 11
// register onStack and register idx (both bl homes)
// declared before dataR/self, claiming ebx first.
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register unsigned char onStack;
    register unsigned char idx;
    register char *dataR = data;
    register CRak38 *self = this;
    int diff;
    char *buf;
    CRpc38 rpc;
    CBit38 bs(data, len, 0);
    rpc.m_e = self;
    rpc.m_8 = id;
    bs.IgnoreBits(8);
    if (dataR[0] == '(')
        bs.IgnoreBits(0x28);
    bs.Read((unsigned short *)&len, 8, 1);
    idx = self->m_80c.Method00460AC0(len);
    *(unsigned char *)&data = idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == 0xff)
        return 0;
    {
        CRpcFn38 *fn;
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0(*(int *)&data);
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = 0;
                fn->m_4(&rpc);
                goto success;
            }
            diff = bs.m_0 - bs.m_8;
            if (!diff)
                return 0;
            {
                diff = (diff + 7) >> 3;
                onStack = 0;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = 1;
                } else {
                    buf = (char *)Helper004A12F1(diff);
                }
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
#endif
