// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 21: unchecked functions in
// 0x00420000-0x0047FFFF (samp-server focus). Class names are
// placeholders encoding the function address; owning modules are not
// identified yet. Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// The 0x420000-0x44CFFF remainder is register-argument LTCG code and
// was skipped; the functions below are the cheapest producible ones
// in 0x44D000-0x47FFFF: tiny setters/ctors/dtors/import wrappers,
// BitStream write/write-compressed, map binary search + ID lookup,
// packet builders, pool clear, file CRC32, and list transfer.
// Pure adjustor thunks (add ecx,N / jmp), jmp-IAT thunks, Catch
// fragments, the adc/sbb bigint helpers at 0x4510C0.. (inline-asm
// shaped), and 0x44E970 (uninitialized ebx = register argument)
// were skipped as not producible from plain VC7.1 C++.
#include <string.h>

extern __declspec(dllimport) void __stdcall Import004B2038(int ms);
extern __declspec(dllimport) void __stdcall Import004B203C(void *p);
extern __declspec(dllimport) void __stdcall Import004B2044(void *p);
extern __declspec(dllimport) void __stdcall Import004B2048(void *p);
extern __declspec(dllimport) void __stdcall Import004B204C(void *p);
extern __declspec(dllimport) char *__stdcall Import004B2258(int addr);
extern void __stdcall Helper0049F18E(void *p);
extern void Helper0044DA30(void);
extern void Helper0044DFF0(void);
extern int Helper00462DE0(int *a, int *b);
extern void *__cdecl operator new(unsigned int size);

// ---- shared shapes ----
#pragma pack(push, 1)
struct CId21 {
    unsigned int m_0;
    unsigned short m_4;
    unsigned char Equal(CId21 *other);
};
#pragma pack(pop)

struct CBit21 {
    int m_0;
    char _pad[0x0c - 0x04];
    unsigned char *m_c;
    char _pad2[0x114 - 0x10];
    CBit21();
    ~CBit21();
    void Write(char *data, int bits, int flag);
    void Method0044DC30(int bits);
    void Method0044DE70();
    void Method0044DE90();
    void Method0044DF40(char *data, int bits, int flag);
    void Method0044E080(unsigned char *data, int bits, unsigned char flag);
};

struct CNet21 {
    void Send00493C10(const char *rpc, CBit21 *bs, int id, int type);
    void SendAll00493960(const char *rpc, CBit21 *bs, int id, int type);
};

extern CNet21 *g_p004FC438;
extern char g_sz004BB250[];
extern char g_sz004B9FC0[];
extern CId21 g_id004CAC3C;

// 0x0044dd10 (setter)
struct CUnk0044DD10 {
    int m_0;
    void Wrap(int v);
};

void CUnk0044DD10::Wrap(int v)
{
    m_0 = v;
}

// 0x0044df40 (BitStream write bits)
void CBit21::Method0044DF40(char *data, int bits, int flag)
{
    if (bits <= 0)
        return;
    Method0044DC30(bits);
    int offset = m_0 & 7;
    unsigned char *input = (unsigned char *)data;
    unsigned char dataByte;
    while (bits > 0) {
        dataByte = *input;
        if (bits < 8 && (unsigned char)flag)
            dataByte <<= 8 - bits;
        if (offset == 0) {
            (m_0 >> 3)[m_c] = dataByte;
        } else {
            m_c[m_0 >> 3] |= dataByte >> offset;
            if (8 - offset < 8 && 8 - offset < bits)
                ((m_0 >> 3) + 1)[m_c] = dataByte << (8 - offset);
        }
        if (bits >= 8)
            m_0 += 8;
        else
            m_0 += bits;
        bits -= 8;
        input++;
    }
}

// 0x0044e070 (two free helpers, tail jump to second)
void Func0044E070()
{
    Helper0044DA30();
    Helper0044DFF0();
}

// 0x0044e080 (BitStream write compressed)
void CBit21::Method0044E080(unsigned char *data, int bits,
                            unsigned char flag)
{
    int i = (bits >> 3) - 1;
    unsigned char byteMatch = flag ? 0 : 0xff;
    for (; i > 0; i--) {
        if (data[i] == byteMatch) {
            Method0044DE90();
        } else {
            Method0044DE70();
            Write((char *)data, (i + 1) * 8, 1);
            return;
        }
    }
    // Orig computes data+i before the flag test and shares
    // both tails (write-1+4bits / write-0+8bits) across the
    // flag branches; goto-shared tails are that shape.
    unsigned char *p = data + i;
    if (flag) {
        if ((p[0] & 0xf0) == 0)
            goto write4;
    } else if ((p[0] & 0xf0) == 0xf0) {
        goto write4;
    }
    Method0044DE70();
    Write((char *)p, 8, 1);
    return;
write4:
    Method0044DE90();
    Write((char *)p, 4, 1);
}

// 0x0044e1a0 (ctor: clear flag at +0x258)
struct CUnk0044E1A0 {
    char _pad[0x258];
    unsigned char m_258;
    CUnk0044E1A0();
};

CUnk0044E1A0::CUnk0044E1A0()
{
    m_258 = 0;
}

// 0x0044e1c0 (ctor: zero first field)
struct CUnk0044E1C0 {
    int m_0;
    CUnk0044E1C0();
};

CUnk0044E1C0::CUnk0044E1C0()
{
    m_0 = 0;
}

// 0x0044ee00 (virtual dtor: vptr store, tail jump to cleanup)
struct CUnk0044EE00 {
    virtual ~CUnk0044EE00();
    void Cleanup() throw();
};

CUnk0044EE00::~CUnk0044EE00()
{
    Cleanup();
}

// 0x00450190 (byte setter at +6)
struct CUnk00450190 {
    char _pad[6];
    unsigned char m_6;
    void Wrap(unsigned char v);
};

void CUnk00450190::Wrap(unsigned char v)
{
    m_6 = v;
}

// 0x00450380 (stdcall wrapper over import, second arg unused)
char *__stdcall Func00450380(int a, int b)
{
    return Import004B2258(a);
}

// 0x00452300 (binary search over 12-byte elements, ID key)
struct CElem00452300 {
    CId21 m_0;
    char _pad[2];
    int m_8;
};

extern int Helper0044FD20(CId21 *key, CElem00452300 *elem);

struct CUnk00452300 {
    CElem00452300 *m_0;
    int m_4;
    int Wrap(CId21 *key, bool *found);
    CElem00452300 *Get(int idx);
};

__declspec(noinline) int CUnk00452300::Wrap(CId21 *key, bool *found)
{
    if (!m_4) {
        *found = false;
        return 0;
    }
    int hi = m_4 - 1;
    int mid = m_4 / 2;
    int lo = 0;
    int r = Helper0044FD20(key, &m_0[mid]);
    for (;;) {
        if (r == 0) {
            *found = true;
            return mid;
        }
        if (r < 0)
            hi = mid - 1;
        else
            lo = mid + 1;
        mid = (hi - lo) / 2 + lo;
        if (lo > hi)
            break;
        r = Helper0044FD20(key, &m_0[mid]);
    }
    *found = false;
    return lo;
}

// B19R4: shaped dummy Get body for the 0x4538a0
// caller below (obj 165 vs orig 161 in every
// sub-object form R9-R14+B19R1-R3: member/ref/
// pointer/register/base/forceinline-member/cast
// all recomputed lea ecx,[esi+0x340] for Get, +4
// over orig add esi,0x340 once / mov ecx,esi for
// both calls.  Get was declaration-only; a real
// noinline body mirroring the callee steers caller
// register allocation per the shaped-dummy lever,
// and this is dead on the flag branch once the
// sub-object address exists.  New symbol
// ?Get@CUnk00452300@@QAEPAUCElem00452300@@H@Z is
// not in units.csv; Wrap 0x452300 above untouched).
__declspec(noinline) CElem00452300 *CUnk00452300::Get(int idx)
{
    return &m_0[idx];
}

// 0x004538a0 (ID lookup: binary search or linear scan)
#pragma pack(push, 1)
struct CElem004538A0 {
    unsigned char m_0;
    CId21 m_1;
};
#pragma pack(pop)

struct CBig004538A0 {
    CElem004538A0 m_0;
    char _pad[0xcb8 - 7];
};

// B18R12: sub-object as a second base class at
// +0x340 (obj 165 vs orig 161; orig add esi,0x340
// once, mov ecx,esi for both Wrap and Get.  Member,
// reference, pointer and register-pointer forms
// R9-R11 all recomputed lea ecx,[esi+0x340] for
// Get, +4; a base-subobject this-adjustment is a
// value the front end caches across both base
// method calls, destroying this as in orig).
struct CHead004538A0 {
    char _pad[8];
    // B18R8: volatile count (obj 165 vs orig 161;
    // orig cmp word ptr [esi+8],bx / jbe entry, loop
    // bottom movzx edx,word ptr [esi+8] / inc ebx /
    // add edi,0xcb8 / cmp ebx,edx / jc -- the count
    // is re-read from memory on both tests, never
    // cached.  The plain field let the for form cache
    // it in a register, costing the extra movs).
    // B19R7: plain again as part of the full upstream
    // mirror in Wrap below (RakPeer::maximumNumberOfPeers
    // is a plain unsigned short; the bottom reload is
    // forced by the opaque Equal call aliasing this,
    // and plain was only ever measured in the old
    // goto/offset scan shapes, never in the upstream
    // indexed-for shape).  CHead004538A0 sole user is
    // this Wrap (grep-verified).
    unsigned short m_8;
    char _pad2[0x33c - 0x0a];
    CBig004538A0 *m_33c;
};

struct CUnk004538A0 : CHead004538A0, CUnk00452300 {
    int Wrap(CId21 id, unsigned char flag);
};

