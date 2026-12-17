#pragma warning(disable: 4716) // orig handlers are void; eax leftover
// Decompiled SA-MP RPC handlers from samp-server.exe
// (SA-MP 0.3.DL-R1), batch rpc44b: 13 handlers in
// 0x004999b0-0x004ad60 (RPC ids 97, 131, 132, 23, 115,
// 177, 116, 117, 27, 83, 103, 181, 182). Class names are
// placeholders encoding field offsets; invented names are
// suffixed 44S to avoid duplicate symbols with other TUs.
// Each handler is defined as int Func0049XXXX44C(void *,
// void *) to match the registration TU, but the originals
// are void-shaped: every exit jumps to one shared CBit
// dtor/epilogue tail leaving eax as-is. Returning 0 /
// returning the callback result instead forces VC7.1 to
// save eax across the dtor and duplicate EH epilogues
// (+28..+101 bytes), so exits are goto done and callback
// results are only tested, never returned. arg0 is the
// RPCParameters block {char *data; int bits; PlayerID
// sender}, arg1 is ignored.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)

#pragma pack(push, 1)
struct CId44S {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CBit44S {
    char _pad[0x114];
    CBit44S();                                             // 0x44d8a0
    CBit44S(char *data, unsigned int len, unsigned char copy); // 0x44d930
    ~CBit44S();                                            // 0x44d9b0
    void Write(char *data, int bits, int a);               // 0x44df40
    unsigned char ReadBit(char *dst);                      // 0x44d840
    unsigned char ReadBits(char *dst, int bits, int a);    // 0x44da70
    unsigned char Read(char *dst, int len);                // 0x44de00
};

struct CRpc44S {
    char *m_0;
    int m_4;
    CId44S m_8;
};

#pragma pack(push, 1)
struct CPlayer44S {
    char _pad[0x2d3d];
    int m_2d3d;
    int m_2d41;
};
#pragma pack(pop)

struct CPlayerPool44S {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayer44S *Method00463D80(unsigned short id);
    void *Method00463DA0(unsigned short id);
};

struct CGamemode44S {
    int Method0046E6F0(int id, int a);
    int Method0046E7C0(int id, int a);
    int Method0046EF30(int id, int a, int b);
    int Method0046EFD0(int id, int a, int b, int c, int d);
    int Method0046F050(int id, int a, int b, int c, int d);
    int Method0046F0D0(int id, int a, int b, int c, int d);
    int Method0046F310(int id, int a, int b, char *buf);
    int Method0046F430(int id, int flag, int a, int b, int c, int d,
                      int e, int f, int g, int h);
    int Method0046F4F0(int id, int type, int a, int b, int c, int d,
                      int e);
    int Method0046F580(int id, int a);
    int Method0046F5E0(int id, int a);
};

struct CFilter44S {
    int Method0046BA10(int id, int a);
    int Method0046BAF0(int id, int a);
    int Method0046C390(int id, int a, int b);
    int Method0046C430(int id, int a, int b, int c, int d);
    int Method0046C4E0(int id, int a, int b, int c, int d);
    int Method0046C590(int id, int a, int b, int c, int d);
    int Method0046C8A0(int id, int a, int b, char *buf);
    int Method0046CA20(int id, int flag, int a, int b, int c, int d,
                       int e, int f, int g, int h);
    int Method0046CB30(int id, int type, int a, int b, int c, int d,
                       int e);
    int Method0046CC10(int id, int a);
    int Method0046CCA0(int id, int a);
    int Method0046CD30(int id, int a, int b, int c);
};

struct CObjPool44S {
    void *Method004652E0(unsigned short id);
    void *Method0046FE30(unsigned short playerid, unsigned short id);
};

struct CArtwork44S {
    void Method00496F60(unsigned short id, unsigned char type, int a);
};

#define V44S(n) virtual void V##n();
struct CRak44S {
    V44S(0) V44S(1) V44S(2) V44S(3) V44S(4) V44S(5) V44S(6) V44S(7)
    V44S(8) V44S(9) V44S(10) V44S(11) V44S(12) V44S(13) V44S(14)
    V44S(15) V44S(16) V44S(17) V44S(18) V44S(19) V44S(20) V44S(21)
    V44S(22) V44S(23) V44S(24) V44S(25) V44S(26) V44S(27) V44S(28)
    V44S(29) V44S(30) V44S(31)
    virtual void V32(const char *name, CBit44S *bs, int a, int b,
                     unsigned char c, CId44S id, int d, int e); // 0x80
    V44S(33) V44S(34) V44S(35) V44S(36) V44S(37) V44S(38) V44S(39)
    V44S(40) V44S(41) V44S(42) V44S(43) V44S(44) V44S(45) V44S(46)
    V44S(47) V44S(48) V44S(49) V44S(50) V44S(51) V44S(52) V44S(53)
    V44S(54) V44S(55) V44S(56)
    virtual int V57(CId44S id);                           // slot 0xe4
};
#undef V44S

#pragma pack(push, 1)
struct CNet44S {
    CGamemode44S *m_0;
    CFilter44S *m_4;
    CPlayerPool44S *m_8;
    char _pad[0x14 - 0xc];
    CObjPool44S *m_14;
    char _pad2[0x40 - 0x18];
    CRak44S *m_40;
    char _pad3[0x5e - 0x44];
    int m_5e;
};
#pragma pack(pop)

extern CNet44S *g_004FC43844S;
extern CRak44S *g_0051C18C44S;
extern CArtwork44S *g_004FC44444S;
extern CId44S g_004EBDD444S;

extern char g_sz004C01D044S[];

// ---- 0x004999b0 (RPC 97: read uint16, broadcast it) ----
int Func004999B044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done;
        }
        struct {
            int tmp;
            int x;
        } f;
        CBit44S bs(data, length / 8 + 1, 0);
        bs.ReadBits((char *)&f.x, 16, 1);
        if (!g_004FC43844S || g_004FC43844S->m_5e != 1) {
            goto done;
        }
        CPlayerPool44S *pool = g_004FC43844S->m_8;
        if (!pool) {
            goto done;
        }
        int id = g_0051C18C44S->V57(arg->m_8);
        if (!pool->Method00463DA0(id)) {
            goto done;
        }
        CBit44S bsOut;
        f.tmp = f.x;
        bsOut.Write((char *)&f.tmp, 16, 1);
        g_0051C18C44S->V32(g_sz004C01D044S, &bsOut, 1, 8, 0,
                           g_004EBDD444S, 1, 0);
    }
