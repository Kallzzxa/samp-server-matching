// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 9 worker 33: 44 functions in 0x00478840-0x0048bc40.
// Class names are placeholders encoding the function address;
// owning modules are not identified yet. Each function is verified
// byte-identical against asm/text/func_XXXXXXXX.s in CI before it
// is recorded in config/matched.txt.
//
// Families: PAWN natives with alloca string extraction, BitStream
// packet builders, player-object methods, and the LZMA match-finder
// / stream cluster (register-argument entries flagged inline; those
// are faithful reconstructions plain VC7.1 C++ cannot emit).
#include <string.h>
#pragma intrinsic(memset)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern int Helper00403100(void *amx, int addr, int *out);
extern int Helper004031D0(int addr, int *len);
extern int Helper00403350(char *buf, int addr, int pack, int size);

void *__cdecl operator new(unsigned int size);

// ---- 0x00478840 ----
#pragma pack(push, 1)
struct CObj00478840 { void *Method00478840_00489180(char *str); };
struct CPlayer00478840 { char _pad[0x30cb]; CObj00478840 *m_30cb; };
#pragma pack(pop)
struct CPool00478840 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayer00478840 *m_25d84[1000];
    int Check(unsigned short id)
    {
        return id < 1000 && m_24de4[id] != 0;
    }
    CPlayer00478840 *Get(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_25d84[id];
    }
};
struct CNet00478840 { char _pad[0x8]; CPool00478840 *m_8; };
extern CNet00478840 *g00478840_004FC438;
extern int Helper00478840_0046FCB0(void *amx, int a, void *r, int b);

int Func00478840(void *amx, int *params)
{
    CPool00478840 *pool = g00478840_004FC438->m_8;
    if (pool) {
        if (pool->Check((unsigned short)params[1])) {
            CPlayer00478840 *player =
                pool->Get((unsigned short)params[1]);
            int cell;
            int len;
            Helper00403100(amx, params[2], &cell);
            Helper004031D0(cell, &len);
            if (len > 0) {
                char *str = (char *)_alloca(len + 1);
                if (str) {
                    Helper00403350(str, cell, 0, len + 1);
                    void *r = player->m_30cb->Method00478840_00489180(str);
                    if (r) {
                        return Helper00478840_0046FCB0(amx, params[3], r,
                                                        params[4]);
                    }
                }
            }
        }
    }
    return 0;
}

// ---- 0x00478920 ----
#pragma pack(push, 1)
struct CObj00478920 { int Method00478920_004891E0(char *str); };
struct CPlayer00478920 { char _pad[0x30cb]; CObj00478920 *m_30cb; };
#pragma pack(pop)
struct CPool00478920 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayer00478920 *m_25d84[1000];
    void *Check(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_24de4[id];
    }
    CPlayer00478920 *Get(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_25d84[id];
    }
};
struct CNet00478920 { char _pad[0x8]; CPool00478920 *m_8; };
extern CNet00478920 *g00478920_004FC438;

int Func00478920(void *amx, int *params)
{
    CPool00478920 *pool = g00478920_004FC438->m_8;
    if (pool) {
        if (pool->Check((unsigned short)params[1])) {
            CPlayer00478920 *player =
                pool->Get((unsigned short)params[1]);
            int cell;
            int len;
            Helper00403100(amx, params[2], &cell);
            Helper004031D0(cell, &len);
            if (len > 0) {
                char *str = (char *)_alloca(len + 1);
                if (str) {
                    Helper00403350(str, cell, 0, len + 1);
                    return player->m_30cb->Method00478920_004891E0(str);
                }
            }
        }
    }
    return 0;
}

// ---- 0x004789e0 ----
#pragma pack(push, 1)
struct CObj004789E0 { int Method004789E0_00489240(char *str); };
struct CPlayer004789E0 { char _pad[0x30cb]; CObj004789E0 *m_30cb; };
#pragma pack(pop)
struct CPool004789E0 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayer004789E0 *m_25d84[1000];
    void *Check(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_24de4[id];
    }
    CPlayer004789E0 *Get(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_25d84[id];
    }
};
struct CNet004789E0 { char _pad[0x8]; CPool004789E0 *m_8; };
extern CNet004789E0 *g004789E0_004FC438;

int Func004789E0(void *amx, int *params)
{
    CPool004789E0 *pool = g004789E0_004FC438->m_8;
    if (pool) {
        if (pool->Check((unsigned short)params[1])) {
            CPlayer004789E0 *player =
                pool->Get((unsigned short)params[1]);
            int cell;
            int len;
            Helper00403100(amx, params[2], &cell);
            Helper004031D0(cell, &len);
            if (len > 0) {
                char *str = (char *)_alloca(len + 1);
                if (str) {
                    Helper00403350(str, cell, 0, len + 1);
                    return player->m_30cb->Method004789E0_00489240(str);
                }
            }
        }
    }
    return 0;
}

// ---- 0x00478c10 ----
struct CConsole00478C10 {
    int Method00478C10_0049EF10(char *name, char *value, int flag);
};
extern CConsole00478C10 g00478C10_004FC480;
extern char g00478C10_004FC400[];

int Func00478C10(void *amx, int *params)
{
    // R8: amx_StrParam macro-block shape -- cell/len block-scoped
    // per extraction (orig add esp,0x10 cleanup at each block end,
    // str=EBX/len=EDI; R7 function-scope cell/len merged cleanup
    // to add esp,0x24 and swapped EBX/EDI).
    char *str;
    char *str2;
    {
        int cell;
        int len;
        Helper00403100(amx, params[1], &cell);
        Helper004031D0(cell, &len);
        if (len > 0) {
            str = (char *)_alloca(len + 1);
            if (str)
                Helper00403350(str, cell, 0, len + 1);
        } else {
            str = 0;
        }
    }
    if (!str)
        return 0;
    {
        int cell;
        int len;
        Helper00403100(amx, params[2], &cell);
        Helper004031D0(cell, &len);
        if (len > 0) {
            str2 = (char *)_alloca(len + 1);
            if (str2)
                Helper00403350(str2, cell, 0, len + 1);
            else
                str2 = g00478C10_004FC400;
        } else {
            str2 = g00478C10_004FC400;
        }
    }
    return g00478C10_004FC480.Method00478C10_0049EF10(str, str2, 0) != 0;
}

// ---- 0x00479bf0 ----
struct CBan00479BF0 {
    int Method00479BF0_00497170(unsigned char a, int b, int c, int d,
                                char *e, char *f, unsigned char g,
                                unsigned char h);
};
extern CBan00479BF0 *g00479BF0_004FC444;

int Func00479BF0(void *amx, int *params)
{
    // R8: macro-block extraction (see 478c10; orig len=EDI,
    // str=EBX, per-block add esp,0x10 cleanup).
    int p1;
    int p2;
    char *str;
    char *str2;
    if (g00479BF0_004FC444) {
        p1 = params[1];
        p2 = params[2];
        {
            int cell;
            int len;
            Helper00403100(amx, params[3], &cell);
            Helper004031D0(cell, &len);
            if (len > 0) {
                str = (char *)_alloca(len + 1);
                if (str)
                    Helper00403350(str, cell, 0, len + 1);
            } else {
                str = 0;
            }
        }
        if (!str)
            return 0;
        {
            int cell;
            int len;
            Helper00403100(amx, params[4], &cell);
            Helper004031D0(cell, &len);
            if (len > 0) {
                str2 = (char *)_alloca(len + 1);
                if (str2)
                    Helper00403350(str2, cell, 0, len + 1);
            } else {
                str2 = 0;
            }
        }
        if (!str2)
            return 0;
        return g00479BF0_004FC444->Method00479BF0_00497170(1, -1, p1, p2,
                                                           str, str2, 0, 0);
    }
    return 0;
}