int CUnk004538A0::Wrap(CId21 id, unsigned char flag)
{
    // Batch 17 r6: nested form with one shared return -1
    // (orig jne to shared -1, this=ESI, offset=EDI, i=EBX;
    // r5 flat form duplicated the -1 tail, colored this=EDI
    // and pushed ESI before the flag test, 174 vs 161).
    // B18R3: explicit shared fail label for both top
    // -1 returns (orig jne to the shared or eax,-1 /
    // pop esi / ret 0xc after Equal, je to the same
    // tail when flag clears after Wrap, scan keeps its
    // own -1 tail after pop edi/ebx; B18R2 nested form
    // obj 168 vs orig 161 = one duplicated 7-byte -1
    // tail). Scan body unchanged.
    // B19R5: genuine if/else nesting instead of
    // goto scan/fail (obj 165 vs orig 161; R4 shaped
    // dummy Get inert).  CI hex: obj lays the scan
    // block first (fallthrough after the flag test)
    // and the flag block last, with a 7-byte align
    // pad at the scan head and i/offset in edi/ebx;
    // orig lays flag first, shared -1, then scan
    // with a 2-byte pad and i/offset in ebx/edi.
    // The goto form lets VC pick that layout; the
    // if/else form should lay the flag arm
    // fallthrough and the scan arm out of line,
    // shrinking the pad toward orig.  Scan keeps
    // its own -1, the outer return is the shared
    // fail tail.
    // B19R6: goto shared-fail restored (R5 if/else
    // regressed 165 -> 167: duplicated 7-byte -1 tail;
    // cast form already gives add esi,0x340 once /
    // mov ecx,esi for both calls in CI hex) PLUS new
    // scan shape below.  Orig scan entry: push ebx /
    // xor ebx / cmp word [esi+8],bx / ja enter /
    // push edi / xor edi / mov edi,edi pad, base in
    // EDX with lea eax,[edx+edi]; obj for-form pushed
    // edi up front, cmp/jbe exit, lea ecx pad, base
    // EAX with add eax,edi.  A pre-test do-while with
    // offset declared inside the test and a named
    // base local reloaded per iteration is the untried
    // shape for that entry/base allocation; expected
    // -4..-6 from the 165 goto baseline toward 161.
    // B19R7: full upstream mirror -- this is RakPeer::
    // GetIndexFromPlayerID(playerId, calledFromNetworkThread)
    // (src/raknet/Source/RakPeer.cpp:2557, mirror only,
    // raknet tree not edited): int i declared at the top,
    // genuine if/else, separate bool objectExists local
    // (orig lea eax,[esp+0x10] reuses the dead flag slot
    // for it -- the (bool *)&flag cast forms R9-R14+
    // B19R1-R6 never let the allocator do that itself),
    // unsigned index, and the indexed for scan
    // remoteSystemList[i].isActive && .playerId == playerId
    // over the plain maximumNumberOfPeers (see m_8 note).
    // R5 if/else alone regressed 165 -> 167 (duplicated
    // -1 tail) but kept the cast/offset/volatile shapes;
    // the complete upstream combination is untested.
    // Expected: objectExists slot reuse + indexed scan
    // strength-reducing to orig edx=m_33c / edi offset /
    // ebx i with cmp word[esi+8],bx entry and movzx
    // bottom reload, -4 from 165 toward orig 161, with
    // the flag-fail -1 cross-jumping to the early -1
    // tail as in orig (scan exit keeps its own -1
    // after pop edi/ebx).
    // B19R8: explicit else return -1, the one upstream
    // line R7's mirror omitted (RakPeer.cpp:2572-2573
    // else return -1; then final return -1).  R7 obj
    // reached orig size 161 but first diff +0x13:
    // obj 74 07 83 c8 (je over an inline early -1
    // tail) vs orig 75 36 8a 44 (jnz to the shared
    // -1 tail at +0x4b, flag test fallthrough).
    // With only two return -1 sites the early one
    // stayed inline; the third site (objectExists
    // else) gives the cross-jumper the shared tail
    // all three orig sites use (early jnz +0x36,
    // objectExists jz to same tail, scan keeps its
    // own after pop edi/ebx).  Expected: same 161,
    // layout flips to orig from +0x13.
    // B19R9: i unsigned (R8 obj exact size 161, sole
    // non-reloc diff +0x8e: orig 72 jb vs obj 7c jl
    // after cmp ebx,edx / movzx edx,word [esi+8] --
    // bottom loop test is unsigned in orig, signed
    // in obj because int i vs unsigned short m_8
    // promotes m_8 to int.  Unsigned i makes the
    // comparison unsigned; entry cmp word[esi+8],bx
    // / ja already matches, return i and m_33c[i]
    // indexing unchanged.  Expected: same 161, the
    // one byte flips 7c -> 72; CI decides).
    unsigned int i = 0;
    if (id.Equal(&g_id004CAC3C))
        return -1;
    if (flag) {
        bool objectExists;
        unsigned int index;
        index = ((CUnk00452300 *)((char *)this + 0x340))
            ->Wrap(&id, &objectExists);
        if (objectExists)
            return ((CUnk00452300 *)((char *)this + 0x340))
                ->Get(index)->m_8;
        else
            return -1;
    } else {
        for (i = 0; i < m_8; i++)
            if (m_33c[i].m_0.m_0 && m_33c[i].m_0.m_1.Equal(&id))
                return i;
    }
    return -1;
}

// 0x00455190 (is byte at +4 zero)
struct CUnk00455190 {
    char _pad[4];
    volatile bool m_4;
    bool Wrap();
};

bool CUnk00455190::Wrap()
{
    return m_4 == 0;
}

// 0x0045ae30 (cdecl wrapper over import)
void Func0045AE30(int ms)
{
    Import004B2038(ms);
}

// 0x0045b1c0 (dword setter at +0x30)
struct CUnk0045B1C0 {
    char _pad[0x30];
    int m_30;
    void Wrap(int v);
};

void CUnk0045B1C0::Wrap(int v)
{
    m_30 = v;
}

// 0x0045b2f0 (address of int element)
struct CUnk0045B2F0 {
    int *m_0;
    int *Wrap(int i);
};

int *CUnk0045B2F0::Wrap(int i)
{
    return &m_0[i];
}

// 0x0045b3b0 (is pointer at +0x10 null)
struct CUnk0045B3B0 {
    char _pad[0x10];
    void *volatile m_10;
    bool Wrap();
};

bool CUnk0045B3B0::Wrap()
{
    return m_10 == 0;
}

// 0x0045b660 (ctor: zero three fields, order 4/8/0)
struct CUnk0045B660 {
    int m_0;
    int m_4;
    int m_8;
    CUnk0045B660();
};

CUnk0045B660::CUnk0045B660()
{
    m_4 = 0;
    m_8 = 0;
    m_0 = 0;
}

// 0x0045bb00 (move last element of second list to head of first)
struct CNodeA0045BB00 {
    char _pad[4];
    int m_4;
    unsigned short m_8[1];
    char _pad2[0x48 - 0x0a];
    int m_48[1];
};

struct CNodeC0045BB00 {
    char _pad[4];
    int m_4;
    unsigned short m_6[1];
    char _pad2[0x44 - 0x08];
    int m_44[1];
};

struct CPool21 {
    char _pad[8];
    unsigned short m_8[1];
};

void __stdcall Func0045BB00(CPool21 *pool, int idx, unsigned short *out)
{
    CNodeA0045BB00 *a =
        *(CNodeA0045BB00 **)((char *)pool + idx * 4 + 0xd4);
    CNodeC0045BB00 *c =
        *(CNodeC0045BB00 **)((char *)pool + idx * 4 + 0xd0);
    out[0] = a->m_8[0];
    for (int i = a->m_4; i > 0; i--) {
        a->m_8[i] = a->m_8[i - 1];
        a->m_48[i] = a->m_48[i - 1];
    }
    a->m_8[0] = c->m_6[c->m_4 - 1];
    a->m_48[0] = c->m_44[c->m_4 - 1];
    a->m_4++;
    c->m_4--;
    pool->m_8[idx] = a->m_8[0];
    out[1] = a->m_8[0];
}

// 0x0045bc60 (ctor: zero three fields, order 8/0/4)
struct CUnk0045BC60 {
    int m_0;
    int m_4;
    int m_8;
    CUnk0045BC60();
};

CUnk0045BC60::CUnk0045BC60()
{
    m_8 = 0;
    m_0 = 0;
    m_4 = 0;
}

// 0x0045c3d0 (allocate + copy element into sub-pool)
// B19R8: full upstream mirror -- this is
// ReliabilityLayer::CreateInternalPacketCopy
// (src/raknet/Source/ReliabilityLayer.cpp:2409,
// mirror only, raknet tree not edited):
// InternalPacket *copy = pool.GetPointer(); if
// (dataByteLength > 0) { copy->data = new
// unsigned char[dataByteLength]; memcpy(copy->data,
// original->data + dataByteOffset, dataByteLength);
// } else copy->data = 0; copy->dataBitLength =
// dataByteLength << 3; copy->creationTime = time;
// copy->nextActionTime = 0; copy->orderingIndex =
// original->orderingIndex; copy->orderingChannel =
// original->orderingChannel; copy->messageNumber =
// original->messageNumber; copy->priority =
// original->priority; copy->reliability =
// original->reliability; return copy;
// The two trailing int params were really one
// RakNetTimeNS (__int64) time, m_20/m_28 are the
// __int64 creationTime/nextActionTime, m_30 is
// plain unsigned int dataBitLength.  Every prior
// form split time into volatile int v/unused with
// volatile int fields, a volatile char(*)[8] m_30,
// register size, and forceinline Scale/AllocCopy
// helpers (R6-R14+B19R1-R7 all obj 151 vs orig
// 153; the -2 is orig mov esi,[esp+0x1c] size
// reload after rep movsb vs obj mov esi,eax
// reusing the memcpy eax size copy).  The genuine
// __int64 time value live across the memcpy and
// the plain unsigned dataBitLength store are the
// untried combination: time's two halves seat
// edx/ecx around the lea ecx,[esi*8+0] as orig,
// and eax is no longer free to carry the size
// copy past the merge, forcing the slot reload
// (+2 to 153).  Helpers removed (sole caller was
// Wrap, grep-verified; CElem0045C3D0 sole user is
// this Wrap).  COORDINATOR units.csv row:
// samp-server,0x0045c3d0,?Wrap@CUnk0045C3D0@@QAEPAUCElem0045C3D0@@PAU2@HH_J@Z,src/smallfuncs21.cpp,
struct CElem0045C3D0 {
    unsigned short m_0;
    char _pad[6];
    int m_8;
    int m_c;
    unsigned char m_10;
    char _pad2[1];
    unsigned short m_12;
    char _pad3[0x20 - 0x14];
    __int64 m_20;
    __int64 m_28;
    unsigned int m_30;
    char *m_34;
};

struct CSub0045C3D0 {
    CElem0045C3D0 *Method0045BD60();
};