done: ;
}

// ---- 0x00499b20 (RPC 131: script callback, one int) ----
int Func00499B2044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done;
        }
        if (!g_004FC43844S) {
            goto done;
        }
        register int state = g_004FC43844S->m_5e;
        if (state != 1) {
            goto done;
        }
        int id = g_0051C18C44S->V57(arg->m_8);
        CPlayerPool44S *pool = g_004FC43844S->m_8;
        if (!pool) {
            goto done;
        }
        if (!pool->Method00463DA0(id)) {
            goto done;
        }
        int v;
        CBit44S bs(data, length / 8 + 1, 0);
        bs.ReadBits((char *)&v, 32, 1);
        CGamemode44S *gamemode = g_004FC43844S->m_0;
        CFilter44S *filter = g_004FC43844S->m_4;
        if (gamemode) {
            gamemode->Method0046E6F0((unsigned short)id, v);
        }
        if (filter) {
            filter->Method0046BA10((unsigned short)id, v);
        }
    }
done: ;
}

// ---- 0x00499c50 (RPC 132: script callback, one byte) ----
int Func00499C5044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done;
        }
        int id = g_0051C18C44S->V57(arg->m_8);
    #pragma pack(push, 1)
        struct {
            char _pad[3];
            unsigned char b;
        } f;
    #pragma pack(pop)
        CBit44S bs(data, length / 8 + 1, 0);
        bs.ReadBits((char *)&f.b, 8, 1);
        CGamemode44S *gamemode = g_004FC43844S->m_0;
        CFilter44S *filter = g_004FC43844S->m_4;
        if (gamemode) {
            gamemode->Method0046E7C0((unsigned short)id, f.b);
        }
        if (filter) {
            filter->Method0046BAF0((unsigned short)id, f.b);
        }
    }
