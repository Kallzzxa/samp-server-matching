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

struct CUnk004538A0 {
    char _pad[8];
    unsigned short m_8;
    char _pad2[0x33c - 0x0a];
    CBig004538A0 *m_33c;
    CUnk00452300 m_340;
    int Wrap(CId21 id, unsigned char flag);
};

int CUnk004538A0::Wrap(CId21 id, unsigned char flag)
{
    // Batch 17 r6: nested form with one shared return -1
    // (orig jne to shared -1, this=ESI, offset=EDI, i=EBX;
    // r5 flat form duplicated the -1 tail, colored this=EDI
    // and pushed ESI before the flag test, 174 vs 161).
    if (!id.Equal(&g_id004CAC3C)) {
    if (flag) {
        int idx = m_340.Wrap(&id, (bool *)&flag);
        if (flag)
            return m_340.Get(idx)->m_8;
    } else {
    // Batch 17 r7: explicit pre-guard + do-while with a
    // named byte offset (orig cmp word [esi+8],bx / jbe,
    // xor edi,edi, loop head reloads base into EDX, mov
    // cl,[edx+edi], lea eax,[edx+edi], inc ebx / add
    // edi,0xcb8 / cmp ebx,movzx m_8 / jc; r6 for-loop over
    // base[i] was 158 vs 161).
    unsigned int i = 0;
    if (i < m_8) {
        int offset = 0;
        do {
            CBig004538A0 *base = m_33c;
            CElem004538A0 *elem =
                (CElem004538A0 *)((char *)base + offset);
            if (elem->m_0 && elem->m_1.Equal(&id))
                return i;
            i++;
            offset += 0xcb8;
        } while (i < m_8);
    }
    }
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
struct CElem0045C3D0 {
    unsigned short m_0;
    char _pad[6];
    int m_8;
    int m_c;
    unsigned char m_10;
    char _pad2[1];
    unsigned short m_12;
    char _pad3[0x20 - 0x14];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    char *m_34;
};

struct CSub0045C3D0 {
    CElem0045C3D0 *Method0045BD60();
};

struct CUnk0045C3D0 {
    char _pad[0x728];
    CSub0045C3D0 m_728;
    CElem0045C3D0 *Wrap(CElem0045C3D0 *src, int offset, int size,
                        int v, int unused);
};

CElem0045C3D0 *CUnk0045C3D0::Wrap(CElem0045C3D0 *src, int offset,
                                  int size, int v, int unused)
{
    CElem0045C3D0 *o = m_728.Method0045BD60();
    if (size > 0) {
        o->m_34 = (char *)operator new(size);
        memcpy(o->m_34, src->m_34 + offset, size);
    } else {
        o->m_34 = 0;
    }
    // Orig: lea ecx,[esi*8]/m_30, load unused into ecx,
    // zero stores m_28/m_2c, then m_20/m_24 stores.  Put
    // the m_24 assignment between the volatile stores so
    // its load is scheduled before the volatile zeros
    // while its store sinks after them.
    // Batch 17 r5: vv/uu named locals loaded before the
    // zero stores, no volatile (orig v=EDX, unused=ECX
    // loaded before m_28/m_2c zeros, stores m_20/m_24
    // after; volatile form loaded unused only, same size).
    // Batch 17 r6: plain interleaved assignments, no locals
    // and no volatile (orig lea ecx,[esi*8]/m_30, load
    // unused into ECX, zero m_28/m_2c, store m_20/m_24;
    // r5 vv/uu locals sank m_30 below the zeros, same size).
    // Batch 17 r7: vv declared before the m_30 store and
    // uu declared after it, stores in orig order (orig
    // load v=EDX, lea ecx,[esi*8], store m_30, load
    // unused=ECX, zero m_28/m_2c, store m_20/m_24; r6
    // plain assignments loaded unused first and stored
    // m_28 zero before the lea, same size, diff at +0x55).
    int vv = v;
    o->m_30 = size * 8;
    int uu = unused;
    o->m_28 = 0;
    o->m_2c = 0;
    o->m_20 = vv;
    o->m_24 = uu;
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
    // Batch 17 r7: separate locals declared val-then-key,
    // explicit zeroing, direct assignment (orig frame
    // 0xc: key low, val high, this spill highest, raw
    // allocation stored straight into the val slot, EH
    // trylevel 1 around the ctor call; r6 pair-struct
    // ctor + reference alias still got frame 0x10 with
    // this spill lowest).
    CObj00463450 *val;
    void *key;
    key = 0;
    val = 0;
    Helper00462DE0((int *)&val, (int *)&key);
    val = new CObj00463450;
    val->Method0044E700(g_obj004CE240);
    key = 0;
    Method004633B0((int *)&key, (int *)&val);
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

// 0x00465320 (clear pool arrays; this points inside the pool)
struct CUnk00465320 {
    void Wrap();
};

void CUnk00465320::Wrap()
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
    // Batch 17 r7: != end conditions on both walks (orig
    // countdown EBP=2000/EDI=1000 with zero=EBX and both
    // heads 16-aligned, 92 bytes; r6 < end-pointer form
    // was 95, the compare/branch form is the remaining
    // 3-byte delta candidate).
    int zero = 0;
    int *p = (int *)((char *)this + 0xf46280);
    int *end = p + 2000;
    for (; p != end; p++) {
        p[-0x1f40 / 4] = zero;
        p[0] = zero;
        p[-0x7a5080 / 4] = zero;
        int *q = p - 0xf46280 / 4;
        int *qend = q + 1000 * (0x1f40 / 4);
        for (; q != qend; q += 0x1f40 / 4) {
            q[0] = zero;
            q[0x7a3140 / 4] = zero;
        }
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