struct CUnk0045C3D0 {
    char _pad[0x728];
    CSub0045C3D0 m_728;
    CElem0045C3D0 *Wrap(CElem0045C3D0 *src, int offset, int size,
                        __int64 time);
};

CElem0045C3D0 *CUnk0045C3D0::Wrap(CElem0045C3D0 *src, int offset,
                                  int size, __int64 time)
{
    CElem0045C3D0 *o = m_728.Method0045BD60();
    if (size > 0) {
        o->m_34 = (char *)operator new(size);
        memcpy(o->m_34, src->m_34 + offset, size);
    } else {
        o->m_34 = 0;
    }
    o->m_30 = size << 3;
    o->m_20 = time;
    o->m_28 = 0;
    o->m_12 = src->m_12;
    o->m_10 = src->m_10;
    o->m_0 = src->m_0;
    o->m_8 = src->m_8;
    o->m_c = src->m_c;
    return o;
}

// 0x0045c780 (forward to member helper, arg unused)
struct CUnk0045C780 {
    void Method0045BA80();
    void Wrap(int unused);
};

void CUnk0045C780::Wrap(int unused)
{
    Method0045BA80();
}

// 0x0045d790 (ctor: member subobject ctor at +0)
struct CSub0045D790 {
    char _pad[0x0c];
    CSub0045D790();
};

struct CUnk0045D790 {
    CSub0045D790 m_0;
    CUnk0045D790();
};

CUnk0045D790::CUnk0045D790()
{
}

// 0x0045d830 (forward with constant 0)
struct CUnk0045D830 {
    void Method0045CB80(unsigned char flag);
    void Wrap();
};

void CUnk0045D830::Wrap()
{
    Method0045CB80(0);
}

// 0x00460ab0 (byte-indexed pointer array getter)
struct CUnk00460AB0 {
    void *m_0[1];
    void *Wrap(unsigned char i);
};

void *CUnk00460AB0::Wrap(unsigned char i)
{
    return m_0[i];
}

// 0x00462950 (virtual dtor: vptr store, tail jump to init)
struct CUnk00462950 {
    virtual ~CUnk00462950();
    void Init() throw();
};

CUnk00462950::~CUnk00462950()
{
    Init();
}

// 0x00462980 (ctor: import call on this)
struct CUnk00462980 {
    CUnk00462980();
};

CUnk00462980::CUnk00462980()
{
    Import004B203C(this);
}

// 0x00462990 / 0x004629a0 / 0x004629b0 (import call on this)
struct CUnk00462990 {
    void Wrap();
};

void CUnk00462990::Wrap()
{
    Import004B2044(this);
}

struct CUnk004629A0 {
    void Wrap();
};

void CUnk004629A0::Wrap()
{
    Import004B2048(this);
}

struct CUnk004629B0 {
    void Wrap();
};

void CUnk004629B0::Wrap()
{
    Import004B204C(this);
}

// 0x00462ee0 (address of 8-byte element)
struct CElem00462EE0 {
    int m_0;
    int m_4;
};

struct CUnk00462EE0 {
    CElem00462EE0 *m_0;
    CElem00462EE0 *Wrap(int i);
};

CElem00462EE0 *CUnk00462EE0::Wrap(int i)
{
    return &m_0[i];
}

// 0x00462ef0 (forward with constant 0)
struct CUnk00462EF0 {
    void Method00463630(int a);
    void Wrap();
};

void CUnk00462EF0::Wrap()
{
    Method00463630(0);
}

// 0x00463160 (clear byte at +0x14, tail jump to helper)
struct CUnk00463160 {
    char _pad[0x14];
    unsigned char m_14;
    void Method00462EF0();
    void Wrap();
};

void CUnk00463160::Wrap()
{
    m_14 = 0;
    Method00462EF0();
}

// 0x00463450 (ctor: base, allocate object, insert into map)
struct CObj00463450 {
    char _pad[0x804];
    // Batch 17 r6: plain ctor decl again (orig has the EH
    // trylevel byte stores around the new-expression and a
    // temp slot for the raw allocation, +13 over r5 throw()
    // form at 150 vs 163; frame slot order from pair/ref).
    CObj00463450();
    void Method0044E700(void *p);
};

extern char g_obj004CE240[];
extern void *operator new(unsigned int size, void *p);

struct CBase00463450 {
    CBase00463450();
    ~CBase00463450();
};

struct CUnk00463450 : CBase00463450 {
    void Method004633B0(int *key, int *val);
    CUnk00463450();
};

CUnk00463450::CUnk00463450()
{
    // Orig frame is 0xc: key low, val high, no separate
    // new-expression temp slot.  Separate val/key locals
    // still got frame 0x10; a typed pair struct (key first,
    // CObj* val so new assigns without a cast temp) forces
    // the two slots adjacent in orig order.
    // Third try: pair ctor initializes both slots; explicit
    // assignments plus the new-expression temp gave frame
    // 0x10 vs orig 0xc (key, val, this spill only).
    // Batch 17 r9: plain pair struct, key first, no ctor
    // (orig frame 0xc: key low, val high, this spill above,
    // zero stores key then val, raw allocation stored
    // straight into the val slot; r8 separate locals put
    // val low with an extra new-temp slot, frame 0x10).
    // Batch 18 r1: void* pair array, key low / val high
    // (orig frame 0xc key+val+this-spill, raw alloc
    // stored straight into val slot; r9 typed pair
    // struct kept a new-expression temp, frame 0x10).
    // Batch 18 r2: separate int locals, val declared
    // before key (orig frame 0xc key low/val high/this
    // spill, raw alloc stored straight into val slot;
    // r1 void* pair array and r9 typed pair struct both
    // kept a new-expression temp slot, frame 0x10).
    // B18R3: typed obj local for the new-expression,
    // val assigned from obj before Method0044E700
    // (orig raw allocation stored into the val slot,
    // ctor on eax, obj stored back into val slot, then
    // Method with ecx=eax; B18R2 val=(int)new plus cast
    // back for the Method call was same-size diff).
    // B18R5: union val (obj 172 vs orig 163; orig raw
    // allocation stored into the val slot, ctor on
    // eax, constructed pointer stored back into val
    // after the Method argument push, frame 0xc key
    // low / val high / this spill.  The split
    // allocation/ctor form kept an obj local and a
    // fourth slot; a union gives the new-expression
    // a typed destination in the same slot Helper
    // and Method004633B0 see as int).
    // B18R6: pair struct, key first, union val member
    // (same-size diff; orig frame 0xc key low / val
    // high / this spill, zero stores trylevel/key/val,
    // raw allocation stored into the val slot, ctor
    // on eax, obj stored back into val after the
    // Method argument push, key=0 stored after both
    // Method004633B0 arg pushes.  The loose union +
    // separate key local left the slot order and zero
    // schedule to the allocator; the pair struct pins
    // key/val adjacency in orig order).
    // B18R12: volatile key member (same-size diff;
    // orig lea edx push / lea eax push / mov ecx,
    // esi / key=0 store / call Method004633B0 --
    // the re-zero lands after both pushes and the
    // ecx load.  The comma-in-argument form R8
    // still scheduled the store inside the push
    // sequence; a volatile store is sequenced
    // against the call setup and should sink to
    // just before the call, frame/EH unchanged).
    // B19R3: separate typed locals, val declared
    // before key (same size, frame 0x10 vs orig 0xc,
    // pair displaced +4, this spill low vs orig high:
    // the pair/union struct took a fourth slot in
    // every form R6-R14+B19R1+B19R2.  Two plain locals
    // -- typed CObj* val so the new-expression assigns
    // with no cast/temp, int key -- are exactly the
    // orig two slots; val-first declaration should
    // seat val high / key low, this spill above both,
    // frame 0xc.  Assignment-expression this (B19R2)
    // and comma zero stores kept).
    CObj00463450 *val;
    int key;
    // B18R13: named register zero for every zero
    // store (same-size diff; orig xor ebx,ebx once,
    // then mov [esp+24],ebx trylevel / mov [esp+10],
    // ebx key / mov [esp+14],ebx val, and the key
    // re-zero mov [esp+10],ebx after both pushes.
    // Literal-zero stores let each zero materialise
    // separately; one named zero live across the
    // whole ctor should seat ebx as in orig).
    // B19R5: named zero local dropped, literal
    // zeros below (R4 placement form: frame 0xc
    // achieved but obj 161 vs orig 163 -- CI hex
    // shows placement lost the new-expression
    // trylevel byte stores and the val store-back,
    // and zero seated in edi with pushes esi/edi
    // vs orig xor ebx,ebx / pushes ebx/esi.  With
    // separate val/key locals (R3) plus literal
    // zeros there is no zero home and no pair
    // struct, so the new-expression temp should
    // share the frame at 0xc while restoring the
    // trylevel stores, val store-back and the
    // hoisted ebx zero.  EH funclet 0x4b1300 to
    // watch: new-expression EH is the orig shape).
    // B18R14: both zero stores as commas in the
    // Helper arguments (same-size diff; orig lea
    // eax val push / lea ecx key push / trylevel=
    // ebx / key=ebx / val=ebx / call.  Separate
    // zero statements R13 scheduled ahead of the
    // pushes; comma stores are part of the call
    // setup and sink after both pushes).
    Helper00462DE0((val = (CObj00463450 *)0, (int *)&val),
                   (key = 0, &key));
    // B18R7: typed obj local over the pair/union frame
    // (same-size diff; orig raw allocation stored into
    // the val slot, ctor on eax, push g_obj / mov ecx,
    // eax / trylevel=0 / obj stored back into val /
    // call Method -- ecx is the ctor result in eax,
    // not a reload of the val slot.  Calling through
    // pair.val.p reloads the slot; a named obj live
    // only across the Method call should stay in eax
    // with no extra frame slot, unlike the R3 form
    // over separate key/val locals).
    // B18R9: assignment expression as the Method
    // this-pointer, no obj local (same-size diff;
    // orig raw allocation stored into the val slot,
    // ctor on eax, push g_obj / mov ecx,eax /
    // trylevel=0 / obj stored back into val / call
    // Method.  The named obj local R7 stored val
    // ahead of the push; the assignment-as-this
    // form makes the val store part of the call
    // setup, scheduling it after the argument push
    // and ecx load as in orig).
    // B18R10: assignment-expression this R9 reverted
    // to the R8 obj-local form (same size; the R9 form
    // is the suspect for the two lost EH funclets, so
    // this round restores the R8 shape exactly to
    // recover them).
    // B19R1: obj as reference alias to the val slot
    // (CI diffs are frame 0x10 vs orig 0xc and slot
    // displacements +4: the named obj local took the
    // fourth frame slot, pair at +0x10/+0x14, this
    // spill low.  Aliasing obj onto pair.val.p removes
    // that slot, leaving pair+this-spill = orig 0xc
    // frame with pair low / this high; comma val
    // store in the Method argument kept).
    // B19R2: assignment expression as Method this, no
    // obj local/reference (same-size diff, frame 0x10
    // vs orig 0xc, pair +4: the R1 reference alias
    // materialised its own slot between this-spill
    // and pair.  Orig raw alloc stored into val slot,
    // ctor on eax, push g_obj, mov ecx,eax, trylevel=0,
    // val=eax, call -- exactly pair.val.p = new with
    // the assignment value as this; no fourth slot,
    // pair low / this-spill high as orig.  Funclet
    // risk flagged: R9 assignment-this was suspect
    // for two lost EH funclets, but that form kept
    // the comma val store; this drops it).
    // B19R4: split allocation + placement new (same
    // size, frame 0x10 vs orig 0xc, pair displaced
    // +4 in every form R6-R14+B19R1-R3: the
    // new-expression keeps a fourth slot -- raw-alloc
    // temp or zero home -- below the pair.  Orig
    // stores the raw allocation straight into the
    // val slot, ctor on eax.  Explicit operator new
    // assigned to val plus placement new on val is
    // that shape with no new-expression temp; if
    // frame drops to 0xc the temp was the slot, if
    // not, the zero local's home is.  EH risk:
    // placement form may drop the delete-on-throw
    // trylevel shape; funclets to watch in CI).
    (val = new CObj00463450)
    // B18R11: val store as comma in the Method
    // argument, obj local kept (same-size diff;
    // orig push g_obj / mov ecx,eax / trylevel=0 /
    // obj stored back into val / call Method.  The
    // separate val store statement R10 scheduled
    // ahead of the push; the comma form makes the
    // store part of the call setup so it can sink
    // after the push and ecx load, without the
    // assignment-expression this of R9).
        ->Method0044E700(g_obj004CE240);
    // B18R8: key re-zero as comma in the first
    // argument (same-size diff; orig lea edx,[esp+c]
    // push edx / lea eax,[esp+c] push eax / mov ecx,
    // esi / mov [esp+0x10],ebx key=0 / call -- the
    // zero store lands after both argument pushes.
    // The separate statement scheduled it ahead of
    // the pushes; right-to-left argument evaluation
    // pushes &val first, then evaluates the comma).
    Method004633B0((key = 0, &key), (int *)&val);
}

