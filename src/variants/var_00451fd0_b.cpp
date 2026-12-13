// Variant sweep family B (expression/type/cast
// permutations) for 0x00451fd0
// ?Method00451FD0@CRak38@@QAEEPADHUCId38@@@Z,
// batch 20 round 8.  Standalone TU; select with
// -DVARIANT=0..11.  VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Baseline = current src/smallfuncs38.cpp body, orig
// 404B obj 404B.  Sole non-reloc diff (DIFFS.md):
// data seated in ebx (mov ebx,[ebp+0x70] at +0x24,
// push ebx, cmp byte ptr [ebx],0x28) vs orig edi
// (push ebx/esi/edi grouped, mov edi,[ebp+0x70],
// push edi, cmp byte ptr [edi],0x28).  Orig regs:
// edi=data then fn, esi=this then buf, bl=idx then
// onStack.  Obj data=ebx is dead after the '(' test,
// before idx claims bl.  Each variant changes one
// expression/type/cast axis around dataR/idx/diff/fn
// to flip data ebx->edi without touching structure,
// decl order, or frame (CRpc38 pad dword kept).
// CRak38 reduced to pad+m_80c (only member touched;
// offset 0x80c preserved), CBit38/CId38/CSub460A60
// layouts verbatim from smallfuncs38.cpp.

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern void *Helper004A12F1(unsigned int n);
extern void Helper004A1368(void *p);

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
    unsigned char ReadC(int *out, int bits, int a);
    void IgnoreBits(int bits);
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

#ifndef VARIANT
#define VARIANT 0
#endif


#if VARIANT==0
// V0: verbatim current body (data=ebx baseline)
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


#elif VARIANT==1
// V1: dataR as unsigned char* with cast init
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register unsigned char *dataR = (unsigned char *)data;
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


#elif VARIANT==2
// V2: dataR as const char*
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register const char *dataR = data;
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


#elif VARIANT==3
// V3: dataR as char *const (top-level const)
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register char *const dataR = data;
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


#elif VARIANT==4
// V4: dataR as char*& reference alias, no register
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    char *&dataR = data;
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


#elif VARIANT==5
// V5: dataR as void*, cast at deref
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register void *dataR = data;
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
    if (*(char *)dataR == '(')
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


#elif VARIANT==6
// V6: deref form *dataR instead of dataR[0]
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
    if (*dataR == '(')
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


#elif VARIANT==7
// V7: bs ctor takes dataR instead of plain data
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


#elif VARIANT==8
// V8: explicit casts on idx assign/pun/test/lookup arg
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
    idx = (unsigned char)self->m_80c.Method00460AC0((int)len);
    *(char *)&data = (char)idx;
    if (!bs.ReadC(&rpc.m_4, 32, 1))
        return 0;
    if (idx == (unsigned char)0xff)
        return 0;
    {
        struct CRpcFn38 { void *m_0; void (*m_4)(CRpc38 *); };
        CRpcFn38 *fn;
        fn = (CRpcFn38 *)self->m_80c.Method00460AB0((int)*(unsigned int *)&data);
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


#elif VARIANT==9
// V9: onStack as bool with false/true literals
unsigned char CRak38::Method00451FD0(char *data, int len, CId38 id)
{
    register char *dataR = data;
    register CRak38 *self = this;
    register unsigned char idx;
    int diff;
    char *buf;
    bool onStack;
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
                onStack = false;
                if (diff < 0x100000) {
                    buf = (char *)_alloca(diff);
                    onStack = true;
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


#elif VARIANT==10
// V10: diff via unsigned arithmetic + explicit casts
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
            diff = (int)((unsigned int)bs.m_0 - (unsigned int)bs.m_8);
            if (!diff)
                return 0;
            {
                diff = (int)(((unsigned int)diff + 7u) >> 3);
                onStack = 0;
                if (diff < (int)0x100000) {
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


#elif VARIANT==11
// V11: static_cast/reinterpret_cast on fn/buf/rpc ptrs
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
    rpc.m_e = (void *)self;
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
        fn = reinterpret_cast<CRpcFn38 *>(
            self->m_80c.Method00460AB0(*(int *)&data));
        if (!fn)
            return 0;
        {
            if (!rpc.m_4) {
                rpc.m_0 = (void *)0;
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
                    buf = static_cast<char *>(_alloca((unsigned int)diff));
                    onStack = 1;
                } else {
                    buf = static_cast<char *>(
                        Helper004A12F1((unsigned int)diff));
                }
                if (!bs.Read((unsigned short *)buf, rpc.m_4, 0))
                    return 0;
                rpc.m_0 = (void *)buf;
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