done: ;
}

// ---- 0x00499f70 (RPC 23: click player, target + byte) ----
int Func00499F7044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        register int length = *(volatile int *)&arg->m_4;
        char *data = arg->m_0;
        int id;
        if (!data || !length) {
            goto done;
        }
        id = g_0051C18C44S->V57(arg->m_8);
    #pragma pack(push, 1)
        struct {
            char _pad[3];
            unsigned char b;
            int target;
        } f;
    #pragma pack(pop)
        CBit44S bs(data, length / 8 + 1, 0);
        CPlayerPool44S *pool = g_004FC43844S->m_8;
        if (!pool) {
            goto done;
        }
        if ((unsigned short)id >= 1000) {
            goto done;
        }
        int id16 = (unsigned short)id;
        if (!pool->m_24de4[id16]) {
            goto done;
        }
        bs.ReadBits((char *)&f.target, 16, 1);
        if (!pool->Method00463DA0(f.target)) {
            goto done;
        }
        bs.ReadBits((char *)&f.b, 8, 1);
        CFilter44S *filter = g_004FC43844S->m_4;
        CGamemode44S *gamemode = g_004FC43844S->m_0;
        if (filter) {
            filter->Method0046C390(id16, (unsigned short)f.target, f.b);
        }
        if (gamemode) {
            gamemode->Method0046EF30(id16,
                                            (unsigned short)f.target, f.b);
        }
    }
done: ;
}

// ---- 0x0049a0b0 (RPC 115: edit object, bit + uint16 + 3 ints) ----
int Func0049A0B044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        int length = *(volatile int *)&arg->m_4;
        char *data = arg->m_0;
        if (!data || !length) {
            goto done;
        }
        int id = g_0051C18C44S->V57(arg->m_8);
    #pragma pack(push, 1)
        struct {
            char _pad[3];
            unsigned char b;
            int w;
            int v4;
            int v2;
            int v3;
        } f;
    #pragma pack(pop)
        CBit44S bs(data, length / 8 + 1, 0);
        CPlayerPool44S *pool = g_004FC43844S->m_8;
        if (!pool) {
            goto done;
        }
        if ((unsigned short)id >= 1000) {
            goto done;
        }
        if (!pool->m_24de4[(unsigned short)id]) {
            goto done;
        }
        f.b = 0;
        bs.ReadBit((char *)&f.b);
        bs.ReadBits((char *)&f.w, 16, 1);
        bs.ReadBits((char *)&f.v2, 32, 1);
        bs.ReadBits((char *)&f.v3, 32, 1);
        bs.ReadBits((char *)&f.v4, 32, 1);
        CGamemode44S *gamemode = g_004FC43844S->m_0;
        CFilter44S *filter = g_004FC43844S->m_4;
        if (f.b) {
            if (filter) {
                filter->Method0046C430((unsigned short)id, (unsigned short)f.w, f.v2,
                                       f.v3, f.v4);
            }
            if (gamemode) {
                gamemode->Method0046EFD0((unsigned short)id,
                                                (unsigned short)f.w, f.v2,
                                                f.v3, f.v4);
            }
        } else {
            if (filter) {
                filter->Method0046C4E0((unsigned short)id, (unsigned short)f.w, f.v2,
                                       f.v3, f.v4);
            }
            if (gamemode) {
                gamemode->Method0046F050((unsigned short)id,
                                                (unsigned short)f.w, f.v2,
                                                f.v3, f.v4);
            }
        }
    }
done: ;
}

