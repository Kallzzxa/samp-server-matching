// Variant sweep family B (expression/type/cast permutations)
// for 0x0047d7a0 ?Func0047D7A0@@YAHPAXPBUCParams0047D7A0@@@Z,
// batch 20 round 8.  Standalone TU; select with
// -DVARIANT=0..11.  VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Orig 250B = obj 250B, structural, sole diff: orig
// push ebx / push esi / lea ecx,[esp+0xc] / call bs-ctor
// (esi=params saved in prologue, loaded only after the
// pool null test); obj lea ecx,[esp+0x8] / call ctor and
// push esi shrink-wrapped into the if(pool) branch after
// the je.  Everything else identical (offsets shift by
// the 4-byte push).  VARIANT=0 is verbatim current source
// (src/smallfuncs33.cpp: register const params, register
// pool/flag split-declared before bs, ushort id local,
// reversed Write16U).  V1..11 permute only expression
// forms, local/alias types and casts (no declaration- or
// statement-order changes): a different type claimant for
// id/flag/pool or a params alias/access shape may claim
// esi in the prologue while its load still sinks to the
// first use after the pool test, as in orig.
#ifndef _MSC_VER
#define __forceinline inline
#endif

struct CBit0047D7A0 {
    char _pad[0x114];
    CBit0047D7A0();
    ~CBit0047D7A0();
    void Write(char *data, int bits, int flag);
    __forceinline void Write16(unsigned short v)
    {
        unsigned short w = v;
        Write((char *)&w, 16, 1);
    }
};

#pragma pack(push, 1)
struct CPool0047D7A0 {
    char _pad[0x24de4];
    void *m_24de4[1];
    char _pad2[0x2de6c - 0x24de8];
    void *m_2de6c[1];
    int Check(unsigned short id)
    {
        return id < 1000 && m_24de4[id] != 0;
    }
};
#pragma pack(pop)

struct CNet0047D7A0 {
    char _pad[8];
    CPool0047D7A0 *m_8;
    void SendC00493A40(const char *rpc, CBit0047D7A0 *bs,
                       unsigned short id, unsigned char type);
    void Send00493C10(const char *rpc, CBit0047D7A0 *bs,
                      unsigned short id, unsigned char type);
};

extern CNet0047D7A0 *g_p0047D7A0_004FC438;
extern char g_sz0047D7A0_004BE944[];

static __forceinline void Write16U0047D7A0(unsigned short v,
                                           CBit0047D7A0 *bs)
{
    unsigned short w = v;
    bs->Write((char *)&w, 16, 1);
}

struct CParams0047D7A0 {
    int m_0;
    int m_4;
    int m_8;
};

#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT==0
// V0: verbatim current (register pool/flag, ushort id)
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        unsigned short id = (unsigned short)params->m_4;
        if (pool->Check(id)) {
        flag = params->m_8;
        Write16U0047D7A0(id, &bs);
        if (flag ||
            pool->m_2de6c[(unsigned short)params->m_4]) {
            g_p0047D7A0_004FC438->SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                (unsigned short)params->m_4, 2);
        }
        g_p0047D7A0_004FC438->Send00493C10(
            g_sz0047D7A0_004BE944, &bs,
            (unsigned short)params->m_4, 2);
        }
    }
    return 1;
}

#elif VARIANT==1
// V1: int id claimant, (unsigned short) casts at Check/Write
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        int id = (unsigned short)params->m_4;
        if (pool->Check((unsigned short)id)) {
        flag = params->m_8;
        Write16U0047D7A0((unsigned short)id, &bs);
        if (flag ||
            pool->m_2de6c[(unsigned short)params->m_4]) {
            g_p0047D7A0_004FC438->SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                (unsigned short)params->m_4, 2);
        }
        g_p0047D7A0_004FC438->Send00493C10(
            g_sz0047D7A0_004BE944, &bs,
            (unsigned short)params->m_4, 2);
        }
    }
    return 1;
}

#elif VARIANT==2
// V2: unsigned int id claimant, casts at Check/Write
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        unsigned int id = (unsigned short)params->m_4;
        if (pool->Check((unsigned short)id)) {
        flag = params->m_8;
        Write16U0047D7A0((unsigned short)id, &bs);
        if (flag ||
            pool->m_2de6c[(unsigned short)params->m_4]) {
            g_p0047D7A0_004FC438->SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                (unsigned short)params->m_4, 2);
        }
        g_p0047D7A0_004FC438->Send00493C10(
            g_sz0047D7A0_004BE944, &bs,
            (unsigned short)params->m_4, 2);
        }
    }
    return 1;
}

#elif VARIANT==3
// V3: register unsigned int flag, explicit flag != 0 test
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register unsigned int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        unsigned short id = (unsigned short)params->m_4;
        if (pool->Check(id)) {
        flag = (unsigned int)params->m_8;
        Write16U0047D7A0(id, &bs);
        if (flag != 0 ||
            pool->m_2de6c[(unsigned short)params->m_4]) {
            g_p0047D7A0_004FC438->SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                (unsigned short)params->m_4, 2);
        }
        g_p0047D7A0_004FC438->Send00493C10(
            g_sz0047D7A0_004BE944, &bs,
            (unsigned short)params->m_4, 2);
        }
    }
    return 1;
}

