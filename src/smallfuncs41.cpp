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
/* B20R39: identity helpers forcing register loads of call args
   (asm 4799df edx=[esi+0x20] par8, ecx=[esi+0x24] par9 push ecx,
   ecx=[esi+0x1c] par7, test/setnz dl/cl, push edx... -- every
   bool arg is register load+test reg+setnz byte reg and par9 is
   load+push reg; direct (bool)par[N] allows cmp dword[esi+off],0
   memory form and push dword[esi+0x24], 1 byte shorter each,
   obj 346 vs orig 351 = -5. Inline parameter binding materialises
   the load in a register, as U16_A41 does for ushort) */
static __forceinline bool BoolA41(int v) { return v != 0; }
static __forceinline int IntA41(int v) { return v; }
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
    pool = (*(CNetA41 *volatile *)&g_004FC438_A41)->m_28; /* B20R88: volatile g pool-init, orig mov eax,[g]/mov ecx,[eax+0x28]; plain mov ecx,[g] +1. Confirm size->351; refute unchanged */
    char *str1r, *str2; /* B20R101: grouped comma declarators str1r/str2, decl order/positions kept (orig ebx=str1 held across second extraction, edi=str2, esi=params, frame sub 0x10 with only str1/cell/len/pool slots -- the two string claimants are a callee-saved pair with no home slots. Separate decl statements R76 introduce str1r and str2 independently, str2 after the pool assign, which can reseat the ebx/edi pairing or give one a home slot; one grouped declarator introduces the pair together. Prior axes here: goto extractions R91/R11F, volatile len snapshots R99/R100, const obj/a7/a8/a9 R95-R98 -- grouped declarators never tried in this unit. Confirm: ebx=str1/edi=str2 held, frame stays 0x10, size toward orig 351; refute: unchanged already that pairing, or a home slot grows frame) */ /* B20R76: plain str1r/par-drop/de-register below (asm frame sub 0x10, slots str1-4/cell-8/len-c/pool-10 only, ebx=str1/esi=params/edi=str2-or-len1; CI obj 362 vs orig 351, first diff +0x5 frame imm obj 0x18 vs orig 0x10 = two extra home slots. Register locals take home slots in this frame as proven in EH siblings 0x47b970 R37/0x47a490 R72, and the plain par copy is likewise a slot claimant (0x47b810 R72), so params is used directly and str1r/str2/obj/len1/len2 are plain -- each lives across calls or to the final call, so ebx/esi/edi/eax allocation is unchanged, only the home slots and their stores should drop. Volatile arg reads R40 kept: they supply the +6 register-load bytes) */
    // Round 12 (b18): pool loaded/tested before par (orig
    // ecx=pool, test/store slot, then esi=params).
    /* B20R76: no par copy, params direct (see str1r) */
    // B20R101: str2 grouped with str1r above (B20R76: plain str2 edi claimant)
    /* B20R105: dead obj decl dropped, mirror R104 Flag-dummy drop (orig frame sub 0x10 slots str1/cell/len/pool only, Get result eax=obj41 R98 held to mov ecx,eax; outer obj decl unused since obj41 rename R98 yet still a claimant birth before pool guard, can take home slot/reseat ebx-edi pairing. Confirm frame 0x10, size toward orig 351; refute unchanged/already dead-eliminated) */
    // Round 7 (b18): flat early-return guard (orig body
    // fallthrough, jz/jnc to the return-0 tail after return 1).
    // Round 11 (b18): no id cache; word reloads from par
    // (orig ax cmp/movzx edx entry, xor eax/mov ax for Get).
    if (!pool)
        goto ret041g; // B19R9: shared return-0 tail
    /* B20R102: const volatile ushort id snapshot after
       pool test, shared by bound cmp + entry index
       (orig 0x4798ec mov esi,params / 0x4798ef mov
       ax,[esi+4] / cmp ax,0x3e8 / jnc ret0 / movzx
       edx,ax / mov eax,[ecx+edx*4+0xfa0] -- ONE ax
       load after the pool test feeds both cmp and
       movzx index; two plain (ushort)params[1] cast
       reads can reload ax or fold the cmp to cmp
       word ptr [esi+4],0x3e8, and no-id-cache has
       stood since round 11 while volatile/const
       claimant doses went to cell/len/obj/a7-a9).
       Snapshot placed after the pool goto so the ax
       load cannot hoist ahead of the pool test.
       No decl-order/frame/EH change expected, frame
       stays 0x10. Confirm: single 66 8b 46 04 load,
       66 3d e8 03 cmp, 0f b7 d0 movzx edx,ax, size
       toward orig 351; refute: unchanged already
       single-load, or id41g home slot grows frame. */
    { /* B20R102: block scope so pool goto does not skip init */
        const unsigned short id41g =
            *(volatile unsigned short *)&params[1];
        if (id41g >= 1000)
            goto ret041g; // B19R9: shared tail
        if (!pool->m_fa0[id41g])
            goto ret041g; // B19R9: shared tail
    }
    const int p2v41g = *(volatile int *)&params[2]; /* B20R111: const p2v41g/amxv41g arg claimants extracted from arg list (orig 47990f mov ecx,[esi+8] params[2] / 479912 mov edx,[ebp+8] amx / lea eax,[ebp-8] cell / pushes; volatile reads in arg list R81 evaluate right-to-left so amx load can seat ahead of ecx, claimant statements force ecx-then-edx, mirror 0x47a490 R110, never here. Confirm 8b4e08 then 8b5508 ahead of lea/pushes, frame 0x10, size toward 351; refute unchanged or claimant slot grows frame) */
    void *const amxv41g = *(void *volatile *)&amx; // B20R111: const amxv41g edx claimant (see p2v41g)
    Helper00403100(amxv41g, p2v41g, &cell); // B20R81: volatile params[2] read pins orig load order ecx=[esi+8] before edx=[ebp+8] amx (47990f/479912, repeated 47996c/47996f); plain params[2] may sink after the volatile amx read, swapping the two loads. B19R12: volatile-cast amx reload edx
    const int cellv41g = *(volatile int *)&cell; /* B20R113: const cellv41g ecx claimant before first StrLen, cell reload extracted from arg list (orig 479920 mov ecx,[ebp-8] cell before 479923 lea eax,[ebp-0xc] len/push eax/push ecx; volatile read in arg list R87 evaluates right-to-left so lea/push can precede ecx load; R111/R112 GetAddr claimants prior, StrLen cell claimant never, second StrLen untouched). Confirm 8b4df8 ahead of 8d45f4, frame 0x10, size toward orig 351; refute unchanged already ecx-first, or claimant home slot grows frame) */
    Helper004031D0(cellv41g, &len); /* B20R87: volatile cell reads at both extractions (asm 479920 mov ecx,[ebp-8]/lea eax,[ebp-0xc]/push eax/push ecx and 479950 mov edx,[ebp-8]/push edi/push 0/push edx/push ebx, repeated 47997d/4799aa -- every cell arg is a register load before the pushes; plain cell can fold to push dword ptr [ebp-8] memory form, 1 byte shorter at each of the four sites. R81/R82 volatile doses were the params[2]/params[3] reads, never the cell reloads; mirror 0x47b810 B20R84. Load-form axis only, no decl/frame/EH change. Confirm: mov ecx/edx,[ebp-8] + push reg at all four sites, size moves toward orig 351; refute: unchanged (already mov+push) or size grows past 351 with no byte gain) */
    // Round 5: amx_StrParam && form (orig jle/jz to str=0 block).
    /* B20R108: len1 grouped const below, plain decl dropped */ // B20R76: plain len1 edi claimant /* B20R30: len1 register claimant for first extraction, mirroring len2 second extraction in this same function (obj -5: len+1 recomputed at alloca+Helper merges; twin shape lea reg,[len+1]/push reg as len2 does below, first string never got it) */
    /* B20R91: first extraction goto form mirroring second
       extraction B20R11F (asm 479935 test eax/jle 479962 zero
       block, lea edi len+1, alloca, mov ebx esp, test ebx,
       mov [ebp-4] ebx slot store, 47994e jz 479962 SAME zero
       block, GetString, jmp 47996c; zero block mov [ebp-4],0
       then mov ebx,[ebp-4] reload; orig 351. The && form can
       duplicate the zero block for the jle and jz edges or
       test len in a merged condition, unlike the single shared
       zero block orig branches to from both edges. Goto form
       gives both edges one target exactly as orig, success
       path keeps slot store before the null test and no reload.
       Control-flow axis only, no decl/frame/register change,
       ebx=str1r edi=len1 esi=params seats unchanged. Confirm:
       jle and jz both target one mov slot-0/mov ebx,slot block,
       size toward 351; refute: block layout unchanged already
       shared, or a duplicated zero block grows size) */
    const int lenv41g = *(volatile int *)&len, len1 = lenv41g + 1; /* B20R108: grouped volatile len snapshot + const len1 edi claimant, mirror 0x47b4f0 R100 (orig 47992d eax=[ebp-0xc] len/test/jle/479937 lea edi,[eax+1]/push edi at Helper; separate int len1 decl + assignment-in-alloca can reseat edi or give len1 a home slot). Confirm lea edi/push edi, frame 0x10, size toward 351; refute unchanged/home slot */ /* B20R99: volatile len snapshot pins orig eax len load/test/lea edi; plain len can cmp-mem+reload. Confirm 8b45f4 test eax lea edi size->351; refute unchanged/home slot */
    if (lenv41g <= 0) goto zero141g;
    str1r = (char *)_alloca(len1); // B20R108: const len1 edi claimant (see above)
    str1 = str1r;
    if (str1r) {
        const int cellvg41g = *(volatile int *)&cell; /* B20R115: const cellvg41g edx claimant before first GetString, cell reload extracted from arg list, mirror StrLen cellv41g R113 (orig 479950 mov edx,[ebp-8] before push edi/push 0/push edx/push ebx; second GetString left as control). Confirm 8b55f8 ahead of pushes, frame 0x10, size toward 351; refute unchanged or claimant slot grows frame */
        Helper00403350(str1r, cellvg41g, 0, len1); // B20R87: volatile cell read, edx=[ebp-8] before pushes (see above) // B19R9: push ebx
        goto done141g;
    }
zero141g:
    str1 = 0; // B19R11: slot imm-0 store only (orig mov [ebp-4],0 / mov ebx,[ebp-4]; R10 str1=str1r=0 gave xor ebx+store, obj -13)
    str1r = (char *)str1; // B19R11: volatile slot reload into ebx
done141g:; // B20R91: done label, orig jmp 47996c join
    const int p3v41g = *(volatile int *)&params[3]; /* B20R112: const p3v41g/amxv241g second-extraction arg claimants, mirror first-extraction R111 (orig 47996c mov ecx,[esi+0xc] params[3] / 47996f mov edx,[ebp+8] amx / lea eax,[ebp-8] cell / pushes; volatile reads in arg list R82 evaluate right-to-left so amx load can seat ahead of ecx, claimant statements force ecx-then-edx. Confirm 8b4e0c then 8b5508 ahead of lea/pushes, frame 0x10, size toward orig 351; refute unchanged or claimant slot grows frame) */
    void *const amxv241g = *(void *volatile *)&amx; // B20R112: const amxv241g edx claimant (see p3v41g)
    Helper00403100(amxv241g, p3v41g, &cell); // B20R82: volatile params[3] read pins orig load order ecx=[esi+0xc] before edx=[ebp+8] amx at the second extraction (47996c/47996f), mirror first extraction B20R81
    const int cellv241g = *(volatile int *)&cell; /* B20R114: const cellv241g ecx claimant before second StrLen, mirror first R113 (orig 47997d mov ecx,[ebp-8] before 479980 lea eax,[ebp-0xc]/push eax/push ecx; in-arg volatile read can lea/push first). Confirm 8b4df8 ahead of 8d45f4, frame 0x10, size toward 351; refute unchanged or slot grows frame) */
    Helper004031D0(cellv241g, &len); // B20R87: volatile cell read, second extraction (see above)
    /* B20R109: len2 grouped const below, plain decl dropped */ // B19R10: len2 ebx claimant for 2nd extraction (orig lea ebx,[eax+1], push ebx, str1 reload mov ebx,[ebp-4] after); R9 len+1 merged into params slot, no reload
    // to the && form.
    const int lenv241g = *(volatile int *)&len, len2 = lenv241g + 1; /* B20R109: grouped volatile len snapshot + const len2 ebx claimant, mirror first-extraction R108 (orig lea ebx,[eax+1] push ebx; plain len2 + assignment-in-alloca can reseat). Confirm lea ebx held, frame 0x10, size toward 351; refute unchanged/home slot */ /* B20R100: volatile len snapshot at SECOND extraction, mirror first-extraction R99 lenv41g (orig 47998a mov eax,[ebp-0xc]/47998d add esp,0x14/479990 test eax/479992 jle 4799c2/479994 lea ebx,[eax+1]; plain len test+len+1 can cmp dword[ebp-0xc],0 memory form plus reload for lea, 1+ bytes short/different scheduling. R99 dosed only first extraction, second stayed plain. Confirm: 8b 45 f4 load, test eax, lea ebx,[eax+1], size toward 351; refute: unchanged already eax form, or lenv241g home slot grows frame 0x10) */
    if (lenv241g <= 0) goto zero241g; // B20R11F: goto form mirroring orig jle straight to xor edi (nested form merged str1 reloads, obj -5)
    /* B20R106: second extraction goto form, assignment-in-condition dropped (orig 479994 lea ebx,[eax+1] / alloca / 4799a4 mov edi,esp / test edi / 4799a8 jz 4799bf alloc-null block mov ebx,[ebp-4] falling into 4799c2 xor edi,edi; success GetString then 4799b7 mov ebx,[ebp-4] reload, add esp,0x10, jmp 4799c4 join; len<=0 jle 4799c2 xor edi with NO ebx reload since ebx still holds str1. First extraction got goto form R91 and 0x47b370 got separate-alloca+goto R102, but this second extraction kept assignment-in-condition, which can merge the alloc-null reload into the shared zero block (adding a reload on the jle edge) or duplicate the zero block. Separate assignment + if(!str2) goto null241g gives alloc-null its own reload block falling through to zero241g, jle still targets zero241g directly, success reload+goto done241g unchanged. No decl/frame/EH change, frame stays 0x10, ebx=str1r/edi=str2/esi=params seats unchanged. Confirm: jz targets a mov ebx,[ebp-4] block falling into xor edi,edi, jle targets xor edi directly, size toward orig 351; refute: block layout unchanged already that shape, or a duplicated zero/reload block grows size) */
    str2 = (char *)_alloca(len2); // B20R109: const len2 ebx claimant (see above)
    if (!str2)
        goto null241g;
    const int cellv2g41g = *(volatile int *)&cell; /* B20R116: const cellv2g41g edx claimant before second GetString, mirror first cellvg41g R115 (orig 4799aa mov edx,[ebp-8] before push ebx/push 0/push edx/push edi; volatile read in arg list R87 RTL can push first). Confirm 8b55f8 ahead of 53 6a00, frame 0x10, size toward orig 351; refute unchanged or home slot */
    Helper00403350(str2, cellv2g41g, 0, len2); // B20R87: volatile cell read, second extraction (see above)
    str1r = (char *)str1; // B20R11F: success-path reload kept separate
    goto done241g;
null241g:
    str1r = (char *)str1; // B20R11F: alloc-null reload kept separate
zero241g:
    str2 = 0;
done241g:; // B20R11F: done label
    if (!str1r || !str2) goto ret041g; /* B20R84: flat goto guards + obj assignment as statement (orig test ebx/jz ret0, test edi/jz ret0, pool reload ecx, xor eax/mov ax, Get call, test eax/jz ret0, body fallthrough, return 1, ret0 tail; && condition with obj assigned inside nests return-1 block and may reseat obj eax/branch layout. Control-flow/scope axis only, no new locals/frame/EH) */
    CPool28A41 *const poolr41 = *(CPool28A41 *volatile *)&pool; /* R118: const poolr41 ecx claimant, pool reload single-def (orig 4799cc mov ecx,[ebp-0x10] pool before xor eax/mov ax gid, ecx=this at Get call; plain poolr41 seat free to reseat/reload after gid conversion). Confirm 8b4df0 ahead of 33c0, frame 0x10, size toward orig 351; refute unchanged or home slot grows frame (prev: R90 sequenced plain pool reload, R110 const gid41, R98 const obj41) */ /* B20R90: sequenced pool reload before Get id conversion (asm 4799cc mov ecx,[ebp-0x10] pool slot, 4799cf xor eax, 4799d1 mov ax,[esi+4], push eax, call Get0046FE10; orig 351. Tried before: R84 flat guards with volatile pool deref as receiver in one expression, R87 volatile cell reloads, R88 volatile g pool-init, R89 par8/par9 pre-call locals -- none sequenced the pool reload against the id conversion, and receiver/arg evaluation in one expression is unsequenced so xor/mov ax can emit ahead of the ecx reload. Split statement sequences the volatile pool reload first and the volatile ushort id read second, volatile accesses keep program order; poolr41 plain short-lived ecx claimant, no home slot expected, frame stays 0x10, no decl-order/EH change. Confirm: 8b 4d f0 33 c0 66 8b 46 04 50 ahead of the Get call, size toward 351; refute: load order unchanged or already orig, or poolr41 gains a slot and frame grows) */
    const int gid41 = U16_A41(*(volatile unsigned short *)&params[1]); /* B20R110: const gid41 eax claimant statement between poolr41 reload and Get call, id conversion extracted from arg list (orig 4799cc mov ecx,[ebp-0x10] pool / 4799cf xor eax,eax / 4799d1 mov ax,[esi+4] / push eax / call Get -- conversion seats eax after ecx reload and completes before the push; inline U16/volatile arg conversion evaluates inside the call expression so xor/mov ax can seat a scratch or sink relative to the pool reload, R90 sequenced only the pool reload and R98 const obj41, conversion claimant never extracted here. Confirm xor eax/mov ax,[esi+4]/push eax after ecx reload, frame 0x10, size toward orig 351; refute unchanged already eax form, or gid41 home slot grows frame) */
    CObj28A41 *const obj41 = poolr41->Get0046FE10(gid41); /* B20R98: const obj41 eax claimant (orig Get result held eax across arg pushes, mov ecx,eax last; plain obj can reseat/spill; renamed obj41, outer obj decl same scope cannot shadow). Confirm eax held to 8b c8 size->351; refute unchanged/home slot */
    if (!obj41) goto ret041g;
    const int a841 = *(volatile int *)&params[8]; /* B20R95: const a841 edx claimant, held across a941/a741 loads to test/setnz dl (4799df-4799eb); no frame/EH change, frame stays 0x10. Confirm: edx par8 load first, push ecx par9, size toward 351; refute: unchanged or a841 home slot grows frame */ /* B20R89: par8/par9 pre-call locals in orig load order (asm 4799df edx=params[8] load, 4799e2 ecx=params[9] load, push ecx, then ecx=params[7] -- both loads precede every push; orig 351, obj post-R88 unknown. Volatile reads inside the arg list evaluate right-to-left, so par9 can load before par8 despite R85 IntA41 drop. Plain short-lived locals force both loads before arg pushes begin; eax=obj, ebx=str1, esi=params, edi=str2 leave only ecx/edx free, so a841 seats edx and a941 ecx as orig, no frame slot expected. Confirm: edx par8 load before ecx par9 load+push, frame stays 0x10; refute: load order unchanged or a home slot grows frame) */
    const int a941 = *(volatile int *)&params[9]; /* B20R96: const a941 ecx claimant (asm 4799df edx=params[8], 4799e2 ecx=params[9], 4799e5 push ecx, 4799e6 ecx=params[7] -- par9 sits in ecx only until its push, across no load but immediately before the par7 load reuses ecx; R95 made a841 const, a941 stayed plain and can reseat to a scratch or spill since its sole use is the final arg push. Const single-def claimant pins the ecx seat and push-before-par7-load order, mirror const a841 R95/const pid41 pattern. No decl-order/frame/EH change, frame stays 0x10, ebx=str1/esi=params/edi=str2 unchanged. Confirm: 8b 4e 24 51 8b 4e 1c sequence after edx par8 load, size toward 351; refute: unchanged, or a941 gains a home slot and frame grows) */
    /* B20R97: const a741 ecx claimant completing R95/R96 const a841/a941 set (orig 4799e6 ecx=params[7] after push ecx par9, held to BoolA41 arg; plain a741 can reseat/spill). Confirm ecx par7 load after par9 push, size toward 351; refute unchanged/home slot grows frame 0x10 */ const int a741 = *(volatile int *)&params[7]; /* B20R92: par7 pre-call local extending R89 par8/par9 (orig 4799df edx par8/ecx par9/push ecx/4799e6 ecx par7/test edx setnz/test ecx; volatile par7 in arg list evaluates after Bool par8 RTL so test can precede load; statement forces load first, push a941 frees ecx; no EH/frame. Confirm seq size->351; refute unchanged/spill) */
    const bool b841 = (bool)a841; /* B20R117: bool conversion claimants interleaved in orig test order, casts extracted from arg list (orig 4799df edx par8/ecx par9/push ecx/ecx par7/4799e9 test edx/setnz dl/test ecx/setnz cl/push edx/edx par6/push ecx/ecx par5/test edx/setnz dl/test ecx/setnz cl/push edx/edx par4/push ecx/push edx -- each bool conversion seats dl/cl right after its pair load, before next pair loads; R107 direct casts in arg list evaluate RTL so all four test/setnz can cluster at call. b8/b7 born after a7 load, b6/b5 after a5 load, a4 last. Confirm test/setnz pairs interleaved with pushes, frame 0x10, size toward 351; refute unchanged or bool home slots grow frame) */
    const bool b741 = (bool)a741; // B20R117: b741 cl claimant (see b841)
    const int a641 = *(volatile int *)&params[6]; /* B20R103: const a6/a5/a4 snapshots completing R95-R97 const a8/a9/a7 set (orig 4799f4 edx=[esi+0x18] par6/test/setnz dl after a7 push, 4799f8 ecx=[esi+0x14] par5/test/setnz cl, 479a06 edx=[esi+0x10] par4 push edx -- a6/a5/a4 stayed inline volatile arg reads R40, evaluated right-to-left inside the call so loads can sink/reseat vs pre-call a8/a9/a7 claimants. Snapshots in orig load order a6,a5,a4 name edx/ecx/edx claimants; no decl/frame/EH change expected, frame 0x10. Confirm: edx par6/ecx par5/edx par4 loads in orig slots, size toward orig 351; refute: unchanged already that order, or home slots grow frame) */
    const int a541 = *(volatile int *)&params[5]; // B20R103: const a5 ecx claimant (see a6 above)
    const bool b641 = (bool)a641; // B20R117: b641 dl claimant after a5 load (see b841)
    const bool b541 = (bool)a541; // B20R117: b541 cl claimant (see b841)
    const int a441 = *(volatile int *)&params[4]; // B20R103: const a4 edx claimant (see a6 above)
        /* B20R107: BoolA41 dummy-helper drop, direct bool casts on const a5-a8 claimants (orig test/setnz dl/cl pairs interleaved with pushes 4799e9-479a0a; helper copy claimant can reseat edx/ecx pairing now that snapshots are const R95-R103. Confirm test/setnz interleave, size toward orig 351, frame 0x10; refute unchanged or cast widening) */ obj41->Method0048F710(str1r, str2, a441, b541, /* B20R40: volatile-source arg reads (asm 4799df edx=[esi+0x20] par8, ecx=[esi+0x24] par9 push ecx, ecx=[esi+0x1c] par7 test/setnz, edx=[esi+0x18], ecx=[esi+0x14], edx=[esi+0x10] par4 push edx -- every arg is a register load before test/push; BoolA41/IntA41 identity helpers R39 inert at obj 346 vs orig 351 because copy-propagation folds back to cmp dword[esi+off],0 / push dword[esi+off] memory forms, 1 byte shorter each. Volatile source reads cannot fold to memory cmp/push, forcing mov reg,[esi+off] + test reg/setnz and mov+push) */
                        b641, b741, b841, a941); /* B20R89: a841/a941 locals as final args (see decl above; supersedes R85 volatile par9 arg read) */
    return 1;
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
    CBitA41 bs; // B20R11: bs declared before frame struct (orig frame 0x128/bs esp+0x18; fr41-first gave frame 0x12c/bs esp+0x1c, all first diffs +4)
    // B20R12: gap member dropped (all CI diffs obj=orig+4:
    // frame/bs/slot displacements one slot too large; the
    // by-value temps already coalesce the dead x/y slots, so
    // the explicit gap is now a pure extra 4 bytes)
    struct Frame41a {
        volatile float x, gap41a, y, z, w; /* B20R101: grouped comma declarators for all five frame members, member order/types/layout unchanged (orig slots x [esp+4], gap [esp+8], y [esp+0xc], z [esp+0x10], w [esp+0x14], bs lea [esp+0x18], frame sub 0x128 -- five adjacent volatile float slots introduced as one frame block. Separate member declarators R73/R15 introduce the slots independently, which can change fr41 base seating against bs or the Write temp coalescing into the dead x/gap slots; one grouped declarator introduces the block together. Prior axes here: const yv/xv/zv/wv R92-R97, const yw/zw reloads R99/R100, volatile guard/send id R85/R98 -- grouped declarators never tried in this unit. Confirm: fstp x [esp+4], y/z/w reloads [esp+0xc]/[esp+0x10]/[esp+0x14], bs esp+0x18, frame 0x128, size toward orig 332, funclets intact; refute: unchanged already that layout, or fr41/bs displaced) */
        /* B20R73: gap member restored + par/pool41 locals dropped, params direct + inline pool (asm slots x fstp [esp+4], gap [esp+8], y [esp+0xc], z [esp+0x10], w [esp+0x14], bs lea [esp+0x18], frame sub 0x128 = bs 0x114 + fr41 0x14 exactly; CI diff at +0x8f = fstp x displacement, x seated [esp+8] with gap dropped B20R12 and y/z/w already at orig slots. Gap alone gave obj +4 in R12 because register par/pool41 claimants took the extra EH home slot; params itself is the esi claimant (live to the send id read) and inline g->m_8 is ecx-only, neither takes a slot, so fr41 base seats esp+4 and frame stays 0x128) */
        /* B20R15: y/z/w are float slots like x (orig fld dword [esi+0xc] then fld dword [esi+8] at +0x83; obj int-copied y/z/w via mov ecx,[esi+8]/[esi+0xc]; B20R14 made only x a volatile float source, y/z/w stayed int temps/slots) */
        // B20R101: z/w grouped with x/gap41a/y above
    } fr41;
    /* B20R73: no par/pool41 locals (see gap41a above; orig
       eax=g, esi=params, ecx=[eax+8], ax=[esi+4] from the
       inline guard expression below) */
    // B19R10: goto shared return-0 tail (orig jae/je far to tail
    // after return 1; R9 nested guard je short + body inline).
    int *const par = params; /* B20R103: const par esi claimant (orig 47a25a esi=params after g load, esi held for guard ax=[esi+4], y/x/z/w loads [esi+0xc/8/0x10/0x14] and send cx=[esi+4]; R73 dropped plain par/pool41 locals for slot order and params stayed direct, seat free to reload params home at a later use. Const single-def claimant mirrors 0x47b4f0 R97/0x4802d5 R101 const par, decl after bs/fr41 so frame/bs slots untouched. Confirm: one esi=params load held to send, frame sub 0x128, size toward orig 332, funclets intact; refute: unchanged already esi-held, or par home slot grows frame) */
    CPlayerPoolA41 *const pool41a = (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8; /* B20R114: const pool41a ecx + id41a ax claimants, Entry25A41 helper dropped inline below, mirror 0x47b4f0 R107/R112 (orig 47a255 eax=g/47a25a esi=params/47a261 ecx=[eax+8]/47a264 ax=[esi+4]/cmp ax,0x3e8/EH store/jnc/47a279 movzx edx,ax/47a27c eax=[ecx+edx*4+0x25d84]/test eax/jnz; helper form leaves receiver-vs-arg order free). Confirm a1/8b4808 then 66 8b4604/66 3de803, 0fb7d0, frame 0x128, size toward 332, funclets 0x4b1690/0x4b16f0 intact; refute unchanged or claimant slot grows frame) */
    const unsigned short id41a = *(volatile unsigned short *)&par[1];
    if (id41a < 1000 && *(pool41a->m_25d84 + id41a) /* B20R105: const entry41 eax claimant completing R104 if-init (orig 47a27c eax=[ecx+edx*4+0x25d84]/test eax/jnz body, entry pure test value no home slot; plain entry41 seat free can spill/reseat. Confirm test eax/jnz, frame 0x128, size toward orig 332, funclets intact; refute unchanged/home slot grows frame) */) /* B20R91: positive nested guard, see block open below */ /* B20R87: volatile g read at guard (asm 47a255 mov eax,[0x4fc438] 5-byte A1 form, 47a25a esi=params, 47a261 mov ecx,[eax+8] pool, 47a264 mov ax,[esi+4] -- g materialises in eax, pool derived into ecx, ax reuses eax; plain g->m_8 chain can load g into ecx (mov ecx,[g], 6 bytes) then mov ecx,[ecx+8], exactly the +1 of obj 333 vs orig 332 recorded R76. R85 volatile dose was the guard id read, never the g load; mirror volatile-g eax form 0x4838c0 B20R52. Load-form axis only, no decl/frame/EH change, bs/fr41 slots unchanged. Confirm: a1 38 c4 4f 00 / 8b 48 08 guard bytes, size 333->332 toward orig, funclet 0x4b1690 intact; refute: ecx-chain already absent / bytes unchanged, or g load moves ahead of bs ctor) */ /* B20R85: volatile ushort guard-id read (asm 47a255 eax=g, 47a25a esi=params, 47a261 ecx=[eax+8] pool, 47a264 mov ax,[esi+4], cmp ax,0x3e8, EH state-0 store, jnc -- id word load is after pool ecx load and esi seat; plain (ushort)par[1] cast read can schedule movzx/ax load ahead of ecx or fold into cmp word ptr. Volatile word read pins mov ax,[esi+4] after ecx with esi=params already seated for later arg loads. No decl/frame/EH change, bs/fr41 slots unchanged) */ // B20R73: inline pool ecx, esi=params
    { /* B20R91: positive nested guard block (asm 47a264 mov ax id, cmp ax 0x3e8, EH state-0 store, 47a277 jnc 47a287 dtor return-0 tail, movzx edx ax, entry load, test eax, 47a285 jnz 47a2b3 body, fallthrough 47a287 dtor xor eax return 0; body ends return 1 with its own dtor at 47a34d; orig 332. Prior doses R85 volatile guard id, R87 volatile g guard, R88 volatile g send, R89/R90 pid41 seat all kept the negated early-return form, whose branch polarity is je-to-dtor with body fallthrough, opposite orig jnz-to-body with dtor fallthrough, and which can merge the two dtor copies. Positive nested form gives orig polarity: jnc far to shared dtor tail, jnz body, fallthrough dtor return 0 after the block. Control-flow axis only, bs declared outside block so EH state and frame 0x128 and bs esp+0x18 unchanged, no decl change. Confirm: 73 0e jnc plus 75 2c jnz guard bytes and fallthrough dtor tail, size toward 332, funclets intact; refute: polarity already orig or dtor duplication grows size) */
    const int yv41 = /* B20R96: const yv41 eax claimant (asm 47a2b3 eax=par[3] y first, fld x, ecx=z, fstp x slot, edx=w, push 1, 47a2c5 mov [esp+0x10],eax late y store interleaved into first Write pushes -- y sits in eax across fld/fstp and both z/w loads until after push 1; R92/R95 made wv41/zv41 const, yv41 stayed plain R76 and can reseat or store early into its slot before push 1. Const single-def claimant pins eax seat + late store, completing the y/z/w const set. No decl-order/frame/EH change, frame 0x128, bs esp+0x18, fr41 slots unchanged. Confirm: eax y load first, y store after push 1, size toward 332, funclets intact; refute: unchanged or yv41 home slot grows frame) */ /* B20R76: plain yv/zv/wv, register keyword dropped (asm frame sub 0x128 = bs 0x114 + fr41 0x14 exactly, eax=y/ecx=z/edx=w scratch loads stored straight to y/z/w slots, no home slot for any of them; CI obj 333 vs orig 332 with the dtor-call relocation displaced at +0x68. Register locals take EH home slots in this file's proven pattern (0x47b970 R37, 0x47a490 R72) and here they can only coalesce into the dead gap/x slots at the cost of a home store/reload byte; plain locals live only until their slot stores below, so eax/ecx/edx allocation and the volatile-read load order y,x,z,w are unchanged) */ *(volatile int *)&par[3]; /* B20R59: volatile-source arg loads in orig order y,x,z,w (asm 47a2b3 mov eax,[esi+0xc] y first, 47a2b6 fld dword [esi+8] x, 47a2b9 mov ecx,[esi+0x10] z, 47a2bc fstp [esp+4] x slot, 47a2c0 mov edx,[esi+0x14] w; CI obj mov ecx,[esi+8] int-copy of x first then [esi+0xc] -- plain yv read reorders after the volatile x copy and volatile-to-volatile float assignment folds to int copy. Volatile int reads pin y before x before z before w, and plain float destination cast makes the volatile float x read materialise as fld/fstp) */
    /* B20R97: const xv41 x87 claimant (orig 47a2b6 fld x between eax=y and ecx=z, fstp x slot before edx=w; y/z/w const R92-R96, xv41 plain can int-copy/sink store). Confirm fld/fstp interleave kept, size toward 332, funclets intact; refute unchanged/home slot */ const float xv41 = *(volatile float *)&par[2]; /* B20R72: x load/store split around z load (asm 47a2b3 eax=y, 47a2b6 fld [esi+8] x, 47a2b9 ecx=z, 47a2bc fstp x slot, 47a2c0 edx=w -- fstp is AFTER the z load, so x87 value stays live across it; R59 single volatile-copy statement fld/fstps atomically and CI still diffs at +0x86 float load order. Plain float xv41 live across the zv41 volatile load forces fld before ecx=z and the fr41.x store after it, w load last as orig) */
    const int zv41 = *(volatile int *)&par[4]; /* B20R95: const zv41 ecx claimant between fld/fstp, held to late z store after lea x (47a2b9-47a2cf), mirror const wv41 R92; no EH/frame change, bs esp+0x18. Confirm: ecx=z load between fld/fstp plus late store, size toward 332, funclets intact; refute: unchanged or home slot grows frame */ // B20R76: plain zv ecx claimant // B20R72: ecx=z between fld and fstp
    fr41.x = xv41; // B20R81: volatile-member store pins fstp [esp+4] before edx=w volatile load (47a2bc fstp, 47a2c0 mov edx,[esi+0x14]); cast-away *(float*)&fr41.x store is non-volatile and may sink past wv41 read. B20R72: fstp x slot after z load
    const int wv41 = *(volatile int *)&par[5]; /* B20R92: const wv41 edx claimant (orig 47a2c0 edx=[esi+0x14] after fstp held across Write interleave to late store; plain R76 can reseat/spill, mirror const pid41 R90; no EH/frame bs esp+0x18. Confirm edx+late store size->332 funclets intact; refute unchanged/home slot) */ // B20R76: plain wv edx claimant // B20R59: edx=w after fstp
    /* B20R108: y store moved to assignment-in-arg below, completing R107 z/w */ /* B20R84: plain y/z/w slot stores (asm 47a2c3 push 1 / 47a2c5 mov [y],eax / push 0x20 / lea eax x / 47a2cf mov [z],ecx / push eax / lea ecx bs / 47a2d8 mov [w],edx / call Write -- the three stores are interleaved into the first Write push sequence, not emitted as a block before push 1; volatile stores pin them ahead of the pushes. Plain stores are still forced before the call (fr41 address escapes via &fr41.x) but the scheduler can sink each into its orig push slot; volatile reads at the Write32 sites below still force the y/z/w reloads. No decl/frame/EH change) */
    /* B20R107: z/w stores moved to assignment-in-arg below */
    /* B20R106: const x41 address claimant statement before first Write, x address extracted from arg list (orig 47a2c3 push 1 / 47a2c5 mov [y],eax / push 0x20 / 47a2cb lea eax,[esp+0xc] x slot / 47a2cf mov [z],ecx / push eax / lea ecx,bs / 47a2d8 mov [w],edx / call Write -- lea eax x is interleaved between push 0x20 and the z store, eax seat freed by the y store. Inline (char*)&fr41.x arg evaluates in right-to-left arg order after flag/bits pushes, so the lea can seat a scratch other than eax or sink below the w store; every value claimant here is already const (yv/xv/zv/wv R92-R97, yw/zw/ww R99-R102, par R103, entry41 R105) but the x address itself was never extracted. Claimant born after the plain y/z/w store statements (R84 interleave preserved) pins eax, scheduler can still sink the side-effect-free lea into the push sequence. Short-lived local inside existing guard block, no decl-order/frame/EH change, bs esp+0x18, frame 0x128. Confirm: lea eax x slot between push 0x20 and z store with push eax after, size toward orig 332, funclets intact; refute: lea hoists ahead of push 1 breaking y-store interleave, unchanged already eax form, or x41 home slot grows frame) */
    char *const x41 = (char *)&fr41.x;
    bs.Write(x41, 32, (*(int *)&fr41.y = yv41, *(int *)&fr41.z = zv41, *(int *)&fr41.w = wv41, 1)); /* B20R108: assignment-in-arg y store completing R107 z/w (orig 47a2c3 push 1 / 47a2c5 y store / push 0x20 / lea eax x / z store / push eax / lea ecx bs / w store; plain pre-Write y store can pin ahead of push 1). Confirm y store after push 1, size toward 332, bs esp+0x18; refute hoists/unchanged */ /* B20R107: assignment-in-arg z/w slot stores (orig 47a2c3 push 1 / y store / push 0x20 / lea eax x / 47a2cf z store / push eax / lea ecx bs / 47a2d8 w store; plain pre-Write stores can pin z/w ahead of push 1. Confirm z store after lea eax and w store after lea ecx bs, size toward orig 332, bs esp+0x18, funclets intact; refute stores still hoist ahead of pushes or unchanged) */ // B20R6: direct x slot Write
    int ytmp41 = *(volatile int *)&fr41.y; /* B20R115: yw41 claimant merged into ytmp41 direct volatile-init temp, mirror grouped lenv/len1 shape (orig 47a2e1 ecx=y reload / push 1 / push 0x20 / lea edx,[esp+0xc] / 47a2ed mov [esp+0xc],ecx late store). Confirm ecx reload first, late store after lea, frame 0x128, bs esp+0x18, size toward 332, funclets intact; refute unchanged or temp own slot displaces bs */ /* B20R99: const yw41 ecx claimant pins orig y reload before Write pushes + late temp store; no EH/frame change, bs esp+0x18. Confirm ecx reload first size->332 funclets intact; refute unchanged/home slot */
    /* B20R115: ytmp41 decl merged above */ /* B20R110: explicit y temp + direct bs.Write, Write32A41 dummy-helper drop at y Write only (orig 47a2e1 mov ecx,[esp+0xc] y reload / push 1 / push 0x20 / lea edx,[esp+0xc] temp in dead x slot / mov [esp+0xc],ecx late temp store / push edx / lea ecx,bs; by-value helper param temp coalescing/scheduling is compiler-chosen and R99 const yw41 only pinned the reload seat, explicit address-taken temp names the temp slot claimant directly. Confirm lea edx temp at x slot with late ecx store after lea, frame 0x128, bs esp+0x18, size toward orig 332, funclets intact; refute unchanged already that shape, or ytmp41 own slot grows frame/displaces bs) */
    bs.Write((char *)&ytmp41, 32, 1); // B20R82: by-value y/z/w temps coalesce dead x slot, late store after lea/push interleave (47a2e1 ecx=y reload, lea edx temp, mov [temp],ecx); explicit volatile copy pinned store before pushes
    int ztmp41 = *(volatile int *)&fr41.z; /* B20R116: zw41 claimant merged into ztmp41 direct volatile-init temp, mirror ytmp41 R115 (orig 47a2fb mov eax,[esp+0x10] z reload, pushes, lea ecx temp/bs, 47a30c late eax store). Confirm eax reload first, late store, frame 0x128, size toward 332; refute unchanged or temp slot displaces bs */ /* B20R100: const zw41 eax claimant, mirror const yw41 R99 at z Write (orig 47a2fb mov eax,[esp+0x10] z reload before 47a2ff push 1/push 0x20/lea ecx temp/push ecx/lea ecx bs, late temp store 47a30c mov [esp+0x10],eax; inline volatile arg read can sink reload into push sequence or reseat off eax. R99 dosed only y reload, z/w stayed inline. No decl-order/frame/EH change, bs esp+0x18. Confirm: eax z reload first, late store after lea ecx,bs, size toward 332, funclets intact; refute: unchanged already eax-first, or zw41 home slot grows frame 0x128) */
    /* B20R116: ztmp41 decl merged above (zw41 R100, explicit z temp R111) */ /* B20R111: explicit z temp + direct bs.Write, Write32A41 helper drop at z Write, mirror y Write R110 (orig 47a2fb mov eax,[esp+0x10] z reload / push 1 / push 0x20 / lea ecx,[esp+0xc] temp in dead x slot / push ecx / lea ecx,bs / 47a30c mov [esp+0x10],eax late temp store; by-value helper temp scheduling is compiler-chosen, explicit address-taken temp names the claimant). Confirm lea ecx temp at x slot, late eax store after lea ecx,bs, frame 0x128, size toward 332; refute unchanged or ztmp41 own slot grows frame) */
    bs.Write((char *)&ztmp41, 32, 1); // B20R82: eax=z reload, late temp store (47a2fb)
    int wtmp41 = *(volatile int *)&fr41.w; /* B20R117: ww41 claimant merged into wtmp41 direct volatile-init temp, mirror ytmp41 R115/ztmp41 R116 (orig 47a315 mov edx,[esp+0x14] w reload, push 1/0x20, lea eax temp, push eax, lea ecx,bs, 47a326 late edx store; separate const ww41 + copy-init wtmp41 leaves two claimants for one edx seat). Confirm edx reload first, late store after lea ecx,bs, frame 0x128, bs esp+0x18, size toward 332, funclets intact; refute unchanged or temp own slot displaces bs) */ /* B20R102: const ww41 edx claimant, completing R99 const yw41 / R100 const zw41 reload set at the w Write (orig 0x47a315 mov edx,[esp+0x14] w reload BEFORE 0x47a319 push 1/push 0x20/lea eax temp/push eax/lea ecx,bs, late temp store 0x47a326 mov [esp+0x10],edx; w stayed an inline volatile arg read while y/z got const claimants, so its reload can sink into the push sequence or reseat off edx). No decl-order/frame/EH change, bs esp+0x18. Confirm: edx w reload first, late store after lea ecx,bs, size toward orig 332, funclets intact; refute: unchanged already edx-first, or ww41 home slot grows frame 0x128. */
    /* B20R117: wtmp41 decl merged above (explicit w temp R112) */ /* B20R112: explicit w temp + direct bs.Write, Write32A41 helper drop at w Write, mirror y R110/z R111 (orig 47a315 mov edx,[esp+0x14] w reload / push 1 / push 0x20 / lea eax,[esp+0xc] temp in dead x slot / push eax / lea ecx,bs / 47a326 mov [esp+0x10],edx late temp store; by-value helper temp scheduling is compiler-chosen, explicit address-taken temp names the claimant). Confirm lea eax temp at x slot, late edx store after lea ecx,bs, frame 0x128, bs esp+0x18, size toward orig 332, funclets intact; refute unchanged or wtmp41 own slot grows frame/displaces bs) */
    bs.Write((char *)&wtmp41, 32, 1); // B20R82: edx=w reload, late temp store (47a315)
    const int pid41 = U16_A41(*(volatile unsigned short *)(par + 1)); /* B20R109: pointer-arithmetic id source, index-address form dropped (orig xor ecx/mov cx,[esi+4] direct disp, no lea claimant; &par[1] can materialise address temp). Confirm 33c9 66 8b4e04, size toward 332; refute unchanged */ /* B20R98: volatile ushort send-id source pins xor ecx/mov cx,[esi+4] after w Write; plain cast can movzx/CSE. Confirm 33c9 66 8b4e04 size->332; refute unchanged */ /* B20R90: const pid41 ecx claimant (asm 47a32f xor ecx,ecx, 47a331 mov cx,[esi+4], push 2, lea edx bs, push ecx, 47a33c mov ecx,[0x4fc438] this-load, push edx, push rpc, call Send; orig 332 -- id sits in ecx and is pushed before the this-load clobbers ecx. Tried before: R85 volatile guard-id read, R87 volatile g guard load, R88 volatile g Send receiver, R89 plain pid41 statement forcing conversion ahead of push 2; plain pid41 live across the volatile receiver can reseat or spill so mov ecx,[g] hoists ahead of the id push. Const single-def claimant pins the ecx seat, no EH home slot expected, forcing push ecx before the this-load; no decl-order/frame/EH change, bs stays esp+0x18, frame 0x128. Confirm: xor ecx/mov cx/push 2/lea edx/push ecx/mov ecx,[g] tail sequence, size toward 332, funclets 0x4b1690 and 0x4b16f0 intact; refute: tail order unchanged or already orig, or pid41 gains a home slot and frame grows) */ /* B20R89: send id via pid41 int claimant + int-id Send decl, twin transplant from 0x48065a B20R85 (asm 47a32f xor ecx,ecx / mov cx,[esi+4] id conversion BEFORE push 2, lea edx bs, push ecx, mov ecx,[g], push edx, push rpc; orig 332, obj 333 at R76 pre-R87/R88 volatile-g doses. Ushort arg conversion inside the arg list evaluates after the type arg, so push 2 can precede xor/mov cx; pid41 statement forces conversion first and seats ecx as in the twin, plain short-lived local takes no EH home slot. Confirm: xor ecx/mov cx ahead of push 2, frame stays 0x128, funclet intact; refute: push order unchanged or frame grows) */
    CBitA41 *const bs41a = &bs; /* B20R113: const bs41a edx address claimant between pid41 and Send, bs address extracted from arg list (orig 47a32f xor ecx/mov cx,[esi+4]/push 2/47a337 lea edx,[esp+0x1c] bs/push ecx/47a33c mov ecx,[g]/push edx/push rpc; inline &bs evaluates right-to-left so lea can seat scratch !=edx or hoist ahead of push 2; R106 x address, R89/R90 pid41 prior, bs address never claimed). Confirm lea edx,bs between push 2 and push ecx, mov ecx,[g] after push ecx, frame 0x128, size toward orig 332; refute lea hoists, unchanged already edx, or bs41a home slot grows frame) */
    CNetA41 *const net41a = *(CNetA41 *volatile *)&g_004FC438_A41; /* R118: const net41a ecx send-receiver claimant extracted from call expression, mirror 0x47b370 R108 net41 (orig 47a32f xor ecx/mov cx id/push 2/lea edx bs/push ecx/47a33c mov ecx,[g]/push edx/push rpc; inline receiver evaluates RTL so g load can hoist ahead of id push or sink past rpc push). Confirm 8b0d g-load between push ecx and push edx, frame 0x128, bs esp+0x18, size toward orig 332, funclets intact; refute unchanged or net41a home slot grows frame (prev: R88 volatile g receiver inline, R90 const pid41, R113 const bs41a) */
    net41a->Send00493C10(g_sz004BE884_A41, bs41a, pid41, 2);
    return 1;
    } // B20R91: end positive guard block, fallthrough dtor return 0
    return 0;
}

// ---- 0x0047a490 (PAWN native: SetPlayerName) ----
int Func0047A490(void *amx, int *params)
{
    // Round 7: success declared first (params+3 byte slot), volatile
    // len (eax load + lea edi,[len+1]), register str (no str slot,
    // cell/len shift to -0x14/-0x18), Write16U by-value temp -0x1c.
    unsigned char slentmp41h; /* B20R72: orig slot-order decls + de-register (asm slots slen byte [ebp-0x10], cell lea ebp-0x14, len lea ebp-0x18, id tmp lea ebp-0x1c, oldname lea ebp-0x38, bs lea ebp-0x14c, frame sub 0x140; obj 546 vs orig 530 with bs displaced/funclet 0x4b1610 lost. Decl order here is exactly orig slot order slentmp/cell/len/tmp/oldname, tmp/slentmp hoisted out of the bs block where they were declared after bs, and every register local below (par/str/len1/id/slen/retval) becomes plain -- register locals take EH home slots in this frame (proven twin 0x47b970 B20R37), plain live-across-call locals still enregister ebx/esi/edi as orig) */
    int cell; // B20R72: cell slot -0x14
    int len; // B20R72: len slot -0x18 (plain, len1 below)
    int tmp41h; // B20R72: id tmp slot -0x1c, decl before oldname/bs
    char oldname[25]; // B20R72: oldname -0x38..-0x20, bs top adjacent
    // B19R7: register str up front pushed esi before the guard
    // cmp; str declared at extraction below (orig push ebx,
    // ebx=params, cmp ax, then push esi/edi).
    /* B20R73: par copy dropped, params direct (asm ebx=params
       pushed before cmp ax,[ebx+4], ecx=[g+8] pool, success byte
       in params home [ebp+0xf], bs lea ebp-0x14c, frame sub
       0x140; R72 slot-order plain locals left obj 546 vs orig
       530 and funclet 0x4b1610 still lost -- the plain par copy
       is the remaining extra home-slot claimant above bs, exactly
       as in sibling 0x47b810 where dropping the par copy R72
       restored funclet 0x4b1650. Params address is taken for the
       success byte, so params itself must stay in ebx across the
       guard/extraction/id reads, as orig) */
    // B19R6: separate guard cached &params[1] in ebx (lea) and
    // branched jne/xor-jmp; compound guard gives orig
    // jae/je to shared tail, par stays in ebx.
    // B19R10: R9 volatile word reads gave cmp word ptr [ecx+4]
    // + lea ebx,&params[1] (par lost); scoped plain id0 single read
    // (orig mov ax,[ebx+4] cmp ax, movzx edx,ax, par ebx, pool ecx).
    if (void *const entry41h = (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8->EntryA41(*(volatile unsigned short *)&params[1])) { /* B20R108: const if-init entry41h eax claimant, mirror 0x47b370 R106/R107 (orig 47a4cd eax=[ecx+edx*4+0x24de4]/test eax/jz tail, entry pure test value no home slot; plain if-expression seat free can spill/reseat ebx=params). Confirm test eax/jz, ebx=params kept, size toward 530; refute unchanged/home slot */ /* B20R99: volatile ushort guard id pins mov ax,[ebx+4]/cmp ax; plain cast can widen/CSE. Confirm ax load/cmp size->530 funclet intact; refute unchanged */ /* B20R92: volatile g guard receiver pins orig 47a4ae a1 mov eax,[g]/mov ecx,[eax+8]; plain 8b0d +1 twins; prior R90/R91 other g sites never guard; no EH/frame bs ebp-0x14c. Confirm a1 form size->530 funclet intact; refute unchanged) */ // B20R72: inline pool ecx // B20R10: nested positive guard (orig jae/je far to xor tail; R6 goto tail emitted bs dtor on guard path, obj +12)
    const int p2v41h = *(volatile int *)&params[2]; /* B20R110: const p2v41h/amxv41h extraction arg claimants, loads extracted from arg list (orig 47a4dc mov ecx,[ebx+8] params[2] / 47a4df mov edx,[ebp+8] amx / lea eax,[ebp-0x14] cell / push eax/ecx/edx; volatile reads inside arg list R87 evaluate right-to-left so amx edx load can seat ahead of ecx or sink into pushes, claimant statements force ecx-then-edx order and hold both to their pushes, mirror p2v41/amxv41b 0x47b4f0 R106/R109, never dosed here. Confirm 8b4b08 then 8b5508 ahead of lea/pushes, bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute unchanged already ecx-first, or claimant home slot grows frame) */
    void *const amxv41h = *(void *volatile *)&amx; // B20R110: const amxv41h edx claimant (see p2v41h above)
    Helper00403100(amxv41h, p2v41h, &cell); /* B20R87: volatile params[2]+amx reads pin orig load order ecx=[ebx+8] params[2] before edx=[ebp+8] amx, lea eax,[ebp-0x14] cell, then push eax/ecx/edx (47a4dc-47a4e7); plain args can load amx first or fold params[2] into push dword[ebx+8] memory form. Load-order axis only, mirror 0x47b370 B20R85 extraction dose; no decl/frame/EH change, bs stays ebp-0x14c. Confirm: extraction bytes 8b 4b 08 8b 55 08 8d 45 ec 50 51 52 and obj shrinks toward 530; refute: unchanged (already in orig order) or funclet 0x4b1610 lost */
    const int cellv41hs = *(volatile int *)&cell; /* B20R112: const cellv41hs ecx claimant before StrLen, cell reload extracted from arg list, mirror GetString cellv41h R111 in this unit (orig 47a4ed mov ecx,[ebp-0x14] cell before lea eax,[ebp-0x18] len / push eax / push ecx; volatile read in arg list R88 evaluates right-to-left so lea/push can precede ecx load). Confirm 8b4dec ahead of 8d45e8, bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute unchanged or claimant slot grows frame) */
    Helper004031D0(cellv41hs, &len); /* B20R88: volatile cell reloads StrLen+GetString, orig register loads before pushes; plain push-mem -1/site. Confirm size->530; refute unchanged */ // B19R10
    char *str; // B20R72: plain str esi claimant, no home slot
    // Round 5: && extraction, register ushort id (di), uchar
    // slen (bl cmp/test), direct success-byte write.
    /* B20R109: len1 grouped const below, plain decl dropped */
    const int lenv41h = *(volatile int *)&len, len1 = lenv41h + 1; /* B20R109: grouped volatile len snapshot + const len1 edi claimant, mirror 0x4798d0 R108 (orig lea edi,[eax+1] push edi; plain len1 + assignment-in-alloca can reseat). Confirm lea edi held, bs ebp-0x14c, size toward 530, funclet intact; refute unchanged/home slot */ /* B20R100: volatile len snapshot before extraction test (orig 47a4fa mov eax,[ebp-0x18]/47a4fd add esp,0x14/47a500 test eax/47a502 jle 47a52c/47a504 lea edi,[eax+1]; plain len>0 && len+1 can cmp dword[ebp-0x18],0 memory form plus separate reload for lea. Prior doses here: extraction/cell/guard volatile reads R87-R99, never the len reload; mirror lenv snapshots 0x47b4f0 R95/0x4798d0 R99. No decl-order/frame/EH change, bs ebp-0x14c. Confirm: 8b 45 e8 load, test eax, lea edi,[eax+1], size toward 530, funclet 0x4b1610 intact; refute: unchanged already eax form, or lenv41h home slot grows frame) */
    if (lenv41h <= 0) goto zero41h; /* B20R101: goto extraction, jle+jz share one zero block as orig (orig 47a500 test eax / 47a502 jle 47a52c / lea edi,[eax+1] / alloca / 47a514 mov esi,esp / test esi / 47a518 jz 47a52c SAME block / GetString / jmp 47a52e / 47a52c xor esi,esi -- both failure edges target the single xor esi,esi. The &&/else form lets VC7.1 prove the _alloca esp result non-null and delete the test esi/jz, or split the zero block per edge; separate goto edges mirror orig layout exactly, as proven at 0x47b4f0 R99 goto extraction, never applied here. Control-flow axis only, lenv41h R100 snapshot and decl/frame/EH unchanged, bs ebp-0x14c. Confirm: jle and jz both target one xor esi,esi block, test esi materialises, size toward orig 530, funclet 0x4b1610 intact; refute: layout unchanged already shared, or duplicated zero block grows size) */
    str = (char *)_alloca(len1); // B20R109: const len1 edi claimant (see above)
    if (str) {
        const int cellv41h = *(volatile int *)&cell; /* B20R111: const cellv41h edx claimant before GetString, cell reload extracted from arg list, mirror cellv41b 0x47b4f0 R110 (orig 47a51a mov edx,[ebp-0x14] cell before push edi/push 0/push edx/push esi; volatile read in arg list R88 evaluates right-to-left so pushes can precede edx load). Confirm 8b55ec ahead of pushes, size toward 530; refute unchanged or claimant slot grows frame) */
        Helper00403350(str, cellv41h, 0, len1); // B20R88: volatile cell GetString
        goto done41h;
    }
zero41h:
    str = 0;
done41h:;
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
    /* B20R97: const id claimant held across strlen/GetName/Method00465DE0/Write16 (orig id conversion early, reused at GetName and Write16; plain id R89 can reseat/spill around calls). Confirm single conversion, no id reload, size toward 530, funclet 0x4b1610 intact; refute unchanged/home slot */ const int id = (unsigned short)params[1]; /* B20R89: plain int id claimant, no address taken, paired with by-value Write16 below (orig 47a543 mov di,word[ebx+4] leaving len1 upper bits in edi, cmp di in GetName, push edi at Method0046FDC0, dword edi store into tmp slot ebp-0x1c late after push1/16, lea ecx tmp, lea ecx bs, EH state 0 at 47a5b8-47a5cd; obj vs orig 530, explicit tmp41h=id plus direct Write can pin the tmp store before the pushes as proven in twin 0x47b370 R84. Prior int id was rejected only in address-taken word-store form R76; plain int id whose uses are all 16-bit needs no home slot and VC7.1 may load only di, by-value temp coalesces tmp41h slot kept declared for frame, bs stays ebp-0x14c. Confirm: mov di load plus late 89 7d e4 store; refute: movzx edi,word load grows obj or id gains home slot) */ /* B20R76: ushort id, no address taken (asm mov di,[ebx+4] with edi upper=len1 preserved, cmp di,0x3e8 in GetName, push edi at Method0046FDC0, dword store edi into tmp slot; int id with *(ushort*)&id word store makes id address-taken, so VC7.1 gives it an EH home slot above bs, pushing bs below ebp-0x14c and losing funclet 0x4b1610, obj 546 vs orig 530. Ushort local in di needs no home slot; CI confirms if bs seats ebp-0x14c/funclet credits, refutes if tmp=id gains a movzx edi,di) */
    // Round 7 (b18): int slen (orig ebx full strlen, cmp bl,0x18,
    // movzx bl for Write2).
    /* B20R106: const slen ebx claimant, mirror const slen 0x47b370 R97 (orig 47a547 mov eax,esi strlen loop / 47a559 mov ebx,eax full strlen / 47a55b cmp bl,0x18 / ja -1 block / GetName call / 47a58f test bl,bl / Method00465DE0 / bs ctor / 47a5e3 mov [ebp-0x10],bl Write8 temp / 47a5eb movzx eax,bl Write2 -- slen held in ebx across three calls and the bs ctor, all uses byte casts of bl. Plain int slen R81 seat is free to reseat or spill around GetName/Method00465DE0, and id/retval already went const R97/R103 while slen never did. Const single-def claimant pins the ebx seat; no decl-order/frame/EH change, bs stays ebp-0x14c, frame sub 0x140. Confirm: mov ebx,eax after strlen held to movzx eax,bl with no slen reload/home store, size toward orig 530, funclet 0x4b1610 intact; refute: unchanged already ebx-held, or slen home slot grows frame / funclet lost) */ const int slen = strlen(str); // B20R81: plain int slen ebx claimant (orig 47a559 mov ebx,eax full strlen, cmp bl,0x18/test bl via uchar casts below, movzx eax,bl Write2; uchar slen assignment can zero-extend movzx ebx,al)
    if ((unsigned char)slen > 0x18)
        goto retm141h; // B19R9: ja back to shared -1 block
    Helper004A1970(oldname, (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8->GetName(id), 0x18); /* B20R95: volatile g GetName receiver pins a1 eax,[g]/eax=[eax+8] after cmp di (47a560-47a56a); load-form axis only, no decl/frame/EH change, bs ebp-0x14c. Confirm: a1 form at GetName, size toward 530, funclet 0x4b1610 intact; refute: unchanged already a1, or g load hoists above cmp di */ // B20R76: ushort id direct, cmp di,0x3e8
    // Round 4: success lives in the dead params slot byte 3
    // (orig mov byte [ebp+0xf],1 before the jz, plain bool
    // expression assignment, no ternary).
    // Round 9 (b18): nested success stores (orig test bl/jz,
    // mov byte [ebp+0xf],1 before the method-result jz, then 0).
    // Round 12 (b18): success byte stored after the method
    // call (orig test bl/jz store-0, call, test eax,
    // mov byte [params+3],1, jz skip store-0).
    if ((unsigned char)slen) { // B20R81: test bl,bl // B20R11F: shared store-0 tail (orig test bl/jz store0, call, test eax, mov byte [ebp+0xf],1, jz done, fallthrough shared mov byte,0; B20R11 ternary obj +20)
        int found; /* B20R105: comma assignment-in-condition, call+success-store+test sequenced as orig (47a5a1 test eax/47a5a3 mov byte[ebp+0xf],1/47a5a7 jz done -- store-1 lands BETWEEN test and jz; separate found decl/store/if lets VC7.1 emit store before test or test found in scratch after store. Comma form sequences call, volatile store, !found test in one condition. Confirm 85 c0 c6 45 0f 01 74 sequence, size toward orig 530, funclet intact; refute unchanged/already that order) */ if ((found = (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8->Method00465DE0(str), /* B20R90: volatile g receiver at success-check call pins orig 47a593 a1 mov eax,[g] / 47a598 mov ecx,[eax+8] / push esi / call 0x465de0 after test bl,jz, then test eax / mov byte[ebp+0xf],1 / jz; plain g deref can take 8b 0d mov ecx,[g] +1 form or hoist pool load above test bl. Prior volatile doses in this unit were extraction R87, cell R88, success byte R84, never this receiver; mirror volatile-g pool load 0x47b4f0 R88 guard. Load-form/order axis only, no decl/frame/EH change, bs stays ebp-0x14c. Confirm: a1 g-load then 8b 48 08 after test bl, size toward 530, funclet 0x4b1610 intact; refute: unchanged already a1 form, load hoists above test bl, or funclet lost to TU coupling */
            *(volatile unsigned char *)((unsigned char *)&params + 3) = 1, !found))
            goto succ41h;
    }
    *(volatile unsigned char *)((unsigned char *)&params + 3) = 0;
succ41h:;
    { // B20R10: inner bs block, early -1 return outside bs scope
    CBitA41 bs; // B20R72: bs below oldname at ebp-0x14c (slentmp/tmp decls hoisted to orig slot order at top)
    int idtmp41h = id; /* B20R113: explicit id temp + direct bs.Write, Write16A41 helper dropped at Write16 only (orig 47a5b8 push 1/push 0x10/47a5bc lea ecx,[ebp-0x1c] temp/push ecx/lea ecx,bs/EH state-0 store/47a5cd mov [ebp-0x1c],edi late store; by-value helper temp coalescing compiler-chosen, R89 only relied on coalescing tmp41h, explicit address-taken temp names claimant, mirror explicit temps 0x47a230 R110-R112, never here; tmp41h decl kept). Confirm lea ecx temp ebp-0x1c, late 89 7d e4 after EH store, bs ebp-0x14c, frame 0x140, size toward orig 530; refute unchanged, or idtmp41h own slot grows frame/displaces bs) */ bs.Write((char *)&idtmp41h, 16, 1); // B20R89: by-value int id temp coalesces tmp41h ebp-0x1c, late dword edi store after lea/push/EH-state interleave (47a5b8-47a5cd), mirror 0x47b370 R84; tmp41h decl kept for slot/frame
    unsigned char slentmp41h2 = (unsigned char)slen; /* B20R114: explicit slen byte temp + direct bs.Write, Write8A41 helper dropped at slen Write only, mirror idtmp41h R113 (orig 47a5d5 push 1/push 8/47a5d9 lea edx,[ebp-0x10]/push edx/lea ecx,bs/47a5e3 mov [ebp-0x10],bl/call Write; by-value helper temp coalescing compiler-chosen, R85 explicit store to pre-declared slentmp41h pinned store before pushes, init-decl temp names claimant for scheduler to sink). Confirm lea edx,[ebp-0x10], 88 5d f0 after lea ecx,bs, frame 0x140, bs ebp-0x14c, size toward 530; refute unchanged, store pinned before pushes, or temp own slot grows frame) */ bs.Write((char *)&slentmp41h2, 8, 1); /* B20R85: by-value slen temp coalesces slentmp41h slot ebp-0x10, late bl store after lea/push interleave (asm 47a5d5 push 1, push 8, lea edx,[ebp-0x10], push edx, lea ecx,bs, 47a5e3 mov [ebp-0x10],bl, call Write -- explicit slentmp store pins bl store before the pushes; by-value uchar temp as success Write8 R82 lets scheduler sink bl store to orig slot after lea ecx,bs. slentmp41h decl kept for slot/frame, bs stays ebp-0x14c) */
    const int slenw41h = (unsigned char)slen; /* B20R116: const slenw41h eax claimant before Write2, movzx extracted from arg list (orig 47a5eb movzx eax,bl, push eax, push esi, lea ecx,bs; cast in arg list RTL can reseat/sink). Confirm 0fb6c3 ahead of 56, frame 0x140, size toward orig 530; refute unchanged or home slot */
    bs.Write2(str, slenw41h);
    // Round 6 (b18): success byte cached in bl and written
    // by value (orig reload bl, store back to params+3).
    /* B20R107: const success bl claimant held across Write8/test/Method/SendAll to movzx esi,bl (47a5fb-47a676); plain success can reseat/spill. Confirm single mov bl,[ebp+0xf] held, size toward orig 530, funclet 0x4b1610 intact; refute unchanged or home slot grows frame) */ const unsigned char success = *(volatile unsigned char *)((unsigned char *)&params + 3); /* B20R84: volatile success-byte read (asm 47a5fb mov bl,[ebp+0xf] immediately after Write2 call, then Write8 temp store back to [ebp+0xf], test bl, movzx esi,bl; plain read can be forwarded from the volatile 1/0 stores above into a register, dropping the bl reload. Volatile read pins the byte load after Write2; Write8 by-value form R82 and frame/bs slot unchanged) */
    // Round 9 (b18): Write temp is params+3 itself (orig
    // mov bl,[ebp+0xf] / mov [ebp+0xf],bl / lea [ebp+0xf]).
    unsigned char succtmp41h = success; /* B20R115: explicit success byte temp + direct bs.Write, Write8A41 helper dropped at success Write only, mirror slentmp41h2 R114 (orig lea ecx,[ebp+0xf] params+3 temp, 88 5d 0f late bl store after lea ecx,bs; by-value helper coalescing compiler-chosen). Confirm lea ecx,[ebp+0xf], late store, frame 0x140, bs ebp-0x14c, size toward 530, funclet 0x4b1610 intact; refute unchanged, store pinned before pushes, or temp own slot grows frame */ bs.Write((char *)&succtmp41h, 8, 1); // B20R82: by-value success temp coalesces params+3 slot, bl late store after lea/push interleave (47a5fb-47a60f); volatile store + direct Write pinned store before pushes. No decl/frame change, bs stays ebp-0x14c
    if (success) {
        (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8->Method0046FDC0(id, str);
        CSubA41 *const sub41h = *(CSubA41 *volatile *)&g_004FC43C_A41; /* R118: const sub41h ecx claimant shared by console null-test + Method00490C80 this (orig 47a628 mov ecx,[0x4fc43c]/test ecx/jz send/push fmt/call 0x490c80 with ecx=this, one load; volatile-cast test + plain g method receiver are two expressions VC7.1 can reload or cmp-mem). Confirm single 8b0d load, test ecx, no reload before call, frame 0x140, bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute unchanged already single-load or sub41h home slot grows frame (prev: R98 volatile first test, R102 goto extraction, R117 const bs41h) */ /* B20R96: volatile g receiver at Method0046FDC0 (asm 47a618 mov edx,[0x4fc438], 47a61e mov ecx,[edx+8], push esi, push edi id, call -- g materialises in edx because ecx is the m_8 destination; plain g->m_8 can fold to mov ecx,[g] 8b 0d + mov ecx,[ecx+8], 1 byte longer and different reg, or hoist above test bl. Prior volatile-g doses in this unit: guard R92, GetName R95, success-check R90, SendAll R91 -- never this receiver. Load-form axis only, no decl/frame/EH change, bs ebp-0x14c, frame sub 0x140. Confirm: 8b 15 38 c4 4f 00 8b 4a 08 after test bl/jz, size toward 530, funclet 0x4b1610 intact; refute: unchanged already edx form, or load hoists above test bl) */ // B20R76: push edi
        if (!sub41h) goto send41h; /* B20R102: goto extraction of console check, && form dropped (orig 47a628 mov ecx,[0x4fc43c] / test ecx / 47a630 jz 47a652 SendAll / push fmt / call 0x490c80 / test eax / 47a63e jz 47a652 SAME SendAll block / logprintf / fallthrough SendAll -- both failure edges target the single send sequence. The && form lets VC7.1 invert one edge into a jne over the logprintf call or duplicate/split the send tail per edge; separate goto edges mirror orig layout exactly. Prior doses here: volatile console first test R98, volatile g receivers R90-R96, goto extraction at len test R101 -- console-check control flow never dosed. Volatile first test R98 kept, no decl/frame/EH change, bs ebp-0x14c. Confirm: both jz target one push 2/push 0xffff send block, size toward orig 530, funclet 0x4b1610 intact; refute: layout unchanged already shared, or duplicated send block grows size) */ /* B20R98: volatile console-global first test pins mov ecx,[g]/test ecx/jz, ecx carried to call no reload; plain can cmp-mem+reload. Confirm size->530 funclet intact; refute cmp-mem/reload */
        if (!sub41h->Method00490C80(g_sz004BE8B0_A41))
            goto send41h;
        Helper00491FA0(g_sz004BE890_A41, oldname, str);
    send41h:;
        CBitA41 *const bs41h = &bs; /* B20R117: const bs41h ecx address claimant after send41h label, bs address extracted from SendAll arg list, mirror bs41a 0x47a230 R113/bs41 0x47b370 R110 (orig 47a652 push 2/push 0xffff/47a659 lea ecx,[ebp-0x14c] bs/push ecx/47a660 mov ecx,[g]/push rpc -- bs address seats ecx, pushed before this-load clobbers ecx; inline &bs evaluates RTL so lea can seat scratch or hoist ahead of pushes, R91 volatile receiver only pinned ecx g-load. Born after label so both goto edges execute it. Confirm lea ecx,bs between push 0xffff and push ecx, mov ecx,[g] after, frame 0x140, bs ebp-0x14c, size toward 530, funclet intact; refute lea hoists/unchanged or bs41h home slot grows frame) */
        (*(CNetA41u *volatile *)&g_004FC438_A41) // B20R91: volatile g SendAll receiver pins orig 47a652 push 2, 47a654 push 0xffff, 47a659 lea ecx,bs ebp-0x14c, push ecx, 47a660 mov ecx,[0x4fc438], push rpc 0x4be88c, call (orig 530); plain g this-load is only needed at the call and ecx is free through the push sequence, so it can hoist ahead of push 2 or sink after the rpc push. Prior doses thru R90: extraction R87, cell R88, int id plus by-value Write16 R89, volatile g success-check receiver R90, Write8 temps R82/R85 -- never the SendAll receiver; mirror twin 0x47b4f0 R90. Load-order axis only, no decl/frame/EH change, bs stays ebp-0x14c, frame sub 0x140. Confirm: 8b 0d 38 c4 4f 00 between push ecx (bs) and push rpc, size toward 530, funclet 0x4b1610 intact; refute: unchanged, g load hoisted ahead of push 2, or funclet lost to TU coupling
            ->SendAll00493960(g_sz004BE88C_A41, bs41h, 0xffff, 2);
    }
    // B19R3: retval computed after the success block (orig
    // movzx esi,bl at the bs dtor, not before the test; R2
    // early retval was +1).
    const int retval = success; /* B20R103: const retval esi claimant (orig 47a676 movzx esi,bl before bs dtor call, 47a685 mov eax,esi after -- retval materialises in esi across dtor; plain retval R72 seat free to reseat/spill so movzx can sink after dtor or land in eax directly. Const single-def mirrors const claimant doses in this TU, type/position unchanged. Confirm: movzx esi,bl ahead of dtor, size toward orig 530, funclet intact; refute: unchanged already esi, or home slot grows frame) */ // B20R72: retval esi claimant
    return retval;
    } // B20R10: inner bs block close
    } // B20R10: nested guard close
    return 0; // B20R10: return-0 tail
}

// ---- 0x0047b370 (PAWN native: SendClientMessageToPlayer) ----
int Func0047B370(void *amx, int *params) // Round 5: plain params (mangling PAH)
{
    // Round 7: plain cell local (compiler reuses params slot for
    // cell and Write temps, ebp+0xc/+0xf), no p alias slot.
    // Round 12 (b18): pool loaded before par (orig ecx=pool
    // across the guard, then edi=params).
    /* B20R76: no par copy, params direct + plain locals below (asm edi=params, esi=str, ebx=len1/slen, len slot [ebp-0x10] only local slot, bs lea ebp-0x124, frame sub 0x118; obj 382 vs orig 373 with five register locals + par copy -- register locals take EH home slots in this frame, proven twin 0x47b970 B20R37, and a par copy is an extra claimant as in 0x47b810 B20R72. Params address is taken as the cell/id temp slot, so params itself must stay in edi across guard/extraction/send-id reads, exactly orig; plain str/len1/slen live across calls still enregister esi/ebx. CI confirms if obj shrinks toward 373 with bs still ebp-0x124, refutes if plain locals gain slot stores) */ // B20R10F: no pool local, inline g->m_8 both entries CSE ecx (orig ecx=pool across four checks, no pool slot store/reload; plain pool slot obj +11)
    // B19R10: R9 volatile reads gave cmp word ptr + &params[1] cache
    // slot (frame 0x11c vs orig 0x118, obj +11); scoped plain
    // id0/id1 single reads (orig mov ax,[edi+4]/[edi+8] cmp ax,
    // movzx, par edi, pool ecx across all four checks).
    int len, cell; /* B20R105: grouped comma declarators len/cell at cell site, mirror grouped str1r/str2 0x4798d0 R101 (orig len slot [ebp-0x10] only local slot, cell coalesces dead params home ebp+0xc, frame sub 0x118, bs ebp-0x124; separate decls introduce len first then cell after guard comments, which can reseat slot allocation/coalescing. One grouped declarator introduces pair together, order len-before-cell kept. Confirm len ebp-0x10/cell ebp+0xc, frame 0x118, size toward orig 373, funclets intact; refute unchanged already that layout, or cell gains own slot) */ // B20R81: explicit cell coalesces into dead params home slot ebp+0xc (orig edi=params whole function incl send-id dx=[edi+4] at 47b49b, cell/id-temp/slen-byte all in ebp+0xc/+0xf; params-as-cell forced R80 par copy claimant, explicit cell lets params stay edi with no par claimant, mirror 0x47b810 explicit-cell)
    /* B20R106: if-init entry141 claimant + nested second Entry check, statement+&& form dropped, mirror if-init entry41 0x47a230 R104/R105 (orig 47b38e mov eax,[g] / 47b393 mov ecx,[eax+8] pool held in ecx across both checks / push ebx/esi/edi / 47b399 edi=params / 47b39c mov ax,[edi+4] / cmp ax,0x3e8 / jnc 47b4cc tail / movzx edx,ax / 47b3ad mov eax,[ecx+edx*4+0x24de4] entry / test eax,eax / jz 47b4cc tail, only then 47b3bc mov ax,[edi+8] second check -- first entry materialises in eax and is tested in place before any second-check load. Const entry141 statement R104 plus if(entry141 && second) introduces a separate claimant test the scheduler can reseat off eax or merge with the second check's branch; if-init binds the entry load as the condition itself and the nested if keeps the second Entry short-circuited exactly as orig jz tail. No decl-order/frame/EH change, bs stays ebp-0x124, frame sub 0x118, len/cell grouped decls R105 untouched. Confirm: test eax,eax / jz tail immediately after first entry load with second mov ax,[edi+8] after it, single pool ecx load, size toward orig 373, funclets intact; refute: branch layout unchanged already that shape, second Entry hoists ahead of first test, or entry141 home slot grows frame) */
    CPlayerPoolA41 *const pool41 = (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8; /* B20R109: const pool41 ecx claimant statement before guards (orig ecx=[eax+8] held across both entry checks; inline first + plain-g second relies on CSE reseat/reload). Confirm single pool load ahead of both mov ax, frame 0x118, size toward 373, funclets intact; refute unchanged/reload/home slot */
    const unsigned short gid141 = *(volatile unsigned short *)&params[1]; /* B20R117: EntryA41 helper dropped inline at both guards, gid141/gid241 ax claimants + pointer-arith entry, mirror 0x47a230 R114 (orig 47b393 ecx pool held across both checks/edi params/47b39c mov ax,[edi+4]/cmp ax,0x3e8/jnc tail/movzx edx,ax/47b3ad eax=[ecx+edx*4+0x24de4]/test eax/jz tail, only then 47b3bc mov ax,[edi+8]/cmp/movzx eax,ax/47b3cd edx=[ecx+eax*4+0x24de4]/test edx/jz tail; if-init helper form R106/R107 leaves receiver-vs-arg order free and entry claimants can reseat. Second id born inside first guard so its ax load stays after first entry test. Confirm ax/cmp/movzx edx/entry eax then ax/cmp/movzx eax/entry edx, single pool ecx load, frame 0x118, bs ebp-0x124, size toward 373, funclets intact; refute unchanged or claimant home slot grows frame) */
    if (gid141 < 1000 && *(pool41->m_24de4 + gid141)) { const unsigned short gid241 = *(volatile unsigned short *)&params[2]; if (gid241 < 1000 && *(pool41->m_24de4 + gid241) /* B20R107: if-init second entry claimant, mirror R106 first guard (orig 47b3bc mov ax,[edi+8] / cmp / movzx eax,ax / 47b3cd mov edx,[ecx+eax*4+0x24de4] / test edx / jz tail, pool ecx held across both checks; plain condition expression can reseat entry off edx. Confirm test edx,jz immediately after second entry load, single pool ecx load, size toward orig 373, funclets intact; refute unchanged or entry241 home slot grows frame) */ /* B20R99: volatile ushort first guard id pins mov ax,[edi+4]/cmp ax, mirror R98 second id; plain cast can widen/CSE. Confirm ax load/cmp size->373; refute unchanged */ /* B20R90: volatile g guard receiver pins orig 47b38e a1 mov eax,[g] / 47b393 mov ecx,[eax+8] pool in ecx across both Entry checks, push ebx/esi/edi, edi=params, mov ax,[edi+4]; plain g deref can take 8b 0d mov ecx,[g] +1 form, proven plain +1 at twin 0x47b4f0 R88 guard dose. Prior volatile doses in this unit were extraction R85, cell R87/R88, send receiver R89, never the guard; second Entry stays plain so pool CSE in ecx is preserved. Load-form axis only, no decl/frame/EH change, bs stays ebp-0x124. Confirm: a1 g-load plus 8b 48 08 at entry, single pool load, size toward 373; refute: unchanged already a1 form, second g reload appears, or funclet lost to TU coupling */
        /* B20R117: second entry inline above */ /* B20R109: pool41 ecx claimant second check (see above) */ /* B20R98: volatile ushort second guard id pins mov ax,[edi+8]/cmp ax/movzx; plain can widen/CSE Write16 read. Confirm size->373; refute unchanged */) {
    const int p3v41 = *(volatile int *)&params[3]; /* B20R111: const p3v41/amxv41 arg claimants extracted from arg list (orig 47b3dc mov edx,[edi+0xc] params[3] / 47b3df mov eax,[ebp+8] amx / lea ecx,[ebp+0xc] cell / pushes; volatile reads in arg list R85 evaluate right-to-left so amx load can seat ahead of edx, statements force edx-then-eax, mirror 0x47a490 R110). Confirm 8b570c then 8b4508 ahead of lea/pushes, bs ebp-0x124, frame 0x118, size toward 373; refute unchanged or claimant slot grows frame) */
    void *const amxv41 = *(void *volatile *)&amx; // B20R111: const amxv41 eax claimant (see p3v41)
    Helper00403100(amxv41, p3v41, &cell); // B20R85: volatile params[3]+amx reads pin orig load order edx=[edi+0xc] before eax=[ebp+8], lea ecx,[ebp+0xc] cell, then pushes (47b3dc-47b3e7); plain reads may load amx first or sink params[3] into push sequence. Load-order axis only, no decl/frame/EH change, bs stays ebp-0x124
    const int cellv41q = *(volatile int *)&cell; /* B20R113: const cellv41q edx claimant before StrLen, cell reload extracted from arg list, mirror 0x47a490 R112 (orig 47b3ed mov edx,[ebp+0xc] cell before 47b3f0 lea ecx,[ebp-0x10] len/push ecx/push edx; volatile read in arg list R88 right-to-left so lea/push can precede edx load; R112 GetString claimant prior, StrLen claimant never). Confirm 8b550c ahead of 8d45f0, bs ebp-0x124, frame 0x118, size toward orig 373; refute unchanged already edx-first, or claimant home slot grows frame) */
    Helper004031D0(cellv41q, &len); /* B20R88: volatile cell StrLen reload orig mov edx,[ebp+0xc]; R87 GetString only. Confirm size->373; refute unchanged */
    char *str; // B20R76: plain str esi claimant, no home slot // B19R3: signed slen still -3; register str (orig esi)
    int len1 = *(volatile int *)&len; /* B20R96: volatile len snapshot into len1 (asm 47b3fa mov ebx,[ebp-0x10] len, add esp,0x14, 47b400 test ebx, jle, 47b404 inc ebx -- len materialises in ebx once and test/inc operate on the register, len slot never reloaded or stored; plain len1=len copy can fold to cmp dword[ebp-0x10],0 memory test plus a second reload for inc, or reseat len1 off ebx. Prior volatile doses here: extraction R85, cell R87/R88, guard/send g R89/R90, Write16 id R92 -- never the len reload; mirror lenv41 snapshot 0x47b4f0 R95 but into the existing len1 claimant so no new local. No decl-order/frame/EH change, bs ebp-0x124, frame sub 0x118. Confirm: 8b 5d f0 load with test ebx/inc ebx and no len-slot reload, size toward 373; refute: unchanged already ebx form, or len1 gains a home slot) */ // B20R76: plain len1 ebx claimant // B19R9: ++len stored back to slot (obj +3); len1 copy inc ebx no store (orig)
    // Round 5: && form with ++len (orig inc ebx), uchar slen.
    if (len1 <= 0) goto fallback41; /* B20R101: goto extraction, jle+jz share one fallback block as orig (orig 47b400 test ebx / 47b402 jle 47b42a / inc ebx / alloca / 47b412 mov esi,esp / test esi / 47b416 jz 47b42a SAME block / GetString / jmp 47b42f / 47b42a mov esi,0x4fc400 -- both failure edges target the single fallback load. The &&/else form lets VC7.1 prove the _alloca esp result non-null and delete the test esi/jz, or split the fallback per edge; separate goto edges mirror orig layout exactly, as proven at twin 0x47b4f0 R99 goto extraction, never applied here. Control-flow axis only, ++len1 inc ebx form and decl/frame/EH unchanged, bs ebp-0x124. Confirm: jle and jz both target one mov esi,0x4fc400 block, test esi materialises, size toward orig 373; refute: layout unchanged already shared, or duplicated fallback grows size) */
    str = (char *)_alloca(++len1); /* B20R102: separate alloca assignment + if(!str) goto, assignment-in-condition dropped (orig 47b412 mov esi,esp / 47b414 test esi,esi / 47b416 jz fallback, esi=str seat established before the test and held through Helper push esi and strlen; assignment-in-condition lets VC7.1 test the esp result in a scratch register and seat esi only on the success path, changing push/test scheduling. R101 goto dosed only the len1<=0 test, alloca test stayed assignment-in-condition since B19R9; mirror 0x47b4f0 R101 separate-assignment dose. ++len1 inc ebx form kept, no decl/frame/EH change, bs ebp-0x124. Confirm: 8b f4 85 f6 74 test-esi sequence, size toward orig 373; refute: unchanged already esi test, or fallback block duplicated) */ // B19R9: inc ebx form
    if (!str)
        goto fallback41;
    const int cellv41e = *(volatile int *)&cell; /* B20R112: const cellv41e eax claimant before GetString, cell reload extracted from arg list, mirror 0x47a490 R111 (orig 47b418 mov eax,[ebp+0xc] cell before push ebx / push 0 / push eax / push esi; volatile read in arg list R87 evaluates right-to-left so pushes can precede eax load). Confirm 8b450c ahead of 53 6a00, bs ebp-0x124, frame 0x118, size toward orig 373, funclets intact; refute unchanged or claimant slot grows frame) */
    Helper00403350(str, cellv41e, 0, len1); /* B20R87: volatile cell read forces orig 47b418 mov eax,[ebp+0xc] / push ebx / push 0 / push eax / push esi (47b418-47b41f); plain cell arg can fold to push dword[ebp+0xc] memory form, 1 byte shorter and different scheduling, mirror 0x481df0 B20R84 cell-arg dose. Load-form axis only, no decl/frame/EH change, bs stays ebp-0x124. Confirm: call bytes 8b 45 0c 53 6a 00 50 56 and obj moves toward 373; refute: unchanged (already mov+push) or funclet 0x4b1690 lost to TU coupling */
    goto done41;
fallback41:
    str = g_004FC400_A41;
done41:;
    char *const str41 = str; /* R118: const str41 esi alias claimant born after done41 label, used at strlen + Write2 (orig esi=str from alloca/fallback held across strlen loop, bs ctor, Writes to 47b487 push esi Write2; plain str assigned on both branches, seat free to reseat/spill after extraction). Confirm esi held with no str reload/home store, frame 0x118, bs ebp-0x124, size toward orig 373, funclets intact; refute copy coalesced unchanged or str41 home slot grows frame (prev: R97 const slen, R114/R115 explicit temps, R117 inline entry guards) */
    // Round 6 (b18): int slen (orig ebx full strlen, bl byte
    // store, movzx for Write2).
    // Round 11 (b18): register slen pinned to ebx.
    /* B20R97: const slen ebx claimant mirror 0x47b4f0 R96 (orig slen in ebx across bs ctor, bl Write8/movzx Write2; plain slen can reseat/spill, uses are byte casts). Confirm mov ebx,eax before ctor, size toward 373; refute unchanged/home slot */ const int slen = strlen(str41); // B20R76: plain slen ebx claimant // B19R2: signed slen (orig ebx, movzx bl)
    // B20R78: slenb dual claimant dropped, cast at use sites (mirror 0x47b4f0 B20R76)
    { // B20R10: inner bs block (R6 nested guard bs in guard scope emitted dtor tail, obj +11)
    CBitA41 bs;
    // Round 9 (b18): params-slot Write temps (orig dword
    // [ebp+0xc]=id, byte [ebp+0xf]=slen; R8 by-value = +13).
    const int id241 = U16_A41(*(volatile unsigned short *)&params[2]); /* B20R103: const id2 ecx claimant statement before Write16, conversion extracted from arg list, mirror 0x47b4f0 R102 wid41 (orig 47b44a xor ecx,ecx/47b44c mov cx,[edi+8] completes BEFORE push 1/push 0x10/lea edx temp/push edx/EH store, ecx held to late temp store [ebp+0xc] 47b45f; U16 conversion inside by-value arg evaluates right-to-left so pushes can precede xor/mov cx even with R92 volatile source). Short-lived local in bs block, no decl-order/frame/EH change. Confirm: 33 c9 66 8b 4f 08 ahead of 6a 01 6a 10, size toward orig 373; refute: push order unchanged, or id2 home slot grows frame) */
    int id2tmp41 = id241; /* B20R114: explicit id2 temp + direct bs.Write, Write16A41 helper dropped at Write16 only, mirror 0x47b4f0 widtmp41 R113 (orig 47b450 push 1/push 0x10/47b454 lea edx,[ebp+0xc] dead cell temp/push edx/EH store/47b45f mov [ebp+0xc],ecx late store/lea ecx,bs; by-value helper coalescing compiler-chosen, R103 id241 only pinned ecx seat). Confirm lea edx,[ebp+0xc], 89 4d 0c late store, frame 0x118, bs ebp-0x124, size toward 373, funclets intact; refute unchanged or temp own slot grows frame) */ bs.Write((char *)&id2tmp41, 16, 1); /* B20R92: volatile ushort Write16 id read pins orig 47b44a xor ecx/mov cx,[edi+8] ahead push1/0x10/lea temp/EH store/late store; plain can sink/widen; mirror 47b4f0 R91; no EH/frame. Confirm 33c9 66 8b4f08 ahead pushes size->373; refute unchanged) */ // B20R84: by-value id temp coalesces dead cell/params slot ebp+0xc, late store after push1/16
    unsigned char slentmp41q = (unsigned char)slen; /* B20R115: explicit slen byte temp + direct bs.Write, Write8A41 helper dropped at slen Write only, mirror 0x47b4f0 slentmp41b R114 (orig push 1/push 8/47b471 lea eax,[ebp+0xf]/push eax/lea ecx,bs/47b47b mov [ebp+0xf],bl). Confirm lea eax,[ebp+0xf], 88 5d 0f after lea ecx,bs, frame 0x118, bs ebp-0x124, size toward 373, funclets intact; refute unchanged, store pinned before pushes, or temp own slot grows frame */ bs.Write((char *)&slentmp41q, 8, 1); // B20R82: by-value slen temp coalesces cell+3, bl late store after lea/push interleave (47b46d-47b47e); explicit byte store pinned it before pushes
    const int slenw41 = (unsigned char)slen; /* B20R116: const slenw41 ecx claimant before Write2, movzx extracted from arg list, mirror 0x47a490 R116 (orig 47b483 movzx ecx,bl, push ecx, push esi, lea ecx,bs; cast in arg list R78 RTL can reseat). Confirm 0fb6cb ahead of 56, frame 0x118, size toward orig 373; refute unchanged or home slot */
    bs.Write2(str41, slenw41); // B20R78: movzx eax,bl
    CNetA41 *const net41 = *(CNetA41 *volatile *)&g_004FC438_A41; /* B20R108: const send-receiver ecx claimant statement before pid41, receiver extracted from call expression, mirror 0x47b810 R107 (orig 47b493 mov ecx,[g] BEFORE 47b499 xor edx/mov dx id conversion and pushes; receiver inside call expr evaluates right-to-left so conversion/pushes can precede ecx load). Confirm ecx g-load first, size toward 373; refute unchanged/home slot */
    const int pid41 = U16_A41(*(volatile unsigned short *)&params[1]); /* B20R100: volatile ushort send-id source, mirror 0x47a230 R98 (orig 47b493 mov ecx,[g]/47b499 xor edx,edx/47b49b mov dx,word[edi+4]/47b49f push 3; plain (ushort)params[1] cast read can CSE with guard id reads R98/R99 or widen to movzx edx,word load. Prior here: const pid41 R95 + volatile guard ids R98/R99, send-id source stayed plain. Confirm: 33 d2 66 8b 57 04 after 8b 0d g-load, ahead of push 3, size toward 373; refute: unchanged already xor/mov dx form, or conversion hoists ahead of g load) */ /* B20R95: const pid41 edx claimant, conversion held across volatile g ecx load to push edx (47b493-47b4a7), mirror 0x47a230 const pid41 R90; no frame/EH change, bs ebp-0x124. Confirm: 8b 0d g-load, 33 d2 66 8b 57 04 ahead of push 3, size toward 373; refute: unchanged or pid41 home slot grows frame */ // B20R91: send id via pid41 int claimant statement before send (orig 47b493 mov ecx,[g], 47b499 xor edx,edx, 47b49b mov dx,word[edi+4] conversion completes BEFORE push 3, then lea eax,bs, push edx, push eax, push rpc, call; orig 373. U16 conversion inside the arg list evaluates in right-to-left arg order, so push 3 can precede xor/mov dx even with the R89 volatile g receiver pinning the ecx load first; separate pid41 statement forces the conversion ahead of every push and seats edx, scheduler can still interleave the independent volatile ecx load ahead of it as in sibling 0x4802d5 R89. Prior doses thru R90: Write8/Write16 temps R82/R84, volatile extraction R85, volatile cell R87/R88, volatile g send R89 and guard R90 -- send-id claimant never dosed in this unit. Plain short-lived local inside the existing bs block, no frame/EH change, bs stays ebp-0x124. Confirm: 33 d2 66 8b 57 04 ahead of push 3 with 8b 0d g-load first, size toward 373; refute: push order unchanged, conversion hoists ahead of the g load, or pid41 home slot grows frame
    CBitA41 *const bs41 = &bs; /* B20R110: const bs41 eax address claimant statement between pid41 and Send, bs address extracted from arg list (orig 47b493 mov ecx,[g] / xor edx/mov dx,[edi+4] id / push 3 / 47b4a1 lea eax,[ebp-0x124] bs / push edx / push eax / push rpc; inline &bs arg evaluates right-to-left so lea can seat a scratch other than eax or hoist ahead of push 3, R108 extracted only the receiver net41 and R95/R100 pid41, bs address itself never claimed. Confirm lea eax,bs after push 3 with push eax after push edx, frame 0x118, size toward orig 373, funclets intact; refute unchanged already eax form, or bs41 home slot grows frame) */
    net41->Send00493C10(g_sz004BE8E0_A41, bs41, /* B20R108: net41 ecx claimant (see above) */
                       pid41, 3); /* B20R89: volatile g read at send pins orig load order mov ecx,[g] before xor edx, mov dx,word[edi+4], push 3, lea eax bs, push edx, push eax, push rpc (47b493-47b4ae, orig 373); plain g this-load can sink after the U16 id conversion or into the push sequence since ecx is only needed at the call. Load-order axis only, mirror guard volatile-g dose 0x47b4f0 R88; no decl/frame/EH change, bs stays ebp-0x124. Confirm: 8b 0d g-load ahead of 33 d2 66 8b 57 04; refute: unchanged, already in orig order) */ // B20R81: xor edx/mov dx,[edi+4] send id, params still edi
    return 1;
    } // B20R10: inner bs block close
    } // B20R6: nested guard close
    } // B20R117: first-guard block close
    return 0;
}

// ---- 0x0047b4f0 (PAWN native: SendClientMessageToAll) ----
int Func0047B4F0(void *amx, int *params) // Round 5: plain params (mangling PAH)
{
    // B19R2: pool/par decl order inert (-5); register len
    // (orig ebx=len+1 lea) instead.
    int len; // B19R6: volatile len overshot -5->+3 (reload at both len+1 sites); plain len + register len1 below (orig ebx=len+1)
    // Round 9 (b18): pool local kept in ecx across the guard
    // (orig single g->m_8 load, no reload for the entry test).
    /* B20R79: no par copy, params direct, mirror 0x47b370
       B20R76 (asm edi=[ebp+0xc] params, ax=[edi+4], cell
       lea ebp+0xc; &params taken below keeps params in edi) */
    // B19R10: R9 volatile reads gave cmp word ptr [ecx+4] +
    // lea edi,&params[1], movzx eax,[edi] at Write; scoped plain
    // id0 (orig mov ax,[edi+4] cmp ax, params edi, pool ecx).
    /* B20R97: const par edi claimant (orig edi=params whole function, params slot reused as cell; plain par R81 can reseat/reload). Confirm edi home no par slot, size toward 341; refute unchanged/home slot grows frame */ int *const par = params; // B20R81: plain par edi claimant mirror 0x47b370 B20R80 (orig edi=params whole function, params home slot ebp+0xc is cell/id temp; params=U16(par[1]) below must not kill the id read)
    CPlayerPoolA41 *const pool41b = (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8; /* B20R107: EntryA41 dummy-helper dropped inline, pool/id claimant statements sequence orig guard (47b50e a1 mov eax,[g] / 47b513 mov ecx,[eax+8] pool ecx across pushes, edi=params, 47b51c mov ax,[edi+4] / cmp ax,0x3e8 / jnc / movzx edx,ax / mov eax,[ecx+edx*4+0x24de4] / test eax / jz; helper-call form leaves receiver-vs-arg evaluation order free, id load can seat ahead of pool load. Const pool ecx claimant + ushort id ax claimant, bound/entry inline, no decl-order/frame/EH change, bs ebp-0x124. Confirm: a1/8b 48 08 then 66 8b 47 04/66 3d e8 03 with entry off ecx, size toward orig 341, funclets intact; refute: unchanged already that order, or a claimant home slot grows frame 0x118) */
    const unsigned short id41b = *(volatile unsigned short *)&par[1];
    if (id41b < 1000 && *(pool41b->m_24de4 + id41b) /* B20R112: pointer-arith entry index, subscript dropped, mirror 0x4809f5 R111 (orig 47b52a movzx edx,ax / 47b52d mov eax,[ecx+edx*4+0x24de4] / test eax; subscript form can seat array base or reseat movzx off edx). Confirm 0f b7 d0 then 8b 84 91 e4 4d 02 00, size toward orig 341, funclet intact; refute unchanged or extra lea/add */) { /* B20R92: volatile ushort guard id pins orig 47b519 edi=par/mov ax,[edi+4]/cmp ax,0x3e8/movzx edx,ax after pool load+pushes; plain can widen movzx+cmp eax/CSE; R91 Write16 id only; no EH/frame. Confirm ax load/cmp size->341; refute unchanged/id load reorders ahead pool) */ /* B20R88: volatile g guard, orig mov eax,[g]/mov ecx,[eax+8]; plain +1. Confirm guard; refute unchanged */ // B20R10F // B20R6
    const int p2v41 = *(volatile int *)&par[2]; /* B20R106: const p2v41 ecx claimant statement before extraction call, par[2] load extracted from arg list (orig 47b53c mov ecx,[edi+8] par[2] completes BEFORE 47b53f mov edx,[ebp+8] amx / lea eax,[ebp+0xc] cell / push eax/ecx/edx; volatile reads inside the arg list R85 evaluate right-to-left so the amx edx load can seat ahead of ecx. Separate claimant statement forces ecx first and holds it to push ecx, mirror wid41 R102 claimant extraction in this unit; prior axes: volatile extraction/cell/guard/Write reads R85-R92, const par/slen R96/R97, goto R99, grouped len R100, slenb R103/R105 -- extraction claimant never dosed. Short-lived inside guard scope, no decl-order/frame/EH change, bs ebp-0x124. Confirm: 8b 4f 08 ahead of 8b 55 08 with push ecx in arg sequence, size toward orig 341, funclets intact; refute: load order unchanged/already ecx-first, or p2v41 home slot grows frame) */
    void *const amxv41b = *(void *volatile *)&amx; /* B20R109: const amxv41b edx claimant statement between p2v41 and extraction call, amx load extracted from arg list (orig ecx=[edi+8] par[2] / edx=[ebp+8] amx / lea eax cell / pushes; volatile amx first arg evaluated last right-to-left can sink below lea/pushes, mirror amxv41 0x47b810 R106). Confirm 8b4f08 then 8b5508 ahead of lea/pushes, size toward 341, funclets intact; refute unchanged/home slot grows frame 0x118 */
    int *const cellp41b = (int *)&params; // B20R117: const cellp41b eax address claimant, cell lea extracted from arg list, mirror 0x47b810 cellp41c R116 (orig 47b542 lea eax,[ebp+0xc] after edx amx load, push eax/ecx/edx; inline address RTL can reseat lea). Confirm 8d450c after 8b5508, frame 0x118, size toward 341; refute unchanged or home slot
    Helper00403100(amxv41b, p2v41, cellp41b); // B20R85: volatile par[2]+amx reads pin orig load order ecx=[edi+8] before edx=[ebp+8], lea eax,[ebp+0xc] cell, then pushes (47b53c-47b547); plain reads may load amx first or sink par[2] into push sequence. Load-order axis only, no decl/frame/EH change, bs stays ebp-0x124
    const int cellv41t = *(volatile int *)&params; /* B20R111: const cellv41t ecx claimant before StrLen, cell extracted from arg list, mirror 0x47b810 R110 (orig 47b54d mov ecx,[ebp+0xc] cell before 47b550 lea eax,[ebp-0x10] len / pushes; volatile read in arg list R89 evaluates right-to-left so lea/push can precede ecx). Confirm 8b4d0c ahead of lea/pushes, size toward 341; refute unchanged or claimant slot grows frame 0x118 */ int *const lenp41b = &len; /* R118: const lenp41b eax address claimant, len lea extracted from StrLen arg list (prev: cellv41t R111, inline &len; orig 47b54d ecx=cell / 47b550 lea eax,[ebp-0x10] / push eax/ecx -- inline address evaluates RTL first, lea can precede ecx load). Confirm 8b4d0c 8d45f0 50 51, size toward 341; refute unchanged/home slot */ Helper004031D0(cellv41t, lenp41b); /* B20R89: volatile cell StrLen reload pins orig 47b54d mov ecx,[ebp+0xc] before lea eax,[ebp-0x10]/push eax/push ecx (47b54d-47b554, orig 341); plain (int)params reload can sink after the lea/push or fold to push dword[ebp+0xc] memory form, 1 byte shorter. R85/R87 volatile doses were extraction par2 and GetString cell, never the StrLen cell; mirror 0x47b370 B20R88. Load-form axis only, no decl/frame/EH change, bs stays ebp-0x124. Confirm: 8b 4d 0c 8d 45 f0 50 51 at StrLen, size toward 341; refute: unchanged, already mov+push in orig order, or funclet lost to TU coupling */
    const int lenv41 = *(volatile int *)&len, len1 = lenv41 + 1; /* B20R100: grouped comma declarators lenv41/len1, R95 snapshot + R98 const len1 kept (orig 47b55a mov eax,[ebp-0x10] len / 47b560 test eax,eax / 47b562 jle fallback / 47b564 lea ebx,[eax+1] / push ebx at Helper 47b57d -- lenv41 is a pure eax test value, len1 the ebx claimant, neither has a home slot, frame sub 0x118, bs ebp-0x124. Two separate const decl statements R95/R98 give the allocator two independent claimant introductions; one grouped declarator introduces the pair together, which can reseat the eax/ebx pairing or the lea sinking below jle. Prior axes here: volatile extraction/cell/guard/Write16 reads R85-R92, const par/slen R96/R97, goto extraction R99 -- grouped declarators never tried in this unit. Confirm: 8b 45 f0 / test eax / jle / 8d 58 01 lea ebx,[eax+1] with no lenv41/len1 home slot, size toward orig 341, funclet intact; refute: unchanged already that sequence, lea hoists above jle, or a home slot grows frame) */ // B20R95: volatile len snapshot; B20R98: const len1 ebx claimant
    char *str;
    if (lenv41 <= 0) goto zero41b; /* B20R99: goto extraction, jle+jz share one fallback block as orig; &&/else can split it. Confirm shared mov esi,imm block size->341 funclets intact; refute layout unchanged/duplicated fallback */
    str = (char *)_alloca(len1); /* B20R101: separate alloca assignment + if(!str) goto, assignment-in-condition dropped (orig 47b574 mov esi,esp / 47b576 test esi,esi / 47b578 jz fallback, esi=str seat established before the test and held through Helper push esi and strlen; assignment-in-condition lets VC7.1 test the esp result in a scratch register and seat esi only on the success path, changing push/test scheduling. R99 goto dosed only the len<=0 test, alloca test stayed assignment-in-condition since B19R9; mirror str2 goto form 0x47d490 R89. No decl/frame/EH change, bs ebp-0x124. Confirm: 8b f4 85 f6 74 test-esi sequence, size toward orig 341, funclet intact; refute: unchanged already esi test, or fallback block duplicated) */
    if (!str)
        goto zero41b;
    const int cellv41b = *(volatile int *)&params; /* B20R110: const cellv41b edx claimant statement before GetString, cell reload extracted from arg list, mirror 0x47b810 R108 (orig 47b57a mov edx,[ebp+0xc] cell completes BEFORE push ebx/push 0/push edx/push esi; volatile read inside arg list R87 evaluates right-to-left so pushes can precede edx load). Confirm 8b550c ahead of 53 6a00, size toward 341, funclets intact; refute unchanged/home slot grows frame 0x118 */
    Helper00403350(str, cellv41b, 0, len1); /* B20R87: volatile cell read forces orig 47b57a mov edx,[ebp+0xc] / push ebx / push 0 / push edx / push esi (47b57a-47b581); plain (int)params arg can fold to push dword[ebp+0xc] memory form, 1 byte shorter and different scheduling. Load-form axis only, no decl/frame/EH change, bs stays ebp-0x124. Confirm: call bytes 8b 55 0c 53 6a 00 52 56, size toward 341; refute: unchanged (already mov+push) or funclet 0x4b1690 lost to TU coupling */ // B19R9: push ebx
    goto done41b;
zero41b:
    str = g_004FC400_A41;
done41b:;
    const int slen = strlen(str); /* B20R96: const slen ebx claimant (asm 47b59f lea ecx,bs ebp-0x124, 47b5a5 mov ebx,eax strlen result, call bs ctor, then bl byte store at Write8 temp ebp+0xf and movzx eax,bl at Write2 -- slen sits in ebx across the bs ctor and both Writes, upper bits live for the byte store; plain slen R78 can reseat to esi/edi or spill around the ctor since all uses are (unsigned char) casts. Const single-def claimant pins ebx seat across ctor, mirror const style/timev claimants in 0x47b810. No decl-order/frame/EH change, bs ebp-0x124, frame sub 0x118. Confirm: mov ebx,eax before ctor with bl store/movzx bl after, size toward 341, funclets intact; refute: unchanged or slen home slot grows frame) */ // B20R78: plain slen ebx claimant, cast at use sites kept
    { // B20R10: inner bs block (R6 nested guard bs in guard scope emitted dtor tail, obj +7)
    CBitA41 bs;
    // Round 11 (b18): U16 conversion into params-slot temp
    // (orig xor eax/mov ax,[par+4], mov [params],eax).
    /* B20R30: SendClientMessageToPlayer twin params-slot Write shape (obj +7: two by-value temps each add lea+late-store scheduling; 0x47b370 matched shape stores id dword into dead params slot, slen byte at params+3, direct lea Writes) */
    const unsigned char slenb41 = (unsigned char)slen; /* B20R108: slenb41 decl swapped before wid41 (orig bl=slen held in ebx from strlen across bs ctor, eax wid conversion only at 47b5ac after ctor; wid-first decl order lets eax claimant be born ahead of bl claimant, reseating ebx/eax pairing). Confirm bl held, xor eax/mov ax after ctor, size toward 341; refute unchanged */
    const int wid41 = U16_A41(*(volatile unsigned short *)&par[1]); /* B20R102: const wid41 eax claimant statement before Write16, conversion extracted from arg list (orig 47b5ac xor eax,eax / 47b5ae mov ax,[edi+4] completes BEFORE push 1/push 0x10/lea ecx,[ebp+0xc]/push ecx/lea ecx,bs/EH store, eax held to late temp store [ebp+0xc],eax at 47b5c7; U16 conversion inside the by-value arg evaluates in right-to-left order, so push 1/0x10 can precede xor/mov ax even with the R91 volatile source read. Separate claimant statement forces conversion ahead of every push and seats eax, mirror pid41 send-id claimant 0x47b370 R91/R95 -- Write16 id claimant never dosed here, prior R84 by-value temp/R91 volatile source only. Short-lived local inside existing bs block, no decl-order/frame/EH change, bs ebp-0x124. Confirm: 33 c0 66 8b 47 04 ahead of 6a 01 6a 10 with late 89 45 0c store, size toward orig 341; refute: push order unchanged, or wid41 home slot grows frame) */
    /* B20R108: slenb41 moved above wid41 */ /* B20R105: slenb41 decl moved before Write16 (orig bl=slen in ebx across bs ctor+Write16, byte store 47b5dd late in Write8 pushes, movzx eax,bl 47b5e5; decl between Writes R103 lets byte claimant be born after Write16, reseating/movzx early. Decl-position axis only, wid41 R102/slen R96 kept. Confirm bl held, late byte store, size toward 341; refute unchanged/home slot) */ /* B20R103: const slenb byte claimant between Write16 and Write8 (orig bl=slen ebx held across bs ctor, 47b5e3 mov [ebp+0xf],bl late Write8 temp store, 47b5e5 movzx eax,bl Write2 length -- one bl byte feeds both; separate (unsigned char)slen casts at each use R82/R76 let VC7.1 re-truncate ebx per site or reseat slen off ebx after Write16. Named byte claimant mirrors const claimant set here; short-lived in bs block, no frame/EH change. Confirm: bl store + movzx eax,bl from same ebx, size toward orig 341; refute: unchanged already bl-shared, or slenb home slot grows frame) */
    int widtmp41 = wid41; /* B20R113: explicit wid temp + direct bs.Write, Write16A41 helper dropped at id Write only (orig 47b5ac xor eax,eax/47b5ae mov ax,[edi+4]/push 1/push 0x10/lea ecx,[ebp+0xc] dead params temp/push ecx/lea ecx,bs ebp-0x124/EH state store/47b5c7 mov [ebp+0xc],eax late store; by-value helper temp coalescing compiler-chosen, R102 wid41 only pinned eax seat, explicit temp names claimant, mirror 0x47b810 styletmp41 R111). Confirm lea ecx,[ebp+0xc], 89 45 0c after EH store, frame 0x118, size toward orig 341; refute unchanged, widtmp41 own slot grows frame/displaces bs, or store pinned before pushes) */ bs.Write((char *)&widtmp41, 16, 1); /* B20R91: volatile ushort id read at Write16 pins orig 47b5ac xor eax,eax, 47b5ae mov ax,word ptr [edi+4] ahead of push 1, push 0x10, lea ecx,[ebp+0xc], push ecx, lea ecx,bs, EH state store, late dword temp store [ebp+0xc],eax (47b5ac-47b5c7, orig 341); plain cast read of par[1] is only consumed by the by-value temp store, so it can sink into or after the push sequence, or widen to a dword load with the upper bits masked later. Prior doses thru R90: R84 by-value temp shape at this same Write, R82 by-value slen temp, R85/R87/R89 volatile extraction and cell reads, R88 volatile g guard, R90 volatile g send receiver -- never the Write16 id source read. Load-form and load-order axis only, no decl/frame/EH change, bs stays ebp-0x124, frame sub 0x118, Write8 temp still params+3. Confirm: 33 c0 66 8b 47 04 ahead of 6a 01 6a 10 at Write16, size toward 341; refute: unchanged, already xor+word-load in orig order, or funclet lost to TU coupling */ // B20R84: by-value id temp coalesces params home slot ebp+0xc, late store after push1/16, lea ecx,[ebp+0xc]/push, lea ecx,bs, EH state store (47b5ac-47b5c7); explicit params assignment pins store before pushes. No decl/frame change, bs stays ebp-0x124, Write8 temp still params+3
    unsigned char slentmp41b = slenb41; /* B20R114: explicit slen byte temp + direct bs.Write, Write8A41 helper dropped at slen Write only, mirror widtmp41 R113 (orig 47b5cf push 1/push 8/47b5d3 lea edx,[ebp+0xf] params+3 temp/push edx/lea ecx,bs/47b5dd mov [ebp+0xf],bl/call Write; by-value helper coalescing compiler-chosen, R82 relied on params+3 coalesce). Confirm lea edx,[ebp+0xf], 88 5d 0f after lea ecx,bs, frame 0x118, bs ebp-0x124, size toward 341, funclets intact; refute unchanged, store pinned before pushes, or temp own slot grows frame) */ bs.Write((char *)&slentmp41b, 8, 1); // B20R82: by-value slen temp coalesces params+3, bl late store
    const int slenw41b = slenb41; /* B20R116: const slenw41b eax claimant before Write2, uchar conversion extracted from arg list (orig 47b5e5 movzx eax,bl, push eax, push esi, lea ecx,bs; inline arg can reseat movzx or sink into pushes). Confirm 0fb6c3 ahead of 50 56, frame 0x118, size toward orig 341; refute unchanged or home slot */ bs.Write2(str, slenw41b);
    CBitA41 *const bs41b = &bs; /* B20R115: const bs41b ecx address claimant between Write2 and SendAll, bs address extracted from arg list (orig push 3/push 0xffff/47b5fc lea ecx,bs ebp-0x124/push ecx/mov ecx,[g]; inline &bs RTL can reseat/hoist lea, R113/R114 explicit temps only). Confirm lea ecx,bs after pushes, frame 0x118, size toward orig 341; refute unchanged or bs41b home slot grows frame */
    (*(CNetA41u *volatile *)&g_004FC438_A41) /* B20R90: volatile g SendAll receiver pins orig 47b5f5 push 3, 47b5f7 push 0xffff, 47b5fc lea ecx,bs ebp-0x124, push ecx, 47b603 mov ecx,[0x4fc438], push rpc 0x4be8e0, call (orig 341); plain g this-load is only needed at the call and ecx is free through the push sequence, so it can hoist ahead of push 3 or sink after the rpc push. Prior tried thru R89: R88 volatile g at the guard only, R85/R87/R89 volatile extraction par[2] and cell reads, R82/R84 by-value Write temps, R81 par copy, R76 Write2 cast -- never the send receiver; twins 0x47b370 R89 and 0x47b810 R89 both took this dose, this unit missed it. Load-order axis only, no decl/frame/EH change, bs stays ebp-0x124, frame sub 0x118. Confirm: 8b 0d 38 c4 4f 00 between push ecx (bs) and push rpc, size toward 341; refute: unchanged, g load hoisted ahead of push 3, or funclet 0x4b1690/0x4b16f0 lost to TU coupling */
        ->SendAll00493960(g_sz004BE8E0_A41, bs41b, 0xffff, 3);
    return 1;
    } // B20R10: inner bs block close
    } // B20R6: nested guard close
    return 0;
}

// ---- 0x0047b810 (PAWN native: GameTextForAll) ----
int Func0047B810(void *amx, int *params) /* B20R49: plain params, register keyword dropped (asm 47b82e mov edx,[ebp+8] amx / push ebx / 47b832 mov ebx,[ebp+0xc] params / 47b835 mov ecx,[ebx+4]; CI obj mov ecx,[ebp+0xc] first at +0x1f and frame 0x120 vs orig 0x11c -- register params claimant R44 gets a home slot and pre-loads ecx, plain params direct as in twin 0x47b970 R31 seats ebx at the push with no extra slot) */ /* B20R44: register params claimant, no par/amxt copies (asm 47b82e edx=[ebp+8] amx, push ebx, 47b832 ebx=[ebp+0xc] params, 47b835 ecx=[ebx+4], lea eax,[ebp+0xc] cell in params home slot; R43 volatile par load + R24 volatile amxt statement inert, obj eax/ecx copies + push ebx at +0x26. Params itself is the ebx claimant as in twin 0x47b970 R31, amx plain scratch edx at the call) */
{
    /* B20R16: explicit cell local + amx used directly, only
       par is a register claimant. Prior axes kept both amxr
       and par as register locals (initialized R12/R14,
       uninitialized split volatile assignments R15) and
       reused &params as the cell slot; CI still hoists
       push esi/push edi at +0x1f ahead of orig mov
       edx,[ebp+8]/push ebx/mov ebx,[ebp+0xc]. With no amxr
       claimant the amx load is a plain edx scratch load at
       the call, the single par initializer ties push ebx to
       mov ebx,[ebp+0xc], and the explicit cell (dead after
       Helper004031D0) should coalesce into the dead params
       home slot ebp+0xc as in orig. Same values/order. */
    /* B20R17: time as a plain stack local, not a
       register temp stored into a frame-struct member
       (prior axes: amxr/par register models R12-R16,
       explicit cell R16; CI frame imm 0x20 vs orig 0x1c
       at +0x1a and par load hoisted at +0x1f). The
       struct member cannot coalesce and the register
       timev is an extra claimant forcing the extra
       frame word and prologue push order; a plain
       time local is the orig [ebp-0x10] slot itself,
       stored once from par[2] and reloaded at its
       Write, shrinking the frame by 4. */
    /* B20R18: len as a plain int local, frame struct
       dropped (CI frame imm 0x20 vs orig 0x1c at +0x1a,
       par load hoisted at +0x1f). Prior axes made time
       plain (R17) and cell explicit (R16) but len stayed
       a struct member, whose slot can never coalesce
       with the dead params home slot; a plain len local
       can, shrinking the frame by the extra word and
       tying the par load to the Helper00403100 pushes
       as in orig. Same values/order. */
    int time, len; /* B20R100: grouped comma declarators time/len, decl order time-then-len R72 kept in one statement (orig time slot [ebp-0x10] stored 47b88e/reloaded 47b8dc, len lea [ebp-0x14] at 47b848 and load 47b852, frame sub 0x11c, bs lea ebp-0x128 -- the only two plain slots, adjacent in that order. Separate decl statements R72/R77 introduce the slots independently; one grouped declarator can change slot-assignment order/packing for the pair without touching types, order, or any use. Prior axes here: plain time R77, volatile extraction/cell/time/style reads R82-R98, const timev/style/slen R91-R99 -- grouped declarators never tried in this unit. Confirm: len lea ebp-0x14, time store/reload ebp-0x10, sub 0x11c, bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute: unchanged already that layout, or slots swap time/len displacing every disp) */ /* B20R77: plain time, volatile dropped (asm 47b888 eax=[ebx+8], 47b88e mov [ebp-0x10],eax single store, 47b8dc edx=[ebp-0x10] reload at Write, temp lea ebp+0xc params slot, frame sub 0x11c, bs lea ebp-0x128; obj 346 vs orig 340, funclet 0x4b1650 lost R76 to TU coupling. Address never taken, value live across bs ctor/style Write with ebx=style/esi=str/edi=slen, so plain time must slot -0x10 and reload as orig, exactly plain time41 in twin 0x47b970 B20R72; volatile can block Write32 temp coalescing into dead params slot. Decl order time/len unchanged. Confirm: size drops toward 340, sub 0x11c, bs ebp-0x128; refute: time reload gone or bs displaced) */ /* B20R72: par copy dropped, params direct + time/len decl order (asm time [ebp-0x10], len lea ebp-0x14, bs lea ebp-0x128, frame sub 0x11c, ebx=params, cell lea ebp+0xc in params home slot; CI frame 0x120/bs displaced, funclet 0x4b1650 lost -- plain par copy R59 is the extra home slot below len pushing bs down 4, and len-before-time decl swapped their slots. With &params taken as cell the compiler must keep params itself in ebx across the Helper writes to its home slot to preserve params[2]/params[3] reads after, exactly orig; decl order time then len seats -0x10/-0x14. R57 params-direct was with explicit cell slot, never &params without a par copy) */ /* B20R59: plain par copy + params home slot as cell, explicit cell dropped (asm 47b82e mov edx,[ebp+8] amx, push ebx, 47b832 mov ebx,[ebp+0xc] params, 47b835 mov ecx,[ebx+4], lea eax,[ebp+0xc] cell in params home slot, 47b845 mov ecx,[ebp+0xc] cell reload, 47b872 mov edx,[ebp+0xc] cell at Helper00403350, len [ebp-0x14], time [ebp-0x10], frame sub 0x11c; CI R57 explicit cell took its own slot [ebp-0x14] pushing len to -0x18/bs to -0x12c, frame 0x120 -- explicit cell did NOT coalesce. Plain par copy live across the Helper calls enregisters ebx like plain str/style, freeing the params home slot to be the cell via &params exactly as addressed in orig, no cell slot; plain str from R57 kept) */
    // B20R100: len grouped with time above (B20R72: len slot -0x14 below time)
    void *const amxv41 = *(void *volatile *)&amx; /* B20R106: const amxv41 edx claimant statement before extraction call, amx load extracted from arg list (orig 47b82e mov edx,[ebp+8] amx FIRST, then push ebx / 47b832 mov ebx,[ebp+0xc] params / 47b835 mov ecx,[ebx+4] / push esi/edi / lea eax,[ebp+0xc] / push eax/ecx/edx; volatile amx read inside the arg list R82/R90 is only consumed at push edx, so it can sink below the ebx seat and callee-save pushes. Claimant statement births edx ahead of every push and holds it across the ebx=params seat, mirror claimant-extraction doses in this TU; prior axes: volatile amx/params[1]/cell/time reads R82-R98, const timev/style/slen R91-R99, goto R101, timew R102, grouped len R103, str decl move R105 -- amx claimant never dosed. Short-lived, no decl-order/frame/EH change, bs ebp-0x128, frame sub 0x11c. Confirm: 8b 55 08 ahead of push ebx with push edx last in arg sequence, size toward orig 340, funclet 0x4b1650 intact; refute: order unchanged/already edx-first, or amxv41 home slot grows frame) */
    const int p1v41 = *(volatile int *)&params[1]; /* B20R109: const p1v41 ecx claimant statement between amxv41 and extraction call, params[1] load extracted from arg list (orig edx=amx / push ebx / ebx=params / ecx=[ebx+4] / push esi/edi / lea cell; volatile arg read can sink below pushes, mirror p2v41 0x47b4f0 R106). Confirm 8b4b04 ahead of push esi/edi, size toward 340, funclet 0x4b1650 intact; refute unchanged/home slot grows frame 0x11c */
    int *const cellp41c = (int *)&params; /* B20R116: const cellp41c eax address claimant, cell lea extracted from arg list (orig 47b83a lea eax,[ebp+0xc], push eax/ecx/edx; amxv41 R106/p1v41 R109 extracted loads, inline address RTL can reseat lea, mirror bs41c R115). Confirm 8d450c after 8b4b04, frame 0x11c, size toward orig 340; refute unchanged or home slot */ Helper00403100(amxv41, p1v41, cellp41c); /* B20R90: volatile params[1] read pins orig 47b82e mov edx,[ebp+8] amx, push ebx, 47b832 mov ebx,[ebp+0xc] params, 47b835 mov ecx,[ebx+4], push esi, push edi, lea eax,[ebp+0xc] cell, push eax/ecx/edx (orig 340); plain params[1] can fold to push dword ptr [ebx+4] memory form, 1 byte shorter, or sink after the esi/edi callee-save pushes since ecx is only consumed at the push sequence. Prior tried thru R89: R82 volatile amx at this same call, R84/R87 volatile cell reads, R88 volatile time, R89 volatile g send receiver, R81/R85 timev split and fallback-test order -- never the params[1] read itself; mirror volatile extraction-arg doses 0x47b370 R85 and 0x47b4f0 R85. Load-form axis only, no decl/frame/EH change, bs stays ebp-0x128, frame sub 0x11c. Confirm: 8b 4b 04 ahead of push esi/push edi with push ecx in the arg sequence, size toward 340; refute: unchanged (already mov+push in orig order) or funclet 0x4b1690/0x4b16f0 lost to TU coupling */ // B20R82: volatile amx read pins orig edx=[ebp+8] load before push ebx/ebx=params (47b82e-47b832); plain amx may load after the ebx seat. No decl/frame change, bs stays ebp-0x128
    const int cellv41s = *(volatile int *)&params; /* B20R110: const cellv41s ecx claimant statement before StrLen, cell reload extracted from arg list (orig 47b845 mov ecx,[ebp+0xc] cell completes BEFORE 47b848 lea eax,[ebp-0x14] len / push eax/push ecx; volatile read inside arg list R84 evaluates right-to-left so &len lea/push can precede ecx load, mirror GetString cellv41 R108 in this unit). Confirm 8b4d0c ahead of 8d45ec, size toward 340, funclet 0x4b1650 intact; refute unchanged/home slot grows frame 0x11c */
    int *const lenp41c = &len; /* R118: const lenp41c eax address claimant, len lea extracted from StrLen arg list, mirror 0x47b4f0 lenp41b R118 (prev: cellv41s R110, inline &len; orig 47b845 ecx=cell / 47b848 lea eax,[ebp-0x14] / push eax/ecx -- inline address evaluates RTL first, lea can precede ecx load). Confirm 8b4d0c 8d45ec 50 51, size toward 340; refute unchanged/home slot */ Helper004031D0(cellv41s, lenp41c); // B20R84: volatile cell reload pins orig ecx=[ebp+0xc] before lea eax,[ebp-0x14]/push eax/push ecx (47b845-47b84c); plain (int)params reload can sink after the lea/push. No decl/frame/EH change, bs stays ebp-0x128
    /* B20R45: len1 local eliminated, ++len in the alloca
       (asm frame sub 0x11c, len slot [ebp-0x14], time
       [ebp-0x10], edi=len+1 lea/push edi, no len1 slot or
       store anywhere; obj frame 0x120 = one extra slot with
       register str+len1 both declared, R44 register-params
       axis left frame +4 and params load ecx-first. ++len
       keeps edi=len+1 for alloca rounding and the Helper
       push, len slot dead after so its store can drop, as
       in matched sibling 0x47b370 ++len1 copy form) */
    /* B20R48: len+1 expression, no ++len (asm 47b852 eax=[ebp-0x14] len, 47b85c lea edi,[eax+1], alloca rounding from edi, 47b875 push edi at Helper00403350, len slot never stored after Helper004031D0; ++len R45/R46 obj 341 vs orig 340 risks a dead len-slot store. R47 dose dropped untested with the file's compile-failing dose, so this axis never reached CI. Plain len+1 in both spots CSEs into edi=len+1 with no slot store, as orig) */
    const int lenv41 = *(volatile int *)&len, len1 = lenv41 + 1; /* B20R103: grouped const lenv41/len1 declarators, mirror 0x47b4f0 R100 (orig 47b852 eax=[ebp-0x14] len/test/jle/47b85c lea edi,[eax+1], edi pushed at Helper 47b875 -- lenv41 pure eax test value, len1 edi claimant, neither home-slotted; lenv41+1 expression repeated at alloca and Helper arg R48/R96 can recompute lea or reseat off edi. Grouped declarators introduce test+claimant pair together; no decl-order/frame/EH change, time/len slots untouched. Confirm: lea edi,[eax+1] once, push edi at Helper, size toward orig 340, funclet intact; refute: unchanged already edi-shared, or len1 home slot grows frame 0x11c) */ /* B20R96: single volatile len snapshot pins orig 47b852 mov eax,[ebp-0x14]/test eax/jle/lea edi,[eax+1] with edi pushed at Helper00403350 and len slot never reloaded; plain len in the && test plus len+1 at alloca and Helper can cmp-mem and reload len at each site. Mirror 0x47b4f0 B20R95 snapshot; prior doses here were extraction R90, cell R84/R87, time/style const R91/R95 -- never the len reload. No decl-order change for time/len slots (-0x10/-0x14), frame sub 0x11c, bs ebp-0x128, EH unchanged. Confirm: single eax len load, lea edi,[eax+1], push edi at Helper, size toward 340, funclet 0x4b1650 intact; refute: unchanged already single-load, or lenv41 home slot grows frame) */
    char *str; /* B20R105: str decl moved after lenv41/len1 group, mirror twin 0x47b4f0 R104 (orig esi=str seat only at alloca 47b86c mov esi,esp/test esi, edi=len1 lea before it; str declared before len group lets esi claimant be born ahead of len test/lea, reseating callee-save order. Decl-position axis only. Confirm lea edi,[eax+1] then mov esi,esp/test esi, frame 0x11c, size toward 340; refute unchanged/home slot) */ /* B20R57: plain str, esi claimant no home slot */
    if (lenv41 <= 0) goto zero41c; /* B20R101: goto-fallback extraction, &&/else form dropped (orig 47b858 test eax / 47b85a jle 47b884 xor esi,esi, lea edi,[eax+1], alloca, 47b86c mov esi,esp / test esi / jz 47b884 shared xor block, Helper, jmp 47b886 test esi -- both failures share one xor-esi block and esi seat is established before its test. &&/else can split the two failure paths or test the esp result in scratch before seating esi; mirror 0x47b4f0 R99 goto extraction, never tried in this unit (R85 was fallback-test order, R96 len snapshot). lenv41+1 CSE into edi kept for alloca+Helper push. No decl/frame/EH change, bs ebp-0x128. Confirm: jle+jz share 33 f6 block, 8b f4 85 f6 test-esi, size toward orig 340, funclet 0x4b1650 intact; refute: unchanged already shared block, or lea edi recomputed at Helper) */
    str = (char *)_alloca(len1);
    if (!str)
        goto zero41c;
    const int cellv41 = *(volatile int *)&params; /* B20R108: const cellv41 edx claimant statement before GetString, cell reload extracted from arg list, mirror timew41 R102 (orig 47b872 mov edx,[ebp+0xc] cell completes BEFORE push edi/push 0/push edx/push esi; volatile read inside arg list evaluates right-to-left so pushes can precede edx load). Confirm edx load first, size toward 340; refute unchanged/home slot */
    Helper00403350(str, cellv41, 0, len1);  /* B20R87: volatile cell read forces orig 47b872 mov edx,[ebp+0xc] / push edi / push 0 / push edx / push esi (47b872-47b879); plain (int)params arg can fold to push dword[ebp+0xc] memory form, 1 byte shorter and different scheduling, mirror R84 Helper004031D0 volatile cell in this unit. Load-form axis only, no decl/frame/EH change, bs stays ebp-0x128. Confirm: call bytes 8b 55 0c 57 6a 00 52 56, size toward 340; refute: unchanged (already mov+push) or funclet 0x4b1690 lost to TU coupling */ /* B20R59: edx=cell reload [ebp+0xc] */ // B20R48: push edi len+1
    goto done41c;
zero41c:
    str = 0;
done41c:;
    // B20R95: style const-declared at its load below (see assignment)
    const int strnull41 = !str; /* B20R114: str-null test claimant born before time/style loads, fallback assign moved after time store below (orig 47b886 test esi, eax time/ebx style loads, 89 45 f0 time store, 47b891 jnz skip mov esi,g -- test flags held across movs, branch after store; R85 if-assign before loads lets test+assign stay together ahead of loads). Confirm test esi ahead of 8b4308/8b5b0c, jnz after 89 45 f0, size toward orig 340, funclet intact; refute unchanged, or strnull41 slot grows frame 0x11c */
    /* B20R97: volatile time source (orig 47b888 eax=[ebx+8] time before ebx=[ebx+0xc] style self-overwrite; style volatile R92/R95, timev plain source can sink after style load). Confirm eax time load first, size toward 340, funclet intact; refute unchanged/order already orig */ const int timev = *(volatile int *)&params[2], /* B20R91: const timev eax claimant (asm 47b886 test esi,esi, 47b888 mov eax,dword ptr [ebx+8] time, 47b88b mov ebx,dword ptr [ebx+0xc] style overwriting params, 47b88e mov dword ptr [ebp-0x10],eax late slot store, 47b891 jnz past fallback, orig 340 -- time sits in eax across the style load and only stores after it. R81 plain timev split got the statement order but a plain short-lived local live across the ebx overwrite can reseat to ecx or edx, or store early into [ebp-0x10] before the style load since the slot is dead until its Write; const single-def claimant pins the eax seat and the late store, mirror const pid41 claimant pattern in this TU. No decl-order/frame/EH change, time slot stays ebp-0x10, len ebp-0x14, bs ebp-0x128, frame sub 0x11c. Confirm: 8b 43 08, 8b 5b 0c, 89 45 f0 sequence with jnz after the store, size toward 340; refute: unchanged, already eax seat with late store, or timev gains a home slot and frame grows) */ // B20R81: eax=[ebx+8] time held in register across style load (orig 47b888 eax time, 47b88b ebx=[ebx+0xc] style, 47b88e mov [ebp-0x10],eax store only after)
    style = *(volatile int *)&params[3]; // B20R95: const style claimant pins orig ebx=[ebx+0xc] self-overwrite after eax=time/late time store, mirror const timev R91; plain early-declared style can reseat/gain home slot /* B20R92: volatile style source pins orig 47b888 eax=[ebx+8] time/47b88b ebx=[ebx+0xc] self-overwrite/late time store/jnz; plain can scratch-load/reseat style, ebx base forces time first preserving R91; no EH/frame. Confirm seq size->340; refute unchanged/home slot) */ // B20R72: ebx=[ebx+0xc] style overwrites params
    *(volatile int *)&time = timev; /* B20R98: volatile time slot store pins eax time/ebx style/mov [ebp-0x10],eax/jnz order; plain can reorder across volatile style load. Confirm 89 45 f0 size->340; refute unchanged */ // B20R81: late time slot store
    if (strnull41) str = g_004FC400_A41;
    /* B20R73: strlen into dead len slot, slen local dropped
       (asm frame sub 0x11c, time [ebp-0x10], len [ebp-0x14],
       bs lea ebp-0x128, edi=strlen jnz on sub flags, mov
       [ebp+0xc],edi slen Write temp, push edi Write2; CI
       first diff +0x1a = frame imm, funclet 0x4b1650 restored
       R72 so bs seats -0x128 but frame is still one word too
       large -- the plain slen local is the extra home slot
       below bs. Sibling 0x47b970 R49 strlen-into-dead-len
       removed exactly this claimant; len slot -0x14 and
       time/len decl order untouched) */
    const int slen = strlen(str); /* B20R99: const slen edi claimant (orig 47b8a9 mov edi,eax, jnz, edi held across bs ctor/Writes/Write2; plain slen R77 can reseat/spill). Confirm edi held, size toward 340, funclet intact; refute unchanged/home slot */ /* B20R77: plain slen, strlen no longer stored into len (asm 47b8a7 sub eax,edx / 47b8a9 mov edi,eax / 47b8ab jnz, no [ebp-0x14] store anywhere, mov [ebp+0xc],edi at Write, push edi Write2; len address escaped to Helper004031D0 so len=strlen must materialise mov [ebp-0x14],edi before bs ctor, +3. Twin 0x47b970 slen41 B20R76: plain slen enregisters edi, no home slot, bs stayed ebp-0x130. Confirm: size drops toward 340 with bs ebp-0x128; refute: frame grows/bs ebp-0x12c, slen took home slot above bs) */
    if (!slen) // B20R99: const slen test on strlen sub flags as orig 47b8ab // B20R77: edi=strlen, jnz on sub flags, no len-slot store // B20R73: edi=strlen, jnz on sub flags // B20R10: flat early return; B20R76 split form reverted (funclet 0x4b1650 credit lost in CI)
        return 0;
    {
    CBitA41 bs;
    /* B20R30: GameTextForPlayer twin Write shape (obj +5: three explicit params-slot stores + lea params each; by-value Write32 temps store late into dead slot as in 0x47b970, slen via dead time slot like twin time=slen) */
    int styletmp41 = style; /* B20R111: explicit style temp + direct bs.Write, Write32A41 helper dropped at style Write only (orig 47b8bf push 1/push 0x20/lea ecx,[ebp+0xc] dead params temp/push ecx/lea ecx,bs/EH store/47b8d4 mov [ebp+0xc],ebx late store; by-value helper temp coalescing is compiler-chosen, R95 const style only pinned ebx seat, explicit temp names claimant, mirror 0x47a230 R110). Confirm lea ecx,[ebp+0xc] temp, late ebx store, frame 0x11c, size toward 340; refute unchanged or styletmp41 own slot grows frame */ bs.Write((char *)&styletmp41, 32, 1);
    const int timew41 = *(volatile int *)&time; /* B20R102: const timew41 edx claimant statement before time Write, reload extracted from arg list (orig 47b8dc mov edx,[ebp-0x10] time reload completes BEFORE push 1/push 0x20/lea eax,[ebp+0xc]/push eax/lea ecx,bs, edx held to late temp store [ebp+0xc],edx at 47b8ed; volatile reload inside the by-value arg R88 evaluates in right-to-left order, so push 1/0x20 can precede the edx load. Separate claimant statement forces reload ahead of every push and seats edx, mirror pid41 claimant pattern in this TU -- time-reload claimant never dosed here, prior R88 volatile reload in arg/R91+R97 initial timev only. Short-lived local inside existing bs block, no decl-order/frame/EH change, time slot ebp-0x10, bs ebp-0x128. Confirm: 8b 55 f0 ahead of 6a 01 6a 20 with late 89 55 0c store, size toward orig 340, funclet 0x4b1650 intact; refute: push order unchanged, or timew41 home slot grows frame) */
    int timetmp41 = timew41; /* B20R112: explicit time temp + direct bs.Write, Write32A41 helper dropped at time Write only, mirror styletmp41 R111 in this function (orig 47b8dc mov edx,[ebp-0x10] time reload / push 1 / push 0x20 / lea eax,[ebp+0xc] dead params temp / push eax / lea ecx,bs / 47b8ed mov [ebp+0xc],edx late store; by-value helper temp coalescing is compiler-chosen, R102 timew41 only pinned the edx reload, explicit temp names the claimant). Confirm lea eax,[ebp+0xc] temp, late 89 55 0c store after lea ecx,bs, frame 0x11c, size toward orig 340, funclet intact; refute unchanged, timetmp41 own slot grows frame, or store pinned before pushes */ bs.Write((char *)&timetmp41, 32, 1); /* B20R88: volatile time reload before pushes, orig mov edx,[ebp-0x10] late temp store. Confirm; refute unchanged */
    int slentmp41 = slen; /* B20R113: explicit slen temp + direct bs.Write, Write32A41 helper dropped at slen Write only, completing styletmp41 R111/timetmp41 R112 here (orig push 1/push 0x20/lea ecx,[ebp+0xc] dead params temp/push ecx/lea ecx,bs ebp-0x128/47b903 mov [ebp+0xc],edi late store, edi=slen held to Write2; by-value helper coalescing compiler-chosen, R99 const slen only pinned edi seat). Confirm lea ecx,[ebp+0xc], late 89 7d 0c after lea ecx,bs, frame 0x11c, size toward orig 340; refute unchanged, slentmp41 own slot grows frame, or store pinned before pushes) */ bs.Write((char *)&slentmp41, 32, 1); // B20R77: edi slen temp into params slot (orig mov [ebp+0xc],edi) // B20R73: edi slen temp into params slot /* B20R46: by-value slen temp (asm 47b8f5 push1/0x20, lea ecx,[ebp+0xc] dead params slot, push ecx, lea ecx,bs, mov [ebp+0xc],edi late store, call -- slen temp coalesces params slot, NOT time slot [ebp-0x10] as twin 0x47b970; R30 time=slen+direct Write gave lea ebp-0x10 and volatile store pinned before pushes, obj +1 through R45 ++len. By-value temp as style/time Writes above) */
    const int slenw41c = slen; // B20R117: const slenw41c edi claimant before Write2, length extracted from arg list, mirror 0x47b4f0 slenw41b R116 (orig 47b90b push edi, 47b90c push esi, lea ecx,bs; inline slen RTL can reseat or reload). Confirm push edi ahead of push esi, frame 0x11c, size toward 340; refute unchanged or home slot
    bs.Write2(str, slenw41c); // B20R77: push edi // B20R73: push edi
    CNetA41u *const net41c = *(CNetA41u *volatile *)&g_004FC438_A41; /* B20R107: const send-receiver ecx claimant statement before SendAll, receiver extracted from call expression (orig 47b918 mov ecx,[g] BEFORE push 3/push 0xffff/lea edx,bs ebp-0x128/push edx/push rpc -- unlike twin 0x47b4f0 where g loads after the pushes; volatile receiver R89 inside the call is only consumed as this, so it can sink into the push sequence. Claimant statement forces ecx first and lea edx for bs, mirror amxv41 R106 claimant extraction in this unit; prior axes: volatile send receiver R89, timew R102, grouped len R103, str decl move R105 -- receiver claimant never dosed. Short-lived in bs block, no decl-order/frame/EH change. Confirm: 8b 0d g-load ahead of 6a 03 with lea edx,bs, size toward orig 340, funclet 0x4b1650 intact; refute: order unchanged/already ecx-first, or net41c home slot grows frame 0x11c) */
    CBitA41 *const bs41c = &bs; /* B20R115: const bs41c edx address claimant between net41c and SendAll (orig mov ecx,[g]/push 3/push 0xffff/47b925 lea edx,bs ebp-0x128/push edx; inline &bs RTL can reseat lea, R107 extracted receiver only). Confirm lea edx,bs after pushes, frame 0x11c, size toward orig 340; refute unchanged or bs41c home slot grows frame */
    net41c /* B20R89: volatile g SendAll receiver pins orig 47b918 mov ecx,[g] ahead of push 3/push 0xffff/lea edx,bs/push edx/push rpc (47b918-47b931, orig 340); plain g this-load is only needed at the call and can sink into the push sequence. R82/R84/R87/R88 volatile doses were amx/cell/time, never the send receiver; mirror 0x47b370 B20R89 send dose. Load-order axis only, no decl/frame/EH change, bs stays ebp-0x128. Confirm: 8b 0d g-load before 6a 03 push sequence, size toward 340; refute: unchanged, already in orig order, or funclet lost to TU coupling */
        ->SendAll00493960(g_sz004BE8E8_A41, bs41c, 0xffff, 3);
    return 1;
    } // B20R10: bs block close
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
    // B20R12: style/time as plain locals outside the frame
    // struct, declared time/style/fr41 for orig slot order
    // time-0x10/style-0x14/cell-0x18/len-0x1c. Struct-member
    // slots never coalesce with by-value Write temps (fr41
    // stays live for later members; R11 reference aliases
    // inert, temps took params slot +0xc vs orig ec/f0);
    // plain dead locals do coalesce (cf. x slot in 0x47d495).
    /* B20R17: volatile plain time/style locals, fr41
       gap dropped (obj frame 0x128 vs orig 0x124; cell/
       len lea ebp-0x14/-0x18 vs orig -0x18/-0x1c, i.e.
       fr41 overlaps the plain style slot, dead until
       after the extraction, and the B20R15/R16 gap words
       only grew the frame below the overlap).  Volatile
       time/style slots cannot be coalesced under fr41,
       so len/cell seat at -0x1c/-0x18 below style-0x14/
       time-0x10 with no pad, frame back to 0x124, and
       the volatile reads at the Writes give orig's
       reload/restore of those slots.  Prior volatile
       time/style were frame-struct members (B19R8) and
       B20R12 made them plain locals -- plain volatile
       locals outside the struct were never tried. */
    /* B20R20: single frame struct, members len/cell/style/time
       (base ebp-0x1c => len-0x1c/cell-0x18/style-0x14/time-0x10,
       orig lea disps e4/e8; separate volatile time/style + fr41
       let fr41 overlap the dead style slot, cell/len lea obj
       ec/e8, gap word inert). One struct cannot self-overlap. */
    /* B20R22: plain time/style locals + fr41 shrunk to
       len/cell only (obj by-value Write temps lea
       ebp+0xc params slot at +0xe5/+0x105 vs orig lea
       ebp-0x14/-0x10 ec/f0 style/time slots). Prior axes:
       plain time/style beside a full-size fr41 with gap
       words (B20R12/R17, fr41 overlapped the dead style
       slot) and plain style/time as members of the single
       frame struct (B20R20/R21, reference aliases keep
       fr41 live so temps cannot coalesce into member
       slots and take the dead params slot). With fr41
       holding only len/cell there are no dead member/gap
       slots to overlap, and plain time/style declared
       ahead of fr41 seat at -0x10/-0x14 above cell/len
       -0x18/-0x1c; dead plain locals coalesce with the
       by-value Write temps as in orig. Same values. */
    /* R34: single frame struct len/cell/style/time, volatile
       style/time members, direct member access (no refs).
       Decl-order swaps of plain time/style (R32 style,time
       and R33 time,style) both left obj ec/f0 swapped at
       +0xb0/+0xb3/+0xde/+0xe5 vs orig time f0/style ec:
       plain locals seat by Write-temp allocation, not decl
       order. Struct members ascend deterministically:
       len-0x1c/cell-0x18/style-0x14/time-0x10 as orig.
       B20R20's struct attempt failed only because by-value
       temps took the then-dead params slot; since B20R31
       params stays live in ebx to the send, so temps must
       coalesce into the dead style/time member slots, and
       volatile members give orig reload/restore at Writes. */
    int time41; /* B20R72: plain locals in orig slot decl order, frame struct + tw41 reference dropped (asm time [ebp-0x10], style [ebp-0x14], cell lea ebp-0x18, len lea ebp-0x1c, bs lea ebp-0x130, frame sub 0x124; obj 401 vs orig 394, bs displaced, funclet 0x4b1670 lost -- tw41 reference/fr41 struct are extra slot claimants above bs and struct members cannot coalesce with by-value Write temps. Plain time/style/cell/len declared in slot order seat -0x10/-0x14/-0x18/-0x1c; time/style live across bs ctor with ebx=params/esi=str/edi=slen so they must slot, dead plain slots coalesce with Write temps late-store as orig 47ba64/47ba76. Prior plain swaps R32/R33 were beside fr41+separate slen, never this full layout with strlen into len) */
    int style41; // B20R72: style slot -0x14
    int cell41; // B20R72: cell slot -0x18
    int len41; // B20R72: len slot -0x1c, strlen reuses it below
    /* B20R44: plain tw41 array, direct element access, no volatile/ref aliases (asm frame sub 0x124, time [ebp-0x10]/style [ebp-0x14]/cell lea ebp-0x18/len ebp-0x1c, Write temps lea ebp-0x14/-0x10 coalesced into style/time slots with late restore stores 47ba64/47ba76; CI frame 0x128 cell/len lea -0x1c/-0x20 = one extra slot. R43 volatile array + volatile ref aliases inert: volatile element cannot coalesce with by-value Write32 temp and refs may take a slot, temp takes extra word above fr41. Plain array elements seat deterministically style-0x14/time-0x10 and plain dead slots coalesce with Write temps as orig; values live across bs ctor so still slot-stored) */
    /* fr41 declared above style41/time41 */
    /* B20R31: no par copy; params used directly so it stays
       live in ebx until the send mov cx,[ebx+4] (orig), and
       its home slot [ebp+0xc] cannot be coalesced by the
       plain time local / Write temps. Orig: ecx=pool test,
       ebx=params, mov ax,[ebx+4] cmp ax,0x3e8 jae, entry
       [ecx+edx*4+0x24de4] test; extraction mov ecx,[ebx+8]. */
    /* B20R35: pool inlined via g->m_8 CSE, no pool local
       (CI frame 0x128 vs orig 0x124, fr41 shifted -4: cell
       lea ebp-0x1c vs orig -0x18, len lea ebp-0x20 vs -0x1c;
       the plain pool local took the [ebp-0x10] slot above
       fr41. Orig pool lives only in ecx: mov ecx,[eax+8],
       test ecx, entry [ecx+edx*4+0x24de4], never stored.
       Inline CSE shape as in 0x4802d5 B20R10F.) */
    if (g_004FC438_A41->m_8 &&
        g_004FC438_A41->m_8->EntryA41((unsigned short)params[1])) {
    Helper00403100(amx, params[2], &cell41); // B20R72: lea ebp-0x18
    Helper004031D0(cell41, &len41); // B20R72: ecx=cell reload, lea ebp-0x1c
    char *str; /* B20R37: plain str/len1, register keyword dropped (CI frame 0x128 vs orig 0x124, cell/len lea ebp-0x1c/-0x20 vs orig -0x18/-0x1c, all other bytes equal: one extra slot above fr41. Asm has no slot for str/len1 -- esi=str, edi=len+1/strlen only, [ebp-0x10] is time. Register locals get a home slot in this EH frame pushing fr41 down 4; plain locals live across calls still enregister esi/edi) */
    /* B20R45: extraction len1 eliminated via ++fr41.len,
       len1 declared at the strlen below (asm frame 0x124,
       edi=len+1 lea/push edi, len slot [ebp-0x1c] never
       stored after Helper004031D0, edi later strlen; obj
       frame 0x128 cell/len lea -0x1c/-0x20 through R44
       plain-array axis = one extra slot above fr41 from the
       extraction len1 claimant, plain R37 and register
       pre-R37 both inert. ++fr41.len keeps edi=len+1, slot
       store dead, and the strlen len1 declared late can
       coalesce into the dead cell/len slots) */
    /* B20R48: fr41.len+1 expression, no ++fr41.len (asm 47b9e2 eax=[ebp-0x1c] len, 47b9ec lea edi,[eax+1], alloca rounding from edi, 47ba05 push edi at Helper00403350, len member slot never stored after Helper004031D0; ++fr41.len R45/R46 obj 395 vs orig 394 risks a dead member-slot store since fr41 stays live. R47 dose dropped untested. Plain len+1 CSEs into edi with no store, as orig) */
    if (len41 > 0 && (str = (char *)_alloca(len41 + 1)) != 0) { // B20R72: plain len
        Helper00403350(str, cell41, 0, len41 + 1); // B20R72: edx=cell reload // B20R48: push edi len+1
    } else {
        str = 0;
    }
    // Round 12 (b18): time/style loaded/stored in the
    // fallback shadow (orig test esi, eax=time, ecx=style,
    // stores, jnz skip fallback).
    time41 = params[3]; // B20R72: eax=[ebx+0xc] time slot -0x10 // B20R44: time tw41[1] /* B20R42: time assigned first again (asm 47ba18 eax=[ebx+0xc] before 47ba1b ecx=[ebx+0x10]; R40 style-first flipped obj loads 10/0c at +0xaa/+0xad vs orig 0c/10 and did not move slots, so seating is decl-driven, handled by decl swap above) */
    style41 = params[4]; // B20R72: ecx=[ebx+0x10] style slot -0x14 // B20R44: style tw41[0] // B20R42: style assigned second
    if (!str) // B19R2: ternary inert (-1); register unsigned slen route
        str = g_004FC400_A41;
    /* B20R36: reuse len1 for strlen (asm: edi=len+1 at
       extraction, then edi=strlen(str) test edi, mov
       [ebp-0x10],edi, push edi at Write2 -- one edi value,
       no separate slen local. Obj frame 0x128 vs orig
       0x124 with fr41 shifted -4, i.e. one extra slot
       above fr41; the separate register slen is the only
       local orig has no slot/register distinction for). */
    /* B20R49: strlen reuses dead fr41.len slot, len1 local dropped (asm frame 0x124, cell lea ebp-0x18/len ebp-0x1c, edi=strlen, mov [ebp-0x10],edi, push edi Write2 -- no strlen-local slot; CI frame 0x128 cell/len -0x1c/-0x20 one extra claimant above fr41 through R44-R48) */
    /* B20R46: strlen assigned in the test condition (asm 47ba37 sub eax,edx / 47ba39 mov edi,eax / 47ba3b jz far -- branch reuses strlen sub flags, no test edi,edi; separate decl-init + if(len1) R45 lets obj emit test edi,edi +2, obj +1 net. Assignment-in-condition ties test to the intrinsic result as cnt41 bounds form R39) */
    int slen41; /* B20R76: plain slen41, strlen no longer stored into len41 (asm 47ba37 sub eax,edx / 47ba39 mov edi,eax / 47ba3b jz -- edi=strlen with NO slot store, later mov [ebp-0x10],edi and push edi; CI obj 398 vs orig 394. len41's address escaped to Helper004031D0, so len41=strlen must materialise mov [ebp-0x1c],edi before the bs ctor call can observe it, +3 and a possible extra reload. A plain slen41 whose address is never taken enregisters edi like plain str/esi in this same frame, no home slot, so bs stays ebp-0x130/frame 0x124 and funclet 0x4b1670 layout is untouched; assignment-in-condition keeps jz on the strlen sub flags as R46. Confirm: obj drops toward 394 with frame/funclet unchanged; refute: obj unchanged (len store was already dead-eliminated) or frame grows (slen41 took a home slot) */
    if ((slen41 = strlen(str)) != 0) { // B20R76: edi=strlen, no slot store // B20R46: jz on sub flags
    CBitA41 bs;
    // B18R14: revert R13 direct slot Writes (393->381)
    // to by-value temps.
    /* B20R38: direct slot Writes with volatile self-assign
       reload/restore (asm 47ba4c mov edx,[ebp-0x14] style,
       push 1/0x20, lea eax,[ebp-0x14], push eax, lea ecx,bs,
       mov [ebp-0x14],edx, call Write; then ecx/[ebp-0x10]
       time likewise -- the by-value temp coalesces into the
       style/time slot itself, no extra temp slot. Obj frame
       0x128 vs orig 0x124, cell/len lea -0x1c/-0x20 vs orig
       -0x18/-0x1c: the Write32 by-value temp cannot coalesce
       into a member of the still-live fr41 struct, so it
       takes the extra word above fr41. Self-assign gives the
       volatile reload+late restore, direct &member Write
       needs no temp slot, frame back to 0x124) */
    Write32A41(&bs, style41); // B20R72: by-value temp coalesces style slot // B20R44: plain style element /* B20R39: by-value style temp into style slot (asm load edx,[ebp-0x14], push 1/0x20, lea eax,[ebp-0x14] push, lea ecx,bs, state store, late mov [ebp-0x14],edx, call) */
    Write32A41(&bs, time41); // B20R72: by-value temp coalesces time slot // B20R44: plain time element // B20R39: by-value time temp into time slot (asm ecx=[ebp-0x10], pushes, lea edx,[ebp-0x10], late store ecx)
    Write32A41(&bs, slen41); /* B20R81: by-value slen temp coalesces dead plain time41 slot (asm 47ba85 push1/0x20, lea eax,[ebp-0x10], push eax, lea ecx,bs, mov [ebp-0x10],edi late store, call -- temp home is the dead time slot with store scheduled after pushes, exactly as style/time by-value temps above; direct time41=slen41 + &time41 Write pins the edi store before the pushes. Plain time41 (R72 layout) can coalesce unlike the old fr41 member; twin 0x47b8xx slen Write32 temp into params slot R73/R77) */
    bs.Write2(str, slen41); // B20R76: push edi // B20R72: push edi // B20R49: push edi // B20R36: push edi
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)params[1], 3); /* B20R31: orig xor ecx,mov cx,[ebx+4] at send; params live to here */
    return 1;
    }
    }
    return 0; // B19R10: return-0 tail after nested guards (orig xor eax after jmp)
}

/* B20R43: WriteBit bool helper (asm bool reads 47d68a mov
   al,byte[ebp+0x57]/test al,al, likewise +0x5f/+0x5e/+0x5d:
   bool slot passed by value to inline WriteBit, cf.
   natives_r9_w41 WriteBitW41 precedent; plain uchar cmp
   byte,0 R40 and bt41 temp R42 both obj 774 vs orig 778,
   volatile movzx obj 782) */
struct CBit41dW {
    static __forceinline void WriteBit(CBitA41 *bs, bool v)
    {
        /* B20R45: register char temp for the bit test (asm
           47d68a mov al,byte[ebp+0x57]/test al,al/lea ecx,bs/
           jz Write0, likewise +0x5f/+0x5e/+0x5d, 5 bytes each;
           plain bool R43, uchar->bool R44, plain uchar R40 and
           plain temp R42 all obj 774 vs orig 778 = cmp
           byte[slot],0 4 bytes each, volatile movzx obj 782.
           A register char claimant must materialise the byte
           in al for test al,al, +1 x4) */
        register char c41d = v;
        if (c41d)
            bs->Write1();
        else
            bs->Write0();
    }
};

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
    bool b5; /* B20R76: bool b5 like b6, no uchar->bool normalisation at WriteBit (asm 47d68a mov al,byte[ebp+0x57]/test al,al, likewise +0x5f/+0x5e/+0x5d -- plain byte load+test, 5 bytes each; CI obj 789 vs orig 778 = +11. b5/b7/b8 were unsigned char while b6 was bool, so three WriteBit(bool) calls must normalise the uchar slot to a 0/1 bool parameter home before the register-char test, while the bool b6 call coalesces its slot directly. Uniform bool locals (setnz stores unchanged, same 1-byte slots/order) let all four parameter homes coalesce their slots as orig. Confirm: obj drops ~11 toward 778; refute: obj unchanged, normalisation was already folded) */ /* B20R44: uchar b5 converted to WriteBit(bool) below */ // B20R43: bool b5 (setnz store, mov al/test al via WriteBit) /* B20R40: plain unsigned char b5-b8 (asm 47d68a mov al,byte[ebp+0x57]/test al,al, likewise +0x5f/+0x5e/+0x5d -- byte load+test al, 5 bytes each; plain bool R39 reads cmp byte[slot],0, 4 bytes each, obj 774 vs orig 778 = -4; volatile bool/uchar R37/R38 read movzx eax,byte/test eax, 6 bytes each, obj 782. Plain uchar assignment setnz byte slot unchanged, read at byte width mov al/test al) */
    int x; // B20R11: plain x (volatile blocks by-value temp coalescing into x slot +0x58; orig id/len1a/cell2 temps store late into +0x58)
    bool b8; /* B20R76: bool b8 like b6, no uchar->bool normalisation at WriteBit (asm 47d68a mov al,byte[ebp+0x57]/test al,al, likewise +0x5f/+0x5e/+0x5d -- plain byte load+test, 5 bytes each; CI obj 789 vs orig 778 = +11. b5/b7/b8 were unsigned char while b6 was bool, so three WriteBit(bool) calls must normalise the uchar slot to a 0/1 bool parameter home before the register-char test, while the bool b6 call coalesces its slot directly. Uniform bool locals (setnz stores unchanged, same 1-byte slots/order) let all four parameter homes coalesce their slots as orig. Confirm: obj drops ~11 toward 778; refute: obj unchanged, normalisation was already folded) */ /* B20R44: uchar b8 converted to WriteBit(bool) below */ // B20R43: bool b8 packing order
    bool b7; /* B20R76: bool b7 like b6, no uchar->bool normalisation at WriteBit (asm 47d68a mov al,byte[ebp+0x57]/test al,al, likewise +0x5f/+0x5e/+0x5d -- plain byte load+test, 5 bytes each; CI obj 789 vs orig 778 = +11. b5/b7/b8 were unsigned char while b6 was bool, so three WriteBit(bool) calls must normalise the uchar slot to a 0/1 bool parameter home before the register-char test, while the bool b6 call coalesces its slot directly. Uniform bool locals (setnz stores unchanged, same 1-byte slots/order) let all four parameter homes coalesce their slots as orig. Confirm: obj drops ~11 toward 778; refute: obj unchanged, normalisation was already folded) */ /* B20R44: uchar b7 converted to WriteBit(bool) below */ // B20R43: bool b7
    bool b6; // B20R43: bool b6
    unsigned char b; /* B20R88: plain b so byte stores sink after lea ecx,bs orig; volatile pins before pushes. Confirm late stores; refute unchanged */ // B19R2
    // B19R7: still -2; x is the reused len2/Write-temp slot --
    // volatile x (declared in x's slot position via alias below
    // is not possible, so x itself becomes volatile) forces
    // reload/restore at its Write temps. See decl change:
    int cell1;
    int cell2;
    char *str1;
    int len1a;
    volatile int p10; /* B20R35: volatile p10 slot (asm: par[10] stored mov [ebp+0x40],eax interleaved in Write16 pushes at 47d60d, reloaded mov edi,[ebp+0x40] at 47d707 for test/cmp edi,1; plain p10 can be late-loaded into edi after str2 death skipping store+reload, obj 774 vs orig 778. p10v copy below is the single volatile read, so no per-test reloads as in B20R5.) */
    CPlayerPoolA41 *pool;
    volatile int gap41d[3]; // B20R6: gap[3] (slots +4 vs orig cell1+0x54/str1+0x44, frame overshoot after R5 p10 change) // B19R12: wall one idea gap[4] dose escalate (R11 gap[3] frame 0x138 vs orig 0x13c, pool +0x40 vs +0x3c, all slots +4, obj -1) // B19R11: wall one idea gap[3] (R10 gap[2] frame 0x138 vs orig 0x13c, bs lea ebp-0xd4 vs -0xd8) // B19R10: wall one idea: gap after pool (R9 gap first: frame 0x138 vs orig 0x13c, pool +0x40 vs +0x3c, amx edx vs orig ebx); extra slot below pool
    char *str2; // B20R78: plain str2 edi claimant, no EH home slot
    int len2; // B20R78: plain len2 ebx claimant
    void *const amxr = amx; // B20R117: const amxr ebx claimant, plain R78 upgraded (orig 47d4fe mov ebx,[ebp+0x78] amx held across both Helper00403100 extractions, push ebx each time, ebx only reused as len2+1 after; plain single-def can reseat or reload amx slot at second extraction). Confirm ebx seat with no amx reload, frame 0x13c, size toward 778; refute unchanged or home slot
    int *par; // B20R85: par declared uninitialised, assigned after pool guard below
    // Round 7 (b18): flat guard with early return 1 (orig bs
    // dtor + mov eax,1 shared tail for guard failure too).
    // Round 8 (b18): flat separate guard ifs (orig jz/jnc/jz).
    if (!(pool = (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8)) /* B20R96: volatile g pool-init pins orig 47d4be a1 mov eax,[g] / 47d4c3 mov ecx,[eax+8] / test ecx / EH state-0 store / pool slot store / jz; plain g->m_8 can load g via 8b 0d mov ecx,[g] +1B then mov ecx,[ecx+8], proven plain +1 at sibling pool-inits R92/R95. R84 assignment-in-condition kept, single g read, ecx=pool seat unchanged; no decl/frame/EH change, bs ebp-0xd8, frame sub 0x13c. Confirm: a1 38 c4 4f 00 / 8b 48 08 guard bytes, size toward orig 778, funclet 0x4b169b intact; refute: unchanged already a1 form, or g reload added */ // B20R84: assignment-in-condition (see B20R96)
        return 1;
    par = params; // B20R85: late par assign ties orig esi=[ebp+0x7c] load at 47d4d8 after pool jz, before ax=[esi+4] cmp; decl-init before guard can seat esi ahead of bs ctor/pool test. Plain local, no decl-order/frame/EH change
    const unsigned short id41d = *(volatile unsigned short *)&par[1]; /* B20R116: EntryA41 helper dropped inline, const id41d ax claimant plus bound/entry test, mirror 0x47b4f0 R107/R112 (orig 47d4db mov ax,[esi+4], cmp ax,0x3e8, jnc, movzx edx,ax, mov eax,[ecx+edx*4+0x24de4], test eax; helper form leaves receiver-vs-arg order free). Confirm 66 8b 46 04 / 66 3d e8 03, frame 0x13c, size toward orig 778; refute unchanged or home slot */
    if (!(id41d < 1000 && *(pool->m_24de4 + id41d)))
        return 1;
    {
        int *const cell1p41d = &cell1; /* R118: const cell1p41d eax address claimant, cell1 lea extracted from extraction arg list, mirror cellp41b/c R117/R116 (prev: const amxr R117, inline &cell1; orig 47d4fb ecx=[esi+8] / 47d4fe ebx=amx / 47d501 lea eax,[ebp+0x50] / push eax/ecx/ebx -- inline address evaluates RTL first, lea can precede ecx/ebx loads). Confirm 8b4e08 8b5d78 8d4550, size toward 778; refute unchanged/home slot */ Helper00403100(amxr, *(volatile int *)&par[2], cell1p41d); /* B20R91: volatile par[2] and par[3] extraction loads (orig 47d4fb mov ecx,[esi+8] then ebx=amx, lea eax,cell1, push eax, push ecx, push ebx; second 47d555 mov eax,[esi+0xc], lea edx,cell2, push edx, push eax, push ebx -- both addr args are register loads before the pushes; plain par[N] args can fold to push dword ptr [esi+off] memory forms, 1 byte shorter each, as proven at sibling 0x47f275 B20R90. Prior axes here were pool assign-cond R84, late par R85, send-A U16 R87, plain b R88, goto str2 R89, volatile bool reads R90 -- never the extraction addr loads. amxr ebx claimant and all decls, frame, EH scope unchanged. Confirm: mov ecx,[esi+8] and mov eax,[esi+0xc] with register pushes, obj moves toward orig 778, funclet intact; refute: codegen unchanged, already register form, or volatile order breaks the lea and push interleave) */ // B20R10: amxr arg
        Helper004031D0(*(volatile int *)&cell1, (int *)&len1a); /* B20R92: volatile cell1/cell2 reloads at StrLen+GetString pairs (orig 47d50c/47d53c/47d563/47d590 reg loads before pushes; plain folds push-mem -1x4; R91 par loads only, mirror B20R87 sibling; load-form, no EH/frame. Confirm mov+push x4 size->778 funclet intact; refute unchanged/already mov+push) */
        const int len1v41d = *(volatile int *)&len1a, len1 = len1v41d + 1; /* B20R106: grouped volatile len1a snapshot + const len1 edi claimant, mirror 0x47b4f0 R100/0x47b810 R103 (orig 47d519 mov eax,[ebp+0x44] len1a / test eax / jle 47d54e / 47d523 lea edi,[eax+1] / edi pushed at Helper 47d53f -- len1v41d pure eax test value, len1 edi claimant, neither home-slotted; plain len1a slot test plus len1=len1a+1 inside _alloca can cmp dword[ebp+0x44],0 memory form and reload len1a for the lea, or reseat len1 off edi. Grouped declarators introduce test+claimant pair together; R101 goto layout and R36 volatile str1 stores untouched, no decl-order/frame/EH change. Confirm: 8b 45 44 load, test eax, jle, 8d 78 01 lea edi,[eax+1] once with push edi at Helper, size toward orig 778, funclets intact; refute: unchanged already eax/edi form, or a home slot grows frame) */
        /* B20R36: volatile str1 stores on both extraction
           paths (asm: eax=esp, test eax, mov [ebp+0x48],eax
           str1 slot BEFORE jz to fail, fail block mov
           dword [ebp+0x48],0 immediate store; plain str1
           lets obj merge the redundant store / zero via a
           register, obj 774 vs orig 778. Same shape as
           db sibling volatile str stores). */
        if (len1v41d <= 0) /* B20R101: goto-fallback str1 extraction, &&/else dropped, mirror str2 R89 in this same function (orig 47d519 mov eax,[ebp+0x44] len1a / test eax / jle 47d54e, lea edi,[eax+1], alloca, 47d533 mov eax,esp / test eax / mov [ebp+0x48],eax str1 slot store BEFORE jz 47d54e shared mov dword[ebp+0x48],0 fail block, Helper, jmp join. &&/else can cmp len1a slot in memory, split the two failure stores, or sink the volatile str1 store below the jz; R89 dosed only str2, str1 stayed && since B20R36 volatile-store dose. Volatile stores and len1=len1a+1 edi claimant kept. No decl/frame/EH change, bs ebp-0xd8. Confirm: eax len1a load/test/jle + shared fail store, size toward orig 778, funclet intact; refute: unchanged already that layout, or len1 lea reseats off edi) */
            goto fail41d1;
        *(char *volatile *)&str1 = (char *)_alloca(len1);
        if (!str1)
            goto fail41d1;
        Helper00403350(str1, *(volatile int *)&cell1, 0, len1); // B20R92: volatile cell1 reload (see above)
        goto done41d1;
    fail41d1:
        *(char *volatile *)&str1 = 0;
    done41d1:;
        Helper00403100(amxr, *(volatile int *)&par[3], &cell2); // B20R91: volatile par[3] load, eax=[esi+0xc] before lea edx,cell2 and pushes, same axis as par[2] above // B20R10: amxr arg
        Helper004031D0(*(volatile int *)&cell2, (int *)&x); // B20R92: volatile cell2 reload (see above) // B19R7: cast volatile x addr
        const int xv41d = *(volatile int *)&x, len2v41d = xv41d + 1; /* B20R107: grouped volatile x snapshot + const len2v ebx claimant, mirror str1 R106 in this function (orig 47d570 mov eax,[ebp+0x58] x / test eax / jle 47d5a2 / 47d57a lea ebx,[eax+1] / push ebx at Helper 47d593 -- xv41d pure eax test value, len2v41d ebx claimant, neither home-slotted; plain x slot test plus len2=x+1 inside _alloca can cmp dword[ebp+0x58],0 memory form and reload x for the lea, or reseat off ebx. R89 goto layout kept, len2 plain local still takes strlen below reusing ebx. No decl-order/frame/EH change, bs ebp-0xd8. Confirm: 8b 45 58 load, test eax, jle, 8d 58 01 lea ebx,[eax+1] once with push ebx at Helper, size toward orig 778, funclets intact; refute: unchanged already eax/ebx form, or a home slot grows frame) */
        if (xv41d <= 0) /* B20R89: goto-fallback str2 extraction, twin transplant of 0x47ef20 R85 form (orig 47d576 test eax/jle, lea ebx,[eax+1], alloca, 47d58a mov edi,esp / test edi,edi / je 47d5a2 xor edi,edi, no str2 slot store ever; plain str2 in the old && form lets VC7.1 prove the _alloca esp result non-null and delete the test/je/xor triple, 6 bytes, while str1 above keeps its test via the volatile slot store. Separate if-goto keeps len2=x+1 in ebx for the Helper push as R32 and forces the edi null test. No decl/frame/EH change. Confirm: test edi,edi + je + xor edi,edi appear and obj grows toward orig 778; refute: obj unchanged, test was already emitted) */
            goto fail41d2;
        str2 = (char *)_alloca(len2v41d); // B20R107: len2v41d ebx claimant (see above) // B20R89: edi=esp, test follows
        if (!str2)
            goto fail41d2;
        Helper00403350(str2, *(volatile int *)&cell2, 0, len2v41d); // B20R107: push ebx len2v41d // B20R92: volatile cell2 reload (see above) // B20R32: push ebx len2
        goto done41d2;
    fail41d2:
        str2 = 0; // B20R89: xor edi,edi
    done41d2:;
        cell1 = strlen(*(char *volatile *)&str1); /* B20R102: volatile str1 slot reloads at strlen + Write2 below (orig 47d5a4 mov eax,[ebp+0x48] str1 slot before the strlen loop and 47d63b mov eax,[ebp+0x48] again for Write2, while str2 stays in edi both times 47d5bc/47d665 push edi; R36 dosed only the volatile str1 stores, reads stayed plain so VC7.1 can keep the _alloca esp value in a register across the str2 extraction and skip both slot reloads. Volatile reads pin the two [ebp+0x48] reloads, str2 plain edi claimant untouched. No decl/frame/EH change, bs ebp-0xd8. Confirm: two mov reg,[ebp+0x48] reloads in orig slots, size toward orig 778, funclet intact; refute: unchanged already reloading, or volatile order breaks the par4/bool interleave) */
        len2 = strlen(str2);
        // Round 9 (b18): interleaved bool/int assignment order
        // (orig par6/par4 loads before b5 setnz, par9/par7
        // between setnz stores, par10 last).
        // B18R14: sequential len1a/bool assignment order
        // (orig setnz stores b5/b6/b7/b8 in slot order).
        len1a = *(volatile int *)&par[4]; /* B20R98: volatile par[4] source pins ecx=[esi+0x10] before par[5] test, late slot store; plain can fold/sink. Confirm size->778; refute unchanged */
        b5 = BoolA41(*(volatile int *)&par[5]); /* B20R90: volatile-source bool reads (orig 47d5d2 mov eax,[esi+0x14]/test eax/setnz [ebp+0x57], edx/[esi+0x18] to [ebp+0x5f], ecx/[esi+0x1c] to [ebp+0x5e], eax/[esi+0x20] to [ebp+0x5d] -- register load+test+setnz all four; plain BoolA41 R81 copy-propagates to cmp dword[esi+off],0 memory form, proven inert for this helper at sibling 0x4798d0 B20R40 in this TU, 1 byte shorter each. Volatile source reads cannot fold to memory cmp, forcing mov reg,[esi+off] + test reg. No decl/frame/EH change, bool slots/order unchanged. Confirm: four mov/test/setnz triples and obj grows up to 4 toward orig 778, funclet 0x4b1690 intact; refute: obj unchanged, R81 already emitted register form, or volatile read order breaks the par4/par9/par10 interleave worse than the cmp form) */
        b6 = BoolA41(*(volatile int *)&par[6]); // B20R90: edx=[esi+0x18]/test edx/setnz [ebp+0x5f]
        b7 = BoolA41(*(volatile int *)&par[7]); // B20R90: ecx=[esi+0x1c]/test ecx/setnz [ebp+0x5e]
        b8 = BoolA41(*(volatile int *)&par[8]); // B20R90: eax=[esi+0x20]/test eax/setnz [ebp+0x5d]
        cell2 = *(volatile int *)&par[9]; /* B20R103: volatile par[9]/par[10] sources completing R90 bool + R98 par[4] volatile set (orig 47d5e0 edx=[esi+0x24] par9 held to cell2 store 47d604 interleaved in Write16 pushes, 47d5f5 eax=[esi+0x28] par10 held to p10 store 47d60d; cell2/p10 stayed plain par[] reads, free to fold to memory operands or sink after Write16 id conversion). Load-form axis only, order/decl/frame/EH unchanged, bs ebp-0xd8. Confirm: edx par9/eax par10 register loads in orig slots, size toward orig 778, funclet intact; refute: unchanged already register loads, or stores serialise ahead of pushes) */
        p10 = *(volatile int *)&par[10]; // B20R103: volatile par[10] source (see cell2 above)
        // Round 11 (b18): direct U16 from params word
        // (orig xor ecx/mov cx,[esi+4], no id16 slot).
        const int wid41d = U16_A41(*(volatile unsigned short *)&par[1]); /* B20R105: const wid41d ecx claimant statement before Write16, conversion extracted from arg list, mirror 0x47b4f0 R102 (orig 47d5fc xor ecx,ecx/47d5fe mov cx,[esi+4] completes before push 1, cell2 store 47d604/p10 store 47d60d interleaved in pushes, temp store 47d610 late; U16 inside by-value arg R95 evaluates right-to-left so pushes/stores can precede xor/mov cx). Short-lived, no decl-order/frame/EH change. Confirm 33 c9 66 8b 4e 04 ahead of 6a 01, size toward orig 778; refute unchanged, or wid home slot) */
        int widtmp41d = wid41d; /* B20R115: explicit wid temp + direct bs.Write, Write16A41 helper dropped at id Write only, completing len1atmp41 R113/cell2tmp41 R114 here (orig xor ecx/mov cx,[esi+4]/push 1/cell2 store/push 0x10/lea edx,[ebp+0x58]/p10 store/47d610 mov [ebp+0x58],ecx late store; R105 wid41d only pinned ecx seat). Confirm lea edx,[ebp+0x58], late 89 4d 58, size toward orig 778; refute unchanged or widtmp41d own slot displaces bs */ bs.Write((char *)&widtmp41d, 16, 1); // B20R95: volatile ushort id pins orig xor ecx/mov cx,[esi+4] ahead push1; plain cast can movzx/sink (R87 was send-A id only) // B20R11: by-value id temp into x slot (orig xor ecx/mov cx, push1/16, lea edx,[ebp+0x58], late store ecx)
        /* R34: b and Write2 length from volatile byte reads of
           the cell1 slot (asm: strlen(str1) stored [ebp+0x50],
           mov al,byte[ebp+0x50] -> mov byte[ebp+0x60],al at the
           b Write, movzx edx,byte[ebp+0x50] at Write2; plain
           (unsigned char)cell1 casts let obj keep the strlen
           result in a register, obj 774 vs orig 778). */
        bs.Write((char *)&(b = *(volatile unsigned char *)&cell1), 8, 1); /* B20R111: byte assignment inside Write address arg (orig 47d61e mov al,[ebp+0x50] cell1 byte before push 1/push 8/lea ecx,[ebp+0x60] b/push ecx/lea ecx,bs/47d62f mov [ebp+0x60],al late store; separate b assignment R88 can pin store ahead of pushes or sink al load, assignment-in-address-arg sequences load first, mirror 0x47ef20 R103). Confirm 8a4550 ahead of pushes, 884560 after lea bs, size toward 778; refute unchanged or store pinned before pushes */
        bs.Write2(*(char *volatile *)&str1, *(volatile unsigned char *)&cell1); // B20R102: volatile str1 reload 47d63b (see strlen above)
        bs.Write((char *)&(b = (unsigned char)len2), 8, 1); /* B20R112: byte assignment inside Write address arg at second b Write, completing first-b R111 in this function (orig 47d64b push 1 / push 8 / lea ecx,[ebp+0x60] b / push ecx / lea ecx,bs / 47d659 mov [ebp+0x60],bl late store, bl=len2 held in ebx from strlen; separate b assignment can pin the bl store ahead of the pushes). Confirm 88 5d 60 after lea ecx,bs, size toward orig 778, funclets intact; refute unchanged or store pinned before pushes */
        bs.Write2(str2, (unsigned char)len2);
        const int len1aw41 = *(volatile int *)&len1a; /* B20R108: const len1aw41 eax claimant statement before len1a Write32, slot reload extracted from arg list, mirror 0x47b810 timew41 R102 (orig 47d671 mov eax,[ebp+0x44] len1a completes BEFORE push 1/push 0x20/lea ecx temp, late store [ebp+0x58],eax; plain len1a arg can sink load into push sequence). Confirm eax reload first, size toward 778; refute unchanged/home slot */
        int len1atmp41 = len1aw41; /* B20R113: explicit len1a temp + direct bs.Write, Write32A41 helper dropped at len1a Write only, cell2 Write control (orig 47d671 mov eax,[ebp+0x44] len1a/push 1/push 0x20/lea ecx,[ebp+0x58] x temp/push ecx/lea ecx,bs ebp-0xd8/47d682 mov [ebp+0x58],eax late store; by-value helper coalescing into x slot compiler-chosen, R108 len1aw41 only pinned eax reload seat, mirror 0x47a230 ytmp41 R110). Confirm lea ecx,[ebp+0x58], 89 45 58 after lea ecx,bs, size toward orig 778; refute unchanged, len1atmp41 own slot grows frame/displaces bs, or store pinned before pushes) */ bs.Write((char *)&len1atmp41, 32, 1); // B20R11: by-value len1a temp into x slot (orig eax=[ebp+0x44], push1/20, lea ecx,[ebp+0x58], late store eax)
        /* B20R42: bool byte materialised in a plain uchar temp before test (asm 47d68a mov al,byte[ebp+0x57]/test al,al/lea ecx,bs/jz Write0, likewise +0x5f/+0x5e/+0x5d: 5 bytes each; R40 plain uchar b5-b8 still read cmp byte[slot],0 4 bytes each, obj 774 vs orig 778 unchanged, volatile forms movzx 6 bytes obj 782. A separate temp assignment forces the byte load into al for the test, +1 x4) */
        CBit41dW::WriteBit(&bs, b5); /* B20R43: WriteBit(bool) mov al,byte[ebp+0x57]/test al,al (R42 bt41 temp inert obj 774) */
        CBit41dW::WriteBit(&bs, b6); // B20R43: mov al,byte[ebp+0x5f]/test al
        CBit41dW::WriteBit(&bs, b7); // B20R43: mov al,byte[ebp+0x5e]/test al
        CBit41dW::WriteBit(&bs, b8); // B20R43: mov al,byte[ebp+0x5d]/test al
        const int cell2w41 = *(volatile int *)&cell2; /* B20R109: const cell2w41 edx claimant before cell2 Write32, slot reload extracted from arg list, completing len1aw41 R108 pair (orig edx=[ebp+0x4c] cell2 before push 1/0x20/lea temp, late store; plain arg can sink load or CSE par[9]). Confirm 8b554c ahead of 6a01 6a20, size toward 778, funclets intact; refute unchanged/home slot */
        int cell2tmp41 = cell2w41; /* B20R114: explicit cell2 temp + direct bs.Write, Write32A41 helper dropped at cell2 Write only, completing len1atmp41 R113 here (orig 47d6ee edx=[ebp+0x4c] cell2/push 1/push 0x20/lea eax,[ebp+0x58] x temp/push eax/lea ecx,bs ebp-0xd8/47d6ff mov [ebp+0x58],edx late store; by-value helper coalescing compiler-chosen, R109 cell2w41 only pinned edx reload). Confirm lea eax,[ebp+0x58], 89 55 58 after lea ecx,bs, size toward orig 778, funclets intact; refute unchanged, cell2tmp41 own slot grows frame/displaces bs, or store pinned before pushes */ bs.Write((char *)&cell2tmp41, 32, 1);
        // Round 12 (b18): explicit send layout (orig test
        // edi, pool-entry test jz second send, send A, test
        // edi/cmp 1, send B fallthrough).
        /* B20R97: const p10v edi claimant (orig p10 value held across both sends and p10v!=1 test; plain p10v R78 can reload volatile p10 slot per test). Confirm single p10 load, edi held, size toward 778, funclet intact; refute unchanged/home slot */ const int p10v = p10; // B20R78: plain p10v edi claimant single volatile load
        if (!p10v && !(*(CPlayerPoolA41 *volatile *)&pool)->m_2de6c[(unsigned short)par[1]]) // B20R11F: volatile pool reload at send guard (orig mov edx,[ebp+0x3c] before m_2de6c index; plain pool can cache in ebx after len2 death, obj -4)
            goto sendb41d;
        const int sida41d = U16_A41(*(volatile unsigned short *)&par[1]); /* B20R110: const sida41d eax claimant statement before send-A, id conversion extracted from arg list (orig 47d720 xor eax,eax/47d722 mov ax,[esi+4] completes BEFORE push 2/lea ecx,bs/push eax/push ecx/mov ecx,[g]; volatile conversion inside arg list R100 evaluates right-to-left so push 2 can precede xor/mov ax, mirror pid41 claimant pattern in this TU; send-B left as control). Confirm 33c0 668b4604 ahead of 6a02, size toward 778, funclets intact; refute unchanged/home slot grows frame */
        (*(CNetA41 *volatile *)&g_004FC438_A41) /* B20R99: volatile g send-A/B receiver pins orig mov ecx,[g] after bs/id pushes (47d730/47d749); plain load can hoist. Confirm 8b 0d in orig slot, size toward 778, funclet intact; refute unchanged */ /* B20R87: int-id send-A via U16_A41, CNetA41u ushort form dropped (orig 47d720 xor eax,eax / 47d722 mov ax,word[esi+4] / push 2 / lea ecx,bs / push eax / push ecx / mov ecx,g -- xor+word-load id conversion, same shape as send-B B20R10F below and 0x4807f5 B20R76; ushort-parameter conversion can emit movzx eax,word[esi+4], 1 byte shorter. Call-form axis only, no decl/frame/scope/EH change. Confirm: 33 c0 66 8b 46 04 at send-A and obj grows 1 toward orig 778, funclet 0x4b1690 intact; refute: obj unchanged, conversion already word-form, or funclet lost to TU coupling) */
            ->Send00493A40(g_sz004BE940_A41, &bs,
                           sida41d, 2); /* B20R100: volatile ushort send-A/B id source (orig send-A 47d720 xor eax,eax / 47d722 mov ax,word[esi+4] / push 2 / lea ecx,bs / push eax / push ecx / 47d730 mov ecx,[g]; send-B 47d749 mov ecx,[g] / 47d74f xor edx,edx / 47d751 mov dx,word[esi+4] / push 2 -- both sends re-read the id word fresh with xor+word-load, never reusing the guard/Write16 conversion. Plain (ushort)par[1] cast reads R87/R10F can CSE with the R95 volatile Write16 id or widen to movzx reg,word[esi+4], 1 byte shorter each. Prior axes here: int-id form R87, volatile bool/par4 sources R90/R98, volatile Write16 id R95, const p10v R97, volatile g receivers R99 -- send id source reads stayed plain; mirror volatile send-id doses in this TU. No decl/frame/EH change, bs ebp-0xd8. Confirm: 33 c0 66 8b 46 04 at send-A and 33 d2 66 8b 56 04 at send-B in orig slots vs the g loads, size toward orig 778, funclet intact; refute: unchanged already xor+word-load both, or volatile order pins g load ahead of send-A id conversion) */
        if (p10v && p10v != 1) // B20R5: p10v cmp edi,1
            goto done41d;
    sendb41d:
        (*(CNetA41 *volatile *)&g_004FC438_A41)->Send00493C10(g_sz004BE940_A41, &bs, // B20R99: volatile g send-B receiver (see send-A)
                           U16_A41(*(volatile unsigned short *)&par[1]), 2); // B20R100: volatile ushort send-B id source (see send-A above) // B20R10F: send-B int id via U16 (orig xor edx/mov dx,[esi+4] reload, ecx=g first; ushort param reused eax id, obj -1)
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
    register CObjA41 *obj; // B20R6: obj claimant first, par second, id third (orig par edi/obj esi/id bx; R5 par esi/obj edi, id movzx eax temp)
    register int *par = params; // B20R6: par second claimant
    register unsigned short id = (unsigned short)par[1]; // B20R6: id third claimant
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
            int idt41; // B20R6: id dword temp, word store only (orig mov [temp],ebx full dword; by-value movzx eax)
            *(unsigned short *)&idt41 = id; // B20R6: word store into temp
            bs2.Write((char *)&idt41, 16, 1); // B20R6: id via temp
            ((CNetA41u *)g_004FC438_A41)
                ->SendAll00493960(g_sz004BE95C_A41, &bs2, 0xffff, 2);
        }
        CBitA41 bs;
        int x; // B20R5: plain x temp + restored p2..p8 slot stores below (orig hoisted slot stores before first Write, Writes/method reload slots; B20R3 dropped stores still +16)
        p2 = par[2]; p3 = par[3]; p4 = par[4]; p5 = par[5]; // B20R5: slot stores p2..p5
        p6 = par[6]; p7 = par[7]; p8 = par[8]; // B20R5: slot stores p6..p8
        int idt41; // B20R6: id dword temp word-store (orig temp store ebx)
        *(unsigned short *)&idt41 = id; // B20R6: word store
        bs.Write((char *)&idt41, 16, 1); // B20R6: id via temp
        x = *(int *)&obj->m_3a;
        bs.Write((char *)&x, 32, 1);
        x = *(int *)&obj->m_3e;
        bs.Write((char *)&x, 32, 1);
        x = *(int *)&obj->m_42;
        bs.Write((char *)&x, 32, 1);
        x = p2; bs.Write((char *)&x, 32, 1); // B20R5: p2 slot reload via x
        x = p3; bs.Write((char *)&x, 32, 1); // B20R5: p3 slot reload via x
        x = p4; bs.Write((char *)&x, 32, 1); // B20R5: p4 slot reload via x
        x = p5; bs.Write((char *)&x, 32, 1); // B20R5: p5 slot reload via x
        x = p6; bs.Write((char *)&x, 32, 1); // B20R5: p6 slot reload via x
        x = p7; bs.Write((char *)&x, 32, 1); // B20R5: p7 slot reload via x
        x = p8; bs.Write((char *)&x, 32, 1); // B20R5: p8 slot reload via x
        ((CNetA41u *)g_004FC438_A41)
            ->SendAll00493960(g_sz004BE958_A41, &bs, 0xffff, 2);
        result = obj->Method0049D910(p2, p3, p4, p5, p6, p7, p8); // B20R5: method args reload p slots (orig push slot reloads)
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
int Func0047EF25(void *amx, int *params) // B20R78: plain amx ebx claimant (live across both extractions, mangling unchanged)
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
    int model; // B20R78: plain model, word slot [ebp+0x40] is its home
    int len;
    CNetB41 *net41 = *(CNetB41 *volatile *)&g_004FC438_B41; /* B20R99: volatile g guard load pins orig 47ef40 mov edx,[g]/47ef46 ecx=[edx+8] ahead of callee-save pushes; plain load can sink after pushes. Confirm edx load first, size toward 847, funclet intact; refute unchanged */ // B20R76: plain net41, de-registered (see below) // B20R10F: register net edx claimant (orig edx=g, ecx=pool, edx=m_14 from same edx; pool local + g reload obj +15)
    /* B20R76: pool local dropped, m_8 inlined in guard below
       (asm 47ef40 edx=g, 47ef46 ecx=[edx+8], entry load from ecx,
       47ef6f edx=[edx+14] -- pool never stored to a slot nor
       reloaded; obj +15 with the plain pool local since B20R10F,
       whose decl-init can take an EH home slot + store/reload
       pair. Inline net41->m_8 keeps ecx as the only pool home,
       edx live for m_14, as in sibling inline-pool natives.
       net41/par also de-registered: register locals take EH home
       slots in this frame type (proven sibling 0x47b970 B20R72),
       orig has no home store/reload for edx/edi; plain locals
       live across the params-slot writes still enregister.
       CI confirm: size drops toward 847 and dtor reloc moves
       from +0x337 toward orig +0x327; refute: size unchanged
       (pool was already register-only) or g reload appears. */
    int *const par = params; // B20R117: const par edi claimant, plain R76 upgraded, mirror sibling 0x47f275 const par (orig 47ef4c mov edi,[ebp+0x7c] params held whole function through field loads and send-id word load 47f21c, params slot reused as object/temp; plain single-def can reseat or reload). Confirm edi seat, frame 0x13c, size toward 847; refute unchanged or home slot
    // B19R10: R9 volatile reads gave cmp word ptr + &par[1] cache
    // slot stores (frame 0x140 vs orig 0x13c, obj +15); scoped
    // plain id0 single read (orig mov ax,[edi+4] cmp ax, par edi).
    if (!net41->m_8->EntryB41((unsigned short)par[1]) || // B20R76: inline pool ecx, no pool local // B20R11F: flat early-return guard on current register net/amx code (orig jae/je/je far to xor eax tail; nested-positive scope obj +15)
        (params = (int *)net41->m_14) == 0) // B20R11F: m_14 null early return, block scope kept below
        return 0;
    {
    // Round 7 (b18): style/tdid/model assignment order (orig
    // cx=tdid, dl=style, ax=model loads, stores interleaved).
    *(unsigned short *)&tdid = ((volatile unsigned short *)par)[4]; /* B20R96: field-width volatile tdid/style/model loads (orig 47ef7d mov cx,word[edi+8] tdid, 47ef81 mov dl,byte[edi+0xc] style, 47ef84 mov ax,word[edi+0x10] model, ebx=amx, word/byte stores interleaved into the GetAddr pushes at 47ef8b-47ef9b; cast-of-dword par[2]/par[3]/par[4] form can emit full-cell dword loads with truncation only at the stores, wrong width/register pressure vs orig 847. Prior axes here: goto-fallback extractions R85, volatile color byte2 R88/R89, pid41 R90, volatile g send R91, volatile par/addr extraction loads R92/R95 -- tdid/style/model load width never dosed; mirror 0x4809f5 B20R91. Volatile field reads keep tdid<style<model order ahead of the pushes; no decl/frame/EH change, bs ebp-0xd8. Confirm: 66 8b 4f 08 / 8a 57 0c / 66 8b 47 10 field loads, size toward 847, funclet intact; refute: dword loads already absent and bytes unchanged, or stores pin ahead of lea/push interleave growing size */ // B19R6: tdid load before style
    style = ((volatile unsigned char *)par)[0xc]; // B20R96: byte-width style load, dl claimant (see above)
    *(unsigned short *)&model = ((volatile unsigned short *)par)[8]; // B20R96: word-width model load, ax claimant (see above)
    Helper00403100(amx, *(volatile int *)&par[5], &addr); /* B20R92: volatile par[5]/par[6] extraction loads (orig 47ef95 mov edx,[edi+0x14] in store interleave, 47efed mov ecx,[edi+0x18]; plain folds push-mem -1ea/hoists; prior R84-R91 other axes, mirror 47f275 R90; no EH/frame. Confirm reg loads+pushes size->847; refute unchanged) */
    Helper004031D0(*(volatile int *)&addr, (int *)&len); // B20R95: volatile addr reload pins orig mov ecx,[ebp+0x48] before lea/pushes; plain folds push-mem -1 (R92 was par loads only, mirror 0x47d490 R92)
    const int lenv41ef = *(volatile int *)&len, len1v41ef = lenv41ef + 1; /* B20R107: grouped volatile len snapshot + const len1 esi claimant, mirror 0x47b4f0 R100/0x47d490 R106 (orig 47efb1 mov eax,[ebp+0x3c] len / test eax / jle 47efe6 / 47efbb lea esi,[eax+1] / push esi at Helper 47efd7 -- lenv41ef pure eax test value, len1v41ef esi claimant, neither home-slotted; plain len slot test plus len+1 repeated at _alloca and Helper can cmp dword[ebp+0x3c],0 memory form and reload len at each site, or reseat off esi. R85 goto layout and volatile str1 store kept, second extraction left as control, no decl-order/frame/EH change, bs ebp-0xd8. Confirm: 8b 45 3c load, test eax, jle, 8d 70 01 lea esi,[eax+1] once with push esi at Helper, size toward orig 847, funclets intact; refute: unchanged already eax/esi form, or a home slot grows frame 0x13c) */
    if (lenv41ef <= 0) // B20R85: goto-fallback alloca form (orig test eax/je + slot store before je at 47efcb-47efd2 and test ebx/je + store at 47f022-47f029, fallback reload ebx,[ebp+0x58] at 47f044; && form lets VC7.1 prove _alloca esp non-null and delete both test/je pairs, mirror 0x4802d5 B20R76; volatile stores pin store-before-je, mirror 0x47f270 B20R81; no new locals/frame/EH scope change)
        goto fallback41ef1;
    *(char *volatile *)&str1 = (char *)_alloca(len1v41ef); // B20R107: len1v41ef esi claimant (see above) // B20R85: volatile str1 store before null test
    if (!str1)
        goto fallback41ef1;
    Helper00403350(str1, *(volatile int *)&addr, 0, len1v41ef); // B20R107: push esi len1v41ef // B20R95: volatile addr reload pins orig mov edx,[ebp+0x48]/push esi/push 0/push edx/push eax
    goto done41ef1;
fallback41ef1:
    str1 = g_004FC400_B41;
done41ef1:;
    Helper00403100(amx, *(volatile int *)&par[6], &addr2); // B20R92: volatile par[6] load (see above)
    Helper004031D0(*(volatile int *)&addr2, &len2); // B20R95: volatile addr2 reload pins orig mov eax,[ebp+0x4c] before lea/pushes
    const int len2v41ef = *(volatile int *)&len2, len2p41ef = len2v41ef + 1; /* B20R108: grouped volatile len2 snapshot + const len2p esi claimant, mirror first extraction R107 (orig 47f008 eax=[ebp+0x44] len2/test/jle/47f012 lea esi,[eax+1]/push esi at Helper; plain len2+1 recomputed at alloca+Helper can reseat esi/reload slot). Confirm lea esi/push esi, size toward 847; refute unchanged/home slot */
    if (len2v41ef <= 0) // B20R85: goto-fallback form, ebx=str2 kept on success path, slot reload only on fallback path as orig
        goto fallback41ef2;
    *(char *volatile *)&str2 = (char *)_alloca(len2p41ef); // B20R108: len2p41ef esi claimant // B20R85: volatile str2 store before null test
    if (!str2)
        goto fallback41ef2;
    Helper00403350(str2, *(volatile int *)&addr2, 0, len2p41ef); // B20R108: push esi len2p41ef // B20R95: volatile addr2 reload pins orig mov ecx,[ebp+0x4c]/push esi/push 0/push ecx/push ebx
    goto done41ef2;
fallback41ef2:
    str2 = g_004FC400_B41;
done41ef2:;
    const int tdidv41 = *(volatile int *)&tdid; /* B20R116: const tdidv41 ecx claimant plus parid41 ax claimant in orig order (orig 47f047 mov ecx,[ebp+0x50] tdid, cmp cx,0x7d0, mov ax,[edi+0x4], cmp ax,0x3e8, movzx edx,ax, movzx eax,cx; plain cast reads can CSE/reseat, R84 only index cast). Confirm 8b4d50 then word cmps, frame 0x13c, size toward orig 847; refute unchanged or home slot */
    const unsigned short parid41 = *(volatile unsigned short *)&par[1];
    if ((unsigned short)tdidv41 < 2000 && parid41 < 1000) // B19R10: plain pid recheck (volatile gave &par[1] cache)
        params = (int *)((void **)params)[(U16_A41(parid41) + 1001) * 2000 + (unsigned short)tdidv41]; // B20R84: ushort tdid index (orig 47f06a movzx eax,cx before add edx,eax; full tdid adds dword ecx loaded at 47f047)
    else
        params = 0;
    // Round 4: separate validation ifs (orig test/strlen/store
    // color/jz, strlen/cmp 0x20/ja per string, no compound OR).
    // Round 5: single compound validation (orig all jumps to
    // same return-0), color byteswap in orig evaluation order.
    // Round 6 (b18): separate validation ifs again (partial
    // revert; orig test/store-color/jz, strlen/cmp/ja each).
    char *const s1v41 = *(char *volatile *)&str1;
    if (!s1v41)
        return 0;
    if (!(color = strlen(s1v41)))
        return 0;
    if (strlen(s1v41) > 0x20)
        return 0;
    char *const s2v41 = *(char *volatile *)&str2; /* B20R105: volatile str2 snapshot claimant for validation, mirror s1v41 R104 in this unit (orig ebx=str2 held 47f0ba test ebx, strlen loops on ebx twice 47f0c2/47f0d9, fallback reload ebx,[ebp+0x58] only on fallback path 47f044; plain str2 slot reads can reload [ebp+0x58] at each validation test/strlen. Later slen2 Write block keeps plain str2 slot reload as orig 47f1c9. Confirm single ebx seat through validations, size toward orig 847; refute unchanged, or s2v41 home slot grows frame) */
    if (!s2v41)
        return 0;
    if (!(color = strlen(s2v41)))
        return 0;
    if (strlen(s2v41) > 0x20)
        return 0;
    color = *(volatile int *)&par[7]; /* B20R98: volatile par[7] color source pins mov eax,[edi+0x1c]/slot store after strlen validations; plain can hoist/fold. Confirm size->847; refute unchanged */
    color = *(volatile unsigned char *)((unsigned char *)&color + 2) | /* B20R89: volatile byte2 as OR accumulator seed, operand order swapped (orig 47f0f8 movzx esi,byte[ebp+0x56] first, ecx=eax and 0xff shl 0x10, eax and 0xff00ff00, or esi,ecx, or esi,eax -- esi seeded by the byte2 movzx and both masks ORed into it in that order; old order seeds the accumulator with the shifted low byte, so the movzx/or sequence schedules differently. R88 volatile read kept, only operand order changes, no decl/frame/EH change. Confirm: movzx esi then or esi,ecx / or esi,eax and obj moves toward orig 847; refute: obj unchanged, scheduler already seeded esi) */ // B20R88: volatile color+2 forces movzx slot reload // B20R5
            ((color & 0xff) << 16) | (color & 0xff00ff00);
    if (!params)
        return 0;
    { // B20R10: inner bs block, validation returns outside bs scope (R6 nested bs in guard scope dtor tail, obj +15)
    CBitB41 bs;
    const int tdidw41 = *(volatile int *)&tdid; /* B20R109: const tdidw41 edx claimant after bs ctor, before tdid Write16, slot reload extracted from arg list, completing modelw41 R106 pair (orig edx=[ebp+0x50] tdid before push 1/0x10/lea temp, late store; plain arg evaluates right-to-left). Confirm 8b5550 ahead of 6a01 6a10, size toward 847, funclets intact; refute unchanged/home slot grows frame 0x13c */
    int tdidtmp41 = tdidw41; /* B20R113: explicit tdid temp + direct bs.Write, Write16B41 helper dropped at tdid Write only (orig 47f126 mov edx,[ebp+0x50] tdid/push 1/push 0x10/lea eax,[ebp+0x7c] params temp/push eax/lea ecx,bs ebp-0xd8/EH state store/47f13e mov [ebp+0x7c],edx late store; by-value helper coalescing into params slot compiler-chosen, R109 tdidw41 only pinned edx reload seat, mirror 0x47b810 styletmp41 R111; model/color Writes controls). Confirm lea eax,[ebp+0x7c], 89 55 7c after EH store, frame 0x13c, size toward orig 847; refute unchanged, temp in another slot, or store pinned before pushes) */ bs.Write((char *)&tdidtmp41, 16, 1); /* B20R100: by-value tdid Write16 temp, direct params-slot Write dropped (orig 47f126 mov edx,[ebp+0x50] tdid dword / push 1 / push 0x10 / lea eax,[ebp+0x7c] params slot / push eax / lea ecx,bs ebp-0xd8 / EH state store 47f137 / 47f13e mov [ebp+0x7c],edx late temp store / call Write -- temp coalesces the dead params slot with the store sunk after lea bs and the EH store, exactly the by-value Write16 shape proven at sibling 0x47f275 B20R89. Direct params=(int)tdid + Write(&params) R7 pins the slot store ahead of the pushes. Model/color direct Writes below kept to isolate the axis; params byte3 Writes after still overwrite byte3 before each Write, wire bytes identical. Prior axes here: ushort tdid index R84, goto extractions R85, volatile color R88/R89/R98, pid41 R90/R97, volatile g R91/R99, extraction loads R92/R95, field-width loads R96 -- tdid Write form never dosed. No decl/frame/EH change, bs ebp-0xd8. Confirm: edx tdid load, lea eax,[ebp+0x7c], late 89 55 7c store after EH state store, size toward orig 847, funclet intact; refute: temp lands in another slot changing the lea, or store still pinned before pushes) */
    bs.Write((char *)&(((unsigned char *)&params)[3] = 1), 8, 1); /* B20R103: byte assignment inside Write address arg at all four params+3 Writes, mirror 0x47f270 R101 (orig stores land after lea ecx,bs inside push sequence: 47f154 mov byte[ebp+0x7f],1, 47f16e dl style, 47f1ae bl slen1, 47f1e9 bl slen2, with style/slen loads ahead of push 1; separate store statements pin each store before pushes. R100-R102 dosed by-value tdid/model/color temps, byte-Write store form never dosed here. No decl/frame/scope/EH change, bs ebp-0xd8. Confirm: byte stores after lea bs at all four sites, size toward orig 847, funclet intact; refute: stores still precede pushes or unchanged) */
    bs.Write((char *)&(((unsigned char *)&params)[3] = *(volatile unsigned char *)&style), 8, 1); // B20R103: late style store (see above) // B19R5: volatile style reload
    const int modelw41 = *(volatile int *)&model; /* B20R106: const modelw41 ecx claimant statement before model Write16, slot reload extracted from arg list, mirror timew41 0x47b810 R102 (orig 47f176 mov ecx,[ebp+0x40] model dword completes BEFORE push 1 / push 0x10 / lea edx,[ebp+0x7c] params slot / 47f180 mov [ebp+0x7c],ecx temp store / push edx / lea ecx,bs; plain model inside the by-value arg R102 evaluates right-to-left so push 1/0x10 can precede the ecx load or fold to a memory-form temp store. Volatile reload + const claimant forces ecx first, held to the late temp store; prior axes: by-value tdid/model/color R100-R102, byte assignment-in-arg R103, s2v41 snapshot R105 -- model reload claimant never dosed. Short-lived in bs block, no decl-order/frame/EH change, bs ebp-0xd8. Confirm: 8b 4d 40 ahead of 6a 01 6a 10 with 89 4d 7c inside pushes, size toward orig 847, funclets intact; refute: push order unchanged/already ecx-first, or modelw41 home slot grows frame) */
    int modeltmp41 = modelw41; /* B20R114: explicit model temp + direct bs.Write, Write16B41 helper dropped at model Write only, mirror tdidtmp41 R113 here (orig 47f176 ecx=[ebp+0x40] model/push 1/push 0x10/lea edx,[ebp+0x7c] params temp/47f180 mov [ebp+0x7c],ecx store before push edx/lea ecx,bs ebp-0xd8; by-value helper coalescing compiler-chosen, R106 modelw41 only pinned ecx reload; color Write control). Confirm lea edx,[ebp+0x7c], 89 4d 7c before push edx, frame 0x13c, size toward orig 847, funclets intact; refute unchanged, modeltmp41 own slot grows frame, or store pinned before pushes */ bs.Write((char *)&modeltmp41, 16, 1);
    {
        const int slen1 = strlen(str1); /* B20R111: const slen1 ebx claimant (orig push 1 interleaved 47f19e, 47f1a0 mov ebx,eax strlen, 47f1ae bl byte store, 47f1b9 movzx ecx,bl Write2; plain slen1 R81 can reseat/spill across Write, const single-def pins ebx, mirror 0x47b4f0 R96 and 0x47f275 R109, slen2 plain control). Confirm mov ebx,eax, bl store/movzx bl, size toward 847; refute unchanged or slen1 slot grows frame */ // B20R81: plain int slen1 ebx claimant (orig 47f1a0 mov ebx,eax full strlen, bl byte store, movzx ecx,bl Write2; uchar slen truncates to mov bl,al; mirror 0x47f270 int slen2 B20R78)
        bs.Write((char *)&(((unsigned char *)&params)[3] = (unsigned char)slen1), 8, 1); // B20R103: late bl slen1 store (see above) // B20R81: bl store
        bs.Write2(str1, (unsigned char)slen1); // B20R81: movzx bl
    }
    {
        const int slen2 = strlen(str2); /* B20R112: const slen2 ebx claimant, completing const slen1 R111 in this function (orig 47f1d9 push 1 interleaved, 47f1db mov ebx,eax strlen result, 47f1e9 bl byte store, 47f1f4 movzx ecx,bl Write2; plain slen2 can reseat/spill across the Write, const single-def pins ebx). Confirm mov ebx,eax, bl store and movzx bl, size toward orig 847, funclets intact; refute unchanged or slen2 home slot grows frame */ // B20R81: plain int slen2 ebx claimant (orig 47f1db mov ebx,eax)
        bs.Write((char *)&(((unsigned char *)&params)[3] = (unsigned char)slen2), 8, 1); // B20R103: late bl slen2 store (see above) // B20R81: bl store
        bs.Write2(str2, (unsigned char)slen2); // B20R81: movzx bl
    }
    int colortmp41 = color; /* B20R115: explicit color temp + direct bs.Write, Write32B41 helper dropped at color Write only, completing tdidtmp41 R113/modeltmp41 R114 here (orig push 1/push 0x20/lea eax,[ebp+0x7c] params temp/push eax/lea ecx,bs ebp-0xd8/47f212 mov [ebp+0x7c],esi late store; R101 by-value coalescing compiler-chosen). Confirm lea eax,[ebp+0x7c], 89 75 7c after lea ecx,bs, frame 0x13c, size toward orig 847; refute unchanged or colortmp41 own slot grows frame */ bs.Write((char *)&colortmp41, 32, 1); /* B20R101: by-value color Write32 temp, direct params-slot Write dropped, mirror tdid Write16 R100 in this function (orig 47f204 push 1 / push 0x20 / lea eax,[ebp+0x7c] params slot / push eax / lea ecx,bs ebp-0xd8 / 47f212 mov [ebp+0x7c],esi late temp store of the byteswapped color / call Write -- temp coalesces the dead params slot with store sunk after lea bs. Direct params=(int)color + Write(&params) pins the slot store ahead of the pushes. R100 dosed only tdid Write16 and kept model/color direct to isolate; color is the remaining late-store Write. No decl/frame/EH change, bs ebp-0xd8. Confirm: lea eax,[ebp+0x7c] with 89 75 7c after lea ecx,bs, size toward orig 847, funclet intact; refute: temp lands in another slot changing the lea, or store still pinned before pushes) */
    /* B20R97: const pid41 claimant mirror sibling const pid41 R96 (orig conversion before volatile g send receiver, held to push; plain pid41 R90 can reseat so g load hoists). Confirm conversion ahead of pushes, size toward 847, funclet intact; refute unchanged/home slot */ const int pid41 = U16_A41(*(volatile unsigned short *)&par[1]); /* B20R110: volatile ushort send-id source, pid41 claimant R90/R97 kept (orig 47f21a xor ecx,ecx/47f21c mov cx,[edi+4] fresh word load before push 2; plain cast source can CSE with guard/validation id reads or widen to movzx ecx,word load, mirror 0x47d490 R100). Confirm 33c9 668b4f04 ahead of 6a02, size toward 847, funclets intact; refute unchanged already xor/mov cx form */ /* B20R90: pid41 int claimant before send, twin transplant from sibling 0x47a32f B20R89 in this TU (orig 47f21a xor ecx,ecx / 47f21c mov cx,word[edi+4] conversion BEFORE push 2, then lea edx,bs / push ecx / mov ecx,[g] / push edx / push rpc; R87 U16_A41 inside the arg list evaluates after the type arg in right-to-left order, so push 2 can precede xor/mov cx. Separate pid41 statement forces conversion first and seats ecx, plain short-lived local inside the existing bs block, no frame/EH scope change, bs stays ebp-0xd8. Confirm: 33 c9 66 8b 4f 04 ahead of push 2 and obj moves toward orig 847, funclet 0x4b1690 intact; refute: push order unchanged, pid41 takes a home slot growing the frame, or funclet lost to TU coupling) */
    CBitB41 *const bs41ef = &bs; /* R118: const bs41ef edx address claimant between pid41 and send, bs lea extracted from arg list, mirror bs41b/bs41c R115 (prev: pid41 R97/R110, inline &bs; orig 47f220 push 2 / 47f222 lea edx,[ebp-0xd8] / push ecx / 47f229 ecx=[g] / push edx -- inline &bs RTL can reseat lea ahead of push 2/pid conversion). Confirm 6a02 8d95.. 51 8b0d 52, size toward 847; refute unchanged/home slot */
    (*(CNetB41 *volatile *)&g_004FC438_B41) /* B20R91: volatile g send receiver pins orig load order (47f21a xor ecx,ecx, 47f21c mov cx,word[edi+4], push 2, lea edx,bs, push ecx, 47f229 mov ecx,[0x4fc438], push edx, push rpc, call -- the g this-load sits between the id push and the bs push, after ecx is freed by pushing the id; plain g this-load is only needed at the call and can hoist ahead of push 2 or sink after the rpc push. R90 pid41 statement kept, only the receiver read changes; prior axes were ushort tdid index R84, goto-fallback extractions R85, volatile color byte2 R88, operand order R89, pid41 R90 -- never the send receiver; mirror sibling volatile-g send doses in this TU. No decl, frame or EH scope change, bs stays ebp-0xd8. Confirm: 8b 0d g-load between push ecx and push edx, obj moves toward orig 847, funclet intact; refute: load order unchanged, already in orig position, or funclet lost to TU coupling) */
        ->Send00493C10(g_004BE96C_B41, bs41ef, pid41, 2);
    return 1;
    } // B20R10: inner bs block close
    } // B20R6: nested guard close
    return 0;
}

// ---- 0x0047f275 (native: long compressed + short string) ----
int Func0047F275(void *amx, int *params)
{
    // Round 11 (b18): pool loaded before par (orig edx=g,
    // ecx=pool, then esi=params/ax guard).
    CNetB41 *const net41 = /* B20R116: const net41 edx claimant (orig edx=g held to eax=[edx+0x14] tdpool, never stored/reloaded; volatile g R100 load form only, plain seat can reseat). Confirm single edx load held to m_14, size toward orig 860; refute unchanged or home slot */ *(CNetB41 *volatile *)&g_004FC438_B41; /* B20R100: volatile g guard load (orig 47f290 mov edx,[g] / 47f296 mov ecx,[edx+8] ahead of push ebx/push esi at 47f299 and esi=params/ax guard; plain net41=g R76 load can sink after the callee-save pushes or reseat off edx, breaking edx-live-for-m_14 at 47f2bf. Prior volatile axes here: str1 store R81, extraction/addr loads R90/R92, b-field loads R97/R98, send receiver R91 -- guard g load never dosed; mirror sibling 0x47ef25 R99. No decl/frame/EH change, bs ebp-0xd8. Confirm: edx g-load then ecx pool ahead of pushes, size toward orig 860, funclet 0x4b169b intact; refute: unchanged already edx-first, or g reload appears at tdpool) */ // B20R76: plain net41, de-registered (see below) // B20R10F: register net edx claimant (orig edx=g, ecx=pool, eax=m_14 from edx; pool local + g reload obj +15)
    /* B20R76: pool local dropped, m_8 inlined in guard below
       (asm 47f290 edx=g, 47f296 ecx=[edx+8], entry load from ecx,
       47f2bf eax=[edx+14] -- pool never stored to a slot nor
       reloaded; obj +15 with the plain pool local since B20R10F,
       whose decl-init can take an EH home slot + store/reload
       pair. Inline net41->m_8 keeps ecx as the only pool home,
       edx live for m_14. net41/par also de-registered:
       register locals take EH home slots in this frame type
       (proven sibling 0x47b970 B20R72), orig has no home
       store/reload for edx/esi; plain locals live across the
       params-slot writes still enregister. CI confirm: size drops toward 860 and
       dtor reloc moves from +0x344 toward orig +0x334; refute:
       size unchanged or g reload appears. */
    int *const par = params; /* B20R113: const par esi claimant (orig 47f29b mov esi,[ebp+0x7c] once, esi held through guard ax,[esi+4], extractions, b/v load run 47f3ea-47f408, to send mov dx,[esi+4] 47f57f, never reloaded; plain par R76 de-register only, seat free to reseat/reload params slot, const-par mirror siblings 0x4807f5 R99/0x4802d5 R101/0x4804d0 R109, never here). Confirm single esi=params held to send, size toward orig 860, frame 0x13c; refute unchanged single-load, or par home slot grows frame) */ // B20R76: plain par, de-registered (see above)
    // B19R10: R9 volatile reads gave cmp word ptr + &par[1] cache
    // slot (frame 0x140 vs orig 0x13c, obj +15); scoped plain id0
    // (orig mov ax,[esi+4] cmp ax, par esi, pool ecx).
    if (net41->m_8->EntryB41(*(volatile unsigned short *)&par[1])) { /* B20R105: volatile ushort guard id source (orig 47f29b esi=params / 47f29e mov ax,word[esi+4] / cmp ax,0x3e8 / push edi interleaved / jae tail / movzx eax,ax entry index; plain cast-of-dword can widen to movzx eax,word[esi+4] + cmp eax,1000 dword form or schedule the load ahead of the pool ecx load. Prior axes: volatile g R100, volatile extraction/addr R90/R92, volatile b1-b5 R97/R98, volatile pid41m/pid41 R104 -- guard id source never dosed; mirror 0x47a230 R85 volatile guard id. Load-form axis only, no decl/frame/EH change, bs ebp-0xd8. Confirm: 66 8b 46 04 / 66 3d e8 03 at guard, size toward orig 860, funclet intact; refute: unchanged already word form) */ // B20R76: inline pool ecx, no pool local // B20R6: nested positive guard (orig jae/je far to tail; R5 flat je mid, &par[1] slot cache ebp+0x48, slots shifted, len edi/str ebx swapped)
    // Round 9 (b18): decl in orig slot order (b3+0x63 b4+0x62
    // b2+0x61 b5+0x60 b1+0x5f, v2+0x58 addr2+0x54 addr1+0x50
    // v1+0x4c len2+0x48 tdpool+0x44 str1+0x40 len1+0x3c).
    unsigned char b3;
    unsigned char b4;
    unsigned char b2;
    unsigned char b5;
    unsigned char b1;
    volatile int v2; /* B20R112: volatile v2 slot (orig 47f33a and 47f3ca mov [ebp+0x58],eax strlen-result stores kept though dead, overwritten by par[10] store 47f40c mov [ebp+0x58],ecx, reload 47f51c mov eax,[ebp+0x58] ahead of v2 Write32 pushes; plain v2 lets VC7.1 delete both dead strlen stores and hold the value in a register to the Write. R103 dosed volatile par[10] source only, decl type never dosed; mirror volatile frame members in siblings. No decl-order/scope/EH change. Confirm: three 89 45 58 stores plus 8b 45 58 reload, size toward orig 860, frame 0x13c, funclet intact; refute: stores already present and bytes unchanged, or v2 slot shifts/frame grows, or extra reload at strlen tests) */
    int addr2;
    int addr1;
    int v1;
    int len2;
    CTdPoolB41 *tdpool = (CTdPoolB41 *)net41->m_14; // B20R10F: tdpool via net41 (scope: net41 outer, tdpool inner guard)
    char *str1;
    int len1;
    if (!tdpool) // B20R10: tdpool plain return inside nested guard (orig je far tail; R6 goto tail dtor, obj +15)
        return 0;
    *(unsigned short *)&params = ((volatile unsigned short *)par)[4]; /* B20R99: field-width volatile tdid load pins orig 47f2cd mov cx,word[esi+8] ahead of par[3] load, store interleaved after push edx; cast-of-dword can widen. Confirm 66 8b 4e 08, size toward 860, funclet intact; refute unchanged */
    Helper00403100(*(void *volatile *)&amx, *(volatile int *)&par[3], &addr1); // B20R90: volatile par[3]+amx extraction loads (orig 47f2d1 mov eax,[esi+0xc] par[3] before lea edx,[ebp+0x50] addr1 and push edx, cx tdid store interleaved, 47f2dc mov ecx,[ebp+0x78] amx, push eax, push ecx; plain args can fold to push dword ptr [esi+0xc] and push dword ptr [ebp+0x78] memory forms, 1 byte shorter each, or load amx first. Prior doses in this unit were pool and par de-register R76, lenr plain R78, volatile str1 store R81, v1 load order R84, clen pre-inc R85, str2 alloca-test form R87, send U16 R88, by-value Write16 R89 -- never the extraction arg loads; mirror proven volatile-extraction doses in siblings 0x47b370 R85 and 0x4802d5 R50. Confirm: mov eax,[esi+0xc] and mov ecx,[ebp+0x78] with register pushes at both extractions, size moves toward orig 860, funclet 0x4b1690 intact; refute: codegen unchanged, already register form)
    Helper004031D0(*(volatile int *)&addr1, &len1); /* B20R92: volatile addr1/addr2 reloads StrLen+GetString x4 (orig 47f2e6/47f31c/47f379/47f3ac reg loads; plain push-mem -1x4; R90 GetAddr par/amx only, mirror 4802d5 R50; no EH/frame. Confirm mov+push x4 size->860 funclet intact; refute unchanged) */
    int len1r = *(volatile int *)&len1; /* B20R110: volatile len1/len2 snapshots into len1r/len2r ebx claimants (orig 47f2f3 ebx=[ebp+0x3c] / add esp,0x14 / test ebx / jle / inc ebx, repeated 47f386 ebx=[ebp+0x48]; plain copies R78 can cmp dword[slot],0 in memory, reload for the inc, or sink the load past the esp cleanup). Confirm ebx slot load before cleanup at both extractions, size toward orig 860, funclet intact; refute unchanged already ebx load-first */ // B20R78: plain len1r ebx claimant, inc in place kept
    if (len1r <= 0 || !(*(char *volatile *)&str1 = (char *)_alloca(++len1r))) // B20R81: volatile str1 slot store before null test (orig 47f30f mov edi,esp / test edi,edi / 47f313 mov [ebp+0x40],edi / je tail, str1 reload edi,[ebp+0x40] at 47f54e; plain assignment lets store sink below test/branch; mirror 0x481c60 B20R76)
        return 0;
    Helper00403350(str1, *(volatile int *)&addr1, 0, len1r); // B20R92: volatile addr1 reload (see above)
    // Round 6 (b18): separate validation ifs (partial revert
    // of R5 compound; orig store v2/jz, strlen/cmp/ja).
    if (!(v2 = strlen(str1)))
        return 0;
    if (strlen(str1) > 0x800)
        return 0;
    /* B20R97: field-width volatile b1/b2 byte loads mirror 0x47ef25 R96 (orig byte loads from par fields ahead of extraction; dword cast loads can widen/reseat). Confirm 8a byte loads, size toward 860, funclet intact; refute unchanged already byte form */ b1 = ((volatile unsigned char *)par)[0x10];
    b2 = ((volatile unsigned char *)par)[0x14]; /* B20R97: byte-width b2 load (see b1 above) */
    Helper00403100(*(void *volatile *)&amx, *(volatile int *)&par[6], &addr2); // B20R90: volatile par[6]+amx loads, second extraction (orig 47f368 mov edx,[esi+0x18] par[6], push ecx addr2, b2 store interleaved, 47f36f mov eax,[ebp+0x78] amx, push edx, push eax; same axis as first extraction above)
    Helper004031D0(*(volatile int *)&addr2, &len2); // B20R92: volatile addr2 reload (see above)
    int len2r = *(volatile int *)&len2; // B20R110: volatile len2 snapshot (see len1r above) // B20R78: plain len2r ebx claimant mirroring len1r
    if (len2r <= 0)
        return 0;
    ++len2r;
    char *str2; /* B20R87: assignment-in-condition alloca null test (orig 47f3a2 mov edi,esp / 47f3a4 test edi,edi / 47f3a6 je tail, no str2 slot store unlike str1 [ebp+0x40] at 47f313; current decl-init + separate if(!str2) is the form proven in sibling 0x4802d5 B20R76->B20R85 to let VC7.1 prove _alloca esp non-null and delete the 4-byte test/je pair, while assignment-in-condition kept it. Same scope/decl position, no new local/frame/EH change, str2 stays edi claimant. CI confirm: test edi,edi/je materialises after the second _alloca and first-diff moves past it; refute: codegen unchanged, test/je was already present) */
    if (!(str2 = (char *)_alloca(len2r)))
        return 0;
    Helper00403350(str2, *(volatile int *)&addr2, 0, len2r); // B20R92: volatile addr2 reload (see above)
    if (!(v2 = strlen(str2)))
        return 0;
    if (strlen(str2) > 0x20)
        return 0;
    // B18R13: b3/b4 byte loads before v1 (orig cl/dl
    // loads ahead of the v1 slot store).
    v1 = *(volatile int *)&par[9]; /* B20R103: volatile par[9]/par[10] v1/v2 sources (orig 47f3ea eax=[esi+0x24] v1 load first, store 47f3f6 after ebx params load; 47f402 ecx=[esi+0x28] v2, store 47f40c after push ebx -- v1/v2 stayed plain par[] reads R84/Round10 while b1-b5 got volatile byte loads R97/R98, so plain loads can fold/sink across b stores and pid conversion). Load-form axis only, order/decl/frame/EH unchanged. Confirm: eax v1/ecx v2 register loads in orig slots, size toward orig 860, funclet intact; refute: unchanged already register loads, or stores serialise) */ // B20R84: v1 load first
    const int pid41m = U16_A41(*(volatile unsigned short *)&par[1]); /* B20R96: const pid41m eax claimant held across b3/b4/v2/b5 stores and push ebx to Method0046FE30 (orig 47f3f9 xor eax, 47f3fb mov ax,word[esi+4], b3 store, ecx=v2 load, b4 store, dl=b5, push ebx, v2 store, ecx=tdpool, push eax; plain R95 seat is free to reseat/spill so the conversion can sink below the byte stores. Const single-def claimant pins the eax seat, mirror const pid41 0x47a230 R90 / 0x4807f5 R92; no decl-order/frame/EH change, bs ebp-0xd8. Confirm: 33 c0 66 8b 46 04 ahead of b3 store with push eax after ecx=tdpool, size toward orig 860, funclet intact; refute: unchanged or pid41m home slot grows frame */ // B20R95: Method pid claimant (see B20R96)
    /* B20R98: field-width volatile b3/b4/b5 byte loads completing R97 b1/b2 (orig mov cl,[esi+0x1c]/mov dl,[esi+0x20]/mov dl,[esi+0x2c]; cast-of-dword can dword-load). Confirm byte loads size->860; refute unchanged/serialised */ b3 = ((volatile unsigned char *)par)[0x1c];
    b4 = ((volatile unsigned char *)par)[0x20];
    const int tdid41 = *(volatile int *)&params; /* B20R106: const volatile tdid41 ebx claimant born after b4 load, used at Method0046FE30 and Write16 below (orig 47f3f3 mov ebx,[ebp+0x7c] params-slot dword after v1/b3/b4 loads and before v1 store, 47f40b push ebx to Method, ebx held across the call to 47f443 mov [ebp+0x7c],ebx Write16 temp store; two independent *(int *)&params reads let VC7.1 reload the slot after Method or reseat off ebx. Volatile load pins the birth between the b4 and v2 volatile loads, const single-def claimant forces the callee-saved seat; R89 by-value Write16 and R96 const pid41m dosed, tdid claimant birth never dosed. No decl-order/frame/EH change, bs ebp-0xd8. Confirm: single ebx params-slot load before v2 load, push ebx at Method, 89 5d 7c at Write16 with no slot reload, size toward orig 860, funclet intact; refute: unchanged already single ebx load held across, or tdid41 home slot grows frame) */
    v2 = *(volatile int *)&par[10]; // B20R103: volatile v2 source (see v1 above) // Round 10: v2 before b5
    b5 = ((volatile unsigned char *)par)[0x2c];
    if (!tdpool->Method0046FE30(pid41m, tdid41)) // B20R106: tdid41 claimant arg (see birth above) // B19R10: plain U16 pid arg
        return 0;
    { // B20R10: inner bs block, validation returns outside bs scope
    CBitB41 bs;
    int tdidtmp41 = tdid41; /* B20R114: explicit tdid temp + direct bs.Write, Write16B41 helper dropped at tdid Write only, mirror 0x47ef20 tdidtmp41 R113 (orig push 1/push 0x10/lea ecx,[ebp+0x7c] params temp/push ecx/lea ecx,bs ebp-0xd8/EH state store/47f443 mov [ebp+0x7c],ebx late store, ebx=tdid41 held from Method call; by-value helper coalescing compiler-chosen, R106 tdid41 only pinned ebx seat; v1/v2 Writes controls). Confirm lea ecx,[ebp+0x7c], 89 5d 7c after EH store, frame 0x13c, size toward orig 860, funclets intact; refute unchanged, tdidtmp41 own slot grows frame, or store pinned before pushes/elided */ bs.Write((char *)&tdidtmp41, 16, 1);
    /* B20R101: byte assignment inside Write address arg at all
       seven params+3 Writes (orig every byte store lands after
       lea ecx,bs inside the push sequence: 47f459 mov [ebp+0x7f],2,
       47f473 al b1, 47f48c dl b2, 47f4b9 bl slen2, 47f4e2 al b3,
       47f4fb dl b4, 47f546 dl b5, with the b-slot load ahead of
       push 1; separate store statements pin each store before
       the pushes. Assignment-in-address-arg evaluates after the
       right-to-left 1/8 pushes, sinking the store to the orig
       slot, mirror proven 0x4802d5 B20R88 / 0x4807f5 B20R91
       assignment-in-arg Writes; this unit's prior axes never
       dosed the byte-Write store form. No decl/frame/scope/EH
       change, bs ebp-0xd8, params slot ebp+0x7c. Confirm: byte
       stores after lea bs at all seven sites, size toward orig
       860, funclet intact; refute: stores still precede pushes,
       b loads sink after lea bs, or unchanged) */
    bs.Write((char *)&(((unsigned char *)&params)[3] = 2), 8, 1); // B20R101: late 2 store
    bs.Write((char *)&(((unsigned char *)&params)[3] = b1), 8, 1); // B20R101: late b1 store
    bs.Write((char *)&(((unsigned char *)&params)[3] = b2), 8, 1); // B20R101: late b2 store
    {
        const int slen2 = strlen(str2); /* B20R109: const slen2 ebx claimant (orig mov ebx,eax after push 1/8+lea, mov [ebp+0x7f],bl, movzx edx,bl for Write2; plain R78 seat free to reseat/spill, const single-def pins it). Confirm ebx seat, size toward orig 860, funclet intact; refute unchanged/home slot */ // B20R78: plain int slen2 ebx claimant
        bs.Write((char *)&(((unsigned char *)&params)[3] = (unsigned char)slen2), 8, 1); // B20R101: late bl store // B20R5
        const int slen2w41 = (unsigned char)slen2; /* B20R115: const slen2w41 edx byte claimant before Write2 (orig movzx edx,bl ahead of push edx/push edi str2/lea ecx,bs; inline cast in arg list evaluates right-to-left so movzx can sink/reseat vs str push; mirror 0x4807f5 R114, const slen2 ebx R109 kept). Confirm movzx edx,bl before pushes, size toward orig 860, funclet intact; refute unchanged or slen2w41 home slot grows frame */
        bs.Write2(str2, slen2w41);
    }
    bs.Write((char *)&(((unsigned char *)&params)[3] = b3), 8, 1); // B20R101: late b3 store
    bs.Write((char *)&(((unsigned char *)&params)[3] = b4), 8, 1); // B20R101: late b4 store
    const int v1w41 = *(volatile int *)&v1; /* B20R117: const v1w41 ecx claimant extracted from Write arg (orig 47f503 ecx=[ebp+0x4c] v1 before push 1/0x20/lea edx params temp, early store [ebp+0x7c],ecx before push edx, unlike v2 late store; plain v1 arg R102 can CSE the par[9] value or sink/reseat the slot reload). Confirm ecx load first, size toward orig 860; refute unchanged or home slot */ Write32B41(&bs, v1w41); /* B20R102: by-value v1/v2 Write32 temps, direct params-slot Writes dropped, mirror tdid Write16 R89 in this function + model/color completion in sibling 0x47ef20 R100-R102 (orig v1 47f503 mov ecx,[ebp+0x4c] / push 1 / push 0x20 / lea edx,[ebp+0x7c] params slot / 47f50d mov [ebp+0x7c],ecx temp store / push edx / lea ecx,bs; v2 47f51c mov eax,[ebp+0x58] / pushes / lea ecx,[ebp+0x7c] / push ecx / lea ecx,bs / 47f52d mov [ebp+0x7c],eax late store -- both temps coalesce the dead params slot with stores inside/after the push sequence. Direct params=(int)v1/v2 + Write(&params) pins each slot store ahead of its pushes. b5 byte3 Write after still overwrites byte3 before its Write, wire bytes identical. Prior axes here: by-value tdid R89, byte assignment-in-arg Writes R101 -- v1/v2 Write form never dosed. No decl/frame/EH change, bs ebp-0xd8. Confirm: lea reg,[ebp+0x7c] with 89 4d 7c / 89 45 7c in orig slots, size toward orig 860, funclet intact; refute: temps land in another slot changing the lea, or stores still pinned before pushes) */
    const int v2w41 = *(volatile int *)&v2; /* R118: const v2w41 eax claimant extracted from Write arg, mirror v1w41 R117 (orig 47f51c eax=[ebp+0x58] v2 before push 1/0x20/lea ecx params temp, late store [ebp+0x7c],eax after lea bs; prev: R102 by-value v2 arg can sink/reseat reload). Confirm eax first, late store, size toward orig 860; refute unchanged or home slot */ Write32B41(&bs, v2w41);
    bs.Write((char *)&(((unsigned char *)&params)[3] = b5), 8, 1); // B20R101: late b5 store
    { char *const str1w41 = *(char *volatile *)&str1; /* B20R108: const volatile str1 reload claimant edi before final strlen/Helper, plain str1 kept elsewhere (orig 47f54e mov edi,[ebp+0x40] str1 slot reload, strlen loop on edi, push edi last; plain str1 local can CSE the alloca value instead of the slot reload). Confirm edi slot reload before strlen, size toward 860; refute unchanged/home slot */ int clen41 = strlen(str1w41); // B20R85: pre-inc clen in arg position (orig 47f55d sub eax,ecx / push 0 / lea ecx,bs / push ecx / 47f568 inc eax / push eax / push edi -- inc lands after bs push in right-to-left arg eval; strlen+1 expression emits lea eax,[eax+1] before the pushes. Plain clen address never taken, enregisters eax, no frame/EH change)
      Helper00462DD0(str1w41, ++clen41, &bs, 0)->Method00463220(); } // B20R108: str1w41 edi claimant arg (see above)
    CNetB41 *const net41s = *(CNetB41 *volatile *)&g_004FC438_B41; /* B20R111: const volatile g send-receiver claimant BEFORE pid41 conversion (orig 47f577 mov ecx,[g] first, then 47f57d xor edx / mov dx,word[esi+4] / pushes; pid41 volatile statement R96 ahead of volatile receiver read pins conversion before g load, opposite orig. Mirror sibling 0x4802d0 R110; volatile receiver R91, const pid41 R96 prior. Confirm 8b0d g-load ahead of 33d2 668b5604, size toward 860; refute order unchanged or net41s slot grows frame) */
    const int pid41 = U16_A41(*(volatile unsigned short *)&par[1]); /* B20R96: const pid41 edx claimant, conversion held across volatile g ecx load to push edx (orig 47f577 mov ecx,[g], 47f57d xor edx, 47f57f mov dx,word[esi+4], push 2, lea eax,bs, push edx; plain R91 seat can reseat so mov ecx,[g] hoists/sinks across the conversion. Const pins edx seat as in (a) above; no frame/EH change. Confirm: 8b 0d g-load then 33 d2 66 8b 56 04 ahead of push 2, size toward 860; refute: unchanged or home slot grows frame */ // B20R91: send id via pid41 int claimant plus volatile g receiver, one send-sequence axis (orig 47f577 mov ecx,[g] first, 47f57d xor edx,edx, 47f57f mov dx,word[esi+4], push 2, lea eax,bs, push edx, push eax, push rpc, call; R88 only changed the id to int U16_A41 inside the arg list, where right-to-left arg evaluation lets push 2 precede xor/mov dx and the plain g this-load sink into the push sequence since ecx is only needed at the call. pid41 statement forces the conversion ahead of every push and seats edx, volatile g read pins the ecx load ahead of the pushes, mirror sibling 0x4802d5 B20R89 in this TU. Plain short-lived local inside the existing bs block, no decl-order/frame/scope/EH change, bs stays ebp-0xd8. Confirm: g-load then 33 d2 66 8b 56 04 ahead of push 2, size moves toward orig 860, funclet 0x4b169b intact; refute: order unchanged, already orig sequence, or pid41 home slot grows frame)
    net41s->Send00493C10(g_004BE96C_B41, &bs, // B20R111: net41s receiver claimant (see above)
                       pid41, 2); // B20R91: pid41 send arg, volatile g receiver (see above)
    return 1;
    } // B20R10: inner bs block close
    } // B20R6: nested guard close
    return 0; // B20R10: return-0 tail
}

// ---- 0x004802d5 (native: string + 3 dwords, state check) ----
int Func004802D5(void *amx, int *params)
{
    CPlayerPoolB41 *const pool41 = (*(CNetB41 *volatile *)&g_004FC438_B41)->m_8; /* B20R111: const pool41 ecx claimant via init statement, assignment-in-guard dropped (orig 4802f0 mov eax,[g] / 4802f5 mov ecx,[eax+8] / test ecx, ecx pool held across entry/player loads, never stored; plain pool41 R91 assigned in guard can reseat/take home slot, volatile g R92 load form only. Const pins ecx, mirror const net41 0x4807f0 R100; g deref already unconditional first guard operand. Confirm single ecx pool load held to player load, size toward 506; refute unchanged or pool41 slot grows frame) */ /* B20R92: volatile g at pool41 init pins orig 4802f0 a1 mov eax,[g]/4802f5 mov ecx,[eax+8]/test; plain 8b0d +1 proven siblings; R91 seat only, volatile-g was send R89 not guard; no EH/frame. Confirm a1 form size->506; refute unchanged/home slot) */ // B20R91: pool41 ecx claimant for the whole guard (orig 4802f0 mov eax,[g], 4802f5 mov ecx,[eax+8], test ecx,ecx, je tail, then entry edi from [ecx+edx*4+0x24de4] at 480317 and player eax from [ecx+eax*4+0x25d84] at 480333 -- pool loaded once, kept in ecx across both inline bound checks, never stored to a slot nor reloaded from g. The repeated g->m_8 form leaves that to CSE across the str/player assignments; one plain local live only across the inline guard, no calls, names the ecx seat directly and should take no EH home slot. Prior axes here were guard id-read form R36/R50, frame-struct volatile members, lenr/alloca-test form R76-R85, direct v stores R84, assignment-in-arg Writes R88, send pid41 R89, id Write16 slot R90 -- pool seat never dosed. No frame/scope/EH change, bs stays ebp-0xc8. Confirm: single mov ecx,[eax+8] with test ecx and both entries indexed off ecx, no g reload, size moves toward orig 506, funclets intact; refute: codegen unchanged because CSE already seated pool in ecx, or pool41 gains a home slot and frame grows past sub 0x12c) /* B20R113: pool41 decl moved ahead of par (orig 4802f0 a1 eax,[g]/4802f5 ecx,[eax+8]/test ecx before pushes and je, esi=params only at 480303; par-first decl lets plain esi copy emit ahead of volatile pool chain; pool seat R91/volatile g R92/const pool41 R111 prior, decl order vs par never; init already unconditional, no semantics/frame/EH change). Confirm a1/ecx/test ahead of esi=params, size toward orig 506, frame 0x12c; refute order already pool-first unchanged, or pool41 home slot grows frame) */
    int *const par = params; /* B20R101: const par esi claimant (orig 480303 mov esi,[ebp+0x7c] once after pool test, esi held through both guard id reads, extraction par[2] 480358, v loads par[5]/[4]/[3] 4803ab-4803b1, to send mov dx,[esi+4] 48047d; plain par R78 seat is free to reseat or reload [ebp+0x7c] at a later use. Const single-def claimant pins the esi seat, mirror sibling 0x4807f5 B20R99 const par; exact const-par form never dosed in this unit (R91/R92 pool41, R97/R98 const pid41/slen). No decl-order/frame/EH change, bs ebp-0xc8. Confirm: single esi=params load held to send, size toward orig 506, funclets intact; refute: unchanged already single-load, or par home slot grows frame 0x12c) */ // B20R78: plain par esi claimant, no EH home slot
    // Round 7 (b18): single compound guard incl. inline
    // GetPlayer recheck and state (orig all jz/jnc to one tail,
    // pool kept in ecx, entry in edi).
    // Round 8 (b18): flat separate guard ifs (orig jz/jnc chain).
    // B19R10: nested positive guard (orig je/jae far to xor eax
    // tail after return 1; R9 flat returns, entry eax + extra ax
    // reload, orig entry edi, cmp ax recheck from ax kept).
    CPlayerB41 *player; // B20R6: plain player (volatile slot store/reload + jb/jmp materialize vs orig jae far, eax=player al=state)
    unsigned char state; // B20R78: plain state al claimant
    /* B20R36: plain ushort id local + entry stored into
       register str (asm: mov ax,[esi+4] cmp ax,0x3e8 jae,
       movzx edx,ax, mov edi,[ecx+edx*4+0x24de4] entry in
       edi, test edi, cmp ax,0x3e8 jae AGAIN from ax kept,
       movzx eax,ax, player [ecx+eax*4+0x25d84]; later edi
       is str. Obj entry in eax clobbers ax, forcing the
       R35 volatile reload mov ax,[esi+4] at +0x57 vs orig
       cmp ax. One id value in ax across both inline bound
       checks and entry live in str's edi claimant mirror
       orig; str overwritten by extraction/fallback). */
    char *str; // B20R78: plain str edi claimant
    /* B20R50: no id41 local, direct word reads of par[1] at both
       inline calls (asm 480306 mov ax,[esi+4] / cmp ax,0x3e8 / jae,
       movzx edx,ax, edi=entry, test edi, 480326 cmp ax,0x3e8 / jae
       AGAIN, movzx eax,ax, eax=player -- redundant recheck kept
       because id is re-read from params memory; a plain id41 local
       lets VC7.1 prove id41<1000 from the first inline check and
       delete the second cmp/jae + movzx, obj 489 vs orig 506.
       Entry still stored into register str so ax survives in edi's
       shadow, as R36 intended) */
    if (pool41 && (str = (char *)pool41->EntryB41(*(volatile unsigned short *)&par[1])) && /* B20R105: volatile ushort first guard id only, GetPlayer plain kept (orig 480303 esi=params / 480306 mov ax,word[esi+4] / cmp ax,0x3e8 / jae / movzx edx,ax / edi=entry / test edi / 480326 cmp ax,0x3e8 AGAIN from ax kept / movzx eax,ax player -- one word load in ax serving both inline bound checks; plain cast-of-dword can widen first check to movzx+cmp dword or reload for the recheck. Volatile first read pins mov ax form, plain second read lets VC7.1 CSE ax for the recheck, mirror 0x47b370 R99 first-guard-volatile/second-plain. Prior axes: const par R101, volatile g R92, assignment-in-arg Write16 R104 -- guard id source never dosed. No decl/frame/EH change, bs ebp-0xc8. Confirm: 66 8b 46 04 / 66 3d e8 03 twice with no second id load, size toward orig 506, funclets intact; refute: unchanged already ax form, or second load appears) */
        (player = pool41->GetPlayerB41((unsigned short)par[1])) &&
        (state = *(volatile unsigned char *)&player->m_2f95) && state != 9) { // B20R2: volatile state read (orig al reload/cmp scheduling) // B19R10: nested guard, state in al
    // Round 4: decl in orig slot order (c +0x60, v1 +0x5c, v2
    // +0x58, len +0x54, v3 +0x50, addr +0x4c), len++ in place.
    // B19R10: frame struct pins orig slots addr+0x4c v3+0x50
    // len+0x54 v2+0x58 v1+0x5c c+0x60 (R9 plain decl landed
    // addr+0x50, c merged into params+3 byte ebp+0x7f, obj +13).
    struct Frame41v {
        int addr;
        volatile int v3; // B20R5: volatile v3 member (obj -17; orig v3 Write reload ecx,[+0x50]+restore like v1/v2, plain v3 direct lea only)
        unsigned int len; /* B20R20: unsigned len (signed len!=0 still cmp/jge 7d at +0x34 vs orig test/jne 75; unsigned test emits jne and may reseat ++len inc esi at +0x38) */
        volatile int v2; // B19R11: volatile v2/v1 for direct slot Writes (orig temp = own slot +0x58/+0x5c; R10 by-value temp params slot)
        volatile int v1; // B19R11: volatile v1
        volatile unsigned char c; /* R34: volatile c member (asm: mov byte[ebp+0x60],bl interleaved after lea ecx,bs at the c Write; plain c store schedules before the pushes) */
        char _pad41v[3];
    } fr41;
    volatile unsigned char &c = fr41.c; // R34: volatile ref
    volatile int &v1 = fr41.v1; // B19R11: volatile ref
    volatile int &v2 = fr41.v2; // B19R11: volatile ref
    unsigned int &len = fr41.len; /* B20R20: unsigned len ref */
    volatile int &v3 = fr41.v3; // B20R5: volatile ref
    int &addr = fr41.addr;
    /* B20R81: no inner str shadow -- reuse outer str (asm edi=entry at 480317, then edi=alloca/fallback str at 48038e/4803a6, one edi value overwritten, no str home slot in frame sub 0x12c; two plain str locals are two EH-frame slot claimants for one register) */
    const int cell41v = *(volatile int *)&par[2]; /* B20R106: const cell41v edx claimant statement before extraction, amx volatile arg kept (orig 480358 mov edx,[esi+0x8] par[2] load first, 48035b mov eax,[ebp+0x78] amx, 48035e lea ecx,[ebp+0x4c] addr, push ecx/edx/eax; both volatile loads inside the arg list R50 evaluate right-to-left, so the amx load can precede the par[2] load or either can fold to push-memory form. Statement birth pins par[2] ahead of the amx volatile load and names the edx seat; prior axes here: volatile extraction/addr R50, const par R101, volatile guard id R105 -- extraction claimant never dosed. Short-lived, no decl-order/frame/EH change, bs ebp-0xc8. Confirm: edx par[2] load ahead of eax amx load with lea ecx,addr and register pushes, size toward orig 506, funclets intact; refute: order unchanged already par-first, or cell41v home slot grows frame 0x12c) */
    Helper00403100(*(void *volatile *)&amx, cell41v, &addr); /* B20R50: volatile-source arg loads (asm 480358 mov edx,[esi+8] par[2] first, 48035b mov eax,[ebp+0x78] amx, lea ecx,addr, push ecx/edx/eax -- register loads, not push dword[esi+8]/push dword[ebp+0x78] memory forms) */
    Helper004031D0(*(volatile int *)&fr41.addr, (int *)&len); /* B20R109: direct frame-member volatile addr reloads at StrLen and GetString below, ref-alias reads dropped, mirror 0x4807f5 R106 (orig edx=[ebp+0x4c], eax=[ebp+0x4c] direct slot reloads; ref-alias home can serialise/reseat). Confirm slot reloads, size toward orig 506, funclets intact; refute unchanged */ /* B20R20: unsigned len slot */
    // Round 5: && ++len extraction, uchar slen (bl cmp 0x90).
    /* B20R18: nonzero len test instead of signed len > 0
       (same size, CI +0x34 orig 75 jne vs obj 7d jge,
       +0x38 inc esi vs inc edi; prior axes were guard
       shape/entry-player seating/volatile state/by-value
       id temp/Write2 length source, never the extraction
       test itself).  len is the Helper004031D0 string
       length (nonnegative), so len != 0 is the same
       domain test, but it emits test/jne to the alloca
       body as in orig instead of cmp/jge, and the flag
       form may reseat the ++len register to esi. */
    int lenr = *(volatile int *)&len; /* B20R99: volatile len snapshot pins orig 480376 mov ebx,[ebp+0x54]/test ebx/jle/inc ebx; plain copy can cmp-mem or reseat. Confirm ebx load+test+inc, size toward 506, funclets intact; refute unchanged */ // B20R78: plain lenr ebx claimant, ++lenr in place kept
    /* B20R76: goto fallback form for the alloca null test
       (asm 48037c test ebx/jle 4803a6 fallback, inc ebx,
       alloca, 48038e mov edi,esp, 480390 test edi,edi /
       je 4803a6 fallback, Helper, jmp 4803ab, fallback
       mov edi,g_004FC400 -- the test/je pair is exactly
       4 bytes and obj is 502 vs orig 506. The R32 && form
       lets VC7.1 prove _alloca (esp) non-null and delete
       test/je, keeping only the len jle. Separate goto
       edges to one shared fallback label mirror orig
       layout and should materialise test edi/je; if CI
       stays 502 the null test was not the missing 4 and
       this axis is refuted, if 506/first-diff moves past
       +0xc0 it is confirmed) */
    if (lenr <= 0 || !(str = (char *)_alloca(++lenr))) /* B20R85: combined || alloca-null condition (asm 48037c test ebx/jle fallback, inc ebx, alloca, 48038e mov edi,esp, 480390 test edi,edi/je fallback -- assignment-in-condition form as in sibling 0x4807f0 extraction, where test/je is kept; separate assignment+if(!str) goto R76 obj 502 vs orig 506, exactly the 4-byte test/je pair short. No decl/frame/EH change) */
        goto fallback41v;
    Helper00403350(str, *(volatile int *)&fr41.addr, 0, lenr); // B20R109: direct member addr reload (see StrLen above) // B20R32: push ebx lenr
    goto done41v;
fallback41v:
    str = g_004FC400_B41;
done41v:;
    const int v3s41 = *(volatile int *)&par[5]; /* B20R108: grouped const v3s/v2s/v1s source claimants, all three loads before any slot store (orig 4803ab eax=[esi+0x14] / 4803ae edx=[esi+0x10] / 4803b1 ecx=[esi+0xc] loads first, then v3 store, eax=edi, v2/v1 stores interleaved into strlen setup; sequential volatile load+store statements R100 can interleave each store with its load). Confirm three loads grouped eax/edx/ecx, size toward 506; refute unchanged/home slots */ const int v2s41 = *(volatile int *)&par[4]; const int v1s41 = *(volatile int *)&par[3]; fr41.v3 = v3s41; /* B20R100: volatile v3/v2/v1 source loads, direct member stores R84 kept (orig 4803ab mov eax,[esi+0x14] / 4803ae mov edx,[esi+0x10] / 4803b1 mov ecx,[esi+0xc] all three loads first in that order, then v3 store, eax=edi strlen prologue interleaved, v2/v1 stores; plain par[] loads can reorder among themselves or fold toward each store, reseating eax/edx/ecx. Volatile loads pin par[5]<par[4]<par[3] order while plain member stores stay free to interleave as orig. Prior axes: direct stores R84, assignment-in-arg Writes R88, volatile extraction/addr R50, volatile len snapshot R99 -- v source loads never dosed. No decl/frame/EH change, bs ebp-0xc8. Confirm: eax/edx/ecx load run ahead of v3 store, size toward orig 506, funclets intact; refute: unchanged already load-run, or volatile order serialises stores ahead of strlen prologue growing size) */ /* B20R84: direct frame-member v stores, refs kept for Writes (asm 4803ab eax=[esi+0x14]/edx=[esi+0x10]/ecx=[esi+0xc] all loaded first, stores v3, mov eax,edi strlen prologue, v2, v1, lea edx,[eax+1]; volatile ref-alias stores can serialise load/store pairs and keep strlen prologue after all three) */
    char *const str41s = str; /* B20R112: const str41s eax claimant born between v3 and v2 slot stores (orig 4803b4 mov [ebp+0x50],eax v3 store, 4803b7 mov eax,edi strlen setup copy, then 4803b9/4803bc v2/v1 stores interleaved before the strlen loop; grouped-load dose R108 named the three par loads but no str copy, so plain strlen(str) below lets the eax=edi setup sink after all three stores or reseat off eax). Confirm: 8b c7 between v3 and v2 stores, size toward orig 506, frame 0x12c, funclets intact; refute: copy coalesced away and bytes unchanged, or str41s home slot grows frame */
    fr41.v2 = v2s41; // B20R108: grouped v2s claimant store (see above) // B20R100: volatile v2 source load (see above) // B20R84: direct v2 member store
    fr41.v1 = v1s41; // B20R108: grouped v1s claimant store (see above) // B20R100: volatile v1 source load (see above) // B20R84: direct v1 member store
    // Round 6 (b18): int slen (orig ebx, cmp bl,0x90).
    /* B20R98: const slen ebx claimant (orig mov ebx,eax strlen, cmp bl, held across bs ctor/Writes; plain can reseat/spill). Confirm size->506; refute unchanged/slot */ const int slen = strlen(str41s); // B20R112: str41s strlen source (see above) // B20R78: plain slen ebx claimant
    if ((unsigned char)slen <= 0x90) { /* R33: nested-positive slen guard (asm: cmp bl,0x90 ja far to shared xor tail, bs body fallthrough, return-1 jmp over xor tail; flat early return R30 + lenr R32 left obj 503 vs orig 506, missing ja-far/jmp/xor-tail bytes) */
    CBitB41 bs;
    // B18R14: revert R13 temp-id-slot/direct Writes
    // (503->483) to by-value temps.
    bs.Write((char *)&(len = U16_A41(*(volatile unsigned short *)&par[1])), 16, 1); // B20R95: volatile ushort id read pins xor ecx/mov cx ahead of pushes // B20R90: direct len-slot Write16 (orig 4803e1 xor ecx,ecx, 4803e3 mov cx,word [esi+4], push 1, push 0x10, lea edx,[ebp+0x54] len slot, push edx, EH state store 0, 4803f6 mov [ebp+0x54],ecx late restore store, lea ecx,bs, call -- the by-value temp coalesces into the dead len slot ebp+0x54; the R11F by-value Write16B41 temp need not coalesce there and can take another slot, changing the lea and store target. len is dead after the lenr copy, so overwriting it with the same U16 id value and Writing 16 bits from its address is semantics-identical; direct-slot form proven in sibling B20R85 len4 dose. Prior doses here were guard and id-read form R36 and R50, frame-struct volatile members, lenr and alloca-test form R76 to R85, direct v stores R84, assignment-in-arg v1, v2 and c Writes R88, send pid41 plus volatile g R89 -- never the id Write16 slot target. Confirm: lea edx,[ebp+0x54] with mov [ebp+0x54],ecx after the EH state store, size moves toward orig 506, funclets intact; refute: store sinks before the pushes, lea targets a different slot, or codegen unchanged because the temp already coalesced into len) // B20R11F: by-value id temp (orig xor ecx,ecx/mov cx,[esi+4], push1/16, lea edx,[ebp+0x54], late store ecx; direct len assignment emits movzx ecx,word [esi+4] 1B short, obj -1)
    const int v1w41 = *(volatile int *)&fr41.v1; /* B20R116: const v1w41 eax claimant before v1 Write (orig eax=[ebp+0x5c] before pushes, restore after lea bs; self-assign arg R102 can sink reload). Confirm eax first, late restore, size toward orig 506; refute unchanged or home slot */ bs.Write((char *)(int *)&(fr41.v1 = v1w41), 32, 1); /* B20R102: direct frame-member self-assign in Write address arg for v1/v2/c, ref-alias form dropped, completing R84 direct-member v stores (orig v1 480404 mov eax,[ebp+0x5c] / pushes / lea ecx,[ebp+0x5c] / push ecx / lea ecx,bs ebp-0xc8 / 480415 mov [ebp+0x5c],eax restore after lea bs; v2 48041d edx,[ebp+0x58] likewise restore 48042e after lea bs; c 48045d mov byte[ebp+0x60],bl after lea bs -- R88 assignment-in-arg kept but through the volatile ref aliases v1/v2/c, whose hidden ref homes can serialise the load/store pairs or reseat the restore stores, the exact failure R84 cited for the v source stores. Direct fr41 member access names the slots themselves; refs v1/v2/c stay declared, v3/len/addr refs unchanged. No decl-order/frame/EH change, bs ebp-0xc8. Confirm: restore stores 89 45 5c / 89 55 58 / 88 5d 60 after lea ecx,bs, size toward orig 506, funclets intact; refute: unchanged ref-alias already folded to direct slots, or stores pin ahead of pushes) */ // B20R88: assignment-in-arg late restore // B19R11
    const int v2w41 = *(volatile int *)&fr41.v2; /* B20R117: const v2w41 edx claimant before v2 Write, mirror v1w41 R116 (orig 48041d edx=[ebp+0x58] before pushes, late restore [ebp+0x58],edx after lea bs; self-assign arg R102 can sink reload). Confirm edx first, late restore, size toward orig 506; refute unchanged or home slot */ bs.Write((char *)(int *)&(fr41.v2 = v2w41), 32, 1); // B20R102: direct member v2 self-assign (see v1 above) // B20R88: v2 late
    const int v3w41 = *(volatile int *)&fr41.v3; /* B20R103: const v3w ecx claimant statement before v3 Write, reload extracted from arg list, mirror 0x47b810 R102 timew (orig 480436 ecx=[ebp+0x50] v3 reload completes BEFORE push 1/push 0x20/lea edx,[ebp+0x50], restore store 480440 before push edx; volatile v3 ref read inside by-value arg R57 evaluates right-to-left so pushes can precede ecx load, and ref-alias home can serialise it, cf R102 direct-member v1/v2/c). Short-lived in bs block, no frame/EH change, bs ebp-0xc8. Confirm: 8b 4d 50 ahead of 6a 01 6a 20 with restore before push edx, size toward orig 506, funclets intact; refute: push order unchanged, or v3w home slot grows frame) */
    int v3tmp41 = v3w41; /* B20R114: explicit v3 temp + direct bs.Write, Write32B41 helper dropped at v3 Write only (orig 480436 ecx=[ebp+0x50] v3/push 1/push 0x20/lea edx,[ebp+0x50] v3 slot/480440 mov [ebp+0x50],ecx restore before push edx/lea ecx,bs ebp-0xc8; by-value helper coalescing compiler-chosen, R103 v3w41 only pinned ecx reload, v1/v2 direct-member Writes controls). Confirm lea edx,[ebp+0x50], 89 4d 50 before push edx, frame 0x12c, size toward orig 506, funclets intact; refute unchanged, v3tmp41 own slot grows frame, or store pinned before pushes */ bs.Write((char *)&v3tmp41, 32, 1);
    // Round 11 (b18): c byte store at its Write (orig
    // mov byte [ebp+0x60],bl interleaved with the pushes).
    bs.Write((char *)(unsigned char *)&(fr41.c = (unsigned char)slen), 8, 1); // B20R102: direct member c store (see v1 above) // B20R88: c late store // R34
    /* R34: Write2 length from slen register (asm movzx ecx,bl
       at 0x480465, not the c slot; B20R17 c-slot read was a
       size-compensation byte, now paired with volatile c). */
    const int slen41v = (unsigned char)slen; /* B20R115: const slen41v ecx byte claimant before Write2 (orig 480465 movzx ecx,bl ahead of push ecx/push edi str/lea ecx,bs ebp-0xc8; inline cast in arg list evaluates right-to-left so movzx can sink/reseat vs str push; mirror 0x4807f5 R114, const slen ebx R98 kept). Confirm movzx ecx,bl before pushes, size toward orig 506, funclets intact; refute unchanged or slen41v home slot grows frame */
    bs.Write2(str, slen41v);
    CNetB41 *const net41s = *(CNetB41 *volatile *)&g_004FC438_B41; /* B20R110: const volatile g send-receiver claimant statement BEFORE pid41 conversion (orig 480475 mov ecx,[g] first, then 48047b xor edx,edx / 48047d mov dx,word[esi+4] / push 2; pid41 volatile source statement R96/R97 sequenced ahead of the volatile receiver read in the send expression pins conversion before the g load, opposite orig, and plain receiver seat can reseat off ecx). Confirm 8b 0d g-load ahead of 33 d2 66 8b 56 04, size toward orig 506, funclets intact; refute unchanged already g-first, or net41s home slot grows frame 0x12c */
    /* B20R97: const pid41 edx claimant completing R96 volatile source (orig 48047b xor edx/mov dx held across push 2/lea to push edx; plain pid41 can reseat). Confirm edx seat, size toward 506; refute unchanged/home slot */ const int pid41 = U16_A41(*(volatile unsigned short *)&par[1]); /* B20R96: volatile ushort send-id source (asm 480475 mov ecx,[g], 48047b xor edx,edx, 48047d mov dx,word[esi+4], push 2 -- xor+word-load conversion; plain cast source can movzx edx,word 1 byte short, obj 502 vs orig 506. R95 volatile dose was the Write16 id read, never the send id; mirror 0x47d490 R95. Load-form axis only, pid41 statement/seat and volatile g receiver R89 unchanged, no decl/frame/EH change, bs ebp-0xc8. Confirm: 33 d2 66 8b 56 04 ahead of push 2, size toward 506; refute: unchanged already xor+mov dx, or conversion hoists ahead of g load) */ /* B20R89: send id via pid41 int claimant plus volatile g receiver, one send-sequence axis (orig 480475 mov ecx,[g] first, 48047b xor edx,edx, 48047d mov dx,word[esi+4], push 2, lea eax,bs, push edx, push eax, push rpc, call; obj post-R88 unknown, orig 506. U16 conversion inside the arg list evaluates in right-to-left arg order, so push 2 can precede xor/mov dx and the plain g this-load can sink into the push sequence since ecx is only needed at the call; pid41 statement forces the conversion before any push and seats edx, volatile g read pins the ecx load ahead of it, mirror 0x47a230 pid41 and 0x47b370 volatile-g doses this round. Plain short-lived local, no frame/scope/EH change, bs stays ebp-0xc8. Confirm: 8b 0d g-load then 33 d2 66 8b 56 04 ahead of push 2, size toward 506; refute: order unchanged, already orig sequence, or pid41 home slot grows frame) */
    CBitB41 *const bs41v = &bs; /* R118: const bs41v eax address claimant between pid41 and Send, bs address extracted from arg list (orig 480475 ecx=[g]/xor edx/mov dx,[esi+4]/push 2/480483 lea eax,[ebp-0xc8] bs/push edx/push eax; prev: R110 net41s + R97 pid41 claimants, &bs in arg list can lea into scratch/sink). Confirm lea eax,bs after push 2, size toward orig 506; refute unchanged or home slot */
    net41s->SendC00493A40(g_004BE990_B41, bs41v,
                       pid41, 2); // B20R110: net41s receiver claimant (see above) // B20R89: pid41 send arg, volatile g receiver (see above) // B20R11: int id via U16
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
    int *const par = params; /* B20R109: const par ebx claimant (orig ebx=params held through guard [ebx+4]/[ebx+8] to player pid cx,[ebx+4]; veh send reloads params slot only after ebx clobbered. Plain R78 seat free to reseat/reload, const pins ebx, mirror const par siblings R99-R101). Confirm single ebx load, size toward orig 799, funclets intact; refute unchanged/home slot */ // B20R78: plain par ebx claimant before bs
    CPlayerB41 *obj41; // B20R78: plain obj41 esi claimant second
    int tdid; // B20R81: int tdid edi claimant (asm xor edi/mov di zero-extends once, push edi to Method00463D80, Write16 temp store edi in both blocks; ushort local can take EH home slot + movzx reloads)
    int a; // B20R78: plain a ebp zero claimant (a=0 below kept)
    volatile int gap41b; // B19R12: gap slot frame 0x120 (R11 frame 0x11c bs esp+0x14 vs orig +0x1c)
    CBitB41 bs; // B19R11: bs after par claimant
    volatile int v; /* B20R88: volatile v entry store+reloads; Confirm; refute unchanged */
    /* B20R97: volatile v source (orig v slot store from par[3] before xor ebp guard sequence; plain read can sink into guard cmp chain). Confirm par[3] load/store first, size toward 799, funclets intact; refute unchanged/load hoists */ v = *(volatile int *)&par[3]; // B19R11
    /* B20R76: a=0 before the guard, player Writes use a,
       veh block assigns a=m_82 (asm 480502 xor ebp,ebp
       right after the v slot store, then ebp is the zero
       register for every guard cmp -- cmp eax,ebp g,
       cmp ecx,ebp pool, cmp [ecx+edx*4+24de4],ebp both
       entries, cmp esi,ebp obj/veh, cmp ebx,ebp vehpool
       -- and for the three player Write32(0) temp stores
       mov [esp+1c],ebp; ebp is finally overwritten by
       a=m_82 at 4806d8. Obj is 790 vs orig 799: no source
       value is known-zero across the guard, so VC7.1
       never dedicates ebp (push/pop ebp + xor ebp alone
       are 4 of the missing bytes, cmp-mem,ebp vs
       cmp-mem,0 and mov-temp,ebp vs imm32/xor forms the
       rest). A zero-initialised a live from guard to veh
       assignment is the plausible original shape; if CI
       grows toward 799 with ebp claimant it confirms, if
       frame grows instead (a home slot) it refutes) */
    a = 0; // B20R76: xor ebp,ebp zero claimant
    CNetB41 *const net41b = g_004FC438_B41; /* B20R115: const net41b eax + const pool ecx claimants via init statements, assignment-in-guard dropped (orig eax=[g]/cmp eax,ebp/je tail/ecx=[eax+8]/cmp ecx,ebp/je tail, ecx pool retained across both entry checks to Method00463D80 receiver; plain pool assigned in guard with g read twice can reseat/spill/reload; mirror 0x4807f5 R112). Confirm single g load, ecx pool held, size toward orig 799, funclets intact; refute unchanged, branch pair collapsed, or claimant home slot grows frame 0x120 */
    CPlayerPoolB41 *const pool = net41b ? net41b->m_8 : (CPlayerPoolB41 *)0;
    if (pool && // B19R11: nested positive guard (orig je far to dtor tail)
        pool->EntryB41(*(volatile unsigned short *)&par[1]) && /* B20R106: volatile ushort guard id source (orig 480527 mov ax,word[ebx+4] / 48052b cmp ax,0x3e8 / jnc tail / movzx edx,ax / cmp dword[ecx+edx*4+0x24de4],ebp with ecx=pool retained; plain cast-of-dword can widen to movzx eax,word[ebx+4] + cmp eax,1000 dword form, entry indexed by eax. EntryB41 shape R90 and volatile send pid41 sources R105 dosed, guard id source never dosed; mirror 0x47f270/0x4807f0 R105 volatile guard ids. Load-form axis only, no decl/frame/EH change, bs/gap/v slots untouched. Confirm: 66 8b 43 04 / 66 3d e8 03 then 0f b7 d0 at guard, size toward orig 799, funclets intact; refute: unchanged already word form, or pool leaves ecx) */ /* B20R90: inline EntryB41 ushort-param guard for player id only, tdid direct form kept (orig 480527 mov ax,word[ebx+4] / cmp ax,0x3e8 / jnc tail / movzx edx,ax / cmp dword[ecx+edx*4+0x24de4],ebp with ecx=pool retained to Method00463D80 call; direct cast-compare plus cast-index reads par[1] twice and integer promotion lets VC7.1 emit movzx eax,word[ebx+4] / cmp eax,1000 dword form, 2 bytes shorter, entry indexed by eax. Prior axes in this unit: a=0 ebp zero claimant R76, int tdid word-cmp R81, player bare block R84, player pid41 R85, volatile v R88, int vehid R89 -- guard entry form for par[1] never dosed; EntryB41 is proven shape of sibling 0x4807f0 R46 in this TU. Semantics identical bound-plus-entry test, par read once, no decl/frame/scope/EH change, bs/gap/v slots untouched. Confirm: 66 8b 43 04 66 3d e8 03 then 0f b7 d0 at guard, size moves toward orig 799, funclets 0x4b1690/0x4b16f0 intact; refute: obj unchanged, dword cmp already word-form, or pool leaves ecx) */
        (unsigned short)(tdid = U16_A41(*(volatile unsigned short *)&par[2])) < 1000 && /* B20R101: volatile ushort tdid source via U16_A41 (orig 480545 xor edi,edi / 480547 mov di,word[ebx+8] / 48054b cmp di,0x3e8 / jnc / movzx eax,di entry index, edi then pushed to Method00463D80 and stored at both Write16 temps; cast-of-dword (unsigned short)par[2] can emit movzx edi,word[ebx+8] 2 bytes shorter or a dword load with truncation at the cmp. U16_A41 ushort-param shape is the proven xor+word-load form in this TU; word cmp cast kept. Prior axes here: int tdid R81, EntryB41 guard R90, volatile veh fields R96, const pid41 R98/R99, const vehid R100 -- tdid source load form never dosed. No decl/frame/scope/EH change, bs/gap/v slots untouched, frame sub 0x120. Confirm: 33 ff 66 8b 7b 08 then 66 81 ff e8 03 at guard, size toward orig 799, funclets intact; refute: unchanged already xor/mov di, or cmp widens to edi) */
        pool->m_24de4[(unsigned short)tdid]) { // B20R81: word cmp di,0x3e8/jnc + movzx eax,di entry index kept with int tdid
    {
    CPlayerB41 *const obj = obj41 = pool->Method00463D80(tdid); // B19R12: obj via claimant
    if (!obj)
        return 0;
    // B19R5: cmp chain hurt +24->+42; revert switch dispatch,
    // register state byte (orig al cached across cmp 2/3/1).
    const unsigned char state41 = *(volatile unsigned char *)&obj->m_2f95; /* B20R102: const volatile state41 al claimant (orig 480576 mov al,byte[esi+0x2f95] / cmp al,2 / je veh / cmp al,3 / je veh / cmp al,1 / jne tail -- one byte load in al feeds all three cmps, obj esi held; plain state41 copy can widen to movzx eax,byte[esi+0x2f95] with dword cmps or reseat off al, and the R10/R6 goto layout doses never pinned the load width/seat. Volatile byte read + const single-def is the proven sibling 0x4802d5 B20R2 state form, never applied here. No decl-order/frame/scope/EH change, bs/gap/v slots untouched, frame sub 0x120. Confirm: 8a 86 95 2f 00 00 then 3c 02/3c 03/3c 01 cmp-al chain, size toward orig 799, funclets intact; refute: unchanged already al chain, or state41 home slot grows frame) */ // B19R7: plain state byte (al cache from switch cmp chain), vehid plain below
    if (state41 == 2 || state41 == 3) // B20R10: orig layout player fallthrough, veh after player send (orig cmp al,2/3 je veh, cmp al,1 jne tail; R6 veh-first shared send obj -20)
        goto veh41b;
    if (state41 != 1) // B20R6: cmp al,1 jne tail
        goto tail41b;
    { /* B20R84: bare player-write block scope, mirroring veh block braces (asm player Write temps at esp+0x10 base, veh temps at esp+0x14, v slot esp+0x18, bs esp+0x1c -- distinct by-value temp slots per block; unbraced player writes can coalesce temps with veh block/gap slot) */
    Write16B41(&bs, tdid); // B20R10: player block fallthrough
    Write32B41(&bs, a); // B20R76: mov temp,ebp zero writes
    Write32B41(&bs, a); // B20R76: zero write 2
    Write32B41(&bs, a); // B20R76: zero write 3
    const int vw41 = *(volatile int *)&v; /* B20R108: const vw41 edx claimant statements before both v Writes, volatile v reload extracted from arg list (orig player 4805ec edx=[esp+0x18] v slot before push 1/0x20, veh 480742 same edx reload before pushes, late temp store after lea bs; inline volatile v arg read can sink reload into push sequence/reseat). Confirm edx v reload first at both sites, size toward 799; refute unchanged/home slot */ Write32B41(&bs, vw41);
    const int f41b = *(volatile int *)&obj->m_2cfd; /* B20R114: const f41b ecx claimant extracted from Write arg (orig 480606 mov ecx,[esi+0x2cfd] before push 1/push 0x20/lea edx temp, temp store [esp+0x18],ecx BEFORE push edx -- unique early store; inline volatile arg R95 evaluates in arg order so load can seat scratch/sink). Confirm ecx load first + early temp store, size toward orig 799, funclets intact; refute unchanged or home slot grows frame) */
        Write32B41(&bs, f41b); // B20R95: volatile field loads pin orig load-before-pushes at all three player Writes
    const int f41c = *(volatile int *)&obj->m_2d01; /* B20R116: const f41c eax claimant extracted from Write arg, mirror f41b R114 at m_2cfd (orig eax=[esi+0x2d01] before pushes, late temp store; inline volatile arg R95 can sink/reseat). Confirm eax load first, size toward orig 799; refute unchanged or home slot */ Write32B41(&bs, f41c); // B20R95: volatile m_2d01 load
    const int f41d = *(volatile int *)&obj->m_2d05; /* B20R117: const f41d edx claimant extracted from Write arg, mirror f41c R116 (orig 48063e edx=[esi+0x2d05] before pushes, late temp store after lea bs; inline volatile arg R95 can sink/reseat). Confirm edx load first, size toward orig 799; refute unchanged or home slot */ Write32B41(&bs, f41d); // B20R95: volatile m_2d05 load
    /* B20R98: const player pid41 ecx claimant (orig xor ecx/mov cx held across push2/lea to push ecx, g load after; plain can reseat/hoist g). Confirm size->799; refute unchanged/slot */ const int pid41 = U16_A41(*(volatile unsigned short *)&par[1]); /* B20R105: volatile ushort pid41 source at both player and veh sends (orig player 48065a xor ecx,ecx / 48065c mov cx,word[ebx+4], veh 4807a6 params reload ecx / xor edx,edx / mov dx,word[ecx+4] -- word-width id load completing the xor+mov pair; plain cast-of-dword can emit movzx ecx,word[ebx+4] shorter form or a dword load truncated at push. Const pid41 claimants R98/R99 dosed seat only, source load form never dosed here; mirror R104 volatile pid sources in siblings 0x47f270/0x4807f0. No decl/frame/EH change, bs esp+0x1c. Confirm: 33 c9 66 8b 4b 04 player and 33 d2 66 8b 51 04 veh, size toward orig 799, funclets intact; refute: unchanged already xor/mov form) */ /* B20R85: player send id via pid41 local claimant (asm player 48065a xor ecx,ecx/mov cx,[ebx+4]/push 2/lea edx,bs/push ecx/push edx, veh 4807ad xor edx,edx/mov dx,[ecx+4]/push 2/lea eax,bs/push edx/push eax/jmp 480668 shared mov ecx,g/push rpc/call -- push sequences differ, only call suffix shared; identical U16 send expressions both sides let VC7.1 cross-jump at push 2, obj 790 vs orig 799 = one duplicated 9-byte push sequence. pid41 local seats player id in ecx, breaking the early cross-jump. No decl-order/frame/EH change, bs/gap/v slots untouched) */
    (*(CNetB41 *volatile *)&g_004FC438_B41) /* B20R112: volatile g send receiver at both sends (orig shared suffix 480668 mov ecx,[g] after push ecx pid at 480666 and push edx bs at 480667, veh cross-jumps to 480668 at 4807bb; plain receiver can hoist the g load ahead of the pid41 conversion or pushes, R98 noted the hoist risk but dosed only const pid41, R94 volatile g was vehpool init only; mirror sibling 0x4807f5 R94). Confirm: single 8b 0d g load in shared suffix after both pushes, size toward orig 799, frame 0x120, funclets intact; refute: g load already in place and bytes unchanged, or cross-jump lost and duplicate g loads grow size */
        ->Send00493C10(g_004BE994_B41, &bs, pid41, 2);
    return 1;
    } // B20R84: player block close
veh41b:; // B20R10: veh block after player send, cross-jump into send suffix
    {
        CVehPoolB41 *const vehpool = (*(CNetB41 *volatile *)&g_004FC438_B41)->m_c; /* B20R111: const vehpool ebx claimant, volatile g init R94 kept (orig 480696 mov eax,[g] / 48069b mov ebx,[eax+0xc] / cmp ebx,ebp, ebx held to mov ecx,ebx at 4806ae and 4806be, never reloaded; plain vehpool can reseat/spill across first call. Const pins ebx, mirror const vehid R100/veh R110; never reassigned. Confirm single ebx load, mov ecx,ebx twice, size toward 799; refute unchanged or vehpool slot grows frame) */ /* B20R94: volatile g at vehpool init pins orig 480696 a1 mov eax,[g] / 48069b mov ebx,[eax+0xc] / cmp ebx,ebp; plain g->m_c can load g via 8b 0d into a non-eax register, +1B and wrong intermediate, proven at sibling pool-inits R92. Single load, no decl/frame/scope/EH change. Confirm: a1 form ebx=[eax+0xc], size toward orig 799, funclet 0x4b1690 intact; refute: already a1/unchanged or g reload added) */
        if (!vehpool)
            return 0;
        const int vehid = obj->m_3022; /* B20R100: const vehid esi claimant (orig 4806a6 movzx esi,word[esi+0x3022] once reusing dead obj seat, push esi at 4806ad to Method00463DC0 and again 4806bd to Method00467470; plain int vehid R89 seat is free to reseat or spill across the first call and reload/rematerialise for the second push. Const single-def claimant pins esi across both calls, mirror const pid41/slen claimants in this TU; no decl-order/frame/EH change, bs/gap/v slots untouched. Confirm: single movzx esi with push esi twice, size toward orig 799, funclets intact; refute: unchanged already esi-held, or vehid home slot grows frame 0x120) */ /* B20R89: int vehid local, plain at both calls (orig 4806a6 movzx esi,word[esi+0x3022] once, obj dead at this load so esi is reused, then 4806ad push esi and 4806bd push esi; R87 ushort vehid plus U16_A41 wrapper per call site still gives VC7.1 two separate conversion temps to rematerialise or home-slot instead of one zero-extended int claimant live across both calls. Int local assigned from the ushort field is the plausible original decl and zero-extends exactly once. Decl-type axis only: no frame, scope or EH change, method params already int. Confirm: single movzx esi plus push esi twice, bytes move toward orig 799; refute: obj unchanged or frame grows) */
        if (!vehpool->Method00463DC0(vehid)) // B20R89: plain int vehid, first push esi
            return 0;
        CVehB41 *const veh = vehpool->Method00467470(vehid); /* B20R110: const veh esi claimant (orig 4806c5 mov esi,eax veh, cmp esi,ebp, then esi held through m_c6/m_82/m_96 b-fix loads and m_0/m_4/m_8 Write field loads 48075c/480774/48078d; plain veh seat is free to reseat or spill across the Write calls and reload. Const single-def claimant pins esi, mirror const vehid R100 / const obj claimant; no decl-order/frame/EH change, bs esp+0x1c). Confirm single esi=veh held to m_8 load, size toward orig 799, funclets intact; refute unchanged already esi-held, or veh home slot grows frame 0x120 */ // B20R89: plain int vehid, second push esi
        if (!veh)
            return 0;
        const int b = veh->m_c6 == -1 ? (a = veh->m_82, veh->m_96) : (a = veh->m_82, veh->m_c6); /* B20R113: const b ebx claimant, ternary R103 kept (orig 4806cf ebx=[esi+0xc6]/cmp ebx,-1/ebp=[esi+0x82] in jnz shadow/4806e0 ebx=[esi+0x96], ebx held across Write16/Write32/Write32 to 480739 mov [esp+0x20],ebx, never reloaded; plain b seat free to reseat/spill across three Write calls; ternary R103/a-order R92 prior, b claimant type never, mirror const vehid R100/const veh R110 here). Confirm single ebx b held to temp store, size toward orig 799, frame 0x120; refute unchanged ebx-held, or b home slot grows frame) */ /* B20R103: ternary b fix, if-form dropped (orig 4806cf ebx=[esi+0xc6]/4806d5 cmp ebx,-1/4806d8 ebp=[esi+0x82] a load in cmp-jnz shadow/4806de jnz/4806e0 ebx=[esi+0x96] -- single m_c6 load, conditional m_96 load only, a load between cmp and branch. If-form R4 + a-after-if R92 lets VC7.1 branch around a block with a load sequenced after the fix or duplicate the join; ternary names b as one conditional value with a still after, scheduler free to sink a into the shadow as orig. No decl/frame/scope/EH change. Confirm: cmp ebx,-1/ebp a load/jnz/m_96 load sequence, size toward orig 799, funclets intact; refute: m_c6 loaded twice, a load after join, or unchanged) */
 // B20R92: a after b fix (see above) // B20R76: ebp overwritten
        Write16B41(&bs, tdid);
        Write32B41(&bs, 1);
        Write32B41(&bs, a);
        Write32B41(&bs, b);
        const int vw41 = *(volatile int *)&v; /* B20R108: veh vw41 edx claimant (see player site above) */ Write32B41(&bs, vw41);
        const int m0w41 = *(volatile int *)&veh->m_0; /* R118: const m0w41 ecx claimant extracted from Write arg, mirror f41b R114 (orig 48075c ecx=[esi] m_0 before push 1/0x20/lea edx temp, early store [esp+0x1c],ecx before push edx; prev: R96 volatile inline arg can sink/reseat, m_4/m_8 controls). Confirm ecx first, early store, size toward orig 799; refute unchanged or home slot */ Write32B41(&bs, m0w41); /* B20R96: volatile veh field loads pin orig load-before-pushes at all three veh Writes (48075c mov ecx,[esi] m_0 before push 1/0x20/lea edx, late store [esp+0x1c] after lea; 480774 mov eax,[esi+4] m_4, 48078d mov edx,[esi+8] m_8, same shape); plain field arg can sink the load into the push sequence or fold toward the temp store, mirror player-side volatile field loads R95 in this same function -- veh side never dosed. Load-form/order axis only, no decl/frame/EH change, bs/gap/v slots untouched, frame sub 0x120. Confirm: field load ahead of push 1 at all three sites with late temp store, size toward orig 799, funclets intact; refute: unchanged already load-first, or volatile order breaks the lea/push interleave */
        Write32B41(&bs, *(volatile int *)&veh->m_4); // B20R96: volatile m_4 load (see above)
        Write32B41(&bs, *(volatile int *)&veh->m_8); // B20R96: volatile m_8 load (see above)
    }
    /* B20R99: const veh pid41 edx claimant mirror player R98 (orig params reload ecx, xor edx/mov dx,[ecx+4] held across push 2/lea bs to push edx, jmp shared suffix; plain R91 can reseat ecx). Confirm edx seat, size->799, funclets intact; refute unchanged/home slot */ const int pid41 = U16_A41(*(volatile unsigned short *)&par[1]); // B20R105: volatile veh pid41 source (see player above)
    /* B20R91: veh send id via pid41 int claimant statement, player pid41 R85 kept (orig veh 4807a6 mov ecx,[esp+0x144] params reload, 4807ad xor edx,edx, 4807af mov dx,word[ecx+4], push 2, lea eax,bs, push edx, push eax, jmp 480668 shared mov ecx,g suffix -- conversion completes ahead of every push and seats edx, distinct from player ecx seat at 48065a. U16 conversion inside the arg list R11 evaluates in right-to-left arg order, so push 2 can precede the params reload and xor/mov dx, and the conversion can seat ecx instead, letting VC7.1 cross-jump into the player push sequence earlier than the orig shared suffix. Prior axes in this unit: a=0 ebp zero R76, int tdid R81, player bare block R84, player pid41 R85, volatile v R88, int vehid R89, player EntryB41 guard R90 -- veh send claimant statement never dosed. Plain short-lived local after the veh block, no decl-order, frame, scope or EH change, bs, gap and v slots untouched. Confirm: params reload then 33 d2 66 8b 51 04 ahead of push 2, jmp only to the mov ecx,g suffix, size moves toward orig 799, funclets intact; refute: order unchanged, already orig sequence, or pid41 home slot grows frame) */
    (*(CNetB41 *volatile *)&g_004FC438_B41) // B20R112: volatile g veh send receiver (see player site above) // B20R91: veh pid41 send arg (see above) // B20R11: veh send int id via U16
        ->Send00493C10(g_004BE994_B41, &bs, pid41, 2);
    return 1;
    }
    }
tail41b: // B20R6: shared return-0 tail
    return 0;
}

// ---- 0x004807f5 (native: string + 4 dwords + byte) ----
int Func004807F5(void *amx, int *params)
{
    // Round 8 (b18): flat early-return guard (orig jz/jnc tail).
    // B19R9: plain returns duplicated short-je xor/jmp tails
    // (obj -18); goto shared return-0 tail (orig near je/jae).
    int *const par = params; /* B20R99: const par esi claimant (orig esi=params load after pool tests, held through guard/extraction to send mov cx,[esi+4] 48098e; plain R78 seat free can reseat or reload [ebp+0x7c] at send). Confirm single esi load held, size->497, funclets intact; refute unchanged/home slot */ // B20R78: plain par esi claimant, nested guard kept
    CNetB41 *const net41 = (*(CNetB41 *volatile *)&g_004FC438_B41); /* B20R100: const net41 eax claimant, volatile g load R95 kept (orig 480810 mov eax,[g] a1 form / test eax / 480820 mov eax,[eax+8] pool in same eax / test eax / 48082b esi=params / entry edx from [eax+ecx*4+0x24de4] at 480840 -- g then pool successively own eax, no second g/pool reload; plain net41 seat is free to reseat so m_8 can reload via another register or g re-read for the EntryB41 pool. Const single-def claimant pins the eax chain, mirror const par R99 in this unit; no decl-order/frame/EH change, bs ebp-0xcc. Confirm: a1 eax,[g] test, eax=[eax+8] test, entry off eax, size toward orig 497, funclets intact; refute: unchanged already eax chain, or net41 home slot grows frame 0x130) */ // B20R95: volatile g guard load pins a1 eax,[g] then eax=pool
    CPlayerPoolB41 *const pool41 = net41 ? net41->m_8 : (CPlayerPoolB41 *)0; /* B20R112: const pool41 eax claimant via init statement, assignment-in-guard dropped (orig 480810 mov eax,[g] / test eax / je tail / 480820 mov eax,[eax+8] pool reusing eax / test eax / je tail / 480840 entry edx from [eax+ecx*4+0x24de4], pool never stored or reloaded; plain pool41 assigned inside the guard can reseat off eax or take a home slot, const net41 R100 and volatile guard id R105 dosed other seats, pool41 claimant type never dosed; mirror 0x4802d0 R111 const pool41, ternary keeps the net41 null test orig has). Confirm: single eax g-to-pool sequence with two je to tail and entry from eax, size toward orig 497, frame 0x130, funclets intact; refute: ternary materialises extra branch or xor and grows size, bytes unchanged, or pool41 home slot grows frame */
    if (pool41 &&
        pool41->EntryB41(*(volatile unsigned short *)&par[1])) { /* B20R105: volatile ushort guard id source (orig 48082b esi=params / 48082e mov cx,word[esi+4] / 480832 cmp cx,0x3e8 word-imm form / jae tail / movzx ecx,cx / edx=entry; plain cast-of-dword can widen to movzx ecx,word[esi+4] + cmp ecx,1000 dword form, losing the 66 81 f9 word cmp. EntryB41 shape R46 and const net41/par R99/R100 dosed, guard id source never dosed; R104 dosed the send pid41 source in this unit, not the guard. Load-form axis only, no decl/frame/EH change, bs ebp-0xcc. Confirm: 66 8b 4e 04 / 66 81 f9 e8 03 at guard, size toward orig 497, funclets intact; refute: unchanged already word form) */ /* B20R46: inline EntryB41 ushort-param guard (asm 48082e mov cx,word[esi+4] / cmp cx,0x3e8 / jae far / movzx ecx,cx / mov edx,[eax+ecx*4+0x24de4] / test edx / je far -- single word-width id read via ushort parameter; direct (ushort)par[1]<1000 && m_24de4[(ushort)par[1]] lets obj movzx eax,word + cmp eax,1000 dword form, obj 492 vs orig 497. EntryB41 is the proven B19R12 inline bound+entry shape used by siblings) */
    // Round 4: decl in orig slot order (b +0x60, len +0x5c, c
    // +0x58, addr +0x54 reused as v4, v3 +0x50, v2 +0x4c, v1
    // +0x48), plain len, bs declared after the locals.
    // B19R10: frame struct pins orig slots v1+0x48 v2+0x4c
    // v3+0x50 addr+0x54 c+0x58 len+0x5c b+0x60 (R9 decl order
    // landed len+0x48, volatile v1/v2 declared last took high
    // slots); volatile members keep reload/restore at Writes.
    struct Frame41u {
        volatile int v1; /* B20R48: volatile v1/v2/v3 members (asm stores 4808de mov [ebp+0x48],edx v1 / 4808e4 mov [ebp+0x4c],eax v2 / 4808d6 mov [ebp+0x50],ecx v3 interleaved after strlen, then reloads each slot at its Write 48090f eax=[ebp+0x48] / 480928 edx=[ebp+0x4c] / 480941 ecx=[ebp+0x50] with late store into len slot; plain members obj 492 vs orig 497 let compiler keep/reload from par[] and drop slot store+reload pairs. R47 dose dropped untested. Volatile members force both; addr stays plain, its address is taken) */
        volatile int v2; // B20R48: volatile v2
        volatile int v3; // B20R48: volatile v3
        volatile int addr; /* B20R49: volatile addr like v1/v2/v3 (asm 4808e1 edx=[esi+0x18], 4808f1 mov [ebp+0x54],edx slot store in first Write pushes, 48095a eax=[ebp+0x54] reload at its Write; plain addr obj 492 vs orig 497 drops store/reload. R48 volatile v1-v3 inert as accesses already volatile-cast; addr accesses were plain) */
        volatile unsigned char c;
        char _pad41u[3];
        int len;
        volatile unsigned char b;
        char _pad41u2[3];
    } fr41;
    volatile unsigned char &b = fr41.b;
    int &len = fr41.len;
    volatile unsigned char &c = fr41.c;
    volatile int &addr = fr41.addr; // B20R49: volatile ref
    volatile int &v3 = fr41.v3; // B20R48: volatile ref
    volatile int &v2 = fr41.v2; // B20R48: volatile ref
    volatile int &v1 = fr41.v1; // B20R48: volatile ref
    CBitB41 bs;
    char *str; // B20R78: plain str esi claimant
    int len1; // B20R78: plain len1 ebx claimant
    const int cell41u = *(volatile int *)&par[2]; /* B20R111: const cell41u eax claimant before extraction, amx volatile arg kept (orig 48085a mov eax,[esi+8] par[2] first, 48085d mov ecx,[ebp+0x78] amx, lea edx addr, pushes; both volatile loads in arg list R88 evaluate right-to-left so amx can precede par[2]. Statement pins par[2] first, mirror 0x4802d0 R106). Confirm eax par[2] ahead of ecx amx, register pushes, size toward 497; refute order unchanged or cell41u slot grows frame) */
    Helper00403100(*(void *volatile *)&amx, cell41u, (int *)&addr); /* B20R88: volatile arg loads; Confirm; refute unchanged */ // B20R49
    Helper004031D0(*(volatile int *)&fr41.addr, &len); /* B20R106: direct frame-member volatile addr reloads at StrLen and GetString below, ref-alias reads dropped, completing R103 direct-member Write reads (orig 480872 mov eax,[ebp+0x54] addr slot, lea edx,[ebp+0x5c] len, push edx/eax; 48089f mov ecx,[ebp+0x54] addr reload ahead of push ebx/0/ecx/edi -- both reloads name the ebp+0x54 slot directly. Volatile ref-alias reads can serialise through the ref home or reseat the reload, the exact failure R102/R103 cited at the Writes; extraction reads never dosed, R88 dosed GetAddr args only. Addr ref stays declared for &addr/plain store, no decl/frame/EH change, bs ebp-0xcc. Confirm: eax/ecx [ebp+0x54] reloads in orig slots, size toward orig 497, funclets intact; refute: unchanged ref-alias already folded to direct slot) */
    // Round 7 (b18): && extraction (orig jle/jz to the single
    // fallback block).
    const int lenv41u = *(volatile int *)&len; /* B20R102: volatile len snapshot const claimant (orig 48087f mov eax,[ebp+0x5c] len / add esp,0x14 cleanup / 480885 test eax,eax / jle fallback / 480889 lea ebx,[eax+1] len1 -- one eax len load feeds test and len1 lea; plain len ref in the || condition lets VC7.1 cmp dword ptr [ebp+0x5c],0 in memory and reload len for the +1, or sink the load past the esp cleanup. Goto fallback R96 and volatile extraction args R88 never dosed the len load itself; mirror volatile len snapshot in sibling db natives. No decl-order/frame/EH change, len slot ebp+0x5c, bs ebp-0xcc. Confirm: mov eax,[ebp+0x5c]/test eax/lea ebx,[eax+1] sequence, size toward orig 497, funclets intact; refute: unchanged already single eax load, or snapshot home slot grows frame 0x130) */
    if (lenv41u <= 0 || !(str = (char *)_alloca(len1 = lenv41u + 1))) /* B20R96: goto fallback form for alloca null test (asm 48087f eax=[len], 480885 test eax, 480887 jle 4808b1 fallback, 480889 lea ebx,[eax+1], alloca, 48089b test edi,edi, 48089d je 4808b1, Helper, jmp done, fallback mov edi,0x4fc400 -- test/je pair is 4 bytes and obj 492 vs orig 497; && form R7 lets VC7.1 prove _alloca esp non-null and delete test/je, proven at sibling 0x4802d0 B20R76. Separate goto edges to one shared fallback label mirror orig layout; len/len1/str decls, frame sub 0x130, bs ebp-0xcc, EH scope unchanged. Confirm: test edi/je materialises, size 492->~496 toward 497, funclets intact; refute: stays 492, null test was not the missing bytes) */
        goto fallback41u;
    Helper00403350(str, *(volatile int *)&fr41.addr, 0, len1); // B20R106: direct member addr reload (see StrLen above)
    goto done41u;
fallback41u:
    str = g_004FC400_B41;
done41u:;
    {
        // Round 6 (b18): v/b assignments after strlen (orig
        // loads interleaved between strlen and first Write).
        volatile int *const parv = par; /* B20R109: const parv esi claimant (orig esi=params held through extraction [esi+8], v-load run [esi+0x14/0xc/0x10/0x18] interleaved with strlen, to pid cx,[esi+4]; plain parv R16 seat free to reseat/reload, const pins esi). Confirm [esi+off] load run, size toward orig 497, funclets intact; refute unchanged/home slot */ /* B20R16: parv declared before strlen so the v3 load below can precede it */
        char *const str41u = str; /* B20R113: const str41u eax claimant born before v3 store/strlen, plain str kept for Write2 (orig 4808b6 mov eax,edi strlen setup copy, loop on eax, ecx=[esi+0x14] v3 load 4808c7 in loop-exit shadow, sub eax,edx, ebx=eax slen, edi=str held to push edi Write2 480903; strlen(str) names no copy so eax=edi can sink after volatile v3 load/store or reseat; const slen R97/const parv R109/direct stores R108 prior, str copy claimant never, mirror sibling 0x4802d5 R112 str41s). Confirm 8b c7 ahead of strlen loop, edi preserved to Write2, size toward orig 497, frame 0x130; refute copy coalesced unchanged, or str41u home slot grows frame) */
        *(int *)&fr41.v3 = parv[5]; /* B20R108: direct frame-member v3/v1/v2/addr/b stores, ref-alias stores dropped, completing R103 direct-member Write reads + R106 direct addr reloads (orig slot stores interleaved into c-Write pushes 4808d6 v3/4808de v1/4808e4 v2/4808f1 addr/4808f4 b; ref-alias store form can reseat slot addressing/scheduling vs direct member). Confirm stores in orig push interleave, size toward 497; refute unchanged */ /* B20R87: plain v3/v1/v2/addr slot stores, volatile reloads at the R85 len-slot Writes kept (orig stores interleaved into the c-Write push sequence: 4808d4 push 1 / 4808d6 mov [ebp+0x50],ecx v3 / 4808d9 push 8 / 4808db lea ecx,[ebp+0x58] / 4808de mov [ebp+0x48],edx v1 / 4808e1 edx=[esi+0x18] / 4808e4 mov [ebp+0x4c],eax v2 / 4808eb lea ecx,bs / 4808f1 mov [ebp+0x54],edx addr / 4808f4 b store / 4808f7 c store; volatile stores pin all four before the c-Write pushes, v3 even before strlen. Plain stores still materialise for the volatile len=v1/v2/v3/addr reloads below, scheduler free to interleave as orig. Load order R14/R16 and volatile members R48/R49 untouched; no decl/frame/scope/EH change. Confirm: stores sink into the push sequence, bytes move toward orig 497; refute: stores coalesce away or obj unchanged) */
        /* B20R97: const slen ebx claimant mirror 0x47b4f0 R96 (orig strlen result held across v1/v2/addr stores to c store/Write2; plain slen R78 can reseat/spill). Confirm ebx seat, size toward 497, funclets intact; refute unchanged/home slot */ const int slen = strlen(str41u); // B20R113: str41u strlen source (see above) // B20R78: plain slen ebx claimant
        *(int *)&fr41.v1 = parv[3]; // B20R108: direct member v1 store (see above) /* B20R14: v1 load second */ // B20R87: plain v1 store
        *(int *)&fr41.v2 = parv[4]; // B20R108: direct member v2 store (see above) /* B20R14: v2 load third */ // B20R87: plain v2 store
        *(int *)&fr41.addr = parv[6]; // B20R108: direct member addr store (see above) /* B20R14: addr load last */ // B20R87: plain addr store, volatile reload kept
        *(unsigned char *)&fr41.b = ((volatile unsigned char *)par)[0x1c]; // B20R108: direct member b store (see above) /* B20R89: plain b and c stores, volatile byte load and volatile b reload at its Write kept (orig 4808e7 mov al,byte[esi+0x1c] but the b store sinks to 4808f4 mov [ebp+0x60],al and c store to 4808f7 mov [ebp+0x58],bl, both after push c-ptr and lea ecx,bs inside the c-Write push sequence; volatile b and c assignments pin both stores at source point before the pushes, same pinning R87 removed from the v1-v3 and addr stores. Plain stores still materialise for the direct c Write and the volatile b reload below, scheduler free to sink them as orig. Store-form axis only: no decl, frame, scope or EH change, load order after addr kept. Confirm: b and c stores sink into the push sequence, bytes move toward orig 497; refute: stores stay pinned or obj unchanged) */
        /* B20R101: c assignment inside Write address arg, direct
           c-slot Write kept (orig c store 4808f7 mov [ebp+0x58],bl
           lands after push ecx c-ptr at 4808ea and lea ecx,bs at
           4808eb, last before the call, interleaved after the b
           store 4808f4; the R89 plain c store statement ahead of
           the Write can pin the bl store before push 1, ahead of
           the v1/v2/addr/b store interleave. Assignment-in-arg
           evaluates after the right-to-left pushes, sinking the
           volatile c store to the orig slot, mirror this unit's
           len assignment-in-arg Writes B20R91 and sibling
           0x4802d5 B20R88 c assignment-in-arg; c store form never
           dosed here (R89 plain-store, R98 b self-assign). No
           decl/frame/scope/EH change, bs ebp-0xcc, c ebp+0x58.
           Confirm: 88 5d 58 after lea bs, size toward orig 497,
           funclets intact; refute: store still precedes pushes
           or unchanged) */
        bs.Write((char *)(unsigned char *)&(fr41.c = (unsigned char)slen), 8, 1); /* B20R110: direct frame-member c/b byte Writes, ref-alias form dropped, completing R103/R108 direct-member dword Writes/stores (orig c 4808f7 mov [ebp+0x58],bl after lea bs, b 480973 dl=[ebp+0x60] / lea eax,[ebp+0x60] / 480984 late dl restore; R101/R98 assignment-in-arg kept but through volatile ref aliases c/b whose hidden ref homes can serialise/reseat the stores). Confirm 88 5d 58 after lea bs and b lea/restore on ebp+0x60, size toward orig 497, funclets intact; refute unchanged ref-alias already folded to direct slots */ // B20R101: late c store (see above) // B20R89/R31
        const int slen41u = (unsigned char)slen; /* B20R114: const slen41u edx byte claimant before Write2 (orig 4808ff movzx edx,bl / push edx / push edi str / lea ecx,bs; inline cast in arg list evaluates right-to-left so movzx can sink/reseat vs str push). Confirm movzx edx,bl ahead of both pushes, size toward orig 497, funclets intact; refute unchanged already that order or home slot grows frame) */
            bs.Write2(str, slen41u);
    }
    /* B20R15: by-value Write32 helper axis (prior: len-temp
       slot stores B20R5/B19R11, volatile load ordering
       B20R14 -- CI +0xd7 orig mov ecx,[esi+0x14]/sub edx
       vs obj sub eax,edx/mov edx, i.e. dword value load
       scheduling differs).  Passing v1/v2/v3/addr by value
       through the forceinline Write32B41 (sibling shape)
       lets each temp coalesce into the dead len slot with
       the value loaded into a register first, instead of
       the explicit len=v store/reload sequence. */
    const int v1w41 = *(volatile int *)&fr41.v1; /* B20R116: const v1w41 eax claimant before v1 Write (orig eax=[ebp+0x48] before pushes, late len store after lea bs; assignment-in-arg R91/R103 can sink reload). Confirm eax first, late store, size toward orig 497; refute unchanged or home slot */ bs.Write((char *)&(len = v1w41), 32, 1); /* B20R103: direct frame-member reads in len assignment-in-arg at all four dword Writes, ref-alias reads dropped, mirror 0x4802d5 R102 direct-member (orig v1 48090f eax=[ebp+0x48]/v2 480928 edx=[ebp+0x4c]/v3 480941 ecx=[ebp+0x50]/addr 48095a eax=[ebp+0x54], each late len store after lea ecx,bs except v3 before push edx; R91 assignment-in-arg kept but through volatile ref aliases v1/v2/v3/addr whose hidden ref homes can serialise load/store pairs or reseat restores, exact failure R84/R102 cited in sibling. Direct fr41 members name slots themselves; refs stay declared, no decl/frame/EH change, bs ebp-0xcc, len ebp+0x5c. Confirm: member loads + late len stores in orig slots, size toward orig 497, funclets intact; refute: unchanged ref-alias already folded, or stores pin ahead of pushes) */ /* B20R91: len assignment inside Write address arg at all four dword Writes, R85 len-slot target kept (orig 48090f eax=[ebp+0x48] v1, push 1, push 0x20, lea ecx,[ebp+0x5c] len, push ecx, lea ecx,bs, 480920 mov [ebp+0x5c],eax late store; same late store for v2 at 480939 and addr at 48096b, v3 store at 48094b just before its push -- every len store lands inside the push sequence, never ahead of it. Separate len assignment statements R85 pin each volatile load and len store before the 1 and 0x20 pushes; assignment-in-address-arg evaluates after the right-to-left pushes, sinking the store to the orig slot, mirror sibling 0x4802d5 R88 assignment-in-arg Writes. Prior axes in this unit: EntryB41 guard R46, volatile members R48 and R49, U16 send form R76, len-slot Writes R85, plain v and addr stores R87, volatile GetAddr args R88, plain b and c stores R89, send pid41 R90 -- len store form never dosed. No decl, frame, scope or EH change, bs stays ebp-0xcc. Confirm: len stores move after the pushes at all four sites, size moves toward orig 497, funclets intact; refute: stores still precede pushes or obj unchanged) */ /* B20R85: direct member Write via len slot for all four dwords (orig 48090f/480928/480941/48095a each load v1/v2/v3/addr slot, push 1/0x20, lea [ebp+0x5c] len slot, push, lea bs, late mov [ebp+0x5c],reg store; by-value Write32B41 temps for v2/v3/addr coalesce into their own volatile slots giving lea &v2/&v3/&addr + restore instead of lea len) */
    const int v2w41 = *(volatile int *)&fr41.v2; /* B20R117: const v2w41 edx claimant before v2 Write, mirror v1w41 R116 (orig 480928 edx=[ebp+0x4c] before pushes, late len store after lea bs; assignment-in-arg R91/R103 can sink reload). Confirm edx first, late store, size toward orig 497; refute unchanged or home slot */ bs.Write((char *)&(len = v2w41), 32, 1); // B20R91: v2 len assignment-in-arg, late store // B20R85: v2 via len slot direct Write
    int v3tmp41u = *(int *)&fr41.v3; /* B20R115: explicit v3 temp + direct bs.Write, len assignment-in-arg dropped at v3 Write only (orig ecx=[ebp+0x50] v3/push 1/push 0x20/lea edx,[ebp+0x5c] len temp/mov [ebp+0x5c],ecx early store before push edx/lea ecx,bs ebp-0xcc, unlike v1/v2/addr late stores; uniform len assignment-in-arg R91/R103 pins v3 store late too; mirror 0x4802d5 R114). Confirm lea edx,[ebp+0x5c] with store before push edx, frame 0x130, size toward orig 497, funclets intact; refute unchanged, v3tmp41u own slot grows frame, or store pinned before pushes */ bs.Write((char *)&v3tmp41u, 32, 1);
    const int addrw41 = *(volatile int *)&fr41.addr; /* R118: const addrw41 eax claimant before addr Write, mirror v2w41 R117 (orig 48095a eax=[ebp+0x54] addr before push 1/0x20/lea ecx len temp, late store [ebp+0x5c],eax after lea bs; prev: R91 assignment-in-arg can sink reload). Confirm eax first, late store, size toward orig 497; refute unchanged or home slot */ bs.Write((char *)&(len = addrw41), 32, 1); // B20R91: addr len assignment-in-arg, late store // B20R85: addr via len slot direct Write
    bs.Write((char *)(unsigned char *)&(fr41.b = fr41.b), 8, 1); // B20R110: direct member b self-assign (see c above) /* B20R98: b self-assign in Write address arg, direct b-slot Write (orig dl=[ebp+0x60], lea eax,[ebp+0x60], late dl restore; by-value temp need not coalesce b slot, mirror 4809f0 R95). Confirm lea b slot+late restore size->497; refute unchanged/temp lea */
    const int pid41 = U16_A41(*(volatile unsigned short *)&par[1]); /* B20R92: const pid41 ecx claimant (orig 48098c xor ecx/mov cx/push 2/lea edx,bs/push ecx/mov ecx,[g]; plain R90 seat free can reseat/spill, const pins ecx mirror 47a230 R90; no EH/frame. Confirm tail seq size->497; refute unchanged/home slot) */ /* B20R90: send id via pid41 int claimant statement before send (orig 48098c xor ecx,ecx / 48098e mov cx,word[esi+4] / push 2 / lea edx,bs / push ecx / mov ecx,g / push edx / push rpc -- conversion completes ahead of every push; U16 conversion inside arg list R76 evaluates in right-to-left arg order, so push 2 can precede xor/mov cx and conversion can seat another register. Prior axes: EntryB41 guard R46, volatile v/addr members R48/R49, int-id U16 send form R76, len-slot direct Writes R85, plain v/addr stores R87, volatile GetAddr args R88, plain b/c stores R89 -- send-id claimant statement never dosed in this unit; mirror sibling 0x4802d5 R89 and 0x4804d0 player R85. Plain short-lived local, no decl-order/frame/scope/EH change. Confirm: 33 c9 66 8b 4e 04 ahead of push 2, size moves toward orig 497, funclets 0x4b1690/0x4b16f0 intact; refute: order unchanged, already orig sequence, or pid41 home slot grows frame) */
    (*(CNetB41 *volatile *)&g_004FC438_B41) /* B20R94: volatile g send receiver pins orig 48099b mov ecx,[g] between push ecx (id) and push edx (bs); plain receiver can hoist/sink, mirror sibling 0x47ef25 R91. No decl/frame/scope/EH change. Confirm: 8b 0d between push ecx/push edx, size toward orig 497, funclet 0x4b1690 intact; refute: already in place/unchanged) */ /* B20R76: int-id send via U16_A41, CNetB41u ushort form dropped (asm 48098c xor ecx,ecx / 48098e mov cx,word[esi+4] / push 2 / lea edx,bs / push ecx / mov ecx,g -- xor+word-load id conversion, the proven U16_A41 shape; ushort-parameter conversion can emit movzx ecx,word[esi+4], 3 bytes shorter, obj 492 vs orig 497. Confirm: size grows toward 497 with xor/mov cx at send; refute: size unchanged, conversion already word-form) */
        ->Send00493C10(g_004B704C_B41, &bs, pid41, 2);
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
    int *const par = params; /* B20R100: const par esi claimant (orig 480a35 mov esi,[ebp+0x7c] params held across guard/tdid/style and all four extractions par[2]/par[6]/par[7]/par[5] at 480a6b/480ae2/480b52/480bb5 until esi reused for str4 alloca 480be6; plain par R78 seat free can reseat or reload [ebp+0x7c] at a later extraction, mirror sibling 0x4807f5 R99 const par. Confirm: single esi=params load held to extraction4, size toward orig 894, funclets intact; refute: unchanged, already single-load, or par home slot grows frame 0x13c) */ // B20R78: plain par esi claimant before bs
    CBitB41 bs;
    // B19R10: frame struct pins orig slots playerid+0x3c
    // len1+0x40 tdid+0x44 len34+0x48 str1+0x50 str2+0x54
    // len+0x58 addr+0x5c style+0x60 (R9 plain decl frame 0x144
    // vs orig 0x13c, playerid+0x34, par edi vs orig esi,
    // duplicated dtor tail at entry test, obj -15).
    struct Frame41w {
        unsigned short playerid; // B20R6: ushort playerid member (orig xor eax/mov ax cmp ax jae, dword slot store; int member gave movzx eax cmp eax jge, par edi vs esi)
        char _pad41w0[2]; // B20R6: playerid pad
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
    unsigned short &playerid = fr41.playerid; // B20R6: ushort ref
    CPlayerPoolB41 *const pool0_41 = (*(CNetB41 *volatile *)&g_004FC438_B41)->m_8; /* B20R98: const entry-pool claimant ecx across playerid cmp/store to entry load, no g/pool reload 2nd guard. Confirm single [eax+8] size->894; refute reload absent/slot */
    if (pool0_41) { /* B20R92: volatile g entry pool test pins orig 480a1e a1 mov eax,[g]/mov ecx,[eax+8]/test/je; plain 8b0d +1; entry load never dosed; no EH/frame. Confirm a1+8b4808 size-1->894; refute unchanged/g reload at 2nd guard) */ // B19R11: pool test first (orig ecx=pool test je tail, then esi=params xor eax/mov ax store playerid)
    *(int *)&playerid = (unsigned short)par[1]; /* B20R90: dword-width playerid slot store (orig 480a38 xor eax,eax / 480a3a mov ax,word[esi+4] / 480a3e cmp ax,0x3e8 / 480a42 mov dword[ebp+0x3c],eax / 480a45 jae -- zero-extended value stored as a full dword, pad half zeroed, and 480ce1 mov esi,dword[ebp+0x3c] later reads that dword as the send id; the B20R6 ushort-ref assignment can emit a word store 66 89 45 3c leaving the pad half unwritten, 1 byte longer and wrong store width, and no prior dose pinned the store width at this site. Casting through int pointer keeps the ushort member/ref decl and the cmp ax guard form untouched. Confirm: 89 45 3c dword store after xor eax/mov ax, size holds or shrinks 1 toward orig 894, funclets 0x4b1690/0x4b16f0 intact; refute: word store already absent and bytes unchanged, or the guard cmp widens to eax) */
    if (playerid < 1000 &&
        *(pool0_41->m_24de4 + playerid)) { /* B20R111: pointer-arith entry index, subscript dropped, mirror tail m_25d84 R110 never at entry (orig 480a4b movzx edx,ax / 480a4e mov eax,[ecx+edx*4+0x24de4] / test eax; R98 subscript can seat array base or reseat movzx). Confirm 0fb7d0 then 8b8491e44d0200, size toward 894; refute unchanged or extra lea/add) */ // B19R11: nested id/entry guard
    tdid = ((volatile unsigned short *)par)[4]; /* B20R91: field-width tdid/style loads (orig 480a5d mov ax,word[esi+8] tdid, 480a61 mov cl,byte[esi+0xc] style, 480a67 mov word[ebp+0x44],ax, 480a6f mov byte[ebp+0x60],cl sunk after push lea str2 -- params read as ushort/uchar fields, never dword loads; cast-of-dword par[2]/par[3] form can emit mov eax,[esi+8] and mov ecx,[esi+0xc] full-cell loads with the truncation only at the stores, wrong width and register pressure vs orig 894. Prior doses here: R85 len4-slot Write, R87 style assignment-in-arg Writes, R88 volatile GetAddr args, R89 tail pool41 claimant, R90 playerid dword store -- tdid/style load width never dosed. Volatile field reads keep tdid before style and both ahead of the GetAddr pushes; no decl, frame, scope or EH change. Confirm: 66 8b 46 08 and 8a 4e 0c field loads, size moves toward 894, funclets intact; refute: dword loads already absent and bytes unchanged, or stores pin ahead of the lea/push growing size) */
    style = ((volatile unsigned char *)par)[0xc]; // B20R91: byte-width style load, cl claimant (see above)
    const int p4v41w = *(volatile int *)&par[4]; /* B20R117: const p4v41w/amxv41w0 extraction1 arg claimants in orig order, mirror extractions2-4 R114-R116 never at extraction1 (orig 480a6b eax=[esi+0x10] par[4] BEFORE 480a72 ecx=[ebp+0x78] amx, pushes edx/eax/ecx; volatile reads in arg list R88 evaluate right-to-left so amx can load ahead of par[4]). Confirm eax par[4] load before ecx amx load, size toward orig 894, funclets intact; refute unchanged already that order or claimant home slot grows frame) */
    void *const amxv41w0 = *(void *volatile *)&amx; // B20R117: const amxv41w0 ecx claimant (see p4v41w)
    Helper00403100(amxv41w0, p4v41w, (int *)&str2); // B20R88: extraction1
    const int cell41w = *(volatile int *)&str2; /* R118: const cell41w eax claimant extracted before StrLen, mirror db twins R114-R116 (prev: R99 volatile read inside arg list, orig 480a7c eax=[ebp+0x54] before lea edx len/pushes; arg-list read can sink after lea). Confirm eax load before lea/push edx, size toward orig 894; refute unchanged or home slot grows frame */
    Helper004031D0(cell41w, &len); /* B20R99: volatile slot reads at all four StrLen first args (orig eax=[ebp+0x54] lea edx,[len] push edx/push eax, repeated addr slot 480aed/480b5d/480bc0; plain slot arg can fold to push dword[slot] memory form). Confirm mov eax,[slot]+push eax x4, size->894, funclets intact; refute unchanged already mov+push */
    const int lenv41w = *(volatile int *)&len; /* B20R105: volatile len snapshot + plain lenx41 ebx claimant at slot extractions str1/str2, mirror db twins R102-R104 lenv snapshots (orig 480a89 eax=[ebp+0x58] len/test/jle/480a93 lea ebx,[eax+1] held to push ebx at Helper 480aaf; str2 480afa-480b20 identical. Plain len ref test can cmp dword[slot],0 and len+1 recomputed at alloca+Helper can reload/reseat off ebx; snapshot names eax test value, lenx41 assignment-in-alloca names ebx claimant like len3 R78 plain form, no EH home slot expected. Confirm: single eax len load, lea ebx,[eax+1], push ebx both sites, size toward orig 894, funclets intact; refute: unchanged already single-load/ebx-held, or lenx41 home slot grows frame 0x13c) */
    int lenx41;
    if (lenv41w <= 0) /* B20R102: goto-fallback extraction form at both slot-string extractions str1/str2, && form dropped (orig str1 480a89 eax=[ebp+0x58] len / test eax / 480a91 jle 480abe fallback / lea ebx,[eax+1] / alloca / 480aa3 mov edi,esp / test edi,edi / mov [ebp+0x50],edi str1 store / 480aaa je 480abe SAME fallback / Helper / jmp done / fallback mov dword[ebp+0x50],0x4fc400 / mov edi,[ebp+0x50] slot reload; str2 identical shape 480afa-480b36 with str2 slot ebp+0x54. The &&/else form lets VC7.1 prove _alloca esp non-null and delete each test/je pair, proven at siblings 0x4807f5 R96 / db natives R98-R100, and can keep the fallback constant in edi without the slot store+reload. Separate goto edges to one shared fallback per extraction mirror orig layout; str3/str4 register extractions left as control. No decl/frame/scope/EH change, bs ebp-0xd8. Confirm: test edi/je materialises at both sites with fallback slot store+reload, size toward orig 894, funclets intact; refute: unchanged, null tests already present, or duplicated fallback grows size) */
        goto fallback41w1;
    if (!(str1 = (char *)_alloca(lenx41 = lenv41w + 1))) // B20R105: lenx41 ebx claimant (see above)
        goto fallback41w1;
    Helper00403350(str1, (int)*(char *volatile *)&str2, 0, lenx41); /* B20R106: volatile phys slot reads at all four GetString sites (orig 480aac ecx=[ebp+0x54] str2 slot / push ebx / push 0 / push ecx / push edi; str2/str3 sites 480b1d/480b88 ecx=[ebp+0x5c] addr; str4 480bec ecx=[ebp+0x4c] len4 + 480bef edx=[ebp+0x5c] addr, both loads before pushes. Plain slot args can fold to push dword[slot] memory form, 1 byte shorter per site; R88 volatile GetAddr, R99 volatile StrLen, R104 volatile Write2 reloads never dosed GetString args. Confirm: mov ecx/edx,[slot]+push reg at all four sites, size toward orig 894, funclets intact; refute: unchanged already mov+push, or funclet lost) */ // B20R105: push ebx lenx41
    goto done41w1;
fallback41w1:
    str1 = g_004FC400_B41;
done41w1:;
    len1 = strlen(str1);
    void *const amxv41w = *(void *volatile *)&amx; /* B20R114: const amxv41w/p6v41w extraction2 arg claimants in orig order (orig 480ad7 mov ecx,[ebp+0x78] amx BEFORE 480ae2 mov eax,[esi+0x18] par[6], pushes edx addr/eax/ecx; volatile reads in arg list R88 evaluate right-to-left so par[6] can load ahead of amx). Confirm ecx amx load before eax par[6] load, size toward orig 894, funclets intact; refute unchanged already amx-first or claimant home slot grows frame) */
        const int p6v41w = *(volatile int *)&par[6]; // B20R114: const p6v41w eax claimant (see amxv41w)
        Helper00403100(amxv41w, p6v41w, &addr); // B20R88: extraction2
    Helper004031D0(*(volatile int *)&addr, &len); // B20R99: volatile addr slot read (see above)
    const int lenv41w2 = *(volatile int *)&len; // B20R105: volatile len snapshot str2 (see str1 above)
    if (lenv41w2 <= 0) // B20R102: goto fallback str2 (see str1 above)
        goto fallback41w2;
    if (!(str2 = (char *)_alloca(lenx41 = lenv41w2 + 1))) // B20R105: lenx41 ebx claimant reused
        goto fallback41w2;
    Helper00403350(str2, *(volatile int *)&addr, 0, lenx41); /* B20R106: volatile addr phys read, str2 site (see str1 above; orig 480b1d ecx=[ebp+0x5c]). Confirm mov ecx,[ebp+0x5c]+push ecx, size toward 894; refute unchanged) */ // B20R105: push ebx lenx41
    goto done41w2;
fallback41w2:
    str2 = g_004FC400_B41;
done41w2:;
    len = strlen(str2);
    char *str3; // B20R78: plain str3 claimant, no EH home slot
    int len3; // B20R78: plain len3 ebx claimant
    void *const amxv41w3 = *(void *volatile *)&amx; /* B20R115: const amxv41w3/p7v41w extraction3 arg claimants in orig order, mirror extraction2 R114 never applied here (orig 480b47 mov ecx,[ebp+0x78] amx BEFORE 480b52 mov eax,[esi+0x1c] par[7], pushes edx addr/eax/ecx; volatile reads in arg list R88 evaluate right-to-left so par[7] can load ahead of amx). Confirm ecx amx load before eax par[7] load, size toward orig 894, funclets intact; refute unchanged already amx-first or claimant home slot grows frame 0x13c) */
    const int p7v41w = *(volatile int *)&par[7]; // B20R115: const p7v41w eax claimant (see amxv41w3)
    Helper00403100(amxv41w3, p7v41w, &addr); // B20R88: extraction3
    Helper004031D0(*(volatile int *)&addr, &len34); // B20R99: volatile addr slot read (see above)
    /* B20R103: goto-fallback form at register extractions str3/str4, && form dropped (orig str3 480b6a ebx=len34/test/jle 480b9a/inc ebx/alloca/480b82 edi=esp/test edi/480b86 je 480b9a SAME fallback mov edi,0x4fc400; str4 480bcd eax=len34/test/jle 480c01/inc/store len4/alloca/480be6 esi=esp/test esi/je 480c01 mov esi,0x4fc400. R102 goto form covered only slot extractions str1/str2, str3/str4 kept &&/else which lets VC7.1 prove _alloca esp non-null and delete each test/je. Confirm: test edi/je + test esi/je materialise to shared fallbacks, size toward orig 894, funclets intact; refute: unchanged or duplicated fallback grows) */
    if ((len3 = *(volatile int *)&len34) <= 0) /* B20R112: volatile len34 source read into len3 claimant at str3, mirror str1/str2/str4 volatile len snapshots R105/R109 never applied here (orig 480b6a mov ebx,[ebp+0x48] len34 / add esp,0x14 / 480b70 test ebx,ebx / jle fallback / 480b74 inc ebx / alloca / push ebx at Helper -- one ebx load feeds test, inc and push; plain len34 ref read can cmp dword ptr [slot],0 in memory or load eax then reseat to ebx, str3 was skipped by R105/R109 because len3 itself is the claimant, so the volatile source read is the un-dosed axis. No decl/frame/scope/EH change, bs ebp-0xd8. Confirm: 8b 5d 48 then test ebx/inc ebx single-load sequence, size toward orig 894, funclets intact; refute: unchanged already single ebx load, or extra reload grows size) */
        goto fallback41w3;
    if (!(str3 = (char *)_alloca(++len3)))
        goto fallback41w3;
    Helper00403350(str3, *(volatile int *)&addr, 0, len3); /* B20R106: volatile addr phys read, str3 site (see str1 above; orig 480b88 ecx=[ebp+0x5c]). Confirm mov ecx,[ebp+0x5c]+push ecx, size toward 894; refute unchanged) */ // B20R11: push ebx length
    goto done41w3;
fallback41w3:
    str3 = g_004FC400_B41;
done41w3:;
    len3 = strlen(str3); // B20R11: len3 ebx reused for strlen
    char *str4; // B20R78: plain str4 esi claimant
    int &len4 = fr41.gap41w; // B20R11
    void *const amxv41w4 = *(void *volatile *)&amx; /* B20R116: const amxv41w4/p5v41w extraction4 claimants in orig order, mirror extraction2 R114/extraction3 R115 (orig 480bab ecx=amx before 480bb5 eax=par[5]; arg-list volatile reads R88 RTL can load par[5] first). Confirm ecx before eax, size toward orig 894; refute unchanged or home slot */
    const int p5v41w = *(volatile int *)&par[5]; // B20R116: const p5v41w eax claimant (see amxv41w4)
    Helper00403100(amxv41w4, p5v41w, &addr); // B20R88: extraction4
    Helper004031D0(*(volatile int *)&addr, &len34); // B20R99: volatile addr slot read (see above)
    const int lenv41w4 = *(volatile int *)&len34; /* B20R109: volatile len34 snapshot const claimant at str4, mirror str1/str2 R105 (orig eax=[ebp+0x48]/test/jle/inc eax/store len4 -- one load feeds test and +1; plain len34 ref can cmp-mem and reload). Confirm single eax load, size toward orig 894, funclets intact; refute unchanged/home slot grows frame 0x13c */
    if (lenv41w4 <= 0) // B20R103: goto fallback str4 (see str3 above)
        goto fallback41w4;
    if (!(str4 = (char *)_alloca(len4 = lenv41w4 + 1))) // B20R109: len4 off snapshot (see above) // B20R11: len4 slot store
        goto fallback41w4;
    Helper00403350(str4, *(volatile int *)&addr, 0, *(volatile int *)&len4); /* B20R106: volatile addr+len4 reads, str4 site (see str1 above; orig 480bec ecx=[ebp+0x4c] len4 before 480bef edx=[ebp+0x5c] addr, right-to-left volatile sequencing matches). Confirm both slot loads before pushes, size toward 894; refute unchanged) */ // B20R11: reload len4 +0x4c
    goto done41w4;
fallback41w4:
    str4 = g_004FC400_B41;
done41w4:;
    // B18R14: revert R13 temp-tdid/direct style Write
    // (882->872) to by-value temps.
    bs.Write((char *)&(len4 = *(int *)&tdid), 16, 1); /* B20R107: tdid assignment inside Write address arg, mirror style Writes R87/R95 (orig 480c06 eax=[ebp+0x44] tdid, push 1/0x10, lea ecx,[ebp+0x4c] len4, push ecx, lea ecx,bs, 480c17 mov [ebp+0x4c],eax late store; separate len4 store statement pins store before pushes, R85 direct form never dosed store position). Confirm: len4 store lands after lea bs, size toward orig 894, funclets intact; refute: store still precedes pushes/unchanged, or size grows) */ /* B20R85: direct member Write via len4 slot (orig 480c06 eax=[ebp+0x44] dword tdid read, push 1/0x10, lea ecx,[ebp+0x4c] len4 slot, push, lea bs, late mov [ebp+0x4c],eax store; by-value Write16B41 temp need not coalesce into len4 slot, direct form pins lea &len4 with the late store) */
    bs.Write((char *)(unsigned char *)&(style = style), 8, 1); // B20R95: style self-assign in Write address arg, late dl restore (orig 480c1f-480c33; R87 covered only the three length-byte Writes, by-value Write8B41 temp need not coalesce into style slot)
    bs.Write((char *)(unsigned char *)&(style = *(unsigned char *)&len1), 8, 1); /* B20R87: style assignment inside Write address arg at all three length-byte Writes (orig 480c38 mov cl,byte[ebp+0x40] len1, push 1/8, lea edx,[ebp+0x60] style, 480c42 mov [ebp+0x60],cl late store, push edx, lea bs; 480c65 mov dl,byte[ebp+0x58] len, push 1/8, lea eax,[ebp+0x60], push eax, lea bs, 480c76 mov [ebp+0x60],dl; 480c92 push 1/8, lea eax,[ebp+0x60], push eax, lea bs, 480ca0 mov [ebp+0x60],bl len3 -- every style store lands after the arg pushes/lea, never before. Separate volatile style store statements pin each store ahead of the pushes; assignment-in-address-arg evaluates after the right-to-left 1/8 pushes, sinking the store to the orig slot, mirror 0x4807f5 B20R83 c assignment-in-arg. Confirm: style stores move after push/lea at all three sites, size holds or moves toward orig 894, funclet 0x4b1690 intact; refute: stores still precede pushes or size grows) */ // B20R5: len1 slot-byte read
    bs.Write2(*(char *volatile *)&str1, *(volatile unsigned char *)&len1); /* B20R104: volatile str1 slot reload at Write2 (orig 480c51 movzx eax,byte[ebp+0x40] len1 / 480c55 mov ecx,[ebp+0x50] str1 slot / push eax / push ecx; plain str1 ref can reuse edi from extraction or fold to push dword[slot]. Confirm mov ecx,[ebp+0x50] before pushes, size toward orig 894, funclets intact; refute unchanged/already reloading) */
    bs.Write((char *)(unsigned char *)&(style = *(unsigned char *)&len), 8, 1); // B20R87: len byte assignment-in-arg, late dl store (see above) // B20R11F: len slot-byte read
    bs.Write2(*(char *volatile *)&str2, *(volatile unsigned char *)&len); /* B20R104: volatile str2 slot reload at Write2 (orig 480c7e movzx ecx,byte[ebp+0x58] len / 480c82 mov edx,[ebp+0x54] str2 slot / push ecx / push edx; plain str2 ref can reuse edi or fold to memory push, mirror str1 above. Confirm mov edx,[ebp+0x54], size toward orig 894; refute unchanged) */ // B20R11F: volatile len byte reload
    bs.Write((char *)(unsigned char *)&(style = (unsigned char)len3), 8, 1); // B20R87: len3 assignment-in-arg, late bl store (see above)
    bs.Write2(str3, (unsigned char)len3);
    Helper00462DD0(str4, strlen(str4) + 1, &bs, 0)->Method00463220();
    /* B20R97: const pid41 esi claimant (orig 480ce1 esi=[ebp+0x3c] playerid held across send and pool bound check; plain pid41 R76 can reload playerid slot). Confirm single esi load held, size toward 894, funclets intact; refute unchanged/home slot */ const int pid41 = *(int *)&playerid; /* B20R76: plain pid41, register keyword dropped (asm 480ce1 mov esi,[ebp+0x3c] / push esi at send / 480cfe cmp si,0x3e8 / movzx edx,si -- esi only, no pid home slot; register locals take EH home slots in this frame family, proven 0x47b970 B20R37 and 0x47a490 B20R72, and pid41 is the last claimant added, obj 902 vs orig 894. Plain pid41 live across the Send call still enregisters esi. Confirm: size shrinks toward 894; refute: size grows, register claimant was load-bearing) */ // B20R10: dword playerid slot local esi
    (*(CNetB41 *volatile *)&g_004FC438_B41)->Send00493C10(g_004BE998_B41, &bs, pid41, 2); /* B20R96: volatile g send receiver pins orig 480ce4 mov ecx,[g] after pid41 esi load 480ce1 and before push 2/push esi/lea bs; plain receiver load only needed at call, can sink after pushes. R92 volatile g was entry pool test, never send receiver; mirror sibling volatile-g send R91/R94. No decl/frame/scope/EH change, bs stays ebp-0xd8. Confirm: 8b 0d g-load before push 2, size toward orig 894, funclets intact; refute: load already there/unchanged or funclet lost) */ // B20R10: pid41 send arg
    /* B20R108: tail pool41 init moved inside pid bound check below (orig 480cfe cmp si,0x3e8 FIRST, then 480d03 ecx=[g]/480d09 eax=[ecx+8] pool loads, 480d0c jae skip; pool init ahead of the check R101 can hoist g/pool loads above cmp si). Confirm cmp si before ecx/eax loads, size toward 894; refute unchanged */ /* B20R101: const-pointer tail pool41 eax claimant, mirror entry pool0_41 R98 const form never applied at this tail site (orig 480cfe cmp si,0x3e8 / 480d03 ecx=[g] / 480d09 eax=[ecx+8] pool / 480d0c jae / 480d0e movzx edx,si / 480d11 eax=[eax+edx*4+0x25d84] -- pool held in eax across jae+movzx as index base; plain pool41 R89 seat free can reseat or reload g/m_8 after jae). Confirm: single eax=[ecx+8] before jae feeding index, size toward orig 894, funclets intact; refute: unchanged, already eax-held, or pool41 home slot grows frame 0x13c */ /* B20R89: plain pool41 claimant hoisted before bounds test (orig 480cfe cmp si,0x3e8 / 480d03 mov ecx,g / 480d09 mov eax,[ecx+8] pool load / 480d0c jae -- pool deref speculatively scheduled between cmp and jae; indexing through g inside the if lets obj sink both loads past the jae, same size, wrong bytes/order vs orig 894. Claimant born after Send, live only for the index, should schedule its two loads in the cmp-jae shadow. Confirm: mov ecx,g + mov eax,[ecx+8] appear before jae, size holds toward 894; refute: loads still after jae or extra home slot grows size) */
    if ((unsigned short)pid41 < 1000) { // B20R10: cmp si form
        CPlayerPoolB41 *const pool41 = (*(CNetB41 *volatile *)&g_004FC438_B41)->m_8; /* B20R113: volatile g tail-pool load, mirror entry R92/send R96 never at this third g read (orig 480cfe cmp si,0x3e8/480d03 8b 0d 38 c4 4f 00 mov ecx,[g]/480d09 8b 41 08 mov eax,[ecx+8]/480d0c jae -- g in ecx, pool in eax, both loads in cmp-jae shadow; plain g deref can seat g in eax via a1 form and reseat pool, or sink loads past jae; const pool41 R101/inside-check R108/pointer-arith R110 prior, tail g load form never). Confirm 8b 0d g-load into ecx then 8b 41 08 before jae, size toward orig 894; refute unchanged ecx/eax form, or volatile reload grows size) */ // B20R108: pool41 init inside bound check (see above)
        CPlayerB41 *player =
            (CPlayerB41 *)*(pool41->m_25d84 + (unsigned short)pid41); /* B20R110: pointer-arith tail index, subscript form dropped (orig 480d0e movzx edx,si / 480d11 mov eax,[eax+edx*4+0x25d84] test eax je -- scaled index folded into pool-base displacement, no lea claimant; subscript m_25d84[pid] can materialise lea eax,[pool+0x25d84] array-base claimant then [eax+edx*4], extra lea bytes/seat vs orig 894. Prior axes here volatile/const/goto/assignment-in-arg/direct-member, pointer-arith never tried. Confirm: movzx edx,si + [eax+edx*4+0x25d84] single load, size toward orig 894, funclets intact; refute: unchanged already folded, or lea claimant grows size) */ // B20R89: index via pool41 claimant // B20R10: movzx index
        if (player)
            player->m_2d45 = *(unsigned short *)&tdid; // B20R10F: plain tdid word read (orig mov cx,[ebp+0x44] store cx; volatile reload obj +2)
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
        volatile char *str; /* B20R76: volatile str member, mirror sibling 0x481df0 B20R37 (asm 481d24 mov ebx,[ebp-8] str reload at strcmp loop back-edge; plain str lets obj keep str in ebx across the inline strcmp, part of obj 386 vs orig 393) */
        int addr;
    } fr41;
    int &addr = fr41.addr;
    volatile char *&str = fr41.str; // B20R76: volatile ref
    volatile int &count = fr41.count; // B19R11: volatile ref
    CElemC41 *&e = fr41.e;
    int &len = fr41.len;
    char **&arr = fr41.arr;
    // B19R7: i up front pushed edi at +0x14 (orig lea eax,[ecx-1]
    // first, as 0x481f40); i declared after extraction below.
    // B19R3: register par/id kept par in ecx (orig edx);
    // matched sibling 0x482330 shape: plain params, id and
    // idm1 locals, inline bounds on idm1.
    /* B20R31: manual getter in orig layout, no par copy.
       Orig: edx=params, ecx=[edx+4] id, push ebx, push esi,
       esi=[m_count], lea eax,[ecx-1], cmp eax,esi, push edi,
       jae log; esi=[m_pp], eax=[esi+eax*4], test, store
       e[ebp-0x10], jnz body; log block between, body after.
       Volatile m_count load cannot hoist above the id load /
       saved-reg pushes (CI obj mov edx,[m_count] at +0x6,
       mov ebx,params at +0xd); params stays in edx for the
       extraction mov ecx,[edx+8]. */
    register const int id41 = *(volatile int *)&params[1]; /* B20R107: volatile id source sequenced before volatile m_count read, mirror twins 0x481df0 R105 / 0x481f40 R106 never applied here (orig 481c66 edx=[ebp+0xc] params / 481c69 ecx=[edx+4] id / push ebx/esi / 481c6e esi=[0x4fc408] m_count / lea eax,[ecx-1] / cmp eax,esi / push edi / jnc log, ecx held to log push ecx; plain params[1] init R101 seat-only, scheduler free to hoist m_count esi load ahead of id load since only cnt0_41 read is volatile. No decl/frame/EH change, frame 0x18. Confirm: edx params/ecx id before esi m_count, size toward orig 393, funclet intact; refute: unchanged already that order, or id41 home slot grows frame) */ /* B20R101: register const id41 ecx claimant, mirror twin 0x481df0 R100 never applied here (orig 481c69 ecx=[edx+4] id held across push ebx/esi, esi=[m_count], lea eax,[ecx-1], cmp eax,esi, push edi, jae log, indexed load, and log push ecx; register-only seat free can reseat/spill id41 or reload params[1] at log). Confirm: ecx=id held to log push, size toward orig 393, funclet intact; refute: unchanged, already ecx-held, or id41 home slot grows frame 0x18 */
    register const unsigned int cnt0_41 = /* B20R108: register const cnt0_41 esi claimant, mirror twins 0x481df0 R106/0x481f40 R107 never applied here (orig 481c6e esi=[0x4fc408] m_count / lea eax,[ecx-1] / cmp eax,esi / push edi / jnc log; plain register cnt0 R79 can reseat/spill). Confirm esi m_count held to cmp, size toward 393; refute unchanged/home slot */ // B20R79: m_count esi claimant, mirror 0x481df0 R34
        *(volatile unsigned int *)&g_004FC404_C41.m_count;
    if ((unsigned int)(id41 - 1) >= cnt0_41)
        goto log41c;
    if ((e = (CElemC41 *)*(*(void **volatile *)&g_004FC404_C41.m_pp + (id41 - 1))) != 0) /* B20R112: pointer-arith entry index, subscript dropped, R91 volatile m_pp kept, mirror twin 0x481df0 R111 never applied here (orig 481c74 lea eax,[ecx-1] / cmp eax,esi / jnc log / 481c7c mov esi,[m_pp] / 481c82 mov eax,[esi+eax*4] / test eax / mov [ebp-0x10],eax e store -- scaled index folded into m_pp base, no lea claimant; subscript form can materialise an array-base lea or reseat the lea eax,[ecx-1] claimant. No decl/frame/scope/EH change. Confirm: lea eax,[ecx-1] held across cmp/jnc into [esi+eax*4] single load, size toward orig 393; refute: unchanged already folded, or extra lea grows size) */ /* B20R91: volatile m_pp load sequenced after the bounds test (orig 481c6e mov esi,[m_count], 481c74 lea eax,[ecx-1], 481c77 cmp eax,esi, 481c7a jae log, only then 481c7c mov esi,[m_pp] reusing the count seat, 481c82 mov eax,[esi+eax*4], 481c85 test eax, 481c87 mov [ebp-0x10],eax e store; plain m_pp member load is a safe global deref the scheduler can hoist above the cmp/jae or ahead of the volatile m_count load, swapping the two esi loads vs orig 393. Prior doses here: R84 volatile params[2] extraction, R85/R89 params-pointer claimants, R87 volatile log flag, R88 volatile addr, R90 arr/pp fusion -- m_pp load order never dosed; R79 volatile m_count and R82 assignment-in-condition kept. Load-order axis only, no decl, frame, scope or EH change. Confirm: mov esi,[m_pp] lands after jae and before the indexed load, size holds toward 393; refute: load already after jae and bytes unchanged, or the volatile form forces a reload growing size) */ // B20R82: e assignment-in-condition, test eax before e slot store (481c85/481c87), mirror 0x481f40 B20R81
        goto body41c;
log41c:
    if (!*(volatile int *)&g_004FC464_C41) /* B20R87: volatile log-flag read (orig 481c8c mov eax,[0x4fc464] / 481c91 test eax,eax / 481c93 jz 481d84 -- register load+test; plain global test can fold to cmp dword ptr [g],0 memory form, same length, different bytes. Mirror sibling 0x481df0 B20R83 volatile log-flag read; no prior dose attacked this load form here. Confirm: mov eax,[g]/test eax at log test, size unchanged toward orig 393, funclet 0x4b1690 intact; refute: cmp-memory form already absent / bytes unchanged) */ // B20R81: inverted log test, jz near to shared return-0 tail (orig 481c93 jz 481d84 xor tail after notfound Helper; call path falls into its own xor epilogue 481ca7; plain if+return lets VC short-jz to a local merged epilogue)
        goto tail41c;
    Helper00491FA0(g_sz004BEC30_C41, id41);
    return 0;
body41c:
    {
    const int p2v41c = *(volatile int *)&params[2]; /* B20R114: const p2v41c/amxv41c extraction arg claimants (orig 481cb3 mov ecx,[edx+8] params[2] / 481cb6 mov edx,[ebp+8] amx / lea eax,[ebp-4] addr / pushes; volatile reads in arg list R84/R92 evaluate right-to-left so amx load can seat ahead of ecx, claimant statements force ecx-then-edx). Confirm 8b4a08 then 8b5508 ahead of lea/pushes, frame 0x18, size toward orig 393; refute unchanged already ecx-first or claimant home slot grows frame) */
        void *const amxv41c = *(void *volatile *)&amx; // B20R114: const amxv41c edx claimant (see p2v41c)
        Helper00403100(amxv41c, p2v41c, &addr); /* B20R92: volatile amx completing extraction pair (orig 481cb3 ecx=[edx+8]/481cb6 edx=[ebp+8] amx/lea/pushes; R84 params only, plain amx push-mem -1; no EH/frame. Confirm reg loads size+1->393; refute unchanged) */ // B20R84: volatile params[2] read pins orig extraction load order ecx=[edx+8] (edx=params still live from entry) before edx=[ebp+8] amx / lea eax,[ebp-4] addr, push eax/ecx/edx (481cb3-481cbe); plain params[2] arg can fold to push dword[edx+8] or load amx first. Minimal non-EH load-form axis, mirror 0x481f40 extraction volatile dose; R83 volatile doses here were at the notfound/found Helper0046FCB0 args, never extraction
    const int cell41c = *(volatile int *)&addr; /* B20R116: const cell41c ecx claimant before StrLen, mirror twins 0x481df0 R114/0x481f40 R115 (orig 481cc4 ecx=[ebp-4] addr before lea eax len/pushes; arg-list volatile read R88 can sink/reseat). Confirm ecx ahead of lea/pushes, size toward orig 393; refute unchanged or home slot */
    Helper004031D0(cell41c, (int *)&len); /* B20R88: volatile addr StrLen/GetString orig mov ecx/edx,[ebp-4]; plain push-mem -1ea. Confirm size->393; refute unchanged */
    // Round 5: && extraction + for loop (revert R4 while;
    // orig rotated loop, str reload on back edge).
    register char *strr; // B19R10: strr ebx claimant (orig mov ebx,esp test ebx store str slot; R9 eax=esp cmp edi)
    register int len1; // B20R79: len1=len+1 esi claimant, mirror 0x481df0 B20R32
    const int lenv41c = *(volatile int *)&len; /* B20R103: volatile len snapshot const claimant, mirror twin 0x481df0 R102 never applied here (orig 481cd1 eax=[ebp-0x14] len / add esp,0x14 / test eax / jle fail / lea esi,[eax+1] -- one eax load feeds test and len+1; plain len here can reload [ebp-0x14] for the +1 or fold test to cmp dword[slot],0. Prior: R99 goto fallback, R88 volatile addr reads -- len snapshot never dosed in this unit. Confirm: single eax len load, lea esi,[eax+1], size toward orig 393; refute: unchanged/already single-load or lenv home slot) */
    if (lenv41c <= 0) /* B20R99: goto fallback form alloca null test mirror 481df0 R98 (orig 481cd9 jle fail, alloca, test ebx, str store [ebp-8], je fail, Helper, jmp done; && form lets VC delete test/je). Confirm test/je materialises, size->393, funclet intact; refute unchanged/grows */
        goto fail41c;
    *(char *volatile *)&str = strr = (char *)_alloca(len1 = lenv41c + 1); // B20R103: len+1 off snapshot (see above) // B20R76: volatile str store before jz
    if (!strr)
        goto fail41c;
    Helper00403350(strr, *(volatile int *)&addr, 0, len1); // B20R88: volatile addr // B20R79
    goto done41c;
fail41c:
    *(char *volatile *)&str = strr = 0; // B20R76: volatile str store
done41c:;
    register int i; /* B20R96: register i edi claimant, mirror twin 0x481f40 B20R85 never applied here (orig 481d11 xor edi, 481d60 inc edi, 481d64 cmp edi,eax, 481d90 test edi -- i in edi across loop and found bounds; plain late decl B19R7 only delayed the edi push, seat for i itself never dosed, strr/len1/pp already register. Non-EH, frame 0x18 unchanged expected. Confirm: xor/inc/cmp/test edi sequence, size toward orig 393; refute: unchanged or i home slot grows frame) */ // B19R7: late i decl (edi push delayed)
    // Round 9 (b18): walking pointer in edx, str/count slot
    // reloads per iteration (orig), bounds-fail jumps back
    // to the shared not-found Helper tail.
    // Round 11 (b18): arr load only when count > 0 (orig
    // test eax/jle notfound, then arr load+store, edx=arr).
    // B19R9: explicit guard gave double count test (jle+jg)
    // and hoisted notfound before the loop; plain for like
    // 0x481f40, compiler emits single test/jle to notfound
    // after the loop and sinks arr load past it.
    CElemC41 *const e41c = e; /* B20R102: const e41c ecx claimant spanning count test and arr load (orig 481d0b mov ecx,[ebp-0x10] e / 481d0e mov eax,[ecx+4] count / xor edi / test eax / mov [ebp-0xc],eax / jle notfound / 481d1a mov ecx,[ecx+8] arr off the SAME ecx, no e slot reload between the two field loads; plain e ref derefs at both sites let VC7.1 reload [ebp-0x10] into ecx after the count store/jle or reseat e off ecx. R76 count assignment-in-condition and R90 arr/pp fusion never named the shared e seat; one const single-def claimant live only across the two loads mirrors orig lifetime. No frame/EH change, e slot ebp-0x10 kept. Confirm: one ecx=[ebp-0x10] load feeding [ecx+4] and [ecx+8], size toward orig 393, funclet intact; refute: unchanged already single-load CSE, or e41c home slot grows frame 0x18) */
    i = 0; /* B20R76: xor edi before count test/store, mirror 0x481df0 B20R42 (asm 481d0b ecx=[e], 481d0e eax=[ecx+4], 481d11 xor edi, 481d13 test eax, 481d15 mov [ebp-0xc],eax count store AFTER test, 481d18 jle notfound; plain count assignment + for-loop here never got the sibling B20R73 assignment-in-condition dose, obj 386 vs orig 393) */
    if ((fr41.count = e41c->m_4) <= 0) /* B20R115: direct frame-member count store in guard condition, ref-alias store dropped, mirror twin 0x481df0 R112 never applied here (orig 481d0e mov eax,[ecx+4] / xor edi / test eax / 481d15 mov [ebp-0xc],eax count store after test / jle; ref-alias store can serialise through hidden ref home or reseat the store vs test). Confirm store to ebp-0xc after test eax, size toward orig 393; refute unchanged ref already folded to direct slot) */ // B20R76: test eax, store count, jle notfound
        goto notfound41c;
    {
        register char **pp = (fr41.arr = e41c->m_8); /* B20R117: direct frame-member arr store in pp initializer, ref-alias store dropped, mirror twin 0x481df0 R113 never applied here (orig 481d1a ecx=[ecx+8] / 481d1d mov [ebp-0x18],ecx arr store / 481d20 edx=ecx pp; ref-alias store can serialise through hidden ref home or reseat store vs edx copy). Confirm store to ebp-0x18 then edx=ecx, size toward orig 393; refute unchanged ref already folded to direct slot) */ // B20R102: arr off e41c ecx (see above) /* B20R90: arr store value reused as pp initializer (orig 481d1a mov ecx,dword[ecx+8] / 481d1d mov dword[ebp-0x18],ecx arr store / 481d20 mov edx,ecx pp -- one ecx value feeds the slot store and the walking pointer with no arr slot reload; the separate arr assignment plus pp copy from arr lets VC7.1 reload dword[ebp-0x18] into edx, 1 byte longer and wrong bytes vs orig 393. B19R10 register pp and the B20R76 goto rotation never fused this store/copy pair; the assignment-expression initializer is the plausible original decl form. No new decl, frame, scope or EH change, so TU funclet coupling is untouched. Confirm: mov [ebp-0x18],ecx then mov edx,ecx with no arr reload, size holds or shrinks toward 393; refute: reload already absent and bytes unchanged, or pp spills to a home slot) */
        /* B20R109: const cntL41c born at loop assignment below, pre-declared plain local dropped, mirror twins 0x481df0 R107/0x481f40 R108 (orig eax=[ebp-0xc] count before inc/add, cmp edi,eax; plain cntL can coalesce into count slot). Confirm eax count load, size toward orig 393; refute unchanged/home slot */
        /* B20R76: explicit goto rotation (asm 481d22 jmp 481d27
           over the back-edge reload, 481d24 mov ebx,[ebp-8] str
           reload, 481d27 esi=[edx], 481d59 test eax strcmp,
           481d5d mov eax,[ebp-0xc] count load BEFORE inc edi /
           add edx,4, 481d64 cmp edi,eax, jl back-edge; for-loop
           form folds the volatile count read into cmp edi,[slot]
           and keeps str in ebx, -2 and -3 of the -7. IntA41
           binding materialises eax=count before the increments
           as in 0x481df0 B20R57, strr reload is the volatile
           str slot read, entry jmp skips it as orig) */
        goto head41c;
    back41c:
        strr = (char *)fr41.str; /* B20R109: direct frame-member str/count reads at loop back-edge/cntL, ref-alias reads dropped, mirror 0x481df0 R108 (orig ebx=[ebp-8]). Confirm ebx slot reload, size toward 393; refute unchanged */ // B20R76: ebx=[str] back-edge reload
    head41c:
        if (!strcmp(strr, *pp))
            goto found41c;
        const int cntL41c = IntA41(fr41.count); // B20R109: const cntL41c born here, direct member count read (see above) // B20R76: eax=count before inc/add
        i++, pp++; /* B20R111: comma-grouped increments, separate statements dropped, mirror twin 0x481df0 R110 never here (orig 481d5d eax=[ebp-0xc] count / 481d60 inc edi / 481d61 add edx,4 / 481d64 cmp edi,eax; separate statements can let pp add sink past cmp setup). Confirm 47 83c204 between count load and 3bf8, size toward 393; refute unchanged) */
        if (i < cntL41c)
            goto back41c;
    }
notfound41c:
    {
        register int *par41c = params; /* B20R85: params-pointer register claimant scoped at notfound (asm 481d68 mov eax,[ebp+0xc] params, 481d6b mov edx,[eax+0x10] params[4], 481d6e mov eax,[eax+0xc] params[3], 481d71 mov ecx,[ebp+8] amx, push edx/str/eax/ecx -- both cells are register loads off one materialised params pointer, amx loaded last; plain params[3]/params[4] args can fold to push dword[eax+off] memory forms or load amx first. Scope/register axis, not the R83/R84 volatile arg reads) */
        Helper0046FCB0(*(void *volatile *)&amx, *(volatile int *)&par41c[3], g_sz004B6404_C41, *(volatile int *)&par41c[4]); /* B20R106: volatile params-cell reads at all three Helper0046FCB0 sites (orig notfound 481d68 eax=[ebp+0xc] params / 481d6b edx=[eax+0x10] / 481d6e eax=[eax+0xc] / 481d71 ecx=amx / pushes; found value 481db1 ecx=params / edx=[ecx+0x10] / push edx / push eax value / eax=[ecx+0xc] / jmp common; empty 481dbe eax=params / edx=[eax+0x10] / eax=[eax+0xc]. Plain par41c/par41f cells off the R85/R89 register claimants can fold to push dword[reg+off] memory forms, 1 byte shorter per cell; R105 dosed volatile amx only, cells never dosed. Confirm: mov edx,[reg+0x10]+mov eax,[reg+0xc] register loads at notfound+found sites, size toward orig 393, funclet intact; refute: unchanged already mov+push, or volatile splits the common found suffix growing size) */ /* B20R105: volatile amx reads at all three Helper0046FCB0 sites, completing R92 volatile-amx extraction pair at the output calls (orig notfound 481d68 eax=params/edx=[eax+0x10]/eax=[eax+0xc]/481d71 ecx=[ebp+0x8] amx/push edx/push empty/push eax/push ecx; found value 481db1 ecx=params/edx=[ecx+0x10]/push edx/push eax value/eax=[ecx+0xc]/jmp common 481dcd ecx=[ebp+0x8]/push eax/push ecx; empty 481dbe-481dc8 same common ecx amx load. Plain amx first arg can fold to push dword[ebp+0x8] memory form, 1 byte shorter per merged site, or load ahead of params loads; volatile read in first-arg position evaluates last under right-to-left arg order, pinning late ecx load. Prior volatile doses here extraction R84/R92, log flag R87, m_pp R91, value R104 -- output-call amx never dosed. Confirm: mov ecx,[ebp+0x8] late at notfound+common found suffix, size toward orig 393, funclet intact; refute: unchanged already mov+push, or volatile splits common suffix growing size) */
    }
tail41c: // B20R81: shared return-0 tail (orig 481d84)
    return 0;
found41c:
    {
        /* B20R76: separate bounds + cnt41 assigned in bounds
           condition, mirror 0x481df0 B20R39 (asm 481d90 test edi,
           jl notfound, 481d94 mov eax,[ebp-0xc] count, cmp edi,eax,
           jge notfound, edx=[e+0x10] inc/imul edx,eax -- one eax
           load feeds cmp and imul; B20R22 plain cnt41 copy
           coalesces into the count slot giving cmp edi,[slot],
           2 bytes shorter, part of obj 386 vs orig 393) */
        if (i < 0)
            goto notfound41c;
        const int cnt41 = fr41.count; /* B20R113: direct frame-member count/e/arr reads in found block, ref-alias reads dropped, mirror twins 0x481df0 R109/0x481f40 R110+R111 never here (orig 481d94 8b 45 f4 eax=[ebp-0xc] count feeds cmp edi,eax and imul edx,eax, 481d9b 8b 4d f0 ecx=[ebp-0x10] e, edx=[ecx+0x10] inc/imul, 481da5 8b 45 e8 eax=[ebp-0x18] arr -- three direct slot loads; R109 direct-member loop only, found ref aliases can serialise/reseat loads; const cnt41 R100/idx R95+R97/volatile value R104 kept). Confirm 8b45f4/8b4df0/8b45e8 in orig order, size toward orig 393; refute unchanged, aliases already folded) */ /* B20R100: const cnt41 eax claimant, assignment-in-condition R76 replaced by const init (orig 481d94 mov eax,[ebp-0xc] count, 481d97 cmp edi,eax, 481d9b ecx=[e], edx=[ecx+0x10], inc edx, 481da2 imul edx,eax -- one eax load held across e load to imul; plain assign-in-cond cnt41 can reseat or reload count slot for imul, mirror twin 0x481f40 R99 const cnt41 never applied here. Confirm: single eax=count load feeding cmp+imul, size toward orig 393; refute: unchanged, already single-load, or cnt41 home slot grows frame 0x18) */
        if (i >= cnt41) // B20R76: eax load feeds cmp+imul
            goto notfound41c;
        /* B20R97: const idx41c edx claimant mirror twin 0x481df0 R96 (orig imul edx,cnt then arr load/add i; plain idx41c R95 can reseat/spill after imul). Confirm imul edx held to add, size toward 393; refute unchanged/home slot */ const int idx41c = (fr41.e->m_10 + 1) * cnt41; // B20R113: direct member e read (see above) /* B20R95: row-offset split before arr indexing, mirror twins 0x481df0 B20R85 / 0x481f40 B20R91 never applied here (orig 481d9b ecx=[e], edx=[ecx+0x10], inc edx, imul edx,eax, then arr load, add edx,edi) */
        char *const value = *(char *volatile *)(fr41.arr + idx41c + i); /* R118: pointer-arith found value index, subscript dropped, mirror twin 0x481df0 R116 (prev: R113 subscript direct-member read; orig 481da5 eax=[arr]/add edx,edi/eax=[eax+edx*4], subscript can materialise array-base lea). Confirm single [eax+edx*4] load, size toward orig 393; refute unchanged or extra lea */ // B20R113: direct member arr read (see above) /* B20R104: volatile indexed value load, mirror twins 0x481df0 R103 / 0x481f40 R98 (orig 481da5 eax=[arr] / add edx,edi / 481daa eax=[eax+edx*4] / test eax / jz empty / push eax; plain arr[] can fold test/push to [eax+edx*4] memory form). Confirm mov eax,[eax+edx*4]+test eax, size toward orig 393, funclet intact; refute unchanged/already reg load) */ /* B20R98: const-pointer value eax claimant (orig eax=[eax+edx*4] test, held across params loads push eax; plain can spill; char*const not const char* for Helper arg). Confirm push eax no reload size->393; refute unchanged/slot */ // B20R95: indexed load after imul
        register int *par41f = params; /* B20R89: params-pointer register claimant scoped at found, mirror notfound B20R85 at this untouched site (orig 481db1 mov ecx,[ebp+0xc] params / 481db4 mov edx,[ecx+0x10] / push edx / push eax value / 481db9 mov eax,[ecx+0xc] then jmp shared 481dcd mov ecx,amx / push eax / push ecx; empty branch 481dbe mov eax,params / edx=[eax+0x10] / eax=[eax+0xc] / push edx / push empty -- both cells register loads off one materialised params pointer per branch, params[3] load deferred past the first two pushes. Plain params[3]/params[4] args can fold to push dword ptr memory forms or load amx first, vs orig 393. Confirm: params pointer materialised in ecx/eax at both found branches with deferred params[3] load, size holds toward 393; refute: memory-push forms persist or claimant spills growing size) */
        Helper0046FCB0(*(void *volatile *)&amx, *(volatile int *)&par41f[3],
                       value ? value : g_sz004B6404_C41,
                       *(volatile int *)&par41f[4]); /* B20R110: ternary string select, single output call, if/else duplicate calls dropped (orig 481dad test eax value / 481daf jz 481dbe empty / value: ecx=params edx=[ecx+0x10] push edx push eax eax=[ecx+0xc] jmp 481dcd common ecx=amx push eax push ecx call; empty: eax=params edx=[eax+0x10] eax=[eax+0xc] push edx push empty fallthrough same common suffix -- ONE shared call suffix, branches differ only in string push and params[3] load position. Duplicate if/else calls can duplicate the common suffix or reseat params claimant per branch instead of sharing it. Prior axes here volatile/const/register/goto/direct-member, ternary select never tried. Confirm: single common push eax/push ecx/call suffix with jz empty-string branch, size toward orig 393, funclet intact; refute: unchanged already shared suffix, or ternary test sinks after par[4] load growing size) */ /* B20R106: volatile params-cell reads, found-value site (see notfound above; orig edx=[ecx+0x10] load, push edx/push eax, then eax=[ecx+0xc] deferred load). Confirm deferred params[3] load after first two pushes, size toward 393; refute unchanged) */ // B20R105: volatile amx found sites (see notfound above) /* B20R106: volatile params-cell reads, found-empty site (see notfound above; orig 481dc1 edx=[eax+0x10] / 481dc4 eax=[eax+0xc]). Confirm register cell loads, size toward 393; refute unchanged) */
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
        volatile char *str; /* B20R37: volatile str member (asm 481eb0 mov ebx,[ebp-4] reload at strcmp loop back-edge every iteration after the first; plain str lets obj keep str in ebx across the inline strcmp loop, obj 330 vs orig 331) */
    } fr41;
    volatile char *&str = fr41.str; // B20R37: volatile ref
    volatile int &count = fr41.count; // B19R11: volatile ref
    CElemC41 *&e = fr41.e;
    int &len = fr41.len;
    char **&arr = fr41.arr;
    // B19R7: i up front pushed edi at +0x14 and plain idm1 took
    // a slot (+9); late i decl below + register idm1 like the
    // 0x481c60/0x481f40 siblings.
    // B19R3: matched sibling 0x482330 shape (plain params,
    // id/idm1 locals) for orig edx=params, ecx=id.
    register const int id41 = *(volatile int *)&params[1]; /* B20R105: volatile id source sequenced before volatile m_count read (orig 481df6 edx=[ebp+0xc] params / 481df9 ecx=[edx+4] id / push ebx/esi / 481dfe esi=[0x4fc408] m_count / lea eax,[ecx-1] / cmp eax,esi / push edi / jnc log, ecx held to log push ecx; plain params[1] init R100 seat-only, scheduler free to hoist m_count esi load or params reload ahead of id load since only cnt0_41 read is volatile. Volatile-to-volatile sequencing pins ecx id load first, params stays edx for extraction ecx=[edx+8]. No decl/frame/EH change, frame 0x14. Confirm: edx params/ecx id before esi m_count, size toward orig 331, funclet intact; refute: unchanged already that order, or id41 home slot grows frame) */ /* B20R100: register const id41 ecx claimant (orig 481df9 mov ecx,[edx+4] id held across push ebx/esi, esi=m_count, lea eax,[ecx-1], cmp eax,esi, push edi to log push ecx at 481e25; register-only R10F seat free can reseat/spill id41 or reload params[1] at log. Const single-def pins ecx seat, no decl-order/frame/EH change. Confirm: ecx=id held to push ecx, size toward orig 331; refute: unchanged, already ecx-held, or id41 home slot grows frame 0x14) */ // B20R10F: register id ecx claimant
    /* R33: manual getter in orig layout like sibling 0x481c60
       R31 (asm: cmp eax,esi jae short log, esi=m_pp, entry
       test/store e, jnz body over log block; inline Get41 +
       if(!e) left obj 329 vs orig 331). Volatile m_count load
       cannot hoist above the id load / saved-reg pushes. */
    /* R34: m_count into a register claimant (asm: push ebx/esi,
       mov esi,[0x4fc408], lea eax,[ecx-1], cmp eax,esi, push edi,
       jnc log; inline volatile compare can emit a memory cmp,
       obj 330 vs orig 331). */
    register const unsigned int cnt0_41 = /* B20R106: register const cnt0_41 esi claimant (orig 481dfe esi=[0x4fc408] m_count / 481e04 lea eax,[ecx-1] / 481e07 cmp eax,esi / push edi / 481e0a jnc log / 481e0c esi=[m_pp] seat reuse -- count held in esi across lea/cmp/push; plain register cnt0_41 R34 seat free can reseat off esi or fold cmp to memory form despite the volatile load. Const single-def claimant mirrors id41 R100/cnt41 R101 in this unit, never applied to cnt0_41. No decl-order/frame/EH change. Confirm: single esi=m_count load feeding cmp eax,esi, size toward orig 331, funclet intact; refute: unchanged already esi-held, or cnt0_41 home slot grows frame 0x14) */
        *(volatile unsigned int *)&g_004FC404_C41.m_count;
    if ((unsigned int)(id41 - 1) >= cnt0_41)
        goto log41e;
    if ((e = (CElemC41 *)*(*(void **volatile *)&g_004FC404_C41.m_pp + (id41 - 1))) != 0) /* B20R111: pointer-arith entry index, subscript dropped, R91 volatile m_pp kept (orig 481dfe esi=[m_count] / 481e04 lea eax,[ecx-1] / cmp eax,esi / jnc / 481e0c esi=[m_pp] / 481e12 eax=[esi+eax*4]; subscript can rematerialise id41-1 or reseat esi). Confirm lea eax,[ecx-1] held to 8b0486 after jnc, size toward 331; refute unchanged or extra add/lea) */ /* B20R91: volatile m_pp load sequenced after bounds test (orig 481dfe mov esi,[m_count], 481e04 lea eax,[ecx-1], 481e07 cmp eax,esi, 481e0a jnc log, only then 481e0c mov esi,[m_pp] reusing count seat, 481e12 mov eax,[esi+eax*4], 481e15 test eax, 481e17 mov [ebp-0xc],eax e store; plain m_pp member load is safe global deref scheduler can hoist above cmp/jnc or ahead of volatile m_count load, swapping two esi loads, obj 330 vs orig 331. Prior doses here R85 idx split, R87 volatile params[2], R88 volatile StrLen cell, R89 volatile log flag, R90 count-guard goto tail -- m_pp load order never dosed. Load-order axis only, no decl/frame/scope/EH change. Confirm mov esi,[m_pp] after jnc before indexed load, size holds or moves to 331; refute load already there and bytes unchanged, or volatile forces reload growing size, or funclet 0x4b1690 lost) */ // B20R82: e assignment-in-condition, test eax before e slot store (481e15/481e17), mirror 0x481f40 B20R81
        goto body41e;
log41e:
    if (!*(volatile int *)&g_004FC464_C41) /* B20R89: inverted volatile log-flag read, mirror twin 0x481f40 B20R88 (orig 481e1c mov eax,[0x4fc464] / 481e21 test eax,eax / 481e23 jz 481e33 short to shared xor tail, Helper fallthrough; plain if here can fold to cmp dword ptr [g],0 memory form, same length different bytes, obj 330 vs orig 331. R83 volatile dose in this TU was lost in the wholesale funclet-coupling revert, never re-applied in this inverted form. Confirm: a1/test/jz-short bytes at log test, size holds or moves to 331, funclet 0x4b1690 intact; refute: bytes unchanged or funclet lost) */
        goto tail41e;
    Helper00491FA0(g_sz004BEC68_C41, id41);
tail41e: // B20R81: shared early return-0 tail (orig 481e33 xor epilogue)
    return 0;
body41e:
    { /* B20R117: body block scope enclosing extraction/loop/found, flat body dropped, mirror twins 0x481c60/0x481f40 body blocks never here (orig frame 0x14 slots str-4/count-8/e-c/len-10/arr-14 with strr ebx, len1 esi, i edi lifetimes bounded to body; flat scope lets body locals share claimant seats/slots with entry id41/cnt0_41 across log tail). Confirm frame stays 0x14, size toward orig 331; refute unchanged scope already equivalent or frame grows) */
    const int p2v41e = *(volatile int *)&params[2]; /* B20R115: const p2v41e/amxv41e extraction arg claimants in orig order, mirror twin 0x481c60 R114 never applied here (orig 481e3f mov ecx,[edx+8] params[2] BEFORE 481e42 mov edx,[ebp+8] amx, lea eax,[ebp+0xc] params slot, pushes eax/ecx/edx; volatile reads in arg list R95 evaluate right-to-left so amx can load ahead of params[2]). Confirm ecx params[2] load before edx amx load, size toward orig 331; refute unchanged already that order or claimant home slot grows frame 0x14) */
    void *const amxv41e = *(void *volatile *)&amx; // B20R115: const amxv41e edx claimant (see p2v41e)
    Helper00403100(amxv41e, p2v41e, (int *)&params); /* B20R95: volatile amx completing extraction pair, mirror 0x481c60 B20R92 (orig 481e42 edx=[ebp+8] before pushes; plain amx push-mem -1) */ /* B20R87: volatile params[2] read pins orig extraction load order ecx=[edx+8] (edx=params still live from entry) before edx=[ebp+8] amx / lea eax,[ebp+0xc] cell, push eax/ecx/edx (481e3f-481e4a); plain params[2] arg can fold to push dword[edx+8] memory form, 1 byte shorter (obj 330 vs orig 331), or load amx first. Minimal non-EH load-form axis, mirror sibling 0x481c60 B20R84; R83 volatile dose here was the log-flag read and R84 the Helper00403350 cell arg, never extraction. Confirm: obj +1 to 331, extraction bytes 8b 4a 08 8b 55 08 8d 45 0c 50 51 52; refute: unchanged (already mov+push) or funclet 0x4b1690 lost */
    const int cell41e = *(volatile int *)&params; /* B20R114: const cell41e ecx claimant before StrLen, cell reload extracted from arg list (orig 481e50 mov ecx,[ebp+0xc] cell before 481e53 lea eax,[ebp-0x10] len / push eax / push ecx; volatile read in arg list R88 evaluates right-to-left so lea/push can precede ecx load). Confirm 8b4d0c ahead of 8d45f0, frame 0x14, size toward orig 331; refute unchanged already ecx-first or claimant home slot grows frame) */
        Helper004031D0(cell41e, &len); /* B20R88: volatile cell StrLen orig mov ecx,[ebp+0xc]; plain push-mem -1 obj330 vs331. Confirm; refute unchanged */
    register char *strr; // B19R10: strr ebx claimant (orig mov ebx,esp test ebx, str slot -4)
    register int len1; /* B20R32: len1=len+1 register claimant in && (asm 481e67 lea esi,[eax+1], alloca rounding from esi, 481e83 push esi at Helper; obj -2 recomputing len+1 at alloca+Helper sites merges/shortens, cf. str1 fix R30 in 0x47d495; prior axes here were register cnt/value/er claimants R27-R29, never extraction len1) */
    /* B20R35: volatile str stores on both extraction paths
       (asm 481e7b mov [ebp-4],ebx before jz to fail block,
       481e92 xor ebx / mov [ebp-4],ebx there: orig stores
       the str slot even when alloca returned null, then
       stores 0 again; plain str lets obj split/merge the
       redundant store, obj 330 vs orig 331. Volatile-cast
       stores force both, strcmp reload mov ebx,[ebp-4] at
       loop head unchanged.) */
    const int lenv41e = *(volatile int *)&len; /* B20R102: volatile len snapshot const claimant (orig 481e5d mov eax,[ebp-0x10] len, add esp,0x14 cleanup, 481e63 test eax, jle fail, 481e67 lea esi,[eax+1] -- one eax len load feeds test and len1 lea; plain len ref lets VC7.1 cmp dword ptr [ebp-0x10],0 in memory and reload len for the +1, or sink the load past the esp cleanup. Goto fallback R98 and volatile cell/params reads R84-R95 never dosed the len load itself; mirror volatile len snapshot 0x4798d0 R99. No decl-order/frame/EH change, len slot ebp-0x10 kept. Confirm: mov eax,[ebp-0x10]/test eax/lea esi,[eax+1] sequence, size toward orig 331; refute: unchanged already single eax load, or snapshot home slot grows frame 0x14) */
    if (lenv41e <= 0) /* B20R98: goto fallback form alloca null test mirror 4807f0 R96 (orig jle fail, alloca, test ebx, str store, je fail; && lets VC delete test/je). Confirm test/je materialises 330->331; refute unchanged/grows */
        goto fail41df;
    *(char *volatile *)&str = strr = (char *)_alloca(len1 = lenv41e + 1); // B20R35: volatile str store before jz
    if (!strr)
        goto fail41df;
    const int cell41e2 = *(volatile int *)&params; /* R118: const cell41e2 edx claimant extracted after alloca null test before GetString, mirror R114 cell41e StrLen extraction (prev: R84 volatile read inside arg list; orig 481e80 edx=[ebp+0xc] before push esi/0/edx/ebx, arg-list read can sink between pushes). Confirm edx load before pushes, size toward orig 331; refute unchanged or home slot grows frame 0x14 */
    Helper00403350(strr, cell41e2, 0, len1); // B20R84: volatile cell read (see git history)
    goto done41df;
fail41df:
    *(char *volatile *)&str = strr = 0; // B20R35: volatile str store
done41df:;
    /* B20R97: register i edi claimant mirror twins 0x481f40 R85/0x481c60 R96 never applied here (orig i in edi across loop/found bounds, push edi delayed; plain late i only delayed push). Confirm xor/inc/cmp/test edi, size toward 331; refute unchanged/home slot */ register int i; // B19R7: late i decl (edi push delayed)
    // Round 3 (b18): for loop, no count>0 guard (orig test/jle).
    // Round 12 (b18): arr load only when count > 0 (orig
    // test eax/jle return-0 tail, then arr load+store).
    // B19R9: explicit guard gave double count test + split e
    // reloads (obj +9); plain for like 0x481f40, single
    // test/jle back to return-0 tail, arr load sunk past it.
    CElemC41 *const e41e = e; /* B20R104: const e41e ecx claimant spanning count test and arr load, mirror twin 0x481c60 R102 (orig 481e97 ecx=[ebp-0xc] e / 481e9a eax=[ecx+4] count / xor edi / test eax / mov [ebp-8],eax / jle tail / 481ea6 ecx=[ecx+8] arr off same ecx, no e reload; plain e ref derefs can reload [ebp-0xc] after jle or reseat e). Confirm one ecx=[ebp-0xc] feeding [ecx+4] and [ecx+8], size toward orig 331, funclet intact; refute unchanged already single-load CSE, or e41e home slot grows frame 0x14) */
    i = 0; // B20R42: xor edi before count test/store in orig scheduling
    /* B20R73: count assignment-in-condition, cnt41a temp
       dropped (asm 481e97 ecx=[e], 481e9a eax=[ecx+4],
       481e9d xor edi, 481e9f test eax, 481ea1 mov [ebp-8],eax
       count store AFTER the test, 481ea4 jle return-0; obj
       330 vs orig 331 through R57 cntL41 axes -- every prior
       dose attacked the loop back-edge cmp, never the entry
       count store/test order. R42 plain cnt41a temp lets the
       compiler store count before the test and fold the
       temp away 1 byte short; assignment-in-condition ties
       test eax to the e->m_4 load with the volatile count
       store sequenced after it, as orig) */
    if ((fr41.count = e41e->m_4) <= 0) /* B20R112: direct frame-member count store in guard condition, ref-alias store dropped, extending R108/R109 direct-member reads to the store axis never dosed here (orig 481e97 mov ecx,[ebp-0xc] e / 481e9a mov eax,[ecx+4] / xor edi,edi / test eax,eax / 481ea1 mov [ebp-8],eax count store AFTER test / jle tail -- eax value tested then stored to the named slot; volatile ref-alias assignment can serialise through the ref home or pin the store ahead of the test, the exact failure R108/R109 cited for reads. fr41.count is the same volatile member, values/order identical, no decl/frame/scope/EH change. Confirm: test eax before 89 45 f8 store then jle shared tail, size toward orig 331; refute: unchanged ref-alias already folded to direct slot) */ // B20R104: count off e41e ecx (see above) // B20R73: test eax, store count, jle
        goto tail41e; /* B20R90: count guard to shared early tail (orig 481e9f test eax / 481ea1 mov [ebp-8],eax / 481ea4 7e 8d jle 481e33 backward short to the early xor tail; plain return 0 here lets VC target the nearest merged xor epilogue, the loop-end one at orig 481eef, short forward, same size wrong target bytes, obj 330 vs orig 331. B20R73 dosed test/store order at this guard and B20R81 converted only the found-block jl/jge/jz to goto tail41e, never this count jle; twin 0x481f40 already gotos its tail here. Confirm: 7e xx backward jle to early tail, size holds or moves to 331, funclet 0x4b1690 intact; refute: bytes unchanged (already targets early tail), near-jle grows size, or funclet lost to TU coupling) */
    {
        register char **p = (fr41.arr = e41e->m_8); /* B20R113: direct frame-member arr store in p initializer, ref-alias store dropped, extending R112 direct count store/R108+R109 direct reads to remaining ref-alias store (orig 481ea6 8b 49 08 ecx=[ecx+8]/481ea9 89 4d ec mov [ebp-0x14],ecx arr store/481eac 8b d1 mov edx,ecx p, no arr reload; ref-alias assignment can serialise through ref home or pin store after edx copy; R92 store-as-init fusion kept). Confirm 89 4d ec then 8b d1, size toward orig 331; refute unchanged, ref alias already folded) */ /* B20R104: arr off e41e ecx (see above) */ /* B20R92: arr store reused as p init mirror 481c60 R90 (orig 481ea6 ecx=[ecx+8]/store arr/mov edx,ecx p no reload; separate assign+p=arr can reload slot +1; fusion never dosed here; no EH/frame. Confirm store then mov edx,ecx size->331; refute unchanged/p spill) */ // B19R10: register p
        /* B20R46: no cntL41 local, count identity-load in the
           while condition (asm 481ee4 mov eax,[ebp-8] count,
           inc edi, add edx,4, cmp edi,eax, jl -- eax load is
           independent of the increments and cmp is reg/reg;
           cntL41 plain R42/R43, register R44 and IntA41
           assignment R45 all inert obj 330 vs orig 331 because
           the named local coalesces into the count slot giving
           cmp edi,[ebp-8]. With no local to coalesce, the
           IntA41 parameter binding must materialise eax for
           the cmp, load schedulable before inc/add) */
        /* B20R76: explicit goto rotation below (asm
           481eae jmp 481eb3 over the back-edge reload, 481eb0
           mov ebx,[ebp-4] str reload, 481eb3 esi=[edx],
           481ee4 mov eax,[ebp-8] count, inc edi, add edx,4,
           cmp edi,eax, jl 481eb0; do-while with the volatile
           str read at its head emits the ebx reload on the
           entry fallthrough too and drops the entry jmp,
           net -1 at obj 330 vs orig 331 through every cntL41
           axis R42-R57/R73. Goto form keeps strr=ebx live on
           entry, reloads it only on the back edge, IntA41
           count load and increments unchanged) */ /* B20R57: plain cntL41, IntA41 identity binding in body below (asm 481ee4 mov eax,[ebp-8] count, 481ee7 inc edi, 481ee8 add edx,4, 481eeb cmp edi,eax reg/reg, jl; register cntL41 plain assignment R48 inert obj 330 vs orig 331, identity copy coalesces into count slot giving cmp edi,[ebp-8]. IntA41 parameter binding materialises the volatile count read in eax before the increments, plain local cannot coalesce through the call boundary) */ /* B20R48: count load sequenced in loop body before increments, declared outside do-block so the while condition can see it (asm 481ee4 mov eax,[ebp-8] count, 481ee7 inc edi, 481ee8 add edx,4, 481eeb cmp edi,eax, 481eed jl; cntL41/IntA41 in condition R42-R46 inert obj 330 vs orig 331, coalescing into cmp edi,[ebp-8]. R47 body-declared cntL41 was out of scope in the while condition and broke the file compile, dropping all four doses untested. Named register load before i++/p++ materialises eax + reg/reg cmp in orig order) */
        goto head41e; // B20R76: entry jmp over str reload (orig jmp 481eb3)
    back41e:
        strr = (char *)fr41.str; /* B20R108: direct frame-member str/count reads at loop back-edge/cntL, ref-alias reads dropped, mirror direct-member doses 0x4802d5 R102/0x4807f5 R103-R108 (orig 481eb0 ebx=[ebp-4] str reload, 481ee4 eax=[ebp-8] count; ref-alias form can reseat slot addressing vs direct member). Confirm ebx/eax slot reloads, size toward 331; refute unchanged */ // B20R76: ebx=[str] back-edge reload (orig 481eb0)
    head41e:
        if (!strcmp(strr, *p))
            goto found41;
        const int cntL41 = IntA41(fr41.count); /* B20R110: comma-grouped increments below, separate i++/p++ statements dropped (orig 481ee4 eax=[ebp-8] count / 481ee7 inc edi / 481ee8 add edx,4 / 481eeb cmp edi,eax jl back -- both increments sequenced as one unit between count load and cmp, neither interleaved with cmp or back-edge str reload. Separate statements let scheduler sink add edx,4 past cmp or hoist inc edi ahead of eax count load. Prior axes here volatile/const/register/goto/direct-member, comma sequencing never tried. Confirm: eax count, inc edi, add edx,4, cmp edi,eax order, size toward orig 331, funclet intact; refute: unchanged already that order) */ // B20R108: direct member count read (see above) /* B20R107: const cntL41 born at loop assignment, pre-declared plain local dropped (orig 481ee4 eax=[ebp-8] count / inc edi / add edx,4 / cmp edi,eax -- one eax load held across increments; plain cntL41 R57/R76 can coalesce into count slot giving cmp edi,[ebp-8], const single-def per iteration pins eax claimant, IntA41 binding kept. Goto head/back labels sit before the decl, no jump over initialization into scope. Confirm: mov eax,[ebp-8] before inc/add + cmp edi,eax, size toward orig 331, funclet intact; refute: unchanged/already reg cmp, or cntL41 home slot grows frame 0x14) */
        i++, p++; // B20R110: comma-grouped increments (see cntL41 above)
        if (i < cntL41) // B20R48: cmp edi,eax, jl back-edge
            goto back41e;
    }
    return 0;
    // Round 6 (b18): found block after the return-0 tail
    // (orig match jz to the late block).
found41:
    // B19R4: sibling shape still -1; separate signed bounds
    // (orig test edi/jl, cmp edi,count/jge to return-0 tail).
    {
        /* R33: plain found block in orig order (asm: test edi
           jl, mov eax,[count], cmp edi,eax jge, mov ecx,[e],
           edx=[ecx+0x10] inc/imul eax, eax=[arr], value in eax
           test/push; register er/cnt/value claimants R27-R29
           were inert at obj 329 and load cnt/er before the
           i<0 test, unlike orig). */
        if (i < 0) // B20R81: goto shared early tail (orig 481efd near jl 481e33; plain return 0 lets VC short-jump to loop-end xor epilogue, obj -1)
            goto tail41e;
        const int cnt41 = fr41.count; /* B20R109: direct frame-member count/e/arr reads in found block, ref-alias reads dropped, extending R108 loop dose (orig eax=[ebp-0x8], ecx=[ebp-0xc], eax=[ebp-0x14] slot reloads). Confirm three slot loads, size toward orig 331, funclet intact; refute unchanged */ /* B20R101: const cnt41 eax claimant, assignment-in-condition R39 replaced by const init, mirror twins 0x481f40 R99 / 0x481c60 R100 never applied here (orig 481f03 eax=[ebp-8] count, cmp edi,eax, jge, ecx=[e], edx=[ecx+0x10], inc edx, imul edx,eax -- one eax load held across e load to imul; plain assign-in-cond cnt41 can coalesce into count slot or reload it for imul). Confirm: single eax=count load feeding cmp+imul, size toward orig 331; refute: unchanged, already single-load, or cnt41 home slot grows frame 0x14 */
        if (i >= cnt41) // B20R81: goto shared early tail (orig 481f08 near jge 481e33)
            goto tail41e;
        const int idx41e = (fr41.e->m_10 + 1) * cnt41; // B20R109: direct member e read (see above) /* B20R96: const idx41e edx claimant (asm 481f11 edx=[ecx+0x10], inc edx, 481f15 imul edx,eax cnt41, 481f18 eax=[arr], 481f1b add edx,edi -- idx held in edx across arr load to the i add; plain idx41e R85 split can reseat or spill after imul. Const single-def claimant pins edx seat, mirror const pid41/veh pattern; no decl-order/frame change, frame sub 0x14, no EH in this unit. Confirm: imul edx,eax then eax=[ebp-0x14] then add edx,edi sequence, size 330->331 toward orig; refute: unchanged, already edx-held, or idx41e gains a home slot) */ /* B20R85: row-offset split into its own statement before the arr indexing (asm 481f0e mov ecx,[ebp-0xc] e, 481f11 mov edx,[ecx+0x10], 481f14 inc edx, 481f15 imul edx,eax cnt41, 481f18 mov eax,[ebp-0x14] arr, 481f1b add edx,edi i, 481f1d mov eax,[eax+edx*4] -- inc/imul complete in edx before arr load and i add; fused arr[(m_10+1)*cnt41+i] lets obj schedule arr load / i add into the multiply chain). Statement-scope axis, no volatile/type change) */
        char *const value = *(char *volatile *)(fr41.arr + idx41e + i); /* B20R116: pointer-arith found value index, subscript dropped, mirror entry pointer-arith R111 (orig 481f18 eax=[arr], add edx,edi, eax=[eax+edx*4]; subscript can materialise array-base lea). Confirm single [eax+edx*4] load, size toward orig 331; refute unchanged or extra lea */ // B20R109: direct member arr read (see above) /* B20R103: volatile indexed value load on const value, mirror twin 0x481f40 R98 never applied here (orig 481f18 eax=[arr]/add edx,edi/481f1e eax=[eax+edx*4]/test eax/jz tail/push eax atoi -- indexed load materialises in eax; plain arr[] here can fold test/push to memory operand [eax+edx*4]. Prior: R99 const-pointer value, R96 const idx -- volatile load never dosed. Confirm: mov eax,[eax+edx*4]+test eax, size toward orig 331; refute: unchanged/already reg load) */ /* B20R99: const-pointer value eax claimant mirror 481c60 R98 (orig eax=[eax+edx*4] test eax jz tail, held across to push eax/call atoi; plain can spill or reload arr index; char*const not const char* for Helper arg). Confirm push eax no reload, size->331; refute unchanged/home slot */ // R33: plain value eax
        // Round 11 (b18): separate null test (orig test eax/
        // jz shared return-0 tail, then push/call atoi).
        if (!value) // B20R81: goto shared early tail (orig 481f22 near jz 481e33)
            goto tail41e;
        return Helper0049F7F0(value);
    }
    } // B20R117: close body block (see body41e)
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
        volatile char *str; /* B20R76: volatile str member, twin of 0x481df0 B20R37 (asm 48200b mov ebx,[ebp-8] str reload at strcmp loop back-edge, 481fd2 mov [ebp-8],ebx store before jz and 481feb store in else path; plain str keeps str in ebx across inline strcmp and merges the alloca-null store, obj 327 vs orig 339) */
        float f;
    } fr41;
    float &f = fr41.f; // B19R12: f=0 moved below (orig store after cmp/push edi)
    volatile char *&str = fr41.str; // B20R76: volatile ref (see member)
    volatile int &count = fr41.count; // B19R11: volatile ref
    CElemC41 *&e = fr41.e;
    int &len = fr41.len;
    char **&arr = fr41.arr;
    // B19R7: i declared up front pushed edi before lea eax,[ecx-1]
    // (obj +0x14); i declared at the loop below delays edi push
    // to after cmp eax,esi like orig.
    // B19R4: same-size, e slot -0x14 vs orig -0x10 (extra
    // id slot); register id41 (orig ecx=id, no slot).
    register const int id41 = *(volatile int *)&params[1]; /* B20R106: volatile id source sequenced before volatile m_count read, mirror twin 0x481df0 R105 never applied here (orig 481f46 edx=[ebp+0xc] params / 481f49 ecx=[edx+4] id / push ebx/esi / 481f4e esi=[0x4fc408] m_count / lea eax,[ecx-1] / cmp eax,esi / push edi / mov [ebp-4],0 / jnc log, ecx held to log push ecx; plain params[1] init R103 seat-only, scheduler free to hoist m_count esi load or params reload ahead of id load since only cnt0_41 read is volatile. Volatile-to-volatile sequencing pins ecx id load first, params stays edx for extraction ecx=[edx+8]. No decl/frame/EH change, frame 0x18. Confirm: edx params/ecx id before esi m_count, size toward orig 339, funclet intact; refute: unchanged already that order, or id41 home slot grows frame) */ /* B20R103: register const id41 ecx claimant, mirror twins 0x481df0 R100 / 0x481c60 R101 never applied here (orig 481f49 ecx=[edx+4] id held across push ebx/esi, esi=m_count, lea eax,[ecx-1], push edi, f store, jnc, to log push ecx; plain register id41 R10F seat free can reseat/reload params[1] at log. Confirm: single ecx id load held to log push, size toward orig 339; refute: unchanged or id home slot) */ // B20R10F: register id ecx claimant with inline getter (orig edx=params, ecx=id, esi=m_count, push edi, f store, lea eax,[ecx-1]; len-slot alias obj -3)
    register const unsigned int cnt0_41 = /* B20R107: register const cnt0_41 esi claimant, mirror twin 0x481df0 R106 never applied here (orig 481f4e esi=[0x4fc408] m_count / 481f54 lea eax,[ecx-1] / 481f57 cmp eax,esi / push edi / mov [ebp-4],0 / jnc log / 481f63 esi=[m_pp] seat reuse -- count held in esi across lea/cmp/push/f store; plain register cnt0_41 R80 seat free can reseat off esi or fold cmp to memory form despite volatile load. Const single-def mirrors id41 R103 in this unit, never applied to cnt0_41. No decl-order/frame/EH change. Confirm: single esi=m_count load feeding cmp eax,esi, size toward orig 339, funclet intact; refute: unchanged already esi-held, or cnt0_41 home slot grows frame 0x18) */
        *(volatile unsigned int *)&g_004FC404_C41.m_count;
    bool ge41f = (unsigned int)(id41 - 1) >= cnt0_41; /* B20R102: bool width for the materialised guard, int form R84 replaced (orig 481f54 lea eax,[ecx-1], 481f57 cmp eax,esi, 481f59 push edi, 481f5a mov [ebp-4],0, 481f61 jnc log -- no setae/test materialisation at all, cmp flags survive push+store straight into jnc. Int ge41f R84 forces a dword setae/movzx plus test of the materialised value after the f store; a bool temporary is the shape VC7.1 can keep as pure flags across an intervening store, or at worst a byte setae/test al. Width axis never dosed here: R84 materialised int, R88-R101 volatile/const/goto axes elsewhere. No decl-order/frame/EH change, f slot ebp-4 kept. Confirm: cmp eax,esi/push edi/mov [ebp-4],0/jnc with no setae, size toward orig 339; refute: byte setae+test al emitted and size unchanged/grows, or bool home slot grows frame 0x18) */ /* B20R84: guard result materialised before f zero store (asm 481f54 lea eax,[ecx-1], 481f57 cmp eax,esi, 481f59 push edi, 481f5a mov [ebp-4],0, 481f61 jnc log -- cmp flags survive the f store; plain store-before-if lets obj store f ahead of lea/cmp) */
    *(int *)&f = 0;
    if (ge41f)
        goto log41f;
    if ((e = (CElemC41 *)*(*(void **volatile *)&g_004FC404_C41.m_pp + (id41 - 1))) != 0) /* B20R113: pointer-arith entry index, subscript dropped, R92 volatile m_pp kept, mirror twins 0x481df0 R111/0x481c60 R112 never here (orig 481f54 lea eax,[ecx-1]/cmp eax,esi/push edi/mov [ebp-4],0/jnc log/481f63 mov esi,[m_pp]/481f69 8b 04 86 mov eax,[esi+eax*4]/test eax/mov [ebp-0x10],eax -- lea eax held across cmp/push/f-store/jnc into scaled index; subscript can rematerialise id41-1 after f store or reseat lea claimant; bool guard R102/volatile m_pp R92/assign-in-cond R81 prior, index form never). Confirm lea eax,[ecx-1] held to 8b0486 after jnc, size toward orig 339; refute unchanged folded, or extra lea/add grows size) */ /* B20R92: volatile m_pp load after bounds (orig cmp/jnc/f store then 481f63 esi=[m_pp]/indexed load/test/store e; plain global load can hoist above cmp/jnc; twins R91, here R91 idx split; no EH/frame. Confirm esi load after jnc size->339; refute unchanged/reload grows) */ /* B20R81: e assignment-in-condition (asm 481f69 eax=[esi+eax*4], 481f6c test eax,eax, 481f6e mov [ebp-0x10],eax store AFTER test, 481f71 jnz body; separate assign+if can store e before the test / cmp [e],0. Same proven pattern as count assignment-in-condition B20R73/R79 in this family) */
        goto body41f;
log41f:
    if (!*(volatile int *)&g_004FC464_C41) /* B20R88: inverted volatile log-flag; Confirm size->339; refute unchanged */
        goto logtail41f;
    Helper00491FA0(g_sz004BECA4_C41, id41);
logtail41f:
    return 0;
body41f:
    {
    // B20R3: f zero moved above guard
    const int p2v41f = *(volatile int *)&params[2]; /* B20R116: const p2v41f/amxv41f extraction claimants in orig order, mirror twins R114/R115 (orig 481f96 ecx=params[2] before 481f99 edx=amx, lea eax cell, pushes; arg-list reads R89/R96 RTL can load amx first). Confirm ecx before edx, size toward orig 339; refute unchanged or home slot */
    void *const amxv41f = *(void *volatile *)&amx; // B20R116: const amxv41f edx claimant (see p2v41f)
    Helper00403100(amxv41f, p2v41f, (int *)&params); /* B20R96: volatile amx completing extraction pair, mirror twins 0x481c60 B20R92 / 0x481df0 B20R95 never applied here (orig 481f96 ecx=[edx+8], 481f99 edx=[ebp+8] amx, lea eax,[ebp+0xc], push eax/ecx/edx; R89 volatile params[2] only, plain amx can fold to push dword[ebp+8] memory form, 1 byte shorter. No decl/frame/scope/EH change. Confirm: mov edx,[ebp+8] plus push edx, size toward orig 339, funclet 0x4b1690 intact; refute: unchanged, already mov+push, or funclet lost) */ /* B20R89: volatile params[2] extraction read, mirror twin 0x481df0 B20R87 (orig 481f96 mov ecx,[edx+8] with edx=params live from entry, before 481f99 mov edx,[ebp+8] amx / 481f9c lea eax,[ebp+0xc] cell, push eax/ecx/edx; plain params[2] arg here can fold to push dword[edx+8] memory form, 1 byte shorter, or load amx first. Prior doses here were volatile log-flag R88 and Helper00403350 cell R87, never extraction; obj short of orig 339. Confirm: obj +1 toward 339, extraction bytes 8b 4a 08 8b 55 08 8d 45 0c 50 51 52; refute: unchanged (already mov+push) or funclet 0x4b1690 lost) */
    const int cell41f = *(volatile int *)&params; /* B20R115: const cell41f ecx claimant before StrLen, cell reload extracted from arg list, mirror twin 0x481df0 R114 never applied here (orig 481fa7 mov ecx,[ebp+0xc] cell BEFORE 481faa lea eax,[ebp-0x14] len, push eax / push ecx; volatile read in arg list R90 evaluates after the &len lea/push sequence can reseat). Confirm ecx cell load before lea len, size toward orig 339; refute unchanged already that order or claimant home slot grows frame 0x18) */
    Helper004031D0(cell41f, &len); /* B20R90: volatile cell StrLen read, mirror twin 0x481df0 B20R88 and sibling 0x481c60 B20R88 (orig 481fa7 mov ecx,[ebp+0xc] before 481faa lea eax,[ebp-0x14] / push eax / push ecx; plain (int)params arg can fold to push dword ptr [ebp+0xc] memory form, 1 byte shorter, or sink the load after the lea. Prior volatile doses here were GetString cell B20R87, log flag B20R88, extraction params[2] B20R89, never the StrLen cell; obj short of orig 339. Confirm: obj +1 toward 339, StrLen bytes 8b 4d 0c 8d 45 ec 50 51; refute: unchanged (already mov+push in orig order) or funclet 0x4b1690 lost to TU coupling) */
    register char *strr; // B19R10: strr ebx claimant (orig str in ebx)
    register int len1; // B20R79: len1=len+1 esi claimant, mirror 0x481df0 B20R32 (asm 481fbe lea esi,[eax+1], push esi at Helper00403350; len+1 recomputed here merges/shortens)
    const int lenv41f = *(volatile int *)&len; /* B20R104: volatile len snapshot const claimant, mirror twins 0x481df0 R102 / 0x481c60 R103 (orig 481fb4 eax=[ebp-0x14] len / add esp,0x14 / test eax / jle fail / 481fbe lea esi,[eax+1] -- one eax load feeds test and len1 lea; plain len ref can cmp dword[slot],0 and reload len for +1). Confirm mov eax,[ebp-0x14]/test eax/lea esi,[eax+1], size toward orig 339, funclet intact; refute unchanged already single-load, or lenv41f home slot grows frame 0x18) */
    if (lenv41f <= 0) /* B20R100: goto fallback form for alloca null test, mirror twins 0x481df0 R98 / 0x481c60 R99 never applied here (orig 481fba test eax, 481fbc jle 481fe9 fail, lea esi,[eax+1], alloca, 481fce mov ebx,esp, 481fd0 test ebx,ebx, 481fd2 mov [ebp-8],ebx str store, 481fd5 je 481fe9, Helper, jmp done, fail xor ebx/store; && form lets VC7.1 prove _alloca esp non-null and delete test/je, proven at twins. Separate goto edges to one shared fail label mirror orig layout, volatile str store R79 kept before null test. Confirm: test ebx/je materialises, size toward orig 339, funclet intact; refute: unchanged, null test not missing bytes, or size grows) */
        goto fail41f;
    *(char *volatile *)&str = strr = (char *)_alloca(len1 = lenv41f + 1); // B20R104: len+1 off snapshot (see above) // B20R79: volatile str store before jz
    if (!strr)
        goto fail41f;
    Helper00403350(strr, *(volatile int *)&params, 0, len1); /* B20R87: volatile cell read forces orig mov edx,[ebp+0xc] / push esi / push 0 / push edx / push ebx (481fd7-481fde); plain (int)params arg can fold to push dword[ebp+0xc] memory form, 1 byte shorter and different scheduling. Minimal non-EH load-form axis, mirror twin 0x481df0 B20R84; prior doses here were volatile str (R76/R79), len1 (R79), e assignment-in-condition (R81), guard materialisation (R84), register i (R85), never the Helper00403350 cell arg. Confirm: obj +1 toward 339, call bytes 8b 55 0c 56 6a 00 52 53; refute: unchanged (already mov+push) or funclet 0x4b1690 lost */ // B20R79: push esi len1
    goto done41f;
fail41f:
    *(char *volatile *)&str = strr = 0; // B20R79: volatile str store
done41f:;
    // B18R13: revert R12 arr-load guard (same->342); plain
    // for loop, compiler emits the test/jle itself.
    register int i; /* B20R85: register i edi claimant (asm 481ff4 xor edi, 48200e mov edi,edi back-edge alignment, 482044 inc edi, 482048 cmp edi,eax, 482059 test edi,edi -- i lives in edi whole loop incl. found bounds; plain late decl was R7/R79, register seat for i itself never dosed, strr/len1/p already register. Minimal non-EH axis) */
    CElemC41 *const e41f = e; /* B20R105: const e41f ecx claimant spanning count test and arr load, mirror twins 0x481c60 R102 e41c / 0x481df0 R104 e41e never applied here (orig 481fee ecx=[ebp-0x10] e / 481ff1 eax=[ecx+4] count / xor edi / test eax / mov [ebp-0xc],eax / jle tail / 482001 ecx=[ecx+8] arr off same ecx, no e reload; plain e ref derefs can reload [ebp-0x10] after jle or reseat e between count and arr loads). Confirm: one ecx=[ebp-0x10] feeding [ecx+4] and [ecx+8], size toward orig 339, funclet intact; refute: unchanged already single-load CSE, or e41f home slot grows frame 0x18) */
    i = 0; // B20R79: xor edi before count test/store (asm 481ff4, mirror 0x481df0 B20R42)
    if ((fr41.count = e41f->m_4) <= 0) /* B20R117: direct frame-member count store in guard condition, ref-alias store dropped, mirror twins 0x481df0 R112/0x481c60 R115 never applied here (orig 481ff1 eax=[ecx+4] / xor edi / test eax / 481ff8 mov [ebp-0xc],eax count store after test / jle tail; ref-alias store can serialise through hidden ref home or reseat store vs test). Confirm store to ebp-0xc after test eax, size toward orig 339; refute unchanged ref already folded to direct slot) */ // B20R105: count off e41f ecx (see above) // B20R79: test eax, store count, jle tail (asm 481ff6/481ff8/481ffb jle 482086, mirror 0x481df0 B20R73)
        goto tail41f;
    {
        register char **p = (fr41.arr = e41f->m_8); /* R118: direct frame-member arr store in p initializer, ref-alias store dropped, mirror twins 0x481df0 R113/0x481c60 R117 (prev: R95/R105 ref-alias arr store; orig 482001 ecx=[ecx+8]/482004 mov [ebp-0x18],ecx/482007 mov edx,ecx, ref store can serialise through hidden ref home). Confirm direct ebp-0x18 store then edx=ecx, size toward orig 339; refute unchanged, alias already folded */ /* B20R105: arr off e41f ecx (see above) */ /* B20R95: arr store value reused as p initializer, mirror twins 0x481c60 B20R90 / 0x481df0 B20R92 never applied here (orig 482001 ecx=[ecx+8] / 482004 mov [ebp-0x18],ecx arr store / 482007 mov edx,ecx p, no arr slot reload) */
        /* B20R108: const cntL41f born at loop assignment below, pre-declared plain local dropped, mirror twin 0x481df0 R107 never applied here (orig 482041 eax=[ebp-0xc] count / inc edi / add edx,4 / cmp edi,eax; pre-declared plain cntL can coalesce into count slot giving cmp edi,[ebp-0xc]). Confirm eax count load before inc/add, size toward 339; refute unchanged/home slot */ // B20R79: goto rotation, mirror 0x481df0 B20R76 (asm 482009 jmp over 48200b ebx=[ebp-8] reload, 482041 eax=[ebp-0xc] count before inc edi/add edx,4)
        goto head41f;
    back41f:
        strr = (char *)fr41.str; /* B20R109: direct frame-member str/count reads at loop back-edge/cntL, ref-alias reads dropped, mirror twin 0x481df0 R108 (orig ebx=[ebp-8], eax=[ebp-0xc] before inc/add). Confirm ebx/eax slot reloads, size toward orig 339, funclet intact; refute unchanged */ // B20R79: ebx=[str] back-edge reload (orig 48200b)
    head41f:
        if (!strcmp(strr, *p))
            goto found41f;
        const int cntL41f = IntA41(fr41.count); // B20R109: direct member count read (see above) // B20R108: const cntL41f born here (see above) // B20R79: eax=count materialised before inc/add
        i++, p++; /* B20R112: comma-grouped increments, separate statements dropped, mirror twins 0x481df0 R110 / 0x481c60 R111 never applied here (orig 482041 mov eax,[ebp-0xc] count / 482044 inc edi / 482045 add edx,4 / 482048 cmp edi,eax / jl back -- both increments sequenced as one unit between the count load and the cmp; separate statements can let the p add sink past the cmp setup or split around the cntL41f materialisation. Values/order identical, no decl/frame/scope/EH change. Confirm: inc edi/add edx,4 adjacent between eax count load and cmp edi,eax, size toward orig 339; refute: unchanged already adjacent, or size grows) */
        if (i < cntL41f)
            goto back41f;
    }
    return *(int *)&fr41.f; /* B20R110: direct frame-member f reads/write, ref-alias f dropped at loop-end return, found assign and tail return (orig 48204c mov eax,[ebp-4] f loop-end epilogue, 482080 fstp [ebp-4] found store, 482086 mov eax,[ebp-4] tail epilogue -- two distinct f slot loads, f slot ebp-4; R109 direct-member covered only str/count loop reads, f stayed ref alias whose hidden home can serialise fstp/load pair or merge the two epilogues. Confirm: fstp [ebp-4] + two mov eax,[ebp-4] epilogues, size toward orig 339, funclet intact; refute: unchanged ref-alias already folded) */
    // Round 7 (b18): found block after the loop-end return
    // (orig match jz to the late block, own f load epilog).
found41f:
    /* B20R76: separate bounds checks jumping to the f tail,
       replacing the nested-positive form (asm 482059 test
       edi / 48205b jl tail, 48205d mov eax,[ebp-0xc] count /
       482060 cmp edi,eax / 482062 jge tail, 482064 ecx=[e] /
       edx=[ecx+0x10] inc / imul edx,eax -- the one count load
       feeds cmp and imul, 482078 value test / jz tail, fstp
       [f] fallthrough into tail mov eax,[f] epilogue distinct
       from the loop-end f epilogue at 48204c). Nested form +
       volatile tail read (B20R11/R11F) stayed obj 327 vs orig
       339, i.e. epilogues still merged and count reloaded for
       the imul; three short jumps to a real tail block plus
       cnt41 assignment-in-condition (twin 0x481df0 B20R39)
       should unmerge the tail epilogue. Plain tail read: the
       volatile read did not unmerge and orig tail load is the
       same mov eax,[ebp-4] as loop-end. */
    if (i < 0)
        goto tail41f;
    {
        const int cnt41 = fr41.count; /* B20R111: direct frame-member count read in found block, ref-alias read dropped, extending loop R109/f R110 direct-member, mirror twin 0x481df0 R109 (orig 48205d eax=[ebp-0xc] count feeds cmp edi,eax and imul edx,eax, one slot load; R99 const cnt41 read through volatile ref alias can serialise/reseat load). Confirm single 8b45f4 held through cmp to imul, size toward 339; refute unchanged, alias already folded) */ /* B20R99: const cnt41 eax claimant (orig 48205d eax=count feeds cmp edi,eax and imul edx,eax; plain assign-in-cond can reseat/reload). Confirm single eax load held to imul size->339; refute unchanged/slot */
        if (i >= cnt41)
            goto tail41f;
        /* B20R97: const idx41f edx claimant mirror twin 0x481df0 R96 (orig 482064 ecx=[e], edx=m_10 inc/imul edx,eax, arr load, add i; plain idx41f R91 can reseat after imul). Confirm imul edx held, size toward 339; refute unchanged/home slot */ const int idx41f = (fr41.e->m_10 + 1) * cnt41; /* B20R114: direct frame-member e/arr reads in found block, ref aliases dropped, mirror twins 0x481c60 R113/0x481df0 R109 (orig 482064 ecx=[ebp-0x10] e, edx=[ecx+0x10] inc/imul, 48206e eax=[ebp-0x18] arr -- direct slot loads; R111 direct count only, e/arr ref aliases can serialise/reseat). Confirm 8b4df0/8b45e8 slot loads, size toward orig 339, funclet 0x4b1690 intact; refute unchanged, aliases already folded) */ /* B20R91: row-offset split into own statement before arr indexing, mirror twin 0x481df0 B20R85 never applied here (orig 482064 mov ecx,[ebp-0x10] e, 482067 mov edx,[ecx+0x10], 48206a inc edx, 48206b imul edx,eax cnt41, 48206e mov eax,[ebp-0x18] arr, 482071 add edx,edi i, 482073 mov eax,[eax+edx*4] -- inc/imul complete in edx before arr load and i add; fused arr index lets obj schedule arr load or i add into multiply chain, obj short of orig 339. Prior doses here R87 volatile GetString cell, R88 volatile log flag, R89 volatile extraction, R90 volatile StrLen cell -- statement-scope axis new. Confirm inc/imul edx before arr load, size holds or moves toward 339; refute bytes unchanged or funclet 0x4b1690 lost) */
        char *const value = *(char *volatile *)&fr41.arr[idx41f + i]; // B20R114: direct member arr read (see idx41f above) /* B20R101: const-pointer value eax claimant on the R98 volatile indexed load, mirror twins 0x481c60 R98 / 0x481df0 R99 const-pointer form never applied here (orig 482073 eax=[eax+edx*4], test eax, jz tail, held across to push eax/call atof; plain value seat free can spill or reload arr index after test; char*const not const char* for Helper arg). Confirm: push eax with no reload, size toward orig 339, funclet intact; refute: unchanged, already eax-held, or value home slot grows frame 0x18 */ /* B20R98: volatile indexed value load pins mov eax,[eax+edx*4]/test/push eax; plain can cmp-mem+reload. Confirm size->339; refute unchanged/2nd load */
        if (!value)
            goto tail41f;
        fr41.f = (float)Helper004A02AD(value); // B20R110: direct member f store (see loop-end return above)
    }
tail41f:
    return *(int *)&fr41.f; // B20R110: direct member f tail read (see loop-end above) // B20R76: plain tail read (see above)
    }
}

// ---- 0x00482190 (db_open) ----
int Func00482190(void *amx, int *params)
{
    void *db; // B20R4: plain db, zero store moved to call site below (same-size +0xc; orig mov [db],0 interleaved in arg pushes before call)
    int len; // B19R6: volatile len reloads, str in esi vs orig edi; plain len + register len1 (esi) below
    char buf[260]; // B20R3: str claimant decl delayed below (same-size +0xc orig mov edx,[ecx+4]/push ebx vs obj push ebx/esi/edi first)
    /* B20R20: p1 temp eliminated, params[1] inline in call below */
    /* B20R18: db=0 sequenced into the amx argument via a
       comma expression (prior: plain p1 temp B20R16, register
       claimant, db-zero statement placement, volatile amx
       read B20R17 -- all left obj mov eax,[params] / mov
       eax,[eax+4] / mov edx,[amx] at +0x9, amx preloaded
       into edx ahead of the shrink-wrapped push ebx/esi/edi
       and p1 forced into eax; orig mov ecx,params / mov
       edx,[ecx+4] / push ebx / push esi / push edi with the
       db zero store interleaved in the arg pushes).  VC
       evaluates args right-to-left, so the comma in the
       first argument runs last: the db=0 store and the amx
       load land at the push-amx point, after the callee-
       saved pushes, leaving edx free for p1 as in orig.
       Same values and side-effect order. */
    int cell41; /* B20R28: explicit plain cell local (prior axes all reused &params as the cell slot via cellpp41 temp R26 / assignment-expression p1 R27 / struct params view R24, and obj still shrinkwraps push ebx/esi/edi ahead of the params/p1 load at +0xc vs orig 8b 51 04 53). With a real cell local the lea &cell41 reserves eax for the third argument during right-to-left arg evaluation, so params seats ecx and params[1] edx before the pushes, and the dead params home slot is free for cell41 to coalesce into as in orig. db=0 comma in arg1 kept so the zero store interleaves at the amx push. Same values/order. */
    Helper00403100((db = 0, amx), params[1], &cell41); /* B20R28: explicit cell */
    Helper004031D0(cell41, &len);
    if (len <= 0) // B19R8: separate len test (orig test eax/jle, then lea esi,[eax+1]); len1 declared after the test
        return 0;
    register int len1 = len + 1; // B19R6: len+1 in esi (orig lea esi,[eax+1]), str in edi
    register char *str; // B20R3: late str claimant decl
    str = (char *)_alloca(len1);
    if (str) { /* B20R29: nested-positive str guard (CI +0xa9 orig je +0x11 then mov ecx,edi vs obj mov ecx,edi hoisted before je +0xf: flat early-return lets VC speculate the this-arg load above the null test). With the Helper call inside the taken branch, mov ecx,edi seats after the je as orig. Prior axes here were prologue/cell-slot shapes, never this guard form. Same values/order. */
        Helper00403350(str, cell41, 0, len1);
    } else
        return 0;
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
    if (str[0]) { /* B20R31: guarded do-while ':' scan: orig test al,al (str[0] kept in al across the '..' scan) / jz done / mov ecx,edi (p=str inside taken branch) / cmp al,0x3a loop with mov al,[ecx+1], inc ecx, test al, jnz. Plain for hoisted mov ecx,edi above the jz (CI +0xa9 orig 74 11 8b cf obj 8b cf 74 0f). */
        char *p = str;
        do {
            if (*p == ':')
                return 0;
        } while (*++p);
    }
    Helper0049F710(buf, g_sz004BED0C_C41, str);
    if (Helper0043A910(buf, &db)) { // B20R4: plain db addr
        if (g_004FC464_C41) {
            Helper00491FA0(g_sz004BECE4_C41, buf);
        }
        Helper004334E0(db); // B20R4: plain db
        return 0;
    }
    int idx = g_004FC40C_C41.Method00482100(db); // B20R4: plain db
    return idx < 0 ? 0 : idx + 1; // B21: ternary tail (orig test eax/jl to shared xor eax return-0, inc eax success epilogue)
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
    CIterC41 leftit41; // B20R4: iterator-wrapper left (same-size +0x85 obj or ecx,[ebx] vs orig mov eax,[ebx] mov cl,[eax+15]; wrapper member load steers eax)
    pnode = node;
    // B19R11: no head local, m_4 direct reloads (orig this ebp, mov eax,[ebp+4] cmp [eax+4],ebx per use; R10 head slot gave this esi + self slot store frame +4 obj +6)
    leftit41.m_0 = pnode->m_left; // B20R4: left via iterator member
    if (leftit41.m_0->m_isnil) { // B20R4: isnil via wrapper
        fixnode = pnode->m_right;
    } else if (pnode->m_right->m_isnil) {
        fixnode = leftit41.m_0; // B20R4: fixnode=left via wrapper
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
    CTimerC41 *timer; // B20R5: plain timer slot -8 restored in orig slot order (orig mov [ebp-8],ebx interleaved in strncpy pushes; R14 drop left obj +26)
    CUnk00482FD0 *selfslot; // B20R5: plain self slot -0xc restored (orig mov [ebp-0xc],esi interleaved in alloc push; volatile drop inert)
    int addr;
    int saddr;
    int size;
    int len; // B20R6: len before res/pair, register claimants after arr (frame +4, format-8/selfslot-0x20/len-0x18 vs orig format-4/self-0xc/len-0x28, self ecx timer esi vs esi/ebx)
    CPairC41 pair; // B20R10F: res decl dropped (unused since res-assign dropped; orig frame 0x428, res slot made obj frame 0x42c, obj +28)
    int arr[256];
    CUnk00482FD0 *&rself = selfslot; /* B20R81: rself/rtimer as reference aliases of the existing selfslot/timer slots, no own home slots (asm frame sub 0x428 with arr bottom at -0x428, esi=self / ebx=timer restored from [ebp-0xc]/[ebp-8] at tail; R76 plain locals still took two home slots, obj frame 0x430 = orig +8, exactly rself+rtimer. Aliasing onto the slots orig itself reloads from removes both slots while esi/ebx caching across calls stays available; selfslot=rself below becomes a self-store the compiler drops, timer=rtimer likewise) */
    CTimerC41 *&rtimer = timer; // B20R81: rtimer alias of timer slot (see above)
    selfslot = this; // B20R81: seed rself alias (esi=this, store schedulable to orig alloc-push slot)
    // B19R6: orig count=[ebp+8] (name), fmtlen=[ebp+0x10]
    // (repeat slot, not interval), p=[ebp+0xc] (interval).
    int &count = *(int *)&name;
    int &fmtlen = repeat;
    selfslot = rself; // B20R5: self slot store before alloc
    rself->m_c = rself->m_c + 1; /* B20R85: explicit load+1+store form (asm 482fdd mov eax,[esi+0xc], 482fe1 inc eax, 482fe7 mov [ebp-0xc],esi self store, 482fea mov [esi+0xc],eax -- orig is load/inc/store interleaved with push edi/push 0x11b/self store, not inc dword[esi+0xc] memory increment which prefix ++ can fold to; store-form axis, R84 was bytes41 variable, R81 aliases. Minimal non-EH) */
    rtimer = (CTimerC41 *)Helper004A12F1(0x11b); // B19R14: rtimer only, no timer slot store
    timer = rtimer; // B20R5: timer slot store after alloc, before strncpy
    Helper004A1970(rtimer->m_0, *(char *volatile *)&name, 0xff); /* B20R92: volatile reads five plain stack-arg sites (orig name 482ff4, count 483071, size 4831b7, phys 483204/483233 reg load+push; plain push-mem -1ea; R88/R89 other reads, Allot size excluded live eax; no EH/frame. Confirm mov+push x5 size->744; refute unchanged) */ // B19R11: rtimer fields
    { /* B20R98: interval/repeat/amx preload block (orig eax=interval/ecx=repeat/edi=amx loads before field stores; direct assigns interleave load/store). Confirm loads before first store size->744 frame 0x428; refute unchanged/snapshot slot */
    const int interval41 = interval; /* B20R109: const interval/repeat/amx preload claimants (orig eax=interval / ecx=repeat / edi=amx before m_ff/m_103 stores, ecx held to m_107, edi held to m_10f and beyond; R98 preload locals plain can reseat/spill). Confirm eax/ecx/edi loads before first store, frame 0x428, size toward orig 744; refute unchanged/home slot */
    const int repeat41 = repeat; // B20R109: const repeat41 ecx claimant (see above)
    void *const amx41 = amx; // B20R109: const amx41 edi claimant (see above)
    rtimer->m_ff = interval41;
    rtimer->m_103 = interval41;
    int *const params41 = params; /* B20R110: const params41 eax claimant born between m_103/m_107 stores, preload block extended over Helper00403100 (orig 48301b mov eax,[ebp+0x14] params after m_ff/m_103 stores, eax held across m_107/m_10b/m_10f stores to 483037 mov ecx,[eax+0x10] params[4]; params[4] direct after block lets VC7.1 load params base only at the call, after all field stores, or fold push dword[eax+0x10]. R109 dosed interval/repeat/amx claimants, R88 volatile cell read, params base claimant/placement never. Confirm eax=params load between m_103/m_107 stores held to [eax+0x10], frame 0x428, size toward orig 744; refute unchanged already eax-held there, or params41 home slot) */
    int *const addr41 = &addr; /* B20R115: const addr41 edx claimant born before m_107 store (orig 48301e lea edx,[ebp-0x10] before m_107/m_10b/m_10f stores, edx held to 48303a push edx; inline &addr arg can lea only at push sequence. R109-R111 dosed interval/repeat/amx/params claimants, addr lea never. Confirm lea edx before m_107 store held to push, frame 0x428, size toward orig 744; refute unchanged/addr41 home slot) */
    rtimer->m_107 = repeat41;
    rtimer->m_10b = 0;
    rtimer->m_10f = amx41;
    Helper00403100(amx41, *(volatile int *)&params41[4], addr41); /* B20R111: amx arg via const amx41 edi claimant, lifetime extended to call (orig 48300c edi=[ebp+0x18] amx held across field stores, 48303c push edi, same edi feeds m_10f store and arg with no reload; plain amx lets VC7.1 end amx41 at m_10f and reload param slot. R109 claimant decl, R110 params41, R88 volatile read prior). Confirm push edi, no amx reload, frame 0x428, size toward 744; refute unchanged or amx41 slot) */ /* B20R88: volatile param-cell reads five sites orig reg load before push; plain push-mem -1ea. Confirm size->744; refute unchanged */
    }
    Helper004031D0(*(volatile int *)&addr, (int *)&len); /* B20R89: volatile addr/saddr reads at both StrLen and GetString call pairs (asm 483042 mov eax,[ebp-0x10] addr then lea edx,[ebp-0x28] push edx push eax; 483074 mov edx,[ebp-0x10] push ecx push 0 push edx push eax; s mirror 48318b mov eax,[ebp-0x14] and 4831ba mov edx,[ebp-0x14] -- every addr/saddr arg is a register load before the pushes; plain stack locals passed by value can fold to push dword ptr [ebp-0x10] memory form, 1 byte shorter at each of the four sites. R88 dosed params/p cell reads, never these locals. Load-form axis only, no decl/frame change. Orig 744, obj post-R88 unknown. Confirm: mov eax/edx,[ebp-0x10]/[ebp-0x14] plus push reg at all four sites, size moves toward 744; refute: unchanged, already mov plus push) */
    /* B20R102: goto-fail extraction form for format, nested
       if/else dropped (orig 48304f mov eax,[ebp-0x28] len,
       test eax, 483057 jle 4830ba fail, inc eax/store count,
       alloca, 483068 mov eax,esp, test eax, 48306c mov
       [ebp-4],eax format store BEFORE 48306f jz 4830ba fail,
       Helper fallthrough into strlen; fail block 4830ba xor
       eax / mov [ebp-4],eax / jmp 48309c test joins with eax
       as the zero fmtlen value. Nested if(len>0)/if(format)
       with two format=0 else arms lets VC7.1 invert the len
       test to jg over an inline zero store, merge the two
       zero stores into the fallthrough, and drop the second
       format store on the alloca-null edge. Separate goto
       edges to one fail block mirror orig layout, as in the
       db_get_field_assoc twins R98-R100; this extraction site
       only ever got volatile-read doses R88/R89/R92 and the
       fmtlen ternary R90. No decl/frame/EH change, format
       slot ebp-4, count in name slot ebp+8 kept. Confirm:
       jle+jz both to one xor/store fail block after the
       Helper/strlen fallthrough, size toward orig 744;
       refute: layout unchanged already shared fail block, or
       duplicated zero stores grow size) */
    const int len41 = len; /* B20R116: const len41 eax claimant (orig 48304f eax=[ebp-0x28] len, test eax, jle fail, inc eax, mov [ebp+8],eax; plain len test plus count=len+1 can reload slot). Confirm single eax load, frame 0x428, size toward orig 744; refute unchanged or home slot */
    if (len41 <= 0)
        goto fail41fmt;
    count = len41 + 1; // B20R10: len+1 into name/count slot (orig inc eax mov [ebp+8],eax, Helper size reload [ebp+8]; len slot inc obj +26)
    format = (char *)_alloca(count); // B20R10: alloca count
    if (!format)
        goto fail41fmt;
    Helper00403350(format, *(volatile int *)&addr, 0, *(volatile int *)&count); // B20R92: volatile count (see above) // B20R89: volatile addr read, edx=[ebp-0x10] before pushes (see above) // B20R10: size reload count slot
    goto done41fmt;
fail41fmt:
    format = 0;
done41fmt:;
    fmtlen = format ? (int)strlen(format) : 0; /* B20R90: ternary single-assignment fmtlen (asm 483081 mov eax,[ebp-4] format, inline strlen result in eax, 483099 mov [ebp+0x10],eax single fmtlen store, 48309c test eax,eax, 48309e mov [ebp+8],0 count, 4830a5 jz tail; null-format path 4830ba xor eax,eax joins at 48309c with eax as the fmtlen value, no second store site and no fmtlen slot reload for the test. The if/else two-assignment form gives VC7.1 two store sites plus a reloadable slot test. Prior: R88/R89 volatile reads, R87 count store-form, R84 bytes41 variable, R81 reference aliases, R76 plain out, R10 count-slot len; ternary assignment form at this site never dosed. Semantics identical, no decl/frame/EH change. Confirm: one mov [ebp+0x10],eax plus test eax before the count zeroing, size toward orig 744; refute: obj unchanged, or a second fmtlen store/reload appears) */
    count = 0;
    if (fmtlen) {
        int *out = arr; // B20R76: plain out, register dropped (asm lea ebx,[ebp-0x428] arr, ebx walking out; same home-slot hypothesis as rself/rtimer above, frame 0x430 vs orig 0x428)
        int *&p = *(int **)&interval; // B19R6: p aliases interval slot [ebp+0xc] (orig), not a register
        p = fmtlen + params + 5; /* B20R108: integer-first p init (orig 4830ab ecx=params, 4830ae lea ebx arr, 4830b4 lea esi,[ecx+eax*4+0x14] -- params base, fmtlen scaled index, +0x14 disp; &params[5+fmtlen] can seat fmtlen as base with params index. Confirm lea esi,[ecx+eax*4+0x14], size toward orig 744; refute SIB unchanged/extra lea) */
        // Round 5: while(fmtlen--) loop, memcpy for 'a',
        // res as initialization (no struct copy).
        do { /* B20R117: do-while loop, fmtlen nonzero guard above (orig jmp head dec, bottom test jnz reload; while form can entry-test or rotate). Confirm no entry test, frame 0x428, size toward orig 744; refute unchanged) */ /* B20R91: test-then-predecrement loop form (asm entry jmp 4830c4 into the body with eax already fmtlen, head 4830c4 mov edx,[ebp-4] format, 4830c7 dec eax, 4830c8 mov [ebp+0x10],eax fmtlen store, 4830cb mov al,byte ptr [eax+edx] ch, 4830ce sub esi,4 p step, cmp al,0x61; loop bottom 48312b mov eax,[ebp+0x10], test eax, jnz 4830c1, and 4830c1 reloads eax from the fmtlen slot before falling into the head dec -- the decrement lives at the body head and the bottom is a pure test, the shape of while(fmtlen) with a predecrement index, not a postdecrement condition. The old postdecrement condition lets VC7.1 put dec plus test plus store together at the bottom and index ch from the already-decremented slot, dropping the head dec and the 4830c1 reload. Prior doses here: R85 m_c store form, R87 count store form, R88 and R89 volatile reads, R90 ternary fmtlen, R84 bytes41, R81 reference aliases -- loop condition form never dosed. Semantics identical, fmtlen still ends at 0, p walk and ch index unchanged, no decl or frame change. Confirm: dec eax plus fmtlen store plus byte load at the head and a bottom test with the extra slot reload, size toward orig 744; refute: obj unchanged, already head-dec form, or the predecrement folds to a memory dec growing the diff) */
            const char ch = *(--fmtlen + format); /* B20R113: const ch al claimant (orig 4830cb mov al,[eax+edx]/4830d1 cmp al,0x61/p+phys stores/jnz, 483176 cmp al,0x73 -- one al load feeds both tests held across slot stores, no home slot; plain ch may home/reseat or cmp byte-mem per test; R91 loop form/R101 SIB order prior, ch claimant type never). Confirm single 8a 04 10 + 3c 61/3c 73 cmp-al pair, frame 0x428, size toward orig 744; refute unchanged al-held, or ch home slot grows frame) */ /* B20R101: SIB base/index operand order (orig 4830c4 mov edx,[ebp-4] format, 4830c7 dec eax fmtlen, 4830cb mov al,byte ptr [eax+edx] -- fmtlen is the SIB base and format the index; format[--fmtlen] subscript form seats format as base/index-fmtlen, same size but wrong SIB byte. Integer-first pointer arithmetic mirrors the orig operand order per proven SIB idiom; R91 dosed predecrement/head-dec form, R100 register str, neither the SIB order. Semantics identical, no decl/frame/EH change. Confirm: 8a 04 10 mov al,[eax+edx] at loop head, size toward orig 744; refute: SIB unchanged 8a 04 02, or extra lea appears) */ // B20R91: predecrement index, ch load after fmtlen store as orig
            --p;
            // Round 12 (b18): phys in the dead params slot
            // (orig mov [ebp+0x14],0 per iteration, lea
            // [ebp+0x14] pushed to amx_Allot).
            int *&phys = *(int **)&params;
            phys = 0;
            if (ch == 'a') {
                if (!Helper00403150(amx, size = *(int *)Helper0046FCA0(amx, *(volatile int *)&p[1]), out, &phys)) { /* B20R107: size assignment fused into the Allot argument (orig 4830ed eax=[eax] size value, lea ecx phys/push, push ebx, push eax, push edi, only then 4830f6 mov [ebp-0x18],eax size store sunk after the full push sequence; separate size statement ahead of the call can pin the store before the lea/pushes. R105/R106 dosed comma store-placement at the 's' pack and tail pair calls, never this 'a' Allot. Semantics identical, store still sequenced before the call, no decl/frame/EH change. Confirm: size store after push edi, frame 0x428, size toward orig 744; refute: store still precedes pushes, unchanged, or size grows) */ // B20R88: volatile p[1]
                    int *const src = (int *)Helper0046FCA0(amx, *(volatile int *)&p[0]); /* B20R114: const src esi claimant (orig 483114 mov esi,eax src, edi=phys, ecx=size, rep movsd, then edi/esi reloads -- src held in esi across memcpy setup, no home slot, frame 0x428; plain src may home/reseat). Confirm esi src held to rep movsd, frame 0x428, size toward orig 744; refute unchanged already esi-held, or src home slot grows frame) */ // B20R88: volatile p[0]
                    memcpy(phys, src, size << 2);
                    count = count + 1; /* B20R87: explicit load/inc/store (orig 483118 mov ecx,[ebp+8], 483121 inc ecx, 483122 mov [ebp+8],ecx; shared 's' tail 483244/48324a/48324b and default 48325f/483267/48326a same form, never inc dword[ebp+8]. count is a reference alias of the name param slot, so ++count can fold to a memory increment; store-form axis only, R85 was m_c, R84 bytes41. Confirm: FF 45 08 gone, load/inc/store appears; refute: obj unchanged) */
                    ++out;
                }
            } else if (ch == 's') {
                // Round 7 (b18): separate slen local (orig StrLen
                // slot -0x20, size slot -0x18 for +1/strlen).
                int slen;
                Helper00403100(amx, *(volatile int *)&p[0], &saddr); // B20R88: volatile p[0]
                Helper004031D0(*(volatile int *)&saddr, &slen); // B20R89: volatile saddr read, eax=[ebp-0x14] before pushes (see above)
                register char *str = 0; /* B20R100: register str esi claimant (orig 4831b1 mov esi,esp alloca result, 4831b3 test esi, 4831c1 push esi GetString, 4831c7 mov eax,esi strlen, 4831de mov eax,esi second strlen, 48320e/48323d push esi Pack, 48321c mov byte[esi],1 empty path, 483212 xor esi,esi null path -- str lives in esi across every call with no home slot, p meanwhile reloads from [ebp+0xc] at 483128; plain str can take a frame slot or another seat and reload per use, frame is exactly 0x428 with arr at bottom so any str slot grows it. Prior doses here: volatile reads R88/R89/R92, store forms R85/R87, ternary R90, loop form R91, preload R98, const bytes/copy R97/R99 -- register claimant on str never dosed. Scoped inside the 's' branch, semantics identical, no decl-order/EH change. Confirm: esi=str held across GetString/strlen/Allot/Pack with xor esi,esi null path, frame stays 0x428, size toward orig 744; refute: unchanged already esi-held, str home slot appears, or esi claim perturbs p/ebx seats growing size) */
                int r; // B18R14: declared before the goto
                /* B20R103: goto-fail extraction form for 's' string, nested ifs dropped (orig 483198 eax=[slen]/test/4831a0 jle 483212 fail xor esi, inc/store size, alloca, 4831b1 esi=esp/test esi/4831b5 jz 483212 SAME fail, Helper, strlen, store size, 4831dc jz 483214 pack block 2 bytes past fail; nested if(slen>0)/if(str)/if(size) lets VC7.1 invert tests, merge str=0 arms and delete alloca test/je. R102 goto form covered only format extraction. Confirm: jle+jz to one xor esi fail, size jz to pack, size toward orig 744; refute: layout unchanged or duplicated zero stores grow) */
                if (slen <= 0)
                    goto fail41s;
                size = slen + 1;
                str = (char *)_alloca(size);
                if (!str)
                    goto fail41s;
                Helper00403350(str, *(volatile int *)&saddr, 0, *(volatile int *)&size); // B20R92: volatile size (see above) // B20R89: volatile saddr read, edx=[ebp-0x14] before pushes (see above)
                if (*(volatile int *)&size = (int)strlen(str)) {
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
                                Helper00403250(*(int *volatile *)&phys, str, r, r, // B20R92: volatile phys (see above)
                                               0x7fffffff);
                                count = count + 1; /* B20R87: same count load/inc/store form, shared orig tail 483244/48324a/48324b */
                                ++out;
                            }
                            goto next41s;
                        }
                goto pack41s; // B20R103: size==0 joins pack past fail xor (see above)
                fail41s:
                str = 0;
                pack41s:;
                r = Helper00403150(amx, (str[0] = 1, str[1] = 0, 1), out, &phys); /* B20R105: pack byte stores comma-fused into the size arg (orig 483214 lea eax phys/push eax/push ebx out/push 1/push edi amx, only then 48321c mov byte[esi],1 / 48321f mov byte[esi+1],0, call 483223 -- both stores land after the full push sequence; separate store statements ahead of the call can pin c6 06 01/c6 46 01 00 before the lea/pushes. R103/R104 dosed goto-fail layout and assignment-in-condition strlen test here, pack store placement never. Semantics identical, stores still sequenced before the call. Confirm: byte stores after push edi, size toward orig 744; refute: stores still precede pushes or unchanged) */ // B18R14
                if (!r) {
                    Helper00403250(*(int *volatile *)&phys, str, r, r, 0x7fffffff); // B20R92: volatile phys (see above)
                    count = count + 1; /* B20R87: same count load/inc/store form, shared orig tail 483244/48324a/48324b */
                    ++out;
                }
            next41s:;
            } else {
                const int v41 = *(int *)Helper0046FCA0(amx, *(volatile int *)&p[0]); /* B20R112: const v41 eax claimant completing R96 value split (orig 483262 mov eax,[eax] deref, 483267 inc ecx count, 483268 mov [ebx],eax store, 48326a count store -- v41 held in eax across count load/inc with no home slot; plain v41 R96 may spill/reseat. Confirm: eax held deref-to-store, frame 0x428, size toward orig 744; refute: unchanged already eax-held, or v41 home slot grows frame) */ /* B20R96: default-path value split into scoped v41 with count increment sequenced between the deref load and the *out store (orig 48325f mov ecx,[ebp+8] count, 483262 mov eax,[eax], add esp,8, 483267 inc ecx, 483268 mov [ebx],eax, 48326a mov [ebp+8],ecx, add ebx,4 -- count load/inc land before the store, count store after it; fused *out assignment plus following increment lets obj emit mov [ebx],eax first and load count afterwards. R87 dosed count load/inc/store form, R88 volatile p[0], never this statement split/order. Scoped plain local seating eax, no decl-order/frame/EH change, arr bottom unchanged. Confirm: ecx count load/inc before mov [ebx],eax with count store after, size toward orig 744; refute: order unchanged/already interleaved, or v41 home slot grows frame) */ // B20R88: volatile p[0]
                count = count + 1; /* B20R87: same count load/inc/store form, orig 48325f/483267/48326a interleaved with mov [ebx],eax */
                *out = v41; // B20R96: store after count inc, orig 483268
                ++out;
            }
        } while (fmtlen); // B20R117: bottom test, orig 48312b test eax jnz reload head
        if (count) {
            /* B20R97: const bytes41 esi claimant (orig 48313d esi=count, byte count held across alloc call to memcpy; plain bytes41 R84 can reload count<<2). Confirm single shift held across alloc, size toward 744; refute unchanged/home slot */ const int bytes41 = count << 2; /* B20R84: byte-count variable shared by alloc+memcpy (asm 48313d mov esi,eax count, 48313f shl esi,2, push esi alloc, 483148 ecx=esi, edx=ecx, shr ecx,2 rep movsd, ecx=edx and 3 rep movsb -- memcpy size is the esi byte variable; <<2 expression form lets obj emit dword-count rep movsd only, as on the 'a' path) */
            int *const copy = (int *)Helper0049F654(bytes41); /* B20R99: const copy eax claimant (orig alloc eax, edi=eax rep movsd, eax held to m_117 store 483169; plain copy can spill across memcpy). Confirm eax held no reload frame 0x428 size->744; refute unchanged/slot */
            memcpy(copy, arr, bytes41);
            rtimer->m_117 = copy; // B19R11: rtimer tail
        } else {
            rtimer->m_117 = 0; // B19R11: rtimer
        }
    } else {
        rtimer->m_117 = 0; // B19R11: rtimer
    }
    rtimer->m_113 = *(volatile int *)&count; // B20R95: volatile count reload at m_113 store (orig 483285 mov edx,[ebp+8], 483288 mov [ebx+0x113],edx -- count reloaded from name slot after m_117 store, not reused from 483132 test eax; plain count read can reuse test register) // B19R11: rtimer
    /* B20R106: pair stores comma-fused into the call argument (orig 48328e mov eax,[esi+0xc] m_c load, 483291 lea ecx,[ebp-0x24] pair/push ecx, lea edx,[ebp-0x1c] res/push edx, mov ecx,esi, only then 48329b mov [ebp-0x24],eax pair.m_first and 48329e mov [ebp-0x20],ebx pair.m_second, call 482a60 -- both stores land after the full push sequence; separate store statements ahead of the call can pin them before the lea/pushes. R105 dosed the same store-placement form at the 's' pack call, never this tail; R95 was the m_113 volatile reload. Semantics identical, stores still sequenced before the call, no decl/frame/EH change. Confirm: pair stores after push edx/mov ecx,esi, frame 0x428, size toward orig 744; refute: stores still precede the pushes, unchanged, or size grows) */
    CPairResC41 res = selfslot->Method00482A60((pair.m_first = rself->m_c, pair.m_second = timer, &pair)); // B20R11F: res initialization, direct hidden-ptr construction into dead len slot -0x1c (orig lea edx,[ebp-0x1c]/push, no copy; decl+assign temp grew frame 0x428->0x42c, obj +28)
    return *(volatile int *)&selfslot->m_c; /* R118: volatile m_c reload at return (prev: R117 do-while, R116 len41, R95 volatile count at m_113; orig 4832a6 mov eax,[esi+0xc] fresh load after 482a60 call, plain return can reuse pair.m_first eax from 48328e. Confirm reload after call, frame 0x428, size toward orig 744; refute unchanged) */ // B20R5: selfslot tail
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
    CIterD41 it;
    volatile CIterD41 saved;
    volatile CUnk00483320 *selfslot = this; // B20R81: no self copy, this direct (orig edi=this, slot store [esp+0xc], edi reloaded from slot after cnt clobbers edi; named self claimant took esi, i edi) // B19R11: self slot store from edi // B19R7: register self alone frame 0x10 vs orig 0x14 (+9); orig also stores self to esp+0xc slot. Volatile self slot forces frame + store, self stays edi
    void *p; // B20R79: plain p ebx claimant, de-registered
    // B20R76: out/local declared at point of use inside the
    // p block instead of function scope. Obj frame is 0x18
    // vs orig 0x14 (317B, obj 338) with 5 named slots
    // (it/out/selfslot/saved/local = orig 0x14 exactly), so
    // a 6th slot is being homed somewhere; shortening
    // out/local lifetimes lets VC7.1 share a slot with a
    // dead inner value. Confirm: frame drops to 0x14 and
    // size moves toward 317. Refute: frame stays 0x18.
    // Round 7 (b18): while loop, guarded increment at the
    // bottom (orig cmp it,end before Inc in the shared tail).
    CNodeD41 *const end41 = m_4;
    CNodeD41 *const begin41 = *(CNodeD41 **)end41; /* B20R105: const begin41 eax claimant (orig 483329 mov eax,[ecx] begin / cmp eax,ecx / self+it slot stores / jz exit, eax still node at loop head 483340 mov ecx,[eax+0x10] with no it-slot reload; it.m_0 store + guard on it.m_0 + node41=it.m_0 at head lets VC7.1 reload eax,[esp+4] it slot on first iteration or reseat begin. R104 dosed const end41 only. Confirm: single eax begin load feeding cmp, it store and head [eax+0x10], frame 0x14, size toward orig 317; refute: unchanged already eax-held, or begin41 home slot grows frame) */
    it.m_0 = begin41;
    if (begin41 == end41) /* B20R91: early-exit guard plus for-loop tail form (asm 483326 mov ecx,[edi+4] end, 483329 mov eax,[ecx] begin, 48332b cmp eax,ecx, self and it slot stores, 483335 jz 483456 exit with only edi pushed, and only then 48333b push ebx, push ebp, push esi before the 483340 loop head; shared tail 483437 mov esi,[edi+4] end, cmp eax,esi, jz exit pops, lea ecx it slot, call Inc, mov eax,[esp+0x10] it, cmp eax,esi, jnz 483340 head -- end is loaded once into esi per tail and both cmps reuse it, with no third cmp at the head. The old while form retests it against a fresh m_4 load at the head after the bottom Inc, and gives VC7.1 no early-exit edge to sink the ebx, ebp and esi pushes behind. Guard plus for(;;) with break, Inc, break at the tail below mirrors both orig cmp sites and the push placement. Prior doses here: R84 volatile m_103 test, R85 args inside guard, R87 m_103 store form, R88 volatile arg reads, R89 volatile elapsed, R90 scoped timer base, R81 selfslot, R79 de-registered claimants, R76 out and local lifetimes -- loop control form never dosed. Semantics identical, no decl or frame change. Confirm: jz exit before the three pushes and tail cmp, Inc, cmp against one esi end load, size toward orig 317; refute: obj unchanged, already sunk pushes and shared tail, or the guard duplicates the epilogue growing size) */
        return; // B20R91: empty-map exit, orig jz 483456
    CNodeD41 *node41 = begin41; // B20R117: node carried across back edge (see head)
    do { /* B20R101: do-while tail form (orig shared tail 483437 mov esi,[edi+4] end, 48343a cmp eax,esi jz pops, lea ecx it/call Inc, 483447 mov eax,[esp+0x10], 48344b cmp eax,esi, 48344d jnz 483340 head, fallthrough pops -- the post-Inc test is the loop back-edge condition itself, not a second break to a separate exit; R91 guard+for(;;) with two breaks lets VC7.1 outline/duplicate the exit edge or invert the second cmp. Guard above keeps the empty-map early exit and sunk pushes. Semantics identical, no decl/frame/EH change. Confirm: single jnz back-edge after post-Inc cmp, one pops epilogue, frame 0x14, size toward orig 317; refute: unchanged already jnz-head form, or do-while duplicates tail cmp) */ // B20R91: head has no cmp, orig 483340 falls straight into the subtract
        /* B20R117: node41 carried across back edge, head it reload dropped (orig eax node from begin or tail Inc into head ecx load off eax, no it-slot reload; R102 head decl reloads it each iteration). Confirm eax phi at head and tail, frame 0x14, size toward orig 317; refute unchanged or node41 home slot) */ /* B20R102: node41 hoisted to loop head, inner decl after Dec below becomes plain assignment (orig 483340 mov ecx,[eax+0x10] with eax=node already live from entry/tail cmp, 483355 mov ecx,[eax+0x10] again for the volatile m_103 test -- eax=node held across subtract+store+test with only the timer ecx reloaded, then 483380 mov ebp,[esp+0x10] node reload after Inc/Dec for the expired path. Triple it.m_0->m_10 deref lets VC7.1 reload eax,[esp+0x10] it slot at each use or seat node in a callee-saved register from the head, shifting the ebx/ebp/esi allocation; one head claimant gives eax=node at head and the post-Dec assignment the ebp reload. Prior: R84 volatile test, R87 store form, R89 elapsed, R91/R101 loop form, R79 node de-registered inside expired block only -- node lifetime at the head never dosed. No frame/EH change, it slot esp+0x10, saved esp+0x1c kept. Confirm: ecx=[eax+0x10] twice with no it-slot reload between, ebp reload after Dec, size toward orig 317; refute: unchanged already eax CSE, or node41 home slot grows frame 0x14) */
        const int rem41 = node41->m_10->m_103 - *(volatile int *)&elapsed; /* R118: explicit rem41 esi claimant + separate store, compound -= dropped (prev: R117 node phi, R116 volatile base retest, R103 compound -=; orig 483343 esi=[ecx+0x103]/483349 edx=elapsed/sub esi,edx/48334f mov [ecx+0x103],esi -- register subtract then store, compound form can fold to sub dword[ecx+0x103],edx. Confirm esi sub+store, frame 0x14, size toward orig 317; refute unchanged/rem41 home slot) */
        node41->m_10->m_103 = rem41; /* B20R103: compound -= timer subtract (orig 483340 ecx=[eax+0x10] timer / 483343 esi=[ecx+0x103] / 483349 edx=[esp+0x28] elapsed / sub esi,edx / 48334f mov [ecx+0x103],esi, then ecx=[eax+0x10] reload + edx=[ecx+0x103] volatile retest; explicit a=a-b form can fold to sub dword[ecx+0x103],edx memory RMW losing esi load/store pair. Prior: R102 node hoist, R92 volatile retest -- subtract operator form never dosed. Confirm: esi load/sub/store sequence, size toward orig 317, frame 0x14; refute: unchanged/already reg form) */ /* B20R89: volatile elapsed read (asm 483343 mov esi,[ecx+0x103], 483349 mov edx,[esp+0x28] elapsed, 48334d sub esi,edx, 48334f mov [ecx+0x103],esi -- elapsed is loaded into edx for a register subtract; plain param operand can fold to sub esi,dword ptr [esp+0x28] memory form, 2 bytes shorter. R87 dosed the m_103 load/sub/store form, R88 the arg reads, neither the elapsed operand. Load-form axis only, no decl/frame/scope change. Orig 317, obj post-R88 unknown. Confirm: mov edx,[esp+0x28] plus sub esi,edx appears, size moves toward 317; refute: unchanged, already register subtract) */ /* B20R87: explicit load/sub/store (asm 483340 mov ecx,[eax+0x10] timer, 483343 mov esi,[ecx+0x103], 483349 mov edx,[esp+0x28] elapsed, 48334d sub esi,edx, 48334f mov [ecx+0x103],esi, then R84 volatile reload 483355-48335e; -= with result only re-read via the volatile test can fold to sub dword[ecx+0x103],edx and drop the esi pair. Store-form axis only, no decl/frame/scope change. Confirm: register sub appears; refute: obj unchanged) */
        if (*(volatile int *)&(*(CObjD41 *volatile *)&node41->m_10)->m_103 <= 0) { /* B20R116: volatile timer-base reload at m_103 retest (orig 483340 ecx=[eax+0x10] subtract-store, 483355 ecx=[eax+0x10] base reload, edx=[ecx+0x103] test; plain base with R84 volatile field lets VC7.1 keep subtract ecx and drop base reload). Confirm second ecx load, frame 0x14, size toward orig 317; refute unchanged */ // B20R84: volatile m_103 test reload (orig 483355 mov ecx,[eax+0x10] / mov edx,[ecx+0x103] / test edx,jg -- field reloaded after the esi subtract/store, not tested in esi; plain test lets VC7.1 test the subtract result register and drop both reloads)
        it.Inc();
        CNodeD41 *const saved41 = it.m_0; /* B20R111: const saved41 edx claimant for saved store, completing R100 restore claimant (orig 48336f mov edx,[esp+0x10] it, 483373 lea ecx,[esp+0x10] it for Dec, 483377 mov [esp+0x1c],edx saved store, call Dec; direct member copy can emit lea first or slot-to-slot reload). Confirm edx it-load before lea ecx, saved store from edx, frame 0x14, size toward 317; refute unchanged or saved41 slot grows frame) */ saved.m_0 = saved41; // B19R12: volatile saved member store (orig saved slot esp+0x1c store; R11 cast-away-volatile saved eliminated, frame 0x10 vs orig 0x14)
        it.Dec();
        node41 = it.m_0; // B20R102: ebp reload after Dec (see head decl) // B20R79: plain node ebp claimant, de-registered
        register CUnk00483320 *self41 = this; /* B20R112: register self41 edi claimant completing R107 explicit reload (orig edi=self, 4833f8 mov edi,[esp+0x24] post-401C90 reload, 48341d/483428 mov ecx,edi else receivers, 483437 [edi+4] tail end -- self held in callee-saved edi with no home slot; plain self41 R107 may home in frame or reseat. Confirm: edi home plus slot reload at 4833f8 position, frame 0x14, size toward orig 317; refute: unchanged already edi-held, self41 home slot grows frame, or ebx/ebp/esi allocation perturbs) */ /* B20R107: explicit self41 edi claimant with post-401C90 selfslot reload (orig cnt clobbers edi at 4833bf, 4833f8 mov edi,[esp+0x24] reloads self from the slot immediately after the 401C90 call, edi then feeds else-branch mov ecx,edi receivers and tail [edi+4]; current source never reads selfslot, leaving the reload to implicit this recovery which can reseat or reload at the tail instead. self41 born as this here, reloaded after 401C90 below, receiver in the else branch; non-p paths keep self41==this with no reload as orig. Prior: R81 volatile selfslot, R102 node hoist, R106 const timer41 -- explicit self reload claimant never dosed. Confirm: mov edi,[esp+0x24] right after 401C90, frame 0x14, size toward orig 317; refute: unchanged already edi-reloaded there, self41 home slot grows frame, or extra reload on non-p paths) */
        register CObjD41 *exec41; /* B20R115: register exec41 eax claimant (orig 48339c mov eax,[ebp+0x10] timer reload, 48339f ebx=[eax+0x10f], 4833ae push eax timer arg, eax then dead/reloaded 4833bc for cnt; plain exec41 R108 can home/reseat. Confirm eax home no slot, frame 0x14, size toward orig 317; refute unchanged already eax-held or register perturbs ebx/ebp/esi seats) */ // B20R108: exec41 decl, eax claimant assigned in the p test below
        if (*(volatile int *)&node41->m_10->m_10b == 0 && /* B20R92: volatile field-test reads m_10b/m_107 (orig 483387/483402 mov ecx,[eax+disp]/test ecx; plain cmp-mem -1ea; R84 m_103 only, assignments/g-mem excluded; no EH/frame, short-circuit same. Confirm load+test x2 size->317; refute unchanged/eax reuse lost) */
            g_004FC438_D41->m_0 != 0 && // B20R95: explicit !=0 g m_0 test (orig 483391 mov ecx,[0x4fc438], 483397 cmp dword ptr [ecx],0, 48339a jz 4833ff -- m_0 tested in memory via ecx, never loaded; bare pointer truthiness can emit load+test. R92 volatile doses covered m_10b/m_107 and excluded g-mem; short-circuit order unchanged)
            (p = (exec41 = *(CObjD41 *volatile *)&node41->m_10)->m_10f)) { /* B20R108: exec41 eax capture of the volatile timer reload (orig 48339c eax=[ebp+0x10], 48339f ebx=[eax+0x10f], test ebx, lea/push out, 4833ae push eax timer arg -- same eax feeds m_10f load and Helper00401710 arg with no second [ebp+0x10] reload; passing node41->m_10 again invites that reload. Confirm single eax load held to push eax, frame 0x14, size toward orig 317; refute unchanged already CSE, or exec41 home slot) */ /* B20R98: volatile timer-base reload for p (orig reloads [ebp+0x10] after g test before ebx=[eax+0x10f]; plain can CSE earlier eax). Confirm 2nd reload size->317; refute unchanged/extra reload */
            int out; // B20R76: out lifetime starts here
            if (Helper00401710(p, exec41, &out) == 0) { // B20R108: timer arg via exec41 eax (see above)
                // Round 9 (b18): cached count/arr (orig edi=
                // count, ebp=arr, esi=i, no timer reloads).
                // B18R13: timer pointer cached for the push
                // loop (orig edi=cnt, ebp=args, esi=i).
                /* B20R97: const cnt41 edi claimant (orig m_113 count held across args loop cmp; plain cnt41 R79 de-registered can reload m_113 per iteration). Confirm single m_113 load, reg cmp in loop, size toward 317; refute unchanged/home slot */ const int cnt41 = node41->m_10->m_113; // B20R79: plain cnt edi claimant, de-registered
                register int i = 0; /* B20R113: point-of-use register i esi claimant, function-scope decl dropped (orig 4833bf edi=cnt/4833c5 xor esi,esi/test edi/jle, loop [ebp+esi*4]/inc esi/cmp esi,edi -- i born in esi between cnt load and test, no home slot; R79 plain function-scope i first decl can home/reseat, R76 point-of-use out/local only, R97/R99 const cnt41/args41 prior). Confirm 33 f6 xor esi,esi after edi cnt load, frame 0x14, size toward orig 317; refute unchanged esi-held, i home slot grows frame, or edi/ebp seats perturb) */
                if (cnt41 > 0) { // B20R11FIX: guarded do-while, node reload only on loop-ran path (orig test edi/jle skips mov ebp,[esp+0x10]; unconditional B20R11 reload obj +4, push ebp prologue)
                    int *const args41 = node41->m_10->m_117; /* B20R99: const args41 ebp claimant (orig 4833cb ebp=[eax+0x117] inside cnt guard, [ebp+esi*4] loop loads; plain can reseat/reload m_117). Confirm single ebp load size->317; refute unchanged/slot */ // B20R85: args loaded inside cnt>0 guard only (orig 4833bf edi=[eax+0x113], xor esi, test edi/jle 4833e8 with ebp still node, then 4833cb mov ebp,[eax+0x117] on loop path only; hoisted args decl loads m_117/clobbers ebp before the guard)
                    do
                        Helper00401C50(p, *(volatile int *)&args41[i]); /* B20R88: volatile arg reads loop+Exec orig mov+push; plain push-mem -1ea. Confirm size->317; refute unchanged */
                    while (++i < cnt41);
                    node41 = it.m_0;
                }
                int local; // B20R76: local lifetime starts here
                const int out41 = *(volatile int *)&out; /* B20R109: const out41 ecx claimant extracted before amx_Exec (orig mov ecx,[esp+0x14] out / push ecx / lea edx local / pushes / call; inline volatile arg evaluates right-to-left, load can sink after lea). Confirm ecx load before lea/pushes, frame 0x14, size toward orig 317; refute unchanged/home slot */
                Helper00401C90(p, &local, out41); // B20R109: out via const claimant (see above)
                self41 = (CUnk00483320 *)selfslot; // B20R107: edi self reload from slot, orig 4833f8 (see decl above)
            }
        }
        CObjD41 *const timer42 = node41->m_10; /* B20R110: branch-shared timer42 eax capture above m_107 test (orig 4833ff mov eax,[ebp+0x10] timer / 483402 mov ecx,[eax+0x107] test / jz 48341c push eax else-arg, one eax load feeds test, repeat branch ebp reseat and else push; R90/R106 timer41 scoped inside repeat branch only, else arg node41->m_10 reloads [ebp+0x10]. Confirm single [ebp+0x10] load, push eax in else, frame 0x14, size toward orig 317; refute unchanged already single load, or timer42 home slot) */
        if (*(volatile int *)&timer42->m_107) { // B20R92: volatile m_107 test (see above) // B20R10: timer tail via node
            CObjD41 *const timer41 = timer42; /* B20R106: const timer41 ebp claimant completing R90 scoped base (orig 4833ff mov eax,[ebp+0x10] timer, 483402 mov ecx,[eax+0x107] repeat test, 48340c mov ebp,eax, 48340e mov eax,[ebp+0xff], 483414 mov [ebp+0x103],eax -- timer base deliberately reseated into ebp, the dead node register, and held for both field accesses; plain timer41 R90 is an addressable mutable local VC7.1 may keep in eax with no ebp move, or home in a frame slot. Const single-def typing on timer41 never dosed; R97/R99/R100/R105 const doses were cnt41/args41/next41/begin41. No decl-order/frame/EH change. Confirm: mov ebp,eax plus [ebp+0xff] load/[ebp+0x103] store, frame 0x14, size toward orig 317; refute: unchanged already ebp-held, timer41 home slot grows frame, or size grows) */ /* B20R90: scoped timer base local in the repeat branch only (asm 4833ff mov eax,[ebp+0x10] timer, 483402 mov ecx,[eax+0x107] repeat test via eax, then 48340c mov ebp,eax, 48340e mov eax,[ebp+0xff], 483414 mov [ebp+0x103],eax -- the timer base is deliberately moved into ebp, the node register, which is dead on this branch since node m_c is only read in the else branch; a plain field-to-field copy through eax needs no ebp move at all. A named timer local whose lifetime starts after the m_107 test gives the allocator a callee-saved claimant that can take ebp exactly there, while the m_107 test itself stays via node41 per R10. Prior: R87/R89 load forms, R88 volatile arg reads, R85 args inside guard, R84 volatile m_103 test, R81 selfslot, R79 de-registered claimants, R76 out/local lifetimes; scoped timer base in this branch never dosed. Semantics identical, node41 untouched on the else path, no decl/frame/EH change beyond the scoped local. Confirm: mov ebp,eax plus [ebp+0xff] load and [ebp+0x103] store, size toward orig 317; refute: timer41 seats eax with no ebp move, or a home slot grows the frame) */
            timer41->m_103 = timer41->m_ff;
        }
        else {
            self41->Method482540(timer42); /* B20R110: else arg via branch-shared timer42 eax (orig 48341c push eax, see capture above) */ // B20R107: receiver via reloaded self41 edi (see decl above) // B20R10: timer arg via node
            self41->Method4832C0(*(volatile int *)&node41->m_c); /* B20R96: volatile node m_c arg read (orig 483424 mov ecx,[ebp+0xc], push ecx, 483428 mov ecx,edi self, call 4832c0 -- m_c register load before push; plain field arg can fold to push dword ptr [ebp+0xc] memory form, 1 byte shorter. R88 volatile arg reads were args41[i]/out, R92 m_10b/m_107 tests, R95 g m_0 test -- this arg never dosed. Load-form axis only, no decl/frame/scope/EH change. Confirm: mov ecx,[ebp+0xc] plus push ecx before mov ecx,edi, size toward orig 317; refute: unchanged, already mov+push) */ // B20R10: node m_c
        }
        CNodeD41 *const next41 = (CNodeD41 *)saved.m_0; /* B20R114: const-pointer next41 eax claimant completing R100 (orig 48342f eax=[esp+0x1c] saved, 483433 it store, 48343a cmp eax,esi -- restored value held in eax, no home slot; R100 pointee-const only, plain pointer may home/reseat). Confirm eax saved load feeding cmp, frame 0x14, size toward orig 317; refute unchanged already eax-held, or next41 home slot grows frame) */ /* B20R100: const next41 eax claimant for the saved restore (orig 48342f mov eax,[esp+0x1c] saved, 483433 mov [esp+0x10],eax it slot, 483437 mov esi,[edi+4] end, 48343a cmp eax,esi -- the restored value stays in eax and feeds the tail cmp directly with no it-slot reload, matching the jg path at 483360 which reaches 483437 with eax still holding it; plain it.m_0=saved.m_0 assignment followed by the tail if(it.m_0==m_4) lets VC7.1 reload the it slot for the cmp instead of forming the eax phi. Prior doses here: loop form R91, volatile tests/reads R84/R88/R89/R92/R96, const cnt/args R97/R99, volatile p base R98 -- saved-restore claimant never dosed. Scoped const single-def, volatile saved read unchanged, semantics identical, no decl-order/frame/EH change. Confirm: eax saved load, it store, cmp eax,esi with no it reload on either path, frame 0x14, size toward orig 317; refute: unchanged already eax phi, it reload remains, or next41 home slot grows frame) */
        it.m_0 = node41 = (CNodeD41 *)next41; // B20R117: restored node is tail eax phi (see head) // B19R12: volatile saved member reload
        }
        if (node41 == m_4) // B20R117: tail cmp on carried node eax (see head) // B20R91: tail cmp eax,esi jz exit, before Inc as orig 48343a
            break;
        it.Inc(); // B20R91: orig lea ecx it slot, call 482610 in the shared tail
        node41 = it.m_0; // B20R117: post-Inc eax node for back edge, orig 483447
    } while (node41 != m_4); // B20R117: post-Inc cmp on carried node // B20R101: post-Inc cmp eax,esi jnz head as loop condition (see do above) // B20R91: post-Inc cmp eax,esi, jnz head or fall into pops as orig 48344b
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
    if (!(*(CNetD41 *volatile *)&g_004FC438_D41)->m_c) /* B20R52: volatile g at m_c check (asm 4838c0 mov eax,[g], 4838cb mov ecx,[eax+0xc] test; veh load 483913 mov edx,[g] 48391c mov eax,[edx+0xc] -- m_c reloaded from g, not cached in edi free after memcpy; R51 volatile g only at sub loads inert obj 292 vs orig 296) */
        return;
    register CPktD41 *rpkt = pkt; // B20R95: register rpkt ebp claimant (orig 4838d6 cmp byte [ebx+0x2f95],2, 4838dd push ebp, 4838de mov ebp,[esp+0x4c], push esi/edi, memcpy via esi=ebp, then ebp pkt home for 4838fb/4839a6/4839bc id reads; plain rpkt since R78 lets VC7.1 pick another seat or hoist the ebp save above the state cmp) // B20R78: rpkt ebp claimant, no home slot
    char *const dst117_41 = (char *)this + 0x117; /* B20R114: const dst117_41 edi claimant (orig 4838e4 lea edi,[ebx+0x117], ecx=0xd, esi=ebp, rep movsd/movsw -- dest base materialised in edi before count/src setup, no home slot, frame 0x40; inline dest expr can lea late or reseat). Confirm lea edi,[ebx+0x117] before rep movs, frame 0x40, size toward orig 296, funclet intact; refute unchanged already edi-based, or dst home slot grows frame) */
    memcpy(dst117_41, rpkt, 0x36); // B20R78: rep movs after state cmp
    if (m_2f95 != 2) // B20R78: cmp byte [ebx+0x2f95],2 hoisted before memcpy, jne after
        return;
    /* B20R113: pkt id reads via register rpkt ebp claimant, pkt=rpkt dropped (orig ebp=pkt once 4838de, id reads 4838fb mov ax,[ebp], 4839a6 movzx edx,word[ebp], 4839bc movzx ecx,word[ebp] -- all disp0 off ebp, no param-slot reload; reads via pkt param can reload [esp+0x4c] or reseat off ebp despite R95 register rpkt/R84 equality LHS/R89 index cast/R109+R110 pid claimants). Confirm [ebp]/word[ebp] disp0 at guard+veh index+both pid loads, frame 0x40, size toward orig 296; refute unchanged ebp-based, or rpkt lifetime extension perturbs esi/ebx seats) */
    // B18R13: revert R12 id cache (292->281); pkt->m_0
    // read directly at each test/call.
    if (rpkt->m_0 != m_60) // B20R117: flat sequential guards (orig jnz, jnc, jz each to exit after memcpy; nested positive id and veh ifs can invert or outline exits). Confirm sequential exit edges, frame 0x40, size toward orig 296; refute unchanged // B20R84: pkt id as equality LHS (orig 4838fb mov ax,[ebp] / cmp [ebx+0x60],ax / cmp ax,0x7d0 jnc -- pkt id loaded into ax once and compared against m_60 memory operand, then range-tested in ax; m_60-first form loads m_60 into ax and compares against [ebp])
        return;
    if (rpkt->m_0 >= 2000) // B20R117: range guard, orig cmp ax,0x7d0 jnc exit
        return;
    { // B20R117: veh scope kept under flat guards
        CVehPoolD41 *const pool41 = (*(CNetD41 *volatile *)&g_004FC438_D41)->m_c; /* R118: const pool41 eax claimant extracted from veh init chain (prev: R117 flat guards, R94 const veh, R89 ushort index, R52 volatile g; orig 483913 edx=[g]/483919 movzx ecx,ax/48391c eax=[edx+0xc] pool base/48391f esi=[eax+ecx*4+0x3f54] -- pool materialised in eax before indexed load, chained init can fold base into SIB disp or reseat. Confirm eax pool load before esi indexed load, frame 0x40, size toward orig 296; refute unchanged/pool41 home slot) */
        CVehPoolD41 * const veh = /* B20R94: const veh esi claimant (orig 48391f esi=veh across Helper0048F120, 48396f mov ecx,esi, 483983 add esi,0x4c, no reload/home slot, frame 0x40; plain veh may take slot/reload. Confirm: esi home, frame 0x40, size toward 296, funclet intact; refute: unchanged/slot/push hoists) */
            (CVehPoolD41 *)pool41->m_3f54[(unsigned short)rpkt->m_0]; // R118: veh via pool41 eax base (see above) /* B20R89: ushort-cast index claimant (orig 4838fb mov ax,[ebp] feeds cmp [ebx+0x60],ax, cmp ax,0x7d0, then 483919 movzx ecx,ax for the veh index -- one ax load, no word re-read at [ebp]; plain pkt index in source invites a fresh movzx ecx,word[ebp] after the volatile g load, obj historically 292 vs orig 296. Cast makes the index the same ushort value already in ax without a named id local live across the veh call, which B18R13 showed shrinks. Confirm: movzx ecx,ax after mov edx,[g], size toward 296. Refute: index still re-reads [ebp] or ax reload appears) */ /* B20R52: volatile g at veh load, m_c reload */
        if (!veh) return; // B20R117: flat veh guard, orig test esi jz exit
        {
        CVecD41 vec41; // B20R81: vec slot declared first so it sits at frame top above quat (orig frame 0x40 = quat 0x30 at esp+0x10 + vec 0xc + pad, vec field stores go straight to by-value arg slots interleaved with pushes; vec-after-quat elided the temp into push-ecx/mov ecx,esp copy, frame 0x30)
        CBlockD41 quat; // B20R10: no gap (see vec41 above)
        CBlockD41 *const src2f_41 = (CBlockD41 *)((char *)this + 0x2f); /* B20R115: const src2f_41 edx claimant (orig 48392e lea ecx,[esp+0x10] quat/push ecx, 483933 lea edx,[ebx+0x2f]/push edx, call 48f120 -- this+0x2f materialised in edx as named base, no home slot, frame 0x40; inline cast arg can lea into another seat or fold into push. R106/R107/R114 dosed src119/src135/dst117 bases, this+0x2f site never. Confirm lea edx,[ebx+0x2f] after quat push, frame 0x40, size toward orig 296; refute unchanged or src2f_41 home slot) */ CBlockD41 *const quat41 = &quat; /* B20R116: const quat41 ecx claimant (orig 48392e lea ecx,[esp+0x10] quat, push ecx, lea edx src2f, call 48f120; inline &quat can lea late/reseat, R115 dosed src2f only). Confirm lea ecx quat feeding push ecx, frame 0x40, size toward orig 296; refute unchanged or home slot */ Helper0048F120(src2f_41, quat41);
        /* B20R87: field-wise vec41 init in y/x/z store order (orig 48393c lea eax,[ebx+0x119], ecx=[eax] x, edx=[eax+4] y, eax=[eax+8] z, then by-value arg stores interleaved with pushes: 48394d mov [esp+0x44],edx y before push 1, 483961 mov [esp+0x48],ecx x between push 0xffff and push float, 483972 mov [esp+0x5c],eax z just before call 489560 -- whole-struct vec41=m_119 lets VC7.1 store x/y/z in field order; y/x/z field assigns steer the arg-slot store order without decl/frame/scope change. Confirm: y-store before push 1, x-store mid-pushes, z-store last, size toward 296. Refute: stores stay x/y/z ordered or a temp copy appears) */
        { /* B20R97: const vec int temps (orig 483942 ecx=x/edx=y/eax=z loads all before y/x/z arg-slot stores interleaved with pushes; plain temps R91 can spill/reseat). Confirm ecx/edx/eax held to stores, frame 0x40, size toward 296; refute unchanged/temps spill */ CVecD41 *const src119_41 = &m_119; /* B20R106: const src119_41 eax claimant completing R98 base pointer (orig 48393c lea eax,[ebx+0x119], 483942 mov ecx,[eax] x, 483944 mov edx,[eax+4] y, 483947 mov eax,[eax+8] z, add esp,8, then y/x/z arg-slot stores -- the eax base is held across all three disp8 loads with no spill or reseat; plain src119_41 R98 is an addressable mutable local VC7.1 may home in a frame slot or reseat, breaking the lea+disp8 form. R97 dosed const vx/vy/vz temps, R99 const dst41, R100 plain src135_41 -- const typing on this base never dosed. No decl-order/frame/EH change, frame 0x40 kept. Confirm: lea eax,[ebx+0x119] with [eax]/[eax+4]/[eax+8] loads before add esp,8, size toward orig 296, funclet intact; refute: unchanged already eax-held, src119_41 home slot, or disp32 loads return) */ /* B20R98: m_119 base-pointer claimant (orig lea eax,[ebx+0x119] feeds [eax]/[eax+4]/[eax+8]; direct members can disp32). Confirm lea+disp8 size->296 frame 0x40; refute disp32/spill */ const int vx41 = *(int *)&src119_41->x; const int vy41 = *(int *)&src119_41->y; const int vz41 = *(int *)&src119_41->z; *(int *)&vec41.y = vy41; *(int *)&vec41.x = vx41; *(int *)&vec41.z = vz41; } /* B20R91: vec41 init via int temps, loads x/y/z then stores y/x/z (orig 48393c lea eax,[ebx+0x119], 483942 mov ecx,[eax] x, 483944 mov edx,[eax+4] y, 483947 mov eax,[eax+8] z, add esp,8, then arg-slot stores y at 48394d before push 1, x at 483961 mid-pushes, z at 483972 just before call -- all three field loads complete into ecx/edx/eax before any store; B20R87 direct field assigns in y/x/z order can load y first or go mem-to-mem via [ebx+0x11d] disp32 with no register temps, and float temps could sit in x87. Int puns keep bit-exact fields in GPRs live across the pushes, load order x/y/z separated from store order y/x/z. Confirm: lea eax,[ebx+0x119] with ecx/edx/eax loads before add esp,8 and y/x/z stores interleaved with pushes, frame stays 0x40, size toward 296. Refute: temps spill to frame slots, loads stay y/x/z, or fld/fstp appears) */
        veh->Method489560((int)m_2d53, &quat, 1000.0f, 0xffff, 1, /* B20R88: int-cast id xor edx/mov dx held; plain movzx. Confirm size->296; refute movzx */
                          vec41); // B20R6: vec via temp
        { CVecD41 *const src135_41 = &m_135; /* B20R107: const src135_41 eax claimant completing R100 base pointer (orig 48397b lea eax,[ebx+0x135], 483981 mov ecx,[eax] x, add esi,0x4c, store, 483988 mov edx,[eax+4] y, 48398e mov eax,[eax+8] z -- eax base held across all three disp8 loads interleaved with the esi stores, no spill or reseat; plain src135_41 R100 is an addressable mutable local VC7.1 may home in a frame slot or reseat, breaking the lea+disp8 form. R106 dosed const on the twin src119_41 base, R99 const dst41 -- const typing on this base never dosed. No decl-order/frame/EH change, frame 0x40 kept. Confirm: lea eax,[ebx+0x135] with [eax]/[eax+4]/[eax+8] loads interleaved with esi stores, size toward orig 296, funclet intact; refute: unchanged already eax-held, src135_41 home slot, or disp32 loads return) */ /* B20R100: m_135 base-pointer claimant (orig 48397b lea eax,[ebx+0x135], 483981 mov ecx,[eax] x, 483983 add esi,0x4c, 483986 mov [esi],ecx, 483988 mov edx,[eax+4] y, 48398e mov eax,[eax+8] z -- all three loads go through the eax base with disp8; direct m_135.x/y/z member reads can emit disp32 loads off ebx (8b 8b 35 01 00 00 form, +3 bytes each) and never materialise the lea. R98 dosed the same base-pointer form at m_119 only, R85/R90/R92 dosed field order and int puns here but left the member reads direct. Plain scoped pointer born at the lea point, semantics identical, no decl-order/frame/EH change. Confirm: lea eax,[ebx+0x135] with [eax]/[eax+4]/[eax+8] loads interleaved with the esi stores, frame 0x40, size toward orig 296; refute: unchanged already lea-based, disp32 loads remain, or src135_41 spills to a frame slot) */ const int x41 = *(int *)&src135_41->x; /* B20R111: const x41 ecx claimant completing R97 const vec temps on m_135 copy (orig 483981 mov ecx,[eax] x, 483983 add esi,0x4c dst, 483986 mov [esi],ecx, x held in ecx across dst add; plain x41 R90 addressable mutable may home in slot/reseat. R97 const vx/vy/vz at m_119, y41/z41 plain control). Confirm ecx x-load held across add esi,0x4c, frame 0x40, size toward 296; refute unchanged or x41 slot) */ CVecD41 *const dst41 = (CVecD41 *)((char *)veh + 0x4c); /* B20R99: const dst41 esi claimant (orig 483983 add esi,0x4c reusing veh seat for x/y/z stores; plain dst41 can lea/reseat). Confirm add esi,0x4c frame 0x40 size->296; refute unchanged/slot */ *(int *)&dst41->x = x41; const int y41 = *(int *)&src135_41->y; *(int *)&dst41->y = y41; const int z41 = *(int *)&src135_41->z; *(int *)&dst41->z = z41; /* B20R112: const y41/z41 edx/eax claimants completing R111 const x41 (orig 483988 mov edx,[eax+4] y, store [esi+4], 48398e mov eax,[eax+8] z, store [esi+8] -- GPR load/store pairs, no home slots; plain y41/z41 left as R111 control may home/reseat. Confirm: edx/eax pairs interleaved as orig, frame 0x40, size toward orig 296, funclet intact; refute: unchanged already edx/eax, or home slots grow frame) */ /* B20R92: y/z int-pun interleaved extending R90 x (orig 483988 mov edx,[eax+4]/store, 48398e mov eax,[eax+8]/store GPR; float assigns may fld/fstp; plain int temps scratch, frame 0x40, no EH. Confirm GPR copies no fld size->296 funclet intact; refute already GPR/spill) */ } // B20R90: int x temp loaded before dst41 addr (orig 48397b lea eax,[ebx+0x135], 483981 mov ecx,[eax] x, 483983 add esi,0x4c, 483986 mov [esi],ecx -- x dword load precedes the veh+0x4c add and its store follows it; B20R85 field-wise copy lets VC7.1 compute add esi,0x4c first or batch the x/y/z loads, and a float temp could sit in x87 instead of ecx. Int pun keeps bit-exact x in a GPR live across the add. Confirm: lea eax,[ebx+0x135]/mov ecx,[eax]/add esi,0x4c/mov [esi],ecx sequence, frame stays 0x40, size toward 296. Refute: add esi still first, x41 spills to a frame slot, or fld/fstp appears // B20R85: field-wise veh+0x4c copy (orig 48397b lea eax,[ebx+0x135], mov ecx,[eax], add esi,0x4c, mov [esi],ecx, mov edx,[eax+4]/[esi+4], mov eax,[eax+8]/[esi+8] -- interleaved x/y/z load-store through base regs; whole-struct assign may batch loads or use a temp)
        // Round 7 (b18): nested sub-check ifs (orig m_4/m_0
        // tests first, each jz to the exit).
        // Round 9 (b18): nested sub-check ifs (orig m_4 test,
        // m_0 in esi, each call test jz to the exit).
        CNetD41 * const net41 = *(CNetD41 *volatile *)&g_004FC438_D41; /* B20R96: const net41 eax claimant (asm 483994 a1 mov eax,[g], 483999 mov ecx,[eax+4] m_4, 48399e mov esi,[eax] m_0 before jz -- g base held in eax across both sub loads/tests; plain net41 can reseat to edi free after memcpy or reload g per member, obj 292 vs orig 296. Const single-def claimant pins eax base, mirror const veh R94; compound && form R76 untouched, no decl-order/frame change, frame 0x40, no EH. Confirm: a1 g-load with ecx/esi sub loads off eax and m_0 load before m_4 jz, size toward 296; refute: unchanged, net41 gains a slot, or sub loads reorder) */ /* B20R51: volatile g reload at sub loads (asm 483994 mov eax,[g], 483999 mov ecx,[eax+4] sub4, 48399e mov esi,[eax] sub0 -- g reloaded from memory despite veh load at 483913 and edi free after memcpy; plain g accesses let obj cache g in edi across veh call, obj 292 vs orig 296. R50 volatile pkt-id inert) */
        // B20R76: no sub4/sub0 locals; compound directly via
        // net41. Orig interleaves loads with tests (mov
        // ecx,[eax+4] / test ecx / mov esi,[eax] / jz / test
        // esi / jz, then ecx=sub4 this for first call), the
        // shape of a direct net->m_4 && net->m_0 &&
        // net->m_4->... && net->m_0->... expression. Named
        // locals load both subs before any test and let the
        // compiler drop/reorder one 4-byte load (obj 292 vs
        // orig 296). Confirm: size 296 / interleaved tests.
        CSubD41 *const sub41 = net41->m_4; /* B20R103: const sub41 ecx claimant on R102 capture (orig 483999 ecx=[eax+4] m_4/test ecx/esi=[eax] m_0/jz/test esi, ecx still m_4 this at 4839b3 call 46cf80 with no reload; plain sub41 R102 seat free can reseat/reload net41->m_4 for the call. Confirm: single ecx m_4 load held to call, size toward orig 296; refute: unchanged/already ecx-held or home slot grows frame 0x40) */ /* B20R102: single sub4 capture, m_0 left direct (orig 483999 mov ecx,[eax+4] m_4, test ecx, 48399e mov esi,[eax] m_0, jz, test esi, then ecx still m_4 this at the 4839b3 call with no reload after the pid/sid movzx pushes; R76 removed BOTH sub4/sub0 locals because the pair loaded before any test, and R101 kept the compound net41->m_4 && net41->m_0 form, which lets VC7.1 reload [eax+4] into ecx for the call receiver after the volatile id loads. Capturing only sub4 keeps the load/test/m_0-load interleave (sub41 test gates the m_0 load) while naming the ecx receiver claimant; sub0 stays direct so esi seating is untouched. Confirm: one [eax+4] load feeding test and call ecx, frame 0x40, size toward orig 296; refute: unchanged already single load, sub41 gains a home slot, or m_0 load hoists above the sub41 test) */
        register CSubD41 *sub0; /* B20R108: register sub0 esi claimant (orig 48399e esi=[eax] m_0 in the m_4 test shadow, test esi, held across pid/sid pushes and first sub call to 4839c9 mov ecx,esi receiver; plain sub0 R105 assignment-in-condition can home in frame slot 0x40 or reload [eax]. Confirm esi held entry-to-receiver, frame 0x40, size toward orig 296; refute unchanged already esi, or home slot) */
        if (sub41 && (sub0 = net41->m_0)) { /* B20R105: sub0 assignment-in-condition, pre-capture dropped (orig 483999 ecx=[eax+4] m_4 / test ecx / 48399e esi=[eax] m_0 load in the test shadow / jz exit / test esi / jz, esi still m_0 receiver at 4839c9 mov ecx,esi; R104 const sub0 pre-capture loads m_0 before the sub41 test, breaking the interleave, while R102 direct net41->m_0 left the receiver to reload. Assignment inside && sequences the m_0 load after the sub41 test yet names the esi claimant for the second call. Confirm: test ecx / mov esi,[eax] / jz / test esi sequence, single m_0 load, size toward orig 296, frame 0x40; refute: m_0 load still hoists above test ecx, or sub0 home slot) */ /* B20R101: nested sub-check with pkt-id-first temp split (orig 4839a6 movzx edx,word[ebp] pkt id BEFORE 4839aa movzx eax,word[ebx+0x2d53] self id, push edx/push eax, ecx=m_4 this; second call 4839bc movzx ecx,word[ebp] pkt before 4839c0 movzx edx,word[ebx+0x2d53], push ecx/push edx, mov ecx,esi -- at both calls the second argument loads first, against source argument order; the R76 compound && expression leaves evaluation order to VC7.1, which can load self id first. Outer m_4/m_0 compound kept for the interleaved sub load/test sequence, temps sequenced pkt-then-self inside each guard, volatile reloads R50/R11 kept, uint temps for direct movzx. Semantics identical, scoped temps dead at pushes, no decl-order/frame/EH change. Confirm: movzx pkt before movzx self at both sub calls, frame 0x40, size toward orig 296; refute: load order unchanged, temps gain home slots, or sub test interleave breaks) */
            const unsigned int pid41 = *(volatile unsigned short *)&rpkt->m_0; /* B20R109: const pid41/sid41 edx/eax claimants (orig movzx edx,word[ebp] pkt id / movzx eax,word[ebx+0x2d53] self id / push edx / push eax / call, ecx=sub41 preset; R101 temps plain can reseat, second pair plain control). Confirm movzx edx/eax before pushes, size toward orig 296; refute unchanged/home slots */
            const unsigned int sid41 = *(volatile unsigned short *)&m_2d53; // B20R109: const sid41 eax claimant (see above) // B20R101: self id second, orig eax // B20R11FIX: volatile m_2d53 reloads at both sub calls
            if (sub41->Method46CF80(sid41, pid41)) { // B20R102: receiver via captured sub41 ecx (see above)
                const unsigned int pid42 = *(volatile unsigned short *)&rpkt->m_0; /* B20R110: const pid42/sid42 ecx/edx claimants completing R109 first pair (orig 4839bc movzx ecx,word[ebp] pkt id / 4839c0 movzx edx,word[ebx+0x2d53] self id / push ecx / push edx / mov ecx,esi receiver; R101 temps plain, R109 const only pid41/sid41, second pair left plain control can reseat/spill). Confirm movzx ecx/edx before pushes, frame 0x40, size toward orig 296; refute unchanged already ecx/edx, or home slots) */ // B20R101: pkt id first, orig ecx // B20R11: volatile pkt id reload kept
                const unsigned int sid42 = *(volatile unsigned short *)&m_2d53; // B20R110: const sid42 edx claimant (see above) // B20R101: self id second, orig edx
                if (sub0->Method46F760(sid42, pid42))
                    m_2f8d = 1; // B20R4: compound body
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
    register CPkt2D41 *rpkt = pkt; /* B20R89: register rpkt esi claimant (orig 4842c0 push ecx self slot, push esi, mov esi,[esp+0xc], mov al,[esi+0x27], cmp al,0x16, mov edx,ecx, mov [esp+4],edx, jc fail -- esi is pkt home for whole body incl bounds fld [esi+0x1b] reloads, yet its save is sunk after the self slot push and self edx store interleaves into the guard; plain rpkt lets VC7.1 pick another seat or hoist the slot store, obj historically 459-499 vs orig 463. Register on rpkt only, unlike register type/net removed in B20R76, pins esi without claiming ebx/ebp before the guard. Confirm: 51 56 prologue, esi pkt home, slot store after cmp al,0x16, size toward 463. Refute: push esi moves first, home slot for rpkt, or size grows) */ // B20R4: rpkt/b decl before self (obj -4, dup+reload short; orig push ecx push esi esi=pkt mov al,[esi+27] cmp al,16 mov edx,ecx store slot)
    const unsigned char b = rpkt->m_27; /* B20R103: const b al claimant (orig 4842c6 al=[esi+0x27]/cmp al,0x16/mov edx,ecx/selfslot store/jc fail/cmp al,0x22/jbe body/cmp al,0x26/jz body -- one al load feeds all three cmps across selfslot store; plain b can reload [esi+0x27] at second guard. Prior: R87 sequential guards, compound guard rejected B18R13 -- b claimant type never dosed. Confirm: single al load, three cmp al, size toward orig 463; refute: unchanged/already single load or b home slot) */ // B20R4: b load before self slot store
    CUnk004842C0 * volatile selfslot41 = this; // B20R11F: volatile self slot forces both edx reloads (orig mov edx,[esp+0x10] at 4348 and 4382; plain slot let VC7.1 merge/eliminate one reload, obj 459 vs 463 = -4)
    // B18R13: revert R12 compound guard (461->469); orig
    // jc fail / jbe ok / cmp 0x26 jz ok layout via goto.
    // B19R9: inverted guard gave jb/jne far to inline body
    // (obj +27); positive goto-ok (orig jb cmp-0x26, jbe body,
    // je body, xor al/ret fallthrough).
    /* B20R87: sequential two-guard form matching orig cmp order (4842c6 mov al,[esi+0x27], 4842c9 cmp al,0x16 / 4842d1 jc 4842db fail directly with no 0x26 cmp, 4842d3 cmp al,0x22 / 4842d5 jbe 4842e2 body, 4842d7 cmp al,0x26 / 4842d9 jz 4842e2 body, fallthrough 4842db xor al,al fail -- nested B19R10 form forces VC7.1 to transform (b<0x16||b>0x22) then b!=0x26, which can evaluate the 0x26 cmp on the b<0x16 path or invert fail/body layout; sequential early returns map 1:1 to jc/jbe/jz. No decl/frame/scope change, removed block held no declarations. Confirm: cmp 0x16/jc fail, cmp 0x22/jbe body, cmp 0x26/jz body, xor-al fail before body, size toward 463. Refute: branch layout unchanged or second return-0 outlines separately and grows size) */
    if (b < 0x16)
        return 0;
    if (b > 0x22 && b != 0x26)
        return 0;
    // B19R7: type/net at function scope pushed ebx first (obj
    // +0x0 53 vs orig 51 push ecx self slot, esi=pkt, guard,
    // then push ebx/ebp/edi). Block-scope type/net after the
    // guard delays ebx/ebp pushes to orig positions.
    {
    /* B20R97: const type claimant held across type 1/2 blocks to bounds branch (orig type byte tested repeatedly, selfslot reloads separate; plain type R76 can reload rpkt->m_0). Confirm single type load, size toward 463; refute unchanged/home slot */ const unsigned char type = rpkt->m_0; /* B20R76: plain type/net, register keyword dropped on both (asm 4842c0 push ecx self slot / push esi / esi=pkt / guard, only then 4842e2 push ebx, bl=[esi], cmp bl,1, 4842e8 push ebp, ebp=[g], 4842ef push edi -- callee saves are staggered at first use; CI obj 499 vs orig 463 with first byte 55 push ebp, i.e. the register net/type claimants (B19R4/R8, added when obj was near size, before self41 B20R11) now force ebp/ebx allocation in the prologue and defeat save-sinking past the guard. Plain type/net live across the Method calls still enregister bl/ebp; confirm if first bytes become 51 56 and size drops toward 463, refute if push ebp stays first) */
    CNetD41 *const net = *(CNetD41 *volatile *)&g_004FC438_D41; /* B20R98: const net ebp claimant across type blocks, single g load both test ebp; plain can spill/reload. Confirm size->463; refute unchanged/slot */ // B20R90: volatile g read for net (orig 4842e2 push ebx, 4842e3 mov bl,[esi], 4842e5 cmp bl,1, 4842e8 push ebp, 4842e9 mov ebp,[g], 4842ef push edi, 4842f0 jnz -- ebp load sunk past the m_27 guard and interleaved with the ebx/edi saves; a plain g read is speculatable and can hoist the ebp push/load into the prologue above the guard, the historical 55 push-ebp-first obj. Register net was dropped B20R76, plain net reordered before self41 B20R84, register rpkt added B20R89 -- none pins the load point; a volatile read cannot execute on the guard return path, so it stays at this decl without a register claimant. Confirm: 51 56 prologue, push ebx/bl/cmp bl,1/push ebp/mov ebp,[g]/push edi, size toward 463. Refute: ebp load still hoists, extra g reload at the net tests, or size grows // B20R84: net claimant before self41 (orig push ebx/bl/cmp bl,1 then push ebp/ebp=[g] then push edi at 4842e2-e f; self41 edx claimant declared between type and net may perturb ebp/edi save-sinking order)
    register CUnk004842C0 *self41 = this; /* B20R112: register self41 edx claimant (orig 4842cb mov edx,ecx self, 4842f6 mov ax,[edx+0x2d53], 484348/484382 mov edx,[esp+0x10] reloads after type blocks, 4843ea/484470 log id off edx -- self held in edx with no home slot; plain self41 since B20R11 is last unclaimed local, may home/reseat. Confirm: edx home, both slot reloads, 51 56 prologue kept, size toward orig 463; refute: unchanged already edx-held, self41 seats callee-saved perturbing ebx/ebp/esi/edi, or prologue saves hoist) */ // B20R11: self41 home edx, reloaded from slot after type blocks (orig mov edx,[esp+0x10] at 4348/4382)
    // Round 9 (b18): sequential type ifs (orig cmp bl,1 jnz
    // to the type-2 test after the type-1 block).
    if (type != 1) goto type2_41; /* R118: type-1 polarity flip, jnz skip to type2 with bare block (prev: R117 net-null skips, R107 bounds polarity flip, R113 grouped id; orig 4842e5 cmp bl,1/4842f0 jnz 48434c type2 cmp -- positive if(type==1) can invert to je over outlined block or duplicate type2 test. Confirm cmp bl,1/jnz type2, no frame, size toward orig 463; refute unchanged) */ {
        const unsigned short id = rpkt->m_1, selfid41 = self41->m_2d53; /* B20R113: grouped declarators id/selfid41 (orig 4842f2 mov di,[esi+1]/4842f6 mov ax,[edx+0x2d53]/4842fd cmp di,ax/jnz -- ushort claimants born as adjacent di/ax pair, no home slots/frame, di held to both push edi, ax feeds movzx eax,ax; two separate const decls R99/R106 rank independent claimants and can reseat di/ax pairing or spill one; grouped declarators never here, init order id-then-selfid41 unchanged). Confirm mov di/mov ax/cmp di,ax adjacency, no frame sub, size toward orig 463; refute unchanged pairing, home slot appears, or size grows) */ /* B20R99: const id di claimant (orig 4842f2 mov di,[esi+1], cmp di,ax, push edi at both calls; plain id can reload m_1). Confirm single di load size->463; refute unchanged/slot/movzx */ // B20R5
        /* B20R113: selfid41 grouped above */ /* B20R111: self-id read via self41 edx base (orig 4842f2 mov di,[esi+1] id, 4842f6 mov ax,[edx+0x2d53] self id off edx=self, 4842fd cmp di,ax; this->m_2d53 can load ax off ecx or reseat self41. R88/R106 claimant type, R11 self41 edx home prior, receiver base never dosed, self41==this). Confirm mov ax,[edx+0x2d53], cmp di,ax, size toward 463; refute unchanged or extra self41 reload) */ /* B20R106: const selfid41 ax claimant completing R88 ushort self-id (orig 4842f2 mov di,[esi+1] id, 4842f6 mov ax,[edx+0x2d53] self id, 4842fd cmp di,ax, jnz, 484302 movzx eax,ax, push eax, push fmt, call 491fa0 -- one ax load feeds both the cmp and the zero-extended Helper arg with no reload; plain selfid41 R88 is an addressable mutable local VC7.1 may reload as movzx eax,word[edx+0x2d53] for the push, 2 bytes longer, or home in a slot forcing a frame where orig has none. R99/R105 const doses were the type-1/type-2 id, never selfid41. No decl-order/frame/EH change. Confirm: single mov ax,[edx+0x2d53] feeding cmp di,ax and movzx eax,ax, no frame sub, size toward orig 463; refute: unchanged already ax-held, selfid41 home slot, or size grows) */ /* B20R88: ushort selfid ax claimant orig mov ax/cmp di,ax/movzx eax,ax; Confirm size->463; refute movzx-mem/slot */
        if (id == selfid41) {
            Helper00491FA0(g_004BEED0_D41, (int)selfid41);
            return 0;
        }
        /* B20R109: sub41 const if-init below, plain decl dropped */ /* B20R102: assignment-in-condition subpool capture, both type blocks (orig type-1 484321 mov ecx,[ebp+8], test ecx, jz skip, push edi, call 463da0 with ecx receiver and no m_8 reload; type-2 484355 mov ecx,[ebp+0xc], test ecx, jz, xor edi/mov di, push edi, call 463dc0 likewise. The net && net->m_8 compound plus net->m_8->Method receiver lets VC7.1 reload the subpool field for the call after the id push setup, or seat it outside ecx. Assignment inside the condition makes the single load/test the source branch and names the ecx receiver; net-null and subpool-null still skip to the type-2/bounds code, semantics identical, no frame/EH change. Confirm: one [ebp+8]/[ebp+0xc] load per block feeding test and call ecx, size toward orig 463; refute: unchanged already single load, sub41/sub42 gain home slots forcing a frame, or size grows) */
        if (!net) goto type2_41; // B20R117: explicit net-null skip (orig test ebp jz type2 cmp; nested if(net) can fallthrough-merge exits). Confirm direct jz to type2, size toward orig 463; refute unchanged
        if (CPoolD41 *const sub41 = net->m_8) { /* B20R109: nested const if-init sub41 ecx claimant (orig test ebp / jz skip / mov ecx,[ebp+8] / test ecx / jz skip / push edi / call ecx receiver no reload; R102 plain assignment-in-condition can reseat/spill). Confirm both jz edges, size toward orig 463; refute unchanged/home slot */
            if (!sub41->Method463DA0(id))
                return 0;
            CUnk004842C0 *const self42 = selfslot41; /* B20R115: const self42 ecx receiver claimant from volatile slot reload (orig 484336 mov ecx,[esp+0x10] selfslot, push edi, call 465bb0, then separate 484348 mov edx,[esp+0x10] reload kept via self41=selfslot41 below; direct volatile receiver read can reseat or merge with edx reload. R109/R110 dosed sub if-inits, R112 register self41, receiver claimant never. Confirm mov ecx,[esp+0x10] receiver plus distinct edx reload after, size toward orig 463; refute unchanged or self42 home slot/merges reloads) */ if (!self42->Method465BB0(id)) // B20R10F: self via slot reload (orig mov ecx,[esp+0x10] before Method465BB0, mov edx,[esp+0x10] after block; this kept edx, obj -4)
                return 0;
            self41 = selfslot41; // B20R11: edx reload after type1 block (inside net-if; orig net-null jz skips it)
        } // B20R109: close nested sub41 if-init (single block, no extra brace)
    }
    // Round 11 (b18): sequential type-2 test (orig cmp bl,2
    // after type-1 block with edx=self reload, no else jump).
type2_41:; // B20R117: net-null skip target, orig 48434c cmp bl,2
    if (type == 2) {
        /* B20R110: sub42 const if-init below, plain decl dropped, completing R109 type-1 sub41 (orig 484351 test ebp / jz skip / 484355 mov ecx,[ebp+0xc] / test ecx / jz skip / xor edi/mov di / push edi / call 463dc0 ecx receiver no reload; R102 plain assignment-in-condition can reseat/spill, R109 nested const if-init only type-1). Confirm both jz edges, single [ebp+0xc] load to call ecx, size toward orig 463; refute unchanged already ecx-held, or home slot/frame) */ // B20R102: assignment-in-condition capture (see type-1 sub41 above)
        if (!net) goto bounds_41; // B20R117: explicit net-null skip to bounds, orig test ebp jz 484386
        if (CVehPoolD41 *const sub42 = net->m_c) {
            const unsigned int id = rpkt->m_1; /* B20R105: const type-2 id edi claimant completing R99 const type-1 id (orig 48435c xor edi,edi / mov di,[esi+1] / push edi call 463dc0 / push edi call 465b90 -- one edi value held across both calls, no reload or home slot; plain id R81 seat free can spill across the first call and reload m_1 for the second push. Confirm: xor edi/mov di once, push edi at both calls, size toward orig 463; refute: unchanged already edi-held, or id home slot) */ // B20R81: uint type-2 id (orig xor edi,edi / mov di,[esi+1] at 48435c only in type-2 block, vs type-1 mov di,[esi+1] no xor at 4842f2; ushort id emits mov di only, -2)
            if (!sub42->Method463DC0(id))
                return 0;
            CUnk004842C0 *const self43 = selfslot41; /* B20R116: const self43 ecx receiver claimant from volatile slot reload, completing R115 type-1 self42 (orig 484370 ecx=[esp+0x10], push edi, call 465b90, separate 484382 edx reload; direct volatile receiver can reseat/merge). Confirm ecx receiver plus distinct edx reload, size toward orig 463; refute unchanged or home slot */ if (!self43->Method465B90(id)) // B20R10F: self via slot reload type2
                return 0;
            self41 = selfslot41; // B20R11: edx reload after type2 block (inside net-if; orig net-null jz skips it)
        }
    }
    // Round 6 (b18): positive bounds form (orig each check
    // jumps to the log block, success falls/jumps to return 1).
bounds_41:; // B20R117: net-null skip target, orig 484386 test bl fld
    const float fx41 = rpkt->m_1b; /* B20R100: const fx41 x87 claimant (orig 484386 test bl,bl, 484388 fld float[esi+0x1b], 48438b jnz 484409 nonzero, then 48438d fcomp BEECC type-0 or 484409 fcomp BE954 nonzero -- the single fld result is held on the x87 stack across the branch and consumed by whichever fcomp runs, with no fstp/fld spill pair and no frame slot, orig has no sub esp at all; plain fx41 is an addressable mutable local VC7.1 may home in a stack slot (forcing a sub esp or push-slot spill) or re-fld per branch. R85 dosed sharing one fx41 across branches, R92/R94/R95 the volatile lo reloads, const single-def typing on fx41 never dosed. Semantics identical, no decl-order/EH change. Confirm: one d9 46 1b fld before jnz feeding both fcomp sites, no fstp spill or frame sub, size toward orig 463; refute: unchanged already single x87 fld, fx41 gains a home slot, or duplicate fld appears) */ // B20R85: shared first fld before type branch (orig test bl / fld [esi+0x1b] at 484386-88 / jnz nonzero, one fld feeds first fcomp of both branches, later m_1b checks reload; separate first reads per branch duplicate the fld)
    if (type != 0) goto nz41; /* B20R107: type-branch polarity flip, nonzero goto with type-0 fallthrough (orig 484386 test bl,bl, 484388 fld [esi+0x1b], 48438b jnz 484409 nonzero checks, type-0 checks fall through, log41a block, then nonzero block, ret1, log41b; if(type==0) block form makes type-0 the taken branch and lets VC7.1 invert the test or outline the nonzero checks differently. R91 dosed bounds comparison sense, R101 goto-to-shared-log, R100 const fx41 -- type-branch polarity never dosed. Block braces kept, labels/log/ret1 layout unchanged, semantics identical incl. NaN, no decl/frame/EH change. Confirm: test bl/fld/jnz to nonzero block with type-0 fallthrough, size toward orig 463; refute: layout unchanged already jnz form, or size grows) */ {
        /* B20R91: negative bounds form on the type-0 branch too (orig 484386 test bl,bl, 484388 fld [esi+0x1b], 48438d fcomp BEECC, test ah,0x41, jz 4843ea log; fld/fcomp BEEC8, test ah,0x5, jnp log; same pair for m_1f/m_23, final jp 484466 return 1 -- each check fails only on strictly greater than hi or strictly less than lo, and unordered NaN passes both test masks, exactly the nonzero-branch shape below; the positive <= and >= compound must emit different AH test masks and branch senses to reject NaN, so every fcomp tail differs in bytes even at equal size. Prior doses: R85 shared fx41 fld, R87 guard form, R88 selfid, R89 register rpkt, R90 volatile net, none touched this branch sense. Confirm: test ah,0x41/jz log and test ah,0x5/jnp log pairs with jp return-1, size toward 463. Refute: masks unchanged, log block outlines twice, or size grows) */
        /* B20R101: sequential goto-to-shared-log bounds form, both branches (orig each fcomp tail jumps directly to the single log block: type-0 jz/jnp 4843ea per check with final jp 484466 return-1, nonzero jz/jnp 484470 per check falling into return-1; the six-term || compound lets VC7.1 invert/chain the branch senses and outline the log test differently. R91 dosed negative comparison sense, R92/R94/R95 volatile lo reloads, R100 const fx41 -- control-flow shape never dosed. Each check now branches straight to its log label, comparison senses and volatile reloads unchanged, semantics identical incl. NaN, no decl/frame/EH change. Confirm: per-check jz/jnp to one log block per branch, jp/fallthrough return-1, size toward orig 463; refute: branch layout unchanged, log block duplicated, or size grows) */
        if (fx41 > g_004BEECC_D41) goto log41a;
        if (*(volatile float *)&rpkt->m_1b < g_004BEEC8_D41) goto log41a; /* B20R92: volatile m_1b lo reload both branches (orig 48439a/484416 fld [esi+0x1b]; fx41 R85 copy can CSE plain to x87 copy; volatile forces fld mem, cannot hoist over ||; no EH/frame. Confirm d9 46 1b x2 size->463; refute already fld mem) */
        if (*(volatile float *)&rpkt->m_1f > g_004BEECC_D41) goto log41a; /* B20R114: volatile hi m_1f/m_23 reads both branches (orig fld [esi+0x1f] 4843aa/484429, fld [esi+0x23] 4843ca/484449 -- each hi check is a fresh fld mem; R92/R94/R95 volatile lo only, plain hi can x87-dup/CSE). Confirm d9 46 1f/23 fld-mem at all four hi sites, size toward orig 463; refute unchanged already fld-mem) */
        if (*(volatile float *)&rpkt->m_1f < g_004BEEC8_D41) goto log41a;
        if (*(volatile float *)&rpkt->m_23 > g_004BEECC_D41) goto log41a; // B20R114: volatile hi m_23 type-0 (see above)
        if (*(volatile float *)&rpkt->m_23 < g_004BEEC8_D41) goto log41a; /* B20R94: volatile m_1f/m_23 lo reloads type-0 (orig fld [esi+0x1f] 4843aa/4843ba, [esi+0x23] 4843ca/4843da; R92 pinned only m_1b lo, plain second reads can x87-dup. Confirm: d9 46 1f/23 lo fld-mem, size toward 463; refute: already fld-mem/size grows) */
        goto ret1_41;
    log41a:
        Helper00491FA0(g_004BEE88_D41, (int)*(volatile unsigned short *)&self41->m_2d53); /* B20R108: volatile self-id read at type-0 log (orig 483ea movzx ecx,word[edx+0x2d53], push ecx -- fresh word load off edx self; plain read can reuse a cached id value from the type blocks. R96 dosed volatile only at nonzero log. Confirm movzx ecx,[edx+0x2d53] at log41a, size toward orig 463; refute unchanged already movzx) */ // B20R11: self41 live-out keeps edx home
        return 0;
    }
nz41:; // B20R107: nonzero bounds entry, orig 484409 (see polarity flip above)
    // Round 7 (b18): negative bounds form on the nonzero
    // branch only (orig each fail jumps to the log block).
    if (fx41 > g_004BE954_D41) goto log41b; // B20R101: sequential goto bounds (see type-0 above)
    if (*(volatile float *)&rpkt->m_1b < g_004BEE84_D41) goto log41b; /* B20R92: volatile m_1b lo reload nonzero (see above) */
    if (*(volatile float *)&rpkt->m_1f > g_004BE954_D41) goto log41b; // B20R114: volatile hi m_1f nonzero (see above)
    if (*(volatile float *)&rpkt->m_1f < g_004BEE84_D41) goto log41b; // B20R95: volatile m_1f/m_23 lo reloads nonzero branch (orig fld [esi+0x1f] 484426/484436, [esi+0x23] 484446/484456; R94 pinned only type-0, R92 only m_1b -- plain second reads here can x87-dup the hi fld)
    if (*(volatile float *)&rpkt->m_23 > g_004BE954_D41) goto log41b; // B20R114: volatile hi m_23 nonzero (see above)
    if (*(volatile float *)&rpkt->m_23 < g_004BEE84_D41) goto log41b; // B20R95: volatile m_23 lo reload (see above)
ret1_41:
    return 1;
log41b:
    Helper00491FA0(g_004BEE40_D41, (int)*(volatile unsigned short *)&self41->m_2d53); /* B20R96: volatile self-id read at nonzero log (orig 484470 movzx edx,word[edx+0x2d53], push edx -- edx=self overwritten by own id, vs type-0 log 4843ea movzx ecx; plain cast read can seat ecx and add mov edx,ecx or reload selfslot. R92/R94/R95 volatile doses were bounds fld reloads only. No decl/frame/EH change. Confirm: 0f b7 92 53 2d 00 00 + push edx, size toward 463; refute: unchanged, ecx seat remains, or size grows) */  // B20R11: self41 live-out keeps edx home
    return 0;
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
    const int neg41 = -1; /* B20R112: const neg41 ebp claimant (orig 48461d or ebp,-1 at entry, 4846cc mov [esi+0x30ad],ebp, ebp held for SEH state -1 stores at 48486b/4848c5/484903, reused as p at 48491f; plain neg41 R76 is an addressable mutable local VC7.1 may home in a slot or fold to an imm32 m_30ad store, register form dropped R76 for contending with p. Const single-def, read once at m_30ad, no decl-order/frame/EH change. Confirm: or ebp,-1 early, reg store to m_30ad, state stores from ebp, size toward orig 1008; refute: imm32 store to m_30ad, neg41 home slot, or size grows) */ /* B20R76: plain neg41, register keyword dropped (asm 48461d or ebp,-1, ebp feeds m_30ad store and the three SEH state -1 stores at 48486b/4848c5/484903, then ebp is reused as p at 48491f; CI obj 1033 vs orig 1008, first-delete reloc at +0x226 vs orig field +0x224 = obj already +2 there. The register claimant B20R11F was added against the same +25 and did not move it, and it contends for ebp with register p below; plain neg41 live across the delete/new calls still must enregister ebp for the state stores, without a register home-slot claim. Confirm if size drops / delete reloc moves to +0x224, refute if state stores go imm32 and size grows) */
    m_30ad = neg41; // B20R11F: m_30ad from ebp -1 claimant, p reuses ebp after last SEH state
    m_2cdd = 0;
    m_2ce1 = 0;
    m_2fcb = 0;
    m_3021 = 0;
    m_30b1 = (*(CNetD41 *volatile *)&g_004FC438_D41)->Method004933A0(); /* B20R92: volatile g receiver m_30b1 call (orig 4846ea mov ecx,[g]/push edi/call/store; plain may hoist push edi/sink load, cf 484c20 R87; never dosed here; no EH/frame. Confirm seq size->1008; refute order unchanged) */
    {
        // Round 7 (b18): 13-loop with walking int pointer
        // (orig eax=i, ecx=&m_3034[i] advancing by 4).
        // Round 9 (b18): walking int pointer (orig eax=i,
        // ecx=&m_3034[i] advancing by 4, byte store indexed).
        int *wp, i; /* B20R113: grouped declarators wp/i (orig 4846fc xor eax,eax i/4846fe lea ecx,[esi+0x3034] wp, body byte store [esi+eax+0x3068]+dword [ecx], tail inc eax/add ecx,4/cmp eax,0xd/jl -- i/wp one eax/ecx pair born together, no home slots; two separate plain decls R79 rank independent claimants and can reseat eax/ecx pairing or home one in EH frame; grouped declarators never here, decl order wp-then-i/init/do-while comma tail R99 unchanged). Confirm xor eax/lea ecx adjacency, inc/add/cmp/jl tail, size toward orig 1008; refute unchanged pairing, wp/i home slot appears, or size grows) */ // B20R79: plain wp ecx / i eax claimants, de-registered (EH frame)
        i = 0; wp = m_3034; /* B20R99: do-while 13-loop, comma increments in orig tail order (asm 4846fc xor eax, 4846fe lea ecx,[esi+0x3034], body at 484704 with no entry test, tail 48470d inc eax / 48470e add ecx,4 / 484711 cmp eax,0xd / jl; for-form R4 comma-init can emit an entry cmp/jge or rotate differently. Plain wp/i claimants R79 and body store order unchanged, no decl/frame/EH change. Confirm: no entry test, inc/add/cmp/jl tail, size toward orig 1008; refute: entry test remains, tail order flips, or size grows) */
        do {
            m_3068[i] = 0;
            *wp = 0;
        } while (++i, wp++, i < 13); // B20R99: inc eax, add ecx,4, cmp/jl tail (see above)
    }
    Method484290(0);
    // Round 12 (b18): chained 0xffff stores (orig one
    // mov eax,0xffff feeding both word stores).
    (m_3076 = 0xffff, m_3078 = 0xffff); /* B20R111: comma-expression 0xffff pair stores (orig 48471e mov eax,0xffff, 484723 mov word[esi+0x3076],ax, 48472a mov word[esi+0x3078],ax, one imm load feeds both stores in order; chained B19R6 emitted 3078 first, separate statements can reload eax between stores/reorder). Confirm single mov eax,0xffff feeding 3076 then 3078, size toward 1008; refute unchanged, reload, order flip, or size grows) */
    {
        // B19R9: natural ushort stores did NOT merge (11 word
        // stores, obj +68); explicit dword pair stores
        // eax=0x03e703e7 x5 + last word ax (orig).
        *(int *)&m_2fcf[0] = 0x03e703e7; /* B20R90: direct member-address dword pair stores, no dp41 pointer local (asm 484731 mov eax,0x3e703e7, then five mov dword ptr [esi+0x2fcf..0x2fdf],eax disp32 stores and mov word ptr [esi+0x2fe3],ax, with no lea base register anywhere; the dp41 local is a base claimant that can seat lea reg,[esi+0x2fcf] plus disp8 stores, shorter and wrong-formed. Tried before: B19R9 natural ushort stores did not merge (obj +68), B19R9/B20R10 explicit dp41 pairs plus const word store; direct disp32 member stores were never tried, cf. B20R81 removing the zp claimant for m_307f. Same bytes written, no decl/frame/EH change beyond dropping the dead local. Confirm: no lea before the stores, five [esi+disp32] stores from eax, size toward orig 1008; refute: CSE still materialises a base lea, or size unchanged/grows) */
        *(int *)&m_2fcf[2] = 0x03e703e7;
        *(int *)&m_2fcf[4] = 0x03e703e7;
        *(int *)&m_2fcf[6] = 0x03e703e7;
        *(int *)&m_2fcf[8] = 0x03e703e7;
        m_2fcf[10] = (unsigned short)0x03e703e7; // B20R10: word store from const eax (orig mov word [esi+0x2fe3],ax; dp41[0] reload obj +23)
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
    *(int *)&m_30a8 = 0x44340000; /* B20R100: int-pun 720.0f store (orig 4847e4 mov byte[esi+0x30a7],bl, 4847ea mov dword[esi+0x30a8],0x44340000 imm32 store, 4847f4 mov [esi+0x30b6],ebx -- no fld/fstp and no eax materialisation between the ebx zero stores; plain float-literal assign can emit fld const/fstp or load eax with the bit pattern, breaking the ebx-store run. Pun is bit-identical to 720.0f, position/order unchanged, no decl/frame/EH change; float-copy form never dosed here, cf. dist pun in 484eb0 R91. Confirm: c7 imm32 store at m_30a8 between the bl/ebx stores, size toward orig 1008; refute: fld/fstp or eax load remains, bytes unchanged, or size grows) */
    m_30b6 = 0;
    m_30ba = 0;
    register const int t41 = (*(CNetD41 *volatile *)&g_004FC438_D41)->Method004933A0(); /* B20R116: register added to const t41 eax claimant, mirror ffff41 R115 (orig 484806 call 4933a0, eax held across edi load/cmp to 484813 store, no slot; R98 const/R109 volatile receiver only). Confirm eax held call-to-store, size toward orig 1008; refute inert or home slot */ /* B20R109: volatile g receiver at t41 call (orig mov ecx,[g] 8b0d, call, edi old41 load, cmp, store; sibling calls already volatile, this plain can fold a1 eax,[g]+mov ecx,eax +1). Confirm 8b0d before call, size toward 1008; refute unchanged/grows */ /* B20R98: const t41 eax claimant across old41 load/cmp to m_2fe5 store; plain can reseat/spill. Confirm size->1008; refute unchanged/slot */
    register CNew1D41 *old41 = m_2d4b; /* R118: register old41 edi claimant (prev: plain since R85 load-split, R87-R108 split/guarded/assignment-in-condition deletes, register hint never on old41; orig edi=[esi+0x2d4b] cmp edi,ebx held to dtor this/push edi at each delete, eax holds each new ptr. Confirm edi held cmp-to-push all three deletes, no old41 home slot, size toward orig 1008; refute inert already edi, home slot, or size grows) */ // B20R85: delete-ptr load split before m_2fe5 store (orig call, mov edi,[esi+0x2d4b] / cmp edi,ebx / mov [esi+0x2fe5],eax at 48480b-13; fused assign+delete lets obj store m_2fe5 before loading the delete pointer)
    m_2fe5 = t41;
    if (old41) delete old41; /* B20R103: explicit null-guarded FIRST delete, completing R101/R102 guarded third/second (orig 48480b edi=[esi+0x2d4b]/484811 cmp edi,ebx/484813 mov [esi+0x2fe5],eax store BETWEEN cmp and 484819 jz skip, then dtor+operator delete; plain delete expression can test after m_2fe5 store or via test edi,edi. Confirm: cmp edi,ebx + m_2fe5 store + jz sequence, size toward orig 1008; refute: unchanged/already that order) */
    old41 = new CNew1D41; /* B20R87: new result held in dead old41, member store split after id load (asm 484846 call ctor, 48484f mov cx,[esi+0x2d53], 484856 mov [esi+0x2d4b],eax, 48485c mov [eax+0xd00],cx -- cx load precedes the m_2d4b store and the id store goes through eax; fused m_2d4b=new statement lets obj store the pointer right after the ctor, before the cx load, and reload it for m_d00. old41 is dead after delete, no new local/decl change. Confirm: cx load before m_2d4b store, no ptr reload, size toward 1008; refute: mov edi,eax or old41 slot store appears / size grows) */
    const unsigned short id40 = m_2d53; /* B20R105: const id40 cx claimant (orig 48484f mov cx,[esi+0x2d53], 484856 m_2d4b store, 48485c mov [eax+0xd00],cx -- single-def word load held in cx across the member store; plain id40 R84 can reseat to dx or reload m_2d53 for the d00 store. Prior: R84 explicit temp, R87 split stores, R103 guarded delete -- id claimant type never dosed. No decl-order/frame/EH change. Confirm: mov cx load before m_2d4b store feeding d00 store, size toward orig 1008; refute: unchanged, id40 home slot, or size grows) */ // B20R84: explicit ushort temp for first id store too (orig mov cx,[esi+0x2d53] at 48484f, store ptr eax, store cx at d00; direct form gave dx on second store per B20R6)
    m_2d4b = old41; // B20R87: member-pointer store after cx load, as orig 484856
    old41->m_d00 = id40; // B20R87: id store through eax-held pointer, as orig 48485c
    if (old41 = (CNew1D41 *)m_2d4f) delete (CNew2D41 *)old41; /* B20R107: assignment-in-condition second delete via dead old41 edi claimant (orig 484863 mov edi,[esi+0x2d4f], 484869 cmp edi,ebx, 48486b EH state -1 store, 48486f jz skip, mov ecx,edi dtor, push edi delete -- one edi load feeds cmp/this/push; R102 guarded form still re-reads m_2d4f in the delete expression and leaves the single-load edi seat to CSE. old41 is dead after the m_2d4f/id stores and overwritten by the third new below, inner delete null-check elided as provably non-null, third delete left plain as control, no decl/frame/EH change. Confirm: single m_2d4f load into edi held cmp-to-push with state store in cmp-jz gap, size toward orig 1008; refute: unchanged/already single edi load, old41 home slot appears, or size grows) */ /* B20R102: explicit null-guarded second delete (orig 484863 mov edi,[esi+0x2d4f], 484869 cmp edi,ebx, 48486b mov [esp+0x1c],ebp EH state -1 store BETWEEN cmp and 48486f jz skip, then dtor+operator delete; R101 guarded only the third delete and left this one plain as control, so the plain delete expression here can still schedule the state store before the cmp or after the jz and reload m_2d4f for the dtor this. Guarded form makes the single cmp/jz the source-level branch so the state store should sink into the cmp-jz gap as orig, inner delete null-check elided as provably non-null; first delete left plain (its cmp-jz gap holds the m_2fe5 store, different shape), no decl/frame change. Confirm: cmp edi,ebx / state -1 store / jz sequence with one m_2d4f load, size toward orig 1008; refute: duplicate cmp/jz pair, state store still outside gap, or size grows) */
    old41 = (CNew1D41 *)new CNew2D41; /* B20R88: second new in dead old41, member store after id load as R87 first; Confirm size->1008; refute slot/grow */
    const unsigned short id41 = m_2d53; /* B20R106: const id41 cx claimant completing R105 const id40 (orig 4848a9 mov cx,[esi+0x2d53], 4848b0 m_2d4f store, 4848b6 mov [eax+0x9800],cx -- single-def word load held in cx across the member store; plain id41 R84/R88 can reseat to dx or reload m_2d53 for the 9800 store. No decl-order/frame/EH change. Confirm: mov cx load before m_2d4f store feeding 9800 store, size toward orig 1008; refute: unchanged, id41 home slot, or size grows) */ // B20R6
    m_2d4f = (CNew2D41 *)old41; // B20R88: store after cx
    ((CNew2D41 *)old41)->m_9800 = id41; // B20R88: id via eax
    if (old41 = (CNew1D41 *)m_30cb) delete (CNew3D41 *)old41; /* B20R108: assignment-in-condition third delete via dead old41 edi claimant, completing R107 second delete (orig 4848bd edi=[esi+0x30cb], cmp edi,ebx, state store, jz, mov ecx,edi dtor, push edi operator delete -- one edi load feeds cmp and both receivers; if(m_30cb) delete m_30cb can reload m_30cb for dtor this. Confirm single edi load, size toward orig 1008; refute unchanged/duplicate cmp) */ /* B20R101: explicit null-guarded third delete (orig 4848bd mov edi,[esi+0x30cb], 4848c3 cmp edi,ebx, 4848c5 mov [esp+0x1c],ebp EH state -1 store BETWEEN cmp and 4848c9 jz skip, then dtor+operator delete; plain delete expression lets VC schedule the state store before the cmp or after the jz and may re-load m_30cb for the dtor this. Guarded form makes the single cmp/jz the source-level branch so the state store should sink into the cmp-jz gap as orig, inner delete null-check elided as provably non-null; first/second deletes left plain as control, no decl/frame change. Confirm: cmp edi,ebx / state -1 store / jz sequence with one m_30cb load, size toward orig 1008; refute: duplicate cmp/jz pair, state store still outside gap, or size grows) */
    old41 = (CNew1D41 *)new CNew3D41; /* B20R89: third new held in dead old41, member store split after ctor as R87/R88 first/second (asm 4848ee cmp eax,ebx, 4848f4 state 2 store, ctor call 4848fa, 484903 state -1 store ebp, only then 484907 mov [esi+0x30cb],eax; fused m_30cb=new lets obj store the member pointer before the EH state -1 store, unlike orig. No id load here, so split alone must order state store before member store. Confirm: state -1 store before m_30cb store, size toward orig 1008; refute: mov edi,eax or old41 slot store appears, member store still first, or size grows) */
    m_30cb = (CNew3D41 *)old41; // B20R89: member store after state -1, as orig 484907
    m_2d25 = 0;
    m_2d29 = 0;
    m_2d2d = 0;
    {
        // Round 6 (b18): pointer walk, count down from 10 in a
        // stack slot (orig ebp/edx pointers, dec/jnz).
        char *p = (char *)this + 0x2d59; // B20R79: plain p ebp claimant, de-registered (EH frame)
        int *q = (int *)((char *)this + 0x2f61); // B20R79: plain q edx claimant
        int j = 10; /* B20R110: decl-init j born with p/q (orig 48491f lea ebp,[esi+0x2d59], 484925 lea edx,[esi+0x2f61], 48492b mov dword[esp+0x10],0xa slot counter -- counter init sinks after both pointer leas as one decl family; separate j decl + j=10 assign statement is sequenced after q init and can store the slot before the edx lea or rank j as a later claimant. Prior: B19R5 volatile j hurt, R79 plain p/q, R91 memset order, R96 do-while -- j birth form never dosed. Confirm lea ebp/lea edx/mov slot,0xa sequence, size toward orig 1008; refute unchanged, slot store moves before leas, or size grows) */ // B19R5: plain p/q+volatile j hurt +2->+13; plain j half-revert (plain p/q kept)
        do { /* B20R96: do-while count-down form (orig 48492b mov dword[esp+0x10],0xa slot counter, no entry cmp, tail 484940 mov eax,[esp+0x10], add edx,4, add ebp,0x34, dec eax, mov [esp+0x10],eax, jnz body; for-form can emit entry test j/jz or register-resident j with different tail. R91 memset-before-q-store interleave kept, plain p/q/j claimants unchanged, EH/frame unchanged. Confirm: slot counter + dec/store/jnz tail, no entry test, size toward 1008; refute: entry cmp remains, j enregisters ebp/edx seat change, or size grows) */
            memset(p, 0, 0x34); /* B20R91: memset statement before the q zero store (asm 484933 xor eax,eax, 484935 mov edi,ebp, 484937 mov dword ptr [edx],ebx, 484939 mov ecx,0xd, 48493e rep stosd -- the memset intrinsic setup xor eax and mov edi,ebp precedes the q store, which is sunk between the edi copy and the ecx count load; q-store-first source lets obj emit the edx store ahead of xor eax and mov edi,ebp. Tried before: B19R5 plain j half-revert, B20R79 plain p and q de-registered, B20R85 to B20R90 delete and new splits plus direct pair stores; body statement order in this loop was never dosed. Same bytes written, no decl, frame or EH change. Confirm: xor eax, mov edi,ebp, mov [edx],ebx, mov ecx,0xd, rep stosd interleave, size toward orig 1008; refute: q store still first, order unchanged, or size grows) */
            *q = 0;
            q++;
            p += 0x34;
        } while (--j); // B20R96: dec/jnz tail (see do above)
    }
    m_2d3d = 0;
    m_2d41 = 0;
    m_2d45 = 0;
    m_2cf9 = 1;
    const int u41 = (*(CNetD41 *volatile *)&g_004FC438_D41)->Method004933A0(); /* B20R114: const u41 eax claimant at third time call (orig 48496e mov ecx,[g]/call/484979 mov [esi+0x307a],eax/48497f m_307e byte store; fused assign has no claimant unlike R98 t41, result can reseat/spill or m_307e store jump ahead. Confirm call/store eax/m_307e order, size toward orig 1008; refute unchanged or u41 home slot) */
    m_307a = u41;
    m_307e = 0;
    // B19R8: memset intrinsic gave xor eax/lea ecx stores
    // (orig xor ecx/lea edx); explicit int-array stores via a
    // pointer local steer base to edx, zero to ecx.
    {
        m_307f[0] = 0; m_307f[1] = 0; m_307f[2] = 0; m_307f[3] = 0; m_307f[4] = 0; // B20R81: direct member-array stores, no zp local claimant (orig xor ecx,ecx / lea edx,[esi+0x307f] 10 stores at 484985; zp pointer local seats lea ecx + xor eax zero)
        m_307f[5] = 0; m_307f[6] = 0; m_307f[7] = 0; m_307f[8] = 0; m_307f[9] = 0; // B20R81: direct member-array zero stores
    }
    // B18R14: 0xffff chain before the zero stores (orig
    // eax=0xffff loaded ahead of the ebx zero stores).
    /* B20R97: const ffff41 eax claimant (orig mov eax,0xffff held across zero stores to four word stores last; plain named temp R95 can rematerialise imm per store). Confirm single eax imm held, size toward 1008; refute unchanged/home slot */ register const int ffff41 = 0xffff; /* B20R115: register added to const ffff41 eax claimant (orig 4849ae mov eax,0xffff, pop edi, ebx zero stores, four word ax stores last, no reload; R95 plain/R97 const only, register hint never on ffff41, mirror 485020 R114 register ra). Confirm single eax imm held across zero stores, size toward orig 1008; refute inert already eax, ffff41 home slot, or size grows) */ // B20R95: named ffff temp live across zero stores (orig mov eax,0xffff + pop edi before ebx zero stores, word stores last; chain/separate-last tried, temp claimant never)
    m_2cf1 = 0;
    m_14d = 0;
    m_151 = 0;
    m_2d47 = 0;
    m_30b5 = 0;
    m_1f = ffff41;
    m_21 = ffff41;
    m_23 = ffff41;
    m_25 = ffff41;
}

// ---- 0x00484c20 ----
struct CUnk00484C20 : CPlayerD41 {
    void Wrap();
};

void CUnk00484C20::Wrap()
{
    /* B20R76: pool/self/selfslot first, i scoped AFTER the m_54
       early return (asm 484c3b push ebx, 484c3c push edi, mov
       edi,ecx, mov ebx,[ecx+8], mov [esp+0x14],edi selfslot,
       jnz return popping only edi/ebx; push ebp + xor ebp only
       at 484c56 after the check, cmp ebx,ebp pool-null, push esi
       only at 484c9a after the time check. i declared at top
       pulls push ebp into the prologue and adds pop ebp to the
       early exit; obj 662 vs orig 654. Confirm: push ebp moves
       below the jnz; refute: prologue unchanged.) */
    // B19R9: R8 i/pool/self claimants still self esi/pool edi
    // frame -4 (obj +6); pool/self first claimants (orig
    // ebx=pool, edi=self), i declared in the for below
    // (orig ebp=i, xor ebp after pool test).
    CPoolD41 *pool; // B20R89: pool load split into both m_54 branches, merged below cmp
    CPlayerD41 *self = this; // B20R78: plain self edi claimant second
    volatile CPlayerD41 *selfslot41; // B19R12: selfslot decl
    CNetD41 *net41 = g_004FC438_D41; /* B20R91: net41 ecx claimant for the entry sequence only (asm 484c3d mov edi,ecx self, 484c3f mov ecx,dword ptr [0x4fc438], 484c45 cmp dword ptr [ecx+0x54],1, 484c49 mov ebx,dword ptr [ecx+8] pool, selfslot store, jnz, push ebp, xor ebp, pool test, player Get inline, then 484c7e call 0x4933a0 with ecx still holding g and no reload; the B20R89 branch-split g derefs can break that ecx CSE and force a second g load before the time call. net41 is used for the m_54 cmp, both pool loads and the first time call, and is dead at that call, so no spill slot is expected; the second time call keeps the plain g receiver, matching the orig ecx reload at 484c94. Tried before: B20R76 i41 scoped after the m_54 return, B20R78 plain self and i41, B20R89 cmp before pool load branch split, B20R90 volatile g dist load; an entry net claimant was never dosed. Confirm: one mov ecx,[g] feeding cmp, pool load and the first time call, size toward orig 654; refute: net41 takes a home slot, g reload remains before the first call, or size grows) */
    if (net41->m_54 != 1) { /* B20R89: cmp before pool load, branch after stores (asm 484c3f mov ecx,[g], 484c45 cmp dword [ecx+0x54],1, 484c49 mov ebx,[ecx+8] pool, 484c4c mov [esp+0x14],edi selfslot, 484c50 jnz exit -- cmp is evaluated before the pool load but the branch is taken only after pool+selfslot are stored; pool-init-then-check source lets obj load ebx before the cmp. Identical pool/selfslot assignments on both paths should merge into the single orig sequence. Confirm: cmp [ecx+0x54],1 before mov ebx,[ecx+8], one selfslot store, jnz after, size toward orig 654; refute: duplicated pool/selfslot stores on the exit path, cmp still after pool load, or size grows) */
        pool = net41->m_8; // B20R91: pool via net41 ecx claimant
        selfslot41 = self;
        return;
    }
    pool = net41->m_8; // B20R91: fallthrough pool via net41, merge candidate
    selfslot41 = self; // B20R89: fallthrough selfslot store, merge candidate
    int i41; // B20R78: plain int i41 ebp claimant, ushort-cast guard forms kept
    i41 = 0; // B20R76: xor ebp after the m_54 check (push ebp at 484c56)
    if (pool == (CPoolD41 *)i41) /* B20R109: pool-null cmp vs i41 zero claimant (orig xor ebp, cmp ebx,ebp, jz exit -- reg/reg cmp against ebp zero feeding player-null/i stores; plain !pool can emit test ebx,ebx. i41 is 0 here). Confirm cmp ebx,ebp+jz, size toward 654; refute test form remains/unchanged */
        return;
    CPlayerD41 *const player = self->m_2d53 < 1000 ? pool->m_pp[self->m_2d53] : 0; /* B20R103: const player claimant held across time calls/bs/loop to pp41==player cmp (orig player ptr held in a callee-saved seat across 4933a0 calls and loop Writes; plain player R95 ternary can reseat/spill to home slot. Prior: R95 manual ternary Get, R99 const pp41 -- player claimant type never dosed. Confirm: single player load held to cmp, no home slot, size toward orig 654; refute: unchanged or slot grows frame) */ // B20R95: manual ternary player Get (orig mov ax,id/cmp ax,0x3e8/jc load, null store fallthrough; inlined Get >= form never dosed here)
    if (net41->Method004933A0() - self->m_2fe5 <= 2500) // B20R91: first time call via net41, ecx still g as orig 484c7e
        return;
    // Round 7: bs constructed before count call, count-1 init,
    // i declared in for (frame +4, this=edi/pool=ebx/i=ebp).
    const int now41 = (*(CNetD41 *volatile *)&g_004FC438_D41)->Method004933A0(); CBitD41 bs; self->m_2fe5 = now41; /* B20R100: volatile g receiver at second time call (orig 484c94 mov ecx,[0x4fc438] 8b0d form, 484c9a push esi, 484c9b call 4933a0, 484ca0 lea ecx,bs, 484ca4 mov [edi+0x2fe5],eax -- g reload precedes the esi save-sink push and the m_2fe5 store sinks past the bs lea; plain g receiver, kept deliberately in R91 while the first call went via net41, can fold to a1 mov eax,[g]+mov ecx,eax (+1) or hoist push esi above the load. Volatile forces the 8b0d ecx load at this site only, no decl/frame/EH change, bs construction order unchanged. Confirm: mov ecx,[g]/push esi/call/lea bs/store sequence, size toward orig 654; refute: a1 form or push-first order remains, bytes unchanged, or size grows) */
    register int count = pool->Method466B10(); /* B20R113: register count esi claimant (orig 484cb8 call 466b10/484cbd push 1/484cbf mov esi,eax count seated in esi inside Write8 push setup/484ccc dec esi sunk between lea ecx,bs and 0xd0 store/484ce4 mov [temp],esi -- count held in callee-saved esi across both Write calls, no home slot; plain count addressable mutable may home/reseat forcing reload around dec/temp store; dec placement R92/Write32 helper drop R110 prior, register claimant type never here, address never taken). Confirm mov esi,eax in Write8 setup, dec esi sunk, temp store from esi, size toward orig 654; refute unchanged esi-held, count home slot appears, or size grows) */
    unsigned char d0w41 = 0xd0; bs.Write((char *)&d0w41, 8, 1); /* R118: Write8 helper drop, explicit byte temp (prev: Write8D41 by-value helper since R92 dec-placement only; R110/R111/R114/R116/R117 dropped Write32/Write16 helpers in this unit, Write8 site never; orig push 1/push 8/lea eax,temp/push eax/lea ecx,bs/dec esi/c6 byte[temp],0xd0 sunk last. Confirm pushes/lea temp/lea bs/dec/late byte store, size toward orig 654; refute unchanged, d0w41 new slot grows frame, or size grows) */ /* B20R92: decrement after Write8 (orig dec esi sunk in Write8 push setup 484ccc after lea ecx,bs; pre-dec lets obj dec right after mov esi,eax; count dead across call, esi callee-saved, scheduler free to sink dec into setup; never dosed; no EH/frame. Confirm dec between lea ecx,bs and 0xd0 store size->654; refute dec after call/unchanged) */
    --count;
    int cntw41 = count; bs.Write((char *)&cntw41, 32, 1); /* B20R110: Write32 helper drop, explicit int temp (orig 484cd7 push 1, 484cd9 push 0x20, lea ecx,temp, push ecx, lea ecx,bs, 484ce4 mov [temp],esi count-1 store sunk after bs lea; by-value Write32D41 helper evaluates the count copy inside the arg list, so the temp store can precede the pushes/bs lea. Mirror 484eb0 R107/485020 R109 helper drops, never dosed in this unit; count/dec R92 and decl order unchanged. Confirm pushes/lea temp/lea bs/late dword temp store, size toward orig 654; refute unchanged, cntw41 takes a new slot growing frame, or size grows) */
    const float dist = (*(CNetD41 *volatile *)&g_004FC438_D41)->m_7a; /* B20R112: const dist x87 claimant (orig 484ced mov edx,[g], 484cf3 fld float[edx+0x7a], 484cf6 mov eax,highest, cmp eax,ebp, 484cfe fld st0, 484d00 fmul st1, 484d0a fstp dist2 slot, 484d0e fstp st0 -- dist exists only on the x87 stack across the highest load, no home slot store/reload; plain dist is an addressable mutable local VC7.1 may fstp to a frame slot and re-fld for dist2. R90 dosed the volatile g read, R81 dist2 order, R97 const highest -- dist typing never dosed. No decl-order/frame/EH change, bs funclets untouched. Confirm: single fld [edx+0x7a] feeding fld st0/fmul with no dist slot, size toward orig 654; refute: unchanged already x87-held, dist home slot appears, or size grows) */ /* B20R90: volatile g read at the dist load (asm 484ced mov edx,dword ptr [0x4fc438], 484cf3 fld float ptr [edx+0x7a], 484cf6 mov eax,dword ptr [ebx+0x30d50] highest, cmp eax,ebp, fld st/fmul -- g is loaded in the 8b15 register form into edx, leaving eax free for the highest load immediately after the fld; plain g->m_7a can fold to the a1 mov eax,[g] short form plus fld [eax+0x7a], colliding with the highest eax claimant and forcing a copy or reload around the fld. Tried before: B20R4 highest guard/plain highest slot, B20R81 dist2 computed before the guard; the g-load form at this site was never dosed, cf. B20R87 volatile g receiver at this same function tail. No decl/frame/scope/EH change, dist value identical. Confirm: mov edx,[g] / fld [edx+0x7a] / mov eax,highest sequence, size toward orig 654; refute: g still seats eax, extra copy appears, or size grows) */
    /* B20R97: const highest claimant held across loop bound cmp (orig m_30d50 loaded once before loop, cmp each iteration; plain highest can reload pool field). Confirm single load, reg bound cmp, size toward 654; refute unchanged/home slot */ const int highest = pool->m_30d50; // B20R4: plain highest slot + guard restored, dist2 inside guard (obj +6, guard-drop inert; orig fld dist mov eax,highest cmp eax,0 fld/fmul store highest slot fstp dist2 jl skip)
    float dist2 = dist * dist; /* B20R81: dist2 computed BEFORE the highest guard (asm 484cf3 fld dist, 484cf6 eax=highest, cmp eax,0, fld st/fmul, i+highest slot stores, fstp dist2 at 484d0a, only then jl skip-loop at 484d10 -- dist2 is unconditional; the inside-guard decl lets obj sink fmul/fstp below the jl and lose the i/highest store interleave) */
    if (highest >= 0) { // B20R4: highest guard
        do { /* B20R88: do-while, orig jmp body no entry cmp bottom inc/movzx/cmp/jle; Confirm size->654; refute entry test */ // B20R5
            // Round 7 (b18): ushort casts in the guard (orig
            // cmp bp,word [player id] / cmp bp,0x3e8).
            if ((unsigned short)i41 == selfslot41->m_2d53 || /* B20R107: negated-guard goto form (orig every guard test branches straight to the 484e4f tail: cmp bp,word[selfslot+0x2d53]/jz 484d2b, cmp bp,0x3e8/jnc 484d36, test m_24de4[edi]/jz 484d45, test m_2de6c[edi]/jnz 484d54; the positive && form lets VC outline the Write body or invert one branch sense with a jmp over it. Negated || with goto makes each test branch directly to the tail label in orig senses, mirror 484eb0 R101; body kept in its own block so the goto skips no in-scope initialization, casts/index/order/decls unchanged, no frame/EH change. Confirm: jz/jnc/jz/jnz all targeting the inc ebp tail with no extra jmp, size toward orig 654; refute: branch senses flip, extra jmp remains, or size grows) */
                (unsigned short)i41 >= 1000 ||
                !pool->m_24de4[(unsigned short)i41] || pool->m_2de6c[(unsigned short)i41])
                goto next41c;
            {
                CPlayerD41 *const other = *(pool->m_25d84 + (unsigned short)i41); /* B20R115: pointer-arith other index, subscript dropped (orig 484d5a mov esi,[ebx+edi*4+0x25d84] scaled index folded into pool-base displacement, no lea claimant; subscript form can materialise lea array-base then [base+edi*4]. Pointer-arith never in this unit, mirror sibling entry-index doses R110-R113 elsewhere in TU; const other R98 kept). Confirm single [ebx+edi*4+0x25d84] load into esi, size toward orig 654; refute unchanged already folded, or extra lea/add grows size) */ /* B20R98: const other esi claimant across Writes/calls, single m_25d84 load; plain can reseat/reload. Confirm size->654; refute unchanged/slot */ // B20R52: edi index
                int iw41 = i41; bs.Write((char *)&iw41, 16, 1); /* B20R111: Write16 helper drop, explicit int temp for loop index (orig 484d61 push 1, push 0x10, lea ecx,temp, push ecx, lea ecx,bs, 484d6e mov dword[temp],ebp late full-dword store; by-value helper copy in arg list can store before pushes/bs lea or narrow to word. Mirror R110 cntw41 in unit). Confirm pushes/lea temp/lea bs/late dword ebp store, size toward 654; refute unchanged or iw41 new slot grows frame) */
                // Round 9 (b18): far as single bool expression
                // (orig xor dl / test m_79 / fcomp / mov dl,1),
                // pool->m_pp[i] cached in edi before the call.
                unsigned char net79 = (*(CNetD41 *volatile *)&g_004FC438_D41)->m_79; /* B20R96: volatile g receiver at m_79 load (orig 484d77 a1 mov eax,[g], 484d7c mov cl,[eax+0x79], 484d7f mov edi,m_pp[i], xor dl, test cl; plain g deref can seat 8b0d mov ecx,[g] +1 and collide with bs ecx setup. R85 net79 position, R90 dist volatile, R87 tail volatile -- this receiver never dosed. No decl/frame/EH change. Confirm: a1 load + mov cl,[eax+0x79] before pp load, size toward 654; refute: unchanged already a1, load hoists above Write16, or size grows) */  /* B20R85: m_79 byte local read before pp load (asm 484d77 eax=g, 484d7c mov cl,[eax+0x79], 484d7f mov edi,m_pp[i], 484d82 xor dl, 484d84 test cl,cl -- cl load precedes edi pp load and dl zeroing; m_79 read inside the if lets obj load pp/far first and fetch m_79 late) */
                CPlayerD41 *const pp41 = pool->m_pp[(unsigned short)i41]; /* B20R99: const pp41 edi claimant (asm 484d7f mov edi,[ebx+edi*4] m_pp[i], edi held across the Method484170 call to 484dc4 cmp edi,[esp+0x20] player slot; plain pp41 R52 hoist can reseat or spill across the call. Single-def const pointer, index/guard/order unchanged, no decl/frame/EH change. Confirm: edi held load-to-cmp with no slot store/reload, size toward orig 654; refute: unchanged, pp41 home slot appears, or size grows) */ /* B20R52: pp hoisted before far check (asm 484d7f mov edi,[ebx+edi*4] m_pp[i] right after Write16/m_79 load, before far test, cmp edi,[player slot] at 484dc4; m_pp in late condition lets obj load it after other/far checks) */
                unsigned char far = 0; // B20R10F: uchar far dl explicit (orig xor dl, test m_79 jz, fcomp, mov dl,1; bool far materialize obj -5)
                if (net79 && dist2 < /* B20R102: far comparison operand order flipped, dist2 on the LHS (orig 484d9c call 484170 result in st0, 484da1 fcomp float[esp+0x24] dist2 slot, fnstsw, test ah,0x41, jnz 484dae skip, mov dl,1 -- the call result is compared against the dist2 memory operand and far is set only on the ordered greater outcome, NaN skips via the 0x41 mask. Result > dist2 source lets VC7.1 fld the dist2 slot and fcomp st1 or pick the complementary AH mask/branch sense; dist2 < result names dist2 as the memory-side operand of the fcomp while the call still evaluates first into st0. Prior far doses: R10F uchar dl, R85 net79 position, R96 volatile g, R99 pp41 const -- comparison operand order never dosed. Semantics identical incl. NaN, no decl/frame/EH change. Confirm: fcomp dist2-slot with test ah,0x41/jnz skip and mov dl,1 fallthrough, size toward orig 654; refute: mask/branch unchanged, extra fld/fstp of dist2 appears, or size grows) */
                    other->Method484170(selfslot41->m_2cfd,
                                        selfslot41->m_2d01))
                    far = 1; // B20R10F: far set dl=1
                const unsigned char st41 = other->m_2f95; /* B20R106: const st41 al claimant (orig 484dae mov al,[esi+0x2f95], 484db4 test al,al jz Write0, 484dbc cmp al,9 jz Write0 -- one al load feeds both tests with no reload; plain st41 R84 single-read local can reseat off al or reload m_2f95 for the cmp 9. Prior: R98/R99/R103 const other/pp41/player, R102 far operand order, R105 tail id cast -- st41 claimant type never dosed. No decl/frame/EH change. Confirm: single mov al feeding test+cmp 9, size toward orig 654; refute: unchanged already single al load, st41 home slot, or size grows) */ /* B20R84: single byte read local (asm 484dae mov al,[esi+0x2f95], test al jz, cmp al,9 jz -- one load feeds both tests; double member read in condition may reload/re-seat) */
                if (st41 && st41 != 9 && /* B20R108: bare-truthiness st41 test (orig 484dae al=[esi+0x2f95], 484db4 test al,al, jz Write0, 484dbc cmp al,9, jz -- test form, not cmp al,0; st41!=0 can emit cmp. R106 const st41/R84 single read, test form never dosed. Confirm test al,al + cmp al,9, size toward orig 654; refute unchanged already test) */
                    pp41 == player && !far) { // B20R52: edi pp vs player slot
                    bs.Write1();
                    int vx = (int)other->m_2cfd, vy = (int)other->m_2d01, vz = (int)other->m_2d05; /* B20R101: grouped declarators vx/vy/vz (orig 484dd7 fld m_2cfd/call ftol/mov edi,eax, fld m_2d01/call/mov ebp,eax clobbering i, fld m_2d05/call/mov esi,eax, then three Write16 temp stores edi/ebp/esi and i restored from slot at 484e40; three separate declarations rank vx/vy/vz as independent claimants and can seat vy/vz in caller-saved regs or spill one across the ftol calls. One grouped declaration is a single claimant family in source order, steering the edi/ebp/esi callee-saved trio as a set; conversion/write order unchanged, no frame/EH change. Confirm: edi/ebp/esi trio with i slot restore, size toward orig 654; refute: unchanged seating, a vx/vy/vz home slot appears, or size grows) */
                    int vxw41 = vx; bs.Write((char *)&vxw41, 16, 1); /* B20R114: Write16 helper drop at vx only, explicit int temp (orig 484dfc push 1/push 0x10/lea ecx,temp/push ecx/lea ecx,bs/484e0b mov [temp],edi late dword store; by-value helper copy in arg list can store before pushes/bs lea. Mirror R110/R111 in unit; vy/vz helpers kept as control. Confirm pushes/lea temp/lea bs/late edi store, size toward orig 654; refute unchanged or vxw41 new slot grows frame) */
                    int vyw41 = vy; bs.Write((char *)&vyw41, 16, 1); /* B20R116: Write16 helper drop at vy, explicit int temp completing R114 vx drop (orig 484e14 push 1/push 0x10/lea edx,temp/push edx/lea ecx,bs/484e21 late ebp store; helper copy in arg list can store early). Confirm pushes/lea edx temp/lea bs/late store, size toward orig 654; refute unchanged or new slot */
                    int vzw41 = vz; bs.Write((char *)&vzw41, 16, 1); /* B20R117: Write16 helper drop at vz, explicit int temp completing R114 vx/R116 vy (orig 484e2a push 1/push 0x10/lea eax,[esp+0x34] vz temp slot distinct from vx/vy temp/push eax/lea ecx,bs/484e37 mov [temp],esi late dword store; by-value helper copy in arg list can store before pushes/bs lea and share the vx/vy temp slot). Confirm pushes/lea eax temp/lea bs/late esi store at distinct slot, size toward orig 654; refute unchanged or vzw41 shares vx/vy slot/grows frame */
                } else {
                    bs.Write0();
                }
            }
        next41c:;
        } while ((unsigned short)++i41 <= highest); // B20R88: bottom test
    }
    (*(CNetD41 *volatile *)&g_004FC438_D41)->Wrap493CA0(&bs, (int)selfslot41->m_2d53); /* B20R105: int-cast tail id (orig 484e67 xor ecx,ecx, 484e69 mov cx,[edi+0x2d53], 484e70 lea edx,bs, push ecx, mov ecx,[g], push edx, call 493ca0 -- id materialised zero-extended in ecx; plain ushort arg can emit bare mov cx, 2 bytes short, or movzx. Prior: R87 volatile receiver, R101 grouped vx/vy/vz, R104 now41/bs reorder -- tail id type never dosed, cf. 484eb0 R90/485020 R90 int-cast id. Cast converts back to ushort param, no decl/frame/EH change. Confirm: xor ecx/mov cx/push ecx/mov ecx,[g] tail, size toward orig 654; refute: movzx or bare mov cx remains, unchanged, or size grows) */ /* B20R87: volatile g receiver pins ecx=[g] load between pushes (asm 484e67 xor ecx, 484e69 mov cx,[edi+0x2d53], 484e70 lea edx,[esp+0x30], 484e74 push ecx, 484e75 mov ecx,[0x4fc438], 484e7b push edx, 484e7c call 493ca0 -- id built in ecx and pushed before ecx is reloaded with g; plain g receiver lets obj load g into another reg before the id push or hoist it above xor/mov cx. Confirm: push ecx/mov ecx,[g]/push edx/call tail, size toward 654; refute: g load before xor ecx, extra copy, or size grows) */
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
    // B20R11F: no self alias, this direct (orig push ebx/ebp=self/esi=i, edi=pp late; explicit self local outranks pp giving push esi/edi, self edi at +0x1c; no-alias this=ebp as in matched tree erase)
    /* B20R50: no explicit pp local, array-index form below (asm 484ecb push ebx, 484ecc push ebp, mov ebp,ecx=this, push esi=i, edi=pp only late inside m_6c block: push edi, lea edi,[ebx+0x24de4], cmp dword[edi],0, add edi,4 -- strength-reduced induction variable outranks this for edi; explicit register pp R33 still ranked below this, obj push esi/edi mov edi,ecx at +0x1c) */
    /* B20R76: NO pp local and NO pool local at top; pool scoped
       inside the m_6c block and m_24de4 indexed by the int i
       below, so the edi induction variable is born inside the
       block (asm push ebx/ebp/esi at top, mov ebp,ecx=this,
       push edi only at 484f4a inside the block, lea
       edi,[ebx+0x24de4], cmp dword[edi],0, add edi,4). R50
       array-index form had ushort i (weak induction, this took
       edi); R51/R52 int i kept an explicit pp local (ranked
       below this / hoisted push at top, CI +0x1c push esi).
       int-i array indexing is the untested combination:
       strength reduction should create the edi claimant with
       loop profit above this. Confirm: prologue push
       ebx/ebp/esi + mov ebp,ecx; refute: this=edi again.) */
    CBitD41 bs; // B20R10F: bs decl before i/ra claimants (orig push ebx/ebp, mov ebp,ecx, push esi, lea bs ctor, xor esi in Write pushes)
    register int i = 0; /* B20R103: register i esi claimant on R102 decl-init (orig 484eeb xor esi,esi in Write16 setup, esi=i across bs Writes, loop cmp si,ax/inc esi/cmp si,0x3e8, push esi send arg; plain i can take home slot/reload. Prior: R102 decl-init placement, R101 goto guards -- i claimant type never dosed here. Confirm: xor esi held loop-wide, no i slot, size toward orig 359; refute: unchanged/already esi or frame grows) */ /* B20R102: decl-init i (orig 484eeb xor esi,esi sunk inside the Write16 push setup, between push ecx temp and lea ecx,bs, with the EH state=0 store right after it at 484ef1, both before the 484efc call; separate i=0 statement after the Write16 call since B18R13 is sequenced past the call and its xor can only hoist across it, while decl-init born with bs lets xor esi + state store sink together into the arg setup as orig. Plain int i esi claimant R78 kept, decl order/bs EH/frame unchanged, i value/order of all uses unchanged. Confirm: xor esi + mov [state],esi interleaved in Write16 pushes before call, size toward orig 359; refute: xor esi after call or before push 1, unchanged bytes, or size grows) */ // B20R78: plain int i esi claimant, induction strength kept
    int idw41 = (int)m_2d53; /* B20R107: dummy-helper drop, explicit int Write16 temp (orig 484ed9 xor eax,eax, 484edb mov ax,[ebp+0x2d53] conversion completes BEFORE push 1/push 0x10/lea ecx,temp/push ecx/xor esi/lea ecx,bs/EH state store, then 484ef8 mov [temp],eax dword store sunk after the state store; Write16UD41 by-value ushort helper evaluates the conversion inside the arg list, so pushes can precede xor/mov ax and the temp store width/order is the helper's choice. Explicit int temp born at the orig conversion point + direct bs.Write names the dword temp slot, i decl-init R102/register R103 and bs EH unchanged. Confirm: 33 c0 66 8b 85 ahead of 6a 01 6a 10 with late dword temp store after the state store, size toward orig 359; refute: push order unchanged/already that sequence, idw41 takes a new slot growing the frame, or size grows) */
    bs.Write((char *)&idw41, 16, 1);
    register const unsigned char ra = a; /* B20R111: register const ra bl claimant (orig 484f01 mov bl,byte[a slot] after Write16, bl held across Write8 to byte temp store 484f15, 484f25 movzx eax,bl, no a reload; R100 const ra at load point, register hint never dosed). Confirm mov bl held to store and movzx eax,bl, size toward 359; refute unchanged or ra slot appears) */ /* B20R100: const ra declared at its load point, after Write16 (orig 484f01 mov bl,byte[esp+0x13c] a slot, bl held across the Write8 call at 484f19 to 484f25 movzx eax,bl for Wrap44DFF0; plain ra declared with bs/i before Write16 (R78) is a claimant born before its def and can reseat off bl or spill/reload the a slot for the movzx. Single-def const born at the orig load point pins the bl home across both calls, bs/i decl order and EH/frame unchanged, no new local. Confirm: mov bl,[a slot] after Write16, bl held to movzx eax,bl with no reload, size toward orig 359; refute: unchanged, ra home slot appears, or size grows) */ // B20R4: ra load after Write16
    unsigned char aw41 = ra; bs.Write((char *)&aw41, 8, 1); /* B20R117: distinct named byte temp aw41, idw41 slot reuse dropped (orig Write16 temp slot esp+0x10 vs Write8 byte temp esp+0xc: 484f0c lea edx,[esp+0x14] after two pushes, 484f15 mov byte[esp+0x18],bl sunk after lea ecx,bs; R109 reused idw41 slot, one slot short in frame map, dist later reuses idw41 slot at 484f4b. Named aw41 in function scope should take the slot below idw41, bl load/store order unchanged). Confirm lea edx byte-temp below idw41 slot + late bl store, size toward orig 359; refute aw41 colors onto idw41 slot, unchanged, or frame grows */ /* B20R109: Write8 helper drop, byte temp in dead idw41 slot (orig mov bl,[a], push 1/8, lea edx,temp, push edx, lea ecx,bs, mov byte[temp],bl sunk after lea, same slot as Write16 temp; R107 dropped Write16 helper only). Confirm byte store after lea ecx,bs in idw41 slot, size toward 359; refute unchanged/frame grows */
    bs.Wrap44DFF0(*(char *volatile *)&str, (int)ra); /* B20R108: explicit int-cast ra len arg (orig 484f25 movzx eax,bl, push eax -- full int movzx from bl home; uchar ra arg conversion can push a byte-slot reload or movzx from the a param slot instead of bl. R100 const ra load point, cast width at this arg never dosed. Confirm movzx eax,bl + push eax, size toward orig 359; refute unchanged already movzx bl) */ /* B20R87: volatile str read (asm 484f1e mov ecx,[esp+0x138] str load FIRST, 484f25 movzx eax,bl, push eax, push ecx, lea ecx,bs -- register load+push, not push dword ptr [esp+0x138]; plain pass-through str arg can fold to the 4-byte push-mem form and lose the ecx-before-movzx order. Volatile read of the existing param slot forces mov reg,[slot]+push reg with no decl/frame/scope/EH change. Confirm: mov ecx,[esp+0x138] ahead of movzx eax,bl; refute: push-mem remains or load seats edx/eax) */
    CNetD41 *const net41 = *(CNetD41 *volatile *)&g_004FC438_D41; /* B20R112: volatile net41 g load, the only plain g load left in this unit (orig 484f33 mov ecx,[0x4fc438] immediately after the 484f2e Wrap44DFF0 call, ecx then feeds mov al,[ecx+0x6c] test, pool ebx=[ecx+8], dist edx=[ecx+0x6e], and is carried into the else Wrap493960 call at 484fe4 with no reload; loop-body R92 and final R88 receivers already volatile-pinned, but the net41 initializer itself stayed a plain global read since R95/R98, so VC7.1 may seat the load in eax (a1 form plus a mov to ecx) or sink it below the m_6c byte test. Mirror 485020 R98 volatile net41 load in this TU. Const claimant, decl position, scope, bs EH and frame unchanged. Confirm: 8b 0d mov ecx,[g] directly after Wrap44DFF0 call feeding m_6c/pool/dist/else with no reload, size toward orig 359; refute: unchanged already that sequence, a1 eax load appears, net41 home slot grows frame, or size grows) */ /* B20R98: const net41 ecx claimant, single mov ecx,[g] no else reload; plain can spill. Confirm size->359; refute unchanged/slot */ // B20R95: explicit net ecx claimant for m_6c test so pool/dist/else share ecx (orig one mov ecx,[g], else ecx carried; net local never dosed here)
    if (!*(volatile unsigned char *)&net41->m_6c) goto else41; /* R118: negated m_6c guard goto else, if/else dropped (prev: R89 volatile byte read only, positive if/else layout never dosed; orig 484f39 mov al,[ecx+0x6c]/test al,al/484f3e jz 484fd3 else directly, loop block fallthrough, pop edi/jmp tail over else. Confirm test+jz straight to else send, loop fallthrough, size toward orig 359; refute branch sense/layout unchanged or extra jmp grows) */ { /* B20R89: volatile m_6c byte read (asm 484f33 mov ecx,[g], 484f39 mov al,byte[ecx+0x6c], 484f3c test al,al, jz else, then pool/dist from same ecx at 484f44/484f47 and else receiver ecx carried to 484fe4 with no g reload; plain uchar member test can fold to cmp byte[ecx+0x6c],0, 1 byte shorter, and may re-seat the g load. Volatile read forces mov al+test with no new local claimant, decl, frame or scope change; pool/dist/else g accesses untouched so ecx CSE should persist. Confirm: mov al,[ecx+0x6c]/test al,al and no mov ecx,[g] in else, size toward orig 359; refute: cmp-byte form remains, extra g reload, or size grows) */
        // Round 11 (b18): dist before pool (orig ebx=pool,
        // edx=dist stored to temp slot, lea edi=pp).
        /* B20R97: const pool41 ebx claimant completing R96 net41 sharing (orig 484f44 ebx=[ecx+8] pool held across loop Method465D60 calls; plain pool41 can reload net41->m_8). Confirm ebx held, single g load, size toward 359; refute unchanged/home slot */ register CPoolD41 *const pool41 = net41->m_8; /* B20R113: register added to const pool41 (orig 484f44 mov ebx,[ecx+8] pool born after m_6c test, ebx held across every loop Method465D60 call and Wrap493C10 sends, lea edi,[ebx+0x24de4] pp base, never reloaded; pool41 plain R78/const R97/net-sharing R96 prior, register hint never on pool41 unlike i/ra/pp41 R81/R103/R111). Confirm single mov ebx,[ecx+8] held loop-wide, no pool home slot/reload, size toward orig 359; refute inert already ebx, pool spills, or size grows) */ /* B20R96: pool/dist/else via R95 net41, completing ecx sharing (orig 484f33 mov ecx,[g] once, 484f39 mov al,[ecx+0x6c], 484f44 mov ebx,[ecx+8] pool, 484f47 mov edx,[ecx+0x6e] dist, else ecx carried to 484fe4 call, no g reload anywhere; R95 net41 dosed only the m_6c test claimant while pool/dist/else plain g reads can each reload 8b0d ecx,[g] +1. No decl/frame/EH change, bs EH intact. Confirm: single mov ecx,[g] feeding m_6c/pool/dist/else, size toward 359; refute: net41 home slot, reload remains, or size grows) */  // B20R78: plain pool41 ebx claimant, scoped in block kept
        const float dist = *(float *)&net41->m_6e; /* B20R106: const dist single-def claimant born at its load (orig 484f47 mov edx,[ecx+0x6e], 484f4a push edi, 484f4b mov [esp+0x14],edx dist slot, fcomp slot each iteration at 484f81 -- dist moves once as a dword into its slot and is never reloaded; plain decl+pun-assign dist R91 is a claimant born before its def and can fld/fstp the copy or take a second slot. Prior: R91 int-pun copy, R96 net41 sharing, R97 const pool41, R105 *pp41 compare -- dist claimant type/birth never dosed. Scope/slot/EH unchanged. Confirm: mov edx,[ecx+0x6e] + push edi + single dist-slot store, fcomp slot, size toward orig 359; refute: fld/fstp appears, unchanged, extra slot, or size grows) */ /* B20R96: dist via net41 ecx (see pool41 above) */ /* B20R91: int-pun dist copy (asm 484f44 mov ebx,[ecx+8] pool, 484f47 mov edx,[ecx+0x6e], 484f4a push edi, 484f4b mov [esp+0x14],edx dist slot, 484f4f lea edi,[ebx+0x24de4] -- dist moves as a dword through edx into its slot, never fld/fstp, and fcomp reads the slot each iteration; plain float copy can materialise fld [ecx+0x6e]/fstp slot, same size, different bytes and push-edi interleave. Prior doses here: R5 dist decl order only, R81/R84/R85/R87/R88/R89/R90 pp/id/loop/str/m_6c/final-id, never the dist copy form. Pun is bit-identical, decl position/scope/slot unchanged, ecx=g CSE from the m_6c test untouched. Confirm: mov edx,[ecx+0x6e] + push edi + mov [esp+0x14],edx sequence, size toward orig 359; refute: fld/fstp remains, dist gains a second slot, or size grows) */ // B20R5: dist second
        register void **pp41 = pool41->m_24de4; /* B20R81: plain explicit pp walk born inside the block (asm 484f4a push edi late, 484f4f lea edi,[ebx+0x24de4], 484f73 cmp dword[edi],0, 484fa5 add edi,4 every iteration -- literal pointer induction; R76 array-index m_24de4[i] under the short-circuit guard need not strength-reduce, and register-pp forms R33/R52 were never combined with the R78 plain i/ra/pool41 claimants. Plain pp41 live across the loop calls should take edi, leaving this=ebp) */
        // Round 4: unsigned short loop counter (cmp si,ax;
        // cmp si,0x3e8 jae in original).
        // Round 5: for loop (orig cmp si,0x3e8 at the bottom).
        do { /* B20R85: do-while loop form (asm 484f55 jmp body 484f60 with no entry test, tail 484fa4 inc esi / add edi,4 / cmp si,0x3e8 / jnz body -- increment+test only at the bottom; for-form may emit an entry test or reorder tail) */
            // Round 7 (b18): explicit i<1000 in the guard (orig
            // cmp si,ax / cmp si,0x3e8 jnc before the *pp test).
            register const unsigned short id41 = m_2d53; /* B20R114: register added to const id41 ax claimant (orig 484f60 mov ax,[ebp+0x2d53]/484f67 cmp si,ax/484f79 push eax, one load no home slot; R84/R99 plain/const only, register hint never on id41 unlike i/ra/pp41/pool41. Confirm single mov ax feeding cmp+push, size toward orig 359; refute inert already ax, id41 slot appears, or size grows) */ /* B20R99: const id41 ax claimant (asm 484f60 mov ax,[ebp+0x2d53] each iteration, 484f67 cmp si,ax, 484f79 push eax as Method465D60 arg -- one ax load feeds cmp and call; plain id41 R84 can reseat to another reg or reload the member for the push. Single-def const, guard/loop/order unchanged, no decl/frame/EH change. Confirm: single mov ax feeding cmp+push eax, size toward orig 359; refute: unchanged, id41 home slot appears, or size grows) */ /* B20R84: loop id local (asm 484f60 mov ax,[ebp+0x2d53] each iteration, cmp si,ax at 484f67, same ax pushed as Method465D60 arg at 484f79 -- one word read feeds cmp and call; direct member reads may movzx/cache separately) */
            if ((unsigned short)i == id41 || /* B20R101: negated-guard goto form (orig every guard test branches straight to the 484fa4 inc/add/cmp tail: cmp si,ax/jz, cmp si,0x3e8/jnc, cmp dword[edi],0/jz, fcomp dist/test ah,0x41/jp; the && positive form lets VC outline the Wrap call block or invert one branch sense with a jmp over it. Negated || with goto makes each test branch directly to the tail label in orig senses, !(x<=dist) preserves the jp-on-unordered semantics exactly, call/order/decls unchanged, no frame/EH change. Confirm: jz/jnc/jz/jp all targeting the inc esi tail with no extra jmp, size toward orig 359; refute: branch senses flip, extra jmp remains, or size grows) */
                (unsigned short)i >= 1000 || *pp41 == 0 || /* B20R105: explicit *pp41==0 compare (orig 484f73 cmp dword ptr [edi],0 / jz tail -- memory compare with no entry load; !*pp41 truthiness can load eax,[edi] + test eax,eax, same branch sense, different bytes/seat. Prior: R101 negated-guard goto, R103 register i, R104 register pp41 -- guard compare form never dosed. Semantics/order/decls unchanged, no frame/EH change. Confirm: cmp dword[edi],0 + jz to inc tail with no eax load, size toward orig 359; refute: load+test remains, unchanged, or size grows) */ /* B20R81: cmp dword[edi],0 */
                !(dist >= pool41->Method465D60(id41, i))) /* B20R110: dist comparison operand order flipped, dist on LHS (orig 484f7c call 465d60 result in st0, 484f81 fcomp float[esp+0x14] dist slot, fnstsw, test ah,0x41, jp tail -- dist is the memory-side fcomp operand; result <= dist source names the call result as LHS and can fld the dist slot/fcomp st1 or pick the complementary AH mask. dist >= result names dist as the memory operand while the call still evaluates into st0, NaN still skips via !(>=). Prior: R101 negated-guard goto kept !(result<=dist), R105 *pp41 compare -- operand order never dosed here, cf. 484c20 R102. Confirm fcomp dist-slot + test ah,0x41/jp, size toward orig 359; refute mask/branch flips, extra fld/fstp, or size grows) */
                goto next41;
            (*(CNetD41 *volatile *)&g_004FC438_D41)->Wrap493C10(g_004BE8E0_D41, &bs, i, 3); /* B20R92: volatile g loop-body receiver (orig 484f8c mov ecx,[g] first before pushes, reload each iter; plain can sink to call, final site needed R88 pin, loop never dosed; no EH/frame. Confirm ecx load at skip target before push 3 size->359; refute unchanged) */
        next41:;
        } while (++i, pp41++, (unsigned short)i != 1000); /* B20R85: comma increments in orig tail order inc esi, add edi,4, cmp si,0x3e8 jnz */
        register const int fid41 = (int)m_2d53; /* B20R116: register added to const fid41 ecx claimant, mirror id41 R114 (orig 484faf xor ecx,ecx, mov cx,[ebp+0x2d53], push 3, lea edx,bs, push ecx, ecx=[g]; const only since R115). Confirm xor ecx/mov cx held to push, size toward orig 359; refute inert or home slot */ (*(CNetD41 *volatile *)&g_004FC438_D41)->Wrap493C10(g_004BE8E0_D41, &bs, fid41, 3); /* B20R115: named const fid41 ecx claimant for final id, inline cast dropped (orig 484faf xor ecx,ecx, 484fb1 mov cx,[ebp+0x2d53], push 3, lea edx,bs, push ecx, mov ecx,[g], push edx, call -- id zero-extended in ecx and pushed before ecx reloads g; inline (int) cast in arg list R90 evaluates inside push setup and can seat id in eax/movzx or reload m_2d53. Named final-id temp never dosed here). Confirm xor ecx/mov cx/push 3/lea edx/push ecx/mov ecx,[g] tail, size toward orig 359; refute unchanged, fid41 home slot, or size grows) */ /* B20R90: int-cast final id (asm 484faf xor ecx,ecx, 484fb1 mov cx,word[ebp+0x2d53], push 3, lea edx,bs, push ecx, mov ecx,[g], push edx, call 493c10 -- id materialised as a zero-extended int in ecx before the push, not a bare mov cx or movzx; plain ushort arg can emit mov cx only, 2 bytes short, since callee reads low word. Prior R88 volatile g receiver pinned the ecx reload between pushes but left id type plain; R84 id41 was loop-local only. Cast is value-identical after conversion back to the ushort parameter, no decl/frame/scope change. Confirm: xor ecx/mov cx/push ecx/mov ecx,[g] tail and size toward orig 359; refute: movzx ecx,word form, unchanged bytes, or size grows) */ /* B20R88: volatile g receiver pins ecx=[g] between pushes; Confirm; refute hoist */
    }
    goto done41;
else41:
    net41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3); /* B20R96: else receiver via net41, ecx carried as orig 484fe4 (see pool41 above) */
done41:;
}

// ---- 0x00485020 ----
struct CUnk00485020 : CPlayerD41 {
    void Wrap(unsigned char a, unsigned short b);
};

void CUnk00485020::Wrap(unsigned char a, unsigned short b) // B19R5: volatile b hurt +10->+13, plain b restored; inline GetName args below drops name1/name2 slot stores
{
    register CUnk00485020 *const self = this; /* R118: register added to const self esi claimant (prev: R78 plain/R99 const only, register hint never on self, mirror ra R114/rb R116 in this unit; orig 48503e mov esi,ecx held across all calls/Writes/log to 48519a mov ecx,esi, no slot. Confirm esi held entry-to-tail, size toward orig 432, funclets intact; refute inert already esi, home slot, or size grows) */ /* B20R99: const self esi claimant (asm 48503e mov esi,ecx, esi held across Method483630/46b080/46dd10/Writes/log branch to 48519a mov ecx,esi for Method483DA0; plain self R78 can reseat or spill to a home slot. Single-def const pointer, decl order/bs EH unchanged. Confirm: esi held entry-to-tail, no self slot, size toward orig 432, funclets intact; refute: unchanged, home slot appears, or size grows) */ // B20R78: plain self esi claimant first
    CBitD41 bs;
    self->Method483630(7); // B19R11: self method
    /* B20R97: const ra/rb claimants held across Method46B080/46DD10 and log branch (orig ra ebx/rb bp homes; plain R78 can reseat/reload a/b slots). Confirm ebx/bp held, size toward 432, funclets intact; refute unchanged/home slot */ register const int ra = a; /* B20R114: register added to const ra ebx claimant (orig 48505e movzx ebx,byte[a slot], ebx held across 46b080/46dd10/log pushes, no reload/slot; R78/R97 plain/const only, register hint never here, mirror 484eb0 R111. Confirm ebx held entry-to-log, size toward orig 432, funclets intact; refute inert already ebx, ra slot appears, or size grows) */ // B20R78: plain int ra ebx claimant after Method483630
    register const unsigned short rb = b; /* B20R116: register added to const rb bp claimant, mirror ra R114 (orig 485066 mov bp,word[b slot], bp held across calls/Writes to 485102 cmp bp,0xffff; R78 plain/R97 const only). Confirm bp held entry-to-cmp, size toward orig 432; refute inert or home slot */ // B20R78: plain rb bp claimant after Method
    (*(CNetD41 *volatile *)&g_004FC438_D41)->m_4->Method46B080(self->m_2d53, rb, ra); /* B20R91: volatile g receiver at the m_4 call (asm 48506e movzx edx,word[esi+0x2d53], 485075 a1 mov eax,[0x4fc438], 48507a mov ecx,[eax+4], 48507d movzx edi,bp, push ebx/edi/edx, call 46b080 -- g loads in the 5-byte a1 eax form and m_4 derefs through eax into ecx; plain g deref can take 8b0d mov ecx,[g] + mov ecx,[ecx+4], 1 byte longer, proven plain +1 at twin guard doses in this TU. Prior doses here: R78 claimants, R87/R88/R89 name ternaries and pool sharing, R90 Wrap id cast, never this receiver; m_0 test below stays plain so its ecx CSE into the 46dd10 call is preserved. Load-form axis only, no decl/frame/EH change. Confirm: a1 g-load then 8b 48 04 before movzx edi,bp, size toward orig 432; refute: unchanged already a1 form, load hoists above movzx edx, or size grows) */ // B20R5: ra arg
    if (CSubD41 *sub41 = (*(CNetD41 *volatile *)&g_004FC438_D41)->m_0) /* B20R105: assignment-in-condition sub41 ecx claimant (orig 485088 a1 mov eax,[g], 48508d mov ecx,[eax] m_0, test ecx, jz, pushes, call 46dd10 with ecx carried, no reload; test-then-plain-g->m_0 re-deref relies on CSE and can reload g/m_0 or reseat ecx for the call. Prior: R92 volatile g test, R103 const selfid41, R104 name2 SIB -- m_0 claimant birth never dosed. Scope/order/args unchanged, bs EH/frame untouched. Confirm: single mov ecx,[eax]/test ecx carried to call, size toward orig 432, funclets intact; refute: unchanged already carried, sub41 home slot, or size grows) */ /* B20R92: volatile g m_0 test (orig 485088 a1 mov eax,[g]/mov ecx,[eax]/test, ecx carried to call no reload; plain 8b0d +1 twin m_4 R91 left m_0 plain; inner plain untouched for CSE; no EH/frame. Confirm a1+8b08 no reload size-1->432; refute unchanged/inner reload) */
        sub41->Method46DD10(self->m_2d53, rb, ra); // B20R5: ra arg
    int idw41 = (int)self->m_2d53; bs.Write((char *)&idw41, 16, 1); /* B20R109: explicit int Write16 temp, helper drop mirror 484eb0 R107 (orig xor eax, mov ax,[esi+0x2d53] before push 1/0x10, lea ecx,temp, push ecx, lea ecx,bs, mov [temp],eax sunk last; by-value helper evaluates conversion inside arg list). Confirm 33c0 66 8b86 ahead of pushes + late dword store, size toward 432, funclets intact; refute unchanged/frame grows */
    (*(CNetD41 *volatile *)&g_004FC438_D41)->Wrap493960(g_004BEF50_D41, &bs, (int)self->m_2d53, 2); /* B20R95: volatile g receiver pins mov ecx,[g] before xor edx/mov dx id build; R90 id cast only, receiver never dosed */ /* B20R90: int-cast Wrap id (asm 4850c1 mov ecx,[g], 4850c7 xor edx,edx, 4850c9 mov dx,word[esi+0x2d53], push 2, lea eax,bs, push edx, push eax, push fmt, call 493960 -- id built as zero-extended int in edx; plain ushort arg can emit bare mov dx, 2 bytes short, or movzx edx,word. Prior B19R7 self home only, no dose touched this id type; R87/R89 were name ternaries and pool sharing. Cast converts back to ushort parameter unchanged, no decl/frame/scope change. Confirm: xor edx/mov dx,[esi+0x2d53]/push edx sequence, size toward orig 432; refute: movzx or bare mov dx remains, unchanged, or size grows) */ // B19R7: self home
    CConsoleD41 *const con41 = *(CConsoleD41 *volatile *)&g_004FC43C_D41; if (con41 && con41->GetIntVariable(g_004BE8B0_D41)) { /* B20R115: const con41 ecx claimant shared by null test and GetIntVariable receiver (orig 4850e2 mov ecx,[0x4fc43c], test ecx, jz tail, push 0x4be8b0, call 490c80 with ecx carried, no reload; R96 volatile-pinned only the first test, second operand stayed a plain global deref that can reload mov ecx,[g] before the call). Confirm one mov ecx,[g43c] feeding test+call, size toward orig 432, funclets intact; refute unchanged already CSEd, con41 home slot grows frame, or size grows) */ /* B20R96: volatile console-global first test (orig 4850e2 mov ecx,[0x4fc43c], test ecx, jz 48519a, push 0x4be8b0, call 490c80 with ecx carried, no reload; plain truthiness can fold to cmp dword ptr [g],0 and reload ecx for the call. R91/R92/R95 volatile doses were g_004FC438 receivers only; second access plain so ecx CSE persists. No decl/frame/EH change, bs EH intact. Confirm: mov ecx,[g43c]/test/push/call sequence, size toward 432; refute: cmp-mem remains, ecx reload before call, or size grows) */
        // B20R10F: no pool local, inline g->m_8 GetName CSE (orig ecx=g, edx=pool in else, ecx=pool in if-branch, no pool slot; pool41 local obj -1)
        const unsigned short selfid41 = self->m_2d53; /* B20R103: const selfid41 ax claimant (orig 485107 ax=[esi+0x2d53] one load, cmp ax,0x3e8 in both rb arms 485116/485150, movzx eax,ax scaled name index; plain selfid41 R51 can reload m_2d53 per arm. Prior: R51 hoist, R102/R101 SIB arithmetic -- selfid claimant type never dosed. Confirm: single ax load both arms, size toward orig 432, funclets intact; refute: unchanged/already single load or home slot) */ /* B20R51: self id hoisted before rb branch (asm 485102 cmp bp,0xffff, 485107 mov ax,word[esi+0x2d53], 485114 jnz else, cmp ax,0x3e8 in BOTH branches at 485116/485150 -- one ax load shared; GetName(self->m_2d53) inside each branch duplicates the 7-byte mov ax load, obj 442 vs orig 432) */
        CNetD41 *const net41 = *(CNetD41 *volatile *)&g_004FC438_D41; /* B20R100: const net41 ecx claimant, volatile g load R98 kept (orig 432: mov ecx,[g] 48510e, pool from [ecx+8] 48511a if-arm / [ecx+8] into edx 485154 else-arm, ecx still net for push ebx/call 494420 485184 with no reload; plain net41 since R76/R52 can reseat off ecx or spill to a home slot, forcing a reload before the reason call or pool reseat. Single-def const pointer, decl order/scope/bs EH unchanged, self/ra/rb const R97/R99 never dosed net41. Confirm: single mov ecx,[g] held through both arms to call 494420, size toward 432, funclets intact; refute: unchanged, net41 home slot/reload appears, or size grows) */ /* B20R98: volatile net41 g load pins mov ecx,[g] after rb cmp/selfid load, ecx preserved both arms no reload; plain can hoist/CSE. Confirm size->432; refute inert/hoist/slot */ /* B20R76: plain net41, no register hint (asm 48510e mov ecx,[g] caller-saved, pool from [ecx+8]/[edx+8] per branch, no callee-saved claimant: ebx=ra, ebp=rb/name1, esi=self, edi=movzx rb/name2 all taken; R52 register net41 may steal a callee register or slot, obj 437 vs orig 432. Confirm: g stays in ecx across the jne; refute: size unchanged.) */ /* B20R52: g hoisted once before rb branch (asm 485102 cmp bp,0xffff, 485107 mov ax,[esi+id], 48510e mov ecx,[g], jne else; pool loaded per-branch after cmp ax at 48511a/485154 -- g->m_8->GetName in each branch reloads g per branch, obj 442 vs orig 432; R51 selfid hoist inert) */
        if (rb == 0xffff) {
            CPoolD41 *const pool41 = net41->m_8; /* B20R112: const pool41 ecx claimant in rb==0xffff arm (orig 485116 cmp ax,0x3e8, 48511a mov ecx,[ecx+0x8] pool once before jc 485132, lea eax,[edx+ecx+0x26d24] shares ecx base, no reload; plain pool41 since R102, else-arm const R111, this arm never dosed). Confirm single mov ecx,[ecx+0x8] ahead of jc feeding lea, no pool41 slot/reload, size toward orig 432, funclets intact; refute unchanged, home slot appears, or size grows) */ /* B20R102: unconditional pool local + scaled-id-first SIB arithmetic in the rb==0xffff arm (orig 485116 cmp ax,0x3e8, 48511a mov ecx,[ecx+8] pool loaded BEFORE 48511d jc compute, null path xor eax, compute 485132 movzx edx,ax/imul edx,0x19/lea eax,[edx+ecx+0x26d24] SIB base=edx scaled id index=ecx pool; ternary net41->m_8->m_names[selfid41] loads pool only in the true branch and array-index puts pool base first in the address tree, SIB base/index swapped. Else arm got unconditional pool41 R89 + SIB order R101, this arm never did. Plain pool41 dead after the name, ternary/null/ra/order unchanged, no frame/EH change, bs funclets intact. Confirm: mov ecx,[ecx+8] ahead of jc, lea eax SIB base=edx/index=ecx, size toward orig 432; refute: pool load stays in true branch, SIB unchanged, or size grows) */
            if (selfid41 < 1000) /* B20R117: duplicated Helper call in both arms, ternary dropped (orig 485116 cmp ax,0x3e8/48511a pool load/48511d jc compute, null arm 48511f xor eax/push ebx/push eax/push fmt/call/add esp,0xc/jmp tail, compute arm 485132 movzx edx,ax/imul edx,0x19/lea eax,[edx+ecx+0x26d24]/push ebx/push eax/push fmt/call/add esp,0xc -- two logprintf call sites, no merged eax select; ternary arg can merge to one call with conditional eax. Pool load stays unconditional before branch, SIB arithmetic/order/ra unchanged, no decl/frame/EH change). Confirm two Helper call sites with jc to compute arm, size toward orig 432, funclets intact; refute single merged call remains, branch layout flips with extra jmp, or size grows */
                Helper00491FA0(g_004BEF3C_D41,
                               (char *)(selfid41 * 25 + (int)pool41 + 0x26d24),
                               ra);
            else
                Helper00491FA0(g_004BEF3C_D41, 0, /* B20R88: manual ternary rb==0xffff orig jc compute/null inline; Confirm; refute jae */ // B20R52
                           ra); // B20R5: ra log arg
        } else {
            // Round 9 (b18): name locals, name2 computed first
            // (orig ebp=name2, edi=name1, GetName(b) reads the
            // b param slot for its bound check).
            // Round 10: inline GetName args (revert name locals).
            // B18R14: both name locals, name2 first (orig
            // ebp=name2, edi=name1, GetName(b) param-slot
            // bound check).
            CPoolD41 *const pool41 = net41->m_8; /* B20R111: const pool41 edx claimant in else arm (orig 485150 cmp ax,0x3e8, 485154 mov edx,[ecx+0x8] pool once, 485163/48517d both name leas share edx base, ecx=net preserved; plain pool41 R89 can reseat/spill/reload m_8 for second lea. R101/R104 SIB, R106/R107 const names, R110 grouped names prior; if-arm pool41 plain control). Confirm single mov edx,[ecx+0x8] feeding both lea, size toward 432; refute unchanged or pool41 slot) */ /* B20R89: single else-branch pool local for both names (asm 485150 cmp ax,0x3e8, 485154 mov edx,[ecx+0x8] pool loaded once unconditionally before jc, lea ebp,[eax+edx+0x26d24] name1 and lea edi,[edi+edx+0x26d24] name2 share edx, ecx=net preserved to 485184 push ebx/call 494420; per-name net41->m_8 ternaries R87 can reload pool in each true branch or re-seat net. Plain pool41 dead after name2, no call while live, caller-saved edx claimant with ebx/ebp/esi/edi taken; name order, b-slot cmp and rb index unchanged. Confirm: one mov edx,[ecx+0x8] after cmp ax feeding both lea, no ecx reload before 494420, size toward orig 432; refute: pool load hoisted above cmp ax, callee-saved steal, or size grows) */
            char *const name1 = selfid41 < 1000 /* B20R113: pointer-const restored inside grouped name1/name2 declaration (orig 485163 lea ebp,[eax+edx+0x26d24]/xor ebp and 48517d lea edi,[edi+edx+0x26d24]/xor edi -- write-once callee-saved claimants held across push ebx/call 494420 to push ebp/push edi, no home slots; separate const decls R106/R107, grouped R110, but R110 const char *name1,*name2 is pointee-const only leaving both pointers mutable equal claimants that can reseat/spill across reason call; grouped char *const pair keeps R110 init order/b-slot cmp/rb index). Confirm ebp=name1/edi=name2 held compute-to-pushes, no slot store/reload, size toward orig 432; refute inert pairing, home slot appears, or size grows) */ ? (char *)(selfid41 * 25 + (int)pool41 + 0x26d24) : 0, /* B20R110: grouped declarators name1/name2 (orig lea ebp,name1 / lea edi,name2 callee-saved pair held across push ebx/call 494420 to push ebp/push edi, no home slots; two separate const decls R106/R107 rank name1/name2 as independent claimants and can reseat the ebp/edi pairing or spill one across the reason call. One grouped declaration introduces the pair together, init order name1-then-name2 and b-slot cmp/rb index unchanged, no frame/EH change. Confirm ebp=name1/edi=name2 held to pushes, size toward orig 432, funclets intact; refute unchanged already that pairing, home slot appears, or size grows) */ /* B20R107: const name1 ebp claimant (orig lea ebp,[eax+edx+0x26d24]/xor ebp null, ebp held across push ebx/call 494420 to push ebp; plain name1 control since R101 SIB, R106 consted name2/edi only. Confirm: ebp held name1-compute to push ebp, no slot store/reload, size toward orig 432, funclets intact; refute: unchanged, name1 home slot, or size grows) */ /* B20R101: SIB operand-order address arithmetic, scaled-id first (orig 48515d movzx eax,ax, 485160 imul eax,eax,0x19, 485163 lea ebp,[eax+edx+0x26d24] SIB 0x10 base=eax scaled id, index=edx pool; array-index m_names[selfid41] puts pool base first in the address tree and can emit SIB base=edx/index=eax, same size, different SIB byte. Explicit id*25 + pool + disp mirrors orig operand order; name2 and rb==0xffff arm left array-index as control, ternary/null/order unchanged, no decl/frame/EH change. Confirm: lea ebp SIB 0x10 with movzx/imul eax sequence, size toward orig 432, funclets intact; refute: SIB already 0x10 unchanged, extra add reg,reg appears, or size grows) */ /* B20R87: manual m_names ternary, no GetName thiscall form (asm 485150 cmp ax,0x3e8, 485154 mov edx,[ecx+8] pool base, 48515d movzx eax,ax/imul eax,0x19/lea ebp,[eax+edx+0x26d24], xor ebp,ebp null path; 48516a cmp word ptr [esp+0x13c],0x3e8 b-slot bound check but 48517a imul edi,edi,0x19 reuses edi=movzx rb from 48507d, lea edi,[edi+edx+0x26d24], xor edi,edi null path; ecx=net from 48510e preserved through both names to 485184 push ebx/call 0x494420. GetName thiscall form can seat pool in ecx forcing a net reload, and index name2 from a fresh b load instead of edi. Ternary splits b check from rb index exactly as orig, pool stays a plain edx base, same locals/order/scope, no new local. Confirm: slot cmp + imul edi,edi,0x19 + no ecx reload before 494420; refute: pool reload per name or size grows) */
            *const name2 = b < 1000 ? (char *)(rb * 25 + (int)pool41 + 0x26d24) : 0; /* B20R106: const name2 edi claimant (orig 48517a imul edi,edi,0x19 reusing movzx rb edi, 48517d lea edi,[edi+edx+0x26d24] / 485176 xor edi,edi null path, edi held across 485184 push ebx/call 494420 to 48518c push edi; plain name2 R87/R89 can reseat off edi or spill to a home slot across the reason call. Prior: R97/R99/R100/R103 const ra/rb/self/net41/selfid41, R101/R102/R104 SIB arithmetic, R105 sub41 assignment-in-condition -- name2 claimant type never dosed, name1 left plain as control. No decl-order/frame/EH change, bs funclets untouched. Confirm: edi held name2-compute to push edi with no slot store/reload, size toward orig 432, funclets intact; refute: unchanged, name2 home slot appears, or size grows) */ // B20R89: shared pool41/edx (see above) // B20R87: b-slot cmp, rb/edi index (see name1 note)
            char *const reason41 = net41->Method494420(ra); /* B20R108: const reason41 eax claimant (orig 485184 push ebx, call 494420, 48518a push eax reason, push ebp, push edi -- call result pushed straight from eax with no slot/move; plain reason41 R85 can home in a frame slot or reseat. R106/R107 const name2/name1, reason const never dosed. Confirm push eax right after call, size toward orig 432; refute unchanged already eax, or home slot) */ /* R85: reason extracted to a local after both names (orig ebp=name1/edi=name2 computed first, then push ebx/call 0x494420 at 0x485184 with ecx=net kept from 0x48510e, push eax/ebp/edi/fmt; nested rightmost arg lets VC7.1 evaluate the 494420 call before the inline GetName address computations, forcing extra moves/reload of ecx around it) */
            Helper00491FA0(g_004BEF24_D41, name2, name1, reason41); // B20R11: orig pushes ebp=self-name then edi=b-name => args (fmt, b-name, self-name)
        }
    }
    self->Method483DA0(); // B19R7: self home
}

