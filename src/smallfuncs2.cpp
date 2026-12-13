// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 2. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against asm/text/func_XXXXXXXX.s in CI
// before it is recorded in config/matched.txt.
#include <string.h>

// ---- pool getters: void *Get(WORD id) with bounds check ----

// 0x00463d80
struct CUnk00463D80 {
    char _pad[0x25d84];
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk00463D80::Get(unsigned short id)
{
    if (id >= 1000) {
        return 0;
    }
    return m_pp[id];
}

// 0x00463da0
struct CUnk00463DA0 {
    char _pad[0x24de4];
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk00463DA0::Get(unsigned short id)
{
    if (id >= 1000) {
        return 0;
    }
    return m_pp[id];
}

// 0x00463dc0
struct CUnk00463DC0 {
    char _pad[0x2014];
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk00463DC0::Get(unsigned short id)
{
    if (id >= 2000) {
        return 0;
    }
    return m_pp[id];
}

// 0x00467470
struct CUnk00467470 {
    char _pad[0x3f54];
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk00467470::Get(unsigned short id)
{
    if (id >= 2000) {
        return 0;
    }
    return m_pp[id];
}

// 0x0046fda0
struct CUnk0046FDA0 {
    char _pad[0x1394];
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk0046FDA0::Get(unsigned short id)
{
    if (id >= 1000) {
        return 0;
    }
    return m_pp[id];
}

// 0x0046fe10
struct CUnk0046FE10 {
    char _pad[0x1f40];
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk0046FE10::Get(unsigned short id)
{
    if (id >= 1000) {
        return 0;
    }
    return m_pp[id];
}

// 0x00484490
#pragma pack(push, 1)
struct CUnk00484490 {
    char _pad[0x2f61];
    void *m_pp[1];
    void *Get(int id);
};
#pragma pack(pop)

void *CUnk00484490::Get(int id)
{
    if (id < 0 || id >= 10) {
        return 0;
    }
    return m_pp[id];
}

// ---- scalar deleting destructors (compiler generated) ----

// 0x0044ee60
struct CUnk0044EE60 {
    virtual ~CUnk0044EE60();
};

__declspec(noinline) CUnk0044EE60::~CUnk0044EE60() {}

// 0x0044eea0
struct CUnk0044EEA0 {
    virtual ~CUnk0044EEA0();
};

__declspec(noinline) CUnk0044EEA0::~CUnk0044EEA0() {}

// 0x00459b20
struct CUnk00459B20 {
    virtual ~CUnk00459B20();
};

__declspec(noinline) CUnk00459B20::~CUnk00459B20() {}

// 0x0045aaf0
struct CUnk0045AAF0 {
    virtual ~CUnk0045AAF0();
};

__declspec(noinline) CUnk0045AAF0::~CUnk0045AAF0() {}

// 0x00462960
struct CUnk00462960 {
    virtual ~CUnk00462960();
};

__declspec(noinline) CUnk00462960::~CUnk00462960() {}

// 0x0046a060
struct CUnk0046A060 {
    virtual ~CUnk0046A060();
};

__declspec(noinline) CUnk0046A060::~CUnk0046A060() {}

// 0x0049afe0
struct CUnk0049AFE0 {
    virtual ~CUnk0049AFE0();
};

__declspec(noinline) CUnk0049AFE0::~CUnk0049AFE0() {}

// ---- stdcall range wrappers: Other(a + N, a, b + N, b, c) ----

// 0x0049bef0
extern void __stdcall Other0049BCA0(int, int, int, int, int);

void __stdcall Wrap0049BEF0(int a, int b, int c)
{
    Other0049BCA0(a + 0x10, a, b + 0x10, b, c);
}

// 0x0049bf10
extern void __stdcall Other0049BA40(int, int, int, int, int);

void __stdcall Wrap0049BF10(int a, int b, int c)
{
    Other0049BA40(a + 0xc, a, b + 0xc, b, c);
}

// 0x0049c3e0
extern void __stdcall Other0049BF30(int, int, int, int, int);

void __stdcall Wrap0049C3E0(int a, int b, int c)
{
    Other0049BF30(a + 0x1c, a, b + 0x1c, b, c);
}

// 0x0049c400
extern void __stdcall Other0049C1B0(int, int, int, int, int);

void __stdcall Wrap0049C400(int a, int b, int c)
{
    Other0049C1B0(a + 0x18, a, b + 0x18, b, c);
}

// 0x0049c6d0
extern void __stdcall Other0049C420(int, int, int, int, int);

void __stdcall Wrap0049C6D0(int a, int b, int c)
{
    Other0049C420(a + 0x34, a, b + 0x34, b, c);
}

// 0x0049c9d0
extern void __stdcall Other0049C6F0(int, int, int, int, int);

void __stdcall Wrap0049C9D0(int a, int b, int c)
{
    Other0049C6F0(a + 0x64, a, b + 0x64, b, c);
}

// ---- misc ----

// 0x004501f0
#pragma pack(push, 1)
struct CId004501F0 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CUnk004501F0 {
    char _pad[0x234];
    CId004501F0 m_id;
    CId004501F0 Get();
};

CId004501F0 CUnk004501F0::Get()
{
    return m_id;
}

// 0x00460a40
extern void __fastcall Delete0045DD40(void *p);

struct CUnk00460A40 {
    void Dtor00460910(int flag);
    void Destroy(unsigned char bDelete);
};

void CUnk00460A40::Destroy(unsigned char bDelete)
{
    Dtor00460910(1);
    if (bDelete) {
        Delete0045DD40(this);
    }
}

// 0x0048f280
struct CUnk0048F280 {
    char _pad[0xbc];
    int m_bc;
    int m_c0;
    int m_c4;
    void Set(int a, int b, int c);
};

void CUnk0048F280::Set(int a, int b, int c)
{
    m_bc = a;
    m_c0 = b;
    m_c4 = c;
}

// 0x00482160
struct CUnk00482160 {
    void **m_pp;
    unsigned int m_count;
    void Helper00481910();
    unsigned char Remove(unsigned int id);
};

unsigned char CUnk00482160::Remove(unsigned int id)
{
    if (id >= m_count) {
        return 0;
    }
    m_pp[id] = 0;
    Helper00481910();
    return 1;
}

// 0x00450960
struct CUnk00450960 {
    int *m_p;
    unsigned int m_count;
    int Find(int v);
};

int CUnk00450960::Find(int v)
{
    for (unsigned int i = 0; i < m_count; i++) {
        if (m_p[i] == v) {
            return i;
        }
    }
    return -1;
}

// 0x0045c8f0
extern int Fail004A12F1(int code);

struct CUnk0045C8F0 {
    char _pad[0x4];
    int *m_p;
    // B18R7: volatile member (reference alias R6, pointer
    // deref R5, comma R4, cast-this R3, subscript forms
    // R2/R9 all dec eax + store, 33/32; volatile count
    // LOCAL round 5 overshot 39).  A volatile member
    // makes the trailing decrement an addressed RMW
    // (orig dec dword [ecx+8]) while a plain local copy
    // keeps count in eax for the test and the scaled
    // load mov eax,[edx+eax*4-4].
    /* B19R3: volatile dropped with the upstream
       form below (volatile member forced reload
       traffic under s-off, obj 36 vs orig 32). */
    unsigned int m_count;
    int Pop();
};

// B18R10: revert R9 volatile-cast decrement (regressed
// 36/32) to the R8 explicit store, under optimize("s",on)
// scoped to Pop only: orig dec dword [ecx+8] (3 B) is the
// size-optimal form vs dec eax + store (4 B, obj 33/32);
// favor-size should pick the in-memory dec.
// B19R1: optimize("s") dropped (obj 31 vs orig 32
// under s-on through R14: /Os pop-ecx call cleanup
// saves 2 against orig add esp,4, so even the dec
// dword [ecx+8] tail lands at 30-31; trailing
// prefix --m_count with count/result locals was
// only ever tried under s-on, pre-s forms were
// subscript/comma/cast/reference shapes at 33).
// B19R2: dose response -- s-off overshot to 36
// vs orig 32 (volatile trailing decrement reload
// traffic, prefix diff at +0x1c), so optimize("s")
// restored (31 base, dec dword [ecx+8] tail,
// pop ecx cleanup) and the decrement respelled
// through a non-volatile cast-this subscript:
// dec eax + store is +1 against the in-memory
// dec, landing size-exact at 32 with the cleanup
// and tail forms as the remaining byte diffs.
// Cast-this was only tried pre-s-on (B18R3, 33).
// B19R3: B19R2 cast-this under s-on still emitted
// dec dword [ecx+8] (obj 30 vs orig 32): the -2
// is exactly pop ecx cleanup vs orig add esp,4.
// Combine the untried set: optimize("s") OFF
// (add esp,4 cleanup), non-volatile m_count (no
// reload traffic, the s-off 36 cause), upstream
// return m_p[--m_count] with the guard on the
// member directly (no count/result locals; that
// form was only tried under s-on, obj 30).  Count
// CSEs in EAX for test + scaled load, result
// occupies EAX, decrement sinks as dec [ecx+8].
// Predict 32 size-exact.
int CUnk0045C8F0::Pop()
{
    // Orig: count in EAX, jnz to the success tail after
    // the fail block, m_p in EDX, mov eax,[edx+eax*4-4],
    // then dec dword [ecx+8] in memory.  R5 volatile
    // count overshot (39 vs 32: reload + dec/store via
    // EDX); R4 decremented before the load and became
    // lea+store (35).  Loading the result first, with
    // EAX then occupied by it, leaves the in-memory dec
    // as the natural form for the trailing m_count--.
    // Round 7 p-first declaration and round 8 compound
    // m_count -= 1 both put count in EDX / m_p in EAX with
    // dec+store via EDX (33 vs 32).  Orig: mov eax,[ecx+8] /
    // test eax / mov edx,[ecx+4] / mov eax,[edx+eax*4-4] /
    // dec dword [ecx+8].  Round 9: pre-decrement inside the
    // return subscript -- the decremented count is the
    // index value itself, so EAX claims count/result, EDX
    // takes m_p, and the store-back can sink past the load
    // as the in-memory dec.
    // Batch 18: load result first, volatile in-memory
    // decrement after (orig MOV EAX,[ECX+8] / MOV
    // EDX,[ECX+4] / MOV EAX,[EDX+EAX*4-4] / DEC [ECX+8];
    // pre-decrement subscript obj did DEC EAX + store).
    // B18R2: post-decrement in the subscript itself
    // (orig MOV EAX,[ECX+8] / MOV EDX,[ECX+4] / MOV
    // EAX,[EDX+EAX*4-4] / DEC [ECX+8]; R1 volatile
    // dec-after-load and R9 pre-decrement both missed).
    // B18R3: decrement through a cast this-pointer after
    // the result load (obj 33 vs orig 32: DEC EAX + store
    // back).  An RMW spelled through ((unsigned int*)this)[2]
    // is a memory operation the allocator cannot fold into
    // the count register, so it should emit DEC [ECX+8]
    // with result in EAX and m_p in EDX.
    // B18R6: count bound as a reference alias (pointer
    // deref R5, comma R4, cast-this R3, subscript forms
    // R2/R9 all dec eax + store, 33/32).  Decrementing
    // through the reference is an addressed RMW the
    // allocator cannot fold into the count/result
    // register, so it should emit orig dec dword
    // [ecx+8] after mov eax,[edx+eax*4-4].
    // B18R11: upstream form under optimize("s",on)
    // (explicit store R10/R8 31/32, one byte short;
    // pre-decrement subscript pre-s was dec eax +
    // store, 33/32).  Favor-size should pick orig
    // mov eax,[ecx+8] / mov edx,[ecx+4] / mov
    // eax,[edx+eax*4-4] / dec dword [ecx+8] for the
    // --m_count index, with no count local.
    // B18R12: explicit count/result form under the
    // retained optimize("s",on) (upstream --m_count
    // R11 overshot the other way, 30/32; explicit
    // store R8/R10 was 31/32 but never under s-on).
    // Count in eax for the test and the scaled load,
    // result occupying eax afterwards, leaves the
    // count-1 store as orig dec dword [ecx+8].
    // B19R3: upstream form, s-off + non-volatile
    // member (see pragma comment above Pop).
    if (!m_count)
        return Fail004A12F1(0x154);
    return m_p[--m_count];
    {
        int result = m_p[m_count - 1];
        // B18R13: self-RMW spelling m_count = m_count - 1
        // under the retained optimize("s",on) (explicit
        // count-1 store R12 31/32, upstream --m_count
        // R11 30/32, m_count-- forms pre-s-on dec eax +
        // store 33/32).  Spelled as a read-modify-write
        // of the member itself with result occupying
        // eax, favor-size should pick orig dec dword
        // [ecx+8] after mov eax,[edx+eax*4-4].
        // B18R14: trailing prefix decrement --m_count
        // under the retained optimize("s",on) (self-RMW
        // spelling R13 31/32, explicit count-1 store
        // R12 31/32, upstream subscript --m_count R11
        // 30/32).  With result occupying eax, favor-size
        // should pick orig dec dword [ecx+8] after mov
        // eax,[edx+eax*4-4] for the trailing decrement.
        ((unsigned int *)this)[2]--;
        return result;
    }
    // B18R4: decrement comma-sequenced in the return
    // expression (cast-this RMW R3 still dec eax + store,
    // 33/32).  With result already in eax and this in ecx
    // at the return, the count decrement has no register
    // to fold into and should emit orig dec dword [ecx+8]
    // after mov eax,[edx+eax*4-4].
    // B18R5: pointer-arithmetic deref + plain trailing
    // decrement (comma R4, cast-this R3, subscript forms
    // R2/R9 all dec eax + store, 33/32).  The scaled
    // subscript ties count to the result register; a
    // deref of m_p+m_count-1 frees eax for the result
    // load so m_count-- emits orig dec dword [ecx+8].
    // B18R8: plain member (volatile member R7 regressed
    // 33 -> 36/32) + explicit m_count = count - 1 store
    // after the result load (m_count-- forms all dec
    // eax + store, 33/32).  With result occupying eax,
    // the count-1 store has no register to fold into
    // and should emit orig dec dword [ecx+8].
}

#pragma optimize("", on)

// 0x0046a890
unsigned char Checksum0046A890(unsigned char *p, unsigned int len)
{
    unsigned char c = 0;
    for (unsigned int i = 0; i != len; i++) {
        c ^= p[i] & 0xAA;
    }
    return c;
}

// 0x00468f40
int IsHexDigit00468F40(char c)
{
    return (c >= '0' && c <= '9') || (c >= 'A' && c <= 'F') ||
           (c >= 'a' && c <= 'f');
}

// 0x0049cc30
extern void __stdcall Other0049C9F0(int, int, int, int, int);

void __stdcall Wrap0049CC30(int a, int b, int c)
{
    Other0049C9F0(a + 0xc8, a, b + 0xc8, b, c);
}

// 0x00460910
struct CUnk00460910 {
    char _pad[0x708];
    unsigned char m_b708;
    void Helper0045F4C0();
    void Init(unsigned char b);
};

void CUnk00460910::Init(unsigned char b)
{
    if (b) {
        Helper0045F4C0();
    } else {
        Helper0045F4C0();
        m_b708 = 1;
    }
}

// 0x00465d30
struct CInner00465D30 {
    void Helper004877E0(int v);
};

struct CUnk00465D30 {
    char _pad[0x25d84];
    CInner00465D30 *m_pp[1];
    void Dispatch(unsigned short id, int v);
};

void CUnk00465D30::Dispatch(unsigned short id, int v)
{
    if (id < 1000) {
        CInner00465D30 *p = m_pp[id];
        if (p) {
            p->Helper004877E0(v);
        }
    }
}

// 0x00482540
#pragma pack(push, 1)
struct CUnk00482540 {
    char _pad[0x117];
    void *m_p117;
};
#pragma pack(pop)

extern void __cdecl free(void *p);

void __stdcall Free00482540(CUnk00482540 *p)
{
    if (p->m_p117) {
        free(p->m_p117);
        p->m_p117 = 0;
    }
}

// 0x0045baa0
struct CInner0045BAA0 {
    char _pad[0x4];
    int m_i4;
};

struct CUnk0045BAA0 {
    char _pad[0xcc];
    CInner0045BAA0 *m_pp[1];
};

int __stdcall Check0045BAA0(CUnk0045BAA0 *p, int id)
{
    if (id > 0 && p->m_pp[id]->m_i4 < 0x20) {
        return 1;
    }
    return 0;
}

// 0x00494010
extern void logprintf(const char *szFormat, ...);

struct CInner00494010 {
    int Get0044EF80(int v);
};

struct CUnk00494010 {
    unsigned short m_w0;
    CInner00494010 m_inner;
};

void __stdcall Log00494010(CUnk00494010 *p)
{
    logprintf("%d %d", p->m_w0, p->m_inner.Get0044EF80(1));
}

// 0x0046fc70
extern char g_sz004FB300[];
extern char g_sz004BC2C0[];
extern char *g_table004CEE18[];

__declspec(noinline) char *Helper0046FC50(int i)
{
    if (i >= 0 && i < 0x1a) {
        return g_table004CEE18[i];
    }
    return g_sz004BC2C0;
}

void Log0046FC70(int a, int b, char *c)
{
    if (c) {
        logprintf("%s %s %s", g_sz004FB300, c, Helper0046FC50((int)c));
    }
}

// 0x004676b0
struct CUnk004676B0 {
    char _pad0[0xd4];
    int m_d4[1];
    char _pad1[0x2014 - 0xd8];
    void *m_pp[1];
    void Set(unsigned short id, int v);
};

void CUnk004676B0::Set(unsigned short id, int v)
{
    if (id < 2000 && m_pp[id]) {
        m_d4[id] = v;
    }
}

// 0x00489270
struct CUnk00489270 {
    char _pad[0xbea0];
    void *m_pp[1];
    void *Get(int id);
};

void *CUnk00489270::Get(int id)
{
    if (id >= 0 && id < 800 && m_pp[id]) {
        return (char *)this + id * 0x3d;
    }
    return 0;
}

// 0x0049f130
struct CUnk0049F130 {
    char _pad[0x1dc90];
    void *m_pp[1];
    void *Get(int id);
};

void *CUnk0049F130::Get(int id)
{
    if (id >= 0 && id < 2000 && m_pp[id]) {
        return (char *)this + id * 0x3d;
    }
    return 0;
}

// 0x0044ef20
struct CId0044EF20 {
    unsigned long binaryAddress;
    unsigned short port;
    int Greater(CId0044EF20 *other);
};

int CId0044EF20::Greater(CId0044EF20 *other)
{
    return binaryAddress > other->binaryAddress ||
           (binaryAddress == other->binaryAddress && port > other->port);
}

// 0x0044ef50
struct CId0044EF50 {
    unsigned long binaryAddress;
    unsigned short port;
    int Less(CId0044EF50 *other);
};

int CId0044EF50::Less(CId0044EF50 *other)
{
    return binaryAddress < other->binaryAddress ||
           (binaryAddress == other->binaryAddress && port < other->port);
}

// 0x00468d20
__declspec(noinline) int Helper00468C60(char c)
{
    if (c > '`' && c < '{') {
        return c - 0x20;
    }
    return c;
}

void Transform00468D20(unsigned char *s)
{
    for (; *s; s++) {
        *s = Helper00468C60(*s);
    }
}

// 0x00469110
extern void *fopen(const char *path, const char *mode);
extern int fclose(void *f);

int Exists00469110(char *path)
{
    void *f = fopen(path, "r");
    if (f) {
        fclose(f);
        return 1;
    }
    return 0;
}

// 0x0044e170
extern void __stdcall Helper0044E130(unsigned char c);

void __stdcall ForEach0044E170(unsigned char *p, unsigned int len)
{
    for (unsigned int i = 0; i < len; i++) {
        Helper0044E130(p[i]);
    }
}

// 0x00460b10 (SHA1 context init)
struct CUnk00460B10 {
    char _pad[0x4];
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    void Init();
};

void CUnk00460B10::Init()
{
    m_4 = 0x67452301;
    m_8 = 0xEFCDAB89;
    m_c = 0x98BADCFE;
    m_10 = 0x10325476;
    m_14 = 0xC3D2E1F0;
    m_18 = 0;
    m_1c = 0;
}

// 0x00464510
struct CUnk00464510 {
    void *m_pp[1];
    void Helper00464210(unsigned short id);
    void ProcessAll();
};

void CUnk00464510::ProcessAll()
{
    for (unsigned short i = 0; i < 1024; i++) {
        if (m_pp[i]) {
            Helper00464210(i);
        }
    }
}

// 0x00488070
struct CUnk00488070 {
    char _pad[0x8400];
    void *m_pp[1];
    void Helper00487F60(unsigned short id);
    void ProcessAll();
};

void CUnk00488070::ProcessAll()
{
    for (unsigned short i = 0; i < 1024; i++) {
        if (m_pp[i]) {
            Helper00487F60(i);
        }
    }
}

// 0x004652b0
struct CUnk004652B0 {
    void *m_pp[128];
    void FreeAll();
};

void CUnk004652B0::FreeAll()
{
    void **pp = m_pp;
    for (int i = 128; i != 0; i--) {
        if (*pp) {
            free(*pp);
            *pp = 0;
        }
        pp++;
    }
}

// 0x00450020
struct CUnk00450020 {
    char _pad0[0x10];
    void *m_p10;
    unsigned char m_b14;
};

void __stdcall Destroy00450020(CUnk00450020 *p)
{
    if (p) {
        if (p->m_b14 && p->m_p10) {
            free(p->m_p10);
        }
        free(p);
    }
}

// 0x00462e20
extern int Helper00462DE0(int v, void *p);

struct CUnk00462E20 {
    char _pad0[0x10];
    int m_10;
    unsigned char m_b14;
    int Check(int v);
};

int CUnk00462E20::Check(int v)
{
    return m_b14 && !Helper00462DE0(v, &m_10);
}

// 0x0044fd20
struct CId0044FD20 {
    unsigned char Less(CId0044FD20 *other);
    unsigned char Equal(CId0044FD20 *other);
};

int Compare0044FD20(CId0044FD20 *a, CId0044FD20 *b)
{
    if (a->Less(b)) {
        return -1;
    }
    return !a->Equal(b);
}

// 0x004053a0
extern char g_sz004ED070[];
extern __declspec(dllimport) void __stdcall Import004B202C(char *a, char *b, int c);

char *Get004053A0(char *p)
{
    g_sz004ED070[0] = 0;
    Import004B202C(p, g_sz004ED070, 0x104);
    if (g_sz004ED070[0]) {
        return g_sz004ED070;
    }
    return 0;
}

// 0x0049d870
#pragma pack(push, 1)
struct CUnk0049D870 {
    char _pad[0xe35];
    void *m_pp[16];
    void FreeAll();
};
#pragma pack(pop)

void CUnk0049D870::FreeAll()
{
    void **pp = m_pp;
    for (int i = 16; i != 0; i--) {
        if (*pp) {
            free(*pp);
        }
        *pp = 0;
        pp++;
    }
}

// 0x0044ea40
extern void *__cdecl operator new(unsigned int size);
extern void __cdecl operator delete(void *p);

struct CUnk0044EA40 {
    void *m_p;
    int m_4;
    int m_8;
    int m_c;
    void Reserve(int n);
};

void CUnk0044EA40::Reserve(int n)
{
    operator delete(m_p);
    m_p = operator new(n * 4);
    m_c = n;
    m_4 = 0;
    m_8 = 0;
}

// 0x0045b5b0
struct CUnk0045B5B0 {
    void *m_p;
    int m_4;
    int m_8;
    int m_c;
    void Reserve(int n);
};

void CUnk0045B5B0::Reserve(int n)
{
    operator delete(m_p);
    m_p = operator new(n * 8);
    m_c = n;
    m_4 = 0;
    m_8 = 0;
}

// 0x004879b0
#pragma pack(push, 1)
struct CUnk004879B0 {
    char _pad[0x2f96];
    int m_2f96;
    int m_2f9a;
    int m_2f9e;
    int m_2fa2;
    void Helper00485950(int v);
    void Set(int a, int b, int c, int d);
};
#pragma pack(pop)

void CUnk004879B0::Set(int a, int b, int c, int d)
{
    m_2f96 = a;
    m_2f9a = b;
    m_2f9e = c;
    m_2fa2 = d;
    Helper00485950(1);
}

// 0x0045ae40
extern int g_i004CAC5C;
extern int g_arr004ED7D0[];

void Seed0045AE40(int v)
{
    v |= 1;
    g_i004CAC5C = 0;
    g_arr004ED7D0[0] = v;
    int *p = g_arr004ED7D0 + 1;
    for (int i = 0x26f; i != 0; i--) {
        v *= 0x10DCD;
        *p++ = v;
    }
}

// 0x00467c20
extern unsigned int g_crcTable004CE738[];

unsigned int Crc3200467C20(unsigned int crc, unsigned char *data,
                           unsigned int len)
{
    unsigned char *p = data;
    crc = ~crc;
    while (len--) {
        crc = g_crcTable004CE738[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    }
    return ~crc;
}

// 0x0046fe30
struct CUnk0046FE30 {
    void *m_pp[1];
    void *Get(unsigned short a, unsigned short b);
};

void *CUnk0046FE30::Get(unsigned short a, unsigned short b)
{
    if (b >= 2000 || a >= 1000) {
        return 0;
    }
    return m_pp[(a + 1001) * 2000 + b];
}

// 0x00488de0
#pragma pack(push, 1)
struct CElem00488DE0 {
    char _pad[0x39];
    void *m_p39;
};
#pragma pack(pop)

struct CUnk00488DE0 {
    CElem00488DE0 m_elem[800];
    void *m_pp[800];
    void FreeAll();
};

void CUnk00488DE0::FreeAll()
{
    void **pp = m_pp;
    CElem00488DE0 *pElem = m_elem;
    for (int i = 800; i != 0; i--) {
        if (*pp) {
            if (pElem->m_p39) {
                free(pElem->m_p39);
            }
        }
        *pp = 0;
        pp++;
        pElem++;
    }
}

// 0x0049eca0
#pragma pack(push, 1)
struct CElem0049ECA0 {
    char _pad[0x39];
    void *m_p39;
};
#pragma pack(pop)

struct CUnk0049ECA0 {
    CElem0049ECA0 m_elem[2000];
    void *m_pp[2000];
    void FreeAll();
};

void CUnk0049ECA0::FreeAll()
{
    void **pp = m_pp;
    CElem0049ECA0 *pElem = m_elem;
    for (int i = 2000; i != 0; i--) {
        if (*pp) {
            if (pElem->m_p39) {
                free(pElem->m_p39);
            }
        }
        *pp = 0;
        pp++;
        pElem++;
    }
}

// 0x00497480
extern char *strncpy(char *dst, const char *src, unsigned int n);

#pragma pack(push, 1)
struct CUnk00497480 {
    char m_name[0x105];
    int m_105;
    int m_109;
    CUnk00497480 *Init(char *name);
};
#pragma pack(pop)

CUnk00497480 *CUnk00497480::Init(char *name)
{
    m_105 = 0;
    m_109 = 0;
    memset(m_name, 0, sizeof(m_name));
    strncpy(m_name, name, 0x104);
    return this;
}
