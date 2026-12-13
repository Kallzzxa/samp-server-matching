// Variant sweep family A (statement order / temp placement)
// for 0x0047d7a0 ?Func0047D7A0@@YAHPAXPBUCParams0047D7A0@@@Z.
// Orig 250B obj 250B; only real diff (relocs ignored):
// orig push esi at +0x1c before lea ecx,[esp+0xc] bs ctor,
// current shrink-wraps push esi to +0x40 inside if(pool)
// after the je, so bs/eh slots shift by 4. Variants permute
// declaration/assignment order of pool/flag/id/par around
// the bs ctor and pool test to claim esi in the prologue
// while the params load stays after the pool test.
// VARIANT=0 is current src/smallfuncs33.cpp verbatim (body).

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

#if VARIANT == 0
// Current source verbatim.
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
#elif VARIANT == 1
// flag declared before pool (claimant order swap).
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register int flag;
    register CPool0047D7A0 *pool;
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
#elif VARIANT == 2
// pool initialised before bs ctor (global load/
// ebx claim ahead of lea ecx,bs).
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool =
        g_p0047D7A0_004FC438->m_8;
    register int flag;
    CBit0047D7A0 bs;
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
#elif VARIANT == 3
// id split-declared (uninit) before bs, assigned
// inside if(pool); extra claimant ahead of ctor.
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    unsigned short id;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        id = (unsigned short)params->m_4;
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
#elif VARIANT == 4
// id/pool/flag all split-declared before bs in
// that order, id assigned inside if(pool).
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    unsigned short id;
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        id = (unsigned short)params->m_4;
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
#elif VARIANT == 5
// register par alias uninit before bs, assigned
// first inside if(pool), all uses via par.
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register const CParams0047D7A0 *par;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        par = params;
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
#elif VARIANT == 6
// register par alias initialised before bs
// (params live across ctor), uses via par.
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register const CParams0047D7A0 *par = params;
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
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
#elif VARIANT == 7
// flag = params->m_8 hoisted before bs ctor
// (first params use ahead of ctor; flag store in
// Check arm dropped).
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag = params->m_8;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
        unsigned short id = (unsigned short)params->m_4;
        if (pool->Check(id)) {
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
#elif VARIANT == 8
// id initialised from params before bs ctor,
// Check inside if(pool) reuses it.
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    unsigned short id = (unsigned short)params->m_4;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (pool) {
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
#elif VARIANT == 9
// bs declared first, pool/flag declared after
// ctor, pool assigned after that.
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    CBit0047D7A0 bs;
    register CPool0047D7A0 *pool;
    register int flag;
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
#elif VARIANT == 10
// Inverted pool test: if (!pool) {} else { ... }
// layout/statement order flip.
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    if (!pool) {
    } else {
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
#elif VARIANT == 11
// Single combined guard if (pool && Check(id)),
// id bound before it (after pool assignment).
int Func0047D7A0(void *amx,
                 register const CParams0047D7A0 *params)
{
    register CPool0047D7A0 *pool;
    register int flag;
    CBit0047D7A0 bs;
    pool = g_p0047D7A0_004FC438->m_8;
    unsigned short id = (unsigned short)params->m_4;
    if (pool && pool->Check(id)) {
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
    return 1;
}
#endif