// ---- 0x0049a280 (RPC 177: bit + uint16 + 3 ints, bit unused) ----
int Func0049A28044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        register int length = *(volatile int *)&arg->m_4;
        char *data = arg->m_0;
        int id;
        if (!data || !length) {
            goto done;
        }
        id = g_0051C18C44S->V57(arg->m_8);
    #pragma pack(push, 1)
        struct {
            int w;
            char _pad[3];
            unsigned char b;
            int v4;
            int v2;
            int v3;
        } f;
    #pragma pack(pop)
        CBit44S bs(data, length / 8 + 1, 0);
        CPlayerPool44S *pool = g_004FC43844S->m_8;
        if (!pool) {
            goto done;
        }
        if ((unsigned short)id >= 1000) {
            goto done;
        }
        int id16 = (unsigned short)id;
        if (!pool->m_24de4[id16]) {
            goto done;
        }
        bs.ReadBit((char *)&f.b);
        bs.ReadBits((char *)&f.w, 16, 1);
        bs.ReadBits((char *)&f.v2, 32, 1);
        bs.ReadBits((char *)&f.v3, 32, 1);
        bs.ReadBits((char *)&f.v4, 32, 1);
        CFilter44S *filter = g_004FC43844S->m_4;
        CGamemode44S *gamemode = g_004FC43844S->m_0;
        if (filter) {
            filter->Method0046C590(id16, (unsigned short)f.w, f.v2, f.v3,
                                   f.v4);
        }
        if (gamemode) {
            gamemode->Method0046F0D0(id16, (unsigned short)f.w,
                                            f.v2, f.v3, f.v4);
        }
    }
done: ;
}

// ---- 0x0049a400 (RPC 116: two ints + 52-byte block) ----
int Func0049A40044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done;
        }
        int id = g_0051C18C44S->V57(arg->m_8);
        struct {
            int v2;
            int v1;
            char buf[0x34];
        } f;
        CBit44S bs(data, length / 8 + 1, 0);
        if (!g_004FC43844S) {
            goto done;
        }
        register int state = g_004FC43844S->m_5e;
        if (state != 1) {
            goto done;
        }
        CPlayerPool44S *pool = g_004FC43844S->m_8;
        if (!pool->Method00463DA0(id)) {
            goto done;
        }
        CPlayer44S *player = pool->Method00463D80(id);
        if (!player) {
            goto done;
        }
        if (!player->m_2d41) {
            goto done;
        }
        bs.ReadBits((char *)&f.v1, 32, 1);
        bs.ReadBits((char *)&f.v2, 32, 1);
        bs.Read(f.buf, 0x34);
        CFilter44S *filter = g_004FC43844S->m_4;
        CGamemode44S *gamemode = g_004FC43844S->m_0;
        if (!filter) {
            goto done;
        }
        if (filter->Method0046C8A0((unsigned short)id, f.v2, f.v1,
                                         f.buf)) {
            goto done;
        }
        if (gamemode) {
            gamemode->Method0046F310((unsigned short)id, f.v2,
                                            f.v1, f.buf);
        }
    }
done: ;
}

