// Link-only definitions (not units, never byte-compared).
// Symbols the reconstructions declare but no TU defines because
// orig inlined them or they are static in their home TU.
// Bodies follow orig asm / upstream behaviour; see
// docs/matching-notes.md link trial v7.
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void *operator new(unsigned int size);
void operator delete(void *p);

// ---- trivial element ctors: orig 0x45b730 is mov eax,ecx / ret ----
struct CElem0045B730 { int m_0; int m_4; CElem0045B730(); };
CElem0045B730::CElem0045B730() {}
struct CElem0045C990 { int m_0; CElem0045C990(); ~CElem0045C990(); };
CElem0045C990::CElem0045C990() {}
CElem0045C990::~CElem0045C990() {}
struct CElem0045CA80 { int m_0; CElem0045CA80(); };
CElem0045CA80::CElem0045CA80() {}

// ---- DS_Queue<void*> ctor/dtor (upstream DS_Queue.h) ----
struct CQueue0045D840 {
    void **m_0;
    unsigned int m_4, m_8, m_c;
    CQueue0045D840();
    ~CQueue0045D840();
};
CQueue0045D840::CQueue0045D840()
{
    m_c = 16;
    m_0 = new void *[m_c];
    m_4 = 0;
    m_8 = 0;
}
CQueue0045D840::~CQueue0045D840()
{
    if (m_c > 0)
        delete[] m_0;
}

// ---- RemoteSystemStruct ctor/dtor: caller (0x459b40 Startup)
// zero/initialises fields after array-new; orig ctor/dtor are
// inlined member construction of the ReliabilityLayer etc.,
// which the reconstruction's other TUs model separately.
// Zero the block so no field starts as heap garbage.
struct CRemote00459B40 {
    char _pad[0xcb8];
    CRemote00459B40();
    ~CRemote00459B40();
};
CRemote00459B40::CRemote00459B40() { memset(this, 0, sizeof(*this)); }
CRemote00459B40::~CRemote00459B40() {}

// ---- sqlite randomByte (0x412c40, static in sqlite3.c):
// same shared PRNG via exported sqlite3_randomness ----
extern "C" void sqlite3_randomness(int n, void *buf);
unsigned char Helper00412DE1()
{
    unsigned char b;
    sqlite3_randomness(1, &b);
    return b;
}

// ---- register-arg thunks (eax = this in orig) ----
__declspec(naked) void Target_0040A330()
{
    __asm { inc word ptr [eax + 0x16] }
    __asm { ret }
}
__declspec(naked) void Target_0040A5F0()
{
    __asm { movsx eax, word ptr [eax + 0x16] }
    __asm { ret }
}

// ---- reverse string in place (0x4039b0) ----
void Helper004039B0_37A(char *s, int n)
{
    int i = 0;
    n--;
    while (i < n) {
        char t = s[i];
        s[i] = s[n];
        s[n] = t;
        i++;
        n--;
    }
}

// ---- sqlite3Dequote (0x4083a0) ----
void Helper004083A0(void *p)
{
    char *z = (char *)p;
    char quote;
    int i, j;
    if (z == 0)
        return;
    quote = z[0];
    switch (quote) {
    case '\'': break;
    case '"': break;
    case '`': break;
    case '[': quote = ']'; break;
    default: return;
    }
    for (i = 1, j = 0; z[i]; i++) {
        if (z[i] == quote) {
            if (z[i + 1] == quote) {
                z[j++] = quote;
                i++;
            } else {
                break;
            }
        } else {
            z[j++] = z[i];
        }
    }
    z[j] = 0;
}

// Dummy-caller helper (sqlite pager dummies in smallfuncs20,
// sole callers are dummy reconstructions, real pager is in
// sqlite3.c): fail closed with null.
void *Helper004047D0() { return 0; }

