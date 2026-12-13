// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 41 (batch 10 worker 41): 34 unchecked functions in
// 0x004798d0-0x00485020, sizes 291-1008 bytes. Class names are
// placeholders encoding the function address; owning modules are
// not identified yet. Each function is verified byte-identical
// against asm/text/func_XXXXXXXX.s in CI before it is recorded
// in config/matched.txt.
//
// Families: PAWN natives (player/object/textdraw/GameText/
// SendClientMessage/SetPlayerName, db_* SQLite natives),
// MSVC STL _Tree insert/erase, SetTimerEx timer builder, and
// CPlayer thiscall methods. No zlib/LZMA code in this range;
// callees include Pawn AMX helpers, RakNet BitStream, SQLite.
//
// Inventory-fragment notes: 0x0047d495 and 0x0047deac start
// mid-function (no prolog; closest plain versions below).
// 0x0047ef25, 0x0047f275, 0x004802d5, 0x004807f5, 0x004809f5
// each start 5 bytes into the real function (real entry is
// push ebp; lea ebp,[esp-0x70] immediately before, the VC7.1
// _alloca frame), so true sizes are +5.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(memcmp)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern void *memmove(void *dst, const void *src, unsigned int size);

// ===== part A =====
// Batch 10 worker 41 part A: PAWN natives 0x004798d0-0x0047deac.
// 0x0047d495 and 0x0047deac are inventory fragments (mid-function
// starts); closest plain versions below.
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern int Helper004031D0(int addr, int *len);            // amx_StrLen
extern int Helper00403350(char *buf, int addr, int pack, int size);
extern unsigned char Helper00468EE0(char *str);
extern char *Helper004A1970(char *dst, const char *src, unsigned int n);
extern void Helper00491FA0(const char *fmt, ...); // logprintf

struct CBitA41 {
    char _pad[0x114];
    CBitA41();
    ~CBitA41();
    void Write(char *data, int bits, int flag); // 0x0044df40
    void Write2(char *data, int len);           // 0x0044dff0
    void Write1();                              // 0x0044de90
    void Write0();                              // 0x0044de70
};

struct CByteA41 {
    unsigned char m_0;
    char _pad[3];
};

struct CPlayerPoolA41 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    void *m_25d84[1000];
    char m_26d24[1000][25];
    char _pad2[0x2de6c - (0x26d24 + 1000 * 25)];
    void *m_2de6c[1000];
    __forceinline char *GetName(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_26d24[id];
    }
    __forceinline void *EntryA41(unsigned short id) // B19R12: inline bound+entry (orig mov ax/cmp ax/movzx/entry; direct double-read cached &par[1])
    {
        if (id >= 1000)
            return 0;
        return m_24de4[id];
    }
    __forceinline void *Entry25A41(unsigned short id) // B19R12: m_25d84 variant
    {
        if (id >= 1000)
            return 0;
        return m_25d84[id];
    }
    int Method00465DE0(char *str);
    void Method0046FDC0(unsigned short id, char *str);
};

struct CObj28A41 {
    void Method0048F710(char *s1, char *s2, int a, bool b1, bool b2,
                        bool b3, bool b4, int c);
};

struct CPool28A41 {
    char _pad[0xfa0];
    void *m_fa0[1000];
    CObj28A41 *Get0046FE10(unsigned short id);
};

#pragma pack(push, 1)
struct CObjA41 {
    char _pad[0x3a];
    float m_3a;
    float m_3e;
    float m_42;
    char _pad2[0x96 - 0x46];
    unsigned char m_96;
    float Method0049D910(int a, int b, int c, int d, int e, int f, int g);
};
#pragma pack(pop)

struct CObjPoolA41 {
    char _pad[0x3f54];
    CObjA41 *m_3f54[2000];
};

struct CNetA41 {
    char _pad[8];
    CPlayerPoolA41 *m_8;
    CObjPoolA41 *m_c;
    char _pad2[0x28 - 0x10];
    CPool28A41 *m_28;
    void Send00493C10(const char *rpc, CBitA41 *bs, int id, int type);
    void SendAll00493960(const char *rpc, CBitA41 *bs, int id, int type);
    void Send00493A40(const char *rpc, CBitA41 *bs, int id, int type);
};

struct CSubA41 {
    int Method00490C80(const char *str);
};

struct CNetA41u {
    void Send00493C10(const char *rpc, CBitA41 *bs,
                      unsigned short id, unsigned char type);
    void SendAll00493960(const char *rpc, CBitA41 *bs,
                         unsigned short id, unsigned char type);
    void Send00493A40(const char *rpc, CBitA41 *bs,
                      unsigned short id, unsigned char type);
};

// Ushort-parameter conversion emits xor reg,reg; mov reg16,[src]
// (proven Send decl); direct int x = ushort emits movzx (-2).
inline int U16_A41(unsigned short v) { return v; }

// RakNet BitStream::Write<T> by-value temp (proven 0x484b70 shape)
static __forceinline void Write32A41(CBitA41 *bs, int v)
{
    bs->Write((char *)&v, 32, 1);
}
static __forceinline void Write16A41(CBitA41 *bs, int v)
{
    bs->Write((char *)&v, 16, 1);
}
static __forceinline void Write16UA41(CBitA41 *bs, unsigned short v)
{
    bs->Write((char *)&v, 16, 1);
}
static __forceinline void Write8A41(CBitA41 *bs, unsigned char v)
{
    bs->Write((char *)&v, 8, 1);
}
static __forceinline void WriteFloatA41(CBitA41 *bs, float v)
{
    bs->Write((char *)&v, 32, 1);
}

extern CNetA41 *g_004FC438_A41;
extern CSubA41 *g_004FC43C_A41;
extern char g_004FC400_A41[];
extern char g_sz004BE884_A41[];
extern char g_sz004BE88C_A41[];
extern char g_sz004BE890_A41[];
extern char g_sz004BE8B0_A41[];
extern char g_sz004BE8E0_A41[];
extern char g_sz004BE8E8_A41[];
extern char g_sz004BE940_A41[];
extern char g_sz004BE958_A41[];
extern char g_sz004BE95C_A41[];
extern float g_004BE954_A41;

// ---- 0x004798d0 (PAWN native: two strings + int + 4 bools + int) ----
int Func004798D0(void *amx, int *params)
{
    // Round 3 (b18): register par, plain params/str1 (volatile reloads +56). Round 7: decl order str1/cell/len/pool (slots -4/-8/-c/-10
    // as orig), cell/len reused for second string, str2 register.
    // B19R2: volatile cell inert (frame 0xc); frame struct
    // forces orig slots str1-4/cell-8/len-c/pool-10, frame 0x10.
    // B19R6: frame struct reversed slot order + rpool/amxreg
    // slots (frame 0x14 vs orig 0x10, str1 eax); plain locals
    // in orig decl order, pool in ecx, amx reloaded to edx,
    // freeing ebx for str1.
    // B19R9: volatile str1/cell inert in R8 (cell still merged
    // into params slot, frame 0xc vs orig 0x10, amx ebx vs orig
    // edx, str1 slot-only vs orig ebx+slot, obj-null epilogue
    // duplicated inline vs orig shared return-0 tail);
    // reversed frame struct + references pin str1-4/cell-8/
    // len-c/pool-10, register str1r claims ebx for str1.
    struct Frame41g {
        CPool28A41 *pool;
        int len;
        int cell;
        volatile char *str1; // B19R10: volatile str1 member forces orig else-store mov [ebp-4],0 / mov ebx,[ebp-4] (R9 xor ebx + store)
    } fr41;
    volatile char *&str1 = fr41.str1;
    int &cell = fr41.cell;
    int &len = fr41.len;
    CPool28A41 *&pool = fr41.pool;
    pool = g_004FC438_A41->m_28;
    register char *str1r;
    // Round 12 (b18): pool loaded/tested before par (orig
    // ecx=pool, test/store slot, then esi=params).
    register int *par = params;
    register char *str2; // B19R3: frame struct still -8; register str2/obj steers homes
    register CObj28A41 *obj; // B19R10: obj decl before gotos (no init cross), assigned below
    // Round 7 (b18): flat early-return guard (orig body
    // fallthrough, jz/jnc to the return-0 tail after return 1).
    // Round 11 (b18): no id cache; word reloads from par
    // (orig ax cmp/movzx edx entry, xor eax/mov ax for Get).
    if (!pool)
        goto ret041g; // B19R9: shared return-0 tail
    if ((unsigned short)par[1] >= 1000)
        goto ret041g; // B19R9: shared tail
    if (!pool->m_fa0[(unsigned short)par[1]])
        goto ret041g; // B19R9: shared tail
    Helper00403100(*(void * volatile *)&amx, par[2], &cell); // B19R12: volatile-cast amx reload edx (orig mov edx,[ebp+8] per call, ebx=str1; R11 amx cached ebx, str1 eax, obj -6)
    Helper004031D0(cell, &len);
    // Round 5: amx_StrParam && form (orig jle/jz to str=0 block).
    if (len > 0 && (str1 = str1r = (char *)_alloca(len + 1)) != 0) { // B19R9: str1r ebx + slot store
        Helper00403350(str1r, cell, 0, len + 1); // B19R9: push ebx
    } else {
        str1 = 0; // B19R11: slot imm-0 store only (orig mov [ebp-4],0 / mov ebx,[ebp-4]; R10 str1=str1r=0 gave xor ebx+store, obj -13)
        str1r = (char *)str1; // B19R11: volatile slot reload into ebx
    }
    Helper00403100(*(void * volatile *)&amx, par[3], &cell); // B19R12: volatile-cast amx reload
    Helper004031D0(cell, &len);
    register int len2; // B19R10: len2 ebx claimant for 2nd extraction (orig lea ebx,[eax+1], push ebx, str1 reload mov ebx,[ebp-4] after); R9 len+1 merged into params slot, no reload
    // to the && form.
    if (len > 0 && (str2 = (char *)_alloca(len2 = len + 1)) != 0) { // B19R10: len2 form
        Helper00403350(str2, cell, 0, len2); // B19R10: push ebx
    } else {
        str2 = 0;
    }
    // Round 9 (b18): separate str/obj ifs, plain returns
    // (orig test ebx/test edi/test eax, single return-0 tail).
    if (str1 && str2 && // B19R11: nested positive guard, str1 slot reload (orig mov ebx,[ebp-4] test ebx/edi/eax je far tail; R10 str1r live in ebx blocked len2 ebx claimant -> params-slot spill, obj-null epilogue duplicated)
        (obj = pool->Get0046FE10(U16_A41((unsigned short)par[1])))) { // B19R11: obj in guard
        register int p4 = par[4]; // B20R2: p4+p9 claimants (obj -3, p4 alone inert; orig interleaved arg loads)
        register int p9 = par[9]; // B20R2: p9 claimant
        register int p5 = par[5]; // B20R3: p5 claimant too (obj -3, p4+p9 claimants still short; orig interleaved arg loads, third claimant may add home/push)
        obj->Method0048F710((char *)str1, str2, p4, p5 != 0, // B19R11: str1 slot reload push ebx
                            par[6] != 0, par[7] != 0, par[8] != 0, p9); // B20R2: p9 arg
        return 1;
    }
ret041g: // B19R9: return-0 tail after return 1 (orig layout)
    return 0;
}

// ---- 0x0047a230 (PAWN native: 4 dword/float values to player) ----
int Func0047A230(void *amx, int *params)
{
    // Round 7: x/y/z/w stack locals before bs (frame 0x128, bs at
    // esp+0x18), direct &local writes, nested guard (jne body).
    // Round 4: x/y/z/w stack locals declared before bs (orig
    // fld/fstp to x slot, y/z/w stores interleaved with the
    // first Write pushes, by-value temps reuse the gap slot).
    // Round 5: no x/y/z/w locals; Write<T> by-value temps only
    // (orig hoisted temp stores below bs).
    // Round 6 (b18): x/y/z/w locals before bs again (partial
    // revert of R5), assigned y/x/z/w in orig load order so the
    // four temp stores hoist above the first Write.
    // B19R8: plain y/z took ebx/edi (push/pop, frame 0x11c vs
    // orig 0x128, bs esp+0xc vs +0x18); frame struct forces
    // x/gap/y/z/w slots above bs, volatile-cast reads at the
    // Writes give orig reload+restore of each temp slot.
    struct Frame41a {
        float x; // B20R3: plain frame members (obj +17, goto-tail revert wrong direction; volatile reload/restore at 4 Writes is excess, plain slots shrink) // B19R11: gap member removed
        int y; // B20R3: plain y
        int z; // B20R3: plain z
        int w; // B20R3: plain w
    } fr41;
    CBitA41 bs;
    register int *par = params; // B19R10: par esi claimant (orig); no pool local (R9 pool slot made frame 0x12c vs orig 0x128, bs esp+0x1c vs +0x18)
    // B19R10: goto shared return-0 tail (orig jae/je far to tail
    // after return 1; R9 nested guard je short + body inline).
    if (!g_004FC438_A41->m_8->Entry25A41((unsigned short)par[1])) // B20R2: revert nested guard (+9->+17 wrong direction), goto shared tail
        goto ret041a;
    fr41.y = par[3]; // B19R8: frame-struct stores
    fr41.x = *(float *)&par[2];
    fr41.z = par[4];
    fr41.w = par[5];
    WriteFloatA41(&bs, fr41.x); // B19R11: float by-value Write (orig fld [esi+8] fstp x slot; R10 int Write gave mov ecx store, no fld)
    Write32A41(&bs, fr41.y); // B19R10: volatile y reload
    Write32A41(&bs, fr41.z); // B19R10: volatile z reload
    Write32A41(&bs, fr41.w); // B19R10: volatile w reload
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE884_A41, &bs,
                       (unsigned short)par[1], 2);
    return 1;
ret041a: // B20R2: shared return-0 tail
    return 0;
}

// ---- 0x0047a490 (PAWN native: SetPlayerName) ----
int Func0047A490(void *amx, int *params)
{
    // Round 7: success declared first (params+3 byte slot), volatile
    // len (eax load + lea edi,[len+1]), register str (no str slot,
    // cell/len shift to -0x14/-0x18), Write16U by-value temp -0x1c.
    int len; // B19R10: volatile len gave mov edi,[len]/inc edi not orig lea edi,[eax+1]; plain len + len1 below (new combo, R8 plain had no len1)
    int cell;
    char oldname[25];
    // B19R7: register str up front pushed esi before the guard
    // cmp; str declared at extraction below (orig push ebx,
    // ebx=params, cmp ax, then push esi/edi).
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8; // B19R8: register pool+par cached &par[1] in ebx (lea ebx,[edx+4], par edx); plain pool slot (ecx across guard), par sole ebx claimant
    register int *par = params; // B19R1: par in ebx after pool ecx (orig), obj -1
    // B19R6: separate guard cached &par[1] in ebx (lea) and
    // branched jne/xor-jmp; compound guard gives orig
    // jae/je to shared tail, par stays in ebx.
    // B19R10: R9 volatile word reads gave cmp word ptr [ecx+4]
    // + lea ebx,&par[1] (par lost); scoped plain id0 single read
    // (orig mov ax,[ebx+4] cmp ax, movzx edx,ax, par ebx, pool ecx).
    if (!pool->EntryA41((unsigned short)par[1])) // B19R12: inline entry (orig ax cmp/movzx edx,ax par ebx pool ecx; R11 direct double-read lea ebx,&par[1] cache, obj +16)
        return 0;
    Helper00403100(amx, par[2], &cell); // B19R11: restored extraction call
    Helper004031D0(cell, &len); // B19R10: plain len addr
    register char *str; // B19R7: late str decl (esi)
    // Round 5: && extraction, register ushort id (di), uchar
    // slen (bl cmp/test), direct success-byte write.
    register int len1; // B19R8: len in edi + inc edi; register len1 assigned in the && (orig test eax, lea edi,[eax+1])
    if (len > 0 && (str = (char *)_alloca(len1 = len + 1)) != 0) {
        Helper00403350(str, cell, 0, len1);
    } else {
        str = 0;
    }
    // B19R9: plain return -1 duplicated/moved (obj jne over
    // id load, slen check fallthrough or/jmp); shared label
    // block here (orig je +8 over or eax,-1/jmp tail, slen
    // ja back to it).
    if (!Helper00468EE0(str))
        goto ok141h; // B19R10: orig je over or eax,-1/jmp tail, fallthrough id load; R9 label-inside-if gave jne over id load + slen jbe/or/jmp
retm141h:
    return -1;
ok141h:;
    // B18R13: int id, word store only (orig mov di,word;
    // dword temp store of edi at the Write).
    register int id; // B19R10: int id word-store (orig mov di,[ebx+4], dword temp store edi at Write, push edi at Method; R9 ushort id gave movzx edx,di temp)
    *(unsigned short *)&id = (unsigned short)par[1]; // B19R10: word store into edi
    // Round 7 (b18): int slen (orig ebx full strlen, cmp bl,0x18,
    // movzx bl for Write2).
    register unsigned char slen = (unsigned char)strlen(str); // B19R6: int slen test ebx vs orig test bl; uchar slen in bl
    if (slen > 0x18)
        goto retm141h; // B19R9: ja back to shared -1 block
    Helper004A1970(oldname, g_004FC438_A41->m_8->GetName((unsigned short)id), 0x18);
    // Round 4: success lives in the dead params slot byte 3
    // (orig mov byte [ebp+0xf],1 before the jz, plain bool
    // expression assignment, no ternary).
    // Round 9 (b18): nested success stores (orig test bl/jz,
    // mov byte [ebp+0xf],1 before the method-result jz, then 0).
    // Round 12 (b18): success byte stored after the method
    // call (orig test bl/jz store-0, call, test eax,
    // mov byte [params+3],1, jz skip store-0).
    if (slen) {
        int found = g_004FC438_A41->m_8->Method00465DE0(str);
        *(volatile unsigned char *)((unsigned char *)&params + 3) = 1;
        if (found)
            *(volatile unsigned char *)((unsigned char *)&params + 3) = 0;
    } else {
        *(volatile unsigned char *)((unsigned char *)&params + 3) = 0;
    }
    CBitA41 bs;
    int tmp41h; // B19R11: explicit id temp slot (orig lea ecx,[ebp-0x1c] store edi; R10 by-value temp reused id slot ebp-0x14 + extra id reload)
    tmp41h = id; // B19R11: id into temp
    bs.Write((char *)&tmp41h, 16, 1); // B19R11: id via temp
    Write8A41(&bs, slen); // B20R3: by-value slen Write (obj +12, params+3 slot store/lea excess; temp form shrinks)
    bs.Write2(str, (unsigned char)slen);
    // Round 6 (b18): success byte cached in bl and written
    // by value (orig reload bl, store back to params+3).
    unsigned char success = ((unsigned char *)&params)[3];
    // Round 9 (b18): Write temp is params+3 itself (orig
    // mov bl,[ebp+0xf] / mov [ebp+0xf],bl / lea [ebp+0xf]).
    *(volatile unsigned char *)((unsigned char *)&params + 3) = success; // B19R10: volatile success store (orig mov byte [ebp+0xf],bl before Write; R9 plain store optimized away)
    bs.Write((char *)&params + 3, 8, 1);
    if (success) {
        g_004FC438_A41->m_8->Method0046FDC0((unsigned short)id, str);
        if (g_004FC43C_A41 &&
            g_004FC43C_A41->Method00490C80(g_sz004BE8B0_A41))
            Helper00491FA0(g_sz004BE890_A41, oldname, str);
        ((CNetA41u *)g_004FC438_A41)
            ->SendAll00493960(g_sz004BE88C_A41, &bs, 0xffff, 2);
    }
    // B19R3: retval computed after the success block (orig
    // movzx esi,bl at the bs dtor, not before the test; R2
    // early retval was +1).
    register int retval = success;
    return retval;
}