#elif VARIANT==4
// V4: register volatile int flag claimant
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register volatile int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        unsigned short id = (unsigned short)params->m_4;
        if (pool->Check(id)) {
        flag = params->m_8;
        Write16U0047D7A0(id, &bs);
        if (flag ||
            pool->m_2de6c[(unsigned short)params->m_4]) {
            g_p0047D7A0_004FC438->SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                (unsigned short)params->m_4, 2);
        }
        g_p0047D7A0_004FC438->Send00493C10(
            g_sz0047D7A0_004BE944, &bs,
            (unsigned short)params->m_4, 2);
        }
    }
    return 1;
}

#elif VARIANT==5
// V5: (*params). field-access form at every params use
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        unsigned short id = (unsigned short)(*params).m_4;
        if (pool->Check(id)) {
        flag = (*params).m_8;
        Write16U0047D7A0(id, &bs);
        if (flag ||
            pool->m_2de6c[(unsigned short)(*params).m_4]) {
            g_p0047D7A0_004FC438->SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                (unsigned short)(*params).m_4, 2);
        }
        g_p0047D7A0_004FC438->Send00493C10(
            g_sz0047D7A0_004BE944, &bs,
            (unsigned short)(*params).m_4, 2);
        }
    }
    return 1;
}

#elif VARIANT==6
// V6: char*-offset lvalue casts for m_4/m_8 loads
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        unsigned short id = *(unsigned short *)((char *)params + 4);
        if (pool->Check(id)) {
        flag = *(int *)((char *)params + 8);
        Write16U0047D7A0(id, &bs);
        if (flag ||
            pool->m_2de6c[*(unsigned short *)((char *)params + 4)]) {
            g_p0047D7A0_004FC438->SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                *(unsigned short *)((char *)params + 4), 2);
        }
        g_p0047D7A0_004FC438->Send00493C10(
            g_sz0047D7A0_004BE944, &bs,
            *(unsigned short *)((char *)params + 4), 2);
        }
    }
    return 1;
}

#elif VARIANT==7
// V7: const reference alias par bound inside if(pool)
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        const CParams0047D7A0 &par = *params;
        unsigned short id = (unsigned short)par.m_4;
        if (pool->Check(id)) {
        flag = par.m_8;
        Write16U0047D7A0(id, &bs);
        if (flag ||
            pool->m_2de6c[(unsigned short)par.m_4]) {
            g_p0047D7A0_004FC438->SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                (unsigned short)par.m_4, 2);
        }
        g_p0047D7A0_004FC438->Send00493C10(
            g_sz0047D7A0_004BE944, &bs,
            (unsigned short)par.m_4, 2);
        }
    }
    return 1;
}

#elif VARIANT==8
// V8: plain const pointer alias par inside if(pool)
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        const CParams0047D7A0 *par = params;
        unsigned short id = (unsigned short)par->m_4;
        if (pool->Check(id)) {
        flag = par->m_8;
        Write16U0047D7A0(id, &bs);
        if (flag ||
            pool->m_2de6c[(unsigned short)par->m_4]) {
            g_p0047D7A0_004FC438->SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                (unsigned short)par->m_4, 2);
        }
        g_p0047D7A0_004FC438->Send00493C10(
            g_sz0047D7A0_004BE944, &bs,
            (unsigned short)par->m_4, 2);
        }
    }
    return 1;
}

#elif VARIANT==9
// V9: register const pointer alias par inside if(pool)
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        register const CParams0047D7A0 *par = params;
        unsigned short id = (unsigned short)par->m_4;
        if (pool->Check(id)) {
        flag = par->m_8;
        Write16U0047D7A0(id, &bs);
        if (flag ||
            pool->m_2de6c[(unsigned short)par->m_4]) {
            g_p0047D7A0_004FC438->SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                (unsigned short)par->m_4, 2);
        }
        g_p0047D7A0_004FC438->Send00493C10(
            g_sz0047D7A0_004BE944, &bs,
            (unsigned short)par->m_4, 2);
        }
    }
    return 1;
}

#elif VARIANT==10
// V10: (*net)./(*pool). member-access form, cast pool load
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = (CPool0047D7A0 *)(*g_p0047D7A0_004FC438).m_8;
    if (pool) {
        unsigned short id = (unsigned short)params->m_4;
        if ((*pool).Check(id)) {
        flag = params->m_8;
        Write16U0047D7A0(id, &bs);
        if (flag ||
            (*pool).m_2de6c[(unsigned short)params->m_4]) {
            (*g_p0047D7A0_004FC438).SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                (unsigned short)params->m_4, 2);
        }
        (*g_p0047D7A0_004FC438).Send00493C10(
            g_sz0047D7A0_004BE944, &bs,
            (unsigned short)params->m_4, 2);
        }
    }
    return 1;
}

#elif VARIANT==11
// V11: comma/assignment-in-condition pool test, cast-saturated args
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    if ((pool = (CPool0047D7A0 *)g_p0047D7A0_004FC438->m_8) != 0) {
        unsigned short id = (unsigned short)params->m_4;
        if (pool->Check((unsigned short)id) != 0) {
        flag = (int)params->m_8;
        Write16U0047D7A0((unsigned short)id, (CBit0047D7A0 *)&bs);
        if ((int)flag != 0 ||
            pool->m_2de6c[(int)(unsigned short)params->m_4] != 0) {
            g_p0047D7A0_004FC438->SendC00493A40(
                (const char *)g_sz0047D7A0_004BE944, &bs,
                (unsigned short)params->m_4, (unsigned char)2);
        }
        g_p0047D7A0_004FC438->Send00493C10(
            (const char *)g_sz0047D7A0_004BE944, &bs,
            (unsigned short)params->m_4, (unsigned char)2);
        }
    }
    return 1;
}

#endif