// ---- LZMA match-finder table entries (smallfuncs13 table):
// orig bodies at 0x48a830 / 0x48a840 / 0x48acf0, declared
// void() by the table TU, real args on stack.
__declspec(naked) void Helper0048A830()
{
    __asm { mov eax, dword ptr [esp + 4] }
    __asm { mov eax, dword ptr [eax] }
    __asm { ret }
}
__declspec(naked) void Helper0048A840()
{
    __asm { mov ecx, dword ptr [esp + 4] }
    __asm { mov eax, dword ptr [ecx + 0xc] }
    __asm { sub eax, dword ptr [ecx + 4] }
    __asm { ret }
}
struct CUnk0048ACA0;
void Func0048ACA0(CUnk0048ACA0 *p, int v);
__declspec(naked) void Helper0048ACF0()
{
    __asm { mov eax, dword ptr [esp + 4] }
    __asm { push 1 }
    __asm { push eax }
    __asm { call Func0048ACA0 }
    __asm { add esp, 8 }
    __asm { ret }
}

// ---- inlined base/exception/string dtors (EH funclet callees;
// member cleanup is modelled by the caller reconstructions) ----
struct CBase0044EA80 { ~CBase0044EA80(); };
CBase0044EA80::~CBase0044EA80() {}
struct CBase00463450 { ~CBase00463450(); };
CBase00463450::~CBase00463450() {}
struct CElem0045EEE0 { ~CElem0045EEE0(); };
CElem0045EEE0::~CElem0045EEE0() {}
struct CStr00481450 { ~CStr00481450(); };
CStr00481450::~CStr00481450() {}
struct CUnk0044EC30 { virtual ~CUnk0044EC30(); };
CUnk0044EC30::~CUnk0044EC30() {}
struct CUnk0046A000 { virtual ~CUnk0046A000(); };
CUnk0046A000::~CUnk0046A000() {}
struct CUnk004A23C0 { virtual ~CUnk004A23C0(); };
CUnk004A23C0::~CUnk004A23C0() {}
struct CUnk004A23D1 { virtual ~CUnk004A23D1(); };
CUnk004A23D1::~CUnk004A23D1() {}
struct CExcBase19 { virtual ~CExcBase19(); };
CExcBase19::~CExcBase19() {}
struct CExcBaseC41 { virtual ~CExcBaseC41(); };
CExcBaseC41::~CExcBaseC41() {}
struct CLengthC41 { virtual ~CLengthC41(); };
CLengthC41::~CLengthC41() {}
struct CLogicC41 { virtual ~CLogicC41(); };
CLogicC41::~CLogicC41() {}
struct COutOfRangeC41 { virtual ~COutOfRangeC41(); };
COutOfRangeC41::~COutOfRangeC41() {}

// _Tree node ctor temp (split19a): fields set by caller copy.
struct CObj004910C0 {
    char _pad[0x30];
    CObj004910C0(int a, int b, int c, int d, int e);
};
CObj004910C0::CObj004910C0(int, int, int, int, int) {}

// ---- ServerExceptionHandler (0x468200) ----
struct _EXCEPTION_POINTERS;
struct CExcPtrs { void *m_0; void *m_4; };
extern void *g_004F72F4;
void Func004680F0(char *path);
long __stdcall ServerExceptionHandler(_EXCEPTION_POINTERS *p)
{
    g_004F72F4 = ((CExcPtrs *)p)->m_4;
    Func004680F0((char *)"crashinfo.txt");
    return 1;
}

// ---- sqlite wal checkpoint gate (0x43a580) ----
void Func00407D90();
void Func00407DA0();
extern "C" int sqlite3_wal_checkpoint(void *db, const char *zDb);
static void Helper0043A580Impl(void *db, const char *zDb, int a, int b)
{
    if (b >= a)
        return;
    Func00407D90();
    sqlite3_wal_checkpoint(db, zDb);
    Func00407DA0();
}
__declspec(naked) void Helper0043A580()
{
    __asm { jmp Helper0043A580Impl }
}