// ---- 0x0047b370 (PAWN native: SendClientMessageToPlayer) ----
int Func0047B370(void *amx, int *params) // Round 5: plain params (mangling PAH)
{
    // Round 7: plain cell local (compiler reuses params slot for
    // cell and Write temps, ebp+0xc/+0xf), no p alias slot.
    int len; // B19R5: volatile len overshot -3->+7; plain len, volatile-cast ++len at alloca only (single reload/store dose)
    // Round 12 (b18): pool loaded before par (orig ecx=pool
    // across the guard, then edi=params).
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8; // B19R7: register pool+par+str+slen claims overshot to +11; plain pool slot (ecx across guard only), par/str/slen keep homes
    register int *par = params;
    // B19R10: R9 volatile reads gave cmp word ptr + &par[1] cache
    // slot (frame 0x11c vs orig 0x118, obj +11); scoped plain
    // id0/id1 single reads (orig mov ax,[edi+4]/[edi+8] cmp ax,
    // movzx, par edi, pool ecx across all four checks).
    if (!pool->EntryA41((unsigned short)par[1])) // B19R12: inline entry1 (orig ax cmp/movzx both ids par edi pool ecx; R11 direct gave &par cache, obj +11)
        return 0;
    if (!pool->EntryA41((unsigned short)par[2])) // B19R12: inline entry2
        return 0;
    Helper00403100(amx, par[3], (int *)&params);
    Helper004031D0((int)params, &len);
    register char *str; // B19R3: signed slen still -3; register str (orig esi)
    register int len1 = len; // B19R9: ++len stored back to slot (obj +3); len1 copy inc ebx no store (orig)
    // Round 5: && form with ++len (orig inc ebx), uchar slen.
    if (len1 > 0 && (str = (char *)_alloca(++len1)) != 0) { // B19R9: inc ebx form
        Helper00403350(str, (int)params, 0, len1); // B19R9: push ebx
    } else {
        str = g_004FC400_A41;
    }
    // Round 6 (b18): int slen (orig ebx full strlen, bl byte
    // store, movzx for Write2).
    // Round 11 (b18): register slen pinned to ebx.
    register int slen = strlen(str); // B19R2: signed slen (orig ebx, movzx bl)
    CBitA41 bs;
    // Round 9 (b18): params-slot Write temps (orig dword
    // [ebp+0xc]=id, byte [ebp+0xf]=slen; R8 by-value = +13).
    params = (int *)U16_A41((unsigned short)par[2]); // B19R10: plain U16 reload (orig xor ecx/mov cx,[edi+8])
    bs.Write((char *)&params, 16, 1);
    ((unsigned char *)&params)[3] = (unsigned char)*(volatile int *)&slen; // B20R3: volatile-cast slen reload at byte store (obj -6, volatile pid reload wrong direction; slen slot reload adds bytes)
    bs.Write((char *)&params + 3, 8, 1);
    bs.Write2(str, (unsigned char)slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E0_A41, &bs,
                       (unsigned short)*(volatile int *)&par[1], 3); // B20R2: revert pid claimant (-4->-6), volatile-cast pid reload at Send
    return 1;
}

// ---- 0x0047b4f0 (PAWN native: SendClientMessageToAll) ----
int Func0047B4F0(void *amx, int *params) // Round 5: plain params (mangling PAH)
{
    // B19R2: pool/par decl order inert (-5); register len
    // (orig ebx=len+1 lea) instead.
    int len; // B19R6: volatile len overshot -5->+3 (reload at both len+1 sites); plain len + register len1 below (orig ebx=len+1)
    // Round 9 (b18): pool local kept in ecx across the guard
    // (orig single g->m_8 load, no reload for the entry test).
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8; // B19R11: plain pool slot (orig ecx=pool across guard, par edi; R10 register pool+scoped id0 gave par edx &par[1] edi cache obj +7)
    register int *par = params; // B19R1: pool decl before par (orig ecx=pool, then edi=params), obj -5
    // B19R10: R9 volatile reads gave cmp word ptr [ecx+4] +
    // lea edi,&par[1], movzx eax,[edi] at Write; scoped plain
    // id0 (orig mov ax,[edi+4] cmp ax, par edi, pool ecx).
    if (!pool->EntryA41((unsigned short)par[1])) // B19R12: inline entry (orig ax cmp/movzx par edi pool ecx; R11 direct &par cache obj +7)
        return 0;
    Helper00403100(amx, par[2], (int *)&params);
    Helper004031D0((int)params, &len);
    register char *str; // B19R4: register len+signed slen still -5; register str like 0x47b370 sibling (orig esi)
    register int len1; // B19R9: plain len+1 lea ebx already; len1 assigned in && keeps ebx=len+1 for Helper push without len reload
    if (len > 0 && (str = (char *)_alloca(len1 = len + 1)) != 0) { // B19R9: len1 form
        Helper00403350(str, (int)params, 0, len1); // B19R9: push ebx
    } else {
        str = g_004FC400_A41;
    }
    volatile int slen = strlen(str); // B20R3: volatile slen slot (obj -5, plain slot inert; reload at byte store + movzx adds bytes)
    CBitA41 bs;
    // Round 11 (b18): U16 conversion into params-slot temp
    // (orig xor eax/mov ax,[par+4], mov [params],eax).
    params = (int *)U16_A41((unsigned short)par[1]); // B19R10: plain U16 reload (orig xor eax/mov ax,[edi+4])
    bs.Write((char *)&params, 16, 1);
    ((unsigned char *)&params)[3] = (unsigned char)slen;
    bs.Write((char *)&params + 3, 8, 1);
    bs.Write2(str, (unsigned char)slen);
    ((CNetA41u *)g_004FC438_A41)
        ->SendAll00493960(g_sz004BE8E0_A41, &bs, 0xffff, 3);
    return 1;
}

// ---- 0x0047b810 (PAWN native: GameTextForAll) ----
int Func0047B810(void *amx, int *params)
{
    // Round 7: plain cell local + Write temps in params slot
    // (ebp+0xc), time/len decl order (slots -0x10/-0x14).
    register int *par = params; // B20R2: par decl first (same-size +0x1f push order; p1-before-par wrong), amxr assigned first below
    register void *amxr; // B20R2: amxr decl second
    register int p1; // B20R2: p1 decl last
    register char *str;
    // B19R9: decl-order swap inert in R8 (len still -0x10, time
    // -0x14; orig len-0x14/time-0x10) and volatile len read gave
    // mov edi,[len]/inc edi vs orig lea edi,[eax+1]; frame
    // struct {len,time} pins member slots len-0x14/time-0x10,
    // plain len so test load in eax feeds the lea.
    struct Frame41c {
        int len;
        int time;
    } fr41;
    p1 = par[1]; // B20R3: p1 load before amxr (same-size +0x1f push order; amx-first still obj 45 0c 8b 55 vs orig 55 08 53 8b, swap statement order)
    amxr = amx; // B20R3: amxr second
    Helper00403100(amxr, p1, (int *)&params); // B19R12: p1 arg
    Helper004031D0((int)params, &fr41.len);
    // Round 5: && extraction; str test before time/style loads
    // (orig test esi, loads in the shadow, jnz skip).
    register int len1; // B19R8: len reload+inc edx at Helper; register len1 assigned in the && (orig lea edi,[eax+1] pushed), edi claimant frees ebx for par
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, (int)params, 0, len1);
    } else {
        str = 0;
    }
    register int style; // B19R8: style decl, assigned after time
    register int timev = par[2]; // B19R10: timev eax claimant (orig eax=[ebx+8] time, ebx=[ebx+0xc] style, store eax to time slot; R9 ecx time load+store)
    style = par[3];
    fr41.time = timev; // B19R10: store timev after style load
    str = str ? str : g_004FC400_A41; // B18R14: ternary fallback (orig test/jnz skip)
    register unsigned int slen = strlen(str); // B18R13: unsigned slen
    if (!slen)
        return 0;
    CBitA41 bs;
    params = (int *)style;
    bs.Write((char *)&params, 32, 1);
    params = (int *)fr41.time; // B19R9: frame time reload (orig edx=[ebp-0x10])
    bs.Write((char *)&params, 32, 1);
    params = (int *)slen;
    bs.Write((char *)&params, 32, 1);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->SendAll00493960(g_sz004BE8E8_A41, &bs, 0xffff, 3);
    return 1;
}

// ---- 0x0047b970 (PAWN native: GameTextForPlayer) ----
int Func0047B970(void *amx, int *params)
{
    // Round 7: volatile len (eax load + lea edi,[len+1], no nop).
    // Round 9 (b18): volatile time/style (orig reload+restore
    // of the -0x14/-0x10 slots at their Writes), plain len.
    // B19R8: volatile len still merged into params slot
    // [ebp+0xc] (frame 0x120 vs orig 0x124); frame struct
    // forces time-0x10/style-0x14/cell-0x18/len-0x1c slots,
    // volatile members keep reload/restore at Writes.
    // B19R9: R8 member order landed reversed (time-0x1c/
    // style-0x18/cell-0x14/len-0x10); reverse members so base
    // -0x1c gives len-0x1c/cell-0x18/style-0x14/time-0x10.
    // Plain len (volatile read merged alloca rounding, no
    // edi=len+1; orig lea edi,[eax+1] pushed at Helper).
    struct Frame41b {
        int len;
        volatile int cell;
        volatile int style;
        volatile int time;
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8; // B19R3: pool loaded/tested before par (orig ecx=pool, then ebx=params), obj -1
    register int *par = params; // Round 5: register par (ebx)
    // Round 7 (b18): flat early-return guard, pool first (orig
    // body fallthrough, return-0 tail after return 1).
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) { // B19R10: nested positive guard (orig far je/jae to xor eax tail after return 1; R9 flat returns short branches -4, strlen loop nop +3)
    Helper00403100(amx, par[2], (int *)&fr41.cell); // B19R8: frame cell addr
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str; // B19R4: signed slen still -1; register str (orig esi home)
    register int len1; // B19R9: len1=len+1 in && (orig edi), plain len test load eax feeds lea edi,[eax+1]
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) { // B19R9: len1 form
        Helper00403350(str, fr41.cell, 0, len1); // B19R9: push edi len1
    } else {
        str = 0;
    }
    // Round 12 (b18): time/style loaded/stored in the
    // fallback shadow (orig test esi, eax=time, ecx=style,
    // stores, jnz skip fallback).
    fr41.time = par[3]; // B19R8: frame time/style stores
    fr41.style = par[4];
    if (!str) // B19R2: ternary inert (-1); register unsigned slen route
        str = g_004FC400_A41;
    register int slen = strlen(str); // B19R3: unsigned slen still -1; signed slen (orig edi, test edi)
    if (slen) { // B19R10: nested slen guard (orig je far to tail; R9 jne over xor/jmp)
    CBitA41 bs;
    // B18R14: revert R13 direct slot Writes (393->381)
    // to by-value temps.
    Write32A41(&bs, *(volatile int *)&fr41.time); // B20R3: time Write before style (same-size +0xe6 orig push eax/lea ecx vs obj mov [ebp-0x14],edx/push; swap Write order scheduling)
    Write32A41(&bs, *(volatile int *)&fr41.style); // B20R3: style second
    fr41.time = slen; // B19R11: slen temp into dead time slot (orig lea eax,[ebp-0x10], mov [ebp-0x10],edi)
    bs.Write((char *)(int *)&fr41.time, 32, 1); // B19R11: slen via time slot
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0; // B19R10: return-0 tail after nested guards (orig xor eax after jmp)
}

// ---- 0x0047d495 (FRAGMENT: mid-function start, ebp offset +0x70;
// PAWN native: two strings + int + 4 bool bits + int + mode) ----
int Func0047D495(void *amx, int *params)
{
    CBitA41 bs;
    // Round 4: decl in orig slot order (b +0x60, b8/b7/b6 +0x5d..
    // 0x5f, x +0x58, b5 +0x57, cell1 +0x50, cell2 +0x4c, str1
    // +0x48, len1a +0x44, p10 +0x40, pool +0x3c), all plain
    // (de-volatile), no pad local.
    // Round 5: bool slots b6=+0x5f b7=+0x5e b8=+0x5d (decl
    // b,b6,b7,b8), && extraction both strings.
    bool b5; // B19R8: b5 declared after x took far slot ebp+0x7f (orig +0x57, b6/b7/b8 +0x5f/5e/5d, b +0x60); decl order b5/x/b8/b7/b6/b mirrors orig slot packing
    volatile int x; // B19R7: volatile x reload/restore at Write temps (-2 dose)
    bool b8; // B19R8: bool packing order
    bool b7;
    bool b6;
    volatile unsigned char b; // B19R2: par inert (-2); volatile b reload/restore at Writes
    // B19R7: still -2; x is the reused len2/Write-temp slot --
    // volatile x (declared in x's slot position via alias below
    // is not possible, so x itself becomes volatile) forces
    // reload/restore at its Write temps. See decl change:
    int cell1;
    int cell2;
    char *str1;
    int len1a;
    volatile int p10; // B20R3: volatile p10 slot (obj -4, entry-first revert wrong direction; p10 reload at both send tests adds bytes)
    CPlayerPoolA41 *pool;
    volatile int gap41d[4]; // B19R12: wall one idea gap[4] dose escalate (R11 gap[3] frame 0x138 vs orig 0x13c, pool +0x40 vs +0x3c, all slots +4, obj -1) // B19R11: wall one idea gap[3] (R10 gap[2] frame 0x138 vs orig 0x13c, bs lea ebp-0xd4 vs -0xd8) // B19R10: wall one idea: gap after pool (R9 gap first: frame 0x138 vs orig 0x13c, pool +0x40 vs +0x3c, amx edx vs orig ebx); extra slot below pool
    register char *str2; // Round 6 (b18): str2 register (edi, no slot)
    register int len2;
    register int *par = params; // B19R1: par in esi after pool test (orig), obj -2
    pool = g_004FC438_A41->m_8;
    // Round 7 (b18): flat guard with early return 1 (orig bs
    // dtor + mov eax,1 shared tail for guard failure too).
    // Round 8 (b18): flat separate guard ifs (orig jz/jnc/jz).
    if (!pool)
        return 1;
    if ((unsigned short)par[1] >= 1000)
        return 1;
    if (!pool->m_24de4[(unsigned short)par[1]])
        return 1;
    {
        Helper00403100(amx, par[2], &cell1);
        Helper004031D0(cell1, (int *)&len1a);
        if (len1a > 0 && (str1 = (char *)_alloca(len1a + 1)) != 0) {
            Helper00403350(str1, cell1, 0, len1a + 1);
        } else {
            str1 = 0;
        }
        Helper00403100(amx, par[3], &cell2);
        Helper004031D0(cell2, (int *)&x); // B19R7: cast volatile x addr
        if (x > 0 && (str2 = (char *)_alloca(x + 1)) != 0) {
            Helper00403350(str2, cell2, 0, x + 1);
        } else {
            str2 = 0;
        }
        cell1 = strlen(str1);
        len2 = strlen(str2);
        // Round 9 (b18): interleaved bool/int assignment order
        // (orig par6/par4 loads before b5 setnz, par9/par7
        // between setnz stores, par10 last).
        // B18R14: sequential len1a/bool assignment order
        // (orig setnz stores b5/b6/b7/b8 in slot order).
        len1a = par[4];
        b5 = par[5] != 0;
        b6 = par[6] != 0;
        b7 = par[7] != 0;
        b8 = par[8] != 0;
        cell2 = par[9];
        p10 = par[10];
        // Round 11 (b18): direct U16 from params word
        // (orig xor ecx/mov cx,[esi+4], no id16 slot).
        x = U16_A41((unsigned short)par[1]);
        bs.Write((char *)(int *)&x, 16, 1); // B19R7: cast volatile x addr
        b = (unsigned char)cell1;
        bs.Write((char *)&b, 8, 1);
        bs.Write2(str1, (unsigned char)cell1);
        b = (unsigned char)len2;
        bs.Write((char *)&b, 8, 1);
        bs.Write2(str2, (unsigned char)len2);
        x = len1a;
        bs.Write((char *)(int *)&x, 32, 1); // B19R7: cast volatile x addr
        if (b5)
            bs.Write1();
        else
            bs.Write0();
        if (b6)
            bs.Write1();
        else
            bs.Write0();
        if (b7)
            bs.Write1();
        else
            bs.Write0();
        if (b8)
            bs.Write1();
        else
            bs.Write0();
        x = cell2;
        bs.Write((char *)(int *)&x, 32, 1); // B19R7: cast volatile x addr
        // Round 12 (b18): explicit send layout (orig test
        // edi, pool-entry test jz second send, send A, test
        // edi/cmp 1, send B fallthrough).
        if (!p10 && !pool->m_2de6c[(unsigned short)par[1]]) // B20R2: revert entry-first (-1->-4 wrong direction), p10 test first
            goto sendb41d;
        ((CNetA41u *)g_004FC438_A41)
            ->Send00493A40(g_sz004BE940_A41, &bs,
                           (unsigned short)par[1], 2);
        if (p10 && p10 != 1)
            goto done41d;
    sendb41d:
        ((CNetA41u *)g_004FC438_A41)
            ->Send00493C10(g_sz004BE940_A41, &bs,
                           (unsigned short)par[1], 2);
    done41d:;
    }
    return 1;
}

inline void *operator new(unsigned int, void *place) { return place; }

// ---- 0x0047deac (FRAGMENT: mid-function start, eax pool base and
// frame set up before; PAWN native: MoveObject) ----
int Func0047DEAC(void *amx, int *params)
{
    // Round 7: register ushort id (bx), p2..p8 declared up front
    // assigned in order, direct &id writes. Fragment wall: orig
    // starts mid-function (push ebx, eax=pool base preset).
    float result;
    register int *par = params; // B19R9: obj-first still par esi/obj edi (obj +16 wall); par claimant first, id second, obj third (orig edi/bx/esi)
    register unsigned short id = (unsigned short)par[1]; // B19R9: id bx claimant
    register CObjA41 *obj; // B19R9: obj esi claimant
    int p2, p3, p4, p5, p6, p7, p8; // B19R12: wall one idea revert volatile p5..p8 to plain (R11 half-dose obj +24 worse than plain +16; fragment SEH prolog excess remains)
    if (id < 2000)
        obj = g_004FC438_A41->m_c->m_3f54[id];
    else
        obj = 0;
    result = 0;
    if (obj) {
        if (obj->m_96 & 1) {
            obj->m_96 = obj->m_96 & 0xfe;
            CBitA41 bs2;
            Write16A41(&bs2, id); // B19R6: by-value dword temp from bx
            ((CNetA41u *)g_004FC438_A41)
                ->SendAll00493960(g_sz004BE95C_A41, &bs2, 0xffff, 2);
        }
        // B20R3: p2..p8 slot stores dropped, par[] direct below (obj +16, volatile x temp inert; 7 dead slot stores are excess)
        CBitA41 bs;
        volatile int x; // B20R2: volatile x temp (obj +16 fragment, by-value p temps inert; reload/restore per p Write)
        Write16A41(&bs, id); // B19R6: by-value dword temp from bx
        x = *(int *)&obj->m_3a;
        bs.Write((char *)&x, 32, 1);
        x = *(int *)&obj->m_3e;
        bs.Write((char *)&x, 32, 1);
        x = *(int *)&obj->m_42;
        bs.Write((char *)&x, 32, 1);
        x = par[2]; bs.Write((char *)(int *)&x, 32, 1); // B20R3: par[2] direct via x
        x = par[3]; bs.Write((char *)(int *)&x, 32, 1); // B20R3: par[3] direct via x
        x = par[4]; bs.Write((char *)(int *)&x, 32, 1); // B20R3: par[4] direct via x
        x = par[5]; bs.Write((char *)(int *)&x, 32, 1); // B20R3: par[5] direct via x
        x = par[6]; bs.Write((char *)(int *)&x, 32, 1); // B20R3: par[6] direct via x
        x = par[7]; bs.Write((char *)(int *)&x, 32, 1); // B20R3: par[7] direct via x
        x = par[8]; bs.Write((char *)(int *)&x, 32, 1); // B20R3: par[8] direct via x
        ((CNetA41u *)g_004FC438_A41)
            ->SendAll00493960(g_sz004BE958_A41, &bs, 0xffff, 2);
        result = obj->Method0049D910(par[2], par[3], par[4], par[5], par[6], par[7], par[8]); // B20R3: par[] direct args
    }
    return (int)(result * g_004BE954_A41);
}

// ===== part B =====
// Batch 10 worker 41 part B: PAWN natives (player textdraw /
// dialog-like RPC builders) and textdraw-pool methods.
// NOTE: inventory addresses 0x47ef25/0x47f275/0x4802d5/0x4807f5/
// 0x4809f5 sit 5 bytes into the function (real entry is
// push ebp; lea ebp,[esp-0x70], the _alloca frame prolog).

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

void *operator new(unsigned int size);

extern int Helper00403100(void *amx, int addr, int *out);   // amx_GetAddr
extern int Helper004031D0(int addr, int *len);              // amx_StrLen
extern int Helper00403350(char *buf, int addr, int pack, int size);
extern int Helper00401710(void *amx, char *name, int *idx); // amx_FindPublic
extern int Helper00403610(void *amx, int *addr, int *phys,
                          const char *str, int pack, int wchar);
extern int Helper00401C50(void *amx, int value);            // amx_Push
extern int Helper00401C90(void *amx, int *retval, int idx); // amx_Exec
extern int Helper004031B0(void *amx, int addr);             // amx_Release
extern void Helper00481410(void *elem);
extern void Helper004A1368(void *p);                        // free

struct CBitB41 {
    char _pad[0x114];
    CBitB41();
    ~CBitB41();
    void Write(char *data, int bits, int flag);
    void Write2(char *data, int len);
};

static __forceinline void Write32B41(CBitB41 *bs, int v)
{
    bs->Write((char *)&v, 32, 1);
}
static __forceinline void Write16B41(CBitB41 *bs, int v)
{
    bs->Write((char *)&v, 16, 1);
}
static __forceinline void Write16UB41(CBitB41 *bs, unsigned short v)
{
    bs->Write((char *)&v, 16, 1);
}
static __forceinline void Write8B41(CBitB41 *bs, unsigned char v)
{
    bs->Write((char *)&v, 8, 1);
}

struct CHuffB41 {
    void Method00463220();
};

extern CHuffB41 *Helper00462DD0(char *str, int len, CBitB41 *bs, int a);

#pragma pack(push, 1)
struct CPlayerB41 {
    char _pad[0x2cfd];
    int m_2cfd;
    int m_2d01;
    int m_2d05;
    char _pad2[0x2d45 - 0x2d09];
    unsigned short m_2d45;
    char _pad3[0x2f95 - 0x2d47];
    unsigned char m_2f95;
    char _pad4[0x3022 - 0x2f96];
    unsigned short m_3022;
};

struct CVehB41 {
    int m_0;
    int m_4;
    int m_8;
    char _pad[0x82 - 0xc];
    int m_82;
    char _pad2[0x96 - 0x86];
    int m_96;
    char _pad3[0xc6 - 0x9a];
    int m_c6;
};
#pragma pack(pop)

struct CPlayerPoolB41 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    void *m_25d84[1000];
    __forceinline CPlayerB41 *GetPlayerB41(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return (CPlayerB41 *)m_25d84[id];
    }
    __forceinline void *EntryB41(unsigned short id) // B19R12: inline bound+entry m_24de4
    {
        if (id >= 1000)
            return 0;
        return m_24de4[id];
    }
    CPlayerB41 *Method00463D80(int id);
};