// 0x004636c0 (ctor: member subobject ctor at +0)
struct CSub004636C0 {
    char _pad[0x0c];
    CSub004636C0();
};

struct CUnk004636C0 {
    CSub004636C0 m_0;
    CUnk004636C0();
};

CUnk004636C0::CUnk004636C0()
{
}

// 0x00463820 (set flag at +0x258, arg unused)
struct CUnk00463820 {
    char _pad[0x258];
    unsigned char m_258;
    void Wrap(int unused);
};

void CUnk00463820::Wrap(int unused)
{
    m_258 = 1;
}

// 0x00463830 (clear flag at +0x258)
struct CUnk00463830 {
    char _pad[0x258];
    unsigned char m_258;
    void Wrap();
};

void CUnk00463830::Wrap()
{
    m_258 = 0;
}

// 0x00464290 (packet to player, slot must be occupied)
struct CUnk00464290 {
    int m_0[1];
    void Wrap(int v, int id);
};

void CUnk00464290::Wrap(int v, int id)
{
    if (m_0[(unsigned short)v]) {
        CBit21 bs;
        int x = v;
        bs.Write((char *)&x, 16, 1);
        g_p004FC438->Send00493C10(g_sz004B9FC0, &bs, id, 2);
    }
}

// 0x004649d0 (packet to all, clear slot)
struct CUnk004649D0 {
    char _pad[0x4000];
    int m_4000[1];
    void Wrap(int v);
};

void CUnk004649D0::Wrap(int v)
{
    m_4000[(unsigned short)v] = 0;
    CBit21 bs;
    int x = v;
    bs.Write((char *)&x, 16, 1);
    g_p004FC438->SendAll00493960(g_sz004BB250, &bs, 0xffff, 2);
}

// 0x00465320 (clear pool arrays)
struct CUnk00465320 {
    // B18R8: volatile element type (see Wrap below).
    // B18R13: plain elements again -- chained zero
    // assignment over volatile elements would read
    // each just-stored element back; plain elements
    // let the single zero value flow store to store.
    // B19R1: user-defined assignment inert (73 vs
    // orig 92), reverted.  B19R2: volatile elements
    // on the INNER arrays only, outer plain (orig
    // ebp=2000/edi=1000 dec/jnz, ebx=0, esi=&m_b[i],
    // edx=&m_w[0][i] stride 0x1f40, pads both heads.
    // Volatile-everywhere R8 and every plain form
    // flattened to a 73-byte walk; volatile inner
    // stores alone block the interchange that hoists
    // the plain outer stores into the flat walk,
    // keeping both counters and the zero register).
    // B19R3: plain elements again (volatile inner
    // B19R2 inert at 73 vs orig 92; see Wrap body).
    int m_w[1000][2000];
    int m_c[2000];
    int m_v[1000][2000];
    int m_a[2000];
    int m_b[2000];
    /* R75W30: this is a CONSTRUCTOR (callee-names.csv:
       ??0CObj1443c@@QAE@XZ), not a void method. Orig
       mov eax,ecx at entry and eax is never touched
       again -- eax is reserved for the ctor this-return,
       which forces zero/i/b/j onto ebx/ebp/esi/edi
       (push ebx/ebp/esi/edi, 92 B). As void Wrap() eax
       is free for the allocator, so only three
       callee-saved regs are ever claimed (obj 91, ebp
       never claimed through every claimant/order dose).
       Declaring/defining it as a real ctor reserves eax
       the same way. NOTE integrator: units.csv symbol
       for 0x00465320 must become
       ??0CUnk00465320@@QAE@XZ. */
    CUnk00465320();
    /* B20R30: Clear/Inner as static members (obj 91
       vs orig 92, ebp never claimed, pushes ebx/esi/
       edi only; orig zero=ebx, i=ebp, b=esi, j=edi,
       pushes ebx/ebp/esi/edi).  Neither helper uses
       this, yet as non-static members each inline
       boundary carries a hidden this parameter home
       ahead of zero in the allocator's seating order
       (declaration order proved to seat registers in
       0x49e480 R9); every prior dose rearranged the
       visible claimants/order/register hints around
       those two hidden homes.  Making both helpers
       static removes the this homes so zero is the
       first claimant at both boundaries, aiming to
       reseat zero/i/b/j on ebx/ebp/esi/edi with
       push/pop ebp net +1 after pad shrink = 92.
       Call sites unchanged (static members remain
       callable via self-> and unqualified), same
       stores/counts. */
    static void Clear00465320(CUnk00465320 *self, int *b, /* B20R48: orig birth order self/b/i/zero/j */
                             int i, int zero); /* B20R74: j param dropped, see Inner */
    static void Inner00465320(int zero, int zero2, int *p,
                              int *q); /* B20R74: j param dropped (j was threaded Wrap->ClearAll->Clear->Inner as a constant 1000 then rebound j=1000 inside Inner since R41, so two dead parameter homes sat in the claimant order; orig edi=1000 is born at the inner head mov edi,0x3e8. Removing both homes, j a register local in Inner, aims to free the fourth callee-saved seat for i=ebp, push/pop net +1 to 92. Same stores/counts. */
    /* B20R37: ClearAll static like Clear/Inner R30
       (obj 91 vs orig 92, ebp never claimed). Orig has
       exactly one this value: mov eax,ecx then lea
       esi,[eax+0xf46280], dead afterwards; seats are
       zero=ebx,i=ebp,b=esi,j=edi. ClearAll added R34
       as non-static and R35 gave it an explicit self
       param, so its inline boundary carries TWO this
       homes (hidden + self) -- an extra claimant no
       prior dose removed (R30 static-ized only
       Clear/Inner, before ClearAll existed). Static
       removes the hidden home, leaving the single
       self that derives b, aiming to free the fourth
       callee-saved seat for i=ebp (push/pop ebp net
       +1 after pad shrink = 92). Call site unchanged
       (static member callable via self->), definition
       unchanged, same stores/counts. */
    static void ClearAll00465320(CUnk00465320 *self); /* B20R50: i/zero born inside, see def */
};