// ---- Bt2 match-finder Skip (0x48b710, upstream LzFind.c
// with orig CMatchFinder offsets) ----
struct CMfLink {
    unsigned char *m_0;   // buffer
    unsigned int m_4;     // pos
    unsigned int m_8;     // posLimit
    unsigned int m_c;     // streamPos
    unsigned int m_10;    // lenLimit
    unsigned int m_14;    // cyclicBufferPos
    unsigned int m_18;    // cyclicBufferSize
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int *m_24;   // hash
    unsigned int *m_28;   // son
    unsigned int m_2c;    // hashMask
    unsigned int m_30;    // cutValue
};
struct CUnk0048B160 { char _pad[1]; };
struct CUnk0048AD70 { char _pad[1]; };
void Func0048B160(CUnk0048B160 *p);
void Func0048AD70(CUnk0048AD70 *p);
extern "C" void SkipMatchesSpec(unsigned int lenLimit, unsigned int curMatch,
    unsigned int pos, const unsigned char *cur, unsigned int *son,
    unsigned int cyclicBufferPos, unsigned int cyclicBufferSize,
    unsigned int cutValue);
static void Helper0048B710Impl(CMfLink *p, unsigned int num)
{
    do {
        unsigned int lenLimit = p->m_10;
        if (lenLimit < 2) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
            unsigned int hashValue =
                (unsigned int)p->m_0[0] | ((unsigned int)p->m_0[1] << 8);
            unsigned int curMatch = p->m_24[hashValue];
            p->m_24[hashValue] = p->m_4;
            SkipMatchesSpec(lenLimit, curMatch, p->m_4, p->m_0, p->m_28,
                            p->m_14, p->m_18, p->m_30);
            p->m_14++;
            p->m_0++;
            p->m_4++;
            if (p->m_4 == p->m_8)
                Func0048AD70((CUnk0048AD70 *)p);
        }
    } while (--num != 0);
}

__declspec(naked) void Helper0048B710()
{
    __asm { jmp Helper0048B710Impl }
}

// Dummy/anchor callees (documented in their TUs).
void Helper0048AD70Clobber() {}
void LzmaLiteralPriceAnchor() {}

// ---- CNetGame::RemoveBan (0x494180): RakNet RemoveFromBanList
// (vtable +0xf4 on this+0x40) + rewrite samp.ban without the ip ----
struct CNetGame {
    char _pad[0x40];
    void *m_40;
    void RemoveBan(const char *ip);
};
void CNetGame::RemoveBan(const char *ip)
{
    void *peer = m_40;
    __asm {
        mov ecx, peer
        mov eax, dword ptr [ecx]
        push ip
        call dword ptr [eax + 0xf4]
    }
    FILE *in = fopen("samp.ban", "r");
    FILE *out = fopen("samp.ban.temp", "w");
    if (!in || !out)
        return;
    char line[0x100];
    while (fgets(line, 0x100, in)) {
        char copy[0x100];
        strcpy(copy, line);
        char *tok = strtok(copy, " \t");
        if (!tok || strcmp(ip, tok) != 0)
            fprintf(out, "%s", line);
    }
    fclose(in);
    fclose(out);
    remove("samp.ban");
    rename("samp.ban.temp", "samp.ban");
}

// ---- LZMA match-finder helpers (static in home TUs) ----
// SkipMatchesSpec: upstream LzFind.c verbatim logic.
extern "C" void SkipMatchesSpec(unsigned int lenLimit, unsigned int curMatch,
    unsigned int pos, const unsigned char *cur, unsigned int *son,
    unsigned int cyclicBufferPos, unsigned int cyclicBufferSize,
    unsigned int cutValue)
{
    unsigned int *ptr0 = son + (cyclicBufferPos << 1) + 1;
    unsigned int *ptr1 = son + (cyclicBufferPos << 1);
    unsigned int len0 = 0, len1 = 0;
    for (;;) {
        unsigned int delta = pos - curMatch;
        if (cutValue-- == 0 || delta >= cyclicBufferSize) {
            *ptr0 = *ptr1 = 0;
            return;
        }
        {
            unsigned int *pair = son + ((cyclicBufferPos - delta +
                ((delta > cyclicBufferPos) ? cyclicBufferSize : 0)) << 1);
            const unsigned char *pb = cur - delta;
            unsigned int len = (len0 < len1 ? len0 : len1);
            if (pb[len] == cur[len]) {
                while (++len != lenLimit)
                    if (pb[len] != cur[len])
                        break;
                if (len == lenLimit) {
                    *ptr1 = pair[0];
                    *ptr0 = pair[1];
                    return;
                }
            }
            if (pb[len] < cur[len]) {
                *ptr1 = curMatch;
                ptr1 = pair + 1;
                curMatch = *ptr1;
                len1 = len;
            } else {
                *ptr0 = curMatch;
                ptr0 = pair;
                curMatch = *ptr0;
                len0 = len;
            }
        }
    }
}