struct CVehPoolB41 {
    int Method00463DC0(int id);
    CVehB41 *Method00467470(int id);
};

struct CTdPoolB41 {
    int Method0046FE30(int playerid, int tdid);
};

struct CNetB41 {
    char _pad[8];
    CPlayerPoolB41 *m_8;
    CVehPoolB41 *m_c;
    CTdPoolB41 *m_10;
    void **m_14;
    void Send00493C10(const char *rpc, CBitB41 *bs, int id, int type);
    void SendC00493A40(const char *rpc, CBitB41 *bs, int id, int type);
};

struct CNetB41u {
    void Send00493C10(const char *rpc, CBitB41 *bs,
                      unsigned short id, unsigned char type);
    void SendC00493A40(const char *rpc, CBitB41 *bs,
                       unsigned short id, unsigned char type);
};

extern CNetB41 *g_004FC438_B41;
extern char g_004FC400_B41[];   // empty string fallback
extern char g_004BE96C_B41[];
extern char g_004BE990_B41[];
extern char g_004BE994_B41[];
extern char g_004BE998_B41[];
extern char g_004B704C_B41[];

// ---- 0x0047ef25 (native: two short strings, style/model/color) ----
int Func0047EF25(void *amx, int *params)
{
    // Round 7: Write temps in params slot (ebp+0x7c/+0x7f, frame
    // -4, bs ebp-0xd8), int tdid/model with word stores (dword
    // loads at write), int slen locals (ebx, movzx push).
    unsigned char style; // B19R5: volatile style overshot +11->-5; plain style, volatile-cast read at byte Write only (halved dose)
    char *str1; // B19R7: register str1 + plain str2 overshot to +15; both str slots (orig str2 slot/ebx, str1 slot reloads at validation strlens)
    char *str2;
    int color; // B20R2: plain color (obj -5, claimant inert)
    int tdid; // B20R3: plain tdid, claimant swap to model (obj -5, tdid claimant inert)
    int addr2;
    int addr;
    int len2;
    register int model; // B20R3: model claimant (orig ax=model word home)
    int len;
    CPlayerPoolB41 *pool = g_004FC438_B41->m_8;
    register int *par = params; // B19R2: par in edi before guard (orig), obj -4
    // B19R10: R9 volatile reads gave cmp word ptr + &par[1] cache
    // slot stores (frame 0x140 vs orig 0x13c, obj +15); scoped
    // plain id0 single read (orig mov ax,[edi+4] cmp ax, par edi).
    if (!pool->EntryB41((unsigned short)par[1])) // B19R12: inline entry (orig ax cmp/movzx par edi pool ecx frame 0x13c; R11 direct &par cache frame +4 obj +15)
        return 0;
    params = (int *)g_004FC438_B41->m_14;
    if (!params)
        return 0;
    // Round 7 (b18): style/tdid/model assignment order (orig
    // cx=tdid, dl=style, ax=model loads, stores interleaved).
    *(unsigned short *)&tdid = (unsigned short)par[2]; // B19R6: tdid load before style (orig cx=tdid, dl=style; obj had cl/dx swapped)
    style = (unsigned char)par[3];
    *(unsigned short *)&model = (unsigned short)par[4];
    Helper00403100(amx, par[5], &addr);
    Helper004031D0(addr, (int *)&len);
    if (len > 0 && (str1 = (char *)_alloca(len + 1)) != 0) {
        Helper00403350(str1, addr, 0, len + 1);
    } else {
        str1 = g_004FC400_B41;
    }
    Helper00403100(amx, par[6], &addr2);
    Helper004031D0(addr2, &len2);
    if (len2 > 0 && (str2 = (char *)_alloca(len2 + 1)) != 0) {
        Helper00403350(str2, addr2, 0, len2 + 1);
    } else {
        str2 = g_004FC400_B41;
    }
    if ((unsigned short)tdid < 2000 && (unsigned short)par[1] < 1000) // B19R10: plain pid recheck (volatile gave &par[1] cache)
        params = (int *)((void **)params)[(U16_A41((unsigned short)par[1]) + 1001) * 2000 + tdid]; // B19R10: U16 index reload
    else
        params = 0;
    // Round 4: separate validation ifs (orig test/strlen/store
    // color/jz, strlen/cmp 0x20/ja per string, no compound OR).
    // Round 5: single compound validation (orig all jumps to
    // same return-0), color byteswap in orig evaluation order.
    // Round 6 (b18): separate validation ifs again (partial
    // revert; orig test/store-color/jz, strlen/cmp/ja each).
    if (!str1)
        return 0;
    if (!(color = strlen(str1)))
        return 0;
    if (strlen(str1) > 0x20)
        return 0;
    if (!str2)
        return 0;
    if (!(color = strlen(str2)))
        return 0;
    if (strlen(str2) > 0x20)
        return 0;
    color = par[7];
    color = ((unsigned char *)&color)[2] | ((color & 0xff) << 16) |
            (color & 0xff00ff00);
    if (!params)
        return 0;
    CBitB41 bs;
    params = (int *)(int)tdid;
    bs.Write((char *)&params, 16, 1);
    ((unsigned char *)&params)[3] = 1;
    bs.Write((char *)&params + 3, 8, 1);
    ((unsigned char *)&params)[3] = *(volatile unsigned char *)&style; // B19R5: single volatile style reload
    bs.Write((char *)&params + 3, 8, 1);
    params = (int *)(int)model;
    bs.Write((char *)&params, 16, 1);
    {
        int slen1 = strlen(str1);
        ((unsigned char *)&params)[3] = (unsigned char)slen1;
        bs.Write((char *)&params + 3, 8, 1);
        bs.Write2(str1, (unsigned char)slen1);
    }
    {
        int slen2 = strlen(str2);
        ((unsigned char *)&params)[3] = (unsigned char)slen2;
        bs.Write((char *)&params + 3, 8, 1);
        bs.Write2(str2, (unsigned char)slen2);
    }
    params = (int *)color;
    bs.Write((char *)&params, 32, 1);
    ((CNetB41u *)g_004FC438_B41)
        ->Send00493C10(g_004BE96C_B41, &bs, (unsigned short)par[1], 2); // B19R10: plain pid send reload
    return 1;
}

// ---- 0x0047f275 (native: long compressed + short string) ----
int Func0047F275(void *amx, int *params)
{
    // Round 11 (b18): pool loaded before par (orig edx=g,
    // ecx=pool, then esi=params/ax guard).
    CPlayerPoolB41 *pool = g_004FC438_B41->m_8;
    register int *par = params;
    // B19R10: R9 volatile reads gave cmp word ptr + &par[1] cache
    // slot (frame 0x140 vs orig 0x13c, obj +15); scoped plain id0
    // (orig mov ax,[esi+4] cmp ax, par esi, pool ecx).
    if (!pool->EntryB41((unsigned short)par[1])) // B19R12: inline entry (orig ax cmp/movzx par esi pool ecx frame 0x13c; R11 direct &par cache frame +4 obj +15)
        return 0;
    // Round 9 (b18): decl in orig slot order (b3+0x63 b4+0x62
    // b2+0x61 b5+0x60 b1+0x5f, v2+0x58 addr2+0x54 addr1+0x50
    // v1+0x4c len2+0x48 tdpool+0x44 str1+0x40 len1+0x3c).
    unsigned char b3;
    unsigned char b4;
    unsigned char b2;
    unsigned char b5;
    unsigned char b1;
    int v2;
    int addr2;
    int addr1;
    int v1;
    int len2;
    CTdPoolB41 *tdpool = (CTdPoolB41 *)g_004FC438_B41->m_14;
    char *str1;
    int len1;
    if (!tdpool)
        return 0;
    *(unsigned short *)&params = (unsigned short)par[2];
    Helper00403100(amx, par[3], &addr1);
    Helper004031D0(addr1, &len1);
    if (len1 <= 0)
        return 0;
    len1++; // Round 4: len++ in place (orig inc ebx)
    str1 = (char *)_alloca(len1);
    if (!str1)
        return 0;
    Helper00403350(str1, addr1, 0, len1);
    // Round 6 (b18): separate validation ifs (partial revert
    // of R5 compound; orig store v2/jz, strlen/cmp/ja).
    if (!(v2 = strlen(str1)))
        return 0;
    if (strlen(str1) > 0x800)
        return 0;
    b1 = (unsigned char)par[4];
    b2 = (unsigned char)par[5];
    Helper00403100(amx, par[6], &addr2);
    Helper004031D0(addr2, &len2);
    if (len2 <= 0)
        return 0;
    char *str2 = (char *)_alloca(len2 + 1); // B19R7: ++len2 in-place inc/store +21 excess; len2+1 lea form at both sites like matched siblings, no len2 store
    if (!str2)
        return 0;
    Helper00403350(str2, addr2, 0, len2 + 1); // B19R7: lea form
    if (!(v2 = strlen(str2)))
        return 0;
    if (strlen(str2) > 0x20)
        return 0;
    // B18R13: b3/b4 byte loads before v1 (orig cl/dl
    // loads ahead of the v1 slot store).
    b3 = (unsigned char)par[7];
    b4 = (unsigned char)par[8];
    v1 = par[9];
    v2 = par[10]; // Round 10: v2 before b5
    b5 = (unsigned char)par[11];
    if (!tdpool->Method0046FE30(U16_A41((unsigned short)par[1]), *(int *)&params)) // B19R10: plain U16 pid arg
        return 0;
    CBitB41 bs;
    bs.Write((char *)&params, 16, 1);
    ((unsigned char *)&params)[3] = 2;
    bs.Write((char *)&params + 3, 8, 1);
    ((unsigned char *)&params)[3] = b1;
    bs.Write((char *)&params + 3, 8, 1);
    ((unsigned char *)&params)[3] = b2;
    bs.Write((char *)&params + 3, 8, 1);
    {
        int slen2 = strlen(str2); // B20R3: plain slen2 slot (obj +1, register claimant excess push/pop; slot form shrinks)
        ((unsigned char *)&params)[3] = (unsigned char)slen2;
        bs.Write((char *)&params + 3, 8, 1);
        bs.Write2(str2, (unsigned char)slen2);
    }
    ((unsigned char *)&params)[3] = b3;
    bs.Write((char *)&params + 3, 8, 1);
    ((unsigned char *)&params)[3] = b4;
    bs.Write((char *)&params + 3, 8, 1);
    params = (int *)v1;
    bs.Write((char *)&params, 32, 1);
    params = (int *)v2;
    bs.Write((char *)&params, 32, 1);
    ((unsigned char *)&params)[3] = b5;
    bs.Write((char *)&params + 3, 8, 1);
    Helper00462DD0(str1, strlen(str1) + 1, &bs, 0)->Method00463220();
    ((CNetB41u *)g_004FC438_B41)
        ->Send00493C10(g_004BE96C_B41, &bs, (unsigned short)par[1], 2); // B19R10: plain pid send reload
    return 1;
}