// B18R13: R12 optimize("s",on) REVERTED (obj 66
// vs orig 92; plain pre-R11 form was 73, g-off
// 155).  Back to plain /O2, fresh lever below in
// the body: chained zero assignments over counted
// indexed loops (orig push ebx/ebp/esi/edi, eax=
// this, lea esi,[eax+0xf46280], ebp=2000, ebx=0,
// jmp over the outer pad, inner edi=1000 / lea
// edx,[esi-0xf46280], dec/jnz bottoms, pads at
// both heads).
// B19R4: loop nest in a forceinline member taking
// both counters as parameters (obj 73 vs orig 92;
// indexed/volatile/chained/user-defined-assignment/
// stride-walk forms R1-R14+B19R1-R3 all flattened
// to a 73-byte contiguous walk with no counters,
// zero register or alignment pads.  Parameter
// counters have homes the allocator must honour
// across the inline boundary -- i live across the
// inner loop, j decremented in place and reset --
// seating ebp=2000/edi=1000 dec/jnz countdowns and
// the ebx zero as in orig instead of flattening.
// Risk: if forceinline does not inline, Wrap
// collapses to a call and this symbol is emitted).
// B19R5: register hints on both counters plus a
// named register zero stored everywhere (obj 73
// vs orig 92; R4 forceinline param counters
// inert).  CI hex: obj already has the exact
// loop structure but seats zero=esi, outer=edi,
// cursor=ecx (this mutated), inner=edx, pushes
// esi/edi only, 1-byte align pad; orig seats
// zero=ebx, outer=ebp, cursor=esi, inner=edi,
// this copied to eax, pushes ebx/ebp/esi/edi,
// jmp over a 12-byte align pad -- the whole +19.
// Boosting i/j/zero priority should claim the
// callee-saved set (ebx/ebp/esi/edi) and the
// pads that come with that block layout.
// B19R6: per-column forceinline helper taking the
// m_b cursor pointer (obj 73 vs orig 92; R5 register
// hints on i/j/zero inert -- obj seats zero=esi,
// outer=edi, cursor=ecx (this mutated), inner=edx,
// pushes esi/edi only; orig zero=ebx, outer=ebp,
// cursor=esi, inner=edi, this copied to eax, pushes
// ebx/ebp/esi/edi, jmp over 12-byte pad = the +19).
// Splitting the column body across an inline
// boundary with the cursor as a parameter raises
// register pressure: cursor has a parameter home
// live across the inner loop, outer counter live
// across the inlined call, inner counter and zero
// inside -- the combination that should claim the
// callee-saved set ebx/ebp/esi/edi and the aligned
// pads, instead of flattening to caller-saved
// ecx/eax/edx.  Stores use the orig displacements
// from the m_b cursor (m_a -2000, m_c -2002000,
// m_w base -0xf46280/4 ints, m_v +2002000).
// B19R7: second live cursor w = &m_w[0][col] passed
// alongside b and advanced in Wrap (obj 73 vs orig 92;
// R6 single-cursor helper inert -- obj seats zero=esi,
// outer=edi, cursor=ecx (this mutated), inner=edx,
// pushes esi/edi only, 1-byte pad; orig zero=ebx,
// outer=ebp, cursor=esi, inner=edi, this copied to
// eax, pushes ebx/ebp/esi/edi, jmp over 12-byte pad
// = the +19.  Obj has five live values across the
// inner loop and fits caller-saved + esi/edi; orig
// has six.  w is live across the inner loop (it is
// the column base p starts from) and across the
// outer bottom (w++), the sixth live value that
// should claim the callee-saved set ebx/ebp/esi/edi
// and the aligned pads.  If IV analysis folds
// w == b - 0x3d1890 before allocation, p recomputes
// as orig lea edx,[esi-0xf46280] and the dose is
// inert at 73; if w is retained, expect the coloring
// flip plus w init/inc bytes.  Clear00465320 sole
// caller is Wrap below, grep-verified).
// B19R8: outer counter threaded through the helper
// as parameter + return value (obj 73 vs orig 92;
// R7 second cursor w folded inert, R6 single cursor
// inert, R5 register hints inert, R4 param counters
// inert -- obj seats zero=esi, outer=edi, cursor=ecx
// (this mutated), inner=edx, pushes esi/edi only,
// 1-byte pad; orig zero=ebx, outer=ebp, cursor=esi,
// inner=edi, this copied to eax, pushes ebx/ebp/
// esi/edi, jmp over 12-byte pad = the +19).  Now
// seven values are live across the inner loop with
// distinct homes the inline boundary must honour:
// b, w, i (parameter in, decremented value returned
// and re-tested by Wrap), zero, j, p, plus this.
// i can no longer fold into b/w IV analysis because
// its returned value is Wrap's loop condition, and
// w is the column base p starts from.  Expected:
// pressure claims callee-saved ebx/ebp/esi/edi,
// this copied to eax for the lea, aligned pads
// return (+19 toward 92).  If IV analysis still
// folds w == b - 0x3d1890 and i into the cursor,
// dose inert at 73 and this is a coloring wall.
// Clear00465320 sole caller is Wrap below.
// B19R9: j and zero threaded as parameters too,
// escalating R8 (i threaded, inert at 73 vs orig
// 92; R7 second cursor folded inert, R5 register
// hints inert).  Now every orig register value --
// b, w, i, j, zero -- enters across the inline
// boundary with its own parameter home, j/zero
// live across the inner loop and i returned as
// Wrap's condition.  Expected: pressure claims
// callee-saved ebx/ebp/esi/edi + aligned pads
// (+19 toward 92); if IV/constant folding still
// collapses j/zero/i into the cursor walk, inert
// at 73 and this is a confirmed coloring wall.
// B19R10: parameters/locals declared in orig
// register order zero(ebx), i(ebp), b(esi), j(edi),
// w last (R9 b,w,i,j,zero inert at 73 vs orig 92;
// declaration order proved to be the allocator's
// seating order in 0x49e480 R9, where ipCopy-first
// took ebx).  Also fix the m_c displacement:
// b[-2002000] emitted [ecx-0x7a3140], orig is
// [esi-0x7a5080] = b[-2004000] (m_b int offset
// 4004000, m_c 2000000) -- a real byte error under
// any coloring.
// B19R11: second inner cursor q walking m_v alongside
// p over m_w, both advanced in the inner loop and
// threaded from Wrap (R10 declaration-order dose inert
// at 73 vs orig 92; obj seats zero=esi, outer=edi,
// cursor=ecx mutated, inner=edx, pushes esi/edi only,
// 1-byte pad; orig zero=ebx, outer=ebp, cursor=esi,
// inner=edi, this copied to eax, pushes ebx/ebp/esi/
// edi, jmp over 12-byte pad).  Every prior dose added
// live values across the OUTER loop (second outer
// cursor R7, threaded counters R8-R10) and IV analysis
// folded them into the b walk.  q is live across the
// INNER loop with its own stride walk; if IV folds
// q == p + 2002000 into the orig [edx+0x7a3140]
// displacement only after allocation pressure claims
// the callee-saved set ebx/ebp/esi/edi, the coloring
// and aligned pads flip (+19); if q folds before
// allocation, inert at 73 (coloring wall); if q is
// retained as a register, an extra add q,0x1f40
// appears that orig lacks -- report as wall either way.
// B19R12: escalate R11 -- m_a/m_c stores through their
// own threaded cursors a/c instead of b displacements
// (R11 second inner cursor q was the first dose in
// 11 rounds to move size at all, 73 -> 74 vs orig 92;
// every outer-only live value R4-R10 folded inert).
// a/c are live across the inner loop in Wrap (advanced
// at the outer bottom) and enter with parameter homes,
// two more claimants on top of q.  If IV folds a ==
// b-2000 / c == b-2004000 back to the orig [esi-0x1f40]
// / [esi-0x7a5080] displacements only after pressure
// claims ebx/ebp/esi/edi, coloring + aligned pads flip
// toward 92; if they fold before allocation, inert at
// 74 (coloring wall, stop escalating); if retained as
// registers, extra cursor incs appear that orig lacks.
// B21 dose: drop the threaded w cursor and derive the
// inner cursor from b (obj 91 vs orig 92; current obj
// seats i=ebx, j=esi, zero=edi, outer cursor=edx
// (&m_v column, q) plus ecx = constant base offset,
// inner cursor=eax, pushes ebx/esi/edi only -- ebp
// never claimed, stores [ecx+edx-disp]/[ecx+eax-
// 0xf46280]).  Orig seats zero=ebx, i=ebp, b=esi,
// j=edi, inner edx = lea [esi-0xf46280] derived from
// the outer cursor, stores at b/p displacements, no
// constant-base register.  Threaded w/q made q the
// IV base; deriving p = b - 4004000 literally as orig
// while keeping the a/c/q claimants that lifted obj
// 73 -> 91 should rebase the IV family on b, freeing
// ecx and claiming ebp as the fourth callee-saved
// seat (push/pop ebp net +1 after alignment-pad
// shrink = 92).  Risk: IV analysis re-derives the
// q+constant form anyway (inert at 91) or pressure
// drops and coloring collapses toward 73.
// B20R10: drop the threaded q cursor too, m_v
// store via p displacement (obj 91 vs orig 92;
// B21 dropped w and derived p = b - 4004000 but
// IV still rebased on threaded q: i=ebx, j=esi,
// zero=edi, q=edx, ecx=constant base, p=eax,
// pushes ebx/esi/edi only, ebp never claimed).
// Orig has no q cursor: edx = lea [esi-0xf46280]
// derived from b=esi, inner stores [edx] and
// [edx+0x7a3140] (= p[2002000]), zero=ebx,
// i=ebp, j=edi, pushes ebx/ebp/esi/edi.  With q
// gone the IV family must rebase on b/p while
// the threaded a/c claimants that lifted obj
// 73 -> 91 stay, freeing ecx and claiming ebp
// as the fourth callee-saved seat (push/pop ebp
// net +1 after pad shrink = 92).  Risk: pressure
// drops and coloring collapses toward 73, or IV
// folds a/c into a constant base again (inert
// 91); single-cursor displacement alone flattened
// at B19R3, but never with a/c threaded.
// B20R10F: drop the threaded a/c cursors too,
// m_a/m_c stores via b displacements (obj 90 vs
// orig 92; B20R10 q drop shrank 91 -> 90 without
// flipping or collapsing, so the zero/i/b/j
// threading alone now holds the two-level loop).
// Orig has no a/c cursors: outer stores are
// [esi-0x1f40]=m_a, [esi]=m_b, [esi-0x7a5080]=m_c
// off the single esi cursor, one add esi,4 at the
// bottom, zero=ebx, i=ebp, j=edi, edx derived
// from esi.  a/c are the last non-orig live values
// stealing callee-saved seats; removing them
// should seat zero/i/b/j on ebx/ebp/esi/edi with
// p on edx, disp stores (+8) and push/pop ebp
// (+2) against removed a/c init/inc bytes netting
// 92.  Risk: pressure drops and coloring collapses
// toward the flat 73-byte walk (single-cursor
// displacement flattened at B18R6/B19R3, but never
// with zero/i/j threaded through a forceinline
// helper).  Clear00465320 sole caller is Wrap
// below, grep-verified.
// B20R11F: inner loop in its own forceinline member
// (obj 75 vs orig 92; B20R11 local a/c/q claimants only
// lifted 73 -> 75, every single-boundary form flattens
// to a walk with no callee-saved set or align pads).
// Orig push ebx/ebp/esi/edi, zero=ebx, i=ebp, b=esi,
// j=edi, edx derived from esi, pads at both heads.
// Now a/c (stored after the call) plus zero/i/b must
// survive the Inner inline boundary while p/q/j/zero
// enter as parameters with their own homes -- two
// nested boundaries IV analysis must honour instead
// of flattening both loops into one walk.  Semantics
// unchanged: same stores, same counts.  Sole caller
// Clear00465320 below.
/* B20R25: register hints on Inner's parameters
   (obj 91 vs orig 92).  Register hints were tried on
   Wrap locals and Clear parameters/locals, and
   declaration/birth orders in Wrap/Clear, but Inner's
   own parameter homes have stayed plain since the
   nested boundary was introduced.  Boosting zero/p/q/j
   priority at this second boundary should claim the
   remaining callee-saved seat (ebp, push/pop net +1
   after pad shrink = 92) seating zero/i/b/j on
   ebx/ebp/esi/edi as orig.  Same stores/counts. */