// CheckLimits (0x48ad70) + MovePos (0x48b160), orig offsets.
// Normalize/CheckAndMoveAndRead/SetLimits inlined from upstream
// with orig field offsets (historySize 0x50, hash count 0x460,
// keepSizeAfter 0x44, streamEnd 0x1c, matchMaxLen 0x20).
struct CUnk0048A950 { char _pad[1]; };
struct CUnk0048A920 { char _pad[1]; };
bool Check0048A950(CUnk0048A950 *p);
void Move0048A920(CUnk0048A920 *p);
// ReadBlock (0x48a870), body from smallfuncs33 reconstruction.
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
};
void Func0048A870(CUnk0048A870 *s)
{
    if (s->m_1c)
        return;
    if (s->m_5c)
        return;
    if (s->m_1f) {
        unsigned int n = s->m_4 - s->m_c - 1;
        if (n > s->m_4c)
            n = s->m_4c;
        s->m_4c -= n;
        s->m_c += n;
        if (!s->m_4c)
            s->m_1c = 1;
        return;
    }
    for (;;) {
        unsigned int buf = s->m_0 - s->m_4 + s->m_c;
        unsigned int size = s->m_3c - buf + s->m_34;
        if (!size)
            return;
        s->m_5c = s->m_38->m_read(s->m_38, (void *)buf, &size);
        if (s->m_5c)
            return;
        if (!size) {
            s->m_1c = 1;
            return;
        }
        s->m_c += size;
        if (s->m_c - s->m_4 > s->m_44)
            return;
    }
}

static unsigned int &MfField(void *p, int off)
{
    return *(unsigned int *)((char *)p + off);
}
void Func0048AD70(CUnk0048AD70 *p)
{
    if (MfField(p, 4) == 0xffffffffu) {
        unsigned int sub = (MfField(p, 4) - MfField(p, 0x50) - 1) & 0xfffffc00u;
        unsigned int *hash = (unsigned int *)MfField(p, 0x24);
        unsigned int n = MfField(p, 0x460);
        for (unsigned int i = 0; i < n; i++)
            hash[i] = hash[i] <= sub ? 0 : hash[i] - sub;
        // ReduceOffsets: pos/streamPos/buffer adjust (0x48a850 shape)
        MfField(p, 8) -= sub;
        MfField(p, 4) -= sub;
        MfField(p, 0xc) -= sub;
    }
    if (!*(unsigned char *)((char *)p + 0x1c) &&
        MfField(p, 0x44) == MfField(p, 0xc) - MfField(p, 4)) {
        if (Check0048A950((CUnk0048A950 *)p))
            Move0048A920((CUnk0048A920 *)p);
        Func0048A870((CUnk0048A870 *)p);
    }
    if (MfField(p, 0x14) == MfField(p, 0x18))
        MfField(p, 0x14) = 0;
    // SetLimits (0x48ac50)
    unsigned int limit = 0xffffffffu - MfField(p, 4);
    unsigned int limit2 = MfField(p, 0x18) - MfField(p, 0x14);
    if (limit2 < limit)
        limit = limit2;
    unsigned int avail = MfField(p, 0xc) - MfField(p, 4);
    limit2 = avail;
    if (limit2 <= MfField(p, 0x44)) {
        if (limit2 > 0)
            limit2 = 1;
    } else {
        limit2 -= MfField(p, 0x44);
    }
    if (limit2 < limit)
        limit = limit2;
    unsigned int lenLimit = avail;
    if (lenLimit > MfField(p, 0x20))
        lenLimit = MfField(p, 0x20);
    MfField(p, 0x10) = lenLimit;
    MfField(p, 8) = MfField(p, 4) + limit;
}
void Func0048B160(CUnk0048B160 *p)
{
    MfField(p, 0x14)++;
    MfField(p, 0)++;
    if (++MfField(p, 4) == MfField(p, 8))
        Func0048AD70((CUnk0048AD70 *)p);
}