// ---- 0x00479cf0 ----
struct CBan00479CF0 {
    int Method00479CF0_00497170(unsigned char a, int b, int c, int d,
                                char *e, char *f, unsigned char g,
                                unsigned char h);
};
extern CBan00479CF0 *g00479CF0_004FC444;

int Func00479CF0(void *amx, int *params)
{
    // R8: macro-block extraction (see 478c10).
    int p1;
    int p2;
    int p3;
    char *str;
    char *str2;
    if (g00479CF0_004FC444) {
        p1 = params[1];
        p2 = params[2];
        p3 = params[3];
        {
            int cell;
            int len;
            Helper00403100(amx, params[4], &cell);
            Helper004031D0(cell, &len);
            if (len > 0) {
                str = (char *)_alloca(len + 1);
                if (str)
                    Helper00403350(str, cell, 0, len + 1);
            } else {
                str = 0;
            }
        }
        if (!str)
            return 0;
        {
            int cell;
            int len;
            Helper00403100(amx, params[5], &cell);
            Helper004031D0(cell, &len);
            if (len > 0) {
                str2 = (char *)_alloca(len + 1);
                if (str2)
                    Helper00403350(str2, cell, 0, len + 1);
            } else {
                str2 = 0;
            }
        }
        if (!str2)
            return 0;
        return g00479CF0_004FC444->Method00479CF0_00497170(2, p1, p2, p3,
                                                           str, str2, 0, 0);
    }
    return 0;
}

// ---- 0x00479df0 ----
struct CByte00479DF0 {
    unsigned char m_0;
    char _pad[3];
};
struct CBan00479DF0 {
    int Method00479DF0_00497170(unsigned char a, int b, int c, int d,
                                char *e, char *f, unsigned char g,
                                unsigned char h);
};
extern CBan00479DF0 *g00479DF0_004FC444;

int Func00479DF0(void *amx, int *params)
{
    // R8: macro-block extraction; y/z declared after the blocks
    // so their byte slots overlay cell/len (orig frame 0x18,
    // y at [ebp-8], z at [ebp-4]; R7 frame 0x1c, own slots).
    int p1;
    int p2;
    int p3;
    char *str;
    char *str2;
    if (g00479DF0_004FC444) {
        p1 = params[1];
        p2 = params[2];
        p3 = params[3];
        {
            int cell;
            int len;
            Helper00403100(amx, params[4], &cell);
            Helper004031D0(cell, &len);
            if (len > 0) {
                str = (char *)_alloca(len + 1);
                if (str)
                    Helper00403350(str, cell, 0, len + 1);
            } else {
                str = 0;
            }
        }
        if (!str)
            return 0;
        {
            int cell;
            int len;
            Helper00403100(amx, params[5], &cell);
            Helper004031D0(cell, &len);
            if (len > 0) {
                str2 = (char *)_alloca(len + 1);
                if (str2)
                    Helper00403350(str2, cell, 0, len + 1);
            } else {
                str2 = 0;
            }
        }
        if (!str2)
            return 0;
        unsigned char y = *(unsigned char *)&params[6];
        unsigned char z = *(unsigned char *)&params[7];
        return g00479DF0_004FC444->Method00479DF0_00497170(2, p1, p2, p3,
                                                           str, str2, y, z);
    }
    return 0;
}

// ---- 0x00479fe0 ----
#pragma pack(push, 1)
struct CObj00479FE0 { void Method00479FE0_00488240(char *str); };
struct CPlayer00479FE0 { char _pad[0x30cf]; CObj00479FE0 *m_30cf; };
#pragma pack(pop)
struct CPool00479FE0 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayer00479FE0 *m_25d84[1000];
    void *IsConnected(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_24de4[id];
    }
    CPlayer00479FE0 *Get(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_25d84[id];
    }
};
struct CNet00479FE0 { char _pad[0x8]; CPool00479FE0 *m_8; };
extern CNet00479FE0 *g00479FE0_004FC438;
extern void *g00479FE0_004FC444;