/* B20R31: plain single-cursor inner loop (see body) */
__forceinline void CUnk00465320::Inner00465320(register int zero,
                                                register int zero2,
                                                register int *p,
                                                register int *q) /* B20R74: j local below */
{
    /* B20R15: inner stores through volatile int casts
       (obj 69 vs orig 92; nested forceinline Inner call
       B20R12 flattened even further than the 73-75 walk,
       q unused and IV interchange erased counters/pads).
       Volatile member arrays B19R2 / volatile cursor
       B18R9 were single-boundary forms with no a/c
       claimants live across an inner boundary; volatile
       stores only inside Inner make each inner store an
       observable access that cannot interchange/merge
       into the flat walk, while a/c/zero/i/b survive the
       call in Clear -- aiming to restore ebp/edi dec/jnz
       counters, ebx zero, esi cursor and aligned pads.
       Same addresses/values stored. */
    /* B20R16: actually walk the q cursor in Inner
       (obj 69 vs orig 92; B20R12 routed p/q/j/zero
       through Inner but the body stored via the
       p+2002000 displacement, leaving q dead so the
       parameter and its live range vanished and IV
       flattened both loops; volatile inner stores
       B20R15 shrank further to 69).  Storing through
       q and advancing it beside p restores the second
       inner stride walk (B19R11 q was single-boundary
       plain stores, never nested+volatile) as a live
       claimant across the inner loop alongside
       a/c/zero/i/b in Clear, aiming to claim the
       callee-saved ebx/ebp/esi/edi set, dec/jnz
       counters and aligned pads of orig.  q starts
       at p+2002000 and strides identically, so the
       same addresses/values are stored. */
    /* B20R31: orig inner loop is ONE cursor edx with
       stores [edx] and [edx+0x7a3140], single
       add edx,0x1f40, dec edi/jnz -- no second q
       cursor, no volatile.  The volatile q walk
       (R15/R16, atop which a/c-before-call R17 and
       static helpers R30 built the 91-byte coloring)
       emits a second stride add orig lacks and
       shrinks the alignment pads by the missing
       byte.  Plain displacement store p[2002000]
       (=0x7a3140/4) atop the current a/c + threaded
       zero/i/b/j claimants should fold to the orig
       single-cursor form and restore pad/push
       layout to 92.  Same addresses/values. */
    /* B20R32: restore volatile p/q stride walk (obj 73
       vs orig 92; R31 plain displacement store collapsed
       the 91-byte coloring to the flat 73 walk -- the
       volatile q walk is what blocks IV interchange and
       keeps ebp/edi dec/jnz counters, ebx zero, esi
       cursor and both alignment pads of orig). Same
       addresses/values: q = p + 2002000 at the call. */
    /* B20R40: volatile single-cursor inner loop.
       Orig inner loop has ONE cursor: lea edx,
       [esi-0xf46280], stores [edx] and
       [edx+0x7a3140] (=p[2002000]), single
       add edx,0x1f40, dec edi/jnz -- no q cursor,
       no second stride add. Current volatile p/q
       walk (R15/R32) emits that extra add and obj
       is 91 vs orig 92 (ebp never claimed). Plain
       displacement store collapsed to the flat
       73 walk at R31, but volatile displacement
       was never tried: observable volatile stores
       block the IV interchange that flattened R31
       while the single cursor + displacement
       store matches orig shape, aiming to claim
       ebp (push/pop net +1 after pad shrink = 92)
       seating zero/i/b/j on ebx/ebp/esi/edi.
       q == p+2002000 at the call, so same
       addresses/values stored; q increment kept
       only as the (dead) threaded claimant. */
    /* B20R41: restore volatile q-cursor store (R40
       single-cursor displacement dropped obj 91->77;
       the q walk is what blocks IV flattening) and
       rebirth j=1000 inside Inner: orig reloads
       mov edi,0x3e8 at every inner-loop head rather
       than threading a live j claimant through
       Wrap/ClearAll/Clear, so j's live range starts
       at the inner head, freeing claimant priority
       for i (orig ebp=2000 dec/jnz, push/pop ebp)
       while zero/b keep ebx/esi. Same stores/counts:
       q==p+2002000 at call, j always 1000. */
    register int j = 1000; /* B20R74: born at inner head, orig mov edi,0x3e8 */
    do {
        *(volatile int *)p = zero;
        *(volatile int *)q = zero2;
        p += 2000;
        q = p + 2002000;
    } while (--j);
}

__forceinline void CUnk00465320::Clear00465320(register CUnk00465320 *self, /* B20R48: orig birth order self/b/i/zero/j (eax=this, lea esi=b, ebp=i, ebx=zero, edi=j); R47 reordered only ClearAll params and stayed 91 vs orig 92, ebp never claimed -- Clear's own boundary still seated self last since R36 */
                                              register int *b,
                                              register int i,
                                              register int zero) /* B20R74: j param dropped */
{
    /* B20R23: c claimant declared before a
       (declaration-order axis for the two extra
       cursors; obj 91 vs orig 92).  Parameter order
       R10/B19 and Wrap local order were tried, and
       a-before-c has been fixed since B20R11 lifted
       obj to the 91-byte coloring -- a as first
       claimant may steal the callee-saved seat that
       orig gives zero/i/b/j (ebx/ebp/esi/edi, push/
       pop ebp net +1 after pad shrink = 92).  Store
       order below stays orig a/b/c; only the
       declaration/birth order of the claimants
       swaps.  Same addresses/values stored. */
    /* B20R33: second zero claimant zero2, born first in
       Clear, live across the outer a/b/c stores and into
       Inner as its own parameter home for the q store
       (obj 91 vs orig 92, ebp never claimed, pushes
       ebx/esi/edi only; orig zero=ebx, i=ebp, b=esi,
       j=edi, pushes ebx/ebp/esi/edi). Pointer claimants
       a/c (lifted 73 -> 91) and d (R32) are all IV-family
       values the allocator can fold back into b
       displacements; every zero dose so far threaded the
       single zero. zero2 is a non-IV value with a
       distinct live range ending at the volatile q store
       inside Inner, so it cannot fold into a displacement
       -- one more genuine claimant for the fourth
       callee-saved seat, push/pop ebp net +1 after pad
       shrink = 92, seating zero/i/b/j as orig. Same
       value (0) stored to the same addresses; Inner/
       Clear sole callers are Clear/Wrap in this file,
       grep-verified. */
    register int zero2 = zero;
    register int *c = b - 2004000;
    register int *a = b - 2000;
    /* B20R32: d = b + 2000 claimant, m_b store via
       d[-2000] (pre-R31 obj 91 vs orig 92, ebp never
       claimed, pushes ebx/esi/edi only; orig zero=ebx,
       i=ebp, b=esi, j=edi, pushes ebx/ebp/esi/edi).
       a/c claimants lifted obj to 91; d is one more
       live claimant across the outer stores aiming at
       the fourth callee-saved seat (push/pop ebp net
       +1 after pad shrink = 92) while IV folds d[-2000]
       back to orig [esi]. Same address/value stored. */
    register int *d = b + 2000;
    /* B20R18: outer stores in orig a/b/c order with
       p/q born only after them (obj 91 vs orig 92
       after R17 moved a/c before Inner; b-store first
       plus p/q live across the outer stores is the
       remaining non-orig shape -- orig stores
       [esi-0x1f40]/[esi]/[esi-0x7a5080] then derives
       edx from esi at the inner head).  Deferring p/q
       birth past the outer stores aims at the last
       callee-saved seat/pad (+1).  Same stores. */
    /* B20R12: actually CALL Inner00465320 (obj 75 vs
       orig 92; B20R11F defined the nested forceinline
       inner helper but Clear still duplicated its loop
       inline, so the second boundary never existed and
       IV flattened both loops to the 73-75 walk).
       Routing p/q/j/zero through Inner's parameter
       homes while a/c/zero/i/b survive the call is the
       untried nested-boundary pressure that should
       claim ebx/ebp/esi/edi + aligned pads. */
    /* B20R17: a/c outer stores moved before the Inner
       call, matching orig store order (outer m_a/m_b/m_c
       stores, then inner loop; obj 76 vs orig 92).
       Prior axes added live claimants across the inner
       boundary (a/c after the call B20R11-R16, q walk,
       volatile stores) and stayed flattened/shrunk;
       a/c live across Inner is exactly what lets IV
       interchange merge outer+inner into one walk.
       Storing a/c first removes that cross-boundary
       live range while b/zero/i still survive Inner,
       aiming to restore the two-level dec/jnz layout
       with callee-saved seats and aligned pads. Same
       addresses/values stored. */
    /* B20R43: volatile outer stores + restore i-indexed
       p/q. R42 b-derived p/q collapsed obj 91->74 (IV
       flattened once p/q became pure b displacements);
       R39 i-indexed form held 91. Orig outer stores
       [esi-0x1f40]/[esi]/[esi-0x7a5080] precede inner
       lea edx,[esi-0xf46280], ebp=2000 dec/jnz. Volatile
       outer stores (only inner volatile tried atop the
       nested 91 coloring; volatile-everywhere was a
       single-boundary flat form) make a/b/c stores
       observable in orig order, blocking a/c/d folding
       into b displacements and aiming to claim ebp
       (push/pop net +1 after pad shrink = 92). Same
       addresses/values: col=2000-i. */
    /* R77W25: outer stores via b displacements, a/c/d
       claimants dead (orig [esi-0x1f40]/[esi]/[esi-0x7a5080]
       off the single esi cursor, zero=ebx, i=ebp, j=edi,
       eax=this; obj 102 vs orig 92 newly judged r76 after
       the ctor conversion, up from 91 as void Wrap). The
       a/c/d cursors were added B19R12-B20R32 solely to
       force ebp claimed in the void form; the real ctor
       reserves eax for the this-return and claims ebp
       itself, so the three extra claimant homes are now
       pure over-pressure (pad/spill inflation, +10).
       Storing through b-2000/b/b-2004000 in orig order
       leaves a/c/d unused and eliminated while the
       volatile stores + q walk that block IV flattening
       (R32/R41) stay. Same addresses/values. */
    *(volatile int *)(b - 2000) = zero;
    *(volatile int *)b = zero;
    *(volatile int *)(b - 2004000) = zero;
    /* B20R47: restore i-indexed p/q (R45 b-derived
       p/q collapsed obj 91->74; R43 volatile outer
       stores + i-indexed p/q held 91) -- orig outer
       stores [esi-0x1f40]/[esi]/[esi-0x7a5080] then
       inner lea edx,[esi-0xf46280], ebp=2000 dec/jnz,
       ebx=0, edi=1000. Same addresses: col=2000-i,
       &m_w[0][col] / &m_v[0][col]. */
    /* B20R52: i here is the column (2000-counter,
       computed in ClearAll); see ClearAll call. */
    /* B20R55: q derived from p, not from self. Orig
       inner loop has ONE cursor edx with stores [edx]
       and [edx+0x7a3140] (=p[2002000], m_v-m_w =
       2002000 ints), single add edx,0x1f40, dec
       edi/jnz; no second base derivation from this.
       Current call derives p and q independently as
       &m_w[0][i] / &m_v[0][i] (two self-based IVs,
       obj 91 vs orig 92, ebp never claimed; R52
       column pass and R53 dead-local removal inert).
       Birthing p as a named claimant after the outer
       stores and passing q = p + 2002000 ties q to
       p exactly as orig displacement does, while the
       volatile q walk (R32/R41) still blocks IV
       flattening -- aiming to claim ebp (push/pop
       net +1 after pad shrink = 92) seating
       zero/i/b/j on ebx/ebp/esi/edi. Same addresses:
       &m_v[0][i] == &m_w[0][i] + 2002000. */
    /* B20R59: restore i-indexed p (R58 b-derived p collapsed obj 91->76, as R42/R45 b-derived forms collapsed to 74; i-indexed held the 91-byte coloring). Keep R58 q=p+2002000 recompute, mirroring orig single cursor edx with second store [edx+0x7a3140] and no independent q stride, now atop the restored coloring to claim ebp. Same address: &m_w[0][i] == b-4004000 for column i. */
    register int *p = &self->m_w[0][i];
    Inner00465320(zero, zero2, p, p + 2002000); /* B20R74 */
}