// ---- 0x004802d5 (native: string + 3 dwords, state check) ----
int Func004802D5(void *amx, int *params)
{
    CPlayerPoolB41 *pool = g_004FC438_B41->m_8;
    register int *par = params; // B19R1: par in esi (orig), obj -3
    // Round 7 (b18): single compound guard incl. inline
    // GetPlayer recheck and state (orig all jz/jnc to one tail,
    // pool kept in ecx, entry in edi).
    // Round 8 (b18): flat separate guard ifs (orig jz/jnc chain).
    // B19R10: nested positive guard (orig je/jae far to xor eax
    // tail after return 1; R9 flat returns, entry eax + extra ax
    // reload, orig entry edi, cmp ax recheck from ax kept).
    register void *entry41; // B19R12: entry claimant before par use (orig par esi entry edi str edi; R11 par edi entry esi str esi, obj -22)
    CPlayerB41 *volatile player; // B20R3: volatile player slot (obj -17, plain/claimant inert; slot store+reload at state read adds bytes)
    register unsigned char state; // B19R10: state al claimant
    if (pool && (entry41 = pool->EntryB41((unsigned short)par[1])) && // B19R12: inline entry + GetPlayer recheck cmp ax (orig cmp ax/jae, entry edi, cmp ax again, player m_25d84)
        (player = pool->GetPlayerB41((unsigned short)par[1])) &&
        (state = *(volatile unsigned char *)&player->m_2f95) && state != 9) { // B20R2: volatile state read (orig al reload/cmp scheduling) // B19R10: nested guard, state in al
    // Round 4: decl in orig slot order (c +0x60, v1 +0x5c, v2
    // +0x58, len +0x54, v3 +0x50, addr +0x4c), len++ in place.
    // B19R10: frame struct pins orig slots addr+0x4c v3+0x50
    // len+0x54 v2+0x58 v1+0x5c c+0x60 (R9 plain decl landed
    // addr+0x50, c merged into params+3 byte ebp+0x7f, obj +13).
    struct Frame41v {
        int addr;
        int v3;
        int len;
        volatile int v2; // B19R11: volatile v2/v1 for direct slot Writes (orig temp = own slot +0x58/+0x5c; R10 by-value temp params slot)
        volatile int v1; // B19R11: volatile v1
        unsigned char c;
        char _pad41v[3];
    } fr41;
    unsigned char &c = fr41.c;
    volatile int &v1 = fr41.v1; // B19R11: volatile ref
    volatile int &v2 = fr41.v2; // B19R11: volatile ref
    int &len = fr41.len;
    int &v3 = fr41.v3;
    int &addr = fr41.addr;
    char *str;
    Helper00403100(amx, par[2], &addr);
    Helper004031D0(addr, &len);
    // Round 5: && ++len extraction, uchar slen (bl cmp 0x90).
    if (len > 0 && (str = (char *)_alloca(++len)) != 0) {
        Helper00403350(str, addr, 0, len);
    } else {
        str = g_004FC400_B41;
    }
    v3 = par[5];
    v2 = par[4];
    v1 = par[3];
    // Round 6 (b18): int slen (orig ebx, cmp bl,0x90).
    register int slen = strlen(str); // B19R5: volatile c+len -12->-1; register slen (orig ebx) final steer
    if ((unsigned char)slen <= 0x90) { // B19R10: nested slen guard (orig ja far to tail)
    CBitB41 bs;
    // B18R14: revert R13 temp-id-slot/direct Writes
    // (503->483) to by-value temps.
    len = U16_A41((unsigned short)par[1]); // B19R11: id temp into dead len slot +0x54 (orig lea edx,[ebp+0x54] store ecx; R10 temp params slot)
    bs.Write((char *)&len, 16, 1); // B19R11: id via len temp
    bs.Write((char *)(int *)&v1, 32, 1); // B19R11: direct volatile v1 slot +0x5c
    bs.Write((char *)(int *)&v2, 32, 1); // B19R11: direct volatile v2 slot +0x58
    bs.Write((char *)&v3, 32, 1); // B19R11: direct v3 slot +0x50 (orig lea edx,[ebp+0x50] reload+restore)
    // Round 11 (b18): c byte store at its Write (orig
    // mov byte [ebp+0x60],bl interleaved with the pushes).
    c = (unsigned char)slen;
    bs.Write((char *)&c, 8, 1);
    bs.Write2(str, (unsigned char)slen);
    ((CNetB41u *)g_004FC438_B41)
        ->SendC00493A40(g_004BE990_B41, &bs,
                       (unsigned short)par[1], 2);
    return 1;
    }
    }
    return 0; // B19R10: return-0 tail after nested guards
}

// ---- 0x004804d0 (native: spectate-like, player/vehicle branch) ----
int Func004804D0(void *amx, int *params)
{
    // Round 9 (b18): orig block layout via goto (state in al,
    // cmp 2/3 -> veh block after the send, cmp 1 fallthrough
    // player block, veh cross-jumps into the send suffix);
    // flat guard ifs, register vehid/a/b.
    register int *par = params; // B19R11: par claimant before bs (orig push ebx/esi ebx=params; R10 bs-first gave par edi frame -4 obj +21, guard epilogue duplicated)
    register CPlayerB41 *obj41; // B19R12: obj claimant second (orig esi=obj; R11 obj esi but push esi late, par edi tdid ebx, frame -4, obj +3)
    register unsigned short tdid; // B19R12: tdid claimant third (orig edi=tdid xor edi/mov di)
    volatile int gap41b; // B19R12: gap slot frame 0x120 (R11 frame 0x11c bs esp+0x14 vs orig +0x1c)
    CBitB41 bs; // B19R11: bs after par claimant
    int v;
    v = par[3]; // B19R11: v slot store
    CPlayerPoolB41 *pool;
    if (g_004FC438_B41 && (pool = g_004FC438_B41->m_8) && // B19R11: nested positive guard (orig je far to dtor tail)
        (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]] &&
        (tdid = (unsigned short)par[2]) < 1000 &&
        pool->m_24de4[tdid]) { // B19R11: nested guard body
    {
    CPlayerB41 *obj = obj41 = pool->Method00463D80(tdid); // B19R12: obj via claimant
    if (!obj)
        return 0;
    // B19R5: cmp chain hurt +24->+42; revert switch dispatch,
    // register state byte (orig al cached across cmp 2/3/1).
    unsigned char state41 = obj->m_2f95; // B19R7: register state+vehid+a+b claims +21; plain state byte (al cache from switch cmp chain), vehid plain below
    switch (state41) {
    case 2:
    case 3:
        goto veh41b;
    case 1:
        break;
    default:
        return 0;
    }
    Write16B41(&bs, tdid);
    Write32B41(&bs, 0);
    Write32B41(&bs, 0);
    Write32B41(&bs, 0);
    Write32B41(&bs, v);
    Write32B41(&bs, obj->m_2cfd);
    Write32B41(&bs, obj->m_2d01);
    Write32B41(&bs, obj->m_2d05);
    goto send41b;
veh41b:;
    {
        CVehPoolB41 *vehpool = g_004FC438_B41->m_c;
        if (!vehpool)
            return 0;
        unsigned short vehid = obj->m_3022; // B20R2: plain vehid (obj +3, register inert)
        if (!vehpool->Method00463DC0(vehid))
            return 0;
        CVehB41 *veh = vehpool->Method00467470(vehid);
        if (!veh)
            return 0;
        register int a = veh->m_82; // B20R3: a load first, b ternary below (obj +3, plain b inert; branch+store excess)
        int b = veh->m_c6 == -1 ? veh->m_96 : veh->m_c6; // B20R3: ternary b form
        Write16B41(&bs, tdid);
        Write32B41(&bs, 1);
        Write32B41(&bs, a);
        Write32B41(&bs, b);
        Write32B41(&bs, v);
        Write32B41(&bs, veh->m_0);
        Write32B41(&bs, veh->m_4);
        Write32B41(&bs, veh->m_8);
    }
send41b:
    ((CNetB41u *)g_004FC438_B41)
        ->Send00493C10(g_004BE994_B41, &bs,
                       (unsigned short)par[1], 2);
    return 1;
    }
    }
    return 0; // B19R11: nested guard return-0 tail
}

// ---- 0x004807f5 (native: string + 4 dwords + byte) ----
int Func004807F5(void *amx, int *params)
{
    // Round 8 (b18): flat early-return guard (orig jz/jnc tail).
    // B19R9: plain returns duplicated short-je xor/jmp tails
    // (obj -18); goto shared return-0 tail (orig near je/jae).
    register int *par = params; // B19R10: nested positive guard below (R9 goto tail still duplicated jne/xor/jmp at entry test, obj -18)
    if (g_004FC438_B41 && g_004FC438_B41->m_8 &&
        (unsigned short)par[1] < 1000 &&
        g_004FC438_B41->m_8->m_24de4[(unsigned short)par[1]]) { // B19R10: orig je/jae far to return-0 tail after body
    // Round 4: decl in orig slot order (b +0x60, len +0x5c, c
    // +0x58, addr +0x54 reused as v4, v3 +0x50, v2 +0x4c, v1
    // +0x48), plain len, bs declared after the locals.
    // B19R10: frame struct pins orig slots v1+0x48 v2+0x4c
    // v3+0x50 addr+0x54 c+0x58 len+0x5c b+0x60 (R9 decl order
    // landed len+0x48, volatile v1/v2 declared last took high
    // slots); volatile members keep reload/restore at Writes.
    struct Frame41u {
        volatile int v1; // B20R3: volatile v1/v2 members + direct slot Writes below (obj -12, len-temp revert wrong direction; direct+volatile reload/restore)
        volatile int v2; // B20R3: volatile v2
        volatile int v3; // B19R12: volatile v3 only (orig loads par5 ecx/par3 edx/par4 eax; R11 plain all loads par4/par5/par3, obj -6)
        int addr;
        volatile unsigned char c;
        char _pad41u[3];
        int len;
        volatile unsigned char b;
        char _pad41u2[3];
    } fr41;
    volatile unsigned char &b = fr41.b;
    int &len = fr41.len;
    volatile unsigned char &c = fr41.c;
    int &addr = fr41.addr;
    volatile int &v3 = fr41.v3; // B19R12: volatile ref
    volatile int &v2 = fr41.v2; // B20R3: volatile refs
    volatile int &v1 = fr41.v1; // B20R3: volatile refs
    CBitB41 bs;
    register char *str; // B19R3: register str (orig esi home)
    Helper00403100(amx, par[2], &addr);
    Helper004031D0(addr, &len);
    // Round 7 (b18): && extraction (orig jle/jz to the single
    // fallback block).
    if (len > 0 && (str = (char *)_alloca(len + 1)) != 0) {
        Helper00403350(str, addr, 0, len + 1);
    } else {
        str = g_004FC400_B41;
    }
    {
        // Round 6 (b18): v/b assignments after strlen (orig
        // loads interleaved between strlen and first Write).
        register int slen = strlen(str); // B19R6: volatile slen took slot +0x44, c byte at +0x5f vs orig bl/+0x58; register slen in ebx
        v3 = par[5];
        v1 = par[3];
        v2 = par[4];
        addr = par[6];
        b = (unsigned char)par[7];
        c = (unsigned char)slen;
        bs.Write((char *)(unsigned char *)&c, 8, 1); // B19R7: cast volatile c addr
        bs.Write2(str, (unsigned char)slen);
    }
    bs.Write((char *)(int *)&v1, 32, 1); // B20R3: direct volatile v1 slot Write
    bs.Write((char *)(int *)&v2, 32, 1); // B20R3: direct volatile v2 slot Write
    len = v3; // B19R11: v3 via len temp
    bs.Write((char *)&len, 32, 1); // B19R11: v3 via len temp
    len = addr; // B19R11: addr via len temp
    bs.Write((char *)&len, 32, 1); // B19R11: addr via len temp
    Write8B41(&bs, b); // B19R12: by-value volatile b (orig mov dl,[b] reload+restore own slot; R11 direct lea only)
    ((CNetB41u *)g_004FC438_B41)
        ->Send00493C10(g_004B704C_B41, &bs,
                       (unsigned short)par[1], 2);
    return 1;
    }
    return 0; // B19R10: return-0 tail after nested guard body
}

// ---- 0x004809f5 (native: 3 short strings + compressed) ----
int Func004809F5(void *amx, int *params)
{
    // Round 9 (b18): decl in orig slot order (style+0x60,
    // addr+0x5c, len/len2+0x58, str2/addr1+0x54, str1+0x50,
    // len34+0x48, tdid+0x44, len1+0x40, playerid+0x3c);
    // str1/str2 slot locals, str3/str4 registers, len3 in ebx.
    register int *par = params; // B19R12: par claimant before bs (orig esi=params; R11 par edi, obj +3)
    CBitB41 bs;
    // B19R10: frame struct pins orig slots playerid+0x3c
    // len1+0x40 tdid+0x44 len34+0x48 str1+0x50 str2+0x54
    // len+0x58 addr+0x5c style+0x60 (R9 plain decl frame 0x144
    // vs orig 0x13c, playerid+0x34, par edi vs orig esi,
    // duplicated dtor tail at entry test, obj -15).
    struct Frame41w {
        int playerid;
        int len1;
        volatile unsigned short tdid;
        char _pad41w[2];
        int len34;
        int gap41w; // B19R12: gap member +0x4c (orig playerid+0x3c len1+0x40 tdid+0x44 len34+0x48 str1+0x50; R11 no gap base +0x40, obj +3)
        char *str1;
        char *str2;
        int len;
        int addr;
        volatile unsigned char style;
        char _pad41w2[3];
    } fr41;
    volatile unsigned char &style = fr41.style;
    int &addr = fr41.addr;
    int &len = fr41.len;
    char *&str2 = fr41.str2;
    char *&str1 = fr41.str1;
    int &len34 = fr41.len34;
    volatile unsigned short &tdid = fr41.tdid;
    int &len1 = fr41.len1;
    int &playerid = fr41.playerid;
    if (g_004FC438_B41->m_8) { // B19R11: pool test first (orig ecx=pool test je tail, then esi=params xor eax/mov ax store playerid)
    playerid = U16_A41((unsigned short)par[1]); // B19R12: U16 dword store (orig xor eax/mov ax/cmp ax/store dword/jae/movzx edx,ax; R11 dword0+word store, slot +0x40)
    if (playerid < 1000 &&
        g_004FC438_B41->m_8->m_24de4[playerid]) { // B19R11: nested id/entry guard
    tdid = (unsigned short)par[2];
    style = (unsigned char)par[3];
    Helper00403100(amx, par[4], (int *)&str2);
    Helper004031D0((int)str2, &len);
    if (len > 0 && (str1 = (char *)_alloca(len + 1)) != 0) {
        Helper00403350(str1, (int)str2, 0, len + 1);
    } else {
        str1 = g_004FC400_B41;
    }
    len1 = strlen(str1);
    Helper00403100(amx, par[6], &addr);
    Helper004031D0(addr, &len);
    if (len > 0 && (str2 = (char *)_alloca(len + 1)) != 0) {
        Helper00403350(str2, addr, 0, len + 1);
    } else {
        str2 = g_004FC400_B41;
    }
    len = strlen(str2);
    register char *str3; // B19R6: str3/len3/str4 slots pushed playerid/tdid -8 (frame +8); register str3/str4/len3
    Helper00403100(amx, par[7], &addr);
    Helper004031D0(addr, &len34);
    if (len34 > 0 && (str3 = (char *)_alloca(++len34)) != 0) {
        Helper00403350(str3, addr, 0, len34);
    } else {
        str3 = g_004FC400_B41;
    }
    register int len3 = strlen(str3); // B19R6: len3 in ebx (orig)
    register char *str4; // B19R11: register str4 (orig str4 esi no slot, frame struct at orig slots; R10 plain str4 slot pushed struct +4, obj +3; R7 -15 was pre-frame-struct context)
    Helper00403100(amx, par[5], &addr);
    Helper004031D0(addr, &len34);
    if (len34 > 0 && (str4 = (char *)_alloca(++len34)) != 0) {
        Helper00403350(str4, addr, 0, len34);
    } else {
        str4 = g_004FC400_B41;
    }
    // B18R14: revert R13 temp-tdid/direct style Write
    // (882->872) to by-value temps.
    Write16B41(&bs, *(unsigned short *)&tdid); // B20R3: plain tdid read by-value (obj -5, volatile-cast overshoot; drop reload, temp only)
    Write8B41(&bs, (unsigned char)style);
    style = (unsigned char)len1;
    bs.Write((char *)(unsigned char *)&style, 8, 1); // B19R9: cast volatile style addr
    bs.Write2(str1, (unsigned char)len1);
    style = (unsigned char)len;
    bs.Write((char *)(unsigned char *)&style, 8, 1); // B19R9: cast volatile style addr
    bs.Write2(str2, (unsigned char)len);
    style = (unsigned char)len3;
    bs.Write((char *)(unsigned char *)&style, 8, 1); // B19R9: cast volatile style addr
    bs.Write2(str3, (unsigned char)len3);
    Helper00462DD0(str4, strlen(str4) + 1, &bs, 0)->Method00463220();
    g_004FC438_B41->Send00493C10(g_004BE998_B41, &bs, playerid, 2);
    if ((unsigned short)playerid < 1000) {
        CPlayerB41 *player =
            (CPlayerB41 *)g_004FC438_B41->m_8->m_25d84[playerid];
        if (player)
            player->m_2d45 = tdid; // B19R8: volatile tdid reload at final store
    }
    return 1;
    }
    }
    return 0; // B19R11: return-0 tail after nested guards
}

// ---- textdraw pool element ----
#pragma pack(push, 1)
struct CSubB41 {
    char _pad[4];
    int m_4;
    char _pad2[0x7217 - 8];
    char *m_7217;
    char _pad3[8];
    int m_7223;
};

struct CStrB41 {
    char _pad[0x1c];
    void Assign00469E30(const char *str, unsigned int len);
};

struct CElemB41 {
    CSubB41 *m_0;
    int m_4;
    int m_8;
    int m_c;
    CStrB41 m_10;
    CStrB41 m_2c;
    unsigned char m_48;
    void *m_49;
    char m_4d[0x30];
    CElemB41(char *name);
    ~CElemB41();
};
#pragma pack(pop)

// ---- 0x004815a0 (delete all elements, script callback first) ----
struct CUnk004815A0 {
    CElemB41 *m_pp[200];
    void Wrap();
};

void CUnk004815A0::Wrap()
{
    for (int i = 0; i < 200; i++) {
        if (m_pp[i] && m_pp[i]->m_4 == 3) {
            if (!m_pp[i]->m_48 && m_pp[i]->m_49) {
                int addr;
                int phys;
                int idx;
                int retval = 0;
                char empty = 0;
                if (Helper00401710(m_pp[i]->m_49, m_pp[i]->m_4d,
                                   &idx) == 0) {
                    if (m_pp[i]->m_0->m_4) {
                        Helper00403610(m_pp[i]->m_49, &addr, &phys,
                                       &empty, 0, 0);
                        Helper00401C50(m_pp[i]->m_49, m_pp[i]->m_0->m_4);
                    } else {
                        Helper00403610(m_pp[i]->m_49, &addr, &phys,
                                       m_pp[i]->m_0->m_7217, 0, 0);
                        Helper00401C50(m_pp[i]->m_49,
                                       m_pp[i]->m_0->m_7223);
                    }
                    Helper00401C50(m_pp[i]->m_49, m_pp[i]->m_8);
                    Helper00401C90(m_pp[i]->m_49, &retval, idx);
                    Helper004031B0(m_pp[i]->m_49, addr);
                }
            }
            CElemB41 *elem = m_pp[i];
            if (elem) {
                elem->~CElemB41();
                Helper004A1368(elem);
            }
            m_pp[i] = 0;
        }
    }
}