int Func00479FE0(void *amx, int *params)
{
    CPool00479FE0 *pool = g00479FE0_004FC438->m_8;
    if (pool) {
        if (pool->IsConnected((unsigned short)params[1])) {
            CPlayer00479FE0 *player =
                pool->Get((unsigned short)params[1]);
            if (g00479FE0_004FC444 && player) {
                int cell;
                int len;
                Helper00403100(amx, params[2], &cell);
                Helper004031D0(cell, &len);
                if (len > 0) {
                    char *str = (char *)_alloca(len + 1);
                    if (str) {
                        Helper00403350(str, cell, 0, len + 1);
                        player->m_30cf->Method00479FE0_00488240(str);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// ---- 0x0047b650 ----
struct CBit0047B650 {
    char _pad[0x114];
    CBit0047B650();
    ~CBit0047B650();
    void Write0047B650_0044DF40(char *data, int bits, int flag);
};
struct CByte0047B650 {
    unsigned char m_0;
    char _pad[3];
};
struct CNet0047B650 {
    void SendAll0047B650_00493960(const char *rpc, CBit0047B650 *bs,
                                  int id, int type);
};
extern CNet0047B650 *g0047B650_004FC438;

// R8: widening through a ushort parameter emits xor reg,reg /
// mov reg16 (orig at 47b650/47b730/485db0); direct int w =
// ushort load emitted movzx (-2 per site in R7).
static __forceinline int U16_0047B650(unsigned short v) { return v; }
extern char g0047B650_004BE8E4[];

int Func0047B650(void *amx, int *params)
{
    CBit0047B650 bs;
    struct {
        CByte0047B650 y;
        int w;
    } v;
    v.w = U16_0047B650((unsigned short)params[1]);
    bs.Write0047B650_0044DF40((char *)&v.w, 16, 1);
    v.w = U16_0047B650((unsigned short)params[2]);
    bs.Write0047B650_0044DF40((char *)&v.w, 16, 1);
    v.y.m_0 = *(unsigned char *)&params[3];
    bs.Write0047B650_0044DF40((char *)&v.y, 8, 1);
    g0047B650_004FC438->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                                 0xffff, 3);
    return 1;
}

// ---- 0x0047b730 ----
struct CBit0047B730 {
    char _pad[0x114];
    CBit0047B730();
    ~CBit0047B730();
    void Write0047B730_0044DF40(char *data, int bits, int flag);
};
struct CByte0047B730 {
    unsigned char m_0;
    char _pad[3];
};
struct CNet0047B730 {
    void Send0047B730_00493C10(const char *rpc, CBit0047B730 *bs,
                               unsigned short id, unsigned char type);
};
extern CNet0047B730 *g0047B730_004FC438;
extern char g0047B730_004BE8E4[];

int Func0047B730(void *amx, int *params)
{
    CBit0047B730 bs;
    struct {
        CByte0047B730 y;
        int w;
    } v;
    v.w = U16_0047B650((unsigned short)params[2]);
    bs.Write0047B730_0044DF40((char *)&v.w, 16, 1);
    v.w = U16_0047B650((unsigned short)params[3]);
    bs.Write0047B730_0044DF40((char *)&v.w, 16, 1);
    v.y.m_0 = *(unsigned char *)&params[4];
    bs.Write0047B730_0044DF40((char *)&v.y, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, *(unsigned short *)&params[1], 3);
    return 1;
}

// ---- 0x0047c710 ----
struct CBit0047C710 {
    char _pad[0x114];
    CBit0047C710();
    ~CBit0047C710();
    void Write0047C710_0044DF40(char *data, int bits, int flag);
};
struct CPool0047C710 {
    char _pad[0x2334];
    int m_2334[1000];
    char _pad2[0x24de4 - 0x2334 - 4000];
    void *m_24de4[1000];
    int Check(unsigned short id)
    {
        return id < 1000 && m_24de4[id] != 0;
    }
    int Get(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_2334[id];
    }
    void Set(unsigned short id, int v)
    {
        if (id < 1000)
            m_2334[id] = v;
    }
};
struct CNet0047C710 {
    char _pad[0x8];
    CPool0047C710 *m_8;
    void Send0047C710_00493C10(const char *rpc, CBit0047C710 *bs,
                               unsigned short id, unsigned char type);
};
extern CNet0047C710 *g0047C710_004FC438;
extern char g0047C710_004BE90C[];

int Func0047C710(void *amx, int *params)
{
    CBit0047C710 bs;
    int x = params[2];
    bs.Write0047C710_0044DF40((char *)&x, 32, 1);
    CPool0047C710 *pool = g0047C710_004FC438->m_8;
    if (pool->Check((unsigned short)params[1])) {
        int cur = pool->Get((unsigned short)params[1]);
        int total = params[2] + cur;
        pool->Set((unsigned short)params[1], total);
        g0047C710_004FC438->Send0047C710_00493C10(
            g0047C710_004BE90C, &bs, (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// ---- 0x0047d7a0 ----
struct CBit0047D7A0 {
    char _pad[0x114];
    CBit0047D7A0();
    ~CBit0047D7A0();
    void Write(char *data, int bits, int flag);
};

#pragma pack(push, 1)
struct CPool0047D7A0 {
    char _pad[0x24de4];
    void *m_24de4[1];
    char _pad2[0x2de6c - 0x24de8];
    void *m_2de6c[1];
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

int Func0047D7A0(void *amx, int *params)
{
    unsigned short w;
    CBit0047D7A0 bs;
    // R8: params alias local live across the bs ctor (orig push
    // esi before lea ecx,bs; R7 saved esi lazily after pool test,
    // shifting bs/w slots by 4).
    int *par = params;
    CPool0047D7A0 *pool = g_p0047D7A0_004FC438->m_8;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
        int flag = par[2];
        w = (unsigned short)par[1];
        bs.Write((char *)&w, 16, 1);
        if (flag ||
            pool->m_2de6c[(unsigned short)par[1]]) {
            g_p0047D7A0_004FC438->SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                (unsigned short)par[1], 2);
        }
        g_p0047D7A0_004FC438->Send00493C10(
            g_sz0047D7A0_004BE944, &bs, (unsigned short)par[1], 2);
    }
    return 1;
}

// ---- 0x0047f5d0 ----
struct CBit0047F5D0 {
    char _pad[0x114];
    CBit0047F5D0();
    ~CBit0047F5D0();
    void Write(char *data, int bits, int flag);
};

struct CNet0047F5D0 {
    void SendAll00493960(const char *rpc, CBit0047F5D0 *bs, int id,
                         int type);
};

extern CNet0047F5D0 *g_p0047F5D0_004FC438;
extern char g_sz0047F5D0_004BE970[];

int Func0047F5D0(void *amx, int *params)
{
    CBit0047F5D0 bs;
    int x = params[1];
    bs.Write((char *)&x, 32, 1);
    x = params[2];
    bs.Write((char *)&x, 32, 1);
    x = params[3];
    bs.Write((char *)&x, 32, 1);
    x = params[4];
    bs.Write((char *)&x, 32, 1);
    x = params[5];
    bs.Write((char *)&x, 32, 1);
    g_p0047F5D0_004FC438->SendAll00493960(g_sz0047F5D0_004BE970, &bs,
                                          0xffff, 2);
    return 1;
}

// ---- 0x0047f6d0 ----
struct CBit0047F6D0 {
    char _pad[0x114];
    CBit0047F6D0();
    ~CBit0047F6D0();
    void Write(char *data, int bits, int flag);
};

struct CNet0047F6D0 {
    void Send00493C10(const char *rpc, CBit0047F6D0 *bs,
                      unsigned short id, unsigned char type);
};

extern CNet0047F6D0 *g_p0047F6D0_004FC438;
extern char g_sz0047F6D0_004BE970[];

int Func0047F6D0(void *amx, int *params)
{
    CBit0047F6D0 bs;
    int x = params[2];
    bs.Write((char *)&x, 32, 1);
    x = params[3];
    bs.Write((char *)&x, 32, 1);
    x = params[4];
    bs.Write((char *)&x, 32, 1);
    x = params[5];
    bs.Write((char *)&x, 32, 1);
    x = params[6];
    bs.Write((char *)&x, 32, 1);
    g_p0047F6D0_004FC438->Send00493C10(g_sz0047F6D0_004BE970, &bs,
                                       (unsigned short)params[1], 2);
    return 1;
}

// ---- 0x004849f0 ----
struct CSub004849F0 {
    char _pad[0x102e];
    CSub004849F0();
};

#pragma pack(push, 1)
struct CUnk004849F0 {
    char _pad[0x2cf5];
    int m_2cf5;
    char _pad2[0x2d4b - 0x2cf9];
    int m_2d4b;
    int m_2d4f;
    unsigned short m_2d53;
    char _pad3[0x3075 - 0x2d55];
    unsigned char m_3075;
    char _pad4[0x30c2 - 0x3076];
    unsigned char m_30c2;
    char _pad5[0x30cb - 0x30c3];
    int m_30cb;
    CSub004849F0 *m_30cf;
    CUnk004849F0();
    void Method00484600();
};
#pragma pack(pop)

CUnk004849F0::CUnk004849F0()
{
    m_2d53 = 0xffff;
    m_2d4f = 0;
    m_2d4b = 0;
    m_30cb = 0;
    m_2cf5 = 0;
    m_30c2 = 0;
    memset(this, 0, 0x1f);
    memset((char *)this + 0x27, 0, 0x3f);
    memset((char *)this + 0x66, 0, 0x18);
    memset((char *)this + 0x7e, 0, 0x44);
    memset((char *)this + 0x105, 0, 0x12);
    memset((char *)this + 0x117, 0, 0x36);
    m_3075 = 0;
    m_30cf = new CSub004849F0;
    Method00484600();
}

// ---- 0x00485db0 ----
struct CBit00485DB0 {
    char _pad[0x114];
    CBit00485DB0();
    ~CBit00485DB0();
    void Write(char *data, int bits, int flag);
    void Write2(char *data, int len);
};

struct CByte00485DB0 {
    unsigned char m_0;
    char _pad[3];
};

struct CNet00485DB0 {
    int Method004933A0();
    void Send00493D40(CBit00485DB0 *bs, unsigned short id,
                      unsigned char type);
};

extern CNet00485DB0 *g_p00485DB0_004FC438;

#pragma pack(push, 1)
struct CUnk00485DB0 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    char _pad2[0x3075 - 0x2d55];
    unsigned char m_3075;
    char _pad3[0x307a - 0x3076];
    int m_307a;
    unsigned char m_307e;
    unsigned char Method004842C0(char *p);
    void Wrap(char *p);
};
#pragma pack(pop)

void CUnk00485DB0::Wrap(char *p)
{
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    m_307e = m_3075;
    if (Method004842C0(p)) {
        CBit00485DB0 bs;
        struct {
            CByte00485DB0 y;
            int w;
        } v;
        v.y.m_0 = 0xce;
        bs.Write((char *)&v.y, 8, 1);
        v.w = U16_0047B650(m_2d53);
        bs.Write((char *)&v.w, 16, 1);
        bs.Write2(p, 0x28);
        g_p00485DB0_004FC438->Send00493D40(&bs, m_2d53, 0);
    }
}

// ---- 0x00486270 ----
struct CBit00486270 {
    char _pad[0x114];
    CBit00486270();
    ~CBit00486270();
    void Write(char *data, int bits, int flag);
    void Write0();
};

struct CNet00486270 {
    void SendC00493A40(const char *rpc, CBit00486270 *bs,
                       unsigned short id, unsigned char type);
    void Send00493C10(const char *rpc, CBit00486270 *bs,
                      unsigned short id, unsigned char type);
};

extern CNet00486270 *g_p00486270_004FC438;
extern char g_sz00486270_004BEF74[];

#pragma pack(push, 1)
struct CElem00486270 {
    char _pad[0x34];
};

struct CUnk00486270 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    char _pad2[0x2d59 - 0x2d55];
    CElem00486270 m_2d59[10];
    int m_2f61[1];
    void Wrap(int idx);
};
#pragma pack(pop)

void CUnk00486270::Wrap(int idx)
{
    if (idx >= 0 && idx < 10) {
        memset(&m_2d59[idx], 0, 0x34);
        m_2f61[idx] = 0;
        CBit00486270 bs;
        unsigned short w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        *(int *)&w = idx;
        bs.Write((char *)&w, 32, 1);
        bs.Write0();
        g_p00486270_004FC438->SendC00493A40(g_sz00486270_004BEF74, &bs,
                                            m_2d53, 2);
        g_p00486270_004FC438->Send00493C10(g_sz00486270_004BEF74, &bs,
                                           m_2d53, 2);
    }
}

// ---- 0x00486390 ----
// NOTE: second argument is the slot index; the send target is the
// first argument (reloaded from its stack slot after the imul).
struct CBit00486390 {
    char _pad[0x114];
    CBit00486390();
    ~CBit00486390();
    void Write(char *data, int bits, int flag);
    void Write1();
    void Write2(char *data, int len);
};

struct CNet00486390 {
    void Send00493C10(const char *rpc, CBit00486390 *bs, int id, int type);
};

extern CNet00486390 *g_p00486390_004FC438;
extern char g_sz00486390_004BEF74[];

#pragma pack(push, 1)
struct CElem00486390 {
    char _pad[0x34];
};

struct CUnk00486390 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    char _pad2[0x2d59 - 0x2d55];
    CElem00486390 m_2d59[10];
    int m_2f61[1];
    void Wrap(int unused, int idx);
};
#pragma pack(pop)

void CUnk00486390::Wrap(int target, int idx)
{
    if (m_2f61[idx]) {
        CBit00486390 bs;
        unsigned short w = m_2d53;
        bs.Write((char *)&w, 16, 1);
        *(int *)&w = idx;
        bs.Write((char *)&w, 32, 1);
        bs.Write1();
        bs.Write2((char *)this + 0x2d59 + idx * 0x34, 0x34);
        g_p00486390_004FC438->Send00493C10(g_sz00486390_004BEF74, &bs,
                                           target, 2);
    }
}

// ---- 0x00486480 ----
struct CBit00486480 {
    char _pad[0x114];
    CBit00486480();
    ~CBit00486480();
    void Write(char *data, int bits, int flag);
};

struct CByte00486480 {
    unsigned char m_0;
    char _pad[3];
};

struct CNet00486480 {
    void Send00493C10(const char *rpc, CBit00486480 *bs,
                      unsigned short id, unsigned char type);
};

extern CNet00486480 *g_p00486480_004FC438;
extern char g_sz00486480_004BEF78[];

#pragma pack(push, 1)
struct CUnk00486480 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    void Wrap(unsigned char a, int b, int c, int d);
};
#pragma pack(pop)

void CUnk00486480::Wrap(unsigned char a, int b, int c, int d)
{
    CBit00486480 bs;
    struct {
        CByte00486480 y;
        int x;
    } v;
    v.y.m_0 = a;
    bs.Write((char *)&v.y, 8, 1);
    v.x = b;
    bs.Write((char *)&v.x, 32, 1);
    v.x = c;
    bs.Write((char *)&v.x, 16, 1);
    v.x = d;
    bs.Write((char *)&v.x, 16, 1);
    g_p00486480_004FC438->Send00493C10(g_sz00486480_004BEF78, &bs,
                                       m_2d53, 2);
}

// ---- 0x004880f0 ----
struct CFile004880F0 {
    char _pad[0xc];
    unsigned char m_c;
};

extern int Helper004880F0_0049FC48(void *file);
extern unsigned int Helper004880F0_0049FF46(void *buf, unsigned int size,
                                            unsigned int count, void *file);
extern char *__stdcall Helper004880F0_0048ECC0(
    void *a, int *b, char *buf, int n, int *c, int *d, int e, int f,
    int g, int h, int i, int j, int k);
extern void Helper004880F0_00491FA0(const char *fmt, ...);
extern char g_sz004880F0_004BEF88[];

#pragma pack(push, 1)
struct CUnk004880F0 {
    char _pad[4];
    CFile004880F0 *m_4;
    unsigned char m_8;
    char _pad2[0x13 - 0x9];
    int m_13;
    int m_17;
    int m_1b;
    char _pad3[1];
    int m_20;
    int Wrap();
};
#pragma pack(pop)

int CUnk004880F0::Wrap()
{
    struct {
        int l1;
        int l2;
        int pad;
        char buf[0x1000];
    } v;
    int n;
    v.l1 = 5;
    if (m_4->m_c & 0x10) {
        Helper004880F0_0049FC48(m_4);
        m_4 = 0;
        return -1;
    }
    n = (int)Helper004880F0_0049FF46(v.buf, 1, 0x1000, m_4);
    m_1b = n;
    m_17 = 0x1000;
    char *err = Helper004880F0_0048ECC0(&m_20, &m_17, v.buf, n, &v.l2,
                                        &v.l1, 1, 0x10000, 3, 0, 2, 0x20, 1);
    if (err)
        Helper004880F0_00491FA0(g_sz004880F0_004BEF88, err);
    m_8 = 1;
    m_13 = 0;
    return m_17;
}

// ---- 0x00488760 / 0x00488794 ----
// One original function split at 0x00488794: the first unit falls
// through into the second with ebp=this and ax=slot index. Neither
// half is producible standalone; both are written faithfully below.
extern void *Helper00488760_004A1F7C(unsigned int n, unsigned int sz);
extern char *Helper00488760_004A1970(char *dst, const char *src,
                                     unsigned int n);

#pragma pack(push, 1)
struct CObj00488760 {
    unsigned char m_0;
    int m_1;
    int m_5;
    int m_9;
    int m_d;
    int m_11;
    int m_15;
    unsigned char m_19;
    unsigned char m_1a;
    int m_1b;
    unsigned char m_1f;
    unsigned char m_20;
    int m_21;
    int m_25;
    unsigned short m_29;
    int m_2b;
    int m_2f;
    int m_33;
    int m_37;
    short m_3b;
    short m_3d;
};
#pragma pack(pop)

struct CUnk00488760 {
    int m_0[256];
    CObj00488760 *m_400[256];
    char *m_800[256];
    unsigned char m_c00[256];
    unsigned short Wrap(int a, int b, const char *name);
};

unsigned short CUnk00488760::Wrap(int a, int b, const char *name)
{
    unsigned short i = 0;
    while (i < 256 && m_0[i])
        i++;
    if (i == 256)
        return 0xffff;
    m_c00[i] = 0;
    CObj00488760 *p =
        (CObj00488760 *)Helper00488760_004A1F7C(1, 0x3f);
    char *s = (char *)Helper00488760_004A1F7C(1, 0x401);
    if (!p || !s)
        return 0xffff;
    Helper00488760_004A1970(s, name, 0x400);
    s[0x400] = 0;
    unsigned char dl = p->m_0;
    p->m_d = 0x44a00000;
    p->m_11 = 0x44a00000;
    p->m_21 = a;
    p->m_29 = 0;
    p->m_2b = 0;
    p->m_2f = 0;
    p->m_33 = 0;
    p->m_3b = -1;
    p->m_3d = -1;
    p->m_1 = 0x3ef5c28f;
    p->m_5 = 0x3f8f5c29;
    p->m_9 = (int)0xffe1e1e1;
    p->m_15 = (int)0x80808080;
    p->m_1b = (int)0xff000000;
    p->m_19 = 2;
    p->m_1a = 0;
    p->m_1f = 1;
    p->m_20 = 0;
    p->m_25 = b;
    p->m_37 = 0x3f800000;
    p->m_0 = (unsigned char)((dl & 0xf0) | 0x10);
    m_400[i] = p;
    m_800[i] = s;
    m_0[i] = 1;
    return i;
}

extern void *Helper00488794_004A1F7C(unsigned int n, unsigned int sz);
extern char *Helper00488794_004A1970(char *dst, const char *src,
                                     unsigned int n);

#pragma pack(push, 1)
struct CObj00488794 {
    unsigned char m_0;
    int m_1;
    int m_5;
    int m_9;
    int m_d;
    int m_11;
    int m_15;
    unsigned char m_19;
    unsigned char m_1a;
    int m_1b;
    unsigned char m_1f;
    unsigned char m_20;
    int m_21;
    int m_25;
    unsigned short m_29;
    int m_2b;
    int m_2f;
    int m_33;
    int m_37;
    unsigned short m_3b;
    unsigned short m_3d;
};
#pragma pack(pop)

struct CUnk00488794 {
    int m_0[256];
    CObj00488794 *m_400[256];
    char *m_800[256];
    unsigned char m_c00[256];
    unsigned short Wrap(unsigned short i, int a, int b, const char *name);
};

unsigned short CUnk00488794::Wrap(unsigned short i, int a, int b,
                                  const char *name)
{
    unsigned int idx = i;
    m_c00[idx] = 0;
    CObj00488794 *p =
        (CObj00488794 *)Helper00488794_004A1F7C(1, 0x3f);
    char *s = (char *)Helper00488794_004A1F7C(1, 0x401);
    if (!p || !s)
        return 0xffff;
    Helper00488794_004A1970(s, name, 0x400);
    s[0x400] = 0;
    unsigned char dl = p->m_0;
    p->m_d = 0x44a00000;
    p->m_11 = 0x44a00000;
    p->m_21 = a;
    p->m_29 = 0;
    p->m_2b = 0;
    p->m_2f = 0;
    p->m_33 = 0;
    p->m_3b = -1;
    p->m_3d = -1;
    dl &= 0xf0;
    p->m_1 = 0x3ef5c28f;
    p->m_5 = 0x3f8f5c29;
    p->m_9 = (int)0xffe1e1e1;
    p->m_15 = (int)0x80808080;
    p->m_1b = (int)0xff000000;
    p->m_19 = 2;
    p->m_1a = 0;
    p->m_1f = 1;
    p->m_20 = 0;
    p->m_25 = b;
    p->m_37 = 0x3f800000;
    p->m_0 = (unsigned char)(dl | 0x10);
    m_400[idx] = p;
    m_800[idx] = s;
    m_0[idx] = 1;
    return i;
}

// ---- 0x00489660 (thiscall; pool = g_netgame->m_8, fallthrough loop) ----
struct CElem00489660 {
    char _pad[0x2f95];
    unsigned char m_2f95;
    char _pad2[0x3022 - 0x2f96];
    unsigned short m_3022;
};
struct CPool00489660 {
    char _pad[0x24de4];
    void *m_pp[1000];
    CElem00489660 *m_pp2[1000];
    char _pad3[0x30d50 - 0x25d84 - 4000];
    int m_highest;
};
struct CNetGame00489660 {
    char _pad[8];
    CPool00489660 *m_8;
};
extern CNetGame00489660 *g_pNetGame00489660;   // 0x004fc438
struct CUnk00489660 {
    char _pad[0x64];
    unsigned short m_64;
    int Wrap();
};
int CUnk00489660::Wrap()
{
    CPool00489660 *pool = g_pNetGame00489660->m_8;
    if (!pool) {
        return 0;
    }
    int highest = pool->m_highest;
    for (int i = 0; i <= highest; i++) {
        if ((unsigned short)i < 1000 && pool->m_pp[(unsigned short)i]) {
            CElem00489660 *e = pool->m_pp2[(unsigned short)i];
            if (e && e->m_3022 == m_64 &&
                (e->m_2f95 == 2 || e->m_2f95 == 3)) {
                return 1;
            }
        }
    }
    return 0;
}

// ---- 0x0048966f (mid-function entry of the above: ecx=this, edx=pool;
//      standalone duplicate via __fastcall) ----
struct CElem0048966F {
    char _pad[0x2f95];
    unsigned char m_2f95;
    char _pad2[0x3022 - 0x2f96];
    unsigned short m_3022;
};
struct CPool0048966F {
    char _pad[0x24de4];
    void *m_pp[1000];
    CElem0048966F *m_pp2[1000];
    char _pad3[0x30d50 - 0x25d84 - 4000];
    int m_highest;
};
struct CUnk0048966F {
    char _pad[0x64];
    unsigned short m_64;
};
int __fastcall Func0048966F(CUnk0048966F *self, CPool0048966F *pool)
{
    // R8: while form (orig loop head at +0x11 with 2-byte
    // mov edi,edi alignment pad; R7 for form emitted 1-byte nop).
    int highest = pool->m_highest;
    int i = 0;
    while (i <= highest) {
        if ((unsigned short)i < 1000 &&
            pool->m_pp[(unsigned short)i]) {
            CElem0048966F *e = pool->m_pp2[(unsigned short)i];
            if (e && e->m_3022 == self->m_64 &&
                (e->m_2f95 == 2 || e->m_2f95 == 3)) {
                return 1;
            }
        }
        i++;
    }
    return 0;
}

// ---- 0x0048a230 (thiscall, ret 8; SEH from BitStream ctor/dtor) ----
struct CBit0048A230 {
    char _pad[0x114];
    CBit0048A230();
    ~CBit0048A230();
    void Method0044DF40(char *data, int bits, int flag);
};
struct CNet0048A230 {
    void Send00493B20(const char *rpc, CBit0048A230 *bs,
                      unsigned short id, int a, unsigned char type);
};
extern CNet0048A230 *g_pNetGame0048A230;       // 0x004fc438
extern unsigned char g_table0048A230[];        // 0x004befa0
extern char g_sz0048A230[];                    // 0x004bf138
struct CUnk0048A230 {
    char _pad[0x64];
    unsigned short m_64;
    void Wrap(int a1, int model);
};
void CUnk0048A230::Wrap(int a1, int model)
{
    // R8: p declared in-branch with initializer (orig this=EDI,
    // p=ESI; R7 function-scope p swapped them).
    if ((unsigned short)model >= 0x3e8 &&
        (unsigned short)model <= 0x4a9) {
        unsigned char idx = (unsigned char)(model + 0x18);
        unsigned char *p =
            (unsigned char *)this + 0xb7 + g_table0048A230[idx];
        if (*p && *p - 1 == idx) {
            CBit0048A230 bs;
            unsigned short w = m_64;
            bs.Method0044DF40((char *)&w, 16, 1);
            *(int *)&w = model;
            bs.Method0044DF40((char *)&w, 16, 1);
            g_pNetGame0048A230->Send00493B20(g_sz0048A230, &bs,
                                             m_64, a1, 2);
            *p = 0;
        }
    }
}

// ---- 0x0048a7c0 (orig: eax=alloc, esi=s; static register-arg) ----
struct CAlloc0048A7C0 {
    void *(*m_alloc)(void *p, unsigned int size);
    void (*m_free)(void *p, void *buf);
};
struct CUnk0048A7C0 {
    char _pad[0x1f];
    unsigned char m_1f;
    char _pad2[0x34 - 0x20];
    void *m_34;
};
static __declspec(noinline) void Func0048A7C0(CAlloc0048A7C0 *alloc,
                                               CUnk0048A7C0 *s)
{
    if (!s->m_1f) {
        alloc->m_free(alloc, s->m_34);
        s->m_34 = 0;
    }
}

// ---- 0x0048a7e0 (orig: eax=s, ecx=size, ebx=alloc; static) ----
struct CAlloc0048A7E0 {
    void *(*m_alloc)(void *p, unsigned int size);
    void (*m_free)(void *p, void *buf);
};
struct CUnk0048A7E0 {
    char _pad[0x1f];
    unsigned char m_1f;
    char _pad2[0x34 - 0x20];
    void *m_34;
    int _38;
    unsigned int m_3c;
    unsigned int m_40;
    unsigned int m_44;
};
static __declspec(noinline) int Func0048A7E0(CUnk0048A7E0 *s,
                                              unsigned int size,
                                              CAlloc0048A7E0 *alloc)
{
    unsigned int total = s->m_44 + s->m_40 + size;
    if (s->m_1f) {
        s->m_3c = total;
        return 1;
    }
    if (!s->m_34 || s->m_3c != total) {
        Func0048A7C0((CAlloc0048A7C0 *)alloc, (CUnk0048A7C0 *)s);
        s->m_3c = total;
        s->m_34 = alloc->m_alloc(alloc, total);
    }
    return s->m_34 != 0;
}

// ---- 0x0048a870 (orig: esi=s; static register-arg) ----
struct CStream0048A870 {
    int (*m_read)(void *p, void *buf, unsigned int *size);
};
struct CUnk0048A870 {
    unsigned int m_0;
    unsigned int m_4;
    char _pad[4];
    unsigned int m_c;
    char _pad2[0x1c - 0x10];
    unsigned char m_1c;
    char _pad3[2];
    unsigned char m_1f;
    char _pad4[0x34 - 0x20];
    unsigned int m_34;
    CStream0048A870 *m_38;
    unsigned int m_3c;
    char _pad5[4];
    unsigned int m_44;
    char _pad6[4];
    unsigned int m_4c;
    char _pad7[0x5c - 0x50];
    int m_5c;
    void Wrap();
};
static __declspec(noinline) void Func0048A870(CUnk0048A870 *s)
{
    if (s->m_1c) {
        return;
    }
    if (s->m_5c) {
        return;
    }
    if (s->m_1f) {
        unsigned int n = s->m_4 - s->m_c - 1;
        if (n > s->m_4c) {
            n = s->m_4c;
        }
        s->m_4c -= n;
        s->m_c += n;
        if (!s->m_4c) {
            s->m_1c = 1;
        }
        return;
    }
    for (;;) {
        unsigned int buf = s->m_0 - s->m_4 + s->m_c;
        unsigned int size = s->m_3c - buf + s->m_34;
        if (!size) {
            return;
        }
        s->m_5c = s->m_38->m_read(s->m_38, (void *)buf, &size);
        if (s->m_5c) {
            return;
        }
        if (!size) {
            s->m_1c = 1;
            return;
        }
        s->m_c += size;
        if (s->m_c - s->m_4 > s->m_44) {
            return;
        }
    }
}

void CUnk0048A870::Wrap()
{
    Func0048A870(this);
}

// ---- 0x0048a970 (orig: eax=s, esi preset for 0x48a870 call) ----
struct CUnk0048A970 {
};
extern int Helper0048A950(CUnk0048A970 *s);
extern void Helper0048A920(CUnk0048A970 *s);
static __declspec(noinline) void Func0048A970(CUnk0048A970 *s)
{
    if (Helper0048A950(s)) {
        Helper0048A920(s);
    }
    Func0048A870((CUnk0048A870 *)s);
}

// ---- 0x0048a990 (orig: eax=s; static register-arg) ----
struct CUnk0048A990 {
    char _pad[0x1d];
    unsigned char m_1d;
    unsigned char m_1e;
    char _pad2[0x30 - 0x1f];
    int m_30;
    char _pad3[0x48 - 0x34];
    int m_48;
};
static __declspec(noinline) void Func0048A990(CUnk0048A990 *s)
{
    s->m_30 = 0x20;
    s->m_1d = 1;
    s->m_48 = 4;
    s->m_1e = 0;
}

// ---- 0x0048a9b0 (cdecl, plain ret; CRC32 table init at +0x60) ----
struct CUnk0048A9B0 {
    char _pad[0x1f];
    unsigned char m_1f;
    char _pad2[4];
    void *m_24;
    char _pad3[0xc];
    void *m_34;
    char _pad4[0x60 - 0x38];
    unsigned int m_60[256];
};
void Func0048A9B0(CUnk0048A9B0 *s)
{
    s->m_34 = 0;
    s->m_1f = 0;
    s->m_24 = 0;
    Func0048A990((CUnk0048A990 *)s);
    unsigned int *p = s->m_60;
    for (unsigned int i = 0; i < 0x100; i++, p++) {
        unsigned int c = i;
        for (int k = 0; k < 8; k++) {
            c = (c >> 1) ^ (0xedb88320 & ~((c & 1) - 1));
        }
        *p = c;
    }
}

// ---- 0x0048aa70 (orig: eax=alloc, esi=s; static register-arg) ----
struct CAlloc0048AA70 {
    void *(*m_alloc)(void *p, unsigned int size);
    void (*m_free)(void *p, void *buf);
};
struct CUnk0048AA70 {
    char _pad[0x24];
    void *m_24;
};
static __declspec(noinline) void Func0048AA70(CAlloc0048AA70 *alloc,
                                               CUnk0048AA70 *s)
{
    alloc->m_free(alloc, s->m_24);
    s->m_24 = 0;
}

// ---- 0x0048aa90 (cdecl; callees take eax=alloc, esi=s) ----
struct CUnk0048AA90;
struct CAlloc0048AA90;
void Func0048AA90(CUnk0048AA90 *s, CAlloc0048AA90 *alloc)
{
    Func0048AA70((CAlloc0048AA70 *)alloc, (CUnk0048AA70 *)s);
    Func0048A7C0((CAlloc0048A7C0 *)alloc, (CUnk0048A7C0 *)s);
}

// ---- 0x0048ac50 (eax = p in orig; plain ret) ----
struct CUnk0048AC50 {
    char _pad[4];
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[0x20 - 0x1c];
    unsigned int m_20;
    char _pad3[0x44 - 0x24];
    unsigned int m_44;
};

static __declspec(noinline) CUnk0048AC50 *Func0048AC50(CUnk0048AC50 *p);

// Shaped anchor defined BEFORE the callee body (first caller in TU):
// computed first argument steers the static register convention
// toward EAX (orig); the end-of-TU anchor in R5 was inert (ECX).
void AnchorSmallfuncs33AC50(void *p, void *q)
{
    Func0048AC50((CUnk0048AC50 *)((char *)p + *(int *)q));
    Func0048AC50((CUnk0048AC50 *)((char *)q + *(int *)p));
}

static __declspec(noinline) CUnk0048AC50 *Func0048AC50(CUnk0048AC50 *p)
{
    // R8: limit declared before d (orig limit=ECX, d=EDX,
    // interleaved loads; R7 d-first gave limit=EDX/d=ECX).
    unsigned int limit = (unsigned int)-1 - p->m_4;
    unsigned int d = p->m_18 - p->m_14;
    if (d < limit) {
        limit = d;
    }
    unsigned int avail = p->m_c - p->m_4;
    unsigned int t = avail;
    if (t > p->m_44) {
        t -= p->m_44;
    } else if (t != 0) {
        t = 1;
    }
    if (t < limit) {
        limit = t;
    }
    if (avail > p->m_20) {
        avail = p->m_20;
    }
    p->m_10 = avail;
    p->m_8 = p->m_4 + limit;
    return p;
}

// ---- 0x0048aca0 (stack args; tail-jmp 0x0048ac50 in orig) ----
struct CUnk0048ACA0 {
    unsigned int m_0;
    unsigned int m_4;
    char _pad[4];
    unsigned int m_c;
    char _pad2[4];
    unsigned int m_14;
    unsigned int m_18;
    unsigned char m_1c;
    char _pad3[7];
    unsigned int *m_24;
    char _pad4[0x34 - 0x28];
    unsigned int m_34;
    char _pad5[0x58 - 0x38];
    unsigned int m_58;
    unsigned int m_5c;
};


__declspec(noinline) void Func0048ACA0(CUnk0048ACA0 *p, int flag)
{
    unsigned int *q = p->m_24;
    unsigned int n = p->m_58;
    unsigned int i;
    for (i = 0; i < n; i++) {
        q[i] = 0;
    }
    p->m_0 = p->m_34;
    p->m_c = p->m_18;
    p->m_4 = p->m_18;
    p->m_14 = 0;
    p->m_5c = 0;
    p->m_1c = 0;
    if (flag != 0) {
        Func0048A870((CUnk0048A870 *)p);
    }
    Func0048AC50((CUnk0048AC50 *)p);
}

// ---- 0x0048ad40 (esi = p in orig; plain ret) ----
struct CUnk0048AD40 {
    char _pad[0x24];
    unsigned int m_24;
    char _pad2[0x460 - 0x28];
    unsigned int m_460;
    int Get0048AD40(); // 0x0048ad00, thiscall (ecx = p)
};

extern void Helper0048AD40_0048AD10(int value, unsigned int array,
                                    unsigned int count);
extern void Helper0048AD40_0048A850(CUnk0048AD40 *p, int v);

static __declspec(noinline) void Func0048AD40(CUnk0048AD40 *p)
{
    int v = p->Get0048AD40();
    Helper0048AD40_0048AD10(v, p->m_24, p->m_460);
    Helper0048AD40_0048A850(p, v);
}

// ---- 0x0048ad70 (eax = p in orig; tail-jmp 0x0048ac50) ----
struct CUnk0048AD70 {
    char _pad[4];
    unsigned int m_4;
    char _pad2[4];
    unsigned int m_c;
    char _pad3[4];
    unsigned int m_14;
    unsigned int m_18;
    unsigned char m_1c;
    char _pad4[0x44 - 0x1d];
    unsigned int m_44;
};


static __declspec(noinline) void Func0048AD70(CUnk0048AD70 *p)
{
    if (p->m_4 == 0xffffffffu) {
        Func0048AD40((CUnk0048AD40 *)p);
    }
    if (!p->m_1c && p->m_44 == p->m_c - p->m_4) {
        Func0048A970((CUnk0048A970 *)p);
    }
    if (p->m_14 == p->m_18) {
        p->m_14 = 0;
    }
    Func0048AC50((CUnk0048AC50 *)p);
}

// ---- 0x0048adc0 (eax = len in orig, 9 stack args; plain ret;
//      LzFind GetMatchesSpec2 shape) ----
static __declspec(noinline) unsigned int *Func0048ADC0(
    unsigned int len, unsigned int lenLimit, unsigned int matchPos,
    unsigned int pos, unsigned char *cur, unsigned int *son,
    unsigned int cyclicBufferPos, unsigned int cyclicBufferSize,
    unsigned int cutValue, unsigned int *distances);

// R8: shaped anchor BEFORE the callee body (as 48ac50), len
// computed as the orig caller 48b560 does (avail clamped to
// >= 3 in EAX); R7 end-of-TU anchor with plain load gave
// len=ECX.
struct CAnchor0048ADC0 {
    unsigned char *m_0;
    unsigned int m_4;
    char _pad[8];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    unsigned int *m_24;
    unsigned int *m_28;
    unsigned int m_2c;
    unsigned int m_30;
};
unsigned int *AnchorSmallfuncs33ADC0(void *p, void *q)
{
    CAnchor0048ADC0 *mf = (CAnchor0048ADC0 *)p;
    unsigned int len = *(unsigned int *)q;
    if (len < 3)
        len = 3;
    return Func0048ADC0(len, mf->m_10, mf->m_24[0], mf->m_4,
                        mf->m_0, mf->m_28, mf->m_14, mf->m_18,
                        mf->m_30, (unsigned int *)q);
}

static __declspec(noinline) unsigned int *Func0048ADC0(
    unsigned int len, unsigned int lenLimit, unsigned int matchPos,
    unsigned int pos, unsigned char *cur, unsigned int *son,
    unsigned int cyclicBufferPos, unsigned int cyclicBufferSize,
    unsigned int cutValue, unsigned int *distances)
{
    unsigned int len2;
    son[cyclicBufferPos] = matchPos;
    for (;;) {
        unsigned int delta = pos - matchPos;
        if (cutValue-- == 0 || delta >= cyclicBufferSize) {
            return distances;
        }
        {
            unsigned int *pair =
                son + (cyclicBufferPos - delta +
                       (cyclicBufferPos < delta ? cyclicBufferSize : 0));
            unsigned char *pb = cur - delta;
            matchPos = *pair;
            if (pb[len] == cur[len] && pb[0] == cur[0]) {
                for (len2 = 1; len2 != lenLimit; len2++) {
                    if (pb[len2] != cur[len2]) {
                        break;
                    }
                }
                if (len < len2) {
                    *distances++ = len2;
                    len = len2;
                    *distances++ = delta - 1;
                    if (len2 == lenLimit) {
                        return distances;
                    }
                }
            }
        }
    }
}

// ---- 0x0048b160 (eax = p in orig; tail-jmp 0x0048ad70 when limit hit) ----
struct CUnk0048B160 {
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[8];
    unsigned int m_14;
};

static __declspec(noinline) void Func0048B160(CUnk0048B160 *p)
{
    unsigned int cyc = p->m_14;
    unsigned char *buf = p->m_0;
    p->m_14 = cyc + 1;
    unsigned int pos = p->m_4;
    p->m_0 = buf + 1;
    p->m_4 = pos + 1;
    if (pos + 1 == p->m_8) {
        Func0048AD70((CUnk0048AD70 *)p);
    }
}

// ---- 0x0048b180 (stack args, cdecl) ----
struct CUnk0048B180 {
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    unsigned int *m_24;
    unsigned int *m_28;
    char _pad3[4];
    unsigned int m_30;
};

extern unsigned int *Helper0048B180_0048AEB0(
    unsigned int avail, unsigned int oldPos, unsigned int pos,
    unsigned char *data, unsigned int *son, unsigned int cyclicPos,
    unsigned int cyclicSize, unsigned int cutValue, unsigned int *out,
    int flag);

__declspec(noinline) int Func0048B180(CUnk0048B180 *p, unsigned int *out)
{
    unsigned int *o = out;
    unsigned int avail = p->m_10;
    if (avail < 2) {
        Func0048B160((CUnk0048B160 *)p);
        return 0;
    }
    unsigned int hashValue =
        p->m_0[0] | ((unsigned int)p->m_0[1] << 8);
    unsigned int oldPos = p->m_24[hashValue];
    p->m_24[hashValue] = p->m_4;
    unsigned int *end = Helper0048B180_0048AEB0(
        avail, oldPos, p->m_4, p->m_0, p->m_28, p->m_14, p->m_18,
        p->m_30, o, 1);
    int ret = (int)(end - o);
    p->m_14++;
    p->m_0++;
    if (++p->m_4 == p->m_8) {
        Func0048AD70((CUnk0048AD70 *)p);
    }
    return ret;
}

// ---- 0x0048b7a0 (stack args, cdecl; bt3 skip loop) ----
struct CUnk0048B7A0 {
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    unsigned int *m_24;
    unsigned int *m_28;
    unsigned int m_2c;
    unsigned int m_30;
    char _pad3[0x60 - 0x34];
    unsigned int m_60[256];
};

extern void Helper0048B7A0_0048B030(
    unsigned int avail, unsigned int oldPos, unsigned int pos,
    unsigned char *data, unsigned int *son, unsigned int cyclicPos,
    unsigned int cyclicSize, unsigned int cutValue);

__declspec(noinline) void Func0048B7A0(CUnk0048B7A0 *p, unsigned int count)
{
    do {
        unsigned int avail = p->m_10;
        if (avail < 3) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
            unsigned int hashValue = p->m_60[p->m_0[0]] ^ p->m_0[1];
            unsigned int hash2Value = hashValue & 0x3ff;
            hashValue ^= (unsigned int)p->m_0[2] << 8;
            hashValue &= p->m_2c;
            {
                // R8: hash/pos locals at the oldPos point only
                // (orig ecx=hash base, ebx=oldPos, edi=pos, count
                // dec in stack slot; R7 direct member access
                // lea'd the slot address and kept count in EBX).
                unsigned int *hash = p->m_24;
                unsigned int oldPos = hash[hashValue + 0x400];
                unsigned int pos = p->m_4;
                hash[hashValue + 0x400] = pos;
                hash[hash2Value] = pos;
                Helper0048B7A0_0048B030(avail, oldPos, pos, p->m_0,
                                        p->m_28, p->m_14, p->m_18, p->m_30);
            }
            p->m_14++;
            p->m_0++;
            if (++p->m_4 == p->m_8) {
                Func0048AD70((CUnk0048AD70 *)p);
            }
        }
    } while (--count != 0);
}

// ---- 0x0048b850 (stack args, cdecl; bt4 skip loop) ----
struct CUnk0048B850 {
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    unsigned int *m_24;
    unsigned int *m_28;
    unsigned int m_2c;
    unsigned int m_30;
    char _pad3[0x60 - 0x34];
    unsigned int m_60[256];
};

extern void Helper0048B850_0048B030(
    unsigned int avail, unsigned int oldPos, unsigned int pos,
    unsigned char *data, unsigned int *son, unsigned int cyclicPos,
    unsigned int cyclicSize, unsigned int cutValue);

__declspec(noinline) void Func0048B850(CUnk0048B850 *p, unsigned int count)
{
    do {
        unsigned int avail = p->m_10;
        if (avail < 4) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
            unsigned int hashValue = p->m_60[p->m_0[0]] ^ p->m_0[1];
            unsigned int hash2Value = hashValue & 0x3ff;
            hashValue ^= (unsigned int)p->m_0[2] << 8;
            unsigned int hash3Value = hashValue & 0xffff;
            hashValue ^= p->m_60[p->m_0[3]] << 5;
            hashValue &= p->m_2c;
            // R8: hash/pos locals (orig eax=hash base, ebp=oldPos,
            // ebx=pos, avail in the p arg slot; R7 lea + avail=EBP).
            unsigned int *hash = p->m_24;
            unsigned int oldPos = hash[hashValue + 0x10400];
            unsigned int pos = p->m_4;
            hash[hashValue + 0x10400] = pos;
            hash[hash3Value + 0x400] = pos;
            hash[hash2Value] = pos;
            Helper0048B850_0048B030(avail, oldPos, pos, p->m_0,
                                    p->m_28, p->m_14, p->m_18, p->m_30);
            p->m_14++;
            p->m_0++;
            if (++p->m_4 == p->m_8) {
                Func0048AD70((CUnk0048AD70 *)p);
            }
        }
    } while (--count != 0);
}

// ---- 0x0048b930 (stack args, cdecl; bt4 hash-only skip loop) ----
struct CUnk0048B930 {
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    unsigned int *m_24;
    unsigned int *m_28;
    unsigned int m_2c;
    unsigned int m_30;
    char _pad3[0x60 - 0x34];
    unsigned int m_60[256];
};

__declspec(noinline) void Func0048B930(CUnk0048B930 *p, unsigned int count)
{
    do {
        if (p->m_10 < 4) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
            // R8: mask/pos locals before the hash calc (orig
            // ebp=mask then oldPos, ebx=pos; R7 no ebp push,
            // mask as mem operand, lea slot address).
            unsigned int mask = p->m_2c;
            unsigned int pos = p->m_4;
            unsigned int hashValue = p->m_60[p->m_0[0]] ^ p->m_0[1];
            unsigned int hash2Value = hashValue & 0x3ff;
            hashValue ^= (unsigned int)p->m_0[2] << 8;
            unsigned int hash3Value = hashValue & 0xffff;
            hashValue ^= p->m_60[p->m_0[3]] << 5;
            hashValue &= mask;
            unsigned int *hash = p->m_24;
            unsigned int oldPos = hash[hashValue + 0x10400];
            hash[hashValue + 0x10400] = pos;
            hash[hash3Value + 0x400] = pos;
            hash[hash2Value] = pos;
            p->m_28[p->m_14] = oldPos;
            p->m_14++;
            p->m_0++;
            if (++p->m_4 == p->m_8) {
                Func0048AD70((CUnk0048AD70 *)p);
            }
        }
    } while (--count != 0);
}

// ---- 0x0048bc40 (stack args, cdecl; LZMA props validate/store) ----
struct CProps0048BC40 {
    int m_0;
    unsigned int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    unsigned int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
};

struct CUnk0048BC40 {
    char _pad[0x2c];
    unsigned int m_2c;
    char _pad2[0x48 - 0x30];
    int m_48;
    int m_4c;
    int m_50;
    char _pad3[0x64 - 0x54];
    int m_64;
    int m_68;
    char _pad4[0x8c - 0x6c];
    unsigned int m_8c;
    char _pad5[0xed - 0x90];
    unsigned char m_ed;
    char _pad6[0x100 - 0xee];
    int m_100;
    char _pad7[0x118 - 0x104];
    int m_118;
};

extern void Helper0048BC40_0048BA90(CProps0048BC40 *props);

__declspec(noinline) int Func0048BC40(CUnk0048BC40 *p, CProps0048BC40 *props)
{
    CProps0048BC40 copy = *props;
    Helper0048BC40_0048BA90(&copy);
    if (copy.m_10 > 8 || copy.m_14 > 4 || copy.m_18 > 4 ||
        copy.m_4 > 0x08000000u || copy.m_4 > 0x60000000u) {
        return 5;
    }
    p->m_8c = copy.m_4;
    unsigned int mc = copy.m_20;
    if (mc < 5) {
        mc = 5;
    } else if (mc > 0x111) {
        mc = 0x111;
    }
    p->m_50 = copy.m_18;
    p->m_2c = mc;
    p->m_48 = copy.m_10;
    p->m_4c = copy.m_14;
    p->m_64 = (copy.m_1c == 0);
    p->m_ed = (copy.m_24 != 0);
    int threads = 4;
    if (copy.m_24 != 0) {
        if (copy.m_28 < 2) {
            threads = 2;
        } else if (copy.m_28 < 4) {
            threads = copy.m_28;
        }
    }
    p->m_118 = threads;
    p->m_100 = copy.m_2c;
    p->m_68 = copy.m_30;
    return 0;
}

// Anchor: reference every converted static register-arg function so
// VC7.1 emits its COMDAT copy for match_check.
void AnchorSmallfuncs33B10F3(void *p, void *q)
{
    Func0048A7C0((CAlloc0048A7C0 *)p, (CUnk0048A7C0 *)q);
    Func0048A7E0((CUnk0048A7E0 *)p, 0, (CAlloc0048A7E0 *)q);
    Func0048A990((CUnk0048A990 *)p);
    Func0048AA70((CAlloc0048AA70 *)p, (CUnk0048AA70 *)q);
    Func0048ACA0((CUnk0048ACA0 *)p, *(int *)q);
}