// ---- 0x0049a570 (RPC 117: edit object, bit + uint16 + 7 ints) ----
int Func0049A57044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        int length = *(volatile int *)&arg->m_4;
        char *data = arg->m_0;
        if (!data || !length) {
            goto done;
        }
        int id = g_0051C18C44S->V57(arg->m_8);
    #pragma pack(push, 1)
        struct {
            char _pad[3];
            unsigned char b;
            int w;
            int v4;
            int v3;
            int v2;
            int v5;
            int v1;
            int v6;
            int v7;
            CGamemode44S *gamemode;
        } f;
    #pragma pack(pop)
        CBit44S bs(data, length / 8 + 1, 0);
        if (!g_004FC43844S) {
            goto done;
        }
        register int state = g_004FC43844S->m_5e;
        if (state != 1) {
            goto done;
        }
        CPlayerPool44S *pool = g_004FC43844S->m_8;
        if (!pool->Method00463DA0(id)) {
            goto done;
        }
        CPlayer44S *player = pool->Method00463D80(id);
        if (!player) {
            goto done;
        }
        if (!player->m_2d3d) {
            goto done;
        }
        int flag = 0;
        f.b = 0;
        bs.ReadBit((char *)&f.b);
        if (f.b) {
            flag = 1;
        }
        bs.ReadBits((char *)&f.w, 16, 1);
        bs.ReadBits((char *)&f.v1, 32, 1);
        bs.ReadBits((char *)&f.v2, 32, 1);
        bs.ReadBits((char *)&f.v3, 32, 1);
        bs.ReadBits((char *)&f.v4, 32, 1);
        bs.ReadBits((char *)&f.v5, 32, 1);
        bs.ReadBits((char *)&f.v6, 32, 1);
        bs.ReadBits((char *)&f.v7, 32, 1);
        CObjPool44S *objpool = g_004FC43844S->m_14;
        if (flag) {
            if (!objpool->Method0046FE30(id, f.w)) {
                goto done;
            }
        } else {
            if (!objpool->Method004652E0(f.w)) {
                goto done;
            }
        }
        f.gamemode = g_004FC43844S->m_0;
        CFilter44S *filter = g_004FC43844S->m_4;
        if (!filter) {
            goto done;
        }
        if (filter->Method0046CA20((unsigned short)id, flag,
                                         (unsigned short)f.w, f.v1, f.v2,
                                         f.v3, f.v4, f.v5, f.v6, f.v7)) {
            goto done;
        }
        if (f.gamemode) {
            f.gamemode->Method0046F430((unsigned short)id, flag,
                                              (unsigned short)f.w, f.v1,
                                              f.v2, f.v3, f.v4, f.v5,
                                              f.v6, f.v7);
        }
    }
done: ;
}

// ---- 0x0049a7c0 (RPC 27: select object) ----
int Func0049A7C044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done;
        }
        int id = g_0051C18C44S->V57(arg->m_8);
        struct {
            int type;
            int v4;
            int v3;
            int w;
            int v6;
            int v5;
            CGamemode44S *gamemode;
        } f;
        CBit44S bs(data, length / 8 + 1, 0);
        if (!g_004FC43844S) {
            goto done;
        }
        register int state = g_004FC43844S->m_5e;
        if (state != 1) {
            goto done;
        }
        CPlayerPool44S *pool = g_004FC43844S->m_8;
        if (!pool->Method00463DA0(id)) {
            goto done;
        }
        // First 32-bit field is read into the type slot and
        // discarded (original overwrites the slot with 0).
        bs.ReadBits((char *)&f.type, 32, 1);
        bs.ReadBits((char *)&f.w, 16, 1);
        bs.ReadBits((char *)&f.v3, 32, 1);
        bs.ReadBits((char *)&f.v4, 32, 1);
        bs.ReadBits((char *)&f.v5, 32, 1);
        bs.ReadBits((char *)&f.v6, 32, 1);
        CFilter44S *filter = g_004FC43844S->m_4;
        f.type = 0;
        register int w = f.w;
        CObjPool44S *objpool = g_004FC43844S->m_14;
        f.gamemode = g_004FC43844S->m_0;
        if (objpool->Method004652E0(w)) {
            f.type = 1;
        } else if (objpool->Method0046FE30(id, w)) {
            f.type = 2;
        } else {
            goto done;
        }
        if (!filter) {
            goto done;
        }
        if (filter->Method0046CB30((unsigned short)id, f.type,
                                         (unsigned short)w, f.v3, f.v4,
                                         f.v5, f.v6)) {
            goto done;
        }
        if (f.gamemode) {
            f.gamemode->Method0046F4F0((unsigned short)id, f.type,
                                              (unsigned short)w, f.v3,
                                              f.v4, f.v5, f.v6);
        }
    }
done: ;
}