// ---- 0x004816d0 (add element to first free slot) ----
struct CUnk004816D0 {
    CElemB41 *m_pp[200];
    int Wrap(float a, float b, const char *str1, const char *str2,
             char *name, unsigned char flag, void *amx,
             const char *cbname);
};

int CUnk004816D0::Wrap(float a, float b, const char *str1,
                       const char *str2, char *name, unsigned char flag,
                       void *amx, const char *cbname)
{
    int i;
    CElemB41 **pp = m_pp;
    for (i = 0; i < 200; i++, pp++) {
        if (!*pp)
            break;
    }
    if (i == 200)
        return 0;
    m_pp[i] = new CElemB41(name);
    m_pp[i]->m_4 = 1;
    *(float *)&m_pp[i]->m_8 = a;
    *(float *)&m_pp[i]->m_c = b;
    if (!str1 || strlen(str1) == 0)
        return 0;
    m_pp[i]->m_10.Assign00469E30(str1, strlen(str1));
    if (str2)
        m_pp[i]->m_2c.Assign00469E30(str2, strlen(str2));
    m_pp[i]->m_48 = flag;
    m_pp[i]->m_49 = amx;
    if (cbname) {
        char *dst = m_pp[i]->m_4d;
        const char *src = cbname;
        char ch;
        do {
            ch = *src++;
            *dst++ = ch;
        } while (ch);
    } else {
        m_pp[i]->m_4d[0] = 0;
    }
    Helper00481410(m_pp[i]);
    return 1;
}

// ===== part C =====
// ---- part C (batch 10 worker 41): db natives, _Tree insert/erase,
// ---- timer builder. Shared names suffixed C41.
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern int Helper00403100(void *amx, int addr, int *phys);
extern int Helper004031D0(int phys, int *len);
extern int Helper00403350(char *str, int phys, int a, int len);
extern int Helper00403150(void *amx, int n, int *addr, int **phys);
extern int Helper00403250(int *cell, char *str, int pack, int wide, int size);
extern int Helper0046FCA0(void *amx, int addr);
extern int Helper0046FCB0(void *amx, int addr, const char *str, int size);
extern void Helper00491FA0(const char *fmt, ...);
extern int Helper0049F7F0(const char *s);
extern double Helper004A02AD(const char *s);
extern char *Helper004A1970(char *dst, const char *src, unsigned int n);
extern int Helper0049F710(char *dst, const char *fmt, ...);
extern void *Helper004A1F7C(int n, int size);
extern void *Helper004A12F1(unsigned int size);
extern void *Helper0049F654(unsigned int size);
extern void Helper0049F666(void *p);
extern void Helper004A1368(void *p);
extern int Helper0043A910(char *name, void **db);
extern int Helper004334E0(void *db);
extern int Helper00442160(void *db, char *sql, char ***table, int *nrow,
                          int *ncol, char **errmsg);
extern void Helper00410150(void *table);
extern void Helper004080D0(void *p);

extern int g_004FC464_C41;
extern int g_004FC468_C41;
extern char g_sz004B6404_C41[];
extern char g_sz004BEC30_C41[];
extern char g_sz004BEC68_C41[];
extern char g_sz004BECA4_C41[];
extern char g_sz004BECE4_C41[];
extern char g_sz004BED0C_C41[];
extern char g_sz004BED4C_C41[];
extern char g_sz004BED74_C41[];
extern char g_sz004BED8C_C41[];
extern char g_sz004BEDF0_C41[];
extern char g_sz004BEE04_C41[];

// sqlite result: nrow, ncol, table, errmsg, current row
struct CElemC41 {
    int m_0;
    int m_4;
    char **m_8;
    char *m_c;
    int m_10;
};

struct CVecC41 {
    void **m_pp;
    unsigned int m_count;
    int Method00482100(void *p);
    __forceinline void *Get41(int id)
    {
        if ((unsigned int)(id - 1) < m_count)
            return m_pp[id - 1];
        return 0;
    }
};

extern CVecC41 g_004FC404_C41;
extern CVecC41 g_004FC40C_C41;

// ---- 0x00481c60 (db_get_field_assoc) ----
int Func00481C60(void *amx, int *params)
{
    // Round 7: plain count/e, decl addr/str/count/e/len/arr
    // (slots -4/-8/-c/-10/-14/-18), if(!e) early log layout.
    // B19R9: plain decl order landed e-4/addr-8/str-c/count-10
    // (orig addr-4/str-8/count-c/e-10/len-14/arr-18); reversed
    // frame struct + reference aliases pin the orig slots.
    // Plain e reads (volatile-cast in R8 split the ecx CSE:
    // orig ecx=[e], eax=[ecx+4], jle, ecx=[ecx+8]).
    struct Frame41d {
        char **arr;
        int len;
        CElemC41 *e;
        volatile int count; // B19R11: volatile count reloads slot per iter (orig mov eax,[count] cmp edi,eax, edx=pp; R10 count in edx, pp spilled to extra slot, frame +4)
        char *str;
        int addr;
    } fr41;
    int &addr = fr41.addr;
    char *&str = fr41.str;
    volatile int &count = fr41.count; // B19R11: volatile ref
    CElemC41 *&e = fr41.e;
    int &len = fr41.len;
    char **&arr = fr41.arr;
    // B19R7: i up front pushed edi at +0x14 (orig lea eax,[ecx-1]
    // first, as 0x481f40); i declared after extraction below.
    // B19R3: register par/id kept par in ecx (orig edx);
    // matched sibling 0x482330 shape: plain params, id and
    // idm1 locals, inline bounds on idm1.
    int &id41 = len; // B19R12: id alias dead len slot (orig edx=params ecx=id esi=m_count edi=i late ebx=str; R11 register id gave ebx=params eax=id edi=0 hoist, obj -6)
    id41 = params[1]; // B19R12: id load ecx
    if ((unsigned int)(id41 - 1) < g_004FC404_C41.m_count) { // B19R11: guard restructure, no e=0 materialize (orig cmp eax,esi jae log, esi=m_pp, eax=[esi+eax*4] test/store e jne body, log fallthrough; R10 Get41 gave xor edi/cmp edi/jmp, frame +4)
        e = (CElemC41 *)g_004FC404_C41.m_pp[id41 - 1]; // B19R11: entry load in guard
        if (e)
            goto body41c; // B19R11: body after log return
    }
    if (g_004FC464_C41) {
        Helper00491FA0(g_sz004BEC30_C41, id41);
    }
    return 0;
body41c: // B19R11: orig jne body target
    {
    Helper00403100(amx, params[2], &addr);
    Helper004031D0(addr, (int *)&len);
    // Round 5: && extraction + for loop (revert R4 while;
    // orig rotated loop, str reload on back edge).
    register char *strr; // B19R10: strr ebx claimant (orig mov ebx,esp test ebx store str slot; R9 eax=esp cmp edi)
    if (len > 0 && (str = strr = (char *)_alloca(len + 1)) != 0) { // B19R10: strr form
        Helper00403350(strr, addr, 0, len + 1); // B19R10: push ebx
    } else {
        str = strr = 0;
    }
    count = e->m_4; // B19R9: plain e read, ecx CSE into arr load
    int i; // B19R7: late i decl (edi push delayed)
    // Round 9 (b18): walking pointer in edx, str/count slot
    // reloads per iteration (orig), bounds-fail jumps back
    // to the shared not-found Helper tail.
    // Round 11 (b18): arr load only when count > 0 (orig
    // test eax/jle notfound, then arr load+store, edx=arr).
    // B19R9: explicit guard gave double count test (jle+jg)
    // and hoisted notfound before the loop; plain for like
    // 0x481f40, compiler emits single test/jle to notfound
    // after the loop and sinks arr load past it.
    {
        arr = e->m_8; // B19R9: plain e read (orig ecx=[ecx+8])
        register char **pp = arr; // B19R10: register pp (orig edx walking ptr, no pp slot; frame -4)
        i = 0; // B19R12: explicit i=0 at loop (orig xor edi after count load/test eax; R11 for-init hoisted xor edi to guard, cmp eax,edi)
        for (; i < count; i++, pp++) { // B19R12: i pre-zeroed
            if (!strcmp(str, *pp))
                goto found41c;
        }
    }
notfound41c:
    Helper0046FCB0(amx, params[3], g_sz004B6404_C41, params[4]);
    return 0;
found41c:
    if ((unsigned int)i >= (unsigned int)count) // B20R3: combined unsigned bounds like 0x481df0 sibling (obj +3, volatile m_10 inert; separate signed tests excess)
        goto notfound41c;
    {
        char *value = arr[(*(volatile int *)&e->m_10 + 1) * count + i]; // B20R2: revert count-first mul (obj +3 inert), volatile e->m_10 reload
        if (value)
            Helper0046FCB0(amx, params[3], value, params[4]);
        else
            Helper0046FCB0(amx, params[3], g_sz004B6404_C41,
                           params[4]);
        return 1;
    }
    }
}

// ---- 0x00481df0 (db_get_field_assoc_int) ----
int Func00481DF0(void *amx, int *params)
{
    // Round 7: plain count (reload mov+cmp, no memory cmp).
    // B19R9: plain decl order landed e-4/str-8/count-c
    // (orig str-4/count-8/e-c/len-10/arr-14, obj +9 with split
    // e reloads); reversed frame struct + reference aliases,
    // plain e reads for orig ecx=[e]/[ecx+4]/[ecx+8] CSE.
    struct Frame41e {
        char **arr;
        int len;
        CElemC41 *e;
        volatile int count; // B19R11: volatile count (orig slot reload cmp, edx=p; R10 count edx, p spilled, frame +4)
        char *str;
    } fr41;
    char *&str = fr41.str;
    volatile int &count = fr41.count; // B19R11: volatile ref
    CElemC41 *&e = fr41.e;
    int &len = fr41.len;
    char **&arr = fr41.arr;
    // B19R7: i up front pushed edi at +0x14 and plain idm1 took
    // a slot (+9); late i decl below + register idm1 like the
    // 0x481c60/0x481f40 siblings.
    // B19R3: matched sibling 0x482330 shape (plain params,
    // id/idm1 locals) for orig edx=params, ecx=id.
    register int id41 = params[1]; // B20R2: register id41 (same-size early diff; slot alias ecx home wrong, orig ecx=id edx=params)
    register int idm1 = id41 - 1; // B20R3: idm1 claimant local (same-size +0xa orig dec vs obj inc scheduling; explicit id-1 home)
    if ((unsigned int)idm1 < g_004FC404_C41.m_count) { // B20R3: idm1 guard
        e = (CElemC41 *)g_004FC404_C41.m_pp[idm1]; // B20R3: idm1 index
        if (e)
            goto body41e; // B19R11: body target
    }
    if (g_004FC464_C41) {
        Helper00491FA0(g_sz004BEC68_C41, id41);
    }
    return 0;
body41e: // B19R11: body label
    Helper00403100(amx, params[2], (int *)&params);
    Helper004031D0((int)params, &len);
    register char *strr; // B19R10: strr ebx claimant (orig mov ebx,esp test ebx, str slot -4)
    if (len > 0 && (str = strr = (char *)_alloca(len + 1)) != 0) { // B19R10: strr form
        Helper00403350(strr, (int)params, 0, len + 1); // B19R10: push ebx
    } else {
        str = strr = 0;
    }
    count = e->m_4; // B19R9: plain e read (ecx CSE)
    int i; // B19R7: late i decl (edi push delayed)
    // Round 3 (b18): for loop, no count>0 guard (orig test/jle).
    // Round 12 (b18): arr load only when count > 0 (orig
    // test eax/jle return-0 tail, then arr load+store).
    // B19R9: explicit guard gave double count test + split e
    // reloads (obj +9); plain for like 0x481f40, single
    // test/jle back to return-0 tail, arr load sunk past it.
    {
        arr = e->m_8; // B19R9: plain e read (ecx CSE)
        register char **p; // B19R10: register p (no slot, frame -4)
        i = 0; // B19R12: explicit i=0 at loop (orig xor edi after count load)
        for (p = arr; i < count; i++, p++) { // B19R12: i pre-zeroed
            if (!strcmp(str, *p))
                goto found41;
        }
    }
    return 0;
    // Round 6 (b18): found block after the return-0 tail
    // (orig match jz to the late block).
found41:
    // B19R4: sibling shape still -1; separate signed bounds
    // (orig test edi/jl, cmp edi,count/jge to return-0 tail).
    if ((unsigned int)i >= (unsigned int)count) // B19R14: combined unsigned bounds (obj +5; separate signed tests excess in this sibling)
        return 0;
    {
        char *value = arr[(e->m_10 + 1) * count + i]; // B19R9: plain e read (ecx CSE)
        // Round 11 (b18): separate null test (orig test eax/
        // jz shared return-0 tail, then push/call atoi).
        if (!value)
            return 0;
        return Helper0049F7F0(value);
    }
    return 0;
}

// ---- 0x00481f40 (db_get_field_assoc_float) ----
int Func00481F40(void *amx, int *params)
{
    // Round 7: plain count/e, decl f/str/count/e/len/arr,
    // if(!e) early log layout.
    // B19R9: plain decl order landed e-8/str-c/count-10
    // (orig f-4/str-8/count-c/e-10/len-14/arr-18); reversed
    // frame struct + reference aliases, plain e reads for
    // orig ecx=[e]/[ecx+4]/jle/[ecx+8] CSE (R8 volatile-cast
    // split it into two e reloads + early arr load).
    struct Frame41f {
        char **arr;
        int len;
        CElemC41 *e;
        volatile int count; // B19R11: volatile count (orig slot reload, edx=p; R10 count edx p spilled frame +4)
        char *str;
        float f;
    } fr41;
    float &f = fr41.f; // B19R12: f=0 moved below (orig store after cmp/push edi)
    char *&str = fr41.str;
    volatile int &count = fr41.count; // B19R11: volatile ref
    CElemC41 *&e = fr41.e;
    int &len = fr41.len;
    char **&arr = fr41.arr;
    // B19R7: i declared up front pushed edi before lea eax,[ecx-1]
    // (obj +0x14); i declared at the loop below delays edi push
    // to after cmp eax,esi like orig.
    // B19R4: same-size, e slot -0x14 vs orig -0x10 (extra
    // id slot); register id41 (orig ecx=id, no slot).
    int &id41 = len; // B19R12: id alias dead len slot (orig edx=params ecx=id f store after cmp; R11 register id + early f=0, obj +4)
    id41 = params[1]; // B19R12: id load ecx
    *(int *)&f = 0; // B20R3: f zero store after id load, before guard (obj -1, body-entry store short; orig store after cmp interleaved)
    if ((unsigned int)(id41 - 1) < g_004FC404_C41.m_count) { // B19R11: guard restructure like siblings (orig f=0 store after cmp, jae log, test e jne body; R10 xor edi frame +4 obj -4)
        e = (CElemC41 *)g_004FC404_C41.m_pp[id41 - 1]; // B19R11: entry load
        if (e)
            goto body41f; // B19R11: body target
    }
    if (g_004FC464_C41) {
        Helper00491FA0(g_sz004BECA4_C41, id41);
    }
    return 0;
body41f: // B19R11: body label
    {
    // B20R3: f zero moved above guard
    Helper00403100(amx, params[2], (int *)&params);
    Helper004031D0((int)params, &len);
    register char *strr; // B19R10: strr ebx claimant (orig str in ebx)
    if (len > 0 && (str = strr = (char *)_alloca(len + 1)) != 0) { // B19R10: strr form
        Helper00403350(strr, (int)params, 0, len + 1); // B19R10: push ebx
    } else {
        str = strr = 0;
    }
    count = e->m_4; // B19R9: plain e read (ecx CSE)
    // B18R13: revert R12 arr-load guard (same->342); plain
    // for loop, compiler emits the test/jle itself.
    int i; // B19R7: late i decl, after extraction (see above)
    arr = e->m_8; // B19R9: plain e read (ecx CSE)
    {
        register char **p; // B19R10: register p (no slot, frame -4)
        i = 0; // B19R12: explicit i=0 at loop (orig xor edi after count load)
        for (p = arr; i < count; i++, p++) { // B19R12: i pre-zeroed
            if (!strcmp(str, *p))
                goto found41f;
        }
    }
    return *(int *)&f;
    // Round 7 (b18): found block after the loop-end return
    // (orig match jz to the late block, own f load epilog).
found41f:
    if (i < 0) // B18R14: separate bounds tests
        return *(int *)&f;
    if (i >= count)
        return *(int *)&f;
    {
        char *value = arr[(e->m_10 + 1) * count + i]; // B19R9: plain e read (ecx CSE)
        if (value) {
            f = (float)Helper004A02AD(value);
        }
    }
    return *(int *)&f;
    }
}

// ---- 0x00482190 (db_open) ----
int Func00482190(void *amx, int *params)
{
    void *volatile db = 0; // B20R2: volatile db slot (same-size early push order; orig mov [db],0 interleaved after pushes, volatile store scheduling)
    int len; // B19R6: volatile len reloads, str in esi vs orig edi; plain len + register len1 (esi) below
    char buf[260]; // B20R3: str claimant decl delayed below (same-size +0xc orig mov edx,[ecx+4]/push ebx vs obj push ebx/esi/edi first)
    Helper00403100(amx, params[1], (int *)&params); // B19R14: direct params[1] arg, no p1 claimant (same-size early diff orig mov edx,[ecx+4]/push ebx vs obj push ebx/esi/edi; p1 claimant forced early pushes)
    Helper004031D0((int)params, &len);
    if (len <= 0) // B19R8: separate len test (orig test eax/jle, then lea esi,[eax+1]); len1 declared after the test
        return 0;
    register int len1 = len + 1; // B19R6: len+1 in esi (orig lea esi,[eax+1]), str in edi
    register char *str; // B20R3: late str claimant decl
    str = (char *)_alloca(len1);
    if (!str)
        return 0;
    Helper00403350(str, (int)params, 0, len1);
    if (str == g_sz004B6404_C41) {
        return 0;
    }
    // B19R10: R9 explicit preload scans gave c0 in dl, nx in al,
    // no ebx claimant (obj -2, missing push ebx); plain for scans
    // (orig al=str[0] kept across, dl=str[1] preload by compiler,
    // bl=[ecx+1] bottom load claims ebx, ecx=p).
    if (str[0] == '\\' || str[0] == '/') { // B19R10: cmp al,0x5c/0x2f
        return 0;
    }
    for (char *p = str; p[1]; p++) { // B19R11: p[1] form (orig al=str[0] kept, dl=str[1] preload, dl='.' const, bl=[ecx+1] bottom preload claims ebx, ecx=p; R10 p[-1] form gave dl/cl/eax, no ebx, obj -2)
        if (p[0] == '.' && p[1] == '.') // B19R11: pair test
            return 0;
    }
    for (char *p = str; *p; p++) { // B19R10: plain ':' scan (orig al kept, mov al,[ecx+1])
        if (*p == ':')
            return 0;
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, (void **)(void *volatile *)&db)) { // B20R2: cast volatile db addr
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0((void *)db); // B20R2: volatile db reload
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100((void *)db); // B20R2: volatile db reload
    if (idx < 0)
        return 0;
    return idx + 1;
}

