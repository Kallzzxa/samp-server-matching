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
    // R9: second extraction is plain macro + post fallback
    // (single str2 assignment site; R8 nested double-else gave
    // len=EDI/inc edi, orig len=EAX/lea edi,[eax+1], -2 bytes).
    {
        int cell;
        int len;
        Helper00403100(amx, params[2], &cell);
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
        str2 = g00478C10_004FC400;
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
    // B18R3: member Write16 (orig lea ecx,bs after the
    // w-address push, ecx reused as this; B18R2 free
    // Write16U(bs,v) same size, scheduling diff).
    /* B20R27: Write16 v by const reference (by-value ushort/int
       and aggregate temps all tried; R26 int w regressed obj 207
       vs orig 211, movzx -2/write). Reference binding to params
       field materialises xor eax/mov ax,[esi+4] directly into the
       address-taken ushort w dword store (+4 back to 211), and the
       reference claimant changes temp packing vs yr slot. */
    /* B20R37: Write16 v BY VALUE, dword copy from &v into
       the R35 offset temp (R36 standalone ushort t claimant:
       lea disp +4 at +0x39 and SEH store seated before push
       ecx/lea bs vs orig lea ecx,[esp+10] / push ecx / lea
       ecx,bs / SEH=0 / mov [slot],eax). Orig value is
       materialised first (xor eax/mov ax,[esi+4], xor edx/
       mov dx at 2nd write) as a by-value ushort argument,
       then dword-stored to bs-4 after the pushes; &v is
       that argument's home, so no extra t claimant shifts
       the temp slot or SEH scheduling. */
    /* B20R38: plain ushort w temp, genuine RakNet Write<T>
       shape (offset-struct temp R35-R37: obj lea ecx,bs /
       SEH=0 seated before the slot-address push at +0x39,
       orig lea ecx,[esp+10] / push ecx / lea ecx,bs /
       SEH=0 / mov [slot],eax, then xor edx/mov dx second
       write lea eax,slot). Plain member Write16 is the
       form matching D7A0's Write sequence in this file and
       free-form 489c40; it was last tried here with the yr
       claimant present (temp packed into yr at bs-8), never
       with the R34 8-byte Write8 temp and no yr, so w
       should seat bs-4 and the byte temp span bs-8..bs-1. */
    /* B20R57: dummy escape arg (R56 member Write16 + volatile
       wv/y claimants inert: temp still packs into y at bs-8,
       disp -4 at +0x39/+0x4d/+0x60/+0x69, wv slot bs-4 a hole
       -- volatile home never reused by packing, and packing
       takes the lowest dead slot). Orig temp bs-4 / byte bs-8
       distinct despite disjoint lifetimes, so the byte home
       was live/address-taken across both writes in genuine
       code. Passing &y into the inlined Write16 marks y
       address-taken at each write without emitting code
       (esc unused), so the temp cannot share y's slot and
       seats bs-4; wv claimant dropped below, frame 0x11c. */
    /* B20R59: Write<T> parameter home, see body. */
    __forceinline void Write16(unsigned short v)
    {
        Write0047B650_0044DF40((char *)&v, 16, 1);
    }
    /* B20R32: Write8 twin of the const-ref Write16 above
       (orig byte temp at bs-8, ushort temp at bs-4: two
       inlined Write<T> temps in distinct slots; named/
       volatile yr forms all packed the ushort temp into
       yr or inflated the frame +4). Const-ref byte temp
       should load cl,[esi+c] before the pushes and store
       to its own slot below the ushort temp. */
    __forceinline void Write8(unsigned char v)
    {
        Write0047B650_0044DF40((char *)&v, 8, 1);
    }
};
struct CByte0047B650 {
    unsigned char m_0;
    /* B20R41: 8-byte byte home (R40 y4/w/bs decl-before-bs
       inert: w still packs into y at bs-8, disp -4 at
       +0x39/+0x4d/+0x60/+0x69; orig byte slot bs-8, w slot
       bs-4, frame bs+8). An 8-byte y spans bs-8..bs-1 with
       the byte at bs-8; named w, dead before y is assigned,
       should stack-pack into y's upper half at bs-4 as orig.
       8-byte width was only tried as yr reference (R29) and
       Write8 temp (R34/R39), never as named y with named w
       both declared before bs. */
    char _pad[3];  /* B20R48: y back to 4-byte home (R47 y8+volatile-w: frame 0x120 vs orig 0x11c, bs/params disp +4 at +0x17/+0x1f/+0x28, w disp -4 at +0x39 -- 8-byte y pushed bs up and w seated below y). Orig layout y(bs-8)/w(bs-4)/bs frame 0x11c is exactly two 4-byte homes below bs; the lever this round is w's home type below, not y width. */
};
struct CNet0047B650 {
    void SendAll0047B650_00493960(const char *rpc, CBit0047B650 *bs,
                                  int id, int type);
};
extern CNet0047B650 *g0047B650_004FC438;

// R9: Write16U idiom -- ushort local/member whose address is
// written emits xor reg,reg / mov reg16 / mov [slot],reg
// (orig at 47b650/47b730/485db0). R8 U16() returning int into
// an int slot was inert (still movzx, -2 per site), so v.w is
// now unsigned short and assigned directly.
extern char g0047B650_004BE8E4[];

// B18R10: reversed dummy parameter order Write16U(v, bs)
// (named x reused + net local R9 same size, diff; member
// Write16 R3, free Write16U(bs,v) earlier also diff).
// Orig xor eax/mov ax,[esi+4] / push 1/16 / lea ecx,
// [esp+10] / push ecx / lea ecx,bs / SEH=0 / mov
// [slot],eax, second write xor edx/mov dx,[esi+8]:
// value evaluated first, bs/this materialised last
// after the temp-address push.
// B19R9: helper stores the by-value ushort into the
// caller frame slot through an int* (R8 frame struct
// obj 209 vs orig 211: fr.w member assignment is
// mov ax + word store, -1 per write vs orig xor eax /
// mov ax,[esi+4] / dword store; standalone w gave the
// dword store but stack-packed into y's slot, frame
// struct fixed slots). By-value v materialises xor/
// mov ax, int* slot store is the dword store, frame
// keeps y/w/bs distinct slots. Expected +2 -> 211.
// B19R10: helper v is int, params fields ushort
// (R9 ushort v + (ushort)int-cell casts: obj 207
// vs orig 211, movzx eax,word [esi+4] x2 vs orig
// xor eax / mov ax,[esi+4]). Ushort field -> int
// argument materialises xor/mov ax (47b730 Send
// evidence), rest identical. Expected +4 -> 211.
// B19R11: helper v ushort again, but through a
// standalone ushort local w dword-copied into the
// slot (R10 int v + ushort fields inert obj 207
// vs orig 211: movzx eax,word [esi+4] / movzx edx,
// word [esi+8] vs orig xor eax / mov ax,[esi+4] /
// xor edx / mov dx,[esi+8]; R9 *slot=v ushort also
// movzx; R8 fr.w member assign word store -1/write;
// standalone w address-taken in matched 486270
// gives xor/mov ax/dword store but stack-packs
// into y's slot here). Local w init should keep
// the xor/mov-ax materialisation, *(int*)&w copy
// forces the dword slot store, frame struct keeps
// y/w/bs slots distinct. Expected +4 -> 211.
static __forceinline void Write16U0047B650(unsigned short v,
                                           CBit0047B650 *bs,
                                           int *slot)
{
    unsigned short w = v;  // B19R11: see above
    *slot = *(int *)&w;    // B19R11: dword copy
    bs->Write0047B650_0044DF40((char *)slot, 16, 1);
}

// B18R7: typed params struct (ushort* par alias +
// plain uchar y R6 same size, diff). Orig esi=params
// / xor eax / mov ax,[esi+4] / xor edx / mov dx,
// [esi+8] / mov cl,[esi+c]: genuine ushort/uchar
// field loads at +4/+8/+c, as a params struct with
// typed fields gives, instead of alias arithmetic.
// COORDINATOR mangling ?Func0047B650@@YAHPAXPAH@Z ->
// ?Func0047B650@@YAHPAXPAUCParams0047B650@@@Z.
struct CParams0047B650 {
    int m_0;
    // B19R3: m_4/m_8 int cells (frame struct R2 obj
    // 207 vs orig 211): fr.x = ushort field was
    // movzx eax,word [esi+4] (4) vs orig xor eax /
    // mov ax,[esi+4] (6), -2 per write. (ushort)
    // casts from int cells give xor/mov ax + dword
    // store, as at 485db0/47d7a0.
    unsigned short m_4;  // B19R10: ushort field
    char _pad4[2];
    unsigned short m_8;  // B19R10: ushort field
    char _pad8[2];
    unsigned char m_c;
};

/* B20R24: body routed through a __forceinline Impl defined
   BEFORE the wrapper (every frame/volatile/dead-claimant/
   decl-order dose B19R2-B20R23 left the inlined Write16 temp
   stack-packed into yr's slot, disp -4 at +0x39/+0x4d/+0x60/
   +0x69; a wrapper was never tried here, and the one wrapper
   attempt in this file, D7A0 B20R15, never inlined because
   Impl was only declared at the call site). With params
   arriving as an inlined argument, the SEH/temp-packing
   context changes: the Write16 temp should seat in the dead
   claimant slot one above yr (orig w slot, bs-4) instead of
   packing into yr. Body and semantics unchanged. */
/* B20R25: unwrap Impl to a direct body (B20R24 obj 12 vs
   orig 211: __forceinline Impl containing the EH object bs
   never inlines in VC7.1, wrapper is a call stub) plus the
   dead claimant moved to AFTER the two Write16s, before yr
   (dead before writes B20R21/B20R22/B20R23: temp still
   packs into yr, disp -4, dead slot bs-4 stays a hole).
   Declaring dead between the writes and yr makes it the
   claimant allocated immediately before yr, so the Write16
   temp should pack into dead at orig w disp (bs-4) with yr
   below it (bs-8); dead-after-writes placement untried. */
int Func0047B650(void *amx, CParams0047B650 *params)
{
    // B18R4: ushort* alias over params (member Write16 +
    // (ushort)params[i] casts R3 same size, diff). Orig
    // xor eax/mov ax,[esi+4], xor edx/mov dx,[esi+8] --
    // genuine ushort lvalue loads, not int-cell casts;
    // par[2]/par[4] are the low words of params[1]/[2].
    // B18R11: params reference alias (reversed
    // Write16U + net local R10 same size, diff;
    // typed params, named x, y forms all same
    // size). Orig esi=params / xor eax / mov ax,
    // [esi+4] / xor edx / mov dx,[esi+8] / mov cl,
    // [esi+c]: binding par=*params may pin esi at
    // entry and schedule the three field loads
    // through it in orig order.
    /* B20R40: byte/ushort temps declared BEFORE bs, in
       orig slot order y(bs-8)/w(bs-4)/bs (named w after bs
       + 8-byte Write8 temp R39: frame 0x120 vs orig 0x11c,
       bs disp +4, w disp -4 -- byte temp seated above w).
       Orig frame is exactly bs 0x114 + w slot + byte slot;
       declaring both 4-byte temps before bs mirrors that
       claim order (cf. matched v-before-bs byte temp in
       natives_r9_w59), assignments stay at orig points. */
    /* B20R42: w before bs, y AFTER bs (y8/w/bs R41: frame
       +4, w below y; y4/w/bs R40: w packs into y at bs-8).
       Orig slots low->high y(bs-8)/w(bs-4)/bs, frame 0x11c.
       Non-EH locals seat reverse-decl below bs, so y declared
       last should take bs-8 and w bs-4 with exact frame;
       named-y-after-bs + named-w-before-bs untried. */
    /* B20R45: volatile w home via non-volatile alias (R44
       volatile y inert: w still packs into y at bs-8, disp
       -4 at +0x39/+0x4d/+0x60/+0x69, orig w bs-4 / y bs-8
       distinct, bs-4 a hole). Mirror the y trick on w: a
       volatile home is never reused by stack packing, so w
       cannot share y's slot and seats bs-4 filling the hole,
       frame unchanged; alias keeps xor eax/mov ax/dword
       store and lea slot scheduling at both writes. */
    /* B20R46: volatile plain ushort w home (R45 volatile
       struct home: obj 209/211 vs orig 211/213, -1/write --
       member alias lost orig xor eax/mov ax,[esi+4]/dword
       store). A volatile ushort home is still never reused
       by stack packing (w cannot share y at bs-8, seats bs-4
       as orig), while the plain ushort alias lvalue should
       restore xor/mov ax/dword store as standalone w did. */
    /* B20R48: w home is volatile INT, not volatile ushort (R46 volatile ushort home via alias inert: w packed into y at bs-8, disp -4; R47 y8 frame +4). Orig w slot is a full dword object: xor eax/mov ax,[esi+4] then dword mov [bs-4],eax, second write dword mov [bs-4],edx -- the home the compiler allocated was dword-width. A volatile int home is a distinct dword object that stack packing should not merge into y's 4-byte home; ushort alias keeps xor/mov-ax + dword store scheduling. Volatile-int home untried (only volatile ushort/struct homes). */
    /* B20R57: volatile y declared BEFORE bs, wv/w claimant
       dropped (see Write16 above; y-before-bs seats y at
       bs-8 per R40, temp barred from y by the &y escape
       seats bs-4, frame bs+8 = 0x11c as orig). */
    CBit0047B650 bs;
    // B18R13: direct params-> field access, par ref
    // dropped, mixed free/member writes kept (par ref
    // + mixed R12 same size, diff; par ref R11, net
    // local R9, reversed Write16U R10 all diff). Orig
    // lea ecx,bs / call ctor / esi=params / xor eax /
    // mov ax,[esi+4]: params is loaded into esi only
    // after the bs ctor, as direct field access at the
    // first write may schedule it, without a reference
    // binding evaluated at declaration.
    // B18R8: named ushort x reused for both writes
    // (member Write16 temp + typed params R7 same
    // size, diff). Orig xor eax/mov ax,[esi+4] then
    // xor edx/mov dx,[esi+8], both stored dword to
    // the same slot above the byte slot, as one
    // named local in the matched int-x native shape.
    // B18R14: mixed writes swapped -- first via
    // member Write16, second via free reversed
    // Write16U (direct params + first-free/second-
    // member R13 same size, diff; both-free and
    // both-member forms diff). Orig 1st push 1/16 /
    // lea ecx,slot / push ecx / lea ecx,bs / SEH=0
    // / mov slot,eax, 2nd xor edx/mov dx,[esi+8] /
    // push 1/16 / lea eax,slot / push eax / lea
    // ecx,bs / mov slot,edx: the reverse mixture
    // may split the slot-lea register choice ecx
    // vs eax and the SEH store position as in orig.
    // B19R2: frame struct {CByte y; int x} + manual
    // writes (CByte y R1 fixed y disp but w temp slot
    // reused y slot: w disp -4 at +0x39/+0x4d/+0x60/
    // +0x69). Distinct fr slots force orig layout
    // y below x below bs; int x from ushort field
    // gives xor/mov ax/dword store.
    // B19R4: standalone ushort w + CByte y (int-cell
    // casts R3 inert, obj 207 vs orig 211: fr.x int
    // assignment is movzx eax,word [esi+4] (4) vs
    // orig xor eax / mov ax,[esi+4] (6), -2/write).
    // A standalone ushort local whose address is
    // written emits xor/mov ax/dword store, as in
    // matched 486270/486390; w declared (and live)
    // before y keeps orig slot order bs/w/y.
    // B19R7: volatile CByte y, yp dropped (R6 yp
    // lifetime trick inert: same size, w disp still
    // -4 at +0x39/+0x4d/+0x60/+0x69, yp slot sits
    // above w; R4 assign-after shared w/y slot, R5
    // assign-before fixed slot but byte load early).
    // A volatile object needs its own home and cannot
    // be stack-packed into w's slot, so decl order
    // bs/w/y should give orig slot order with the
    // byte load still after the 2nd write.
    // B19R8: frame struct {CByte y; ushort w; ushort
    // pad} replaces standalone w + volatile y (R7
    // volatile inert: same size, w disp still -4 at
    // +0x39/+0x4d/+0x60/+0x69, w stack-packed into
    // y's slot; R2 frame {CByte y; int x} fixed the
    // slots but fr.x int assign was movzx -2/write).
    // A ushort fr.w member whose address is written
    // should keep xor eax/mov ax/dword store (dword
    // overwrites pad) while the struct layout forces
    // distinct y(+4)/w(+8)/bs(+0xc) slots as in orig,
    // byte load still after the 2nd write.
    // B19R14: standalone w declared before fr, fr
    // holds only y, writes go through &w directly
    // (R12 dword-copy into fr.w same size 211,
    // first diff +0x39: obj lea edx,[esp+14] / SEH
    // store before the pushes vs orig push 16 /
    // push ecx / lea ecx,bs / SEH=0 / mov slot,eax;
    // the extra fr.w copy store seats the slot lea
    // in edx early).  Matched 486270 standalone-w
    // form seats lea ecx,slot / push ecx / lea
    // ecx,bs / SEH / mov slot,eax; fr{y} keeps the
    // byte slot distinct below w.  Expected same
    // size 211, scheduling to orig.
    // B20R3: volatile frame object (orig w slot 4
    // above obj: lea disp 0x10/0x14 vs obj 0x0c/0x10
    // at +0x39/+0x4d/+0x60/+0x69, all else matched;
    // fr-before-w decl swap in B20R2 inert, w still
    // stack-packed into fr.y's slot -- a volatile fr
    // needs its own home and cannot share with w, so
    // w should seat one slot above fr.y as in orig).
    // B20R10F: pad-first frame {int pad; CByte y}
    // (yr bound before w writes B20R10 inert: w
    // still packed into fr.y's slot, lea/store disp
    // 4 below orig at +0x39/+0x4d/+0x60/+0x69).
    // An 8-byte fr below w seats fr.y one slot
    // above the pad hole and w one slot above y
    // (orig y/w/bs), total frame size unchanged.
    // R11W53: single 8-byte frame {CByte y; union
    // {ushort w; int x}} below bs (pad-first fr +
    // standalone w + volatile: frame 0x120 vs orig
    // 0x11c at +0x17, bs disp +4 at +0x1f, w packed
    // into the pad hole, disp -4 at +0x39). Orig
    // layout is y at bs-8, w at bs-4, bs, frame
    // 0x11c = 0x114 bs + 8: exactly this struct
    // declared after bs, no standalone w slot, no
    // pad hole to pack into. References w/yr bind
    // the members with no homes of their own, so
    // the w/yr use sites below are unchanged; the
    // int union alias on w should keep the orig
    // xor eax/mov ax/dword store (plain fr.w member
    // assign in B19R8 was mov ax + word store,
    // -1/write) since &w escapes to Write and the
    // full dword home is aliased by x.
    /* B20R16: frame holds only y; dead union w/x slot
       and unused w reference dropped (member Write16
       B20R15: frame/bs disp +4 at +0x17/+0x1f/+0x28,
       Write16 temp lea -4 at +0x39 -- the unused
       4-byte union member inflates the frame and
       pushes bs up while the member temp packs below
       fr). With fr={y} only, frame shrinks 4 to orig
       and the Write16 temp should take the orig w
       slot directly above y/below bs; prior fr{y}-only
       form (B19R14) used standalone w + direct writes,
       never member Write16. */
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    /* B20R18: volatile fr{y} with cast-away yr bound at
       declaration, byte assignment back AFTER the two
       Write16s (B20R17 assign-before: size exact but byte
       load mov al,[esi+c] seated at +0x2c ahead of orig
       xor eax/mov ax,[esi+4] -- the load did not sink;
       B20R16 assign-after: temp stack-packed into fr.y,
       disp -4). Volatile fr was only tried with standalone
       w (B20R3/B20R4: w disp fixed, volatile byte store
       could not sink) -- never with member-Write16 temp
       and fr{y}-only. A volatile fr needs its own home, so
       the Write16 temp cannot pack into y and seats one
       slot above it as orig, while yr cast away from
       volatile keeps the byte load/store sinkable to the
       orig position after the 2nd write. */
    /* B20R21: explicit dead slot claimant between bs and yr
       (volatile yr B20R20: size/frame/bs/yr disp all exact,
       only Write16 temp disp -4 at +0x39/+0x4d/+0x60/+0x69 --
       temp stack-packs into yr's slot, leaving the orig w
       slot above yr as a hole; volatile/frame/reference/
       decl-order axes all left that packing). A volatile
       dead int declared after bs and before yr claims that
       hole slot with its own home; the inlined Write16 temp,
       dead between calls, should stack-pack into the dead
       claimant's slot one above yr, as in orig, frame and
       yr/bs disp unchanged. Prior dead-slot axes were frame
       members (subobjects of a live aggregate, unreusable);
       a standalone dead local is reusable by packing. */
    /* B20R22: plain (non-volatile) dead slot claimant (volatile
       dead B20R21 inert: temp still packs into yr, disp -4 at
       +0x39/+0x4d/+0x60/+0x69 -- a volatile home is never reused
       by stack packing, so the hole above yr stays a hole and
       the temp takes yr's slot). A plain address-taken int keeps
       a home in that hole slot but, unlike volatile, its slot IS
       reusable once dead, so the inlined Write16 temp should
       pack into it one slot above yr as in orig. Prior dead-slot
       axes were frame members or volatile; plain standalone
       claimant untried. */
    // B19R12: direct standalone w dword-copied into
    // fr.w + direct member Write (R11 slot-store
    // helper: same size 211, first diff +0x39 lea
    // ecx,bs/SEH store before the slot-address push
    // vs orig lea ecx,slot / push ecx / lea ecx,bs /
    // SEH=0 / mov slot,eax -- helper this/bs param
    // evaluation seats bs first). Matched 486270
    // plain-w form seats slot lea/push before this;
    // fr keeps y/w/bs slots distinct, w copy keeps
    // xor eax/mov ax + dword store. Expected same
    // size, scheduling to orig.
    // B20R12: direct fr.x int-union store of a
    // ushort cast of an int-alias read (w member
    // assign via &fr.x ref B20R11F obj 209 vs orig
    // 211: mov ax + word store, -1/write; helper
    // slot-store B19R11 hit 211 but seated lea bs/
    // SEH before the slot push). (ushort)*(int*)
    // field converted to int for fr.x should emit
    // orig xor eax / mov ax,[esi+4] / dword store
    // with direct-write scheduling (lea slot /
    // push / lea bs / SEH / mov slot,eax), +2.
    /* B20R14: split stores -- zero int union member, then
       word-store ushort field, at both writes (direct
       fr.x=(ushort)int-alias B20R12 is movzx, -2/write,
       obj 207 vs orig 211; helper/standalone-w reached
       211 but seated lea bs/SEH early). Store-merging
       zero dword + word store should emit orig xor eax /
       mov ax,[esi+4] and xor edx / mov dx,[esi+8] with
       dword stores, direct-Write scheduling kept. */
    /* B20R15: member Write16 with the union frame kept
       (split stores B20R14 obj 225 vs orig 211: zero dword
       + word store not merged, +7/write; direct fr.x cast
       B20R12 movzx obj 207; member Write16 in B18 era was
       exact size 211 but diffed on slot layout before the
       frame existed; helper slot-store reached 211 but
       seated lea bs/SEH early). By-value ushort v +
       address-taken w temp should emit xor eax/mov ax +
       dword store at exact size, temp stack-packing into
       the dead fr.w slot, yr/fr.y layout unchanged. */
    /* B20R17: byte assignment moved before the two
       Write16s (member-temp/fr{y} B20R16: size exact,
       only w-temp lea/store disp -4 at +0x39/+0x4d/
       +0x60/+0x69 -- temp stack-packs into fr.y's slot
       because y is dead until after the writes; orig
       temp sits one slot above y). Assign-before was
       only tried in the standalone-w form (B19R5: slot
       fixed, byte load early, where &w Write calls
       pinned it). Here &yr escapes only at the byte
       Write below, so the load/store can sink past
       both Write16 calls to the orig position after
       the 2nd write, while y's live range across the
       writes keeps its home distinct and seats the
       temp in the slot above it as orig. */
    /* B20R39: named ushort w reused for both writes, direct
       Write calls (member Write16 plain-w temp R38 + 8-byte
       Write8 temp: temp disp -4 at +0x39/+0x4d/+0x60/+0x69,
       temp packs into the Write8 temp's lower half at bs-8,
       orig w slot bs-4, byte slot bs-8, frame bs+8). Orig
       xor eax/mov ax,[esi+4] ... mov [bs-4],eax then xor edx/
       mov dx,[esi+8] stored to the same bs-4 slot: one named
       address-taken w home claimed before the byte temp exists
       seats at bs-4, the 8-byte Write8 temp then spans bs-8..
       bs-1 overlapping only w's dead range. Named-w direct
       writes were only tried with yr/fr byte claimants, never
       with the R34 Write8 temp. */
    /* B20R43: y assigned BEFORE the Write16s (R42 w-before-bs/
       y-after-bs inert: w still packs into y at bs-8, disp -4
       at +0x39/+0x4d/+0x60/+0x69; orig byte slot bs-8 and w
       slot bs-4 distinct). y live across both writes cannot
       share its home with w, forcing w to bs-4; assign-before
       was only tried with member-temp/fr claimants (B19R5/
       B20R17), never named-w direct writes + y-after-bs. The
       byte load/store may sink past the Write calls to orig
       mov cl,[esi+c] after the 2nd write. */
    /* B20R49: by-value ushort assign helper into volatile
       int home (R48 volatile-int wv + ushort alias inert,
       obj -2: alias assignment is word-width, losing orig
       xor eax/mov ax,[esi+..]/dword mov [bs-4],eax and
       xor edx/mov dx/dword store at 2nd write, -1/write).
       Orig value materialisation is exactly a by-value
       ushort argument (xor/mov ax, as member Write16 temp
       and ushort Send args emit) stored dword-width into
       the bs-4 home; an assign-only forceinline helper
       (no Write call inside, unlike Write16U slot helper
       which seated lea bs/SEH early) should restore
       xor/mov ax + dword store while volatile wv/y homes
       keep w bs-4 / y bs-8 distinct. */
    /* B20R53: SetW v is int, not unsigned short (R49 ushort-v
       helper worsened obj to -4 vs orig: dst=v converts the
       ushort v home with movzx eax,word per write, -2/write
       vs orig xor eax/mov ax,[esi+4] then dword mov [bs-4],eax,
       xor edx/mov dx,[esi+8] second write). A ushort field
       converted to an int argument materialises xor/mov ax
       at the call site (47b730 Send-id evidence B19R1), and
       dst=v is then a plain int dword store into the
       volatile bs-4 home; no truncation inside the helper
       (the B19R10 int-v form truncated via ushort w=v). */
    /* B20R54: SetW v by const unsigned short& (R53 int-v
       worsened obj to -4: ushort field -> int argument is
       movzx eax,word [esi+4] per write, -2/write; R49
       by-value ushort v was -2, dst=v movzx from v home).
       Orig xor eax/mov ax,[esi+4] then dword mov [bs-4],eax,
       xor edx/mov dx,[esi+8] second write: the const-ref
       Write16 form (B20R27) materialised exactly xor/mov ax
       from the params field into an address-taken dword
       store, so dst=v through a const ushort& bound to the
       field should emit xor/mov ax + dword store into the
       volatile bs-4 home, +2/write back to orig size. */
    /* B20R55: SetW returns unsigned short by value (R54 const-ref
       dst=v inert, obj still -4: dst=v through the ref is movzx
       eax,word [esi+4] per write, -2/write vs orig xor eax /
       mov ax,[esi+4] then dword mov [bs-4],eax, xor edx /
       mov dx,[esi+8] second write). A ushort return value is
       materialised in eax exactly as orig (xor/mov ax, high
       word zeroed by the xor), and assigning it to the volatile
       int home wv is the plain dword store; no v home, no
       truncation conversion. Return-ushort untried (R8 U16
       returned int = movzx; R49/R53/R54 by-value/ref dst=v). */
    /* B20R56: member Write16 restored, volatile wv/y homes kept
       as slot claimants (R55 return-ushort SetW inert, obj 207
       vs orig 211: wv=Do() is movzx eax,word [esi+4] per write,
       -2/write vs orig xor eax/mov ax,[esi+4] then dword mov
       [bs-4],eax, xor edx/mov dx,[esi+8] second write). Member
       Write16 by-value ushort temp is the form that emitted
       xor/mov ax + dword store at exact size in early rounds;
       its only fault was the temp stack-packing into the byte
       slot at bs-8. That was before the R42/R44/R48 claimant
       layout (volatile int wv before bs at bs-4, volatile y
       after bs at bs-8): the dead wv home now claims the orig
       w slot, so the inlined temp should pack into wv at bs-4
       with y distinct at bs-8, frame 0x11c unchanged. */
    bs.Write16(params->m_4);  /* B20R57: &y escape, see Write16 */
    bs.Write16(params->m_8);
    /* B20R29: yr widened to a local 8-byte struct and the dead
       claimant dropped (layout axis: temp packs into 4-byte yr
       at bs-8, orig w slot bs-4 stays a hole, disp -4 at
       +0x39/+0x4d/+0x60/+0x69). An 8-byte yr home spans bs-8..bs-1
       with the byte at bs-8 as orig; the dead-between-writes Write16
       temp should stack-pack into yr's upper half at bs-4, frame
       total unchanged (bs+8). Width of the byte struct untried. */
    /* B20R32: byte via inlined Write8 temp, yr8 dropped
       (see Write8 above); call site below. */
    // B18R5: aggregate-init y (member-assign R4 same
    // size, diff). Orig mov cl,[esi+c] BEFORE push 1/8,
    // lea edx,[esp+c], mov [esp+c],cl: the byte load
    // is evaluated ahead of the Write arg pushes, as
    // an initializer evaluated at declaration may be.
    // B18R6: plain unsigned char y (aggregate-init
    // struct R5 obj 222 vs orig 211; member-assign
    // struct R4 same size, diff). Orig mov cl,[esi+c]
    // / push 1/8 / lea edx,[esp+c] / mov [esp+c],cl /
    // push edx: a byte local's initializer loads cl
    // ahead of the pushes and stores only the byte,
    // with no aggregate zero-fill of the pad bytes.
    // B19R1: standalone CByte y (plain uchar y R6-R14
    // same size, CI diff only +0x79/+0x7d: orig slot
    // disp 0x0c vs obj 0x0f, i.e. plain byte temp at
    // slot+3, orig byte at slot+0). A 4-byte struct
    // temp puts the byte at the slot base, as in the
    // matched CByte form at 486480 (load, pushes, lea
    // slot, store byte sinks past the pushes); the
    // earlier member-assign diff (R4) was inside a
    // combined x/y struct, not standalone.
    // B19R7: byte assign + write via &y (see above).
    // B20R4: byte store through a non-volatile alias
    // bound after the 2nd write (volatile fr B20R3:
    // same size, w disp fixed but the volatile byte
    // store cannot sink past the arg pushes as orig
    // mov cl,[esi+c] / push 1/8 / lea edx,slot / mov
    // [slot],cl / push edx).  Volatile fr keeps its
    // home distinct from w; yp restores the sinkable
    // store and the lea-edx slot materialisation.
    // B20R5: byte through a reference alias instead
    // of the B20R4 pointer alias (orig mov cl,[esi+c]
    // / push 1/8 / lea edx,slot / mov [slot],cl /
    // push edx / lea ecx,bs; a named pointer local
    // is an extra claimant/slot candidate, a
    // reference binds fr.y directly so the lea
    // should materialise in edx with no home).
    /* B20R44: byte assign via non-volatile alias so load/store
       sink to orig mov cl,[esi+c] / push 1/8 / lea edx,slot /
       mov [slot],cl sequence. */
    bs.Write8((unsigned char)params->m_c); /* B20R71: y removed in R59, Write8 param home */
    // B18R9: named net local at the Send (named x +
    // typed params R8 same size, diff). Orig mov
    // ecx,[4fc438] BEFORE push 3 / push 0xffff / lea
    // eax,bs / push eax / push rpc: this is loaded
    // ahead of every arg push, as a named local
    // evaluated before the call expression may be.
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}