/* B20R34: outer loop in its own forceinline member
   (obj 91 vs orig 92, ebp never claimed, pushes
   ebx/esi/edi only; orig zero=ebx, i=ebp, b=esi,
   j=edi, pushes ebx/ebp/esi/edi).  Nested boundaries
   exist for the column (Clear) and row (Inner), but
   the outer loop itself has always lived directly in
   Wrap with self/b/i/zero/j as plain locals -- every
   claimant/order/register dose R22-R33 rearranged
   those locals or the inner boundaries.  Moving the
   loop behind a third boundary gives zero/i/b/j
   parameter homes (declared in orig register order)
   plus the hidden this home, all live across the
   inlined Clear/Inner bodies, aiming to claim ebp
   as the fourth callee-saved seat (push/pop ebp
   net +1 after pad shrink = 92).  Same iterations,
   cursor values and stores; sole caller Wrap. */
__forceinline void CUnk00465320::ClearAll00465320(
    register CUnk00465320 *self)
{
    /* B20R50: orig birth order is lea esi,[eax+0xf46280]
       (b), then mov ebp,0x7d0 (i), then xor ebx,ebx
       (zero); edi=0x3e8 is born only at the inner head.
       R47/R48 only reordered parameter homes while
       i/zero/j were still born as Wrap locals before b
       existed (obj 91 vs orig 92, ebp never claimed).
       Birthing b/i/zero as locals inside ClearAll in
       orig order and passing literal 1000 for j (Inner
       rebirths j=1000) removes those three pre-b
       parameter homes, aiming to seat b/i/zero/j on
       esi/ebp/ebx/edi with push/pop ebp net +1. */
    register int *b = self->m_b;
    register int i = 2000;
    register int zero = 0;
    do {
        /* B20R52: pass column 2000-i, keep i a pure
           dec/jnz counter as orig ebp (never an
           addressing operand; edx derives from esi). */
        Clear00465320(self, b++, 2000 - i, zero); /* B20R74 */
    } while (--i);
}