// ---- 0x00482330 (db_query) ----
int Func00482330(void *amx, int *params)
{
    void *db = 0;
    int len;
    char buf[1025];
    int id = params[1];
    int idm1 = id - 1;
    if ((unsigned int)idm1 < g_004FC40C_C41.m_count)
        db = g_004FC40C_C41.m_pp[idm1];
    if (!db) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BED8C_C41, id);
        }
        return 0;
    }
    Helper00403100(amx, params[2], (int *)&params);
    Helper004031D0((int)params, &len);
    char *str;
    if (len > 0) {
        str = (char *)_alloca(len + 1);
        if (str)
            Helper00403350(str, (int)params, 0, len + 1);
        else
            str = 0;
    } else {
        str = 0;
    }
    CElemC41 *result = (CElemC41 *)Helper004A1F7C(1, 0x14);
    result->m_10 = 0;
    if (g_004FC468_C41) {
        memset(buf, 0, sizeof(buf));
        Helper004A1970(buf, str, 0x400);
        Helper00491FA0(g_sz004BED74_C41, buf);
    }
    if (Helper00442160(db, str, &result->m_8, &result->m_0, &result->m_4,
                       &result->m_c)) {
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BED4C_C41, result->m_c);
        }
        if (result->m_8) {
            Helper00410150(result->m_8);
        }
        if (result->m_c) {
            Helper004080D0(result->m_c);
        }
        Helper0049F666(result);
        return 0;
    }
    int idx = g_004FC404_C41.Method00482100(result);
    // Round 3: if/return form (short jl to the late
    // return-0 block, not a near jump to the early one).
    if (idx < 0)
        return 0;
    return idx + 1;
}

// ---- _Tree shared types (VC7.1 std::map<int, void *>) ----
struct CNodeC41 {
    CNodeC41 *m_left;
    CNodeC41 *m_parent;
    CNodeC41 *m_right;
    int m_key;
    void *m_value;
    unsigned char m_color;
    unsigned char m_isnil;
};

struct CPairC41 {
    int m_first;
    void *m_second;
};

struct CIterC41 {
    CNodeC41 *m_0;
    void Method00482610();
};

extern CNodeC41 *__stdcall Helper00482770(CNodeC41 *left, CNodeC41 *parent,
                                          CNodeC41 *right, CPairC41 *pair,
                                          unsigned char color);
extern CNodeC41 *Helper00482590(CNodeC41 *node);
extern CNodeC41 *Helper00482570(CNodeC41 *node);

struct CStrC41 {
    int m_0;
    char m_buf[16];
    int m_14;
    unsigned int m_18;
    void AssignStr(const char *s, int len);
    __forceinline CStrC41(const char *s, int len)
    {
        m_18 = 15;
        m_14 = 0;
        m_buf[0] = 0;
        AssignStr(s, len);
    }
    ~CStrC41()
    {
        if (m_18 >= 16) {
            Helper004A1368(*(void **)m_buf);
        }
    }
};

struct CExcBaseC41 {
    virtual ~CExcBaseC41();
    int m_4;
    int m_8;
};

struct CLogicC41 : CExcBaseC41 {
    CStrC41 m_c;
    __declspec(noinline) CLogicC41(const CStrC41 &s);
    virtual ~CLogicC41();
};

struct CLengthC41 : CLogicC41 {
    CLengthC41(const CStrC41 &s) : CLogicC41(s) {}
    virtual ~CLengthC41();
};

struct COutOfRangeC41 : CLogicC41 {
    COutOfRangeC41(const CStrC41 &s) : CLogicC41(s) {}
    virtual ~COutOfRangeC41();
};

// ---- 0x004828b0 (_Tree::_Insert) ----
struct CUnk004828B0 {
    int m_0;
    CNodeC41 *m_4;
    unsigned int m_8;
    void Method004825B0(CNodeC41 *node);
    void Method004826D0(CNodeC41 *node);
    CNodeC41 *Method00482770(CNodeC41 *left, CNodeC41 *parent,
                             CNodeC41 *right, CPairC41 *pair,
                             unsigned char color);
    CIterC41 Method(unsigned char addleft, CNodeC41 *where, CPairC41 *val);
};

CIterC41 CUnk004828B0::Method(unsigned char addleft, CNodeC41 *where,
                              CPairC41 *val)
{
    if (0x1ffffffe <= m_8) {
        throw CLengthC41(CStrC41(g_sz004BEDF0_C41, 0x13));
    }
    CNodeC41 *newnode = Method00482770(m_4, where, m_4, val, 0);
    ++m_8;
    if (where == m_4) {
        m_4->m_parent = newnode;
        m_4->m_left = newnode;
        m_4->m_right = newnode;
    } else if (addleft) {
        where->m_left = newnode;
        if (where == m_4->m_left) {
            m_4->m_left = newnode;
        }
    } else {
        where->m_right = newnode;
        if (where == m_4->m_right) {
            m_4->m_right = newnode;
        }
    }
    CNodeC41 *pnode = newnode;
    while (pnode->m_parent->m_color == 0) {
        if (pnode->m_parent == pnode->m_parent->m_parent->m_left) {
            CNodeC41 *uncle = pnode->m_parent->m_parent->m_right;
            if (uncle->m_color == 0) {
                pnode->m_parent->m_color = 1;
                uncle->m_color = 1;
                pnode->m_parent->m_parent->m_color = 0;
                pnode = pnode->m_parent->m_parent;
            } else {
                if (pnode == pnode->m_parent->m_right) {
                    pnode = pnode->m_parent;
                    Method004826D0(pnode);
                }
                pnode->m_parent->m_color = 1;
                pnode->m_parent->m_parent->m_color = 0;
                Method004825B0(pnode->m_parent->m_parent);
            }
        } else {
            CNodeC41 *uncle = pnode->m_parent->m_parent->m_left;
            if (uncle->m_color == 0) {
                pnode->m_parent->m_color = 1;
                uncle->m_color = 1;
                pnode->m_parent->m_parent->m_color = 0;
                pnode = pnode->m_parent->m_parent;
            } else {
                if (pnode == pnode->m_parent->m_left) {
                    pnode = pnode->m_parent;
                    Method004825B0(pnode);
                }
                pnode->m_parent->m_color = 1;
                pnode->m_parent->m_parent->m_color = 0;
                Method004826D0(pnode->m_parent->m_parent);
            }
        }
    }
    m_4->m_parent->m_color = 1;
    CIterC41 it;
    it.m_0 = newnode;
    return it;
}

// ---- 0x00482b20 (_Tree::erase(iterator)) ----
struct CUnk00482B20 {
    int m_0;
    CNodeC41 *m_4;
    unsigned int m_8;
    void Method004825B0(CNodeC41 *node);
    void Method004826D0(CNodeC41 *node);
    CIterC41 Method(CIterC41 where);
};

// Round 4: orig checks sib->m_isnil once (jump to both-black
// case) and reads child color fields directly (sentinel color
// is black); per-child _Color isnil tests were the +57 excess.
CIterC41 CUnk00482B20::Method(CIterC41 where)
{
    // Round 7: STL erase(iterator) by value (param slot reused
    // as where, ++where in place), no self alias (this=ebp).
    // COORDINATOR: mangling -> ?Method@CUnk00482B20@@QAE?AUCIterC41@@U2@@Z
    CNodeC41 *node; // B19R10: plain node like matched insert sibling 0x4828b0 (R9 register node gave this esi + self slot store, frame 0x4c vs orig 0x48, EH prolog order; orig this ebp, node ebx+slot)
    if (where.m_0->m_isnil) {
        throw COutOfRangeC41(CStrC41(g_sz004BEE04_C41, 0x1b));
    }
    node = where.m_0;
    where.Method00482610();
    // Round 5: plain fix vars, pnode assigned per branch
    // (orig cmp where,node only in the two-child case).
    CNodeC41 *fixnode;
    CNodeC41 *fixparent;
    CNodeC41 *pnode;
    // B19R5: register left41 inert same-size (ecx vs orig eax
    // at +0x85); upstream _Tree erase shape: direct
    // node->m_left/m_right isnil tests, no left/right locals,
    // left reloads into eax for fixnode.
    // B19R6: direct isnil tests put left in ecx/al; upstream
    // _Tree erase _Left local puts left in eax/cl (orig +0x84).
    // B19R7: _Left local still ecx (obj 8b0b vs orig 8b03);
    // Dinkumware xtree erase shape: _Pnode=node assigned BEFORE
    // the _Left/_Right isnil tests, no left local, fixnode
    // reloads _Left(_Pnode) into eax.
    CNodeC41 *left41; // B20R3: left41 decl before pnode assign, split decl/assign (same-size +0x85 obj or ecx,[ebx] vs orig mov eax,[ebx]; scheduling steer)
    pnode = node;
    // B19R11: no head local, m_4 direct reloads (orig this ebp, mov eax,[ebp+4] cmp [eax+4],ebx per use; R10 head slot gave this esi + self slot store frame +4 obj +6)
    left41 = pnode->m_left; // B20R3: left41 assign after pnode
    if (left41->m_isnil) {
        fixnode = pnode->m_right;
    } else if (pnode->m_right->m_isnil) {
        fixnode = left41; // B19R12: fixnode=left
    } else {
        pnode = where.m_0;
        fixnode = pnode->m_right;
    }
    if (pnode == node) {
        fixparent = node->m_parent;
        if (!fixnode->m_isnil) {
            fixnode->m_parent = fixparent;
        }
        if (m_4->m_parent == node) { // B19R11: m_4 direct reload
            m_4->m_parent = fixnode;
        } else if (node == fixparent->m_left) {
            fixparent->m_left = fixnode;
        } else {
            fixparent->m_right = fixnode;
        }
        if (m_4->m_left == node) {
            m_4->m_left = fixnode->m_isnil ? fixparent
                                           : Helper00482590(fixnode);
        }
        if (m_4->m_right == node) {
            m_4->m_right = fixnode->m_isnil ? fixparent
                                            : Helper00482570(fixnode);
        }
    } else {
        node->m_left->m_parent = pnode;
        pnode->m_left = node->m_left;
        if (pnode == node->m_right) {
            fixparent = pnode;
        } else {
            fixparent = pnode->m_parent;
            if (!fixnode->m_isnil) {
                fixnode->m_parent = fixparent;
            }
            fixparent->m_left = fixnode;
            pnode->m_right = node->m_right;
            node->m_right->m_parent = pnode;
        }
        if (m_4->m_parent == node) { // B19R8: head cache
            m_4->m_parent = pnode;
        } else if (node->m_parent->m_left == node) {
            node->m_parent->m_left = pnode;
        } else {
            node->m_parent->m_right = pnode;
        }
        pnode->m_parent = node->m_parent;
        unsigned char color = pnode->m_color;
        pnode->m_color = node->m_color;
        node->m_color = color;
    }
    if (node->m_color == 1) {
        while (fixnode != m_4->m_parent && fixnode->m_color == 1) { // B19R8: head cache in loop test
            if (fixnode == fixparent->m_left) {
                CNodeC41 *sib = fixparent->m_right;
                if (sib->m_color == 0) {
                    sib->m_color = 1;
                    fixparent->m_color = 0;
                    Method004826D0(fixparent);
                    sib = fixparent->m_right;
                }
                // Round 6 (b18): isnil ascends without the
                // color store (orig jnz straight to ascend).
                if (sib->m_isnil) {
                    goto ascend41;
                } else if (sib->m_left->m_color == 1 && // B19R8: orig loads edx=[sib] left before ecx=[sib+8] right; near-child test first
                           sib->m_right->m_color == 1) {
                    sib->m_color = 0;
                    goto ascend41;
                } else {
                    if (sib->m_right->m_color == 1) {
                        sib->m_left->m_color = 1;
                        sib->m_color = 0;
                        Method004825B0(sib);
                        sib = fixparent->m_right;
                    }
                    sib->m_color = fixparent->m_color;
                    fixparent->m_color = 1;
                    sib->m_right->m_color = 1;
                    Method004826D0(fixparent);
                    break;
                }
            } else {
                CNodeC41 *sib = fixparent->m_left;
                if (sib->m_color == 0) {
                    sib->m_color = 1;
                    fixparent->m_color = 0;
                    Method004825B0(fixparent);
                    sib = fixparent->m_left;
                }
                if (sib->m_isnil) {
                    goto ascend41;
                } else if (sib->m_right->m_color == 1 && // B19R8: orig loads edx=[sib+8] right before ecx=[sib] left; near-child test first
                           sib->m_left->m_color == 1) {
                    sib->m_color = 0;
                    goto ascend41;
                } else {
                    if (sib->m_left->m_color == 1) {
                        sib->m_right->m_color = 1;
                        sib->m_color = 0;
                        Method004826D0(sib);
                        sib = fixparent->m_left;
                    }
                    sib->m_color = fixparent->m_color;
                    fixparent->m_color = 1;
                    sib->m_left->m_color = 1;
                    Method004825B0(fixparent);
                    break;
                }
            }
            // Round 7 (b18): shared ascend block (orig both
            // sides jump to the single ascend sequence).
        ascend41:
            fixnode = fixparent;
            fixparent = fixparent->m_parent;
        }
        fixnode->m_color = 1;
    }
    Helper004A1368(node);
    if (0 < m_8) {
        --m_8;
    }
    return where;
}