// ---- SQLite 37D wrappers: invented register-arg declarations
// forwarding to the real cdecl sqlite3_* definitions ----
struct CParse37D { char _pad[1]; };
struct CExpr37D { char _pad[1]; };
struct CDb37D { char _pad[1]; };
struct CFuncDef37D { char _pad[1]; };
struct CNameCtx37D { char _pad[1]; };
struct CWalker37D { char _pad[1]; };
struct CSelect37D { char _pad[1]; };
extern "C" {
void sqlite3MemSetDefault(void);
void sqlite3PCacheSetDefault(void);
void sqlite3VdbeResolveLabel(void *v, int label);
void sqlite3VdbeJumpHere(void *v, int addr);
int sqlite3WalkSelect(void *walker, void *select);
void sqlite3ExprIfFalse(void *parse, void *expr, int dest, int jumpIfNull);
void sqlite3ExprCodeIN(void *parse, void *expr, int destIfFalse, int destIfNull);
void *sqlite3FindFunction(void *db, const char *z, int nId, int nArg,
                          int enc, int a);
int sqlite3Strlen30(const char *z);
int lookupNameExport(void *parse, const char *zDb, const char *zTab,
               const char *zCol, void *nc, void *expr);
}
void MemSetDefault37D() { sqlite3MemSetDefault(); }
void PCacheSetDefault37D() { sqlite3PCacheSetDefault(); }
void __fastcall VdbeResolveLabel37D(void *v, int label)
{
    sqlite3VdbeResolveLabel(v, label);
}
struct CVdbe37D { void JumpHere(int addr); };
void CVdbe37D::JumpHere(int addr) { sqlite3VdbeJumpHere(this, addr); }
int WalkSelect37D(CWalker37D *walker, CSelect37D *p)
{
    return sqlite3WalkSelect(walker, p);
}
void ExprIfFalse37D(CParse37D *parse, CExpr37D *expr, int dest, int jumpIfNull)
{
    sqlite3ExprIfFalse(parse, expr, dest, jumpIfNull);
}
void ExprCodeIN37D(CParse37D *parse, CExpr37D *expr, int destIfFalse,
                   int destIfNull)
{
    sqlite3ExprCodeIN(parse, expr, destIfFalse, destIfNull);
}
CFuncDef37D *FindFunction37D(CDb37D *db, const char *z, int nId, int nArg,
                             int enc, int a)
{
    return (CFuncDef37D *)sqlite3FindFunction(db, z, nId, nArg, enc, a);
}
int __fastcall Strlen3037D(const char *z) { return sqlite3Strlen30(z); }
int LookupName37D(CParse37D *parse, const char *zDb, const char *zTable,
                  const char *zColumn, CNameCtx37D *nc, CExpr37D *expr)
{
    return lookupNameExport(parse, zDb, zTable, zColumn, nc, expr);
}

// ---- CRT internals (not pullable from libcmt) ----
extern "C" void abort(void);
extern "C" void exit(int code);
extern "C" void _exit(int code);
extern "C" unsigned long strtoul(const char *s, char **end, int base);
extern "C" long strtol(const char *s, char **end, int base);