// ---- 0x0049a9b0 (RPC 83: click textdraw) ----
int Func0049A9B044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done;
        }
        int id = g_0051C18C44S->V57(arg->m_8);
        unsigned char flag;
        int w;
        CBit44S bs(data, length / 8 + 1, 0);
        if (!g_004FC43844S) {
            goto done;
        }
        register int state = g_004FC43844S->m_5e;
        if (state != 1) {
            goto done;
        }
        CPlayerPool44S *pool = g_004FC43844S->m_8;
        if (!pool->Method00463DA0(id)) {
            goto done;
        }
        flag = 0;
        w = 0xffff;
        bs.ReadBits((char *)&w, 16, 1);
        if ((unsigned short)w >= 0x800 && (unsigned short)w < 0x900) {
            flag = 1;
            w += 0xf800;
        }
        CGamemode44S *gamemode = g_004FC43844S->m_0;
        CFilter44S *filter = g_004FC43844S->m_4;
        if (!filter) {
            goto done;
        }
        int id16 = (unsigned short)id;
        int w16 = (unsigned short)w;
        if (flag) {
            if (filter->Method0046CCA0(id16, w16)) {
                goto done;
            }
            if (gamemode) {
                gamemode->Method0046F5E0(id16,
                                         (unsigned short)w);
            }
        } else {
            if (filter->Method0046CC10(id16, w16)) {
                goto done;
            }
            if (gamemode) {
                gamemode->Method0046F580(id16,
                                         (unsigned short)w);
            }
        }
    }
done: ;
}

// ---- 0x0049ab20 (RPC 103: filter callback, byte/int/byte) ----
int Func0049AB2044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        char *data = arg->m_0;
        int length = arg->m_4;
        if (!data || !length) {
            goto done;
        }
        int id = g_0051C18C44S->V57(arg->m_8);
    #pragma pack(push, 1)
        struct {
            char _pad[2];
            unsigned char b1;
            unsigned char b2;
            int v;
        } f;
    #pragma pack(pop)
        CBit44S bs(data, length / 8 + 1, 0);
        if (!g_004FC43844S) {
            goto done;
        }
        register int state = g_004FC43844S->m_5e;
        if (state != 1) {
            goto done;
        }
        CPlayerPool44S *pool = g_004FC43844S->m_8;
        if (!pool->Method00463DA0(id)) {
            goto done;
        }
        f.b1 = 0;
        f.v = 0;
        f.b2 = 0;
        bs.ReadBits((char *)&f.b1, 8, 1);
        bs.ReadBits((char *)&f.v, 32, 1);
        bs.ReadBits((char *)&f.b2, 8, 1);
        if (!g_004FC43844S) {
            goto done;
        }
        CFilter44S *filter = g_004FC43844S->m_4;
        if (!filter) {
            goto done;
        }
        filter->Method0046CD30((unsigned short)id, f.b1, f.v,
                                      f.b2);
    }
done: ;
}

// ---- 0x0049ac60 (RPC 181: artwork request, type 1) ----
int Func0049AC6044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        register int length = *(volatile int *)&arg->m_4;
        char *data = arg->m_0;
        if (!data || !length) {
            goto done;
        }
        register int id = g_0051C18C44S->V57(arg->m_8);
        int v;
        CBit44S bs(data, length / 8 + 1, 0);
        if (!g_004FC43844S) {
            goto done;
        }
        if ((unsigned short)id >= 1000) {
            goto done;
        }
        if (!g_004FC43844S->m_8->m_24de4[(unsigned short)id]) {
            goto done;
        }
        bs.ReadBits((char *)&v, 32, 1);
        if (!g_004FC44444S) {
            goto done;
        }
        g_004FC44444S->Method00496F60(id, 1, v);
    }
done: ;
}

// ---- 0x0049ad60 (RPC 182: artwork request, type 2) ----
int Func0049AD6044C(void *arg0, void *arg1)
{
    {
        CRpc44S *arg = (CRpc44S *)arg0;
        register int length = *(volatile int *)&arg->m_4;
        char *data = arg->m_0;
        if (!data || !length) {
            goto done;
        }
        register int id = g_0051C18C44S->V57(arg->m_8);
        int v;
        CBit44S bs(data, length / 8 + 1, 0);
        if (!g_004FC43844S) {
            goto done;
        }
        if ((unsigned short)id >= 1000) {
            goto done;
        }
        if (!g_004FC43844S->m_8->m_24de4[(unsigned short)id]) {
            goto done;
        }
        bs.ReadBits((char *)&v, 32, 1);
        if (!g_004FC44444S) {
            goto done;
        }
        g_004FC44444S->Method00496F60(id, 2, v);
    }
done: ;
}