// ---- 0x00482fd0 (SetTimerEx timer builder) ----
#pragma pack(push, 1)
struct CTimerC41 {
    char m_0[0xff];
    int m_ff;
    int m_103;
    int m_107;
    int m_10b;
    void *m_10f;
    int m_113;
    int *m_117;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CPairResC41 { // B19R2: packed res (orig frame 0x428, obj 0x42c)
    CIterC41 m_first;
    unsigned char m_second;
};
#pragma pack(pop)

struct CUnk00482FD0 {
    char _pad[0xc];
    int m_c;
    CPairResC41 Method00482A60(CPairC41 *pair);
    int Method(char *name, int interval, int repeat, int *params,
               void *amx);
};

int CUnk00482FD0::Method(char *name, int interval, int repeat, int *params,
                         void *amx)
{
    // Round 4: decl in orig slot order (format -4, timer -8,
    // self -0xc, addr -0x10, saddr -0x14, size -0x18, res -0x1c,
    // pair -0x24, len -0x28, arr at frame bottom; count/fmtlen/
    // phys reuse param slots), len++ in place, int-copy loop for
    // 'a' (orig rep movsd), 's' empty-string fallthrough merged
    // via goto (orig strlen only on the alloca-success path).
    // B19R7: frame-struct + reference aliases ballooned +26 ->
    // +76 (reference reloads through fr). Revert to plain locals
    // in orig slot order (format -4, timer -8, self -0xc, addr
    // -0x10, saddr -0x14, size -0x18, res -0x1c, pair -0x24,
    // len -0x28, arr bottom), keeping R6 count/fmtlen/p param-
    // slot aliases below.
    char *format;
    // B19R14: timer slot local dropped (obj +26; rtimer alone, timer slot store/frame excess)
    register CUnk00482FD0 *rself = this; // B19R12: rself direct (orig esi=this; R11 plain self slot -0x20 frame +4 timer esi, obj +26)
    // B20R2: volatile selfslot dropped (obj +26, timer-slot drop inert; self slot store excess)
    register CTimerC41 *rtimer; // B19R11: rtimer ebx claimant
    int addr;
    int saddr;
    int size;
    CPairResC41 res;
    CPairC41 pair;
    int len;
    int arr[256];
    // B19R6: orig count=[ebp+8] (name), fmtlen=[ebp+0x10]
    // (repeat slot, not interval), p=[ebp+0xc] (interval).
    int &count = *(int *)&name;
    int &fmtlen = repeat;
    ++rself->m_c; // B19R11: increment via rself
    rtimer = (CTimerC41 *)Helper004A12F1(0x11b); // B19R14: rtimer only, no timer slot store
    Helper004A1970(rtimer->m_0, name, 0xff); // B19R11: rtimer fields
    rtimer->m_ff = interval; // B19R11: rtimer
    rtimer->m_103 = interval; // B19R11: rtimer
    rtimer->m_107 = repeat; // B19R11: rtimer
    rtimer->m_10b = 0; // B19R11: rtimer
    rtimer->m_10f = amx; // B19R11: rtimer
    Helper00403100(amx, params[4], &addr);
    Helper004031D0(addr, (int *)&len);
    if (len > 0) {
        len++;
        format = (char *)_alloca(len);
        if (format)
            Helper00403350(format, addr, 0, len);
        else
            format = 0;
    } else {
        format = 0;
    }
    if (format)
        fmtlen = (int)strlen(format);
    else
        fmtlen = 0;
    count = 0;
    if (fmtlen) {
        register int *out = arr; // B19R4: plain p still +26; register out/p (orig edi/esi loop homes)
        int *&p = *(int **)&interval; // B19R6: p aliases interval slot [ebp+0xc] (orig), not a register
        p = &params[5 + fmtlen];
        // Round 5: while(fmtlen--) loop, memcpy for 'a',
        // res as initialization (no struct copy).
        while (fmtlen--) {
            char ch = format[fmtlen];
            --p;
            // Round 12 (b18): phys in the dead params slot
            // (orig mov [ebp+0x14],0 per iteration, lea
            // [ebp+0x14] pushed to amx_Allot).
            int *&phys = *(int **)&params;
            phys = 0;
            if (ch == 'a') {
                size = *(int *)Helper0046FCA0(amx, p[1]);
                if (!Helper00403150(amx, size, out, &phys)) {
                    int *src = (int *)Helper0046FCA0(amx, p[0]);
                    memcpy(phys, src, size << 2);
                    ++count;
                    ++out;
                }
            } else if (ch == 's') {
                // Round 7 (b18): separate slen local (orig StrLen
                // slot -0x20, size slot -0x18 for +1/strlen).
                int slen;
                Helper00403100(amx, p[0], &saddr);
                Helper004031D0(saddr, &slen);
                char *str = 0;
                int r; // B18R14: declared before the goto
                if (slen > 0) {
                    size = slen + 1;
                    str = (char *)_alloca(size);
                    if (str) {
                        Helper00403350(str, saddr, 0, size);
                        size = (int)strlen(str);
                        if (size) {
                            // Round 9 (b18): second strlen+1
                            // for the alloc (orig strlen again
                            // after the size test, inc eax).
                            // B18R14: Allot return reused as
                            // the zero pack/wide args (orig
                            // push eax / push eax).
                            r = Helper00403150(amx,
                                                (int)strlen(str) + 1, out,
                                                &phys);
                            if (!r) {
                                Helper00403250(phys, str, r, r,
                                               0x7fffffff);
                                ++count;
                                ++out;
                            }
                            goto next41s;
                        }
                    } else {
                        str = 0;
                    }
                }
                str[0] = 1;
                str[1] = 0;
                r = Helper00403150(amx, 1, out, &phys); // B18R14
                if (!r) {
                    Helper00403250(phys, str, r, r, 0x7fffffff);
                    ++count;
                    ++out;
                }
            next41s:;
            } else {
                *out = *(int *)Helper0046FCA0(amx, p[0]);
                ++count;
                ++out;
            }
        }
        if (count) {
            int *copy = (int *)Helper0049F654(count << 2);
            memcpy(copy, arr, count << 2);
            rtimer->m_117 = copy; // B19R11: rtimer tail
        } else {
            rtimer->m_117 = 0; // B19R11: rtimer
        }
    } else {
        rtimer->m_117 = 0; // B19R11: rtimer
    }
    rtimer->m_113 = count; // B19R11: rtimer
    pair.m_first = rself->m_c; // B19R11: rself tail
    pair.m_second = rtimer; // B19R11: rtimer
    rself->Method00482A60(&pair); // B20R3: res assign dropped (obj +26, selfslot drop inert; dead struct copy/slot excess)
    return rself->m_c; // B19R11: rself
}

// ===== part D =====
// Batch 10 worker 41 part D: 0x483320-0x485020 (SA-MP CPlayer family)
struct CVecD41 { float x, y, z; };
struct CBlockD41 { char _pad[0x30]; }; // Round 3 (b18): quat frame size
struct CPktD41 { unsigned short m_0; char _pad[0x34]; };
struct CValD41 { int m_0; };
struct CByteValD41 { unsigned char m_0; char _pad[3]; };

struct CBitD41 {
    char _pad[0x114];
    CBitD41();
    ~CBitD41();
    void Write(char *data, int bits, int flag);      // 0x44df40
    void Write0();                                   // 0x44de70
    void Write1();                                   // 0x44de90
    void Wrap44DFF0(char *data, int len);            // 0x44dff0
};

static __forceinline void Write32D41(CBitD41 *bs, int v)
{
    bs->Write((char *)&v, 32, 1);
}
static __forceinline void Write16D41(CBitD41 *bs, int v)
{
    bs->Write((char *)&v, 16, 1);
}
static __forceinline void Write8D41(CBitD41 *bs, unsigned char v)
{
    bs->Write((char *)&v, 8, 1);
}
static __forceinline void Write16UD41(CBitD41 *bs, unsigned short v)
{
    bs->Write((char *)&v, 16, 1);
}

struct CNew1D41 { char _pad[0xd00]; unsigned short m_d00;
                  CNew1D41(); ~CNew1D41(); };
struct CNew2D41 { char _pad[0x9800]; unsigned short m_9800;
                  CNew2D41(); ~CNew2D41(); };
struct CNew3D41 { char _pad[0xcb24]; CNew3D41(); ~CNew3D41(); };
void *operator new(unsigned int size);
void operator delete(void *p);

#pragma pack(push, 1)
struct CPlayerD41 {
    char _pad0[0x1f];
    unsigned short m_1f, m_21, m_23, m_25;
    char _pad1[0x60 - 0x27];
    unsigned short m_60;
    char _pad2[0x119 - 0x62];
    CVecD41 m_119;
    char _pad3[0x135 - 0x125];
    CVecD41 m_135;
    char _pad4[0x14d - 0x141];
    int m_14d, m_151;
    char _pad5[0x2cc5 - 0x155];
    int m_2cc5, m_2cc9, m_2ccd, m_2cd1, m_2cd5, m_2cd9, m_2cdd, m_2ce1;
    char _pad6[0x2cf1 - 0x2ce5];
    int m_2cf1;
    char _pad7[4];
    int m_2cf9;
    float m_2cfd, m_2d01, m_2d05;
    int m_2d09, m_2d0d, m_2d11, m_2d15, m_2d19, m_2d1d, m_2d21;
    int m_2d25, m_2d29, m_2d2d;
    unsigned short m_2d31, m_2d33;
    int m_2d35, m_2d39, m_2d3d, m_2d41;
    unsigned short m_2d45;
    int m_2d47;
    CNew1D41 *m_2d4b;
    CNew2D41 *m_2d4f;
    unsigned short m_2d53;
    int m_2d55;
    char _pad8[0x2f89 - 0x2d59];
    int m_2f89, m_2f8d;
    char _pad9[4];
    unsigned char m_2f95;
    char _pad10[0x2fcb - 0x2f96];
    int m_2fcb;
    unsigned short m_2fcf[11];
    int m_2fe5;
    char _pad11[0x301b - 0x2fe9];
    int m_301b;
    unsigned char m_301f, m_3020, m_3021;
    unsigned short m_3022;
    int m_3024, m_3028, m_302c, m_3030;
    int m_3034[13];
    unsigned char m_3068[13];
    char _pad12[1];
    unsigned short m_3076, m_3078;
    int m_307a;
    unsigned char m_307e;
    int m_307f[10];
    unsigned char m_30a7;
    float m_30a8;
    unsigned char m_30ac;
    int m_30ad;
    int m_30b1;
    unsigned char m_30b5;
    int m_30b6;
    void *m_30ba;
    int m_30be;
    char _pad13[0x30cb - 0x30c2];
    CNew3D41 *m_30cb;
    void Method484290(int a);
    void Method483630(unsigned char a);
    void Method483DA0();
    unsigned char Method465BB0(unsigned short id);
    unsigned char Method465B90(unsigned short id);
    float Method484170(float x, float y);
};

struct CPoolD41 {
    CPlayerD41 *m_pp[1000];
    char _pad1[0x24de4 - 0xfa0];
    void *m_24de4[1000];
    CPlayerD41 *m_25d84[1000];
    char m_names[1000][25];
    char _pad2[0x2de6c - 0x2cecc];
    int m_2de6c[1000];
    char _pad3[0x30d50 - 0x2ee0c];
    int m_30d50;
    CPlayerD41 *Get(unsigned short id) {
        if (id >= 1000) return 0;
        return m_pp[id];
    }
    char *GetName(unsigned short id) {
        if (id >= 1000) return 0;
        return m_names[id];
    }
    void *Method463DA0(unsigned short id);
    int Method466B10();
    float Method465D60(unsigned short a, unsigned short b);
};

struct CVehPoolD41 {
    char _pad[0x3f54];
    void *m_3f54[2000];
    void *Method463DC0(unsigned short id);
    void Method489560(unsigned short id, void *quat, float f,
                      unsigned short a, unsigned char b, CVecD41 v);
};

struct CSubD41 {
    int Method46CF80(int a, int b);
    int Method46F760(int a, int b);
    int Method46B080(int a, int b, int c);
    int Method46DD10(int a, int b, int c);
};

struct CNetD41 {
    CSubD41 *m_0;
    CSubD41 *m_4;
    CPoolD41 *m_8;
    CVehPoolD41 *m_c;
    char _pad1[0x54 - 0x10];
    int m_54;
    char _pad2[0x6c - 0x58];
    unsigned char m_6c;
    char _pad3[1];
    float m_6e;
    char _pad4[0x79 - 0x72];
    unsigned char m_79;
    float m_7a;
    void Wrap493C10(const char *str, void *bs, unsigned short id,
                    unsigned char a);
    void Wrap493960(const char *str, void *bs, unsigned short id,
                    unsigned char a);
    void Wrap493CA0(void *bs, unsigned short id);
    char *Method494420(int a);
    int Method004933A0();
};
#pragma pack(pop)

extern CNetD41 *g_004FC438_D41;
struct CConsoleD41 { int GetIntVariable(const char *name); };
extern CConsoleD41 *g_004FC43C_D41;

extern char g_004BEE24_D41[];
extern char g_004BEED0_D41[];
extern char g_004BEE88_D41[];
extern char g_004BEE40_D41[];
extern char g_004BE8E0_D41[];
extern char g_004BEF50_D41[];
extern char g_004BE8B0_D41[];
extern char g_004BEF3C_D41[];
extern char g_004BEF24_D41[];
extern char g_004BEE28_D41[];
extern char g_004B259C_D41[];
extern float g_004BEECC_D41;
extern float g_004BEEC8_D41;
extern float g_004BE954_D41;
extern float g_004BEE84_D41;

void Helper00491FA0(const char *fmt, ...);
void Helper0048F120(CBlockD41 *a, CBlockD41 *b);

// ---- 0x00483320 ----
#pragma pack(push, 1)
struct CObjD41 {
    char _pad[0xff];
    int m_ff, m_103, m_107, m_10b;
    void *m_10f;
    int m_113;
    int *m_117;
};
#pragma pack(pop)
struct CNodeD41 {
    char _pad[0xc];
    int m_c;
    CObjD41 *m_10;
};
struct CIterD41 {
    // Round 5: map iterator is a single pointer (4 bytes).
    CNodeD41 *m_0;
    void Inc();  // 0x482610
    void Dec();  // 0x482670
};
int Helper00401710(void *a, CObjD41 *b, int *out);
int Helper00401C50(void *a, int b);
int Helper00401C90(void *a, int *b, int c);

struct CUnk00483320 {
    char _pad[4];
    CNodeD41 *m_4;
    void Method482540(CObjD41 *obj);
    void Method4832C0(int a);
    void Wrap(int elapsed);
};

void CUnk00483320::Wrap(int elapsed)
{
    // Round 4: plain for-loop over the map (orig begin/end cmp
    // up front, Inc at the loop bottom, saved iterator slot,
    // self slot esp+0xc, timer ptr reloaded per field).
    register int i; // B19R12: i claimant first (orig edi=self esi=i; R11 self-first still self esi/i edi frame 0x10, obj +9)
    register CUnk00483320 *self = this; // B19R12: self second claimant (edi)
    CIterD41 it;
    volatile CIterD41 saved;
    volatile CUnk00483320 *selfslot = self; // B19R11: self slot store from edi // B19R7: register self alone frame 0x10 vs orig 0x14 (+9); orig also stores self to esp+0xc slot. Volatile self slot forces frame + store, self stays edi
    void *p;
    int out;
    int local;
    // Round 7 (b18): while loop, guarded increment at the
    // bottom (orig cmp it,end before Inc in the shared tail).
    it.m_0 = *(CNodeD41 **)self->m_4; // B19R11: self m_4
    while (it.m_0 != self->m_4) { // B19R11: self m_4
        it.m_0->m_10->m_103 -= elapsed;
        if (it.m_0->m_10->m_103 <= 0) {
        it.Inc();
        saved.m_0 = it.m_0; // B19R12: volatile saved member store (orig saved slot esp+0x1c store; R11 cast-away-volatile saved eliminated, frame 0x10 vs orig 0x14)
        it.Dec();
        if (it.m_0->m_10->m_10b == 0 && g_004FC438_D41->m_0 &&
            (p = it.m_0->m_10->m_10f)) {
            if (Helper00401710(p, it.m_0->m_10, &out) == 0) {
                // Round 9 (b18): cached count/arr (orig edi=
                // count, ebp=arr, esi=i, no timer reloads).
                // B18R13: timer pointer cached for the push
                // loop (orig edi=cnt, ebp=args, esi=i).
                CObjD41 *timer = it.m_0->m_10;
                int cnt41 = timer->m_113; // B20R2: plain cnt (obj +6, plain args inert; claimant swap to args)
                register int *args41 = timer->m_117; // B20R2: register args41 (orig ebp=args)
                for (i = 0; i < cnt41; i++, args41++) // B20R3: walking args pointer (obj +6, claimant swap inert; indexed addressing excess)
                    Helper00401C50(p, *args41); // B20R3: deref walk
                Helper00401C90(p, &local, out);
            }
        }
        if (it.m_0->m_10->m_107)
            it.m_0->m_10->m_103 = it.m_0->m_10->m_ff;
        else {
            self->Method482540(it.m_0->m_10); // B19R11: self method
            self->Method4832C0(it.m_0->m_c); // B19R11: self method
        }
        it.m_0 = saved.m_0; // B19R12: volatile saved member reload
        }
        if (it.m_0 != self->m_4) // B19R11: self m_4
            it.Inc();
    }
}

// ---- 0x00483790 ----
struct CUnk00483790 : CPlayerD41 {
    void Wrap(int a);
};

void CUnk00483790::Wrap(int a)
{
    CBitD41 bs;
    if (a) {
        if (!m_2cf1) {
            m_2cf1 = 1;
            bs.Write1();
            g_004FC438_D41->Wrap493C10(g_004BEE24_D41, &bs, m_2d53, 2);
        }
    } else if (m_2cf1) {
        m_1f = 0xffff;
        m_21 = 0xffff;
        m_23 = 0xffff;
        m_25 = 0xffff;
        m_2cf1 = 0;
        CBitD41 bs2;
        bs2.Write0();
        g_004FC438_D41->Wrap493C10(g_004BEE24_D41, &bs2, m_2d53, 2);
    }
}

// ---- 0x004838c0 ----
struct CUnk004838C0 : CPlayerD41 {
    void Wrap(CPktD41 *pkt);
};

void CUnk004838C0::Wrap(CPktD41 *pkt)
{
    // Round 5: flat early-return guards (memcpy unconditional
    // after m_c check), compound sub check without locals.
    if (!g_004FC438_D41->m_c)
        return;
    register CPktD41 *rpkt = pkt;
    // B19R10: flat state check after memcpy (R9 bool ok gave
    // push ebp early, je short, frame 0x30 vs orig 0x40; orig
    // je far at m_c test, cmp byte [ebx+0x2f95],2 after, push
    // ebp/esi/edi then memcpy).
    bool bad41 = m_2f95 != 2; // B19R11: state cmp before memcpy (orig cmp byte [ebx+0x2f95],2 push ebp/esi/edi memcpy jne exit; R10 memcpy-first gave pkt eax reload frame -4 obj +5)
    memcpy((char *)this + 0x117, rpkt, 0x36); // B19R11: memcpy after cmp
    if (bad41) // B19R11: jne exit after memcpy
        return;
    pkt = rpkt;
    // B18R13: revert R12 id cache (292->281); pkt->m_0
    // read directly at each test/call.
    if (m_60 == pkt->m_0 && pkt->m_0 < 2000) {
        CVehPoolD41 *veh =
            (CVehPoolD41 *)g_004FC438_D41->m_c->m_3f54[pkt->m_0];
        if (veh) {
        {
        CBlockD41 quat;
        volatile int gap41v[2]; // B19R12: gap[2] frame 0x40 (R11 gap[1] frame 0x3c, vec copy before quat call, obj +5)
        Helper0048F120((CBlockD41 *)((char *)this + 0x2f), &quat);
        veh->Method489560(m_2d53, &quat, 1000.0f, 0xffff, 1,
                          m_119); // B19R12: vec by-value direct (orig field stores to arg slots after quat call)
        *(CVecD41 *)((char *)veh + 0x4c) = m_135;
        // Round 7 (b18): nested sub-check ifs (orig m_4/m_0
        // tests first, each jz to the exit).
        // Round 9 (b18): nested sub-check ifs (orig m_4 test,
        // m_0 in esi, each call test jz to the exit).
        register CSubD41 *sub4 = g_004FC438_D41->m_4; // B20R2: register sub4 first (obj -4, sub0-first inert)
        register CSubD41 *sub0 = g_004FC438_D41->m_0; // B20R3: sub0 claimant too (obj -4; second claimant home/push adds bytes)
        if (sub4) {
            // B18R14: nested sub-check ifs (orig each
            // test/call jz to the exit).
            if (sub0) {
                if (sub4->Method46CF80(m_2d53, pkt->m_0)) {
                    if (sub0->Method46F760(m_2d53, pkt->m_0))
                        m_2f8d = 1;
                }
            }
        }
        }
        }
    }
}

// ---- 0x00483f20 ----
void Helper0049FC48(void *f);
int Helper0049F710(char *dst, const char *fmt, ...);
void *Helper0049FBE9(const char *path, const char *mode);
int Helper0049FE11(void *buf, int size, int count, void *f);

struct CUnk00483F20 : CPlayerD41 {
    int Wrap(int a, const char *name);
};

int CUnk00483F20::Wrap(int a, const char *name)
{
    char path[0x200];
    // Round 2: first byte zeroed separately, rest memset
    // (mov byte [path],0; rep stosd from path+1, 0x1ff bytes).
    path[0] = 0;
    memset(path + 1, 0, 0x1ff);
    if (m_30ba)
        Helper0049FC48(m_30ba);
    if (!name || strlen(name) == 0)
        return 0;
    char buf[0x100];
    memset(buf, 0, 0x100);
    unsigned int i = 0;
    char *p = (char *)name;
    char c = *p;
    if (c) {
        // Round 3: do-while with limit break at the head
        // (cmp ecx,0xff first, back-edge on c != 0).
        do {
            if (i == 0xff)
                break;
            if (c != '.' && c != '/' && c != '\\')
                buf[i++] = c;
            c = *++p;
        } while (c);
    }
    Helper0049F710(path, g_004BEE28_D41, buf);
    m_30ba = Helper0049FBE9(path, g_004B259C_D41);
    if (!m_30ba)
        return 0;
    int v = 1000;
    Helper0049FE11(&v, 1, 4, m_30ba);
    Helper0049FE11(&a, 1, 4, m_30ba);
    m_30b6 = a;
    m_30be = g_004FC438_D41->Method004933A0();
    return 1;
}

// ---- 0x004842c0 ----
#pragma pack(push, 1)
struct CPkt2D41 {
    unsigned char m_0;
    unsigned short m_1;
    char _pad[0x1b - 3];
    float m_1b, m_1f, m_23;
    unsigned char m_27;
};
#pragma pack(pop)

struct CUnk004842C0 : CPlayerD41 {
    unsigned char Wrap(CPkt2D41 *pkt);
};

unsigned char CUnk004842C0::Wrap(CPkt2D41 *pkt)
{
    // Round 7: switch(type) layout, net local (ebp), ushort id
    // (xor edi/mov di), type in bl.
    CUnk004842C0 *self = this; // B19R12: plain self slot (orig push ecx/esi edx=self store slot, push ebx/ebp/edi after guard; R11 register self push ebx at entry, obj +7)
    CUnk004842C0 *selfslot41 = self; // B20R2: plain duplicate self slot (obj -4, volatile drop overshoot +7->-4; half-dose store)
    (void)*(CUnk004842C0 *volatile *)&selfslot41; // B20R3: volatile-cast selfslot reload (obj -4, plain dup short / volatile dup +7 overshoot; single reload half-dose)
    CPkt2D41 *rpkt = pkt; // B19R3: self slot + register pkt still +4; plain pkt, self slot kept
    unsigned char b = rpkt->m_27;
    // B18R13: revert R12 compound guard (461->469); orig
    // jc fail / jbe ok / cmp 0x26 jz ok layout via goto.
    // B19R9: inverted guard gave jb/jne far to inline body
    // (obj +27); positive goto-ok (orig jb cmp-0x26, jbe body,
    // je body, xor al/ret fallthrough).
    if (b < 0x16 || b > 0x22) { // B19R10: nested guard (orig jb cmp-0x26, jbe body, je body, xor al/ret fallthrough; R9 goto-ok inverted jne body inline, return-0 after, obj +23)
        if (b != 0x26)
            return 0;
    }
    // B19R7: type/net at function scope pushed ebx first (obj
    // +0x0 53 vs orig 51 push ecx self slot, esi=pkt, guard,
    // then push ebx/ebp/edi). Block-scope type/net after the
    // guard delays ebx/ebp pushes to orig positions.
    {
    register unsigned char type = rpkt->m_0; // B19R4: plain pkt still +4; register type (orig bl across type tests)
    register CNetD41 *net = g_004FC438_D41; // B19R8: register net (orig ebp) now that volatile self frees the ebp claimant; type keeps bl
    // Round 9 (b18): sequential type ifs (orig cmp bl,1 jnz
    // to the type-2 test after the type-1 block).
    if (type == 1) {
        register unsigned short id = rpkt->m_1;
        if (id == self->m_2d53) {
            Helper00491FA0(g_004BEED0_D41, (int)self->m_2d53);
            return 0;
        }
        if (net && net->m_8) {
            if (!net->m_8->Method463DA0(id))
                return 0;
            if (!self->Method465BB0(id))
                return 0;
        }
    }
    // Round 11 (b18): sequential type-2 test (orig cmp bl,2
    // after type-1 block with edx=self reload, no else jump).
    if (type == 2) {
        if (net && net->m_c) {
            register unsigned short id = rpkt->m_1; // B18R14: id in di like type 1
            if (!net->m_c->Method463DC0(id))
                return 0;
            if (!self->Method465B90(id))
                return 0;
        }
    }
    // Round 6 (b18): positive bounds form (orig each check
    // jumps to the log block, success falls/jumps to return 1).
    if (type == 0) {
        if (rpkt->m_1b <= g_004BEECC_D41 &&
            rpkt->m_1b >= g_004BEEC8_D41 &&
            rpkt->m_1f <= g_004BEECC_D41 &&
            rpkt->m_1f >= g_004BEEC8_D41 &&
            rpkt->m_23 <= g_004BEECC_D41 &&
            rpkt->m_23 >= g_004BEEC8_D41)
            return 1;
        Helper00491FA0(g_004BEE88_D41, (int)self->m_2d53);
        return 0;
    }
    // Round 7 (b18): negative bounds form on the nonzero
    // branch only (orig each fail jumps to the log block).
    if (rpkt->m_1b > g_004BE954_D41 || rpkt->m_1b < g_004BEE84_D41 ||
        rpkt->m_1f > g_004BE954_D41 || rpkt->m_1f < g_004BEE84_D41 ||
        rpkt->m_23 > g_004BE954_D41 || rpkt->m_23 < g_004BEE84_D41) {
        Helper00491FA0(g_004BEE40_D41, (int)self->m_2d53);
        return 0;
    }
    return 1;
    } // B19R7: end post-guard block
}

// ---- 0x00484600 ----
struct CUnk00484600 : CPlayerD41 {
    void Wrap();
};

void CUnk00484600::Wrap()
{
    m_2d55 = 0;
    m_3022 = 0;
    m_2f89 = 0;
    m_2f8d = 0;
    m_2f95 = 0;
    m_3024 = 0;
    m_2d31 = 0;
    m_2d33 = 0;
    m_2d35 = 0;
    m_2d39 = 0;
    m_2cfd = 0;
    m_2d01 = 0;
    m_2d05 = 0;
    m_2d15 = 0;
    m_2d19 = 0;
    m_2d1d = 0;
    m_2d11 = 0;
    m_2d21 = 0;
    m_2d09 = 0;
    m_2d0d = 0;
    m_30a8 = 0;
    m_30a7 = 0;
    m_301f = 0;
    m_3020 = 4;
    m_3028 = 0;
    m_302c = 0;
    m_3030 = 0;
    m_30ac = 0;
    m_30ad = -1;
    m_2cdd = 0;
    m_2ce1 = 0;
    m_2fcb = 0;
    m_3021 = 0;
    m_30b1 = g_004FC438_D41->Method004933A0();
    {
        // Round 7 (b18): 13-loop with walking int pointer
        // (orig eax=i, ecx=&m_3034[i] advancing by 4).
        // Round 9 (b18): walking int pointer (orig eax=i,
        // ecx=&m_3034[i] advancing by 4, byte store indexed).
        int *wp; // B20R3: wp decl split, i zeroed before wp assign (same-size +0xfc orig xor eax before lea ecx; i-first still lea first)
        int i = 0; // B20R3: i zero
        wp = m_3034; // B20R3: wp assign after i
        for (; i < 13; i++, wp++) { // B20R2: i pre-zeroed
            m_3068[i] = 0;
            *wp = 0;
        }
    }
    Method484290(0);
    // Round 12 (b18): chained 0xffff stores (orig one
    // mov eax,0xffff feeding both word stores).
    m_3076 = 0xffff; // B19R6: chained store emitted 3078 first; separate stores in orig order
    m_3078 = 0xffff;
    {
        // B19R9: natural ushort stores did NOT merge (11 word
        // stores, obj +68); explicit dword pair stores
        // eax=0x03e703e7 x5 + last word ax (orig).
        int *dp41 = (int *)m_2fcf;
        dp41[0] = 0x03e703e7;
        dp41[1] = 0x03e703e7;
        dp41[2] = 0x03e703e7;
        dp41[3] = 0x03e703e7;
        dp41[4] = 0x03e703e7;
        m_2fcf[10] = (unsigned short)dp41[0]; // B19R10: word store from eax=0x03e703e7 (orig mov word [esi+0x2fe3],ax; R9 imm store mov word,0x3e7)
    }
    memset((char *)this + 0x155, 0, 0x3e8);
    memset((char *)this + 0x53d, 0, 0x7d0);
    memset((char *)this + 0xd0d, 0, 0x7d0);
    memset((char *)this + 0x14dd, 0, 0x400);
    memset((char *)this + 0x18dd, 0, 0x1000);
    memset((char *)this + 0x28dd, 0, 0x3e8);
    m_2cc5 = 0;
    m_2cc9 = 0;
    m_2ccd = 0;
    m_2cd1 = 0;
    m_2cd5 = 0;
    m_2cd9 = 0;
    m_301b = 0;
    memset((char *)this + 0x2fe9, 0, 0x32);
    m_30a7 = 0;
    m_30a8 = 720.0f;
    m_30b6 = 0;
    m_30ba = 0;
    m_2fe5 = g_004FC438_D41->Method004933A0();
    delete m_2d4b;
    m_2d4b = new CNew1D41;
    m_2d4b->m_d00 = m_2d53;
    delete m_2d4f;
    m_2d4f = new CNew2D41;
    m_2d4f->m_9800 = m_2d53; // Round 4: direct id store both times
    delete m_30cb;
    m_30cb = new CNew3D41;
    m_2d25 = 0;
    m_2d29 = 0;
    m_2d2d = 0;
    {
        // Round 6 (b18): pointer walk, count down from 10 in a
        // stack slot (orig ebp/edx pointers, dec/jnz).
        char *p = (char *)this + 0x2d59; // B19R4: register p/q+plain j +2; swap dose plain p/q + volatile j (orig j slot reload/store per iteration, p=ebp/q=edx)
        int *q = (int *)((char *)this + 0x2f61);
        int j; // B19R5: plain p/q+volatile j hurt +2->+13; plain j half-revert (plain p/q kept)
        for (j = 10; j; j--) {
            *q = 0;
            memset(p, 0, 0x34);
            q++;
            p += 0x34;
        }
    }
    m_2d3d = 0;
    m_2d41 = 0;
    m_2d45 = 0;
    m_2cf9 = 1;
    m_307a = g_004FC438_D41->Method004933A0();
    m_307e = 0;
    // B19R8: memset intrinsic gave xor eax/lea ecx stores
    // (orig xor ecx/lea edx); explicit int-array stores via a
    // pointer local steer base to edx, zero to ecx.
    {
        int *zp = (int *)((char *)this + 0x307f); // B19R14: memset via zp local (obj +25; unrolled zp loop excess, orig xor ecx/lea edx rep-stosd form via pointer local)
        memset(zp, 0, 0x28); // B19R14: zp memset
    }
    // B18R14: 0xffff chain before the zero stores (orig
    // eax=0xffff loaded ahead of the ebx zero stores).
    m_1f = 0xffff; // B19R6: chained stores emitted reverse order; separate in orig order
    m_21 = 0xffff;
    m_23 = 0xffff;
    m_25 = 0xffff;
    m_2cf1 = 0;
    m_14d = 0;
    m_151 = 0;
    m_2d47 = 0;
    m_30b5 = 0;
}

// ---- 0x00484c20 ----
struct CUnk00484C20 : CPlayerD41 {
    void Wrap();
};

void CUnk00484C20::Wrap()
{
    if (g_004FC438_D41->m_54 != 1)
        return;
    // B19R9: R8 i/pool/self claimants still self esi/pool edi
    // frame -4 (obj +6); pool/self first claimants (orig
    // ebx=pool, edi=self), i declared in the for below
    // (orig ebp=i, xor ebp after pool test).
    register int i41; // B19R12: i claimant first (orig ebx=pool edi=self ebp=i; R11 pool/self gave self esi pool edi i ebx selfslot eliminated frame -4, obj +7)
    register CPlayerD41 *self = this; // B19R12: self second claimant (edi)
    register CPoolD41 *pool = g_004FC438_D41->m_8; // B19R12: pool third claimant (ebx)
    volatile CPlayerD41 *selfslot41; // B19R12: selfslot decl
    selfslot41 = self; // B19R12: volatile selfslot store esp+0x14
    if (!pool)
        return;
    CPlayerD41 *player = pool->Get(self->m_2d53); // B19R6: plain player slot (orig esp+0x1c)
    if (g_004FC438_D41->Method004933A0() - self->m_2fe5 <= 2500)
        return;
    // Round 7: bs constructed before count call, count-1 init,
    // i declared in for (frame +4, this=edi/pool=ebx/i=ebp).
    self->m_2fe5 = g_004FC438_D41->Method004933A0();
    CBitD41 bs;
    int count = pool->Method466B10();
    --count;
    Write8D41(&bs, 0xd0);
    Write32D41(&bs, count);
    float dist = g_004FC438_D41->m_7a;
    float dist2 = dist * dist;
    register int highest = pool->m_30d50; // B20R2: register highest (obj +6, plain +7->+6; claimant may drop slot reload per iter)
    { // B20R3: highest>=0 guard dropped, for-test alone (obj +6; redundant test/branch excess)
        for (i41 = 0; i41 <= highest; i41++) { // B19R12: i41 loop (ebp)
            // Round 7 (b18): ushort casts in the guard (orig
            // cmp bp,word [player id] / cmp bp,0x3e8).
            if ((unsigned short)i41 != player->m_2d53 && // B19R12: i41
                (unsigned short)i41 < 1000 &&
                pool->m_24de4[i41] && !pool->m_2de6c[i41]) {
                CPlayerD41 *other = pool->m_25d84[i41]; // B19R12: i41
                Write16D41(&bs, i41); // B19R12: i41
                // Round 9 (b18): far as single bool expression
                // (orig xor dl / test m_79 / fcomp / mov dl,1),
                // pool->m_pp[i] cached in edi before the call.
                bool far = g_004FC438_D41->m_79 &&
                    other->Method484170(player->m_2cfd,
                                        player->m_2d01) > dist2;
                if (other->m_2f95 != 0 && other->m_2f95 != 9 &&
                    pool->m_pp[i41] == player && !far) { // B19R12: i41
                    bs.Write1();
                    int vx = (int)other->m_2cfd;
                    int vy = (int)other->m_2d01;
                    int vz = (int)other->m_2d05;
                    Write16D41(&bs, vx);
                    Write16D41(&bs, vy);
                    Write16D41(&bs, vz);
                } else {
                    bs.Write0();
                }
            }
        }
    }
    g_004FC438_D41->Wrap493CA0(&bs, player->m_2d53);
}

// ---- 0x00484eb0 ----
struct CUnk00484EB0 : CPlayerD41 {
    void Wrap(char *str, unsigned char a);
};

void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    // Round 7: int i with != 1000 loop (jne), id local for
    // xor eax/mov ax, frame -4 (this=ebp).
    // B19R7: decl-order pp,pool,i,self gave push esi/edi + self
    // edi (obj +0x1c); orig push ebx,ebp(self),esi(i) then edi(pp)
    // late inside the m_6c block. Self/i register first, pp/pool
    // declared inside the block below.
    register unsigned short i; // B20R3: i claimant first (same-size +0x1c orig push ebp/mov ebp,ecx/push esi vs obj push esi/edi; claimant order swap)
    register CUnk00484EB0 *self = this; // B20R3: register self second claimant (ebp home steer)
    CBitD41 bs;
    Write16UD41(&bs, self->m_2d53); // B19R6: self home
    i = 0; // B18R13: esi zeroed after the first Write pushes
    // Round 12 (b18): a cached in bl (orig mov bl,[a slot],
    // byte temp store, movzx eax,bl for the Write2 length).
    register unsigned char ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        // Round 11 (b18): dist before pool (orig ebx=pool,
        // edx=dist stored to temp slot, lea edi=pp).
        float dist = g_004FC438_D41->m_6e;
        register CPoolD41 *pool = g_004FC438_D41->m_8; // B19R11: pool late claimant reuses ra ebx; pp declared at top
        // Round 4: unsigned short loop counter (cmp si,ax;
        // cmp si,0x3e8 jae in original).
        register void **pp = &pool->m_24de4[0]; // B20R2: pp claimant inside block (same-size +0x1c obj push esi/edi mov edi,ecx vs orig push ebp mov ebp,ecx; top pp claimant forced self edi)
        // Round 5: for loop (orig cmp si,0x3e8 at the bottom).
        for (; i != 1000; i++, pp++) { // Round 10: for form
            // Round 7 (b18): explicit i<1000 in the guard (orig
            // cmp si,ax / cmp si,0x3e8 jnc before the *pp test).
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}

// ---- 0x00485020 ----
struct CUnk00485020 : CPlayerD41 {
    void Wrap(unsigned char a, unsigned short b);
};

void CUnk00485020::Wrap(unsigned char a, unsigned short b) // B19R5: volatile b hurt +10->+13, plain b restored; inline GetName args below drops name1/name2 slot stores
{
    register CUnk00485020 *self = this; // B19R12: self claimant first (orig esi=self, ra ebx loaded after Method483630, bp=b, edi=movzx bp, idv edx reload per call; R11 ra/rb/self gave ra ebp rb esi self edi idv ebx, obj +8)
    CBitD41 bs;
    self->Method483630(7); // B19R11: self method
    // B20R3: ra local dropped, a param direct below (obj +12, plain ra slot inert; slot store/reloads excess)
    register unsigned short rb = b; // B19R12: rb after Method (bp)
    g_004FC438_D41->m_4->Method46B080(self->m_2d53, rb, a); // B19R12: idv inline reload edx
    if (g_004FC438_D41->m_0)
        g_004FC438_D41->m_0->Method46DD10(self->m_2d53, rb, a); // B19R12: idv inline reload
    Write16UD41(&bs, self->m_2d53); // B19R9: direct ushort temp gave xor ecx/mov cx + push-2 scheduling (obj +10); Write16U by-value temp (orig mov ax, push 1/0x10, lea temp, dword store)
    g_004FC438_D41->Wrap493960(g_004BEF50_D41, &bs, self->m_2d53, 2); // B19R7: self home
    if (g_004FC43C_D41 && g_004FC43C_D41->GetIntVariable(g_004BE8B0_D41)) {
        if (rb == 0xffff) { // B19R8: cached pool in edx across GetName calls (orig reloads ecx=g, ecx=[ecx+8] per call); inline pool reloads
            Helper00491FA0(g_004BEF3C_D41,
                           g_004FC438_D41->m_8->GetName(self->m_2d53),
                           a);
        } else {
            // Round 9 (b18): name locals, name2 computed first
            // (orig ebp=name2, edi=name1, GetName(b) reads the
            // b param slot for its bound check).
            // Round 10: inline GetName args (revert name locals).
            // B18R14: both name locals, name2 first (orig
            // ebp=name2, edi=name1, GetName(b) param-slot
            // bound check).
            char *name2 = g_004FC438_D41->m_8->GetName(b); // B19R10: name locals name2 first (orig ebp=name2, edi=name1, pool ecx loaded before cmp ax; R9 inline args loaded pool after branches)
            char *name1 = g_004FC438_D41->m_8->GetName(self->m_2d53); // B19R10: name1 second
            Helper00491FA0(g_004BEF24_D41, name1, name2,
                           g_004FC438_D41->Method494420(a)); // B19R10: name locals args
        }
    }
    self->Method483DA0(); // B19R7: self home
}