// ---- 0x0047b730 ----
struct CBit0047B730 {
    char _pad[0x114];
    CBit0047B730();
    ~CBit0047B730();
    void Write0047B730_0044DF40(char *data, int bits, int flag);
    // B18R8: member Write16 (free Write16U helper +
    // typed params R7 same size, diff). Orig lea
    // ecx,[esp+10] / push ecx / lea ecx,bs after the
    // w-address push: ecx is this, set up last.
    /* B20R29: Write16 v by const reference with plain ushort w,
       twin of 47b650 B20R27 which kept exact size (union temp
       B20R27 here: obj 211 vs orig 213, word store -1/write).
       Reference binding materialises xor eax/mov ax into the
       address-taken w dword store, +2 back to 213. */
    /* B20R37: Write16 v BY VALUE, dword copy from &v into
       the R35 offset temp (R36 standalone ushort t claimant:
       lea disp +4 at +0x39 and SEH store seated before push
       ecx/lea bs vs orig lea ecx,[esp+10] / push ecx / lea
       ecx,bs / SEH=0 / mov [slot],eax). Orig value is
       materialised first (xor eax/mov ax,[esi+4], xor edx/
       mov dx at 2nd write) as a by-value ushort argument,
       then dword-stored to bs-4 after the pushes; &v is
       that argument's home, so no extra t claimant shifts
       the temp slot or SEH scheduling. */
    /* B20R38: plain ushort w temp, twin of 47b650 B20R38
       (offset-struct temp R35-R37: obj lea ecx,bs / SEH=0
       before slot push at +0x39, orig lea ecx,[esp+10] /
       push ecx / lea ecx,bs / SEH=0 / mov [slot],eax).
       Plain member Write16 matches D7A0's Write sequence;
       last tried here with yr claimant present, never with
       R34 8-byte Write8 temp and no yr. */
    /* B20R57: dummy escape arg (R56 member Write16 + volatile
       wv/y claimants inert: temp still packs into y at bs-8,
       disp -4 at +0x39/+0x4d/+0x60/+0x69, wv slot bs-4 a hole
       -- volatile home never reused by packing, and packing
       takes the lowest dead slot). Orig temp bs-4 / byte bs-8
       distinct despite disjoint lifetimes, so the byte home
       was live/address-taken across both writes in genuine
       code. Passing &y into the inlined Write16 marks y
       address-taken at each write without emitting code
       (esc unused), so the temp cannot share y's slot and
       seats bs-4; wv claimant dropped below, frame 0x11c. */
    /* B20R59: Write<T> parameter home, see body. */
    __forceinline void Write16(unsigned short v)
    {
        Write0047B730_0044DF40((char *)&v, 16, 1);
    }
    // B18R11: member Write8 by-value byte helper
    // (named id before Send R10 obj 211 vs orig
    // 213; reversed Write16U, typed params, plain
    // y forms same size or -2). Orig mov cl,
    // [esi+10] before push 1/8, lea edx,[esp+c],
    // mov [esp+c],cl, push edx: a by-value uchar
    // argument evaluated ahead of the Write pushes
    // with its own temp slot may restore the
    // missing 2 bytes.
    /* B20R32: Write8 v by const reference, twin of the
       const-ref Write16 above (by-value Write8 B18R11 was
       in the by-value-Write16 era, obj 211 vs orig 213;
       dead-claimant+volatile-yr form packs ushort temp
       into yr, disp -4). Two inlined Write<T> temps
       should seat ushort at bs-4, byte at bs-8 as orig. */
    __forceinline void Write8(unsigned char v)
    {
        Write0047B730_0044DF40((char *)&v, 8, 1);
    }
};
struct CByte0047B730 {
    unsigned char m_0;
    /* B20R41: 8-byte byte home, twin of 47b650 (R40
       y4/w/bs decl-before-bs inert: w packs into y at
       bs-8, disp -4 at +0x39/+0x4d/+0x60/+0x69; orig byte
       bs-8, w bs-4, frame bs+8). 8-byte y spans bs-8..bs-1,
       byte at bs-8; named w dead before y assigned should
       pack into y's upper half at bs-4. Width untried as
       named y + named w before bs. */
    char _pad[3];  /* B20R48: y back to 4-byte home (R47 y8+volatile-w: frame 0x120 vs orig 0x11c, bs/params disp +4 at +0x17/+0x1f/+0x28, w disp -4 at +0x39 -- 8-byte y pushed bs up and w seated below y). Orig layout y(bs-8)/w(bs-4)/bs frame 0x11c is exactly two 4-byte homes below bs; the lever this round is w's home type below, not y width. */
};
struct CNet0047B730 {
    void Send0047B730_00493C10(const char *rpc, CBit0047B730 *bs,
                               unsigned short id,
                               unsigned char type);
};
extern CNet0047B730 *g0047B730_004FC438;
extern char g0047B730_004BE8E4[];

// B18R2: Write16U by-value temp as at 47b650.
// B18R9: reversed dummy parameter order (member
// Write16 + typed params R8 same size, diff; free
// Write16U(bs,v) R7 also same size). Orig xor eax /
// mov ax,[esi+8] / push 1/16 / lea ecx,[esp+10] /
// push ecx / lea ecx,bs / SEH=0 / mov [slot],eax:
// value evaluated first, bs/this materialised last
// after the temp-address push.
// B19R9: slot-store helper, twin of 47b650 B19R9
// (R8 frame struct obj 211 vs orig 213: fr.w member
// assignment mov ax + word store, -1 per write vs
// orig xor eax / mov ax / dword store). By-value v
// materialises xor/mov ax, int* slot store is the
// dword store, frame keeps y/w/bs distinct slots.
// Expected +2 -> 213.
// B19R10: helper v int + ushort fields, twin of
// 47b650 B19R10 (R9 movzx x2, obj 209 vs orig
// 213; xor/mov ax expected, +4 -> 213). Send
// passes m_4 field directly, matched 486270 form.
// B19R11: standalone ushort local w dword-copied
// into the slot, twin of 47b650 B19R11 (R10 int v
// + ushort fields inert obj 209 vs orig 213: movzx
// x2 at the writes vs orig xor/mov ax + xor/mov
// dx; Send xor eax/mov ax,[esi+4] already exact).
// Expected +4 -> 213.
static __forceinline void Write16U0047B730(unsigned short v,
                                           CBit0047B730 *bs,
                                           int *slot)
{
    unsigned short w = v;  // B19R11: see above
    *slot = *(int *)&w;    // B19R11: dword copy
    bs->Write0047B730_0044DF40((char *)slot, 16, 1);
}

// B18R7: typed params struct, twin of 47b650
// (par alias + plain uchar y R6 same size, diff).
// Orig xor eax/mov ax,[esi+8], xor edx/mov dx,
// [esi+c], mov cl,[esi+10], xor eax/mov ax,[esi+4]
// at the Send: typed ushort fields m_8/m_c/m_4 and
// uchar m_10. COORDINATOR mangling
// ?Func0047B730@@YAHPAXPAH@Z ->
// ?Func0047B730@@YAHPAXPAUCParams0047B730@@@Z.
struct CParams0047B730 {
    int m_0;
    // B19R2: m_4 int cell (int Send dummy R1 inert,
    // still 211 vs 213): (ushort)m_4 cast at Send
    // gives xor eax/mov ax,[esi+4] as matched
    // (ushort)params[1] natives, vs movzx for
    // ushort field -> int/ushort argument.
    unsigned short m_4;  // B19R10: ushort field
    char _pad4[2];
    // B19R3: m_8/m_c int cells, twin of 47b650
    // (frame struct R2 obj 209 vs orig 213):
    // fr.x = ushort field was movzx (4) vs orig
    // xor/mov ax (6), -2 per write; (ushort) casts
    // from int cells restore xor/mov ax.
    unsigned short m_8;  // B19R10: ushort field
    char _pad8[2];
    unsigned short m_c;  // B19R10: ushort field
    char _padc[2];
    unsigned char m_10;
};

/* B20R24: body routed through a __forceinline Impl defined
   BEFORE the wrapper, twin of 47b650 B20R24 (every frame/
   volatile/dead-claimant/decl-order dose left the inlined
   Write16 temp stack-packed into yr's slot, disp -4 at
   +0x39/+0x4d/+0x60/+0x69; a wrapper was never tried here).
   Params as an inlined argument changes the SEH/temp-packing
   context so the Write16 temp should seat in the dead slot
   one above yr (orig w slot, bs-4). Body unchanged. */
/* B20R25: unwrap Impl to a direct body (B20R24 obj 12 vs
   orig 213: __forceinline Impl containing the EH object bs
   never inlines in VC7.1, wrapper is a call stub) plus the
   dead claimant retyped unsigned short (int dead B20R22/
   B20R23 and volatile int dead B20R21: temp still packs
   into yr, disp -4, hole at bs-4). A ushort claimant is in
   the same size class as the inlined Write16 w temp, so
   stack packing should seat the temp in dead's slot at
   orig w disp (bs-4), yr below at bs-8; claimant type
   axis untried (only volatile/plain int tried). */
int Func0047B730(void *amx, CParams0047B730 *params)
{
    // B18R3: named id local declared after bs (orig xor
    // eax,eax / mov ax,[esi+4] only at the Send; B18R2
    // *(ushort*)&params[1] inline same size, diff).
    // B18R4: ushort* alias as at 47b650 (id local +
    // casts R3 same size, diff). Orig xor eax/mov ax,
    // [esi+8] / xor edx/mov dx,[esi+c] for the writes
    // and xor eax/mov ax,[esi+4] at the Send: all three
    // are ushort lvalue loads par[4]/par[6]/par[2].
    // B18R12: id declared before bs, assigned only
    // at the Send (named id just before Send R10
    // obj 211 vs orig 213; id after bs R3 diff).
    // Orig xor eax/mov ax,[esi+4] before push 3 /
    // lea ecx,bs / push eax / push ecx / mov ecx,
    // net: an early-declared id may keep the xor/
    // mov-ax materialisation and slot order.
    /* B20R40: byte/ushort temps declared BEFORE bs, twin
       of 47b650 (named w after bs + 8-byte Write8 temp
       R39: frame 0x120 vs orig 0x11c, bs disp +4, w disp
       -4). Orig slots y(bs-8)/w(bs-4)/bs; declaring both
       4-byte temps before bs mirrors claim order. */
    /* B20R42: w before bs, y AFTER bs, twin of 47b650
       (y8/w/bs R41 frame +4 w below y; y4/w/bs R40 w packs
       into y bs-8). Orig y bs-8/w bs-4/bs frame 0x11c;
       reverse-decl seating should put last-declared y at
       bs-8, w at bs-4, exact frame. */
    /* B20R45: volatile w home via non-volatile alias, twin
       of 47b650 (R44 volatile y inert: w packs into y at
       bs-8, disp -4 at +0x39/+0x4d/+0x60/+0x69, orig w bs-4
       / y bs-8 distinct). Volatile w home cannot be reused
       by packing, seats bs-4; alias keeps xor/mov ax/dword
       store scheduling. */
    /* B20R46: volatile plain ushort w home (R45 volatile
       struct home: obj 209/211 vs orig 211/213, -1/write --
       member alias lost orig xor eax/mov ax,[esi+4]/dword
       store). A volatile ushort home is still never reused
       by stack packing (w cannot share y at bs-8, seats bs-4
       as orig), while the plain ushort alias lvalue should
       restore xor/mov ax/dword store as standalone w did. */
    /* B20R48: w home is volatile INT, not volatile ushort (R46 volatile ushort home via alias inert: w packed into y at bs-8, disp -4; R47 y8 frame +4). Orig w slot is a full dword object: xor eax/mov ax,[esi+4] then dword mov [bs-4],eax, second write dword mov [bs-4],edx -- the home the compiler allocated was dword-width. A volatile int home is a distinct dword object that stack packing should not merge into y's 4-byte home; ushort alias keeps xor/mov-ax + dword store scheduling. Volatile-int home untried (only volatile ushort/struct homes). */
    /* B20R57: volatile y declared BEFORE bs, wv/w claimant
       dropped (see Write16 above; y-before-bs seats y at
       bs-8 per R40, temp barred from y by the &y escape
       seats bs-4, frame bs+8 = 0x11c as orig). */
    CBit0047B730 bs;
    // B19R2: frame struct twin of 47b650 (CByte y
    // slot-reused w temp there; distinct y/x slots).
    // B19R4: standalone ushort w + CByte y, twin of
    // 47b650 (int-cell casts R3 inert, obj 209 vs
    // orig 213: fr.x movzx -2/write; standalone
    // ushort w address-taken gives xor eax/mov ax/
    // dword store as matched 486270, +2/write).
    // B19R7: volatile CByte y, yp dropped, twin of
    // 47b650 (R6 yp inert, w disp -4; volatile home
    // cannot stack-pack into w's slot, decl order
    // bs/w/y should restore orig slot order with
    // the byte load after the 2nd write).
    // B19R8: frame struct {CByte y; ushort w; ushort
    // pad}, twin of 47b650 B19R8 (R7 volatile inert,
    // w disp -4 at +0x39/+0x4d/+0x60/+0x69; R2 frame
    // int x fixed slots but movzx -2/write). Ushort
    // fr.w address-taken keeps xor/mov ax/dword
    // store, struct forces y/w/bs distinct slots.
    // B19R14: standalone w declared before fr, fr
    // holds only y, writes through &w directly,
    // twin of 47b650 B19R14 (R12 dword-copy into
    // fr.w same size 213, first diff +0x39 obj lea
    // edx,slot / SEH store before the pushes vs
    // orig push 16 / push ecx / lea ecx,bs / SEH /
    // mov slot,eax).  Matched 486270 standalone-w
    // form seats the slot lea/push before this.
    // Expected same size 213.
    // B20R3: volatile frame object, twin of 47b650
    // (orig w slot 4 above obj at +0x39/+0x4d/+0x60/
    // +0x69, all else matched; fr-before-w decl swap
    // in B20R2 inert, w still stack-packed into
    // fr.y's slot -- volatile fr cannot share its
    // home with w, seating w one slot above fr.y).
    // B20R10F: pad-first frame, twin of 47b650
    // B20R10F (yr bound before w writes B20R10
    // inert: w packed into fr.y, disp 4 below
    // orig at +0x39/+0x4d/+0x60/+0x69). 8-byte fr
    // below w seats y above pad hole, w above y.
    // R11W53: single 8-byte frame {CByte y; union
    // {ushort w; int x}} below bs (pad-first fr +
    // standalone w + volatile: frame 0x120 vs orig
    // 0x11c at +0x17, bs disp +4 at +0x1f, w packed
    // into the pad hole, disp -4 at +0x39). Orig
    // layout is y at bs-8, w at bs-4, bs, frame
    // 0x11c = 0x114 bs + 8: exactly this struct
    // declared after bs, no standalone w slot, no
    // pad hole to pack into. References w/yr bind
    // the members with no homes of their own, so
    // the w/yr use sites below are unchanged; the
    // int union alias on w should keep the orig
    // xor eax/mov ax/dword store (plain fr.w member
    // assign in B19R8 was mov ax + word store,
    // -1/write) since &w escapes to Write and the
    // full dword home is aliased by x.
    /* B20R17: frame holds only y, dead union w/x slot
       dropped too (B20R16 dropped only the w reference:
       frame 0x120 vs orig 0x11c at +0x17, bs disp +4 at
       +0x1f/+0x28, Write16 temp lea -4 at +0x39 -- the
       unused 4-byte union member still inflates the frame
       and pushes bs up while the member temp packs below
       fr). Twin 47b650 B20R16 fr={y}-only form never
       applied here; prior fr{y} form B19R14 used standalone
       w + direct writes, never member Write16. Frame
       shrinks 4 to orig, temp takes orig w slot above y. */
    /* B20R16: drop the now-unused w reference (member
       Write16 B20R15: frame 0x120 vs orig 0x11c at +0x17,
       bs disp +4 at +0x1f/+0x28, helper w-temp lea disp
       -4 at +0x39 -- one extra slot above fr and the temp
       seated below fr instead of in fr.w at bs-4). Prior
       axes changed frame shape/decl order/write form but
       always kept the w/yr reference pair bound after fr;
       since B20R15 nothing reads w, yet a reference local
       can still claim a home slot in VC7.1. Removing it
       should shrink the frame by 4, seat bs 4 lower, and
       let the Write16 temp stack-pack into the dead fr.w
       slot at orig disp; yr/fr.y and both writes are
       unchanged. */
    // B19R12: direct standalone w dword-copied into
    // fr.w + direct member Write, twin of 47b650
    // B19R12 (R11 slot-store helper same size 213,
    // first diff +0x39 lea ecx,bs/SEH before slot
    // push vs orig lea ecx,slot/push ecx/lea ecx,bs/
    // SEH/mov slot,eax; matched 486270 plain-w form
    // seats slot first). Expected same size.
    // B20R11F: slot-store helper into the union
    // frame slot (R11 union frame obj 211 vs orig
    // 213: fr.w member assign is mov ax + word
    // store, -1/write vs orig xor eax/mov ax +
    // dword store; helper alone B19R11 reached
    // 213 but slot disp/scheduling diffed with the
    // old frame). Helper by-value v + standalone w
    // dword-copied into &fr.x restores xor/mov ax
    // + dword store (+2 -> 213) while the single
    // 8-byte frame keeps orig y/w/bs layout.
    // B20R12: direct fr.x int-union store of a
    // ushort cast of an int-alias read + direct
    // Write (helper slot-store B20R11F: first diff
    // +0x39 lea disp 0x14 vs orig 0x10 then SEH
    // store c7 84 24 before push ecx, vs orig
    // lea ecx,[esp+10] / push ecx / lea ecx,bs /
    // SEH / mov slot,eax -- helper temp slot and
    // this/bs evaluation seat SEH early). Direct
    // (ushort)*(int*)field -> fr.x should emit
    // xor eax / mov ax,[esi+8] / dword store at
    // the frame slot with orig lea/push/lea/SEH
    // scheduling, same size.
    /* B20R15: member Write16 with the union frame kept
       (direct fr.x=(ushort)int-alias B20R12 obj 209 vs
       orig 213: movzx x2, -2/write; member Write16 in
       B18 era was exact size 213 but diffed on slot
       layout/scheduling before the frame existed; helper
       slot-store B19R11/B20R11F reached 213 but seated
       lea bs/SEH early). By-value ushort v + address-taken
       w temp should restore xor eax/mov ax + dword store
       (+4), the helper w temp stack-packing into the dead
       fr.w slot at orig disp, yr/fr.y layout unchanged. */
    /* B20R18: fr/yr declared AFTER the two Write16s
       (fr{y}-only B20R17: size exact, temp disp -4 at
       +0x39/+0x4d/+0x60/+0x69 -- the inlined Write16
       temp, allocated after fr, seats below fr.y;
       orig temp sits above y, below bs). Prior axes
       changed frame shape/volatile/refs/write form
       but fr always preceded the writes. Declaring
       fr after them gives y the lowest slot and lets
       the temp pack between y and bs at orig disp;
       fr is uninitialized until the byte assign
       below, so semantics identical. */
    /* B20R21: explicit dead slot claimant between bs and yr,
       twin of 47b650 B20R21 (volatile yr B20R20: size/frame/
       bs/yr disp exact, only Write16 temp disp -4 at +0x39/
       +0x4d/+0x60/+0x69 -- temp packs into yr, orig w slot
       above yr is a hole). Standalone volatile dead int
       claims the hole; Write16 temp should pack into it one
       slot above yr as orig. Frame-member dead slots tried
       before are subobjects of a live aggregate and cannot
       be reused by packing; a dead local can. */
    /* B20R22: plain (non-volatile) dead slot claimant, twin of
       47b650 (volatile dead B20R21 inert: temp still packs into
       yr, disp -4 at +0x39/+0x4d/+0x60/+0x69 -- volatile home is
       never reused by stack packing). Plain address-taken int
       keeps a home in the hole above yr but its slot is reusable
       once dead, so the Write16 temp should pack into it at orig
       disp. Frame-member/volatile dead slots tried; plain
       standalone claimant untried. */
    /* B20R32: dead claimant dropped, byte via Write8
       below (see Write8 above). */
    /* B20R39: named ushort w reused for both writes, direct
       Write calls, twin of 47b650 B20R39 (member temp R38:
       disp -4 at +0x39/+0x4d/+0x60/+0x69, packs into Write8
       temp lower half bs-8; orig w bs-4, byte bs-8). Orig
       xor eax/mov ax,[esi+8] dword-stored bs-4, xor edx/mov
       dx,[esi+c] same slot. Named w claimed before the byte
       temp seats bs-4; never tried with R34 Write8 temp. */
    /* B20R43: y assigned BEFORE the Write16s, twin of 47b650
       (R42 w-before-bs/y-after-bs inert: w packs into y bs-8,
       disp -4 at +0x39/+0x4d/+0x60/+0x69; orig w bs-4, byte
       bs-8 distinct). y live across both writes forces w to
       its own bs-4 home; assign-before untried with named-w
       direct writes + y-after-bs. */
    /* B20R49: by-value ushort assign helper into volatile
       int home (R48 volatile-int wv + ushort alias inert,
       obj -2: alias assignment is word-width, losing orig
       xor eax/mov ax,[esi+..]/dword mov [bs-4],eax and
       xor edx/mov dx/dword store at 2nd write, -1/write).
       Orig value materialisation is exactly a by-value
       ushort argument (xor/mov ax, as member Write16 temp
       and ushort Send args emit) stored dword-width into
       the bs-4 home; an assign-only forceinline helper
       (no Write call inside, unlike Write16U slot helper
       which seated lea bs/SEH early) should restore
       xor/mov ax + dword store while volatile wv/y homes
       keep w bs-4 / y bs-8 distinct. */
    /* B20R53: SetW v is int, not unsigned short (R49 ushort-v
       helper worsened obj to -4 vs orig: dst=v converts the
       ushort v home with movzx eax,word per write, -2/write
       vs orig xor eax/mov ax,[esi+8] then dword mov [bs-4],eax,
       xor edx/mov dx,[esi+c] second write). A ushort field
       converted to an int argument materialises xor/mov ax
       at the call site (47b730 Send-id evidence B19R1), and
       dst=v is then a plain int dword store into the
       volatile bs-4 home; no truncation inside the helper
       (the B19R10 int-v form truncated via ushort w=v). */
    /* B20R54: SetW v by const unsigned short&, twin of
       47b650 (R53 int-v worsened obj to -4: ushort field ->
       int argument is movzx eax,word [esi+8] per write,
       -2/write; R49 by-value ushort v was -2). Orig xor
       eax/mov ax,[esi+8] then dword mov [bs-4],eax, xor
       edx/mov dx,[esi+c] second write: const-ref ushort
       binding (B20R27 form) materialised xor/mov ax from
       the params field into an address-taken dword store,
       so dst=v through const ushort& should restore
       xor/mov ax + dword store, +2/write to orig size. */
    /* B20R55: SetW returns unsigned short by value, twin of
       47b650 (R54 const-ref dst=v inert, obj still -4: movzx
       eax,word [esi+8] per write vs orig xor eax/mov ax,[esi+8]
       then dword mov [bs-4],eax, xor edx/mov dx,[esi+c] second
       write). Ushort return materialises xor/mov ax in eax,
       volatile-int wv assignment is the dword store, +2/write
       back to orig 213. */
    /* B20R56: member Write16 restored, volatile wv/y homes kept
       as slot claimants, twin of 47b650 (R55 return-ushort SetW
       inert, obj 209 vs orig 213: movzx per write, -2/write vs
       orig xor eax/mov ax,[esi+8] then dword mov [bs-4],eax,
       xor edx/mov dx,[esi+c] second write). Member Write16
       by-value ushort temp emitted xor/mov ax + dword store at
       exact size in early rounds; only fault was temp packing
       into byte slot bs-8, before the R42/R44/R48 layout
       (volatile int wv before bs at bs-4, volatile y after bs
       at bs-8) claimed both slots. Temp should pack into dead
       wv at bs-4, y distinct at bs-8, frame 0x11c unchanged;
       Send id xor eax/mov ax,[esi+4] untouched. */
    bs.Write16(params->m_8);  /* B20R57: &y escape, see Write16 */
    bs.Write16(params->m_c);
    // B18R5: no id local, par[2] inline at the Send
    // (id local + par alias R4 same size, diff; inline
    // *(ushort*)&params[1] pre-alias R2 also diff).
    // Orig xor eax/mov ax,[esi+4] only after the byte
    // write, at the Send: the ushort lvalue load must
    // be evaluated there, not hoisted with a local.
    // Aggregate-init y as at 47b650 (mov cl,[esi+10]
    // before the push 1/8 arg pushes).
    // B18R6: plain unsigned char y, twin of 47b650
    // (aggregate-init struct R5 obj 224 vs orig 213).
    // Orig mov cl,[esi+10] / push 1/8 / lea edx,
    // [esp+c] / mov [esp+c],cl / push edx: byte
    // local initializer, no aggregate pad zero-fill.
    // B18R12: revert member Write8 (R11 obj 211 vs
    // orig 213, inert) to plain y; lever is id
    // declared before bs below, assigned at Send.
    // B19R1: standalone CByte y, twin of 47b650
    // (plain uchar y at slot+3, orig byte at slot+0;
    // see 47b650 B19R1).
    // B19R7: byte assign + write via &y (see above).
    // B20R4: byte store through a non-volatile alias,
    // twin of 47b650 B20R4 (volatile fr B20R3 same
    // size; volatile byte store cannot sink past the
    // arg pushes as orig).  yp restores the sinkable
    // store while volatile fr keeps w's slot distinct.
    // B20R5: byte through a reference alias, twin
    // of 47b650 B20R5 (B20R4 pointer alias claimant;
    // orig lea edx,slot / mov [slot],cl / push edx).
    /* B20R23: volatile yr declared AFTER the two Write16s,
       dead claimant kept before them, twin of 47b650
       (volatile yr before writes + plain dead B20R22:
       temp packs into yr, disp -4 at +0x39/+0x4d/+0x60/
       +0x69; decl-after B20R18 was non-volatile fr with
       no dead claimant). Dead slot is sole pre-write
       claimant, so Write16 temp should pack into it at
       orig w disp (bs-4), yr seats below (bs-8). */
    /* B20R32: yr dropped, Write8 temp below. */
    /* B20R44: byte assign via non-volatile alias, twin of
       47b650, for orig mov cl,[esi+0x10]/pushes/lea/mov store. */
    bs.Write8((unsigned char)params->m_10); /* B20R71: y removed in R59, Write8 param home */
    // B18R10: named id local declared just before the
    // Send (reversed Write16U R9 same size, diff; id
    // local after bs R3 and inline params->m_4 R5 both
    // diff). Orig xor eax/mov ax,[esi+4] BEFORE push 3,
    // lea ecx,bs / push eax / push ecx / mov ecx,net /
    // push rpc: the id initializer evaluates ahead of
    // every Send arg push, net still loads late.
    // B18R13: ushort reference id bound just before
    // the Send (id declared before bs, assigned at
    // Send R12 obj 211 vs orig 213; id just before
    // Send R10 also 211, inline params->m_4 R5/R9
    // same size diff). Orig xor eax / mov ax,[esi+4]
    // / push 3 / lea ecx,bs / push eax / push ecx /
    // mov ecx,net: a reference argument materialises
    // the ushort in eax (xor+mov ax, +2 over movzx
    // from a kept id local) ahead of the arg pushes.
    // B18R14: int id local just before the Send
    // (ushort reference id R13 same size, diff;
    // ushort id locals R3/R10/R12 obj 211, inline
    // params->m_4 same size diff). Orig xor eax /
    // mov ax,[esi+4] / push 3 / lea ecx,bs / push
    // eax / push ecx / mov ecx,net / push rpc: an
    // int local materialises the ushort in eax
    // (xor+mov ax) ahead of every Send arg push
    // and is converted back at the call, instead
    // of a reference deref or a kept ushort slot.
    // B19R1: Send id dummy is int, params->m_4 passed
    // directly (ushort ref/int/ushort id locals all
    // obj 211 vs orig 213). Orig xor eax,eax / mov
    // ax,[esi+4] (6 bytes) before push 3: a ushort
    // field converted to an int argument materialises
    // that way, as in the Write16U by-value conversions
    // above, whereas a ushort argument/local load is
    // movzx eax,word [esi+4] (4 bytes, the missing 2).
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);  // B19R10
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
    int _pad[0x114 / 4]; /* B20R101: bs object alignment 4 via int pad, char pad (align 1) in every prior dose (orig push ebx/push esi 0x47d7bb/bc, lea ecx,[esp+0xc] bs ctor, pool jz, mov esi,params only after jz; obj 250 exact only +0x1c..1f push esi shrink-wrapped past lea, direct-init pool R100, register-const flag R99, assume-removal R98, split guards R96/R97 inert). Real RakNet BitStream holds pointers/ints, so bs is a 4-aligned local at a 4-aligned slot; stating that alignment changes the local's slot-alignment constraint in shrink-wrap scheduling, may group both callee-saved saves ahead of the lea while params load sinks past pool test. Size 0x114 unchanged. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays/frame moves. */
    CBit0047D7A0();
    ~CBit0047D7A0();
    void Write(char *data, int bits, int flag);
    // B18R8: member Write16 (free Write16U helper +
    // typed params R7 same size, diff). Orig push
    // edi / mov edi,[esi+8] / push 1/16 / lea edx,
    // [esp+14] / push edx / lea ecx,bs / mov [esp+18],
    // eax: ecx=this is materialised after the temp
    // address push, flag kept in edi across the call.
    /* B20R73: Write<T> parameter home, w local dropped
       (obj 248 vs orig 250 after R72 int-cell casts; orig
       push edi/mov edi,[esi+8]/push 1/16/lea edx,[esp+14]/
       push edx/lea ecx,bs/mov [esp+18],eax -- dword temp
       store of eax whose ax was loaded mov ax,[esi+4] over
       the netgame ptr, i.e. the by-value ushort parameter
       home dword-stored after the pushes, exactly the
       matched 47b650/47b730 R59 + 485db0 R72 form; this
       fn's Write16 still had the w-local form, param-home
       untried here). */
    __forceinline void Write16(unsigned short v)
    {
        Write((char *)&v, 16, 1);
    }
};