// __report_gsfailure: fail closed.
void Helper004A9F0C() { abort(); }
// Dummy clobber callee (documented in smallfuncs23).
void Helper004A1D7AClobber(char *) {}
// _strtoxl: flag 1 = unsigned (strtoul caller), else signed.
unsigned long Helper004A2037(const char *s, char **end, int base, int flag)
{
    if (flag)
        return strtoul(s, end, base);
    return (unsigned long)strtol(s, end, base);
}
// _doexit(code, quick, retcaller): public CRT exit paths.
void Helper004A288F(int code, int quick, int)
{
    if (quick)
        _exit(code);
    exit(code);
}
// __tzset_lk: set timezone globals from the OS timezone.
// (Full TZ-env parsing of the orig is not reproduced; the
// server does not set TZ, so OS zone is the orig result.)
extern "C" long _timezone;
extern "C" int _daylight;
extern "C" char *_tzname[2];
struct CTimeZoneInfo {
    long bias;
    unsigned short stdName[32];
    unsigned short stdDate[8];
    long stdBias;
    unsigned short dstName[32];
    unsigned short dstDate[8];
    long dstBias;
};
extern "C" __declspec(dllimport) unsigned long __stdcall
    GetTimeZoneInformation(CTimeZoneInfo *info);
static char g_tzStd[64];
static char g_tzDst[64];
static void WideToAscii(char *dst, const unsigned short *src)
{
    int i;
    for (i = 0; i < 63 && src[i]; i++)
        dst[i] = (char)src[i];
    dst[i] = 0;
}
void Helper004A8CFC()
{
    CTimeZoneInfo info;
    unsigned long r = GetTimeZoneInformation(&info);
    _timezone = info.bias * 60;
    _daylight = (r == 2) ? 1 : 0;
    WideToAscii(g_tzStd, info.stdName);
    WideToAscii(g_tzDst, info.dstName);
    _tzname[0] = g_tzStd;
    _tzname[1] = g_tzDst;
}
// ___updatetlocinfo_lk: return the current locale info block.
// Callers only pass the pointer through; use a zeroed block
// with C-locale defaults filled by setlocale query name.
extern "C" char *setlocale(int category, const char *locale);
void *Helper004A5648()
{
    static char block[0x200];
    static int init = 0;
    if (!init) {
        memset(block, 0, sizeof(block));
        init = 1;
    }
    (void)setlocale(0, 0);
    return block;
}
// _fpreset tail (0x4a8a3e): restore x87 control word from stack.
__declspec(naked) void Helper004A8A3E()
{
    __asm { cmp word ptr [esp], 0x27f }
    __asm { je done4a8a3e }
    __asm { fldcw word ptr [esp] }
    __asm { done4a8a3e: }
    __asm { pop edx }
    __asm { ret }
}
__declspec(naked) void Helper004A8A3E44C()
{
    __asm { cmp word ptr [esp], 0x27f }
    __asm { je done4a8a3e44c }
    __asm { fldcw word ptr [esp] }
    __asm { done4a8a3e44c: }
    __asm { pop edx }
    __asm { ret }
}
// _siglookup (0x4afce8): 12-byte entries, sig at +4, count global.
extern int g_004EC844;
int *__fastcall Helper004AFCE844D(int *table, int sig)
{
    int *p = table;
    int *end = table + g_004EC844 * 3;
    while (p < end && p[1] != sig)
        p += 3;
    if (p >= end || p[1] != sig)
        return 0;
    return p;
}

// ---- BitStream aligned bytes (upstream RakNet logic) ----
struct CBit0045BFB0 {
    int m_0; int m_4; int m_8; unsigned char *m_c;
    unsigned char ReadAligned(char *data, int bytes);
};
struct CBit0045BE90 {
    int m_0; int m_4; int m_8; unsigned char *m_c;
    void WriteAligned(char *data, int bytes);
};
unsigned char CBit0045BFB0::ReadAligned(char *data, int bytes)
{
    if (bytes <= 0)
        return 0;
    if (m_8 & 7)
        m_8 += 8 - (m_8 & 7);
    if (m_0 - m_8 < (bytes << 3))
        return 0;
    memcpy(data, m_c + (m_8 >> 3), bytes);
    m_8 += bytes << 3;
    return 1;
}
void CBit0045BE90::WriteAligned(char *data, int bytes)
{
    if (bytes <= 0)
        return;
    if (m_0 & 7)
        m_0 += 8 - (m_0 & 7);
    int need = m_0 + (bytes << 3);
    if (need > m_4) {
        int cap = m_4 ? m_4 : 256;
        while (cap < need)
            cap *= 2;
        unsigned char *nb = new unsigned char[(cap + 7) >> 3];
        if (m_c) {
            memcpy(nb, m_c, (m_0 + 7) >> 3);
            delete[] m_c;
        }
        m_c = nb;
        m_4 = cap;
    }
    memcpy(m_c + (m_0 >> 3), data, bytes);
    m_0 = need;
}