CUnk00465320::CUnk00465320()
{
    // Orig: this copied to EAX, outer count EBP, zero EBX,
    // cursor ESI, inner count EDI, inner cursor EDX, both
    // loop heads 16-aligned (92 bytes).  Pointer-walk forms
    // gave 73 bytes (cursor in ECX, no EBP/EBX).  Direct
    // indexed member-array access with i live across the
    // inner loop may force the callee-saved allocation.
    // Batch 17 r5: countdown pointer walks with volatile
    // stores (orig outer EBP/inner EDI counts, zero EBX,
    // cursor ESI, 92 bytes; indexed and plain pointer
    // forms both strength-reduced to 73).
    // Batch 17 r6: named zero plus end pointers for both
    // walks (orig zero=EBX, outer count=EBP, cursor=ESI,
    // inner count=EDI, 92 bytes; r5 volatile countdown
    // still strength-reduced to ECX/EDI/EDX/ESI at 73).
    // Batch 17 r9: all locals declared up front in orig
    // register order, this copied to a named base first
    // (orig push ebx/ebp/esi/edi, this->EAX, cursor ESI,
    // outer EBP=2000, zero EBX, inner EDI=1000, inner
    // cursor EDX recomputed from ESI, both heads
    // 16-aligned, 92 bytes; r8 scoped decls strength-
    // reduced to ECX/EDI/ESI/EDX at 73).
    // Batch 18 r1: register locals + nested do-while
    // countdowns (orig jmp straight to aligned outer
    // head, dec ebp/edi + jnz bottoms, zero=EBX,
    // cursor=ESI, inner cursor=EDX, 92 bytes; r9
    // for-loops strength-reduced to 73).
    // B18R3: explicit goto inner loop in one body, no
    // forceinline helper (orig outer count=EBP, zero=
    // EBX, cursor=ESI, inner count=EDI, inner cursor=
    // EDX recomputed as lea edx,[esi-0xf46280] each
    // outer pass, both heads 16-aligned, 92 B; B18R2
    // forceinline inner still obj 73). The goto loop
    // keeps j/q as named locals live across the inner
    // stores instead of strength-reducing to an end
    // pointer.
    // B18R4: explicit 2D indexing with i/j in the
    // address expressions (obj 73 vs orig 92; orig
    // outer count EBP, zero EBX, cursor ESI, inner
    // count EDI, inner cursor EDX = base+i*4 walking
    // stride 0x1f40, both heads 16-aligned.  Pointer-
    // walk forms strength-reduce to ECX/EDI/EDX/ESI
    // with no zero register and no alignment pads;
    // indexing w[j][i] keeps both counters and the
    // cursor live, forcing the callee-saved set).
    // B18R5: one pool struct, member arrays (obj 121
    // vs orig 92; orig esi=&m_b[i] cursor, stores
    // [esi-0x1f40]=m_a[i] / [esi]=m_b[i] /
    // [esi-0x7a5080]=m_c[i], edx=&m_w[0][i] walking
    // stride 0x1f40 over m_w/m_v rows, ebp=2000,
    // edi=1000, ebx=0, both heads 16-aligned.  Five
    // separate base pointers kept five cursors and
    // recomputed j*2000 in the inner address).
    // B18R6: single cursor with negative offsets
    // (obj 73 vs orig 92; orig esi=&m_b[i] cursor,
    // stores [esi-0x1f40]=m_a[i] / [esi]=m_b[i] /
    // [esi-0x7a5080]=m_c[i], edx=esi-0xf46280=
    // &m_w[0][i] walking stride 0x1f40, [edx+0x7a3140]
    // =m_v[j][i], ebp=2000, edi=1000, ebx=0, both
    // heads 16-aligned.  Member-array indexing
    // strength-reduced to a flat walk at 73; one
    // cursor plus orig negative displacements keeps
    // the two-level structure the allocator used).
    // B18R7: explicit goto countdowns over the single
    // cursor (obj 73 vs orig 92; orig push ebx/ebp/
    // esi/edi, eax=this, esi=&m_b[0], ebp=2000,
    // ebx=0, jmp to the 16-aligned outer head, inner
    // edi=1000 / edx=esi-0xf46280, dec edi/jnz and
    // dec ebp/jnz bottoms, alignment pads at both
    // heads.  The for form R6 strength-reduced to a
    // flat walk with no counters, zero register or
    // pads; goto countdowns keep i/j as named locals
    // live across the stores, as in the orig block
    // layout with its entry jmp over the outer pad).
    // B18R8: natural nested for over volatile member
    // arrays (obj 73 vs orig 92; orig push ebx/ebp/
    // esi/edi, eax=this, esi=&m_b[0], ebp=2000, ebx=0,
    // jmp to the 16-aligned outer head, stores
    // [esi-0x1f40]=m_a[i] / [esi]=m_b[i] /
    // [esi-0x7a5080]=m_c[i], inner edi=1000, edx=
    // esi-0xf46280=&m_w[0][i], [edx] / [edx+0x7a3140]
    // =m_v[j][i], edx+=0x1f40, dec/jnz bottoms, pads
    // at both heads.  Every plain-element form
    // strength-reduced to a flat 73-byte walk with no
    // counters or zero register; volatile elements
    // make each store an observable access through
    // its own computed address, keeping i/j, the
    // cursor and the zero live as in orig).
    // B18R9: single volatile cursor with negative
    // offsets + explicit countdowns (obj 73 vs orig
    // 92; orig push ebx/ebp/esi/edi, eax=this, lea
    // esi,[eax+0xf46280] =&m_b[0], ebp=2000, ebx=0,
    // jmp to the 16-aligned outer head, stores
    // [esi-0x1f40]=m_a[i] / [esi]=m_b[i] /
    // [esi-0x7a5080]=m_c[i], lea edx,[esi-0xf46280]
    // =&m_w[0][i], edi=1000, aligned inner head
    // [edx] / [edx+0x7a3140]=m_v[j][i], edx+=0x1f40,
    // dec edi/jnz, esi+=4, dec ebp/jnz.  The cursor
    // form R6/R7 was plain-element and the volatile
    // form R8 was indexed for-loops; volatile cursor
    // + countdowns is the untried combination, and
    // each store is an observable access through
    // the orig displacement).
    // B18R10: register hints on cursor/zero/outer/
    // inner/count, named zero stored everywhere, and
    // explicit goto countdowns (obj 73 vs orig 92;
    // orig push ebx/ebp/esi/edi, eax=this, lea esi,
    // [eax+0xf46280], ebp=2000, ebx=0, jmp to the
    // 16-aligned outer head, inner edi=1000 / lea edx,
    // [esi-0xf46280], dec/jnz bottoms, pads at both
    // heads.  The plain volatile-cursor do-while R9
    // strength-reduced to a flat walk with no counters,
    // zero register or pads; register-boosted named
    // counters and zero live across every store, and
    // the goto form keeps the entry jmp over the outer
    // pad as an explicit edge).
    // B18R13: counted indexed loops, chained zero
    // assignments (plain form obj 73 vs orig 92;
    // orig ebp=2000 outer / edi=1000 inner counts,
    // ebx=0, esi=&m_b[i] cursor, edx=&m_w[0][i]
    // walking stride 0x1f40, dec/jnz bottoms, pads
    // at both heads.  Cursor/countdown/register
    // forms R1-R10 all flattened to a 73-byte walk
    // with separate zero stores; chained assignment
    // makes one zero value flow through every store
    // in both loops, seating ebx and keeping i/j
    // as the two counters instead of flattening).
    // B18R14: unsigned counters, separate zero
    // stores (counted signed/chained R13 inert
    // at 73 vs orig 92; orig ebp=2000/edi=1000
    // dec/jnz countdowns, ebx=0, esi=&m_b[i],
    // edx=&m_w[0][i] stride 0x1f40, pads at both
    // heads.  Unsigned bounds are the dec/jnz
    // countdown input, keeping i/j as counters
    // instead of flattening to a flat walk).
    // B19R3: explicit stride pointer walk, countdown
    // do-while inner (obj 73 vs orig 92; orig ebp=2000
    // outer / edi=1000 inner dec/jnz, ebx=0, esi=&m_b[i],
    // edx=&m_w[0][i] stride 0x1f40, [edx] and
    // [edx+0x7a3140] stores, pads at both heads.
    // Indexed/volatile/chained/user-defined-assignment
    // forms R1-R14+B19R1+B19R2 all flattened to a
    // 73-byte contiguous walk.  A single cursor p
    // advanced by 2000 ints with the m_v store at the
    // fixed 2002000-int displacement is the orig
    // structure literally; the do-while countdown
    // keeps edi as a dec/jnz counter instead of an
    // end-pointer compare, and p's stride walk cannot
    // interchange into the contiguous form).
    // B19R4: see Clear00465320 above.
    // B19R6: outer countdown over the m_b cursor,
    // column body in the forceinline helper above.
    {
        // B19R11: q = &m_v[0][0] threaded alongside w
        // (see helper above).
        // B19R12: a/c cursors threaded too (see helper).
        /* B20R22: named self=this declared first and
           used for both b init and the Clear call, so
           this stays live across the outer loop (obj
           91 vs orig 92; orig mov eax,ecx then lea
           esi,[eax+0xf46280], push ebx/ebp/esi/edi).
           Every prior axis threaded counters/cursors
           or changed store/volatile shape while this
           died at b=m_b, so no eax copy was emitted;
           a named-base form was only tried pre-helper
           at 73 bytes (B17r9), never atop the 91-byte
           threaded coloring.  Self as first claimant
           should force the eax copy (+2, pad -1 = 92)
           and seat zero/i/b/j on ebx/ebp/esi/edi.
           Same object, same stores/counts. */
        /* B20R26: zero born LAST in Wrap, after
           self/b/i (obj 91 vs orig 92).  Birth-order
           axes so far: self first R22, c-before-a in
           Clear R23, b-before-i here R24, register
           Inner params R25 -- zero has stayed the
           second claimant since R22 and ebp is still
           never claimed (pushes ebx/esi/edi only;
           orig zero=ebx, i=ebp, b=esi, j=edi, pushes
           ebx/ebp/esi/edi).  Birthing b and i before
           zero lets the cursor/counter claim their
           callee-saved seats (esi/ebp) ahead of the
           zero, which then falls to ebx, with
           push/pop ebp net +1 after pad shrink = 92.
           Same values, same loop. */
        /* B20R57: no Wrap-level self local -- orig has ONE this value (mov eax,ecx, dead after lea esi,[eax+0xf46280]); R53 removed dead Wrap i/zero/j but kept self, so this had two homes (Wrap local + ClearAll param) and the call evaluated it twice. Passing this directly leaves the single ClearAll self home that derives b, aiming to reseat i on ebp (push/pop ebp net +1 after pad shrink = 92). Same object/stores/counts. */
        /* B20R24: Wrap local birth order -- cursor b
           declared before counter i (obj 91 vs orig
           92).  Declaration order proved to be the
           allocator seating order (0x49e480 R9), and
           it was dosed for Clear parameters (B19R10)
           and for the c/a claimants (B20R23), but the
           Wrap locals self/zero/i/b have kept this
           order since B20R22 added self atop the
           91-byte coloring, with ebp never claimed
           (pushes ebx/esi/edi only).  Birthing b --
           the esi cursor in orig -- before i lets b
           claim its callee-saved seat ahead of the
           counter, seating zero/i/b/j on ebx/ebp/
           esi/edi with push/pop ebp net +1 after pad
           shrink = 92.  Same values, same loop. */
        /* B20R35: b derived inside ClearAll from self */
        /* B20R53: dead Wrap i/zero/j locals removed (see j below) */
        /* B20R27: named register j = 1000 in Wrap,
           passed to Clear instead of the literal
           (obj 91 vs orig 92, ebp never claimed,
           pushes ebx/esi/edi only; orig zero=ebx,
           i=ebp, b=esi, j=edi, pushes ebx/ebp/esi/
           edi).  Every birth/register/order axis
           R22-R26 rearranged self/b/i/zero and the
           Clear/Inner claimants, but the inner
           count has entered as a literal since
           B19R9 threaded j as a parameter.  A Wrap-
           level j stays live across the whole outer
           loop (Clear/Inner decrement only their
           copies), one more claimant that should
           claim the fourth callee-saved seat and
           push i onto ebp, push/pop ebp net +1
           after pad shrink = 92. Same counts/stores. */
        // B21: w cursor dropped, p derived from b
        // in the helper (see Clear00465320 above);
        // B20R2 register w was inert at obj 91.
        // B20R10: q cursor dropped, m_v store via
        // p[2002000] in the helper (register q
        // B20R3 inert at obj 91 vs orig 92).
        // B20R10F: a/c cursors dropped, m_a/m_c
        // stores via b displacements in the helper
        // (register a/c hints B20R4/B20R5 inert in
        // the q form; see Clear00465320 above).
        /* B20R28: b post-increment folded into
           the Clear call argument (obj 91 vs orig
           92, ebp never claimed; every prior axis
           rearranged claimants/order/register
           hints around a separate b++ statement
           at the loop bottom).  Tying the cursor
           increment to the call makes b live
           across the whole inlined column body
           with its update sequenced after the
           last in-Clear b use, as orig add esi,4
           before dec ebp/jnz -- aiming to claim
           the fourth callee-saved seat (push/pop
           ebp net +1 after pad shrink = 92) and
           seat zero/i/b/j on ebx/ebp/esi/edi.
           Same cursor values passed, same loop. */
        /* B20R29: Wrap-side i decrement (obj 91 vs
           orig 92, ebp never claimed; R8 threaded i
           as Clear param+return and every dose since
           kept i = Clear(...) assignment with while(i)
           test, so i's live range ends at the return
           copy).  Orig dec ebp/jnz at the outer bottom:
           the counter is decremented in Wrap itself.
           Ignoring Clear's return (its i param is only
           used for that return) and decrementing Wrap's
           i in the while makes i a Wrap claimant live
           across the whole inlined column body with a
           dec/jnz bottom, aiming to claim ebp as the
           fourth callee-saved seat (push/pop ebp net
           +1 after pad shrink = 92) seating zero/i/b/j
           on ebx/ebp/esi/edi.  Same 2000 iterations,
           same cursor values, same stores. */
        /* B20R34: outer loop via ClearAll00465320
           forceinline member (see its definition). */
        ClearAll00465320(this); /* B20R57: single this home (see above) */
    }
}

// 0x00467c60 (file CRC32, returns byte count)
extern unsigned int Crc00467C20(unsigned int crc, unsigned char *buf,
                                unsigned int len);
extern void *Helper0049FBE9(char *path, char *mode);
extern unsigned int Helper0049FF46(void *buf, unsigned int size,
                                   unsigned int count, void *file);
extern int Helper0049FC48(void *file);
extern char g_sz004B25A0[];

struct CFile21 {
    char _pad[0x0c];
    unsigned char m_c;
};

int Func00467C60(char *path, unsigned int *out)
{
    char buf[0x400];
    unsigned int crc = 0;
    int total = 0;
    CFile21 *f = (CFile21 *)Helper0049FBE9(path, g_sz004B25A0);
    if (!f) {
        if (out)
            *out = 0;
        return 0;
    }
    while (!(f->m_c & 0x10)) {
        unsigned int n = Helper0049FF46(buf, 1, 0x400, f);
        crc = Crc00467C20(crc, (unsigned char *)buf, n);
        total += n;
    }
    Helper0049FC48(f);
    if (out)
        *out = crc;
    return total;
}

// 0x00468360 (stdcall helper on first field)
struct CUnk00468360 {
    void *m_0;
    void Wrap();
};

void CUnk00468360::Wrap()
{
    Helper0049F18E(m_0);
}

// 0x0046da80 (ctor: clear two bytes at +0x68/+0x69)
struct CUnk0046DA80 {
    char _pad[0x68];
    unsigned char m_68;
    unsigned char m_69;
    CUnk0046DA80();
};

CUnk0046DA80::CUnk0046DA80()
{
    unsigned char c = 0;
    m_68 = c;
    m_69 = c;
}
