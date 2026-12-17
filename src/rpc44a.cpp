#pragma warning(disable: 4716) // orig handlers are void; eax leftover
// Reconstructed SA-MP RPC handlers (batch rpc44a): 13 handlers
// in 0x004979b0-0x004999a5, from asm/text/func_XXXXXXXX.s.
// Struct/method/global names are placeholders encoding the
// original address, suffixed 44R to avoid duplicate symbols
// with sibling TUs (cf. src/smallfuncs44.cpp, suffix 44A).
// Orig handlers are void (eax leftover, no xor eax):
// exits goto done44r / fall off end, never return 0.
// Handler symbols are Func0049XXXX44C(void *, void *) as
// declared by the RPC registration TU; arg0 is RPCParameters
// {char *data; int bits; PlayerID sender;}, arg1 unused.
#include <string.h>

#pragma pack(push, 1)
struct CId44R {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CBit44R {
    char _pad[0x114];
    CBit44R();                                            // 0x44d8a0
    CBit44R(char *data, unsigned int len, unsigned char copy); // 0x44d930
    ~CBit44R();                                           // 0x44d9b0
    void Write(char *data, int bits, int a);              // 0x44df40
    unsigned char ReadBits(char *dst, int bits, int a);   // 0x44da70
    unsigned char Read(char *dst, int len);               // 0x44de00
    void Method0044DE90();                                // Write1
    void Write0044DFF0(char *data, int len);              // 0x44dff0
};

struct CByte44R {
    unsigned char m_0;
    char _pad[3];
};

struct CRpc44R {
    char *m_0;
    int m_4;
    CId44R m_8;
};

#pragma pack(push, 1)
struct CPlayer44R {
    char _pad[0x2cf5];
    int m_2cf5;
    char _pad2[0x2d47 - 0x2cf9];
    int m_2d47;
    char _pad3[0x2fe9 - 0x2d4b];
    char m_2fe9[0x32];
    int m_301b;
    char _pad4[0x3022 - 0x301f];
    unsigned short m_3022;
    char _pad5[0x3030 - 0x3024];
    int m_3030;
    char _pad6[0x30b5 - 0x3034];
    unsigned char m_30b5;
    void Method00483770(void *pair);
    void Method004839F0(void *block);
    void Method00485020(unsigned char a, unsigned short b);
    void Method00485670(unsigned short vehid, unsigned char a);
    void Method00485790(int vehid);
    void Method00485EB0(unsigned short vehid, int a, int b);
    unsigned char Method00465B90(unsigned short vehid);
};

struct CVehicle44R {
    char _pad[0x6a];
    unsigned short m_6a;
    char _pad2[0xb4 - 0x6c];
    unsigned char m_b4;
    unsigned short m_b5;
    void Method00489E00(int id, int a, int b,
                        unsigned char c, unsigned char d);
    bool Method00489FC0(int id, int a);
    void Method0048A340(int id, unsigned char a);
    void Method0048A4C0(int id, int a, int b);
};
#pragma pack(pop)

struct CPlayerPool44R {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayer44R *m_25d84[1000];
    CPlayer44R *Method00463D80(unsigned short id);
    void *Method00463DA0(unsigned short id);
    unsigned char Method00466120(unsigned short id);
    int Method0046FDF0(unsigned short id);
};

struct CVehPool44R {
    CVehicle44R *Method00467470(unsigned short vehid);
    void *Method00463DC0(unsigned short vehid);
};

struct CSpawn44R {
    void Method00465760(int id);
};

struct CGamemode44R {
    int Method0046E760(int id);
    int Method0046F830(int id, int a);
    int Method0046E010(int id, int classid);
    int Method0046E2F0(int id, int a, int b);
    int Method0046EA30(int id, int a, int b);
    int Method0046F2A0(int id, int a, int b, int c);
};

struct CFilter44R {
    int Method0046BA80(int id);
    int Method0046D080(int id, int a);
    int Method0046B380(int id, int classid);
    int Method0046B5F0(int id, int a, int b);
    int Method0046BDD0(int id, int a, int b);
    int Method0046C800(int id, int a, int b, int c);
};

#define V44R(n) virtual void V##n();
struct CRak44R {
    V44R(0) V44R(1) V44R(2) V44R(3) V44R(4) V44R(5) V44R(6) V44R(7)
    V44R(8) V44R(9) V44R(10) V44R(11) V44R(12) V44R(13) V44R(14)
    V44R(15) V44R(16) V44R(17) V44R(18) V44R(19) V44R(20) V44R(21)
    V44R(22) V44R(23) V44R(24) V44R(25) V44R(26) V44R(27) V44R(28)
    V44R(29) V44R(30) V44R(31)
    virtual void V32(const char *name, CBit44R *bs, int a, int b,
                     unsigned char c, CId44R id, int d, int e); // 0x80
    V44R(33) V44R(34) V44R(35) V44R(36) V44R(37) V44R(38) V44R(39)
    V44R(40) V44R(41) V44R(42) V44R(43) V44R(44) V44R(45) V44R(46)
    V44R(47) V44R(48) V44R(49) V44R(50) V44R(51) V44R(52) V44R(53)
    V44R(54) V44R(55) V44R(56)
    virtual int V57(CId44R id);                           // slot 0xe4
};
#undef V44R

#pragma pack(push, 1)
struct CClass44R {
    char _pad[0x32];
};

struct CNet44R {
    CGamemode44R *m_0;
    CFilter44R *m_4;
    CPlayerPool44R *m_8;
    CVehPool44R *m_c;
    char _pad[0x14 - 0x10];
    CSpawn44R *m_14;
    char _pad2[0x40 - 0x18];
    CRak44R *m_40;
    char _pad3[0x5e - 0x44];
    int m_5e;
    char _pad4[0x86 - 0x62];
    int m_86;
    CClass44R m_8a[320];
    void Send00493C10(const char *rpc, CBit44R *bs,
                      unsigned short id, int type);
    void Method00494040(int id);
};
#pragma pack(pop)

extern CNet44R *g_004FC43844R;
extern CRak44R *g_0051C18C44R;
extern char g_sz004C00B044R[];   // rpc id 185
extern char g_sz004BB23C44R[];   // rpc id 128

// ---- 0x004979b0 (RPC 140: script callback, no payload read) ----
int Func004979B044C(void *arg0, void *arg1)
{
    CRpc44R *arg = (CRpc44R *)arg0;
    CId44R sender = arg->m_8;
    int id = g_0051C18C44R->V57(sender);
    CGamemode44R *gamemode = g_004FC43844R->m_0;
    CFilter44R *filter = g_004FC43844R->m_4;
    if (gamemode) {
        gamemode->Method0046E760((unsigned short)id);
    }
    if (filter) {
        filter->Method0046BA80((unsigned short)id);
    }
}

// ---- 0x00497a10 (RPC 168: read 8-byte pair into player) ----
int Func00497A1044C(void *arg0, void *arg1)
{
    {
        CRpc44R *arg = (CRpc44R *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done44r;
        }
        CId44R sender = arg->m_8;
        int id = g_0051C18C44R->V57(sender);
        CBit44R bs(data, (length / 8) + 1, 0);
        if (g_004FC43844R && g_004FC43844R->m_5e == 1 &&
            g_004FC43844R->m_8->Method00463DA0(id)) {
            struct {
                int m_0;
                int m_4;
            } pair;
            pair.m_0 = pair.m_4 = 0;
            bs.Read((char *)&pair, 8);
            g_004FC43844R->m_8->Method00463D80(id)->Method00483770(
                &pair);
        }
        goto done44r;
    }
done44r:
    ;
}

// ---- 0x00497b10 (RPC 184: spawn/class request, reply rpc 185) ----
int Func00497B1044C(void *arg0, void *arg1)
{
    {
        CRpc44R *arg = (CRpc44R *)arg0;
        int length = arg->m_4;
        char *data = arg->m_0;
        if (!data || !length) {
            goto done44r;
        }
        CId44R sender = arg->m_8;
        int id = g_0051C18C44R->V57(sender);
        CBit44R bs(data, (length / 8) + 1, 0);
        CNet44R *net = g_004FC43844R;
        if (!net) {
            goto done44r;
        }
        if ((unsigned short)id >= 1000) {
            goto done44r;
        }
        CPlayerPool44R *pool = net->m_8;
        unsigned short id16 = (unsigned short)id;
        if (!pool->m_24de4[id16]) {
            goto done44r;
        }
        CPlayer44R *player = pool->Method00463D80(id);
        if (!player->m_2d47) {
            net->m_14->Method00465760(id);
            player->m_2d47 = 1;
            net = g_004FC43844R;
        }
        CGamemode44R *gamemode = net->m_0;
        register CFilter44R *filter = net->m_4;
        if (filter) {
            filter->Method0046D080(id16,
                                   net->m_8->Method0046FDF0(id));
            net = g_004FC43844R;
        }
        if (gamemode) {
            gamemode->Method0046F830(id16,
                                     net->m_8->Method0046FDF0(id));
        }
        {
            CBit44R bsOut;
            bsOut.Method0044DE90();
            g_004FC43844R->Send00493C10(g_sz004C00B044R, &bsOut, id, 2);
            player->m_30b5 = 0;
        }
        goto done44r;
    }
done44r:
    ;
}

// ---- 0x00498560 (RPC 128: select class, reply spawn info) ----
int Func0049856044C(void *arg0, void *arg1)
{
    {
        CRpc44R *arg = (CRpc44R *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done44r;
        }
        CId44R sender = arg->m_8;
        CBit44R bs(data, (length / 8) + 1, 0);
        register int state = g_004FC43844R->m_5e;
        if (state != 1) {
            goto done44r;
        }
        CPlayerPool44R *pool = g_004FC43844R->m_8;
        int id = g_0051C18C44R->V57(sender);
        if ((unsigned short)id >= 1000) {
            goto done44r;
        }
        if (!pool->m_24de4[(unsigned short)id]) {
            goto done44r;
        }
        int id2 = g_0051C18C44R->V57(sender);
        int classid = 1;
        bs.ReadBits((char *)&classid, 32, 1);
        if ((unsigned int)classid >= 0x13f) {
            goto done44r;
        }
        CPlayer44R *player =
            g_004FC43844R->m_8->Method00463D80(id2);
        if (player && (unsigned int)classid <=
                          (unsigned int)(g_004FC43844R->m_86 - 1)) {
            player->Method004839F0(&g_004FC43844R->m_8a[classid]);
        }
        CFilter44R *filter = g_004FC43844R->m_4;
        filter->Method0046B380((unsigned short)id2, classid);
        CGamemode44R *gamemode = g_004FC43844R->m_0;
        unsigned char ok = 1;
        if (gamemode) {
            ok = (unsigned char)gamemode->Method0046E010(
                (unsigned short)id2, classid);
        }
        {
            CBit44R bsOut;
            CByte44R b;
            b.m_0 = ok;
            bsOut.Write((char *)&b, 8, 1);
            bsOut.Write0044DFF0(player->m_2fe9, 0x32);
            g_0051C18C44R->V32(g_sz004BB23C44R, &bsOut, 1, 8, 0,
                               sender, 0, 0);
        }
        goto done44r;
    }
done44r:
    ;
}

// ---- 0x00498950 (RPC 53: byte+word into player method) ----
int Func0049895044C(void *arg0, void *arg1)
{
    {
        CRpc44R *arg = (CRpc44R *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done44r;
        }
        CId44R sender = arg->m_8;
        CBit44R bs(data, (length / 8) + 1, 0);
        register int state = g_004FC43844R->m_5e;
        if (state != 1) {
            goto done44r;
        }
        int id = g_0051C18C44R->V57(sender);
        CPlayerPool44R *pool = g_004FC43844R->m_8;
        if ((unsigned short)id >= 1000) {
            goto done44r;
        }
        if (!pool->m_24de4[(unsigned short)id]) {
            goto done44r;
        }
        CPlayer44R *player = pool->Method00463D80(id);
        int a;
        int b;
        bs.ReadBits((char *)&a, 8, 1);
        bs.ReadBits((char *)&b, 16, 1);
        if (player) {
            player->Method00485020((unsigned char)a, (unsigned short)b);
        }
        goto done44r;
    }
done44r:
    ;
}

// ---- 0x00498a70 (RPC 106: vehicle update by its driver) ----
int Func00498A7044C(void *arg0, void *arg1)
{
    {
        CRpc44R *arg = (CRpc44R *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done44r;
        }
        CId44R sender = arg->m_8;
        CBit44R bs(data, (length / 8) + 1, 0);
        register int state = g_004FC43844R->m_5e;
        if (state != 1) {
            goto done44r;
        }
        struct {
            int c;
            int b;
            int d;
            int a;
            int vehid;
        } f;
        register int id = g_0051C18C44R->V57(sender);
        CPlayerPool44R *pool = g_004FC43844R->m_8;
        if ((unsigned short)id >= 1000) {
            goto done44r;
        }
        if (!pool->m_24de4[(unsigned short)id]) {
            goto done44r;
        }
        bs.ReadBits((char *)&f.vehid, 16, 1);
        bs.ReadBits((char *)&f.a, 32, 1);
        bs.ReadBits((char *)&f.b, 32, 1);
        bs.ReadBits((char *)&f.c, 8, 1);
        bs.ReadBits((char *)&f.d, 8, 1);
        CVehicle44R *veh = g_004FC43844R->m_c->Method00467470(f.vehid);
        if (!veh) {
            goto done44r;
        }
        if (veh->m_6a != (unsigned short)id) {
            goto done44r;
        }
        veh->Method00489E00(id, f.a, f.b, (unsigned char)f.c,
                            (unsigned char)f.d);
        goto done44r;
    }
done44r:
    ;
}

// ---- 0x00498bf0 (RPC 26: enter vehicle / exit if 0xffff) ----
int Func00498BF044C(void *arg0, void *arg1)
{
    {
        CRpc44R *arg = (CRpc44R *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done44r;
        }
        CId44R sender = arg->m_8;
        CBit44R bs(data, (length / 8) + 1, 0);
        register int state = g_004FC43844R->m_5e;
        if (state != 1) {
            goto done44r;
        }
        CPlayerPool44R *pool = g_004FC43844R->m_8;
        int id = g_0051C18C44R->V57(sender);
        if ((unsigned short)id >= 1000) {
            goto done44r;
        }
        if (!pool->m_24de4[(unsigned short)id]) {
            goto done44r;
        }
        int id2 = g_0051C18C44R->V57(sender);
        CPlayer44R *player =
            g_004FC43844R->m_8->Method00463D80(id2);
        int vehid = 0;
        unsigned char a = 0;
        bs.ReadBits((char *)&vehid, 16, 1);
        bs.ReadBits((char *)&a, 8, 1);
        if (!player) {
            goto done44r;
        }
        if ((unsigned short)vehid == 0xffff) {
            g_004FC43844R->Method00494040(id2);
        } else {
            CVehPool44R *vehpool = g_004FC43844R->m_c;
            if (vehpool && vehpool->Method00463DC0(vehid)) {
                player->Method00485670(vehid, a);
            }
        }
        goto done44r;
    }
done44r:
    ;
}

// ---- 0x00498d60 (RPC 154: exit vehicle / set vehicle) ----
int Func00498D6044C(void *arg0, void *arg1)
{
    {
        CRpc44R *arg = (CRpc44R *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done44r;
        }
        CId44R sender = arg->m_8;
        CBit44R bs(data, (length / 8) + 1, 0);
        register int state = g_004FC43844R->m_5e;
        if (state != 1) {
            goto done44r;
        }
        CPlayerPool44R *pool = g_004FC43844R->m_8;
        int id = g_0051C18C44R->V57(sender);
        if ((unsigned short)id >= 1000) {
            goto done44r;
        }
        if (!pool->m_24de4[(unsigned short)id]) {
            goto done44r;
        }
        int id2 = g_0051C18C44R->V57(sender);
        CPlayer44R *player =
            g_004FC43844R->m_8->Method00463D80(id2);
        int vehid;
        bs.ReadBits((char *)&vehid, 16, 1);
        if (!player) {
            goto done44r;
        }
        if ((unsigned short)vehid == 0xffff) {
            g_004FC43844R->Method00494040(id2);
        } else {
            player->Method00485790(vehid);
        }
        goto done44r;
    }
done44r:
    ;
}

// ---- 0x004992a0 (RPC 118: player byte field change callback) ----
int Func004992A044C(void *arg0, void *arg1)
{
    {
        CRpc44R *arg = (CRpc44R *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done44r;
        }
        CId44R sender = arg->m_8;
        CBit44R bs(data, (length / 8) + 1, 0);
        struct {
            char _pad[3];
            unsigned char m_3;
        } v;
        bs.ReadBits((char *)&v.m_3, 8, 1);
        CPlayerPool44R *pool = g_004FC43844R->m_8;
        int id = g_0051C18C44R->V57(sender);
        if ((unsigned short)id >= 1000) {
            goto done44r;
        }
        if (!pool->m_24de4[(unsigned short)id]) {
            goto done44r;
        }
        CGamemode44R *gamemode = g_004FC43844R->m_0;
        CFilter44R *filter = g_004FC43844R->m_4;
        CPlayer44R *player = pool->m_25d84[(unsigned short)id];
        int value = v.m_3;
        int old = player->m_3030;
        player->m_3030 = value;
        if (gamemode) {
            gamemode->Method0046E2F0((unsigned short)id, value, old);
        }
        if (filter) {
            filter->Method0046B5F0((unsigned short)id,
                                   player->m_3030, old);
        }
        goto done44r;
    }
done44r:
    ;
}

// ---- 0x004993c0 (RPC 31: two ints to script callbacks) ----
int Func004993C044C(void *arg0, void *arg1)
{
    {
        CRpc44R *arg = (CRpc44R *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done44r;
        }
        CId44R sender = arg->m_8;
        struct {
            int a;
            int b;
        } f;
        CBit44R bs(data, (length / 8) + 1, 0);
        {
            CBit44R bsOut;
        int id = g_004FC43844R->m_40->V57(sender);
        bs.ReadBits((char *)&f.a, 32, 1);
        bs.ReadBits((char *)&f.b, 32, 1);
        CPlayerPool44R *pool = g_004FC43844R->m_8;
        CGamemode44R *gamemode = g_004FC43844R->m_0;
        CFilter44R *filter = g_004FC43844R->m_4;
        if ((unsigned short)id >= 1000) {
            goto done44r;
        }
        if (!pool->m_24de4[(unsigned short)id]) {
            goto done44r;
        }
        if (gamemode) {
            gamemode->Method0046EA30((unsigned short)id, f.a, f.b);
        }
        if (filter) {
            filter->Method0046BDD0((unsigned short)id, f.a, f.b);
        }
        }
        goto done44r;
    }
done44r:
    ;
}

// ---- 0x00499510 (RPC 96: vehicle action by type) ----
int Func0049951044C(void *arg0, void *arg1)
{
    {
        CRpc44R *arg = (CRpc44R *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done44r;
        }
        CId44R sender = arg->m_8;
        CBit44R bs(data, (length / 8) + 1, 0);
        CBit44R bsOut;
        int id = g_004FC43844R->m_40->V57(sender);
        CVehPool44R *vehpool = g_004FC43844R->m_c;
        CPlayerPool44R *pool = g_004FC43844R->m_8;
        struct {
            int a;
            int b;
            int vehid;
            int type;
        } f;
        bs.ReadBits((char *)&f.vehid, 32, 1);
        bs.ReadBits((char *)&f.a, 32, 1);
        bs.ReadBits((char *)&f.b, 32, 1);
        bs.ReadBits((char *)&f.type, 32, 1);
        if (g_004FC43844R->m_5e != 1) {
            goto done44r;
        }
        if (!vehpool || !pool) {
            goto done44r;
        }
        if (!pool->Method00463DA0(id)) {
            goto done44r;
        }
        if (!pool->Method00466120(id)) {
            goto done44r;
        }
        CPlayer44R *player = pool->Method00463D80(id);
        if (!player) {
            goto done44r;
        }
        CVehicle44R *veh = vehpool->Method00467470(f.vehid);
        if (!veh) {
            goto done44r;
        }
        int vehid = f.vehid;
        if (!player->Method00465B90(vehid)) {
            goto done44r;
        }
        if (player->m_3022 != (unsigned short)vehid) {
            goto done44r;
        }
        if (f.type == 2) {
            veh->Method00489FC0(id, f.a);
        } else if (f.type == 1) {
            veh->Method0048A340(id, (unsigned char)f.a);
        } else if (f.type == 3) {
            veh->Method0048A4C0(id, f.a, f.b);
        } else if (f.type == 4) {
            player->Method00485EB0(vehid, f.a, f.b);
        }
    }
done44r:
    ;
}

// ---- 0x00499720 (RPC 119: three ints to script callbacks) ----
int Func0049972044C(void *arg0, void *arg1)
{
    {
        CRpc44R *arg = (CRpc44R *)arg0;
        register int length = *(volatile int *)&arg->m_4;
        char *data = arg->m_0;
        if (!data || !length) {
            goto done44r;
        }
        int id = g_004FC43844R->m_40->V57(arg->m_8);
        CPlayerPool44R *pool = g_004FC43844R->m_8;
        if (!pool) {
            goto done44r;
        }
        if ((unsigned short)id >= 1000) {
            goto done44r;
        }
        if (!pool->m_24de4[(unsigned short)id]) {
            goto done44r;
        }
        if (!pool->Method00463D80(id)) {
            goto done44r;
        }
        struct {
            int a;
            int b;
            int c;
        } f;
        CBit44R bs(data, (length / 8) + 1, 0);
        bs.ReadBits((char *)&f.a, 32, 1);
        bs.ReadBits((char *)&f.b, 32, 1);
        bs.ReadBits((char *)&f.c, 32, 1);
        CGamemode44R *gamemode = g_004FC43844R->m_0;
        CFilter44R *filter = g_004FC43844R->m_4;
        if (gamemode) {
            gamemode->Method0046F2A0((unsigned short)id, f.a, f.b, f.c);
        }
        if (filter) {
            filter->Method0046C800((unsigned short)id, f.a, f.b, f.c);
        }
        goto done44r;
    }
done44r:
    ;
}

// ---- 0x00499880 (RPC 136: mark vehicle with player id) ----
int Func0049988044C(void *arg0, void *arg1)
{
    {
        CRpc44R *arg = (CRpc44R *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done44r;
        }
        CId44R sender = arg->m_8;
        CBit44R bs(data, (length / 8) + 1, 0);
        int vehid;
        bs.ReadBits((char *)&vehid, 16, 1);
        if (!g_004FC43844R || g_004FC43844R->m_5e != 1) {
            goto done44r;
        }
        CPlayerPool44R *pool = g_004FC43844R->m_8;
        CVehPool44R *vehpool = g_004FC43844R->m_c;
        if (!pool || !vehpool) {
            goto done44r;
        }
        int id = g_0051C18C44R->V57(sender);
        if (!pool->Method00463DA0(id)) {
            goto done44r;
        }
        CPlayer44R *player = pool->Method00463D80(id);
        if (!vehpool->Method00463DC0(vehid)) {
            goto done44r;
        }
        if (!player->Method00465B90(vehid)) {
            goto done44r;
        }
        if (CVehicle44R *veh = vehpool->Method00467470(vehid)) {
            veh->m_b4 = 1;
            veh->m_b5 = (unsigned short)id;
        }
        goto done44r;
    }
done44r:
    ;
}