// ---- OrderedList Size / Remove (DS_List layout) ----
struct CSubMap0045ECC0 {
    void *m_0; unsigned int m_4; unsigned int m_8; int m_c;
    unsigned int Size();
};
unsigned int CSubMap0045ECC0::Size() { return m_4; }
struct CMap0045EEE0 {
    void **m_0; unsigned int m_4; unsigned int m_8;
    void Remove(unsigned int i);
};
void CMap0045EEE0::Remove(unsigned int i)
{
    if (i >= m_4)
        return;
    for (unsigned int j = i; j + 1 < m_4; j++)
        m_0[j] = m_0[j + 1];
    m_4--;
}

// sqlite heightOfSelect takes its Select* in eax (static
// register convention); the reconstruction calls it as a
// thiscall method.  Bridge ecx -> eax.

struct CUnk0040E470 {
    int m_0;
    void Method();
};
void CUnk0040E470::Method()
{
    // Reconstruction caller has no Select* (dummy shape);
    // orig heightOfSelect(0, &m_0) is a no-op, m_0 stays 0.
    (void)m_0;
}

// Anchor dummy (sqlite37b): sole caller is the matched-unit
// anchor for 0x419820; no real object exists.  Fail closed.
void *Helper00419820_op_37B() { return 0; }

// ---- __expandtime (0x4a2ab6): code in al, out in ecx,
// count in ebx (caller declaration: fastcall out/count).
// Format one %code via public strftime, copy respecting
// *count (orig decrements count per char, returns 0 when
// the expansion does not fit).  Locale names come from
// the C locale instead of the timinfo block.
struct CTm44D { int m_0, m_4, m_8, m_c, m_10, m_14, m_18, m_1c, m_20; };
struct CTimInfo44D { char _pad[0x98]; const char *m_98, *m_9c, *m_a0, *m_a4, *m_a8; int m_ac, m_b0; };
extern "C" unsigned int strftime(char *s, unsigned int n,
                                 const char *fmt, const void *tm);
static int ExpandTimeImpl(char **out, unsigned int *count, int code,
                          CTm44D *tm)
{
    char fmt[3];
    char buf[256];
    fmt[0] = '%'; fmt[1] = (char)code; fmt[2] = 0;
    unsigned int len = strftime(buf, sizeof(buf), fmt, tm);
    if (len == 0 && code != '%')
        return 0;
    if (len >= *count)
        return 0;
    memcpy(*out, buf, len);
    *out += len;
    *count -= len;
    return 1;
}
__declspec(naked) int __fastcall Helper004A2AB644D(
    char **out, unsigned int *count, void *loc, CTm44D *tm,
    CTimInfo44D *tim, int flag)
{
    __asm { movzx eax, al }
    __asm { push dword ptr [esp + 8] }
    __asm { push eax }
    __asm { push edx }
    __asm { push ecx }
    __asm { call ExpandTimeImpl }
    __asm { add esp, 16 }
    __asm { ret 16 }
}

// ---- sqlite selectAddSubqueryTypeInfo callback (0x432620) ----
extern "C" int selectAddSubqueryTypeInfoExport(void *pWalker, void *pSelect);
__declspec(naked) void Helper00432620()
{
    __asm { jmp selectAddSubqueryTypeInfoExport }
}