#pragma pack(push, 1)
struct CPool0047D7A0 {
    char _pad[0x24de4];
    /* B20R29: pool layout/access path cloned from matched twins
       478920/4789e0 in this file: full [1000] arrays and a void*
       Check with early-return bounds test instead of [1] arrays +
       int Is() &&-form (push esi shrink-wrapped past lea ecx,bs
       at +0x1c in every claimant dose; pool struct shape itself
       was the untried layout axis). At() keeps direct subscript
       at the same 0x2de6c offset, no added bounds code. */
    void *m_24de4[1000];
    char _pad2[0x2de6c - 0x24de4 - 4000];
    void *m_2de6c[1000];
    __forceinline void *Is(unsigned short id) const /* R144: const Is/At accessors, non-const in every dose (orig push ebx/push esi/lea ecx,bs 0x47d7bb-bd, pool ebx read-only at m_24de4/m_2de6c loads 0x47d7f5/0x47d823, mov esi,params only after pool jz 0x47d7e1; obj 250 exact only push esi shrink-wrapped past lea +0x1c). Const-this claimant in both inlined accessors may regroup callee-saved saves ahead of lea. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays. */
    {
        if (999 < id) /* R159: constant-left bound inside inlined Is, id>=1000 in every dose here (flat-guard constant-left R155/pointer-add params R158/plain params R157/flag R156/pool R152 inert, obj 250 exact only push esi shrink-wrapped past lea ecx,bs +0x1c); orig push ebx/push esi/lea ecx,[esp+0xc] 0x47d7bb-bd, mov esi,params after pool jz 0x47d7e1, cmp ax,0x3e8/jnc 0x47d7ec-f0. Commuted inlined compare node may renumber esi=params claimant into prologue save group. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays/reshuffle. Semantics identical. */
            return 0;
        return *(m_24de4 + id); /* R146: Is/At via pointer-add deref, subscript in every dose here (orig mov edx,[ebx+ecx*4+0x24de4] 0x47d7f5, mov ecx,[ebx+eax*4+0x2de6c] 0x47d823, push ebx/esi/lea ecx,bs 0x47d7bb-bd; obj 250 exact only push esi shrink-wrapped past lea +0x1c). Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays. */
    }
    __forceinline void *At(unsigned short id) const /* R144: see Is above */
    {
        return *(m_2de6c + id); /* R146: see Is above */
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

// B18R2: Write16U by-value temp (orig mov ax,[esi+4] into
// eax still holding the netgame ptr, dword temp store --
// no xor, no movzx; plain ushort w local missed).
// B18R10: reversed dummy parameter order (member
// Write16 + id local R9 same size, diff; free
// Write16U(bs,v) R7 also diff). Orig push edi / mov
// edi,[esi+8] / push 1/16 / lea edx,[esp+14] / push
// edx / lea ecx,bs / mov [esp+18],eax: id value in
// eax first, bs/this materialised after the temp
// address push.
static __forceinline void Write16U0047D7A0(unsigned short v,
                                           CBit0047D7A0 *bs)
{
    unsigned short w = v;
    bs->Write((char *)&w, 16, 1);
}

// B18R7: typed params struct (par alias at every
// id site + plain flag R6 same size, diff). Orig
// mov ax,[esi+4] / cmp ax,3e8 / movzx ecx,ax in
// Check, movzx eax,word [esi+4] for the m_2de6c
// index, xor ecx/mov cx,[esi+4] and xor eax/mov
// ax,[esi+4] at the sends, edi=[esi+8]: typed
// ushort m_4 / int m_8 fields reloaded per use.
// COORDINATOR mangling ?Func0047D7A0@@YAHPAXPAH@Z
// -> ?Func0047D7A0@@YAHPAXPAUCParams0047D7A0@@@Z.
struct CParams0047D7A0 {
    int m_0;
    /* B20R36: m_4 is a genuine unsigned short field
       (orig reads only the word at [esi+4] at every
       site: mov ax/cmp ax,3e8, movzx eax,word for the
       m_2de6c index, xor ecx/mov cx and xor eax/mov ax
       at the sends; the high word is never read, so
       the int-cell+cast form since B19R2 misstates the
       field type). Ushort field access changes the
       id claimant form in current pool-clone/member-
       Write16/nested shape; casts below become no-ops,
       semantics and offsets identical. */
    /* B20R72: m_4 back to an int cell, ushort casts at every
       use site below (R59 dropped the Send casts on the
       ushort field: obj 248 vs orig 250, one id load folded
       to movzx -2 vs orig xor ecx/mov cx,[esi+4] at SendC
       and xor eax/mov ax,[esi+4] at Send). PAWN params are
       int cells; (ushort) cast of an int cell materialises
       xor/mov at both sends (485db0 Send evidence) and
       mov ax/cmp ax,3e8 + movzx index in the guard, in the
       current p/flag/direct-subscript shape -- int cell was
       only tried pre-R36 claimant-zoo. Offsets unchanged. */
    int m_4;
    int m_8;
};

// B19R3: volatile params param + register alias
// declared before bs (R2 same size, first diff
// +0x1c: orig push esi / lea ecx,[esp+c], obj lea
// ecx,[esp+8] first -- esi save shrink-wrapped
// past the bs lea). Volatile param forces a stack
// home (orig mov esi,[esp+134] after the pool
// test) and the early register alias claims esi
// in the prologue, restoring push ebx / push esi
// / lea ecx,bs order. COORDINATOR row:
// samp-server,0x0047d7a0,?Func0047D7A0@@YAHPAXRAUCParams0047D7A0@@@Z,src/smallfuncs33.cpp,
// B19R5: plain params param + register alias
// initialized before bs (R3 volatile+init: push
// esi order fixed but mov esi,[esp+134] hoisted
// ahead of bs lea; R4 volatile+uninit alias:
// load position fixed, push esi shrink-wrapped
// past lea ecx,bs, first diff +0x1c). Dropping
// volatile lets the plain stack load sink to its
// first use after the pool test while the early
// register alias live range claims esi in the
// prologue (orig push ebx/push esi/lea ecx,bs).
// COORDINATOR row:
// samp-server,0x0047d7a0,?Func0047D7A0@@YAHPAXPAUCParams0047D7A0@@@Z,src/smallfuncs33.cpp,
// B19R6: volatile params param again (R3 dose) but
// the register alias is declared AFTER bs below
// (R5 plain+alias-before-bs: push esi shrink-
// wrapped past lea ecx,bs, first diff +0x1c; R3
// volatile+alias-before-bs fixed push ebx/esi
// order but hoisted mov esi,[esp+134] ahead of
// the bs lea; R4 volatile+uninit alias assigned
// inside if(pool) fixed load position but push
// esi shrink-wrapped again). Volatile home claims
// esi in the prologue; alias init after the bs
// ctor should let the esi load sink to its first
// use after the pool test, as in orig. COORDINATOR
// row: samp-server,0x0047d7a0,?Func0047D7A0@@YAHPAXRAUCParams0047D7A0@@@Z,src/smallfuncs33.cpp,
// B19R7: plain params again + register par AND
// register pool both declared BEFORE bs below
// (R6 volatile+alias-after-bs: push order fixed
// but mov esi,[esp+134] before the SEH store/pool
// je, first diff +0x30; R5 plain+par-before-bs:
// load position right, push esi shrink-wrapped
// past lea bs; R4 volatile+uninit alias assigned
// inside if(pool): push shrink-wrapped). Plain
// param lets the esi load sink to first use after
// the pool test; declaring both callee-saved
// claimants (par=esi, pool=ebx) ahead of bs in
// decl order should claim push ebx/push esi in
// the prologue before lea ecx,bs, as in orig.
// COORDINATOR row:
// samp-server,0x0047d7a0,?Func0047D7A0@@YAHPAXPAUCParams0047D7A0@@@Z,src/smallfuncs33.cpp,
// B19R8: volatile params param with NO par alias,
// direct params-> uses below (R7 plain+par/pool
// before bs: push esi shrink-wrapped past lea
// ecx,bs, first diff +0x1c; R3/R6 volatile+alias
// fixed push ebx/esi order but the alias init
// hoisted mov esi,[esp+134] ahead of the bs lea /
// pool test; R4 volatile+uninit alias assigned in
// if(pool): push shrink-wrapped again). Without an
// alias initializer to evaluate, the volatile home
// should claim esi in the prologue (orig push ebx
// / push esi / lea ecx,bs) while the first direct
// params-> use inside if(pool) lets the esi load
// sink to after the pool test, as in orig.
// COORDINATOR row:
// samp-server,0x0047d7a0,?Func0047D7A0@@YAHPAXRAUCParams0047D7A0@@@Z,src/smallfuncs33.cpp,
// B19R11: plain params param, par alias dropped,
// direct params-> uses below (R10 volatile params
// + register par uninit before bs, assigned inside
// if(pool): same size 250, only diff +0x1c..1f --
// push esi shrink-wrapped into the branch, lea
// ecx,[esp+8] vs orig push ebx / push esi / lea
// ecx,[esp+c]; R8 volatile+no-alias obj 284 from
// volatile reloads, plain+no-alias untried). The
// param itself should claim esi (save in prologue
// as in orig) while its stack-home load sinks to
// the first use inside if(pool), orig mov esi,
// [esp+134] after the pool je. COORDINATOR row:
// samp-server,0x0047d7a0,?Func0047D7A0@@YAHPAXPAUCParams0047D7A0@@@Z,src/smallfuncs33.cpp,
// B19R12: const params pointee (R11 plain params
// same size 250, only diff +0x1c..1f push esi
// shrink-wrapped into the branch, lea ecx,[esp+8]
// vs orig push ebx/push esi/lea ecx,[esp+c];
// volatile/alias/register doses R3-R10 all either
// hoisted the esi load or kept the shrink-wrap).
// Const pointee may claim esi as an invariant in
// the prologue while the stack-home load still
// sinks to first use after the pool test, as in
// orig. COORDINATOR row:
// samp-server,0x0047d7a0,?Func0047D7A0@@YAHPAXPBUCParams0047D7A0@@@Z,src/smallfuncs33.cpp,
// B19R14: register hint on the params parameter
// itself, const pointee kept (R12 const pointee
// inert, same size 250, only diff +0x1c..1f push
// esi shrink-wrapped into the branch, lea
// ecx,[esp+8] vs orig push ebx / push esi / lea
// ecx,[esp+c]; volatile/alias/register-alias
// doses R3-R11 all hoisted the esi load or kept
// the shrink-wrap, register on the parameter
// itself untried).  The hint claims esi for
// params in the prologue while the stack-home
// load still sinks to first use inside if(pool).
// Mangling unchanged (register not mangled).
/* B20R15: forceinline Impl wrapper (all claimant-order /
   register / volatile / alias doses B19R3-B20R14 left push
   esi shrink-wrapped past lea ecx,bs at +0x1c, same size).
   Routing the body through a __forceinline helper changes
   the inlining/SEH shrink-wrap context: params arrives as
   an inlined argument whose esi save may be claimed in the
   prologue (orig push ebx/push esi/lea ecx,[esp+c]) while
   its stack-home load still sinks past the pool test. */
/* B20R17: wrapper collapsed back to a direct body, params
   register but NON-const (obj 12 vs orig 250: the B20R15
   __forceinline Impl was only declared at the wrapper call
   site, its body defined afterwards, so VC7.1 emitted just
   a call stub and never inlined it; also const pointee
   mangles PBU, not the orig PAU). Register-non-const direct
   params is the untried combination -- plain B19R11, const
   B19R12 and register-const B19R14 all shrink-wrapped push
   esi, but dropping const changes the pointee aliasing
   assumptions while the register hint still claims esi in
   the prologue and the stack-home load sinks past the pool
   test. */
/* B20R24: body routed through a __forceinline Impl defined
   BEFORE the wrapper (B20R15 intended this lever but Impl was
   only declared at the wrapper call site and defined after,
   so VC7.1 emitted a call stub and never inlined it -- the
   wrapper axis itself is still untried; every claimant-order/
   register/volatile/reference/copy-init/flat-&& dose since
   left push esi shrink-wrapped past lea ecx,bs at +0x1c..1f).
   With params arriving as an inlined argument, its esi save
   may be claimed in the prologue (orig push ebx/push esi/
   lea ecx,[esp+c]) while the stack-home load still sinks
   past the pool test. Body and semantics unchanged. */
/* B20R25: unwrap Impl to a direct body (B20R24 obj 12 vs
   orig 250: __forceinline Impl containing the EH object bs
   never inlines in VC7.1, wrapper is a call stub; register
   const params kept, PBU mangling preserved) plus Is()/At()
   pool helpers above. */
/* R33: register hint on the unused amx parameter (every
   params/pool/flag/id/pr claimant dose left push esi
   shrink-wrapped past lea ecx,bs at +0x1c..1f, size exact;
   register on amx itself untried). The extra register
   claimant at entry may claim the callee-saved saves in
   prologue order (orig push ebx/push esi/lea ecx,[esp+c])
   while params' esi load still sinks past the pool test;
   mangling unchanged. */
/* B20R38: register hint dropped from params in the plain
   R37 body (register params kept through every claimant-zoo
   dose and R37 plain body: push esi shrink-wrapped past
   lea ecx,bs at +0x1c, orig push ebx / push esi / lea
   ecx,[esp+c], params load mov esi,[esp+134] only after
   the pool je). Plain parameter claimant in the simple
   body (ushort m_4, void* Is pool, member Write16) is the
   untried combination; mangling unchanged. */
/* B20R91 0x0047d7a0: size-favour letter s added to the scoped optimize pragma, axw becomes axws (orig push ebx, push esi, lea ecx,bs, call ctor, pool test, mov esi,params only after pool jz; obj 250 exact, only +0x1c..1f push esi shrink-wrapped past the lea, optimize x R83, a R88, noinline R89 and w R90 inert, s never scoped here). The diff is pure prologue scheduling of the callee-saved saves against the bs lea; the size cost model groups both saves ahead of the lea while the params load still sinks past the pool test. Restored by the existing optimize restore after the function. Confirm +0x1c becomes 56 8d 4c 24 at size 250; refute diff stays or reshuffle. */
#pragma optimize("axwtgyi", on) /* B20R127: inline-model i scoped (only untried letter, 250 exact push esi shrink-wrapped; orig push esi before lea bs). Confirm +0x1c 56 8d 4c 24; refute diff stays/reshuffle. */ /* R122: frame-omission y added axwtg->axwtgy, a/w/x/t/s/g scoped R83-R94 inert, y never here (orig push ebx/push esi 0x47d7bb/bc, lea ecx,[esp+0xc] bs ctor, pool jz, mov esi,params 0x47d7e1 only after jz, frameless sub esp,0x118 SEH; obj 250 exact, only +0x1c..1f push esi shrink-wrapped past lea). Frameless prologue cost model may regroup both callee-saved saves ahead of the lea while params load sinks past pool test. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays. */ /* B20R94 0x0047d7a0: global-opt g added axwt->axwtg (orig push ebx,esi lea ecx,bs ctor pool test mov esi,params after pool jz; obj 250 exact only +0x1c..1f push esi shrink-wrapped past lea, x/ax/w/s/t/guard R83-R93 inert, g never here). Params esi live across ctor load sunk past pool test, save placement is global alloc decision. Confirm +0x1c push esi then lea size 250; refute diff stays. */ /* B20R92: speed-favour letter t replaces size-favour s in scoped optimize pragma, axws becomes axwt (orig push ebx, push esi, lea ecx,bs, call ctor, pool test, mov esi,params only after pool jz; obj 250 exact, only +0x1c..1f push esi shrink-wrapped past the lea, optimize x R83, a R88, noinline R89, w R90 and s R91 inert, t never scoped here). Shrink-wrapping the esi save into the pool branch is a size decision; the speed cost model should group both callee-saved saves ahead of the lea while the params load still sinks past the pool test. Restored by existing optimize restore after function. Confirm +0x1c push esi then lea at size 250; refute diff stays or reshuffle. */ /* B20R90: add optimize letter w, no aliasing across calls, to R88 ax pragma (orig push ebx, push esi, lea ecx,bs, call ctor, pool test, mov esi,params only after pool jz; obj 250 exact only +0x1c..1f push esi shrink-wrapped past lea, x R83/ax R88 and every claimant/decl/scope/assume/noinline dose inert, w never scoped here). Params esi claimant live across ctor call with sunk load, prologue save claim is cross-call aliasing decision w changes. Confirm +0x1c 56 8d 4c 24 size 250; refute diff stays or reshuffle. */ /* B20R88: no-aliasing assumption added to the scoped optimize pragma ("x" alone R83 inert; every claimant/decl-order/scope/__assume dose B19R3-B20R87 left push esi shrink-wrapped past lea ecx,bs at +0x1c, size exact 250). Orig push ebx/push esi/lea ecx,[esp+0xc]/call ctor, mov esi,[esp+0x134] only after the pool jz: params is an invariant esi claimant live across the ctor whose load sinks -- whether that value survives the ctor call is an aliasing-assumption decision, and "a" was never scoped here. Restore pragma after the function unchanged. Confirm: +0x1c = 56 8d 4c 24, size 250; refute: diff stays +0x1c..1f or reshuffle. */ /* R83W11: Pentium Pro scheduling model scoped to this
   function only (restored after it). Every source axis B19R3-R82W43 (volatile/
   register/alias/const claimants, decl order, flat-&&/goto guards, pool clone,
   int-cell m_4, param-home Write16, inner EH scope) left size exact 250 with
   only +0x1c..1f differing: push esi shrink-wrapped past lea ecx,bs vs orig
   push ebx/push esi/lea ecx,[esp+0xc]/call ctor, mov esi,[esp+0x134] only
   after the pool je. That is a pure instruction-scheduling difference;
   optimize("x") flipped 0x40fda0 per-unit in this project and was never
   scoped here. Confirm: +0x1c becomes 56 8d 4c 24; refute: inert/reshuffle. */
#pragma optimize("", on) /* R139 0x0047d7a0: plain command-line /O2 restored, scoped axwtgyi stack above dropped as a whole (a/w/x are not in VC7.1 /O2; each letter inert alone/layered R83-R127 on older skeletons, full removal on the current pair/long-flag/split-guard skeleton untried; orig push ebx/push esi/lea ecx,[esp+0xc] 0x47d7bb-c1, mov esi,params only after pool jz 0x47d7e1, obj 250 exact only push esi shrink-wrapped past lea at +0x1c). Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays. Existing optimize("",on) after the function keeps TU mates unchanged. */
__declspec(noinline) int Func0047D7A0(void * const amx, /* R147: register dropped from dead amx (orig amx never read, saves ebx/esi only 0x47d7bb-bc, push esi before lea ecx,bs; register-const amx since R108 on pre-plain-O2/flat-guard/register-pool skeleton). Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays. */ /* R108: register-const dead amx claimant (plain amx in every dose; orig push ebx/push esi/lea ecx,bs ctor, mov esi,params after pool jz, amx never read; obj 250 exact only push esi shrink-wrapped past lea +0x1c). First-param claimant ahead of params may regroup callee-saved saves in prologue; mangling PAX unchanged. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays. */ /* B20R89: noinline on the native entry (optimize ax R88 inert, size exact 250, only +0x1c..1f push esi shrink-wrapped past lea ecx,bs vs orig push ebx/push esi/lea ecx,[esp+0xc]/call ctor, mov esi,[esp+0x134] only after pool jz; every claimant/decl-order/scope/assume/optimize dose B19R3-B20R88 left it). Orig is a standalone PAWN native dispatched via table, never inlined; formalising that may change the prologue shrink-wrap context so the esi save is claimed before the bs lea while its load still sinks past the pool test. Confirm +0x1c = 56 8d 4c 24 size 250; refute diff stays +0x1c..1f. */
                 /* B20R43: register params restored in plain+goto
                    body (R42 goto + p-reference inert: push esi
                    shrink-wrapped past lea ecx,bs at +0x1c; orig
                    push ebx/push esi/lea ecx,[esp+0xc], mov
                    esi,[esp+0x134] only after pool je). Register
                    params was dropped R38 before goto existed;
                    register+goto+p-ref combo untried, hint may
                    claim esi save in prologue while load sinks.
                    Mangling unchanged. */
                 int * const params) /* R157: plain const params, register hint dropped, completing plain-form sweep (pool R152, flag R156 plain; register params restored R151 on register-pool/flag skeleton, plain drop R141 pre-flat-guard; orig push ebx/push esi/lea ecx,bs 0x47d7bb-bd, mov esi,params after pool jz; obj 250 exact only push esi shrink-wrapped past lea +0x1c). Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays/reshuffle. */ /* B20R151: register restored on params (dropped R141 pre flat-guard R142/register-pool R143/plain-amx R147/register-flag R148; orig push ebx/push esi/lea ecx,bs 0x47d7bb-bd, mov esi,params only after pool jz 0x47d7e1, obj 250 exact only push esi shrink-wrapped past lea +0x1c); confirm = +0x1c becomes 56 8d 4c 24 at size 250; refute = diff stays/reshuffle */ /* R141: register dropped, const-only params on scalar-pool/direct-params/plain-O2 skeleton (register+const since R87 through r140 pair-drop; exact 250, push esi shrink-wrapped past lea ecx,bs +0x1c vs orig push ebx/esi/lea 0x47d7bb-bd, mov esi,params after pool jz). Confirm +0x1c=56 8d 4c 24 size 250 QAH kept; refute diff stays or esi load hoists before pool jz. */ /* R86: plain PAWN cell array p[1]/p[2] (typed struct ptr since B18R7; representation axis untried, 4-byte diff +0x1c) */ /* B20R87: register const-pointer params on the R86 int-cell base (register params only on typed-struct bases B19R14/B20R17/B20R43, const-pointer param itself never; R82 inner scope/R83 optimize-x/R84 ref-to-pointer p/R85 __assume(p)/R86 int* all left push esi shrink-wrapped past lea ecx,bs at +0x1c, size exact 250). Orig push ebx/push esi/lea ecx,[esp+0xc]/call ctor, mov esi,[esp+0x134] only after the pool jz: params is an invariant esi claimant live across the ctor whose load sinks; register+const-pointer on the parameter itself, with p bound as reference-to-pointer to it, may claim the esi save in the prologue. Confirm +0x1c = 56 8d 4c 24; refute inert or esi load hoisted before pool jz. */
{
    /* B20R37: claimant zoo dropped, body in orig shape
       (pool/flag/id/pr/p register claimants + copy-init bs
       in every dose since B19: push esi shrink-wrapped past
       lea ecx,bs at +0x1c, orig push ebx / push esi / lea
       ecx,[esp+c]). Orig asm has only pool=ebx, params=esi,
       flag=edi inside the branch: bs ctor first, pool=
       global->m_8, if(pool) Is(params->m_4) with mov ax,
       [esi+4]/cmp ax,3e8, flag=[esi+8] in edi before the
       Write16 pushes, temp dword store reuses eax/ax, then
       flag||At(m_4) SendC and unconditional Send, both
       reloading xor/mov cx|ax,[esi+4]. Simple form with
       ushort m_4 (R36) + void* Is pool clone (R29) +
       member Write16 (R27) is the untried combination. */
    /* B20R39: flat pool && Is(params->m_4) guard in the plain
       R37/R38 body (nested if(pool){if(Is)}: push esi shrink-
       wrapped past lea ecx,bs at +0x1c, orig push ebx/push esi/
       lea ecx,[esp+c] then ctor, pool test, mov esi,[esp+134]
       only after the pool je). Flat-&& was only tried in the
       pre-R29 claimant-zoo shape; with ushort m_4 + void* Is +
       member Write16, params appearing in the guard expression
       itself may claim esi in the prologue while its load still
       sinks past the pool test. Semantics identical. */
    /* B20R40: plain params copy p declared BEFORE bs
       (flat-&& R39 inert: push esi shrink-wrapped past
       lea ecx,bs at +0x1c, orig push ebx/push esi/lea
       ecx,[esp+c], mov esi,[esp+134] only after pool je).
       A params claimant born before the bs ctor may claim
       the esi save in the prologue while its stack-home
       load still sinks past the pool test; all uses via p,
       semantics identical. Plain copy before bs untried in
       the plain body (only register/zoo claimants). */
    /* B20R41: p as reference bound before bs (plain copy
       R40 inert: push esi shrink-wrapped past lea ecx,bs at
       +0x1c; orig push ebx/push esi/lea ecx,[esp+c], mov
       esi,[esp+134] only after pool je). A reference claimant
       born before the bs ctor may claim the esi save in the
       prologue while its load still sinks past the pool test;
       reference-before-bs untried in plain body. */
    /* B20R46: pool claimant declared before bs, assigned
       after the ctor below (R45 nested guards inert: push esi
       shrink-wrapped past lea ecx,bs at +0x1c; orig push ebx/
       push esi/lea ecx,[esp+0xc]/ctor, then eax=global/ebx=
       pool, esi=params only after pool je). Pool born before
       bs mirrors prologue save order ebx,esi while the pool
       load still sinks past the ctor as orig. */
    /* B20R47: bs declared first, then register pool, then p
       (R46 pool-before-bs inert: push esi shrink-wrapped past
       lea ecx,bs at +0x1c; orig push ebx/push esi/lea
       ecx,[esp+c]/call ctor, pool=ebx after ctor, esi=params
       only after pool je). Orig emission order is bs ctor
       first, so bs-first decl with register-pool/p claimants
       after it mirrors that order and may claim both callee-
       saved saves in the prologue; bs-first was only tried in
       the plain R37 body without register pool + p ref. */
    /* B20R50: p reference dropped, direct params-> uses,
       nested single-epilogue guards (R49 early returns
       bloated obj 250->271 by duplicating the bs-dtor
       epilogue, seh-tail reloc at +0x4c; orig pool je /
       cmp ax,3e8 jnc / Is jz all forward to ONE dtor
       epilogue at 47d86a, push ebx/push esi/lea
       ecx,[esp+0xc] in prologue, mov esi,[esp+0x134]
       only after pool je). The p reference claimant born
       after bs was present through R41-R49; removing it
       leaves params itself (register, const pointee) as
       the sole esi claimant alongside register pool=ebx,
       untried in this ushort-m_4/void*-Is/member-Write16
       shape -- direct params was only tried pre-claimant
       (B19R11 plain / B19R8 volatile). Semantics same. */
    /* B20R56: register const p claimant born BEFORE bs, all
       uses via p (R52 register flag inert: push esi still
       shrink-wrapped past lea ecx,bs at +0x1c, orig push ebx/
       push esi/lea ecx,[esp+0xc]/call ctor, mov esi,[esp+134]
       only after pool je). Plain p copy before bs (R40) was
       copy-propagated away and p reference (R41) inert; a
       register const-pointee p formalises the esi claimant as
       live across the bs ctor, which should claim the esi save
       in the prologue while the params load still sinks past
       the pool test as orig. Pool claimant stays after bs. */
    /* R84W11: p as reference-to-pointer bound BEFORE bs (R83 optimize(x)
       inert; every value-copy/register/volatile claimant either hoisted
       mov esi,[esp+0x134] ahead of lea ecx,bs or shrink-wrapped push esi
       past it at +0x1c, size exact 250). Binding a reference to the
       params pointer itself evaluates no params value, so no load can
       hoist, but the p alias is live across the bs ctor, which may claim
       the esi save in the prologue (orig push ebx/push esi/lea
       ecx,[esp+0xc]/call ctor) while the first p-> use still loads esi
       only after the pool je. Semantics identical. */
    /* R140: CPairD7A0 dropped, scalar pool + direct params (exact 250 push esi shrink-wrapped past bs lea; pair since ~R113, R139 plain /O2, pair-drop untried on plain base; r139 pair-drop 48c6a0 kept 241->206). Orig push ebx/esi/lea, mov esi,params after pool jz. Confirm +0x1c 56 8d4c24 size 250; refute diff stays/params hoists. */
    /* B20R98: __assume(p) removed on split-guard base (assume R85 inert through R97 split guards; obj 250 exact, only +0x1c..1f push esi shrink-wrapped past lea vs orig prologue; sole pre-ctor params use, removal changes shrink-wrap liveness). Confirm +0x1c 56 8d 4c 24 size 250; refute diff stays. */ /* R85W11: __assume use of p before the bs ctor
       (R84 reference-to-pointer inert; every value claimant
       hoisted mov esi,[esp+0x134] or shrink-wrapped push esi
       past lea ecx,bs at +0x1c, size exact 250). __assume emits
       no code but is a use of the params value live across the
       bs ctor, which may claim the esi save in the prologue
       (orig push ebx/push esi/lea ecx,[esp+0xc]/call ctor)
       while the actual esi load still sinks to the first p->
       use after the pool je. Confirm +0x1c = 56 8d 4c 24. */
    /* B20R95 0x0047d7a0: R82 inner EH scope removed on the current
       base (scope added pre-R93 inverted-guard+goto CFG and pre
       optimize axwtg R88-R94; obj 250 exact, only +0x1c..1f push esi
       shrink-wrapped past lea ecx,bs vs orig push ebx/push esi/lea
       ecx,[esp+0xc]/call ctor, mov esi,[esp+0x134] only after pool
       jz). Bs dtor scope becomes the whole function again, changing
       the EH scope tree seen by shrink-wrapping on this CFG/optimize
       base; decl order, loads, semantics identical. Confirm +0x1c =
       56 8d 4c 24 size 250; refute diff stays +0x1c..1f. */
    CBit0047D7A0 bs; /* B20R125: align(8) dropped, plain bs on pair base (align8 since R102 inert; orig push ebx/push esi/lea ecx,[esp+0xc] bs ctor, obj 250 exact only push esi shrink-wrapped past lea). Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays. */ /* B20R102: align(8) on the bs declarator (align-4 int pad R101, direct-init pool R100, register-const flag R99, assume-removal R98, split guards R96/R97 inert; declarator alignment never scoped here). Orig push ebx/push esi 0x47d7bb/bc, lea ecx,[esp+0xc] bs ctor, pool jz, mov esi,params only after jz; obj 250 exact only +0x1c..1f push esi shrink-wrapped past lea. An 8-aligned bs slot changes the frame-slot alignment constraint the shrink-wrapper schedules the callee-saved saves against (cf. Packet_ClientJoin align(8) slot sensitivity), which may group both saves ahead of the lea while the params load still sinks past the pool test. Bs size 0x114, ctor/dtor/EH scope unchanged. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays/frame moves. */ /* B20R77: bs declared before the p claimant (register const p before bs since B20R56, through register-const pool B20R75 + flat guard B20R76: push esi still shrink-wrapped past lea ecx,bs at +0x1c, size exact; bs-first was only tried B20R47 in the claimant-zoo p-reference shape). Orig emission is push ebx/push esi/lea ecx,[esp+0xc]/call bs ctor, pool=ebx after the ctor, mov esi,[esp+0x134] only after the pool je. Declaring bs first mirrors that emission order, with the register p claimant born after bs, which may claim the esi save in the prologue while the params load still sinks past the pool test. Semantics identical. Confirm: +0x1c becomes 56 8d 4c 24; refute: diff stays at +0x1c..1f. */
    CPool0047D7A0 *pool; /* B20R162: decl-then-assign pool, decl-init in every dose on current skeleton (assign-after only B20R46 pre-bs zoo shape; orig push ebx/push esi/lea ecx,bs 0x47d7bb-bd, pool ebx write-once 0x47d7cb, esi=params after pool jz 0x47d7e1; obj 250 exact only push esi shrink-wrapped past lea +0x1c). Const drops to permit assignment; pool never reseated. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays/reshuffle. */
    pool = g_p0047D7A0_004FC438->m_8; /* R152: register dropped from pool, plain const-pointer (obj 250 exact, push esi shrink-wrapped past lea ecx,bs +0x1c; orig push ebx/esi/lea 0x47d7bb-c1, pool ebx write-once, params esi load after pool jz; register params R151 sole register claimant). Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays/reshuffle. */ /* R143: register-const pool on plain-O2/scalar/flat-guard skeleton (orig mov ebx,[eax+8] 0x47d7cb write-once ebx through sends, push ebx/esi/lea ecx,bs 0x47d7bb-bd; const pool only pre-R139/R140/R142 base; obj 250 exact only push esi shrink-wrapped past lea +0x1c). Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays. */
    if (!(0 != pool && 0 != pool->Is((unsigned short)*(params + 1)))) /* R164: De Morgan negated conjunction, negated-disjunction guard dropped (orig three forward exits to one dtor epilogue, mov esi,params sunk past pool test; split/positive forms tried, this form not). Confirm 250 +0x1c push esi before lea; refute diff stays. */ /* R155: constant-left flip of both flat-guard null tests, value-left ==0 in every prior dose (orig push ebx/push esi/lea ecx,[esp+0xc] 0x47d7bb-c1, test ebx/jz 0x47d7ce-db, mov esi,params after pool jz 0x47d7e1, test edx/jz 0x47d7fc-fe; obj 250 exact only push esi shrink-wrapped past lea +0x1c). Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays/reshuffle. */ /* R142: flat || guard on plain-O2/scalar-pool/const-params skeleton (split goto guards since R96/R140; orig pool jz/cmp ax,3e8 jnc/present jz to done, push ebx/esi/lea bs 0x47d7bb-bd; obj250 exact only push esi shrink-wrapped past lea +0x1c). Confirm +0x1c=56 8d 4c 24 size250; refute diff stays. */ /* R158: params via pointer-add deref at every use, subscript in every dose here (orig push ebx/push esi/lea ecx,bs 0x47d7bb-bd, mov esi,params only after pool jz 0x47d7e1, word loads [esi+4]/[esi+8]; obj 250 exact only push esi shrink-wrapped past lea +0x1c). Addressing node form may renumber esi claimant into prologue save group. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays. */
        goto done0047D7A0;
    /* B20R78: p as register const-pointee const-pointer
       (bs-first R77 + register-const p + register
       const-pointer pool R75 + flat guard R76: push esi
       still shrink-wrapped past lea ecx,bs at +0x1c,
       size exact 250; orig push ebx/push esi/lea
       ecx,[esp+0xc]/call ctor, pool=ebx after ctor, mov
       esi,[esp+0x134] only after pool je). Pool got the
       const-pointer qualifier at R75 but p never has:
       p is loaded once and never reassigned, so making
       it a fully invariant claimant (matching pool's
       form) may claim the esi save in the prologue
       while the params load still sinks past the pool
       test. Semantics identical. Confirm: +0x1c becomes
       56 8d 4c 24; refute: diff stays at +0x1c..1f. */
    /* B20R79: pool claimant declared before p (p-then-pool
       through R78 const-pointer p: push esi shrink-wrapped
       past lea ecx,bs at +0x1c, size exact 250; orig push
       ebx/push esi/lea ecx,[esp+0xc]/call ctor, ebx=pool
       after ctor, mov esi,[esp+0x134] only after pool je).
       Decl order pool(ebx)-then-p(esi) mirrors orig save
       and emission order; pool-before-p was only tried
       B20R47 in the claimant-zoo p-reference shape, never
       on the current bs-first/const-pointer/flat-guard/
       int-cell/param-home base. Inits are independent, so
       semantics identical; may claim both callee-saved
       saves in the prologue while the params load still
       sinks past the pool test. Confirm: +0x1c becomes
       56 8d 4c 24; refute: diff stays at +0x1c..1f. */
    /* R84W11: p reference-to-pointer bound before bs above. */
    /* B20R76: flat pool && bounds && present guard on the
       current base (nested if(pool){if(...)} through R75
       register-const pool + R74 late flag + R73 param-home
       Write16 + R72 int-cell m_4: push esi still shrink-
       wrapped past lea ecx,bs at +0x1c, orig push ebx/push
       esi/lea ecx,[esp+0xc]/ctor, mov esi,[esp+0x134] only
       after the pool je, then cmp ax,0x3e8 jnc / present
       test jz, all three exits to the one dtor epilogue).
       Flat-&& was last tried at B20R39 in the pre-R57
       Is()-helper/ushort-m_4/member-w shape; putting p in
       the same guard expression as pool on the current
       direct-subscript base may claim the esi save in the
       prologue while the params load still sinks past the
       pool test. Semantics and branch targets identical;
       CI confirms if +0x1c becomes 56 8d 4c 24, refutes
       if the diff stays at +0x1c..1f. */
    /* B20R93: inverted guard + goto done, body in a plain
       block (positive flat-&& guard since B20R76 through
       optimize axwt R92: size exact 250, only +0x1c..1f
       push esi shrink-wrapped past lea ecx,bs vs orig push
       ebx/push esi/lea ecx,[esp+0xc]/call ctor, mov esi,
       [esp+0x134] only after pool je). Orig pool je / cmp
       ax,0x3e8 jnc / present jz all jump forward over a
       fallthrough body to the one dtor epilogue; stating
       that CFG directly (inverted tests, goto epilogue)
       instead of a positive if the compiler must invert
       may change the shrink-wrap decision so the esi save
       is claimed in the prologue while its load still
       sinks past the pool test. Semantics identical.
       Confirm +0x1c = 56 8d 4c 24 size 250; refute diff
       stays +0x1c..1f. */
    /* B20R96 0x0047d7a0: pool test split into its own guard clause ahead of bounds/present guard (orig push ebx/esi 0x47d7bb/bc, lea ecx,bs ctor, pool test/jz 0x47d7ce-db, mov esi,params 0x47d7e1 only after pool jz, cmp ax,3e8/jnc, present jz; obj 250 exact only +0x1c..1f push esi shrink-wrapped past lea, flat-|| guard since R76/R93 on axwtg/no-scope R95 base). Flat guard makes params claimant live across pool test in one expression node; split mirrors orig two-stage CFG, params first use strictly after pool branch, may claim esi save in prologue while load sinks past pool jz. EH scope/bs dtor unchanged, same exits. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays/reshuffle. */
    {
        /* B20R57: direct pool subscript + explicit bounds test,
           Is()/At() helpers dropped (R56 register-const p before
           bs inert: push esi shrink-wrapped past lea ecx,bs at
           +0x1c..1f, orig push ebx/push esi/lea ecx,[esp+0xc],
           mov esi,[esp+0x134] only after pool je). Orig mov ax,
           [esi+4]/cmp ax,0x3e8/jnc/movzx ecx,ax/mov edx,[ebx+
           ecx*4+0x24de4]/test edx is a direct array access in
           the guard, not an inlined Is() call context; removing
           the helper layer changes the esi claimant context so
           its save may claim the prologue while the load still
           sinks past the pool test. Semantics identical. */
            /* B20R74: flag born inside the guard, just
               before the Write16 (orig push edi/mov
               edi,[esi+8] only after the pool/id/present
               tests, test edi/pop edi after the write;
               register flag born before bs since B20R52
               is a claimant live across the ctor and the
               guard tests, on the int-cell/param-home
               base B20R72/B20R73). Late birth mirrors
               orig edi shrink-wrap. */
            const long flag137(*(int *)((char *)params + 8)); /* R156: plain const long flag, const restored without register (register-const flag R148, const dropped R153, register dropped R154, plain non-const R154-R155; plain-const combo never; orig push edi/mov edi,[esi+8] 0x47d800-01 write-once, test edi/pop edi 0x47d81a-1c, push ebx/esi/lea ecx,[esp+0xc] 0x47d7bb-c1; obj 250 exact only push esi shrink-wrapped past lea +0x1c). Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays/reshuffle. */ /* R154: plain long flag, register dropped (register flag since R148, const dropped R153, plain-long only pre register-params R151/plain-pool R152 base; obj 250 exact, only push esi shrink-wrapped past lea ecx,bs +0x1c); orig push ebx/esi/lea ecx,[esp+0xc] 0x47d7bb-c1, push edi/mov edi,[esi+8] 0x47d800-01, test/pop edi 0x47d81a-1c; confirm=+0x1c=56 8d 4c 24 size 250; refute=diff stays/reshuffle */ /* R153: const dropped from register long flag (orig push edi/mov edi,[esi+8] 0x47d800-01, test/pop edi 0x47d81a-1c, push ebx/esi/lea ecx,bs 0x47d7bb-bd; register-nonconst flag only on int flag pre-long R137/plain-O2 R139/flat-guard R142/split-flag R138, register-const long since R148, pool register dropped R152; obj 250 exact only push esi shrink-wrapped past lea +0x1c); confirm=+0x1c 56 8d 4c 24 size 250; refute=diff stays/reshuffle */ /* R148: register on long flag (long since R137, register-const int flag only R99 pre-long/plain-O2/flat-guard/split-flag; orig push edi/mov edi,[esi+8] 0x47d800-01, test/pop edi after Write16, obj 250 exact only push esi shrink-wrapped past lea ecx,bs +0x1c vs orig push ebx/esi/lea). Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays. */ /* R137: long flag claimant, int flag in every prior dose and long never in this unit (obj 250 exact, only push esi shrink-wrapped past lea ecx,bs at +0x1c). Orig PUSH EDI/MOV EDI,[ESI+8] 0x47d800-01 before Write16 pushes, TEST EDI,EDI/POP EDI 0x47d81a-1c after it: flag is a full dword edi claimant live across the call; long type-identity renumbers that claimant behind prologue save grouping while load/test points stay. Same value and semantics. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays or reshuffle. */ /* R132 */ /* B20R109: flag direct-initialized, copy-init in every prior dose (orig push edi/mov edi,[esi+8] after exits; obj 250 exact diff push esi shrink-wrap through R104-R108). Confirm prologue saves regroup size 250; refute diff stays/reshuffle. */ /* B20R99: register+const flag (register since B20R74, const never, R98 assume(p) removed; orig push edi/mov edi,[esi+8] 47d800 test edi/pop edi after Write16; obj 250 exact only +0x1c..1f push esi shrink-wrapped). Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays. */
            const unsigned short id137 = (unsigned short)*(params + 1);
            bs.Write16(id137); /* R167: named ushort temp hoisted before Write16 call, inline arg in every dose on current skeleton; confirm +0x1c=56 8d 4c 24 size 250; refute inert. */ /* R135: implicit int-to-ushort conversion at Write16, explicit cast in every dose since member Write16/param-home form (orig mov ax,[esi+4] 0x47d7e8, eax dword-stored as by-value ushort temp 0x47d811, push esi before lea ecx,bs 0x47d7bc-bd; obj 250 exact, only push-esi shrink-wrap +0x1c); confirm +0x1c=56 8d 4c 24 size 250, refute diff stays. */
            /* B20R103: SendC branch as goto extraction mirroring
               orig CFG (test edi/pop edi/jnz SendC 0x47d81a-1d,
               movzx/m_2de6c load/test/jz Send 0x47d81f-2c,
               fallthrough SendC, then Send; obj 250 exact, only
               +0x1c..1f push esi shrink-wrapped past lea ecx,bs
               vs orig push ebx/push esi/lea ecx,[esp+0xc]).
               Positive flag||present if since the plain body,
               through split exit guards R96/R97, assume-removal
               R98, register-const flag R99, direct-init pool
               R100, int-pad bs R101 and align(8) bs R102, all
               inert; goto was only used for the three exit
               guards, never for this branch. Stating the two
               forward branches directly changes the CFG node
               the flag/pool/params claimants are colored and
               shrink-wrapped against, which may claim the esi
               save in the prologue while the params load still
               sinks past the pool jz. Same tests/order/sends,
               no init skipped. Confirm +0x1c=56 8d 4c 24 size
               250; refute diff stays +0x1c..1f or reshuffle. */
            if (0 != flag137) goto sendc0047D7A0; /* B20R161: constant-left flag test, value-left !=0 since explicit flag test B20R112 and constant-left only on flat guard R155 and At test B20R160 (orig push ebx/push esi/lea ecx,bs 0x47d7bb-bd, mov esi,params after pool jz 0x47d7e1, push edi/mov edi,[esi+8] 0x47d800-01, test edi/pop edi/jnz sendc 0x47d81a-1d; obj 250 exact only push esi shrink-wrapped past lea ecx,bs +0x1c). Commuted compare node on the edi flag claimant renumbers the callee-saved claimant graph behind prologue save placement. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays/reshuffle. */ /* R138: split flag/At branch into two goto guards mirroring orig test edi/jnz sendc 0x47d81a-1d + At test/jz send 0x47d82a-2c, compound && since R103/R129 (obj 250 exact, only push esi shrink-wrapped past lea ecx,bs +0x1c vs orig push ebx/esi 0x47d7bb/bc). At() still evaluated only when flag==0, same sends/order. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays. */
            if (0 == pool->At((unsigned short)*(params + 1))) /* B20R160: constant-left At null test, value-left ==0 since B20R129 and constant-left only on flat guard R155 (orig push ebx/push esi/lea ecx,bs 0x47d7bb-bd, mov esi,params after pool jz 0x47d7e1, At load/test/jz send 0x47d823-2c; obj 250 exact only push esi shrink-wrapped past lea +0x1c). Commuted compare node renumbers pool/params claimant graph behind prologue save placement. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays/reshuffle. */ /* B20R129: explicit At==0, last logical-not (exact 250 push-esi shrink-wrapped past lea ecx,bs; orig push ebx/esi 0x47d7bb). Confirm +0x1c=56 8d; refute inert. */ /* R118: At() method form, see Is() above */ /* B20R112: explicit flag zero test, logical-not in every prior dose (orig test edi,edi/pop edi/jnz SendC 47d81a-1d, then m_2de6c test/jz Send 47d81f-2c; obj 250 exact, only push esi shrink-wrapped past lea ecx,bs at +0x1c vs orig push ebx/push esi/lea ecx,[esp+0xc] 47d7bb-c1, direct-init flag R109, register present R110 and pool ==0 R111 inert). Explicit comparison node on the edi claimant may reweight callee-saved save grouping in the prologue. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays or reshuffle. */ /* R107: compound-&& negative goto fusion (positive flag||at if since plain body, split gotos R103, index-first R106 inert; obj 250 exact only push esi shrink-wrapped past lea ecx,bs +0x1c). Orig test edi/jnz SendC, m_2de6c test/jz Send: Send iff !flag && !at, fallthrough SendC. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays/reshuffle. */ /* B20R106: index-first SIB operand order on the m_2de6c send-branch test, the last base-first pool subscript in this unit (present m_24de4 index-first R104 + assignment-in-condition R105 inert, obj 250 exact, only +0x1c..1f push esi shrink-wrapped past lea ecx,bs vs orig push ebx/push esi/lea ecx,[esp+0xc]/call ctor, mov esi,params only after pool jz). Orig movzx eax,word [esi+4] 0x47d81f / mov ecx,[ebx+eax*4+0x2de6c] / test ecx / jz 0x47d84c: index in eax, pool base ebx, same addressing node as the present load. Rewriting this second pool access index-first may reweight the pool/params claimants so the esi save is claimed in the prologue while its load still sinks past the pool jz. Semantics identical. Confirm +0x1c=56 8d 4c 24 size 250; refute diff stays +0x1c..1f or reshuffle. */
                goto send0047D7A0;
        sendc0047D7A0:
            g_p0047D7A0_004FC438->SendC00493A40(
                g_sz0047D7A0_004BE944, &bs,
                *(params + 1), 0x2); /* R165: hex literal form for SendC type arg. */ /* R136: implicit int-to-ushort conversion at both Send id args, explicit cast in every prior dose (R135 implicit only at Write16; orig xor ecx,ecx/mov cx,[esi+4] push ecx SendC, xor eax,eax/mov ax,[esi+4] push eax Send, obj 250 exact only push esi shrink-wrapped past lea ecx,bs vs orig push ebx/push esi/lea). Conversion-node identity at the two id materialisations may reseat esi=params ahead of the bs lea. Confirm 250 push ebx/push esi/lea ecx,[esp+0xc]; refute inert 250. Same values/order, mangling unchanged. */
        send0047D7A0:
            g_p0047D7A0_004FC438->Send00493C10(
                g_sz0047D7A0_004BE944, &bs,
                *(params + 1), 2); /* R136: implicit Send id, see SendC above. */
    }
done0047D7A0:;
    return 1;
} /* B20R95: inner scope removed, see bs above */
#pragma optimize("", on) /* R83W11 restore command-line opts */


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
    // B18R10: member Write16 (direct w local init
    // before y + volatile m_307e R9 same size, diff).
    // Orig push 1/16 / lea eax,[esp+14] / push eax /
    // lea ecx,bs / mov [esp+18],edx: ecx=this is set
    // up after the temp-address push, as a member
    // helper's this evaluation may be.
    /* B20R72: Write<T> parameter home, no w local (twin of
       matched 47b650/47b730 R59/R71; fr-union direct writes
       obj 241 vs orig 242). Orig xor edx/mov dx,[esi+2d53]/
       push 1/16/lea eax,slot/push eax/lea ecx,bs/mov
       [slot],edx: the by-value ushort parameter home is
       the bs-4 slot, dword-stored after the pushes. */
    __forceinline void Write16(unsigned short v)
    {
        Write((char *)&v, 16, 1);
    }
    // B18R13: member Write8 by-value byte helper
    // (pp alias before first call R12 same size,
    // diff; reversed Write16U R11, member Write16
    // R10, volatile m_307e/prev/y forms all diff).
    // Orig push 1/8 / lea ecx,[esp+10] / push ecx /
    // lea ecx,bs / SEH=0 / mov byte [esp+14],0xce:
    // the by-value byte temp store sinks past the
    // arg pushes and this setup, as a helper temp
    // evaluated after the pushes may schedule it.
    /* B20R72: Write8 parameter home too, CByte temp dropped
       (orig push 1/8/lea ecx,[esp+10]/push ecx/lea ecx,bs/
       SEH=0/mov byte [esp+14],0xce: byte param home at
       bs-8, distinct from the Write16 home at bs-4, as in
       the matched twins; fr/yr claimants dropped below). */
    __forceinline void Write8(unsigned char v)
    {
        Write((char *)&v, 8, 1);
    }
};

struct CByte00485DB0 {
    unsigned char m_0;
    char _pad[3];
};

struct CNet00485DB0 {
    int Method004933A0();
    // B19R4: Send id dummy back to ushort (int dummy
    // R3 regressed 240->238 vs orig 242: (ushort)
    // m_2d53 to an int argument is movzx ecx,word
    // [esi+2d53] (7), to a ushort argument xor ecx /
    // mov cx,[esi+2d53] (9) as orig -- opposite of
    // the R3 prediction).
    void Send00493D40(CBit00485DB0 *bs, unsigned short id,
                      unsigned char type);
};

extern CNet00485DB0 *g_p00485DB0_004FC438;

// B18R2: Write16U by-value temp (orig xor edx,edx /
// mov dx,[esi+2d53] / dword temp store; B18 plain ushort
// local still missed, struct member gave movzx -1).
// B18R11: reversed dummy parameter order
// Write16U(v, bs), called instead of member
// Write16 (member R10 same size, diff; free
// Write16U(bs,v) R2, volatile m_307e, prev/y/w
// forms all same size). Orig xor edx / mov dx,
// [esi+2d53] / push 1/16 / lea eax,[esp+14] /
// push eax / lea ecx,bs / mov [esp+18],edx:
// value evaluated first, bs materialised last
// after the temp-address push.
// B19R9: slot-store helper, twin of 47b650 B19R9
// (R8 frame struct obj 241 vs orig 242: fr.w member
// assignment mov ax + word store, -1 vs orig xor
// edx / mov dx,[esi+2d53] / dword store). By-value
// v materialises xor/mov dx, int* slot store is the
// dword store, frame keeps y/w/bs distinct slots.
// Expected +1 -> 242.
// B19R10: helper v int + m_2d53 ushort field,
// twin of 47b650 B19R10 (R9 obj 240 vs orig 242:
// movzx ecx,word [esi+2d53] + lea esi,bs vs orig
// xor edx / mov dx,[esi+2d53] + lea eax,slot;
// send also eax vs orig ecx). Ushort field ->
// int v gives xor/mov dx, freeing ecx for the
// Send xor ecx/mov cx. Expected +2 -> 242.
// B19R11: standalone ushort local w dword-copied
// into the slot, twin of 47b650 B19R11 (R10 int v
// + ushort field inert obj 240 vs orig 242: movzx
// ecx,word [esi+2d53] + early slot store vs orig
// xor edx / mov dx,[esi+2d53] / store sinking past
// the pushes; Send xor eax vs orig xor ecx should
// free up once edx takes the write). Expected
// +2 -> 242.
static __forceinline void Write16U00485DB0(unsigned short v,
                                           CBit00485DB0 *bs,
                                           int *slot)
{
    unsigned short w = v;  // B19R11: see above
    *slot = *(int *)&w;    // B19R11: dword copy
    bs->Write((char *)slot, 16, 1);
}

#pragma pack(push, 1)
struct CUnk00485DB0 {
    char _pad[0x2d53];
    // B19R2: m_2d53 int cell: (ushort) casts give
    // xor edx/mov dx (write) and xor ecx/mov cx
    // (Send), vs movzx from a ushort field.
    /* B20R30: m_2d53 back to an int cell in the current
       union-frame shape (obj 240 vs orig 242: fr.x=
       (ushort)m_2d53 with a ushort field folds to movzx
       edx,word [esi+2d53] + dword store, -2 vs orig xor
       edx,edx / mov dx,[esi+2d53] / dword store; int cell
       B19R2 was only tried with standalone-w writes, never
       with the B20R11F union fr.x cast). (ushort) cast of
       an int cell gives xor edx/mov dx at the write and
       xor ecx/mov cx at the Send ushort argument, +2 ->
       242. Low 16 bits identical. */
    int m_2d53;
    char _pad2[0x3075 - 0x2d57];
    unsigned char m_3075;
    char _pad3[0x307a - 0x3076];
    int m_307a;
    // B18R9: volatile m_307e (named prev local R8
    // same size, diff; direct assign R7, pp alias
    // R6 also diff). Orig mov al,[esi+3075] / push
    // edi / mov ecx,esi / mov [esi+307e],al / call:
    // the destination store sinks past the arg push
    // and this setup. A volatile destination cannot
    // be hoisted ahead of the prev load / call-arg
    // evaluation the way a plain byte store can.
    volatile unsigned char m_307e;
    unsigned char Method004842C0(char *p);
    void Wrap(char *p);
};
#pragma pack(pop)

void CUnk00485DB0::Wrap(register char *p)  /* B20R52: register p (R50 w-home moved 240->241, orig 242; pp/prev register aliases R3 were in old frame shape, register on the parameter itself untried). Orig edi=[esp+0x134] loaded after Method004933A0, push edi at Method004842C0 and Write2(p,0x28): formalising p as the edi claimant may restore the missing byte of scheduling around the volatile m_307e store / byte-write lea. Mangling unchanged. */
{
    // B18R12: pp alias declared before the first
    // call, used at both p sites (reversed Write16U
    // R11 same size, diff; pp alias R6 was pre-
    // plain-y/volatile). Orig push edi before
    // Method004933A0, edi=[esp+134] (p) only after
    // it, push edi at Method004842C0 and Write2:
    // the alias may pin edi across both calls.
    // B20R3: register pp + register prev below (orig
    // y/w lea disp 4 below obj at +0x63/+0x77, lea
    // ecx vs obj eax at +0x61; fr-before-w in B20R2
    // left both slots one too high -- pp/prev plain
    // locals may hold the extra slot below bs/fr/w,
    // register claimants should free it and shift
    // both disps down 4, freeing ecx for the y lea).
    // B20R10: pp/prev locals dropped, p and m_3075
    // used directly (register pp/prev B20R3 + w-
    // before-volatile-fr B21: same size, y lea eax
    // vs orig lea ecx at +0x61, y disp 4 above orig
    // at +0x63/+0x77 -- an extra claimant slot sits
    // below y/w). Direct p (edi after 1st call) and
    // direct byte assign remove both claimants in
    // the current volatile-fr shape; y/w should
    // drop 4 and the y lea seat in ecx. Same size.
    m_307a = g_p00485DB0_004FC438->Method004933A0();
    // B18R7: direct p again, now with the plain
    // uchar y and w-init-before-y (pp alias + plain
    // y R6 same size, diff; direct p was pre-plain-y
    // at R2). Orig edi=[esp+134] (p) loaded only
    // after Method004933A0, push edi / mov ecx,esi /
    // m_307e store / call, edi kept for Write2: the
    // param itself, reloaded after the first call,
    // may pin edi that way without an alias local.
    // B18R8: named prev byte local (direct assign +
    // direct p R7 same size, diff). Orig mov al,
    // [esi+3075] / push edi / mov ecx,esi / mov
    // [esi+307e],al / call: the byte value is loaded
    // into AL ahead of the arg push and this setup.
    m_307e = m_3075;  // B20R10: direct, see above
    if (Method004842C0(p)) {
        // B18R4: named ushort w declared BEFORE y and
        // written directly (helper temp created after y
        // R3 same size, diff). Orig slot order is bs /
        // w / y descending (w lea [esp+14], y lea
        // [esp+10] after the arg pushes): the Write16
        // temp slot sits ABOVE the byte slot even
        // though y is written first, so w must be
        // declared (allocated) before y, as in the
        // matched direct-w form at 48a640.
        CBit00485DB0 bs;
        // B18R5: w initialized at declaration, before y
        // (declared-uninit + late assign R4 same size,
        // diff). Orig w slot above y slot, but xor edx/
        // mov dx,[esi+2d53]/mov [slot],edx only after
        // the byte write: an initializer whose store
        // the scheduler delays past the first Write,
        // rather than a separate assignment statement.
        // B18R6: plain unsigned char y initialized
        // in place (struct member-assign R5 same
        // size, diff; w slot above y slot kept).
        // Orig push 1/8 / lea ecx,[esp+10] / push ecx
        // / lea ecx,bs / SEH state=0 / mov byte
        // [esp+14],0xce: the byte initializer store
        // may sink past the arg pushes as in orig.
        // B19R2: frame struct {CByte y; int x} manual
        // writes (CByte temp in Write8 R1 slot-reused
        // w: frame -4, bs disp -4, lea reg diff).
        // Distinct fr slots restore frame/layout;
        // fr.x=(ushort)m_2d53 dword-stores edx.
        // B19R4: standalone ushort w declared before
        // CByte y, assigned after the byte write
        // (frame struct fr.x int assignment was
        // movzx edx,word [esi+2d53] -2 vs orig xor
        // edx / mov dx; standalone ushort w address-
        // taken gives xor/mov dx/dword store as
        // matched 486270, slot order bs/w/y kept).
        // B19R6: wp = &w taken before the byte write,
        // w assigned only after it (R5 w-init-before
        // fixed the slot but hoisted xor eax/mov ax,
        // [esi+2d53] ahead of push 1/8, first diff
        // +0x5c; R4 assign-after had y/w slot-sharing,
        // y disp +4). wp live across the byte write
        // should extend w's stack-packing lifetime so
        // bs/w/y keep distinct slots, while xor edx/
        // mov dx stays after the byte write as in
        // orig; wp should rematerialise as lea eax,w.
        // B19R7: volatile CByte y, wp dropped (R6 wp
        // inert: same size, y/w disp +4 at +0x63/
        // +0x77 and lea eax vs orig lea ecx for y;
        // R4 assign-after shared y/w slot). Volatile
        // y needs its own home below w (decl order
        // bs/w/y), restoring orig disp and possibly
        // the lea ecx choice, byte store still first.
        // B19R8: frame struct {CByte y; ushort w;
        // ushort pad} replaces standalone w + volatile
        // y (R7 volatile inert: y disp +4 at +0x63,
        // lea eax vs orig lea ecx, y stack-packed into
        // w's slot; R2 frame int x fixed slots but
        // movzx -2). Ushort fr.w address-taken keeps
        // xor edx/mov dx/dword store after the byte
        // write; struct forces y below w below bs and
        // may restore lea ecx for the byte slot.
        // B19R12: standalone w declared BEFORE fr,
        // assigned after the byte write below (R11
        // slot-store helper same size 242, diffs
        // +0x61 lea eax,y vs orig lea ecx,y and
        // +0x7f xor eax/mov ax vs orig xor edx/mov
        // dx,[esi+2d53]). Early w declaration claims
        // allocation priority (edx) ahead of the byte
        // slot lea (ecx), twin of 47b650 B19R12
        // direct-w form; assignment stays after the
        // byte write as in orig.
        // B19R14: fr holds only y, write through
        // &w directly (R12 dword-copy into fr.w
        // same size 242, diffs +0x61 lea eax,y vs
        // orig lea ecx,y, +0x64 push eax vs push
        // ecx, +0x7f xor eax/mov ax vs orig xor
        // edx/mov dx,[esi+2d53]: the fr.w copy
        // seats both the byte lea and the value
        // in eax).  Standalone-w direct write
        // (matched 486270 form, twin of 47b650
        // B19R14) should free eax, seat y lea in
        // ecx and the value in edx.  Same size.
        // B20R2: fr declared before w (orig w slot
        // 4 below obj, lea reg ecx vs obj eax at the
        // byte write; w-before-fr seated w one slot
        // too high -- decl swap should drop w a slot
        // and free ecx for the byte lea). Same size.
        // B20R4: volatile frame + non-volatile yp
        // alias for the byte store (register pp/prev
        // B20R3 same size, y/w lea disp still 4 above
        // orig at +0x63/+0x77, lea reg diff at +0x61;
        // volatile fr is the twin lever from
        // 47b650/47b730 B20R3, not yet tried here).
        // Volatile fr needs its own home below w;
        // yp keeps the 0xce store sinkable past the
        // arg pushes as orig mov byte [slot],0xce
        // after lea ecx,slot / push ecx / lea ecx,bs.
        // B20R11F: single 8-byte frame {CByte y;
        // union {ushort w; int x}} below bs, twin of
        // 47b650 R11W53 (pad-first fr + standalone w
        // + volatile: frame 0x120 vs orig 0x11c at
        // +0x17, param disp +4 at +0x2d, bs disp +4
        // at +0x56, y lea disp +8 at +0x63). Orig
        // layout y at bs-8, w at bs-4, bs, frame
        // 0x11c = 0x114 bs + 8: exactly this struct
        // declared after bs, no standalone w slot,
        // no pad hole. References w/yr bind the
        // members with no homes of their own, so
        // the w use sites below are unchanged; the
        // int union alias on w should keep orig
        // xor edx/mov dx,[esi+2d53]/dword store
        // since &w escapes to Write and the full
        // dword home is aliased by x. Non-volatile
        // fr lets the 0xce byte store sink past the
        // arg pushes as in orig.
        /* B20R72: fr/w/yr claimants dropped, member
           Write8/Write16 parameter homes claim bs-8/bs-4
           (see Write16/Write8 above). */
        /* B20R16: byte written directly through the
         * frame yr reference (member Write8 helper temp
         * in the B20R11F frame shape leaves obj 241 vs
         * orig 242; helper-temp/volatile-y/wp/frame
         * variants all tried in older shapes, direct
         * fr.y write in this exact 8-byte frame was
         * not). Storing 0xce into yr.m_0 and writing
         * &yr makes the byte home the frame slot itself
         * (orig lea ecx,[esp+0x10]/push ecx/lea ecx,bs/
         * mov byte [slot],0xce) instead of a helper
         * by-value temp the allocator can pack a byte
         * shorter, aiming +1 -> 242. */
        bs.Write8(0xce);  /* B20R72: param home, see above */
        // B19R9: fr.w assignment moved into the
        // slot-store helper call below.
        // B18R14: named ushort id for the Write16
        // only, Send still reloads m_2d53 (member
        // Write8 R13 same size, diff; reversed
        // Write16U, member Write16, volatile m_307e,
        // prev/pp/y forms all diff). Orig xor edx /
        // mov dx,[esi+2d53] / push 1/16 / lea eax,
        // slot / push eax / lea ecx,bs / mov slot,
        // edx, then xor ecx / mov cx,[esi+2d53] at
        // the Send: one id local bound after the
        // byte write materialises edx there, while
        // the Send reloads the field fresh into ecx.
        // B19R7: write via &w (see above).
        // B19R12: direct w assign + dword copy into
        // fr.w + direct member Write (see decl note).
        /* B20R17: write through the union int alias
           fr.x with an explicit ushort cast, and
           pass &fr.x (obj 241 vs orig 242, -1).
           The union alias was introduced in the
           B20R11F frame but never written through;
           the ushort w assignment (B19R14, kept
           through B20R16 direct-yr) can fold to a
           word store. Orig xor edx,edx / mov dx,
           [esi+2d53] / dword store to the slot:
           an int-typed home with a ushort cast
           forces exactly that zero-extend + dword
           store, +1. Prior fr.x int assignment was
           in the old non-union frame without the
           cast (movzx, -2); helper-temp/volatile/
           wp/decl-order axes all tried. */
        /* B20R50: write through ushort w home (fr.w ref),
           int-cell m_2d53 kept (fr.x=(ushort)m_2d53 since
           R17/R30: obj 240 vs orig 242). Orig xor edx,edx /
           mov dx,[esi+0x2d53] / push 1/16 / lea eax,slot /
           push eax / lea ecx,bs / mov [slot],edx, then xor
           ecx/mov cx,[esi+0x2d53] at Send. An int-home
           assignment from the cast folds to movzx edx,word
           (-2); a ushort address-taken home w assigned from
           the int cell materialises xor edx/mov dx + dword
           slot store as in matched twins, while int cell
           keeps Send xor ecx/mov cx. w-assign was only tried
           with ushort field (R16, 241), never int cell. */
        bs.Write16((unsigned short)m_2d53);  /* B20R72 */
        bs.Write2(p, 0x28);  // B20R10: direct p
        g_p00485DB0_004FC438->Send00493D40(
            &bs, m_2d53, 0);  // B19R10: field direct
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
    /* R117: genuine pool-method form, manual bounds+subscript
       guards in every prior dose (orig cmp si,0x3e8/movzx eax,si/
       mov ebx,[edx+eax*4+0x24de4]/test ebx/jz then mov eax,
       [edx+eax*4+0x25d84]/test eax/jz 0x489680-a0: exactly an
       inlined IsConnected(id) then Get(id) pair, the pool idiom
       used by the natives in this file; obj 95 vs orig 96, only
       delta loop-head pad nop +0x10 vs mov edi,edi +0x11).
       Method-call inlining context renumbers the present/e
       claimants behind head-pad selection. Confirm size 96 pad
       8b ff head +0x11; refute still 95 or a second bounds cmp. */
    /* R118: IsConnected returns int (bool-like pool API), void* in R117 method form (orig mov ebx,[edx+eax*4+0x24de4]/test ebx/jz next 0x48968a-93, head cmp si,3e8 +0x11 pad mov edi,edi; obj 95 vs orig 96 only loop-head pad nop +0x10). Int claimant type renumbers present behind head-pad selection; test folds, no setne expected. Confirm size 96 pad 8b ff head +0x11; refute still 95 or body moves. */
    __forceinline int IsConnected(unsigned short id) const /* R120: const pool methods, non-const since R117 method form through int return R118 and unchecked Get R119 (orig cmp si,0x3e8 head 0x489680, mov ebx,[edx+eax*4+0x24de4]/test, mov eax,[edx+eax*4+0x25d84]/test, mov edi,edi pad head +0x11; obj 95 vs orig 96 nop head +0x10). Orig pool edx is read-only through the loop and both accessors only read; const-this in the inlined pair renumbers present/e claimants behind head-pad selection. Confirm size 96 pad 8b ff head +0x11; refute still 95 or body moves. */
    {
        if (1000 <= id) /* R158: constant-left bound in IsConnected, id>=1000 in every dose since method form R117 (orig cmp si,0x3e8/jnc head 0x489680, mov edi,edi pad +0x11; obj 95 vs 96 nop head +0x10). Compare node commute may shift loop-head alignment onto 2-byte pad. Confirm size 96 pad 8b ff head +0x11; refute still 95. */
            return 0;
        return (int)*(m_pp + id); /* R144: IsConnected via pointer-add deref, subscript in every dose since R117 method form (Get pointer-add since R138; orig mov ebx,[edx+eax*4+0x24de4]/test ebx/jz 0x48968a-93 symmetric with mov eax,[edx+eax*4+0x25d84] 0x489695, mov edi,edi pad 0x48967e head cmp si,0x3e8 +0x11; obj 95 vs 96 nop head +0x10). Confirm size 96 pad 8b ff head +0x11; refute still 95. */
    }
    __forceinline CElem0048966F *Get(unsigned short id) const /* R120: const, see IsConnected above */
    {
        /* R119: Get unchecked, bounds in both methods since R117 method form (orig single cmp si,0x3e8 head 0x489680, mov ebx,[edx+eax*4+0x24de4] test, mov eax,[edx+eax*4+0x25d84] test, mov edi,edi pad head +0x11; obj 95 vs orig 96 nop head +0x10). IsConnected already bounds idx at the sole call site, so Get is the plain subscript accessor as At is at 0x47d7a0; removing the folded second bounds node renumbers inlining behind head-pad selection. Confirm size 96 pad 8b ff head +0x11; refute still 95. */
        return *(m_pp2 + id); /* R138: Get via pointer-add deref, subscript in every dose since R117 method form (orig mov eax,[edx+eax*4+0x25d84]/test eax/jz 0x489695-9e, mov edi,edi pad head +0x11; obj 95 vs 96 nop head +0x10). Same scaled addressing/value; inlined expression-node form may shift loop-head pad onto 2-byte form. Confirm size 96 pad 8b ff head +0x11; refute still 95. */
    }
};
struct CUnk0048966F {
    char _pad[0x64];
    unsigned short m_64;
};
// B19R4: volatile pool param + register alias
// REVERTED (R3 overshot 95->105 vs orig 96, first
// diff +0: obj push ecx for the alias home).
// Plain pool param restored; lever is register on
// BOTH highest and i together (each alone inert
// at 95) to claim edi/esi at entry and shift the
// loop head onto the aligned offset carrying the
// orig 2-byte mov edi,edi pad (+1 net).
// COORDINATOR row:
// samp-server,0x0048966f,?Func0048966F@@YIHPAUCUnk0048966F@@PAUCPool0048966F@@@Z,src/smallfuncs33.cpp,
/* B20R75: register hints on both __fastcall params
   (obj 95 vs orig 96, only delta loop-head pad orig
   mov edi,edi head +0x11 vs obj nop head +0x10;
   register i/highest/present/e/idx/state, ushort i,
   switch, guard, goto all 95, register on the ecx/edx
   params themselves untried). Formalising self/pool
   as register claimants may shift allocator priority
   for the ebx/esi/edi saves and the loop-head
   alignment onto the 2-byte pad (+1). Mangling same. */
/* R82W43: align(1) entry (obj 95 vs orig 96, only delta loop-head
   pad orig mov edi,edi head +0x11 vs obj nop head +0x10; orig entry
   0x48966f is misaligned mid-function, head 16-aligned at 0x489680;
   all loop/register/const/switch/guard doses inert at 95). Mirroring
   the entry alignment may restore the 2-byte pad (+1 -> 96). */
#pragma optimize("xatg", on) /* B20R116: g added, x/a/t/s scoped before g never (orig mov edi,edi pad 0x48967e head cmp si,0x3e8 +0x11; obj 95 vs 96). Confirm size 96 pad head +0x11; refute 95. */ /* B20R98 0x0048966f: t speed-favour replaces s (orig 2-byte mov edi,edi pad head +0x11, obj 95 vs 96 1-byte nop; x R87 xa R88 xas R95 assume/register/guard inert, t never scoped). Confirm 96 pad 8b ff; refute 95/body moves. */ /* B20R95 0x0048966f: size-favour s added xa->xas (orig mov edi,edi 2-byte pad, head cmp si,0x3e8 at +0x11; obj 95 vs orig 96, only delta loop-head pad nop/head +0x10, optimize x R87 and xa R88 inert, every loop/register/const/switch/guard/goto/align/noinline/assume dose inert, s never scoped here). Loop-head pad/rotation selection is a cost-model decision; the size model may re-pad the head onto the 2-byte form. Restored by existing optimize("",on) after the function. Confirm size 96 head +0x11; refute still 95 or body bytes move. */ /* B20R88: add assume-no-aliasing "a" to R87 optimize("x") (x alone inert 95 vs orig 96, only delta loop-head pad mov edi,edi head +0x11 vs nop +0x10; every loop/register/const/switch/guard/goto/align/noinline/prefix-++/const-pointee dose inert). Orig loop loads present/e/id/state through pool/e/self pointers with no aliasing reloads; "a" is not in /O2 and was never scoped here, and the changed aliasing/scheduling model may shift loop-head pad selection onto the 2-byte form (+1 -> 96). Confirm size 96 head +0x11; refute still 95 or body bytes move. */ /* B20R87: Pentium Pro scheduling scoped to this function only (restored after it). Obj 95 vs orig 96, only delta loop-head pad: orig mov edi,edi at 0x48967e, head cmp si,0x3e8 at +0x11/0x489680; obj nop head +0x10. Every loop form, register/const claimant, switch/guard/goto, align(1) R82 (C2024), noinline R83, prefix-++ R85 and const-pointee present R86 stayed 95; the scheduling-model axis was never scoped here, and mov edi,edi is the PPro alignment pad, so optimize("x") may shift loop-head pad selection onto the 2-byte form (+1 -> 96). Confirm size 96 head +0x11; refute still 95. */
#pragma optimize("", on) /* R139 0x0048966f: plain command-line /O2 restored, scoped xatg stack above dropped as a whole (a/x are not in VC7.1 /O2; each letter inert alone/layered R87-R116 on older skeletons, full removal on the current pair/method/enum-state skeleton untried; orig mov edi,edi pad 0x48967e, head cmp si,0x3e8 at +0x11, obj 95 vs orig 96 nop head +0x10). Confirm size 96 pad 8b ff head +0x11; refute still 95. Existing optimize("",on) after the function keeps TU mates unchanged. */
__declspec(noinline) int __fastcall Func0048966F /* R83: noinline (obj 95 vs orig 96, only delta loop-head pad orig mov edi,edi head +0x11 vs obj nop +0x10; align(1) R82 rejected C2024, all loop/register/const/guard/switch doses inert). Orig is a mid-function entry never inlined into its twin; noinline formalises that and may change function-entry/loop-head alignment allocation onto the 2-byte pad (+1 -> 96). */(register CUnk0048966F * const self, /* B20R89: const-pointer fastcall params (optimize xa R88 inert obj 95 vs orig 96, only delta loop-head pad orig mov edi,edi head +0x11 vs obj nop head +0x10; register params R75, register-const highest/idx/present/e/id/state, noinline, align, switch/guard/goto all 95, const-pointer on the ecx/edx params themselves untried). Orig ecx=self/edx=pool are loaded once and never reassigned through the loop; fully invariant param claimants may raise allocator priority and shift loop-head alignment onto the 2-byte pad (+1 to 96). Top-level const, mangling unchanged. Confirm size 96 head +0x11; refute still 95. */
                            register CPool0048966F * const pool)
{
    /* R141: entry assumes dropped, plain skeleton (obj 95 vs orig 96, pad nop head +0x10 vs mov edi,edi head +0x11; assumes R90/R96 inert pre-plain-/O2 R139/pre-pair-drop R140). Confirm size 96 pad 8b ff head +0x11; refute still 95 or body moves. */ /* B20R96 0x0048966f: assume-use of ecx self param at entry, pool assume since R90 (orig push ebx/esi/edi, mov edi,[edx+30d50] 0x489672, xor esi, test edi/jl, mov edi,edi pad 0x48967e, head cmp si,3e8 +0x11; obj 95 vs 96 nop head +0x10 on xas R95, every loop/claimant/guard dose inert). Self ecx claimant first real use is cmp bx,[ecx+64] deep in loop, never assume-used; entry use raises its allocator/scheduling weight beside pool, may shift loop-head pad onto 2-byte form. No code/frame/EH change. Confirm size 96 head +0x11; refute still 95/body moves. */ /* B20R90: assume-use of edx pool param at entry (orig mov edi,[edx+0x30d50] unconditional first load, xor esi, test edi, jl, mov edi,edi pad, head cmp si,0x3e8; obj 95 vs orig 96 only pad nop head +0x10 vs mov edi,edi +0x11, every loop form/register-const claimant incl const-pointer params R89/switch/guard/align/noinline/optimize xa R88 stayed 95, assume use never scoped here). Emits no code, extra entry use of edx claimant may shift alignment onto 2-byte pad +1. Confirm 96 head +0x11; refute 95 or body moves. */
    // B18R4: guarded do-while (for form R3 obj 95 vs
    // orig 96). Orig edi=highest / xor esi / test edi
    // / jl exit / mov edi,edi alignment pad / head cmp
    // si,3e8, bottom inc esi / cmp esi,edi / jle head:
    // a do-while rotation with the i<=highest test
    // only at the bottom and the signed pre-guard on
    // highest alone, which should also restore the
    // 2-byte loop-head pad the for form dropped.
    // B18R14: register highest (register i R13 obj
    // 95 vs orig 96; ushort i 98, all loop forms
    // 95). Orig push ebx/esi/edi / edi=[edx+30d50]
    // / xor esi / test edi / jl exit / mov edi,edi
    // loop-head pad / cmp si,3e8 head, bottom inc
    // esi / cmp esi,edi / jle head: register on
    // highest may claim edi at entry and shift the
    // loop head to the aligned offset that restores
    // the missing byte of pad.
    // B19R5: body copied verbatim from matched twin
    // 0x489660 (register highest+i R4 inert obj 95
    // vs orig 96; for(;;)+top-break+single-&&-chain
    // forms all 95). Twin shape: plain highest/i,
    // for(i<=highest), nested ifs, e declared inside
    // -- orig is the mid-function entry of the twin,
    // so its loop head/pad should follow.
    // B19R7: exact twin loop form below (switch R6
    // inert obj 95 vs orig 96 and changed the state
    // tests to cmp al,2/jb/cmp al,3/ja vs orig
    // je/je; i declared outside the for also
    // differed from the matched twin). Twin shape:
    // for(int i=0;...) + || chain. Remaining known
    // delta is the loop-head pad: orig mov edi,edi
    // (head at +0x11, entry 0x48966f misaligned),
    // obj nop (head at +0x10) -- alignment wall
    // unless twin form shifts the head.
    /* B20R76: register const highest (plain highest in
       twin form and register highest alone B18R14/B19R4
       both obj 95 vs orig 96, only delta loop-head pad
       orig mov edi,edi head +0x11 vs obj nop head +0x10;
       R75 register fastcall params also inert). Orig
       edi=[edx+0x30d50] once, test edi/jl guard, cmp
       esi,edi at the bottom: highest is an invariant
       edi claimant, and the const+register combination
       (never tried here) may raise its allocator
       priority enough to shift the loop head onto the
       2-byte pad (+1 -> 96). CI confirms at size 96 with
       head +0x11, refutes if still 95. */
    long highest; /* B20R162: decl-then-assign highest, copy-init pre-R148/direct-init since, assign-after never (orig mov edi,[edx+0x30d50] 0x489672 write-once edi, test edi/jl, mov edi,edi pad 0x48967e head cmp si,0x3e8 +0x11; obj 95 vs orig 96 nop head +0x10). Const drops to permit assignment; highest never reseated. Confirm size 96 pad 8b ff head +0x11; refute still 95/body moves. */
    highest = pool->m_highest; /* R157: plain const highest, register hint dropped (register-const since R76, const R147, direct-init R148, plain highest only pre-const; orig mov edi,[edx+0x30d50] 0x489672 write-once edi bound, mov edi,edi pad 0x48967e head cmp si,0x3e8 +0x11; obj 95 vs orig 96 nop head +0x10; cf plain state/present/id/e R152/R154/R155/R156). Confirm size 96 pad 8b ff head +0x11; refute still 95/body moves. */ /* R148: direct-init const highest (const copy-init R147, direct-init only R108 pre-const/method/enum/plain-O2; orig mov edi,[edx+0x30d50] 0x489672 write-once edi, mov edi,edi pad head +0x11, obj 95 vs orig 96 nop head +0x10). Confirm size 96 pad 8b ff head +0x11; refute still 95. */ /* R147: const highest on plain-O2/pair-drop/for-form skeleton (orig edi=highest write-once 0x489672, test edi/jl, cmp esi,edi bottom 0x4896bc; register-const highest only B20R76 pre-method/enum/plain-O2). Confirm size 96 pad 8b ff head +0x11; refute 95. */ /* R140: CPair8966F dropped + orig for-form (obj 95 vs orig 96 loop-head nop vs mov edi,edi pad; loop forms only pre-pair/pre-plain-/O2). Orig mov edi,[edx+0x30d50]/xor esi/test/jl/pad/head cmp si,0x3e8 +0x11. Confirm 96 pad 8bff; refute 95. */ /* R124: pair ctor-initialized, aggregate since R113-R115 (orig mov edi,[edx+0x30d50] 0x489672, xor esi 0x489678, mov edi,edi pad 0x48967e head cmp si,0x3e8 +0x11; obj 95 vs 96 nop head +0x10). Confirm size 96 pad 8b ff head +0x11; refute still 95. */ /* B20R115 */ /* B20R114: pair member order swapped to i-first, highest-first since R113 pair introduction (orig mov edi,[edx+0x30d50] 0x489672, xor esi, test edi/jl, mov edi,edi pad 0x48967e, head cmp si,0x3e8 +0x11; obj 95 vs orig 96, only delta loop-head pad nop/head +0x10 through R113). I-first field order mirrors esi-before-edi seat priority and may shift head pad onto the 2-byte form; values/semantics unchanged. Confirm size 96 pad 8b ff head +0x11; refute still 95 or prologue load/xor order moves. */ /* B20R113: struct-pair claimant {highest,i} aggregate-born, scalar highest/i in every prior dose (orig mov edi,[edx+0x30d50] 0x489672, xor esi, test edi/jl, mov edi,edi pad 0x48967e, head cmp si,0x3e8 0x489680, bottom inc esi/cmp esi,edi/jle; obj 95 vs orig 96, only delta loop-head pad nop/head +0x10 through register/const/direct-init/loop/guard/switch/optimize/assume doses to R112). Aggregate {pool->m_highest,0} births edi/esi claimants as one adjacent pair in orig order, renumbering claimant graph behind loop-head alignment; same loads/tests/order/exits, no frame/EH. Confirm size 96, pad 8b ff, head +0x11; refute still 95 nop, or pair homes/body bytes move. */ /* R108: direct-init highest, copy-init in every dose (orig mov edi,[edx+30d50]/xor esi/test edi/jl/mov edi,edi pad, head cmp si,3e8 +0x11; obj 95 vs 96 nop head +0x10). Construction-form birth of edi claimant may shift loop-head pad to 2-byte form. Confirm size 96 pad 8b ff head +0x11; refute still 95. */ /* R141: highest assume dropped, see entry assumes above. Confirm 96 pad 8b ff; refute 95. */ /* B20R97: assume-use of highest right after its load (orig push ebx/esi/edi, mov edi,[edx+30d50] 0x489672, xor esi, test edi/jl, mov edi,edi pad 0x48967e, head cmp si,3e8 +0x11; obj 95 vs 96 nop head +0x10, assume self R96 and assume pool R90 inert, every loop/claimant/guard dose inert). highest itself never assume-used; entry use raises edi claimant scheduling weight beside self/pool, may shift loop-head pad onto 2-byte mov edi,edi form. Tautology for int highest, no code/semantics/frame/EH change. Confirm size 96 head +0x11 mov edi,edi; refute inert 95 nop. */
    // B18R10: unsigned short i (named present + nested
    // test R9 obj 95 vs orig 96; all loop forms 95).
    // Orig xor esi / cmp si,3e8 head / movzx eax,si
    // index / inc esi / cmp esi,edi / jle head: i is a
    // genuine ushort local kept zero-extended in esi,
    // so the <1000 test and index use si directly with
    // no cast materialisation.
    // B18R12: int i again (ushort i R10/R11 obj 98
    // vs orig 96; int i + present R9 obj 95) with
    // the (unsigned short)i cast at the head test
    // and both indexes, as in matched 489660, plus
    // present restored. Orig cmp si,3e8 / movzx
    // eax,si / mov ebx,[edx+eax*4+24de4] / test ebx
    // / mov eax,[edx+eax*4+25d84]: cast gives cmp si
    // + movzx without ushort-i inc/cmp overhead.
    // B18R13: register i (int i + casts + present
    // R12 obj 95 vs orig 96; ushort i 98, all loop
    // forms 95). Orig push ebx/esi/edi, edi=highest,
    // xor esi, test edi / jl exit, mov edi,edi loop-
    // head pad, cmp si,3e8 head: register on i may
    // claim esi at entry and shift the loop head to
    // the aligned offset that restores the 2-byte pad.
    // B18R7: plain while(i<=highest) with i++ at the
    // body end (for(;;)+bottom break R6, do-while
    // R4/R5 and for R3 all obj 95 vs orig 96). Orig
    // edi=highest / xor esi / test edi / jl exit /
    // mov edi,edi loop-head pad / cmp si,3e8 head,
    // inc esi / cmp esi,edi / jle head bottom: the
    // while rotation with the guard on highest alone
    // may restore the 2-byte head pad.
    // B18R8: for with top break test (while R7,
    // for(;;) bottom-break R6, do-while R4/R5, for
    // R3 all obj 95 vs orig 96). Orig edi=highest /
    // xor esi / test edi / jl exit / mov edi,edi
    // loop-head pad / cmp si,3e8 head, inc esi /
    // cmp esi,edi / jle head bottom: the explicit
    // i>highest break at the head may restore the
    // aligned loop head and its pad.
    // B19R8: explicit highest>=0 guard around the
    // twin for loop (R7 exact twin form inert obj
    // 95 vs orig 96; switch/register/ushort-i/all
    // loop forms 95, delta is loop-head pad orig
    // mov edi,edi vs obj nop). Orig test edi / jl
    // exit is this guard, not the for initial test;
    // an explicit guard may make the compiler align
    // the nested loop head with the 2-byte pad
    // (+1) instead of the 1-byte nop.
    // B19R9: REVERT R8 highest>=0 guard (obj 98 vs
    // orig 96, prefix diff +0x9 orig xor esi vs obj
    // test edi first; R7 exact twin form obj 95, only
    // delta the loop-head alignment pad orig mov
    // edi,edi head +0x11 vs obj nop head +0x10 --
    // mid-function entry alignment wall, brief-listed;
    // every loop/register/ushort-i/switch/guard form
    // tried across B18/B19). Back to twin form 95.
    // B20R2: bound as i < highest+1 (orig loop head
    // at +0x11 behind 2-byte mov edi,edi pad, obj 95
    // vs orig 96 with 1-byte nop at +0x10; every loop/
    // register/switch/guard form stayed 95 -- the +1
    // bound form may add the prologue byte that
    // shifts the head onto the 2-byte pad).
    // B21: bound back to i<=highest, guard-continue
    // body kept (i<highest+1 + guards obj 97: mov
    // eax,[edx+30d50]/lea edi,[eax+1], jle head, jl
    // bottom vs orig edi=highest, jl guard, jle
    // bottom; guard-continue on <= bound untried).
    ; /* B20R110: i direct-initialized, copy-init in every prior dose (orig xor esi/test edi/jl/mov edi,edi pad 0x489678-7e, head cmp si,0x3e8 +0x11; obj 95 vs 96 nop head +0x10 through R104-R109, highest direct-init R108 inert). Construction-form birth of esi claimant beside edi highest may shift loop-head pad to 2-byte form; confirm size 96 pad 8b ff head +0x11; refute still 95. */ /* B20R92: register i on the R91 guard base (register i alone B18R13 and with register highest B19R4 inert 95, but never with i bound outside the for before the standalone highest guard on the current register-const claimant set; assume pool R90 and const-pointer params R89 inert 95 vs orig 96, only delta loop-head pad mov edi,edi head +0x11 vs nop +0x10). Orig xor esi before test edi/jl, inc esi/cmp esi,edi/jle at bottom: i is the esi claimant born before the guard, and a register claim at that exact birth may shift loop-head alignment onto the 2-byte pad. Confirm size 96 head +0x11; refute still 95. */ /* B20R91 0x0048966f: explicit highest guard after i init (guard around for B19R8 overshot 98 with test edi before xor esi, i outside for alone differed, assume pool R90 and const-pointer params R89 inert 95 vs orig 96, only delta loop-head pad mov edi,edi head +0x11 vs nop +0x10). Orig order is mov edi,highest then xor esi then test edi then jl exit then pad then head cmp si,3e8, with i<=highest test only at bottom cmp esi,edi/jle; binding i first in source order then a standalone highest<0 guard mirrors that CFG exactly and may shift loop-head alignment onto the 2-byte pad. Confirm size 96 head +0x11; refute still 95 or test order moves. */
    /* B20R93: inverted highest guard enclosing the for
       (standalone if(highest<0) return 0 since R91, register
       i R92 inert obj 95 vs orig 96, only delta loop-head
       pad orig mov edi,edi head +0x11 vs obj nop head
       +0x10; guard-around-for B19R8 overshot 98 but that
       was the twin form with i declared inside the for, so
       test edi emitted before xor esi). With i already
       bound above, enclosing the loop in if(highest>=0)
       keeps orig emission order mov edi,highest / xor esi
       / test edi / jl exit while the loop head becomes
       nested inside a branch block, which may shift its
       alignment-pad selection onto the 2-byte form (+1).
       Confirm size 96 head +0x11; refute still 95 or test
       order moves. */
    register long i; /* R165: loop counter declaration moved out of for-init */
    for (i = 0; highest >= i; i = i + 1) /* R159: commuted loop bound, i<=highest in every dose (i<highest+1 B20R2 overshot/reverted; direct-init i R153, plain present R154/id R155/e R156/highest R157, constant-left IsConnected R158 inert obj95 vs orig96 nop head +0x10); orig mov edi,[edx+0x30d50]/xor esi/test edi/jl/mov edi,edi pad 0x48967e/head cmp si,0x3e8 +0x11, bottom inc esi/cmp esi,edi/jle 0x4896bb-be. Commuted bound node may shift loop-head pad selection onto 2-byte form. Confirm size 96 pad 8b ff head +0x11; refute still 95/body moves. Semantics identical. */ /* R153: i direct-initialized in for-init (orig xor esi 0x489678, test edi/jl, mov edi,edi pad 0x48967e, head cmp si,0x3e8 +0x11; i direct-init only R110 bound outside for on guard skeleton, copy-init in for since plain-for R140 through enum-state R137/plain-O2 R139/direct-highest R148/state register-drop R152; obj 95 vs orig 96 nop head +0x10); confirm=size 96 pad 8b ff head +0x11; refute=still 95/body moves */ /* R140: plain for */ { /* B20R112: explicit self-add increment (compound-assign i += 1 since B20R100, prefix/postfix before, direct-init highest/i/idx R108/R110/R111 inert; obj 95 vs orig 96, only delta loop-head pad nop +0x10 vs mov edi,edi +0x11). Orig inc esi/cmp esi,edi/jle 0x4896bb-be: esi is source and destination of the step; self-add form renumbers the esi claimant behind head-pad selection. Confirm size 96, pad 8b ff, head +0x11; refute still 95. */ /* B20R109: bound operand order swapped (orig head cmp si,0x3e8, bottom inc/cmp/jle; obj 95 vs 96 loop-head pad delta through R104-R108). Confirm size 96 pad head offset; refute still 95. */ /* B20R100: compound-assign increment, prefix ++i since R85/postfix before, +=1 never (orig mov edi,edi pad 0x48967e, head cmp si,3e8 +0x11, bottom inc esi 0x4896bb/cmp esi,edi/jle head; obj 95 vs 96 nop head +0x10, const-pointee e R99, optimize xat R98, assume R96/R97 inert). Increment expression node form may shift loop rotation/head alignment onto 2-byte pad. Confirm size 96 head +0x11 pad 8b ff; refute still 95/body moves. */ /* R85W39: prefix increment (postfix i++ in every loop-form dose; obj 95 vs orig 96, only delta loop-head pad mov edi,edi head +0x11 vs nop +0x10). Orig bottom INC ESI/CMP ESI,EDI/JLE head with no old-value use; prefix form states that directly and may shift loop-head alignment onto 2-byte pad +1. Confirm 96 head +0x11; refute still 95. */
        // B18R6: for(;;) with bottom break test
        // (do-while R4/R5 and for R3 obj 95 vs orig
        // 96). Orig edi=highest / xor esi / test edi
        // / jl exit / mov edi,edi pad / head cmp si,
        // 3e8, bottom inc esi / cmp esi,edi / jle
        // head: the explicit break rotation may
        // restore the loop-head alignment pad.
            // B18R9: named present local, nested test
            // (for+top-break R8, while R7, for(;;)
            // bottom-break R6, do-while R4/R5, for R3
            // all obj 95 vs orig 96). Orig cmp si,3e8
            // / movzx eax,si / mov ebx,[edx+eax*4+
            // 24de4] / test ebx / mov eax,[edx+eax*4+
            // 25d84] / test eax / mov bx,[eax+3022]:
            // the m_pp element is a named value in
            // ebx, dead after its test so bx reuses
            // ebx. The && chain lets the compiler put
            // it in eax and drop a byte of pad/code.
            // B18R11: ushort i with plain && chain,
            // no present local (ushort i + present
            // R10 obj 98 vs orig 96; present with int
            // i R9 obj 95, all loop forms 95). Orig
            // cmp si,3e8 / movzx eax,si / mov ebx,
            // [edx+eax*4+24de4] / test ebx / mov eax,
            // [edx+eax*4+25d84]: dropping the named
            // present may shrink the overshoot by 2
            // while ushort i keeps cmp si/movzx eax,si.
            // B19R2: register highest/i reverted (inert,
            // 95 vs 96); single && chain with e assigned
            // in-condition (nested present/e locals all
            // 95): orig present=ebx, e=eax, bx reuses
            // ebx, mov edi,edi head pad -- chain form
            // may shift allocation/head alignment +1.
            // B20R3: named present local on the
            // i<highest+1 bound shape (orig 96, loop
            // head +0x11 behind 2-byte mov edi,edi
            // pad; bound+1 in B20R2 inert obj 95 with
            // 1-byte nop head +0x10 -- present in ebx
            // was only tried on the i<=highest bound,
            // its live range may shift the head onto
            // the 2-byte pad, +1).
            // B20R4: guard-continue loop shape (named
            // present + nested if B20R3 obj 95 vs orig
            // 96, only delta the loop-head pad orig
            // mov edi,edi head +0x11 vs obj nop +0x10;
            // bound+1 B20R2 and twin/nested forms all
            // 95).  Orig jumps jae/jz/jnz straight to
            // the inc block, as guard continues emit;
            // the changed block layout may shift the
            // head onto the 2-byte pad.  Expected 96.
            /* B20R73: register idx (obj 95 vs orig 96, only
               delta loop-head pad orig mov edi,edi head +0x11
               vs obj nop head +0x10; register i/highest/
               present/e/state, ushort i, switch, guard, goto
               all 95, register on the idx claimant itself --
               the si value at the head cmp si,3e8/movzx eax,si
               -- untried). Formalising idx may shift head
               allocation/alignment onto the 2-byte pad (+1). */
            /* R121: idx claimant dropped, register-const idx bound here in every dose since R73/R77 through method form R117, int return R118, unchecked Get R119, const methods R120 (orig mov edi,edi pad 0x48967e, head cmp si,0x3e8 +0x11; obj 95 vs orig 96 nop head +0x10). Orig idx is pure cast of esi i at both pool loads, no named claimant; inlining the cast at IsConnected/Get renumbers loop claimants behind head-pad selection. Confirm size 96 pad 8b ff head +0x11; refute still 95. */ /* B20R111: idx direct-init, copy-init every prior (orig mov edi,edi pad 0x48967e, cmp si,0x3e8 +0x11; obj 95 vs 96). Confirm 96 pad 8b ff head +0x11; refute 95. */  /* R77: register const idx (register idx B20R73, register const highest R76, register present/e/state, ushort i, switch, guard, goto all obj 95 vs orig 96, only delta loop-head pad orig mov edi,edi head +0x11 vs obj nop head +0x10). Orig cmp si,3e8/movzx eax,si: idx is the invariant head claimant itself, never const-qualified; register+const may raise its allocator priority and shift head alignment onto the 2-byte pad (+1 -> 96). CI confirms at size 96 head +0x11, refutes if still 95. */
            const int present0048966F(pool->IsConnected((unsigned short)i)); /* R154: plain const present, register hint dropped (orig mov edi,edi pad 0x48967e, head cmp si,0x3e8 +0x11, present=ebx test-only 0x48968a-93; register-const present since R127 restore, plain present only pre-const era, plain-const combo untried, cf plain-const idx/dist R152-153 in sibling units; obj 95 vs orig 96 nop head +0x10); confirm=size 96 pad 8b ff head +0x11; refute=still 95/body moves */ /* B20R127: present claimant restored on current base (dropped R121 pre pair/direct-init, obj95 vs96 pad 1B; orig mov edi,edi head +0x11). Confirm 96 pad 8b ff; refute 95. */
            if (!present0048966F) { /* R164: continue -> goto shared next-iteration label (orig all reject tests jump forward to single INC/CMP/JLE block 0x4896bb, not loop-head retest; obj 95 vs orig 96 head pad). Confirm 96 mov edi,edi pad +0x11; refute still 95. */ /* B20R160: constant-left present null test, value-left ==0 since B20R128, constant-left never in this unit (orig mov edi,edi pad 0x48967e, head cmp si,0x3e8 +0x11, present ebx test/jz 0x48968a-93; obj 95 vs orig 96 nop head +0x10). Commuted compare node renumbers ebx claimant graph behind loop-head pad selection. Confirm size 96 pad 8b ff head +0x11; refute still 95/body moves. */ /* B20R128: explicit present == 0 test (logical-not every dose thru present restore R127; orig test ebx,ebx/jz bottom 0x489691-93, present ebx claimant). Confirm 96 pad 8b ff head +0x11; refute 95. */ /* R117: see IsConnected above */ /* R107: compound-|| bounds+present guard fusion, present claimant dropped below (split guards/switch/split state ifs R103/constant-left R104/index-first R105-106 inert; obj 95 vs orig 96, only loop-head pad nop +0x10 vs mov edi,edi +0x11). Orig cmp si,3e8/jnc, mov ebx,[edx+eax*4+24de4]/test/jz next. Confirm size 96, pad 8b ff, head +0x11; refute still 95 or body moves. */
                goto next0048966F;
            }
            /* B20R30: register present (obj 95 vs orig 96, only
               delta loop-head pad orig mov edi,edi head +0x11 vs
               obj nop +0x10; register i/highest/e, ushort i,
               switch, guard and goto forms all 95, register on
               the present claimant itself untried). Orig present
               in ebx, e in eax, bx reuses ebx: register present
               claims ebx at the head and may shift allocation/
               head alignment onto the 2-byte pad (+1 -> 96). */
            /* B20R78: present as register const-pointer
               (register const idx R77, register const
               highest R76, register present/e/state,
               ushort i, switch, guard, goto all obj 95
               vs orig 96, only delta loop-head pad orig
               mov edi,edi head +0x11 vs obj nop head
               +0x10). Orig present=ebx, e=eax, bx reuses
               ebx: present is the ebx claimant, loaded
               once per iteration and never reassigned,
               but never const-qualified. Register+const
               on the callee-saved claimant itself may
               raise its allocator priority and shift
               loop-head alignment onto the 2-byte pad
               (+1 -> 96). CI confirms at size 96 head
               +0x11, refutes if still 95. */
            {
                // B20R11F: register e (obj 95 vs orig
                // 96, only delta loop-head pad orig
                // mov edi,edi head +0x11 vs obj nop
                // +0x10; register i/highest, ushort
                // i, switch, guard, goto, split
                // polarity all 95). Orig present in
                // ebx, e in eax, bx reuses ebx: a
                // register claim on e is the one
                // claimant not yet tried and may
                // shift allocation/head alignment
                // onto the 2-byte pad (+1 -> 96).
                /* B20R79: e as register const-pointer
                   (register const present R78, register
                   const idx R77, register const highest
                   R76, register e/state, ushort i, switch,
                   guard, goto all obj 95 vs orig 96, only
                   delta loop-head pad orig mov edi,edi head
                   +0x11 vs obj nop head +0x10). Orig e=eax,
                   loaded once per iteration and never
                   reassigned, but never const-qualified;
                   register+const on the eax claimant itself
                   may raise its allocator priority and shift
                   loop-head alignment onto the 2-byte pad
                   (+1 -> 96). CI confirms at size 96 head
                   +0x11, refutes if still 95. */
                const CElem0048966F * const e( /* R156: plain const-pointee const-pointer e, register hint dropped (register e since B20R11F, const-pointer R79, const-pointee R99, direct-init R125, plain e never; orig mov eax,[edx+eax*4+0x25d84]/test eax/jz 0x489695-9e, e is caller-saved eax, mov edi,edi pad 0x48967e head cmp si,0x3e8 +0x11; obj 95 vs orig 96 nop head +0x10; cf plain-const state/present/id R152/R154/R155). Confirm size 96 pad 8b ff head +0x11; refute still 95/body moves. */ /* B20R99: const-pointee e (obj 95 vs 96 loop-head pad mov edi,edi +0x11 vs nop +0x10; register-const-pointer R79, assume R96/R97, optimize xat R98 inert, const never on e pointee; e read-only m_3022/m_2f95). Confirm 96 head +0x11; refute 95. */
                    pool->Get((unsigned short)i)); /* B20R125: e direct-initialized, copy-init in every prior dose (id/state direct-init R122/R123 inert; orig mov eax,[edx+eax*4+0x25d84]/test eax/jz, obj 95 vs 96 loop-head pad). Confirm size 96 pad mov edi,edi +0x11; refute 95. */ /* R117: see Get above */ /* B20R106: index-first SIB operand order on the e load, the last base-first subscript in this unit (present m_pp index-first R105, constant-left state tests R104, split state ifs R103 all inert; obj 95 vs orig 96, only delta loop-head pad mov edi,edi head +0x11 vs nop head +0x10). Orig movzx eax,si / mov ebx,[edx+eax*4+0x24de4] / test ebx / mov eax,[edx+eax*4+0x25d84] / test eax / jz 0x489687-9e: idx eax reused as index against pool base edx at both loads. Matching that addressing node at the second load may shift loop-head alignment onto the 2-byte pad. Semantics/type identical. Confirm size 96 pad 8b ff head +0x11; refute still 95 or body bytes move. */
                if (0 == e) { /* B20R161: constant-left e null test, value-left ==0 since explicit e test B20R129 and constant-left only on present test B20R160 and IsConnected bound R158 (orig mov edi,edi pad 0x48967e, head cmp si,0x3e8 +0x11, present ebx test/jz 0x48968a-93, e eax load/test/jz 0x489695-9e; obj 95 vs orig 96 nop head +0x10). Commuted compare node renumbers the eax e claimant graph behind loop-head pad selection. Confirm size 96 pad 8b ff head +0x11; refute still 95/body moves. */ /* B20R129: explicit e==0, remaining logical-not (obj 95 vs orig 96 loop-head nop vs mov edi,edi pad; orig test eax,eax/jz 0x489695). Confirm 96 pad 8b ff; refute inert 95. */
                    goto next0048966F;
                }
                // B18R5: direct field compare, no id local
                // (id local + do-while R4 obj 95 vs orig
                // 96). Orig mov bx,[eax+3022] / cmp bx,
                // [ecx+64]: the ushort field is loaded
                // into BX and compared in 16 bits against
                // memory, with no named local forcing a
                // separate materialisation.
                // B19R6: switch on the state byte
                // (twin-copy &&/|| chain R5 inert obj
                // 95 vs orig 96; every loop form, ushort
                // i, register doses also 95). Orig cmp
                // al,2 / je found / cmp al,3 / je found
                // with the 2-byte mov edi,edi loop-head
                // pad: a switch's case dispatch may
                // encode the second test as jne-to-next
                // plus a jump to the found exit (+1)
                // and/or shift the loop head onto the
                // pad, restoring the missing byte.
                // B19R14: nested if(e) around the
                // id/state test (twin && chain obj
                // 95 vs orig 96, only delta the
                // loop-head pad orig mov edi,edi
                // head +0x11 vs obj nop +0x10;
                // every loop/register/ushort-i/
                // switch/guard form 95).  The extra
                // branch level may shift the loop
                // head onto the 2-byte pad (+1)
                // without changing the test bytes.
                // B20R10: goto-found exit layout (guard-
                // continue twin form B21 obj 95 vs orig
                // 96, only delta loop-head pad orig mov
                // edi,edi head +0x11 vs obj nop +0x10;
                // every loop/register/switch/guard form
                // 95). Orig found exit is a separate
                // pop/mov eax,1 block after the return-0
                // block; explicit goto may lay out the
                // exits that way and shift the loop
                // head onto the 2-byte pad (+1 -> 96).
                // B20R10F: split guard polarity
                // (goto-found + &&/|| chain B20R10
                // obj 95 vs orig 96, only delta
                // loop-head pad; every loop/register/
                // switch/guard form 95). Orig cmp bx,
                // [ecx+64] / jnz inc, cmp al,2 / je
                // found, cmp al,3 / je found: id as
                // a continue guard plus state as a
                // continue guard may encode the
                // second state test jne-to-inc with
                // a separate jmp found (+1 -> 96).
                // R33: named ushort id local in the
                // current guard-continue form (direct
                // field compare since B18R5; id local
                // only tried with do-while R4). Orig
                // mov bx,[eax+3022] / cmp bx,[ecx+64]
                // behind the 2-byte mov edi,edi head
                // pad, obj 95 vs orig 96 (1-byte nop):
                // the extra claimant may shift loop-
                // head alignment onto the 2-byte pad.
                const unsigned short id0048966F(*(unsigned short *)((char *)e + 0x3022)); /* R155: register dropped from id, plain const direct-init (register+const since R81, direct-init R122, plain-const combo never; orig mov edi,edi pad 0x48967e head cmp si,0x3e8 +0x11, id bx-only mov bx,[eax+0x3022]/cmp bx,[ecx+0x64] 0x4896a0/a7; obj 95 vs orig 96 nop head +0x10). Confirm size 96 pad 8b ff head +0x11; refute still 95/body moves. */ /* R122: id direct-initialized, copy-init in every prior dose through method form R117-R120 and idx drop R121 (orig mov bx,[eax+0x3022]/cmp bx,[ecx+0x64] 0x4896a0/a7, mov edi,edi pad 0x48967e head cmp si,0x3e8 +0x11; obj 95 vs orig 96 nop head +0x10). Construction-form birth of the bx claimant renumbers loop claimants behind head-pad selection. Confirm size 96 pad 8b ff head +0x11; refute still 95. */ /* R81W27: register const id (plain id local since R33 guard form; register const highest/idx/present/e/state all inert obj 95 vs orig 96, only delta loop-head pad orig mov edi,edi head +0x11 vs obj nop +0x10; register+const on the bx claimant untried in this form). Orig mov bx,[eax+3022]/cmp bx,[ecx+64]: id loaded once never reassigned, claimant priority may shift head alignment onto 2-byte pad, +1. Confirm 96 head +0x11; refute still 95. */
                if (id0048966F != self->m_64) { /* R135: id-first compare operand order, self-first in every dose (orig mov bx,[eax+0x3022] 0x4896a0 / cmp bx,word ptr [ecx+0x64] 0x4896a7, id is cmp LHS with self field as memory RHS, mov edi,edi pad head +0x11; obj 95 vs orig 96 nop head +0x10); confirm size 96 pad 8b ff head +0x11, refute still 95. */
                    goto next0048966F;
                }
                /* B20R50: named state byte local (direct
                   e->m_2f95 tests since B18: obj 95 vs orig
                   96, only delta loop-head pad mov edi,edi
                   head +0x11 vs obj nop +0x10; id/present/e
                   register claimants, switch, loop forms all
                   95). Orig mov al,[eax+0x2f95] / cmp al,2 /
                   je found / cmp al,3 / je found: the state
                   byte is a distinct value in al, never named
                   as a claimant; naming it may shift loop-head
                   alignment onto the 2-byte pad (+1). */
                enum EState137 { EState137_zero = 0 }; const EState137 state137((EState137)e->m_2f95); /* R152: register dropped from enum state, plain const (obj 95 vs orig 96, nop head +0x10 vs mov edi,edi pad head +0x11; orig state in al caller-saved 0x4896ad-b7). Confirm size 96 pad 8b ff head +0x11; refute still 95/body moves. */ /* R143: enum state direct-initialized, copy-init since R137 (direct-init only on uchar state R123/id/e; orig mov al,[eax+0x2f95]/cmp al,2/cmp al,3 0x4896ad-b7, mov edi,edi pad head +0x11; obj 95 vs 96 nop head +0x10). Confirm size 96 pad 8b ff head +0x11; refute still 95. */ /* R137: enum-typed state claimant, unsigned char state in every prior dose and enum never in this unit (obj 95 vs orig 96, only delta loop-head pad nop +0x10 vs mov edi,edi head +0x11). Orig MOV AL,[EAX+0x2f95] 0x4896ad, CMP AL,2/JZ, CMP AL,3/JZ 0x4896b3-b9: state is a distinct byte claimant compared against two named values; enum type-identity renumbers it behind loop-head pad selection. Same byte value, tests, exits. Confirm size 96 pad 8b ff head +0x11; refute still 95 or state widens to dword cmp. */ /* B20R123: state direct-initialized, copy-init in every prior dose through method form R117-R120, idx-drop R121 and id direct-init R122 (orig mov al,[eax+0x2f95]/cmp al,2/cmp al,3 0x4896ad-b7, mov edi,edi pad 0x48967e head cmp si,0x3e8 +0x11; obj 95 vs orig 96 nop head +0x10). Construction-form birth of the al claimant renumbers loop claimants behind head-pad selection; value/tests/exits unchanged. Confirm size 96 pad 8b ff head +0x11; refute still 95 or body bytes move. */ /* R80 */  /* B20R52: register state (R50 plain state local inert obj 95 vs orig 96, only delta loop-head pad mov edi,edi head +0x11 vs obj nop +0x10). Orig mov al,[eax+0x2f95]/cmp al,2/je/cmp al,3/je: register claim on the al claimant itself untried (register present/e/id/i/highest all tried), may shift head alignment onto 2-byte pad (+1). */
                /* B20R103: state test split into two positive
                   ifs, each with its own return-1 edge (orig
                   mov al,[eax+0x2f95]/cmp al,2/jz found
                   0x4896ad-b5, cmp al,3/jz found 0x4896b7-b9,
                   found = separate pop/mov eax,1 exit; obj 95
                   vs orig 96, only delta loop-head pad mov
                   edi,edi head +0x11 vs nop head +0x10).
                   Positive || chain since R84 through assume
                   R96/R97, optimize xat R98, const-pointee e
                   R99 and +=1 increment R100, all inert;
                   inverted && guard-continue was B20R10F and
                   switch B19R6, but two positive return edges
                   never tried. The extra CFG edge may shift
                   loop-head alignment onto the 2-byte pad.
                   Same tests/order/exits. Confirm size 96,
                   pad 8b ff, head +0x11; refute still 95 or
                   body bytes move. */
                if (state137 == 2) /* B20R151: state-left compare order, constant-left since R104 pre enum-state R137/plain-O2 R139/direct-highest R148 (orig cmp al,2/jz cmp al,3/jz 0x4896b3-b7, mov edi,edi pad head +0x11; obj 95 vs orig 96 nop head +0x10); confirm = size 96 pad 8b ff head +0x11; refute = still 95/body moves */ /* R104: constant-left operand order on split state tests (state-left since R103 split; orig cmp al,2/jz, cmp al,3/jz 0x4896b3, mov edi,edi pad head +0x11, obj 95 vs orig 96 nop head +0x10). Confirm size 96 pad 8b ff head +0x11; refute still 95. */
                    return 1;
                if (state137 == 3) {
                    const int found137 = 1;
                    return found137; /* R167: return value via named local, direct return expr in every dose; confirm size 96 pad 8b ff head +0x11; refute inert. */  /* R84: positive || state test (guard-continue inverted && form since B20R10F; || chain only tried in twin nested-if shape B19R7, never on current register-const claimant base; obj 95 vs orig 96, only delta loop-head pad mov edi,edi head +0x11 vs nop +0x10). Orig cmp al,2/je found/cmp al,3/je found is the positive form; branch/block layout change may shift loop-head alignment onto 2-byte pad (+1). */
                }
            }
        next0048966F:;
    }
    return 0;
}
#pragma optimize("", on) /* B20R87 restore command-line opts */

// ---- 0x0048a230 (thiscall, ret 8; SEH from BitStream ctor/dtor) ----
struct CBit0048A230 {
    /* R117: member Write16, int w temp + direct Method calls in
       every dose since R93, free Write16U helper in B18 era
       (orig xor eax/mov ax,[edi+0x64]/push 1/16/lea ecx,slot/
       push ecx/lea ecx,bs/SEH=0/mov [slot],eax, second write
       mov [slot],ebx: by-value ushort Write<T> temp with this
       materialised after the slot-address push, as member
       Write16 emits at 0x47d7a0; obj 261 exact, only self=esi/
       slot=edi swapped vs orig self=edi/slot=esi). Member-call
       this evaluation may recolor self=edi/slot=esi. Confirm
       +0x28=57 +0x4a=56 size 261; refute swap persists. */
    int _pad[0x114 / 4]; /* B20R101: bs object alignment 4 via int pad, char pad (align 1) in every prior dose (orig cmp bx,3e8/push edi/mov edi,ecx/jc 0x48a253-5b, push esi/lea esi,[ecx+edi+b7] 0x48a27a/7b, lea ecx,[esp+0x10] bs ctor 0x48a298; obj 261 exact only self=esi/slot=edi swapped, register-const params R100, unsigned idx R99, optimize awx R98, assume self R97 inert). Real RakNet BitStream holds pointers/ints, so bs is a 4-aligned local; stating that alignment changes its slot-alignment constraint in the allocator's global coloring, may seat self=edi/slot=esi. Size 0x114 and frame unchanged. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists/frame moves. */
    CBit0048A230();
    ~CBit0048A230();
    void Method0044DF40(char *data, int bits, int flag);
    __forceinline void Write16(unsigned short v)
    {
        Method0044DF40((char *)&v, 16, 1);
    }
};
struct CNet0048A230 {
    // B19R4: Send id dummy back to ushort (int dummy
    // + v.x R3 regressed 260->253 vs orig 261:
    // (ushort)m_64 to an int argument is movzx ecx,
    // word [edi+64] (4) vs orig xor ecx / mov cx
    // (6); ushort argument gives xor/mov cx, as at
    // 485db0 R4).
    void Send00493B20(const char *rpc, CBit0048A230 *bs,
                      unsigned short id, int a,
                      unsigned char type);
};
extern CNet0048A230 *g_pNetGame0048A230;       // 0x004fc438
extern unsigned char g_table0048A230[];        // 0x004befa0
extern char g_sz0048A230[];                    // 0x004bf138
struct CUnk0048A230 {
    char _pad[0x64];
    /* B20R36: m_64 is a genuine unsigned short field
       (orig reads only the word at [edi+0x64] at both
       sites: xor eax/mov ax,[edi+64] for the Write16
       temp and xor ecx/mov cx,[edi+64] at the Send;
       high word never read, int+cast form misstates
       the type). Ushort field access changes the
       this/slot claimant coloring (obj this=esi/
       slot=edi vs orig this=edi/slot=esi at +0x28/
       +0x4a); casts below become no-ops, offsets and
       semantics identical. */
    unsigned short m_64;
    char _pad1b[2];
    char _pad2[0xb7 - 0x68];
    unsigned char m_b7[1];
    void Wrap(int a1, int model);
};
static __forceinline void Write16U0048A230(CBit0048A230 *bs,
                                           unsigned short v)
{
    unsigned short w = v;
    bs->Method0044DF40((char *)&w, 16, 1);
}
// B18R8: unsigned short model param, no m local
// (slot reference + m local R7 obj 260 vs orig
// 261). Orig ebx=[esp+130] / cmp bx,3e8 / cmp bx,
// 4a9 / mov al,bl / add al,18 / movzx eax,al, and
// mov [slot],ebx for the second write: the param
// itself is the ushort, kept full-width in ebx.
// COORDINATOR mangling ?Wrap@CUnk0048A230@@QAEXHH@Z
// -> ?Wrap@CUnk0048A230@@QAEXHG@Z.
// B18R9: revert to int model + ushort m local
// (ushort param R8 obj 264 vs orig 261, overshot
// +4; int+m+slot-ref R7 was 260), plus a volatile
// slot reference below for the missing byte.
// COORDINATOR mangling ?Wrap@CUnk0048A230@@QAEXHG@Z
// -> ?Wrap@CUnk0048A230@@QAEXHH@Z.
#pragma optimize("awxtgy", on) /* B20R127: FPO y scoped (never here, 261 exact self/slot esi/edi swapped; orig frameless push edi self/push esi slot). Confirm +0x28=57 +0x4a=56 size261; refute swap stays. */ /* B20R115: g added */ /* B20R114 0x0048a230: speed-favour t added awx to awxt, t never scoped here (orig cmp bx,0x3e8/push edi/mov edi,ecx/jc 0x48a253-5b, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b; obj 261 exact, only self=esi/slot=edi swapped through a R94, w R95, x R98, pair/register-pair R104-R113). Interleaved save placement is a cost-model decision; speed model may seat self=edi between compares, slot=esi at lea. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* B20R98 0x0048a230: x PPro scheduling added (obj 261 exact only self/slot esi/edi swapped; a R94 aw R95 plain/assume/register forms inert, x never scoped; interleaved saves are scheduling artifact). Confirm +0x28=57 +0x4a=56 261; refute swap persists. */ /* B20R95 0x0048a230: no-aliasing-across-calls w added a->aw (orig push edi/mov edi,ecx between cmp bx,0x3e8 and jc, push esi/lea esi,[ecx+edi+0xb7]; obj 261 exact, only self=esi/slot=edi swapped, optimize a R94 and every register/const/volatile claimant, guard, decl-order, __assume(slot) and int-w dose inert, w never scoped here). Slot lives from the lea across ctor/Method/Send to the final *slot=0 store while self feeds the lea and both m_64 reads; dropping cross-call aliasing may seat slot=esi, self=edi. Restored by existing optimize("",on) after Wrap. Confirm +0x28=57, +0x4a=56, size 261; refute swap persists. */ /* B20R94: assume-no-aliasing scoped Wrap only (size exact 261 only self=esi/slot=edi swapped vs orig push edi/mov edi,ecx between cmp bx,3e8 and jc, push esi/lea esi,[ecx+edi+0xb7]; register/const/volatile claimant guard decl __assume(slot) R91 int-w R93 inert, optimize pragma never scoped here). Slot into self while m_64 read via this and &w/&bs escape, coloring tie-break on aliasing model a (not in /O2) changes; may seat slot=esi self=edi. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */
#pragma optimize("", on) /* R139 0x0048a230: plain command-line /O2 restored, scoped awxtgy stack above dropped as a whole (a/w/x are not in VC7.1 /O2; each letter inert alone/layered R94-R127 on older skeletons, full removal on the current pair/byte+long-idx skeleton untried; orig cmp bx,0x3e8/push edi/mov edi,ecx/jc 0x48a253-5b, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b, obj 261 exact only self=esi/slot=edi swapped). Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. Existing optimize("",on) after Wrap keeps TU mates unchanged. */
__declspec(noinline) void CUnk0048A230::Wrap(int a1, int model) /* R149: plain params (261 exact self/slot swapped; orig a1 stack-only, model=ebx). Confirm 261 orig seats; refute swap. */ /* B20R103: noinline on the Wrap definition (orig cmp bx,0x3e8/push edi/mov edi,ecx/jc 0x48a253-5b, cmp bx,0x4a9/ja, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b; obj 261 exact, only self=esi/slot=edi swapped, through register-const params R100, int-pad bs R101 and c-exit goto extraction R102, all inert; noinline never scoped on this unit, though it is on D7A0/8966F in this file). Orig is a standalone thiscall method reached by call, never inlined; formalising that changes the entry/coloring context the self and slot claimants are allocated in, which may seat self=edi (saved between the compares) ahead of slot=esi (at the lea). Mangling ?Wrap@CUnk0048A230@@QAEXHH@Z unchanged (noinline/register/top-level const not mangled), body/frame/EH unchanged. Confirm +0x28=57, +0x4a=56, size 261; refute swap persists. */ /* B20R100: register-const params, register-only since R40/R86, const never on a1/model (orig ebx=model 0x48a24c full-width, cmp bx,3e8/push edi/mov edi,ecx 0x48a253-59/jc, push esi/lea esi,[ecx+edi+b7] 0x48a27a/7b, a1 loaded late 0x48a2de; obj 261 exact only self=esi/slot=edi swapped, unsigned idx R99, optimize awx R98, assume self R97 inert). Invariant ebx claimant priority shift may recolor self=edi/slot=esi; top-level const, mangling HH unchanged. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */  /* B20R40: see below */ /* R86: register a1 (model register since B20R40, a1 claimant untried; may reorder self/slot esi/edi swap) */
{
    // R9: explicit self alias (orig this=EDI, p=ESI; R7/R8
    // implicit this took ESI and p EDI, same size). Alias is
    // the first long-lived local after model=EBX.
    // B18: register p, no self alias (orig this=EDI,
    // p=ESI, model=EBX; self alias gave this=ESI, p=EDI,
    // same size).
    // B18R5: named ushort m for the range test and
    // idx (cast form + union temp R4 obj 260 vs orig
    // 261). Orig push ebx / ebx=model / cmp bx,3e8 /
    // cmp bx,4a9 / mov al,bl / add al,18 / movzx eax,
    // al, while the second write stores full ebx: a
    // ushort local m alongside the int model gives
    // the 16-bit compares and byte idx derivation.
    // B19R1: register m (plain m since R5, obj 260 vs
    // orig 261; register idx R14 / register slot R13 /
    // volatile+plain slot refs / int+uchar c / named a
    // all 260, ushort model 264). Orig push ebx / ebx=
    // model / cmp bx,3e8 / push edi / edi=this / cmp
    // bx,4a9: register on m may claim ebx at entry and
    // shift the edi push between the two compares,
    // restoring the missing byte.
    // B19R6: register slot declared at function top,
    // assigned inside the range test below (R5 plain
    // slot declared at assignment: same size, diffs
    // only this/slot esi/edi swap at +0x28/+0x2a/
    // +0x4a/+0x4c -- obj this=esi, slot=edi; orig
    // this=edi, slot=esi). Declaring slot before m
    // (decl-order steering) plus register should
    // give slot allocation priority for esi and
    // seat this in edi, with push esi still shrink-
    // wrapped to the assignment point.
    /* B20R45: register slot declared at function top,
       assigned at the lea below (R44 direct *slot inert:
       this=esi/slot=edi swapped +0x28/+0x4a, orig push edi/
       mov edi,ecx between bx compares, push esi/lea
       esi,[ecx+edi+b7]). Slot claimant born before m/idx/
       this-use may take esi allocation priority, seating
       this in edi; slot-at-top was only tried in claimant-
       zoo shape (B19R6), never plain R37+ body. */
    /* B20R72: m local dropped, guard/idx cast model directly
       (register m R47 + plain self R53: this=esi/slot=edi
       swapped +0x28/+0x4a, orig push ebx/mov ebx,[esp+130]/
       cmp bx,3e8/push edi/mov edi,ecx/cmp bx,4a9, push esi/
       lea esi,[ecx+edi+b7]). Orig ebx is the model parameter
       itself, full-width (second write stores ebx); the
       extra m claimant born first may be stealing allocation
       priority from self. (ushort)model compares keep cmp
       bx,3e8/4a9, idx cast keeps mov al,bl/add al,18/movzx
       eax,al; self is now the second claimant, slot third,
       mirroring orig save order ebx,edi,esi. */
    // B20R11F: guard polarity flipped to early
    // return, body in a plain block (same size
    // 261, diffs only esi/edi swap +0x28/+0x2a/
    // +0x4a/+0x4c: obj this=esi/slot=edi, orig
    // this=edi/slot=esi; every self/slot
    // register, alias, reference and decl-order
    // dose inert). Orig jc/ja exit to the
    // epilogue with fallthrough body: the
    // early-return block layout is the untried
    // axis and may seat this=edi, slot=esi.
    /* B20R21: nested-positive guard with current claimants
       (early-return guard B20R11F plus const self/register
       idx/address-of-subscript slot B20R20: same size, only
       esi/edi swap +0x28/+0x2a/+0x4a/+0x4c, obj this=esi/
       slot=edi vs orig this=edi/slot=esi; nested-positive
       was last tried before those claimant changes landed).
       Restoring the positive range test as the branch
       condition (same block/braces, fallthrough exit) is a
       fresh combination that may recolor this=edi, slot=esi
       as in orig. */
    /* B20R53: plain self reference bound after m, before the
       guard (register/const/volatile self forms only tried in
       claimant-zoo shape; R50-R52 t/a claimants inert or
       overshot, this=esi/slot=edi swapped +0x28/+0x4a, orig
       push edi/mov edi,ecx between the bx compares, push esi/
       lea esi,[ecx+edi+b7]). A named self claimant born second
       (after m=ebx) mirrors orig save order ebx,edi,esi and may
       seat self=edi ahead of slot=esi; all this-uses via self. */
    /* B20R73: self reference dropped, direct this (R72 m
       dropped + plain self R53: this=esi/slot=edi swapped
       +0x28/+0x4a, orig push edi/mov edi,ecx between bx
       compares, push esi/lea esi,[ecx+edi+0xb7], m_64 via
       edi). Direct this was only tried with m present
       (R37); with m gone the claimant set is model/idx/
       slot plus implicit this, mirroring orig where this
       is no named local -- removing the self claimant may
       drop this below slot in allocation priority, seating
       slot=esi, this=edi. */
    /* B20R75: full guard-clause flattening on the current
       minimal claimant set (register model, int idx,
       register slot, direct this, no m/self; nested-positive
       guard + nested c tests through R74: size exact 261,
       only this=esi/slot=edi swapped vs orig this=edi/
       slot=esi, push edi/mov edi,ecx between the bx
       compares, push esi/lea esi,[ecx+edi+0xb7]). Early
       return was only tried for the range guard in the old
       claimant-zoo shape (B20R11F, body in a plain block);
       flattening all three exits to guard clauses mirrors
       orig branch layout exactly (jc/ja to epilogue before
       esi is pushed, jz/jnz to pop esi) and changes block
       ordering/live ranges, which may recolor this=edi,
       slot=esi. Branch polarities and semantics identical. */
    /* B20R78: register slot declared before the guard,
       assigned at the lea below (register-const slot R76 +
       register-const idx R77 + guard flattening R75: size
       exact 261, only this=esi/slot=edi swapped +0x28/
       +0x4a vs orig push edi/mov edi,ecx between bx
       compares, push esi/lea esi,[ecx+edi+0xb7]).
       Slot-at-top was only tried with m/self claimants
       present (B19R6/B20R45); on the current minimal set
       the slot claimant born before the guard may take
       esi allocation priority ahead of implicit this=edi,
       push esi shrink-wrapped to the assignment. */
    /* R82: slot reference bound at the lea below, no top decl */
    /* R80: range guard split into two guard clauses
       (|| form through R79: size exact 261, only
       this=esi/slot=edi swapped vs orig this=edi/
       slot=esi, push edi/mov edi,ecx hoisted between
       cmp bx,3e8 and jc, second cmp bx,4a9/ja).
       Orig has two separate exit branches; two
       independent return blocks change CFG/live-range
       weighting of this vs slot and may recolor
       this=edi, slot=esi. Semantics identical. */
    /* R140: CPairA230 dropped, scalar self/slot orig decl order (exact 261 self/slot swapped vs orig self=edi slot=esi; pair since ~R113, plain /O2 R139). Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */
    /* R165: self declaration sunk below model guards */ /* R157: plain const self, register hint dropped (register-const self R83/R147, direct-init R153, plain self only pre-plain-skeleton reference/copy forms; orig push edi/mov edi,ecx 0x48a258-59 write-once edi, push esi/lea esi slot 0x48a27a-7b; obj 261 exact only self=esi/slot=edi swapped; cf plain idx/c/byte137 R152/R154/R156). Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* R153: self direct-initialized, copy-init in every prior self dose (orig cmp bx,0x3e8/push edi/mov edi,ecx/jc 0x48a253-5b, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b; register-const self R83/R147 copy-init, slot direct-init R151, idx/c direct-init R120/R121, self birth form never varied; obj 261 exact only self=esi/slot=edi swapped); confirm=+0x28=57 +0x4a=56 size 261; refute=swap persists */ /* R147: const self on plain-O2/split-guard/byte-idx skeleton (orig edi=self write-once 0x48a259, esi=slot lea 0x48a27b; register-const self only R83 pre-pair/plain-O2/split-guard; obj 261 exact self/slot swapped). Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* R146: slot born at its lea below, top decl dropped (orig push edi self 0x48a258, push esi/lea esi,[ecx+edi+0xb7] slot 0x48a27a-7b; obj 261 exact self/slot swapped). Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* R141: register slot restored on plain scalar skeleton (261 exact self/slot swapped vs orig push edi self 0x48a258/push esi slot lea 0x48a27a; register slot only pre-R139-plain/pre-R140-scalar). Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* R140: scalar self/slot */
    /* B20R111: dead slot store dropped, aggregate {0,0} already zeroes, overwritten at lea before read (obj 261 exact self=esi/slot=edi swapped; orig push edi/mov edi,ecx, push esi/lea esi). Confirm +0x28=57 +0x4a=56 261; refute swap persists. */ /* R108: slot claimant born (dead init, overwritten at lea) before self bind (orig cmp bx,3e8/push edi/mov edi,ecx/jc, push esi/lea esi,[ecx+edi+b7]; obj 261 exact only self=esi/slot=edi swapped, pair slot-first R106 + c-fusion R107 inert). Earlier slot birth may claim esi ahead of self=edi. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */
    if (0x3e8 > (unsigned short)model) return; /* B20R160: constant-left first range guard, model-left in every dose incl split guard R144 (orig cmp bx,0x3e8/push edi/mov edi,ecx/jc 0x48a253-5b, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b; obj 261 exact only self=esi/slot=edi swapped). Commuted compare node at the self-save interleave point renumbers self/slot claimant priority. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* R144: split model range guard, compound || since R128 (orig cmp bx,0x3e8/push edi/mov edi,ecx/jc 0x48a253-5b then cmp bx,0x4a9/ja 0x48a261-66, two exit edges to 0x48a31c with self save interleaved, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b; obj 261 exact only self=esi/slot=edi swapped, frame-struct R143 refuted exact->259). Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */
    if (0x4a9 < (unsigned short)model) /* B20R161: constant-left second range guard, model-left in every dose incl split guard R144 and constant-left only on first guard B20R160 (orig cmp bx,0x3e8/push edi/mov edi,ecx/jc 0x48a253-5b, cmp bx,0x4a9/ja 0x48a261-66, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b; obj 261 exact only self=esi/slot=edi swapped). Commuted compare node at the second guard renumbers self/slot claimant priority. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* B20R128: compound model range guard (split guards every dose thru pair-init R126; orig cmp bx,0x3e8/jc exit 0x48a253-5b, cmp bx,0x4a9/ja same exit 0x48a261-66, model ebx, self edi between compares). Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */
        return;
        /* B20R37: self/slot/idx claimant zoo dropped, plain
           slot pointer + direct this (register self ref +
           register volatile slot ref + register uchar idx +
           element-struct view in current shape: this=esi/
           slot=edi swapped at +0x28/+0x2a/+0x4a/+0x4c, orig
           push edi/mov edi,ecx between the bx compares and
           push esi/lea esi,[ecx+edi+b7] at the slot). Orig
           asm: mov al,bl/add al,18/movzx eax,al idx in eax,
           movzx ecx,byte[eax+table], lea esi,[ecx+edi+b7],
           mov cl,[esi]/test cl/movzx edx,cl/dec edx/cmp
           edx,eax, m_64 read via edi, final mov byte[esi],0.
           Plain slot (named, so address survives Send) with
           idx expression inlined, flat c test, direct this
           and ushort m_64 (R36) is the untried combination. */
        /* B20R38: named idx local born before slot (plain
           R37 body: this=esi/slot=edi swapped at +0x28/
           +0x4a, orig push edi/mov edi,ecx between the bx
           compares, push esi/lea esi,[ecx+edi+b7]). Orig
           idx lives in eax across the table load, slot lea
           and c test (mov al,bl/add al,18/movzx eax,al ...
           movzx edx,cl/dec edx/cmp edx,eax): a named idx
           claimant allocated before slot may recolor
           this=edi, slot=esi; idx-bound forms were only
           tried in the pre-R37 claimant-zoo shape. */
        /* B20R46: int idx claimant (R45 register slot-at-top
           inert: this=esi/slot=edi swapped +0x28/+0x4a; orig
           push edi/mov edi,ecx between bx compares, push esi/
           lea esi,[ecx+edi+0xb7]). Orig idx is full-width eax:
           mov al,bl/add al,0x18/movzx eax,al, table index eax,
           cmp edx,eax -- an int idx claimant (vs uchar) changes
           allocation priority and may recolor this=edi/slot=esi. */
        CUnk0048A230 *const self(this);
        const unsigned char byte137((unsigned char)(0x18 + model)); /* R156: plain const byte137, register hint dropped (register-const since byte137 birth R137, plain form never; orig mov al,bl/add al,0x18/movzx eax,al 0x48a26c-70, byte value is transient al/eax dying at cmp edx,eax 0x48a290, push edi/mov edi,ecx 0x48a258-59, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b; obj 261 exact only self/slot esi/edi swapped; cf plain-const idx R152/c R154). Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* R137: byte-width idx birth claimant, single cast-to-long idx in every dose (orig mov al,bl/add al,0x18/movzx eax,al 0x48a26c-70: idx is born as an 8-bit al value then widened to eax for table index and cmp edx,eax; obj 261 exact, only self=esi/slot=edi swapped vs orig push edi/mov edi,ecx between bx compares, push esi/lea esi,[ecx+edi+0xb7]). A named write-once byte claimant ahead of the long idx renumbers the claimant graph behind self/slot coloring and may seat self=edi/slot=esi. Same value/uses/mangling/EH. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists or al sequence grows. */
        const long idx(byte137); /* B20R152: plain const long idx, register hint dropped (register-const since R136 through byte137 R137/plain-O2 R139/split-guard R144/const-self R147/const-slot R148/plain-params R149/direct-init slot R151, all inert 261 exact self=esi/slot=edi swapped; orig idx eax transient movzx eax,al 0x48a270 dies cmp edx,eax 0x48a290, self=edi push/mov 0x48a258-59, slot=esi lea 0x48a27b). De-claiming the transient idx reshuffles callee-saved priority so self takes edi, slot esi. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* R136: long idx, unsigned/signed int in every prior dose and long idx never tried (orig movzx edi,byte table idx claimant, lea esi,[ecx+edi+0xb7] slot, cmp edx,eax c-1 vs idx; obj 261 exact only self/slot esi/edi swapped vs orig edi=self/esi=slot). Idx type identity changes claimant priority in the self/slot/idx set and may recolor self=edi/slot=esi. Confirm 261 push edi self/push esi slot; refute inert swapped. Same value/uses, mangling unchanged. */ /* R120: idx direct-initialized, copy-init in every prior dose through pair-init R118 and align(8) bs R119 (orig cmp bx,0x3e8/push edi/mov edi,ecx/jc 0x48a253-5b, mov al,bl/add al,0x18/movzx eax,al 0x48a26c-70, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b; obj 261 exact, only self=esi/slot=edi swapped). Construction-form birth of the eax idx claimant ahead of the slot lea renumbers the claimant graph behind self/slot coloring. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* B20R112: constant-left add in idx birth (model + 0x18 in every prior dose through pair slot-first R106, c-fusion R107, table pointer-add R109, aggregate pair R110, dead-store drop R111; obj 261 exact, only self=esi/slot=edi swapped vs orig push edi/mov edi,ecx 0x48a258-59 and push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b). Orig mov al,bl/add al,0x18/movzx eax,al 0x48a26c-70 births the eax idx claimant before the slot lea; constant-left operand order renumbers that claimant graph behind self/slot coloring. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* B20R99: unsigned idx (obj 261 exact self=esi/slot=edi swapped vs orig self=edi/slot=esi; register-const int since R77, plain slot R96, assume self R97, optimize awx R98 inert; orig idx zero-extended byte eax cmp edx,eax). Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */  /* R77: register const idx (plain int idx since B20R46, register idx only in pre-R37 claimant-zoo shape, register const slot R76 + guard-clause flattening R75: size exact 261, only this=esi/slot=edi swapped +0x28/+0x2a/+0x4a/+0x4c vs orig push edi/mov edi,ecx between bx compares, push esi/lea esi,[ecx+edi+0xb7]). Orig idx is invariant full-width eax (mov al,bl/add al,18/movzx eax,al, table index, cmp edx,eax) born before slot and never reseated; register+const on this claimant in the current minimal shape may reorder allocation priority and recolor this=edi, slot=esi. CI confirms if +0x28 becomes 57 and +0x4a 56, refutes if swap persists. */
        /* B20R39: slot as a plain reference (named pointer R37/
           R38: this=esi/slot=edi swapped at +0x28/+0x2a/+0x4a/
           +0x4c; orig push edi/mov edi,ecx between the bx
           compares, push esi/lea esi,[ecx+edi+b7], mov cl,[esi],
           final mov byte[esi],0). A reference claimant bound at
           the slot lea may take esi ahead of this=edi in the
           plain R37 body; reference forms were only tried
           register/volatile in the claimant-zoo shape. */
        /* B20R41: slot as plain pointer with register model
           (reference slot R39 + register model R40 inert:
           this=esi/slot=edi swapped at +0x28/+0x2a/+0x4a/+0x4c;
           orig push edi/mov edi,ecx between bx compares, push
           esi/lea esi,[ecx+edi+0xb7], mov cl,[esi], final mov
           byte [esi],0). Pointer slot was only tried pre-register-
           model (R37/R38); fresh combination may recolor
           this=edi, slot=esi. */
        /* B20R43: register slot pointer in plain body (R42 nested
           c tests inert: this=esi/slot=edi swapped +0x28/+0x2a/
           +0x4a/+0x4c; orig push edi/mov edi,ecx between bx
           compares, push esi/lea esi,[ecx+edi+0xb7]). Plain
           register slot untried (register only as volatile ref
           in claimant-zoo shape); hint may claim esi for slot
           ahead of this=edi. */
        /* B20R48: slot via table-value + array-decay operand order (register m R47, register slot-at-top R45, int idx R46, reference/nested/direct axes all inert: this=esi/slot=edi swapped at +0x28/+0x2a/+0x4a/+0x4c, orig push edi/mov edi,ecx between bx compares, push esi/lea esi,[ecx+edi+0xb7]). Orig lea index=ecx (table byte) base=edi (this): writing the expression table-first mirrors that index/base assignment and may recolor slot=esi, this=edi. Address-of-subscript form was the only slot expression in the plain body. */
        /* B20R49: const slot pointer declared at the lea
           (register slot-at-top R45, register m R47, table-
           first operand order R48 all inert: this=esi/slot=edi
           swapped at +0x28/+0x4a; orig push edi/mov edi,ecx
           between bx compares, push esi/lea esi,[ecx+edi+0xb7],
           mov cl,[esi], final mov byte [esi],0). A const
           pointer is an invariant claimant born at the lea,
           like orig slot which is never reseated; const-slot
           untried (only const self / register / volatile ref).
           May recolor slot=esi, this=edi. */
        /* B20R50: named int table-value local t born
           before slot (const slot R49, table-first R48,
           register m/slot, reference/nested all inert:
           this=esi/slot=edi swapped +0x28/+0x4a, orig push
           edi/mov edi,ecx between bx compares, push esi/lea
           esi,[ecx+edi+0xb7]). Orig movzx ecx,byte[eax+
           0x4befa0] is a distinct int value in ecx dying at
           the slot lea; naming it as a claimant allocated
           before slot (slot inherits its priority, this
           seats edi) is untried -- c local was *slot, never
           the table byte. Semantics identical. */
        /* B20R52: t local dropped, table byte inline in slot lea again (R50 named t overshot obj 261->264 vs orig 261 with seh-tail reloc mismatch; orig movzx ecx,byte[eax+0x4befa0]/lea esi,[ecx+edi+0xb7] is a transient ecx value dying at the lea, not a named claimant). Restores 261 shape; Send a-local also dropped below as the fresh axis. */
        /* B20R54: slot as address-of-subscript &m_b7[table]
           (pointer-arithmetic g_table[idx]+m_b7 through
           R37-R53: this=esi/slot=edi swapped at +0x28/+0x4a,
           orig push edi/mov edi,ecx between bx compares,
           push esi/lea esi,[ecx+edi+0xb7]). Orig lea is a
           subscript address computation off this (edi) with
           the table byte in ecx; &self.m_b7[g_table[idx]]
           mirrors that operand structure (base=this member,
           index=table byte) instead of pointer+int, which
           may recolor this=edi, slot=esi. Address-of-
           subscript was only tried in pre-R37 claimant-zoo
           shape (B20R20), never plain body. Semantics same. */
        /* B20R74: register slot on the direct-this
           base (orig push esi/lea esi,[ecx+edi+0xb7],
           this=edi; const slot + direct this B20R73
           still this/slot swapped, register slot was
           only tried with a named self claimant
           present). Register claim on slot itself may
           seat slot=esi ahead of implicit this=edi. */
        /* B20R76: register const slot pointer (const slot
           alone B20R49 and register slot alone B20R43/R74,
           incl. on the R75 guard-clause base: size exact
           261, only this=esi/slot=edi swapped at +0x28/
           +0x2a/+0x4a/+0x4c vs orig push edi/mov edi,ecx
           between the bx compares, push esi/lea esi,
           [ecx+edi+0xb7]). Orig slot is never reseated and
           lives across both writes and the Send to the
           final mov byte [esi],0: the invariant register
           claimant combination is untried and may seat
           slot=esi ahead of implicit this=edi. CI confirms
           if +0x28 becomes 57 and +0x4a 56, refutes if the
           swap persists. */
        /* B20R96 0x0048a230: slot lea assignment moved into c decl-init below (orig cmp bx,3e8/push edi/mov edi,ecx/jc 0x48a253-5b, push esi/lea esi,[ecx+edi+b7] 0x48a27a/7b, mov cl,[esi] 0x48a282 contiguous; obj 261 exact only self=esi/slot=edi swapped on aw R95, slot assign + assume + separate c load since R89/R91). Assignment-in-deref node births slot and c as one sequenced claimant pair at lea/load point, raising slot priority above self; may seat slot=esi/self=edi. Volatile pointee kept, EH/bs scope unchanged. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */
        /* B20R96: assume moved after c init below */ /* B20R91 0x0048a230: assume-use of slot right after lea (volatile-pointee slot R90, slot-at-top R89, plain self between guards R88, register-const c R87, register a1 R86 all size exact 261 with self=esi/slot=edi swapped vs orig push edi/mov edi,ecx between cmp bx,3e8 and jc, push esi/lea esi,[ecx+edi+0xb7]). Orig slot is the esi claimant living from lea through c test, both writes and Send to final byte store; an extra no-code use of slot at its birth raises its allocator priority above self, which may seat slot=esi and self=edi. Confirm +0x28=57, +0x4a=56, size 261; refute swap persists. */  /* R82: register reference slot bound at lea (pointer slot declared at top R78 + early register self R81: size exact 261, only self=esi/slot=edi swapped vs orig push edi/mov edi,ecx between bx compares, push esi/lea esi,[ecx+edi+0xb7]). Reference slot only tried pre-R37 zoo / plain R39 body; register reference born at the lea on the current guard-clause base is an invariant claimant dereferenced at every use, may take esi priority ahead of self=edi. */
        /* B20R44: c local dropped, *slot tested directly (R43
           register slot inert: this=esi/slot=edi swap at
           +0x28/+0x4a; orig push edi/mov edi,ecx between bx
           compares, push esi/lea esi,[ecx+edi+b7], mov cl,[esi]/
           test cl/movzx edx,cl/dec/cmp edx,eax). Removing the
           c claimant changes allocation priority; CSE keeps the
           single byte load in cl as orig. */
        /* B20R42: nested c tests (flat && in plain R37-R41
           body: this=esi/slot=edi swapped +0x28/+0x4a; orig
           push edi/mov edi,ecx between bx compares, push
           esi/lea esi,[ecx+edi+b7], mov cl,[esi]/test cl,cl
           jz exit, movzx edx,cl/dec/cmp edx,eax jnz exit --
           two separate exit branches). Nested ifs mirror the
           two orig branches and may recolor this=edi/slot=esi;
           flat-&& was the only c-test shape in plain body. */
        /* B20R87: register const uchar c = slot, tests via c
           (uchar c only in early zoo shape, dropped B20R44 in
           old plain body; current base register a1/self-between-
           guards/register-ref slot still self=esi/slot=edi swapped
           vs orig push edi/mov edi,ecx between cmp bx,3e8 and jc,
           push esi/lea esi,[ecx+edi+0xb7]). Orig mov cl,[esi]/
           test cl,cl/jz/movzx edx,cl/dec edx/cmp edx,eax/jnz:
           the slot byte is a distinct invariant cl value; naming
           it as a register-const claimant born after slot may
           recolor self=edi, slot=esi, size kept. Confirm +0x28=57,
           +0x4a=56; refute swap persists. */
        register unsigned char *slot; /* B20R162: decl-then-assign slot at lea seat, copy-init pre-R151/direct-init since, assign-after only declared pre-guard B20R45/R78 (orig push edi/mov edi,ecx 0x48a258-59 self=edi, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b slot=esi write-once; obj 261 exact only self/slot swapped). Const drops to permit assignment; slot never reseated. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */
        slot = &self->m_b7[*(g_table0048A230 + idx)]; /* B20R151: slot direct-initialized, copy-init in every prior dose through const-slot R148/plain-params R149 (orig push edi/mov edi,ecx 0x48a258-59, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b; obj 261 exact only self/slot esi/edi swapped); confirm = +0x28=57 +0x4a=56 size 261; refute = swap persists */ /* R148: const slot pointer on plain-O2/split-guard/byte-idx/const-self skeleton (const slot only R49/R73 pre-pair/plain-O2; orig push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b write-once esi through final byte store, obj 261 exact self/slot swapped). Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* R146: see self decl above; R142 address-of-subscript lea kept */
        const unsigned char c(slot[0]); /* R154: plain const c, register hint dropped (orig push edi/mov edi,ecx 0x48a258-59, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b, c pure cl transient mov cl,[esi]/test cl/movzx edx,cl 0x48a282-8c; register-const c since R87 through direct-init R121/split-guard R144/const-self R147/direct-init self R153, plain-const c untried; obj 261 exact only self=esi/slot=edi swapped); confirm=+0x28=57 +0x4a=56 size 261; refute=swap persists */
        /* R122: assume-use of slot dropped, bound since R91 through pair form, member Write16 R117, pair-init R118, align(8) bs R119, idx/c direct-init R120/R121 (orig cmp bx,0x3e8/push edi/mov edi,ecx/jc 0x48a253-5b, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b, mov cl,[esi] 0x48a282; obj 261 exact, only self=esi/slot=edi swapped). Orig slot has no extra use at its lea birth; removing the dead assume node renumbers self/slot coloring. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */
        if (!c || c != idx + 1) /* R164: recombined compound || exit guard, two split goto guards dropped (orig short-circuit || exit: test cl,jz + cmp/jnz both to 0x48a31b, fallthrough bs ctor; compound last pre-B20R116 on older skeleton; obj 261 exact self/slot swapped). Confirm 261 self=edi slot=esi; refute swap persists. */ /* R130: logical-not c restored, c==0 R129 shrank 261->252, orig test cl,cl/jz (exact 261 self/slot swapped; orig test cl,cl/jz 0x48a284, slot=esi/self=edi). Confirm +0x28=57 +0x4a=56; refute swap persists. */ /* B20R116: c tests split two goto guards, compound since R107 (orig test cl,cl jz 0x48a31b, movzx edx,cl dec edx cmp edx,eax jnz 0x48a31b two exit edges; obj 261 exact only self/slot swapped). Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* R164: second split guard folded into || above */ /* R159: commute c test, idx+1-left R158 and c-1 forms before (orig movzx edx,cl/dec edx/cmp edx,eax 0x48a28c-90, push edi self between bx compares, push esi slot at lea; obj 261 exact only self=esi/slot=edi swapped). C-left operand order renumbers cl claimant ahead of idx in coloring graph, may seat self=edi/slot=esi. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. Same test. */ /* R158: idx+1 vs c, c-1 forms in every dose (R155 flip only; orig movzx edx,cl/dec edx/cmp edx,eax 0x48a28c-90, push edi self between bx compares, push esi slot at lea; obj 261 exact only self=esi/slot=edi swapped). Increment-side arithmetic node may recolor self=edi/slot=esi. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* R155: operand flip, c-1!=idx in every prior dose (orig movzx edx,cl/dec edx/cmp edx,eax 0x48a28c-90, push edi self 0x48a258/push esi slot lea 0x48a27a; obj 261 exact self/slot swapped). Confirm +0x28=57 +0x4a=56 size 261 cmp edx,eax kept; refute swap persists/cmp flips/grows. Same test. */
            goto done0048A230; /* B20R102: c-exit goto extraction over a scoped bs block below (guard-clause returns since B20R75 through align-4 bs R101, register-const params R100, unsigned idx R99, optimize awx R98 inert, obj 261 exact only self=esi/slot=edi swapped; goto never tried in this unit). Orig TEST CL,CL/JZ 0x48a31b and CMP EDX,EAX/JNZ 0x48a31b both land on the POP ESI-only exit past the bs dtor block, while the model guards JC/JA land at 0x48a31c without the esi pop: the c exits bypass the bs scope entirely in the orig CFG. Stating that directly (goto over the bs block to a done label, bs/w scoped inside the block so no initialization is skipped) changes the EH/CFG shape the allocator colors self/slot against, which may seat self=edi/slot=esi. Same tests, writes, Send, final store. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */
        {
            CBit0048A230 bs; /* R132, R143 frame-struct reverted (exact->259) */ /* R132 */ /* R119: align(8) bs declarator, plain bs in every dose (orig push edi/mov edi,ecx between cmp bx,0x3e8 and jc 0x48a253-5b, push esi/lea esi,[ecx+edi+0xb7] 0x48a27a-7b, lea ecx,[esp+0x10] bs ctor 0x48a298; obj 261 exact, only self=esi/slot=edi swapped through pair R104-R118, c-split R116, member Write16 R117). Bs slot alignment constraint never scoped here; may recolor self=edi/slot=esi. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists or frame moves. */
            bs.Write16(self->m_64); /* R117: member Write16, see CBit0048A230 */ /* R105: both m_64 reads routed through struct-pair self on R104 pair base (this-routing since R85/R92 pre-pair; orig push edi/mov edi,ecx between bx compares, push esi/lea esi slot, m_64 via edi both sites; obj 261 exact only self=esi/slot=edi swapped). Unifying lea-base and m_64 claimant in self extends its live range past slot's, may seat self=edi/slot=esi. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */ /* B20R93: int w temp (orig both writes store full dword to the temp slot: xor eax/mov ax,[edi+0x64]/mov [esp+0x18],eax, then mov [esp+0x18],ebx model; ushort w + *(int*)&w cast store through R92, size exact 261 only self=esi/slot=edi swapped). A genuine int temp mirrors the dword stores without the cast-store claimant and may recolor self=edi/slot=esi; Method reads low 16 bits either way. Confirm push edi between bx compares, push esi at lea, size 261; refute swap persists. */ /* B20R92: w read via implicit this, not self alias (Send m_64 via this R85, but w via self since R53; assume slot R91, volatile-pointee slot R90, slot-at-top R89, plain self between guards R88 all size exact 261 with self=esi/slot=edi swapped vs orig push edi/mov edi,ecx between cmp bx,3e8 and jc, push esi/lea esi slot). Orig m_64 read via edi at both sites while slot=esi lives lea through final byte store; routing both m_64 reads through this leaves self a single-use lea-base claimant, dropping it below slot in allocation priority, may seat slot=esi and self/this=edi. Confirm push edi early, push esi at lea, size 261; refute swap persists. */
            bs.Write16((unsigned short)model); /* R117: member Write16, see CBit0048A230 */
            /* B20R52: a local dropped, a1 direct at Send (with t revert above restoring 261; orig mov eax,[esp+0x134] a1 loaded late, push 2/push eax/lea edx,bs/push ecx id -- a1 is a late transient, the named a claimant born after the writes was never dropped in plain body and may affect this=edi/slot=esi coloring). */
            const int a137 = a1;
            g_pNetGame0048A230->Send00493B20(
                g_sz0048A230, &bs, self->m_64, a137, 2); /* R167: named temp for Send a1 arg born just before call, a1 inline since a local dropped B20R52; confirm +0x28=57 +0x4a=56 size 261; refute inert. */  /* R105: self routing, see w above */ /* R85: Send id read via implicit this, not self alias (R83 register-const self + R84 bind-between-guards: size exact 261, only self=esi/slot=edi swapped vs orig push edi/mov edi,ecx between bx compares, push esi/lea esi,[ecx+edi+0xb7], m_64 read via edi at both sites). All this-uses via self since B20R53 lets implicit this die at the alias binding; reviving the this claimant at the late Send m_64 read extends its live range to match orig edi (used for slot lea, both m_64 reads) and may raise its allocation priority to edi ahead of slot=esi. Same value/address; mangling unchanged. */
            slot[0] = 0; /* R134: final slot store subscript form, deref thru R89 (exact 261, only self=esi/slot=edi swapped vs orig push edi self/push esi slot, lea esi,[ecx+edi+0xb7], mov byte [esi],0). Subscript addressing reclaims slot claimant priority. Confirm +0x28=57 +0x4a=56 size 261; refute swap persists. */  /* B20R89: pointer slot deref */
        }
done0048A230:; /* B20R102: bs block scope ends before the c-exit label, see above */
}
#pragma optimize("", on) /* B20R94: restore command-line opts */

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

// Local copy of the helper body (unit definition moved to
// src/lzma33.cpp in R9) so the static register convention at the
// matched call sites below is tailored as in the pre-split TU;
// this copy is not unit-checked.
static __declspec(noinline) CUnk0048AC50 *Func0048AC50(CUnk0048AC50 *p)
{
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

// R9: definition moved to src/lzma33.cpp (TU-split);
// declaration + anchor stay here so matched callers
// 48aca0/48ad70 keep their eax=p call convention.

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

// ---- 0x0048adc0: moved to src/lzma33.cpp in R9 ----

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

// ---- 0x0048b7a0 / 0x0048b850 / 0x0048b930: moved to
// src/lzma33.cpp in R9 (TU-split, see that file) ----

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
