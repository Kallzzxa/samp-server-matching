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
    pool = (*(CNetA41 *volatile *)&g_004FC438_A41)->m_28; /* R147: const poolv41g ecx claimant, guard tests claimant below (orig test ecx/push ebx,esi,edi/mov [ebp-0x10],ecx/jz -- slot store sinks after pushes; reference assign + slot test pins store before test). Confirm store after pushes, frame 0x10, size toward orig 351; refute unchanged or home slot grows frame */ /* B20R88: volatile g pool-init, orig mov eax,[g]/mov ecx,[eax+0x28]; plain mov ecx,[g] +1. Confirm size->351; refute unchanged */
    char *str1r; /* B20R101: grouped comma declarators str1r/str2, decl order/positions kept (orig ebx=str1 held across second extraction, edi=str2, esi=params, frame sub 0x10 with only str1/cell/len/pool slots -- the two string claimants are a callee-saved pair with no home slots. Separate decl statements R76 introduce str1r and str2 independently, str2 after the pool assign, which can reseat the ebx/edi pairing or give one a home slot; one grouped declarator introduces the pair together. Prior axes here: goto extractions R91/R11F, volatile len snapshots R99/R100, const obj/a7/a8/a9 R95-R98 -- grouped declarators never tried in this unit. Confirm: ebx=str1/edi=str2 held, frame stays 0x10, size toward orig 351; refute: unchanged already that pairing, or a home slot grows frame) */ /* B20R76: plain str1r/par-drop/de-register below (asm frame sub 0x10, slots str1-4/cell-8/len-c/pool-10 only, ebx=str1/esi=params/edi=str2-or-len1; CI obj 362 vs orig 351, first diff +0x5 frame imm obj 0x18 vs orig 0x10 = two extra home slots. Register locals take home slots in this frame as proven in EH siblings 0x47b970 R37/0x47a490 R72, and the plain par copy is likewise a slot claimant (0x47b810 R72), so params is used directly and str1r/str2/obj/len1/len2 are plain -- each lives across calls or to the final call, so ebx/esi/edi/eax allocation is unchanged, only the home slots and their stores should drop. Volatile arg reads R40 kept: they supply the +6 register-load bytes) */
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
        register const unsigned short id41g = /* B20R150: register added to const id41g ax claimant, mirror register gidA230 0x47a230 R149 (orig 4798ef mov ax,[esi+4]/cmp ax,0x3e8/jnc/movzx edx,ax, one ax load, no slot; const-only since B20R102). Confirm single 66 8b 46 04 feeding cmp+movzx, frame 0x10, size toward orig 351; refute inert or home slot grows frame */
            *(volatile unsigned short *)&params[1];
        if (id41g > 999) /* R166: >999 bound, >=1000 dropped (orig cmp ax,0x3e8/jnc; confirm canonicalisation, refute cmp 999/ja or inert) */
            goto ret041g; // B19R9: shared tail
        if (pool->m_fa0[id41g] == 0) /* R158: explicit entry ==0 test form, implicit !entry dropped (orig 479900 mov eax,[ecx+edx*4+0xfa0] / 479907 test eax,eax / jz ret0; entry test form never dosed here, prior axes were claimant/register/volatile seats). Confirm test eax/jz ret0, frame 0x10, size toward orig 351; refute inert/canonicalised or entry reseats off eax */
            goto ret041g; // B19R9: shared tail
    }
    register const int p2v41g = *(volatile int *)&params[2]; /* R154: register added to const p2v41g ecx claimant, mirror register p3v41 0x47b370 R153 (orig 47990f mov ecx,[esi+8] params[2] held across 479912 mov edx,[ebp+8] amx + 479915 lea eax,[ebp-8] cell to push ecx, no home slot; const-only since R111, seat free to spill/reseat off ecx); confirm=8b4e08 held to push ecx after 8b5508/8d45f8, frame 0x10, size toward orig 351; refute=unchanged/inert or home slot grows frame */ /* B20R111: const p2v41g/amxv41g arg claimants extracted from arg list (orig 47990f mov ecx,[esi+8] params[2] / 479912 mov edx,[ebp+8] amx / lea eax,[ebp-8] cell / pushes; volatile reads in arg list R81 evaluate right-to-left so amx load can seat ahead of ecx, claimant statements force ecx-then-edx, mirror 0x47a490 R110, never here. Confirm 8b4e08 then 8b5508 ahead of lea/pushes, frame 0x10, size toward 351; refute unchanged or claimant slot grows frame) */
    register void *const amxv41g = *(void *volatile *)&amx; /* R156: register added to const amxv41g edx claimant, mirror register amxv41h 0x47a490 R155/register amxv41 0x47b370 R154 (orig 47990f mov ecx,[esi+8] params[2] / 479912 mov edx,[ebp+8] amx held across 479915 lea eax,[ebp-8] cell to push edx, no home slot; const-only since B20R111, seat free to spill/reseat off edx); confirm=8b5508 held to push edx after 8b4e08/8d45f8, frame 0x10, size toward orig 351; refute=inert or home slot grows frame; semantics identical */ // B20R111: const amxv41g edx claimant (see p2v41g)
    register int *const cellp136 = &cell; /* B20R149: register added to const cellp136 eax address claimant, mirror register bs41 0x47b370 R143 (orig 479915 lea eax,[ebp-8] cell after ecx/edx loads, push eax first, no slot; const-only since R136). Confirm lea eax,cell after 8b4e08/8b5508, frame 0x10, size toward orig 351; refute inert or home slot grows frame */ /* R136: const cellp136 eax address claimant between amxv41g and first GetAddr, cell address extracted from arg list, mirror lenp41g R134 (orig 47990f mov ecx,[esi+8] / 479912 mov edx,[ebp+8] / 479915 lea eax,[ebp-8] cell / push eax/ecx/edx; inline &cell last arg RTL can hoist lea ahead of ecx/edx loads, R111 claimed values only). Confirm 8b4e08 8b5508 then 8d45f8 ahead of pushes, frame 0x10, size toward orig 351; refute unchanged or home slot grows frame */ Helper00403100(amxv41g, p2v41g, cellp136); // B20R81: volatile params[2] read pins orig load order ecx=[esi+8] before edx=[ebp+8] amx (47990f/479912, repeated 47996c/47996f); plain params[2] may sink after the volatile amx read, swapping the two loads. B19R12: volatile-cast amx reload edx
    register const int cellv41g = *(volatile int *)&cell; /* R159: register added to const cellv41g ecx claimant at first StrLen, mirror register cellv41hs 0x47a490 R156 (orig 479920 mov ecx,[ebp-8] cell held across 479923 lea eax,[ebp-0xc] len to push ecx, no home slot; const-only since B20R113, seat free to spill/reseat off ecx); confirm=8b4df8 held to push ecx after 8d45f4, frame 0x10, size toward orig 351; refute=inert or home slot grows frame */ /* B20R113: const cellv41g ecx claimant before first StrLen, cell reload extracted from arg list (orig 479920 mov ecx,[ebp-8] cell before 479923 lea eax,[ebp-0xc] len/push eax/push ecx; volatile read in arg list R87 evaluates right-to-left so lea/push can precede ecx load; R111/R112 GetAddr claimants prior, StrLen cell claimant never, second StrLen untouched). Confirm 8b4df8 ahead of 8d45f4, frame 0x10, size toward orig 351; refute unchanged already ecx-first, or claimant home slot grows frame) */
    register int *const lenp41g = &len; /* R152: register added to const lenp41g eax address claimant at first StrLen, mirror register cellp136 first-GetAddr R149 / register cellp137W1 second-GetAddr R151 in this unit; orig 479920 mov ecx,[ebp-8] cell/479923 lea eax,[ebp-0xc] len/push eax/push ecx, no home slot, const-only since R134 so seat free to spill/reseat off eax; confirm = lea eax,len after 8b4df8 ahead of pushes, frame stays 0x10, size/match moves toward orig 351; refute = unchanged/inert or home slot grows frame/regresses, then drop register */ /* R134: const lenp41g eax address claimant between cellv41g and first StrLen, len address extracted from arg list (orig 479920 mov ecx,[ebp-8] cell / 479923 lea eax,[ebp-0xc] len / push eax / push ecx; inline &len is last arg so RTL can hoist lea ahead of ecx load or seat scratch, R111-R116 claimed values only, mirror lenp41 0x47b370 R125). Confirm 8b4df8 then 8d45f4 ahead of pushes, frame 0x10, size toward 351; refute unchanged or home slot grows frame */ Helper004031D0(cellv41g, lenp41g); /* B20R87: volatile cell reads at both extractions (asm 479920 mov ecx,[ebp-8]/lea eax,[ebp-0xc]/push eax/push ecx and 479950 mov edx,[ebp-8]/push edi/push 0/push edx/push ebx, repeated 47997d/4799aa -- every cell arg is a register load before the pushes; plain cell can fold to push dword ptr [ebp-8] memory form, 1 byte shorter at each of the four sites. R81/R82 volatile doses were the params[2]/params[3] reads, never the cell reloads; mirror 0x47b810 B20R84. Load-form axis only, no decl/frame/EH change. Confirm: mov ecx/edx,[ebp-8] + push reg at all four sites, size moves toward orig 351; refute: unchanged (already mov+push) or size grows past 351 with no byte gain) */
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
    const int lenv41g = *(volatile int *)&len; int len1; /* B20R162: assign-after-decl len1 below guard,
grouped const decl-init dropped (orig 47992d eax len/test/jle zero/479937 lea edi,[eax+1] only on
positive path; decl-init before guard can hoist lea ahead of test). Confirm lea edi after jle held
to push edi, frame 0x10, size toward 351; refute inert already sunk or len1 home slot grows frame */ /* B20R108: grouped volatile len snapshot + const len1 edi claimant, mirror 0x47b4f0 R100 (orig 47992d eax=[ebp-0xc] len/test/jle/479937 lea edi,[eax+1]/push edi at Helper; separate int len1 decl + assignment-in-alloca can reseat edi or give len1 a home slot). Confirm lea edi/push edi, frame 0x10, size toward 351; refute unchanged/home slot */ /* B20R99: volatile len snapshot pins orig eax len load/test/lea edi; plain len can cmp-mem+reload. Confirm 8b45f4 test eax lea edi size->351; refute unchanged/home slot */
    if (lenv41g <= 0) goto zero141g;
    len1 = lenv41g + 1;
    str1r = (char *)_alloca(len1); // B20R108: const len1 edi claimant (see above)
    if ((str1 = str1r)) { /* R132 assign-in-cond */
        register const int cellvg41g = *(volatile int *)&cell; /* B20R161: register added to const cellvg41g edx claimant before first GetString, mirror register cellv41h 0x47a490 R160 and register cellv41g first-StrLen R159 in this unit (orig 479950 mov edx,[ebp-8] cell held across 479953 push edi / 479954 push 0 to 479956 push edx, no home slot; const-only since B20R115, seat free to spill/reseat off edx). Confirm 8b55f8 held to push edx after push edi/push 0, frame 0x10, size toward orig 351; refute inert or home slot grows frame; semantics identical */ /* B20R115: const cellvg41g edx claimant before first GetString, cell reload extracted from arg list, mirror StrLen cellv41g R113 (orig 479950 mov edx,[ebp-8] before push edi/push 0/push edx/push ebx; second GetString left as control). Confirm 8b55f8 ahead of pushes, frame 0x10, size toward 351; refute unchanged or claimant slot grows frame */
        const int len1g138 = len1; /* R138: const len1g138 edi alias claimant before first GetString, len1 extracted from arg list, mirror 0x47b370 len1g41 R135 (orig 479937 lea edi,[eax+1] held across alloca to 479953 push edi first; grouped-const len1 R108 seat free to reseat/spill across the alloca call and cellvg41g load, R115 claimed cell only). Confirm push edi ahead of 6a00, frame 0x10, size toward orig 351; refute unchanged/inert or home slot grows frame */ Helper00403350(str1r, cellvg41g, 0, len1) /* R167: len1 sunk back into arg list, len1g138 alias dropped from call (decl left dead-eliminated, len2g139 second site control); confirm push edi ahead of 6a00, frame 0x10, size toward orig 351; refute inert or dead alias claimant persists/home slot grows frame */; // B20R87: volatile cell read, edx=[ebp-8] before pushes (see above) // B19R9: push ebx
        goto done141g;
    }
zero141g:
    str1 = 0; // B19R11: slot imm-0 store only (orig mov [ebp-4],0 / mov ebx,[ebp-4]; R10 str1=str1r=0 gave xor ebx+store, obj -13)
    str1r = (char *)str1; // B19R11: volatile slot reload into ebx
done141g:; // B20R91: done label, orig jmp 47996c join
    register const int p3v41g = *(volatile int *)&params[3]; /* R155: register added to const p3v41g ecx claimant, mirror register p2v41g R154 (orig 47996c ecx=[esi+0xc] held across 47996f edx amx/479972 lea eax cell to push ecx, no home slot; const-only since B20R112); confirm=8b4e0c held to push ecx, frame 0x10, size toward orig 351; refute=inert or home slot grows frame; semantics identical */ /* B20R112: const p3v41g/amxv241g second-extraction arg claimants, mirror first-extraction R111 (orig 47996c mov ecx,[esi+0xc] params[3] / 47996f mov edx,[ebp+8] amx / lea eax,[ebp-8] cell / pushes; volatile reads in arg list R82 evaluate right-to-left so amx load can seat ahead of ecx, claimant statements force ecx-then-edx. Confirm 8b4e0c then 8b5508 ahead of lea/pushes, frame 0x10, size toward orig 351; refute unchanged or claimant slot grows frame) */
    register void *const amxv241g = *(void *volatile *)&amx; /* R157: register added to const amxv241g edx claimant, mirror register amxv41g first-GetAddr R156 in this unit (orig 47996c mov ecx,[esi+0xc] params[3] / 47996f mov edx,[ebp+8] amx held across 479972 lea eax,[ebp-8] cell to push edx, no home slot; const-only since B20R112 while p3v41g gained register R155 and cellp137W1 R151, seat free to spill/reseat off edx); confirm=8b5508 held to push edx after 8b4e0c/8d45f8, frame 0x10, size toward orig 351; refute=inert or home slot grows frame; semantics identical */ // B20R112: const amxv241g edx claimant (see p3v41g)
    register int *const cellp137W1 = &cell; /* B20R151: register added to const cellp137W1 eax address claimant at second GetAddr, mirror register cellp136 first-GetAddr R149 in this unit; orig 47996c mov ecx,[esi+0xc]/47996f mov edx,[ebp+8]/479972 lea eax,[ebp-8] cell/push eax/ecx/edx, no home slot, const-only since R137 so seat free to spill/reseat off eax; confirm = lea eax,cell after 8b4e0c/8b5508, frame stays 0x10, size/match moves toward orig 351; refute = unchanged/inert or home slot grows frame/regresses */ /* R137: const cellp137W1 eax address claimant between amxv241g and second GetAddr, cell address extracted from arg list, mirror first-GetAddr cellp136 R136 (orig 47996c mov ecx,[esi+0xc] / 47996f mov edx,[ebp+8] / 479972 lea eax,[ebp-8] cell / push eax/ecx/edx; inline &cell last arg RTL can hoist lea ahead of ecx/edx loads, R112 claimed values only, second site untouched). Confirm 8b4e0c 8b5508 then 8d45f8 ahead of pushes, frame 0x10, size toward orig 351; refute unchanged or home slot grows frame. Semantics/mangling unchanged. */ Helper00403100(amxv241g, p3v41g, cellp137W1); // B20R82: volatile params[3] read pins orig load order ecx=[esi+0xc] before edx=[ebp+8] amx at the second extraction (47996c/47996f), mirror first extraction B20R81
    register const int cellv241g = *(volatile int *)&cell; /* B20R160: register added to const cellv241g ecx claimant at second StrLen, mirror register cellv41g first-StrLen R159 in this unit (orig 47997d mov ecx,[ebp-8] cell held across 479980 lea eax,[ebp-0xc] len to push ecx, no home slot; const-only since B20R114, seat free to spill/reseat off ecx). Confirm 8b4df8 held to push ecx after 8d45f4, frame stays 0x10, size toward orig 351; refute inert/unchanged or home slot grows frame */ /* B20R114: const cellv241g ecx claimant before second StrLen, mirror first R113 (orig 47997d mov ecx,[ebp-8] before 479980 lea eax,[ebp-0xc]/push eax/push ecx; in-arg volatile read can lea/push first). Confirm 8b4df8 ahead of 8d45f4, frame 0x10, size toward 351; refute unchanged or slot grows frame) */
    register int *const lenp241g = &len; /* R153: register added to const lenp241g eax address claimant at second StrLen, mirror register lenp41g first-StrLen R152 in this unit; orig 47997d mov ecx,[ebp-8] cell/479980 lea eax,[ebp-0xc] len/push eax/push ecx, no home slot, const-only since R135 so seat free to spill/reseat off eax; confirm = 8b4df8 then 8d45f4 ahead of pushes, frame stays 0x10, size/match moves toward orig 351; refute = unchanged/inert or home slot grows frame/regresses, then drop register */ /* R135: const lenp241g eax address claimant between cellv241g and second StrLen, len address extracted from arg list, mirror first-StrLen lenp41g R134 (orig 47997d mov ecx,[ebp-8] cell / 479980 lea eax,[ebp-0xc] len / push eax / push ecx; inline &len is last arg so RTL can hoist lea ahead of ecx load or seat scratch, R114 claimed cell value only). Confirm 8b4df8 then 8d45f4 ahead of pushes, frame 0x10, size toward 351; refute unchanged or home slot grows frame */ Helper004031D0(cellv241g, lenp241g); // B20R87: volatile cell read, second extraction (see above)
    /* B20R109: len2 grouped const below, plain decl dropped */ // B19R10: len2 ebx claimant for 2nd extraction (orig lea ebx,[eax+1], push ebx, str1 reload mov ebx,[ebp-4] after); R9 len+1 merged into params slot, no reload
    // to the && form.
    char *str2;
    const int lenv241g = *(volatile int *)&len, len2 = lenv241g + 1; /* B20R109: grouped volatile len snapshot + const len2 ebx claimant, mirror first-extraction R108 (orig lea ebx,[eax+1] push ebx; plain len2 + assignment-in-alloca can reseat). Confirm lea ebx held, frame 0x10, size toward 351; refute unchanged/home slot */ /* B20R100: volatile len snapshot at SECOND extraction, mirror first-extraction R99 lenv41g (orig 47998a mov eax,[ebp-0xc]/47998d add esp,0x14/479990 test eax/479992 jle 4799c2/479994 lea ebx,[eax+1]; plain len test+len+1 can cmp dword[ebp-0xc],0 memory form plus reload for lea, 1+ bytes short/different scheduling. R99 dosed only first extraction, second stayed plain. Confirm: 8b 45 f4 load, test eax, lea ebx,[eax+1], size toward 351; refute: unchanged already eax form, or lenv241g home slot grows frame 0x10) */
    if (lenv241g <= 0) goto zero241g; // B20R11F: goto form mirroring orig jle straight to xor edi (nested form merged str1 reloads, obj -5)
    /* B20R106: second extraction goto form, assignment-in-condition dropped (orig 479994 lea ebx,[eax+1] / alloca / 4799a4 mov edi,esp / test edi / 4799a8 jz 4799bf alloc-null block mov ebx,[ebp-4] falling into 4799c2 xor edi,edi; success GetString then 4799b7 mov ebx,[ebp-4] reload, add esp,0x10, jmp 4799c4 join; len<=0 jle 4799c2 xor edi with NO ebx reload since ebx still holds str1. First extraction got goto form R91 and 0x47b370 got separate-alloca+goto R102, but this second extraction kept assignment-in-condition, which can merge the alloc-null reload into the shared zero block (adding a reload on the jle edge) or duplicate the zero block. Separate assignment + if(!str2) goto null241g gives alloc-null its own reload block falling through to zero241g, jle still targets zero241g directly, success reload+goto done241g unchanged. No decl/frame/EH change, frame stays 0x10, ebx=str1r/edi=str2/esi=params seats unchanged. Confirm: jz targets a mov ebx,[ebp-4] block falling into xor edi,edi, jle targets xor edi directly, size toward orig 351; refute: block layout unchanged already that shape, or a duplicated zero/reload block grows size) */
    str2 = (char *)_alloca(len2); // B20R109: const len2 ebx claimant (see above)
    if (!str2)
        goto null241g;
    const int cellv2g41g = *(volatile int *)&cell; /* B20R116: const cellv2g41g edx claimant before second GetString, mirror first cellvg41g R115 (orig 4799aa mov edx,[ebp-8] before push ebx/push 0/push edx/push edi; volatile read in arg list R87 RTL can push first). Confirm 8b55f8 ahead of 53 6a00, frame 0x10, size toward orig 351; refute unchanged or home slot */
    const int len2g139 = len2; /* R139: const len2g139 ebx alias claimant before second GetString, len2 extracted from arg list, mirror first-GetString len1g138 R138 in this unit (orig 479994 lea ebx,[eax+1] held across alloca to 4799ad push ebx first; grouped-const len2 R109 seat free to reseat/spill across the alloca call and cellv2g41g load, R116 claimed cell only). Confirm push ebx ahead of 6a00, frame 0x10, size toward orig 351; refute unchanged/inert or home slot grows frame */ Helper00403350(str2, cellv2g41g, 0, len2g139); // B20R87: volatile cell read, second extraction (see above)
    str1r = (char *)str1; // B20R11F: success-path reload kept separate
    goto done241g;
null241g:
    str1r = (char *)str1; // B20R11F: alloc-null reload kept separate
zero241g:
    str2 = 0;
done241g:; // B20R11F: done label
    if (!str1r) goto ret041g;
    if (!str2) goto ret041g; /* B20R84: flat goto guards + obj assignment as statement (orig test ebx/jz ret0, test edi/jz ret0, pool reload ecx, xor eax/mov ax, Get call, test eax/jz ret0, body fallthrough, return 1, ret0 tail; && condition with obj assigned inside nests return-1 block and may reseat obj eax/branch layout. Control-flow/scope axis only, no new locals/frame/EH) */
    register CPool28A41 *const poolr41 = *(CPool28A41 *volatile *)&pool; /* R141: register added to const poolr41 ecx claimant, mirror register obj41 R122 in this unit (orig 4799cc mov ecx,[ebp-0x10] pool held across xor eax/mov ax gid conversion and push eax to Get call as this, no slot; R118 const only, seat free to spill/reload). Confirm 8b4df0 ahead of 33c0 with ecx held to call, frame 0x10, size toward orig 351; refute inert or home slot grows frame */ /* R118: const poolr41 ecx claimant, pool reload single-def (orig 4799cc mov ecx,[ebp-0x10] pool before xor eax/mov ax gid, ecx=this at Get call; plain poolr41 seat free to reseat/reload after gid conversion). Confirm 8b4df0 ahead of 33c0, frame 0x10, size toward orig 351; refute unchanged or home slot grows frame (prev: R90 sequenced plain pool reload, R110 const gid41, R98 const obj41) */ /* B20R90: sequenced pool reload before Get id conversion (asm 4799cc mov ecx,[ebp-0x10] pool slot, 4799cf xor eax, 4799d1 mov ax,[esi+4], push eax, call Get0046FE10; orig 351. Tried before: R84 flat guards with volatile pool deref as receiver in one expression, R87 volatile cell reloads, R88 volatile g pool-init, R89 par8/par9 pre-call locals -- none sequenced the pool reload against the id conversion, and receiver/arg evaluation in one expression is unsequenced so xor/mov ax can emit ahead of the ecx reload. Split statement sequences the volatile pool reload first and the volatile ushort id read second, volatile accesses keep program order; poolr41 plain short-lived ecx claimant, no home slot expected, frame stays 0x10, no decl-order/EH change. Confirm: 8b 4d f0 33 c0 66 8b 46 04 50 ahead of the Get call, size toward 351; refute: load order unchanged or already orig, or poolr41 gains a slot and frame grows) */
    register const int gid41 = U16_A41(*(volatile unsigned short *)(params + 1)); /* R148: register added to const gid41 eax claimant, mirror register poolr41 R141/obj41 R122 in this unit (orig 4799cf xor eax,eax / 4799d1 mov ax,[esi+4] held to 4799d5 push eax, no slot; const-only since B20R110, seat free to spill). Confirm xor eax/mov ax after ecx pool reload, frame 0x10, size toward orig 351; refute inert or home slot grows frame */ /* B20R110: const gid41 eax claimant statement between poolr41 reload and Get call, id conversion extracted from arg list (orig 4799cc mov ecx,[ebp-0x10] pool / 4799cf xor eax,eax / 4799d1 mov ax,[esi+4] / push eax / call Get -- conversion seats eax after ecx reload and completes before the push; inline U16/volatile arg conversion evaluates inside the call expression so xor/mov ax can seat a scratch or sink relative to the pool reload, R90 sequenced only the pool reload and R98 const obj41, conversion claimant never extracted here. Confirm xor eax/mov ax,[esi+4]/push eax after ecx reload, frame 0x10, size toward orig 351; refute unchanged already eax form, or gid41 home slot grows frame) */
    register CObj28A41 *const obj41 = poolr41->Get0046FE10(gid41); /* R122: register added to const obj41 eax claimant (orig Get result eax held across final-call pushes to 479a0d mov ecx,eax, no slot; R98 const only). Confirm eax held, frame 0x10, size toward orig 351; refute inert or home slot) */ /* B20R98: const obj41 eax claimant (orig Get result held eax across arg pushes, mov ecx,eax last; plain obj can reseat/spill; renamed obj41, outer obj decl same scope cannot shadow). Confirm eax held to 8b c8 size->351; refute unchanged/home slot */
    if (!obj41) goto ret041g;
    obj41->Method0048F710(str1r, str2, /* B20R120: final-call args inline volatile reads + bool casts in arg list, claimant statements dropped (orig 4799df edx=params[8]/ecx=params[9]/push ecx/ecx=params[7]/test edx/setnz dl/test ecx/setnz cl/push edx/edx=params[6]/push ecx/ecx=params[5]/test/setnz pairs/push edx/edx=params[4]/push ecx/push edx -- loads/tests/pushes interleaved right-to-left exactly as arg evaluation; R95-R117 claimant statements hoist all loads/tests ahead of pushes). Confirm interleave, frame 0x10, size toward 351; refute unchanged or bool temp slots grow frame) */
                        IntA41(*(volatile int *)&params[4]),
                        BoolA41(*(volatile int *)&params[5]), /* B20R128: BoolA41 extended to params[5], completing params[5]-[8] (orig edx=[esi+0x14]/test/setnz dl in right-to-left interleave, frame 0x10 size 351; params[8] R123, [7] R125, [6] R127, [5] plain-cast control thru R127). Confirm reg load/test/setnz toward 351; refute inert/frame grows */
                        BoolA41(*(volatile int *)&params[6]), /* B20R127: BoolA41 extended to params[6], params[5] plain control (orig 4799f4 edx=[esi+0x18]/test/setnz dl). Confirm reg load/test/setnz, frame 0x10 toward 351; refute inert/frame grows */
                        BoolA41(*(volatile int *)&params[7]), /* B20R125: BoolA41 identity binding extended to params[7] bool arg only, params[5]/[6] plain-cast controls (orig 4799e6 mov ecx,[esi+0x1c]/4799ee test ecx,ecx/4799f0 setnz cl register load+test+setnz interleaved after push ecx params[9] and test/setnz dl params[8]; R123 bound params[8] only, plain bool cast here can fold to cmp dword[esi+0x1c],0 memory form 1B shorter or reseat off ecx. Confirm ecx load/test/setnz cl in orig interleave, frame 0x10, size toward orig 351; refute unchanged/inert or bool temp home grows frame) */
                        BoolA41(*(volatile int *)&params[8]), /* B20R123: BoolA41 identity binding on last bool arg only (orig mov edx,[esi+0x20]/test edx,edx/setnz dl 0x4799df-0x4799eb register load+test+setnz, frame 0x10 size 351; all-arg helpers B20R39 then claimant statements R95-R117 hoisted loads ahead of pushes, inline casts restored R120 through const claimants R108-R118/register obj41 R122 -- single-arg binding untried, materialises the edx load without disturbing right-to-left interleave). Confirm: edx load/test/setnz dl first, frame 0x10, size toward 351; refute: unchanged/inert or bool temp home grows frame. */
                        IntA41(*(volatile int *)&params[9])); /* B20R129: IntA41 identity binding params[9] int arg only, params[4] plain control (orig 4799e2 mov ecx,[esi+0x24]/4799e5 push ecx between params[8] edx and params[7] ecx loads; BoolA41 params[5]-[8] R123-R128, int args never bound, bare volatile can fold push-mem). Confirm ecx load/push interleave, frame 0x10, size toward 351; refute inert/frame grows */
    return 1;
ret041g: // B19R9: return-0 tail after return 1 (orig layout)
    return 0;
}

// ---- 0x0047a230 (PAWN native: 4 dword/float values to player) ----
int Func0047A230(void *amx, int *params)
{
    /* R119: clean mirror of matched-twin shape: bs first (orig
       frame 0x128, bs esp+0x18, no ebp), Entry25A41 guard
       (ecx=g->m_8, ax id, entry m_25d84), plain float locals
       x/y/z/w (orig fld/fstp x, y/z/w slots, Write32 temp reuses
       x slot), plain ushort send id. Prior frame-struct/volatile
       soup obj 333 vs orig 332. Confirm 332; refute moves away. */
    CBitA41 bs;
    register CPlayerPoolA41 *const poolA230 = /* R148: register added to const poolA230 ecx claimant, mirror register pool41 0x47b370 R141 (orig 47a255 mov eax,[g] / 47a261 mov ecx,[eax+8] pool held across ax id load/cmp/EH store to 47a27c entry load [ecx+edx*4+0x25d84], no slot; const-only since B20R121). Confirm ecx held to entry load, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute inert or home slot grows frame */ (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8; /* B20R121: Entry25A41 helper dropped inline, pool/gid claimants + pointer-arith entry, mirror 0x47b370 R117 (orig 47a255 eax=[g]/47a25a esi=params/47a261 ecx=[eax+8] pool/47a264 ax=[esi+4]/cmp 0x3e8/EH state-0 store between cmp and jae/movzx edx/eax=[ecx+edx*4+0x25d84]/test/jne body; helper param conversion R119 seat free can reseat esi/ecx pairing or sink EH store). Confirm ax cmp + state store + jae, frame 0x128/bs esp+0x18, size toward 332; refute unchanged or claimant home slot grows frame) */
    register const unsigned short gidA230 = *(volatile unsigned short *)&params[1]; /* B20R149: register added to const gidA230 ax claimant, mirror register poolA230 R148 (orig 47a264 mov ax,[esi+4]/cmp ax,0x3e8/EH store/jnc/movzx edx,ax, no slot; const-only since B20R121). Confirm single 66 8b 46 04 feeding cmp+movzx, frame 0x128, size toward orig 332, funclet intact; refute inert or home slot */
    register void *entryA230; if (gidA230 <= 999) /* R166: <=999 bound, <1000 dropped (orig cmp ax,0x3e8, EH store, jnc; confirm canonicalisation, refute cmp 999/jbe or inert) */ { entryA230 = poolA230->m_25d84[gidA230]; /* B20R162:
if-else assignment entry, ternary R160/R161 dropped (orig 47a264 cmp ax,0x3e8/EH store/47a277 jnc fail,
fallthrough movzx edx,ax/SIB entry load/test eax/jnz body, branchy guard no setcc; if-else assign
never dosed here). Confirm jnc past EH store, SIB eax fallthrough, frame 0x128, size toward 332,
funclet intact; refute inert canonicalised, extra jmp/xor, or entry home slot; load only in range */ /* B20R161: inverted ternary guard form, positive 1000 > gid ternary dropped; short-circuit preserved (entry load only when gid in range), semantics identical (orig 47a264 mov ax,[esi+4] / 47a268 cmp ax,0x3e8 / EH store / 47a277 jnc fail / 47a279 movzx edx,ax / 47a27c mov eax,[ecx+edx*4+0x25d84] / test eax / jnz body -- out-of-range edge is the taken jnc skipping the entry load, in-range falls through; positive ternary R160 can emit jc-to-entry polarity instead. Ternary polarity never dosed here, R158 was operand commute, R159 explicit test). Confirm cmp ax,0x3e8 + jnc past EH store to zero/fail path, SIB entry load into eax on fallthrough, test eax/jnz body, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute inert/canonicalised to R160 shape or xor/setcc materialises/home slot grows frame */ /* B20R160: entry extracted into register const ternary claimant, inline && entry test dropped; ternary keeps short-circuit (entry load only when gid in range), semantics identical (orig 47a264 mov ax,[esi+4] / 47a268 cmp ax,0x3e8 / EH store / jnc fail / 47a279 movzx edx,ax / 47a27c mov eax,[ecx+edx*4+0x25d84] / test eax / jnz body; entry was a pure inline condition expression through R159 explicit-test form, never a named claimant seat in this unit). Confirm cmp ax,0x3e8 + jnc past EH store, SIB entry load into eax, test eax/jnz body, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute ternary materialises xor/setcc or a home slot, EH store moves, or branch layout regresses */ if (entryA230 != 0) /* R159: explicit entry !=0 test form, implicit truthy entry dropped (orig 47a27c mov eax,[ecx+edx*4+0x25d84] / 47a283 test eax,eax / 47a285 jnz body; entry test form never dosed here, prior axes were claimants R139-R157 + guard commute R158); confirm=85c0/75 body after SIB load, frame 0x128, size toward orig 332; refute=inert/unchanged or branch layout regresses */ /* R158: guard comparison commute 1000 > gid, gid < 1000 dropped (orig 47a264 mov ax,[esi+4] / 47a268 cmp ax,0x3e8 / EH store / jnc fail; comparison operand order never dosed here). Confirm cmp ax,0x3e8 with jnc past EH store, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute inert/canonicalised or branch polarity flips */ { /* R134: subscript entry form, pointer-arith dropped, mirror 0x47b370 first-guard R133 (orig 47a279 movzx edx,ax / 47a27c mov eax,[ecx+edx*4+0x25d84] single SIB entry load; *(pool->m_25d84+gid) can materialise base+0x25d84 in a scratch before the scaled load, reseating ecx pool). Confirm SIB load off ecx, frame 0x128/bs esp+0x18, size toward 332; refute unchanged/inert or pool reseat */
        /* R157: register added to plain float x, last non-register local in unit, completing register poolA230/gidA230/y/z/w/pidA230/bsA230/netA230 sweep (orig 47a2b6 fld [esi+8] x between eax y-load 47a2b3 and ecx z-load 47a2b9, fstp x slot 47a2bc, Write temp reuses x slot; decl-split R146 and volatile source R147 only, register never dosed on x). Confirm fld between y/z loads plus fstp slot, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute inert (address taken in Write32, hint canonicalised) or x slot shifts. Semantics identical. */ /* R146: x decl split from assign below, slot order kept (orig 47a2b3 eax=y / fld x / ecx=z / fstp x / edx=w; decl-init x first lets fld/fstp hoist ahead of y load). Confirm eax y-load then fld, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute unchanged already y-first or x slot shifts */ /* B20R120: y/z/w int locals, only x float (orig 47a2b3 eax=[esi+0xc] y / fld [esi+8] x / ecx=[esi+0x10] z / fstp x / edx=[esi+0x14] w, int stores to y/z/w slots interleaved with first Write pushes; R119 four float locals can fld/fstp all four). Confirm one fld/fstp + int loads, frame 0x128/bs esp+0x18, size toward 332; refute unchanged/already int loads or slot shift) */
        register const int y = *(volatile int *)&params[3]; /* R153: register added to const y eax claimant, z/w const controls, mirror register poolA230/gidA230/pidA230/bsA230 in this unit; orig 47a2b3 mov eax,[esi+0xc] y FIRST held across fld x/ecx z-load/fstp x/edx w-load/push 1 to late slot store 47a2c5 mov [esp+0x10],eax, so eax-plus-home-slot is the orig shape, const-only since R150 with volatile source R136; confirm = eax y-load ahead of fld + late slot store, frame 0x128/bs esp+0x18, size/match moves toward orig 332, funclet intact; refute = unchanged/inert or y home-slot shift/regresses, then drop register */ /* B20R150: const y eax claimant, plain dropped, z/w plain controls (orig 47a2b3 mov eax,[esi+0xc] y FIRST, fld x, ecx z, fstp x, edx w, y slot store after push 1; plain y since B20R120, volatile source R136 only). Confirm eax y-load ahead of fld + late slot store, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute inert/already eax-first or y home-slot shift */ /* R136: volatile y source read, plain params[3] dropped (orig 47a2b3 mov eax,[esi+0xc] y FIRST, then fld [esi+8] x, mov ecx,[esi+0x10] z, fstp x, mov edx,[esi+0x14] w, y slot store interleaved after push 1; plain y/z/w decls R120 can load in decl order x-first or fold y into its slot store). Confirm eax y-load ahead of fld, frame 0x128/bs esp+0x18, size toward orig 332; refute unchanged already eax-first or load sinks past fstp */
        register float x; x = ((volatile float *)params)[2]; /* R147: volatile x source read, completing volatile quartet y R136/z R137/w R138 (orig eax y-load/fld x/ecx z-load/fstp x/edx w-load; plain x read unsequenced vs volatile neighbours, fld can hoist/sink). Confirm fld between y and z loads, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute unchanged already that order */ register const int z = *(volatile int *)&params[4]; /* R154: register added to const z ecx claimant, w const control, mirror register y R153 in this unit (orig 47a2b9 mov ecx,[esi+0x10] z held across fstp x/47a2c0 mov edx,[esi+0x14] w/push 1 to 47a2cf mov [esp+0x18],ecx slot store, no home slot; const-only since R151, seat free to spill/reseat off ecx); confirm=8b4e10 held to 894c2418 store, frame 0x128/bs esp+0x18, size toward orig 332; refute=unchanged/inert or home slot displaces bs */ /* B20R151: const z ecx claimant, plain dropped, mirror const y R150 in this unit, w plain control; orig 47a2b3 mov eax,[esi+0xc] y/47a2b6 fld [esi+8] x/47a2b9 mov ecx,[esi+0x10] z/47a2bc fstp x/47a2c0 mov edx,[esi+0x14] w, z held in ecx across fstp/w-load/pushes to late slot store 47a2cf mov [esp+0x18],ecx, plain since B20R120 with volatile source R137 only so seat free to reseat/fold into slot store; confirm = ecx z-load between fld and fstp with late slot store, frame 0x128/bs esp+0x18, size/match moves toward orig 332, funclet intact; refute = unchanged/inert or z home-slot shift/regresses */ /* R137: volatile z source read, plain params[4] dropped, mirror volatile y R136 (orig 47a2b3 mov eax,[esi+0xc] y / fld [esi+8] x / 47a2b9 mov ecx,[esi+0x10] z / fstp x / mov edx,[esi+0x14] w, z slot store interleaved after push 0x20; plain z decl can load in decl order or fold into its slot store, sinking past fstp; obj toward orig 332, frame 0x128/bs esp+0x18). Confirm ecx z-load between fld and fstp, size toward 332; refute unchanged already ecx form or load sinks past fstp. Semantics/mangling unchanged, EH intact. */
        register const int w = *(volatile int *)&params[5]; /* R155: register added to const w edx claimant, completing register y R153/z R154 quartet (orig 47a2c0 edx=[esi+0x14] held across Write pushes/stores to 47a2d8 mov [esp+0x20],edx, no home slot; const-only since R152); confirm=8b5614 held to 89542420, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute=inert or home slot displaces bs; semantics identical */ /* R152: const w edx claimant, plain dropped, completing const y R150/const z R151 quartet in this unit (orig 47a2b3 mov eax,[esi+0xc] y/fld x/47a2b9 mov ecx,[esi+0x10] z/fstp x/47a2c0 mov edx,[esi+0x14] w held across push 1/push 0x20/lea eax to late slot store 47a2d8 mov [esp+0x20],edx; plain since B20R120 with volatile source R138 only, seat free to reseat/fold into slot store). Confirm edx w-load after fstp + late slot store, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute inert/already edx form or w home-slot shift */ /* R138: volatile w source read, plain params[5] dropped, mirror volatile y R136 / volatile z R137 completing the quartet (orig 47a2b3 eax=y / fld x / 47a2b9 ecx=z / fstp x / 47a2c0 mov edx,[esi+0x14] w, w slot store interleaved after lea ecx,bs at first Write; plain w decl can load in decl order or fold into its slot store, sinking past fstp). Confirm edx w-load after fstp, frame 0x128/bs esp+0x18, size toward orig 332; refute unchanged already edx form or load sinks into Write pushes */
        WriteFloatA41(&bs, x); /* R167: float by-value Write temp, int-reinterpret temp dropped (WriteFloatA41 defined above, never used); confirm no extra fld/fstp copy, temp=x slot, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute inert or float temp own slot/extra copy grows frame */ /* R140: Write32 helper quartet, explicit y/z/w temps + direct x Write dropped (orig all four temps same x slot, late stores interleaved; init-decl temps can pin stores before pushes). Confirm temp=x slot all four, frame 0x128, size toward 332, funclets intact; refute helper temp own slot/frame grows */
        Write32A41(&bs, y);
        Write32A41(&bs, z);
        Write32A41(&bs, w);
        register const int pidA230 = U16_A41(*(volatile unsigned short *)&params[1]); /* R139: register added to const pidA230 ecx claimant, mirror register pid41 0x47b370 R138 (orig 47a32f xor ecx,ecx / 47a331 mov cx,[esi+4] held across push 2 and lea edx,bs to 47a33b push ecx, no slot; R122 const only, seat free to spill to a home slot). Confirm ecx held to push ecx, frame 0x128/bs esp+0x18, size toward orig 332; refute inert or home slot grows frame */ /* R122: const pidA230 ecx claimant restored after R119 clean mirror (orig 47a32f xor ecx,ecx/47a331 mov cx,[esi+4] before push 2/lea edx,bs/push ecx/mov ecx,[g]; inline plain cast can movzx/push-mem). Confirm 33c9 66 8b4e04 ahead of push 2, frame 0x128, size toward orig 332; refute unchanged or home slot) */
        register CBitA41 *const bsA230 = &bs; /* R141: register added to const bsA230 edx address claimant, mirror register pidA230 R139 in this unit (orig 47a337 lea edx,bs held across push ecx pid and mov ecx,[g] receiver load to 47a342 push edx, no slot; R123 const only, seat free to spill). Confirm lea edx,bs between push 2 and push ecx, edx held to push edx, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute inert or home slot grows frame */ /* B20R123: const bsA230 edx address claimant between pidA230 and Send, bs address extracted from arg list, mirror bs41 0x47b370 R110 (orig 47a335 push 2 / 47a337 lea edx,bs / push ecx pid / mov ecx,[g] / push edx; inline &bs RTL can seat scratch or sink lea after push ecx, R122 only claimed pidA230). Confirm lea edx,bs between push 2 and push ecx, frame 0x128, size toward orig 332; refute unchanged already edx form or bsA230 home slot grows frame */
        register CNetA41 *const netA230 = *(CNetA41 *volatile *)&g_004FC438_A41; /* R156: register const netA230 ecx receiver claimant extracted from Send expression, mirror register net41 0x47b370 R139 (orig 47a335 push 2 / 47a337 lea edx,bs / 47a33b push ecx pid / 47a33c mov ecx,[0x4fc438] receiver held to 47a348 call, no home slot; inline volatile receiver since R135, seat free to spill/reload, ecx-clobber dependency on pid forces load after push ecx); confirm=8b0d ecx g-load between push ecx and push edx, frame 0x128/bs esp+0x18, size toward orig 332, funclet intact; refute=inert, load hoists ahead of pushes, or home slot displaces bs; semantics identical */ netA230 /* R135: volatile g Send receiver, mirror 0x47a490 R91 SendAll receiver (orig 47a335 push 2 / 47a337 lea edx,bs / push ecx pid / 47a33c mov ecx,[g] / push edx / push rpc; plain g this-load is only needed at the call and ecx is free through the push sequence, so it can hoist ahead of push 2 or sink after push edx, R122/R123 claimed pidA230/bsA230 only). Confirm 8b0d ecx g-load between push ecx and push edx, frame 0x128/bs esp+0x18, size toward 332; refute unchanged, load hoists ahead of pushes, or EH funclet coupling */
            ->Send00493C10(g_sz004BE884_A41, bsA230,
                           pidA230, 2);
        return 1;
    }
    }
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
    register CPlayerPoolA41 *const poolA490 = /* R148: register added to const poolA490 ecx claimant, mirror register pool41 0x47b370 R141 (orig 47a4ae mov eax,[g] / 47a4b3 mov ecx,[eax+8] pool held across ebx=params/ax id load/cmp/push esi,edi to 47a4cd entry load [ecx+edx*4+0x24de4], no slot; const-only since B20R121). Confirm ecx held to entry load, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute inert or home slot grows frame */ (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8; /* B20R121: EntryA41 helper + if-init entry41h dropped inline, pool/gid claimants + pointer-arith entry, mirror 0x47b370 R117 (orig 47a4ae eax=[g]/ecx=[eax+8] pool/push ebx/ebx=params/ax=[ebx+4]/cmp 0x3e8/push esi/edi/jae tail/movzx edx/eax=[ecx+edx*4+0x24de4]/test/je tail; if-init helper R108 conversion seat free can reseat ebx/ecx or entry eax). Confirm ax cmp/jae/movzx edx entry test, frame 0x140/bs ebp-0x14c, size toward 530, funclet 0x4b1610 intact; refute unchanged or claimant home slot/funclet lost) */
    register const unsigned short gidA490 = *(volatile unsigned short *)&params[1]; /* B20R151: register added to const gidA490 ax claimant, mirror register gidA230 0x47a230 R149/register id41g 0x4798d0 R150; orig 47a4b7 mov ebx,params/47a4ba mov ax,[ebx+4]/47a4be cmp ax,0x3e8/push esi,edi/47a4c4 jnc/47a4ca movzx edx,ax feeding entry load, one ax load and no home slot, const-only since B20R121; confirm = single 66 8b 43 04 feeding cmp+movzx edx,ax, frame 0x140/bs ebp-0x14c, size/match moves toward orig 530, funclet 0x4b1610 intact; refute = unchanged/inert or home slot displaces bs/regresses */
    if (gidA490 < 1000) { if (poolA490->m_24de4[gidA490] /* B20R162: nested-if guard, && guard dropped
(orig 47a4ba cmp ax,0x3e8/47a4c4 jnc ret0-tail, fallthrough movzx edx,ax/SIB entry load/test eax/
47a4d6 jz same tail, two separate far branches to one xor-eax tail; nested-if never dosed here).
Confirm jnc+jz both to shared tail, frame 0x140/bs ebp-0x14c, size toward 530, funclet intact;
refute inert canonicalised to && shape or tail duplicated/EH regresses; short-circuit preserved */ /* R136: subscript entry form, pointer-arith dropped, mirror 0x47a230 R134/0x47b370 R133 (orig 47a4ca movzx edx,ax / 47a4cd mov eax,[ecx+edx*4+0x24de4] single SIB entry load; *(pool->m_24de4+gid) can materialise base+0x24de4 in a scratch before scaled load, reseating ecx pool). Confirm SIB load off ecx, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute unchanged/inert or pool reseat */) { /* B20R108: const if-init entry41h eax claimant, mirror 0x47b370 R106/R107 (orig 47a4cd eax=[ecx+edx*4+0x24de4]/test eax/jz tail, entry pure test value no home slot; plain if-expression seat free can spill/reseat ebx=params). Confirm test eax/jz, ebx=params kept, size toward 530; refute unchanged/home slot */ /* B20R99: volatile ushort guard id pins mov ax,[ebx+4]/cmp ax; plain cast can widen/CSE. Confirm ax load/cmp size->530 funclet intact; refute unchanged */ /* B20R92: volatile g guard receiver pins orig 47a4ae a1 mov eax,[g]/mov ecx,[eax+8]; plain 8b0d +1 twins; prior R90/R91 other g sites never guard; no EH/frame bs ebp-0x14c. Confirm a1 form size->530 funclet intact; refute unchanged) */ // B20R72: inline pool ecx // B20R10: nested positive guard (orig jae/je far to xor tail; R6 goto tail emitted bs dtor on guard path, obj +12)
    register const int p2v41h = *(volatile int *)&params[2]; /* R154: register added to const p2v41h ecx claimant, mirror register p3v41 0x47b370 R153; orig 47a4dc mov ecx,[ebx+8] params[2] held across 47a4df mov edx,[ebp+8] amx + 47a4e2 lea eax,[ebp-0x14] cell to push ecx, no home slot, const-only since B20R110 so seat free to spill/reseat off ecx; confirm=8b4b08 held to push ecx after 8b5508/8d45ec, frame 0x140/bs ebp-0x14c, size/match moves toward orig 530, funclet 0x4b1610 intact; refute=unchanged/inert or home slot displaces bs/regresses */ /* B20R110: const p2v41h/amxv41h extraction arg claimants, loads extracted from arg list (orig 47a4dc mov ecx,[ebx+8] params[2] / 47a4df mov edx,[ebp+8] amx / lea eax,[ebp-0x14] cell / push eax/ecx/edx; volatile reads inside arg list R87 evaluate right-to-left so amx edx load can seat ahead of ecx or sink into pushes, claimant statements force ecx-then-edx order and hold both to their pushes, mirror p2v41/amxv41b 0x47b4f0 R106/R109, never dosed here. Confirm 8b4b08 then 8b5508 ahead of lea/pushes, bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute unchanged already ecx-first, or claimant home slot grows frame) */
    register void *const amxv41h = *(void *volatile *)&amx; /* R155: register added to const amxv41h edx claimant, completing register cellp41h R150/p2v41h R154 trio (orig 47a4df edx=[ebp+8] held across 47a4e2 lea eax cell/pushes to push edx, no home slot; const-only since B20R110); confirm=8b5508 held to push edx, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet intact; refute=inert or home slot displaces bs; semantics identical */ // B20R110: const amxv41h edx claimant (see p2v41h above)
    register int *const cellp41h = &cell; /* B20R150: register added to const cellp41h eax address claimant, mirror register cellp136 0x4798d0 R149 (orig 47a4dc mov ecx,[ebx+8]/47a4df mov edx,[ebp+8]/47a4e2 lea eax,[ebp-0x14] cell/push eax first, no slot; const-only since R134). Confirm lea eax,cell after 8b4b08/8b5508, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute inert or home slot displaces bs */ /* R134: const cellp41h eax address claimant between amxv41h and GetAddr, cell address extracted from arg list (orig 47a4dc mov ecx,[ebx+8] / 47a4df mov edx,[ebp+8] / 47a4e2 lea eax,[ebp-0x14] cell / push eax/ecx/edx; inline &cell is last arg so RTL can hoist lea ahead of ecx/edx loads, R110 claimed values only, mirror cellp41 0x47b370 R123). Confirm 8b4b08 8b5508 then 8d45ec ahead of pushes, frame 0x140/bs ebp-0x14c, size toward 530, funclet 0x4b1610 intact; refute unchanged or home slot grows frame */ Helper00403100(amxv41h, p2v41h, cellp41h); /* B20R87: volatile params[2]+amx reads pin orig load order ecx=[ebx+8] params[2] before edx=[ebp+8] amx, lea eax,[ebp-0x14] cell, then push eax/ecx/edx (47a4dc-47a4e7); plain args can load amx first or fold params[2] into push dword[ebx+8] memory form. Load-order axis only, mirror 0x47b370 B20R85 extraction dose; no decl/frame/EH change, bs stays ebp-0x14c. Confirm: extraction bytes 8b 4b 08 8b 55 08 8d 45 ec 50 51 52 and obj shrinks toward 530; refute: unchanged (already in orig order) or funclet 0x4b1610 lost */
    register const int cellv41hs = *(volatile int *)&cell; /* R156: register added to const cellv41hs ecx claimant, mirror register cellv41q 0x47b370 R155 (orig 47a4ed mov ecx,[ebp-0x14] cell held across 47a4f0 lea eax,[ebp-0x18] len to push ecx, no home slot; const-only since B20R112, seat free to spill/reseat off ecx); confirm=8b4dec held to push ecx after 8d45e8, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute=inert or home slot displaces bs; semantics identical */ /* B20R112: const cellv41hs ecx claimant before StrLen, cell reload extracted from arg list, mirror GetString cellv41h R111 in this unit (orig 47a4ed mov ecx,[ebp-0x14] cell before lea eax,[ebp-0x18] len / push eax / push ecx; volatile read in arg list R88 evaluates right-to-left so lea/push can precede ecx load). Confirm 8b4dec ahead of 8d45e8, bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute unchanged or claimant slot grows frame) */
    register int *const lenp41h = &len; /* R152: register added to const lenp41h eax address claimant, mirror register cellp41h R150 in this unit (orig 47a4ed mov ecx,[ebp-0x14] cell / 47a4f0 lea eax,[ebp-0x18] len / push eax / push ecx, no slot; const-only since R135, seat free to spill/reseat off eax). Confirm 8b4dec then 8d45e8 ahead of pushes, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute inert or home slot displaces bs */ /* R135: const lenp41h eax address claimant between cellv41hs and StrLen, len address extracted from arg list, mirror cellp41h R134 in this unit (orig 47a4ed mov ecx,[ebp-0x14] cell / 47a4f0 lea eax,[ebp-0x18] len / push eax / push ecx; inline &len is last arg so RTL can hoist lea ahead of ecx load, R112 claimed cell value only). Confirm 8b4dec then 8d45e8 ahead of pushes, frame 0x140/bs ebp-0x14c, size toward 530, funclet 0x4b1610 intact; refute unchanged or home slot grows frame */ Helper004031D0(cellv41hs, lenp41h); /* B20R88: volatile cell reloads StrLen+GetString, orig register loads before pushes; plain push-mem -1/site. Confirm size->530; refute unchanged */ // B19R10
    register char *str; // B20R72: plain str esi claimant, no home slot
    // Round 5: && extraction, register ushort id (di), uchar
    // slen (bl cmp/test), direct success-byte write.
    /* B20R109: len1 grouped const below, plain decl dropped */
    const int lenv41h = *(volatile int *)&len, len1 = lenv41h + 1; /* B20R109: grouped volatile len snapshot + const len1 edi claimant, mirror 0x4798d0 R108 (orig lea edi,[eax+1] push edi; plain len1 + assignment-in-alloca can reseat). Confirm lea edi held, bs ebp-0x14c, size toward 530, funclet intact; refute unchanged/home slot */ /* B20R100: volatile len snapshot before extraction test (orig 47a4fa mov eax,[ebp-0x18]/47a4fd add esp,0x14/47a500 test eax/47a502 jle 47a52c/47a504 lea edi,[eax+1]; plain len>0 && len+1 can cmp dword[ebp-0x18],0 memory form plus separate reload for lea. Prior doses here: extraction/cell/guard volatile reads R87-R99, never the len reload; mirror lenv snapshots 0x47b4f0 R95/0x4798d0 R99. No decl-order/frame/EH change, bs ebp-0x14c. Confirm: 8b 45 e8 load, test eax, lea edi,[eax+1], size toward 530, funclet 0x4b1610 intact; refute: unchanged already eax form, or lenv41h home slot grows frame) */
    if (lenv41h <= 0) goto zero41h; /* B20R101: goto extraction, jle+jz share one zero block as orig (orig 47a500 test eax / 47a502 jle 47a52c / lea edi,[eax+1] / alloca / 47a514 mov esi,esp / test esi / 47a518 jz 47a52c SAME block / GetString / jmp 47a52e / 47a52c xor esi,esi -- both failure edges target the single xor esi,esi. The &&/else form lets VC7.1 prove the _alloca esp result non-null and delete the test esi/jz, or split the zero block per edge; separate goto edges mirror orig layout exactly, as proven at 0x47b4f0 R99 goto extraction, never applied here. Control-flow axis only, lenv41h R100 snapshot and decl/frame/EH unchanged, bs ebp-0x14c. Confirm: jle and jz both target one xor esi,esi block, test esi materialises, size toward orig 530, funclet 0x4b1610 intact; refute: layout unchanged already shared, or duplicated zero block grows size) */
    str = (char *)_alloca(len1); // B20R109: const len1 edi claimant (see above)
    if (!str) goto zero41h; { /* R132 alloc-null goto */
        register const int cellv41h = *(volatile int *)&cell; /* B20R160: register added to const cellv41h edx claimant before GetString, mirror register cellv41hs StrLen R156 in this unit and register cellv41e 0x47b370 R156 (orig 47a51a mov edx,[ebp-0x14] cell held across push edi/push 0 to push edx, no home slot; const-only since B20R111, seat free to spill/reseat off edx). Confirm 8b55ec held to push edx after the edi/0 pushes, frame stays 0x140, size toward orig 530, funclet 0x4b1610 intact; refute inert/unchanged or home slot grows frame */ /* B20R111: const cellv41h edx claimant before GetString, cell reload extracted from arg list, mirror cellv41b 0x47b4f0 R110 (orig 47a51a mov edx,[ebp-0x14] cell before push edi/push 0/push edx/push esi; volatile read in arg list R88 evaluates right-to-left so pushes can precede edx load). Confirm 8b55ec ahead of pushes, size toward 530; refute unchanged or claimant slot grows frame) */
        register const int len1h139 = len1; /* R157: register added to const len1h139 edi alias claimant, mirror register cellv41hs R156 in this unit (orig 47a504 lea edi,[eax+1] held across alloca and cellv41h load to 47a51d push edi first, no home slot; const-only alias since R139, seat free to spill/reseat off edi). Confirm push edi ahead of 6a00 with no len1 reload/home store, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet intact; refute inert/unchanged or home slot displaces bs */ /* R139: const len1h139 edi alias claimant before GetString, len1 extracted from arg list, mirror 0x4798d0 len1g138 R138 (orig 47a504 lea edi,[eax+1] held across alloca to 47a51d push edi first; grouped-const len1 R109 seat free to reseat/spill across the alloca call and cellv41h load, R111 claimed cell only). Confirm push edi ahead of 6a00, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute unchanged/inert or home slot displaces bs */ Helper00403350(str, cellv41h, 0, len1h139); // B20R88: volatile cell GetString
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
    /* B20R97: const id claimant held across strlen/GetName/Method00465DE0/Write16 (orig id conversion early, reused at GetName and Write16; plain id R89 can reseat/spill around calls). Confirm single conversion, no id reload, size toward 530, funclet 0x4b1610 intact; refute unchanged/home slot */ register const int id = *(volatile unsigned short *)&params[1]; /* R141: register added to const id edi claimant, mirror register slen R122 in this unit (orig 47a543 mov di,[ebx+4] held in edi across strlen/GetName/strncpy/Method00465DE0/bs ctor to 47a5cd Write16 temp store and 47a622 push edi, no slot/reload; R97 const only, seat free to spill around calls). Confirm single id load, edi held to push edi, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute inert or home slot grows frame/funclet lost */ /* B20R89: plain int id claimant, no address taken, paired with by-value Write16 below (orig 47a543 mov di,word[ebx+4] leaving len1 upper bits in edi, cmp di in GetName, push edi at Method0046FDC0, dword edi store into tmp slot ebp-0x1c late after push1/16, lea ecx tmp, lea ecx bs, EH state 0 at 47a5b8-47a5cd; obj vs orig 530, explicit tmp41h=id plus direct Write can pin the tmp store before the pushes as proven in twin 0x47b370 R84. Prior int id was rejected only in address-taken word-store form R76; plain int id whose uses are all 16-bit needs no home slot and VC7.1 may load only di, by-value temp coalesces tmp41h slot kept declared for frame, bs stays ebp-0x14c. Confirm: mov di load plus late 89 7d e4 store; refute: movzx edi,word load grows obj or id gains home slot) */ /* B20R76: ushort id, no address taken (asm mov di,[ebx+4] with edi upper=len1 preserved, cmp di,0x3e8 in GetName, push edi at Method0046FDC0, dword store edi into tmp slot; int id with *(ushort*)&id word store makes id address-taken, so VC7.1 gives it an EH home slot above bs, pushing bs below ebp-0x14c and losing funclet 0x4b1610, obj 546 vs orig 530. Ushort local in di needs no home slot; CI confirms if bs seats ebp-0x14c/funclet credits, refutes if tmp=id gains a movzx edi,di) */
    // Round 7 (b18): int slen (orig ebx full strlen, cmp bl,0x18,
    // movzx bl for Write2).
    /* B20R106: const slen ebx claimant, mirror const slen 0x47b370 R97 (orig 47a547 mov eax,esi strlen loop / 47a559 mov ebx,eax full strlen / 47a55b cmp bl,0x18 / ja -1 block / GetName call / 47a58f test bl,bl / Method00465DE0 / bs ctor / 47a5e3 mov [ebp-0x10],bl Write8 temp / 47a5eb movzx eax,bl Write2 -- slen held in ebx across three calls and the bs ctor, all uses byte casts of bl. Plain int slen R81 seat is free to reseat or spill around GetName/Method00465DE0, and id/retval already went const R97/R103 while slen never did. Const single-def claimant pins the ebx seat; no decl-order/frame/EH change, bs stays ebp-0x14c, frame sub 0x140. Confirm: mov ebx,eax after strlen held to movzx eax,bl with no slen reload/home store, size toward orig 530, funclet 0x4b1610 intact; refute: unchanged already ebx-held, or slen home slot grows frame / funclet lost) */ register const int slen = strlen(str); /* R122: register added to const slen ebx claimant (orig 47a559 mov ebx,eax held across GetName/Method00465DE0/bs ctor to bl Write8 store + movzx eax,bl, no slot; R106 const only). Confirm ebx held, bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute inert, home slot, or funclet lost) */ // B20R81: plain int slen ebx claimant (orig 47a559 mov ebx,eax full strlen, cmp bl,0x18/test bl via uchar casts below, movzx eax,bl Write2; uchar slen assignment can zero-extend movzx ebx,al)
    if (0x18 < (unsigned char)slen) /* R158: byte-length comparison commute 0x18 < uchar slen, uchar slen > 0x18 dropped (orig 47a559 mov ebx,eax strlen / 47a55b cmp bl,0x18 / ja retm1; comparison operand order never dosed here). Confirm cmp bl,0x18/ja, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet intact; refute inert/canonicalised or slen reseats off ebx */
        goto retm141h; // B19R9: ja back to shared -1 block
    register char *const name41h = /* R159: register added to const name41h eax claimant, mirror register bs41h R149 in this unit (orig GetName result in eax held across 47a580 push 0x18 to 47a582 push eax, then 47a583 lea edx,[ebp-0x38] oldname, no home slot; const-only since B20R123, seat free to spill/reseat off eax); confirm=push eax after 6a18 ahead of lea edx oldname, frame 0x140, size toward orig 530; refute=inert or home slot grows frame */ (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8->GetName(id); /* B20R123: const name41h eax claimant, GetName result extracted from Helper004A1970 arg list (orig 47a560 cmp di,0x3e8 / a1 g / eax=[eax+8] / jc / lea eax,[ecx+eax+0x26d24] name / push 0x18 / push eax / lea edx,oldname; inline GetName in arg list evaluates RTL so push 0x18 can precede the GetName branch or result reseats off eax, R95 only pinned volatile g receiver). Confirm GetName branch completes in eax before push 0x18, bs ebp-0x14c, frame 0x140, size toward orig 530, funclet 0x4b1610 intact; refute unchanged already eax-first or name41h home slot grows frame/funclet lost */
    char *const oldp137W1 = oldname; /* R137: const oldp137W1 edx address claimant between name41h and Helper004A1970, oldname address extracted from arg list (orig 47a580 push 0x18 / push eax name / 47a583 lea edx,[ebp-0x38] oldname / push edx; inline array decay is first arg so RTL eval seats it last but lea can take a scratch or hoist ahead of push 0x18, R123 claimed name41h only; obj toward orig 530, frame 0x140/bs ebp-0x14c). Confirm lea edx,[ebp-0x38] after push eax ahead of push edx, size toward 530, funclet 0x4b1610 intact; refute unchanged or oldp137W1 home slot grows frame/displaces bs. Semantics/mangling unchanged. */ Helper004A1970(oldp137W1, name41h, sizeof(oldname) - 1); /* B20R95: volatile g GetName receiver pins a1 eax,[g]/eax=[eax+8] after cmp di (47a560-47a56a); load-form axis only, no decl/frame/EH change, bs ebp-0x14c. Confirm: a1 form at GetName, size toward 530, funclet 0x4b1610 intact; refute: unchanged already a1, or g load hoists above cmp di */ // B20R76: ushort id direct, cmp di,0x3e8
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
            *(volatile unsigned char *)((unsigned char *)&params + 3) = 1, found == 0)) /* R166: explicit ==0 polarity (orig test eax/store/jz; confirm order, refute inert) */
            goto succ41h;
    }
    *(volatile unsigned char *)((unsigned char *)&params + 3) = 0;
succ41h:;
    { // B20R10: inner bs block, early -1 return outside bs scope
    CBitA41 bs; // B20R72: bs below oldname at ebp-0x14c (slentmp/tmp decls hoisted to orig slot order at top)
    /* R146: idtmp41h decl dropped, Write16 temp is pre-declared tmp41h via assignment-in-arg below, mirror slentmp41h R140 (orig lea ecx,[ebp-0x1c]/push/lea ecx,bs/EH state store/mov [ebp-0x1c],edi late; decl-init temp store sequenced before pushes, tmp41h unused). Confirm late 89 7d e4 after EH store, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute unchanged or tmp41h slot reseats */ /* B20R113: explicit id temp + direct bs.Write, Write16A41 helper dropped at Write16 only (orig 47a5b8 push 1/push 0x10/47a5bc lea ecx,[ebp-0x1c] temp/push ecx/lea ecx,bs/EH state-0 store/47a5cd mov [ebp-0x1c],edi late store; by-value helper temp coalescing compiler-chosen, R89 only relied on coalescing tmp41h, explicit address-taken temp names claimant, mirror explicit temps 0x47a230 R110-R112, never here; tmp41h decl kept). Confirm lea ecx temp ebp-0x1c, late 89 7d e4 after EH store, bs ebp-0x14c, frame 0x140, size toward orig 530; refute unchanged, or idtmp41h own slot grows frame/displaces bs) */ bs.Write((char *)&(tmp41h = id), 16, 1); // B20R89: by-value int id temp coalesces tmp41h ebp-0x1c, late dword edi store after lea/push/EH-state interleave (47a5b8-47a5cd), mirror 0x47b370 R84; tmp41h decl kept for slot/frame
    bs.Write((char *)&(slentmp41h = (unsigned char)slen), 8, 1); /* R140: assignment-in-address-arg slen Write into pre-declared slentmp41h slot, explicit slentmp41h2 temp dropped (orig push1/8/lea edx,[ebp-0x10]/push edx/lea ecx,bs/bl store after lea; init-decl temp store can pin before pushes, mirror 0x47d490 R111). Confirm 88 5d f0 after lea bs, frame 0x140, size toward 530, funclet intact; refute store still pre-push/other slot */ /* B20R85: by-value slen temp coalesces slentmp41h slot ebp-0x10, late bl store after lea/push interleave (asm 47a5d5 push 1, push 8, lea edx,[ebp-0x10], push edx, lea ecx,bs, 47a5e3 mov [ebp-0x10],bl, call Write -- explicit slentmp store pins bl store before the pushes; by-value uchar temp as success Write8 R82 lets scheduler sink bl store to orig slot after lea ecx,bs. slentmp41h decl kept for slot/frame, bs stays ebp-0x14c) */
    register const int slenw41h = (unsigned char)slen; /* R153: register added to const slenw41h eax claimant, mirror register slenw41 0x47b370 R148; orig 47a5eb movzx eax,bl held to 47a5ee push eax ahead of push esi/lea ecx,bs, no home slot, const-only since B20R116 so seat free to spill/reseat off eax; confirm = 0fb6c3 ahead of 56, frame 0x140/bs ebp-0x14c, size/match moves toward orig 530, funclet 0x4b1610 intact; refute = unchanged/inert or home slot displaces bs/regresses, then drop register */ /* B20R116: const slenw41h eax claimant before Write2, movzx extracted from arg list (orig 47a5eb movzx eax,bl, push eax, push esi, lea ecx,bs; cast in arg list RTL can reseat/sink). Confirm 0fb6c3 ahead of 56, frame 0x140, size toward orig 530; refute unchanged or home slot */
    bs.Write2(str, slenw41h);
    // Round 6 (b18): success byte cached in bl and written
    // by value (orig reload bl, store back to params+3).
    /* B20R107: const success bl claimant held across Write8/test/Method/SendAll to movzx esi,bl (47a5fb-47a676); plain success can reseat/spill. Confirm single mov bl,[ebp+0xf] held, size toward orig 530, funclet 0x4b1610 intact; refute unchanged or home slot grows frame) */ const unsigned char success = ((volatile unsigned char *)&params)[3]; /* B20R84: volatile success-byte read (asm 47a5fb mov bl,[ebp+0xf] immediately after Write2 call, then Write8 temp store back to [ebp+0xf], test bl, movzx esi,bl; plain read can be forwarded from the volatile 1/0 stores above into a register, dropping the bl reload. Volatile read pins the byte load after Write2; Write8 by-value form R82 and frame/bs slot unchanged) */
    // Round 9 (b18): Write temp is params+3 itself (orig
    // mov bl,[ebp+0xf] / mov [ebp+0xf],bl / lea [ebp+0xf]).
    unsigned char succtmp41h = success; /* R147 succtmp41h decl-drop refuted CI (532->539 vs orig 530), reverted; was: Write temp is params+3 slot via assignment-in-arg below, mirror slentmp41h R140/tmp41h R146 in this unit (orig lea ecx,[ebp+0xf]/push/lea ecx,bs/mov [ebp+0xf],bl late; decl-init temp store sequenced before pushes). Confirm late 88 5d 0f after lea bs, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute unchanged or store pinned before pushes */ /* prev B20R115: explicit success byte temp + direct bs.Write, Write8A41 helper dropped at success Write only, mirror slentmp41h2 R114 (orig lea ecx,[ebp+0xf] params+3 temp, 88 5d 0f late bl store after lea ecx,bs; by-value helper coalescing compiler-chosen). Confirm lea ecx,[ebp+0xf], late store, frame 0x140, bs ebp-0x14c, size toward 530, funclet 0x4b1610 intact; refute unchanged, store pinned before pushes, or temp own slot grows frame */ bs.Write((char *)&(*(unsigned char *)((unsigned char *)&params + 3) = success), 8, 1); // B20R82: by-value success temp coalesces params+3 slot, bl late store after lea/push interleave (47a5fb-47a60f); volatile store + direct Write pinned store before pushes. No decl/frame change, bs stays ebp-0x14c
    if (success) {
        register CPlayerPoolA41 *const poolF41h = (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8; /* B20R161: register added to const poolF41h ecx receiver claimant, mirror register netA230 0x47a230 R156 and register bs41h R149 in this unit (orig 47a618 mov edx,[0x4fc438] / 47a61e mov ecx,[edx+8] pool=this held across 47a621 push esi str / 47a622 push edi id to 47a623 call 0x46fdc0, no home slot; const-only since B20R125, seat free to spill/reseat off ecx). Confirm 8b4a08 held in ecx ahead of push esi/push edi, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute inert or home slot grows frame/displaces bs; semantics identical */ /* B20R125: const poolF41h ecx claimant statement before Method0046FDC0, receiver extracted from call expression (orig 47a618 mov edx,[g] / 47a61e mov ecx,[edx+8] pool=this / push esi str / push edi id / call -- pool reload seats ecx ahead of both pushes; inline volatile receiver in the call expression evaluates right-to-left so push str/id can precede the g/pool loads or the pool can seat a scratch and copy to ecx late, prior doses here pinned guard/GetName/Method00465DE0/SendAll receivers, never this one. Confirm edx g-load then ecx pool load ahead of push esi/push edi, frame 0x140, bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute order unchanged/already that shape, or poolF41h home slot grows frame/displaces bs) */ poolF41h->Method0046FDC0(id, str);
        CSubA41 *const sub41h = *(CSubA41 *volatile *)&g_004FC43C_A41; /* R118: const sub41h ecx claimant shared by console null-test + Method00490C80 this (orig 47a628 mov ecx,[0x4fc43c]/test ecx/jz send/push fmt/call 0x490c80 with ecx=this, one load; volatile-cast test + plain g method receiver are two expressions VC7.1 can reload or cmp-mem). Confirm single 8b0d load, test ecx, no reload before call, frame 0x140, bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute unchanged already single-load or sub41h home slot grows frame (prev: R98 volatile first test, R102 goto extraction, R117 const bs41h) */ /* B20R96: volatile g receiver at Method0046FDC0 (asm 47a618 mov edx,[0x4fc438], 47a61e mov ecx,[edx+8], push esi, push edi id, call -- g materialises in edx because ecx is the m_8 destination; plain g->m_8 can fold to mov ecx,[g] 8b 0d + mov ecx,[ecx+8], 1 byte longer and different reg, or hoist above test bl. Prior volatile-g doses in this unit: guard R92, GetName R95, success-check R90, SendAll R91 -- never this receiver. Load-form axis only, no decl/frame/EH change, bs ebp-0x14c, frame sub 0x140. Confirm: 8b 15 38 c4 4f 00 8b 4a 08 after test bl/jz, size toward 530, funclet 0x4b1610 intact; refute: unchanged already edx form, or load hoists above test bl) */ // B20R76: push edi
        if (!sub41h) goto send41h; /* B20R102: goto extraction of console check, && form dropped (orig 47a628 mov ecx,[0x4fc43c] / test ecx / 47a630 jz 47a652 SendAll / push fmt / call 0x490c80 / test eax / 47a63e jz 47a652 SAME SendAll block / logprintf / fallthrough SendAll -- both failure edges target the single send sequence. The && form lets VC7.1 invert one edge into a jne over the logprintf call or duplicate/split the send tail per edge; separate goto edges mirror orig layout exactly. Prior doses here: volatile console first test R98, volatile g receivers R90-R96, goto extraction at len test R101 -- console-check control flow never dosed. Volatile first test R98 kept, no decl/frame/EH change, bs ebp-0x14c. Confirm: both jz target one push 2/push 0xffff send block, size toward orig 530, funclet 0x4b1610 intact; refute: layout unchanged already shared, or duplicated send block grows size) */ /* B20R98: volatile console-global first test pins mov ecx,[g]/test ecx/jz, ecx carried to call no reload; plain can cmp-mem+reload. Confirm size->530 funclet intact; refute cmp-mem/reload */
        if (!sub41h->Method00490C80(g_sz004BE8B0_A41))
            goto send41h;
        { char *const oldp138 = oldname; /* R138 scope: block-scoped so goto send41h does not jump over its initialization */ /* R138: const oldp138 eax address claimant before log call, oldname address extracted from arg list, mirror oldp137W1 R137 at strncpy site in this unit (orig 47a640 push esi str / 47a641 lea eax,[ebp-0x38] oldname / push eax / push fmt; inline array decay is middle arg so RTL eval can seat lea in a scratch or hoist it ahead of push esi, R137 claimed only the strncpy site). Confirm lea eax,[ebp-0x38] between push esi and push eax, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute unchanged or oldp138 home slot displaces bs */ Helper00491FA0(g_sz004BE890_A41, oldname, str); } /* R167: oldname sunk back into arg list, oldp138 claimant dropped from call (decl left dead-eliminated, oldp137W1 strncpy site control); confirm lea eax,[ebp-0x38] between push esi and push eax, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute inert, lea hoists ahead of push esi, or dead claimant persists */
    send41h:;
        register CBitA41 *const bs41h = &bs; /* B20R149: register added to const bs41h ecx address claimant, mirror register bsA230 R141/bs41 R143 (orig 47a659 lea ecx,[ebp-0x14c] bs between push 0xffff and push ecx, no slot; const-only since B20R117). Confirm lea ecx,bs in orig position, frame 0x140/bs ebp-0x14c, size toward orig 530, funclet 0x4b1610 intact; refute inert or home slot displaces bs */ /* B20R117: const bs41h ecx address claimant after send41h label, bs address extracted from SendAll arg list, mirror bs41a 0x47a230 R113/bs41 0x47b370 R110 (orig 47a652 push 2/push 0xffff/47a659 lea ecx,[ebp-0x14c] bs/push ecx/47a660 mov ecx,[g]/push rpc -- bs address seats ecx, pushed before this-load clobbers ecx; inline &bs evaluates RTL so lea can seat scratch or hoist ahead of pushes, R91 volatile receiver only pinned ecx g-load. Born after label so both goto edges execute it. Confirm lea ecx,bs between push 0xffff and push ecx, mov ecx,[g] after, frame 0x140, bs ebp-0x14c, size toward 530, funclet intact; refute lea hoists/unchanged or bs41h home slot grows frame) */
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
    } // B20R162: outer nested-if guard close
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
    int len; int *cell; /* R142: plain macro-form pointer cell, mirror 0x473c80 R140 (orig cell params home ebp+0xc, len ebp-0x10 only local slot, frame 0x118; int cell can take own slot, pointer cell coalesces dead params home) */ /* B20R105: grouped comma declarators len/cell at cell site, mirror grouped str1r/str2 0x4798d0 R101 (orig len slot [ebp-0x10] only local slot, cell coalesces dead params home ebp+0xc, frame sub 0x118, bs ebp-0x124; separate decls introduce len first then cell after guard comments, which can reseat slot allocation/coalescing. One grouped declarator introduces pair together, order len-before-cell kept. Confirm len ebp-0x10/cell ebp+0xc, frame 0x118, size toward orig 373, funclets intact; refute unchanged already that layout, or cell gains own slot) */ // B20R81: explicit cell coalesces into dead params home slot ebp+0xc (orig edi=params whole function incl send-id dx=[edi+4] at 47b49b, cell/id-temp/slen-byte all in ebp+0xc/+0xf; params-as-cell forced R80 par copy claimant, explicit cell lets params stay edi with no par claimant, mirror 0x47b810 explicit-cell)
    /* B20R106: if-init entry141 claimant + nested second Entry check, statement+&& form dropped, mirror if-init entry41 0x47a230 R104/R105 (orig 47b38e mov eax,[g] / 47b393 mov ecx,[eax+8] pool held in ecx across both checks / push ebx/esi/edi / 47b399 edi=params / 47b39c mov ax,[edi+4] / cmp ax,0x3e8 / jnc 47b4cc tail / movzx edx,ax / 47b3ad mov eax,[ecx+edx*4+0x24de4] entry / test eax,eax / jz 47b4cc tail, only then 47b3bc mov ax,[edi+8] second check -- first entry materialises in eax and is tested in place before any second-check load. Const entry141 statement R104 plus if(entry141 && second) introduces a separate claimant test the scheduler can reseat off eax or merge with the second check's branch; if-init binds the entry load as the condition itself and the nested if keeps the second Entry short-circuited exactly as orig jz tail. No decl-order/frame/EH change, bs stays ebp-0x124, frame sub 0x118, len/cell grouped decls R105 untouched. Confirm: test eax,eax / jz tail immediately after first entry load with second mov ax,[edi+8] after it, single pool ecx load, size toward orig 373, funclets intact; refute: branch layout unchanged already that shape, second Entry hoists ahead of first test, or entry141 home slot grows frame) */
    register CPlayerPoolA41 *const pool41 = (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8; /* R141: register added to const pool41 ecx claimant, mirror register net41 R139 in this unit (orig 47b393 mov ecx,[eax+8] pool held across both entry checks to second SIB load 47b3cd off ecx, one load, no slot; R109 const only, seat free to spill/reload between guards). Confirm single ecx pool load ahead of both mov ax, ecx base at both entry loads, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute inert, pool reload, or home slot grows frame */ /* B20R109: const pool41 ecx claimant statement before guards (orig ecx=[eax+8] held across both entry checks; inline first + plain-g second relies on CSE reseat/reload). Confirm single pool load ahead of both mov ax, frame 0x118, size toward 373, funclets intact; refute unchanged/reload/home slot */
    register const unsigned short gid141 = *(volatile unsigned short *)&params[1]; /* B20R149: register added to const gid141 ax claimant (orig 47b39c mov ax,[edi+4]/cmp ax,0x3e8/jnc/47b3aa movzx edx,ax, no slot; plain const since B20R117). Confirm 66 8b 47 04/66 3d e8 03/0f b7 d0, frame 0x118, size toward orig 373; refute unchanged or home slot */ /* B20R117: EntryA41 helper dropped inline at both guards, gid141/gid241 ax claimants + pointer-arith entry, mirror 0x47a230 R114 (orig 47b393 ecx pool held across both checks/edi params/47b39c mov ax,[edi+4]/cmp ax,0x3e8/jnc tail/movzx edx,ax/47b3ad eax=[ecx+edx*4+0x24de4]/test eax/jz tail, only then 47b3bc mov ax,[edi+8]/cmp/movzx eax,ax/47b3cd edx=[ecx+eax*4+0x24de4]/test edx/jz tail; if-init helper form R106/R107 leaves receiver-vs-arg order free and entry claimants can reseat. Second id born inside first guard so its ax load stays after first entry test. Confirm ax/cmp/movzx edx/entry eax then ax/cmp/movzx eax/entry edx, single pool ecx load, frame 0x118, bs ebp-0x124, size toward 373, funclets intact; refute unchanged or claimant home slot grows frame) */
    if (1000 > gid141 && pool41->m_24de4[gid141] != 0) { /* B20R161: explicit first-entry !=0 test form, implicit truthy entry dropped, second guard left as control (orig 47b3aa movzx edx,ax / 47b3ad mov eax,[ecx+edx*4+0x24de4] / 47b3b4 test eax,eax / 47b3b6 jz tail; entry test form never dosed here, R159/R160 were guard commutes, R133/R134 subscript form; mirror explicit entry test 0x4798d0 R158 and 0x47a230 R159). Confirm 85c0 test eax/jz tail after SIB load, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute inert/canonicalised or entry reseats off eax/branch layout flips; semantics identical */ /* R159: first guard comparison commute 1000 > gid141, gid141 < 1000 dropped, second guard gid241 left as control (orig 47b39c mov ax,[edi+4] / 47b3a0 cmp ax,0x3e8 / 47b3a4 jnc tail; guard operand order never dosed here, R158 was len commute only); confirm=66 8b 47 04 / 66 3d e8 03 / jnc tail, frame 0x118, size toward orig 373; refute=inert/unchanged or branch layout regresses */ register const unsigned short gid241 = *(volatile unsigned short *)&params[2]; /* B20R150: register added to const gid241 ax claimant, mirror register gid141 R149 in this unit (orig 47b3bc mov ax,[edi+8]/cmp ax,0x3e8/jnc tail/47b3ca movzx eax,ax, no slot; plain const since B20R117, seat free to spill/reseat off ax). Confirm 66 8b 47 08/66 3d e8 03/0f b7 c0, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute unchanged/inert or home slot grows frame */ if (1000 > gid241 && pool41->m_24de4[(int)gid241] != 0 /* R166: explicit second-entry !=0 test form, implicit truthy entry dropped, mirror first-guard explicit test R161 which left this guard as control (orig 47b3ca movzx eax,ax / 47b3cd mov edx,[ecx+eax*4+0x24de4] / 47b3d4 test edx,edx / 47b3d6 jz tail; second-entry test form never dosed here, R159/R160 were guard commutes, R161 first entry only). Confirm 85 d2 test edx/jz tail after SIB load, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute inert/canonicalised or entry reseats off edx; semantics identical */ /* B20R160: second-guard comparison commute 1000 > gid241, gid241 < 1000 dropped, mirror first-guard commute R159 in this unit which left this guard as control (orig 47b3bc mov ax,[edi+8] / 47b3c0 cmp ax,0x3e8 / 47b3c4 jnc tail / 47b3ca movzx eax,ax / SIB entry load). Confirm 66 8b 47 08 / 66 3d e8 03 / jnc tail, frame 0x118, size toward orig 373, funclets intact; refute inert/canonicalised or branch polarity flips */ /* R134: subscript second-entry form completing first-guard R133 (orig 47b3ca movzx eax,ax / 47b3cd mov edx,[ecx+eax*4+0x24de4] single SIB load off held ecx pool; pointer-arith can materialise base+0x24de4 scratch first). Confirm SIB load, frame 0x118/bs ebp-0x124, size toward 373, funclets intact; refute unchanged/inert */ /* B20R107: if-init second entry claimant, mirror R106 first guard (orig 47b3bc mov ax,[edi+8] / cmp / movzx eax,ax / 47b3cd mov edx,[ecx+eax*4+0x24de4] / test edx / jz tail, pool ecx held across both checks; plain condition expression can reseat entry off edx. Confirm test edx,jz immediately after second entry load, single pool ecx load, size toward orig 373, funclets intact; refute unchanged or entry241 home slot grows frame) */ /* B20R99: volatile ushort first guard id pins mov ax,[edi+4]/cmp ax, mirror R98 second id; plain cast can widen/CSE. Confirm ax load/cmp size->373; refute unchanged */ /* B20R90: volatile g guard receiver pins orig 47b38e a1 mov eax,[g] / 47b393 mov ecx,[eax+8] pool in ecx across both Entry checks, push ebx/esi/edi, edi=params, mov ax,[edi+4]; plain g deref can take 8b 0d mov ecx,[g] +1 form, proven plain +1 at twin 0x47b4f0 R88 guard dose. Prior volatile doses in this unit were extraction R85, cell R87/R88, send receiver R89, never the guard; second Entry stays plain so pool CSE in ecx is preserved. Load-form axis only, no decl/frame/EH change, bs stays ebp-0x124. Confirm: a1 g-load plus 8b 48 08 at entry, single pool load, size toward 373; refute: unchanged already a1 form, second g reload appears, or funclet lost to TU coupling */
        /* B20R117: second entry inline above */ /* B20R109: pool41 ecx claimant second check (see above) */ /* B20R98: volatile ushort second guard id pins mov ax,[edi+8]/cmp ax/movzx; plain can widen/CSE Write16 read. Confirm size->373; refute unchanged */) {
    register const int p3v41 = *(volatile int *)&params[3]; /* R153: register added to const p3v41 edx claimant, mirror register gid141/pid41 R149/R138 in this unit (orig 47b3dc mov edx,[edi+0xc] params[3] held across 47b3df mov eax,[ebp+8] amx + 47b3e2 lea ecx,[ebp+0xc] cell to push edx, no home slot; const-only since B20R111, seat free to spill/reseat off edx). Confirm 8b570c held to push edx after 8b4508/8d4d0c, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute unchanged/inert or home slot grows frame */ /* B20R111: const p3v41/amxv41 arg claimants extracted from arg list (orig 47b3dc mov edx,[edi+0xc] params[3] / 47b3df mov eax,[ebp+8] amx / lea ecx,[ebp+0xc] cell / pushes; volatile reads in arg list R85 evaluate right-to-left so amx load can seat ahead of edx, statements force edx-then-eax, mirror 0x47a490 R110). Confirm 8b570c then 8b4508 ahead of lea/pushes, bs ebp-0x124, frame 0x118, size toward 373; refute unchanged or claimant slot grows frame) */
    register void *const amxv41 = *(void *volatile *)&amx; /* R154: register added to const amxv41 eax claimant, mirror register p3v41 R153/cellp41 R151 in this unit; orig 47b3df mov eax,[ebp+8] amx held across 47b3e2 lea ecx,[ebp+0xc] cell to push eax last, no home slot, const-only since B20R111 so seat free to spill/reseat off eax; confirm=8b4508 held to push eax after 8b570c/8d4d0c, frame 0x118/bs ebp-0x124, size/match moves toward orig 373, funclets intact; refute=unchanged/inert or home slot grows frame/regresses */ // B20R111: const amxv41 eax claimant (see p3v41)
    register int *const cellp41 = (int *)&cell; /* B20R151: register added to const cellp41 ecx address claimant, mirror register bs41 R143 in this unit (orig 47b3dc mov edx,[edi+0xc] / 47b3df mov eax,[ebp+8] / 47b3e2 lea ecx,[ebp+0xc] cell / push ecx/edx/eax, no home slot; const-only since B20R123, seat free to spill/reseat off ecx). Confirm lea ecx,cell after edx/eax loads ahead of pushes, frame 0x118/bs ebp-0x124, size/match moves toward orig 373; refute unchanged/inert or home slot grows frame/regresses */ /* B20R123: const cellp41 ecx address claimant before extraction, cell address extracted from arg list, mirror bs41 R110 (orig 47b3dc mov edx,[edi+0xc] / mov eax,[ebp+8] / lea ecx,[ebp+0xc] cell / push ecx/edx/eax; inline &cell is last arg so RTL evaluates it first, lea can seat scratch or hoist ahead of edx/eax loads, R111 claimed only p3v41/amxv41 values). Confirm lea ecx,[ebp+0xc] after edx/eax loads ahead of pushes, bs ebp-0x124, frame 0x118, size toward orig 373, funclets intact; refute unchanged already ecx form or cellp41 home slot grows frame */
    Helper00403100(amxv41, p3v41, cellp41); // B20R85: volatile params[3]+amx reads pin orig load order edx=[edi+0xc] before eax=[ebp+8], lea ecx,[ebp+0xc] cell, then pushes (47b3dc-47b3e7); plain reads may load amx first or sink params[3] into push sequence. Load-order axis only, no decl/frame/EH change, bs stays ebp-0x124
    register const int cellv41q = (int)cell; /* R155: register added to const cellv41q edx claimant, mirror register lenp41 R152/cellp41 R151 (orig 47b3ed edx=[ebp+0xc] held across 47b3f0 lea ecx len to push ecx/push edx, no home slot; const-only since B20R113); confirm=8b550c held to push edx after 8d45f0, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute=inert or home slot grows frame; semantics identical */ /* B20R113: const cellv41q edx claimant before StrLen, cell reload extracted from arg list, mirror 0x47a490 R112 (orig 47b3ed mov edx,[ebp+0xc] cell before 47b3f0 lea ecx,[ebp-0x10] len/push ecx/push edx; volatile read in arg list R88 right-to-left so lea/push can precede edx load; R112 GetString claimant prior, StrLen claimant never). Confirm 8b550c ahead of 8d45f0, bs ebp-0x124, frame 0x118, size toward orig 373; refute unchanged already edx-first, or claimant home slot grows frame) */
    register int *const lenp41 = &len; /* R152: register added to const lenp41 ecx address claimant, mirror register cellp41 R151 in this unit (orig 47b3ed mov edx,[ebp+0xc] cell / 47b3f0 lea ecx,[ebp-0x10] len / push ecx / push edx, no home slot; const-only since B20R125, seat free to spill/reseat off ecx). Confirm 8b550c then 8d45f0 ahead of 51 52 pushes, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute unchanged/inert or home slot grows frame */ /* B20R125: const lenp41 ecx address claimant between cellv41q and StrLen, len address extracted from arg list, mirror cellp41 R123 in this unit (orig 47b3ed mov edx,[ebp+0xc] cell / 47b3f0 lea ecx,[ebp-0x10] len / push ecx / push edx -- lea seats ecx after the edx cell load and completes before both pushes; inline &len is the last arg so right-to-left evaluation can hoist the lea ahead of the edx load or seat a scratch. Born after cellv41q so the edx load stays first. Confirm 8b550c then 8d45f0 ahead of 51 52 pushes, frame 0x118, bs ebp-0x124, size toward orig 373, funclets intact; refute order unchanged/already ecx form, or lenp41 home slot grows frame) */ Helper004031D0(cellv41q, lenp41); /* B20R88: volatile cell StrLen reload orig mov edx,[ebp+0xc]; R87 GetString only. Confirm size->373; refute unchanged */
    const int lenv137W2 = *(volatile int *)&len, len1137W2 = lenv137W2 + 1; /* R137W2: grouped volatile len snapshot + const len1 ebx claimant, mutated plain len1/++len1 dropped, mirror 0x47b4f0 R135/0x47b810 R136 grouped form never in this unit (orig 47b3fa mov ebx,[ebp-0x10] len / test ebx / jle fallback / inc ebx held to push ebx GetString 47b41b; plain mutated len1 seat free to reseat/spill across alloca, R135 alias claimed only after alloca). Confirm single len load, test, ebx=len+1 held with push ebx, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute unchanged already ebx form, lea before test grows, or claimant home slot) */ /* B20R96: volatile len snapshot into len1 (asm 47b3fa mov ebx,[ebp-0x10] len, add esp,0x14, 47b400 test ebx, jle, 47b404 inc ebx -- len materialises in ebx once and test/inc operate on the register, len slot never reloaded or stored; plain len1=len copy can fold to cmp dword[ebp-0x10],0 memory test plus a second reload for inc, or reseat len1 off ebx. Prior volatile doses here: extraction R85, cell R87/R88, guard/send g R89/R90, Write16 id R92 -- never the len reload; mirror lenv41 snapshot 0x47b4f0 R95 but into the existing len1 claimant so no new local. No decl-order/frame/EH change, bs ebp-0x124, frame sub 0x118. Confirm: 8b 5d f0 load with test ebx/inc ebx and no len-slot reload, size toward 373; refute: unchanged already ebx form, or len1 gains a home slot) */ // B20R76: plain len1 ebx claimant // B19R9: ++len stored back to slot (obj +3); len1 copy inc ebx no store (orig)
    // Round 5: && form with ++len (orig inc ebx), uchar slen.
    char *str;
    if (0 < lenv137W2 && (str = (char *)_alloca(len1137W2)) != 0) /* R158: len comparison commute 0 < lenv, lenv > 0 dropped (orig 47b3fa mov ebx,[ebp-0x10] len / 47b400 test ebx,ebx / jle empty-str / inc ebx; comparison operand order never dosed here). Confirm test ebx/jle with inc ebx, frame 0x118/bs ebp-0x124, size toward orig 373, funclet intact; refute inert/canonicalised or len reseats off ebx */ { /* R140: matched-twin && extraction, goto fallback + str41 alias dropped (orig test ebx/jle fallback, alloca/test esi/jz same fallback mov esi,0x4fc400; twin 0x47b970 && form emits test esi/jz, R101 premise contradicted). Confirm test esi/jz retained, one fallback, frame 0x118, size toward 373; refute test esi deleted/fallback duplicated */ /* B20R101: goto extraction, jle+jz share one fallback block as orig (orig 47b400 test ebx / 47b402 jle 47b42a / inc ebx / alloca / 47b412 mov esi,esp / test esi / 47b416 jz 47b42a SAME block / GetString / jmp 47b42f / 47b42a mov esi,0x4fc400 -- both failure edges target the single fallback load. The &&/else form lets VC7.1 prove the _alloca esp result non-null and delete the test esi/jz, or split the fallback per edge; separate goto edges mirror orig layout exactly, as proven at twin 0x47b4f0 R99 goto extraction, never applied here. Control-flow axis only, ++len1 inc ebx form and decl/frame/EH unchanged, bs ebp-0x124. Confirm: jle and jz both target one mov esi,0x4fc400 block, test esi materialises, size toward orig 373; refute: layout unchanged already shared, or duplicated fallback grows size) */
    register const int cellv41e = (int)cell; /* R156: register added to const cellv41e eax claimant, mirror register cellv41q R155 in this unit (orig 47b418 mov eax,[ebp+0xc] cell held across 47b41b push ebx/push 0 to push eax, no home slot; const-only since B20R112, seat free to spill/reseat off eax); confirm=8b450c held to push eax after 53 6a00, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute=inert or home slot grows frame; semantics identical */ /* B20R112: const cellv41e eax claimant before GetString, cell reload extracted from arg list, mirror 0x47a490 R111 (orig 47b418 mov eax,[ebp+0xc] cell before push ebx / push 0 / push eax / push esi; volatile read in arg list R87 evaluates right-to-left so pushes can precede eax load). Confirm 8b450c ahead of 53 6a00, bs ebp-0x124, frame 0x118, size toward orig 373, funclets intact; refute unchanged or claimant slot grows frame) */
    register const int len1g41 = len1137W2; /* R157: register added to const len1g41 ebx alias claimant, mirror register cellv41e R156 in this unit (orig 47b404 inc ebx held across alloca and cellv41e load to 47b41b push ebx first, no home slot; const-only alias since R135, seat free to spill/reseat off ebx). Confirm push ebx ahead of 6a00 with no len1 reload/home store, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute inert/unchanged or home slot grows frame */ /* R135: const len1g41 ebx alias claimant before GetString, len1 extracted from arg list, mirror str41 alias R118 in this unit (orig 47b404 inc ebx / alloca / 47b412 mov esi,esp / test esi / 47b418 mov eax,[ebp+0xc] cell / push ebx first; plain mutated len1 seat is free to reseat or spill across the alloca call and cell load, R112 claimed cellv41e only). Confirm push ebx ahead of 6a00 with no len1 reload/home store, frame 0x118/bs ebp-0x124, size toward 373, funclets intact; refute copy coalesced unchanged/inert or len1g41 home slot grows frame */ Helper00403350(str, cellv41e, 0, len1g41); /* B20R87: volatile cell read forces orig 47b418 mov eax,[ebp+0xc] / push ebx / push 0 / push eax / push esi (47b418-47b41f); plain cell arg can fold to push dword[ebp+0xc] memory form, 1 byte shorter and different scheduling, mirror 0x481df0 B20R84 cell-arg dose. Load-form axis only, no decl/frame/EH change, bs stays ebp-0x124. Confirm: call bytes 8b 45 0c 53 6a 00 50 56 and obj moves toward 373; refute: unchanged (already mov+push) or funclet 0x4b1690 lost to TU coupling */
    } else {
        str = g_004FC400_A41;
    }
    // Round 6 (b18): int slen (orig ebx full strlen, bl byte
    // store, movzx for Write2).
    // Round 11 (b18): register slen pinned to ebx.
    /* B20R97: const slen ebx claimant mirror 0x47b4f0 R96 (orig slen in ebx across bs ctor, bl Write8/movzx Write2; plain slen can reseat/spill, uses are byte casts). Confirm mov ebx,eax before ctor, size toward 373; refute unchanged/home slot */ register const int slen = strlen(str); /* R122: register added to const slen ebx claimant (orig 47b443 mov ebx,eax held across bs ctor to 47b47b bl temp store/47b483 movzx ecx,bl, no slot; R97 const only). Confirm ebx held, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute inert or home slot) */ // B20R76: plain slen ebx claimant // B19R2: signed slen (orig ebx, movzx bl)
    // B20R78: slenb dual claimant dropped, cast at use sites (mirror 0x47b4f0 B20R76)
    { // B20R10: inner bs block (R6 nested guard bs in guard scope emitted dtor tail, obj +11)
    CBitA41 bs;
    // Round 9 (b18): params-slot Write temps (orig dword
    // [ebp+0xc]=id, byte [ebp+0xf]=slen; R8 by-value = +13).
    register const int id241 = /* R136: register added to const id241 ecx claimant, mirror register slen R122 in this unit (orig 47b44a xor ecx,ecx / 47b44c mov cx,[edi+8] held to late store 47b45f mov [ebp+0xc],ecx after push 1/0x10/lea edx/push edx/EH store; R103 const only, seat free to spill to a home slot). Confirm ecx held to late store, frame 0x118/bs ebp-0x124, size toward orig 373; refute inert or home slot grows frame */ U16_A41(*(volatile unsigned short *)&params[2]); /* B20R103: const id2 ecx claimant statement before Write16, conversion extracted from arg list, mirror 0x47b4f0 R102 wid41 (orig 47b44a xor ecx,ecx/47b44c mov cx,[edi+8] completes BEFORE push 1/push 0x10/lea edx temp/push edx/EH store, ecx held to late temp store [ebp+0xc] 47b45f; U16 conversion inside by-value arg evaluates right-to-left so pushes can precede xor/mov cx even with R92 volatile source). Short-lived local in bs block, no decl-order/frame/EH change. Confirm: 33 c9 66 8b 4f 08 ahead of 6a 01 6a 10, size toward orig 373; refute: push order unchanged, or id2 home slot grows frame) */
    int id2tmp41; /* B20R162: decl-init dropped, assign-after-declaration only via R146 assignment-in-arg, mirror uninit widtmp41b 0x47b4f0 (orig 47b450 push 1/0x10, lea edx,[ebp+0xc], EH store, single late 47b45f mov [ebp+0xc],ecx; decl-init plus in-arg assign is redundant double-assign).
   Confirm single late 89 4d 0c after lea/push+EH store, frame 0x118/bs ebp-0x124, size toward orig 373; refute inert/already single store or temp gains own slot. */ /* B20R114: explicit id2 temp + direct bs.Write, Write16A41 helper dropped at Write16 only, mirror 0x47b4f0 widtmp41 R113 (orig 47b450 push 1/push 0x10/47b454 lea edx,[ebp+0xc] dead cell temp/push edx/EH store/47b45f mov [ebp+0xc],ecx late store/lea ecx,bs; by-value helper coalescing compiler-chosen, R103 id241 only pinned ecx seat). Confirm lea edx,[ebp+0xc], 89 4d 0c late store, frame 0x118, bs ebp-0x124, size toward 373, funclets intact; refute unchanged or temp own slot grows frame) */ bs.Write((char *)&(id2tmp41 = id241), 16, 1); /* R146: assignment-in-arg Write16 temp (orig xor ecx/mov cx id, push 1/0x10, lea edx temp/push, EH store, late mov [ebp+0xc],ecx; separate decl-init store can pin before pushes). Confirm late 89 4d 0c after lea/push+EH store, frame 0x118, size toward orig 373, funclet intact; refute unchanged or double store grows */ /* B20R92: volatile ushort Write16 id read pins orig 47b44a xor ecx/mov cx,[edi+8] ahead push1/0x10/lea temp/EH store/late store; plain can sink/widen; mirror 47b4f0 R91; no EH/frame. Confirm 33c9 66 8b4f08 ahead pushes size->373; refute unchanged) */ // B20R84: by-value id temp coalesces dead cell/params slot ebp+0xc, late store after push1/16
    unsigned char slentmp41q; /* B20R115: explicit slen byte temp + direct bs.Write, Write8A41 helper dropped at slen Write only, mirror 0x47b4f0 slentmp41b R114 (orig push 1/push 8/47b471 lea eax,[ebp+0xf]/push eax/lea ecx,bs/47b47b mov [ebp+0xf],bl). Confirm lea eax,[ebp+0xf], 88 5d 0f after lea ecx,bs, frame 0x118, bs ebp-0x124, size toward 373, funclets intact; refute unchanged, store pinned before pushes, or temp own slot grows frame */ bs.Write((char *)&(slentmp41q = (unsigned char)slen), 8, 1); /* R147: assignment-in-arg slen byte temp, mirror id2tmp41 R146 in this unit (orig push 1/push 8/lea eax,[ebp+0xf]/push eax/lea ecx,bs/47b47b mov [ebp+0xf],bl late store; decl-init store pins before pushes). Confirm 88 5d 0f after lea ecx,bs, frame 0x118, size toward orig 373, funclet intact; refute inert/already late or temp own slot */ // B20R82: by-value slen temp coalesces cell+3, bl late store after lea/push interleave (47b46d-47b47e); explicit byte store pinned it before pushes
    register const int slenw41 = (unsigned char)slen; /* R148: register added to const slenw41 ecx claimant, mirror register id241 R136/pid41 R138 in this unit (orig 47b483 movzx ecx,bl held to 47b486 push ecx, no slot; const-only since B20R116, seat free to spill/reseat off ecx). Confirm movzx ecx,bl ahead of push ecx/push esi, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute inert or home slot grows frame */ /* B20R116: const slenw41 ecx claimant before Write2, movzx extracted from arg list, mirror 0x47a490 R116 (orig 47b483 movzx ecx,bl, push ecx, push esi, lea ecx,bs; cast in arg list R78 RTL can reseat). Confirm 0fb6cb ahead of 56, frame 0x118, size toward orig 373; refute unchanged or home slot */
    bs.Write2(str, slenw41); // B20R78: movzx eax,bl
    register CNetA41 *const net41 = *(CNetA41 *volatile *)&g_004FC438_A41; /* R139: register added to const net41 ecx claimant, mirror register pid41 R138 in this unit / register obj41 0x4798d0 R122 (orig 47b493 mov ecx,[g] held across xor edx/mov dx pid conversion, push 3 and lea eax,bs to the Send call as this, no slot; B20R108 const only, seat free to spill to a home slot). Confirm ecx held to call, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute inert or home slot grows frame */ /* B20R108: const send-receiver ecx claimant statement before pid41, receiver extracted from call expression, mirror 0x47b810 R107 (orig 47b493 mov ecx,[g] BEFORE 47b499 xor edx/mov dx id conversion and pushes; receiver inside call expr evaluates right-to-left so conversion/pushes can precede ecx load). Confirm ecx g-load first, size toward 373; refute unchanged/home slot */
    register const int pid41 = U16_A41(*(volatile unsigned short *)&params[1]); /* R138: register added to const pid41 edx claimant, mirror register id241 R136 / register slen R122 in this unit (orig 47b493 mov ecx,[g] / 47b499 xor edx,edx / 47b49b mov dx,[edi+4] held across push 3 and lea eax,bs to 47b4a7 push edx, no slot; R95 const only, seat free to spill to a home slot). Confirm edx held to push edx, frame 0x118/bs ebp-0x124, size toward orig 373, funclets intact; refute inert or home slot grows frame */ /* B20R100: volatile ushort send-id source, mirror 0x47a230 R98 (orig 47b493 mov ecx,[g]/47b499 xor edx,edx/47b49b mov dx,word[edi+4]/47b49f push 3; plain (ushort)params[1] cast read can CSE with guard id reads R98/R99 or widen to movzx edx,word load. Prior here: const pid41 R95 + volatile guard ids R98/R99, send-id source stayed plain. Confirm: 33 d2 66 8b 57 04 after 8b 0d g-load, ahead of push 3, size toward 373; refute: unchanged already xor/mov dx form, or conversion hoists ahead of g load) */ /* B20R95: const pid41 edx claimant, conversion held across volatile g ecx load to push edx (47b493-47b4a7), mirror 0x47a230 const pid41 R90; no frame/EH change, bs ebp-0x124. Confirm: 8b 0d g-load, 33 d2 66 8b 57 04 ahead of push 3, size toward 373; refute: unchanged or pid41 home slot grows frame */ // B20R91: send id via pid41 int claimant statement before send (orig 47b493 mov ecx,[g], 47b499 xor edx,edx, 47b49b mov dx,word[edi+4] conversion completes BEFORE push 3, then lea eax,bs, push edx, push eax, push rpc, call; orig 373. U16 conversion inside the arg list evaluates in right-to-left arg order, so push 3 can precede xor/mov dx even with the R89 volatile g receiver pinning the ecx load first; separate pid41 statement forces the conversion ahead of every push and seats edx, scheduler can still interleave the independent volatile ecx load ahead of it as in sibling 0x4802d5 R89. Prior doses thru R90: Write8/Write16 temps R82/R84, volatile extraction R85, volatile cell R87/R88, volatile g send R89 and guard R90 -- send-id claimant never dosed in this unit. Plain short-lived local inside the existing bs block, no frame/EH change, bs stays ebp-0x124. Confirm: 33 d2 66 8b 57 04 ahead of push 3 with 8b 0d g-load first, size toward 373; refute: push order unchanged, conversion hoists ahead of the g load, or pid41 home slot grows frame
    /* R167: bs address sunk back inline as &bs Send arg, bs41 claimant dropped (orig push 3 / lea eax,bs / push edx / push eax = RTL inline arg evaluation); confirm lea eax,[ebp-0x124] between 6a03 and push edx, frame 0x118, size toward orig 373; refute inert. */ /* R143: register added to const bs41 eax address claimant, mirror register bsA230 0x47a230 R141 / register net41+pid41 R138/R139 in this unit (orig 47b499 xor edx/mov dx,[edi+4] pid, push 3, 47b4a1 lea eax,[ebp-0x124] bs, push edx, push eax, push rpc -- bs address seats eax with no home slot; bs41 has been const-only since B20R110 while every sibling claimant in this unit gained register R122-R141, seat free to spill/reseat off eax). Confirm lea eax,bs between push 3 and push edx, frame 0x118/bs ebp-0x124, size toward orig 373; refute inert or home slot grows frame */ /* B20R110: const bs41 eax address claimant statement between pid41 and Send, bs address extracted from arg list (orig 47b493 mov ecx,[g] / xor edx/mov dx,[edi+4] id / push 3 / 47b4a1 lea eax,[ebp-0x124] bs / push edx / push eax / push rpc; inline &bs arg evaluates right-to-left so lea can seat a scratch other than eax or hoist ahead of push 3, R108 extracted only the receiver net41 and R95/R100 pid41, bs address itself never claimed. Confirm lea eax,bs after push 3 with push eax after push edx, frame 0x118, size toward orig 373, funclets intact; refute unchanged already eax form, or bs41 home slot grows frame) */
    net41->Send00493C10(g_sz004BE8E0_A41, &bs, /* B20R108: net41 ecx claimant (see above) */
                       pid41, 3); /* B20R89: volatile g read at send pins orig load order mov ecx,[g] before xor edx, mov dx,word[edi+4], push 3, lea eax bs, push edx, push eax, push rpc (47b493-47b4ae, orig 373); plain g this-load can sink after the U16 id conversion or into the push sequence since ecx is only needed at the call. Load-order axis only, mirror guard volatile-g dose 0x47b4f0 R88; no decl/frame/EH change, bs stays ebp-0x124. Confirm: 8b 0d g-load ahead of 33 d2 66 8b 57 04; refute: unchanged, already in orig order) */ // B20R81: xor edx/mov dx,[edi+4] send id, params still edi
    return 1;
    } // B20R10: inner bs block close
    } // B20R6: nested guard close
    } // B20R117: first-guard block close
    return 0;
}

// ---- 0x0047b4f0 (PAWN native: SendClientMessageToAll) ----
int Func0047B4F0(void *amx, int *params)
{
    /* R119: clean mirror of matched twin 0x47b970: EntryA41 guard
       (orig ecx=g->m_8, ax=params[1], cmp 0x3e8, entry test),
       plain len local ebp-0x10, cell/write temp in params home,
       bs ebp-0x124, frame 0x118. Prior soup obj vs orig 341.
       Confirm 341; refute moves away / funclet lost. */
    int len; int *cell; /* R142: plain macro-form pointer cell, mirror 0x47b370 R142 / 0x473c80 R140 (orig cell params home ebp+0xc, len ebp-0x10 only local slot, frame 0x118/bs ebp-0x124) */ /* R140: explicit cell coalescing params home, par copy dropped below (orig edi=params whole fn, cell at [ebp+0xc]; par existed only because cell read via (int*)&params, mirror 0x47b370 R81). Confirm edi=params, lea eax,[ebp+0xc] cell, frame 0x118, size toward 341; refute cell own slot frame 0x11c/params reloads */
    register CPlayerPoolA41 *const poolB4F0 = (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8; /* B20R150: register added to const poolB4F0 ecx claimant, mirror register pool41 0x47b370 R141 (orig 47b513 mov ecx,[eax+8] pool held across guard to entry SIB load 47b52d off ecx, one load, no slot; const-only since B20R121, seat free to spill/reload). Confirm single ecx pool load ahead of mov ax, ecx base at entry load, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute inert, pool reload, or home slot grows frame */ /* B20R121: EntryA41 helper dropped inline, pool/gid claimants + pointer-arith entry, mirror 0x47b370 R117 (orig 47b50e eax=[g]/ecx=[eax+8] pool/push ebx/esi/edi/edi=params/ax=[edi+4]/cmp 0x3e8/jae tail/movzx edx/eax=[ecx+edx*4+0x24de4]/test/je tail; helper conversion R119/R120 seat free can reseat edi/ecx pairing). Confirm ax cmp/jae far/movzx edx, frame 0x118/bs ebp-0x124, size toward 341, funclet intact; refute unchanged or claimant home slot grows frame) */
    register const unsigned short gidB4F0 = *(volatile unsigned short *)&params[1]; /* B20R151: register added to const gidB4F0 ax claimant, mirror register gid141 R149/gid241 R150 in 0x47b370 (orig 47b51c mov ax,[edi+4] / 47b520 cmp ax,0x3e8 / jnc tail / 47b52a movzx edx,ax / entry load off ecx pool, no home slot; plain const since B20R121 inline guard, seat free to spill/reseat off ax). Confirm 66 8b 47 04 / 66 3d e8 03 / 0f b7 d0, frame 0x118/bs ebp-0x124, size/match moves toward orig 341; refute unchanged/inert or home slot grows frame/regresses */
    if (gidB4F0 < 1000 && poolB4F0->m_24de4[(unsigned int)gidB4F0] != 0 /* B20R162: explicit entry !=0 test form, implicit truthy entry dropped, mirror first-guard explicit test 0x47b370 R161 (orig 47b52a movzx edx,ax / 47b52d mov eax,[ecx+edx*4+0x24de4] / 47b534 test eax,eax / jz tail; entry test form never dosed here).
   Confirm 85 c0 test eax/jz tail after SIB load, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute inert/canonicalised or entry reseats off eax. */ /* R136: subscript entry form, pointer-arith dropped, mirror 0x47a490 R136/0x47a230 R134 (orig 47b52a movzx edx,ax / 47b52d mov eax,[ecx+edx*4+0x24de4] single SIB entry load; pointer-arith can materialise base+0x24de4 in scratch, reseating ecx pool). Confirm SIB load off ecx, size toward orig 341; refute unchanged/inert or pool reseat */) {
    register const int p2vB4F0 = *(volatile int *)&params[2]; /* R155: register added to const p2vB4F0 ecx claimant, mirror register p2v41g R154/p3v41 R153 (orig 47b53c ecx=[edi+8] held across 47b53f edx amx/47b542 lea eax cell to push ecx, no home slot; const-only since B20R123); confirm=8b4f08 held to push ecx, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute=inert or home slot grows frame; semantics identical */ /* B20R123: const p2vB4F0/amxvB4F0 extraction arg claimants, loads extracted from arg list, mirror 0x47a490 R110 (orig 47b53c mov ecx,[edi+8] par[2] / mov edx,[ebp+8] amx / lea eax,[ebp+0xc] params home / push eax/ecx/edx; plain args R119-R122 can fold par[2] into push-mem or load amx first). Confirm 8b4f08 then 8b5508 ahead of lea/pushes, bs ebp-0x124, frame 0x118, size toward orig 341, funclet intact; refute unchanged already ecx-first or claimant home slot grows frame */
    register void *const amxvB4F0 = *(void *volatile *)&amx; /* R156: register added to const amxvB4F0 edx claimant, mirror register amxv41 0x47b370 R154/register amxvB810 0x47b810 R155 (orig 47b53f mov edx,[ebp+8] amx held across 47b542 lea eax,[ebp+0xc] cell + push eax/push ecx to push edx last, no home slot; const-only since B20R123, seat free to spill/reseat off edx); confirm=8b5508 held to push edx after 8b4f08/8d450c, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute=inert or home slot grows frame; semantics identical */ // B20R123: const amxvB4F0 edx claimant (see p2vB4F0)
    register int *const cellp137W2 = (int *)&cell; /* R153: register added to const cellp137W2 eax address claimant, mirror register cellp41 0x47b370 R151 / cellp137W1 0x4798d0 R151 (orig 47b53c mov ecx,[edi+8] / 47b53f mov edx,[ebp+8] / 47b542 lea eax,[ebp+0xc] cell / push eax/ecx/edx, no home slot; const-only since R137W2, seat free to spill/reseat off eax). Confirm 8b4f08 8b5508 then 8d450c ahead of pushes, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute unchanged/inert or home slot grows frame */ /* R137W2: const cellp137W2 eax address claimant before extraction, cell address extracted from arg list, mirror 0x47b370 cellp41 R123/0x47b810 cellpB810 R134 never in this unit (orig 47b53c mov ecx,[edi+8] par2 / mov edx,[ebp+8] amx / lea eax,[ebp+0xc] params-home cell / push eax/ecx/edx; inline address arg evaluates right-to-left so lea can hoist ahead of ecx/edx loads, R123 claimed p2v/amxv values only). Confirm 8b4f08 8b5508 then 8d450c ahead of pushes, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute unchanged or home slot grows frame) */ Helper00403100(amxvB4F0, p2vB4F0, cellp137W2);
    register const int cellvB4F0 = (int)cell; /* R157: register added to const cellvB4F0 ecx claimant, mirror register amxvB4F0 R156 in this unit and register cellv41q 0x47b370 R155 (orig 47b54d mov ecx,[ebp+0xc] cell before 47b550 lea eax,[ebp-0x10] len, push eax/push ecx, no home slot; const-only since R138, seat free to reseat or fold to push dword ptr [ebp+0xc] memory form). Confirm 8b4d0c ahead of 8d45f0, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute inert/unchanged or home slot grows frame */ /* R138: volatile cell reload for StrLen, plain (int)params cast dropped, mirror GetString cellgB4F0 R134 in this unit (orig 47b54d mov ecx,[ebp+0xc] cell before 47b550 lea eax,[ebp-0x10] len, push eax/push ecx; plain cast of the params home can fold to push dword ptr [ebp+0xc] memory form 1B shorter or sink after the lea, R133 claimed the claimant statement only). Confirm 8b4d0c ahead of 8d45f0, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute unchanged already ecx load or reload hoists above GetAddr call */
    register int *const lenpB4F0 = &len; /* R154: register added to const lenpB4F0 eax address claimant, mirror register lenp41 0x47b370 R152/register lenp41h 0x47a490 R152; orig 47b54d mov ecx,[ebp+0xc] cell / 47b550 lea eax,[ebp-0x10] len / push eax / push ecx, no home slot, plain const never dosed so seat free to spill/reseat off eax; confirm=8b4d0c then 8d45f0 ahead of 50 51 pushes, frame 0x118/bs ebp-0x124, size/match moves toward orig 341, funclet intact; refute=unchanged/inert or home slot grows frame/regresses */
    Helper004031D0(cellvB4F0, lenpB4F0);
    const int lenvB4F0 = *(volatile int *)&len; register const int len1B4F0 = lenvB4F0 + 1; /* B20R160: grouped len declarator split, register added to const len1B4F0 ebx claimant, mirror 0x47b810 R154 split/register len1136 (orig 47b55a eax=[ebp-0x10] len/test eax/jle/47b564 lea ebx,[eax+1] held across alloca to 47b57d push ebx at GetString, no home slot; grouped const-only since R135, seat free to spill/reseat off ebx). Confirm 8b45f0 test eax then lea ebx held to push ebx, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute inert/unchanged or home slot grows frame */ /* R135: grouped volatile len snapshot + const len1 ebx claimant, mirror 0x47d490 R106/0x47ef20 R107 (orig 47b55a eax=[ebp-0x10] len/test eax/jle, 47b564 lea ebx,[eax+1] held to push ebx at GetString 47b57d; plain len slot test + len+1 repeated at _alloca/GetString can cmp dword[ebp-0x10],0 memory form and recompute len+1). Confirm 8b45f0/test eax/8d5801 once with push ebx, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute unchanged already eax/ebx form or claimant home slot grows frame */
    char *str;
    if (0 < lenvB4F0 && (str = (char *)_alloca(len1B4F0)) != 0) { /* R166: len comparison commute 0 < lenvB4F0, lenvB4F0 > 0 dropped, mirror 0x47b370 R158 / 0x47b810 R162 — this unit is the last of the trio still in > 0 form (orig 47b55a mov eax,[ebp-0x10] len / 47b560 test eax,eax / 47b562 jle fallback / 47b564 lea ebx,[eax+1]; comparison operand order never dosed here, R162 was entry test form). Confirm test eax/jle with lea ebx,[eax+1] retained, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute inert/canonicalised or len reseats off eax; semantics identical */
        const int cellgB4F0 = (int)cell; /* R134: const cellgB4F0 edx claimant before GetString, cell reload extracted from arg list (orig 47b57a mov edx,[ebp+0xc] cell before push ebx/push 0/push edx/push esi; plain (int)params arg can fold to push dword[ebp+0xc] memory form or sink into pushes; R133 dosed only the StrLen cell claimant, GetString cell stayed plain since R119 clean mirror, mirror 0x47b370 R112). Confirm 8b550c ahead of pushes, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute unchanged already edx form or claimant home slot grows frame */
        Helper00403350(str, cellgB4F0, 0, len1B4F0);
    } else {
        str = g_004FC400_A41;
    }
    register const int slen = strlen(str); /* B20R149: register added to const slen ebx claimant, mirror register slen 0x47b370/0x47b810 (orig 47b5a5 mov ebx,eax held across bs ctor+Write16 to bl store/movzx eax,bl, no slot; const-only since R139). Confirm ebx held, frame 0x118, size toward orig 341, funclet intact; refute unchanged or home slot */ /* R139: const slen ebx claimant, mirror const slen 0x47b810 R138 (orig 47b5a5 mov ebx,eax full strlen held across bs ctor and Write16 to 47b5dd mov [ebp+0xf],bl Write8 store and 47b5e5 movzx eax,bl Write2, no slot; plain slen since R119 clean mirror, seat free to reseat/spill around the ctor/Write16 calls). Confirm ebx held to movzx eax,bl, frame 0x118/bs ebp-0x124, size toward orig 341, funclets intact; refute unchanged already ebx-held or home slot grows frame */
    CBitA41 bs;
    register const int widB4F0 = U16_A41(*(volatile unsigned short *)&params[1]); int widtmp41b; /* B20R161: register added to const widB4F0 eax claimant, mirror register wid41d 0x47d490 R159 (orig 47b5ac xor eax / 47b5ae mov ax,[edi+4] held across push 1 / push 0x10 / lea ecx,[ebp+0xc] / push ecx / lea ecx,bs / EH store to late 47b5c7 mov [ebp+0xc],eax, no home slot; const-only since R146 split, seat free to reseat or sink after the pushes). Confirm 33 c0 66 8b 47 04 ahead of 6a 01 and 89 45 0c late, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute inert/unchanged or widB4F0 home slot grows frame */ /* R146: widB4F0 eax claimant split from Write16 temp, mirror id241 0x47b370 (orig xor eax/mov ax,[edi+4] before push 1/0x10, lea ecx temp/push/lea ecx,bs/EH store, late mov [ebp+0xc],eax; fused temp init can sink xor/mov ax into pushes). Confirm 33 c0 66 8b 47 04 before pushes, late temp store, frame 0x118, size toward orig 341, funclet intact; refute unchanged or widB4F0 home slot grows frame */ /* R122: explicit Write16 temp restored after R119 clean mirror, Write16A41 helper dropped (orig 47b5ac xor eax/47b5ae mov ax,[edi+4] before pushes, temp dead params home ebp+0xc, EH store, 47b5c7 late store eax; helper+plain cast leaves seat/coalescing free). Confirm lea ecx,[ebp+0xc], late 89 45 0c, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute unchanged or temp own slot) */ bs.Write((char *)&(widtmp41b = widB4F0), 16, 1); /* R147: assignment-in-arg wid temp, mirror id2tmp41 0x47b370 R146 (orig xor eax/mov ax,[edi+4], push 1/0x10, lea ecx,[ebp+0xc], push ecx, lea ecx,bs, EH store, 47b5c7 mov [ebp+0xc],eax late store; decl-init temp store can pin before pushes). Confirm 89 45 0c after EH store, frame 0x118, size toward orig 341, funclet intact; refute inert/already late or temp own slot */
    unsigned char slentmp41b; bs.Write((char *)&(slentmp41b = (unsigned char)slen), 8, 1); /* R148: assignment-in-arg slen byte temp, mirror slentmp41q 0x47b370 R147/widtmp41b R147 here (orig push 1/push 8/lea edx,[ebp+0xf]/push edx/lea ecx,bs/47b5dd mov [ebp+0xf],bl late store; decl-init store can pin before pushes). Confirm 88 5d 0f after lea ecx,bs, frame 0x118, size toward orig 341, funclet intact; refute unchanged or double store grows */
    register const int slenwB4F0 = (unsigned char)slen; /* R159: register added to const slenwB4F0 eax movzx claimant before Write2, mirror register slenw41 0x47b370 R148 (orig 47b5e5 movzx eax,bl held to 47b5e8 push eax ahead of push esi/lea ecx,bs, no home slot; const-only since R141, seat free to spill/reseat off eax); confirm=0f b6 c3 held to push eax, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute=inert or home slot grows frame */ /* R141: const slenwB4F0 eax movzx claimant before Write2, byte cast extracted from arg list, mirror slenw41 0x47b370 R116 (orig 47b5e5 movzx eax,bl before push eax/push esi/lea ecx,bs; inline cast RTL can reseat/sink). Confirm 0fb6c3 ahead of pushes, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute unchanged or home slot grows frame */ bs.Write2(str, slenwB4F0);
    /* R167: bs address sunk back inline as &bs SendAll arg, bsB4F0 claimant dropped (orig push 3 / push 0xffff / lea ecx,bs / push ecx / mov ecx,[g] = RTL inline arg evaluation); confirm lea ecx,[ebp-0x124] between push 0xffff and push ecx with receiver load after, frame 0x118, size toward orig 341; refute inert. */ /* R152: register added to const bsB4F0 ecx address claimant, mirror register bsB810 0x47b810 R151 (orig 47b5f5 push 3 / push 0xffff / 47b5fc lea ecx,[ebp-0x124] bs / push ecx / 47b603 mov ecx,[g] receiver, no home slot; const-only since R143, seat free to spill/reseat off ecx). Confirm lea ecx,bs between push 0xffff and push ecx, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute unchanged/inert, home slot grows frame, or regresses */ /* R143: const bsB4F0 ecx address claimant before SendAll, bs address extracted from arg list, mirror bs41 0x47b370 B20R110 / bsB810 0x47b810 R139 (orig 47b5f5 push 3 / push 0xffff / 47b5fc lea ecx,[ebp-0x124] bs / push ecx / 47b603 mov ecx,[g] receiver / push rpc; this is the only one of the three sibling natives still passing inline &bs with a plain g receiver, so RTL arg evaluation can seat the lea in a scratch or sink it relative to the push 3/0xffff pair and the receiver load). Confirm lea ecx,bs between push 0xffff and push ecx with mov ecx,[g] after it, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute unchanged already ecx form or bsB4F0 home slot grows frame */
    ((CNetA41u *)g_004FC438_A41)
        ->SendAll00493960(g_sz004BE8E0_A41, &bs, (unsigned short)0xffff, 3); /* R158: explicit ushort cast-width on SendAll id arg, bare 0xffff dropped (orig 47b5f5 push 3 / 47b5f7 push 0xffff imm32 / lea ecx,bs / push ecx / mov ecx,[g]; arg cast width never dosed here, prior axes claimant/register seats). Confirm push 0xffff imm form between push 3 and lea ecx,bs, frame 0x118/bs ebp-0x124, size toward orig 341, funclet intact; refute inert or push narrows/grows */
    return 1;
    }
    return 0;
}

// ---- 0x0047b810 (PAWN native: GameTextForAll) ----
int Func0047B810(void *amx, int *params)
{
    /* R119: clean mirror of matched twin 0x47b970 in this TU:
       plain time/len locals (orig time ebp-0x10, len ebp-0x14,
       bs ebp-0x128, frame 0x11c), cell in params home [ebp+0xc]
       reused as Write32 temp, style ebx from params[3].
       Prior volatile/claimant soup obj 341 vs orig 340.
       Confirm 340 + funclet 0x4b1650 intact; refute moves away. */
    int time, len;
    register int *par = params; /* R152: register added to plain par ebx claimant (orig 47b832 mov ebx,[ebp+0xc] params held across extraction to 47b888 eax=[ebx+8] time / 47b88b ebx=[ebx+0xc] style, no home slot; plain since B20R120, seat free to spill/reload the params home that doubles as cell slot; style/net/bs gained register R149-R151, par never dosed on this axis here). Confirm ebx=params held to style load, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute unchanged/inert or par home slot grows frame */ /* B20R120: plain par ebx claimant, time/style read via par after extraction (orig ebx=params, eax=[ebx+8] time to ebp-0x10, ebx=[ebx+0xc] style; R119 params[2]/[3] after Helper00403100 overwrites params with cell reads through cell). Confirm ebx=params then style, frame 0x11c, size toward 340, funclet intact; refute par home slot) */
    register void *const amxvB810 = *(void *volatile *)&amx; /* R155: register added to const amxvB810 edx claimant, mirror register amxv41 0x47b370 R154 (orig 47b82e edx=[ebp+8] held across pushes/47b832 ebx params/47b835 ecx par[1]/47b83a lea eax cell to push edx last, no home slot; const-only since R134); confirm=8b5508 held to push edx, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet intact; refute=inert or home slot grows frame; semantics identical */ /* R134: const amxvB810/p1vB810/cellpB810 extraction arg claimants in orig order, loads/address extracted from arg list (orig 47b82e mov edx,[ebp+8] amx first, ebx=params, 47b835 mov ecx,[ebx+4] par[1], 47b83a lea eax,[ebp+0xc] cell, push eax/ecx/edx; plain args since R119 evaluate right-to-left so lea/pushes can precede the edx/ecx loads or par[1] folds to push-mem; mirror 0x47b4f0 R123 claimants but amx-first order as orig here). Confirm 8b5508 then 8b4b04 then 8d450c ahead of pushes, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute unchanged already edx/ecx/eax form or claimant home slot grows frame */
    register const int p1vB810 = *(volatile int *)&par[1]; /* R156: register added to const p1vB810 ecx claimant, mirror register p2vB4F0 0x47b4f0 R155/register p3v41 0x47b370 R153 (orig 47b835 mov ecx,[ebx+4] par[1] held across push esi/edi 47b838/47b839 + 47b83a lea eax,[ebp+0xc] cell to push ecx, no home slot; const-only since R134, seat free to spill/reseat off ecx); confirm=8b4b04 held to push ecx, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute=inert or home slot grows frame; semantics identical */
    register int *const cellpB810 = (int *)&params; /* R153: register added to const cellpB810 eax address claimant, mirror register cellp41 0x47b370 R151 (orig 47b82e mov edx,[ebp+8] amx / 47b832 mov ebx,[ebp+0xc] params / 47b835 mov ecx,[ebx+4] / 47b83a lea eax,[ebp+0xc] cell / push eax/ecx/edx, no home slot; const-only since R134, seat free to spill/reseat off eax). Confirm 8b5508/8b4b04 then 8d450c ahead of pushes, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute unchanged/inert or home slot grows frame */
    Helper00403100(amxvB810, p1vB810, cellpB810);
    register const int cellvB810 = *(volatile int *)&params; /* R157: register added to const cellvB810 ecx claimant, mirror register p1vB810 R156 in this unit and register cellv41hs 0x47a490 R156 (orig 47b845 mov ecx,[ebp+0xc] cell before 47b848 lea eax,[ebp-0x14] len, push eax/push ecx, no home slot; const-only since R135, seat free to reseat or sink after the lea). Confirm 8b4d0c then 8d45ec, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet intact; refute inert/unchanged or home slot grows frame */ register int *const lenpB810 = &len; /* R159: register added to const lenpB810 eax address claimant, mirror register cellpB810 R153 in this unit (orig 47b845 mov ecx,[ebp+0xc] cell / 47b848 lea eax,[ebp-0x14] len / push eax/push ecx, no home slot; const-only since R135, seat free to reseat off eax or sink ahead of the ecx load). Confirm 8b4d0c then 8d45ec ahead of pushes, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet intact; refute inert/unchanged or home slot grows frame */ Helper004031D0(cellvB810, lenpB810); /* R135: const cellvB810/lenpB810 StrLen claimants (orig 47b845 ecx=[ebp+0xc] cell / 47b848 lea eax,[ebp-0x14] len / push eax/push ecx; plain (int)params + inline &len RTL). Confirm 8b4d0c then 8d45ec, frame 0x11c, size toward orig 340, funclet 0x4b1650 intact; refute unchanged/home slot. */
    char *str;
    const int lenv136 = *(volatile int *)&len; register const int len1136 = lenv136 + 1; /* R154: grouped len declarator split, register added to const len1136 edi claimant (orig 47b852 mov eax,[ebp-0x14]/test eax/jle/47b85c lea edi,[eax+1] held across alloca to 47b875 push edi at GetString, no home slot; grouped const since R136, seat free to spill/reseat off edi). Confirm=8b45ec test eax then lea edi held to push edi, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet intact; refute=inert/unchanged or home slot grows frame */ /* R136: grouped volatile len snapshot + const len1136 edi claimant, plain len test/len+1 dropped, mirror 0x47b4f0 R135 (orig 47b852 mov eax,[ebp-0x14] len / test eax / jle / 47b85c lea edi,[eax+1] held to push edi at GetString; plain len>0 plus alloca(len+1) can cmp-mem plus reload and reseat edi). Confirm 8b45ec test eax lea edi held, size toward orig 340; refute unchanged or claimant home slot grows frame */
    if (0 < lenv136 && /* B20R162: len comparison commute 0 < lenv136, lenv136 > 0 dropped, mirror 0x47b370 R158 (orig 47b852 mov eax,[ebp-0x14] len / 47b858 test eax,eax / jle fallback / 47b85c lea edi,[eax+1]; comparison operand order never dosed here).
   Confirm test eax/jle with lea edi,[eax+1] retained, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute inert/canonicalised or len reseats off eax. */ (str = (char *)_alloca(len1136)) != 0) {
        register const int cellg137W2 = *(volatile int *)&params; /* B20R160: register added to const cellg137W2 edx claimant, mirror register cellvB810 R157 in this unit (orig 47b872 mov edx,[ebp+0xc] cell held across push edi/push 0 to push edx at GetString, no home slot; const-only since R137W2, seat free to reseat off edx or sink into pushes). Confirm 8b550c ahead of pushes held to push edx, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute inert/unchanged or home slot grows frame */ /* R137W2: const cellg137W2 edx claimant before GetString, cell reload extracted from arg list, mirror 0x47b370 cellv41e R112/0x47b4f0 cellgB4F0 R134 never in this unit (orig 47b872 mov edx,[ebp+0xc] cell before push edi/0/edx/esi; plain cast arg can fold to push dword[ebp+0xc] mem form or sink into pushes, R134-R136 claimed extraction/StrLen/len only). Confirm 8b550c ahead of pushes, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute unchanged already edx form or claimant home slot grows frame) */ Helper00403350(str, cellg137W2, 0, len1136);
    } else {
        str = 0;
    }
    time = *(volatile int *)&par[2]; /* R141: volatile time/style sources, mirror twin 0x47b970 volatile time/style (orig 47b888 eax=[ebx+8] time / 47b88b ebx=[ebx+0xc] style / 47b88e mov [ebp-0x10],eax slot store, reloaded 47b8dc for Write32; plain reads since R119/R122 can fold the load/store pair or sink past str test/strlen). Confirm 8b4308 8b5b0c 8945f0, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute unchanged or stores serialise growing size */
    register const int style = *(volatile int *)&par[3]; /* B20R149: register added to const style ebx claimant (orig 47b88b mov ebx,[ebx+0xc] held across fallback/strlen/bs ctor to 47b8d4 Write32 store, no slot; const since B20R122, register never here, guard polarity untouched). Confirm ebx held to 89 5d 0c, frame 0x11c, size stays 340, funclet 0x4b1650 intact; refute unchanged or exact-size loss */ /* R122: const style ebx claimant (orig 47b88b ebx=[ebx+0xc] held across strlen/bs ctor to 47b8d4 store; plain R119 seat free to reseat/spill). Confirm ebx held, frame 0x11c, size toward 340, funclet 0x4b1650 intact; refute unchanged/home slot */
    str = str ? str : g_004FC400_A41; /* R158: ternary empty-str fallback, if-assign form dropped (orig 47b886 test esi,esi / time-style loads / 47b891 jnz strlen / 47b893 mov esi,0x4fc400; ternary form never dosed here). Confirm test esi with jnz skipping imm load after time/style loads, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet intact; refute inert, cmov/branch layout grows, or fallback hoists ahead of time/style loads */
    register int slen; /* R147: assignment-in-condition slen below, mirror matched twin 0x47b970 (orig strlen sub eax,edx flags reused: 47b8a9 mov edi,eax / 47b8ab jnz ctor, no test edi; const decl-init + separate if can emit test edi,edi). Register seat kept. Confirm no test/cmp after mov edi,eax, edi held, frame 0x11c, size toward orig 340, funclet intact; refute inert/already flag-reuse or slen home slot */ /* R143: register added to const slen edi claimant, mirror register slen 0x47b370 R122 (orig 47b8a9 mov edi,eax strlen result held across bs ctor and all three Write32s to 47b903 mov [ebp+0xc],edi temp store and 47b90b push edi at Write2, no slot/reload; slen const-only since R138, seat free to spill around the ctor/Writes). Confirm edi held from strlen to push edi, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute inert or home slot grows frame/funclet lost */ // R138: const slen edi claimant (orig 47b8a9 mov edi,eax held across bs ctor/Writes to 47b903 store + 47b90b push edi; plain slen seat free to reseat/spill, mirror const style R122). Confirm edi held, frame 0x11c, size toward orig 340, funclet 0x4b1650 intact; refute unchanged or home slot grows frame
    if (!(slen = strlen(str))) /* R166: slen polarity !x form, == 0 dropped (orig strlen inline sub eax,edx at 47b8a7 sets flags, 47b8a9 mov edi,eax / 47b8ab jnz ctor — zero test rides the subtraction flags with no test/cmp edi; R147 dosed assignment-in-condition for flag reuse, polarity form itself never dosed here). Confirm no test/cmp after mov edi,eax, jnz ctor retained, edi held, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute inert/canonicalised or a test edi appears; semantics identical */
        return 0;
    CBitA41 bs;
    Write32A41(&bs, style); /* R140: Write32 helper trio, explicit style/time/slen temps dropped (orig all temps same [ebp+0xc] slot, late stores after lea ecx,bs, time load before pushes; mirror twin 0x47b970 helper trio, explicit temps substituted singly R123/R132/R133). Confirm late stores 89 5d/55/7d 0c, frame 0x11c, size toward 340, funclet intact; refute helper temp own slot/unchanged */
    Write32A41(&bs, time);
    Write32A41(&bs, slen);
    bs.Write2(str, slen);
    register CNetA41u *const netB810 = *(CNetA41u *volatile *)&g_004FC438_A41; /* B20R150: register added to const netB810 ecx claimant, mirror register net41 0x47b370 R139 (orig 47b918 mov ecx,[g] held across push 3/push 0xffff/lea edx,bs to SendAll call as this, no slot; const-only since B20R121, seat free to spill to a home slot). Confirm ecx g-load ahead of 6a03 held to call, frame 0x11c/bs ebp-0x128, size stays 340, funclet 0x4b1650 intact; refute inert, home slot grows frame, or exact-size loss */ /* B20R121: const send-receiver ecx claimant statement before SendAll, receiver extracted from call expression, mirror 0x47b370 R108 (orig 47b918 mov ecx,[g] BEFORE push 3/push 0xffff/lea edx,bs/push edx/push rpc; plain receiver in call expr R119/R120 evaluates right-to-left so pushes/lea can precede ecx load as in sibling 0x47b4f0 orig). Confirm 8b0d ecx load ahead of 6a03, frame 0x11c/bs ebp-0x128, size toward 340, funclet 0x4b1650 intact; refute order unchanged or netB810 home slot grows frame) */
    /* R167: bs address sunk back inline as &bs SendAll arg, bsB810 claimant dropped (orig mov ecx,[g] / push 3 / push 0xffff / lea edx,bs / push edx = RTL inline arg evaluation, netB810 claimant kept); confirm lea edx,[ebp-0x128] between push 0xffff and push edx, frame 0x11c, size toward orig 340, funclet 0x4b1650 intact; refute inert. */ /* B20R151: register added to const bsB810 edx address claimant, mirror register bs41 0x47b370 R143 (orig 47b918 mov ecx,[g] / push 3 / push 0xffff / 47b925 lea edx,[ebp-0x128] bs / push edx / push rpc, no home slot; const-only since R139 while netB810 gained register R150, seat free to spill/reseat off edx). Confirm lea edx,bs between push 0xffff and push edx, frame 0x11c/bs ebp-0x128, size/match moves toward orig 340, funclet 0x4b1650 intact; refute unchanged/inert, home slot grows frame, or exact-size loss/regresses */ /* R139: const bsB810 edx address claimant between netB810 and SendAll, bs address extracted from arg list, mirror bs41 0x47b370 B20R110 / bsA230 0x47a230 B20R123 (orig 47b918 mov ecx,[g] / push 3 / push 0xffff / 47b925 lea edx,bs / push edx / push rpc; inline &bs RTL can seat a scratch or sink lea after push rpc, B20R121 claimed receiver only). Confirm lea edx,bs between push 0xffff and push edx, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute unchanged already edx form or bsB810 home slot grows frame */ netB810->SendAll00493960(g_sz004BE8E8_A41, &bs, (unsigned short)0xffff, (unsigned char)3); /* B20R161: explicit ushort cast-width on SendAll id arg, bare 0xffff dropped, mirror 0x47b4f0 R158 (orig 47b918 mov ecx,[g] / 47b91e push 3 / 47b920 push 0xffff imm32 / 47b925 lea edx,[ebp-0x128] bs / push edx / push rpc; arg cast width never dosed here, prior axes claimant/register seats). Confirm push 0xffff imm form between push 3 and lea edx,bs, frame 0x11c/bs ebp-0x128, size toward orig 340, funclet 0x4b1650 intact; refute inert or push narrows/grows */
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
    int *par; // B20R85: par declared uninitialised, assigned after pool guard below
    register void *const amxr = amx; /* R143: register added to const amxr ebx claimant (orig 47d4fe mov ebx,[ebp+0x78] amx held across both Helper00403100 extractions, push ebx at 47d506/47d55d, ebx only reused as len2+1 after; B20R117 const only, seat free to spill/reload amx slot at second extraction). Confirm ebx seat, no amx reload, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclets intact; refute inert or home slot grows frame */ // B20R117: const amxr ebx claimant, plain R78 upgraded (orig 47d4fe mov ebx,[ebp+0x78] amx held across both Helper00403100 extractions, push ebx each time, ebx only reused as len2+1 after; plain single-def can reseat or reload amx slot at second extraction). Confirm ebx seat with no amx reload, frame 0x13c, size toward 778; refute unchanged or home slot
    // Round 7 (b18): flat guard with early return 1 (orig bs
    // dtor + mov eax,1 shared tail for guard failure too).
    // Round 8 (b18): flat separate guard ifs (orig jz/jnc/jz).
    if (!(pool = (*(CNetA41 *volatile *)&g_004FC438_A41)->m_8)) /* B20R96: volatile g pool-init pins orig 47d4be a1 mov eax,[g] / 47d4c3 mov ecx,[eax+8] / test ecx / EH state-0 store / pool slot store / jz; plain g->m_8 can load g via 8b 0d mov ecx,[g] +1B then mov ecx,[ecx+8], proven plain +1 at sibling pool-inits R92/R95. R84 assignment-in-condition kept, single g read, ecx=pool seat unchanged; no decl/frame/EH change, bs ebp-0xd8, frame sub 0x13c. Confirm: a1 38 c4 4f 00 / 8b 48 08 guard bytes, size toward orig 778, funclet 0x4b169b intact; refute: unchanged already a1 form, or g reload added */ // B20R84: assignment-in-condition (see B20R96)
        return 1;
    par = params; // B20R85: late par assign ties orig esi=[ebp+0x7c] load at 47d4d8 after pool jz, before ax=[esi+4] cmp; decl-init before guard can seat esi ahead of bs ctor/pool test. Plain local, no decl-order/frame/EH change
    register const unsigned short id41d = *(volatile unsigned short *)&par[1]; /* B20R161: register added to const id41d ax claimant, mirror register gidB4F0 0x47b4f0 R151 (orig 47d4db mov ax,[esi+4] / 47d4df cmp ax,0x3e8 / jnc tail / 47d4e9 movzx edx,ax / 47d4ec entry load off ecx pool, no home slot; const-only since B20R116 inline guard, seat free to spill/reseat off ax). Confirm 66 8b 46 04 / 66 3d e8 03 / 0f b7 d0, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclets intact; refute unchanged/inert or home slot grows frame */ /* B20R116: EntryA41 helper dropped inline, const id41d ax claimant plus bound/entry test, mirror 0x47b4f0 R107/R112 (orig 47d4db mov ax,[esi+4], cmp ax,0x3e8, jnc, movzx edx,ax, mov eax,[ecx+edx*4+0x24de4], test eax; helper form leaves receiver-vs-arg order free). Confirm 66 8b 46 04 / 66 3d e8 03, frame 0x13c, size toward orig 778; refute unchanged or home slot */
    if (id41d > 999) /* R166: >999 bound, >=1000 dropped (orig cmp ax,0x3e8/jnc; confirm canonicalisation/ax seat, refute cmp 999/ja or inert) */ /* R146: sequential guard split, fused !(bound && entry) dropped (orig 47d4df cmp ax,0x3e8 / jnc tail, then movzx edx,ax / entry eax / test eax / jz tail). Confirm cmp ax + jnc then SIB entry + test/jz, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclet intact; refute inert normalised or extra jump grows */
        return 1;
    if (pool->m_24de4[id41d] == 0) /* R158: explicit entry equality test, negation dropped (orig entry eax load, test eax, jz tail; implicit truthiness can fold into cmp-mem or setne chain, R140 subscript form kept, equality form never dosed here). Confirm test eax plus jz tail, frame 0x13c, size toward orig 778, funclets intact; refute inert normalised or size grows */ /* R140: subscript entry form, pointer-arith dropped, mirror 0x47a490 R136 (orig movzx edx,ax/mov eax,[ecx+edx*4+0x24de4] single SIB load off ecx pool; pointer-arith can materialise base+0x24de4 in scratch reseating ecx). Confirm SIB off ecx, frame 0x13c, size toward 778, funclets intact; refute unchanged/pool reseat */
        return 1;
    {
        const int p2v138 = *(volatile int *)&par[2]; // R138: const p2v138 ecx claimant before cell1p41d, completing p3v41d R122 at second extraction (orig 47d4fb ecx=[esi+8] before 47d501 lea eax,cell1; inline volatile arg RTL can lea/push ahead). Confirm 8b4e08 then 8d4550 ahead of pushes, frame 0x13c, size toward orig 778; refute unchanged or home slot
        register int *const cell1p41d = &cell1; /* B20R160: register added to const cell1p41d eax address claimant, mirror register addrp139 0x47ef20 R159 (orig 47d4fb ecx=[esi+8] par[2] / 47d4fe ebx=amx / 47d501 lea eax,[ebp+0x50] cell1 ahead of push eax/ecx/ebx, no home slot; const-only since R118, seat free to spill/reseat off eax or hoist ahead of ecx/ebx loads). Confirm 8b4e08 8b5d78 then 8d4550 ahead of pushes, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclets intact; refute inert/unchanged or home slot grows frame */ /* R118: const cell1p41d eax address claimant, cell1 lea extracted from extraction arg list, mirror cellp41b/c R117/R116 (prev: const amxr R117, inline &cell1; orig 47d4fb ecx=[esi+8] / 47d4fe ebx=amx / 47d501 lea eax,[ebp+0x50] / push eax/ecx/ebx -- inline address evaluates RTL first, lea can precede ecx/ebx loads). Confirm 8b4e08 8b5d78 8d4550, size toward 778; refute unchanged/home slot */ Helper00403100(amxr, p2v138, cell1p41d); /* B20R91: volatile par[2] and par[3] extraction loads (orig 47d4fb mov ecx,[esi+8] then ebx=amx, lea eax,cell1, push eax, push ecx, push ebx; second 47d555 mov eax,[esi+0xc], lea edx,cell2, push edx, push eax, push ebx -- both addr args are register loads before the pushes; plain par[N] args can fold to push dword ptr [esi+off] memory forms, 1 byte shorter each, as proven at sibling 0x47f275 B20R90. Prior axes here were pool assign-cond R84, late par R85, send-A U16 R87, plain b R88, goto str2 R89, volatile bool reads R90 -- never the extraction addr loads. amxr ebx claimant and all decls, frame, EH scope unchanged. Confirm: mov ecx,[esi+8] and mov eax,[esi+0xc] with register pushes, obj moves toward orig 778, funclet intact; refute: codegen unchanged, already register form, or volatile order breaks the lea and push interleave) */ // B20R10: amxr arg
        const int cell1s41d = *(volatile int *)&cell1; int *const len1ap41d = &len1a; Helper004031D0(cell1s41d, len1ap41d); /* B20R92: volatile cell1/cell2 reloads at StrLen+GetString pairs (orig 47d50c/47d53c/47d563/47d590 reg loads before pushes; plain folds push-mem -1x4; R91 par loads only, mirror B20R87 sibling; load-form, no EH/frame. Confirm mov+push x4 size->778 funclet intact; refute unchanged/already mov+push) */
        const int len1v41d = *(volatile int *)&len1a; register const int len1 = len1v41d + 1; /* B20R162: grouped len declarator split, register added to const len1 edi claimant, mirror 0x47ef20 len1v41ef R161 (orig 47d519 eax=[ebp+0x44] len1a/test eax/jle/47d523 lea edi,[eax+1] held to push edi at Helper 47d53f, no home slot; grouped const-only since R106). Confirm 8b4544 test eax jle then 8d7801, push edi, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclets intact; refute inert or len1 home slot grows frame */ /* B20R106: grouped volatile len1a snapshot + const len1 edi claimant, mirror 0x47b4f0 R100/0x47b810 R103 (orig 47d519 mov eax,[ebp+0x44] len1a / test eax / jle 47d54e / 47d523 lea edi,[eax+1] / edi pushed at Helper 47d53f -- len1v41d pure eax test value, len1 edi claimant, neither home-slotted; plain len1a slot test plus len1=len1a+1 inside _alloca can cmp dword[ebp+0x44],0 memory form and reload len1a for the lea, or reseat len1 off edi. Grouped declarators introduce test+claimant pair together; R101 goto layout and R36 volatile str1 stores untouched, no decl-order/frame/EH change. Confirm: 8b 45 44 load, test eax, jle, 8d 78 01 lea edi,[eax+1] once with push edi at Helper, size toward orig 778, funclets intact; refute: unchanged already eax/edi form, or a home slot grows frame) */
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
        const int cellg41d = *(volatile int *)&cell1; Helper00403350(str1, cellg41d, 0, len1); /* R135: const cellg41d ecx claimant before first GetString, cell1 reload extracted from arg list, second GetString control, mirror 0x47b4f0 R134 (orig 47d53c ecx=[ebp+0x50] cell1 before push edi/push 0/push ecx/push eax str1; volatile cell1 inline in arg list evaluates right-to-left so push edi/0 can precede the ecx load or it reseats; R92 dosed volatile source only). Confirm 8b4d50 ahead of pushes, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclet intact; refute unchanged already ecx-first or claimant home slot grows frame */
        goto done41d1;
    fail41d1:
        *(char *volatile *)&str1 = 0;
    done41d1:;
        const int p3v41d = *(volatile int *)&par[3]; /* R122: const p3v41d eax + cell2p41d edx claimants, second extraction mirror cell1p41d R118 (orig 47d555 eax=[esi+0xc]/47d558 lea edx,[ebp+0x4c]/push edx/eax/ebx; in-arg volatile+inline &cell2 RTL can lea/push first). Confirm 8b460c 8d554c ahead of pushes, frame 0x13c, size toward 778, funclet intact; refute unchanged/home slot */ int *const cell2p41d = &cell2; Helper00403100(amxr, p3v41d, cell2p41d); // B20R91: volatile par[3] load, eax=[esi+0xc] before lea edx,cell2 and pushes, same axis as par[2] above // B20R10: amxr arg
        const int cell2s41d = *(volatile int *)&cell2; int *const xp41d = &x; Helper004031D0(cell2s41d, xp41d); /* R134: const cell2s41d/xp41d second-StrLen claimants, cell reload + x address extracted from arg list, completing first-StrLen pair R133 in this function (orig 47d563 mov edx,[ebp+0x4c] cell2 / 47d566 lea ecx,[ebp+0x58] x / push ecx/push edx; volatile cell2 + inline (int*)&x in arg list evaluate right-to-left so lea/push can precede the edx load or reseat it; R92 dosed volatile source only). Confirm 8b554c then 8d4d58 ahead of 51 52 pushes, bs ebp-0xd8, size toward orig 778, funclet intact; refute order unchanged/already edx-first or claimant home slot grows frame */ // B20R92: volatile cell2 reload (see above) // B19R7: cast volatile x addr
        const int xv41d = *(volatile int *)&x, len2v41d = xv41d + 1; /* B20R107: grouped volatile x snapshot + const len2v ebx claimant, mirror str1 R106 in this function (orig 47d570 mov eax,[ebp+0x58] x / test eax / jle 47d5a2 / 47d57a lea ebx,[eax+1] / push ebx at Helper 47d593 -- xv41d pure eax test value, len2v41d ebx claimant, neither home-slotted; plain x slot test plus len2=x+1 inside _alloca can cmp dword[ebp+0x58],0 memory form and reload x for the lea, or reseat off ebx. R89 goto layout kept, len2 plain local still takes strlen below reusing ebx. No decl-order/frame/EH change, bs ebp-0xd8. Confirm: 8b 45 58 load, test eax, jle, 8d 58 01 lea ebx,[eax+1] once with push ebx at Helper, size toward orig 778, funclets intact; refute: unchanged already eax/ebx form, or a home slot grows frame) */
        if (xv41d <= 0) /* B20R89: goto-fallback str2 extraction, twin transplant of 0x47ef20 R85 form (orig 47d576 test eax/jle, lea ebx,[eax+1], alloca, 47d58a mov edi,esp / test edi,edi / je 47d5a2 xor edi,edi, no str2 slot store ever; plain str2 in the old && form lets VC7.1 prove the _alloca esp result non-null and delete the test/je/xor triple, 6 bytes, while str1 above keeps its test via the volatile slot store. Separate if-goto keeps len2=x+1 in ebx for the Helper push as R32 and forces the edi null test. No decl/frame/EH change. Confirm: test edi,edi + je + xor edi,edi appear and obj grows toward orig 778; refute: obj unchanged, test was already emitted) */
            goto fail41d2;
        str2 = (char *)_alloca(len2v41d); // B20R107: len2v41d ebx claimant (see above) // B20R89: edi=esp, test follows
        if (!str2)
            goto fail41d2;
        const int cellg2136 = *(volatile int *)&cell2; /* R136: const cellg2136 eax claimant before second GetString, cell2 reload extracted from arg list, mirror first cellg41d R135 (orig 47d590 mov eax,[ebp+0x4c] cell2 before push ebx/push 0/push eax/push edi; volatile read in arg list RTL can push first). Confirm 8b454c ahead of pushes, size toward orig 778; refute unchanged or claimant home slot */ Helper00403350(str2, cellg2136, 0, len2v41d); // B20R107: push ebx len2v41d // B20R92: volatile cell2 reload (see above) // B20R32: push ebx len2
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
        b6 = BoolA41(*(volatile int *)&par[6]); // B20R90: edx=[esi+0x18]/test edx/setnz [ebp+0x5f]
        len1a = *(volatile int *)&par[4]; /* B20R98: volatile par[4] source pins ecx=[esi+0x10] before par[5] test, late slot store; plain can fold/sink. Confirm size->778; refute unchanged */
        b5 = BoolA41(*(volatile int *)&par[5]); /* B20R90: volatile-source bool reads (orig 47d5d2 mov eax,[esi+0x14]/test eax/setnz [ebp+0x57], edx/[esi+0x18] to [ebp+0x5f], ecx/[esi+0x1c] to [ebp+0x5e], eax/[esi+0x20] to [ebp+0x5d] -- register load+test+setnz all four; plain BoolA41 R81 copy-propagates to cmp dword[esi+off],0 memory form, proven inert for this helper at sibling 0x4798d0 B20R40 in this TU, 1 byte shorter each. Volatile source reads cannot fold to memory cmp, forcing mov reg,[esi+off] + test reg. No decl/frame/EH change, bool slots/order unchanged. Confirm: four mov/test/setnz triples and obj grows up to 4 toward orig 778, funclet 0x4b1690 intact; refute: obj unchanged, R81 already emitted register form, or volatile read order breaks the par4/par9/par10 interleave worse than the cmp form) */
        b8 = BoolA41(*(volatile int *)&par[8]); // B20R90: eax=[esi+0x20]/test eax/setnz [ebp+0x5d]
        cell2 = *(volatile int *)&par[9]; /* B20R103: volatile par[9]/par[10] sources completing R90 bool + R98 par[4] volatile set (orig 47d5e0 edx=[esi+0x24] par9 held to cell2 store 47d604 interleaved in Write16 pushes, 47d5f5 eax=[esi+0x28] par10 held to p10 store 47d60d; cell2/p10 stayed plain par[] reads, free to fold to memory operands or sink after Write16 id conversion). Load-form axis only, order/decl/frame/EH unchanged, bs ebp-0xd8. Confirm: edx par9/eax par10 register loads in orig slots, size toward orig 778, funclet intact; refute: unchanged already register loads, or stores serialise ahead of pushes) */
        b7 = BoolA41(*(volatile int *)&par[7]); // B20R90: ecx=[esi+0x1c]/test ecx/setnz [ebp+0x5e]
        p10 = *(volatile int *)&par[10]; // B20R103: volatile par[10] source (see cell2 above)
        // Round 11 (b18): direct U16 from params word
        // (orig xor ecx/mov cx,[esi+4], no id16 slot).
        register const int wid41d = U16_A41(*(volatile unsigned short *)&par[1]); /* R159: register added to const wid41d ecx claimant (orig 47d5fc xor ecx,ecx / 47d5fe mov cx,[esi+4] held across push 1, cell2 store 47d604, push 0x10, lea/push temp, p10 store 47d60d to late temp store 47d610 mov [ebp+0x58],ecx, no home slot; const-only since B20R105, seat free to reseat or sink after the pushes). Confirm 33 c9 66 8b 4e 04 ahead of 6a 01 and 89 4d 58 late, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclets intact; refute inert/unchanged or wid home slot grows frame */ /* B20R105: const wid41d ecx claimant statement before Write16, conversion extracted from arg list, mirror 0x47b4f0 R102 (orig 47d5fc xor ecx,ecx/47d5fe mov cx,[esi+4] completes before push 1, cell2 store 47d604/p10 store 47d60d interleaved in pushes, temp store 47d610 late; U16 inside by-value arg R95 evaluates right-to-left so pushes/stores can precede xor/mov cx). Short-lived, no decl-order/frame/EH change. Confirm 33 c9 66 8b 4e 04 ahead of 6a 01, size toward orig 778; refute unchanged, or wid home slot) */
        int widtmp41d; /* R148: assignment-in-arg wid temp below, mirror widtmp41b 0x47b4f0 R147 (orig xor ecx/mov cx,[esi+4]/push 1/push 0x10/lea edx,[ebp+0x58]/push edx/47d610 mov [ebp+0x58],ecx late store before lea ecx,bs; decl-init store can pin before pushes). Confirm 89 4d 58 after lea/push edx, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclets intact; refute unchanged or double store grows */ /* B20R115: explicit wid temp + direct bs.Write, Write16A41 helper dropped at id Write only, completing len1atmp41 R113/cell2tmp41 R114 here (orig xor ecx/mov cx,[esi+4]/push 1/cell2 store/push 0x10/lea edx,[ebp+0x58]/p10 store/47d610 mov [ebp+0x58],ecx late store; R105 wid41d only pinned ecx seat). Confirm lea edx,[ebp+0x58], late 89 4d 58, size toward orig 778; refute unchanged or widtmp41d own slot displaces bs */ bs.Write((char *)&(widtmp41d = wid41d), 16, 1); // B20R95: volatile ushort id pins orig xor ecx/mov cx,[esi+4] ahead push1; plain cast can movzx/sink (R87 was send-A id only) // B20R11: by-value id temp into x slot (orig xor ecx/mov cx, push1/16, lea edx,[ebp+0x58], late store ecx)
        /* R34: b and Write2 length from volatile byte reads of
           the cell1 slot (asm: strlen(str1) stored [ebp+0x50],
           mov al,byte[ebp+0x50] -> mov byte[ebp+0x60],al at the
           b Write, movzx edx,byte[ebp+0x50] at Write2; plain
           (unsigned char)cell1 casts let obj keep the strlen
           result in a register, obj 774 vs orig 778). */
        bs.Write((char *)&(b = *(volatile unsigned char *)&cell1), 8, 1); /* B20R111: byte assignment inside Write address arg (orig 47d61e mov al,[ebp+0x50] cell1 byte before push 1/push 8/lea ecx,[ebp+0x60] b/push ecx/lea ecx,bs/47d62f mov [ebp+0x60],al late store; separate b assignment R88 can pin store ahead of pushes or sink al load, assignment-in-address-arg sequences load first, mirror 0x47ef20 R103). Confirm 8a4550 ahead of pushes, 884560 after lea bs, size toward 778; refute unchanged or store pinned before pushes */
        const int slen1w41d = *(volatile unsigned char *)&cell1; /* B20R123: const slen1w41d edx movzx claimant before Write2 str1, byte load extracted from arg list, mirror slenw41 0x47b370 R116 (orig 47d637 movzx edx,byte[ebp+0x50] cell1 byte BEFORE 47d63b mov eax,[ebp+0x48] str1 reload, then push edx/push eax/lea ecx,bs; inline volatile byte arg evaluates right-to-left so str1 reload can precede the movzx or reseat it. R102 dosed volatile str1 reload only, R111 byte assignment-in-arg was the preceding b Write; Write2 length claimant never dosed, str2 Write2 control). Confirm: 0f b6 55 50 ahead of 8b 45 48, size toward orig 778, funclet intact; refute: order unchanged/already movzx-first, or slen1w41d home slot grows frame */ char *const str1w153 = *(char *volatile *)&str1; /* R153: const volatile str1 slot-reload eax claimant after slen1w41d, extracted from first Write2 arg list, mirror str2w139 R139 second Write2 (orig 47d637 movzx edx,byte[ebp+0x50] before 47d63b mov eax,[ebp+0x48] str1 reload, push edx/push eax/lea ecx,bs; inline volatile reload RTL can reseat/sink against length push, R102 dosed volatile source and R123 length claimant only, first-Write2 str claimant never dosed). Confirm=0fb65550 ahead of 8b4548 then 52 50, frame 0x13c/bs ebp-0xd8, size/match toward orig 778, funclets intact; refute=unchanged/already movzx-then-reload or claimant home slot grows frame */ bs.Write2(str1w153, slen1w41d); // B20R102: volatile str1 reload 47d63b (see strlen above)
        bs.Write((char *)&(b = (unsigned char)len2), 8, 1); /* B20R112: byte assignment inside Write address arg at second b Write, completing first-b R111 in this function (orig 47d64b push 1 / push 8 / lea ecx,[ebp+0x60] b / push ecx / lea ecx,bs / 47d659 mov [ebp+0x60],bl late store, bl=len2 held in ebx from strlen; separate b assignment can pin the bl store ahead of the pushes). Confirm 88 5d 60 after lea ecx,bs, size toward orig 778, funclets intact; refute unchanged or store pinned before pushes */
        const int slen2w137W3 = (unsigned char)len2; /* R137: const slen2w137W3 edx movzx claimant before second Write2, byte cast extracted from arg list, mirror slen1w41d R123 (orig 47d661 movzx edx,bl before push edx/push edi str2/lea ecx,bs; inline cast evaluates right-to-left so str2 push can precede movzx or reseat it; R112 dosed preceding b Write store only). Confirm 0fb6d3 ahead of 52 57 pushes, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclet intact; refute unchanged already movzx-first or claimant home slot grows frame */ char *const str2w139 = str2; /* R139: const str2w139 edi claimant before second Write2, str2 extracted from arg list, mirror strw138 R138 at 0x4802d0/0x4807f0 (orig 47d661 movzx edx,bl / push edx / 47d665 push edi str2 / lea ecx,bs; plain str2 arg RTL can reseat/reload against slen2w137W3 push sequence, R137 claimed length only). Confirm push edi after push edx, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclet intact; refute unchanged already edi-held or claimant home slot grows frame */ bs.Write2(str2w139, slen2w137W3);
        const int len1aw41 = *(volatile int *)&len1a; /* B20R108: const len1aw41 eax claimant statement before len1a Write32, slot reload extracted from arg list, mirror 0x47b810 timew41 R102 (orig 47d671 mov eax,[ebp+0x44] len1a completes BEFORE push 1/push 0x20/lea ecx temp, late store [ebp+0x58],eax; plain len1a arg can sink load into push sequence). Confirm eax reload first, size toward 778; refute unchanged/home slot */
        int len1atmp41; /* B20R149: assignment-in-arg len1a temp, decl-init dropped, mirror widtmp41d R148 (orig push 1/0x20/lea temp/push ecx/lea ecx,bs/47d682 late mov [ebp+0x58],eax). Confirm 89 45 58 after lea bs, frame 0x13c, size toward orig 778, funclet intact; refute inert or temp own slot */ /* B20R113: explicit len1a temp + direct bs.Write, Write32A41 helper dropped at len1a Write only, cell2 Write control (orig 47d671 mov eax,[ebp+0x44] len1a/push 1/push 0x20/lea ecx,[ebp+0x58] x temp/push ecx/lea ecx,bs ebp-0xd8/47d682 mov [ebp+0x58],eax late store; by-value helper coalescing into x slot compiler-chosen, R108 len1aw41 only pinned eax reload seat, mirror 0x47a230 ytmp41 R110). Confirm lea ecx,[ebp+0x58], 89 45 58 after lea ecx,bs, size toward orig 778; refute unchanged, len1atmp41 own slot grows frame/displaces bs, or store pinned before pushes) */ bs.Write((char *)&(len1atmp41 = len1aw41), 32, 1); // B20R11: by-value len1a temp into x slot (orig eax=[ebp+0x44], push1/20, lea ecx,[ebp+0x58], late store eax)
        /* B20R42: bool byte materialised in a plain uchar temp before test (asm 47d68a mov al,byte[ebp+0x57]/test al,al/lea ecx,bs/jz Write0, likewise +0x5f/+0x5e/+0x5d: 5 bytes each; R40 plain uchar b5-b8 still read cmp byte[slot],0 4 bytes each, obj 774 vs orig 778 unchanged, volatile forms movzx 6 bytes obj 782. A separate temp assignment forces the byte load into al for the test, +1 x4) */
        CBit41dW::WriteBit(&bs, b5); /* B20R43: WriteBit(bool) mov al,byte[ebp+0x57]/test al,al (R42 bt41 temp inert obj 774) */
        CBit41dW::WriteBit(&bs, b6); // B20R43: mov al,byte[ebp+0x5f]/test al
        CBit41dW::WriteBit(&bs, b7); // B20R43: mov al,byte[ebp+0x5e]/test al
        CBit41dW::WriteBit(&bs, b8); // B20R43: mov al,byte[ebp+0x5d]/test al
        const int cell2w41 = *(volatile int *)&cell2; /* B20R109: const cell2w41 edx claimant before cell2 Write32, slot reload extracted from arg list, completing len1aw41 R108 pair (orig edx=[ebp+0x4c] cell2 before push 1/0x20/lea temp, late store; plain arg can sink load or CSE par[9]). Confirm 8b554c ahead of 6a01 6a20, size toward 778, funclets intact; refute unchanged/home slot */
        int cell2tmp41; /* B20R150: assignment-in-arg cell2 temp, decl-init dropped, mirror len1atmp41 R149 in this unit (orig 47d6ee edx=[ebp+0x4c] cell2/push 1/push 0x20/lea eax,[ebp+0x58]/push eax/lea ecx,bs/47d6ff late mov [ebp+0x58],edx; decl-init store can pin before pushes). Confirm 89 55 58 after lea ecx,bs, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclet intact; refute inert/already late or temp own slot grows frame */ /* B20R114: explicit cell2 temp + direct bs.Write, Write32A41 helper dropped at cell2 Write only, completing len1atmp41 R113 here (orig 47d6ee edx=[ebp+0x4c] cell2/push 1/push 0x20/lea eax,[ebp+0x58] x temp/push eax/lea ecx,bs ebp-0xd8/47d6ff mov [ebp+0x58],edx late store; by-value helper coalescing compiler-chosen, R109 cell2w41 only pinned edx reload). Confirm lea eax,[ebp+0x58], 89 55 58 after lea ecx,bs, size toward orig 778, funclets intact; refute unchanged, cell2tmp41 own slot grows frame/displaces bs, or store pinned before pushes */ bs.Write((char *)&(cell2tmp41 = cell2w41), 32, 1);
        // Round 12 (b18): explicit send layout (orig test
        // edi, pool-entry test jz second send, send A, test
        // edi/cmp 1, send B fallthrough).
        /* B20R97: const p10v edi claimant (orig p10 value held across both sends and p10v!=1 test; plain p10v R78 can reload volatile p10 slot per test). Confirm single p10 load, edi held, size toward 778, funclet intact; refute unchanged/home slot */ register const int p10v = p10; /* R141: register added to const p10v edi claimant, mirror register pid41/net41 0x47b370 R138/R139 (orig 47d707 mov edi,[ebp+0x40] held across send A to test edi/cmp edi,1, no slot; B20R97 const only, seat free to spill around sends). Confirm edi held, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclets intact; refute inert or home slot grows frame */ // B20R78: plain p10v edi claimant single volatile load
        if (p10v) /* R147: sequential send guard split, fused !p10v && !entry dropped (orig 47d70a test edi/jnz 47d720 send-A, then movzx ecx,word[esi+4]/edx=[ebp+0x3c] pool/eax=[edx+ecx*4+0x2de6c]/test eax/jz 47d749 send-B; fused negated-&& goto can invert to jne/jne short hops). Confirm test edi + jnz send-A then entry test + jz send-B, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclet intact; refute inert normalised or extra jump grows */
            goto senda41d;
        if (!(*(CPlayerPoolA41 *volatile *)&pool)->m_2de6c[(unsigned int)*(volatile unsigned short *)&par[1]]) // B20R11F: volatile pool reload at send guard (orig mov edx,[ebp+0x3c] before m_2de6c index; plain pool can cache in ebx after len2 death, obj -4)
            goto sendb41d;
        senda41d:;
        register const int sida41d = U16_A41(*(volatile unsigned short *)&par[1]); register CBitA41 *const bsa41d = &bs; /* R167: send-A bs address claimant extracted from arg list, mirror send-B bsb154 R154/R157; confirm 6a02 8d8d28ffffff 50 51 then 8b0d g-load, frame 0x13c/bs ebp-0xd8, size toward orig 778; refute inert/lea hoists ahead of push 2 or home slot grows frame. */ /* R156: register added to const sida41d eax send-A id claimant, mirror register sidb41d R155 in this unit (orig 47d720 xor eax/47d722 mov ax,[esi+4] held across push 2/lea ecx,bs to 47d72e push eax, no home slot; const-only since B20R110, left as control in R155); confirm=33c0 668b4604 ahead of 6a02, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclets intact; refute=inert or home slot grows frame; semantics identical */ /* B20R110: const sida41d eax claimant statement before send-A, id conversion extracted from arg list (orig 47d720 xor eax,eax/47d722 mov ax,[esi+4] completes BEFORE push 2/lea ecx,bs/push eax/push ecx/mov ecx,[g]; volatile conversion inside arg list R100 evaluates right-to-left so push 2 can precede xor/mov ax, mirror pid41 claimant pattern in this TU; send-B left as control). Confirm 33c0 668b4604 ahead of 6a02, size toward 778, funclets intact; refute unchanged/home slot grows frame */
        (*(CNetA41 *volatile *)&g_004FC438_A41) /* B20R99: volatile g send-A/B receiver pins orig mov ecx,[g] after bs/id pushes (47d730/47d749); plain load can hoist. Confirm 8b 0d in orig slot, size toward 778, funclet intact; refute unchanged */ /* B20R87: int-id send-A via U16_A41, CNetA41u ushort form dropped (orig 47d720 xor eax,eax / 47d722 mov ax,word[esi+4] / push 2 / lea ecx,bs / push eax / push ecx / mov ecx,g -- xor+word-load id conversion, same shape as send-B B20R10F below and 0x4807f5 B20R76; ushort-parameter conversion can emit movzx eax,word[esi+4], 1 byte shorter. Call-form axis only, no decl/frame/scope/EH change. Confirm: 33 c0 66 8b 46 04 at send-A and obj grows 1 toward orig 778, funclet 0x4b1690 intact; refute: obj unchanged, conversion already word-form, or funclet lost to TU coupling) */
            ->Send00493A40(g_sz004BE940_A41, bsa41d,
                           sida41d, 2); /* B20R100: volatile ushort send-A/B id source (orig send-A 47d720 xor eax,eax / 47d722 mov ax,word[esi+4] / push 2 / lea ecx,bs / push eax / push ecx / 47d730 mov ecx,[g]; send-B 47d749 mov ecx,[g] / 47d74f xor edx,edx / 47d751 mov dx,word[esi+4] / push 2 -- both sends re-read the id word fresh with xor+word-load, never reusing the guard/Write16 conversion. Plain (ushort)par[1] cast reads R87/R10F can CSE with the R95 volatile Write16 id or widen to movzx reg,word[esi+4], 1 byte shorter each. Prior axes here: int-id form R87, volatile bool/par4 sources R90/R98, volatile Write16 id R95, const p10v R97, volatile g receivers R99 -- send id source reads stayed plain; mirror volatile send-id doses in this TU. No decl/frame/EH change, bs ebp-0xd8. Confirm: 33 c0 66 8b 46 04 at send-A and 33 d2 66 8b 56 04 at send-B in orig slots vs the g loads, size toward orig 778, funclet intact; refute: unchanged already xor+word-load both, or volatile order pins g load ahead of send-A id conversion) */
        if (!p10v) /* B20R151: sequential post-send-A guard split, fused p10v && p10v!=1 dropped, mirror first send-guard split R147 (orig 47d740 test edi,edi / 47d742 jz 47d749 send-B, then 47d744 cmp edi,1 / 47d747 jnz 47d769 done -- two separate branches off edi; fused && goto can invert to short-hop jz/jne pair or test/cmp order swap). Confirm test edi + jz send-B then cmp edi,1 + jnz done, frame 0x13c/bs ebp-0xd8, size/match moves toward orig 778, funclets intact; refute inert normalised or extra jump grows */
            goto sendb41d;
        if (p10v != 1)
            goto done41d;
    sendb41d:;
        {
        register CNetA41 *const net41d = *(CNetA41 *volatile *)&g_004FC438_A41; /* R152: register added to const net41d ecx send-B receiver claimant, mirror register netB810 0x47b810 R150 (orig 47d749 mov ecx,[g] first, held across 47d74f xor edx/mov dx,[esi+4] and push 2/lea eax,bs/push edx/push eax/push rpc to Send00493C10 call as this, no home slot; const-only since B20R121, seat free to spill in the packed 0x13c frame; amxr/p10v gained register R143/R141, net41d never on this axis). Confirm 8b0d ahead of 33d2 668b5604 held to call, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclets intact; refute unchanged/inert or home slot grows frame */ /* B20R121: const send-B receiver ecx claimant before sidb41d, receiver/id extracted from call expression (orig 47d749 mov ecx,[g] FIRST, then 47d74f xor edx,edx / mov dx,word[esi+4] / push 2 / lea eax,bs; volatile receiver + U16 id inside arg list R99/R100 evaluate right-to-left so push 2/id conversion can precede ecx load, opposite orig and opposite send-A where ecx load is last. Mirror sibling 0x47f270 R111 net41s-before-pid41; send-A sida41d R110 kept as control. Confirm 8b0d ecx load ahead of 33d2 668b5604, size toward orig 778, funclet intact; refute order unchanged or net41d/sidb41d home slot grows frame) */
        register const int sidb41d = U16_A41(*(volatile unsigned short *)&par[1]); /* R155: register added to const sidb41d edx send-B id claimant, mirror register pid41 0x47ef20 R153 (orig 47d74f xor edx/47d751 mov dx,[esi+4] held across push 2/lea eax,bs to 47d75d push edx, no home slot; const-only since B20R121, sida41d control); confirm=33d2 668b5604 after g-load, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclets intact; refute=inert or home slot grows frame; semantics identical */
        register CBitA41 *const bsb154 = &bs; /* R157: register added to const bsb154 eax address claimant, mirror register bs41f 0x47f270 R156 (orig 47d755 push 2, 47d757 lea eax bs held across push edx to push eax, no home slot; const-only since R154); confirm=6a02 8d8528ffffff 52 50, frame 0x13c, size toward orig 778, funclets intact; refute=inert or home slot grows frame; semantics identical */ /* R154: const bsb154 eax address claimant between sidb41d and send-B, bs lea extracted from arg list (orig 47d749 mov ecx,[g]/47d74f xor edx,edx/mov dx,[esi+4]/push 2/47d757 lea eax,[ebp-0xd8] bs/push edx/push eax/push rpc; inline &bs RTL can reseat lea to ecx/sink it, net41d/sidb41d claimed R121/R152, bs never). Confirm=lea eax,bs after 6a02 ahead of push edx/push eax, ecx=[g] held, frame 0x13c/bs ebp-0xd8, size toward orig 778, funclets intact; refute=unchanged/inert or bsb154 home slot grows frame */
        net41d->Send00493C10(g_sz004BE940_A41, bsb154, // B20R99: volatile g send-B receiver (see send-A)
                           sidb41d, 2); // B20R100: volatile ushort send-B id source (see send-A above) // B20R10F: send-B int id via U16 (orig xor edx/mov dx,[esi+4] reload, ecx=g first; ushort param reused eax id, obj -1)
        }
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
    CNetB41 *const net41 = *(CNetB41 *volatile *)&g_004FC438_B41; /* B20R99: volatile g guard load pins orig 47ef40 mov edx,[g]/47ef46 ecx=[edx+8] ahead of callee-save pushes; plain load can sink after pushes. Confirm edx load first, size toward 847, funclet intact; refute unchanged */ // B20R76: plain net41, de-registered (see below) // B20R10F: register net edx claimant (orig edx=g, ecx=pool, edx=m_14 from same edx; pool local + g reload obj +15)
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
    CPlayerPoolB41 *const pool41ef = net41->m_8; /* B20R121: EntryB41 helper dropped inline, const pool41ef ecx + gid41ef ax claimants plus pointer-arith entry, mirror 0x47d490 R116 (orig 47ef40 edx=g / 47ef46 ecx=[edx+8] pool / pushes / edi=params / ax=[edi+4] / cmp ax,0x3e8 / jae tail / movzx eax,ax / ecx=[ecx+eax*4+0x24de4] entry overwrites pool / test ecx / je tail, edx kept for m_14; helper ushort-param conversion seat free can reseat ecx/edx pairing or widen id load, plain cast id source never volatile-dosed here unlike siblings R105). Confirm ax cmp/jae/movzx eax entry test ecx, edx=m_14 after, frame 0x13c, size toward orig 847, funclet intact; refute unchanged or claimant home slot grows frame) */
    const unsigned short gid41ef = *(volatile unsigned short *)&par[1];
    if (gid41ef >= 1000) /* B20R150: sequential guard split, fused !(bound && entry) || m_14 dropped, mirror 0x47d490 R146 (orig 47ef53 cmp ax,0x3e8/jae tail, movzx eax,ax/entry ecx/test ecx/je tail, edx=[edx+0x14]/test edx/mov [ebp+0x7c],edx/je tail -- three separate far branches, m_14 store before its je). Confirm cmp ax+jae, SIB entry+test/je, m_14 test/store/je, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute inert normalised or extra jumps grow */
        return 0;
    if (!pool41ef->m_24de4[gid41ef] /* R141: subscript entry form, pointer-arith dropped, mirror 0x47d490 R140/0x47b4f0 R136 (orig 47ef5d movzx eax,ax / 47ef60 mov ecx,[ecx+eax*4+0x24de4] single SIB load off ecx pool, edx kept for m_14; pointer-arith can materialise base+0x24de4 in scratch reseating ecx). Confirm SIB off ecx, frame 0x13c, size toward orig 847, funclet intact; refute unchanged/inert or pool reseat */)
        return 0;
    if ((params = (int *)net41->m_14) == 0) // B20R11F: m_14 null early return, block scope kept below
        return 0;
    {
    // Round 7 (b18): style/tdid/model assignment order (orig
    // cx=tdid, dl=style, ax=model loads, stores interleaved).
    *(unsigned short *)&tdid = ((volatile unsigned short *)par)[4]; /* B20R96: field-width volatile tdid/style/model loads (orig 47ef7d mov cx,word[edi+8] tdid, 47ef81 mov dl,byte[edi+0xc] style, 47ef84 mov ax,word[edi+0x10] model, ebx=amx, word/byte stores interleaved into the GetAddr pushes at 47ef8b-47ef9b; cast-of-dword par[2]/par[3]/par[4] form can emit full-cell dword loads with truncation only at the stores, wrong width/register pressure vs orig 847. Prior axes here: goto-fallback extractions R85, volatile color byte2 R88/R89, pid41 R90, volatile g send R91, volatile par/addr extraction loads R92/R95 -- tdid/style/model load width never dosed; mirror 0x4809f5 B20R91. Volatile field reads keep tdid<style<model order ahead of the pushes; no decl/frame/EH change, bs ebp-0xd8. Confirm: 66 8b 4f 08 / 8a 57 0c / 66 8b 47 10 field loads, size toward 847, funclet intact; refute: dword loads already absent and bytes unchanged, or stores pin ahead of lea/push interleave growing size */ // B19R6: tdid load before style
    style = ((volatile unsigned char *)par)[0xc]; // B20R96: byte-width style load, dl claimant (see above)
    *(unsigned short *)&model = ((volatile unsigned short *)par)[8]; // B20R96: word-width model load, ax claimant (see above)
    int *const addrp139 = &addr; /* R159: commute first-GetAddr claimant decl order, addrp139 lea-first, p5v139 load second (orig 47ef8f lea ecx,[ebp+0x48] addr before 47ef95 mov edx,[edi+0x14] par[5], style store between, push ecx/edx/ebx; R139 declared p5v139 first, reverse of orig, so the edx load can seat ahead of the lea or reseat ecx; second extraction p6v138/addr2p138 stays load-first per orig 47efed/47eff0). Confirm 8d4d48 ahead of 8b5714 ahead of pushes, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute order unchanged/inert or claimant home slot */ const int p5v139 = *(volatile int *)&par[5]; /* R139: const p5v139 edx + addrp139 ecx claimants, first GetAddr extracted from arg list, mirror p6v138/addr2p138 R138 at second extraction in this unit (orig 47ef8f lea ecx,[ebp+0x48] addr / style store / 47ef95 edx=[edi+0x14] par[5] / push ecx/edx/ebx amx / model store sunk after pushes; inline volatile+&addr RTL can lea/push ahead or reseat edx, R92 dosed volatile source only). Confirm edx par[5] load + lea ecx ahead of pushes, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute unchanged or claimant home slot */ Helper00403100(amx, p5v139, addrp139); /* B20R92: volatile par[5]/par[6] extraction loads (orig 47ef95 mov edx,[edi+0x14] in store interleave, 47efed mov ecx,[edi+0x18]; plain folds push-mem -1ea/hoists; prior R84-R91 other axes, mirror 47f275 R90; no EH/frame. Confirm reg loads+pushes size->847; refute unchanged) */
    const int addrs41ef = *(volatile int *)&addr; int *const lenp41ef = &len; Helper004031D0(addrs41ef, lenp41ef); /* R134: const addrs41ef/lenp41ef first-StrLen claimants, addr reload + len address extracted from arg list, second StrLen control (orig 47efa4 mov ecx,[ebp+0x48] addr / 47efa7 lea eax,[ebp+0x3c] len / push eax/push ecx; volatile addr + inline (int*)&len in arg list evaluate right-to-left so lea/push can precede the ecx load or reseat it; R95 dosed volatile source only, mirror 0x47d495 R133 first-StrLen claimants). Confirm 8b4d48 then 8d453c ahead of 50 51 pushes, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute order unchanged/already ecx-first or claimant home slot grows frame */ // B20R95: volatile addr reload pins orig mov ecx,[ebp+0x48] before lea/pushes; plain folds push-mem -1 (R92 was par loads only, mirror 0x47d490 R92)
    const int lenv41ef = *(volatile int *)&len; register const int len1v41ef = lenv41ef + 1; /* B20R161: grouped len declarator split, register added to const len1v41ef esi claimant, mirror grouped-split/register len dose at 0x47b4f0 B20R160 (orig 47efb1 eax=[ebp+0x3c] len/test eax/jle, 47efbb lea esi,[eax+1] held across alloca to 47efd7 push esi at GetString, no home slot; grouped const-only since B20R107, seat free to spill/reseat off esi, second len2v41ef/len2p41ef grouped control). Confirm 8b453c test eax then 8d7001 held to push esi, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute inert/unchanged or home slot grows frame */ /* B20R107: grouped volatile len snapshot + const len1 esi claimant, mirror 0x47b4f0 R100/0x47d490 R106 (orig 47efb1 mov eax,[ebp+0x3c] len / test eax / jle 47efe6 / 47efbb lea esi,[eax+1] / push esi at Helper 47efd7 -- lenv41ef pure eax test value, len1v41ef esi claimant, neither home-slotted; plain len slot test plus len+1 repeated at _alloca and Helper can cmp dword[ebp+0x3c],0 memory form and reload len at each site, or reseat off esi. R85 goto layout and volatile str1 store kept, second extraction left as control, no decl-order/frame/EH change, bs ebp-0xd8. Confirm: 8b 45 3c load, test eax, jle, 8d 70 01 lea esi,[eax+1] once with push esi at Helper, size toward orig 847, funclets intact; refute: unchanged already eax/esi form, or a home slot grows frame 0x13c) */
    if (lenv41ef <= 0) // B20R85: goto-fallback alloca form (orig test eax/je + slot store before je at 47efcb-47efd2 and test ebx/je + store at 47f022-47f029, fallback reload ebx,[ebp+0x58] at 47f044; && form lets VC7.1 prove _alloca esp non-null and delete both test/je pairs, mirror 0x4802d5 B20R76; volatile stores pin store-before-je, mirror 0x47f270 B20R81; no new locals/frame/EH scope change)
        goto fallback41ef1;
    *(char *volatile *)&str1 = (char *)_alloca(len1v41ef); // B20R107: len1v41ef esi claimant (see above) // B20R85: volatile str1 store before null test
    if (!str1)
        goto fallback41ef1;
    const int addrg136 = *(volatile int *)&addr; /* R136: const addrg136 edx claimant before first GetString, addr reload extracted from arg list, mirror StrLen claimants R134 (orig 47efd4 mov edx,[ebp+0x48] addr before push esi/push 0/push edx/push eax; volatile read in arg list RTL can push first). Confirm 8b5548 ahead of pushes, size toward orig 847; refute unchanged or claimant home slot */ Helper00403350(str1, addrg136, 0, len1v41ef); // B20R107: push esi len1v41ef // B20R95: volatile addr reload pins orig mov edx,[ebp+0x48]/push esi/push 0/push edx/push eax
    goto done41ef1;
fallback41ef1:
    str1 = g_004FC400_B41;
done41ef1:;
    const int p6v138 = *(volatile int *)&par[6]; int *const addr2p138 = &addr2; // R138: const p6v138 ecx + addr2p138 eax claimants, second-GetAddr extracted from arg list (orig 47efed ecx=[edi+0x18] then 47eff0 lea eax,[ebp+0x4c], push eax/ecx/ebx; inline volatile+&addr2 RTL can lea/push ahead, R92 volatile source only). Confirm 8b4f18 then 8d454c ahead of pushes, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute unchanged or claimant home slot
    Helper00403100(amx, p6v138, addr2p138);
    const int addr2s41ef = *(volatile int *)&addr2; int *const len2pp41ef = &len2; Helper004031D0(addr2s41ef, len2pp41ef); /* R135: const addr2s41ef/len2p41ef second-StrLen claimants, addr2 reload + len2 address extracted from arg list, completing first-StrLen R134 (orig 47effb eax=[ebp+0x4c] addr2 / 47effe lea edx,[ebp+0x44] len2 / push edx/push eax; volatile addr2 + inline &len2 evaluate right-to-left so lea/push can precede the eax load or addr2 folds to push-mem; R95 dosed volatile source only). Confirm 8b454c then 8d5544 ahead of 52 50 pushes, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute order unchanged/already eax-first or claimant home slot grows frame */
    const int len2v41ef = *(volatile int *)&len2; const int len2p41ef = len2v41ef + 1; /* B20R108: grouped volatile len2 snapshot + const len2p esi claimant, mirror first extraction R107 (orig 47f008 eax=[ebp+0x44] len2/test/jle/47f012 lea esi,[eax+1]/push esi at Helper; plain len2+1 recomputed at alloca+Helper can reseat esi/reload slot). Confirm lea esi/push esi, size toward 847; refute unchanged/home slot */
    if (len2v41ef <= 0) // B20R85: goto-fallback form, ebx=str2 kept on success path, slot reload only on fallback path as orig
        goto fallback41ef2;
    *(char *volatile *)&str2 = (char *)_alloca(len2p41ef); // B20R108: len2p41ef esi claimant // B20R85: volatile str2 store before null test
    if (!str2)
        goto fallback41ef2;
    const int addr2g137W3 = *(volatile int *)&addr2; /* R137: const addr2g137W3 ecx claimant before second GetString, addr2 reload extracted from arg list, mirror first addr g R136 (orig 47f02b mov ecx,[ebp+0x4c] addr2 before push esi/push 0/push ecx/push ebx str2; volatile read in arg list RTL can push first or reseat; R95 dosed volatile source only). Confirm 8b4d4c ahead of pushes, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute unchanged already ecx-first or claimant home slot grows frame */ Helper00403350(str2, addr2g137W3, 0, len2p41ef); // B20R108: push esi len2p41ef
    goto done41ef2;
fallback41ef2:
    str2 = g_004FC400_B41;
done41ef2:;
    const int tdidv41 = *(volatile int *)&tdid; /* B20R116: const tdidv41 ecx claimant plus parid41 ax claimant in orig order (orig 47f047 mov ecx,[ebp+0x50] tdid, cmp cx,0x7d0, mov ax,[edi+0x4], cmp ax,0x3e8, movzx edx,ax, movzx eax,cx; plain cast reads can CSE/reseat, R84 only index cast). Confirm 8b4d50 then word cmps, frame 0x13c, size toward orig 847; refute unchanged or home slot */
    const unsigned short parid41 = *(volatile unsigned short *)&par[1];
    if ((unsigned short)tdidv41 >= 2000) /* R146: sequential lookup guards, fused &&/else dropped (orig cmp cx,0x7d0/jae zero-store, cmp ax,0x3e8/jae zero-store, then movzx/add/imul/movzx index). Confirm cmp cx+jae, cmp ax+jae to single shared params=0, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute inert, duplicated zero stores, or size grows */
        params = 0;
    else if (parid41 >= 1000)
        params = 0;
    else
        params = (int *)((void **)params)[U16_A41(parid41) * 2000 + 1001 * 2000 + (unsigned short)tdidv41]; /* R166: distributive multiply-add regrouping (orig add edx,0x3e9/imul edx,0x7d0/add edx,eax SIB; confirm imul/order, refute folded inert or extra imm32 grows) */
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
    if (strlen(s1v41) >= 0x21) /* R158: bound form 0x21 inclusive, strict 0x20 form dropped at first validation only, second string control (orig strlen result cmp eax,0x20, ja return-0 tail; bound spelling never dosed here, validation shape and claimant doses prior). Confirm cmp 0x20 plus ja retained with size move toward orig 847, funclet intact; refute inert, or cmp 0x21 plus jae shifts bytes worse */
        return 0;
    /* R132 s2v41 snapshot dropped, plain str2 */
    if (!str2)
        return 0;
    if (!(color = strlen(str2)))
        return 0;
    if (strlen(str2) > 0x20)
        return 0;
    color = *(volatile int *)&par[7]; /* B20R98: volatile par[7] color source pins mov eax,[edi+0x1c]/slot store after strlen validations; plain can hoist/fold. Confirm size->847; refute unchanged */
    register int color41ef = /* R143: register added to const color41ef esi claimant (orig 47f0f8 movzx esi,byte[ebp+0x56] accumulator, or esi,ecx/or esi,eax, esi held across params test, bs ctor and six Writes to late store 47f212 mov [ebp+0x7c],esi; B20R89 const/operand-order only, seat free to spill around ctor/Writes). Confirm esi held to 89 75 7c late store, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute inert or home slot grows frame */ ((volatile unsigned char *)&color)[2]; /* B20R162: compound-assign accumulator, const dropped, OR-tree decl-init split into seed plus two or-assign statements (orig 47f0f8 movzx esi,byte[ebp+0x56] seed first, 47f10c or esi,ecx then 47f10e or esi,eax sequential in-place; OR-tree since R89/R143 leaves order free). Confirm movzx esi first, or esi,ecx then or esi,eax, esi held to 89 75 7c, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute inert or extra slot store */ /* B20R89: volatile byte2 as OR accumulator seed, operand order swapped (orig 47f0f8 movzx esi,byte[ebp+0x56] first, ecx=eax and 0xff shl 0x10, eax and 0xff00ff00, or esi,ecx, or esi,eax -- esi seeded by the byte2 movzx and both masks ORed into it in that order; old order seeds the accumulator with the shifted low byte, so the movzx/or sequence schedules differently. R88 volatile read kept, only operand order changes, no decl/frame/EH change. Confirm: movzx esi then or esi,ecx / or esi,eax and obj moves toward orig 847; refute: obj unchanged, scheduler already seeded esi) */ // B20R88: volatile color+2 forces movzx slot reload // B20R5
            color41ef |= ((color & 0xff) << 16); color41ef |= (color & 0xff00ff00);
    if (!*(int *volatile *)&params) /* R147: volatile params slot reload at object test (orig 47f110 mov eax,[ebp+0x7c]/test eax/je tail after color swap, params slot stored at lookup 47f075/zero-store 47f07a and reused as Write temp below; plain params test lets VC7.1 keep lookup result in a callee-save across inline strlen validations + color swap and test register, skipping slot reload). Confirm 8b457c reload + test eax ahead of bs ctor, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute unchanged already slot reload or reload reseats color esi */
        return 0;
    { // B20R10: inner bs block, validation returns outside bs scope (R6 nested bs in guard scope dtor tail, obj +15)
    CBitB41 bs;
    const int tdidw41 = *(volatile int *)&tdid; /* B20R109: const tdidw41 edx claimant after bs ctor, before tdid Write16, slot reload extracted from arg list, completing modelw41 R106 pair (orig edx=[ebp+0x50] tdid before push 1/0x10/lea temp, late store; plain arg evaluates right-to-left). Confirm 8b5550 ahead of 6a01 6a10, size toward 847, funclets intact; refute unchanged/home slot grows frame 0x13c */
    int tdidtmp41; /* R148: assignment-in-arg tdid temp below, mirror widtmp41b 0x47b4f0 R147 (orig 47f126 edx=[ebp+0x50] tdid/push 1/push 0x10/lea eax,[ebp+0x7c]/push eax/lea ecx,bs/EH store/47f13e mov [ebp+0x7c],edx late store; decl-init store can pin before pushes). Confirm 89 55 7c after lea ecx,bs+EH store, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclets intact; refute unchanged or double store grows */ /* B20R113: explicit tdid temp + direct bs.Write, Write16B41 helper dropped at tdid Write only (orig 47f126 mov edx,[ebp+0x50] tdid/push 1/push 0x10/lea eax,[ebp+0x7c] params temp/push eax/lea ecx,bs ebp-0xd8/EH state store/47f13e mov [ebp+0x7c],edx late store; by-value helper coalescing into params slot compiler-chosen, R109 tdidw41 only pinned edx reload seat, mirror 0x47b810 styletmp41 R111; model/color Writes controls). Confirm lea eax,[ebp+0x7c], 89 55 7c after EH store, frame 0x13c, size toward orig 847; refute unchanged, temp in another slot, or store pinned before pushes) */ bs.Write((char *)&(tdidtmp41 = tdidw41), 16, 1); /* B20R100: by-value tdid Write16 temp, direct params-slot Write dropped (orig 47f126 mov edx,[ebp+0x50] tdid dword / push 1 / push 0x10 / lea eax,[ebp+0x7c] params slot / push eax / lea ecx,bs ebp-0xd8 / EH state store 47f137 / 47f13e mov [ebp+0x7c],edx late temp store / call Write -- temp coalesces the dead params slot with the store sunk after lea bs and the EH store, exactly the by-value Write16 shape proven at sibling 0x47f275 B20R89. Direct params=(int)tdid + Write(&params) R7 pins the slot store ahead of the pushes. Model/color direct Writes below kept to isolate the axis; params byte3 Writes after still overwrite byte3 before each Write, wire bytes identical. Prior axes here: ushort tdid index R84, goto extractions R85, volatile color R88/R89/R98, pid41 R90/R97, volatile g R91/R99, extraction loads R92/R95, field-width loads R96 -- tdid Write form never dosed. No decl/frame/EH change, bs ebp-0xd8. Confirm: edx tdid load, lea eax,[ebp+0x7c], late 89 55 7c store after EH state store, size toward orig 847, funclet intact; refute: temp lands in another slot changing the lea, or store still pinned before pushes) */
    bs.Write((char *)&(((unsigned char *)&params)[3] = 1), 8, 1); /* B20R103: byte assignment inside Write address arg at all four params+3 Writes, mirror 0x47f270 R101 (orig stores land after lea ecx,bs inside push sequence: 47f154 mov byte[ebp+0x7f],1, 47f16e dl style, 47f1ae bl slen1, 47f1e9 bl slen2, with style/slen loads ahead of push 1; separate store statements pin each store before pushes. R100-R102 dosed by-value tdid/model/color temps, byte-Write store form never dosed here. No decl/frame/scope/EH change, bs ebp-0xd8. Confirm: byte stores after lea bs at all four sites, size toward orig 847, funclet intact; refute: stores still precede pushes or unchanged) */
    const unsigned char stylew140 = *(volatile unsigned char *)&style; /* R140: const stylew140 dl claimant extracted from assignment-in-arg, mirror b1w41 0x47f270 R125 (orig mov dl,[ebp+0x63] before push1/8/lea params+3/lea bs, late mov [ebp+0x7f],dl; inline volatile RTL can sink dl load into pushes). Confirm dl load ahead of pushes, late store after lea bs, frame 0x13c, size toward 847; refute unchanged/home slot grows frame */ bs.Write((char *)&(((unsigned char *)&params)[3] = stylew140), 8, 1); // B20R103: late style store (see above) // B19R5: volatile style reload
    const int modelw41 = *(volatile int *)&model; /* B20R106: const modelw41 ecx claimant statement before model Write16, slot reload extracted from arg list, mirror timew41 0x47b810 R102 (orig 47f176 mov ecx,[ebp+0x40] model dword completes BEFORE push 1 / push 0x10 / lea edx,[ebp+0x7c] params slot / 47f180 mov [ebp+0x7c],ecx temp store / push edx / lea ecx,bs; plain model inside the by-value arg R102 evaluates right-to-left so push 1/0x10 can precede the ecx load or fold to a memory-form temp store. Volatile reload + const claimant forces ecx first, held to the late temp store; prior axes: by-value tdid/model/color R100-R102, byte assignment-in-arg R103, s2v41 snapshot R105 -- model reload claimant never dosed. Short-lived in bs block, no decl-order/frame/EH change, bs ebp-0xd8. Confirm: 8b 4d 40 ahead of 6a 01 6a 10 with 89 4d 7c inside pushes, size toward orig 847, funclets intact; refute: push order unchanged/already ecx-first, or modelw41 home slot grows frame) */
    int modeltmp41; /* B20R114: explicit model temp + direct bs.Write, Write16B41 helper dropped at model Write only, mirror tdidtmp41 R113 here (orig 47f176 ecx=[ebp+0x40] model/push 1/push 0x10/lea edx,[ebp+0x7c] params temp/47f180 mov [ebp+0x7c],ecx store before push edx/lea ecx,bs ebp-0xd8; by-value helper coalescing compiler-chosen, R106 modelw41 only pinned ecx reload; color Write control). Confirm lea edx,[ebp+0x7c], 89 4d 7c before push edx, frame 0x13c, size toward orig 847, funclets intact; refute unchanged, modeltmp41 own slot grows frame, or store pinned before pushes */ bs.Write((char *)&(modeltmp41 = modelw41), 16, 1); /* R167: assignment-in-arg model temp, decl-init dropped, mirror tdidtmp41 R148/colortmp41 R149; confirm 89 4d 7c after lea edx,[ebp+0x7c] inside push sequence, frame 0x13c, size toward orig 847; refute inert/store sinks after lea ecx,bs or temp own slot. */
    {
        register const int slen1 = strlen(str1); /* R155: register added to const slen1 ebx claimant, mirror register slen2 0x47f270 R154 (orig 47f19e push 1/47f1a0 ebx=eax/47f1ae mov [ebp+0x7f],bl, ebx held across Write to 47f1b9 movzx ecx,bl, no home slot; const-only since B20R111, slen2 control); confirm=8bd8 after 6a01, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute=inert or home slot grows frame; semantics identical */ /* B20R111: const slen1 ebx claimant (orig push 1 interleaved 47f19e, 47f1a0 mov ebx,eax strlen, 47f1ae bl byte store, 47f1b9 movzx ecx,bl Write2; plain slen1 R81 can reseat/spill across Write, const single-def pins ebx, mirror 0x47b4f0 R96 and 0x47f275 R109, slen2 plain control). Confirm mov ebx,eax, bl store/movzx bl, size toward 847; refute unchanged or slen1 slot grows frame */ // B20R81: plain int slen1 ebx claimant (orig 47f1a0 mov ebx,eax full strlen, bl byte store, movzx ecx,bl Write2; uchar slen truncates to mov bl,al; mirror 0x47f270 int slen2 B20R78)
        bs.Write((char *)&(((unsigned char *)&params)[3] = (unsigned char)slen1), 8, 1); // B20R103: late bl slen1 store (see above) // B20R81: bl store
        register char *const str1w41ef = *(char *volatile *)&str1; /* R157: register added to const str1w41ef edx slot-reload claimant (orig 47f1b6 edx str1 slot reload before 47f1b9 movzx ecx,bl, push ecx, push edx, no home slot; const-only since R122, str2w41ef control); confirm=8b555c ahead of 0fb6cb, frame 0x13c, size toward orig 847, funclet intact; refute=inert or home slot grows frame; semantics identical */ /* R122: const volatile str1 slot-reload edx claimant before Write2 (orig 47f1b6 edx=[ebp+0x5c] before 47f1b9 movzx ecx,bl/push ecx/edx; inline str1 arg RTL evaluates cast first and can CSE alloca value; slen2 control). Confirm 8b555c ahead of 0fb6cb, frame 0x13c, size toward 847, funclet intact; refute unchanged/home slot */ const int slen1w151 = (unsigned char)slen1; /* B20R151: const slen1w151 ecx movzx claimant after str1w41ef reload, byte cast extracted from Write2 arg list, mirror slen2w41 0x47f270 R115 (orig 47f1b6 edx=[ebp+0x5c] str1 reload before 47f1b9 movzx ecx,bl/push ecx/push edx; inline cast evaluates right-to-left so movzx can precede the edx reload or reseat off ecx, R122 claimed reload only, second Write2 control). Confirm 8b555c ahead of 0fb6cb, frame 0x13c/bs ebp-0xd8, size/match moves toward orig 847, funclet intact; refute order unchanged/already movzx-after-reload or claimant home slot grows frame */ bs.Write2(str1w41ef, slen1w151); // B20R81: movzx bl
    }
    {
        register const int slen2 = strlen(str2); /* R156: register added to const slen2 ebx claimant, mirror register slen1 R155 in this unit (orig 47f1d9 push 1/47f1db ebx=eax/47f1e9 mov [ebp+0x7f],bl, ebx held across Write to 47f1f4 movzx ecx,bl, no home slot; const-only since B20R112, left as control in R155); confirm=8bd8 after 6a01, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclets intact; refute=inert or home slot grows frame; semantics identical */ /* B20R112: const slen2 ebx claimant, completing const slen1 R111 in this function (orig 47f1d9 push 1 interleaved, 47f1db mov ebx,eax strlen result, 47f1e9 bl byte store, 47f1f4 movzx ecx,bl Write2; plain slen2 can reseat/spill across the Write, const single-def pins ebx). Confirm mov ebx,eax, bl store and movzx bl, size toward orig 847, funclets intact; refute unchanged or slen2 home slot grows frame */ // B20R81: plain int slen2 ebx claimant (orig 47f1db mov ebx,eax)
        bs.Write((char *)&(((unsigned char *)&params)[3] = (unsigned char)slen2), 8, 1); // B20R103: late bl slen2 store (see above) // B20R81: bl store
        register char *const str2w41ef = *(char *volatile *)&str2; /* B20R160: register added to const str2w41ef edx slot-reload claimant, mirror register str1w41ef R157 in this unit (orig 47f1f1 mov edx,[ebp+0x58] str2 slot before 47f1f4 movzx ecx,bl, push ecx, push edx, no home slot; const-only since B20R123 while str1w41ef gained register R157, seat free to reseat off edx or sink after the movzx). Confirm 8b5558 ahead of 0fb6cb held to push edx, size toward orig 847, funclets intact; refute inert/unchanged or home slot grows frame */ /* B20R123: const volatile str2 slot-reload edx claimant before second Write2, completing str1w41ef R122 (orig 47f1f1 mov edx,[ebp+0x58] str2 slot BEFORE 47f1f4 movzx ecx,bl/push ecx/push edx/lea ecx,bs; plain str2 inline arg evaluates right-to-left so the (unsigned char)slen2 cast can precede it and VC7.1 can CSE the _alloca ebx value instead of the slot reload, cf. fallback reload 47f044). Confirm: 8b 55 58 ahead of 0f b6 cb, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute: unchanged/already reload-first, or str2w41ef home slot grows frame */ const int slen2w152 = (unsigned char)slen2; /* B20R152: const slen2w152 ecx movzx claimant after str2w41ef reload, byte cast extracted from second Write2 arg list, completing slen1w151 R151 in this unit (orig 47f1f1 edx=[ebp+0x58] str2 reload before 47f1f4 movzx ecx,bl/push ecx/push edx; inline cast evaluates right-to-left so movzx can precede the edx reload or reseat off ecx, R123 claimed reload only). Confirm 8b5558 ahead of 0fb6cb, frame 0x13c/bs ebp-0xd8, size/match moves toward orig 847, funclet intact; refute order unchanged/already movzx-after-reload or claimant home slot grows frame */ bs.Write2(str2w41ef, slen2w152); // B20R81: movzx bl
    }
    int colortmp41; /* B20R149: assignment-in-arg color temp, decl-init dropped, mirror tdidtmp41 R148 (orig push 1/0x20/lea temp/push eax/lea ecx,bs/47f212 late mov [ebp+0x7c],esi; modeltmp41 early-store kept control). Confirm 89 75 7c after lea bs, frame 0x13c, size toward orig 847, funclet intact; refute inert or reseat/spill */ /* B20R115: explicit color temp + direct bs.Write, Write32B41 helper dropped at color Write only, completing tdidtmp41 R113/modeltmp41 R114 here (orig push 1/push 0x20/lea eax,[ebp+0x7c] params temp/push eax/lea ecx,bs ebp-0xd8/47f212 mov [ebp+0x7c],esi late store; R101 by-value coalescing compiler-chosen). Confirm lea eax,[ebp+0x7c], 89 75 7c after lea ecx,bs, frame 0x13c, size toward orig 847; refute unchanged or colortmp41 own slot grows frame */ bs.Write((char *)&(colortmp41 = color41ef), 32, 1); /* B20R101: by-value color Write32 temp, direct params-slot Write dropped, mirror tdid Write16 R100 in this function (orig 47f204 push 1 / push 0x20 / lea eax,[ebp+0x7c] params slot / push eax / lea ecx,bs ebp-0xd8 / 47f212 mov [ebp+0x7c],esi late temp store of the byteswapped color / call Write -- temp coalesces the dead params slot with store sunk after lea bs. Direct params=(int)color + Write(&params) pins the slot store ahead of the pushes. R100 dosed only tdid Write16 and kept model/color direct to isolate; color is the remaining late-store Write. No decl/frame/EH change, bs ebp-0xd8. Confirm: lea eax,[ebp+0x7c] with 89 75 7c after lea ecx,bs, size toward orig 847, funclet intact; refute: temp lands in another slot changing the lea, or store still pinned before pushes) */
    /* B20R97: const pid41 claimant mirror sibling const pid41 R96 (orig conversion before volatile g send receiver, held to push; plain pid41 R90 can reseat so g load hoists). Confirm conversion ahead of pushes, size toward 847, funclet intact; refute unchanged/home slot */ register const int pid41 = U16_A41(*(volatile unsigned short *)&par[1]); /* R153: register added to const pid41 ecx claimant, mirror register pid41 0x47b370 R138/pidA230 R139 (orig 47f21a xor ecx,ecx/47f21c mov cx,[edi+4] held across push 2/lea edx,bs to push ecx, only then 47f229 mov ecx,[g]; const R97 + volatile source R110 prior, register never on pid41 here -- B20R76 de-register was long-lived guard net41/par, not this short-lived bs-block local; color41ef gained register R143 in this unit). Confirm=33c9 668b4f04 ahead of 6a02, ecx held to push ecx before 8b0d g-load, frame 0x13c/bs ebp-0xd8, size/match toward orig 847, funclet intact; refute=inert/unchanged or home slot grows frame/g load hoists ahead of push ecx */ /* B20R110: volatile ushort send-id source, pid41 claimant R90/R97 kept (orig 47f21a xor ecx,ecx/47f21c mov cx,[edi+4] fresh word load before push 2; plain cast source can CSE with guard/validation id reads or widen to movzx ecx,word load, mirror 0x47d490 R100). Confirm 33c9 668b4f04 ahead of 6a02, size toward 847, funclets intact; refute unchanged already xor/mov cx form */ /* B20R90: pid41 int claimant before send, twin transplant from sibling 0x47a32f B20R89 in this TU (orig 47f21a xor ecx,ecx / 47f21c mov cx,word[edi+4] conversion BEFORE push 2, then lea edx,bs / push ecx / mov ecx,[g] / push edx / push rpc; R87 U16_A41 inside the arg list evaluates after the type arg in right-to-left order, so push 2 can precede xor/mov cx. Separate pid41 statement forces conversion first and seats ecx, plain short-lived local inside the existing bs block, no frame/EH scope change, bs stays ebp-0xd8. Confirm: 33 c9 66 8b 4f 04 ahead of push 2 and obj moves toward orig 847, funclet 0x4b1690 intact; refute: push order unchanged, pid41 takes a home slot growing the frame, or funclet lost to TU coupling) */
    register CBitB41 *const bs41ef = &bs; /* R154: register added to const bs41ef edx address claimant, mirror register bsB810 0x47b810 R151 (orig 47f220 push 2/47f222 lea edx,[ebp-0xd8] bs/push ecx/47f229 mov ecx,[g]/push edx/push rpc, no home slot; const-only since R118 while pid41 gained register R153, seat free to spill/reseat off edx). Confirm=6a02 then lea edx,bs ahead of push ecx, held to push edx after 8b0d, frame 0x13c/bs ebp-0xd8, size toward orig 847, funclet intact; refute=inert/unchanged or home slot grows frame */ /* R118: const bs41ef edx address claimant between pid41 and send, bs lea extracted from arg list, mirror bs41b/bs41c R115 (prev: pid41 R97/R110, inline &bs; orig 47f220 push 2 / 47f222 lea edx,[ebp-0xd8] / push ecx / 47f229 ecx=[g] / push edx -- inline &bs RTL can reseat lea ahead of push 2/pid conversion). Confirm 6a02 8d95.. 51 8b0d 52, size toward 847; refute unchanged/home slot */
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
    register CPlayerPoolB41 *const pool41f = net41->m_8; /* B20R160: register pool41f ecx claimant, const-only since B20R121 (orig 47f296 ecx=[edx+8] held across push ebx/esi, esi=params/ax guard, push edi to 47f2b0 entry [ecx+eax*4+0x24de4], edx kept for m_14 tdpool, no home slot; register sweep reached tdid41/pid41m/slen2/str1w41/net41s/pid41/bs41f/v1w41, never pool41f). Confirm ecx held to entry load, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute inert or home slot grows frame */ /* B20R121: EntryB41 helper dropped inline, const pool41f ecx + gid41f ax claimants plus pointer-arith entry, mirror 0x47d490 R116 (orig 47f290 edx=g / 47f296 ecx=[edx+8] pool / push ebx,esi / esi=params / ax=[esi+4] / cmp ax,0x3e8 / push edi interleaved / jae tail / movzx eax,ax / eax=[ecx+eax*4+0x24de4] / test eax / je tail, edx kept for m_14 tdpool; helper conversion R105 volatile source only, seat free can reseat ecx/edx or sink push edi). Confirm ax cmp + push edi + jae, movzx eax entry, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute unchanged or claimant home slot grows frame) */
    register const unsigned short gid41f = *(volatile unsigned short *)&par[1]; /* B20R162: register added to const gid41f ax claimant, mirror register id41d 0x47d490 R161 (orig 47f29e mov ax,[esi+4] / 47f2a2 cmp ax,0x3e8 / push edi interleaved / jae tail / 47f2ad movzx eax,ax, no home slot; const-only since B20R121, assignment-form seats here already dosed R87/R101/R149/R158 so claimant lever). Confirm 66 8b 46 04 / 66 3d e8 03 / 0f b7 c0, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute inert or gid41f home slot grows frame */
    if (gid41f >= 1000) /* B20R151: sequential guard split, fused gid<1000 && entry dropped, mirror 0x47ef20 R150/0x47d490 R146 (orig 47f2a2 cmp ax,0x3e8/push edi interleaved/47f2a7 jae tail, then movzx eax,ax/entry eax/test eax/je tail -- two separate far branches, edx kept for m_14; fused positive && can invert branch polarity or sink push edi). Confirm cmp ax + push edi + jae, SIB entry + test/je, frame 0x13c/bs ebp-0xd8, size/match moves toward orig 860, funclet intact; refute inert normalised or extra jumps grow */
        return 0;
    if (!pool41f->m_24de4[gid41f])
        return 0;
    { /* B20R105: volatile ushort guard id source (orig 47f29b esi=params / 47f29e mov ax,word[esi+4] / cmp ax,0x3e8 / push edi interleaved / jae tail / movzx eax,ax entry index; plain cast-of-dword can widen to movzx eax,word[esi+4] + cmp eax,1000 dword form or schedule the load ahead of the pool ecx load. Prior axes: volatile g R100, volatile extraction/addr R90/R92, volatile b1-b5 R97/R98, volatile pid41m/pid41 R104 -- guard id source never dosed; mirror 0x47a230 R85 volatile guard id. Load-form axis only, no decl/frame/EH change, bs ebp-0xd8. Confirm: 66 8b 46 04 / 66 3d e8 03 at guard, size toward orig 860, funclet intact; refute: unchanged already word form) */ // B20R76: inline pool ecx, no pool local // B20R6: nested positive guard (orig jae/je far to tail; R5 flat je mid, &par[1] slot cache ebp+0x48, slots shifted, len edi/str ebx swapped)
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
    CTdPoolB41 *volatile tdpool = (CTdPoolB41 *)net41->m_14; /* R147: volatile tdpool slot (orig 47f2bf eax=[edx+0x14]/test eax/47f2c4 mov [ebp+0x44],eax store before je tail, 47f40f mov ecx,[ebp+0x44] reload as Method0046FE30 receiver after both extractions; plain tdpool lets VC7.1 CSE the test value into the receiver or park m_14 in a callee-save, skipping store/reload pair). Confirm store [ebp+0x44] before je + ecx reload at Method, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute unchanged already store/reload or volatile home slot grows frame */ // B20R10F: tdpool via net41 (scope: net41 outer, tdpool inner guard)
    char *str1;
    int len1;
    if (!tdpool) // B20R10: tdpool plain return inside nested guard (orig je far tail; R6 goto tail dtor, obj +15)
        return 0;
    *(unsigned short *)&params = ((volatile unsigned short *)par)[4]; /* B20R99: field-width volatile tdid load pins orig 47f2cd mov cx,word[esi+8] ahead of par[3] load, store interleaved after push edx; cast-of-dword can widen. Confirm 66 8b 4e 08, size toward 860, funclet intact; refute unchanged */
    const int p3v140 = *(volatile int *)&par[3]; int *const addr1p140 = &addr1; /* R140: p3v140/addr1p140 claimants, first GetAddr extracted, mirror p5v139 0x47ef20 R139 (orig eax=[esi+0xc] par[3] before lea edx,[ebp+0x50] addr1/push edx, ecx amx last; inline RTL can lea/push ahead of eax load). Confirm eax load then lea/push, frame 0x13c, size toward 860; refute order unchanged/home slot */ Helper00403100(*(void *volatile *)&amx, p3v140, addr1p140); // B20R90: volatile par[3]+amx extraction loads (orig 47f2d1 mov eax,[esi+0xc] par[3] before lea edx,[ebp+0x50] addr1 and push edx, cx tdid store interleaved, 47f2dc mov ecx,[ebp+0x78] amx, push eax, push ecx; plain args can fold to push dword ptr [esi+0xc] and push dword ptr [ebp+0x78] memory forms, 1 byte shorter each, or load amx first. Prior doses in this unit were pool and par de-register R76, lenr plain R78, volatile str1 store R81, v1 load order R84, clen pre-inc R85, str2 alloca-test form R87, send U16 R88, by-value Write16 R89 -- never the extraction arg loads; mirror proven volatile-extraction doses in siblings 0x47b370 R85 and 0x4802d5 R50. Confirm: mov eax,[esi+0xc] and mov ecx,[ebp+0x78] with register pushes at both extractions, size moves toward orig 860, funclet 0x4b1690 intact; refute: codegen unchanged, already register form)
    const int addr1s136 = *(volatile int *)&addr1; int *const len1p136 = &len1; /* R136: const addr1s136/len1p136 first-StrLen claimants, addr1 reload + len1 address extracted from arg list (orig 47f2e6 mov eax,[ebp+0x50] addr1 / 47f2e9 lea edx,[ebp+0x3c] len1 / push edx/push eax; inline volatile+&len1 RTL can lea/push ahead of eax load, R92 volatile reloads only). Confirm 8b4550 then 8d553c ahead of pushes, size toward orig 860; refute unchanged or claimant home slot */ Helper004031D0(addr1s136, len1p136); /* B20R92: volatile addr1/addr2 reloads StrLen+GetString x4 (orig 47f2e6/47f31c/47f379/47f3ac reg loads; plain push-mem -1x4; R90 GetAddr par/amx only, mirror 4802d5 R50; no EH/frame. Confirm mov+push x4 size->860 funclet intact; refute unchanged) */
    int len1r = *(volatile int *)&len1; /* B20R110: volatile len1/len2 snapshots into len1r/len2r ebx claimants (orig 47f2f3 ebx=[ebp+0x3c] / add esp,0x14 / test ebx / jle / inc ebx, repeated 47f386 ebx=[ebp+0x48]; plain copies R78 can cmp dword[slot],0 in memory, reload for the inc, or sink the load past the esp cleanup). Confirm ebx slot load before cleanup at both extractions, size toward orig 860, funclet intact; refute unchanged already ebx load-first */ // B20R78: plain len1r ebx claimant, inc in place kept
    if (len1r <= 0) /* R146: sequential len/alloca guards, fused || dropped, mirror second extraction (orig test ebx/jle tail, inc ebx after jle, alloca, test edi/store str1/je tail). Confirm test/jle then inc, test edi+store+je, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute inert or size grows */
        return 0;
    if (!(*(char *volatile *)&str1 = (char *)_alloca(++len1r))) // B20R81: volatile str1 slot store before null test (orig 47f30f mov edi,esp / test edi,edi / 47f313 mov [ebp+0x40],edi / je tail, str1 reload edi,[ebp+0x40] at 47f54e; plain assignment lets store sink below test/branch; mirror 0x481c60 B20R76)
        return 0;
    const int addr1g138 = *(volatile int *)&addr1; // R138: const addr1g138 ecx claimant before first GetString, addr1 reload extracted from arg list, mirror 0x47ef20 R136 (orig 47f31c ecx=[ebp+0x50] before push ebx/0/ecx/edi; volatile read in arg list RTL can push first). Confirm 8b4d50 ahead of pushes, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute unchanged or claimant home slot
    Helper00403350(str1, addr1g138, 0, len1r);
    // Round 6 (b18): separate validation ifs (partial revert
    // of R5 compound; orig store v2/jz, strlen/cmp/ja).
    if (!(v2 = strlen(str1)))
        return 0;
    if (strlen(str1) > 0x800)
        return 0;
    /* B20R97: field-width volatile b1/b2 byte loads mirror 0x47ef25 R96 (orig byte loads from par fields ahead of extraction; dword cast loads can widen/reseat). Confirm 8a byte loads, size toward 860, funclet intact; refute unchanged already byte form */ b1 = *(volatile unsigned char *)&par[4];
    b2 = ((volatile unsigned char *)par)[0x14]; /* B20R97: byte-width b2 load (see b1 above) */
    int *const addr2p141f270 = &addr2; const int p6v141f270 = *(volatile int *)&par[6]; /* R141: addr2p141f270/p6v141f270 second-GetAddr claimants in orig order, inline args dropped, mirror first-GetAddr R140 (orig 47f362 lea ecx,[ebp+0x54] addr2 before 47f368 edx=[esi+0x18] par[6], push ecx, 47f36f eax amx last; inline RTL can load par[6]/amx ahead of lea). Confirm lea ecx ahead of edx par[6] load, eax amx after push ecx, frame 0x13c, size toward orig 860, funclet intact; refute unchanged/inert or claimant home slot grows frame */ Helper00403100(*(void *volatile *)&amx, p6v141f270, addr2p141f270); // B20R90: volatile par[6]+amx loads, second extraction (orig 47f368 mov edx,[esi+0x18] par[6], push ecx addr2, b2 store interleaved, 47f36f mov eax,[ebp+0x78] amx, push edx, push eax; same axis as first extraction above)
    const int addr2s137W3 = *(volatile int *)&addr2; int *const len2p137W3 = &len2; /* R137: const addr2s137W3/len2p137W3 second-StrLen claimants, addr2 reload + len2 address extracted from arg list, completing first-StrLen R136 (orig 47f379 mov edx,[ebp+0x54] addr2 / 47f37c lea ecx,[ebp+0x48] len2 / push ecx/push edx; volatile addr2 + inline &len2 RTL can lea/push ahead of edx load or fold push-mem; R92 dosed volatile reload only). Confirm 8b5554 then 8d4d48 ahead of 51 52 pushes, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute unchanged already edx-first or claimant home slot grows frame */ Helper004031D0(addr2s137W3, len2p137W3);
    int len2r = *(volatile int *)&len2; // B20R110: volatile len2 snapshot (see len1r above) // B20R78: plain len2r ebx claimant mirroring len1r
    if (len2r <= 0)
        return 0;
    char *str2; /* B20R87: assignment-in-condition alloca null test (orig 47f3a2 mov edi,esp / 47f3a4 test edi,edi / 47f3a6 je tail, no str2 slot store unlike str1 [ebp+0x40] at 47f313; current decl-init + separate if(!str2) is the form proven in sibling 0x4802d5 B20R76->B20R85 to let VC7.1 prove _alloca esp non-null and delete the 4-byte test/je pair, while assignment-in-condition kept it. Same scope/decl position, no new local/frame/EH change, str2 stays edi claimant. CI confirm: test edi,edi/je materialises after the second _alloca and first-diff moves past it; refute: codegen unchanged, test/je was already present) */
    if (!(str2 = (char *)_alloca(++len2r) /* R158: pre-inc moved into alloca arg, standalone inc statement dropped, mirroring len1 form in this unit (orig test ebx, jle tail, inc ebx, alloca, edi esp test; len2 inc sat as separate statement before str2 decl since R87 assignment-in-condition dose, inc seat form never dosed at len2). Confirm inc ebx immediately ahead of alloca with test edi plus je kept, frame 0x13c, size toward orig 860, funclet intact; refute inert normalised or len2r reseats off ebx */))
        return 0;
    const int addr2g139 = *(volatile int *)&addr2; /* R139: const addr2g139 eax claimant before second GetString, addr2 reload extracted from arg list, mirror addr1g138 R138 at first GetString in this unit (orig 47f3ac eax=[ebp+0x54] addr2 before push ebx len2r/push 0/push eax/push edi str2; volatile read in arg list RTL can push first or reseat, R92 dosed volatile source only). Confirm 8b4554 ahead of pushes, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute unchanged already eax-first or claimant home slot */ Helper00403350(str2, addr2g139, 0, len2r); // B20R92: volatile addr2 reload (see above)
    if (!(v2 = strlen(str2)))
        return 0;
    if (strlen(str2) > 0x20)
        return 0;
    // B18R13: b3/b4 byte loads before v1 (orig cl/dl
    // loads ahead of the v1 slot store).
    v1 = *(volatile int *)&par[9]; /* B20R103: volatile par[9]/par[10] v1/v2 sources (orig 47f3ea eax=[esi+0x24] v1 load first, store 47f3f6 after ebx params load; 47f402 ecx=[esi+0x28] v2, store 47f40c after push ebx -- v1/v2 stayed plain par[] reads R84/Round10 while b1-b5 got volatile byte loads R97/R98, so plain loads can fold/sink across b stores and pid conversion). Load-form axis only, order/decl/frame/EH unchanged. Confirm: eax v1/ecx v2 register loads in orig slots, size toward orig 860, funclet intact; refute: unchanged already register loads, or stores serialise) */ // B20R84: v1 load first
    /* B20R98: field-width volatile b3/b4/b5 byte loads completing R97 b1/b2 (orig mov cl,[esi+0x1c]/mov dl,[esi+0x20]/mov dl,[esi+0x2c]; cast-of-dword can dword-load). Confirm byte loads size->860; refute unchanged/serialised */ b3 = ((volatile unsigned char *)par)[0x1c];
    b4 = ((volatile unsigned char *)par)[0x20];
    register const int tdid41 = *(volatile int *)&params; /* R143: register added to const tdid41 ebx claimant (orig 47f3f3 mov ebx,[ebp+0x7c] params-slot dword, push ebx to Method0046FE30 at 47f40b, ebx held across the call to 47f443 mov [ebp+0x7c],ebx Write16 temp store; B20R106 const/volatile-birth only, seat free to spill/reload slot after Method). Confirm single ebx load held across Method to 89 5d 7c, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute inert or home slot grows frame */ /* B20R106: const volatile tdid41 ebx claimant born after b4 load, used at Method0046FE30 and Write16 below (orig 47f3f3 mov ebx,[ebp+0x7c] params-slot dword after v1/b3/b4 loads and before v1 store, 47f40b push ebx to Method, ebx held across the call to 47f443 mov [ebp+0x7c],ebx Write16 temp store; two independent *(int *)&params reads let VC7.1 reload the slot after Method or reseat off ebx. Volatile load pins the birth between the b4 and v2 volatile loads, const single-def claimant forces the callee-saved seat; R89 by-value Write16 and R96 const pid41m dosed, tdid claimant birth never dosed. No decl-order/frame/EH change, bs ebp-0xd8. Confirm: single ebx params-slot load before v2 load, push ebx at Method, 89 5d 7c at Write16 with no slot reload, size toward orig 860, funclet intact; refute: unchanged already single ebx load held across, or tdid41 home slot grows frame) */
    register const int pid41m = /* B20R150: register added to const pid41m eax claimant, mirror register tdid41 R143 in this unit (orig 47f3f9 xor eax,eax/47f3fb mov ax,[esi+4] held across b3 store/v2 load/b4 store/b5 load/push ebx/v2 store/tdpool ecx load to 47f412 push eax, no slot; const-only since B20R96, seat free to spill/reseat across the store run). Confirm xor eax/mov ax after v1 store, eax held to push eax, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute inert or home slot grows frame */ U16_A41(*(volatile unsigned short *)&par[1]); /* B20R96: const pid41m eax claimant held across b3/b4/v2/b5 stores and push ebx to Method0046FE30 (orig 47f3f9 xor eax, 47f3fb mov ax,word[esi+4], b3 store, ecx=v2 load, b4 store, dl=b5, push ebx, v2 store, ecx=tdpool, push eax; plain R95 seat is free to reseat/spill so the conversion can sink below the byte stores. Const single-def claimant pins the eax seat, mirror const pid41 0x47a230 R90 / 0x4807f5 R92; no decl-order/frame/EH change, bs ebp-0xd8. Confirm: 33 c0 66 8b 46 04 ahead of b3 store with push eax after ecx=tdpool, size toward orig 860, funclet intact; refute: unchanged or pid41m home slot grows frame */ // B20R95: Method pid claimant (see B20R96)
    v2 = *(volatile int *)&par[10]; // B20R103: volatile v2 source (see v1 above) // Round 10: v2 before b5
    b5 = ((volatile unsigned char *)par)[0x2c];
    if (tdpool->Method0046FE30(pid41m, tdid41) == 0) /* R166: explicit ==0 polarity (orig test eax/je tail before bs ctor; confirm 85c0/je, refute inert or cmp/setcc) */ // B20R106: tdid41 claimant arg (see birth above) // B19R10: plain U16 pid arg
        return 0;
    { // B20R10: inner bs block, validation returns outside bs scope
    CBitB41 bs;
    int tdidtmp41; /* R148: assignment-in-arg tdid temp, decl-init dropped, mirror widtmp41b R147 (orig push 1/0x10/lea ecx,[ebp+0x7c]/push ecx/lea ecx,bs/EH store/47f443 late mov [ebp+0x7c],ebx; decl-init store can pin before pushes). Confirm 89 5d 7c after EH store, frame 0x13c, size toward orig 860, funclet intact; refute inert/already late or temp own slot */ /* B20R114: explicit tdid temp + direct bs.Write, Write16B41 helper dropped at tdid Write only, mirror 0x47ef20 tdidtmp41 R113 (orig push 1/push 0x10/lea ecx,[ebp+0x7c] params temp/push ecx/lea ecx,bs ebp-0xd8/EH state store/47f443 mov [ebp+0x7c],ebx late store, ebx=tdid41 held from Method call; by-value helper coalescing compiler-chosen, R106 tdid41 only pinned ebx seat; v1/v2 Writes controls). Confirm lea ecx,[ebp+0x7c], 89 5d 7c after EH store, frame 0x13c, size toward orig 860, funclets intact; refute unchanged, tdidtmp41 own slot grows frame, or store pinned before pushes/elided */ bs.Write((char *)&(tdidtmp41 = tdid41), 16, 1); /* R148 assignment-in-arg (see above) */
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
    const unsigned char b1w41 = *(volatile unsigned char *)&b1; /* B20R125: const volatile b1w41 al claimant before b1 Write, reload extracted from assignment-in-arg, mirror 0x4807f5 bw41u R123 (orig 47f462 mov al,[ebp+0x5f] b1 slot before push 1/8/lea ecx params+3/push ecx/lea ecx,bs, 47f473 mov [ebp+0x7f],al late store; plain b1 in the address arg evaluates right-to-left so the slot load can sink into the push sequence or CSE the earlier par[0x10] byte value instead of reloading the slot, R101 only pinned the late store. b2-b5 Writes controls). Confirm: 8a 45 5f ahead of push 1, 88 45 7f after lea bs, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute: unchanged already al-load-first, or b1w41 home slot grows frame */ bs.Write((char *)&(((unsigned char *)&params)[3] = b1w41), 8, 1); // B20R101: late b1 store
    const unsigned char b2w41 = *(volatile unsigned char *)&b2; bs.Write((char *)&(((unsigned char *)&params)[3] = b2w41), 8, 1); // B20R101: late b2 store
        register const int slen2 = strlen(str2); /* R154: register added to const slen2 ebx claimant, mirror register tdid41/pid41m/net41s in this unit R143/R150/R153 (orig 47f4b0 mov ebx,eax strlen result after push 1/8+lea, 47f4b9 mov [ebp+0x7f],bl, ebx held across bs.Write call to 47f4c1 movzx edx,bl Write2, no home slot; const-only since B20R109, seat free to spill across the Write call in the packed 0x13c frame, register never on slen2). Confirm=8bd8 after pushes, 885d7f bl store, 0fb6d3 after call, frame 0x13c/bs ebp-0xd8, size/match toward orig 860, funclet intact; refute=inert/unchanged or home slot grows frame */ /* B20R109: const slen2 ebx claimant (orig mov ebx,eax after push 1/8+lea, mov [ebp+0x7f],bl, movzx edx,bl for Write2; plain R78 seat free to reseat/spill, const single-def pins it). Confirm ebx seat, size toward orig 860, funclet intact; refute unchanged/home slot */ // B20R78: plain int slen2 ebx claimant
        bs.Write((char *)&(((unsigned char *)&params)[3] = (unsigned char)slen2), 8, 1); // B20R101: late bl store // B20R5
        const int slen2w41 = (unsigned char)slen2; /* B20R115: const slen2w41 edx byte claimant before Write2 (orig movzx edx,bl ahead of push edx/push edi str2/lea ecx,bs; inline cast in arg list evaluates right-to-left so movzx can sink/reseat vs str push; mirror 0x4807f5 R114, const slen2 ebx R109 kept). Confirm movzx edx,bl before pushes, size toward orig 860, funclet intact; refute unchanged or slen2w41 home slot grows frame */
        register char *const str2w167 = str2; /* R167: str2 edi claimant extracted from Write2 arg list, mirror str2w139 0x47d490 R139; confirm 0fb6d3 movzx edx,bl then 52 57 pushes (edx, edi), frame 0x13c/bs ebp-0xd8, size toward orig 860; refute inert/already edi-held or claimant home slot grows frame. */ bs.Write2(str2w167, slen2w41);
    const unsigned char b3w41 = *(volatile unsigned char *)&b3; bs.Write((char *)&(((unsigned char *)&params)[3] = b3w41), 8, 1); // B20R101: late b3 store
    const unsigned char b4w41 = *(volatile unsigned char *)&b4; /* R134: const volatile b4w41 dl claimant before b4 Write, mirror b3w41/b1w41 R125 (orig 47f4ea mov dl,[ebp+0x62] b4 slot before push 1/8/lea eax params+3/push eax/lea ecx,bs, 47f4fb mov [ebp+0x7f],dl late store; plain b4 in assignment-in-arg can sink dl load into push sequence/reseat, b5 control). Confirm 8a 55 62 ahead of pushes, late store, size toward orig 860; refute unchanged/home slot */ bs.Write((char *)&(((unsigned char *)&params)[3] = b4w41), 8, 1); // B20R101: late b4 store
    register const int v1w41 = *(volatile int *)&v1; /* R159: register added to const v1w41 ecx claimant, mirror register slen2 R154 in this unit (orig 47f503 mov ecx,[ebp+0x4c] v1 held across push 1/push 0x20/lea edx,[ebp+0x7c] to 47f50d mov [ebp+0x7c],ecx before push edx, no home slot; const-only since B20R117, seat free to reseat off ecx or sink after the pushes). Confirm 8b4d4c ahead of 6a 01 and 89 4d 7c before push edx, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute inert/unchanged or home slot grows frame */ /* B20R117: const v1w41 ecx claimant extracted from Write arg (orig 47f503 ecx=[ebp+0x4c] v1 before push 1/0x20/lea edx params temp, early store [ebp+0x7c],ecx before push edx, unlike v2 late store; plain v1 arg R102 can CSE the par[9] value or sink/reseat the slot reload). Confirm ecx load first, size toward orig 860; refute unchanged or home slot */ int v1tmp41f = v1w41; /* R122: explicit v1 temp + direct bs.Write, Write32B41 helper dropped at v1 Write only, mirror tdidtmp41 R114 (orig lea edx,[ebp+0x7c] params temp, 89 4d 7c early store before push edx; by-value coalescing compiler-chosen, v2 control). Confirm lea/store slot, frame 0x13c, size toward 860, funclet intact; refute unchanged/own slot */ bs.Write((char *)&v1tmp41f, 32, 1); /* B20R102: by-value v1/v2 Write32 temps, direct params-slot Writes dropped, mirror tdid Write16 R89 in this function + model/color completion in sibling 0x47ef20 R100-R102 (orig v1 47f503 mov ecx,[ebp+0x4c] / push 1 / push 0x20 / lea edx,[ebp+0x7c] params slot / 47f50d mov [ebp+0x7c],ecx temp store / push edx / lea ecx,bs; v2 47f51c mov eax,[ebp+0x58] / pushes / lea ecx,[ebp+0x7c] / push ecx / lea ecx,bs / 47f52d mov [ebp+0x7c],eax late store -- both temps coalesce the dead params slot with stores inside/after the push sequence. Direct params=(int)v1/v2 + Write(&params) pins each slot store ahead of its pushes. b5 byte3 Write after still overwrites byte3 before its Write, wire bytes identical. Prior axes here: by-value tdid R89, byte assignment-in-arg Writes R101 -- v1/v2 Write form never dosed. No decl/frame/EH change, bs ebp-0xd8. Confirm: lea reg,[ebp+0x7c] with 89 4d 7c / 89 45 7c in orig slots, size toward orig 860, funclet intact; refute: temps land in another slot changing the lea, or stores still pinned before pushes) */
    register const int v2w41 = *(volatile int *)&v2; /* B20R161: register added to const v2w41 eax claimant, mirror register v1w41 R159 in this unit (orig 47f51c mov eax,[ebp+0x58] v2 held across push 1/push 0x20/lea ecx,[ebp+0x7c]/push ecx/lea ecx,bs to 47f52d mov [ebp+0x7c],eax late store, no home slot; const-only since R118, seat free to reseat off eax or sink after the pushes). Confirm 8b4558 ahead of 6a 01 and 89 45 7c after lea bs, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute inert/unchanged or home slot grows frame */ /* R118: const v2w41 eax claimant extracted from Write arg, mirror v1w41 R117 (orig 47f51c eax=[ebp+0x58] v2 before push 1/0x20/lea ecx params temp, late store [ebp+0x7c],eax after lea bs; prev: R102 by-value v2 arg can sink/reseat reload). Confirm eax first, late store, size toward orig 860; refute unchanged or home slot */ int v2tmp41f; /* B20R149: assignment-in-arg v2 temp, decl-init dropped, mirror tdidtmp41 R148 (orig push 1/0x20/lea temp/push ecx/lea ecx,bs/47f52d late mov [ebp+0x7c],eax; v1tmp41f early-store kept control). Confirm 89 45 7c after lea bs, frame 0x13c, size toward orig 860, funclet intact; refute inert or both stores move */ /* B20R123: explicit v2 temp + direct bs.Write, Write32B41 helper dropped at v2 Write only, completing v1tmp41f R122 (orig 47f51c mov eax,[ebp+0x58] v2/push 1/push 0x20/lea ecx,[ebp+0x7c] params temp/push ecx/lea ecx,bs ebp-0xd8/47f52d mov [ebp+0x7c],eax late store; by-value helper coalescing into params slot compiler-chosen, R118 v2w41 only pinned eax reload seat). Confirm: lea ecx,[ebp+0x7c], 89 45 7c after lea ecx,bs, frame 0x13c, size toward orig 860, funclet intact; refute: unchanged, v2tmp41f own slot grows frame, or store pinned before pushes */ bs.Write((char *)&(v2tmp41f = v2w41), 32, 1);
    const unsigned char b5w41 = *(volatile unsigned char *)&b5; /* R135: const volatile b5w41 dl claimant before b5 Write, mirror b4w41 R134/b3w41/b1w41 R125 (orig 47f535 mov dl,[ebp+0x60] b5 slot before push 1/8/lea eax,[ebp+0x7f]/push eax/lea ecx,bs, 47f546 mov [ebp+0x7f],dl late store; plain b5 in address arg evaluates right-to-left so slot load can sink into pushes or CSE par[0x2c] value, R101 only pinned late store, b5 last byte Write without claimant); confirm 8a 55 60 ahead of push 1 and 88 55 7f after lea bs, size toward orig 860, funclet intact, refute unchanged already dl-first or b5w41 home slot grows frame. */ bs.Write((char *)&(((unsigned char *)&params)[3] = b5w41), 8, 1); // B20R101: late b5 store
    { register char *const str1w41 = *(char *volatile *)&str1; /* R157: register added to const str1w41 edi reload claimant (orig 47f54e edi str1 slot reload, 47f551 eax=edi strlen setup, edi held across Helper00462DD0 arg pushes to push edi, no home slot; const-only since B20R108); confirm=8b7d40 ahead of 8bc7, frame 0x13c, size toward orig 860, funclets intact; refute=inert or home slot grows frame; semantics identical */ /* B20R108: const volatile str1 reload claimant edi before final strlen/Helper, plain str1 kept elsewhere (orig 47f54e mov edi,[ebp+0x40] str1 slot reload, strlen loop on edi, push edi last; plain str1 local can CSE the alloca value instead of the slot reload). Confirm edi slot reload before strlen, size toward 860; refute unchanged/home slot */ int clen41 = strlen(str1w41); // B20R85: pre-inc clen in arg position (orig 47f55d sub eax,ecx / push 0 / lea ecx,bs / push ecx / 47f568 inc eax / push eax / push edi -- inc lands after bs push in right-to-left arg eval; strlen+1 expression emits lea eax,[eax+1] before the pushes. Plain clen address never taken, enregisters eax, no frame/EH change)
      Helper00462DD0(str1w41, ++clen41, &bs, 0)->Method00463220(); } // B20R108: str1w41 edi claimant arg (see above)
    register CNetB41 *const net41s = *(CNetB41 *volatile *)&g_004FC438_B41; /* R153: register added to const net41s ecx send-receiver claimant, mirror register net41d 0x47d490 R152 (orig 47f577 mov ecx,[g] first, held across 47f57d xor edx/mov dx,[esi+4] and push 2/lea eax,bs/push edx/push eax/push rpc to Send00493C10 call as this, no home slot; const-only since B20R111, bs41f claimant R152 prior, register never on net41s -- B20R76 de-register was guard net41/par, tdid41/pid41m gained register R143/R150 in this unit). Confirm=8b0d ahead of 33d2 668b5604 held to call, frame 0x13c/bs ebp-0xd8, size/match toward orig 860, funclet intact; refute=inert/unchanged or home slot grows frame */ /* B20R111: const volatile g send-receiver claimant BEFORE pid41 conversion (orig 47f577 mov ecx,[g] first, then 47f57d xor edx / mov dx,word[esi+4] / pushes; pid41 volatile statement R96 ahead of volatile receiver read pins conversion before g load, opposite orig. Mirror sibling 0x4802d0 R110; volatile receiver R91, const pid41 R96 prior. Confirm 8b0d g-load ahead of 33d2 668b5604, size toward 860; refute order unchanged or net41s slot grows frame) */
    register const int pid41 = U16_A41(*(volatile unsigned short *)&par[1]); /* R155: register added to const pid41 edx send-id claimant, mirror register pid41 0x47ef20 R153 (orig 47f577 ecx=[g]/47f57d xor edx/47f57f mov dx,[esi+4] held across push 2/lea eax,bs to 47f58b push edx, no home slot; const-only since B20R96); confirm=8b0d ahead of 33d2 668b5604, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclet intact; refute=inert or home slot grows frame; semantics identical */ /* B20R96: const pid41 edx claimant, conversion held across volatile g ecx load to push edx (orig 47f577 mov ecx,[g], 47f57d xor edx, 47f57f mov dx,word[esi+4], push 2, lea eax,bs, push edx; plain R91 seat can reseat so mov ecx,[g] hoists/sinks across the conversion. Const pins edx seat as in (a) above; no frame/EH change. Confirm: 8b 0d g-load then 33 d2 66 8b 56 04 ahead of push 2, size toward 860; refute: unchanged or home slot grows frame */ // B20R91: send id via pid41 int claimant plus volatile g receiver, one send-sequence axis (orig 47f577 mov ecx,[g] first, 47f57d xor edx,edx, 47f57f mov dx,word[esi+4], push 2, lea eax,bs, push edx, push eax, push rpc, call; R88 only changed the id to int U16_A41 inside the arg list, where right-to-left arg evaluation lets push 2 precede xor/mov dx and the plain g this-load sink into the push sequence since ecx is only needed at the call. pid41 statement forces the conversion ahead of every push and seats edx, volatile g read pins the ecx load ahead of the pushes, mirror sibling 0x4802d5 B20R89 in this TU. Plain short-lived local inside the existing bs block, no decl-order/frame/scope/EH change, bs stays ebp-0xd8. Confirm: g-load then 33 d2 66 8b 56 04 ahead of push 2, size moves toward orig 860, funclet 0x4b169b intact; refute: order unchanged, already orig sequence, or pid41 home slot grows frame)
    register CBitB41 *const bs41f = &bs; /* R156: register added to const bs41f eax address claimant, mirror register bs41ef 0x47ef20 R154 (orig 47f583 push 2/47f585 lea eax,[ebp-0xd8] bs held across 47f58b push edx to 47f58c push eax, no home slot; const-only since R152, net41s/pid41 gained register R153/R155); confirm=6a02 8d8528ffffff 52 50, frame 0x13c/bs ebp-0xd8, size toward orig 860, funclets intact; refute=inert or home slot grows frame; semantics identical */ /* B20R152: const bs41f eax address claimant between pid41 and send, bs lea extracted from arg list, mirror bs41ef 0x47ef20 R118 (orig 47f577 ecx=[g]/xor edx/mov dx pid/47f583 push 2/47f585 lea eax,[ebp-0xd8] bs/push edx/push eax/push rpc; inline &bs RTL can lea into scratch or sink ahead of push 2/pid conversion, R111 net41s + R96 pid41 claimants prior, bs address never dosed here). Confirm 6a02 8d8528ffffff 52 50 after pid conversion, frame 0x13c/bs ebp-0xd8, size/match moves toward orig 860, funclet intact; refute unchanged or claimant home slot grows frame */
    net41s->Send00493C10(g_004BE96C_B41, bs41f, // B20R111: net41s receiver claimant (see above)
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
    unsigned short gid41v; /* B20R121: EntryB41/GetPlayerB41 helpers dropped inline, gid41v ax claimant assigned in guard plus pointer-arith entry/player, plain par[1] re-read kept for redundant recheck (orig 480306 ax=[esi+4] / cmp ax,0x3e8 / jae / movzx edx,ax / edi=[ecx+edx*4+0x24de4] entry in str edi / test edi / 480326 cmp ax,0x3e8 AGAIN / jae / movzx eax,ax / eax=[ecx+eax*4+0x25d84] player, pool ecx throughout; helper param conversions seat free can reseat edi/ecx pairing, R105 volatile source only. Plain re-read cannot be range-proven from volatile gid snapshot, mirroring helper form that kept second cmp). Confirm cmp ax twice, one ax load, edi entry, frame 0x12c/bs ebp-0xc8, size toward orig 506, funclets intact; refute second cmp deleted, second id load appears, or gid41v home slot grows frame) */
    if (pool41 && (gid41v = *(volatile unsigned short *)&par[1]) < 1000 && (str = (char *)pool41->m_24de4[gid41v]) /* R136: subscript first-entry form, pointer-arith dropped, mirror 0x47b370 R133 (orig 480314 movzx edx,ax / 480317 mov edi,[ecx+edx*4+0x24de4] single SIB entry load into edi; pointer-arith can materialise base+0x24de4 in scratch, reseating ecx pool). Confirm SIB load off ecx into edi, size toward orig 506; refute unchanged/inert or pool reseat */ &&
        (unsigned short)par[1] < 1000 && /* B20R105: volatile ushort first guard id only, GetPlayer plain kept (orig 480303 esi=params / 480306 mov ax,word[esi+4] / cmp ax,0x3e8 / jae / movzx edx,ax / edi=entry / test edi / 480326 cmp ax,0x3e8 AGAIN from ax kept / movzx eax,ax player -- one word load in ax serving both inline bound checks; plain cast-of-dword can widen first check to movzx+cmp dword or reload for the recheck. Volatile first read pins mov ax form, plain second read lets VC7.1 CSE ax for the recheck, mirror 0x47b370 R99 first-guard-volatile/second-plain. Prior axes: const par R101, volatile g R92, assignment-in-arg Write16 R104 -- guard id source never dosed. No decl/frame/EH change, bs ebp-0xc8. Confirm: 66 8b 46 04 / 66 3d e8 03 twice with no second id load, size toward orig 506, funclets intact; refute: unchanged already ax form, or second load appears) */
        (player = (CPlayerB41 *)pool41->m_25d84[gid41v]) && /* R137W4: subscript player-entry form, pointer-arith dropped, completing first-entry subscript R136 in this unit (orig 480330 movzx eax,ax / 480333 mov eax,[ecx+eax*4+0x25d84] single SIB player load off ecx pool, test eax; pointer-arith form R132 can materialise base+0x25d84 in a scratch before the scaled load, reseating ecx). Confirm SIB load off ecx into eax, size toward orig 506, funclets intact; refute unchanged/inert or pool reseat */ /* R132 */
        (state = *(volatile unsigned char *)&player->m_2f95) != 0 && state != 9) /* R134: explicit state!=0 test form (orig 480342 mov al,[eax+0x2f95]/480348 test al,al/je tail/480350 cmp al,9/je tail -- two separate al tests, no materialised boolean; implicit truthiness in && can fold into a single cmp/setne chain or reseat state off al). Confirm test al,al + cmp al,9 pair, size toward orig 506; refute unchanged */ { // B20R2: volatile state read (orig al reload/cmp scheduling) // B19R10: nested guard, state in al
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
    void *const amxv41v = *(void *volatile *)&amx; /* R122: const amxv41v eax + addrp41v ecx claimants after cell41v R106 (orig 480358 edx=[esi+8]/48035b eax=[ebp+0x78] amx/48035e lea ecx,[ebp+0x4c] addr/push ecx/edx/eax; volatile amx + inline &addr in arg list RTL can lea/push ahead of eax load). Confirm 8b4578 8d4d4c ahead of pushes, frame 0x12c, size toward 506, funclets intact; refute unchanged/home slot */ int *const addrp41v = &addr; Helper00403100(amxv41v, cell41v, addrp41v); /* B20R50: volatile-source arg loads (asm 480358 mov edx,[esi+8] par[2] first, 48035b mov eax,[ebp+0x78] amx, lea ecx,addr, push ecx/edx/eax -- register loads, not push dword[esi+8]/push dword[ebp+0x78] memory forms) */
    const int addr41v = *(volatile int *)&fr41.addr; /* B20R123: const addr41v edx + lenp41v ecx claimants before StrLen, mirror GetAddr claimants R122 (orig 480369 edx=[ebp+0x4c] addr / 48036c lea ecx,[ebp+0x54] len / push ecx/edx; volatile reload + inline &len in arg list R109 evaluate right-to-left so lea/push can precede edx load or fold to push-memory). Confirm: 8b 55 4c then 8d 4d 54 ahead of pushes, frame 0x12c, size toward orig 506, funclets intact; refute: unchanged already edx-first, or claimant home slot grows frame */ int *const lenp41v = (int *)&len; Helper004031D0(addr41v, lenp41v); /* B20R109: direct frame-member volatile addr reloads at StrLen and GetString below, ref-alias reads dropped, mirror 0x4807f5 R106 (orig edx=[ebp+0x4c], eax=[ebp+0x4c] direct slot reloads; ref-alias home can serialise/reseat). Confirm slot reloads, size toward orig 506, funclets intact; refute unchanged */ /* B20R20: unsigned len slot */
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
    const int addrw41v = *(volatile int *)&fr41.addr; Helper00403350(str, addrw41v, 0, lenr); // B20R109: direct member addr reload (see StrLen above) // B20R32: push ebx lenr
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
    const int idw41v = U16_A41(*(volatile unsigned short *)&par[1]); /* B20R125: const idw41v ecx claimant before id Write16, conversion extracted from assignment-in-arg, mirror const pid41 send claimant in this unit (orig 4803e1 xor ecx,ecx / 4803e3 mov cx,word[esi+4] before push 1/0x10/lea edx,[ebp+0x54] len slot/push edx/EH store, 4803f6 mov [ebp+0x54],ecx late store; R95 volatile source inside the address arg evaluates right-to-left so the conversion can sink into the push sequence or reseat off ecx, only the source width was pinned). Confirm: 33 c9 66 8b 4e 04 ahead of push 1, 89 4d 54 after EH store, frame 0x12c/bs ebp-0xc8, size toward orig 506, funclet intact; refute: unchanged already conversion-first, or idw41v home slot grows frame */ bs.Write((char *)&(len = idw41v), 16, 1); // B20R95: volatile ushort id read pins xor ecx/mov cx ahead of pushes // B20R90: direct len-slot Write16 (orig 4803e1 xor ecx,ecx, 4803e3 mov cx,word [esi+4], push 1, push 0x10, lea edx,[ebp+0x54] len slot, push edx, EH state store 0, 4803f6 mov [ebp+0x54],ecx late restore store, lea ecx,bs, call -- the by-value temp coalesces into the dead len slot ebp+0x54; the R11F by-value Write16B41 temp need not coalesce there and can take another slot, changing the lea and store target. len is dead after the lenr copy, so overwriting it with the same U16 id value and Writing 16 bits from its address is semantics-identical; direct-slot form proven in sibling B20R85 len4 dose. Prior doses here were guard and id-read form R36 and R50, frame-struct volatile members, lenr and alloca-test form R76 to R85, direct v stores R84, assignment-in-arg v1, v2 and c Writes R88, send pid41 plus volatile g R89 -- never the id Write16 slot target. Confirm: lea edx,[ebp+0x54] with mov [ebp+0x54],ecx after the EH state store, size moves toward orig 506, funclets intact; refute: store sinks before the pushes, lea targets a different slot, or codegen unchanged because the temp already coalesced into len) // B20R11F: by-value id temp (orig xor ecx,ecx/mov cx,[esi+4], push1/16, lea edx,[ebp+0x54], late store ecx; direct len assignment emits movzx ecx,word [esi+4] 1B short, obj -1)
    const int v1w41 = *(volatile int *)&fr41.v1; /* B20R116: const v1w41 eax claimant before v1 Write (orig eax=[ebp+0x5c] before pushes, restore after lea bs; self-assign arg R102 can sink reload). Confirm eax first, late restore, size toward orig 506; refute unchanged or home slot */ bs.Write((char *)(int *)&(fr41.v1 = v1w41), 32, 1); /* B20R102: direct frame-member self-assign in Write address arg for v1/v2/c, ref-alias form dropped, completing R84 direct-member v stores (orig v1 480404 mov eax,[ebp+0x5c] / pushes / lea ecx,[ebp+0x5c] / push ecx / lea ecx,bs ebp-0xc8 / 480415 mov [ebp+0x5c],eax restore after lea bs; v2 48041d edx,[ebp+0x58] likewise restore 48042e after lea bs; c 48045d mov byte[ebp+0x60],bl after lea bs -- R88 assignment-in-arg kept but through the volatile ref aliases v1/v2/c, whose hidden ref homes can serialise the load/store pairs or reseat the restore stores, the exact failure R84 cited for the v source stores. Direct fr41 member access names the slots themselves; refs v1/v2/c stay declared, v3/len/addr refs unchanged. No decl-order/frame/EH change, bs ebp-0xc8. Confirm: restore stores 89 45 5c / 89 55 58 / 88 5d 60 after lea ecx,bs, size toward orig 506, funclets intact; refute: unchanged ref-alias already folded to direct slots, or stores pin ahead of pushes) */ // B20R88: assignment-in-arg late restore // B19R11
    const int v2w41 = *(volatile int *)&fr41.v2; /* B20R117: const v2w41 edx claimant before v2 Write, mirror v1w41 R116 (orig 48041d edx=[ebp+0x58] before pushes, late restore [ebp+0x58],edx after lea bs; self-assign arg R102 can sink reload). Confirm edx first, late restore, size toward orig 506; refute unchanged or home slot */ bs.Write((char *)(int *)&(fr41.v2 = v2w41), 32, 1); // B20R102: direct member v2 self-assign (see v1 above) // B20R88: v2 late
    const int v3w41 = *(volatile int *)&fr41.v3; /* B20R103: const v3w ecx claimant statement before v3 Write, reload extracted from arg list, mirror 0x47b810 R102 timew (orig 480436 ecx=[ebp+0x50] v3 reload completes BEFORE push 1/push 0x20/lea edx,[ebp+0x50], restore store 480440 before push edx; volatile v3 ref read inside by-value arg R57 evaluates right-to-left so pushes can precede ecx load, and ref-alias home can serialise it, cf R102 direct-member v1/v2/c). Short-lived in bs block, no frame/EH change, bs ebp-0xc8. Confirm: 8b 4d 50 ahead of 6a 01 6a 20 with restore before push edx, size toward orig 506, funclets intact; refute: push order unchanged, or v3w home slot grows frame) */
    int v3tmp41 = v3w41; /* B20R114: explicit v3 temp + direct bs.Write, Write32B41 helper dropped at v3 Write only (orig 480436 ecx=[ebp+0x50] v3/push 1/push 0x20/lea edx,[ebp+0x50] v3 slot/480440 mov [ebp+0x50],ecx restore before push edx/lea ecx,bs ebp-0xc8; by-value helper coalescing compiler-chosen, R103 v3w41 only pinned ecx reload, v1/v2 direct-member Writes controls). Confirm lea edx,[ebp+0x50], 89 4d 50 before push edx, frame 0x12c, size toward orig 506, funclets intact; refute unchanged, v3tmp41 own slot grows frame, or store pinned before pushes */ bs.Write((char *)&v3tmp41, 32, 1);
    // Round 11 (b18): c byte store at its Write (orig
    // mov byte [ebp+0x60],bl interleaved with the pushes).
    bs.Write((char *)(unsigned char *)&(fr41.c = (unsigned char)slen), 8, 1); // B20R102: direct member c store (see v1 above) // B20R88: c late store // R34 /* R135 ctmp41v explicit-temp dose reverted in record: funclet 0x4b16d0 lost (parent 0x4802d0), CI 49807610939 funclets 176/183. */
    /* R34: Write2 length from slen register (asm movzx ecx,bl
       at 0x480465, not the c slot; B20R17 c-slot read was a
       size-compensation byte, now paired with volatile c). */
    const int slen41v = (unsigned char)slen; /* B20R115: const slen41v ecx byte claimant before Write2 (orig 480465 movzx ecx,bl ahead of push ecx/push edi str/lea ecx,bs ebp-0xc8; inline cast in arg list evaluates right-to-left so movzx can sink/reseat vs str push; mirror 0x4807f5 R114, const slen ebx R98 kept). Confirm movzx ecx,bl before pushes, size toward orig 506, funclets intact; refute unchanged or slen41v home slot grows frame */
    char *const strw138 = str; // R138: const strw138 edi claimant before Write2, str extracted from arg list after slen41v R115 (orig 480465 movzx ecx,bl / push ecx / 480469 push edi str / lea ecx,bs; plain str arg RTL can reseat/reload vs movzx). Confirm push edi with no extra mov/home slot, frame 0x12c/bs ebp-0xc8, size toward orig 506, funclet 0x4b16d0 intact; refute unchanged or claimant home slot grows frame
    bs.Write2(strw138, slen41v);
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
    int a; // R165: decl sunk to first use, a=0 kept separate (xor position unchanged)
    a = 0; // B20R76: xor ebp,ebp zero claimant
    CNetB41 *const net41b = *(CNetB41 *volatile *)&g_004FC438_B41; /* B20R125: volatile g guard load, const net41b eax claimant R115 kept (orig 480508 mov eax,ds:0x4fc438 a1 form / 48050d cmp eax,ebp / EH-state store interleaved / je tail / 48051c mov ecx,[eax+8] pool; plain g read can emit 8b 0d mov ecx,[g] 1B longer or sink/reseat across the a=0 zero claimant, volatile-g proven for the a1 form in siblings 0x4802d5 R92/0x4807f5 R95, here R115 dosed only the const claimant seat and R112 the send receivers -- guard load form never dosed). Confirm: a1 38 c4 4f 00 then cmp eax,ebp, size toward orig 799, frame 0x120, funclet intact; refute: unchanged already a1 form, or load serialises past pool test */ /* B20R115: const net41b eax + const pool ecx claimants via init statements, assignment-in-guard dropped (orig eax=[g]/cmp eax,ebp/je tail/ecx=[eax+8]/cmp ecx,ebp/je tail, ecx pool retained across both entry checks to Method00463D80 receiver; plain pool assigned in guard with g read twice can reseat/spill/reload; mirror 0x4807f5 R112). Confirm single g load, ecx pool held, size toward orig 799, funclets intact; refute unchanged, branch pair collapsed, or claimant home slot grows frame 0x120 */
    CPlayerPoolB41 *const pool = net41b ? net41b->m_8 : (CPlayerPoolB41 *)0;
    unsigned short gid41b; // B20R121: gid41b ax claimant, assigned in guard after pool je (see below)
    if (pool && // B19R11: nested positive guard (orig je far to dtor tail)
        (gid41b = *(volatile unsigned short *)&par[1]) < 1000 && pool->m_24de4[gid41b] && /* B20R121: EntryB41 helper dropped inline, gid41b ax claimant assigned in guard plus pointer-arith entry (orig 480527 ax=[ebx+4] / cmp ax,0x3e8 / jnc tail / movzx edx,ax / 480538 cmp dword[ecx+edx*4+0x24de4],ebp entry compared in memory against ebp zero, never loaded, pool ecx retained to tdid entry; helper returns entry value so load+test form, inline deref in boolean context lets VC7.1 emit cmp-mem,ebp. R90 helper shape/R106 volatile source prior). Confirm 66 8b 43 04 / cmp ax / movzx edx / cmp mem,ebp, frame 0x120/bs esp+0x1c, size toward orig 799, funclets intact; refute entry still load+test or gid41b home slot grows frame) */ /* B20R106: volatile ushort guard id source (orig 480527 mov ax,word[ebx+4] / 48052b cmp ax,0x3e8 / jnc tail / movzx edx,ax / cmp dword[ecx+edx*4+0x24de4],ebp with ecx=pool retained; plain cast-of-dword can widen to movzx eax,word[ebx+4] + cmp eax,1000 dword form, entry indexed by eax. EntryB41 shape R90 and volatile send pid41 sources R105 dosed, guard id source never dosed; mirror 0x47f270/0x4807f0 R105 volatile guard ids. Load-form axis only, no decl/frame/EH change, bs/gap/v slots untouched. Confirm: 66 8b 43 04 / 66 3d e8 03 then 0f b7 d0 at guard, size toward orig 799, funclets intact; refute: unchanged already word form, or pool leaves ecx) */ /* B20R90: inline EntryB41 ushort-param guard for player id only, tdid direct form kept (orig 480527 mov ax,word[ebx+4] / cmp ax,0x3e8 / jnc tail / movzx edx,ax / cmp dword[ecx+edx*4+0x24de4],ebp with ecx=pool retained to Method00463D80 call; direct cast-compare plus cast-index reads par[1] twice and integer promotion lets VC7.1 emit movzx eax,word[ebx+4] / cmp eax,1000 dword form, 2 bytes shorter, entry indexed by eax. Prior axes in this unit: a=0 ebp zero claimant R76, int tdid word-cmp R81, player bare block R84, player pid41 R85, volatile v R88, int vehid R89 -- guard entry form for par[1] never dosed; EntryB41 is proven shape of sibling 0x4807f0 R46 in this TU. Semantics identical bound-plus-entry test, par read once, no decl/frame/scope/EH change, bs/gap/v slots untouched. Confirm: 66 8b 43 04 66 3d e8 03 then 0f b7 d0 at guard, size moves toward orig 799, funclets 0x4b1690/0x4b16f0 intact; refute: obj unchanged, dword cmp already word-form, or pool leaves ecx) */
        (unsigned short)(tdid = U16_A41(*(volatile unsigned short *)&par[2])) < 1000 && /* B20R101: volatile ushort tdid source via U16_A41 (orig 480545 xor edi,edi / 480547 mov di,word[ebx+8] / 48054b cmp di,0x3e8 / jnc / movzx eax,di entry index, edi then pushed to Method00463D80 and stored at both Write16 temps; cast-of-dword (unsigned short)par[2] can emit movzx edi,word[ebx+8] 2 bytes shorter or a dword load with truncation at the cmp. U16_A41 ushort-param shape is the proven xor+word-load form in this TU; word cmp cast kept. Prior axes here: int tdid R81, EntryB41 guard R90, volatile veh fields R96, const pid41 R98/R99, const vehid R100 -- tdid source load form never dosed. No decl/frame/scope/EH change, bs/gap/v slots untouched, frame sub 0x120. Confirm: 33 ff 66 8b 7b 08 then 66 81 ff e8 03 at guard, size toward orig 799, funclets intact; refute: unchanged already xor/mov di, or cmp widens to edi) */
        pool->m_24de4[(unsigned short)tdid] /* R132 */) { // B20R81: word cmp di,0x3e8/jnc + movzx eax,di entry index kept with int tdid
    {
    CPlayerB41 *const obj = obj41 = pool->Method00463D80(tdid); // B19R12: obj via claimant
    if (!obj)
        goto tail41b;
    // B19R5: cmp chain hurt +24->+42; revert switch dispatch,
    // register state byte (orig al cached across cmp 2/3/1).
    const unsigned char state41 = *(volatile unsigned char *)&obj->m_2f95; /* B20R102: const volatile state41 al claimant (orig 480576 mov al,byte[esi+0x2f95] / cmp al,2 / je veh / cmp al,3 / je veh / cmp al,1 / jne tail -- one byte load in al feeds all three cmps, obj esi held; plain state41 copy can widen to movzx eax,byte[esi+0x2f95] with dword cmps or reseat off al, and the R10/R6 goto layout doses never pinned the load width/seat. Volatile byte read + const single-def is the proven sibling 0x4802d5 B20R2 state form, never applied here. No decl-order/frame/scope/EH change, bs/gap/v slots untouched, frame sub 0x120. Confirm: 8a 86 95 2f 00 00 then 3c 02/3c 03/3c 01 cmp-al chain, size toward orig 799, funclets intact; refute: unchanged already al chain, or state41 home slot grows frame) */ // B19R7: plain state byte (al cache from switch cmp chain), vehid plain below
    if (state41 == 2) /* R158: sequential state guards, fused or dropped (orig cmp al,2, je veh, cmp al,3, je veh, cmp al,1, jne tail as three separate branches; fused or form since B20R10 layout dose can chain or invert the first two senses, R102 claimant only). Confirm cmp al,2 plus je veh then cmp al,3 plus je veh, frame 0x120, size toward orig 799, funclets intact; refute inert normalised or extra jump grows */ goto veh41b; if (state41 == 3) // B20R10: orig layout player fallthrough, veh after player send (orig cmp al,2/3 je veh, cmp al,1 jne tail; R6 veh-first shared send obj -20)
        goto veh41b;
    if (state41 != 1) // B20R6: cmp al,1 jne tail
        goto tail41b;
    { /* B20R84: bare player-write block scope, mirroring veh block braces (asm player Write temps at esp+0x10 base, veh temps at esp+0x14, v slot esp+0x18, bs esp+0x1c -- distinct by-value temp slots per block; unbraced player writes can coalesce temps with veh block/gap slot) */
    int tdidtmp41b; bs.Write((char *)&(tdidtmp41b = tdid), 16, 1); /* R148: assignment-in-arg player tdid temp, decl-init dropped, mirror widtmp41b R147 (orig 480594 push 1/0x10/lea ecx temp/push ecx/lea ecx,bs/4805a1 late mov temp,edi tdid; decl-init store can pin before pushes, veh tdidtmp41c control). Confirm late edi store after lea bs, frame 0x120, size toward orig 799, funclets intact; refute inert/already late or temp own slot */ /* R133 */
    int zerotmp153; /* R153: assignment-in-arg player zero temp, Write32B41 helper dropped at first zero Write only, mirror veh atmp151 R151 (orig 4805aa push 1/0x20/lea edx temp/push edx/lea ecx,bs/4805b7 late mov [esp+0x1c],ebp, a ebp zero claimant R76; by-value helper temp coalescing/store position compiler-chosen, zero Writes 2-3 controls); confirm=896c241c after lea bs, frame 0x120/bs esp+0x1c, size/match moves toward orig 799, funclets intact; refute=unchanged/already late or zerotmp153 own slot grows frame */ bs.Write((char *)&(zerotmp153 = a), 32, 1);
    int zerotmp155; /* R155: assignment-in-arg player zero temp 2, Write32B41 helper dropped at second zero Write only, mirror zerotmp153 R153 (orig 4805c0 push 1/0x20/4805c4 lea eax temp/push eax/lea ecx,bs/4805cd late mov [esp+0x1c],ebp; zero Write 3 control); confirm=896c241c after lea bs, frame 0x120/bs esp+0x1c, size toward orig 799, funclets intact; refute=unchanged or zerotmp155 slot grows frame; semantics identical */ bs.Write((char *)&(zerotmp155 = a), 32, 1); // B20R76: zero write 2
    int zerotmp156; /* R156: assignment-in-arg player zero temp 3, Write32B41 helper dropped at third zero Write only, completing zerotmp153 R153/zerotmp155 R155 (orig 4805d6 push 1/0x20/4805da lea ecx temp/push ecx/lea ecx,bs/4805e3 late mov [esp+0x1c],ebp, a ebp zero claimant R76; by-value helper temp coalescing/store position compiler-chosen); confirm=896c241c after lea bs, frame 0x120/bs esp+0x1c, size/match toward orig 799, funclets intact; refute=unchanged/already late or zerotmp156 own slot grows frame; semantics identical */ bs.Write((char *)&(zerotmp156 = a), 32, 1);
    const int vw41 = *(volatile int *)&v; /* B20R108: const vw41 edx claimant statements before both v Writes, volatile v reload extracted from arg list (orig player 4805ec edx=[esp+0x18] v slot before push 1/0x20, veh 480742 same edx reload before pushes, late temp store after lea bs; inline volatile v arg read can sink reload into push sequence/reseat). Confirm edx v reload first at both sites, size toward 799; refute unchanged/home slot */ int vtmp146; /* B20R162: assignment-in-arg player v temp, decl-init dropped,
   mirror zerotmp153 R153 (orig 4805ec edx v reload, pushes, lea eax temp,
   lea ecx,bs, 4805fd late temp store edx; decl-init R146 can pin store
   before pushes). Confirm late edx store after lea bs, frame 0x120, size
   toward orig 799, funclets intact; refute inert or vtmp146 own slot */ /* R146: explicit player v temp + direct bs.Write, Write32B41 helper dropped at player v Write only, mirror f41d R137 (orig edx v reload/pushes/lea eax shared temp/lea ecx,bs/late edx store; veh v control). Confirm late edx store after lea bs, frame 0x120, size toward orig 799, funclets intact; refute unchanged or vtmp146 own slot grows frame */ bs.Write((char *)&(vtmp146 = vw41), 32, 1);
    const int f41b = *(volatile int *)&obj->m_2cfd; /* B20R114: const f41b ecx claimant extracted from Write arg (orig 480606 mov ecx,[esi+0x2cfd] before push 1/push 0x20/lea edx temp, temp store [esp+0x18],ecx BEFORE push edx -- unique early store; inline volatile arg R95 evaluates in arg order so load can seat scratch/sink). Confirm ecx load first + early temp store, size toward orig 799, funclets intact; refute unchanged or home slot grows frame) */
        int f41btmp41 = f41b; /* R135: explicit f41b temp + direct bs.Write, Write32B41 helper dropped at m_2cfd Write only, mirror tdidtmp41b R133/tdidtmp41c R134 (orig 480606 mov ecx,[esi+0x2cfd]/push 1/push 0x20/lea edx,[esp+0x18] temp/480614 mov [esp+0x18],ecx early store before push edx/lea ecx,bs, unlike f41c/f41d late stores; by-value helper temp coalescing/scheduling compiler-chosen, R114 f41b only pinned ecx load); confirm lea edx temp with early ecx store before push edx, frame 0x120, size toward orig 799, funclets intact, refute unchanged, f41btmp41 own slot grows frame, or store sinks late. */ bs.Write((char *)&f41btmp41, 32, 1);
    const int f41c = *(volatile int *)&obj->m_2d01; /* B20R116: const f41c eax claimant extracted from Write arg, mirror f41b R114 at m_2cfd (orig eax=[esi+0x2d01] before pushes, late temp store; inline volatile arg R95 can sink/reseat). Confirm eax load first, size toward orig 799; refute unchanged or home slot */ int f41ctmp136 = f41c; /* R136: explicit f41c temp + direct bs.Write, Write32B41 helper dropped at m_2d01 Write only, mirror f41b R135 (orig player-branch Write32 run reuses one temp slot with late store after lea ecx,bs; by-value helper temp coalescing is compiler-chosen and can pin f41c store before pushes). Confirm lea temp, late store after lea ecx,bs, size toward orig 799; refute unchanged or f41ctmp136 own slot grows frame */ bs.Write((char *)&f41ctmp136, 32, 1); // B20R95: volatile m_2d01 load
    const int f41d = *(volatile int *)&obj->m_2d05; /* B20R117: const f41d edx claimant extracted from Write arg, mirror f41c R116 (orig 48063e edx=[esi+0x2d05] before pushes, late temp store after lea bs; inline volatile arg R95 can sink/reseat). Confirm edx load first, size toward orig 799; refute unchanged or home slot */ int f41dtmp137W4 = f41d; /* R137W4: explicit f41d temp + direct bs.Write, Write32B41 helper dropped at m_2d05 Write only, completing f41b R135/f41c R136 in player branch (orig 48063e edx=[esi+0x2d05] / push 1 / push 0x20 / lea eax,[esp+0x18] shared temp / push eax / lea ecx,bs / 480651 mov [esp+0x1c],edx late store; by-value helper temp coalescing is compiler-chosen and can pin the f41d store before the pushes or take its own slot). Confirm lea shared temp, late edx store after lea ecx,bs, frame 0x120, size toward orig 799, funclets intact; refute unchanged, f41dtmp137W4 own slot grows frame, or store pinned before pushes */ bs.Write((char *)&f41dtmp137W4, 32, 1); // B20R95: volatile m_2d05 load
    /* B20R98: const player pid41 ecx claimant (orig xor ecx/mov cx held across push2/lea to push ecx, g load after; plain can reseat/hoist g). Confirm size->799; refute unchanged/slot */ register const int pid41 = U16_A41(*(volatile unsigned short *)&par[1]); /* R157: register added to const player pid41 ecx claimant, mirror register pid41 0x47ef20 R153 (orig 48065a xor ecx, 48065c mov cx word ebx+4 held across push 2 and lea edx bs to push ecx, g load after, no home slot; const-only since B20R98, veh pid41 control); confirm=33c9 668b4b04 ahead of 6a02, size toward orig 799, funclets intact; refute=inert or home slot grows frame; semantics identical */ /* B20R105: volatile ushort pid41 source at both player and veh sends (orig player 48065a xor ecx,ecx / 48065c mov cx,word[ebx+4], veh 4807a6 params reload ecx / xor edx,edx / mov dx,word[ecx+4] -- word-width id load completing the xor+mov pair; plain cast-of-dword can emit movzx ecx,word[ebx+4] shorter form or a dword load truncated at push. Const pid41 claimants R98/R99 dosed seat only, source load form never dosed here; mirror R104 volatile pid sources in siblings 0x47f270/0x4807f0. No decl/frame/EH change, bs esp+0x1c. Confirm: 33 c9 66 8b 4b 04 player and 33 d2 66 8b 51 04 veh, size toward orig 799, funclets intact; refute: unchanged already xor/mov form) */ /* B20R85: player send id via pid41 local claimant (asm player 48065a xor ecx,ecx/mov cx,[ebx+4]/push 2/lea edx,bs/push ecx/push edx, veh 4807ad xor edx,edx/mov dx,[ecx+4]/push 2/lea eax,bs/push edx/push eax/jmp 480668 shared mov ecx,g/push rpc/call -- push sequences differ, only call suffix shared; identical U16 send expressions both sides let VC7.1 cross-jump at push 2, obj 790 vs orig 799 = one duplicated 9-byte push sequence. pid41 local seats player id in ecx, breaking the early cross-jump. No decl-order/frame/EH change, bs/gap/v slots untouched) */
    (*(CNetB41 *volatile *)&g_004FC438_B41) /* B20R112: volatile g send receiver at both sends (orig shared suffix 480668 mov ecx,[g] after push ecx pid at 480666 and push edx bs at 480667, veh cross-jumps to 480668 at 4807bb; plain receiver can hoist the g load ahead of the pid41 conversion or pushes, R98 noted the hoist risk but dosed only const pid41, R94 volatile g was vehpool init only; mirror sibling 0x4807f5 R94). Confirm: single 8b 0d g load in shared suffix after both pushes, size toward orig 799, frame 0x120, funclets intact; refute: g load already in place and bytes unchanged, or cross-jump lost and duplicate g loads grow size */
        ->Send00493C10(g_004BE994_B41, &bs, pid41, 2);
    return 1;
    } // B20R84: player block close
veh41b:; // B20R10: veh block after player send, cross-jump into send suffix
    {
        register CVehPoolB41 *const vehpool = (*(CNetB41 *volatile *)&g_004FC438_B41)->m_c; /* R154: register added to const vehpool ebx claimant, mirror register b in this unit R141 (orig 480696 mov eax,[g]/48069b mov ebx,[eax+0xc]/48069e cmp ebx,ebp, ebx held across Method00463DC0 call to 4806ae mov ecx,ebx and again 4806be mov ecx,ebx, never reloaded, no home slot; const-only since B20R111, seat free to spill/reseat across the first call, register never on vehpool). Confirm=single 8b580c ebx load, cmp ebx,ebp, 8bcb twice, frame 0x120/bs esp+0x1c, size/match toward orig 799, funclets intact; refute=inert/unchanged or home slot grows frame */ /* B20R111: const vehpool ebx claimant, volatile g init R94 kept (orig 480696 mov eax,[g] / 48069b mov ebx,[eax+0xc] / cmp ebx,ebp, ebx held to mov ecx,ebx at 4806ae and 4806be, never reloaded; plain vehpool can reseat/spill across first call. Const pins ebx, mirror const vehid R100/veh R110; never reassigned. Confirm single ebx load, mov ecx,ebx twice, size toward 799; refute unchanged or vehpool slot grows frame) */ /* B20R94: volatile g at vehpool init pins orig 480696 a1 mov eax,[g] / 48069b mov ebx,[eax+0xc] / cmp ebx,ebp; plain g->m_c can load g via 8b 0d into a non-eax register, +1B and wrong intermediate, proven at sibling pool-inits R92. Single load, no decl/frame/scope/EH change. Confirm: a1 form ebx=[eax+0xc], size toward orig 799, funclet 0x4b1690 intact; refute: already a1/unchanged or g reload added) */
        if (!vehpool)
            goto tail41b;
        register const int vehid = obj->m_3022; /* R159: register added to const vehid esi claimant, mirror register vehpool R154/register b R141 in this unit (orig 4806a6 movzx esi,word[esi+0x3022] once reusing dead obj seat, esi held across push esi 4806ad to Method00463DC0 and push esi 4806bd to Method00467470, no home slot; const-only since B20R100, seat free to spill/reseat across the first call and reload for the second push). Confirm single movzx esi with push esi twice, frame 0x120, size toward orig 799, funclets intact; refute inert/unchanged already esi-held or vehid home slot grows frame */ /* B20R100: const vehid esi claimant (orig 4806a6 movzx esi,word[esi+0x3022] once reusing dead obj seat, push esi at 4806ad to Method00463DC0 and again 4806bd to Method00467470; plain int vehid R89 seat is free to reseat or spill across the first call and reload/rematerialise for the second push. Const single-def claimant pins esi across both calls, mirror const pid41/slen claimants in this TU; no decl-order/frame/EH change, bs/gap/v slots untouched. Confirm: single movzx esi with push esi twice, size toward orig 799, funclets intact; refute: unchanged already esi-held, or vehid home slot grows frame 0x120) */ /* B20R89: int vehid local, plain at both calls (orig 4806a6 movzx esi,word[esi+0x3022] once, obj dead at this load so esi is reused, then 4806ad push esi and 4806bd push esi; R87 ushort vehid plus U16_A41 wrapper per call site still gives VC7.1 two separate conversion temps to rematerialise or home-slot instead of one zero-extended int claimant live across both calls. Int local assigned from the ushort field is the plausible original decl and zero-extends exactly once. Decl-type axis only: no frame, scope or EH change, method params already int. Confirm: single movzx esi plus push esi twice, bytes move toward orig 799; refute: obj unchanged or frame grows) */
        if (!vehpool->Method00463DC0(vehid)) // B20R89: plain int vehid, first push esi
            goto tail41b;
        register CVehB41 *const veh = vehpool->Method00467470(vehid); /* B20R160: register veh esi claimant, const-only since B20R110 (orig 4806c5 mov esi,eax veh / cmp esi,ebp / esi held through m_c6/m_82/m_96 b-fix loads and m_0/m_4/m_8 Write field loads across bs.Write calls, no home slot; vehpool gained register R154, vehid R159, b R141, veh never). Confirm esi held to m_8 load, frame 0x120, size toward orig 799, funclet intact; refute inert or home slot grows frame */ /* B20R110: const veh esi claimant (orig 4806c5 mov esi,eax veh, cmp esi,ebp, then esi held through m_c6/m_82/m_96 b-fix loads and m_0/m_4/m_8 Write field loads 48075c/480774/48078d; plain veh seat is free to reseat or spill across the Write calls and reload. Const single-def claimant pins esi, mirror const vehid R100 / const obj claimant; no decl-order/frame/EH change, bs esp+0x1c). Confirm single esi=veh held to m_8 load, size toward orig 799, funclets intact; refute unchanged already esi-held, or veh home slot grows frame 0x120 */ // B20R89: plain int vehid, second push esi
        if (!veh)
            goto tail41b;
        register int b = veh->m_c6; a = veh->m_82; if (b == -1) b = veh->m_96; /* R141: register b ebx claimant, plain b dropped (orig 4806cf ebx=[esi+0xc6]/cmp ebx,-1/4806d8 ebp=m_82/jnz/4806e0 ebx=[esi+0x96], ebx held across Write16/Write32/Write32 to 480739 temp store, never reloaded; R113 comment claimed const b but code stayed plain int with if-reassign, seat free to reseat/spill across Write calls). Confirm single ebx b held to temp store, frame 0x120/bs esp+0x1c, size toward orig 799, funclets intact; refute unchanged already ebx-held or b home slot grows frame */ /* B20R113: const b ebx claimant, ternary R103 kept (orig 4806cf ebx=[esi+0xc6]/cmp ebx,-1/ebp=[esi+0x82] in jnz shadow/4806e0 ebx=[esi+0x96], ebx held across Write16/Write32/Write32 to 480739 mov [esp+0x20],ebx, never reloaded; plain b seat free to reseat/spill across three Write calls; ternary R103/a-order R92 prior, b claimant type never, mirror const vehid R100/const veh R110 here). Confirm single ebx b held to temp store, size toward orig 799, frame 0x120; refute unchanged ebx-held, or b home slot grows frame) */ /* B20R103: ternary b fix, if-form dropped (orig 4806cf ebx=[esi+0xc6]/4806d5 cmp ebx,-1/4806d8 ebp=[esi+0x82] a load in cmp-jnz shadow/4806de jnz/4806e0 ebx=[esi+0x96] -- single m_c6 load, conditional m_96 load only, a load between cmp and branch. If-form R4 + a-after-if R92 lets VC7.1 branch around a block with a load sequenced after the fix or duplicate the join; ternary names b as one conditional value with a still after, scheduler free to sink a into the shadow as orig. No decl/frame/scope/EH change. Confirm: cmp ebx,-1/ebp a load/jnz/m_96 load sequence, size toward orig 799, funclets intact; refute: m_c6 loaded twice, a load after join, or unchanged) */
 // B20R92: a after b fix (see above) // B20R76: ebp overwritten
        int tdidtmp41c; /* B20R149: assignment-in-arg veh tdid temp, decl-init dropped, mirror player tdidtmp41b R148 (orig push 1/0x10/lea temp/push ecx/lea ecx,bs/4806f3 late mov temp,edi). Confirm 89 7c 24 20 after lea bs, frame 0x120, size toward orig 799, funclets intact; refute inert or temp own slot */ /* R134: explicit veh tdid temp + direct bs.Write, Write16B41 helper dropped at veh Write16 only, mirror player tdidtmp41b R133 (orig 4806e6 push 1/0x10/lea ecx,[esp+0x1c] temp/push ecx/lea ecx,bs esp+0x28/4806f3 mov [esp+0x20],edi late tdid store; by-value helper coalescing compiler-chosen). Confirm lea temp, late edi store after lea bs, frame 0x120, size toward orig 799; refute unchanged/own slot grows frame */ bs.Write((char *)&(tdidtmp41c = tdid), 16, 1);
        int onetmp152; /* B20R152: assignment-in-arg veh 1 temp, Write32B41 helper dropped at 1 Write only, mirror atmp151 R151/btmp150 R150 in this unit (orig push 1/0x20/lea edx veh temp/push edx/lea ecx,bs/480709 late mov dword[esp+0x20],1 imm store; by-value helper temp coalescing/store position compiler-chosen, player zero Writes controls). Confirm c744242001000000 after lea bs, frame 0x120/bs esp+0x1c, size/match moves toward orig 799, funclets intact; refute unchanged/already late or onetmp152 own slot grows frame */ bs.Write((char *)&(onetmp152 = 1), 32, 1);
        int atmp151; /* B20R151: assignment-in-arg veh a temp, Write32B41 helper dropped at a Write only, mirror btmp150 R150 (orig 480716 push 1/0x20/lea eax veh temp/push eax/lea ecx,bs/480723 late mov [esp+0x20],ebp, a ebp claimant R76; by-value helper temp coalescing/store position compiler-chosen, veh 1 Write control); confirm = 89 6c 24 20 after lea bs, frame 0x120, size/match moves toward orig 799; refute = unchanged/already late or atmp151 own slot grows frame */ bs.Write((char *)&(atmp151 = a), 32, 1);
        int btmp150; /* B20R150: assignment-in-arg veh b temp, Write32B41 helper dropped at b Write only, mirror tdidtmp41c R149 (orig 48072c push 1/0x20/lea ecx temp/push ecx/lea ecx,bs/480739 late mov [esp+0x20],ebx, b register ebx R141; by-value helper temp coalescing/store position compiler-chosen, veh 1/a Writes controls). Confirm 89 5c 24 20 after lea bs, frame 0x120, size toward orig 799, funclets intact; refute inert/already late or btmp150 own slot grows frame */ bs.Write((char *)&(btmp150 = b), 32, 1);
        const int vw41 = *(volatile int *)&v; /* B20R108: veh vw41 edx claimant (see player site above) */ int vtmp147 = vw41; /* R147: explicit veh v temp + direct bs.Write, Write32B41 helper dropped at veh v Write only, mirror player vtmp146 R146 (orig 480742 edx=[esp+0x18] v reload/push 1/push 0x20/lea eax veh temp esp+0x14 base/push eax/lea ecx,bs/480753 late mov [esp+0x20],edx; by-value helper coalescing compiler-chosen). Confirm late edx store after lea bs, frame 0x120, size toward orig 799, funclets intact; refute unchanged or vtmp147 own slot grows frame */ bs.Write((char *)&vtmp147, 32, 1);
        const int m0w41 = *(volatile int *)&veh->m_0; /* R118: const m0w41 ecx claimant extracted from Write arg, mirror f41b R114 (orig 48075c ecx=[esi] m_0 before push 1/0x20/lea edx temp, early store [esp+0x1c],ecx before push edx; prev: R96 volatile inline arg can sink/reseat, m_4/m_8 controls). Confirm ecx first, early store, size toward orig 799; refute unchanged or home slot */ int m0tmp138 = m0w41; /* R138: explicit veh m_0 temp + direct bs.Write, Write32B41 helper dropped at veh m_0 Write only, mirror player f41b R135/f41c R136/f41d R137 (orig 48075c ecx=[esi] m_0 before push 1/0x20/lea edx temp, 480766 early temp store before push edx; helper coalescing compiler-chosen, m_4/m_8 controls). Confirm early ecx store before push temp, frame 0x120, size toward orig 799, funclets intact; refute unchanged or temp home slot grows frame */ bs.Write((char *)&m0tmp138, 32, 1); /* B20R96: volatile veh field loads pin orig load-before-pushes at all three veh Writes (48075c mov ecx,[esi] m_0 before push 1/0x20/lea edx, late store [esp+0x1c] after lea; 480774 mov eax,[esi+4] m_4, 48078d mov edx,[esi+8] m_8, same shape); plain field arg can sink the load into the push sequence or fold toward the temp store, mirror player-side volatile field loads R95 in this same function -- veh side never dosed. Load-form/order axis only, no decl/frame/EH change, bs/gap/v slots untouched, frame sub 0x120. Confirm: field load ahead of push 1 at all three sites with late temp store, size toward orig 799, funclets intact; refute: unchanged already load-first, or volatile order breaks the lea/push interleave */
        const int m4w41 = ((volatile int *)veh)[1]; /* R122: const m4w41 eax claimant extracted from Write arg, mirror m0w41 R118 (orig 480774 eax=[esi+4] before push 1/0x20/lea ecx temp, late store after lea bs; inline volatile arg R96 can sink/reseat, m_8 control). Confirm eax first, late store, frame 0x120, size toward orig 799, funclets intact; refute unchanged or home slot */ int m4tmp139 = m4w41; /* R139: explicit veh m_4 temp + direct bs.Write, Write32B41 helper dropped at veh m_4 Write only, mirror m0tmp138 R138 (orig 480774 eax=[esi+4] m_4 before push 1/0x20/lea ecx temp, late store [esp+0x20],eax after lea bs; helper coalescing compiler-chosen, R122 m4w41 only pinned eax reload, m_8 control). Confirm late eax store after lea bs, frame 0x120, size toward orig 799, funclets intact; refute unchanged or temp home slot grows frame */ bs.Write((char *)&m4tmp139, 32, 1); // B20R96: volatile m_4 load (see above)
        const int m8w41 = *(volatile int *)&veh->m_8; /* B20R123: const m8w41 edx claimant extracted from Write arg, mirror m4w41 R122/m0w41 R118 (orig 48078d edx=[esi+8] before push 1/0x20/lea eax temp, late store after lea bs; inline volatile arg R96 can sink/reseat, last veh Write unclaimed). Confirm: edx load first, late store, frame 0x120, size toward orig 799, funclets intact; refute: unchanged or home slot */ int m8tmp140; bs.Write((char *)&(m8tmp140 = m8w41), 32, 1); /* R167: assignment-in-arg veh m_8 temp, decl-init dropped, mirror veh tdidtmp41c R149/player vtmp146 R162; confirm late edx temp store after lea bs (48079d), frame 0x120, size toward orig 799; refute inert or m8tmp140 own slot */ /* R140: explicit veh m_8 temp completing tdid/m_0/m_4 sequence, last veh Write off helper (orig edx=[esi+8]/pushes/lea shared temp/lea ecx,bs/late mov [esp+0x20],edx, same shape as m_4 kept R139). Confirm late store after lea bs, frame 0x120, size toward 799, funclets intact; refute unchanged/m8tmp140 own slot */ // B20R96: volatile m_8 load (see above)
    }
    /* B20R99: const veh pid41 edx claimant mirror player R98 (orig params reload ecx, xor edx/mov dx,[ecx+4] held across push 2/lea bs to push edx, jmp shared suffix; plain R91 can reseat ecx). Confirm edx seat, size->799, funclets intact; refute unchanged/home slot */ register const int pid41 = U16_A41(*(volatile unsigned short *)&par[1]); /* B20R161: register added to const veh pid41 edx claimant, mirror register player pid41 R157 in this unit (orig 4807a6 ecx=params reload, 4807ad xor edx, 4807af mov dx,word[ecx+4] held across push 2/lea eax,bs to push edx then jmp shared 480668 suffix, no home slot; const-only since B20R99, seat free to reseat off edx or cross-jump earlier into player push sequence). Confirm params reload then 33d2 668b5104 ahead of 6a02, frame 0x120/bs esp+0x1c, size toward orig 799, funclets intact; refute inert/unchanged or home slot grows frame */ // B20R105: volatile veh pid41 source (see player above)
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
    unsigned short gid41u; // B20R121: gid41u cx claimant, assigned in guard after pool je (see below)
    if (pool41 &&
        (gid41u = *(volatile unsigned short *)&par[1]) < 1000 && pool41->m_24de4[gid41u] /* R136: subscript entry form, pointer-arith dropped, mirror 0x47b4f0 R136 (orig guard entry is single SIB load [ecx+edx*4+0x24de4] after movzx edx,ax; pointer-arith can materialise base+0x24de4 in scratch, reseating ecx pool). Confirm SIB load off ecx, size toward orig 497; refute unchanged/inert or pool reseat */) { /* B20R121: EntryB41 helper dropped inline, gid41u cx claimant assigned in guard plus pointer-arith entry, mirror 0x47d490 R116 (orig 48082b esi=params / 48082e mov cx,word[esi+4] / cmp cx,0x3e8 word-imm / jae tail / movzx ecx,cx / edx=[eax+ecx*4+0x24de4] entry, pool eax; helper conversion R46/R105 seat free can reseat cx/eax pairing or widen cmp). Confirm 66 8b 4e 04 / 66 81 f9 e8 03 / movzx ecx,cx, frame 0x130/bs ebp-0xcc, size toward orig 497, funclets intact; refute unchanged or gid41u home slot grows frame) */ /* B20R105: volatile ushort guard id source (orig 48082b esi=params / 48082e mov cx,word[esi+4] / 480832 cmp cx,0x3e8 word-imm form / jae tail / movzx ecx,cx / edx=entry; plain cast-of-dword can widen to movzx ecx,word[esi+4] + cmp ecx,1000 dword form, losing the 66 81 f9 word cmp. EntryB41 shape R46 and const net41/par R99/R100 dosed, guard id source never dosed; R104 dosed the send pid41 source in this unit, not the guard. Load-form axis only, no decl/frame/EH change, bs ebp-0xcc. Confirm: 66 8b 4e 04 / 66 81 f9 e8 03 at guard, size toward orig 497, funclets intact; refute: unchanged already word form) */ /* B20R46: inline EntryB41 ushort-param guard (asm 48082e mov cx,word[esi+4] / cmp cx,0x3e8 / jae far / movzx ecx,cx / mov edx,[eax+ecx*4+0x24de4] / test edx / je far -- single word-width id read via ushort parameter; direct (ushort)par[1]<1000 && m_24de4[(ushort)par[1]] lets obj movzx eax,word + cmp eax,1000 dword form, obj 492 vs orig 497. EntryB41 is the proven B19R12 inline bound+entry shape used by siblings) */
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
    void *const amxv41u = *(void *volatile *)&amx; /* B20R125: const amxv41u ecx + addrp41u edx claimants after cell41u R111, mirror 0x4802d5 GetAddr claimants R122 (orig 48085a mov eax,[esi+8] cell / 48085d mov ecx,[ebp+0x78] amx / 480860 lea edx,[ebp+0x54] addr / push edx/push eax/push ecx / EH state store after pushes; volatile amx + inline (int *)&addr in the arg list evaluate right-to-left so the lea can precede the amx load or fold to push-mem forms, R88 pinned only volatile load form and R111 the cell seat). Confirm: 8b 4d 78 then 8d 55 54 ahead of pushes, frame 0x130/bs ebp-0xcc, size toward orig 497, funclet intact; refute: unchanged already ecx/lea order, or claimant home slot grows frame */ int *const addrp41u = (int *)&addr; Helper00403100(amxv41u, cell41u, addrp41u); /* B20R88: volatile arg loads; Confirm; refute unchanged */ // B20R49
    const int addrs41u = *(volatile int *)&fr41.addr; int *const lenp41u = &len; Helper004031D0(addrs41u, lenp41u); /* R133 */ /* B20R106: direct frame-member volatile addr reloads at StrLen and GetString below, ref-alias reads dropped, completing R103 direct-member Write reads (orig 480872 mov eax,[ebp+0x54] addr slot, lea edx,[ebp+0x5c] len, push edx/eax; 48089f mov ecx,[ebp+0x54] addr reload ahead of push ebx/0/ecx/edi -- both reloads name the ebp+0x54 slot directly. Volatile ref-alias reads can serialise through the ref home or reseat the reload, the exact failure R102/R103 cited at the Writes; extraction reads never dosed, R88 dosed GetAddr args only. Addr ref stays declared for &addr/plain store, no decl/frame/EH change, bs ebp-0xcc. Confirm: eax/ecx [ebp+0x54] reloads in orig slots, size toward orig 497, funclets intact; refute: unchanged ref-alias already folded to direct slot) */
    // Round 7 (b18): && extraction (orig jle/jz to the single
    // fallback block).
    const int lenv41u = *(volatile int *)&len; /* B20R102: volatile len snapshot const claimant (orig 48087f mov eax,[ebp+0x5c] len / add esp,0x14 cleanup / 480885 test eax,eax / jle fallback / 480889 lea ebx,[eax+1] len1 -- one eax len load feeds test and len1 lea; plain len ref in the || condition lets VC7.1 cmp dword ptr [ebp+0x5c],0 in memory and reload len for the +1, or sink the load past the esp cleanup. Goto fallback R96 and volatile extraction args R88 never dosed the len load itself; mirror volatile len snapshot in sibling db natives. No decl-order/frame/EH change, len slot ebp+0x5c, bs ebp-0xcc. Confirm: mov eax,[ebp+0x5c]/test eax/lea ebx,[eax+1] sequence, size toward orig 497, funclets intact; refute: unchanged already single eax load, or snapshot home slot grows frame 0x130) */
    if (lenv41u <= 0 || !(str = (char *)_alloca(len1 = lenv41u + 1))) /* B20R96: goto fallback form for alloca null test (asm 48087f eax=[len], 480885 test eax, 480887 jle 4808b1 fallback, 480889 lea ebx,[eax+1], alloca, 48089b test edi,edi, 48089d je 4808b1, Helper, jmp done, fallback mov edi,0x4fc400 -- test/je pair is 4 bytes and obj 492 vs orig 497; && form R7 lets VC7.1 prove _alloca esp non-null and delete test/je, proven at sibling 0x4802d0 B20R76. Separate goto edges to one shared fallback label mirror orig layout; len/len1/str decls, frame sub 0x130, bs ebp-0xcc, EH scope unchanged. Confirm: test edi/je materialises, size 492->~496 toward 497, funclets intact; refute: stays 492, null test was not the missing bytes) */
        goto fallback41u;
    const int addrw41u = *(volatile int *)&fr41.addr; Helper00403350(str, addrw41u, 0, len1); // B20R106: direct member addr reload (see StrLen above)
    goto done41u;
fallback41u:
    str = g_004FC400_B41;
done41u:;
    {
        // Round 6 (b18): v/b assignments after strlen (orig
        // loads interleaved between strlen and first Write).
        volatile int *const parv = par; /* B20R109: const parv esi claimant (orig esi=params held through extraction [esi+8], v-load run [esi+0x14/0xc/0x10/0x18] interleaved with strlen, to pid cx,[esi+4]; plain parv R16 seat free to reseat/reload, const pins esi). Confirm [esi+off] load run, size toward orig 497, funclets intact; refute unchanged/home slot */ /* B20R16: parv declared before strlen so the v3 load below can precede it */
        char *const str41u = str; /* B20R113: const str41u eax claimant born before v3 store/strlen, plain str kept for Write2 (orig 4808b6 mov eax,edi strlen setup copy, loop on eax, ecx=[esi+0x14] v3 load 4808c7 in loop-exit shadow, sub eax,edx, ebx=eax slen, edi=str held to push edi Write2 480903; strlen(str) names no copy so eax=edi can sink after volatile v3 load/store or reseat; const slen R97/const parv R109/direct stores R108 prior, str copy claimant never, mirror sibling 0x4802d5 R112 str41s). Confirm 8b c7 ahead of strlen loop, edi preserved to Write2, size toward orig 497, frame 0x130; refute copy coalesced unchanged, or str41u home slot grows frame) */
        *(int *)&fr41.v3 = par[5]; /* R132 plain v3 */ /* B20R108: direct frame-member v3/v1/v2/addr/b stores, ref-alias stores dropped, completing R103 direct-member Write reads + R106 direct addr reloads (orig slot stores interleaved into c-Write pushes 4808d6 v3/4808de v1/4808e4 v2/4808f1 addr/4808f4 b; ref-alias store form can reseat slot addressing/scheduling vs direct member). Confirm stores in orig push interleave, size toward 497; refute unchanged */ /* B20R87: plain v3/v1/v2/addr slot stores, volatile reloads at the R85 len-slot Writes kept (orig stores interleaved into the c-Write push sequence: 4808d4 push 1 / 4808d6 mov [ebp+0x50],ecx v3 / 4808d9 push 8 / 4808db lea ecx,[ebp+0x58] / 4808de mov [ebp+0x48],edx v1 / 4808e1 edx=[esi+0x18] / 4808e4 mov [ebp+0x4c],eax v2 / 4808eb lea ecx,bs / 4808f1 mov [ebp+0x54],edx addr / 4808f4 b store / 4808f7 c store; volatile stores pin all four before the c-Write pushes, v3 even before strlen. Plain stores still materialise for the volatile len=v1/v2/v3/addr reloads below, scheduler free to interleave as orig. Load order R14/R16 and volatile members R48/R49 untouched; no decl/frame/scope/EH change. Confirm: stores sink into the push sequence, bytes move toward orig 497; refute: stores coalesce away or obj unchanged) */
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
            char *const strw138u = str; /* R138: const strw138u edi claimant before Write2, str extracted from arg list, mirror str41u R113 at strlen (orig 4808ff movzx edx,bl / push edx / 480903 push edi str / lea ecx,bs; plain str arg can reload/reseat against slen41u push sequence). Confirm push edi after push edx, frame 0x130, size toward orig 497, funclets 0x4b1690/0x4b1650 intact; refute unchanged already edi-held or alias home slot */ bs.Write2(strw138u, slen41u);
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
    const int v3w41 = *(volatile int *)&fr41.v3; /* R122: const v3w41 ecx claimant before v3 Write, mirror v1w41/v2w41/addrw41 R116-R118 (orig 480941 ecx=[ebp+0x50] before push 1/0x20/lea edx len temp, early store before push edx; plain temp-init read R115 can sink/reseat). Confirm ecx first, early store, frame 0x130, size toward orig 497, funclets 0x4b1690/0x4b1650 intact; refute unchanged or home slot */ int v3tmp41u = v3w41; /* B20R115: explicit v3 temp + direct bs.Write, len assignment-in-arg dropped at v3 Write only (orig ecx=[ebp+0x50] v3/push 1/push 0x20/lea edx,[ebp+0x5c] len temp/mov [ebp+0x5c],ecx early store before push edx/lea ecx,bs ebp-0xcc, unlike v1/v2/addr late stores; uniform len assignment-in-arg R91/R103 pins v3 store late too; mirror 0x4802d5 R114). Confirm lea edx,[ebp+0x5c] with store before push edx, frame 0x130, size toward orig 497, funclets intact; refute unchanged, v3tmp41u own slot grows frame, or store pinned before pushes */ bs.Write((char *)&v3tmp41u, 32, 1);
    const int addrw41 = *(volatile int *)&fr41.addr; /* R118: const addrw41 eax claimant before addr Write, mirror v2w41 R117 (orig 48095a eax=[ebp+0x54] addr before push 1/0x20/lea ecx len temp, late store [ebp+0x5c],eax after lea bs; prev: R91 assignment-in-arg can sink reload). Confirm eax first, late store, size toward orig 497; refute unchanged or home slot */ bs.Write((char *)&(len = addrw41), 32, 1); // B20R91: addr len assignment-in-arg, late store // B20R85: addr via len slot direct Write
    /* R137W4: duplicate addr Write removed -- orig has exactly one addr Write32 (48095a eax=[ebp+0x54] addr / push 1 / push 0x20 / lea ecx,[ebp+0x5c] len temp / push ecx / lea ecx,bs / 48096b mov [ebp+0x5c],eax late store / call Write) between v3 Write and b Write; current source carried the identical bs.Write len=addrw41 line twice in a row (R135 record-fix artifact, cf. R135 note below), emitting a second full Write call sequence absent from orig and changing packet semantics. The surviving single Write above is the R91/R118 form. Confirm obj shrinks by one Write sequence toward orig 497, b Write follows addr Write directly, funclets intact; refute size unchanged (duplicate was dead-code eliminated, then this was inert) */ /* R135 addrtmp41u dose reverted in record (funclet 0x4b16f0 lost, CI 49807610939). */
    const unsigned char bw41u = fr41.b; /* B20R123: const bw41u dl claimant before b Write, reload extracted from self-assign arg, mirror v1w41/v2w41/v3w41 R116/R117/R122 (orig 480973 dl=[ebp+0x60] before push 1/0x8/lea eax,[ebp+0x60], restore 480984 after lea bs; self-assign arg R98/R110 can sink dl reload into push sequence). Confirm: 8a 55 60 ahead of pushes, 88 55 60 after lea bs, frame 0x130, size toward orig 497, funclets 0x4b1690/0x4b1650 intact; refute: unchanged already dl-first, or bw41u home slot grows frame */ bs.Write((char *)(unsigned char *)&(fr41.b = bw41u), 8, 1); // B20R110: direct member b self-assign (see c above) /* B20R98: b self-assign in Write address arg, direct b-slot Write (orig dl=[ebp+0x60], lea eax,[ebp+0x60], late dl restore; by-value temp need not coalesce b slot, mirror 4809f0 R95). Confirm lea b slot+late restore size->497; refute unchanged/temp lea */
    const int pid41 = U16_A41(*(volatile unsigned short *)&par[1]); /* B20R92: const pid41 ecx claimant (orig 48098c xor ecx/mov cx/push 2/lea edx,bs/push ecx/mov ecx,[g]; plain R90 seat free can reseat/spill, const pins ecx mirror 47a230 R90; no EH/frame. Confirm tail seq size->497; refute unchanged/home slot) */ /* B20R90: send id via pid41 int claimant statement before send (orig 48098c xor ecx,ecx / 48098e mov cx,word[esi+4] / push 2 / lea edx,bs / push ecx / mov ecx,g / push edx / push rpc -- conversion completes ahead of every push; U16 conversion inside arg list R76 evaluates in right-to-left arg order, so push 2 can precede xor/mov cx and conversion can seat another register. Prior axes: EntryB41 guard R46, volatile v/addr members R48/R49, int-id U16 send form R76, len-slot direct Writes R85, plain v/addr stores R87, volatile GetAddr args R88, plain b/c stores R89 -- send-id claimant statement never dosed in this unit; mirror sibling 0x4802d5 R89 and 0x4804d0 player R85. Plain short-lived local, no decl-order/frame/scope/EH change. Confirm: 33 c9 66 8b 4e 04 ahead of push 2, size moves toward orig 497, funclets 0x4b1690/0x4b16f0 intact; refute: order unchanged, already orig sequence, or pid41 home slot grows frame) */
    CBitB41 *const bs41u = &bs; /* R134: const bs41u edx address claimant between pid41 and Send, bs address extracted from arg list, mirror 0x4802d5 bs41v R118 (orig 48098c xor ecx/mov cx pid/480992 push 2/480994 lea edx,[ebp-0xcc] bs/48099a push ecx/48099b mov ecx,[g]/push edx; inline &bs in arg list can lea into scratch or sink past the g load). Confirm lea edx,bs after push 2 ahead of push ecx/g load, size toward orig 497; refute unchanged/home slot */
    (*(CNetB41 *volatile *)&g_004FC438_B41) /* B20R94: volatile g send receiver pins orig 48099b mov ecx,[g] between push ecx (id) and push edx (bs); plain receiver can hoist/sink, mirror sibling 0x47ef25 R91. No decl/frame/scope/EH change. Confirm: 8b 0d between push ecx/push edx, size toward orig 497, funclet 0x4b1690 intact; refute: already in place/unchanged) */ /* B20R76: int-id send via U16_A41, CNetB41u ushort form dropped (asm 48098c xor ecx,ecx / 48098e mov cx,word[esi+4] / push 2 / lea edx,bs / push ecx / mov ecx,g -- xor+word-load id conversion, the proven U16_A41 shape; ushort-parameter conversion can emit movzx ecx,word[esi+4], 3 bytes shorter, obj 492 vs orig 497. Confirm: size grows toward 497 with xor/mov cx at send; refute: size unchanged, conversion already word-form) */
        ->Send00493C10(g_004B704C_B41, bs41u, pid41, 2);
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
    register CPlayerPoolB41 *const pool0_41 = (*(CNetB41 *volatile *)&g_004FC438_B41)->m_8; /* B20R160: register pool0_41 ecx claimant, const-only since B20R98 (orig 480a1e eax=[g] / 480a23 ecx=[eax+8] / test ecx / store [ebp+0x6c],0 / je tail, ecx held across esi=params, xor eax/mov ax/cmp ax,0x3e8, playerid store, jae, movzx edx,ax to 480a4e entry [ecx+edx*4+0x24de4], no home slot; register sweep reached clen4w149 R157/bs41w R156, never pool0_41). Confirm single ecx pool load held to entry, frame 0x13c/bs ebp-0xd8, size toward orig 894, funclet intact; refute inert or home slot grows frame */ /* B20R98: const entry-pool claimant ecx across playerid cmp/store to entry load, no g/pool reload 2nd guard. Confirm single [eax+8] size->894; refute reload absent/slot */
    if (!pool0_41) /* R139: early-return guards, nested ifs dropped (orig pool test je 480d40, playerid cmp ax jae 480d40, entry test je 480d40 -- all three failures share the return-0 dtor tail at 480d40, success falls to return-1 dtor at 480d27; nested form can outline the return-0 tail differently or sink the playerid store). Confirm three je/jae edges to one return-0 tail after return-1 tail, frame 0x13c, size toward orig 894, funclets intact; refute unchanged layout or duplicated dtor tails grow size */
        return 0;
    /* B20R92: volatile g entry pool test pins orig 480a1e a1 mov eax,[g]/mov ecx,[eax+8]/test/je; plain 8b0d +1; entry load never dosed; no EH/frame. Confirm a1+8b4808 size-1->894; refute unchanged/g reload at 2nd guard) */ // B19R11: pool test first (orig ecx=pool test je tail, then esi=params xor eax/mov ax store playerid)
    *(int *)&playerid = *(unsigned short *)&par[1]; /* B20R90: dword-width playerid slot store (orig 480a38 xor eax,eax / 480a3a mov ax,word[esi+4] / 480a3e cmp ax,0x3e8 / 480a42 mov dword[ebp+0x3c],eax / 480a45 jae -- zero-extended value stored as a full dword, pad half zeroed, and 480ce1 mov esi,dword[ebp+0x3c] later reads that dword as the send id; the B20R6 ushort-ref assignment can emit a word store 66 89 45 3c leaving the pad half unwritten, 1 byte longer and wrong store width, and no prior dose pinned the store width at this site. Casting through int pointer keeps the ushort member/ref decl and the cmp ax guard form untouched. Confirm: 89 45 3c dword store after xor eax/mov ax, size holds or shrinks 1 toward orig 894, funclets 0x4b1690/0x4b16f0 intact; refute: word store already absent and bytes unchanged, or the guard cmp widens to eax) */
    if (playerid >= 1000) /* R140: sequential entry guards, compound || dropped (orig cmp ax,0x3e8/store/jae 480d40, movzx/entry load/test/je 480d40, two edges one return-0 tail; R139 kept || which can chain/invert senses, mirror 0x4842c0 R87). Confirm jae+je single tail, frame 0x13c, size toward 894, funclets 178/183; refute unchanged/duplicated dtor tail -- revert this first if funclet drops */
        return 0;
    if (!*(pool0_41->m_24de4 + playerid))
        return 0;
    /* B20R111: pointer-arith entry index, subscript dropped, mirror tail m_25d84 R110 never at entry (orig 480a4b movzx edx,ax / 480a4e mov eax,[ecx+edx*4+0x24de4] / test eax; R98 subscript can seat array base or reseat movzx). Confirm 0fb7d0 then 8b8491e44d0200, size toward 894; refute unchanged or extra lea/add) */ // B19R11: nested id/entry guard
    tdid = ((volatile unsigned short *)par)[4]; /* B20R91: field-width tdid/style loads (orig 480a5d mov ax,word[esi+8] tdid, 480a61 mov cl,byte[esi+0xc] style, 480a67 mov word[ebp+0x44],ax, 480a6f mov byte[ebp+0x60],cl sunk after push lea str2 -- params read as ushort/uchar fields, never dword loads; cast-of-dword par[2]/par[3] form can emit mov eax,[esi+8] and mov ecx,[esi+0xc] full-cell loads with the truncation only at the stores, wrong width and register pressure vs orig 894. Prior doses here: R85 len4-slot Write, R87 style assignment-in-arg Writes, R88 volatile GetAddr args, R89 tail pool41 claimant, R90 playerid dword store -- tdid/style load width never dosed. Volatile field reads keep tdid before style and both ahead of the GetAddr pushes; no decl, frame, scope or EH change. Confirm: 66 8b 46 08 and 8a 4e 0c field loads, size moves toward 894, funclets intact; refute: dword loads already absent and bytes unchanged, or stores pin ahead of the lea/push growing size) */
    style = ((volatile unsigned char *)par)[0xc]; // B20R91: byte-width style load, cl claimant (see above)
    int *const str2p167w = (int *)&str2; /* R167: const str2p167w edx address claimant before extraction1 GetAddr, &str2 extracted from arg list ahead of par[4]/amx loads, mirror addrp138w R138/addrp152w R152 never applied at extraction1 (orig 480a64 lea edx,[ebp+0x54] before 480a6b eax par[4] and 480a72 ecx amx, edx held to push edx; inline &str2 last arg RTL can lea+push first); confirm 8d5554 ahead of eax/ecx loads held to push edx, frame 0x13c, size toward orig 894; refute inert already lea-first edx-held or claimant home slot */
    const int p4v41w = *(volatile int *)&par[4]; /* B20R117: const p4v41w/amxv41w0 extraction1 arg claimants in orig order, mirror extractions2-4 R114-R116 never at extraction1 (orig 480a6b eax=[esi+0x10] par[4] BEFORE 480a72 ecx=[ebp+0x78] amx, pushes edx/eax/ecx; volatile reads in arg list R88 evaluate right-to-left so amx can load ahead of par[4]). Confirm eax par[4] load before ecx amx load, size toward orig 894, funclets intact; refute unchanged already that order or claimant home slot grows frame) */
    void *const amxv41w0 = *(void *volatile *)&amx; // B20R117: const amxv41w0 ecx claimant (see p4v41w)
    Helper00403100(amxv41w0, p4v41w, str2p167w); // B20R88: extraction1
    const int cell41w = *(volatile int *)&str2; /* R118: const cell41w eax claimant extracted before StrLen, mirror db twins R114-R116 (prev: R99 volatile read inside arg list, orig 480a7c eax=[ebp+0x54] before lea edx len/pushes; arg-list read can sink after lea). Confirm eax load before lea/push edx, size toward orig 894; refute unchanged or home slot grows frame */
    int *const lenp136w = &len; /* R136: const lenp136w edx address claimant between cell41w and first StrLen, len address extracted from arg list (orig 480a7c mov eax,[ebp+0x54] cell / 480a7f lea edx,[ebp+0x58] len / push edx/push eax; inline &len last arg RTL can hoist lea ahead of eax load). Confirm 8b4554 then 8d5558 ahead of pushes, size toward orig 894; refute unchanged or claimant home slot */ Helper004031D0(cell41w, lenp136w); /* B20R99: volatile slot reads at all four StrLen first args (orig eax=[ebp+0x54] lea edx,[len] push edx/push eax, repeated addr slot 480aed/480b5d/480bc0; plain slot arg can fold to push dword[slot] memory form). Confirm mov eax,[slot]+push eax x4, size->894, funclets intact; refute unchanged already mov+push */
    const int lenv41w = *(volatile int *)&len; /* B20R105: volatile len snapshot + plain lenx41 ebx claimant at slot extractions str1/str2, mirror db twins R102-R104 lenv snapshots (orig 480a89 eax=[ebp+0x58] len/test/jle/480a93 lea ebx,[eax+1] held to push ebx at Helper 480aaf; str2 480afa-480b20 identical. Plain len ref test can cmp dword[slot],0 and len+1 recomputed at alloca+Helper can reload/reseat off ebx; snapshot names eax test value, lenx41 assignment-in-alloca names ebx claimant like len3 R78 plain form, no EH home slot expected. Confirm: single eax len load, lea ebx,[eax+1], push ebx both sites, size toward orig 894, funclets intact; refute: unchanged already single-load/ebx-held, or lenx41 home slot grows frame 0x13c) */
    int lenx41;
    if (lenv41w <= 0) /* B20R102: goto-fallback extraction form at both slot-string extractions str1/str2, && form dropped (orig str1 480a89 eax=[ebp+0x58] len / test eax / 480a91 jle 480abe fallback / lea ebx,[eax+1] / alloca / 480aa3 mov edi,esp / test edi,edi / mov [ebp+0x50],edi str1 store / 480aaa je 480abe SAME fallback / Helper / jmp done / fallback mov dword[ebp+0x50],0x4fc400 / mov edi,[ebp+0x50] slot reload; str2 identical shape 480afa-480b36 with str2 slot ebp+0x54. The &&/else form lets VC7.1 prove _alloca esp non-null and delete each test/je pair, proven at siblings 0x4807f5 R96 / db natives R98-R100, and can keep the fallback constant in edi without the slot store+reload. Separate goto edges to one shared fallback per extraction mirror orig layout; str3/str4 register extractions left as control. No decl/frame/scope/EH change, bs ebp-0xd8. Confirm: test edi/je materialises at both sites with fallback slot store+reload, size toward orig 894, funclets intact; refute: unchanged, null tests already present, or duplicated fallback grows size) */
        goto fallback41w1;
    if (!(str1 = (char *)_alloca(lenx41 = lenv41w + 1))) // B20R105: lenx41 ebx claimant (see above)
        goto fallback41w1;
    const int cellg41w = *(volatile int *)&str2; /* R122: const cellg41w ecx claimant before extraction1 GetString, mirror cell41w StrLen R118 (orig 480aac ecx=[ebp+0x54] before push ebx/push 0/push ecx/push edi; inline volatile arg R106 RTL can push first/reseat, extractions 2-4 controls). Confirm ecx load ahead of pushes, frame 0x13c, size toward orig 894, funclets intact; refute unchanged or home slot */ Helper00403350(str1, cellg41w, 0, lenx41); /* B20R106: volatile phys slot reads at all four GetString sites (orig 480aac ecx=[ebp+0x54] str2 slot / push ebx / push 0 / push ecx / push edi; str2/str3 sites 480b1d/480b88 ecx=[ebp+0x5c] addr; str4 480bec ecx=[ebp+0x4c] len4 + 480bef edx=[ebp+0x5c] addr, both loads before pushes. Plain slot args can fold to push dword[slot] memory form, 1 byte shorter per site; R88 volatile GetAddr, R99 volatile StrLen, R104 volatile Write2 reloads never dosed GetString args. Confirm: mov ecx/edx,[slot]+push reg at all four sites, size toward orig 894, funclets intact; refute: unchanged already mov+push, or funclet lost) */ // B20R105: push ebx lenx41
    goto done41w1;
fallback41w1:
    str1 = g_004FC400_B41;
done41w1:;
    len1 = strlen(str1);
    void *const amxv41w = *(void *volatile *)&amx; /* B20R114: const amxv41w/p6v41w extraction2 arg claimants in orig order (orig 480ad7 mov ecx,[ebp+0x78] amx BEFORE 480ae2 mov eax,[esi+0x18] par[6], pushes edx addr/eax/ecx; volatile reads in arg list R88 evaluate right-to-left so par[6] can load ahead of amx). Confirm ecx amx load before eax par[6] load, size toward orig 894, funclets intact; refute unchanged already amx-first or claimant home slot grows frame) */
        int *const addrp138w = &addr; /* R138: const addrp138w edx address claimant between amxv41w and p6v41w, addr address extracted from arg list, mirror cellp pattern in siblings (orig 480ad7 ecx=amx / 480adc lea edx,[ebp+0x5c] addr before 480ae2 eax=[esi+0x18] par[6], pushes edx/eax/ecx; inline &addr last arg RTL can hoist lea ahead of amx load or sink past par[6]). Confirm lea edx between ecx/eax loads ahead of pushes, frame 0x13c, size toward orig 894, funclet intact; refute unchanged or claimant home slot */
        const int p6v41w = *(volatile int *)&par[6]; // B20R114: const p6v41w eax claimant (see amxv41w)
        Helper00403100(amxv41w, p6v41w, addrp138w); // B20R88: extraction2
    const int addr41w2 = *(volatile int *)&addr; /* B20R121: const addr claimants extracted before StrLen at extractions 2-4, mirror extraction1 cell41w R118 never applied here (orig eax=[ebp+0x5c] addr before lea edx len/len34 at 480aed/480b5d/480bc0; volatile read in arg list R99 evaluates after the lea/push sequence can reseat). Confirm eax addr load before lea edx at all three sites, size toward orig 894, funclets intact; refute unchanged already that order or claimant home slot grows frame 0x13c) */
    int *const lenp150w = &len; /* B20R150: const lenp150w edx address claimant between addr41w2 and extraction2 StrLen, len address extracted from arg list, mirror extraction1 lenp136w R136 (orig 480aed eax=[ebp+0x5c] addr / 480af0 lea edx,[ebp+0x58] len / push edx/push eax; inline &len last arg RTL can hoist lea ahead of eax load). Confirm 8b455c then 8d5558 ahead of pushes, frame 0x13c, size toward orig 894, funclet intact; refute unchanged or claimant home slot */ Helper004031D0(addr41w2, lenp150w); // B20R99: volatile addr slot read (see above)
    const int lenv41w2 = *(volatile int *)&len; // B20R105: volatile len snapshot str2 (see str1 above)
    if (lenv41w2 <= 0) // B20R102: goto fallback str2 (see str1 above)
        goto fallback41w2;
    if (!(str2 = (char *)_alloca(lenx41 = lenv41w2 + 1))) // B20R105: lenx41 ebx claimant reused
        goto fallback41w2;
    const int cellg41w2 = *(volatile int *)&addr; /* B20R123: const cellg41w2 ecx claimant before extraction2 GetString, mirror cellg41w R122 extraction1 (orig 480b1d ecx=[ebp+0x5c] before push ebx/push 0/push ecx/push edi; inline volatile arg R106 RTL can push first/reseat, extractions 3-4 controls). Confirm: ecx load ahead of pushes, frame 0x13c, size toward orig 894, funclets intact; refute: unchanged or home slot */ Helper00403350(str2, cellg41w2, 0, lenx41); /* B20R106: volatile addr phys read, str2 site (see str1 above; orig 480b1d ecx=[ebp+0x5c]). Confirm mov ecx,[ebp+0x5c]+push ecx, size toward 894; refute unchanged) */ // B20R105: push ebx lenx41
    goto done41w2;
fallback41w2:
    str2 = g_004FC400_B41;
done41w2:;
    len = strlen(str2);
    char *str3, *str4; // B20R78: plain str3 claimant, no EH home slot // R165: str4 decl hoisted/combined here, late decl dropped
    int len3; // B20R78: plain len3 ebx claimant
    /* R142 plain macro-form extraction3 */ /* B20R115: const amxv41w3/p7v41w extraction3 arg claimants in orig order, mirror extraction2 R114 never applied here (orig 480b47 mov ecx,[ebp+0x78] amx BEFORE 480b52 mov eax,[esi+0x1c] par[7], pushes edx addr/eax/ecx; volatile reads in arg list R88 evaluate right-to-left so par[7] can load ahead of amx). Confirm ecx amx load before eax par[7] load, size toward orig 894, funclets intact; refute unchanged already amx-first or claimant home slot grows frame 0x13c) */
    /* R142 */ // B20R115: const p7v41w eax claimant (see amxv41w3)
    Helper00403100(amx, par[7], &addr); // B20R88: extraction3
    /* R142 */ // B20R121: const addr41w3 claimant (see addr41w2)
    Helper004031D0(addr, &len34); // B20R99: volatile addr slot read (see above)
    /* B20R103: goto-fallback form at register extractions str3/str4, && form dropped (orig str3 480b6a ebx=len34/test/jle 480b9a/inc ebx/alloca/480b82 edi=esp/test edi/480b86 je 480b9a SAME fallback mov edi,0x4fc400; str4 480bcd eax=len34/test/jle 480c01/inc/store len4/alloca/480be6 esi=esp/test esi/je 480c01 mov esi,0x4fc400. R102 goto form covered only slot extractions str1/str2, str3/str4 kept &&/else which lets VC7.1 prove _alloca esp non-null and delete each test/je. Confirm: test edi/je + test esi/je materialise to shared fallbacks, size toward orig 894, funclets intact; refute: unchanged or duplicated fallback grows) */
    len3 = *(volatile int *)&len34; /* R158: assignment split out of guard condition, fused assign-test dropped at str3 extraction only (orig ebx len34 load, test ebx, jle fallback, inc ebx; assignment-in-condition since R103 goto dose can seat the load as condition value or reseat off ebx, R112 volatile source kept). Confirm single ebx load plus test plus jle fallback, frame 0x13c, size toward orig 894, funclets intact; refute inert normalised or extra reload grows */ if (len3 <= 0) /* B20R112: volatile len34 source read into len3 claimant at str3, mirror str1/str2/str4 volatile len snapshots R105/R109 never applied here (orig 480b6a mov ebx,[ebp+0x48] len34 / add esp,0x14 / 480b70 test ebx,ebx / jle fallback / 480b74 inc ebx / alloca / push ebx at Helper -- one ebx load feeds test, inc and push; plain len34 ref read can cmp dword ptr [slot],0 in memory or load eax then reseat to ebx, str3 was skipped by R105/R109 because len3 itself is the claimant, so the volatile source read is the un-dosed axis. No decl/frame/scope/EH change, bs ebp-0xd8. Confirm: 8b 5d 48 then test ebx/inc ebx single-load sequence, size toward orig 894, funclets intact; refute: unchanged already single ebx load, or extra reload grows size) */
        goto fallback41w3;
    if (!(str3 = (char *)_alloca(++len3)))
        goto fallback41w3;
    const int cellg41w3 = *(volatile int *)&addr; /* B20R130: const cellg41w3 ecx claimant before extraction3 GetString, mirror cellg41w R122/cellg41w2 R123 (orig 480b88 ecx=[ebp+0x5c] before push ebx/push 0/push ecx/push edi; inline volatile arg R106 RTL can push first/reseat, extraction4 control). Confirm ecx load ahead of pushes, frame 0x13c, size toward orig 894, funclets intact; refute unchanged or home slot */ Helper00403350(str3, cellg41w3, 0, len3); /* B20R106: volatile addr phys read, str3 site (see str1 above; orig 480b88 ecx=[ebp+0x5c]). Confirm mov ecx,[ebp+0x5c]+push ecx, size toward 894; refute unchanged) */ // B20R11: push ebx length
    goto done41w3;
fallback41w3:
    str3 = g_004FC400_B41;
done41w3:;
    len3 = strlen(str3); // B20R11: len3 ebx reused for strlen
    int &len4 = fr41.gap41w; // B20R11
    void *const amxv41w4 = *(void *volatile *)&amx; /* B20R116: const amxv41w4/p5v41w extraction4 claimants in orig order, mirror extraction2 R114/extraction3 R115 (orig 480bab ecx=amx before 480bb5 eax=par[5]; arg-list volatile reads R88 RTL can load par[5] first). Confirm ecx before eax, size toward orig 894; refute unchanged or home slot */
    int *const addrp152w = &addr; /* B20R152: const addrp152w edx address claimant between amxv41w4 and p5v41w, addr address extracted from arg list, mirror extraction2 addrp138w R138 never applied at extraction4 (orig 480bab ecx=[ebp+0x78] amx / 480bb0 lea edx,[ebp+0x5c] addr / 480bb3 ebx=strlen result / 480bb5 eax=[esi+0x14] par[5], pushes edx/eax/ecx; inline &addr last arg RTL can hoist lea ahead of amx load or sink past par[5]). Confirm lea edx between ecx/eax loads ahead of pushes, frame 0x13c, size toward orig 894, funclet intact; refute unchanged already that order or claimant home slot grows frame */
    const int p5v41w = *(volatile int *)&par[5]; // B20R116: const p5v41w eax claimant (see amxv41w4)
    Helper00403100(amxv41w4, p5v41w, addrp152w); // B20R88: extraction4
    const int addr41w4 = *(volatile int *)&addr; // B20R121: const addr41w4 claimant (see addr41w2)
    int *const lenp151w = &len34; /* B20R151: const lenp151w edx address claimant between addr41w4 and extraction4 StrLen, len34 address extracted from arg list, mirror extraction2 lenp150w R150 (orig 480bc0 eax=[ebp+0x5c] addr / 480bc3 lea edx,[ebp+0x48] len34 / push edx/push eax; inline &len34 last arg RTL can hoist lea ahead of eax load); confirm = 8b455c then 8d5548 ahead of pushes, frame 0x13c, size/match moves toward orig 894; refute = unchanged already that order or claimant home slot grows frame */ Helper004031D0(addr41w4, lenp151w); // B20R99: volatile addr slot read (see above)
    const int lenv41w4 = *(volatile int *)&len34; /* B20R109: volatile len34 snapshot const claimant at str4, mirror str1/str2 R105 (orig eax=[ebp+0x48]/test/jle/inc eax/store len4 -- one load feeds test and +1; plain len34 ref can cmp-mem and reload). Confirm single eax load, size toward orig 894, funclets intact; refute unchanged/home slot grows frame 0x13c */
    if (lenv41w4 <= 0) // B20R103: goto fallback str4 (see str3 above)
        goto fallback41w4;
    len4 = lenv41w4 + 1; /* B20R162: len4 store split out of alloca arg,
       mirror len3 assign split R158 (orig 480bcd eax len34, test, 480bd7
       inc eax, 480bd8 store len4 slot, then add/and alloca rounding;
       assignment-in-arg since B20R109 can sink slot store into rounding).
       Confirm inc eax plus slot store ahead of add eax,3, frame 0x13c, size
       toward orig 894, funclet intact; refute inert or slot reload */
    if (!(str4 = (char *)_alloca(len4)))
        goto fallback41w4;
    const int len4v41w = *(volatile int *)&len4; /* R133 */
    const int addrg41w4 = *(volatile int *)&addr;
    Helper00403350(str4, addrg41w4, 0, len4v41w); /* B20R106: volatile addr+len4 reads, str4 site (see str1 above; orig 480bec ecx=[ebp+0x4c] len4 before 480bef edx=[ebp+0x5c] addr, right-to-left volatile sequencing matches). Confirm both slot loads before pushes, size toward 894; refute unchanged) */ // B20R11: reload len4 +0x4c
    goto done41w4;
fallback41w4:
    str4 = g_004FC400_B41;
done41w4:;
    // B18R14: revert R13 temp-tdid/direct style Write
    // (882->872) to by-value temps.
    const int tdidv41w = *(volatile int *)&tdid; /* R134: const tdidv41w eax claimant before tdid Write, mirror sibling v1w41 R116 (orig 480c06 eax=[ebp+0x44] dword tdid before push 1/0x10/lea len4, late store 480c17 after lea bs; tdid read inside assignment-in-arg R107 evaluates after RTL pushes so eax load can sink into push sequence). Confirm eax load ahead of pushes, late len4 store, frame 0x13c, size toward orig 894, funclets intact; refute unchanged already eax-first or home slot grows frame */
    bs.Write((char *)&(len4 = tdidv41w), 16, 1); /* B20R107: tdid assignment inside Write address arg, mirror style Writes R87/R95 (orig 480c06 eax=[ebp+0x44] tdid, push 1/0x10, lea ecx,[ebp+0x4c] len4, push ecx, lea ecx,bs, 480c17 mov [ebp+0x4c],eax late store; separate len4 store statement pins store before pushes, R85 direct form never dosed store position). Confirm: len4 store lands after lea bs, size toward orig 894, funclets intact; refute: store still precedes pushes/unchanged, or size grows) */ /* B20R85: direct member Write via len4 slot (orig 480c06 eax=[ebp+0x44] dword tdid read, push 1/0x10, lea ecx,[ebp+0x4c] len4 slot, push, lea bs, late mov [ebp+0x4c],eax store; by-value Write16B41 temp need not coalesce into len4 slot, direct form pins lea &len4 with the late store) */
    const unsigned char stylev137W5 = style; /* R137: const stylev137W5 dl claimant before style Write, reload extracted from self-assign arg, mirror sibling bw41u R123 (orig 480c1f dl=[ebp+0x60] before push 1/8/lea eax,[ebp+0x60], restore 480c30 after lea bs; self-assign arg R95 evaluates after RTL pushes so dl reload can sink into push sequence, claimant birth never dosed here). Confirm 8a 55 60 ahead of pushes, 88 55 60 after lea bs, frame 0x13c, size toward orig 894, funclets intact; refute unchanged already dl-first, or stylev137W5 home slot grows frame */ bs.Write((char *)(unsigned char *)&(style = stylev137W5), 8, 1); // B20R95: style self-assign in Write address arg, late dl restore (orig 480c1f-480c33; R87 covered only the three length-byte Writes, by-value Write8B41 temp need not coalesce into style slot)
    const unsigned char len1w141809f0 = *(volatile unsigned char *)&len1; /* R141: const len1w141809f0 cl claimant before len1 byte Write, reload extracted from assignment-in-arg, mirror stylev137W5 R137 (orig 480c38 cl=[ebp+0x40] len1 before push 1/8/lea edx style, 480c42 store [ebp+0x60],cl before push edx; inline RTL can sink cl load into pushes). Confirm 8a 4d 40 ahead of pushes, store before push edx, frame 0x13c, size toward orig 894, funclet intact; refute unchanged already cl-first or claimant home slot grows frame */ bs.Write((char *)(unsigned char *)&(style = len1w141809f0), 8, 1); /* B20R87: style assignment inside Write address arg at all three length-byte Writes (orig 480c38 mov cl,byte[ebp+0x40] len1, push 1/8, lea edx,[ebp+0x60] style, 480c42 mov [ebp+0x60],cl late store, push edx, lea bs; 480c65 mov dl,byte[ebp+0x58] len, push 1/8, lea eax,[ebp+0x60], push eax, lea bs, 480c76 mov [ebp+0x60],dl; 480c92 push 1/8, lea eax,[ebp+0x60], push eax, lea bs, 480ca0 mov [ebp+0x60],bl len3 -- every style store lands after the arg pushes/lea, never before. Separate volatile style store statements pin each store ahead of the pushes; assignment-in-address-arg evaluates after the right-to-left 1/8 pushes, sinking the store to the orig slot, mirror 0x4807f5 B20R83 c assignment-in-arg. Confirm: style stores move after push/lea at all three sites, size holds or moves toward orig 894, funclet 0x4b1690 intact; refute: stores still precede pushes or size grows) */ // B20R5: len1 slot-byte read
    const int len1w155 = *(volatile unsigned char *)&len1; /* R155: const len1w155 eax movzx claimant before Write2 str1, mirror len3w147 R147 (orig 480c51 movzx eax,byte[ebp+0x40]/480c55 ecx=[ebp+0x50] str1/push eax/push ecx/lea ecx,bs; inline volatile args can load str1 first, str2 Write2 control); confirm=0fb64540 ahead of 8b4d50, frame 0x13c, size toward orig 894, funclet intact; refute=inert or home slot grows frame; semantics identical */ bs.Write2(*(char *volatile *)&str1, len1w155); /* B20R104: volatile str1 slot reload at Write2 (orig 480c51 movzx eax,byte[ebp+0x40] len1 / 480c55 mov ecx,[ebp+0x50] str1 slot / push eax / push ecx; plain str1 ref can reuse edi from extraction or fold to push dword[slot]. Confirm mov ecx,[ebp+0x50] before pushes, size toward orig 894, funclets intact; refute unchanged/already reloading) */
    const unsigned char lenw146 = *(unsigned char *)&len; /* R146: const lenw146 dl claimant before len byte Write, reload extracted from assignment-in-arg, mirror style R137/len1 R141 (orig dl=[ebp+0x58] before push 1/8/lea eax style, store [ebp+0x60],dl after lea bs). Confirm 8a 55 58 ahead of pushes, 88 55 60 after lea bs, frame 0x13c, size toward orig 894, funclets intact; refute unchanged or home slot grows frame */ bs.Write((char *)(unsigned char *)&(style = lenw146), 8, 1); // B20R87: len byte assignment-in-arg, late dl store (see above)
    const int len2w159 = *(volatile unsigned char *)&len; /* R159: const len2w159 ecx movzx claimant before Write2 str2, mirror len1w155 R155 str1 and len3w147 R147 str3, last of the three Write2 sites without one (orig 480c7e movzx ecx,byte len slot before 480c82 edx=str2 slot, push ecx then push edx; inline volatile args evaluate right-to-left so the str2 slot load can hoist ahead of the movzx). Confirm 0fb64d58 ahead of 8b5554, frame 0x13c, size toward orig 894, funclet intact; refute inert already movzx-first or len2w159 home slot grows frame */ bs.Write2(*(char *volatile *)&str2, len2w159); /* B20R104: volatile str2 slot reload at Write2 (orig 480c7e movzx ecx,byte[ebp+0x58] len / 480c82 mov edx,[ebp+0x54] str2 slot / push ecx / push edx; plain str2 ref can reuse edi or fold to memory push, mirror str1 above. Confirm mov edx,[ebp+0x54], size toward orig 894; refute unchanged) */ // B20R11F: volatile len byte reload
    const unsigned char len3w161 = (unsigned char)len3; /* B20R161: const len3w161 bl claimant before len3 byte Write, byte cast extracted from assignment-in-arg, mirror lenw146 R146 and stylev137W5 R137, last byte-Write site without one (orig 480c92 push 1, 480c94 push 8, 480c96 lea eax,[ebp+0x60] style, push eax, lea ecx,bs, 480ca0 mov [ebp+0x60],bl late store, then 480ca8 movzx ecx,bl reuses the same bl for Write2; inline cast in the assignment-in-arg evaluates after the RTL pushes so the byte value can reseat off bl or materialise a movzx before the pushes, breaking the bl reuse into Write2). Confirm push 1, push 8, lea eax style, 88 5d 60 late bl store after lea bs, 0f b6 cb movzx ecx,bl after the call, frame 0x13c, size toward orig 894, funclet intact; refute unchanged already bl-held or len3w161 home slot grows frame */ bs.Write((char *)(unsigned char *)&(style = len3w161), 8, 1); // B20R87: len3 assignment-in-arg, late bl store (see above)
    const int len3w147 = (unsigned char)len3; /* R147: const len3w147 ecx movzx claimant before Write2 str3, byte cast extracted from arg list, mirror slenwB4F0 R141 (orig 480ca8 movzx ecx,bl len3 before push ecx/push edi str3/lea ecx,bs; inline cast RTL can reseat movzx off ecx or sink into pushes, str1/str2 Write2 volatile reloads R104 controls). Confirm 0fb6cb ahead of 51 57 pushes, frame 0x13c, size toward orig 894, funclet intact; refute unchanged already movzx-first or claimant home slot grows frame */ bs.Write2(str3, len3w147);
    register int clen4w149 = strlen(str4); /* R157: register added to plain clen4w149 eax claimant, mirror register bs41w R156 in this unit (orig 480cc9 sub eax,ecx strlen result held across push 0 and lea edx,bs to 480cd2 inc eax and push eax, no home slot; plain since B20R149, seat free to spill or reseat off eax); confirm inc eax after push 0 and lea bs held to push eax, frame unchanged, size toward orig 894, funclets intact; refute inert or home slot grows frame; semantics identical */ /* B20R149: clen4w149 eax claimant, pre-inc in arg, mirror sibling clen41 0x47f275 (orig inline strlen/sub eax,ecx/push 0/lea edx,bs/480cd2 inc eax/push eax; inline strlen+1 can fold +1 early/reseat). Confirm inc eax after lea bs+push 0, frame 0x13c, size toward orig 894, funclet intact; refute unchanged or home slot */
    Helper00462DD0(str4, ++clen4w149, &bs, 0)->Method00463220();
    /* B20R97: const pid41 esi claimant (orig 480ce1 esi=[ebp+0x3c] playerid held across send and pool bound check; plain pid41 R76 can reload playerid slot). Confirm single esi load held, size toward 894, funclets intact; refute unchanged/home slot */ const int pid41 = *(int *)&playerid; /* B20R76: plain pid41, register keyword dropped (asm 480ce1 mov esi,[ebp+0x3c] / push esi at send / 480cfe cmp si,0x3e8 / movzx edx,si -- esi only, no pid home slot; register locals take EH home slots in this frame family, proven 0x47b970 B20R37 and 0x47a490 B20R72, and pid41 is the last claimant added, obj 902 vs orig 894. Plain pid41 live across the Send call still enregisters esi. Confirm: size shrinks toward 894; refute: size grows, register claimant was load-bearing) */ // B20R10: dword playerid slot local esi
    register CBitB41 *const bs41w = &bs; /* R156: register added to const bs41w eax address claimant, mirror register bs41ef 0x47f270 R154 (orig 480ce4 ecx=[g]/push 2/push esi pid/480ced lea eax,[ebp-0xd8] bs/push eax, no home slot; const-only since R135, seat free to reseat/sink lea past pushes); confirm=8d8528ffffff after push esi ahead of push eax, frame 0x13c, size toward orig 894, funclet intact; refute=inert/unchanged or home slot grows frame; semantics identical */ /* R135: const bs41w eax address claimant between pid41 and Send, bs address extracted from arg list, mirror sibling 0x4807f5 bs41u R134 (orig 480ce1 esi=playerid/480ce4 ecx=[g]/push 2/push esi/480ced lea eax,[ebp-0xd8] bs/push eax; inline &bs in arg list can lea into scratch or sink/hoist past the g load and pushes). Confirm lea eax,bs after push esi ahead of push eax, frame 0x13c, size toward orig 894, funclets intact; refute unchanged, lea hoists ahead of push 2, or home slot grows frame */
        (*(CNetB41 *volatile *)&g_004FC438_B41)->Send00493C10(g_004BE998_B41, bs41w, pid41, 2); /* B20R96: volatile g send receiver pins orig 480ce4 mov ecx,[g] after pid41 esi load 480ce1 and before push 2/push esi/lea bs; plain receiver load only needed at call, can sink after pushes. R92 volatile g was entry pool test, never send receiver; mirror sibling volatile-g send R91/R94. No decl/frame/scope/EH change, bs stays ebp-0xd8. Confirm: 8b 0d g-load before push 2, size toward orig 894, funclets intact; refute: load already there/unchanged or funclet lost) */ // B20R10: pid41 send arg
    /* B20R108: tail pool41 init moved inside pid bound check below (orig 480cfe cmp si,0x3e8 FIRST, then 480d03 ecx=[g]/480d09 eax=[ecx+8] pool loads, 480d0c jae skip; pool init ahead of the check R101 can hoist g/pool loads above cmp si). Confirm cmp si before ecx/eax loads, size toward 894; refute unchanged */ /* B20R101: const-pointer tail pool41 eax claimant, mirror entry pool0_41 R98 const form never applied at this tail site (orig 480cfe cmp si,0x3e8 / 480d03 ecx=[g] / 480d09 eax=[ecx+8] pool / 480d0c jae / 480d0e movzx edx,si / 480d11 eax=[eax+edx*4+0x25d84] -- pool held in eax across jae+movzx as index base; plain pool41 R89 seat free can reseat or reload g/m_8 after jae). Confirm: single eax=[ecx+8] before jae feeding index, size toward orig 894, funclets intact; refute: unchanged, already eax-held, or pool41 home slot grows frame 0x13c */ /* B20R89: plain pool41 claimant hoisted before bounds test (orig 480cfe cmp si,0x3e8 / 480d03 mov ecx,g / 480d09 mov eax,[ecx+8] pool load / 480d0c jae -- pool deref speculatively scheduled between cmp and jae; indexing through g inside the if lets obj sink both loads past the jae, same size, wrong bytes/order vs orig 894. Claimant born after Send, live only for the index, should schedule its two loads in the cmp-jae shadow. Confirm: mov ecx,g + mov eax,[ecx+8] appear before jae, size holds toward 894; refute: loads still after jae or extra home slot grows size) */
    if ((unsigned short)pid41 < 1000) { // B20R10: cmp si form
        CPlayerPoolB41 *const pool41 = (*(CNetB41 *volatile *)&g_004FC438_B41)->m_8; /* B20R113: volatile g tail-pool load, mirror entry R92/send R96 never at this third g read (orig 480cfe cmp si,0x3e8/480d03 8b 0d 38 c4 4f 00 mov ecx,[g]/480d09 8b 41 08 mov eax,[ecx+8]/480d0c jae -- g in ecx, pool in eax, both loads in cmp-jae shadow; plain g deref can seat g in eax via a1 form and reseat pool, or sink loads past jae; const pool41 R101/inside-check R108/pointer-arith R110 prior, tail g load form never). Confirm 8b 0d g-load into ecx then 8b 41 08 before jae, size toward orig 894; refute unchanged ecx/eax form, or volatile reload grows size) */ // B20R108: pool41 init inside bound check (see above)
        CPlayerB41 *player =
            (CPlayerB41 *)*(pool41->m_25d84 + (unsigned short)pid41); /* B20R110: pointer-arith tail index, subscript form dropped (orig 480d0e movzx edx,si / 480d11 mov eax,[eax+edx*4+0x25d84] test eax je -- scaled index folded into pool-base displacement, no lea claimant; subscript m_25d84[pid] can materialise lea eax,[pool+0x25d84] array-base claimant then [eax+edx*4], extra lea bytes/seat vs orig 894. Prior axes here volatile/const/goto/assignment-in-arg/direct-member, pointer-arith never tried. Confirm: movzx edx,si + [eax+edx*4+0x25d84] single load, size toward orig 894, funclets intact; refute: unchanged already folded, or lea claimant grows size) */ // B20R89: index via pool41 claimant // B20R10: movzx index
        if (player)
            player->m_2d45 = *(unsigned short *)&tdid; // B20R10F: plain tdid word read (orig mov cx,[ebp+0x44] store cx; volatile reload obj +2)
    }
    return 1; // R139: return-1 tail, guard failures return 0 above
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
    /* R119: clean mirror, twin of 0x481df0 R119: plain locals in
       orig slot order addr-4/str-8/count-c/e-10/len-14/arr-18,
       frame 0x18, pointer strcmp loop, common notfound output.
       Prior claimant/volatile soup obj 386 vs orig 393.
       Confirm size toward 393; refute moves away. */
    int addr;
    char *str;
    int count;
    CElemC41 *e;
    int len;
    char **arr;
    register const int id41c60 = params[1]; /* B20R160: register id41c60 ecx claimant, const-only since B20R126 (orig 481c66 edx=params / 481c69 ecx=[edx+4] held across push ebx/esi, esi=m_count load, lea eax,[ecx-1] idx, cmp eax,esi, push edi, jnc to 481c99 push ecx log arg, no home slot; register sweep reached row151c60 R155/arrv153c60 R156/cntv147c60 R157/ev149c60 R159, never id41c60). Confirm single ecx params[1] load held to push ecx, frame 0x18, size toward orig 393; refute inert or home slot grows frame */ /* B20R126: const id41c60 ecx claimant shared by Get41 + log arg (orig 481c69 ecx=[edx+4] params[1], lea eax,[ecx-1] bounds, push ecx at 481c99 log call -- one ecx load feeds both; two params[1] reads can reload [edx+4] for the push. Clean mirror R119/register pair R122/i-hoist R125, id claimant never. Confirm single ecx load, push ecx, frame 0x18, size toward orig 393, funclet 0x4b16f0 intact; refute unchanged or id home slot grows frame) */
    const unsigned int cntv142c60 = g_004FC404_C41.m_count; const int idx154c60 = id41c60 - 1; /* R154: const idx154c60 eax claimant shared by bounds cmp + m_pp subscript, id-1 extracted from both expressions (orig 481c74 lea eax,[ecx-1] / 481c77 cmp eax,esi / 481c82 eax=[esi+eax*4] one lea feeds both; two id-1 expressions can recompute lea for subscript or reseat off eax, R126 claimed id/R142 cnt only); confirm=single 8d41ff held cmp->scaled load, frame 0x18, size toward orig 393; refute=unchanged already single-lea or idx154c60 home slot grows frame */ if ((unsigned int)idx154c60 >= cntv142c60 || /* R133 */
        (e = (CElemC41 *)*(g_004FC404_C41.m_pp + idx154c60)) == 0) {
        if (*(volatile int *)&g_004FC464_C41) /* B20R130: volatile log-global load a1 form, mirror twins 0x481df0/0x481f40 R129 (orig 481c8c a1 64 c4 4f 00/test eax/je 481d84; plain can cmp-mem, axis untried here). Confirm a1..85 c0 0f 84.., frame 0x18, size toward 393; refute unchanged already a1 */
        {
            Helper00491FA0(g_sz004BEC30_C41, id41c60);
            return 0;
        }
        return 0;
    }
    const int p2v138c = params[2]; void *const amxv138c = amx; int *const addrp138c = &addr; /* R138: const p2v138c/amxv138c/addrp138c GetAddr arg claimants in orig order, plain inline args dropped, mirror twin 0x481df0 R137 (orig 481cb3 ecx=[edx+8] params[2] / 481cb6 edx=[ebp+8] amx / 481cb9 lea eax,[ebp-4] addr / push eax/ecx/edx; inline args RTL can lea/push first or reseat ecx/edx). Confirm 8b4a08 then 8b5508 then 8d45fc ahead of pushes, frame 0x18, size toward orig 393, funclet intact; refute unchanged already that order or claimant home slot */ Helper00403100(amxv138c, p2v138c, addrp138c);
    const int addrs136c = *(volatile int *)&addr; int *const lenp136c = &len; /* R136: const addrs136c/lenp136c StrLen claimants, addr reload + len address extracted from arg list, mirror twin 0x481df0 R136 (orig 481cc4 mov ecx,[ebp-4] addr / lea eax,[ebp-0x14] len / push eax/push ecx; inline volatile+&len RTL can lea/push first, R134 volatile read only). Confirm 8b4dfc then 8d45ec ahead of pushes, size toward orig 393; refute unchanged or claimant home slot */ Helper004031D0(addrs136c, lenp136c); /* R134: volatile addr slot read at StrLen, mirror twin 0x481df0 R133 params-home volatile (orig 481cc4 ecx=[ebp-4] addr before lea eax,[ebp-0x14] len/pushes; plain addr arg can fold to push dword[ebp-4] memory form, 1 byte shorter, no ecx claimant). Confirm 8b 4d fc before lea/push, frame 0x18, size toward orig 393, funclet intact; refute unchanged already mov+push */
    const int lenv137W5 = len; /* R137: const lenv137W5 eax claimant shared by len test/alloca/GetString size, mirror twin 0x481df0 lenv41df0 R135 never applied here (orig 481cd1 eax=[ebp-0x14] len/test eax/jle/481cdb lea esi,[eax+1] held to push esi 481cf7; plain len test can cmp-mem and len+1 recomputed at alloca+GetString can reload/reseat off esi). Confirm single eax load, lea esi,[eax+1], push esi, frame 0x18, size toward orig 393, funclet intact; refute unchanged already single-load/esi-held, or lenv137W5 home slot grows frame */
    if (lenv137W5 <= 0) /* R140: goto-fallback extraction, &&/else dropped, mirror twin 0x481df0 R139 never applied here (orig test eax/jle fallback, alloca/test ebx/str store/je SAME fallback xor ebx/store, GetString, jmp done; &&/else lets VC7.1 prove alloca esp non-null delete test/je). Confirm jle+je one fallback, test ebx materialises, frame 0x18, size toward 393; refute unchanged/duplicated fallback */
        goto fallback41c60;
    {
    const int lenx162c60 = lenv137W5 + 1; /* B20R162: const lenx162c60 esi
       claimant shared by alloca and GetString size, plus-one extracted
       from both args (orig 481cdb lea esi,[eax+1] once, held across alloca
       to 481cf7 push esi; lenv plus 1 twice can recompute lea, R137
       claimed lenv eax only). Confirm single 8d7001 held to push esi,
       frame 0x18, size toward orig 393, funclet intact; refute inert CSE
       already single lea or lenx162c60 home slot grows frame */
    if ((*(char *volatile *)&str = (char *)_alloca(lenx162c60)) == 0)
        goto fallback41c60;
    { /* B20R129: volatile str slot store before null-test (orig 481ceb mov ebx,esp/test ebx/481cef mov [ebp-8],ebx/481cf2 je fallback; plain assign-in-cond can sink/drop store below branch since fallback overwrites str=0). Confirm 85 db 89 5d f8 74.., frame 0x18, size toward 393, funclet intact; refute unchanged or volatile reload replaces push ebx/size grows */
        const int cellg150c = *(volatile int *)&addr; /* B20R150: const cellg150c edx claimant before GetString, addr reload extracted from arg list, mirror 0x4809f0 cellg41w R122 (orig 481cf4 edx=[ebp-4] addr before push esi/push 0/push edx/push ebx; inline volatile arg R135 RTL can push first/reseat off edx). Confirm 8b55fc ahead of pushes, frame 0x18, size toward orig 393, funclet intact; refute unchanged already edx-first or claimant home slot */ Helper00403350(str, cellg150c, 0, lenx162c60); /* R135: volatile addr slot read at GetString, mirror twin 0x481df0 R134 params-home volatile and own R134 StrLen volatile (orig 481cf4 edx=[ebp-4] addr before push esi/push 0/push edx/push ebx; plain addr arg can fold to push dword[ebp-4] memory form, 1 byte shorter, no edx claimant). Confirm 8b 55 fc ahead of pushes, frame 0x18, size toward orig 393, funclet intact; refute unchanged already mov+push */
    }
    }
    goto done41c60;
fallback41c60:
    str = 0;
done41c60:;
    register CElemC41 *const ev149c60 = e; /* R159: register added to const ev149c60 ecx claimant, mirror twin 0x481df0 register ev150df0 R157 never applied here (orig 481d0b ecx e load held across eax count load, xor edi, test and count store to 481d1a ecx arr load, no home slot; const-only since R149, seat free to spill or reseat). Confirm single 8b4df0 feeding 8b4104 and 8b4908, frame 0x18, size toward orig 393; refute inert or home slot grows frame */ /* B20R149: const ev149c60 ecx claimant shared by count+arr loads (orig 481d0b ecx=[ebp-0x10] e once/eax=[ecx+4] count/xor edi/test/store/481d1a ecx=[ecx+8] arr; two e-> derefs can reload e slot). Confirm single ecx e load feeding both, frame 0x18, size toward orig 393, funclet intact; refute unchanged or home slot */
    const int countv152c60 = ev149c60->m_4; /* B20R152: const countv152c60 eax claimant for count load/test/store, mirror twins 0x481df0 countv149df0 R149 / 0x481f40 countv150f40 R150 never applied here (orig 481d0e eax=[ecx+4] / 481d11 xor edi,edi / 481d13 test eax / 481d15 count store [ebp-0xc] / jle notfound; plain count assignment before i=0 can pin store ahead of xor edi). Confirm eax held across xor edi to test+store, frame 0x18, size toward orig 393, funclet intact; refute unchanged already that order or countv152c60 home slot grows frame */
    register int i = 0; /* B20R125: i zeroed between count load and count test, decl-init hoisted out of loop guard (orig 481d0e eax=e->m_4 / 481d11 xor edi,edi / 481d13 test eax / 481d15 count store / jle notfound, arr load/store and edx=ecx pp copy only after; i=0 in for-init R121-R123 sequences zeroing after arr assignment inside guard, compiler free to sink xor edi past test/store/arr load. R124 const-value dose reverted with TU, this scheduling axis distinct). Confirm: xor edi between count load and test/store, frame 0x18, size toward orig 393, funclet 0x4b16f0 intact; refute: unchanged already xor-first, or i home slot grows frame */
    if ((count = countv152c60) <= 0) /* B20R152: count store fused into guard test, after i zeroing (see countv152c60) */ /* R139: goto-notfound count guard, nested if dropped, mirror twin 0x481df0 early-return guard (orig 481d13 test eax/count store/481d18 jle 481d68 notfound setup directly, arr load/store and edx=ecx pp copy only on positive path, loop exhaust falls into same notfound block; nested form can invert the guard or duplicate the notfound edge). Confirm jle to notfound block, frame 0x18, size toward orig 393, funclet intact; refute unchanged layout or pp home slot grows frame */
        goto notfound41c60;
    {
        char **const arrv141c60 = ev149c60->m_8; /* R141: const arrv141c60 ecx claimant before arr store/pp copy, plain arr assignment dropped, mirror twin 0x481df0 arrv138 R138 (orig 481d1a ecx=[ecx+8] arr / 481d1d arr slot store / 481d20 edx=ecx pp copy; plain arr can load edx direct or sink slot store past pp init). Confirm ecx load feeding store then edx=ecx, frame 0x18, size toward orig 393, funclet intact; refute unchanged already ecx form or arrv141c60 home slot grows frame */ arr = arrv141c60;
        char **pp; /* B20R128: plain pp, register dropped, register i kept (orig edx=pp walking add edx,4, edi=i, frame 0x18 size 393; register pair since R122, plain pp in clean-mirror body untried, twin 0x481f40 register-pp-only R126 inverse). Confirm edx pp/edi i toward 393; refute inert/homes */
        for (pp = arrv141c60; i < count; ++i, ++pp) /* R167: pp init via arrv141c60 ecx alias, arr slot read dropped, mirror twin 0x481df0 R163 (orig 481d1a ecx arr / 481d1d arr store / 481d20 edx=ecx pp copy, no [ebp-0x18] reload); confirm edx=ecx after arr store, frame 0x18, size toward orig 393; refute inert already edx=ecx or pp home slot */ /* R158: pre-inc loop increments, post-inc form dropped (orig inc edi, add edx,4, cmp edi count slot, jl head; counted loop R120 and comma init R121 prior, increment spelling never dosed here). Confirm inc edi plus add edx,4 back-edge order kept, frame 0x18, size toward orig 393, funclet intact; refute inert normalised or increment order swaps */ { /* B20R121: comma loop init, pp born in for-init (orig xor edi before count test/store, ecx arr load/store, edx=ecx pp copy, jmp head; pp=arr decl-init R119/R120 seats pp before i zeroing, can reseat edx/edi order). Confirm xor edi, arr store, mov edx,ecx, size toward orig 393; refute unchanged or pp home slot grows frame 0x18) */ /* B20R120: counted for loop, found block inline (orig edi=i/edx=pp, strcmp, inc edi/add edx,4/cmp edi,[ebp-0xc] count/jl head, found test i bounds out-of-line; R119 for(;;)+i+1>=count break can rotate/test differently). Confirm jl back-edge on count slot, frame 0x18, size toward 393; refute unchanged) */
            if (strcmp(str, *pp) == 0) { /* B20R161: explicit strcmp equality test, negation dropped, mirror twin 0x481df0 R158 never applied here (orig 481d59 test eax, 481d5b jz 481d90 found block, mismatch falls through to inc edi, add edx,4, cmp edi,count, jl loop head; bang form can invert to jnz continue layout with the found block out of line). Confirm 85 c0 test eax plus 74 jz to found guards, inc edi and add edx,4 on the fallthrough, frame 0x18, size toward orig 393, funclet intact; refute inert normalised or layout flips to jnz-continue */
                if (i < 0) /* R146: sequential found guards, fused && dropped, mirror twins 0x481df0 R140/0x481f40 R142 (orig test edi/jl notfound, cmp edi,count/jge notfound). Confirm jl+jge to notfound41c60, frame 0x18, size toward orig 393, funclet intact; refute unchanged or size grows */
                    goto notfound41c60;
                register const int cntv147c60 = count; /* R157: register added to const cntv147c60 eax claimant, mirror register row151c60 R155 and arrv153c60 R156 in this unit (orig 481d94 eax count load held across cmp edi,eax and the ecx e load and edx row build to 481da2 imul edx,eax, no home slot; const-only since R147, seat free to spill or reseat off eax); confirm single count load held to imul, frame 0x18, size toward orig 393; refute inert or home slot grows frame; semantics identical */ /* R147: const cntv147c60 eax claimant shared by found cmp + value imul, mirror twin 0x481df0 cntv146df0 R146 never applied here (orig 481d94 eax=[ebp-0xc] count/cmp edi,eax/jge notfound/481da2 imul edx,eax one load; plain count twice can reload for imul). Confirm single 8b45f4 held to imul, frame 0x18, size toward orig 393, funclet intact; refute unchanged single-load or home slot grows frame */
                if (i >= cntv147c60)
                    goto notfound41c60;
                {
                    register const int row151c60 = e->m_10 + 1; /* R155: register added to const row151c60 edx claimant, mirror twin 0x481df0 row152df0 R154 (orig 481d9b ecx e/481d9e edx=[ecx+0x10]/481da1 inc edx/481da2 imul edx,eax, no home slot; const-only since R151); confirm=8b5110/42/0fafd0, frame 0x18, size toward orig 393, funclet intact; refute=inert or home slot grows frame; semantics identical */ /* B20R151: const row151c60 edx claimant for incremented m_10 extracted from value index, mirror cntv147c60 R147 count claimant (orig 481d9b ecx=[ebp-0x10] e / 481d9e edx=[ecx+0x10] / 481da1 inc edx / 481da2 imul edx,eax count / eax=arr slot / add edx,edi; inline (e->m_10+1)*count can fold the +1 into imul/add scheduling or reseat off edx); confirm = edx m_10 load + inc ahead of imul edx,eax, frame 0x18, size/match moves toward orig 393; refute = unchanged already inc-before-imul or row151c60 home slot grows frame */ register char **const arrv153c60 = arr; /* R156: register added to const arrv153c60 eax claimant, mirror register row151c60 R155 in this unit (orig 481da2 imul edx,eax/481da5 eax=[ebp-0x18] arr/481da8 add edx,edi/481daa eax=[eax+edx*4] value, no home slot; const-only since R153, seat free to hoist arr load ahead of imul or reseat off eax); confirm=8b45e8 between imul edx,eax and add edx,edi, frame 0x18, size toward orig 393, funclet intact; refute=inert/unchanged or home slot grows frame; semantics identical */ /* R153: const arrv153c60 eax claimant for arr slot reload extracted from value subscript, mirror cntv147c60 R147/row151c60 R151 (orig 481da2 imul edx,eax count / 481da5 eax=[ebp-0x18] arr / 481da8 add edx,edi / 481daa eax=[eax+edx*4] value; inline arr[...] can seat the arr reload in a scratch register or lea the scaled address, and since cntv147c60 holds eax for the imul the claimant load must land after it, pinning the orig eax reuse); confirm=8b45e8 between imul edx,eax and add edx,edi, frame 0x18, size/match moves toward orig 393, funclet intact; refute=unchanged already eax-after-imul or arrv153c60 home slot grows frame */ char *value = arrv153c60[row151c60 * cntv147c60 + i];
                    /* B20R123: found Helper call split on value nullness, ternary dropped (orig two arg-setup blocks: 481db1 ecx=params/edx=params[4]/push edx/push eax value/eax=params[3] and 481dbe eax=params/edx=params[4]/eax=params[3]/push edx/push empty, both merging at 481dcd ecx=amx/push eax/push ecx/call; ternary select can collapse to one setup with value/empty chosen in eax before the params[4] push, changing load/push order. R119 clean mirror, R120 counted loop, R121 comma init, R122 register pair -- call-split never. Confirm: two setup blocks cross-jumping into shared push/call tail, frame 0x18, size toward orig 393; refute: unchanged single setup, or duplicated call tail grows size) */
                    if (value)
                        Helper0046FCB0(amx, params[3], value, params[4]);
                    else
                        Helper0046FCB0(amx, params[3], g_sz004B6404_C41,
                                       params[4]);
                    return 1;
                }
            }
        }
    }
notfound41c60:
    Helper0046FCB0(amx, params[3], g_sz004B6404_C41, params[4]);
    return 0;
}

// ---- 0x00481df0 (db_get_field_assoc_int) ----
int Func00481DF0(void *amx, int *params)
{
    /* R119: clean mirror of matched twin shape (cf 0x47b970 clean in
       this TU): plain locals in orig slot order str-4/count-8/e-c/
       len-10/arr-14, frame 0x14, cell in params home [ebp+0xc],
       pointer strcmp loop (orig edx=p, edi=i, count reload [ebp-8]).
       Prior R82-R118 claimant/volatile/goto-frame soup held obj 330
       vs orig 331; plain form never retried since soup accreted.
       Confirm size 331 + slot order; refute size moves away. */
    char *str;
    int count;
    CElemC41 *e;
    int len;
    char **arr;
    register const int id41df0 = params[1]; /* B20R160: register added to const id41df0 ecx claimant, mirror register completions in this TU (orig 481df9 ecx=[edx+4] params[1] held across push ebx/esi, esi m_count load, lea eax,[ecx-1], cmp eax,esi, push edi, esi m_pp reload, entry load/test/e store to 481e25 push ecx log arg, no home slot frame 0x14; const-only since B20R128, register never on id41df0, seat free to spill/reseat off ecx). Confirm single 8b4a04 held to push ecx, frame 0x14, size toward orig 331; refute inert already ecx-held or home slot grows frame; semantics identical */ /* B20R128: const id41df0 ecx claimant shared by Get41 + log arg, mirror 0x481c60 R126 (orig ecx=[edx+4] params[1] one load feeds lea bounds + push ecx log call, frame 0x14 size 331; two params[1] reads thru R127 can reload). Confirm single ecx load toward 331; refute inert/home slot */
    const unsigned int cntv141df0 = g_004FC404_C41.m_count; /* R141: const cntv141df0 esi claimant before bounds cmp, inline m_count read dropped (orig 481dfe esi=[0x4fc408] m_count / lea eax,[ecx-1] / cmp eax,esi / push edi / jnc log, esi then reloaded m_pp; inline member read can fold to cmp-mem or reseat, R132 Get41 expansion/R128 id claimant prior, count seat never). Confirm 8b3508c44f00 then 3bc6, frame 0x14, size toward orig 331, funclet intact; refute unchanged already esi-held or claimant home slot grows frame */
    const int idx159df0 = id41df0 - 1; /* R159: const idx159df0 eax claimant shared by bounds cmp and m_pp subscript, id-1 extracted from both expressions, mirror twin 0x481c60 idx154c60 R154 never applied here (orig 481e04 lea eax,[ecx-1] after esi m_count load, 481e07 cmp eax,esi, 481e12 eax=[esi+eax*4] one lea feeds both; id-1 written twice can recompute the lea or reseat eax). Confirm single 8d41ff ahead of 3bc6 and 8b0486, frame 0x14, size toward orig 331; refute inert CSE already single lea or idx159df0 home slot grows frame */
    if ((unsigned int)idx159df0 >= cntv141df0 || /* R132 Get41 expanded */
        (e = (CElemC41 *)g_004FC404_C41.m_pp[idx159df0]) == 0) {
        if (*(volatile int *)&g_004FC464_C41) /* B20R129: volatile log-global load a1 form (orig 481e1c a1 64 c4 4f 00/test eax/je; plain can cmp-mem, volatile-g proven sibling R92/R95, axis untried here). Confirm a1..85 c0 74.., frame 0x14, size toward 331; refute unchanged already a1 */
            Helper00491FA0(g_sz004BEC68_C41, id41df0);
    ret0df0: /* R148: shared return-0 tail label, separate return 0s dropped (orig count jle 481ea4, found jl/jge/je 481efd/481f08/481f22 and log fallthrough all target one xor/epilogue tail 481e33, loop exhaust own epilogue 481eef; four return 0 statements R140-R147 let VC7.1 outline per-site epilogues instead of long edges to one tail). Confirm long jle/jl/jge/je to single tail, exhaust separate, frame 0x14, size toward orig 331, funclet intact; refute unchanged already cross-jumped or goto layout grows size */
        return 0;
    }
    /* R142 plain macro-form extraction */ /* R137: const p2v137W5/amxv137W5/cellp137W5 GetAddr arg claimants in orig order, plain inline args dropped (orig 481e3f ecx=[edx+8] params[2] / 481e42 edx=[ebp+8] amx / 481e45 lea eax,[ebp+0xc] params home / push eax/push ecx/push edx; inline args evaluate RTL so lea eax and amx load can precede params[2] load or fold to push-mem forms, GetAddr site never dosed here while StrLen/GetString R133/R134/R136 were). Confirm 8b4a08 then 8b5508 then 8d450c ahead of pushes, frame 0x14, size toward orig 331, funclet intact; refute unchanged already ecx/edx/lea order, or claimant home slot grows frame */ Helper00403100(amx, params[2], (int *)&params);
    /* R142 */ /* R136: const cells136/lenp136d StrLen claimants, params-home reload + len address extracted from arg list (orig 481e4f mov ecx,[ebp+0xc] cell / lea eax,[ebp-0x10] len / push eax/push ecx; inline volatile+&len RTL can lea/push first, R133 volatile read only). Confirm ecx load then lea ahead of pushes, size toward orig 331; refute unchanged or claimant home slot */ Helper004031D0(*(int *)&params, &len); /* R133 */
    const int lenv41df0 = len; /* R135: const lenv41df0 eax claimant shared by len test/alloca/GetString size (orig 481e5d eax=[ebp-0x10] len/test eax/jle/481e67 lea esi,[eax+1] held to push esi 481e83). Confirm single eax load, lea esi,[eax+1], frame 0x14, size toward orig 331, funclet intact; refute unchanged/home slot. */
    if (lenv41df0 <= 0) /* R139: goto-fallback extraction, &&/else dropped, mirror 0x4809f0 R102 goto form never applied to db trio (orig 481e63 test eax/481e65 jle 481e92 fallback, lea esi,[eax+1]/alloca/481e77 mov ebx,esp/test ebx/str store/481e7e je 481e92 SAME fallback xor ebx/str store, GetString, jmp 481e97 done; &&/else form lets VC7.1 prove _alloca esp non-null and delete test ebx/je, proven at siblings 0x4802d0/0x4807f5). Confirm jle and je both target one xor/store fallback, test ebx materialises, frame 0x14, size toward orig 331, funclet intact; refute unchanged already shared/test present, or duplicated fallback grows size */
        goto fallback41df0;
    {
    const int lenx167df0 = lenv41df0 + 1; /* R167: named len+1 temp shared by alloca/GetString, inline plus-one in both args dropped, mirror twin 0x481c60 lenx162c60 R162; confirm single 8d7001 lea esi held across alloca to push esi, frame 0x14, size toward orig 331; refute inert CSE already single lea or home slot grows frame. */
    if ((*(char *volatile *)&str = (char *)_alloca(lenx167df0)) == 0)
        goto fallback41df0;
    { /* B20R130: volatile str slot store before null-test, mirror twin 0x481c60 R129 (orig 481e77 mov ebx,esp/test ebx/481e7b mov [ebp-4],ebx/481e7e je fallback; plain assign-in-cond can sink/drop store below branch since fallback overwrites str=0). Confirm 85 db 89 5d fc 74.., frame 0x14, size toward 331; refute unchanged or volatile reload replaces push ebx/size grows */
        const int cellg151df0 = *(volatile int *)&params; /* B20R151: const cellg151df0 edx claimant before GetString, params-home reload extracted from arg list, mirror twin 0x481c60 cellg150c R150 (orig 481e80 edx=[ebp+0xc] cell before push esi/push 0/push edx/push ebx; inline volatile arg R134 evaluates RTL so len+1/0 pushes can precede the cell load or reseat it off edx; confirm = 8b550c ahead of pushes, frame 0x14, size/match moves toward orig 331; refute = unchanged already edx-first or claimant home slot grows frame/regresses) */ Helper00403350(str, cellg151df0, 0, lenx167df0); /* R134: volatile params-home read at GetString, mirror own R133 StrLen volatile (orig 481e80 edx=[ebp+0xc] cell before push esi/push 0/push edx/push ebx; plain (int)params arg can fold to push dword[ebp+0xc] memory form, 1 byte shorter, no edx claimant). Confirm 8b 55 0c ahead of pushes, frame 0x14, size toward orig 331, funclet intact; refute unchanged already mov+push */
    }
    }
    goto done41df0;
fallback41df0:
    str = 0;
done41df0:;
    register CElemC41 *const ev150df0 = e; /* R157: register added to const ev150df0 ecx claimant, mirror register row152df0 R154 and arrv155df0 R156 in this unit (orig 481e97 ecx e load held across eax count load and xor edi and test and count store to 481ea6 ecx arr load off the same ecx, no home slot; const-only since B20R150, seat free to spill or reseat off ecx); confirm single ecx e load feeding count and arr, frame 0x14, size toward orig 331; refute inert or home slot grows frame; semantics identical */ /* B20R150: const ev150df0 ecx claimant shared by count+arr loads, mirror twin 0x481c60 ev149c60 R149 (orig 481e97 ecx=[ebp-0xc] e once / 481e9a eax=[ecx+4] count / xor edi/test/store / 481ea6 ecx=[ecx+8] arr; two e-> derefs can reload e slot, R149 claimed count value only). Confirm single ecx e load feeding both, frame 0x14, size toward orig 331, funclet intact; refute unchanged already single-load or ev150df0 home slot grows frame */
    const int countv149df0 = ev150df0->m_4; /* B20R149: const countv149df0 eax claimant for count load/test/store (orig 481e9a eax=[ecx+4]/xor edi/test eax/count store [ebp-8]/jle; plain assignment before i=0 can pin store ahead of xor edi). Confirm eax held across xor edi to test+store, frame 0x14, size toward orig 331, funclet intact; refute unchanged or home slot */
    register int i = 0; /* B20R126: i zeroed between count load and count test, decl-init hoisted out of guard/for-init, mirror 0x481c60 R125 (orig count load / 481e9d xor edi,edi / 481e9f test eax / count store / jle return-0, arr load/store and edx=ecx pp copy only after; i=0 in for-init R120-R125 sequences zeroing after arr assignment inside guard, compiler free to sink xor edi past test/store/arr load). Confirm xor edi between count load and test/store, frame 0x14, size toward orig 331, funclet 0x4b16f0 intact; refute unchanged already xor-first, or i home slot grows frame) */
    if ((count = countv149df0) <= 0) /* B20R149: count store fused into guard test, after i zeroing (see countv149df0) */
        goto ret0df0; /* R148: count guard to shared tail (see ret0df0) */
    {
    char **const arrv138 = ev150df0->m_8; /* R138: const arrv138 ecx claimant before arr store/pp copy, plain arr assignment dropped (orig 481ea6 ecx=[ecx+8] arr / 481ea9 arr slot store / 481eac edx=ecx pp copy; plain arr can load edx direct or sink the slot store past pp init). Confirm ecx load feeding store then edx=ecx, frame 0x14, size toward orig 331, funclet intact; refute unchanged already ecx form or arrv138 home slot grows frame */ arr = arrv138; /* B20R123: register i edi claimant only, pp plain edx (orig 481e9d xor edi before count test/store, edi=i held across strcmp loop inc edi/cmp edi,[ebp-8], edx=pp caller-saved walking pointer with no home slot; plain i R119-R122 seat free to reseat/spill, twin 0x481c60 got register pair R122 but this unit never. Confirm: xor edi before count store, edi held loop-wide, frame 0x14, size toward orig 331; refute: inert already edi-held, or i home slot grows frame) */
    char **pp; /* R122: comma loop init, pp born in for-init, mirror twin 0x481c60 R121/0x481f40 R122 (orig 481e9d xor edi i before count test/store 481e9f/a1, 481ea6 ecx=[ecx+8] arr, 481ea9 arr store, 481eac edx=ecx pp copy; pp=arr decl-init seats pp before i zeroing). Confirm xor edi before count store, edx=ecx after arr store, frame 0x14, size toward orig 331; refute unchanged or pp home slot) */
    pp = arrv138;
    do { /* R163: pp init via arrv138 ecx alias, arr slot read dropped (orig 481ea6 ecx=[ecx+8] arr / 481ea9 arr slot store / 481eac edx=ecx pp copy -- pp copies the register, never reloads [ebp-0x14]; pp=arr invites that slot reload or reseats pp off edx). Confirm edx=ecx after arr store, no [ebp-0x14] reload, frame 0x14, size toward orig 331; refute inert already edx=ecx or pp home slot */ /* B20R161: pre-inc loop increments, post-inc form dropped, mirror twin 0x481c60 R158 never applied here (orig 481ee4 eax count reload, 481ee7 inc edi, 481ee8 add edx,4, 481eeb cmp edi,eax, 481eed jl 481eb0 loop head; counted loop R120 and comma init R122 prior, increment spelling never dosed in this unit, post-inc form can materialise old-value copies of i and pp or swap the inc and add order on the back edge). Confirm 47 inc edi plus 83 c2 04 add edx,4 in that order ahead of cmp edi,eax and jl head, frame 0x14, size toward orig 331, funclet intact; refute inert normalised or increment order swaps */ /* B20R126: pp-only for-init, i zeroed above (see decl) */ /* B20R120: counted for loop (orig edi=i/edx=pp, strcmp, inc edi/add edx,4/cmp edi,[ebp-8] count/jl head, fallthrough return 0, found bounds test; R119 for(;;)+i+1>=count return can rotate/test differently; i==count falls into bounds return below). Confirm jl back-edge, frame 0x14, size toward 331; refute unchanged) */
        if (strcmp(str, *pp) == 0) { /* R158: explicit strcmp equality test, negation dropped (orig 481ee0 test eax,481ee2 jz found; bang form can invert to jnz continue layout). Confirm test eax plus jz found, frame 0x14, size toward orig 331; refute inert or layout flips */ /* B20R121: found block inside loop, bounds after loop dropped (orig match je 481efb found bounds jl/jge/je value-null all to shared 481e33 return-0 tail with log/count paths, loop exhaust falls into own xor epilogue 481eef; R120 break+bounds-after-loop merges exhaust into bounds test and one return tail). Confirm bounds only on match path, exhaust own epilogue, frame 0x14, size toward orig 331; refute unchanged merged tails) */
            /* B20R125: bounds and value-null as one short-circuit condition, nested ifs dropped (orig 481efb test edi/jl 481e33, cmp edi,count/jge 481e33, value load/test/je 481e33 -- all three failure edges share the return-0 tail, success falls to push eax/call Helper0049F7F0; nested positive ifs R119-R123 let compiler invert/duplicate the return-0 edge per level. R124 params[2] claimant reverted with TU, check-order axis distinct). Confirm: jl/jge/je all to shared return-0 tail, frame 0x14, size toward orig 331, funclet 0x4b16f0 intact; refute: unchanged already shared edges, or value home slot grows frame */
            if (i < 0) /* R140: sequential found guards, short-circuit dropped (orig test edi/jl, count reload/cmp/jge, value load/test/je, three long edges shared return-0 tail; R125 fused && assignment-in-condition can chain/invert senses, mirror 0x4842c0 R87). Confirm jl/jge/je one tail, frame 0x14, size toward 331; refute unchanged/duplicated tails */
                goto ret0df0; /* R148: found guards to shared tail (see ret0df0) */
            const int cntv146df0 = count; /* R146: const cntv146df0 eax claimant shared by found cmp + value imul (orig eax=[ebp-8] count, cmp edi,eax, imul edx,eax one load; plain count twice can reload). Confirm single 8b45f8 held to imul, frame 0x14, size toward orig 331, funclet intact; refute unchanged single-load or home slot grows frame */
            if (i >= cntv146df0)
                goto ret0df0; /* R148: see ret0df0 */
            register const int row152df0 = e->m_10 + 1; /* R154: register added to const row152df0 edx claimant, mirror register completions on const claimants in this TU (orig 481f0e ecx=[ebp-0xc] e / 481f11 edx=[ecx+0x10] / 481f14 inc edx / 481f15 imul edx,eax count, no home slot; const-only since R152 so seat free to spill/reseat off edx); confirm=8b5110/42/0fafd0 sequence, frame 0x14, size toward orig 331; refute=unchanged/inert or home slot grows frame, then drop register */ /* B20R152: const row152df0 edx claimant for incremented m_10 extracted from value index, mirror twin 0x481c60 row151c60 R151 never applied here (orig 481f0e ecx=[ebp-0xc] e / 481f11 edx=[ecx+0x10] / 481f14 inc edx / 481f15 imul edx,eax count / eax=arr slot / add edx,edi; inline (e->m_10+1)*count can fold the +1 into imul/add scheduling or reseat off edx); confirm = edx m_10 load + inc ahead of imul edx,eax, frame 0x14, size/match moves toward orig 331; refute = unchanged already inc-before-imul or row152df0 home slot grows frame */ register char **const arrv155df0 = arr; /* R156: register added to const arrv155df0 eax claimant (orig 481f15 imul edx,eax/481f18 eax=[ebp-0x14] arr/481f1b add edx,edi/481f1d eax=[eax+edx*4], no home slot frame 0x14; const-only since R155, mirror register row152df0 R154); confirm=8b45ec after imul feeding scaled load, frame 0x14, size toward orig 331, funclet intact; refute=inert already eax-held or home slot grows frame; semantics identical */ /* R155: const arrv155df0 eax claimant for arr slot reload in value index, mirror twin 0x481f40 arrv154f40 R154 (orig 481f15 imul edx,eax/481f18 eax=[ebp-0x14] arr/481f1b add edx,edi/481f1d eax=[eax+edx*4]; inline arr can hoist arr load ahead of imul); confirm=8b45ec after imul, frame 0x14, size toward orig 331; refute=inert or home slot grows frame; semantics identical */ char *value = arrv155df0[row152df0 * cntv146df0 + i]; /* R147: value decl-init at use, separate decl dropped, mirror twin 0x481c60 (orig 481f1d eax=value/test eax/push eax, no value home slot in frame 0x14; decl-at-block-top can home/store+reload). Confirm eax load-test-push, frame 0x14, size toward orig 331, funclet intact; refute unchanged already eax-held */
            if (value == 0) /* R166: explicit value equality test, negation dropped, mirror strcmp==0 R158 in this unit (orig 481f1d eax=value load / 481f20 test eax / 481f22 jz shared return-0 tail; bang form can invert to jnz success layout with the tail edge duplicated). Confirm 85 c0 test eax plus jz to shared tail, frame 0x14, size toward orig 331; refute inert normalised or layout flips; semantics identical */
                goto ret0df0; /* R148: see ret0df0 */
            return Helper0049F7F0(value);
        }
        ++i;
        ++pp;
    } while (i < count);
    return 0;
    }
}

// ---- 0x00481f40 (db_get_field_assoc_float) ----
int Func00481F40(void *amx, int *params)
{
    /* R121: clean mirror, twin of 0x481c60/0x481df0 R119-R120:
       plain locals in orig slot order f-4/str-8/count-c/e-10/
       len-14/arr-18, frame 0x18, f=0 before Get41 (orig f store
       sunk between cmp/push edi and jae), counted pointer strcmp
       loop, found block inside loop returning f bits (orig bounds
       jl/jge and value-null je to shared f tail 482086, loop
       exhaust own f epilogue 48204c, count jle to f tail).
       Prior frame-struct/volatile/claimant soup never matched.
       Confirm size toward 339 + slot order; refute moves away. */
    float f = 0; /* B20R123: f zero as decl initializer, separate f=0 statement dropped (orig 481f5a mov [ebp-4],0 sunk between push edi and 481f61 jnc, after cmp eax,esi bounds test; sequenced f=0 statement before Get41 R121 can pin the store ahead of params load/push ebx/esi. Decl order/slot f-4 unchanged. Confirm: f store between push edi and jnc, frame 0x18, size toward orig 339; refute: unchanged already sunk there, or store hoists to prologue) */
    char *str;
    int count;
    CElemC41 *e;
    int len;
    char **arr;
    register char **pp;
    register const int id41f40 = params[1]; /* B20R161: register added to const id41f40 ecx claimant, mirror register id41c60/id41df0 R160 in twins, idx160f40 already register here (orig 481f46 edx=params, 481f49 ecx=[edx+4] params[1] held across push ebx/esi and esi m_count load to 481f54 lea eax,[ecx-1] and 481f7c push ecx log arg, no home slot frame 0x18; const-only since B20R130, seat free to spill/reseat off ecx or reload params[1] for log push). Confirm single ecx load feeding lea and push ecx, frame 0x18, size toward orig 339, funclet intact; refute inert already ecx-held or home slot grows frame; semantics identical */ /* B20R130: const id41f40 ecx claimant shared by Get41 + log arg, mirror 0x481c60 R126/0x481df0 R128 (orig 481f49 ecx=[edx+4] params[1], lea eax,[ecx-1] bounds, push ecx at 481f7c log call -- one ecx load feeds both; two params[1] reads can reload [edx+4] for the push). Confirm single ecx load, push ecx, frame 0x18, size toward orig 339; refute unchanged, log reloads, or id home slot grows frame */
    const unsigned int cntv151f40 = g_004FC404_C41.m_count; /* B20R151: const cntv151f40 esi claimant before bounds cmp, inline m_count read dropped, mirror twins 0x481df0 cntv141df0 R141/0x481c60 cntv142c60 R142 never applied here (orig 481f4e esi=[0x4fc408] m_count / lea eax,[ecx-1] / cmp eax,esi / push edi / jnc log, esi then reloaded m_pp; inline member read can fold to cmp-mem or reseat off esi; confirm = 8b3508c44f00 then 3bc6, frame 0x18, size/match moves toward orig 339; refute = unchanged already esi-held or claimant home slot grows frame/regresses) */
    register const int idx160f40 = id41f40 + -1; /* R166: add-negative index form, subtraction dropped (orig 481f54 lea eax,[ecx-1] after esi m_count load, one lea feeding 481f57 cmp eax,esi and 481f69 eax=[esi+eax*4]; id-1 spelling since idx claimant R160 can seat dec/sub instead of the lea displacement form). Confirm single 8d41ff lea ahead of 3bc6 and 8b0486, frame 0x18, size toward orig 339; refute inert normalised to same lea or dec/sub form appears; semantics identical */ /* B20R160: register const idx160f40 eax claimant shared by bounds cmp and m_pp subscript, id-1 extracted from both expressions, mirror twins 0x481df0 idx159df0 R159 and 0x481c60 idx154c60 R154 never applied here (orig 481f54 lea eax,[ecx-1] after esi m_count load, 481f57 cmp eax,esi, push edi, f zero store, jnc log, esi m_pp reload, 481f69 eax=[esi+eax*4] one lea feeds both; id-1 written twice can recompute the lea or reseat eax, no home slot frame 0x18). Confirm single 8d41ff ahead of 3bc6 and 8b0486, frame 0x18, size toward orig 339; refute inert CSE already single lea or idx160f40 home slot grows frame; semantics identical */
    if ((unsigned int)idx160f40 >= cntv151f40 ||
        (e = (CElemC41 *)g_004FC404_C41.m_pp[idx160f40]) == 0) {
        if (*(volatile int *)&g_004FC464_C41) /* B20R129: volatile log-global load a1 form, mirror twin 0x481df0 dose this round (orig 481f73 a1 64 c4 4f 00/test eax/je; plain can cmp-mem, axis untried in this twin). Confirm a1..85 c0 74.., frame 0x18, size toward 339, funclet intact; refute unchanged already a1 */
            Helper00491FA0(g_sz004BECA4_C41, id41f40); /* R132 */
        return 0;
    }
    /* R147: plain macro-form extraction, R138 claimants dropped, mirror twin 0x481df0 R142 (orig 481f96 ecx=params[2]/481f99 edx=amx/481f9c lea eax,[ebp+0xc] params home; obj 355 vs orig 339, claimant soup excess). Confirm ecx/edx/lea ahead of pushes, frame 0x18, size toward orig 339, funclet intact; refute unchanged or push-mem forms */ /* R138: const p2v138/amxv138/cellp138 GetAddr arg claimants in orig order, plain inline args dropped, mirror twin 0x481df0 R137 never applied here (orig 481f96 ecx=[edx+8] params[2] / 481f99 edx=[ebp+8] amx / 481f9c lea eax,[ebp+0xc] params home / push eax/push ecx/push edx; inline args evaluate RTL so lea eax and amx load can precede params[2] load or fold to push-mem forms; StrLen R135/GetString R136/lenv R137 dosed, GetAddr site never). Confirm 8b4a08 then 8b5508 then 8d450c ahead of pushes, frame 0x18, size toward orig 339, funclet intact; refute unchanged already ecx/edx/lea order, or claimant home slot grows frame */ Helper00403100(amx, params[2], (int *)&params);
    Helper004031D0(*(int *)&params, &len); /* R147 plain macro-form, volatile dropped (see above); was R135: volatile params-home read at StrLen (orig 481fa7 ecx=[ebp+0xc] before lea eax,[ebp-0x14]/push eax/push ecx; plain arg folds push-mem). Confirm 8b 4d 0c, frame 0x18, size toward orig 339, funclet intact; refute unchanged. */
    const int lenv137W6 = len; /* R137: const lenv137W6 eax claimant shared by len test/alloca/GetString size, mirror twin 0x481df0 R135 never applied here (orig 481fb4 eax=[ebp-0x14] len/test eax/jle/481fbe lea esi,[eax+1] held across alloca call to push esi 481fda; plain len read three times can reload len slot or recompute len+1 after alloca instead of holding esi). Confirm single eax len load, lea esi,[eax+1] held to push esi, frame 0x18, size toward orig 339, funclet intact; refute unchanged already esi-held or lenv137W6 home slot grows frame */
    if (lenv137W6 <= 0) /* R140: goto-fallback extraction, &&/else dropped, mirror twin 0x481df0 R139 never applied here (orig jle fallback, alloca/test ebx/str store/jz SAME fallback, GetString, jmp done; &&/else deletes test ebx/je). Confirm jle+je one fallback, test ebx materialises, frame 0x18, size toward 339; refute unchanged/duplicated fallback */
        goto fallback41f40;
    {
    const int lenx167f40 = lenv137W6 + 1; /* R167: named len+1 temp shared by alloca/GetString, inline plus-one in both args dropped, mirror twin 0x481c60 lenx162c60 R162; confirm single 8d7001 lea esi held across alloca to push esi, frame 0x18, size toward orig 339; refute inert CSE already single lea or home slot grows frame. */
    if ((*(char *volatile *)&str = (char *)_alloca(lenx167f40)) == 0)
        goto fallback41f40;
    { /* R134: volatile str slot store before null-test, mirror twins 0x481c60 R129/0x481df0 R130 never applied here (orig 481fce ebx=esp/test ebx/481fd2 mov [ebp-8],ebx/481fd5 jz fallback; plain assign-in-cond can sink/drop store below branch since fallback overwrites str=0). Confirm 85 db 89 5d f8 74.., frame 0x18, size toward orig 339, funclet intact; refute unchanged or volatile reload replaces push ebx/size grows */
        const int cellg152f40 = *(volatile int *)&params; Helper00403350(str, cellg152f40, 0, lenx167f40); /* R152: const cellg152f40 edx claimant before GetString, params-home reload extracted from arg list, mirror twin 0x481df0 cellg151df0 R151 (orig 481fd7 edx=[ebp+0xc] cell before push esi/push 0/push edx/push ebx; inline volatile arg R136 evaluates RTL so len+1/0 pushes can precede the cell load or reseat it off edx; confirm = 8b550c ahead of pushes, frame 0x18, size/match moves toward orig 339; refute = unchanged already edx-first or claimant home slot grows frame/regresses) */ /* R136: volatile params-home read at GetString, plain (int)params dropped, mirror twins 0x481c60 R135/0x481df0 R134 (orig 481fd0 mov edx,[ebp+0xc] cell before push len+1/push 0/push edx/push ebx; plain params value can fold to push dword[ebp+0xc] memory form, 1B shorter, or seat scratch). Confirm 8b550c ahead of pushes, size toward orig 339; refute unchanged already edx form */
    }
    }
    goto done41f40;
fallback41f40:
    str = 0;
done41f40:;
    CElemC41 *const ev155f40 = e; /* R155: const ev155f40 ecx claimant shared by count+arr loads, mirror twin 0x481df0 ev150df0 R150 (orig 481fee ecx=[ebp-0x10] e once/481ff1 eax=[ecx+4] count/482001 ecx=[ecx+8] arr; two e-> derefs can reload e slot); confirm single ecx e load feeding both, frame 0x18, size toward orig 339, funclet intact; refute=inert or home slot grows frame; semantics identical */ const int countv150f40 = ev155f40->m_4; /* B20R150: const countv150f40 eax claimant for count load/test/store, mirror twin 0x481df0 countv149df0 R149 (orig 481ff1 eax=[ecx+4] / 481ff4 xor edi,edi / 481ff6 test eax / count store [ebp-0xc] / jle f-tail; plain count assignment before i=0 can pin store ahead of xor edi). Confirm eax held across xor edi to test+store, frame 0x18, size toward orig 339, funclet intact; refute unchanged already that order or countv150f40 home slot grows frame */
    register int i = 0; /* R159: register added to plain i edi claimant, mirror twins 0x481c60 and 0x481df0 register i, plain control here since R126 register-pp-only and R128 (orig 481ff4 xor edi,edi after eax count load, edi held across strcmp loop to inc edi, cmp edi,eax and test edi,edi at found, no home slot). Confirm 33ff before test eax, edi loop seating, frame 0x18, size toward orig 339; refute inert already edi-seated or home slot grows frame */ /* B20R128: i zeroed between count load and count test, decl-init hoisted out of guard, mirror 0x481c60 R125/0x481df0 R126 (orig 481ff1 eax=e->m_4/481ff4 xor edi,edi/481ff6 test eax/count store/jle f-tail, arr load/store + edx=ecx pp copy only after; i=0 in for-init thru R127 sequences zeroing after arr assignment). Confirm xor edi before test toward 339; refute inert/frame grows */
    if ((count = countv150f40) <= 0) /* R139: early-return count guard, nested if dropped, mirror twin 0x481df0 guard form (orig 481ff6 test eax/count store/481ffb jle 482086 f-bits tail, arr load/store and edx=ecx pp copy only on positive path, loop exhaust has its own f tail copy at 48204c and match falls to 482086; nested form can merge exhaust/guard tails or invert guard). Confirm jle to f tail plus separate exhaust f tail, frame 0x18, size toward orig 339, funclet intact; refute unchanged layout or pp home slot grows frame */
        goto ftail41f40; /* R141: shared f-tail, count-guard return dropped (orig 481ffb jle long to 482086 shared tail, exhaust own copy 48204c; three return-f sites can emit three epilogue copies, obj 355 vs orig 339). Confirm jle to shared tail, exhaust separate, frame 0x18, size toward 339; refute unchanged already cross-jumped */
    {
        char **const arrv146f40 = ev155f40->m_8; /* R163: arr load via ev155f40 ecx alias, e-> dropped, mirror twin 0x481df0 ev150df0->m_8 (orig 481fee ecx=[ebp-0x10] e once / 481ff1 eax=[ecx+4] count / 482001 ecx=[ecx+8] arr -- one ecx base feeds both loads; ev155f40 claimed for m_4 only, second e-> deref can reload the e slot). Confirm single ecx e load feeding count+arr, frame 0x18, size toward orig 339; refute inert already single-load or ev155f40 home slot grows frame */ /* R146: const arrv146f40 ecx claimant before arr store/pp copy, mirror twins arrv138 R138/arrv141c60 R141 (orig ecx=[ecx+8]/arr store/edx=ecx). Confirm ecx load feeding store then edx=ecx, frame 0x18, size toward orig 339, funclet intact; refute unchanged or home slot grows frame */ arr = arrv146f40;
        /* B20R126: register pp edx claimant only, i plain control (orig arr load/store / 482007 edx=ecx pp copy, edx walking pointer add edx,4 per iter, no home slot, edi=i; plain pp R119-R125 seat free to reseat/home, twin 0x481c60 register pair R122, R124 register-i here reverted unjudged and not repeated). Confirm edx=ecx after arr store, add edx,4 back-edge, frame 0x18, size toward orig 339, funclet 0x4b16f0 intact; refute unchanged already edx-held, or pp home slot grows frame) */ /* R122: comma loop init, pp born in for-init, mirror twin 0x481c60 R121 (orig 481ff4 xor edi i before count test/store 481ff6/f8, 482001 ecx=[ecx+8] arr, 482004 arr store, 482007 edx=ecx pp copy; pp=arr decl-init seats pp before i zeroing). Confirm xor edi before count store, edx=ecx after arr store, frame 0x18, size toward orig 339; refute unchanged or pp home slot) */
        pp = arr;
        do { /* R158: preincrement loop update, postincrement pair dropped (orig 482044 inc edi,482045 add edx,4,482048 cmp edi,eax; post forms can materialise old-value copies or reseat update). Confirm inc edi then add edx,4 before cmp, frame 0x18, size toward orig 339; refute inert or update order flips */ /* B20R128: pp-only for-init, i zeroed above */
            if (strcmp(str, *pp) == 0) { /* B20R162: explicit strcmp equality test, negation dropped, mirror twins 0x481df0 R158 and 0x481c60 R161 never here (orig 48203d test eax, 48203f jz 482059 found block, mismatch falls through to count reload, inc edi, add edx,4, cmp, jl; bang form can invert to jnz-continue). Confirm 85 c0 test eax plus 74 jz to found, inc edi/add edx,4 fallthrough, frame 0x18, size toward orig 339, funclet intact; refute inert normalised or layout flips */
                /* B20R125: bounds and value-null as one short-circuit condition, nested ifs dropped (orig 482059 test edi/jl 482086, cmp edi,count/jge 482086, value load/test/je 482086 -- all three failure edges share the f-bits tail, success falls to push eax/call Helper004A02AD/fstp f; nested positive ifs R121-R123 let compiler invert/duplicate the f tail per level. R124 register-i dose reverted with TU and not repeated, check-order axis distinct). Confirm: jl/jge/je all to shared f tail, frame 0x18, size toward orig 339, funclet 0x4b16f0 intact; refute: unchanged already shared edges, or value home slot grows frame */
                if (i < 0) /* R142: sequential found guards, short-circuit && dropped, mirror twin 0x481df0 R140 (orig 482059 test edi/jl 482086, 48205d eax=count reload/cmp edi,eax/jge 482086, 482076 value test/je 482086 -- three separate long edges to the shared f-tail R141 created; fused && assignment-in-condition can chain/invert the senses). Confirm jl/jge/je all to ftail41f40, frame 0x18, size toward orig 339, funclet intact; refute unchanged layout or duplicated tails grow size */
                    goto ftail41f40;
                const int cntv148f40 = count; /* R148: const cntv148f40 eax claimant shared by found cmp + value imul, mirror twins 0x481df0 cntv146df0 R146 / 0x481c60 cntv147c60 R147 never applied here (orig 48205d eax=[ebp-0xc] count / cmp edi,eax / jge ftail / 48206b imul edx,eax one load; plain count twice can reload slot for imul). Confirm single 8b45f4 held to imul, frame 0x18, size toward orig 339, funclet intact; refute unchanged single-load or home slot grows frame */
                if (i >= cntv148f40)
                    goto ftail41f40;
                register const int row153f40 = e->m_10 + 1; /* R156: register added to const row153f40 edx claimant, mirror twin 0x481df0 register row152df0 R154 (orig 482064 ecx=[ebp-0x10] e/482067 edx=[ecx+0x10]/48206a inc edx/48206b imul edx,eax count, no home slot frame 0x18; const-only since R153); confirm=8b5110/42/0fafd0 sequence, frame 0x18, size toward orig 339, funclet intact; refute=inert already edx-held or home slot grows frame; semantics identical */ /* R153: const row153f40 edx claimant for incremented m_10 extracted from value index, mirror twin 0x481df0 row152df0 R152 / 0x481c60 row151c60 R151 never applied here (orig 482064 ecx=[ebp-0x10] e / 482067 edx=[ecx+0x10] / 48206a inc edx / 48206b imul edx,eax count / eax=arr slot / add edx,edi; inline (e->m_10+1)*count can fold the +1 into imul/add scheduling or reseat off edx; cntv148 R148 claimed count only, value decl-init R149). Confirm edx m_10 load + inc ahead of imul edx,eax, frame 0x18, size toward orig 339, funclet intact; refute unchanged already inc-before-imul or row153f40 home slot grows frame */ register char **const arrv154f40 = arr; /* R157: register added to const arrv154f40 eax claimant, mirror twin 0x481df0 register arrv155df0 R156 (orig 48206b imul edx,eax/48206e eax=[ebp-0x18] arr/482071 add edx,edi/482073 eax=[eax+edx*4], no home slot frame 0x18; const-only since R154); confirm=8b45e8 after imul feeding scaled load, frame 0x18, size toward orig 339, funclet intact; refute=inert already eax-held or home slot grows frame; semantics identical */ /* R154: const arrv154f40 eax claimant for arr slot reload in value index, mirror twin 0x481c60 arrv153c60 R153 never applied here (orig 48206b imul edx,eax / 48206e eax=[ebp-0x18] arr / 482071 add edx,edi / 482073 eax=[eax+edx*4]; inline arr subscript can hoist arr load ahead of imul or reseat off eax, R146 claimed arr-init/R153 row only); confirm=8b45e8 after imul feeding scaled load, frame 0x18, size toward orig 339; refute=unchanged already that order or arrv154f40 home slot grows frame */ char *value = arrv154f40[row153f40 * cntv148f40 + i]; /* B20R149: value decl-init at use, separate decl dropped, mirror twin 0x481df0 R147 (orig 482073 eax=value/test eax/push eax, no home slot frame 0x18; block-top decl can home/store+reload, obj 355 vs orig 339). Confirm eax load-test-push, size toward orig 339, funclet intact; refute unchanged or size grows */
                if (!value)
                    goto ftail41f40;
                f = (float)Helper004A02AD(value);
                goto ftail41f40; /* R141: found joins shared f-tail (see count guard) */
            }
            ++i;
            ++pp;
        } while (i < count);
        return *(int *)&f;
    }
ftail41f40:
    return *(int *)&f;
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
    rtimer = (CTimerC41 *)Helper004A12F1(sizeof(CTimerC41)); // B19R14: rtimer only, no timer slot store
    char *const namev138 = *(char *volatile *)&name; /* R138: const namev138 eax claimant extracted from strncpy arg list, inline volatile read dropped (orig 482ff4 eax=[ebp+8] name before 482ff7 push 0xff/push eax/push ebx, timer store 482ffe sunk after pushes; inline arg evaluates RTL so push 0xff can precede the name load. R137 volatile-store alloca fusion regressed and is not repeated; entry strncpy claimant never dosed). Confirm mov eax,[ebp+8] ahead of push 0xff, frame 0x428, size toward orig 744; refute unchanged already load-first, or namev138 home slot grows frame */ Helper004A1970((timer = rtimer, rtimer->m_0), namev138, 0xff); /* R148: timer slot store comma-fused into strncpy first arg, separate store statement dropped (orig 482ff4 eax=name / push 0xff / push eax / push ebx / 482ffe mov [ebp-8],ebx timer store after pushes, before call; sequenced store ahead of call R138 can pin it before name load/pushes. RTL arg evaluation runs first arg last, sinking store to push-ebx point). Confirm timer store after pushes, frame 0x428, size toward orig 744; refute unchanged already sunk there or store lands before pushes */ /* B20R92: volatile reads five plain stack-arg sites (orig name 482ff4, count 483071, size 4831b7, phys 483204/483233 reg load+push; plain push-mem -1ea; R88/R89 other reads, Allot size excluded live eax; no EH/frame. Confirm mov+push x5 size->744; refute unchanged) */ // B19R11: rtimer fields
    { /* B20R98: interval/repeat/amx preload block (orig eax=interval/ecx=repeat/edi=amx loads before field stores; direct assigns interleave load/store). Confirm loads before first store size->744 frame 0x428; refute unchanged/snapshot slot */
    register const int interval41 = interval; /* B20R160: register added to const interval41 eax claimant, mirror register amx41 R159 in this unit, repeat41 left plain-const control (orig 483006 eax=[ebp+0xc] interval held across ecx repeat and edi amx loads to 48300f m_ff store and 483015 m_103 store off the same eax, then eax reseated params 48301b, no home slot frame 0x428; const-only since B20R109, register never on interval41, seat free to spill/reseat or reload interval for the second store). Confirm single eax interval load feeding both m_ff and m_103 stores, frame 0x428, size toward orig 744; refute inert already eax-held or home slot grows frame; semantics identical */ /* B20R109: const interval/repeat/amx preload claimants (orig eax=interval / ecx=repeat / edi=amx before m_ff/m_103 stores, ecx held to m_107, edi held to m_10f and beyond; R98 preload locals plain can reseat/spill). Confirm eax/ecx/edi loads before first store, frame 0x428, size toward orig 744; refute unchanged/home slot */
    register const int repeat41 = repeat; /* B20R161: register added to const repeat41 ecx claimant, completing preload trio after register amx41 R159 and register interval41 R160, repeat41 left plain-const control there (orig 483006 eax=interval, 483009 ecx=[ebp+0x10] repeat, 48300c edi=amx, ecx held across m_ff/m_103 stores and params/addr loads to 483021 m_107 store, no home slot frame 0x428; const-only since B20R109, seat free to spill/reseat off ecx or reload repeat for m_107). Confirm single ecx repeat load before amx load held to m_107 store, frame 0x428, size toward orig 744, funclet intact; refute inert already ecx-held or home slot grows frame; semantics identical */ // B20R109: const repeat41 ecx claimant (see above)
    register void *const amx41 = amx; /* R159: register added to const amx41 edi claimant (orig 48300c edi=[ebp+0x18] amx held across m_ff/m_103/m_107/m_10b stores to 483031 m_10f store and 48303c push edi, no home slot; const-only since B20R109, interval41/repeat41 left plain-const controls). Confirm edi load before m_ff store held to push edi, frame 0x428, size toward orig 744; refute inert or home slot grows frame; semantics identical */ // B20R109: const amx41 edi claimant (see above)
    rtimer->m_ff = interval41;
    rtimer->m_103 = interval41;
    int *const params41 = params; /* B20R110: const params41 eax claimant born between m_103/m_107 stores, preload block extended over Helper00403100 (orig 48301b mov eax,[ebp+0x14] params after m_ff/m_103 stores, eax held across m_107/m_10b/m_10f stores to 483037 mov ecx,[eax+0x10] params[4]; params[4] direct after block lets VC7.1 load params base only at the call, after all field stores, or fold push dword[eax+0x10]. R109 dosed interval/repeat/amx claimants, R88 volatile cell read, params base claimant/placement never. Confirm eax=params load between m_103/m_107 stores held to [eax+0x10], frame 0x428, size toward orig 744; refute unchanged already eax-held there, or params41 home slot) */
    int *const addr41 = &addr; /* B20R115: const addr41 edx claimant born before m_107 store (orig 48301e lea edx,[ebp-0x10] before m_107/m_10b/m_10f stores, edx held to 48303a push edx; inline &addr arg can lea only at push sequence. R109-R111 dosed interval/repeat/amx/params claimants, addr lea never. Confirm lea edx before m_107 store held to push, frame 0x428, size toward orig 744; refute unchanged/addr41 home slot) */
    rtimer->m_107 = repeat41;
    rtimer->m_10b = 0;
    rtimer->m_10f = amx41;
    Helper00403100(amx41, *(volatile int *)&params41[4], addr41); /* B20R111: amx arg via const amx41 edi claimant, lifetime extended to call (orig 48300c edi=[ebp+0x18] amx held across field stores, 48303c push edi, same edi feeds m_10f store and arg with no reload; plain amx lets VC7.1 end amx41 at m_10f and reload param slot. R109 claimant decl, R110 params41, R88 volatile read prior). Confirm push edi, no amx reload, frame 0x428, size toward 744; refute unchanged or amx41 slot) */ /* B20R88: volatile param-cell reads five sites orig reg load before push; plain push-mem -1ea. Confirm size->744; refute unchanged */
    }
    const int addrs136f = *(volatile int *)&addr; int *const lenp136f = &len; /* R136: const addrs136f/lenp136f format-StrLen claimants, addr reload + len address extracted from arg list (orig 483042 mov eax,[ebp-0x10] addr / 483045 lea edx,[ebp-0x28] len / push edx/push eax; inline volatile+(int*)&len RTL can lea/push ahead of eax load). Confirm 8b45f0 then 8d55d8 ahead of pushes, size toward orig 744; refute unchanged or claimant home slot */ Helper004031D0(addrs136f, lenp136f); /* B20R89: volatile addr/saddr reads at both StrLen and GetString call pairs (asm 483042 mov eax,[ebp-0x10] addr then lea edx,[ebp-0x28] push edx push eax; 483074 mov edx,[ebp-0x10] push ecx push 0 push edx push eax; s mirror 48318b mov eax,[ebp-0x14] and 4831ba mov edx,[ebp-0x14] -- every addr/saddr arg is a register load before the pushes; plain stack locals passed by value can fold to push dword ptr [ebp-0x10] memory form, 1 byte shorter at each of the four sites. R88 dosed params/p cell reads, never these locals. Load-form axis only, no decl/frame change. Orig 744, obj post-R88 unknown. Confirm: mov eax/edx,[ebp-0x10]/[ebp-0x14] plus push reg at all four sites, size moves toward 744; refute: unchanged, already mov plus push) */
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
    register const int len41 = len; /* B20R129: register+const len41, register added (orig 48304f eax=[ebp-0x28] len/test/jle/inc eax/count store, single eax claimant no home; const since R116, register never on len41). Confirm single eax load, frame 0x428, size toward 744; refute inert/home slot */ /* B20R116: const len41 eax claimant (orig 48304f eax=[ebp-0x28] len, test eax, jle fail, inc eax, mov [ebp+8],eax; plain len test plus count=len+1 can reload slot). Confirm single eax load, frame 0x428, size toward orig 744; refute unchanged or home slot */
    if (len41 <= 0)
        goto fail41fmt;
    count = len41 + 1; // B20R10: len+1 into name/count slot (orig inc eax mov [ebp+8],eax, Helper size reload [ebp+8]; len slot inc obj +26)
    format = (char *)_alloca(count); // B20R10: alloca count
    if (!format)
        goto fail41fmt;
    const int countv150 = *(volatile int *)&count; const int addrv150 = *(volatile int *)&addr; /* B20R150: const countv150/addrv150 format-GetString claimants in orig order, inline volatile args dropped, mirror s-path GetString claimants R147 in this unit (orig 483071 ecx=[ebp+8] count / 483074 edx=[ebp-0x10] addr / push ecx/push 0/push edx/push eax format; inline volatile args evaluate RTL so addr load/push can precede count load; R92/R89 dosed volatile load form only, claimant extraction at format site never). Confirm 8b4d08 then 8b55f0 ahead of pushes, frame 0x428, size toward orig 744, funclet intact; refute unchanged already ecx-then-edx order or claimant home slot grows frame */ Helper00403350(format, addrv150, 0, countv150); // B20R92: volatile count (see above) // B20R89: volatile addr read, edx=[ebp-0x10] before pushes (see above) // B20R10: size reload count slot
    goto done41fmt;
fail41fmt:
    format = 0;
done41fmt:;
    fmtlen = format ? (int)strlen(format) : 0; /* B20R90: ternary single-assignment fmtlen (asm 483081 mov eax,[ebp-4] format, inline strlen result in eax, 483099 mov [ebp+0x10],eax single fmtlen store, 48309c test eax,eax, 48309e mov [ebp+8],0 count, 4830a5 jz tail; null-format path 4830ba xor eax,eax joins at 48309c with eax as the fmtlen value, no second store site and no fmtlen slot reload for the test. The if/else two-assignment form gives VC7.1 two store sites plus a reloadable slot test. Prior: R88/R89 volatile reads, R87 count store-form, R84 bytes41 variable, R81 reference aliases, R76 plain out, R10 count-slot len; ternary assignment form at this site never dosed. Semantics identical, no decl/frame/EH change. Confirm: one mov [ebp+0x10],eax plus test eax before the count zeroing, size toward orig 744; refute: obj unchanged, or a second fmtlen store/reload appears) */
    count = 0;
    if (!fmtlen) /* R139: goto-zero fmtlen guard, if/else nesting dropped (orig 48309c test eax fmtlen/count=0 store/4830a5 jz 48327b m_117 zero store with ebx=timer and esi=self already live, count-zero path 483137 jz 483275 reloads esi=selfslot/ebx=timer slot then falls into same zero store; else-nested label can force reloads on the fmtlen-zero edge or outline a second zero store). Confirm jz direct to shared m_117 zero store, reloads only on count-zero edge, frame 0x428, size toward orig 744; refute unchanged layout or extra reload/zero copy grows size */
        goto zero117_41;
    {
        int *out = arr; // B20R76: plain out, register dropped (asm lea ebx,[ebp-0x428] arr, ebx walking out; same home-slot hypothesis as rself/rtimer above, frame 0x430 vs orig 0x428)
        int *&p = *(int **)&interval; // B19R6: p aliases interval slot [ebp+0xc] (orig), not a register
        p = fmtlen + params + 5; /* B20R108: integer-first p init (orig 4830ab ecx=params, 4830ae lea ebx arr, 4830b4 lea esi,[ecx+eax*4+0x14] -- params base, fmtlen scaled index, +0x14 disp; &params[5+fmtlen] can seat fmtlen as base with params index. Confirm lea esi,[ecx+eax*4+0x14], size toward orig 744; refute SIB unchanged/extra lea) */
        // Round 5: while(fmtlen--) loop, memcpy for 'a',
        // res as initialization (no struct copy).
        do { /* B20R117: do-while loop, fmtlen nonzero guard above (orig jmp head dec, bottom test jnz reload; while form can entry-test or rotate). Confirm no entry test, frame 0x428, size toward orig 744; refute unchanged) */ /* B20R91: test-then-predecrement loop form (asm entry jmp 4830c4 into the body with eax already fmtlen, head 4830c4 mov edx,[ebp-4] format, 4830c7 dec eax, 4830c8 mov [ebp+0x10],eax fmtlen store, 4830cb mov al,byte ptr [eax+edx] ch, 4830ce sub esi,4 p step, cmp al,0x61; loop bottom 48312b mov eax,[ebp+0x10], test eax, jnz 4830c1, and 4830c1 reloads eax from the fmtlen slot before falling into the head dec -- the decrement lives at the body head and the bottom is a pure test, the shape of while(fmtlen) with a predecrement index, not a postdecrement condition. The old postdecrement condition lets VC7.1 put dec plus test plus store together at the bottom and index ch from the already-decremented slot, dropping the head dec and the 4830c1 reload. Prior doses here: R85 m_c store form, R87 count store form, R88 and R89 volatile reads, R90 ternary fmtlen, R84 bytes41, R81 reference aliases -- loop condition form never dosed. Semantics identical, fmtlen still ends at 0, p walk and ch index unchanged, no decl or frame change. Confirm: dec eax plus fmtlen store plus byte load at the head and a bottom test with the extra slot reload, size toward orig 744; refute: obj unchanged, already head-dec form, or the predecrement folds to a memory dec growing the diff) */
            register const char ch = *(--fmtlen + format); /* B20R128: register+const ch, register added (orig mov al,[eax+edx] 0x4830cb/cmp al,0x61 held across slot stores/cmp al,0x73 0x483176, one AL load both tests, size 744; const since R113, register never on ch). Confirm single AL load toward 744; refute inert/home slot */ /* B20R113: const ch al claimant (orig 4830cb mov al,[eax+edx]/4830d1 cmp al,0x61/p+phys stores/jnz, 483176 cmp al,0x73 -- one al load feeds both tests held across slot stores, no home slot; plain ch may home/reseat or cmp byte-mem per test; R91 loop form/R101 SIB order prior, ch claimant type never). Confirm single 8a 04 10 + 3c 61/3c 73 cmp-al pair, frame 0x428, size toward orig 744; refute unchanged al-held, or ch home slot grows frame) */ /* B20R101: SIB base/index operand order (orig 4830c4 mov edx,[ebp-4] format, 4830c7 dec eax fmtlen, 4830cb mov al,byte ptr [eax+edx] -- fmtlen is the SIB base and format the index; format[--fmtlen] subscript form seats format as base/index-fmtlen, same size but wrong SIB byte. Integer-first pointer arithmetic mirrors the orig operand order per proven SIB idiom; R91 dosed predecrement/head-dec form, R100 register str, neither the SIB order. Semantics identical, no decl/frame/EH change. Confirm: 8a 04 10 mov al,[eax+edx] at loop head, size toward orig 744; refute: SIB unchanged 8a 04 02, or extra lea appears) */ // B20R91: predecrement index, ch load after fmtlen store as orig
            --p;
            // Round 12 (b18): phys in the dead params slot
            // (orig mov [ebp+0x14],0 per iteration, lea
            // [ebp+0x14] pushed to amx_Allot).
            int *&phys = *(int **)&params;
            if ((phys = 0, ch == 'a')) { /* B20R121: phys zero comma-fused into ch test (orig cmp al,0x61 at 4830d1 BEFORE p slot store 4830d3 and phys zero store 4830d6, jne s after both stores; separate phys=0 statement pins store ahead of cmp). Confirm cmp al before both stores, frame 0x428, size toward orig 744; refute stores still precede cmp or unchanged) */
                if (!Helper00403150(amx, size = *(int *)Helper0046FCA0(amx, *(volatile int *)&p[1]), out, &phys)) { /* B20R107: size assignment fused into the Allot argument (orig 4830ed eax=[eax] size value, lea ecx phys/push, push ebx, push eax, push edi, only then 4830f6 mov [ebp-0x18],eax size store sunk after the full push sequence; separate size statement ahead of the call can pin the store before the lea/pushes. R105/R106 dosed comma store-placement at the 's' pack and tail pair calls, never this 'a' Allot. Semantics identical, store still sequenced before the call, no decl/frame/EH change. Confirm: size store after push edi, frame 0x428, size toward orig 744; refute: store still precedes pushes, unchanged, or size grows) */ // B20R88: volatile p[1]
                    register int *const src = (int *)Helper0046FCA0(amx, *(volatile int *)&p[0]); /* R154: register added to const src esi claimant (orig 48310e edi=phys/483111 ecx=size/483114 mov esi,eax src/483116 rep movsd, p reloaded esi 483128 after; const-only since R114, register never). Confirm=mov esi,eax ahead of rep movsd, frame 0x428, size toward orig 744; refute=inert already esi-held, src home slot grows frame, or p seat perturbs */ /* B20R114: const src esi claimant (orig 483114 mov esi,eax src, edi=phys, ecx=size, rep movsd, then edi/esi reloads -- src held in esi across memcpy setup, no home slot, frame 0x428; plain src may home/reseat). Confirm esi src held to rep movsd, frame 0x428, size toward orig 744; refute unchanged already esi-held, or src home slot grows frame) */ // B20R88: volatile p[0]
                    memcpy(phys, src, (size << 2) & ~3); /* R135: dword-multiple memcpy size, orig 483111 mov ecx,[ebp-0x18] size / 483116 rep movsd only, no movsb tail; confirm rep movsd with no and-3/movsb tail, refute mask materialises or unchanged */
                    count = count + 1; /* B20R87: explicit load/inc/store (orig 483118 mov ecx,[ebp+8], 483121 inc ecx, 483122 mov [ebp+8],ecx; shared 's' tail 483244/48324a/48324b and default 48325f/483267/48326a same form, never inc dword[ebp+8]. count is a reference alias of the name param slot, so ++count can fold to a memory increment; store-form axis only, R85 was m_c, R84 bytes41. Confirm: FF 45 08 gone, load/inc/store appears; refute: obj unchanged) */
                    ++out;
                }
            } else if (ch == 's') {
                // Round 7 (b18): separate slen local (orig StrLen
                // slot -0x20, size slot -0x18 for +1/strlen).
                int slen;
                const int p0v142 = *(volatile int *)&p[0]; int *const saddp142 = &saddr; /* R142: const p0v142/saddp142 's' GetAddr claimants in orig order, inline args dropped, mirror format StrLen claimants R136 in this unit (orig 48317e ecx=[esi] p[0] / 483180 lea eax,[ebp-0x14] saddr / push eax/push ecx/push edi; inline volatile+&saddr RTL can lea/push ahead of ecx load). Confirm 8b0e then 8d45ec ahead of pushes, frame 0x428, size toward orig 744; refute unchanged or claimant home slot grows frame */ Helper00403100(amx, p0v142, saddp142);
                const int saddv142 = *(volatile int *)&saddr; int *const slenp142 = &slen; /* R142: const saddv142/slenp142 's' StrLen claimants in orig order, inline args dropped, mirror R136 (orig 48318b eax=[ebp-0x14] saddr / 48318e lea edx,[ebp-0x20] slen / push edx/push eax; inline volatile+(int*)&slen RTL can lea/push ahead of eax load). Confirm 8b45ec then 8d55e0 ahead of pushes, frame 0x428, size toward orig 744; refute unchanged or claimant home slot */ Helper004031D0(saddv142, slenp142);
                register char *str; /* R132 */ /* B20R100: register str esi claimant (orig 4831b1 mov esi,esp alloca result, 4831b3 test esi, 4831c1 push esi GetString, 4831c7 mov eax,esi strlen, 4831de mov eax,esi second strlen, 48320e/48323d push esi Pack, 48321c mov byte[esi],1 empty path, 483212 xor esi,esi null path -- str lives in esi across every call with no home slot, p meanwhile reloads from [ebp+0xc] at 483128; plain str can take a frame slot or another seat and reload per use, frame is exactly 0x428 with arr at bottom so any str slot grows it. Prior doses here: volatile reads R88/R89/R92, store forms R85/R87, ternary R90, loop form R91, preload R98, const bytes/copy R97/R99 -- register claimant on str never dosed. Scoped inside the 's' branch, semantics identical, no decl-order/EH change. Confirm: esi=str held across GetString/strlen/Allot/Pack with xor esi,esi null path, frame stays 0x428, size toward orig 744; refute: unchanged already esi-held, str home slot appears, or esi claim perturbs p/ebx seats growing size) */
                int r; // B18R14: declared before the goto
                /* B20R103: goto-fail extraction form for 's' string, nested ifs dropped (orig 483198 eax=[slen]/test/4831a0 jle 483212 fail xor esi, inc/store size, alloca, 4831b1 esi=esp/test esi/4831b5 jz 483212 SAME fail, Helper, strlen, store size, 4831dc jz 483214 pack block 2 bytes past fail; nested if(slen>0)/if(str)/if(size) lets VC7.1 invert tests, merge str=0 arms and delete alloca test/je. R102 goto form covered only format extraction. Confirm: jle+jz to one xor esi fail, size jz to pack, size toward orig 744; refute: layout unchanged or duplicated zero stores grow) */
                register const int slenv149 = slen; /* R156: register added to const slenv149 eax claimant, mirror register+const len41 R129 format extraction (orig 483198 eax=[ebp-0x20] slen/test eax/4831a0 jle fail/4831a2 inc eax/4831a3 mov [ebp-0x18],eax size store, single eax load no home slot frame 0x428; const-only since R149); confirm=single 8b45e0 held to inc+store, frame 0x428, size toward orig 744, funclet intact; refute=inert already eax-held or home slot grows frame; semantics identical */ /* B20R149: const slenv149 eax claimant shared by slen test+size store, mirror len41 format extraction R116/R129 (orig 483198 eax=[ebp-0x20]/test/jle/inc eax/size store, one load; plain reads can cmp-mem+reload). Confirm single 8b45e0 to inc+store, frame 0x428, size toward orig 744, funclet intact; refute unchanged or home slot */
                if (slenv149 <= 0)
                    goto fail41s;
                size = slenv149 + 1;
                str = (char *)_alloca(size);
                if (!str)
                    goto fail41s;
                const int sizev147 = *(volatile int *)&size; const int saddv147 = *(volatile int *)&saddr; /* R147: const sizev147/saddv147 's' GetString claimants in orig order, inline volatile args dropped, mirror R142 GetAddr/StrLen claimants in this unit (orig 4831b7 ecx=[ebp-0x18] size / 4831ba edx=[ebp-0x14] saddr / push ecx/push 0/push edx/push esi; inline volatile args evaluate RTL so saddr load/push can precede size load). Confirm 8b4de8 then 8b55ec ahead of pushes, frame 0x428, size toward orig 744; refute unchanged or claimant home slot grows frame */ Helper00403350(str, saddv147, 0, sizev147); // B20R92: volatile size (see above) // B20R89: volatile saddr read, edx=[ebp-0x14] before pushes (see above)
                if (*(volatile int *)&size = (int)strlen(str)) {
                            // Round 9 (b18): second strlen+1
                            // for the alloc (orig strlen again
                            // after the size test, inc eax).
                            // B18R14: Allot return reused as
                            // the zero pack/wide args (orig
                            // push eax / push eax).
                            const int slen167 = (int)strlen(str); /* R167: named second-strlen temp before Allot call, inline strlen in arg dropped, +1 kept in arg; confirm strlen loop before lea ecx,[ebp+0x14]/push phys, push ebx, inc eax, push eax, push edi, frame 0x428, size toward orig 744; refute inert already that order or slen167 home slot grows frame. */
                            r = Helper00403150(amx,
                                                slen167 + 1, out,
                                                &phys);
                            if (r) /* R140: shared Pack tail, duplicated Pack/count/out block dropped (orig nonempty setup jmp single Pack call 48323f, empty setup falls through same call, shared inc tail; duplicated blocks separated by Allot may not cross-jump, obj 753 vs orig 744). Confirm one Helper00403250 site, frame 0x428, size toward 744; refute already single site/extra reloads */
                                goto next41s;
                            { /* R141: nonempty Pack setup restored, shared-tail goto dropped (orig 483204 edx=[ebp+0x14] phys/pushes/jmp 48323f shared Pack call+count tail, empty setup 483233 ecx phys falls through; R140 single setup obj 722 vs orig 744). Confirm two setups one call site, frame 0x428, size toward 744; refute setups re-merged inert or full block duplicated overshoot */
                                const int physv141 = *(volatile int *)&phys;
                                Helper00403250((int *)physv141, str, r, r, 0x7fffffff); /* R141 fix3: cast claimant to int* param */
                                count = count + 1;
                                out += 1; /* B20R162: compound-assign out step on nonempty-s Pack tail, preincrement dropped, mirror default-path out compound R158 never at this site (orig shared tail 483244 ecx count load, 48324a inc ecx, 48324b count store, 48324e add ebx,4 out step after store). Confirm 83 c3 04 add ebx,4 after count store, frame 0x428, size toward orig 744; refute inert normalised or lea form, step hoists ahead of store */
                                goto next41s;
                            }
                        }
                goto pack41s; // B20R103: size==0 joins pack past fail xor (see above)
                fail41s:
                str = 0;
                pack41s:;
                r = Helper00403150(amx, (str[0] = 1, str[1] = 0, 1), out, &phys); /* B20R105: pack byte stores comma-fused into the size arg (orig 483214 lea eax phys/push eax/push ebx out/push 1/push edi amx, only then 48321c mov byte[esi],1 / 48321f mov byte[esi+1],0, call 483223 -- both stores land after the full push sequence; separate store statements ahead of the call can pin c6 06 01/c6 46 01 00 before the lea/pushes. R103/R104 dosed goto-fail layout and assignment-in-condition strlen test here, pack store placement never. Semantics identical, stores still sequenced before the call. Confirm: byte stores after push edi, size toward orig 744; refute: stores still precede pushes or unchanged) */ // B18R14
                if (r)
                    goto next41s;
            packcall41s:;
                {
                    Helper00403250(*(int *volatile *)&phys, /* B20R151 physv151 refuted CI 755->701 vs orig 744, reverted */ str, r, r, 0x7fffffff); // B20R92: volatile phys (see above)
                    count = count + 1; /* B20R87: same count load/inc/store form, shared orig tail 483244/48324a/48324b */
                    ++out;
                }
            next41s:;
            } else {
                const int p0v152d = *(volatile int *)&p[0]; const int v41 = *(int *)Helper0046FCA0(amx, p0v152d); /* R152: const p0v152d edx claimant before default-path Helper0046FCA0, p[0] volatile read extracted from arg list, mirror 's'-path p0v142 R142 (orig 483256 edx=[esi] p[0] / push edx / push edi / call / 48325f ecx=count load only after call, deref eax=[eax]; inline volatile arg evaluates RTL so load can fold to push-mem or reseat off edx; confirm = 8b16 ahead of pushes, frame 0x428, size/match moves toward orig 744; refute = unchanged already edx form or claimant home slot grows frame/regresses) */ /* B20R112: const v41 eax claimant completing R96 value split (orig 483262 mov eax,[eax] deref, 483267 inc ecx count, 483268 mov [ebx],eax store, 48326a count store -- v41 held in eax across count load/inc with no home slot; plain v41 R96 may spill/reseat. Confirm: eax held deref-to-store, frame 0x428, size toward orig 744; refute: unchanged already eax-held, or v41 home slot grows frame) */ /* B20R96: default-path value split into scoped v41 with count increment sequenced between the deref load and the *out store (orig 48325f mov ecx,[ebp+8] count, 483262 mov eax,[eax], add esp,8, 483267 inc ecx, 483268 mov [ebx],eax, 48326a mov [ebp+8],ecx, add ebx,4 -- count load/inc land before the store, count store after it; fused *out assignment plus following increment lets obj emit mov [ebx],eax first and load count afterwards. R87 dosed count load/inc/store form, R88 volatile p[0], never this statement split/order. Scoped plain local seating eax, no decl-order/frame/EH change, arr bottom unchanged. Confirm: ecx count load/inc before mov [ebx],eax with count store after, size toward orig 744; refute: order unchanged/already interleaved, or v41 home slot grows frame) */ // B20R88: volatile p[0]
                int cnt41d = count; /* R133 */
                ++cnt41d;
                *out = v41;
                count = cnt41d;
                out += 1; /* R158: compound-assign out step on default path, preincrement dropped (orig 48326a count store,48326d add ebx,4; preincrement form can seat as lea or move ahead of count store). Confirm add ebx,4 after count store, frame 0x428, size toward orig 744; refute inert or lea form grows size */
            }
        } while (*(volatile int *)&fmtlen); /* R122: volatile fmtlen bottom test (orig 48312b mov eax,[ebp+0x10] fmtlen reload/test/jnz 4830c1 head reload; plain while(fmtlen) R117 can cache fmtlen in eax across back edge from --fmtlen head store, dropping bottom slot reload). Confirm mov eax,[ebp+0x10]/test at bottom, frame 0x428, size toward orig 744; refute unchanged already reloading or extra load grows) */ // B20R117: bottom test, orig 48312b test eax jnz reload head
        const int count41 = count; /* B20R125: const count41 eax claimant feeding test and bytes shift (orig 483132 eax=[ebp+8] count, test eax, jz, 48313d esi=eax, shl esi,2; plain count test plus count<<2 can reload name slot for shift. R97 bytes41 claimant, count claimant never; r124 register bytes41 reverted unjudged, not repeated). Confirm single eax count load to esi shift, frame 0x428, size toward orig 744; refute unchanged or count41 home slot */
        if (count41) {
            /* B20R97: const bytes41 esi claimant (orig 48313d esi=count, byte count held across alloc call to memcpy; plain bytes41 R84 can reload count<<2). Confirm single shift held across alloc, size toward 744; refute unchanged/home slot */ register const int bytes41 = count41 * 4; /* R166: multiply-by-4 byte-count form, shift dropped (orig 48313d esi=eax count / 48313f shl esi,2 / 483142 push esi alloc, esi held across alloc to 483148 ecx=esi memcpy size; <<2 spelling since bytes41 claimant R97 can seat lea esi,[eax*4] or an add chain instead of mov+shl). Confirm 8bf0 c1e602 mov+shl retained with size moving toward orig 744, frame 0x428; refute inert, or lea/add form grows size; semantics identical, count41>=1 in this branch */ /* R155: register added to const bytes41 esi claimant (orig 48313d esi=eax count/48313f shl esi,2/483142 push esi alloc/483148 ecx=esi memcpy size, held across alloc, no home slot; const-only since R97); confirm=8bf0/c1e602/56 held to memcpy, frame 0x428, size toward orig 744; refute=inert or home slot grows frame; semantics identical */ /* B20R84: byte-count variable shared by alloc+memcpy (asm 48313d mov esi,eax count, 48313f shl esi,2, push esi alloc, 483148 ecx=esi, edx=ecx, shr ecx,2 rep movsd, ecx=edx and 3 rep movsb -- memcpy size is the esi byte variable; <<2 expression form lets obj emit dword-count rep movsd only, as on the 'a' path) */
            int *const copy = (int *)Helper0049F654(bytes41); /* B20R99: const copy eax claimant (orig alloc eax, edi=eax rep movsd, eax held to m_117 store 483169; plain copy can spill across memcpy). Confirm eax held no reload frame 0x428 size->744; refute unchanged/slot */
            memcpy(copy, arr, bytes41);
            rtimer->m_117 = copy; // B19R11: rtimer tail
        } else {
            goto zero117_41;
        }
    }
    goto done117_41; /* R139: copy path jumps over zero store, orig 483171 jmp 483285 m_113 store */
zero117_41:
    rtimer->m_117 = 0; // B19R11: rtimer
done117_41:;
    rtimer->m_113 = *(volatile int *)&count; // B20R95: volatile count reload at m_113 store (orig 483285 mov edx,[ebp+8], 483288 mov [ebx+0x113],edx -- count reloaded from name slot after m_117 store, not reused from 483132 test eax; plain count read can reuse test register) // B19R11: rtimer
    /* B20R106: pair stores comma-fused into the call argument (orig 48328e mov eax,[esi+0xc] m_c load, 483291 lea ecx,[ebp-0x24] pair/push ecx, lea edx,[ebp-0x1c] res/push edx, mov ecx,esi, only then 48329b mov [ebp-0x24],eax pair.m_first and 48329e mov [ebp-0x20],ebx pair.m_second, call 482a60 -- both stores land after the full push sequence; separate store statements ahead of the call can pin them before the lea/pushes. R105 dosed the same store-placement form at the 's' pack call, never this tail; R95 was the m_113 volatile reload. Semantics identical, stores still sequenced before the call, no decl/frame/EH change. Confirm: pair stores after push edx/mov ecx,esi, frame 0x428, size toward orig 744; refute: stores still precede the pushes, unchanged, or size grows) */
    register const int mc41 = rself->m_c; /* R157: register added to const mc41 eax claimant (orig 48328e eax=[esi+0xc] m_c held across lea ecx pair/push/lea edx res/push/mov ecx,esi to 48329b pair store, no home slot frame 0x428; const-only since B20R123, register never on mc41); confirm=8b460c ahead of lea/pushes held to pair store, frame 0x428, size toward orig 744, funclet intact; refute=inert already eax-held or home slot grows frame; semantics identical */ /* B20R123: const mc41 eax claimant extracted before tail call (orig 48328e mov eax,[esi+0xc] m_c load before 483291 lea ecx,pair/push ecx/lea edx,res/push edx/mov ecx,esi, pair stores 48329b/48329e only after; m_c load inside comma-fused arg R106 evaluates right-to-left and can sink after the lea/pushes. R106 dosed store placement, R118 volatile return reload, m_c pre-load claimant never. Confirm: eax=[esi+0xc] ahead of lea ecx,[ebp-0x24], stores after mov ecx,esi, frame 0x428, size toward orig 744; refute: unchanged already load-first, or mc41 home slot grows frame) */
    CPairResC41 res = rself->Method00482A60((pair.m_first = mc41, pair.m_second = rtimer /* R163: pair second via rtimer ebx alias, timer slot read dropped (orig 483288 mov [ebx+0x113],edx m_113 via ebx=timer / 48329e mov [ebp-0x20],ebx pair store -- ebx value stored, no [ebp-8] slot reload; every other tail field access already via rtimer, this store alone reads the timer slot). Confirm mov [ebp-0x20],ebx with no timer-slot reload, frame 0x428, size toward orig 744; refute inert already ebx-sourced or extra reload appears */, &pair)); // B20R11F: res initialization, direct hidden-ptr construction into dead len slot -0x1c (orig lea edx,[ebp-0x1c]/push, no copy; decl+assign temp grew frame 0x428->0x42c, obj +28)
    return *(volatile int *)&rself->m_c; /* R134: return m_c load via rself esi claimant, selfslot slot base dropped (orig 4832a6 mov eax,[esi+0xc] off esi=self restored from [ebp-0xc] at tail; &selfslot->m_c can reload selfslot slot into another base before the volatile load. R118 dosed volatile reload only, base claimant never. Confirm mov eax,[esi+0xc] after 482a60 call, frame 0x428, size toward orig 744; refute unchanged already esi-based or extra slot reload) */ /* R118: volatile m_c reload at return (prev: R117 do-while, R116 len41, R95 volatile count at m_113; orig 4832a6 mov eax,[esi+0xc] fresh load after 482a60 call, plain return can reuse pair.m_first eax from 48328e. Confirm reload after call, frame 0x428, size toward orig 744; refute unchanged) */ // B20R5: selfslot tail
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
    register CUnk00483320 *self41 = this; /* B20R126: self41 decl hoisted to function scope so tail end load can use edi base, completing R125 dose that failed C2065 with inner-scope decl (orig 483324 edi=ecx self, slot store esp+0xc, cnt clobbers edi, 4833f8 edi slot reload, 483437 esi=[edi+4] tail end both cmps; implicit-this tail m_4 can reseat base/reload selfslot). Inner decl below becomes plain assignment. Confirm esi=[edi+4] single tail end load, frame 0x14, size toward orig 317, funclet 0x4b16f0 intact; refute unchanged already edi-based, self41 home slot, or entry seating perturbs) */
    // Round 4: plain for-loop over the map (orig begin/end cmp
    // up front, Inc at the loop bottom, saved iterator slot,
    // self slot esp+0xc, timer ptr reloaded per field).
    volatile CUnk00483320 *selfslot; CIterD41 it, volatile saved; /* R147: decl split from init below, slot/frame kept (orig selfslot store 48332d after end/begin loads+cmp, before it store 483331; volatile decl-init sequenced store before end41/begin41 loads). Confirm loads then selfslot/it stores then jz, frame 0x14, size toward orig 317; refute unchanged already sunk or slot moves */ // B20R81: no self copy, this direct (orig edi=this, slot store [esp+0xc], edi reloaded from slot after cnt clobbers edi; named self claimant took esi, i edi) // B19R11: self slot store from edi // B19R7: register self alone frame 0x10 vs orig 0x14 (+9); orig also stores self to esp+0xc slot. Volatile self slot forces frame + store, self stays edi
    /* B20R127: p/exec41 scoped const at use below, function-scope plain p dropped (orig p=ebx no home, frame 0x14). Confirm frame 0x14 ebx=p toward 317; refute frame 0x18+/jump layout worse */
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
    register CNodeD41 *const end41 = self41->m_4; /* B20R161: register added to const end41 ecx claimant, mirror register begin41 R160 after grouped-declarator split in this unit (orig 483324 edi=self, 483326 ecx=[edi+4] end, 483329 eax=[ecx] begin, 48332b cmp eax,ecx, selfslot/it stores, jz exit, no home slot frame 0x14; const-only since R132, seat free to spill/reseat off ecx or reload self m_4 for cmp). Confirm single ecx end load feeding begin load and cmp eax,ecx, frame 0x14, size toward orig 317, funclet intact; refute inert already ecx-held, end41 home slot grows frame, or begin41 eax seat perturbs; semantics identical */ /* R132 */
    register CNodeD41 *const begin41 = *(CNodeD41 **)end41; /* B20R160: grouped end41/begin41 declarators split, register added to const begin41 eax claimant (orig 483326 ecx=[edi+4] end, 483329 eax=[ecx] begin, 48332b cmp eax,ecx, selfslot and it slot stores, jz exit, eax still node at loop head 483340 ecx=[eax+0x10] with no it-slot reload, no home slot frame 0x14; const-only grouped declarator since B20R105, and a second grouped declarator cannot carry its own register storage class, so the split is what seats the hint, seat otherwise free to spill/reseat off eax). Confirm single eax begin load feeding cmp, it store and head [eax+0x10], frame 0x14, size toward orig 317, funclet intact; refute inert already eax-held, begin41 home slot grows frame, or split perturbs end41 ecx seat; semantics identical */ /* B20R105: const begin41 eax claimant (orig 483329 mov eax,[ecx] begin / cmp eax,ecx / self+it slot stores / jz exit, eax still node at loop head 483340 mov ecx,[eax+0x10] with no it-slot reload; it.m_0 store + guard on it.m_0 + node41=it.m_0 at head lets VC7.1 reload eax,[esp+4] it slot on first iteration or reseat begin. R104 dosed const end41 only. Confirm: single eax begin load feeding cmp, it store and head [eax+0x10], frame 0x14, size toward orig 317; refute: unchanged already eax-held, or begin41 home slot grows frame) */
    selfslot = self41; /* R163: selfslot store via self41 edi alias, this dropped (orig 483324 edi=ecx self / 483326 ecx=[edi+4] end / 48332d mov [esp+0xc],edi selfslot store -- stored value is the edi register, ecx already reseated to end; this names the entry ecx value and can force a self recovery instead of the edi copy). Confirm mov [esp+0xc],edi after cmp eax,ecx, frame 0x14, size toward orig 317; refute inert already edi-sourced or self41 home slot grows frame */ /* R147: volatile selfslot store after begin load, before it store (orig 48332d/483331 store order, cmp eax,ecx ahead of both, jz exit after) */
    it.m_0 = begin41;
    if (begin41 == end41) /* B20R91: early-exit guard plus for-loop tail form (asm 483326 mov ecx,[edi+4] end, 483329 mov eax,[ecx] begin, 48332b cmp eax,ecx, self and it slot stores, 483335 jz 483456 exit with only edi pushed, and only then 48333b push ebx, push ebp, push esi before the 483340 loop head; shared tail 483437 mov esi,[edi+4] end, cmp eax,esi, jz exit pops, lea ecx it slot, call Inc, mov eax,[esp+0x10] it, cmp eax,esi, jnz 483340 head -- end is loaded once into esi per tail and both cmps reuse it, with no third cmp at the head. The old while form retests it against a fresh m_4 load at the head after the bottom Inc, and gives VC7.1 no early-exit edge to sink the ebx, ebp and esi pushes behind. Guard plus for(;;) with break, Inc, break at the tail below mirrors both orig cmp sites and the push placement. Prior doses here: R84 volatile m_103 test, R85 args inside guard, R87 m_103 store form, R88 volatile arg reads, R89 volatile elapsed, R90 scoped timer base, R81 selfslot, R79 de-registered claimants, R76 out and local lifetimes -- loop control form never dosed. Semantics identical, no decl or frame change. Confirm: jz exit before the three pushes and tail cmp, Inc, cmp against one esi end load, size toward orig 317; refute: obj unchanged, already sunk pushes and shared tail, or the guard duplicates the epilogue growing size) */
        return; // B20R91: empty-map exit, orig jz 483456
    CNodeD41 *node41 = begin41; // B20R117: node carried across back edge (see head)
    register CNodeD41 *end42; /* B20R129: register end42 esi claimant, register added (orig 483437 mov esi,[edi+4] end, both tail cmps cmp eax,esi, no home; plain since R122, register never on end42). Confirm single esi end load, frame 0x14, size toward 317; refute inert/home slot/seat perturbs */ /* R122: tail end42 esi claimant, assigned at tail below (orig 483437 mov esi,[edi+4] end once, cmp eax,esi, Inc call, 48344b cmp eax,esi no end reload; m_4 read at both cmps forces [edi+4] reload after opaque Inc). Confirm single esi=[edi+4] feeding both tail cmps, frame 0x14, size toward orig 317; refute unchanged or end42 home slot) */
    do { /* B20R101: do-while tail form (orig shared tail 483437 mov esi,[edi+4] end, 48343a cmp eax,esi jz pops, lea ecx it/call Inc, 483447 mov eax,[esp+0x10], 48344b cmp eax,esi, 48344d jnz 483340 head, fallthrough pops -- the post-Inc test is the loop back-edge condition itself, not a second break to a separate exit; R91 guard+for(;;) with two breaks lets VC7.1 outline/duplicate the exit edge or invert the second cmp. Guard above keeps the empty-map early exit and sunk pushes. Semantics identical, no decl/frame/EH change. Confirm: single jnz back-edge after post-Inc cmp, one pops epilogue, frame 0x14, size toward orig 317; refute: unchanged already jnz-head form, or do-while duplicates tail cmp) */ // B20R91: head has no cmp, orig 483340 falls straight into the subtract
        /* B20R117: node41 carried across back edge, head it reload dropped (orig eax node from begin or tail Inc into head ecx load off eax, no it-slot reload; R102 head decl reloads it each iteration). Confirm eax phi at head and tail, frame 0x14, size toward orig 317; refute unchanged or node41 home slot) */ /* B20R102: node41 hoisted to loop head, inner decl after Dec below becomes plain assignment (orig 483340 mov ecx,[eax+0x10] with eax=node already live from entry/tail cmp, 483355 mov ecx,[eax+0x10] again for the volatile m_103 test -- eax=node held across subtract+store+test with only the timer ecx reloaded, then 483380 mov ebp,[esp+0x10] node reload after Inc/Dec for the expired path. Triple it.m_0->m_10 deref lets VC7.1 reload eax,[esp+0x10] it slot at each use or seat node in a callee-saved register from the head, shifting the ebx/ebp/esi allocation; one head claimant gives eax=node at head and the post-Dec assignment the ebp reload. Prior: R84 volatile test, R87 store form, R89 elapsed, R91/R101 loop form, R79 node de-registered inside expired block only -- node lifetime at the head never dosed. No frame/EH change, it slot esp+0x10, saved esp+0x1c kept. Confirm: ecx=[eax+0x10] twice with no it-slot reload between, ebp reload after Dec, size toward orig 317; refute: unchanged already eax CSE, or node41 home slot grows frame 0x14) */
        register const int rem41 = node41->m_10->m_103 - *(volatile int *)&elapsed; /* R154: register added to const rem41 esi claimant (orig 483340 ecx=[eax+0x10]/483343 esi=[ecx+0x103]/483349 edx=elapsed/sub esi,edx/48334f mov [ecx+0x103],esi, no home slot; const-only since R118, register never). Confirm=esi load/sub/store sequence, frame 0x14, size toward orig 317; refute=inert already esi-held or rem41 home slot grows frame */ /* R118: explicit rem41 esi claimant + separate store, compound -= dropped (prev: R117 node phi, R116 volatile base retest, R103 compound -=; orig 483343 esi=[ecx+0x103]/483349 edx=elapsed/sub esi,edx/48334f mov [ecx+0x103],esi -- register subtract then store, compound form can fold to sub dword[ecx+0x103],edx. Confirm esi sub+store, frame 0x14, size toward orig 317; refute unchanged/rem41 home slot) */
        node41->m_10->m_103 = rem41; /* B20R103: compound -= timer subtract (orig 483340 ecx=[eax+0x10] timer / 483343 esi=[ecx+0x103] / 483349 edx=[esp+0x28] elapsed / sub esi,edx / 48334f mov [ecx+0x103],esi, then ecx=[eax+0x10] reload + edx=[ecx+0x103] volatile retest; explicit a=a-b form can fold to sub dword[ecx+0x103],edx memory RMW losing esi load/store pair. Prior: R102 node hoist, R92 volatile retest -- subtract operator form never dosed. Confirm: esi load/sub/store sequence, size toward orig 317, frame 0x14; refute: unchanged/already reg form) */ /* B20R89: volatile elapsed read (asm 483343 mov esi,[ecx+0x103], 483349 mov edx,[esp+0x28] elapsed, 48334d sub esi,edx, 48334f mov [ecx+0x103],esi -- elapsed is loaded into edx for a register subtract; plain param operand can fold to sub esi,dword ptr [esp+0x28] memory form, 2 bytes shorter. R87 dosed the m_103 load/sub/store form, R88 the arg reads, neither the elapsed operand. Load-form axis only, no decl/frame/scope change. Orig 317, obj post-R88 unknown. Confirm: mov edx,[esp+0x28] plus sub esi,edx appears, size moves toward 317; refute: unchanged, already register subtract) */ /* B20R87: explicit load/sub/store (asm 483340 mov ecx,[eax+0x10] timer, 483343 mov esi,[ecx+0x103], 483349 mov edx,[esp+0x28] elapsed, 48334d sub esi,edx, 48334f mov [ecx+0x103],esi, then R84 volatile reload 483355-48335e; -= with result only re-read via the volatile test can fold to sub dword[ecx+0x103],edx and drop the esi pair. Store-form axis only, no decl/frame/scope change. Confirm: register sub appears; refute: obj unchanged) */
        if (*(volatile int *)&(*(CObjD41 *volatile *)&node41->m_10)->m_103 > 0) /* R140: positive goto-tail, expiry-block if dropped (orig edx=[ecx+0x103]/test/jg shared tail end load, expiry fallthrough; <=0 block lets VC7.1 invert/duplicate end load). Confirm jg direct single end42 load, frame 0x14, size toward 317; refute unchanged/goto duplicates tail */
            goto tail41w;
        { /* B20R116: volatile timer-base reload at m_103 retest (orig 483340 ecx=[eax+0x10] subtract-store, 483355 ecx=[eax+0x10] base reload, edx=[ecx+0x103] test; plain base with R84 volatile field lets VC7.1 keep subtract ecx and drop base reload). Confirm second ecx load, frame 0x14, size toward orig 317; refute unchanged */ // B20R84: volatile m_103 test reload (orig 483355 mov ecx,[eax+0x10] / mov edx,[ecx+0x103] / test edx,jg -- field reloaded after the esi subtract/store, not tested in esi; plain test lets VC7.1 test the subtract result register and drop both reloads)
        it.Inc();
        register CNodeD41 *const saved41 = it.m_0; /* R156: register added to const saved41 edx claimant, mirror register itp137W6 R151 (orig 48336f mov edx,[esp+0x10] it / 483373 lea ecx,[esp+0x10] / 483377 mov [esp+0x1c],edx saved store / call Dec, no home slot, frame 0x14; const-only since R111, seat free to spill/reseat across lea+volatile saved store). Confirm edx it-load before lea ecx, saved store from edx, frame 0x14, size toward orig 317, funclet intact; refute inert already edx-held or saved41 home slot grows frame */ /* B20R111: const saved41 edx claimant for saved store, completing R100 restore claimant (orig 48336f mov edx,[esp+0x10] it, 483373 lea ecx,[esp+0x10] it for Dec, 483377 mov [esp+0x1c],edx saved store, call Dec; direct member copy can emit lea first or slot-to-slot reload). Confirm edx it-load before lea ecx, saved store from edx, frame 0x14, size toward 317; refute unchanged or saved41 slot grows frame) */ register CIterD41 *const itp137W6 = &it; /* B20R151: register added to const itp137W6 ecx address claimant, completing R137 extraction and mirroring register outp138/localp142 address claimants R141/R150 (orig 48336f edx=[esp+0x10] it load / 483373 lea ecx,[esp+0x10] it / 483377 mov [esp+0x1c],edx saved store / call Dec, no home slot, frame 0x14; const-only seat free to spill/reseat across volatile saved store). Confirm lea ecx,[esp+0x10] held to Dec call after saved store, frame 0x14, size/match moves toward orig 317; refute unchanged/inert already ecx-held or itp137W6 home slot grows frame */ /* R137: const itp137W6 ecx address claimant born between saved41 load and volatile saved store, Dec receiver via itp137W6 (orig 48336f edx=[esp+0x10] it/483373 lea ecx,[esp+0x10] it/483377 mov [esp+0x1c],edx saved store/call Dec; saved store sequenced before plain it.Dec lets VC7.1 emit the volatile saved store ahead of lea ecx or reseat the Dec receiver, R111 dosed saved41 edx claimant only). Confirm edx load, lea ecx, saved store, call Dec in that order, frame 0x14, size toward orig 317; refute unchanged already lea-before-store or itp137W6 home slot grows frame */ saved.m_0 = saved41; // B19R12: volatile saved member store (orig saved slot esp+0x1c store; R11 cast-away-volatile saved eliminated, frame 0x10 vs orig 0x14)
        itp137W6->Dec();
        node41 = it.m_0; // B20R102: ebp reload after Dec (see head decl) // B20R79: plain node ebp claimant, de-registered
        /* R133: inner self41 reseat dropped */ /* B20R112: register self41 edi claimant completing R107 explicit reload (orig edi=self, 4833f8 mov edi,[esp+0x24] post-401C90 reload, 48341d/483428 mov ecx,edi else receivers, 483437 [edi+4] tail end -- self held in callee-saved edi with no home slot; plain self41 R107 may home in frame or reseat. Confirm: edi home plus slot reload at 4833f8 position, frame 0x14, size toward orig 317; refute: unchanged already edi-held, self41 home slot grows frame, or ebx/ebp/esi allocation perturbs) */ /* B20R107: explicit self41 edi claimant with post-401C90 selfslot reload (orig cnt clobbers edi at 4833bf, 4833f8 mov edi,[esp+0x24] reloads self from the slot immediately after the 401C90 call, edi then feeds else-branch mov ecx,edi receivers and tail [edi+4]; current source never reads selfslot, leaving the reload to implicit this recovery which can reseat or reload at the tail instead. self41 born as this here, reloaded after 401C90 below, receiver in the else branch; non-p paths keep self41==this with no reload as orig. Prior: R81 volatile selfslot, R102 node hoist, R106 const timer41 -- explicit self reload claimant never dosed. Confirm: mov edi,[esp+0x24] right after 401C90, frame 0x14, size toward orig 317; refute: unchanged already edi-reloaded there, self41 home slot grows frame, or extra reload on non-p paths) */
        /* B20R127: exec41 scoped const below */ /* B20R115: register exec41 eax claimant (orig 48339c mov eax,[ebp+0x10] timer reload, 48339f ebx=[eax+0x10f], 4833ae push eax timer arg, eax then dead/reloaded 4833bc for cnt; plain exec41 R108 can home/reseat. Confirm eax home no slot, frame 0x14, size toward orig 317; refute unchanged already eax-held or register perturbs ebx/ebp/esi seats) */ // B20R108: exec41 decl, eax claimant assigned in the p test below
        if (*(volatile int *)&node41->m_10->m_10b != 0) /* R148: sequential goto-tail guards, fused && block dropped, mirror own m_103 goto-tail R140 (orig 48338f jnz 4833ff, 48339a jz 4833ff, p-null 4833a7 jz 4833ff -- three edges to one timer42 tail, exec block fallthrough; && nested block lets VC7.1 invert/duplicate the tail edge per level). Confirm jnz/jz/jz all to timer42 tail, frame 0x14, size toward orig 317, funclet intact; refute unchanged layout or goto duplicates tail */ // B20R92: volatile field-test reads m_10b/m_107 (orig 483387/483402 mov ecx,[eax+disp]/test ecx; plain cmp-mem -1ea; R84 m_103 only, assignments/g-mem excluded; no EH/frame, short-circuit same. Confirm load+test x2 size->317; refute unchanged/eax reuse lost)
            goto repeat41w;
        if (g_004FC438_D41->m_0 == 0) /* R148: see above */ // B20R95: explicit !=0 g m_0 test (orig 483391 mov ecx,[0x4fc438], 483397 cmp dword ptr [ecx],0, 48339a jz 4833ff -- m_0 tested in memory via ecx, never loaded; bare pointer truthiness can emit load+test. R92 volatile doses covered m_10b/m_107 and excluded g-mem; short-circuit order unchanged)
            goto repeat41w;
        { /* B20R127: scoped const exec41/p below, test order kept */
            register CObjD41 *const exec41 = *(CObjD41 *volatile *)&node41->m_10; /* B20R108: exec41 eax capture of the volatile timer reload (orig 48339c eax=[ebp+0x10], 48339f ebx=[eax+0x10f], test ebx, lea/push out, 4833ae push eax timer arg -- same eax feeds m_10f load and Helper00401710 arg with no second [ebp+0x10] reload; passing node41->m_10 again invites that reload. Confirm single eax load held to push eax, frame 0x14, size toward orig 317; refute unchanged already CSE, or exec41 home slot) */ /* B20R98: volatile timer-base reload for p (orig reloads [ebp+0x10] after g test before ebx=[eax+0x10f]; plain can CSE earlier eax). Confirm 2nd reload size->317; refute unchanged/extra reload */
            register void *const p = exec41->m_10f; /* B20R149: register added to const p ebx claimant (orig 48339f ebx=[eax+0x10f]/test ebx, held no-home across push ebx x3 through calls+loop; const-only since R127; r144 form never judged, whole file reverted). Confirm ebx=p single load to all pushes, frame 0x14, size toward orig 317, funclet 0x4b16f0 intact; refute inert or home slot */
            if (!p) goto repeat41w; {
            int out; // B20R76: out lifetime starts here
            register int *const outp138 = &out; /* R141: register added to const outp138 edx address claimant, mirror register claimants R136-R140 in TU (R138 const extraction only, seat free to spill/reseat across Helper00401710 arg setup). Confirm edx lea held to push, size toward orig 317, funclet intact; refute inert or home slot grows frame */ /* R138: const outp138 edx address claimant extracted from Helper00401710 arg list, inline &out dropped, mirror out41 extraction R109 at sibling Helper00401C90 (orig 4833a9 lea edx,[esp+0x14] out / push edx / 4833ae push eax timer / push ebx p; inline &out evaluates RTL so lea can sink into the push sequence or reseat. R108 dosed exec41 receiver only). Confirm lea edx ahead of pushes, frame 0x14, size toward orig 317, funclet intact; refute unchanged already lea-first, or outp138 home slot grows frame */
            if (Helper00401710(p, exec41, outp138)) /* R166: bare truthiness on Helper00401710 int result, explicit != 0 dropped (orig 4833b0 call 401710 / 4833b8 test eax,eax / 4833ba jnz 4833ff repeat tail; explicit != 0 form can seat a cmp eax,0 or reseat the result test, mirror bare type test R142 in 4842c0, this site never dosed). Confirm test eax,eax + jnz repeat, frame 0x14, size toward orig 317, funclet intact; refute inert canonicalised already test form, cmp eax,0 appears, or size grows; semantics identical */ goto repeat41w; { // B20R108: timer arg via exec41 eax (see above)
                // Round 9 (b18): cached count/arr (orig edi=
                // count, ebp=arr, esi=i, no timer reloads).
                // B18R13: timer pointer cached for the push
                // loop (orig edi=cnt, ebp=args, esi=i).
                /* B20R97: const cnt41 edi claimant (orig m_113 count held across args loop cmp; plain cnt41 R79 de-registered can reload m_113 per iteration). Confirm single m_113 load, reg cmp in loop, size toward 317; refute unchanged/home slot */ register CObjD41 *const exec42 = *(CObjD41 *volatile *)&node41->m_10; /* B20R123: register added to const exec42 eax claimant, mirror register exec41 R115 (orig 4833bc eax=[ebp+0x10] third timer reload, 4833bf edi=[eax+0x113] cnt, xor esi/test edi, 4833cb ebp=[eax+0x117] args off same eax, no home slot; R121 const extraction only, register hint never on exec42). Confirm: eax held cnt-load to args-load, frame 0x14, size toward orig 317; refute: inert already eax-held, exec42 home slot grows frame, or edi/ebp seats perturb */ /* B20R121: volatile timer-base reload claimant for cnt/args (orig 4833bc eax=[ebp+0x10] third timer reload, edi=[eax+0x113] cnt, ebp=[eax+0x117] args off same eax; plain node41->m_10 cnt read can CSE exec41 eax from Helper00401710 arg, R98/R116 volatile base at p/m_103 sites never cnt). Confirm eax reload before edi cnt load, frame 0x14, size toward orig 317; refute unchanged already reloading or exec42 home slot grows frame) */
                register const int cnt41 = exec42->m_113; /* B20R128: register+const cnt41, register added (orig edi=cnt 0x4833bf/xor esi/test edi loop cmp esi,edi, frame 0x14 size 317; plain R79, const R97, register+const combo untried). Confirm edi cnt toward 317; refute inert/frame grows */ // B20R79: plain cnt edi claimant, de-registered
                register int i = 0; /* B20R113: point-of-use register i esi claimant, function-scope decl dropped (orig 4833bf edi=cnt/4833c5 xor esi,esi/test edi/jle, loop [ebp+esi*4]/inc esi/cmp esi,edi -- i born in esi between cnt load and test, no home slot; R79 plain function-scope i first decl can home/reseat, R76 point-of-use out/local only, R97/R99 const cnt41/args41 prior). Confirm 33 f6 xor esi,esi after edi cnt load, frame 0x14, size toward orig 317; refute unchanged esi-held, i home slot grows frame, or edi/ebp seats perturb) */
                if (cnt41 > 0) { // B20R11FIX: guarded do-while, node reload only on loop-ran path (orig test edi/jle skips mov ebp,[esp+0x10]; unconditional B20R11 reload obj +4, push ebp prologue)
                    register int *const args41 = exec42->m_117; /* R152: register added to const args41 ebp claimant, completing R99/R121 const extraction and mirroring register p R149/localp142 R150 in this unit (orig 4833cb ebp=[eax+0x117] inside cnt guard, [ebp+esi*4] loop loads, no home slot, frame 0x14; const-only seat free to spill/reseat across Helper00401C50 loop calls; confirm = single ebp load held loop-wide, frame 0x14, size/match moves toward orig 317; refute = unchanged already ebp-held or args41 home slot grows frame/regresses) */ // B20R121: args off exec42 eax (see above) /* B20R99: const args41 ebp claimant (orig 4833cb ebp=[eax+0x117] inside cnt guard, [ebp+esi*4] loop loads; plain can reseat/reload m_117). Confirm single ebp load size->317; refute unchanged/slot */ // B20R85: args loaded inside cnt>0 guard only (orig 4833bf edi=[eax+0x113], xor esi, test edi/jle 4833e8 with ebp still node, then 4833cb mov ebp,[eax+0x117] on loop path only; hoisted args decl loads m_117/clobbers ebp before the guard)
                    do
                        Helper00401C50(p, *(volatile int *)(args41 + i)); /* R158: pointer-arithmetic deref for args element, subscript dropped (orig 4833d1 mov eax,[ebp+esi*4] scaled load then push eax; subscript form can seat args base or index differently). Confirm scaled ebp plus esi load, frame 0x14, size toward orig 317; refute inert or extra lea grows size */ /* B20R88: volatile arg reads loop+Exec orig mov+push; plain push-mem -1ea. Confirm size->317; refute unchanged */
                    while (++i < cnt41);
                    node41 = it.m_0;
                }
                int local; // B20R76: local lifetime starts here
                register const int out41 = *(volatile int *)&out; /* R157: register added to const out41 ecx claimant (orig 4833e8 ecx=[esp+0x14] out/4833ec push ecx/4833ed lea edx,[esp+0x24] local, no home slot frame 0x14; const-only since B20R109, register never on out41); confirm=8b4c2414 then push ecx ahead of lea edx, frame 0x14, size toward orig 317, funclet intact; refute=inert already ecx-held or home slot grows frame; semantics identical */ /* B20R109: const out41 ecx claimant extracted before amx_Exec (orig mov ecx,[esp+0x14] out / push ecx / lea edx local / pushes / call; inline volatile arg evaluates right-to-left, load can sink after lea). Confirm ecx load before lea/pushes, frame 0x14, size toward orig 317; refute unchanged/home slot */
                register int *const localp142 = &local; /* B20R150: register added to const localp142 edx address claimant, completing R142 extraction and mirroring register outp138 R141 at Helper00401710 (orig 4833e8 ecx=[esp+0x14] out/push ecx/4833ed lea edx,[esp+0x24] local/push edx/push ebx, no home slot, frame 0x14; const-only seat free to spill/reseat across comma-fused Helper00401C90 arg setup). Confirm lea edx,[esp+0x24] held to push edx after push ecx, frame 0x14, size toward orig 317, funclet 0x4b16f0 intact; refute inert already edx-held or home slot grows frame */ /* R142: const localp142 edx address claimant extracted before amx_Exec, inline &local dropped, completing out41 R109 at this call and mirroring outp138 R138 at Helper00401710 (orig 4833e8 ecx=[esp+0x14] out / push ecx / 4833ed lea edx,[esp+0x24] local / push edx / push ebx; inline &local in comma-fused RHS evaluates RTL so lea/push local can precede push ecx). Confirm push ecx then lea edx,[esp+0x24]/push edx, frame 0x14, size toward orig 317, funclet 0x4b16f0 intact; refute unchanged already that order or localp142 home slot grows frame */
                self41 = (CUnk00483320 *)(Helper00401C90(p, localp142, out41), selfslot); /* R135: self reload comma-fused into assignment RHS, orig 4833f3 call 401c90 / 4833f8 mov edi,[esp+0x24] / 4833fc add esp,0xc reload before cleanup; confirm mov edi reload between call and add esp, refute reload still after add esp or unchanged */
            }
            } /* B20R127: close scoped p block */
        }
    repeat41w:; /* R148: shared timer42 tail label (see guards above) */
        register CObjD41 *const timer42 = *(CObjD41 *volatile *)&node41->m_10; /* R155: register added to const timer42 eax claimant, mirror register timer41 R153 (orig 4833ff eax=[ebp+0x10]/483402 ecx=[eax+0x107]/48340c mov ebp,eax/48341c push eax, no home slot; const-only since R110/R134); confirm single eax load held, frame 0x14, size toward orig 317; refute=inert or home slot grows frame; semantics identical */ /* R134: volatile timer-base reload for timer42 (orig 4833ff mov eax,[ebp+0x10] fresh timer load feeding m_107 test and else push eax; plain node41->m_10 can CSE an earlier timer eax from exec41/exec42 sites. R98/R116/R121 volatile base at p/m_103/cnt sites, timer42 site never. Confirm fresh eax=[ebp+0x10] before m_107 test, frame 0x14, size toward orig 317; refute unchanged already reloading) */ /* B20R110: branch-shared timer42 eax capture above m_107 test (orig 4833ff mov eax,[ebp+0x10] timer / 483402 mov ecx,[eax+0x107] test / jz 48341c push eax else-arg, one eax load feeds test, repeat branch ebp reseat and else push; R90/R106 timer41 scoped inside repeat branch only, else arg node41->m_10 reloads [ebp+0x10]. Confirm single [ebp+0x10] load, push eax in else, frame 0x14, size toward orig 317; refute unchanged already single load, or timer42 home slot) */
        if (*(volatile int *)&timer42->m_107 != 0) { /* R159: explicit m_107 != 0 test, bare truthiness dropped (orig 4833ff eax timer / 483402 ecx=[eax+0x107] / 483408 test ecx,ecx / 48340a jz else-arm; volatile read R92 and timer42 register R155 dosed, test form never here, mirror own m_10b != 0 guard). Confirm test ecx plus jz else-arm, frame 0x14, size toward orig 317; refute inert canonicalised or ecx reseats */ // B20R92: volatile m_107 test (see above) // B20R10: timer tail via node
            register CObjD41 *const timer41 = timer42; /* R153: register added to const timer41 ebp claimant (orig 48340c mov ebp,eax reseat, 48340e eax=[ebp+0xff], 483414 [ebp+0x103]=eax; scoped plain R90, const R106, register never). Confirm=mov ebp,eax + [ebp+0xff]/[ebp+0x103] pair, frame 0x14, size toward orig 317; refute=inert already ebp-held, timer41 home slot grows frame, or ebx/esi seats perturb */ /* B20R106: const timer41 ebp claimant completing R90 scoped base (orig 4833ff mov eax,[ebp+0x10] timer, 483402 mov ecx,[eax+0x107] repeat test, 48340c mov ebp,eax, 48340e mov eax,[ebp+0xff], 483414 mov [ebp+0x103],eax -- timer base deliberately reseated into ebp, the dead node register, and held for both field accesses; plain timer41 R90 is an addressable mutable local VC7.1 may keep in eax with no ebp move, or home in a frame slot. Const single-def typing on timer41 never dosed; R97/R99/R100/R105 const doses were cnt41/args41/next41/begin41. No decl-order/frame/EH change. Confirm: mov ebp,eax plus [ebp+0xff] load/[ebp+0x103] store, frame 0x14, size toward orig 317; refute: unchanged already ebp-held, timer41 home slot grows frame, or size grows) */ /* B20R90: scoped timer base local in the repeat branch only (asm 4833ff mov eax,[ebp+0x10] timer, 483402 mov ecx,[eax+0x107] repeat test via eax, then 48340c mov ebp,eax, 48340e mov eax,[ebp+0xff], 483414 mov [ebp+0x103],eax -- the timer base is deliberately moved into ebp, the node register, which is dead on this branch since node m_c is only read in the else branch; a plain field-to-field copy through eax needs no ebp move at all. A named timer local whose lifetime starts after the m_107 test gives the allocator a callee-saved claimant that can take ebp exactly there, while the m_107 test itself stays via node41 per R10. Prior: R87/R89 load forms, R88 volatile arg reads, R85 args inside guard, R84 volatile m_103 test, R81 selfslot, R79 de-registered claimants, R76 out/local lifetimes; scoped timer base in this branch never dosed. Semantics identical, node41 untouched on the else path, no decl/frame/EH change beyond the scoped local. Confirm: mov ebp,eax plus [ebp+0xff] load and [ebp+0x103] store, size toward orig 317; refute: timer41 seats eax with no ebp move, or a home slot grows the frame) */
            timer41->m_103 = timer41->m_ff;
        }
        else {
            self41->Method482540(timer42); /* B20R110: else arg via branch-shared timer42 eax (orig 48341c push eax, see capture above) */ // B20R107: receiver via reloaded self41 edi (see decl above) // B20R10: timer arg via node
            { register const int key167 = *(volatile int *)&node41->m_c; /* R167: named arg temp before Method4832C0, inline volatile arg dropped; confirm mov ecx,[ebp+0xc]/push ecx/mov ecx,edi, frame 0x14, size toward orig 317; refute inert. */ self41->Method4832C0(key167); } /* B20R96: volatile node m_c arg read (orig 483424 mov ecx,[ebp+0xc], push ecx, 483428 mov ecx,edi self, call 4832c0 -- m_c register load before push; plain field arg can fold to push dword ptr [ebp+0xc] memory form, 1 byte shorter. R88 volatile arg reads were args41[i]/out, R92 m_10b/m_107 tests, R95 g m_0 test -- this arg never dosed. Load-form axis only, no decl/frame/scope/EH change. Confirm: mov ecx,[ebp+0xc] plus push ecx before mov ecx,edi, size toward orig 317; refute: unchanged, already mov+push) */ // B20R10: node m_c
        }
        register CNodeD41 *const next41 /* R136: register added to const next41 eax claimant (orig 48342f mov eax,[esp+0x1c] saved / 483433 mov [esp+0x10],eax it slot / cmp eax,esi end; R133-R135 dosed self41/timer42 seats, next41 const only, seat free to spill). Confirm eax saved-load held to cmp, size toward orig 317; refute inert or home slot */ = (CNodeD41 *)saved.m_0; /* B20R114: const-pointer next41 eax claimant completing R100 (orig 48342f eax=[esp+0x1c] saved, 483433 it store, 48343a cmp eax,esi -- restored value held in eax, no home slot; R100 pointee-const only, plain pointer may home/reseat). Confirm eax saved load feeding cmp, frame 0x14, size toward orig 317; refute unchanged already eax-held, or next41 home slot grows frame) */ /* B20R100: const next41 eax claimant for the saved restore (orig 48342f mov eax,[esp+0x1c] saved, 483433 mov [esp+0x10],eax it slot, 483437 mov esi,[edi+4] end, 48343a cmp eax,esi -- the restored value stays in eax and feeds the tail cmp directly with no it-slot reload, matching the jg path at 483360 which reaches 483437 with eax still holding it; plain it.m_0=saved.m_0 assignment followed by the tail if(it.m_0==m_4) lets VC7.1 reload the it slot for the cmp instead of forming the eax phi. Prior doses here: loop form R91, volatile tests/reads R84/R88/R89/R92/R96, const cnt/args R97/R99, volatile p base R98 -- saved-restore claimant never dosed. Scoped const single-def, volatile saved read unchanged, semantics identical, no decl-order/frame/EH change. Confirm: eax saved load, it store, cmp eax,esi with no it reload on either path, frame 0x14, size toward orig 317; refute: unchanged already eax phi, it reload remains, or next41 home slot grows frame) */
        it.m_0 = node41 = (CNodeD41 *)next41; // B20R117: restored node is tail eax phi (see head) // B19R12: volatile saved member reload
        }
    tail41w:;
        end42 = *(CNodeD41 *volatile *)&self41->m_4; /* B20R126: tail end via hoisted self41 edi base (see decl) */ /* B20R125 dose reverted pre-CI: self41 out of scope at tail (C2065), implicit this restored; orig-asm note: tail end load via register self41 edi base (orig 483437 mov esi,[edi+4] end, edi=self or post-401C90 slot reload 4833f8, cmp eax,esi both tail cmps; implicit this m_4 can reseat base to ecx or reload selfslot. R122 end42 claimant, base claimant never; r124 register args41 reverted unjudged, not repeated). Confirm esi=[edi+4] single end load, frame 0x14, size toward orig 317; refute unchanged already edi-based or extra reload */
        if (node41 == end42) // B20R117: tail cmp on carried node eax (see head) // B20R91: tail cmp eax,esi jz exit, before Inc as orig 48343a
            break;
        it.Inc(); // B20R91: orig lea ecx it slot, call 482610 in the shared tail
        { register CNodeD41 *const node162 = it.m_0; /* B20R162: register-const node162 eax claimant extracted from direct node41 assign (orig 483447 mov eax,[esp+0x10] it slot, 48344b cmp eax,esi end, jnz 483340 head with eax as node phi, no home slot, frame 0x14; direct assign can reload it slot for while cmp). Confirm single eax it-load feeding cmp eax,esi and head, frame 0x14, size toward orig 317, funclet intact; refute inert already eax-phi or node162 home slot grows frame */ node41 = node162; } // B20R117: post-Inc eax node for back edge, orig 483447
    } while (node41 != end42); // B20R117: post-Inc cmp on carried node // B20R101: post-Inc cmp eax,esi jnz head as loop condition (see do above) // B20R91: post-Inc cmp eax,esi, jnz head or fall into pops as orig 48344b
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
    register CNetD41 *const net0_41 = *(CNetD41 *volatile *)&g_004FC438_D41; /* B20R160: register added to const net0_41 eax claimant, mirror register net41 R159 in this unit (orig 4838c0 a1 mov eax,[g] first, sub esp,0x40/push ebx/mov ebx,ecx, 4838cb mov ecx,[eax+0xc] pool0 load/test/je exit, eax base held across frame setup with no home slot; const-only since B20R121, register hint never on net0_41, seat free to reseat to 8b0d ecx form or sink below sub/push). Confirm a1 eax,[g] entry feeding ecx=[eax+0xc] test, frame 0x40, size toward orig 296; refute inert already eax-held or net0_41 home slot grows frame; semantics identical */ /* B20R121: const entry net0_41 eax claimant (orig 4838c0 a1 mov eax,[g] first, sub 0x40/push ebx/mov ebx,ecx, 4838cb mov ecx,[eax+0xc] m_c test/je exit before cmp m_2f95; chained volatile deref R52 can seat g in ecx 8b0d form or sink load below frame setup. R52/R96 volatile g at veh/sub sites, entry base claimant never). Confirm a1 eax,[g] entry + ecx=[eax+0xc] test, frame 0x40, size toward orig 296; refute unchanged or net0_41 home slot */
    register CVehPoolD41 *const pool0_137W7 = net0_41->m_c; /* B20R161: register added to const pool0_137W7 ecx claimant, mirror register net0_41 R160 in this unit (orig 4838cb mov ecx,[eax+0xc] pool0 / 4838ce test ecx,ecx / jz exit, ecx held load-to-test with no home slot, frame 0x40; const-only since R137 extraction, register hint never on pool0_137W7, seat free to reseat off ecx or spill). Confirm mov ecx,[eax+0xc] plus test ecx,ecx plus jz exit, frame 0x40, size toward orig 296; refute inert already ecx-held or pool0_137W7 home slot grows frame; semantics identical */ /* R137: const pool0_137W7 ecx claimant extracted at entry guard (orig 4838c0 mov eax,[g], sub esp,0x40, push ebx, mov ebx,ecx, 4838cb mov ecx,[eax+0xc] m_c, test ecx,ecx, jz exit before cmp m_2f95 -- entry m_c materialised in ecx and tested there; direct net0_41->m_c in the condition R121 can seat the load in eax or fold test into the deref, and R118 dosed pool41 extraction only at the veh site. Obj historically 292 vs orig 296. Confirm mov ecx,[eax+0xc] + test ecx,ecx + jz exit, frame 0x40, size toward orig 296; refute inert already ecx-held, pool0_137W7 home slot, or size grows) */
    if (!pool0_137W7) /* B20R52: volatile g at m_c check (asm 4838c0 mov eax,[g], 4838cb mov ecx,[eax+0xc] test; veh load 483913 mov edx,[g] 48391c mov eax,[edx+0xc] -- m_c reloaded from g, not cached in edi free after memcpy; R51 volatile g only at sub loads inert obj 292 vs orig 296) */
        return;
    register CPktD41 *const rpkt = pkt; /* R134: const added to register rpkt ebp claimant (orig 4838de ebp=pkt once, never reseat, id reads [ebp] disp0 at 4838fb/4839a6/4839bc; register since R95, const never, never assigned after init). Confirm ebp home, frame 0x40, size toward orig 296; refute inert/home slot/pushes hoist) */ // B20R95: register rpkt ebp claimant (orig 4838d6 cmp byte [ebx+0x2f95],2, 4838dd push ebp, 4838de mov ebp,[esp+0x4c], push esi/edi, memcpy via esi=ebp, then ebp pkt home for 4838fb/4839a6/4839bc id reads; plain rpkt since R78 lets VC7.1 pick another seat or hoist the ebp save above the state cmp) // B20R78: rpkt ebp claimant, no home slot
    register char *const dst117_41 = (char *)this + 0x117; /* B20R151: register added to const dst117_41 edi claimant (orig 4838e4 lea edi,[ebx+0x117] / 4838ea mov ecx,0xd / 4838ef mov esi,ebp / rep movsd/movsw, dest held in edi with no home slot, frame 0x40; const-only since R114, register never on dst117_41, seat free to spill/reseat before memcpy expansion). Confirm lea edi,[ebx+0x117] before count/src setup and rep movs, frame 0x40, size/match moves toward orig 296; refute unchanged/inert already edi-held or dst117_41 home slot grows frame */ /* B20R114: const dst117_41 edi claimant (orig 4838e4 lea edi,[ebx+0x117], ecx=0xd, esi=ebp, rep movsd/movsw -- dest base materialised in edi before count/src setup, no home slot, frame 0x40; inline dest expr can lea late or reseat). Confirm lea edi,[ebx+0x117] before rep movs, frame 0x40, size toward orig 296, funclet intact; refute unchanged already edi-based, or dst home slot grows frame) */
    memcpy(dst117_41, rpkt, sizeof(CPktD41)); /* R167: explicit memcpy, struct-assign dropped; confirm lea edi,[ebx+0x117]/mov ecx,0xd/mov esi,ebp/rep movsd/movsw, frame 0x40, size toward orig 296; refute inert. */ /* R133 */
    if (m_2f95 != 2) // B20R78: cmp byte [ebx+0x2f95],2 hoisted before memcpy, jne after
        return;
    /* B20R113: pkt id reads via register rpkt ebp claimant, pkt=rpkt dropped (orig ebp=pkt once 4838de, id reads 4838fb mov ax,[ebp], 4839a6 movzx edx,word[ebp], 4839bc movzx ecx,word[ebp] -- all disp0 off ebp, no param-slot reload; reads via pkt param can reload [esp+0x4c] or reseat off ebp despite R95 register rpkt/R84 equality LHS/R89 index cast/R109+R110 pid claimants). Confirm [ebp]/word[ebp] disp0 at guard+veh index+both pid loads, frame 0x40, size toward orig 296; refute unchanged ebp-based, or rpkt lifetime extension perturbs esi/ebx seats) */
    // B18R13: revert R12 id cache (292->281); pkt->m_0
    // read directly at each test/call.
    if (m_60 != rpkt->m_0) /* R166: commuted id equality, m_60 memory operand LHS (orig 4838fb mov ax,[ebp] pkt id / 4838ff cmp word[ebx+0x60],ax / jnz exit, then 483909 cmp ax,0x7d0 jnc reusing ax; pkt-id LHS since B20R84 can emit cmp ax,[ebx+0x60] 66 3b form or reload ax, operand order at this site never dosed, range guard already commuted R158 left control). Confirm 66 39 43 60 cmp [ebx+0x60],ax + jnz exit with ax carried into cmp ax,0x7d0, frame 0x40, size toward orig 296; refute inert already mem-LHS form, ax reload/widen, or size grows; semantics identical, both unsigned short */ // B20R117: flat sequential guards (orig jnz, jnc, jz each to exit after memcpy; nested positive id and veh ifs can invert or outline exits). Confirm sequential exit edges, frame 0x40, size toward orig 296; refute unchanged // B20R84: pkt id as equality LHS (orig 4838fb mov ax,[ebp] / cmp [ebx+0x60],ax / cmp ax,0x7d0 jnc -- pkt id loaded into ax once and compared against m_60 memory operand, then range-tested in ax; m_60-first form loads m_60 into ax and compares against [ebp])
        return;
    if (0x7d0 <= rpkt->m_0) /* R158: commuted range guard, constant-first form (orig 483909 cmp ax,0x7d0,48390d jnc exit with ax id held from m_60 cmp; id-first form can reload or widen ax before cmp). Confirm cmp ax,0x7d0 plus jnc exit, frame 0x40, size toward orig 296; refute inert, cmp operands flip, or ax reload grows size */ // B20R117: range guard, orig cmp ax,0x7d0 jnc exit
        return;
    { // B20R117: veh scope kept under flat guards
        CNetD41 *const net42 = *(CNetD41 *volatile *)&g_004FC438_D41; /* R122: const net42 edx claimant split from pool41 chain (orig 483913 mov edx,[g], 483919 movzx ecx,ax, 48391c mov eax,[edx+0xc] pool, 48391f esi indexed veh; chained volatile deref R118 can seat g in eax a1 form and pool in ecx, entry net0_41 R121/sub net41 named but veh-site net base never). Confirm 8b15 edx,[g] + eax=[edx+0xc], frame 0x40, size toward orig 296; refute unchanged or net42 home slot) */
        register CVehPoolD41 *const pool41 = net42->m_c; /* R155: register added to const pool41 eax claimant, mirror register veh R129 (orig 483913 edx=[g]/483919 movzx ecx,ax/48391c eax=[edx+0xc] pool/48391f esi=[eax+ecx*4+0x3f54], no home slot; const-only since R118); confirm eax pool load before esi indexed load, frame 0x40, size toward orig 296; refute=inert or home slot grows frame; semantics identical */ /* R118: const pool41 eax claimant extracted from veh init chain (prev: R117 flat guards, R94 const veh, R89 ushort index, R52 volatile g; orig 483913 edx=[g]/483919 movzx ecx,ax/48391c eax=[edx+0xc] pool base/48391f esi=[eax+ecx*4+0x3f54] -- pool materialised in eax before indexed load, chained init can fold base into SIB disp or reseat. Confirm eax pool load before esi indexed load, frame 0x40, size toward orig 296; refute unchanged/pool41 home slot) */
        register CVehPoolD41 * const veh = /* B20R129: register+const veh, register added (orig 48391f esi=veh across Helper0048F120, 48396f mov ecx,esi, 483983 add esi,0x4c, no home/reload; const since R94, register never on veh). Confirm esi home, frame 0x40, size toward 296; refute inert/home slot/seats perturb */ /* B20R94: const veh esi claimant (orig 48391f esi=veh across Helper0048F120, 48396f mov ecx,esi, 483983 add esi,0x4c, no reload/home slot, frame 0x40; plain veh may take slot/reload. Confirm: esi home, frame 0x40, size toward 296, funclet intact; refute: unchanged/slot/push hoists) */
            (CVehPoolD41 *)*(pool41->m_3f54 + (unsigned short)rpkt->m_0); // R118: veh via pool41 eax base (see above) /* B20R89: ushort-cast index claimant (orig 4838fb mov ax,[ebp] feeds cmp [ebx+0x60],ax, cmp ax,0x7d0, then 483919 movzx ecx,ax for the veh index -- one ax load, no word re-read at [ebp]; plain pkt index in source invites a fresh movzx ecx,word[ebp] after the volatile g load, obj historically 292 vs orig 296. Cast makes the index the same ushort value already in ax without a named id local live across the veh call, which B18R13 showed shrinks. Confirm: movzx ecx,ax after mov edx,[g], size toward 296. Refute: index still re-reads [ebp] or ax reload appears) */ /* B20R52: volatile g at veh load, m_c reload */
        if (!veh) return; // B20R117: flat veh guard, orig test esi jz exit
        {
        volatile char pad41[0x10];
        CVecD41 vec41; // B20R81: vec slot declared first so it sits at frame top above quat (orig frame 0x40 = quat 0x30 at esp+0x10 + vec 0xc + pad, vec field stores go straight to by-value arg slots interleaved with pushes; vec-after-quat elided the temp into push-ecx/mov ecx,esp copy, frame 0x30)
        CBlockD41 quat; // B20R10: no gap (see vec41 above)
        register CBlockD41 *const src2f_41 = (CBlockD41 *)((char *)this + 0x2f); /* R157: register added to const src2f_41 edx address claimant, mirror register quat41 R156 on the other Helper0048F120 arg (orig 48392e lea ecx,[esp+0x10] quat/push ecx, 483933 lea edx,[ebx+0x2f]/push edx, call 48f120, no home slot, frame 0x40; const-only since B20R115, register never on src2f_41, seat free to reseat or fold into push). Confirm lea edx,[ebx+0x2f] plus push edx after quat push, frame 0x40, size toward orig 296; refute inert already edx-held or src2f_41 home slot */ /* B20R115: const src2f_41 edx claimant (orig 48392e lea ecx,[esp+0x10] quat/push ecx, 483933 lea edx,[ebx+0x2f]/push edx, call 48f120 -- this+0x2f materialised in edx as named base, no home slot, frame 0x40; inline cast arg can lea into another seat or fold into push. R106/R107/R114 dosed src119/src135/dst117 bases, this+0x2f site never. Confirm lea edx,[ebx+0x2f] after quat push, frame 0x40, size toward orig 296; refute unchanged or src2f_41 home slot) */ register CBlockD41 *const quat41 = &quat; /* R156: register added to const quat41 ecx address claimant, mirror register address claimants itp137W6/outp138 (orig 48392e lea ecx,[esp+0x10] quat / 483932 push ecx / 483933 lea edx,[ebx+0x2f] / push edx / call 48f120, no home slot, frame 0x40; const-only since R116, seat free to reseat/spill across src2f lea). Confirm lea ecx,quat feeding push ecx before lea edx src2f, frame 0x40, size toward orig 296, funclet intact; refute inert already ecx-held or quat41 home slot grows frame */ /* B20R116: const quat41 ecx claimant (orig 48392e lea ecx,[esp+0x10] quat, push ecx, lea edx src2f, call 48f120; inline &quat can lea late/reseat, R115 dosed src2f only). Confirm lea ecx quat feeding push ecx, frame 0x40, size toward orig 296; refute unchanged or home slot */ Helper0048F120(src2f_41, quat41);
        /* B20R87: field-wise vec41 init in y/x/z store order (orig 48393c lea eax,[ebx+0x119], ecx=[eax] x, edx=[eax+4] y, eax=[eax+8] z, then by-value arg stores interleaved with pushes: 48394d mov [esp+0x44],edx y before push 1, 483961 mov [esp+0x48],ecx x between push 0xffff and push float, 483972 mov [esp+0x5c],eax z just before call 489560 -- whole-struct vec41=m_119 lets VC7.1 store x/y/z in field order; y/x/z field assigns steer the arg-slot store order without decl/frame/scope change. Confirm: y-store before push 1, x-store mid-pushes, z-store last, size toward 296. Refute: stores stay x/y/z ordered or a temp copy appears) */
        { /* B20R97: const vec int temps (orig 483942 ecx=x/edx=y/eax=z loads all before y/x/z arg-slot stores interleaved with pushes; plain temps R91 can spill/reseat). Confirm ecx/edx/eax held to stores, frame 0x40, size toward 296; refute unchanged/temps spill */ CVecD41 *const src119_41 = &m_119; /* B20R106: const src119_41 eax claimant completing R98 base pointer (orig 48393c lea eax,[ebx+0x119], 483942 mov ecx,[eax] x, 483944 mov edx,[eax+4] y, 483947 mov eax,[eax+8] z, add esp,8, then y/x/z arg-slot stores -- the eax base is held across all three disp8 loads with no spill or reseat; plain src119_41 R98 is an addressable mutable local VC7.1 may home in a frame slot or reseat, breaking the lea+disp8 form. R97 dosed const vx/vy/vz temps, R99 const dst41, R100 plain src135_41 -- const typing on this base never dosed. No decl-order/frame/EH change, frame 0x40 kept. Confirm: lea eax,[ebx+0x119] with [eax]/[eax+4]/[eax+8] loads before add esp,8, size toward orig 296, funclet intact; refute: unchanged already eax-held, src119_41 home slot, or disp32 loads return) */ /* B20R98: m_119 base-pointer claimant (orig lea eax,[ebx+0x119] feeds [eax]/[eax+4]/[eax+8]; direct members can disp32). Confirm lea+disp8 size->296 frame 0x40; refute disp32/spill */ /* B20R150: register added to grouped const vx41/vy41/vz41 ecx/edx/eax claimants (orig 483942 ecx=x/483944 edx=y/483947 eax=z loads off lea eax,[ebx+0x119] base, held across add esp,8 to arg-slot stores y 48394d/x 483961/z 483972 interleaved with pushes, no home slots, frame 0x40; grouped const since R97, register never, seat free to spill/reseat). Confirm ecx/edx/eax load trio held to y/x/z stores, frame 0x40, size toward orig 296, funclet intact; refute inert already ecx/edx/eax-held or temp home slot grows frame */ register const int vx41 = *(int *)&src119_41->x, vy41 = *(int *)&src119_41->y, vz41 = *(int *)&src119_41->z; *(int *)&vec41.y = vy41; *(int *)&vec41.x = vx41; *(int *)&vec41.z = vz41; } /* B20R91: vec41 init via int temps, loads x/y/z then stores y/x/z (orig 48393c lea eax,[ebx+0x119], 483942 mov ecx,[eax] x, 483944 mov edx,[eax+4] y, 483947 mov eax,[eax+8] z, add esp,8, then arg-slot stores y at 48394d before push 1, x at 483961 mid-pushes, z at 483972 just before call -- all three field loads complete into ecx/edx/eax before any store; B20R87 direct field assigns in y/x/z order can load y first or go mem-to-mem via [ebx+0x11d] disp32 with no register temps, and float temps could sit in x87. Int puns keep bit-exact fields in GPRs live across the pushes, load order x/y/z separated from store order y/x/z. Confirm: lea eax,[ebx+0x119] with ecx/edx/eax loads before add esp,8 and y/x/z stores interleaved with pushes, frame stays 0x40, size toward 296. Refute: temps spill to frame slots, loads stay y/x/z, or fld/fstp appears) */
        const unsigned short mid41 = *(volatile unsigned short *)&m_2d53; /* R138: mid41 declared unsigned short, int cast dropped, matching Method489560 ushort param (orig 483953 xor edx,edx / 483955 mov dx,[ebx+0x2d53] word load into zeroed edx mid-pushes; const int + (int) cast R88/R123/R128 widens first and can emit movzx edx,word[ebx+0x2d53] plus narrowing. R123 extraction/R126 volatile source/R128 plain-const dosed, declared type never). Confirm 33 d2 66 8b 93 53 2d 00 00 between push 1/push 0xffff, frame 0x40, size toward orig 296, funclet intact; refute unchanged already xor/mov dx, movzx persists, or mid41 home slot */ /* B20R128: plain const mid41, register dropped, volatile ushort source R126 kept (orig xor edx,edx 0x483953/mov dx,[ebx+0x2d53] EDX-transient mid-pushes, frame 0x40 size 296; register+const since R123, plain-const untried). Confirm xor/mov dx toward 296; refute inert/homes */ /* B20R126: volatile ushort mid41 source (orig 483953 xor edx,edx / 483955 mov dx,[ebx+0x2d53] word load mid-pushes; plain (int)m_2d53 R88/R123 can widen to movzx edx,word[ebx+0x2d53] or cache an earlier id value. R123 register/const extraction kept, load width/source never dosed; sid41/sid42 volatile sources below are the proven form). Confirm 33 d2 66 8b 93 53 2d 00 00 between push 1/push 0xffff, frame 0x40, size toward orig 296, funclet 0x4b16f0 intact; refute unchanged already xor/mov dx, or mid41 home slot) */ /* B20R123: register const mid41 edx claimant extracted from Method489560 arg list (orig 48394d y arg-store, push 1, 483953 xor edx,edx, 483955 mov dx,[ebx+0x2d53], push 0xffff, x arg-store -- id zero-extended in edx built mid-pushes; inline int-cast R88 evaluates inside arg list so xor/mov dx can hoist above the y store or seat in another reg. Named id claimant never dosed here, mirror fid41 R115 extraction in 484eb0). Confirm: push 1/xor edx/mov dx/push 0xffff sequence between y/x stores, frame 0x40, size toward orig 296; refute: load hoists before y store, mid41 home slot grows frame, or movzx form appears */
        veh->Method489560(mid41, &quat, 1000.0f, 0xffff, 1, /* B20R88: int-cast id xor edx/mov dx held; plain movzx. Confirm size->296; refute movzx */
                          vec41); // B20R6: vec via temp
        { CVecD41 *const src135_41 = &m_135; /* B20R107: const src135_41 eax claimant completing R100 base pointer (orig 48397b lea eax,[ebx+0x135], 483981 mov ecx,[eax] x, add esi,0x4c, store, 483988 mov edx,[eax+4] y, 48398e mov eax,[eax+8] z -- eax base held across all three disp8 loads interleaved with the esi stores, no spill or reseat; plain src135_41 R100 is an addressable mutable local VC7.1 may home in a frame slot or reseat, breaking the lea+disp8 form. R106 dosed const on the twin src119_41 base, R99 const dst41 -- const typing on this base never dosed. No decl-order/frame/EH change, frame 0x40 kept. Confirm: lea eax,[ebx+0x135] with [eax]/[eax+4]/[eax+8] loads interleaved with esi stores, size toward orig 296, funclet intact; refute: unchanged already eax-held, src135_41 home slot, or disp32 loads return) */ /* B20R100: m_135 base-pointer claimant (orig 48397b lea eax,[ebx+0x135], 483981 mov ecx,[eax] x, 483983 add esi,0x4c, 483986 mov [esi],ecx, 483988 mov edx,[eax+4] y, 48398e mov eax,[eax+8] z -- all three loads go through the eax base with disp8; direct m_135.x/y/z member reads can emit disp32 loads off ebx (8b 8b 35 01 00 00 form, +3 bytes each) and never materialise the lea. R98 dosed the same base-pointer form at m_119 only, R85/R90/R92 dosed field order and int puns here but left the member reads direct. Plain scoped pointer born at the lea point, semantics identical, no decl-order/frame/EH change. Confirm: lea eax,[ebx+0x135] with [eax]/[eax+4]/[eax+8] loads interleaved with the esi stores, frame 0x40, size toward orig 296; refute: unchanged already lea-based, disp32 loads remain, or src135_41 spills to a frame slot) */ register const int x41 = *(int *)&src135_41->x; /* R152: register added to const x41 ecx claimant (orig 483981 mov ecx,[eax] x held across 483983 add esi,0x4c to 483986 mov [esi],ecx, no home slot, frame 0x40; const-only since B20R111, register never, mirror register vx41 group R150; y41/z41 left plain-const control). Confirm ecx x-load held across add esi,0x4c, frame 0x40, size toward orig 296, funclet intact; refute inert already ecx-held or x41 home slot grows frame */ /* B20R111: const x41 ecx claimant completing R97 const vec temps on m_135 copy (orig 483981 mov ecx,[eax] x, 483983 add esi,0x4c dst, 483986 mov [esi],ecx, x held in ecx across dst add; plain x41 R90 addressable mutable may home in slot/reseat. R97 const vx/vy/vz at m_119, y41/z41 plain control). Confirm ecx x-load held across add esi,0x4c, frame 0x40, size toward 296; refute unchanged or x41 slot) */ CVecD41 *const dst41 = (CVecD41 *)((char *)veh + 0x4c); /* B20R99: const dst41 esi claimant (orig 483983 add esi,0x4c reusing veh seat for x/y/z stores; plain dst41 can lea/reseat). Confirm add esi,0x4c frame 0x40 size->296; refute unchanged/slot */ *(int *)&dst41->x = x41; register const int y41 = *(int *)&src135_41->y; /* R153: register added to const y41 edx claimant, mirror register x41 R152 in this unit, z41 left plain-const control (orig 483988 mov edx,[eax+4] y / 48398b mov [esi+4],edx between x store and z eax load, no home slot, frame 0x40; const-only since R112). Confirm=edx load/store pair interleaved as orig, frame 0x40, size toward orig 296; refute=inert already edx-held or y41 home slot grows frame */ *(int *)&dst41->y = y41; register const int z41 = *(int *)&src135_41->z; /* R154: register added to const z41 eax claimant, completing register x41 R152/y41 R153 in this unit (orig 48398e mov eax,[eax+8] z/483991 mov [esi+8],eax after y store, no home slot, frame 0x40; const-only since R112, register never). Confirm=eax load/store pair interleaved as orig, frame 0x40, size toward orig 296; refute=inert already eax-held or z41 home slot grows frame */ *(int *)&dst41->z = z41; /* B20R112: const y41/z41 edx/eax claimants completing R111 const x41 (orig 483988 mov edx,[eax+4] y, store [esi+4], 48398e mov eax,[eax+8] z, store [esi+8] -- GPR load/store pairs, no home slots; plain y41/z41 left as R111 control may home/reseat. Confirm: edx/eax pairs interleaved as orig, frame 0x40, size toward orig 296, funclet intact; refute: unchanged already edx/eax, or home slots grow frame) */ /* B20R92: y/z int-pun interleaved extending R90 x (orig 483988 mov edx,[eax+4]/store, 48398e mov eax,[eax+8]/store GPR; float assigns may fld/fstp; plain int temps scratch, frame 0x40, no EH. Confirm GPR copies no fld size->296 funclet intact; refute already GPR/spill) */ } // B20R90: int x temp loaded before dst41 addr (orig 48397b lea eax,[ebx+0x135], 483981 mov ecx,[eax] x, 483983 add esi,0x4c, 483986 mov [esi],ecx -- x dword load precedes the veh+0x4c add and its store follows it; B20R85 field-wise copy lets VC7.1 compute add esi,0x4c first or batch the x/y/z loads, and a float temp could sit in x87 instead of ecx. Int pun keeps bit-exact x in a GPR live across the add. Confirm: lea eax,[ebx+0x135]/mov ecx,[eax]/add esi,0x4c/mov [esi],ecx sequence, frame stays 0x40, size toward 296. Refute: add esi still first, x41 spills to a frame slot, or fld/fstp appears // B20R85: field-wise veh+0x4c copy (orig 48397b lea eax,[ebx+0x135], mov ecx,[eax], add esi,0x4c, mov [esi],ecx, mov edx,[eax+4]/[esi+4], mov eax,[eax+8]/[esi+8] -- interleaved x/y/z load-store through base regs; whole-struct assign may batch loads or use a temp)
        // Round 7 (b18): nested sub-check ifs (orig m_4/m_0
        // tests first, each jz to the exit).
        // Round 9 (b18): nested sub-check ifs (orig m_4 test,
        // m_0 in esi, each call test jz to the exit).
        register CNetD41 * const net41 = *(CNetD41 *volatile *)&g_004FC438_D41; /* R159: register added to const net41 eax claimant, mirror register pool41 R155 in this unit (orig 483994 a1 eax=[g] / 483999 ecx=[eax+4] m_4 / 48399e esi=[eax] m_0 before jz, eax base held across both sub loads, no home slot; const-only since B20R96, entry net0_41 and veh net42 left plain-const controls). Confirm a1 eax load feeding ecx/esi loads, frame 0x40, size toward orig 296; refute inert or home slot grows frame; semantics identical */ /* B20R96: const net41 eax claimant (asm 483994 a1 mov eax,[g], 483999 mov ecx,[eax+4] m_4, 48399e mov esi,[eax] m_0 before jz -- g base held in eax across both sub loads/tests; plain net41 can reseat to edi free after memcpy or reload g per member, obj 292 vs orig 296. Const single-def claimant pins eax base, mirror const veh R94; compound && form R76 untouched, no decl-order/frame change, frame 0x40, no EH. Confirm: a1 g-load with ecx/esi sub loads off eax and m_0 load before m_4 jz, size toward 296; refute: unchanged, net41 gains a slot, or sub loads reorder) */ /* B20R51: volatile g reload at sub loads (asm 483994 mov eax,[g], 483999 mov ecx,[eax+4] sub4, 48399e mov esi,[eax] sub0 -- g reloaded from memory despite veh load at 483913 and edi free after memcpy; plain g accesses let obj cache g in edi across veh call, obj 292 vs orig 296. R50 volatile pkt-id inert) */
        // B20R76: no sub4/sub0 locals; compound directly via
        // net41. Orig interleaves loads with tests (mov
        // ecx,[eax+4] / test ecx / mov esi,[eax] / jz / test
        // esi / jz, then ecx=sub4 this for first call), the
        // shape of a direct net->m_4 && net->m_0 &&
        // net->m_4->... && net->m_0->... expression. Named
        // locals load both subs before any test and let the
        // compiler drop/reorder one 4-byte load (obj 292 vs
        // orig 296). Confirm: size 296 / interleaved tests.
        register CSubD41 *const sub41 = net41->m_4; /* B20R149: register added to const sub41 ecx claimant (orig 483999 ecx=[eax+4]/test ecx, ecx still m_4 receiver at 4839b3 call no reload; const-only since B20R103, sub0 twin register since B20R108). Confirm single ecx load/test carried to call, frame 0x40, size toward orig 296; refute inert or home slot */ /* B20R103: const sub41 ecx claimant on R102 capture (orig 483999 ecx=[eax+4] m_4/test ecx/esi=[eax] m_0/jz/test esi, ecx still m_4 this at 4839b3 call 46cf80 with no reload; plain sub41 R102 seat free can reseat/reload net41->m_4 for the call. Confirm: single ecx m_4 load held to call, size toward orig 296; refute: unchanged/already ecx-held or home slot grows frame 0x40) */ /* B20R102: single sub4 capture, m_0 left direct (orig 483999 mov ecx,[eax+4] m_4, test ecx, 48399e mov esi,[eax] m_0, jz, test esi, then ecx still m_4 this at the 4839b3 call with no reload after the pid/sid movzx pushes; R76 removed BOTH sub4/sub0 locals because the pair loaded before any test, and R101 kept the compound net41->m_4 && net41->m_0 form, which lets VC7.1 reload [eax+4] into ecx for the call receiver after the volatile id loads. Capturing only sub4 keeps the load/test/m_0-load interleave (sub41 test gates the m_0 load) while naming the ecx receiver claimant; sub0 stays direct so esi seating is untouched. Confirm: one [eax+4] load feeding test and call ecx, frame 0x40, size toward orig 296; refute: unchanged already single load, sub41 gains a home slot, or m_0 load hoists above the sub41 test) */
        register CSubD41 *sub0; /* B20R108: register sub0 esi claimant (orig 48399e esi=[eax] m_0 in the m_4 test shadow, test esi, held across pid/sid pushes and first sub call to 4839c9 mov ecx,esi receiver; plain sub0 R105 assignment-in-condition can home in frame slot 0x40 or reload [eax]. Confirm esi held entry-to-receiver, frame 0x40, size toward orig 296; refute unchanged already esi, or home slot) */
        if ((sub0 = net41->m_0), !sub41 || !sub0) return; { /* B20R162: comma-expression sub0 capture ahead of guard, && assignment-in-condition dropped (orig 483999 mov ecx,[eax+4] m_4, test ecx, 48399e mov esi,[eax] m_0 load in test shadow before 4839a0 jz exit, test esi, jz exit, esi m_0 receiver at 4839c9; comma names unconditional load orig shows, net41 already dereferenced above). Confirm esi m_0 load before both jz edges, frame 0x40, size toward orig 296; refute inert already shadow-loaded or load sinks below first jz */ /* B20R105: sub0 assignment-in-condition, pre-capture dropped (orig 483999 ecx=[eax+4] m_4 / test ecx / 48399e esi=[eax] m_0 load in the test shadow / jz exit / test esi / jz, esi still m_0 receiver at 4839c9 mov ecx,esi; R104 const sub0 pre-capture loads m_0 before the sub41 test, breaking the interleave, while R102 direct net41->m_0 left the receiver to reload. Assignment inside && sequences the m_0 load after the sub41 test yet names the esi claimant for the second call. Confirm: test ecx / mov esi,[eax] / jz / test esi sequence, single m_0 load, size toward orig 296, frame 0x40; refute: m_0 load still hoists above test ecx, or sub0 home slot) */ /* B20R101: nested sub-check with pkt-id-first temp split (orig 4839a6 movzx edx,word[ebp] pkt id BEFORE 4839aa movzx eax,word[ebx+0x2d53] self id, push edx/push eax, ecx=m_4 this; second call 4839bc movzx ecx,word[ebp] pkt before 4839c0 movzx edx,word[ebx+0x2d53], push ecx/push edx, mov ecx,esi -- at both calls the second argument loads first, against source argument order; the R76 compound && expression leaves evaluation order to VC7.1, which can load self id first. Outer m_4/m_0 compound kept for the interleaved sub load/test sequence, temps sequenced pkt-then-self inside each guard, volatile reloads R50/R11 kept, uint temps for direct movzx. Semantics identical, scoped temps dead at pushes, no decl-order/frame/EH change. Confirm: movzx pkt before movzx self at both sub calls, frame 0x40, size toward orig 296; refute: load order unchanged, temps gain home slots, or sub test interleave breaks) */
            register const unsigned int pid41 = /* R136: register added to const pid41 edx claimant, mirror register rpkt R134 (orig 4839a6 movzx edx,word[ebp] pid / 4839aa movzx eax,word[ebx+0x2d53] sid / push edx/push eax; const pid41/sid41 pair seat free to reseat or spill, R135 dosed tail polarity only). Confirm movzx edx held to push edx, size toward orig 296; refute inert or home slot */ *(volatile unsigned short *)&rpkt->m_0; /* B20R109: const pid41/sid41 edx/eax claimants (orig movzx edx,word[ebp] pkt id / movzx eax,word[ebx+0x2d53] self id / push edx / push eax / call, ecx=sub41 preset; R101 temps plain can reseat, second pair plain control). Confirm movzx edx/eax before pushes, size toward orig 296; refute unchanged/home slots */
            register const unsigned int sid41 = *(volatile unsigned short *)&m_2d53; /* R141: register added to const sid41 eax claimant (orig 4839aa movzx eax,word[ebx+0x2d53] self id second arg; B20R109 const only, seat free to reseat across pid load/call setup; sid42 twin left as control). Confirm movzx eax feeding push, size toward orig, funclet intact; refute inert or home slot grows frame */ // B20R109: const sid41 eax claimant (see above) // B20R101: self id second, orig eax // B20R11FIX: volatile m_2d53 reloads at both sub calls
            if (!sub41->Method46CF80(sid41, pid41)) return; { /* R132 flat */ // B20R102: receiver via captured sub41 ecx (see above)
                register const unsigned int pid42 = *(volatile unsigned short *)&rpkt->m_0, sid42 = *(volatile unsigned short *)&m_2d53; /* R147: register added to grouped const pid42/sid42 ecx/edx pair, completing register pid41/sid41 R136/R141 on first pair (orig 4839bc movzx ecx,word[ebp] / 4839c0 movzx edx,word[ebx+0x2d53] / push ecx / push edx / mov ecx,esi, no home slots, frame 0x40; grouped R142 plain const seat free to spill/reseat). Confirm movzx ecx/edx adjacency, frame 0x40, size toward orig 296; refute inert already paired or home slot */ /* R142: grouped declarators pid42/sid42 ecx/edx claimant pair, mirror grouped id/selfid41 R113 in 4842c0 (orig 4839bc movzx ecx,word[ebp] / 4839c0 movzx edx,word[ebx+0x2d53] / push ecx / push edx / mov ecx,esi receiver -- adjacent pair, no home slots, frame 0x40; two separate const decls R110 rank independent claimants and can reseat ecx/edx pairing or spill one, while pid41/sid41 first pair already register-claimed R136/R141). Init order pid-then-sid and volatile sources unchanged. Confirm movzx ecx/edx adjacency before pushes, frame 0x40, size toward orig 296, funclet intact; refute inert already ecx/edx-paired, home slot appears, or size grows */
                if (!sub0->Method46F760(sid42, pid42)) return; /* R135: tail polarity flip, orig 4839d0 test eax / 4839d2 jz 4839de exit pops / 4839d4 mov dword[ebx+0x2f8d],1 fallthrough; confirm jz-to-exit with store fallthrough, refute unchanged je-over-store */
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
    register CPkt2D41 *const rpkt = pkt; /* B20R129: register+const rpkt, const added (orig 4842c2 esi=pkt once, never reseat/reload, fld [esi+0x1b/1f/23]; register since R89, const never, never assigned after init). Confirm 51 56 prologue, esi home, size toward 463; refute inert/home slot/pushes hoist */ /* B20R89: register rpkt esi claimant (orig 4842c0 push ecx self slot, push esi, mov esi,[esp+0xc], mov al,[esi+0x27], cmp al,0x16, mov edx,ecx, mov [esp+4],edx, jc fail -- esi is pkt home for whole body incl bounds fld [esi+0x1b] reloads, yet its save is sunk after the self slot push and self edx store interleaves into the guard; plain rpkt lets VC7.1 pick another seat or hoist the slot store, obj historically 459-499 vs orig 463. Register on rpkt only, unlike register type/net removed in B20R76, pins esi without claiming ebx/ebp before the guard. Confirm: 51 56 prologue, esi pkt home, slot store after cmp al,0x16, size toward 463. Refute: push esi moves first, home slot for rpkt, or size grows) */ // B20R4: rpkt/b decl before self (obj -4, dup+reload short; orig push ecx push esi esi=pkt mov al,[esi+27] cmp al,16 mov edx,ecx store slot)
    register const unsigned char b = rpkt->m_27; /* B20R128: register+const b, register added (orig al=[esi+0x27] 0x4842c6/cmp al,0x16 across selfslot store/cmp al,0x22/cmp al,0x26 one AL load, size 463; const since R103, register never on b). Confirm single AL load toward 463; refute inert/home slot */ /* B20R103: const b al claimant (orig 4842c6 al=[esi+0x27]/cmp al,0x16/mov edx,ecx/selfslot store/jc fail/cmp al,0x22/jbe body/cmp al,0x26/jz body -- one al load feeds all three cmps across selfslot store; plain b can reload [esi+0x27] at second guard. Prior: R87 sequential guards, compound guard rejected B18R13 -- b claimant type never dosed. Confirm: single al load, three cmp al, size toward orig 463; refute: unchanged/already single load or b home slot) */ // B20R4: b load before self slot store
    CUnk004842C0 * volatile selfslot41 = this; // B20R11F: volatile self slot forces both edx reloads (orig mov edx,[esp+0x10] at 4348 and 4382; plain slot let VC7.1 merge/eliminate one reload, obj 459 vs 463 = -4)
    // B18R13: revert R12 compound guard (461->469); orig
    // jc fail / jbe ok / cmp 0x26 jz ok layout via goto.
    // B19R9: inverted guard gave jb/jne far to inline body
    // (obj +27); positive goto-ok (orig jb cmp-0x26, jbe body,
    // je body, xor al/ret fallthrough).
    /* B20R87: sequential two-guard form matching orig cmp order (4842c6 mov al,[esi+0x27], 4842c9 cmp al,0x16 / 4842d1 jc 4842db fail directly with no 0x26 cmp, 4842d3 cmp al,0x22 / 4842d5 jbe 4842e2 body, 4842d7 cmp al,0x26 / 4842d9 jz 4842e2 body, fallthrough 4842db xor al,al fail -- nested B19R10 form forces VC7.1 to transform (b<0x16||b>0x22) then b!=0x26, which can evaluate the 0x26 cmp on the b<0x16 path or invert fail/body layout; sequential early returns map 1:1 to jc/jbe/jz. No decl/frame/scope change, removed block held no declarations. Confirm: cmp 0x16/jc fail, cmp 0x22/jbe body, cmp 0x26/jz body, xor-al fail before body, size toward 463. Refute: branch layout unchanged or second return-0 outlines separately and grows size) */
    if (b < 0x16) goto fail41; /* B20R149: shared fail tail, first return 0 dropped (orig cmp al,0x16/jc 4842db fail, cmp 0x22 jbe body, cmp 0x26 jz body, fallthrough same xor al,al/pop/ret; two return 0s can emit two tails). Confirm single fail tail by jc+fallthrough, size toward orig 463; refute inert tail-merged or long jump/duplicated tail */
    if (b < 0x23) /* R166: strict bound form, <= 0x22 dropped (orig 4842c6 mov al,[esi+0x27] / cmp al,0x16 jc fail / 4842d3 cmp al,0x22 / 4842d5 jbe body / cmp al,0x26 jz body; b is const unsigned char so b < 0x23 is identical, strict form can canonicalise back to cmp al,0x22+jbe or seat cmp al,0x23+jb, bound form at this guard never dosed, b < 0x16 and b == 0x26 neighbours left control). Confirm cmp al,0x22 + jbe body between jc fail and cmp al,0x26, no frame sub, size toward orig 463; refute cmp al,0x23+jb appears and grows/perturbs guard layout, or inert; semantics identical */ goto body41;
    if (b == 0x26) goto body41;
fail41:;
    return 0;
body41:;
    // B19R7: type/net at function scope pushed ebx first (obj
    // +0x0 53 vs orig 51 push ecx self slot, esi=pkt, guard,
    // then push ebx/ebp/edi). Block-scope type/net after the
    // guard delays ebx/ebp pushes to orig positions.
    {
    /* B20R97: const type claimant held across type 1/2 blocks to bounds branch (orig type byte tested repeatedly, selfslot reloads separate; plain type R76 can reload rpkt->m_0). Confirm single type load, size toward 463; refute unchanged/home slot */ const unsigned char type = *(volatile unsigned char *)&rpkt->m_0; /* R156: volatile byte source for const type, mirror R155 volatile ushort id sources in this unit (orig 4842e2 push ebx / 4842e3 mov bl,[esi] / 4842e5 cmp bl,1 / 4842e8 push ebp / 4842e9 mov ebp,[g] / 4842ef push edi, type load sunk past m_27 guard into bl, tested cmp bl,1/cmp bl,2/test bl,bl with no reload; plain rpkt->m_0 read R97 const claimant is speculatable and can hoist above guard or fold to cmp byte[esi],1, register type stays dropped per R76). Confirm 51 56 prologue, push ebx/mov bl,[esi]/cmp bl,1/push ebp sequence, single type load, size toward orig 463; refute inert already bl-held past guard, type home slot, or size grows */ /* B20R76: plain type/net, register keyword dropped on both (asm 4842c0 push ecx self slot / push esi / esi=pkt / guard, only then 4842e2 push ebx, bl=[esi], cmp bl,1, 4842e8 push ebp, ebp=[g], 4842ef push edi -- callee saves are staggered at first use; CI obj 499 vs orig 463 with first byte 55 push ebp, i.e. the register net/type claimants (B19R4/R8, added when obj was near size, before self41 B20R11) now force ebp/ebx allocation in the prologue and defeat save-sinking past the guard. Plain type/net live across the Method calls still enregister bl/ebp; confirm if first bytes become 51 56 and size drops toward 463, refute if push ebp stays first) */
    CNetD41 *const net = *(CNetD41 *volatile *)&g_004FC438_D41; /* B20R98: const net ebp claimant across type blocks, single g load both test ebp; plain can spill/reload. Confirm size->463; refute unchanged/slot */ // B20R90: volatile g read for net (orig 4842e2 push ebx, 4842e3 mov bl,[esi], 4842e5 cmp bl,1, 4842e8 push ebp, 4842e9 mov ebp,[g], 4842ef push edi, 4842f0 jnz -- ebp load sunk past the m_27 guard and interleaved with the ebx/edi saves; a plain g read is speculatable and can hoist the ebp push/load into the prologue above the guard, the historical 55 push-ebp-first obj. Register net was dropped B20R76, plain net reordered before self41 B20R84, register rpkt added B20R89 -- none pins the load point; a volatile read cannot execute on the guard return path, so it stays at this decl without a register claimant. Confirm: 51 56 prologue, push ebx/bl/cmp bl,1/push ebp/mov ebp,[g]/push edi, size toward 463. Refute: ebp load still hoists, extra g reload at the net tests, or size grows // B20R84: net claimant before self41 (orig push ebx/bl/cmp bl,1 then push ebp/ebp=[g] then push edi at 4842e2-e f; self41 edx claimant declared between type and net may perturb ebp/edi save-sinking order)
    register CUnk004842C0 *self41 = this; /* B20R112: register self41 edx claimant (orig 4842cb mov edx,ecx self, 4842f6 mov ax,[edx+0x2d53], 484348/484382 mov edx,[esp+0x10] reloads after type blocks, 4843ea/484470 log id off edx -- self held in edx with no home slot; plain self41 since B20R11 is last unclaimed local, may home/reseat. Confirm: edx home, both slot reloads, 51 56 prologue kept, size toward orig 463; refute: unchanged already edx-held, self41 seats callee-saved perturbing ebx/ebp/esi/edi, or prologue saves hoist) */ // B20R11: self41 home edx, reloaded from slot after type blocks (orig mov edx,[esp+0x10] at 4348/4382)
    // Round 9 (b18): sequential type ifs (orig cmp bl,1 jnz
    // to the type-2 test after the type-1 block).
    if (type != 1) goto type2_41; /* R118: type-1 polarity flip, jnz skip to type2 with bare block (prev: R117 net-null skips, R107 bounds polarity flip, R113 grouped id; orig 4842e5 cmp bl,1/4842f0 jnz 48434c type2 cmp -- positive if(type==1) can invert to je over outlined block or duplicate type2 test. Confirm cmp bl,1/jnz type2, no frame, size toward orig 463; refute unchanged) */ {
        register const unsigned short id = *(volatile unsigned short *)&rpkt->m_1, selfid41 = *(volatile unsigned short *)&self41->m_2d53; /* R155: volatile ushort sources on grouped id/selfid41, mirror type-2 volatile id R135 (orig 4842f2 mov di,[esi+1]/4842f6 mov ax,[edx+0x2d53]/4842fd cmp di,ax, fresh word loads di-then-ax, no home slots; plain sources can cache/swap); confirm di load before ax + cmp di,ax, size toward orig 463; refute=inert or home slot appears; semantics identical */ /* R134: register added to grouped const id/selfid41 di/ax claimants (orig 4842f2 mov di,[esi+1]/4842f6 mov ax,[edx+0x2d53]/cmp di,ax, di held to both push edi, ax to movzx eax,ax, no home slots/frame; grouped const since R113, register never). Confirm mov di/mov ax/cmp adjacency, no frame sub, size toward orig 463; refute inert/home slot/seats perturb) */ /* B20R113: grouped declarators id/selfid41 (orig 4842f2 mov di,[esi+1]/4842f6 mov ax,[edx+0x2d53]/4842fd cmp di,ax/jnz -- ushort claimants born as adjacent di/ax pair, no home slots/frame, di held to both push edi, ax feeds movzx eax,ax; two separate const decls R99/R106 rank independent claimants and can reseat di/ax pairing or spill one; grouped declarators never here, init order id-then-selfid41 unchanged). Confirm mov di/mov ax/cmp di,ax adjacency, no frame sub, size toward orig 463; refute unchanged pairing, home slot appears, or size grows) */ /* B20R99: const id di claimant (orig 4842f2 mov di,[esi+1], cmp di,ax, push edi at both calls; plain id can reload m_1). Confirm single di load size->463; refute unchanged/slot/movzx */ // B20R5
        /* B20R113: selfid41 grouped above */ /* B20R111: self-id read via self41 edx base (orig 4842f2 mov di,[esi+1] id, 4842f6 mov ax,[edx+0x2d53] self id off edx=self, 4842fd cmp di,ax; this->m_2d53 can load ax off ecx or reseat self41. R88/R106 claimant type, R11 self41 edx home prior, receiver base never dosed, self41==this). Confirm mov ax,[edx+0x2d53], cmp di,ax, size toward 463; refute unchanged or extra self41 reload) */ /* B20R106: const selfid41 ax claimant completing R88 ushort self-id (orig 4842f2 mov di,[esi+1] id, 4842f6 mov ax,[edx+0x2d53] self id, 4842fd cmp di,ax, jnz, 484302 movzx eax,ax, push eax, push fmt, call 491fa0 -- one ax load feeds both the cmp and the zero-extended Helper arg with no reload; plain selfid41 R88 is an addressable mutable local VC7.1 may reload as movzx eax,word[edx+0x2d53] for the push, 2 bytes longer, or home in a slot forcing a frame where orig has none. R99/R105 const doses were the type-1/type-2 id, never selfid41. No decl-order/frame/EH change. Confirm: single mov ax,[edx+0x2d53] feeding cmp di,ax and movzx eax,ax, no frame sub, size toward orig 463; refute: unchanged already ax-held, selfid41 home slot, or size grows) */ /* B20R88: ushort selfid ax claimant orig mov ax/cmp di,ax/movzx eax,ax; Confirm size->463; refute movzx-mem/slot */
        if (id != selfid41) goto idok41; /* R133 */
        { register const int selfid147 = (int)selfid41; /* R152: register added to const selfid147 eax claimant (orig 4842f6 mov ax,[edx+0x2d53] / cmp di,ax / 484302 movzx eax,ax / push eax / push fmt, ax widened in place, no word reload, no home slot/frame; const-only since R147 extraction, register never, mirror register logid138 R150/logid137W7 R151). Confirm movzx eax,ax + push eax + push fmt, no frame sub, size toward orig 463; refute inert already eax-held or home slot forces frame */ /* R147: const selfid147 eax claimant extracted before equality-arm log call, inline cast dropped, mirror logid138 R138/logid137W7 R137 extractions at other log sites in this unit (orig 4842f6 mov ax,[edx+0x2d53] / cmp di,ax / 484302 movzx eax,ax / push eax / push fmt -- ax widened in place, no word reload; inline variadic cast can reseat or reload word[edx+0x2d53]). Confirm movzx eax,ax + push eax + push fmt, no frame sub, size toward orig 463; refute inert already that form or home slot forces frame */ Helper00491FA0(g_004BEED0_D41, selfid147); }
        return 0;
idok41:;
        /* B20R109: sub41 const if-init below, plain decl dropped */ /* B20R102: assignment-in-condition subpool capture, both type blocks (orig type-1 484321 mov ecx,[ebp+8], test ecx, jz skip, push edi, call 463da0 with ecx receiver and no m_8 reload; type-2 484355 mov ecx,[ebp+0xc], test ecx, jz, xor edi/mov di, push edi, call 463dc0 likewise. The net && net->m_8 compound plus net->m_8->Method receiver lets VC7.1 reload the subpool field for the call after the id push setup, or seat it outside ecx. Assignment inside the condition makes the single load/test the source branch and names the ecx receiver; net-null and subpool-null still skip to the type-2/bounds code, semantics identical, no frame/EH change. Confirm: one [ebp+8]/[ebp+0xc] load per block feeding test and call ecx, size toward orig 463; refute: unchanged already single load, sub41/sub42 gain home slots forcing a frame, or size grows) */
        if (!net) goto type2_41; // B20R117: explicit net-null skip (orig test ebp jz type2 cmp; nested if(net) can fallthrough-merge exits). Confirm direct jz to type2, size toward orig 463; refute unchanged
        register CPoolD41 *const sub41 = net->m_8; /* R153: register const sub41 ecx claimant, if-init split to plain decl+if since register is invalid in a condition declaration (orig 48431d test ebp/jz type2, 484321 mov ecx,[ebp+8], test ecx/jz type2, push edi, call 463da0 ecx receiver no reload, no frame; plain assignment-in-condition R102, const if-init R109, register never; mirror register self42 R136 ecx receiver in this unit; sub42 type-2 twin left control). Confirm=single [ebp+8] ecx load feeding test+call, both jz edges to type2, no frame sub, size toward orig 463; refute=inert already ecx-held, sub41 home slot forces frame, or 51 56 prologue perturbs */ if (!sub41) goto type2_41; { /* B20R109: nested const if-init sub41 ecx claimant (orig test ebp / jz skip / mov ecx,[ebp+8] / test ecx / jz skip / push edi / call ecx receiver no reload; R102 plain assignment-in-condition can reseat/spill). Confirm both jz edges, size toward orig 463; refute unchanged/home slot */
            { register const void *ok167 = sub41->Method463DA0(id); /* R167: named call-result temp, inline guard call dropped; confirm call 463da0/test eax,eax/jz return-0 tail, no frame sub, size toward orig 463; refute inert. */ if (!ok167) return 0; }
            register CUnk004842C0 *const self42 = selfslot41; /* R136: register added to const self42 ecx receiver claimant, mirror register id/selfid41 R134 (orig 484336 mov ecx,[esp+0x10] selfslot / push edi / call 465bb0, edx reload only after block at 484348; R115 const only, seat free to reseat off ecx or spill; register type/net stay dropped per B20R76). Confirm ecx slot reload held to call, size toward orig 463; refute inert or home slot */ /* B20R115: const self42 ecx receiver claimant from volatile slot reload (orig 484336 mov ecx,[esp+0x10] selfslot, push edi, call 465bb0, then separate 484348 mov edx,[esp+0x10] reload kept via self41=selfslot41 below; direct volatile receiver read can reseat or merge with edx reload. R109/R110 dosed sub if-inits, R112 register self41, receiver claimant never. Confirm mov ecx,[esp+0x10] receiver plus distinct edx reload after, size toward orig 463; refute unchanged or self42 home slot/merges reloads) */ { register const unsigned char ok158 = self42->Method465BB0(id); /* R158: register const ok158 al result claimant extracted from the type-1 guard, receiver and id claimants dosed before but call result never named in this unit (orig call 465bb0 then byte test of al with return-0 on zero, edx slot reload only after the block at 484348; inline call in the negated condition can reseat the result test or fold it into the branch setup). Confirm call then test al,al plus jz return-0 ahead of the distinct edx reload, size toward orig 463; refute inert already test-al form, ok158 home slot forces a frame, or size grows; semantics identical */ if (ok158 == 0) /* R159: explicit ok158 == 0 test, negated truthiness dropped (orig 48433b call 465bb0 / 484340 test al,al / 484342 jz long return-0 tail; R158 named the al result claimant, guard form never dosed, type-2 twin left negated control). Confirm test al,al plus jz return-0 ahead of 484348 edx reload, size toward orig 463; refute inert canonicalised or al reseats */ return 0; } // B20R10F: self via slot reload (orig mov ecx,[esp+0x10] before Method465BB0, mov edx,[esp+0x10] after block; this kept edx, obj -4)
            { register CUnk004842C0 *const reload157 = selfslot41; /* R157: named register-const reload157 edx claimant for type-1 self reload (orig 484348 mov edx,[esp+0x10] single slot reload after type-1 block, edx=self held to bounds test and 4843ea log id, no second slot read; direct self41=selfslot41 assignment since B20R11 can merge with the self42 ecx receiver reload at 484336 or reseat self41 off edx, claimant copy never dosed, type-2 reload left control). Confirm distinct mov edx,[esp+0x10] after the 465bb0 block, size toward orig 463; refute inert claimant eliminated, reload merges with ecx read, or reload157 home slot */ self41 = reload157; } // B20R11: edx reload after type1 block (inside net-if; orig net-null jz skips it)
        } // B20R109: close nested sub41 if-init (single block, no extra brace)
    }
    // Round 11 (b18): sequential type-2 test (orig cmp bl,2
    // after type-1 block with edx=self reload, no else jump).
type2_41:; // B20R117: net-null skip target, orig 48434c cmp bl,2
    if (type != 2) goto bounds_41; /* B20R121: type-2 polarity flip, jne skip to bounds with bare block, mirror type-1 R118 (orig 48434c cmp bl,2/48434f jne 484386 bounds test bl; positive if(type==2) can invert to je over outlined block or duplicate bounds entry). Confirm cmp bl,2/jne bounds, no frame, size toward orig 463; refute unchanged or extra jmp grows */ {
        /* B20R110: sub42 const if-init below, plain decl dropped, completing R109 type-1 sub41 (orig 484351 test ebp / jz skip / 484355 mov ecx,[ebp+0xc] / test ecx / jz skip / xor edi/mov di / push edi / call 463dc0 ecx receiver no reload; R102 plain assignment-in-condition can reseat/spill, R109 nested const if-init only type-1). Confirm both jz edges, single [ebp+0xc] load to call ecx, size toward orig 463; refute unchanged already ecx-held, or home slot/frame) */ // B20R102: assignment-in-condition capture (see type-1 sub41 above)
        if (!net) goto bounds_41; // B20R117: explicit net-null skip to bounds, orig test ebp jz 484386
        register CVehPoolD41 *const sub42 = net->m_c; /* R154: register const sub42 ecx claimant, if-init split since register invalid in condition decl, completing R153 sub41 (orig 484351 test ebp/jz bounds, 484355 mov ecx,[ebp+0xc], test ecx/jz bounds, xor edi/mov di, push edi, call 463dc0 ecx receiver no reload, no frame; R102 plain assign-in-cond, R110 const if-init, register never). Confirm=single [ebp+0xc] ecx load feeding test+call, both jz to bounds, no frame, size toward orig 463; refute=inert already ecx-held, sub42 home slot forces frame, or 51 56 prologue perturbs */ if (sub42) {
            register const unsigned int id = *(volatile unsigned short *)&rpkt->m_1; /* R135: volatile ushort source for type-2 id, orig 48435c xor edi,edi / 48435e mov di,[esi+1] / push edi at both calls, vs type-1 4842f2 mov di only; confirm xor edi+mov di pair (+2 toward orig 463), refute movzx edi,word[esi+1] remains or unchanged */ /* B20R123: register added to const type-2 id edi claimant (orig 48435c xor edi,edi, 48435e mov di,[esi+1], push edi call 463dc0, push edi call 465b90 -- one edi value held across both calls, no reload/home slot, orig has no frame sub; R105 const only, register hint never on this id, mirror register old41 R118 in 484600). Confirm: xor edi/mov di once, push edi at both calls, no frame, size toward orig 463; refute: inert already edi-held, id home slot forces a frame, or 51 56 prologue perturbs */ /* B20R105: const type-2 id edi claimant completing R99 const type-1 id (orig 48435c xor edi,edi / mov di,[esi+1] / push edi call 463dc0 / push edi call 465b90 -- one edi value held across both calls, no reload or home slot; plain id R81 seat free can spill across the first call and reload m_1 for the second push. Confirm: xor edi/mov di once, push edi at both calls, size toward orig 463; refute: unchanged already edi-held, or id home slot) */ // B20R81: uint type-2 id (orig xor edi,edi / mov di,[esi+1] at 48435c only in type-2 block, vs type-1 mov di,[esi+1] no xor at 4842f2; ushort id emits mov di only, -2)
            if (!sub42->Method463DC0(id))
                return 0;
            register CUnk004842C0 *const self43 = selfslot41; /* R141: register added to const self43 ecx receiver claimant, completing R136 register self42 on type-1 twin (orig 484370 ecx=[esp+0x10] selfslot, push edi, call 465b90, separate 484382 edx reload; B20R116 const only, seat free to reseat off ecx or merge reloads). Confirm ecx receiver plus distinct edx reload, size toward orig 463; refute inert or home slot */ /* B20R116: const self43 ecx receiver claimant from volatile slot reload, completing R115 type-1 self42 (orig 484370 ecx=[esp+0x10], push edi, call 465b90, separate 484382 edx reload; direct volatile receiver can reseat/merge). Confirm ecx receiver plus distinct edx reload, size toward orig 463; refute unchanged or home slot */ { register const unsigned char ok161 = self43->Method465B90(id); /* B20R161: register const ok161 al result claimant extracted from type-2 guard, completing R158 ok158 extraction on type-1 twin (orig 484370 mov ecx,[esp+0x10] / push edi / 484375 call 465b90 / 48437a test al,al / 48437c jz long return-0 tail, edx slot reload only after block at 484382; inline call in negated condition can reseat result test or fold into branch setup, result claimant never named at this site). Confirm call then test al,al plus jz return-0 ahead of distinct edx reload, no frame sub, size toward orig 463; refute inert already test-al form, ok161 home slot forces frame, or size grows; semantics identical */ if (!ok161) return 0; } // B20R10F: self via slot reload type2
            { register CUnk004842C0 *const reload162 = selfslot41; /* B20R162: register-const reload162 edx claimant for type-2 self reload, mirror reload157 type-1 extraction R157 (orig 484382 mov edx,[esp+0x10] single slot reload after 465b90 call, edx=self held through bounds test to 484470 movzx edx,word[edx+0x2d53] log id; direct assign since B20R11 can merge with self43 ecx reload). Confirm separate edx slot reload after call feeding bounds/log, no frame sub, size toward orig 463; refute inert already edx-held or reloads merge */ self41 = reload162; } // B20R11: edx reload after type2 block (inside net-if; orig net-null jz skips it)
        }
    }
    // Round 6 (b18): positive bounds form (orig each check
    // jumps to the log block, success falls/jumps to return 1).
bounds_41:; // B20R117: net-null skip target, orig 484386 test bl fld
    register const float fx41 = *(volatile float *)&rpkt->m_1b; /* B20R160: volatile float source for register const fx41 x87 claimant (orig 484386 test bl,bl, 484388 fld float[esi+0x1b], 48438b jnz nonzero, same fld feeds first fcomp in either arm, lo check reloads fld [esi+0x1b] at 48439a/484416; plain rpkt->m_1b read is speculatable and CSE-able with the volatile lo reloads, so the fld can hoist above test bl or merge, register/const fx41 R125/R100 dosed seat only, source form never; mirror volatile lo/hi reloads R92/R95/R114 in this unit). Confirm single fld [esi+0x1b] between test bl,bl and jnz held to first fcomp, lo fld reload intact, size toward orig 463; refute inert already fld there, fstp spill grows frame, or lo reload merged; semantics identical, one read */ /* B20R125: register fx41 x87 claimant completing R100 const (orig 484386 test bl,bl, 484388 fld float[esi+0x1b], jnz nonzero, fcomp hi in either arm from same fld, no fld reload or fstp spill; const-only fx41 can spill to frame slot, but frame is only selfslot push ecx so any spill grows it. Confirm single fld held across type branch to first fcomp, size toward orig 463; refute unchanged already x87-held or spill slot) */ /* B20R100: const fx41 x87 claimant (orig 484386 test bl,bl, 484388 fld float[esi+0x1b], 48438b jnz 484409 nonzero, then 48438d fcomp BEECC type-0 or 484409 fcomp BE954 nonzero -- the single fld result is held on the x87 stack across the branch and consumed by whichever fcomp runs, with no fstp/fld spill pair and no frame slot, orig has no sub esp at all; plain fx41 is an addressable mutable local VC7.1 may home in a stack slot (forcing a sub esp or push-slot spill) or re-fld per branch. R85 dosed sharing one fx41 across branches, R92/R94/R95 the volatile lo reloads, const single-def typing on fx41 never dosed. Semantics identical, no decl-order/EH change. Confirm: one d9 46 1b fld before jnz feeding both fcomp sites, no fstp spill or frame sub, size toward orig 463; refute: unchanged already single x87 fld, fx41 gains a home slot, or duplicate fld appears) */ // B20R85: shared first fld before type branch (orig test bl / fld [esi+0x1b] at 484386-88 / jnz nonzero, one fld feeds first fcomp of both branches, later m_1b checks reload; separate first reads per branch duplicate the fld)
    if (type) goto nz41; /* R142: bare-truthiness type test (orig 484386 test bl,bl / fld [esi+0x1b] / jnz nonzero; type != 0 can emit cmp bl,0, and every other zero test in this unit is already bare !x form, mirror st41 R108 in 484c20). Confirm 84 db test bl,bl before fld, size toward orig 463; refute inert already test-form */ /* B20R107: type-branch polarity flip, nonzero goto with type-0 fallthrough (orig 484386 test bl,bl, 484388 fld [esi+0x1b], 48438b jnz 484409 nonzero checks, type-0 checks fall through, log41a block, then nonzero block, ret1, log41b; if(type==0) block form makes type-0 the taken branch and lets VC7.1 invert the test or outline the nonzero checks differently. R91 dosed bounds comparison sense, R101 goto-to-shared-log, R100 const fx41 -- type-branch polarity never dosed. Block braces kept, labels/log/ret1 layout unchanged, semantics identical incl. NaN, no decl/frame/EH change. Confirm: test bl/fld/jnz to nonzero block with type-0 fallthrough, size toward orig 463; refute: layout unchanged already jnz form, or size grows) */ {
        /* B20R91: negative bounds form on the type-0 branch too (orig 484386 test bl,bl, 484388 fld [esi+0x1b], 48438d fcomp BEECC, test ah,0x41, jz 4843ea log; fld/fcomp BEEC8, test ah,0x5, jnp log; same pair for m_1f/m_23, final jp 484466 return 1 -- each check fails only on strictly greater than hi or strictly less than lo, and unordered NaN passes both test masks, exactly the nonzero-branch shape below; the positive <= and >= compound must emit different AH test masks and branch senses to reject NaN, so every fcomp tail differs in bytes even at equal size. Prior doses: R85 shared fx41 fld, R87 guard form, R88 selfid, R89 register rpkt, R90 volatile net, none touched this branch sense. Confirm: test ah,0x41/jz log and test ah,0x5/jnp log pairs with jp return-1, size toward 463. Refute: masks unchanged, log block outlines twice, or size grows) */
        /* B20R101: sequential goto-to-shared-log bounds form, both branches (orig each fcomp tail jumps directly to the single log block: type-0 jz/jnp 4843ea per check with final jp 484466 return-1, nonzero jz/jnp 484470 per check falling into return-1; the six-term || compound lets VC7.1 invert/chain the branch senses and outline the log test differently. R91 dosed negative comparison sense, R92/R94/R95 volatile lo reloads, R100 const fx41 -- control-flow shape never dosed. Each check now branches straight to its log label, comparison senses and volatile reloads unchanged, semantics identical incl. NaN, no decl/frame/EH change. Confirm: per-check jz/jnp to one log block per branch, jp/fallthrough return-1, size toward orig 463; refute: branch layout unchanged, log block duplicated, or size grows) */
        if (fx41 > g_004BEECC_D41) goto log41a;
        if (*(volatile float *)&(*rpkt).m_1b < g_004BEEC8_D41) goto log41a; /* B20R92: volatile m_1b lo reload both branches (orig 48439a/484416 fld [esi+0x1b]; fx41 R85 copy can CSE plain to x87 copy; volatile forces fld mem, cannot hoist over ||; no EH/frame. Confirm d9 46 1b x2 size->463; refute already fld mem) */
        if (*(volatile float *)&rpkt->m_1f > g_004BEECC_D41) goto log41a; /* B20R114: volatile hi m_1f/m_23 reads both branches (orig fld [esi+0x1f] 4843aa/484429, fld [esi+0x23] 4843ca/484449 -- each hi check is a fresh fld mem; R92/R94/R95 volatile lo only, plain hi can x87-dup/CSE). Confirm d9 46 1f/23 fld-mem at all four hi sites, size toward orig 463; refute unchanged already fld-mem) */
        if (*(volatile float *)&rpkt->m_1f < g_004BEEC8_D41) goto log41a;
        if (*(volatile float *)&rpkt->m_23 > g_004BEECC_D41) goto log41a; // B20R114: volatile hi m_23 type-0 (see above)
        if (!(*(volatile float *)&rpkt->m_23 < g_004BEEC8_D41)) goto ret1_41; /* R122: last type-0 check inverted, success jumps over log (orig 4843da fld [esi+0x23]/fcomp lo/test ah,5/4843e8 jp 484466 ret1, fail falls into log 483ea; nonzero branch is the mirror jnp log/fallthrough ret1. Fail-goto-log plus goto ret1 adds an unconditional jmp orig lacks; NaN semantics identical, jp-on-unordered = !(x<lo)). Confirm jp/jnp-to-ret1 with log fallthrough, no extra jmp, size toward orig 463; refute unchanged already jp form or size grows) */ /* B20R94: volatile m_1f/m_23 lo reloads type-0 (orig fld [esi+0x1f] 4843aa/4843ba, [esi+0x23] 4843ca/4843da; R92 pinned only m_1b lo, plain second reads can x87-dup. Confirm: d9 46 1f/23 lo fld-mem, size toward 463; refute: already fld-mem/size grows) */
    log41a:;
    { register const int logid138 = (int)*(volatile unsigned short *)&self41->m_2d53; /* B20R150: register added to const logid138 ecx claimant, completing R138 extraction (orig 4843ea movzx ecx,word[edx+0x2d53]/push ecx/push 0x4bee88/call 491fa0, id materialised in ecx ahead of both pushes, no home slot, no frame sub; const-only seat free to reseat/sink in variadic arg setup, logid137W7 twin left plain-const control). Confirm movzx ecx,word[edx+0x2d53]+push ecx+push fmt, no frame sub, size toward orig 463; refute inert already ecx-held or home slot forces frame */ /* R138: const logid138 ecx claimant extracted before type-0 log call, inline volatile arg dropped, mirror logid137W7 R137 at nonzero log41b arm never applied here (orig 4843ea movzx ecx,word[edx+0x2d53] / push ecx / push 0x4bee88 / call 491fa0 -- id materialised in ecx ahead of both pushes; inline arg B20R108 evaluates inside variadic arg list and can reseat/sink the movzx). Confirm movzx ecx,word[edx+0x2d53] + push ecx + push fmt sequence, no frame sub, size toward orig 463; refute inert already ecx-held, logid138 home slot forcing a frame, or size grows */
        Helper00491FA0(g_004BEE88_D41, logid138); } /* B20R108: volatile self-id read at type-0 log (orig 483ea movzx ecx,word[edx+0x2d53], push ecx -- fresh word load off edx self; plain read can reuse a cached id value from the type blocks. R96 dosed volatile only at nonzero log. Confirm movzx ecx,[edx+0x2d53] at log41a, size toward orig 463; refute unchanged already movzx) */ // B20R11: self41 live-out keeps edx home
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
log41b:;
    { register const int logid137W7 = (int)*(volatile unsigned short *)&self41->m_2d53; /* B20R151: register added to const logid137W7 edx claimant, completing R137 extraction and mirroring register logid138 R150 on type-0 twin (orig 484470 movzx edx,word[edx+0x2d53] self overwritten by own id / push edx / push 0x4bee40 / call 491fa0, no home slot, no frame sub; const-only seat free to reseat/sink in variadic arg setup). Confirm movzx edx,word[edx+0x2d53]+push edx+push fmt, no frame sub, size/match moves toward orig 463; refute unchanged/inert already edx-held or logid137W7 home slot forces frame */ /* R137: const logid137W7 edx claimant extracted before nonzero log call (orig 484470 movzx edx,word[edx+0x2d53] self overwritten by own id, push edx, push fmt, call 491fa0 -- id materialised in edx ahead of both pushes; inline volatile arg R96 evaluates inside the variadic arg list and can seat the movzx in ecx with an extra copy or sink it between pushes. Obj historically 459 vs orig 463. Confirm movzx edx,word[edx+0x2d53] + push edx + push fmt sequence, no frame sub, size toward orig 463; refute inert already edx-held, logid137W7 home slot forcing a frame, or size grows) */
    Helper00491FA0(g_004BEE40_D41, logid137W7); } /* B20R96: volatile self-id read at nonzero log (orig 484470 movzx edx,word[edx+0x2d53], push edx -- edx=self overwritten by own id, vs type-0 log 4843ea movzx ecx; plain cast read can seat ecx and add mov edx,ecx or reload selfslot. R92/R94/R95 volatile doses were bounds fld reloads only. No decl/frame/EH change. Confirm: 0f b7 92 53 2d 00 00 + push edx, size toward 463; refute: unchanged, ecx seat remains, or size grows) */  // B20R11: self41 live-out keeps edx home
    return 0;
    } // B19R7: end post-guard block
}

// ---- 0x00484600 ----
struct CUnk00484600 : CPlayerD41 {
    void Wrap();
};

void CUnk00484600::Wrap()
{
    register int neg41; neg41 |= -1; /* B20R150: register added to neg41 ebp claimant (orig 48461d or ebp,-1 held to 4846cc m_30ad store + EH-state -1 stores, no slot; R140 |= form only, register hint never on neg41). Confirm 83 cd ff + ebp stores, size toward orig 1008, funclets intact; refute inert already ebp-held or neg41 home slot grows frame */ /* R140: |= -1 operator form for orig or ebp,-1 (3B) feeding m_30ad + SEH state -1 stores; const-init can emit mov ebp,-1 (5B) = +2 obj 1010 vs orig 1008, mirror smallfuncs26 mask |= -1. Confirm 83 cd ff entry, size 1010->1008, funclets intact; refute mov remains/imm32 store/home slot */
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
    m_30ad = neg41; // B20R11F: m_30ad from ebp -1 claimant, p reuses ebp after last SEH state
    m_2cdd = 0;
    m_2ce1 = 0;
    m_2fcb = 0;
    m_3021 = 0;
    register const int tick41 = (*(CNetD41 *volatile *)&g_004FC438_D41)->Method004933A0(); /* R134: register added to const tick41 eax claimant, mirror t41 R116/u41 R121 in this unit (orig 4846ea mov ecx,[g]/push edi/call 4933a0/4846f6 mov [esi+0x30b1],eax, eax held call-to-store no slot; R92 volatile receiver/R133 const only, register hint never on tick41). Confirm eax held call-to-store, size toward orig 1008; refute inert already eax, tick41 home slot, or size grows */
    m_30b1 = tick41; /* B20R92: volatile g receiver m_30b1 call (orig 4846ea mov ecx,[g]/push edi/call/store; plain may hoist push edi/sink load, cf 484c20 R87; never dosed here; no EH/frame. Confirm seq size->1008; refute order unchanged) */
    {
        // Round 7 (b18): 13-loop with walking int pointer
        // (orig eax=i, ecx=&m_3034[i] advancing by 4).
        // Round 9 (b18): walking int pointer (orig eax=i,
        // ecx=&m_3034[i] advancing by 4, byte store indexed).
        register int *wp, i; /* B20R160: register added to grouped wp/i ecx/eax claimant pair (orig 4846fc xor eax,eax i, 4846fe lea ecx,[esi+0x3034] wp, body byte store [esi+eax+0x3068] plus dword [ecx], tail inc eax/add ecx,4/cmp eax,0xd/jl, no home slots in EH frame; grouped plain declarators since B20R113, register hint never on wp/i, pair free to reseat or home one in the frame; p de-registered R79 was the EH loop below, this loop has no calls). Confirm xor eax/lea ecx adjacency and inc/add/cmp/jl tail, size toward orig 1008, funclets intact; refute inert already eax/ecx-paired, wp/i home slot appears, or size grows; semantics identical */ /* B20R113: grouped declarators wp/i (orig 4846fc xor eax,eax i/4846fe lea ecx,[esi+0x3034] wp, body byte store [esi+eax+0x3068]+dword [ecx], tail inc eax/add ecx,4/cmp eax,0xd/jl -- i/wp one eax/ecx pair born together, no home slots; two separate plain decls R79 rank independent claimants and can reseat eax/ecx pairing or home one in EH frame; grouped declarators never here, decl order wp-then-i/init/do-while comma tail R99 unchanged). Confirm xor eax/lea ecx adjacency, inc/add/cmp/jl tail, size toward orig 1008; refute unchanged pairing, wp/i home slot appears, or size grows) */ // B20R79: plain wp ecx / i eax claimants, de-registered (EH frame)
        i = 0; wp = m_3034; /* B20R99: do-while 13-loop, comma increments in orig tail order (asm 4846fc xor eax, 4846fe lea ecx,[esi+0x3034], body at 484704 with no entry test, tail 48470d inc eax / 48470e add ecx,4 / 484711 cmp eax,0xd / jl; for-form R4 comma-init can emit an entry cmp/jge or rotate differently. Plain wp/i claimants R79 and body store order unchanged, no decl/frame/EH change. Confirm: no entry test, inc/add/cmp/jl tail, size toward orig 1008; refute: entry test remains, tail order flips, or size grows) */
        do {
            *(m_3068 + i) = 0;
            *wp = 0;
        } while (++i, ++wp, i <= 12); /* R166: <= 12 loop bound, < 13 dropped (orig 48470d inc eax / 48470e add ecx,4 / 484711 cmp eax,0xd / 484714 jl body; bound spelling never dosed, R99 comma tail/R156 prefix ++wp only). Confirm VC7.1 normalises to cmp eax,0xd/jl, size toward orig 1008, funclets intact; refute cmp eax,0xc/jle appears or size grows; semantics identical for int i */ /* R156: prefix ++wp, postfix old-value copy dropped (orig 48470d inc eax / 48470e add ecx,4 / 484711 cmp eax,0xd / jl, no wp copy materialised in tail; wp++ since R99 comma tail, prefix form never dosed). Confirm inc eax/add ecx,4/cmp/jl tail, size toward orig 1008, funclets intact; refute inert already add ecx,4 form or size grows; semantics identical */ // B20R99: inc eax, add ecx,4, cmp/jl tail (see above)
    }
    register const int z155 = 0; /* R155: named register-const zero claimant for Method484290 arg (orig 484716 push ebx/484717 mov ecx,esi/484719 call 484290, ebx zero since 484617 xor ebx,ebx; folded literal 0 can emit push 0 imm8 or rematerialise zero); confirm 53 push ebx + 8bce ahead of call, size toward orig 1008, funclets intact; refute=inert already push ebx or size grows; semantics identical */ Method484290(z155);
    // Round 12 (b18): chained 0xffff stores (orig one
    // mov eax,0xffff feeding both word stores).
    register const int pair154 = 0xffff; /* R154: register const pair154 eax claimant extracted before comma pair stores (orig 48471e mov eax,0xffff / 484723 mov word[esi+0x3076],ax / 48472a mov word[esi+0x3078],ax, one imm load feeds both word stores in order, then 484731 mov eax,0x3e703e7; R111 comma-literal can rematerialise/reload eax between stores, claimant never at this pair, mirror v41 R137). Confirm=single mov eax,0xffff feeding 3076 then 3078 ax stores, size toward orig 1008, funclets intact; refute=inert already single-load, pair154 home slot, or size grows */ (m_3076 = pair154, m_3078 = pair154); /* B20R111: comma-expression 0xffff pair stores (orig 48471e mov eax,0xffff, 484723 mov word[esi+0x3076],ax, 48472a mov word[esi+0x3078],ax, one imm load feeds both stores in order; chained B19R6 emitted 3078 first, separate statements can reload eax between stores/reorder). Confirm single mov eax,0xffff feeding 3076 then 3078, size toward 1008; refute unchanged, reload, order flip, or size grows) */
    {
        // B19R9: natural ushort stores did NOT merge (11 word
        // stores, obj +68); explicit dword pair stores
        // eax=0x03e703e7 x5 + last word ax (orig).
        register const int v41 = 0x03e703e7; /* R137: v41 claimant born before first pair store and feeding it, literal first store dropped (orig 484731 mov eax,0x3e703e7 once ahead of all five dword stores 484736-48474e and word ax store 484754, no imm reload; R135/R136 const/register v41 was born after a literal m_2fcf[0] store, so the imm claimant birth sits between stores and eax can rematerialise at the decl. Obj vs orig 1008 per prior comments. Confirm single mov eax,0x3e703e7 before m_2fcf[0] store feeding all six stores, size toward orig 1008, funclets intact; refute inert already single eax load, imm reload appears, or size grows) */
        *(int *)&m_2fcf[0] = v41; /* B20R90: direct member-address dword pair stores, no dp41 pointer local (asm 484731 mov eax,0x3e703e7, then five mov dword ptr [esi+0x2fcf..0x2fdf],eax disp32 stores and mov word ptr [esi+0x2fe3],ax, with no lea base register anywhere; the dp41 local is a base claimant that can seat lea reg,[esi+0x2fcf] plus disp8 stores, shorter and wrong-formed. Tried before: B19R9 natural ushort stores did not merge (obj +68), B19R9/B20R10 explicit dp41 pairs plus const word store; direct disp32 member stores were never tried, cf. B20R81 removing the zp claimant for m_307f. Same bytes written, no decl/frame/EH change beyond dropping the dead local. Confirm: no lea before the stores, five [esi+disp32] stores from eax, size toward orig 1008; refute: CSE still materialises a base lea, or size unchanged/grows) */
        /* R136: register added to const v41 eax claimant, mirror register tick41 R134 (orig 484731 mov eax,0x3e703e7 once, five dword eax stores 484736-48474e, word ax store 484754, no immediate reload; R135 const only). Confirm single eax immediate held across stores, size toward orig 1008; refute inert or immediate reloads */ /* R135: const v41 eax claimant for the pair-store run, mirror ffff41 R95/R97 (orig 484731 mov eax,0x3e703e7 once, five dword eax stores 484736-48474e, word ax store 484754, no imm reload; literal-per-store R90/R10 can rematerialise eax between stores). Confirm single mov eax,0x3e703e7 feeding all six stores, size toward orig 1008; refute inert already CSE'd, v41 home slot, or size grows. */
        *(int *)&m_2fcf[2] = v41;
        *(int *)&m_2fcf[4] = v41;
        *(int *)&m_2fcf[6] = v41;
        *(int *)&m_2fcf[8] = v41;
        m_2fcf[10] = (unsigned short)v41; // B20R10: word store from const eax (orig mov word [esi+0x2fe3],ax; dp41[0] reload obj +23)
    }
    register char *const dst600 = (char *)this + 0x155; /* R167: named dst600 edi claimant extracted from memset arg (orig xor eax/mov ecx,0xfa/lea edi,[esi+0x155]/rep stosd); confirm lea edi after ecx count load, size toward orig 1008, funclets intact; refute inert already lea edi form, dst600 home slot, or lea hoists above xor eax */ memset(dst600, 0, 0x3e8);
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
    register CNew1D41 *old41 = m_2d4b; /* R141: register old41 edi claimant actually applied (R118 comment claimed register but code stayed plain; orig edi=[esi+0x2d4b] cmp edi,ebx held to dtor this, reused for new results/second delete edi=[esi+0x2d4f]; plain seat free to spill across delete/new calls). Confirm edi held across delete/new sequence, size toward orig 1008, funclets intact; refute inert already edi-held or home slot grows frame */ /* R118: register old41 edi claimant (prev: plain since R85 load-split, R87-R108 split/guarded/assignment-in-condition deletes, register hint never on old41; orig edi=[esi+0x2d4b] cmp edi,ebx held to dtor this/push edi at each delete, eax holds each new ptr. Confirm edi held cmp-to-push all three deletes, no old41 home slot, size toward orig 1008; refute inert already edi, home slot, or size grows) */ // B20R85: delete-ptr load split before m_2fe5 store (orig call, mov edi,[esi+0x2d4b] / cmp edi,ebx / mov [esi+0x2fe5],eax at 48480b-13; fused assign+delete lets obj store m_2fe5 before loading the delete pointer)
    m_2fe5 = t41;
    if (old41 != 0) delete old41; /* R159: explicit != 0 guard form on first delete (orig 48480b mov edi,[esi+0x2d4b] / 484811 cmp edi,ebx / 484813 m_2fe5 store in cmp-jz gap / 484819 jz skip, cmp against ebx zero claimant; bare truthiness since R103 guarded delete can emit test edi,edi, and R107/R108 assignment-in-condition dosed only the second/third deletes, first-delete comparison form never varied). Confirm cmp edi,ebx with m_2fe5 store in the gap plus jz, size toward orig 1008, funclets intact; refute inert already cmp form, test edi,edi remains, cmp imm8 form grows size, or store leaves the gap; semantics identical */ /* B20R103: explicit null-guarded FIRST delete, completing R101/R102 guarded third/second (orig 48480b edi=[esi+0x2d4b]/484811 cmp edi,ebx/484813 mov [esi+0x2fe5],eax store BETWEEN cmp and 484819 jz skip, then dtor+operator delete; plain delete expression can test after m_2fe5 store or via test edi,edi. Confirm: cmp edi,ebx + m_2fe5 store + jz sequence, size toward orig 1008; refute: unchanged/already that order) */
    register CNew1D41 *const nw41 = new CNew1D41; /* B20R151: register added to const nw41 eax claimant (orig new result in eax held through ctor 484846 and cx load 48484f to 484856 m_2d4b store and 48485c [eax+0xd00] cx store, no slot/copy; R143 const-only split from old41, register hint never on nw41, mirror register tick41/t41 eax claimants in this unit). Confirm eax held ctor-to-d00 store with no mov edi,eax/reload, size toward orig 1008, funclets intact; refute inert already eax-held, nw41 home slot, or size grows */ /* R143: distinct const nw41 eax claimant for first new, split from register old41 edi delete claimant R141 (orig delete edi 48480b vs new eax held through ctor/cx load to 484856 m_2d4b store and 48485c [eax+0xd00] cx store, no edi copy; R87 held result in dead old41, now register edi). Confirm eax held ctor-to-d00 store, no mov edi,eax, size toward orig 1008, funclets intact; refute inert already eax-held, nw41 home slot, or EH state order shifts */ /* B20R87: new result held in dead old41, member store split after id load (asm 484846 call ctor, 48484f mov cx,[esi+0x2d53], 484856 mov [esi+0x2d4b],eax, 48485c mov [eax+0xd00],cx -- cx load precedes the m_2d4b store and the id store goes through eax; fused m_2d4b=new statement lets obj store the pointer right after the ctor, before the cx load, and reload it for m_d00. old41 is dead after delete, no new local/decl change. Confirm: cx load before m_2d4b store, no ptr reload, size toward 1008; refute: mov edi,eax or old41 slot store appears / size grows) */
    register const unsigned short id40 = *(volatile unsigned short *)&m_2d53; /* R146: volatile ushort id40 source (orig mov cx,[esi+0x2d53] bare word to d00 cx store; plain can widen movzx +1, obj 1010 vs orig 1008). Confirm 66 8b 8e, size toward 1008; refute unchanged mov cx or reload per use */ /* R122: register added to const id40 cx claimant, mirror 484eb0 id41 R114 (orig 48484f mov cx,[esi+0x2d53] held across m_2d4b store to 48485c d00 store, no slot; R105 const only). Confirm single cx load, size toward orig 1008, funclets intact; refute inert, home slot, or size grows) */ /* B20R105: const id40 cx claimant (orig 48484f mov cx,[esi+0x2d53], 484856 m_2d4b store, 48485c mov [eax+0xd00],cx -- single-def word load held in cx across the member store; plain id40 R84 can reseat to dx or reload m_2d53 for the d00 store. Prior: R84 explicit temp, R87 split stores, R103 guarded delete -- id claimant type never dosed. No decl-order/frame/EH change. Confirm: mov cx load before m_2d4b store feeding d00 store, size toward orig 1008; refute: unchanged, id40 home slot, or size grows) */ // B20R84: explicit ushort temp for first id store too (orig mov cx,[esi+0x2d53] at 48484f, store ptr eax, store cx at d00; direct form gave dx on second store per B20R6)
    m_2d4b = nw41; // B20R87: member-pointer store after cx load, as orig 484856
    nw41->m_d00 = id40; // B20R87: id store through eax-held pointer, as orig 48485c
    if ((old41 = (CNew1D41 *)m_2d4f) != 0) delete (CNew2D41 *)old41; /* B20R161: explicit != 0 test on second delete assignment-in-condition, completing R159 explicit != 0 on first delete, third delete left bare control (orig 484863 mov edi,[esi+0x2d4f] / 484869 cmp edi,ebx ebx-zero / 48486b EH state -1 store in cmp-jz gap / 48486f jz skip delete; bare assignment truthiness R107 can emit test edi,edi instead of cmp edi,ebx or reseat the state store). Confirm cmp edi,ebx plus state store plus jz skip, size toward orig 1008, funclets intact; refute inert canonicalised to same cmp, test edi form persists, or size grows; semantics identical */ /* B20R107: assignment-in-condition second delete via dead old41 edi claimant (orig 484863 mov edi,[esi+0x2d4f], 484869 cmp edi,ebx, 48486b EH state -1 store, 48486f jz skip, mov ecx,edi dtor, push edi delete -- one edi load feeds cmp/this/push; R102 guarded form still re-reads m_2d4f in the delete expression and leaves the single-load edi seat to CSE. old41 is dead after the m_2d4f/id stores and overwritten by the third new below, inner delete null-check elided as provably non-null, third delete left plain as control, no decl/frame/EH change. Confirm: single m_2d4f load into edi held cmp-to-push with state store in cmp-jz gap, size toward orig 1008; refute: unchanged/already single edi load, old41 home slot appears, or size grows) */ /* B20R102: explicit null-guarded second delete (orig 484863 mov edi,[esi+0x2d4f], 484869 cmp edi,ebx, 48486b mov [esp+0x1c],ebp EH state -1 store BETWEEN cmp and 48486f jz skip, then dtor+operator delete; R101 guarded only the third delete and left this one plain as control, so the plain delete expression here can still schedule the state store before the cmp or after the jz and reload m_2d4f for the dtor this. Guarded form makes the single cmp/jz the source-level branch so the state store should sink into the cmp-jz gap as orig, inner delete null-check elided as provably non-null; first delete left plain (its cmp-jz gap holds the m_2fe5 store, different shape), no decl/frame change. Confirm: cmp edi,ebx / state -1 store / jz sequence with one m_2d4f load, size toward orig 1008; refute: duplicate cmp/jz pair, state store still outside gap, or size grows) */
    register CNew2D41 *const nw42 = new CNew2D41; /* R152: register added to const nw42 eax claimant, mirror register nw41 R151 on first new (orig new result in eax held through ctor 4848a0 and cx load 4848a9 to 4848b0 m_2d4f store and 4848b6 [eax+0x9800] cx store, no slot/copy; const-only since R147 split, register hint never on nw42, nw43 left const-only control). Confirm eax held ctor-to-9800 store with no mov edi,eax/reload, size toward orig 1008, funclets intact; refute inert already eax-held, nw42 home slot, or EH state order shifts */ /* R147: distinct const nw42 eax claimant for second new, split from register old41 edi delete claimant, mirror nw41 R143 (orig delete edi 484863 vs new eax held through ctor/cx load to 4848b0 m_2d4f store and 4848b6 [eax+0x9800] cx store, no mov edi,eax; one old41 variable cannot home both edi delete range and eax new range). Confirm eax held ctor-to-9800 store, no mov edi,eax, size toward orig 1008, funclets intact; refute inert already eax-held via live-range split, nw42 home slot, or EH state order shifts */
    register const unsigned short id41 = *(volatile unsigned short *)&m_2d53; /* B20R149: volatile ushort id41 source, completing R146 volatile id40 (orig 4848a9 mov cx,[esi+0x2d53] bare word load to 4848b6 mov [eax+0x9800],cx, mirroring 48484f; plain read can widen to movzx). Confirm 66 8b 8e 53 2d 00 00 feeding cx store, size toward orig 1008, funclets intact; refute unchanged or reload grows */ /* B20R123: register added to const id41 cx claimant, completing R122 register id40 on the twin second id store (orig 4848a9 mov cx,[esi+0x2d53] held across 4848b0 m_2d4f store to 4848b6 mov [eax+0x9800],cx, no slot; R106 const only). Confirm: single cx load feeding 9800 store, size toward orig 1008, funclets intact; refute: inert already cx-held, id41 home slot appears, or size grows */ /* B20R106: const id41 cx claimant completing R105 const id40 (orig 4848a9 mov cx,[esi+0x2d53], 4848b0 m_2d4f store, 4848b6 mov [eax+0x9800],cx -- single-def word load held in cx across the member store; plain id41 R84/R88 can reseat to dx or reload m_2d53 for the 9800 store. No decl-order/frame/EH change. Confirm: mov cx load before m_2d4f store feeding 9800 store, size toward orig 1008; refute: unchanged, id41 home slot, or size grows) */ // B20R6
    m_2d4f = nw42; // B20R88: store after cx
    nw42->m_9800 = id41; // B20R88: id via eax
    if ((old41 = (CNew1D41 *)m_30cb) != 0) delete (CNew3D41 *)old41; /* B20R162: explicit != 0 on third delete, completing R159 first/R161 second, bare control dropped (orig 4848bd mov edi,[esi+0x30cb] / 4848c3 cmp edi,ebx ebx-zero / 4848c5 EH state store in cmp-jz gap / 4848c9 jz skip; bare truthiness can emit test edi,edi). Confirm cmp edi,ebx plus state store plus jz, size toward orig 1008, funclets intact; refute inert canonicalised or size grows */ /* B20R108: assignment-in-condition third delete via dead old41 edi claimant, completing R107 second delete (orig 4848bd edi=[esi+0x30cb], cmp edi,ebx, state store, jz, mov ecx,edi dtor, push edi operator delete -- one edi load feeds cmp and both receivers; if(m_30cb) delete m_30cb can reload m_30cb for dtor this. Confirm single edi load, size toward orig 1008; refute unchanged/duplicate cmp) */ /* B20R101: explicit null-guarded third delete (orig 4848bd mov edi,[esi+0x30cb], 4848c3 cmp edi,ebx, 4848c5 mov [esp+0x1c],ebp EH state -1 store BETWEEN cmp and 4848c9 jz skip, then dtor+operator delete; plain delete expression lets VC schedule the state store before the cmp or after the jz and may re-load m_30cb for the dtor this. Guarded form makes the single cmp/jz the source-level branch so the state store should sink into the cmp-jz gap as orig, inner delete null-check elided as provably non-null; first/second deletes left plain as control, no decl/frame change. Confirm: cmp edi,ebx / state -1 store / jz sequence with one m_30cb load, size toward orig 1008; refute: duplicate cmp/jz pair, state store still outside gap, or size grows) */
    register CNew3D41 *const nw43 = new CNew3D41; /* R153: register added to const nw43 eax claimant, completing nw41 R151/nw42 R152 (orig new result eax held through ctor 4848fa/state -1 store 484903 to 484907 m_30cb store, no slot/copy; const-only since R148, register hint never on nw43); confirm=eax held ctor-to-m_30cb store, no mov edi,eax/reload, size toward orig 1008, funclets intact; refute=inert already eax-held, nw43 home slot, or EH state order shifts */ /* R148: distinct const nw43 eax claimant for third new, split from register old41 edi delete claimant, completing nw41 R143/nw42 R147 (orig delete edi 4848bd vs new eax held through ctor/state -1 store to 484907 mov [esi+0x30cb],eax, no mov edi,eax; holding result in register-edi old41 since R141 can force that 2B copy, obj 1010 vs orig 1008). Confirm eax held ctor-to-m_30cb store, no mov edi,eax, size toward orig 1008, funclets intact; refute inert already eax-held via live-range split, nw43 home slot, or EH state order shifts */ /* B20R89: third new held in dead old41, member store split after ctor as R87/R88 first/second (asm 4848ee cmp eax,ebx, 4848f4 state 2 store, ctor call 4848fa, 484903 state -1 store ebp, only then 484907 mov [esi+0x30cb],eax; fused m_30cb=new lets obj store the member pointer before the EH state -1 store, unlike orig. No id load here, so split alone must order state store before member store. Confirm: state -1 store before m_30cb store, size toward orig 1008; refute: mov edi,eax or old41 slot store appears, member store still first, or size grows) */
    m_30cb = nw43; // B20R89: member store after state -1, as orig 484907
    m_2d25 = 0;
    m_2d29 = 0;
    m_2d2d = 0;
    {
        // Round 6 (b18): pointer walk, count down from 10 in a
        // stack slot (orig ebp/edx pointers, dec/jnz).
        char *p = (char *)this + 0x2d59; // B20R79: plain p ebp claimant, de-registered (EH frame)
        int *q = (int *)((char *)this + 0x2f61), j = 10; /* grouped q/j declarators: orig lea ebp p / lea edx q / mov slot,0xa born together; separate decls rank q/j independently and can sink the slot store before the edx lea. Confirm lea ebp/lea edx/mov slot,0xa sequence, size toward orig 1008; refute unchanged or size grows */ // B20R79: plain q edx claimant /* B20R110: decl-init j born with p/q (orig 48491f lea ebp,[esi+0x2d59], 484925 lea edx,[esi+0x2f61], 48492b mov dword[esp+0x10],0xa slot counter -- counter init sinks after both pointer leas as one decl family; separate j decl + j=10 assign statement is sequenced after q init and can store the slot before the edx lea or rank j as a later claimant. Prior: B19R5 volatile j hurt, R79 plain p/q, R91 memset order, R96 do-while -- j birth form never dosed. Confirm lea ebp/lea edx/mov slot,0xa sequence, size toward orig 1008; refute unchanged, slot store moves before leas, or size grows) */ // B19R5: plain p/q+volatile j hurt +2->+13; plain j half-revert (plain p/q kept)
        do { /* B20R96: do-while count-down form (orig 48492b mov dword[esp+0x10],0xa slot counter, no entry cmp, tail 484940 mov eax,[esp+0x10], add edx,4, add ebp,0x34, dec eax, mov [esp+0x10],eax, jnz body; for-form can emit entry test j/jz or register-resident j with different tail. R91 memset-before-q-store interleave kept, plain p/q/j claimants unchanged, EH/frame unchanged. Confirm: slot counter + dec/store/jnz tail, no entry test, size toward 1008; refute: entry cmp remains, j enregisters ebp/edx seat change, or size grows) */
            memset(p, 0, 0x34); /* B20R91: memset statement before the q zero store (asm 484933 xor eax,eax, 484935 mov edi,ebp, 484937 mov dword ptr [edx],ebx, 484939 mov ecx,0xd, 48493e rep stosd -- the memset intrinsic setup xor eax and mov edi,ebp precedes the q store, which is sunk between the edi copy and the ecx count load; q-store-first source lets obj emit the edx store ahead of xor eax and mov edi,ebp. Tried before: B19R5 plain j half-revert, B20R79 plain p and q de-registered, B20R85 to B20R90 delete and new splits plus direct pair stores; body statement order in this loop was never dosed. Same bytes written, no decl, frame or EH change. Confirm: xor eax, mov edi,ebp, mov [edx],ebx, mov ecx,0xd, rep stosd interleave, size toward orig 1008; refute: q store still first, order unchanged, or size grows) */
            *q = 0;
        } while (++q, p = p + 0x34 /* R158: plain assign form p = p + 0x34, compound += dropped in the comma tail, prefix ++q was R157 and the tail order was R132 but the p-advance expression form itself was never varied (orig 484940 mov eax,[esp+0x10] slot counter, 484944 add edx,4, 484947 add ebp,0x34, 48494a dec eax, slot store, jnz, ebp=p advanced in place with no copy; compound-assign names p as a read-modify-write claimant ranked with q and j, plain assign names the add result as the new p value and can reseat the ebp claimant ranking in the tail). Confirm add ebp,0x34 in tail order after add edx,4, size toward orig 1008, funclets intact; refute inert already add-ebp form, tail reorders, or size grows; semantics identical */, --j); /* R157: prefix ++q, postfix old-value copy dropped, mirror R156 prefix ++wp in the 13-loop above (orig 484940 mov eax,[esp+0x10] / 484944 add edx,4 / 484947 add ebp,0x34 / 48494a dec eax / slot store / jnz, no q copy in tail; q++ postfix since R132 comma tail, prefix form never dosed here). Confirm add edx,4 in tail order, size toward orig 1008, funclets intact; refute inert already copy-free or tail reorders */ /* R132 comma tail */
    }
    m_2d3d = 0;
    m_2d41 = 0;
    m_2d45 = 0;
    m_2cf9 = 1;
    register const int u41 = (*(CNetD41 *volatile *)&g_004FC438_D41)->Method004933A0(); /* B20R121: register added to const u41 eax claimant, mirror t41 R116 (orig 48496e mov ecx,[g]/call 4933a0/484979 mov [esi+0x307a],eax/48497f m_307e byte store, eax held call-to-store no slot; R114 const only, register hint never on u41). Confirm eax held call-to-store + m_307e after, size toward orig 1008; refute inert already eax or home slot */ /* B20R114: const u41 eax claimant at third time call (orig 48496e mov ecx,[g]/call/484979 mov [esi+0x307a],eax/48497f m_307e byte store; fused assign has no claimant unlike R98 t41, result can reseat/spill or m_307e store jump ahead. Confirm call/store eax/m_307e order, size toward orig 1008; refute unchanged or u41 home slot) */
    m_307a = u41;
    m_307e = 0;
    // B19R8: memset intrinsic gave xor eax/lea ecx stores
    // (orig xor ecx/lea edx); explicit int-array stores via a
    // pointer local steer base to edx, zero to ecx.
    memset(m_307f, 0, sizeof(m_307f)); /* R139: memset form for the 40-byte m_307f zero run (orig 484985 xor ecx,ecx / 484987 lea edx,[esi+0x307f] / ten disp8 dword stores of ecx at 48498d-4849a7 -- fresh ecx zero, not the ebx zero reg used by every other store in the function, and no rep stosd; ten direct member stores R81 name ebx as the value so VC7.1 can store ebx disp32/disp8 with no xor ecx at all, and the zp pointer local before that seated lea ecx + xor eax. A known-size 40-byte memset is the natural source whose intrinsic expansion materialises its own zero/base pair; memset form never dosed at this run, other memsets in the unit are rep-stosd sized. Confirm xor ecx/lea edx,[esi+0x307f]/disp8 ecx stores, size toward orig 1008; refute rep stosd expansion, ebx stores unchanged, or size grows) */
    // B18R14: 0xffff chain before the zero stores (orig
    // eax=0xffff loaded ahead of the ebx zero stores).
    /* B20R97: const ffff41 eax claimant (orig mov eax,0xffff held across zero stores to four word stores last; plain named temp R95 can rematerialise imm per store). Confirm single eax imm held, size toward 1008; refute unchanged/home slot */ register const int ffff41 = 0xffff; /* B20R115: register added to const ffff41 eax claimant (orig 4849ae mov eax,0xffff, pop edi, ebx zero stores, four word ax stores last, no reload; R95 plain/R97 const only, register hint never on ffff41, mirror 485020 R114 register ra). Confirm single eax imm held across zero stores, size toward orig 1008; refute inert already eax, ffff41 home slot, or size grows) */ // B20R95: named ffff temp live across zero stores (orig mov eax,0xffff + pop edi before ebx zero stores, word stores last; chain/separate-last tried, temp claimant never)
    (m_2cf1 = 0, m_14d = 0, m_151 = 0, m_2d47 = 0, m_30b5 = 0, /* R138: comma-expression final store run, mirror 0xffff pair R111 (orig 4849aa mov ecx,[esp+0x14] SEH load / 4849ae mov eax,0xffff / 4849b3 pop edi / five ebx zero stores / four word ax stores last, one interleave; nine separate statements are nine scheduling boundaries that can sink the SEH load or pop edi into the run or rematerialise eax between word stores. Value-chain form was tried pre-temp R95, comma grouping with ffff41 temp never. Confirm SEH load + mov eax,0xffff + pop edi ahead of zero stores, word stores last, size toward orig 1008; refute unchanged already that interleave, or size grows */
     m_1f = ffff41, m_21 = ffff41, m_23 = ffff41, m_25 = ffff41);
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
    register CPoolD41 *pool; /* R155: register pool ebx claimant (orig 484c49 mov ebx,[ecx+8] held across calls/Writes/loop, ebx pool base at 484d3c/484d5a SIB loads, no home slot; plain since B20R89, mirror register self R152/net41 R153, non-const kept for branch assignments); confirm single mov ebx,[ecx+8] held, frame 0x134, size toward orig 654, funclets intact; refute=inert or home slot/size grows; semantics identical */ // B20R89: pool load split into both m_54 branches, merged below cmp
    register CPlayerD41 *const self = this; /* B20R152: register+const self edi claimant (orig 484c3d mov edi,ecx, edi=self held through selfslot store/player-Get id/time checks/m_2fe5 store, no home slot; plain self since B20R78, register/const never on self here, mirror 485020 R118). Confirm edi held entry-to-loop, size toward orig 654, funclets intact; refute inert already edi, self home slot, or size grows */
    volatile CPlayerD41 *selfslot41; // B19R12: selfslot decl
    register CNetD41 *const net41 = g_004FC438_D41; /* R153: register+const net41 ecx claimant (orig 484c3f mov ecx,[g] feeding 484c45 cmp [ecx+0x54],1 / 484c49 mov ebx,[ecx+8] pool, ecx still g at 484c7e first time call, no reload/home slot; plain net41 since B20R91, claimant type never dosed here, mirror register net41 484eb0 R150/485020 R149); confirm=single mov ecx,[g] held entry-to-first-call, frame 0x134, size toward orig 654, funclets intact; refute=inert already ecx-held, net41 home slot displaces bs, or g reload appears */ /* B20R91: net41 ecx claimant for the entry sequence only (asm 484c3d mov edi,ecx self, 484c3f mov ecx,dword ptr [0x4fc438], 484c45 cmp dword ptr [ecx+0x54],1, 484c49 mov ebx,dword ptr [ecx+8] pool, selfslot store, jnz, push ebp, xor ebp, pool test, player Get inline, then 484c7e call 0x4933a0 with ecx still holding g and no reload; the B20R89 branch-split g derefs can break that ecx CSE and force a second g load before the time call. net41 is used for the m_54 cmp, both pool loads and the first time call, and is dead at that call, so no spill slot is expected; the second time call keeps the plain g receiver, matching the orig ecx reload at 484c94. Tried before: B20R76 i41 scoped after the m_54 return, B20R78 plain self and i41, B20R89 cmp before pool load branch split, B20R90 volatile g dist load; an entry net claimant was never dosed. Confirm: one mov ecx,[g] feeding cmp, pool load and the first time call, size toward orig 654; refute: net41 takes a home slot, g reload remains before the first call, or size grows) */
    if (net41->m_54 != 1) { /* B20R89: cmp before pool load, branch after stores (asm 484c3f mov ecx,[g], 484c45 cmp dword [ecx+0x54],1, 484c49 mov ebx,[ecx+8] pool, 484c4c mov [esp+0x14],edi selfslot, 484c50 jnz exit -- cmp is evaluated before the pool load but the branch is taken only after pool+selfslot are stored; pool-init-then-check source lets obj load ebx before the cmp. Identical pool/selfslot assignments on both paths should merge into the single orig sequence. Confirm: cmp [ecx+0x54],1 before mov ebx,[ecx+8], one selfslot store, jnz after, size toward orig 654; refute: duplicated pool/selfslot stores on the exit path, cmp still after pool load, or size grows) */
        pool = net41->m_8; // B20R91: pool via net41 ecx claimant
        selfslot41 = self;
        return;
    }
    pool = net41->m_8; // B20R91: fallthrough pool via net41, merge candidate
    selfslot41 = self; // B20R89: fallthrough selfslot store, merge candidate
    int i41 = 0; /* B20R162: decl-init i41, separate assign dropped (orig 484c56 push ebp / 484c57 xor ebp,ebp born after m_54 jnz, 484c59 cmp ebx,ebp pool-null; decl-then-assign R76/R78 sequences zeroing as own statement). Confirm push ebp+xor ebp after jnz before cmp ebx,ebp, frame 0x134, size toward orig 654, funclets intact; refute inert, push ebp hoists, or size grows */ // B20R78: plain int i41 ebp claimant, ushort-cast guard forms kept
    if (pool == (CPoolD41 *)i41) /* B20R109: pool-null cmp vs i41 zero claimant (orig xor ebp, cmp ebx,ebp, jz exit -- reg/reg cmp against ebp zero feeding player-null/i stores; plain !pool can emit test ebx,ebx. i41 is 0 here). Confirm cmp ebx,ebp+jz, size toward 654; refute test form remains/unchanged */
        return;
    register const unsigned short gid41c = *(volatile unsigned short *)&self->m_2d53; /* R167: named gid41c ax claimant extracted from Get arg (orig mov ax,[edi+0x2d53]/cmp ax,0x3e8/jc/movzx eax,ax, one ax load feeding cmp+index); confirm 66 8b 87 + 66 3d + movzx eax,ax, frame 0x134, size toward orig 654, funclets intact; refute inert already ax form, gid41c home slot, or movzx-from-memory appears */ CPlayerD41 *volatile player = /* B20R127: volatile player home slot (orig slot stores both arms, cmp edi,[esp+0x20]). Confirm slot+cmp mem frame 0x134 toward 654; refute inert/bs shifts */ pool->Get(gid41c); /* R146: volatile ushort Get id (orig mov ax,[edi+0x2d53]/cmp ax,0x3e8/jc/movzx eax,ax; plain arg can fold movzx eax,word+dword cmp, obj 650 vs orig 654). Confirm 66 8b 87+66 3d+movzx eax,ax, size toward 654; refute unchanged word form */ /* R132 inline Get */ /* B20R103: const player claimant held across time calls/bs/loop to pp41==player cmp (orig player ptr held in a callee-saved seat across 4933a0 calls and loop Writes; plain player R95 ternary can reseat/spill to home slot. Prior: R95 manual ternary Get, R99 const pp41 -- player claimant type never dosed. Confirm: single player load held to cmp, no home slot, size toward orig 654; refute: unchanged or slot grows frame) */ // B20R95: manual ternary player Get (orig mov ax,id/cmp ax,0x3e8/jc load, null store fallthrough; inlined Get >= form never dosed here)
    { register const int t158 = net41->Method004933A0(); /* R158: register const t158 eax result claimant for the first time call, extracted from the subtraction guard, second-call now41 was claimed R134 but this first result was never named (orig 484c7e call 4933a0 with ecx still g, result in eax feeding the m_2fe5 subtraction and 2500 compare with return on less-or-equal, push esi only later at 484c9a; inline call inside the compound guard can reseat the subtraction operand or sink the m_2fe5 load into the call setup). Confirm call then eax subtraction and cmp against 2500 ahead of the bs construction, frame 0x134, size toward orig 654, funclets intact; refute inert already eax-held, t158 home slot displaces bs, or size grows; semantics identical */ if (t158 - self->m_2fe5 < 2501) return; /* R166: < 2501 throttle bound, <= 2500 dropped (orig 484c83 sub eax,[edi+0x2fe5] / 484c89 cmp eax,0x9c4 / 484c8e jle exit; bound spelling never dosed, R158 t158 extraction only). Confirm normalisation to cmp eax,0x9c4/jle, frame 0x134, size toward orig 654, funclets intact; refute cmp eax,0x9c5/jl appears or size grows; semantics identical, int diff, no bound overflow */ } // B20R91: first time call via net41, ecx still g as orig 484c7e
    // Round 7: bs constructed before count call, count-1 init,
    // i declared in for (frame +4, this=edi/pool=ebx/i=ebp).
    register const int now41 = (*(CNetD41 *volatile *)&g_004FC438_D41)->Method004933A0(); CBitD41 bs = CBitD41(); /* B20R150: bs copy-init-from-temporary, plain decl dropped, mirror 485020 R147/484eb0 R149 (orig bs ctor 484ca0 lea ecx,bs/call, EH-state store sunk after ctor at 484cb1 between mov ecx,ebx and count call; plain bs decl in every prior dose here). Confirm ctor after now41 call + EH store sunk past mov ecx,ebx, frame 0x134, size toward orig 654, funclets intact; refute inert, extra temp call, or frame grows */ self->m_2fe5 = now41; /* R134: register added to const now41 eax claimant (orig 484c9b call 4933a0/484ca0 lea ecx,bs/484ca4 mov [edi+0x2fe5],eax, eax held across bs lea to store no slot; R100 volatile receiver only, register hint never on now41). Confirm eax held call-to-store past lea, size toward orig 654; refute inert already eax, now41 home slot, or size grows */ /* B20R100: volatile g receiver at second time call (orig 484c94 mov ecx,[0x4fc438] 8b0d form, 484c9a push esi, 484c9b call 4933a0, 484ca0 lea ecx,bs, 484ca4 mov [edi+0x2fe5],eax -- g reload precedes the esi save-sink push and the m_2fe5 store sinks past the bs lea; plain g receiver, kept deliberately in R91 while the first call went via net41, can fold to a1 mov eax,[g]+mov ecx,eax (+1) or hoist push esi above the load. Volatile forces the 8b0d ecx load at this site only, no decl/frame/EH change, bs construction order unchanged. Confirm: mov ecx,[g]/push esi/call/lea bs/store sequence, size toward orig 654; refute: a1 form or push-first order remains, bytes unchanged, or size grows) */
    register int count = pool->Method466B10(); /* B20R113: register count esi claimant (orig 484cb8 call 466b10/484cbd push 1/484cbf mov esi,eax count seated in esi inside Write8 push setup/484ccc dec esi sunk between lea ecx,bs and 0xd0 store/484ce4 mov [temp],esi -- count held in callee-saved esi across both Write calls, no home slot; plain count addressable mutable may home/reseat forcing reload around dec/temp store; dec placement R92/Write32 helper drop R110 prior, register claimant type never here, address never taken). Confirm mov esi,eax in Write8 setup, dec esi sunk, temp store from esi, size toward orig 654; refute unchanged esi-held, count home slot appears, or size grows) */
    { unsigned char d0w41 = 0xd0; bs.Write((char *)&d0w41, 8, 1); } /* R118: Write8 helper drop, explicit byte temp (prev: Write8D41 by-value helper since R92 dec-placement only; R110/R111/R114/R116/R117 dropped Write32/Write16 helpers in this unit, Write8 site never; orig push 1/push 8/lea eax,temp/push eax/lea ecx,bs/dec esi/c6 byte[temp],0xd0 sunk last. Confirm pushes/lea temp/lea bs/dec/late byte store, size toward orig 654; refute unchanged, d0w41 new slot grows frame, or size grows) */ /* B20R92: decrement after Write8 (orig dec esi sunk in Write8 push setup 484ccc after lea ecx,bs; pre-dec lets obj dec right after mov esi,eax; count dead across call, esi callee-saved, scheduler free to sink dec into setup; never dosed; no EH/frame. Confirm dec between lea ecx,bs and 0xd0 store size->654; refute dec after call/unchanged) */
    --count;
    int cntw41 = count; bs.Write((char *)&cntw41, 32, 1); /* B20R110: Write32 helper drop, explicit int temp (orig 484cd7 push 1, 484cd9 push 0x20, lea ecx,temp, push ecx, lea ecx,bs, 484ce4 mov [temp],esi count-1 store sunk after bs lea; by-value Write32D41 helper evaluates the count copy inside the arg list, so the temp store can precede the pushes/bs lea. Mirror 484eb0 R107/485020 R109 helper drops, never dosed in this unit; count/dec R92 and decl order unchanged. Confirm pushes/lea temp/lea bs/late dword temp store, size toward orig 654; refute unchanged, cntw41 takes a new slot growing frame, or size grows) */
    const float dist = (*(CNetD41 *volatile *)&g_004FC438_D41)->m_7a; /* B20R112: const dist x87 claimant (orig 484ced mov edx,[g], 484cf3 fld float[edx+0x7a], 484cf6 mov eax,highest, cmp eax,ebp, 484cfe fld st0, 484d00 fmul st1, 484d0a fstp dist2 slot, 484d0e fstp st0 -- dist exists only on the x87 stack across the highest load, no home slot store/reload; plain dist is an addressable mutable local VC7.1 may fstp to a frame slot and re-fld for dist2. R90 dosed the volatile g read, R81 dist2 order, R97 const highest -- dist typing never dosed. No decl-order/frame/EH change, bs funclets untouched. Confirm: single fld [edx+0x7a] feeding fld st0/fmul with no dist slot, size toward orig 654; refute: unchanged already x87-held, dist home slot appears, or size grows) */ /* B20R90: volatile g read at the dist load (asm 484ced mov edx,dword ptr [0x4fc438], 484cf3 fld float ptr [edx+0x7a], 484cf6 mov eax,dword ptr [ebx+0x30d50] highest, cmp eax,ebp, fld st/fmul -- g is loaded in the 8b15 register form into edx, leaving eax free for the highest load immediately after the fld; plain g->m_7a can fold to the a1 mov eax,[g] short form plus fld [eax+0x7a], colliding with the highest eax claimant and forcing a copy or reload around the fld. Tried before: B20R4 highest guard/plain highest slot, B20R81 dist2 computed before the guard; the g-load form at this site was never dosed, cf. B20R87 volatile g receiver at this same function tail. No decl/frame/scope/EH change, dist value identical. Confirm: mov edx,[g] / fld [edx+0x7a] / mov eax,highest sequence, size toward orig 654; refute: g still seats eax, extra copy appears, or size grows) */
    /* B20R97: const highest claimant held across loop bound cmp (orig m_30d50 loaded once before loop, cmp each iteration; plain highest can reload pool field). Confirm single load, reg bound cmp, size toward 654; refute unchanged/home slot */ int highest = pool->m_30d50; /* B20R149: plain highest home slot, const claimant dropped (orig field load once/cmp/slot store sunk in dist2, loop tail reload mov eax,[esp+0x28]+cmp edi,eax; const since R97 can elide 4B tail reload, obj 650 vs orig 654; distinct from refuted R148 volatile-highest field re-read). Confirm slot store + 8b 44 24 28 tail reload, size 650->654; refute inert, field reload, or frame shifts */ // B20R4: plain highest slot + guard restored, dist2 inside guard (obj +6, guard-drop inert; orig fld dist mov eax,highest cmp eax,0 fld/fmul store highest slot fstp dist2 jl skip)
    const float dist2 = dist * dist; /* const dist2 single-def slot claimant, mirror const dist/highest in this unit (orig fld st0/fmul/fstp dist2 slot/fstp st0, fcomp slot per iteration; plain mutable dist2 can stay x87-resident or rematerialise). Confirm single fstp to slot + fcomp slot, size toward orig 654; refute unchanged or frame grows */ /* B20R81: dist2 computed BEFORE the highest guard (asm 484cf3 fld dist, 484cf6 eax=highest, cmp eax,0, fld st/fmul, i+highest slot stores, fstp dist2 at 484d0a, only then jl skip-loop at 484d10 -- dist2 is unconditional; the inside-guard decl lets obj sink fmul/fstp below the jl and lose the i/highest store interleave) */
    if (highest >= i41) { /* R135: highest compared against i41 zero claimant, mirror pool==i41 R109 (orig 484cf6 mov eax,[ebx+0x30d50], 484cfc cmp eax,ebp with ebp=i41=0, 484d10 jl tail; literal >= 0 can emit cmp eax,0/test eax,eax). Confirm cmp eax,ebp + jl, size toward orig 654; refute inert already reg/reg, or branch sense flips. */
        do { /* B20R88: do-while, orig jmp body no entry cmp bottom inc/movzx/cmp/jle; Confirm size->654; refute entry test */ // B20R5
            // Round 7 (b18): ushort casts in the guard (orig
            // cmp bp,word [player id] / cmp bp,0x3e8).
            if ((unsigned short)i41 == selfslot41->m_2d53) goto next41c; /* R141: sequential guards, compound || dropped (orig 484d24/484d36/484d43/484d52 each branch straight to 484e4f tail; mirror 484eb0 R139) */ if ( /* R137: guard id via selfslot41, player deref dropped (orig 484d20 mov eax,[esp+0x1c] selfslot slot, 484d24 cmp bp,word[eax+0x2d53]; player slot is [esp+0x20], used only at 484dc4 cmp edi,[esp+0x20] pp test, and player can be null when self id >=1000 so orig cannot be reading player here. R107 negated-guard/R127 volatile player prior, guard id source never dosed; selfslot41 volatile reload each iteration as orig, pp==player cmp unchanged). Confirm mov eax,selfslot + cmp bp,word[eax+0x2d53], size toward orig 654; refute unchanged already selfslot reload, or extra reload grows size */ /* B20R107: negated-guard goto form (orig every guard test branches straight to the 484e4f tail: cmp bp,word[selfslot+0x2d53]/jz 484d2b, cmp bp,0x3e8/jnc 484d36, test m_24de4[edi]/jz 484d45, test m_2de6c[edi]/jnz 484d54; the positive && form lets VC outline the Write body or invert one branch sense with a jmp over it. Negated || with goto makes each test branch directly to the tail label in orig senses, mirror 484eb0 R101; body kept in its own block so the goto skips no in-scope initialization, casts/index/order/decls unchanged, no frame/EH change. Confirm: jz/jnc/jz/jnz all targeting the inc ebp tail with no extra jmp, size toward orig 654; refute: branch senses flip, extra jmp remains, or size grows) */
                (unsigned short)i41 >= 1000) goto next41c; if (
                !pool->m_24de4[(unsigned short)i41] /* R136: subscript loop-entry form, pointer-arith dropped, mirror 0x4802d5 R136 (orig 484d3c mov eax,[ebx+edi*4+0x24de4] single SIB entry load off ebx pool; pointer-arith can materialise base+0x24de4 in scratch, reseating ebx). Confirm SIB load off ebx, size toward orig 654; refute unchanged/inert or pool reseat */ ) goto next41c; if (pool->m_2de6c[(unsigned short)i41]) /* R139: subscript form for the fourth guard test, completing R136 subscript on the third (orig 484d4b mov eax,[ebx+edi*4+0x2de6c] / test eax / jnz tail -- same single SIB entry load off ebx pool as the m_24de4 test at 484d3c; this test alone stayed pointer-arith deref, which can materialise base+0x2de6c in a scratch reg or fold differently from its subscript twin, obj 650 vs orig 654 after R138. Confirm [ebx+edi*4+0x2de6c] SIB load + test/jnz tail, size toward orig 654; refute unchanged already SIB-folded or size grows) */
                goto next41c;
            {
                register CPlayerD41 *const other = *(pool->m_25d84 + (unsigned short)i41); /* R122: register added to const other esi claimant, mirror 484eb0 pool41 R113 (orig 484d5a mov esi,[ebx+edi*4+0x25d84] held across Writes/far/st41 to 484e09 mov esi,eax, no slot; R98 const/R115 pointer-arith only). Confirm esi held, size toward orig 654, funclets intact; refute inert, home slot, or size grows) */ /* B20R115: pointer-arith other index, subscript dropped (orig 484d5a mov esi,[ebx+edi*4+0x25d84] scaled index folded into pool-base displacement, no lea claimant; subscript form can materialise lea array-base then [base+edi*4]. Pointer-arith never in this unit, mirror sibling entry-index doses R110-R113 elsewhere in TU; const other R98 kept). Confirm single [ebx+edi*4+0x25d84] load into esi, size toward orig 654; refute unchanged already folded, or extra lea/add grows size) */ /* B20R98: const other esi claimant across Writes/calls, single m_25d84 load; plain can reseat/reload. Confirm size->654; refute unchanged/slot */ // B20R52: edi index
                int iw41 = i41; bs.Write((char *)&iw41, 16, 1); /* B20R111: Write16 helper drop, explicit int temp for loop index (orig 484d61 push 1, push 0x10, lea ecx,temp, push ecx, lea ecx,bs, 484d6e mov dword[temp],ebp late full-dword store; by-value helper copy in arg list can store before pushes/bs lea or narrow to word. Mirror R110 cntw41 in unit). Confirm pushes/lea temp/lea bs/late dword ebp store, size toward 654; refute unchanged or iw41 new slot grows frame) */
                // Round 9 (b18): far as single bool expression
                // (orig xor dl / test m_79 / fcomp / mov dl,1),
                // pool->m_pp[i] cached in edi before the call.
                register const unsigned char net79 = *(volatile unsigned char *)&(*(CNetD41 *volatile *)&g_004FC438_D41)->m_79; /* R154: register added to const net79 cl claimant (orig 484d77 a1 mov eax,[g] / 484d7c mov cl,[eax+0x79] / 484d7f mov edi,[ebx+edi*4] pp load / 484d82 xor dl,dl / 484d84 test cl,cl, cl held across pp load, no slot; R121 const/R147 volatile source, register never). Confirm=single mov cl held across edi pp load to test cl,cl, frame 0x134, size toward orig 654, funclets intact; refute=inert already cl-held, net79 home slot, or pp41 seating perturbs */ /* R147: volatile m_79 byte read (orig 484d7c mov cl,[eax+0x79] / 484d84 test cl,cl load+test 5B; single-use const local plain member read can fold to cmp byte[eax+0x79],0 4B, obj 650 vs orig 654; mirror volatile m_6c read 484eb0 R89, volatile receiver R96/const claimant R121 kept). Confirm mov cl + test cl,cl with pp edi load between, size toward orig 654, funclets intact; refute unchanged already mov/test form or size grows */ /* B20R121: const net79 cl claimant (orig 484d77 a1 mov eax,[g]/484d7c mov cl,[eax+0x79]/484d7f edi pp load/xor dl/484d84 test cl,cl, one cl load held across pp load to test, no slot; plain net79 R85/R96 can reseat off cl or reload m_79 at far test. R106 const st41 twin, net79 claimant type never). Confirm single mov cl feeding test cl, size toward orig 654; refute unchanged or net79 home slot */ /* B20R96: volatile g receiver at m_79 load (orig 484d77 a1 mov eax,[g], 484d7c mov cl,[eax+0x79], 484d7f mov edi,m_pp[i], xor dl, test cl; plain g deref can seat 8b0d mov ecx,[g] +1 and collide with bs ecx setup. R85 net79 position, R90 dist volatile, R87 tail volatile -- this receiver never dosed. No decl/frame/EH change. Confirm: a1 load + mov cl,[eax+0x79] before pp load, size toward 654; refute: unchanged already a1, load hoists above Write16, or size grows) */  /* B20R85: m_79 byte local read before pp load (asm 484d77 eax=g, 484d7c mov cl,[eax+0x79], 484d7f mov edi,m_pp[i], 484d82 xor dl, 484d84 test cl,cl -- cl load precedes edi pp load and dl zeroing; m_79 read inside the if lets obj load pp/far first and fetch m_79 late) */
                register CPlayerD41 *const pp41 = *(pool->m_pp + (unsigned short)i41); /* B20R123: register added to const pp41 edi claimant, mirror other R122 in this unit (orig 484d7f mov edi,[ebx+edi*4] m_pp[i] held across the Method484170 call to 484dc4 cmp edi,[esp+0x20] player slot, no home slot; R52 hoist/R99 const only, register hint never on pp41). Confirm: edi held load-to-cmp with no slot store/reload, size toward orig 654, funclets intact; refute: inert already edi, pp41 home slot appears, or size grows) */ /* B20R99: const pp41 edi claimant (asm 484d7f mov edi,[ebx+edi*4] m_pp[i], edi held across the Method484170 call to 484dc4 cmp edi,[esp+0x20] player slot; plain pp41 R52 hoist can reseat or spill across the call. Single-def const pointer, index/guard/order unchanged, no decl/frame/EH change. Confirm: edi held load-to-cmp with no slot store/reload, size toward orig 654; refute: unchanged, pp41 home slot appears, or size grows) */ /* B20R52: pp hoisted before far check (asm 484d7f mov edi,[ebx+edi*4] m_pp[i] right after Write16/m_79 load, before far test, cmp edi,[player slot] at 484dc4; m_pp in late condition lets obj load it after other/far checks) */
                register unsigned char far = 0; /* R157: register far dl claimant (orig 484d82 xor dl,dl after pp edi load, 484dac mov dl,1, 484dca test dl,dl, no home slot; plain far since B20R10F, register hint never on far, mirror register net79 R154 and st41 R156 byte claimants in this unit). Confirm xor dl,dl plus mov dl,1 plus test dl,dl with no far slot, frame 0x134, size toward orig 654, funclets intact; refute inert already dl-held, far home slot or spill around Method484170 call, or size grows; semantics identical */ // B20R10F: uchar far dl explicit (orig xor dl, test m_79 jz, fcomp, mov dl,1; bool far materialize obj -5)
                if (net79) { /* R138: selfslot41 cached once for far args (orig 484d88 mov eax,[esp+0x1c] selfslot ONCE / 484d8c mov ecx,[eax+0x2d01] / 484d92 mov eax,[eax+0x2cfd] / push ecx / push eax; selfslot41 is a volatile pointer so the two arg derefs each force a 4-byte slot reload, volatile forbids CSE -- that is the exact +4 obj 658 vs orig 654 after R137 guard fix. Const claimant inside the net79 test keeps the single load on the taken path after test cl,cl/jz, nested-if preserves jz/fcomp-jnz skip senses, R140 flips far compare to result>dist2. Confirm single mov eax,[esp+0x1c] feeding both field loads, obj 658->654; refute second reload remains, self41c home slot grows frame, or branch layout flips */
                    register CPlayerD41 *const self41c = (CPlayerD41 *)selfslot41; /* B20R160: register added to const self41c eax claimant (orig 484d88 mov eax,[esp+0x1c] selfslot once, 484d8c mov ecx,[eax+0x2d01], 484d92 mov eax,[eax+0x2cfd], push ecx/push eax, no home slot; plain const since R138 single-load cache, register hint never on self41c while every sibling loop claimant other/pp41/net79/far/st41 is register). Confirm single eax slot reload feeding both field loads, frame 0x134, size toward orig 654, funclets intact; refute inert already eax-held, self41c home slot, or size grows; semantics identical */ /* R138 fix: cast off volatile (C2440 in CI 49826262840), single-load cache intent kept */
                    if (other->Method484170(self41c->m_2cfd, /* R140: result>dist2 fcomp flip (orig call/fcomp dist2 slot/test ah,0x41/jnz skip, far only result>dist2; dist2-LHS since batch10). Confirm fcomp [esp+0x24] after call no fld/fxch, size 650->654; refute unchanged normalised */
                                            self41c->m_2d01) > dist2)
                        far = 1; // B20R10F: far set dl=1
                }
                register const unsigned char st41 = *(volatile unsigned char *)&other->m_2f95; /* R156: register added to const st41 al claimant (orig 484dae mov al,[esi+0x2f95] / 484db4 test al,al / 484dbc cmp al,9, one al load feeding both tests, no home slot; const R106/volatile source R151 only, register hint never on st41, mirror register net79 R154). Confirm single mov al + test al,al + cmp al,9, frame 0x134, size toward orig 654, funclets intact; refute inert already al-held, st41 home slot, or size grows; semantics identical */ /* B20R151: volatile m_2f95 byte read for st41 (orig 484dae mov al,[esi+0x2f95] / 484db4 test al,al / 484dbc cmp al,9, one al load feeding both tests; plain member read R84/R106 const claimant can fold to cmp byte[esi+0x2f95],0 and cmp byte[esi+0x2f95],9, mirror volatile net79 m_79 read R147 in this unit, load source never dosed). Confirm single mov al + test al,al + cmp al,9, frame 0x134, size toward orig 654, funclets intact; refute unchanged already mov/test/cmp al form, reload per test, or size grows */ /* B20R106: const st41 al claimant (orig 484dae mov al,[esi+0x2f95], 484db4 test al,al jz Write0, 484dbc cmp al,9 jz Write0 -- one al load feeds both tests with no reload; plain st41 R84 single-read local can reseat off al or reload m_2f95 for the cmp 9. Prior: R98/R99/R103 const other/pp41/player, R102 far operand order, R105 tail id cast -- st41 claimant type never dosed. No decl/frame/EH change. Confirm: single mov al feeding test+cmp 9, size toward orig 654; refute: unchanged already single al load, st41 home slot, or size grows) */ /* B20R84: single byte read local (asm 484dae mov al,[esi+0x2f95], test al jz, cmp al,9 jz -- one load feeds both tests; double member read in condition may reload/re-seat) */
                if (st41 && st41 != 9 && /* B20R108: bare-truthiness st41 test (orig 484dae al=[esi+0x2f95], 484db4 test al,al, jz Write0, 484dbc cmp al,9, jz -- test form, not cmp al,0; st41!=0 can emit cmp. R106 const st41/R84 single read, test form never dosed. Confirm test al,al + cmp al,9, size toward orig 654; refute unchanged already test) */
                    player == pp41 && !far) { /* B20R161: guard comparison commute, pp41 == player dropped (orig 484dc4 cmp edi,dword[esp+0x20] pp41 edi vs player slot, 484dc8 jnz Write0 arm, 484dca test dl,dl far; pp41-LHS source names the register claimant as cmp destination and can load the volatile player slot into a scratch or flip to cmp [esp+0x20],edi. Comparison operand order never dosed in this unit, mirror guard commute 485020 R160; volatile player read once either way, semantics identical, no decl/frame/EH change. Confirm cmp edi,[esp+0x20] + jnz + test dl,dl, frame 0x134, size toward orig 654, funclets intact; refute inert already that form, player scratch load appears, or size grows) */ // B20R52: edi pp vs player slot
                    bs.Write1();
                    register int vx = (int)other->m_2cfd, vy = (int)other->m_2d01, vz = (int)other->m_2d05; /* R143: register added to grouped vx/vy/vz R101 (orig ftol results edi/ebp/esi 484de8/484df5/484e09, i slot-restored 484e40, Write16 temp stores edi/ebp/esi, no vx/vy/vz home slots; grouped plain only). Confirm edi/ebp/esi seating + i restore, size toward orig 654, funclets intact; refute inert already so seated, home slots remain, or i41 seating perturbs loop */ /* B20R101: grouped declarators vx/vy/vz (orig 484dd7 fld m_2cfd/call ftol/mov edi,eax, fld m_2d01/call/mov ebp,eax clobbering i, fld m_2d05/call/mov esi,eax, then three Write16 temp stores edi/ebp/esi and i restored from slot at 484e40; three separate declarations rank vx/vy/vz as independent claimants and can seat vy/vz in caller-saved regs or spill one across the ftol calls. One grouped declaration is a single claimant family in source order, steering the edi/ebp/esi callee-saved trio as a set; conversion/write order unchanged, no frame/EH change. Confirm: edi/ebp/esi trio with i slot restore, size toward orig 654; refute: unchanged seating, a vx/vy/vz home slot appears, or size grows) */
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
    /* R159 fid41 extraction REVERTED record: obj 650->648 vs orig 654 */ (*(CNetD41 *volatile *)&g_004FC438_D41)->Wrap493CA0(&bs, (int)selfslot41->m_2d53); /* B20R105: int-cast tail id (orig 484e67 xor ecx,ecx, 484e69 mov cx,[edi+0x2d53], 484e70 lea edx,bs, push ecx, mov ecx,[g], push edx, call 493ca0 -- id materialised zero-extended in ecx; plain ushort arg can emit bare mov cx, 2 bytes short, or movzx. Prior: R87 volatile receiver, R101 grouped vx/vy/vz, R104 now41/bs reorder -- tail id type never dosed, cf. 484eb0 R90/485020 R90 int-cast id. Cast converts back to ushort param, no decl/frame/EH change. Confirm: xor ecx/mov cx/push ecx/mov ecx,[g] tail, size toward orig 654; refute: movzx or bare mov cx remains, unchanged, or size grows) */ /* B20R87: volatile g receiver pins ecx=[g] load between pushes (asm 484e67 xor ecx, 484e69 mov cx,[edi+0x2d53], 484e70 lea edx,[esp+0x30], 484e74 push ecx, 484e75 mov ecx,[0x4fc438], 484e7b push edx, 484e7c call 493ca0 -- id built in ecx and pushed before ecx is reloaded with g; plain g receiver lets obj load g into another reg before the id push or hoist it above xor/mov cx. Confirm: push ecx/mov ecx,[g]/push edx/call tail, size toward 654; refute: g load before xor ecx, extra copy, or size grows) */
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
    CBitD41 bs = CBitD41(); /* B20R149: bs copy-init-from-temporary, plain decl dropped, mirror 485020 R147 (orig EH-state store sunk inside Write16 pushes 484ef1 between lea ecx,bs and call; plain decl since B20R10F, same type/TU as R147). Confirm ctor after push esi + EH store sunk, frame 0x11c, size toward orig 359, funclets intact; refute inert, extra temp call, or frame grows */ // B20R10F: bs decl before i/ra claimants (orig push ebx/ebp, mov ebp,ecx, push esi, lea bs ctor, xor esi in Write pushes)
    register int i = 0; /* B20R103: register i esi claimant on R102 decl-init (orig 484eeb xor esi,esi in Write16 setup, esi=i across bs Writes, loop cmp si,ax/inc esi/cmp si,0x3e8, push esi send arg; plain i can take home slot/reload. Prior: R102 decl-init placement, R101 goto guards -- i claimant type never dosed here. Confirm: xor esi held loop-wide, no i slot, size toward orig 359; refute: unchanged/already esi or frame grows) */ /* B20R102: decl-init i (orig 484eeb xor esi,esi sunk inside the Write16 push setup, between push ecx temp and lea ecx,bs, with the EH state=0 store right after it at 484ef1, both before the 484efc call; separate i=0 statement after the Write16 call since B18R13 is sequenced past the call and its xor can only hoist across it, while decl-init born with bs lets xor esi + state store sink together into the arg setup as orig. Plain int i esi claimant R78 kept, decl order/bs EH/frame unchanged, i value/order of all uses unchanged. Confirm: xor esi + mov [state],esi interleaved in Write16 pushes before call, size toward orig 359; refute: xor esi after call or before push 1, unchanged bytes, or size grows) */ // B20R78: plain int i esi claimant, induction strength kept
    register const int idw41 = (int)*(volatile unsigned short *)&m_2d53; /* R155: register added to const idw41 eax claimant (orig 484ed9 xor eax/484edb mov ax,[ebp+0x2d53] ahead of Write16 pushes, eax held to 484ef8 late dword temp store, no slot; const-only since R152, mirror register aw41 R153); confirm=33c0 668b85 ahead of pushes + late store, frame 0x11c, size toward orig 359, funclets intact; refute=inert or home slot/size grows; semantics identical */ /* R153: register aw41 byte-temp claimant, birth beside idw41 kept (orig Write8 temp slot esp+0xc distinct below Write16 temp esp+0x10: 484f0c lea edx,[esp+0x14] after pushes, 484f15 mov byte[esp+0x18],bl sunk after lea ecx,bs, dist later reuses idw41 slot 484f4b; plain aw41 since R117/R123 birth, R127 assignment-in-arg, register hint never dosed, mutation preserved unlike const); confirm=lea edx byte-temp below idw41 slot + late bl store, frame 0x11c, size toward orig 359, funclets intact; refute=inert slot map unchanged, aw41 colors onto idw41 slot, or frame grows */ /* B20R152: const idw41 eax claimant (orig 484ed9 xor eax,eax/484edb mov ax,[ebp+0x2d53] ahead of Write16 pushes, single late dword temp store 484ef8; plain idw41 since R107 helper drop, const never dosed, aw41 mutated stays plain). Confirm 33 c0 66 8b 85 ahead of push 1/push 0x10 + late dword store, frame 0x11c, size toward orig 359, funclets intact; refute inert, extra slot, or size grows */ /* volatile ushort id read pins xor eax/mov ax,[ebp+0x2d53] ahead of Write16 pushes, mirror fid41 tail form; plain cast can fold to movzx eax,word. Confirm 33 c0 66 8b 85 before push 1, size toward orig 359; refute unchanged already xor/mov ax or size grows */ /* B20R123: aw41 declared uninitialized beside idw41, assigned at the Write8 site below (orig Write16 temp slot esp+0x10 vs Write8 byte temp esp+0xc below it, dist later reuses the idw41 slot at 484f4b; R117 named aw41 distinct but born after Write16 with idw41 already dead, so coloring can still stack aw41 onto the idw41 slot. Birth while idw41 is live forces the distinct lower slot; value/store order unchanged). Confirm: lea edx byte-temp below idw41 slot + late bl store after lea ecx,bs, frame unchanged, size toward orig 359; refute: aw41 still colors onto idw41 slot, frame grows, or size grows) */ /* B20R107: dummy-helper drop, explicit int Write16 temp (orig 484ed9 xor eax,eax, 484edb mov ax,[ebp+0x2d53] conversion completes BEFORE push 1/push 0x10/lea ecx,temp/push ecx/xor esi/lea ecx,bs/EH state store, then 484ef8 mov [temp],eax dword store sunk after the state store; Write16UD41 by-value ushort helper evaluates the conversion inside the arg list, so pushes can precede xor/mov ax and the temp store width/order is the helper's choice. Explicit int temp born at the orig conversion point + direct bs.Write names the dword temp slot, i decl-init R102/register R103 and bs EH unchanged. Confirm: 33 c0 66 8b 85 ahead of 6a 01 6a 10 with late dword temp store after the state store, size toward orig 359; refute: push order unchanged/already that sequence, idw41 takes a new slot growing the frame, or size grows) */
    bs.Write((char *)&idw41, 16, 1);
    register const unsigned char ra = a; /* B20R111: register const ra bl claimant (orig 484f01 mov bl,byte[a slot] after Write16, bl held across Write8 to byte temp store 484f15, 484f25 movzx eax,bl, no a reload; R100 const ra at load point, register hint never dosed). Confirm mov bl held to store and movzx eax,bl, size toward 359; refute unchanged or ra slot appears) */ /* B20R100: const ra declared at its load point, after Write16 (orig 484f01 mov bl,byte[esp+0x13c] a slot, bl held across the Write8 call at 484f19 to 484f25 movzx eax,bl for Wrap44DFF0; plain ra declared with bs/i before Write16 (R78) is a claimant born before its def and can reseat off bl or spill/reload the a slot for the movzx. Single-def const born at the orig load point pins the bl home across both calls, bs/i decl order and EH/frame unchanged, no new local. Confirm: mov bl,[a slot] after Write16, bl held to movzx eax,bl with no reload, size toward orig 359; refute: unchanged, ra home slot appears, or size grows) */ // B20R4: ra load after Write16
    register unsigned char aw41; bs.Write((char *)&(aw41 = ra), 8, 1); /* B20R127: assignment in arg, store sunk after lea ecx,bs (orig 484f15). Confirm late store toward 359; refute inert */ /* B20R117: distinct named byte temp aw41, idw41 slot reuse dropped (orig Write16 temp slot esp+0x10 vs Write8 byte temp esp+0xc: 484f0c lea edx,[esp+0x14] after two pushes, 484f15 mov byte[esp+0x18],bl sunk after lea ecx,bs; R109 reused idw41 slot, one slot short in frame map, dist later reuses idw41 slot at 484f4b. Named aw41 in function scope should take the slot below idw41, bl load/store order unchanged). Confirm lea edx byte-temp below idw41 slot + late bl store, size toward orig 359; refute aw41 colors onto idw41 slot, unchanged, or frame grows */ /* B20R109: Write8 helper drop, byte temp in dead idw41 slot (orig mov bl,[a], push 1/8, lea edx,temp, push edx, lea ecx,bs, mov byte[temp],bl sunk after lea, same slot as Write16 temp; R107 dropped Write16 helper only). Confirm byte store after lea ecx,bs in idw41 slot, size toward 359; refute unchanged/frame grows */
    register char *const str41 = *(char *volatile *)&str; /* R122: register added to const str41 ecx claimant, mirror 485020 self R118 (orig 484f1e mov ecx,[esp+0x138] ahead of 484f25 movzx eax,bl, push eax/push ecx, no slot; R121 const extraction only). Confirm ecx load first, size toward orig 359, funclets intact; refute inert, home slot, or size grows) */ /* B20R121: const str41 ecx claimant extracted before Wrap44DFF0 (orig 484f1e mov ecx,[esp+0x138] str load first, 484f25 movzx eax,bl, push eax/push ecx/lea ecx,bs; inline volatile arg R87 evaluates inside arg list and can seat str in edx or sink load after movzx. Named str claimant never dosed here). Confirm ecx str load ahead of movzx eax,bl, size toward orig 359; refute unchanged or str41 home slot */
    { register const int len158 = (int)ra; /* R158: register const len158 eax claimant for the Wrap44DFF0 length, extracted after the str41 ecx load, inline int-cast was R108 and str receiver extraction was R121 but the length conversion was never named (orig 484f1e mov ecx,[esp+0x138] str load first, 484f25 movzx eax,bl length second, push eax, push ecx, lea ecx,bs; inline cast inside the arg list evaluates with RTL push setup so the movzx can sink between pushes or seat off eax). Confirm ecx str load then movzx eax,bl held to push eax ahead of push ecx, frame 0x11c, size toward orig 359, funclets intact; refute inert already that sequence, len158 home slot grows frame, or size grows; semantics identical */ bs.Wrap44DFF0(str41, len158); } /* B20R108: explicit int-cast ra len arg (orig 484f25 movzx eax,bl, push eax -- full int movzx from bl home; uchar ra arg conversion can push a byte-slot reload or movzx from the a param slot instead of bl. R100 const ra load point, cast width at this arg never dosed. Confirm movzx eax,bl + push eax, size toward orig 359; refute unchanged already movzx bl) */ /* B20R87: volatile str read (asm 484f1e mov ecx,[esp+0x138] str load FIRST, 484f25 movzx eax,bl, push eax, push ecx, lea ecx,bs -- register load+push, not push dword ptr [esp+0x138]; plain pass-through str arg can fold to the 4-byte push-mem form and lose the ecx-before-movzx order. Volatile read of the existing param slot forces mov reg,[slot]+push reg with no decl/frame/scope/EH change. Confirm: mov ecx,[esp+0x138] ahead of movzx eax,bl; refute: push-mem remains or load seats edx/eax) */
    register CNetD41 *const net41 = *(CNetD41 *volatile *)&g_004FC438_D41; /* B20R150: register added to const net41 ecx claimant, mirror 485020 R149 (orig 484f33 mov ecx,[g] feeds m_6c/pool/dist and carried unreloaded to else receiver 484fe4; const R98/volatile R112 only, register hint never here). Confirm single mov ecx,[g] held to else call, frame 0x11c, size toward orig 359, funclets intact; refute inert already ecx-held, net41 home slot, or reseat displacing pool/dist */ /* B20R112: volatile net41 g load, the only plain g load left in this unit (orig 484f33 mov ecx,[0x4fc438] immediately after the 484f2e Wrap44DFF0 call, ecx then feeds mov al,[ecx+0x6c] test, pool ebx=[ecx+8], dist edx=[ecx+0x6e], and is carried into the else Wrap493960 call at 484fe4 with no reload; loop-body R92 and final R88 receivers already volatile-pinned, but the net41 initializer itself stayed a plain global read since R95/R98, so VC7.1 may seat the load in eax (a1 form plus a mov to ecx) or sink it below the m_6c byte test. Mirror 485020 R98 volatile net41 load in this TU. Const claimant, decl position, scope, bs EH and frame unchanged. Confirm: 8b 0d mov ecx,[g] directly after Wrap44DFF0 call feeding m_6c/pool/dist/else with no reload, size toward orig 359; refute: unchanged already that sequence, a1 eax load appears, net41 home slot grows frame, or size grows) */ /* B20R98: const net41 ecx claimant, single mov ecx,[g] no else reload; plain can spill. Confirm size->359; refute unchanged/slot */ // B20R95: explicit net ecx claimant for m_6c test so pool/dist/else share ecx (orig one mov ecx,[g], else ecx carried; net local never dosed here)
    register const unsigned char m6c154 = *(volatile unsigned char *)&net41->m_6c; /* R154: register const m6c154 al claimant extracted from guard (orig 484f39 mov al,[ecx+0x6c]/484f3c test al,al/484f3e jz else, ecx=net41 then feeds pool/dist/else unreloaded; inline volatile guard R89/R118 can fold to cmp byte[ecx+0x6c],0 or reseat load off al, named m_6c claimant never dosed); confirm=8a 41 6c mov al + 84 c0 test al,al + jz else ahead of pool ebx load, single mov ecx,[g], frame 0x11c, size toward orig 359, funclets intact; refute=inert already mov/test al form, m6c154 home slot, or size grows */ if (!m6c154) goto else41; /* R118: negated m_6c guard goto else, if/else dropped (prev: R89 volatile byte read only, positive if/else layout never dosed; orig 484f39 mov al,[ecx+0x6c]/test al,al/484f3e jz 484fd3 else directly, loop block fallthrough, pop edi/jmp tail over else. Confirm test+jz straight to else send, loop fallthrough, size toward orig 359; refute branch sense/layout unchanged or extra jmp grows) */ { /* B20R89: volatile m_6c byte read (asm 484f33 mov ecx,[g], 484f39 mov al,byte[ecx+0x6c], 484f3c test al,al, jz else, then pool/dist from same ecx at 484f44/484f47 and else receiver ecx carried to 484fe4 with no g reload; plain uchar member test can fold to cmp byte[ecx+0x6c],0, 1 byte shorter, and may re-seat the g load. Volatile read forces mov al+test with no new local claimant, decl, frame or scope change; pool/dist/else g accesses untouched so ecx CSE should persist. Confirm: mov al,[ecx+0x6c]/test al,al and no mov ecx,[g] in else, size toward orig 359; refute: cmp-byte form remains, extra g reload, or size grows) */
        // Round 11 (b18): dist before pool (orig ebx=pool,
        // edx=dist stored to temp slot, lea edi=pp).
        /* B20R97: const pool41 ebx claimant completing R96 net41 sharing (orig 484f44 ebx=[ecx+8] pool held across loop Method465D60 calls; plain pool41 can reload net41->m_8). Confirm ebx held, single g load, size toward 359; refute unchanged/home slot */ register CPoolD41 *const pool41 = net41->m_8; /* B20R113: register added to const pool41 (orig 484f44 mov ebx,[ecx+8] pool born after m_6c test, ebx held across every loop Method465D60 call and Wrap493C10 sends, lea edi,[ebx+0x24de4] pp base, never reloaded; pool41 plain R78/const R97/net-sharing R96 prior, register hint never on pool41 unlike i/ra/pp41 R81/R103/R111). Confirm single mov ebx,[ecx+8] held loop-wide, no pool home slot/reload, size toward orig 359; refute inert already ebx, pool spills, or size grows) */ /* B20R96: pool/dist/else via R95 net41, completing ecx sharing (orig 484f33 mov ecx,[g] once, 484f39 mov al,[ecx+0x6c], 484f44 mov ebx,[ecx+8] pool, 484f47 mov edx,[ecx+0x6e] dist, else ecx carried to 484fe4 call, no g reload anywhere; R95 net41 dosed only the m_6c test claimant while pool/dist/else plain g reads can each reload 8b0d ecx,[g] +1. No decl/frame/EH change, bs EH intact. Confirm: single mov ecx,[g] feeding m_6c/pool/dist/else, size toward 359; refute: net41 home slot, reload remains, or size grows) */  // B20R78: plain pool41 ebx claimant, scoped in block kept
        register const int dist41 = /* R136: register added to const dist41 edx claimant, mirror register pp41 R135 (orig 484f47 mov edx,[ecx+0x6e] dist dword load before 484f4a push edi, slot store after push; R134 volatile read only, seat free to reseat off edx). Confirm edx load ahead of push edi, size toward orig 359; refute inert or home slot */ *(volatile int *)&net41->m_6e; register const float dist = *(float *)&dist41; /* R156: register added to const dist slot claimant (orig 484f47 mov edx,[ecx+0x6e] / 484f4a push edi / 484f4b mov [esp+0x14],edx single dword slot store, 484f81 fcomp dist slot each iteration, no fld/fstp copy; const-only since R106, register hint never on dist, mirror register dist41 R136). Confirm mov edx/push edi/slot store + fcomp slot, frame 0x11c, size toward orig 359, funclets intact; refute inert, fld/fstp or x87-resident dist appears, or size grows; semantics identical */ /* R134: volatile int dist41 read (orig 484f47 mov edx,[ecx+0x6e] dword load before 484f4a push edi, slot store after push, never fld/fstp; R91 pun/R106 const dist only, volatile node at this load never dosed, plain pun read can sink below push edi or fold into dist slot copy). Confirm mov edx,[ecx+0x6e]/push edi/slot store sequence, size toward orig 359; refute unchanged, fld/fstp appears, or size grows */ /* B20R106: const dist single-def claimant born at its load (orig 484f47 mov edx,[ecx+0x6e], 484f4a push edi, 484f4b mov [esp+0x14],edx dist slot, fcomp slot each iteration at 484f81 -- dist moves once as a dword into its slot and is never reloaded; plain decl+pun-assign dist R91 is a claimant born before its def and can fld/fstp the copy or take a second slot. Prior: R91 int-pun copy, R96 net41 sharing, R97 const pool41, R105 *pp41 compare -- dist claimant type/birth never dosed. Scope/slot/EH unchanged. Confirm: mov edx,[ecx+0x6e] + push edi + single dist-slot store, fcomp slot, size toward orig 359; refute: fld/fstp appears, unchanged, extra slot, or size grows) */ /* B20R96: dist via net41 ecx (see pool41 above) */ /* B20R91: int-pun dist copy (asm 484f44 mov ebx,[ecx+8] pool, 484f47 mov edx,[ecx+0x6e], 484f4a push edi, 484f4b mov [esp+0x14],edx dist slot, 484f4f lea edi,[ebx+0x24de4] -- dist moves as a dword through edx into its slot, never fld/fstp, and fcomp reads the slot each iteration; plain float copy can materialise fld [ecx+0x6e]/fstp slot, same size, different bytes and push-edi interleave. Prior doses here: R5 dist decl order only, R81/R84/R85/R87/R88/R89/R90 pp/id/loop/str/m_6c/final-id, never the dist copy form. Pun is bit-identical, decl position/scope/slot unchanged, ecx=g CSE from the m_6c test untouched. Confirm: mov edx,[ecx+0x6e] + push edi + mov [esp+0x14],edx sequence, size toward orig 359; refute: fld/fstp remains, dist gains a second slot, or size grows) */ // B20R5: dist second
        /* R140: no explicit pp41; m_24de4[i] strength-reduces to lea edi,[ebx+0x24de4]/cmp [edi],0/add edi,4 as orig under R139 sequential continues (array-index refuted R76/R81 under old compound guard, untried since). Confirm edi=pp induction, size stays 359 rotation fixed, funclets intact; refute scaled load per iter/no SR */
        // Round 4: unsigned short loop counter (cmp si,ax;
        // cmp si,0x3e8 jae in original).
        // Round 5: for loop (orig cmp si,0x3e8 at the bottom).
        do { /* B20R85: do-while loop form (asm 484f55 jmp body 484f60 with no entry test, tail 484fa4 inc esi / add edi,4 / cmp si,0x3e8 / jnz body -- increment+test only at the bottom; for-form may emit an entry test or reorder tail) */
            // Round 7 (b18): explicit i<1000 in the guard (orig
            // cmp si,ax / cmp si,0x3e8 jnc before the *pp test).
            register const unsigned short id41 = *(volatile unsigned short *)&m_2d53; /* R137: volatile ushort id41 source read (orig 484f60 mov ax,word[ebp+0x2d53], 484f67 cmp si,ax, 484f79 push eax -- bare 16-bit ax load leaving upper eax, one load feeding cmp+push; plain member read can widen to movzx eax,word[ebp+0x2d53] or cache across iterations. R84 loop local/R99 const/R114 register prior, load width/source never dosed here; fid41 tail already volatile form). Confirm 66 8b 85 load + cmp si,ax + push eax, size toward orig 359; refute unchanged already mov ax, or volatile reload per guard test grows size */ /* B20R114: register added to const id41 ax claimant (orig 484f60 mov ax,[ebp+0x2d53]/484f67 cmp si,ax/484f79 push eax, one load no home slot; R84/R99 plain/const only, register hint never on id41 unlike i/ra/pp41/pool41. Confirm single mov ax feeding cmp+push, size toward orig 359; refute inert already ax, id41 slot appears, or size grows) */ /* B20R99: const id41 ax claimant (asm 484f60 mov ax,[ebp+0x2d53] each iteration, 484f67 cmp si,ax, 484f79 push eax as Method465D60 arg -- one ax load feeds cmp and call; plain id41 R84 can reseat to another reg or reload the member for the push. Single-def const, guard/loop/order unchanged, no decl/frame/EH change. Confirm: single mov ax feeding cmp+push eax, size toward orig 359; refute: unchanged, id41 home slot appears, or size grows) */ /* B20R84: loop id local (asm 484f60 mov ax,[ebp+0x2d53] each iteration, cmp si,ax at 484f67, same ax pushed as Method465D60 arg at 484f79 -- one word read feeds cmp and call; direct member reads may movzx/cache separately) */
            if ((unsigned short)i == id41) continue; /* R139: sequential continue guards, compound || goto-next dropped (orig each test branches straight to the single 484fa4 tail: cmp si,ax/jz, cmp si,0x3e8/jnc, cmp dword[edi],0/jz, fcomp dist/test ah,0x41/jp, tail inc esi/add edi,4/cmp si,0x3e8/jnz -- four independent continue statements map 1:1 to those edges and continue in a do-while evaluates the comma-increment condition, so the tail stays single; the R101 compound negated form lets VC7.1 chain/invert the senses or outline the tail test. Short-circuit order and the Method465D60 call gating unchanged. Confirm four direct branches to one inc/add/cmp tail, size toward orig 359; refute unchanged layout, duplicated increment tail, or size grows) */ /* B20R101: negated-guard goto form (orig every guard test branches straight to the 484fa4 inc/add/cmp tail: cmp si,ax/jz, cmp si,0x3e8/jnc, cmp dword[edi],0/jz, fcomp dist/test ah,0x41/jp; the && positive form lets VC outline the Wrap call block or invert one branch sense with a jmp over it. Negated || with goto makes each test branch directly to the tail label in orig senses, !(x<=dist) preserves the jp-on-unordered semantics exactly, call/order/decls unchanged, no frame/EH change. Confirm: jz/jnc/jz/jp all targeting the inc esi tail with no extra jmp, size toward orig 359; refute: branch senses flip, extra jmp remains, or size grows) */
            if ((unsigned short)i > 999) continue; /* R166: > 999 guard bound, >= 1000 dropped (orig 484f6c cmp si,0x3e8 / jnc 484fa4 tail; bound spelling never dosed, R139 sequential guards only). Confirm normalisation to cmp si,0x3e8/jnc, frame 0x11c, size toward orig 359, funclets intact; refute cmp si,0x3e7/ja appears, edi induction lost, or size grows; semantics identical, ushort promotion 0..65535 */
            if (!pool41->m_24de4[(unsigned short)i]) continue; /* B20R161: bare-truthiness m_24de4 entry test, explicit == 0 dropped (orig 484f73 cmp dword[edi],0 strength-reduced pp induction, 484f76 jz 484fa4 tail; explicit == 0 names a compare-against-zero and can keep the cmp mem,0 form or force a load+cmp eax,0, bare ! is the test-form spelling mirror st41 R108 in 484c20. R139 sequential continues/R140 no-pp-local dosed guard structure, entry test form never dosed here; semantics identical, no decl/frame/EH change. Confirm entry test branches straight to 484fa4 tail with edi induction add edi,4 intact, frame 0x11c, size toward orig 359, funclets intact; refute inert already cmp dword[edi],0 form, scaled load per iteration replaces induction, or size grows) */
            register const float res41 = pool41->Method465D60(id41, i); /* R157: register const res41 st0 claimant extracted from fcomp guard (orig 484f78 push esi, 484f79 push eax, 484f7a mov ecx,ebx, 484f7c call 465d60 result in st0, 484f81 fcomp dist slot, fnstsw, test ah,0x41, jp tail, no fstp or fld copy; inline call in guard since R110 operand flip, result claimant never dosed, mirror reason41 extraction 485020 R108). Confirm call result stays st0 into fcomp dist slot with test ah,0x41 and jp tail, frame 0x11c, size stays 359 rotation toward orig, funclets intact; refute inert already st0-held, fstp or fld copy appears, res41 home slot grows frame, or size grows; semantics identical */
            if (!(dist >= res41)) continue; /* B20R110: dist comparison operand order flipped, dist on LHS (orig 484f7c call 465d60 result in st0, 484f81 fcomp float[esp+0x14] dist slot, fnstsw, test ah,0x41, jp tail -- dist is the memory-side fcomp operand; result <= dist source names the call result as LHS and can fld the dist slot/fcomp st1 or pick the complementary AH mask. dist >= result names dist as the memory operand while the call still evaluates into st0, NaN still skips via !(>=). Prior: R101 negated-guard goto kept !(result<=dist), R105 *pp41 compare -- operand order never dosed here, cf. 484c20 R102. Confirm fcomp dist-slot + test ah,0x41/jp, size toward orig 359; refute mask/branch flips, extra fld/fstp, or size grows) */
            { /* R138: loop-send receiver claimant extracted, block-scoped vs goto next41 (orig 484f8c mov ecx,[g] FIRST, then push 3/push esi/lea eax,bs/push eax/push fmt/call, reload each iteration; volatile receiver in the call expression R92 evaluates with RTL arg setup so the ecx load can sink below the pushes. Const claimant statement sequences the load ahead of push 3, mirror final-send fid41 extraction R115, receiver extraction at this site never dosed. Confirm mov ecx,[g] at skip target ahead of push 3, size toward orig 359, funclets intact; refute unchanged already ecx-first, net41l138 home slot grows frame, or size grows */
                register CNetD41 *const net41l138 = *(CNetD41 *volatile *)&g_004FC438_D41; /* B20R151: register added to const net41l138 ecx claimant (orig 484f8c mov ecx,[g] first at loop-send, ecx held as receiver across push 3/push esi/lea eax,bs/push eax/push fmt to 484f9f call 493c10, reload each iteration, no slot; R138 claimant extraction const-only, register hint never at this site, mirror register net41 R150 in this unit). Confirm mov ecx,[g] ahead of push 3 held to call, frame 0x11c, size toward orig 359, funclets intact; refute inert already ecx-held, net41l138 home slot grows frame, or size grows */
                net41l138->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
            }
        } while ((unsigned short)++i != 1000); /* B20R162: fused pre-inc in loop test, comma dropped (orig 484fa4 inc esi / 484fa5 add edi,4 induction / 484fa8 cmp si,0x3e8 / jnz body; comma tail R85 names increment and test as separate expressions). Confirm inc esi/add edi,4/cmp si,0x3e8/jnz tail, frame 0x11c, size toward orig 359, funclets intact; refute inert, edi induction lost, or size grows */ /* B20R85: comma increments in orig tail order inc esi, add edi,4, cmp si,0x3e8 jnz */
        register const int fid41 = (int)*(volatile unsigned short *)&m_2d53; /* B20R116: register added to const fid41 ecx claimant, mirror id41 R114 (orig 484faf xor ecx,ecx, mov cx,[ebp+0x2d53], push 3, lea edx,bs, push ecx, ecx=[g]; const only since R115). Confirm xor ecx/mov cx held to push, size toward orig 359; refute inert or home slot */ register CNetD41 *const net41f159 = *(CNetD41 *volatile *)&g_004FC438_D41; /* R159: register const final-send receiver claimant extracted after fid41, mirror loop-send receiver extraction R138/R151 in this unit (orig 484faf xor ecx,ecx / mov cx,[ebp+0x2d53] / push 3 / lea edx,bs / push ecx / 484fbf mov ecx,[g] / push edx / push fmt / call 493c10, ecx reused for receiver only after the id push; inline volatile receiver in the call expression since R88 evaluates with RTL arg setup so the g load can hoist above the xor/mov cx id build or compete with the fid41 ecx seat, receiver extraction at this final site never dosed). Confirm xor ecx/mov cx/push 3/lea edx/push ecx/mov ecx,[g]/push edx sequence, frame 0x11c, size 353 toward orig 359, funclets intact; refute inert already that sequence, net41f159 home slot grows frame, or g load hoists above id build; semantics identical */ register CBitD41 *const bs41f160 = &bs; /* B20R160: register const bs41f160 edx address claimant extracted at final send, bs address out of arg list (orig 484faf xor ecx,ecx / mov cx,[ebp+0x2d53] / push 3 / 484fba lea edx,bs / push ecx / mov ecx,[g] / push edx / push fmt / call 493c10, lea edx held across push ecx and g reload to push edx, no slot; fid41 R115 and receiver R159 extractions dosed at this site, bs address never named, inline &bs evaluates inside RTL arg setup so lea can seat scratch or sink below push ecx, mirror bsA230 extraction 0x47a230 R123). Confirm lea edx,bs between push 3 and push ecx held to push edx, frame 0x11c, size toward orig 359, funclets intact; refute inert already edx form, bs41f160 home slot grows frame, or lea hoists above xor ecx id build; semantics identical */ net41f159->Wrap493C10(g_004BE8E0_D41, bs41f160, fid41, 3); /* B20R115: named const fid41 ecx claimant for final id, inline cast dropped (orig 484faf xor ecx,ecx, 484fb1 mov cx,[ebp+0x2d53], push 3, lea edx,bs, push ecx, mov ecx,[g], push edx, call -- id zero-extended in ecx and pushed before ecx reloads g; inline (int) cast in arg list R90 evaluates inside push setup and can seat id in eax/movzx or reload m_2d53. Named final-id temp never dosed here). Confirm xor ecx/mov cx/push 3/lea edx/push ecx/mov ecx,[g] tail, size toward orig 359; refute unchanged, fid41 home slot, or size grows) */ /* B20R90: int-cast final id (asm 484faf xor ecx,ecx, 484fb1 mov cx,word[ebp+0x2d53], push 3, lea edx,bs, push ecx, mov ecx,[g], push edx, call 493c10 -- id materialised as a zero-extended int in ecx before the push, not a bare mov cx or movzx; plain ushort arg can emit mov cx only, 2 bytes short, since callee reads low word. Prior R88 volatile g receiver pinned the ecx reload between pushes but left id type plain; R84 id41 was loop-local only. Cast is value-identical after conversion back to the ushort parameter, no decl/frame/scope change. Confirm: xor ecx/mov cx/push ecx/mov ecx,[g] tail and size toward orig 359; refute: movzx ecx,word form, unchanged bytes, or size grows) */ /* B20R88: volatile g receiver pins ecx=[g] between pushes; Confirm; refute hoist */
    }
    goto done41;
else41:
    { register CBitD41 *const bs41e = &bs; /* R167: named bs41e eax address claimant extracted from else-send arg, mirror final-send bs41f160 R160 (orig push 3/push 0xffff/lea eax,bs/push eax/push fmt, ecx net41 carried unreloaded); confirm lea eax,bs between push 0xffff and push eax with no g reload, frame 0x11c, size toward orig 359, funclets intact; refute inert already lea eax form, bs41e home slot, or lea hoists above push 3 */ net41->Wrap493960(g_004BE8E0_D41, bs41e, 0xffff, 3); } /* B20R96: else receiver via net41, ecx carried as orig 484fe4 (see pool41 above) */
done41:;
}

// ---- 0x00485020 ----
struct CUnk00485020 : CPlayerD41 {
    void Wrap(unsigned char a, unsigned short b);
};

void CUnk00485020::Wrap(unsigned char a, unsigned short b) // B19R5: volatile b hurt +10->+13, plain b restored; inline GetName args below drops name1/name2 slot stores
{
    register CUnk00485020 *const self = this; /* R118: register added to const self esi claimant (prev: R78 plain/R99 const only, register hint never on self, mirror ra R114/rb R116 in this unit; orig 48503e mov esi,ecx held across all calls/Writes/log to 48519a mov ecx,esi, no slot. Confirm esi held entry-to-tail, size toward orig 432, funclets intact; refute inert already esi, home slot, or size grows) */ /* B20R99: const self esi claimant (asm 48503e mov esi,ecx, esi held across Method483630/46b080/46dd10/Writes/log branch to 48519a mov ecx,esi for Method483DA0; plain self R78 can reseat or spill to a home slot. Single-def const pointer, decl order/bs EH unchanged. Confirm: esi held entry-to-tail, no self slot, size toward orig 432, funclets intact; refute: unchanged, home slot appears, or size grows) */ // B20R78: plain self esi claimant first
    CBitD41 bs = CBitD41(); /* R147: bs copy-init-from-temporary, plain decl dropped (orig sole EH object lea ecx,bs/call ctor 485041-45, EH-state store sunk between push 7/mov ecx,esi and Method483630 call 48504a-59, dtor tail 4851a1-b0; plain bs decl in every dose, construction form never varied here, mirror 480d70 R112). Temporary-plus-copy claimant at bs birth reseeds frame/EH scheduling ahead of self/ra/rb; elided copy, same ctor/dtor/frame. Confirm single ctor/dtor, state store sunk, size toward orig 432, funclets intact; refute inert, copy not elided, or size grows) */
    self->Method483630(7); // B19R11: self method
    /* B20R97: const ra/rb claimants held across Method46B080/46DD10 and log branch (orig ra ebx/rb bp homes; plain R78 can reseat/reload a/b slots). Confirm ebx/bp held, size toward 432, funclets intact; refute unchanged/home slot */ register const int ra = a; /* B20R114: register added to const ra ebx claimant (orig 48505e movzx ebx,byte[a slot], ebx held across 46b080/46dd10/log pushes, no reload/slot; R78/R97 plain/const only, register hint never here, mirror 484eb0 R111. Confirm ebx held entry-to-log, size toward orig 432, funclets intact; refute inert already ebx, ra slot appears, or size grows) */ // B20R78: plain int ra ebx claimant after Method483630
    register const unsigned short rb = b;
    /* R148: rbi41 decl moved below sub4_41 load (see there) */ /* B20R123: const int rbi41 edi claimant extracted from the rb arg conversions (orig 48507d movzx edi,bp once after the m_4 load, edi pushed at both 46b080 and 46dd10 calls and held across Writes/log to 48517a imul edi,edi,0x19 name2 index, no reload/slot; rb ushort R78/R97/R116 converts implicitly per call site so VC7.1 can re-movzx bp per call or reseat the conversion off edi. Named single-def int claimant pins the one movzx edi; rb bp home, cmp bp,0xffff and b-slot cmp untouched, no decl-order/EH change beyond the new claimant). Confirm: single movzx edi,bp feeding both calls and the name2 imul, size toward orig 432, funclets intact; refute: unchanged already single edi, movzx hoists above the m_4 load, rbi41 home slot, or size grows) */ /* B20R116: register added to const rb bp claimant, mirror ra R114 (orig 485066 mov bp,word[b slot], bp held across calls/Writes to 485102 cmp bp,0xffff; R78 plain/R97 const only). Confirm bp held entry-to-cmp, size toward orig 432; refute inert or home slot */ // B20R78: plain rb bp claimant after Method
    register const unsigned int sid41 = *(volatile unsigned short *)&self->m_2d53; /* B20R162: volatile ushort sid41 source, declared unsigned int, plain member read dropped (orig 48506e movzx edx,word[esi+0x2d53] before 485075 mov eax,[g], held to 485082 push edx; plain int decl-init R135/R136 can CSE read or widen via xor/mov dx, volatile ushort plus unsigned-int is proven movzx form at twin sid41 sites). Confirm 0f b7 96 movzx edx before a1 g load, frame 0x11c, size toward orig 432, funclets intact; refute inert already movzx or xor/mov dx appears */ /* R136: register added to const sid41 edx claimant, mirror register ra/rb in this unit (orig 48506e movzx edx,word[esi+0x2d53] before 485075 mov eax,[0x4fc438], held to push edx at 485082; R135 const extraction only). Confirm movzx edx held across g load to push edx, size toward orig 432; refute inert or home slot */ /* R135: const sid41 edx claimant extracted before the sub4_41 g deref (orig 48506e movzx edx,word[esi+0x2d53] BEFORE 485075 mov eax,[0x4fc438], 48507a mov ecx,[eax+4], 48507d movzx edi,bp, push ebx/edi/edx; inline arg after the volatile sub4_41 statement R91 can sink the id load below the g/m_4 loads. sid41 used only at this call so the 485093 movzx edx reload for Method46DD10 stays). Confirm movzx edx ahead of a1 g-load, size toward orig 432, funclets intact; refute inert already that order, sid41 home slot, or second-call reload disappears. */
        register CSubD41 *const sub4_41 = (*(CNetD41 *volatile *)&g_004FC438_D41)->m_4; /* R156: register added to const sub4_41 ecx claimant (orig 485075 a1 mov eax,[g]/48507a mov ecx,[eax+4] m_4/48507d movzx edi,bp/push ebx/edi/edx/485083 call 46b080, ecx held across movzx+pushes to call, no slot; const-only since extraction, register hint never here, mirror register net41 R149/con41 R154 in this unit); confirm=single mov ecx,[eax+4] held to call, frame 0x11c, size toward orig 432, funclets intact; refute=inert already ecx-held, sub4_41 home slot, or size grows; semantics identical */ register const int rbi41 = rb; /* R148: rbi41 born after m_4 load (orig 48506e movzx edx,sid / 485075 mov eax,[g] / 48507a mov ecx,[eax+4] / 48507d movzx edi,bp only then, pushes ebx/edi/edx; rbi41 declared before sid41 lets movzx edi,bp hoist above sid/g/m_4 loads). Confirm movzx edi,bp after mov ecx,[eax+4], size toward orig 432; refute inert scheduling, home slot, or size grows */ sub4_41->Method46B080(sid41, rbi41, ra); /* B20R91: volatile g receiver at the m_4 call (asm 48506e movzx edx,word[esi+0x2d53], 485075 a1 mov eax,[0x4fc438], 48507a mov ecx,[eax+4], 48507d movzx edi,bp, push ebx/edi/edx, call 46b080 -- g loads in the 5-byte a1 eax form and m_4 derefs through eax into ecx; plain g deref can take 8b0d mov ecx,[g] + mov ecx,[ecx+4], 1 byte longer, proven plain +1 at twin guard doses in this TU. Prior doses here: R78 claimants, R87/R88/R89 name ternaries and pool sharing, R90 Wrap id cast, never this receiver; m_0 test below stays plain so its ecx CSE into the 46dd10 call is preserved. Load-form axis only, no decl/frame/EH change. Confirm: a1 g-load then 8b 48 04 before movzx edi,bp, size toward orig 432; refute: unchanged already a1 form, load hoists above movzx edx, or size grows) */ // B20R5: ra arg
    { register CSubD41 *const sub41 = (*(CNetD41 *volatile *)&g_004FC438_D41)->m_0; /* R159: register const sub41 ecx claimant extracted ahead of the m_0 guard, mirror con41 extraction R154 in this unit (orig 485088 a1 mov eax,[g] / 48508d mov ecx,[eax] / test ecx,ecx / jz 4850a2 / pushes / call 46dd10 with ecx carried unreloaded, no slot; assignment-in-condition R105 and const R121 dosed, register hint and extraction form never at this site, condition-scoped claimant can reseat off ecx or spill across the pushes). Confirm single mov ecx,[eax] plus test ecx carried to the call, frame 0x11c, size toward orig 432, funclets intact; refute inert already ecx-held, sub41 home slot grows frame, or widened scope reseats ra/rb/self; semantics identical */ if (sub41 != 0) /* B20R161: explicit != 0 sub41 guard test, bare truthiness dropped (orig 485088 a1 mov eax,[g], 48508d mov ecx,[eax] m_0, 48508f test ecx,ecx, 485091 jz 4850a2 skip, ecx carried unreloaded into the 46dd10 call; bare truthiness can fold to cmp ecx,0 or reseat the m_0 load off ecx, explicit != 0 names the compare the test instruction encodes. R105 assignment-in-condition/R121 const/R159 register extraction dosed the claimant, guard test form never dosed here; semantics identical, no decl/frame/EH change. Confirm test ecx,ecx + jz 4850a2 with ecx carried to call, frame 0x11c, size toward orig 432, funclets intact; refute inert already test form, cmp ecx,0 appears, or size grows) */ /* B20R121: const sub41 ecx claimant completing R105 assignment-in-condition, mirror 4842c0 R109/R110 const sub if-inits (orig 485088 a1 mov eax,[g]/48508d mov ecx,[eax] m_0/test ecx/jz/pushes/call 46dd10 ecx carried, no reload/slot; plain sub41 R105 can reseat/spill across pushes). Confirm single mov ecx,[eax] test carried to call, size toward orig 432, funclets intact; refute unchanged or home slot */ /* B20R105: assignment-in-condition sub41 ecx claimant (orig 485088 a1 mov eax,[g], 48508d mov ecx,[eax] m_0, test ecx, jz, pushes, call 46dd10 with ecx carried, no reload; test-then-plain-g->m_0 re-deref relies on CSE and can reload g/m_0 or reseat ecx for the call. Prior: R92 volatile g test, R103 const selfid41, R104 name2 SIB -- m_0 claimant birth never dosed. Scope/order/args unchanged, bs EH/frame untouched. Confirm: single mov ecx,[eax]/test ecx carried to call, size toward orig 432, funclets intact; refute: unchanged already carried, sub41 home slot, or size grows) */ /* B20R92: volatile g m_0 test (orig 485088 a1 mov eax,[g]/mov ecx,[eax]/test, ecx carried to call no reload; plain 8b0d +1 twin m_4 R91 left m_0 plain; inner plain untouched for CSE; no EH/frame. Confirm a1+8b08 no reload size-1->432; refute unchanged/inner reload) */
    {
        register const unsigned int sid2137W8 = *(volatile unsigned short *)&self->m_2d53; /* R137: const sid2137W8 edx claimant for second call, extracted inside the m_0 guard (orig 48508d mov ecx,[eax] m_0, test ecx, jz 4850a2, 485093 movzx edx,word[esi+0x2d53] reload only on the taken path, push ebx/push edi/push edx, call 46dd10; inline member arg evaluates inside the call expression so the id load can hoist above the m_0 test or seat off edx, and R135/R136 claimed only the first-call sid41, explicitly leaving this reload unclaimed). Confirm movzx edx after test/jz held to push edx, size toward orig 432, funclets intact; refute unchanged already that sequence, load hoists above test, or sid2137W8 home slot grows frame */
        sub41->Method46DD10(sid2137W8, rbi41, ra); // B20R5: ra arg
    } }
    register const int idw41 = (int)*(volatile unsigned short *)&self->m_2d53; bs.Write((char *)&idw41, 16, 1); /* R157: register added to const idw41 eax claimant, mirror 484eb0 register idw41 R155 (orig 4850a2 xor eax,eax, 4850a4 mov ax,[esi+0x2d53] ahead of Write16 pushes, eax held to 4850b8 late dword temp store, no extra slot; const-only since R153, register hint never on idw41 here). Confirm 33 c0 66 8b 86 ahead of push 1 and push 0x10 plus late dword store, frame 0x11c, size toward orig 432, funclets intact; refute inert already eax-held, idw41 home slot, or size grows; semantics identical */ /* R153: const idw41 eax claimant, mirror 484eb0 const idw41 R152 (orig 4850a2 xor eax,eax/4850a4 mov ax,[esi+0x2d53] ahead of Write16 pushes, single late dword temp store 4850b8; plain idw41 since R109 helper drop/R134 volatile read, const never dosed here); confirm=33 c0 66 8b 86 ahead of push 1/push 0x10 + late dword store, frame 0x11c, size toward orig 432, funclets intact; refute=inert already xor/mov ax form, extra slot, or size grows */ /* R134: volatile ushort idw41 read, mirror 484eb0 idw41 form (orig 4850a2 xor eax,eax/4850a4 mov ax,[esi+0x2d53] ahead of Write16 pushes, late dword temp store; R109 helper drop only, plain cast here can fold to movzx eax,word). Confirm 33 c0 66 8b 86 ahead of push 1/push 0x10, size toward orig 432, funclets intact; refute unchanged already xor/mov ax or size grows */ /* B20R109: explicit int Write16 temp, helper drop mirror 484eb0 R107 (orig xor eax, mov ax,[esi+0x2d53] before push 1/0x10, lea ecx,temp, push ecx, lea ecx,bs, mov [temp],eax sunk last; by-value helper evaluates conversion inside arg list). Confirm 33c0 66 8b86 ahead of pushes + late dword store, size toward 432, funclets intact; refute unchanged/frame grows */
    { /* R138: receiver+id claimant pair, receiver first (orig 4850c1 mov ecx,[g] BEFORE 4850c7 xor edx,edx / 4850c9 mov dx,[esi+0x2d53] / push 2 / lea eax,bs / push edx / push eax / push fmt; volatile receiver + volatile id cast in one call expression R90/R95 leaves order unspecified so RTL arg evaluation can build the id ahead of the ecx load. Claimant statements sequence ecx load, then xor edx/mov dx id build, then pushes; mirror fid41 extraction 484eb0 R115 but receiver-first as orig here. Confirm mov ecx,[g] ahead of xor edx/mov dx, size toward orig 432, funclets intact; refute unchanged already that order, claimant home slot grows frame, or size grows */
        register CNetD41 *const net41w138 = *(CNetD41 *volatile *)&g_004FC438_D41; /* R155: register added to const net41w138 ecx claimant (orig 4850c1 mov ecx,[g] held across xor edx/id build/pushes to 4850dd call, no slot; const-only since R138, mirror register net41 R149/con41 R154); confirm single mov ecx,[g] ahead of xor edx held to call, frame unchanged, size toward orig 432, funclets intact; refute=inert or home slot grows frame; semantics identical */
        register const int id41w138 = (int)*(volatile unsigned short *)&self->m_2d53; /* R143: register added to const id41w138 edx claimant, mirror fid41 R116 in 484eb0 (orig 4850c1 mov ecx,[g] first, 4850c7 xor edx,edx, 4850c9 mov dx,[esi+0x2d53] held across push 2/lea eax,bs to 4850d6 push edx, no slot; R138 claimant extraction plain const only). Confirm xor edx/mov dx held to push edx after ecx load, size toward orig 432, funclets intact; refute inert already edx-held or id41w138 home slot grows frame */
        net41w138->Wrap493960(g_004BEF50_D41, &bs, id41w138, 2);
    }
    register CConsoleD41 *const con41 = *(CConsoleD41 *volatile *)&g_004FC43C_D41; /* R154: register added to const con41 ecx claimant (orig 4850e2 mov ecx,[0x4fc43c]/4850e8 test ecx,ecx/jz tail/push fmt/call GetIntVariable ecx carried, no reload/home slot; const-only since R115, register hint never here, mirror register net41 R149); confirm=single mov ecx,[g43c] feeding test+call, frame 0x11c, size toward orig 432, funclets intact; refute=inert already ecx-held, con41 home slot grows frame, or size grows */ if (!con41) goto tail41; /* R139: sequential con guards to the shared tail, compound && dropped (orig 4850e2 mov ecx,[g_console] / 4850e8 test ecx,ecx / 4850ea jz 48519a tail / push fmt / call GetIntVariable / 4850fa test eax,eax / 4850fc jz 48519a tail -- both tests branch directly to the Method483DA0 tail, log block falls through after; the compound positive if lets VC7.1 invert one sense or outline the tail call. Confirm test ecx/jz tail + test eax/jz tail with single tail, size toward orig 432, funclets intact; refute unchanged layout or tail duplicated) */ { register const int giv158 = con41->GetIntVariable(g_004BE8B0_D41); /* R158: register const giv158 eax result claimant extracted from the second console guard, con41 receiver was claimed R115 and R154 and the sequential guard shape was R139 but the call result was never named (orig push fmt, call GetIntVariable, 4850fa test eax,eax, 4850fc jz 48519a tail, log block falls through; inline call in the negated guard can reseat the test or merge it with the tail branch setup). Confirm call then test eax,eax plus jz tail with the single Method483DA0 tail, frame 0x11c, size toward orig 432, funclets intact; refute inert already test-eax form, giv158 home slot grows frame, or size grows; semantics identical */ if (giv158 == 0) goto tail41; /* R166: explicit == 0 giv158 guard test, bare negation dropped (orig 4850f5 call GetIntVariable / 4850fa test eax,eax / 4850fc jz 48519a tail, log block falls through; R139 sequential-guard shape and R158 register-const extraction dosed this site, guard test form never — mirror sub41 explicit != 0 R161 in this unit. Confirm test eax,eax + jz tail with single Method483DA0 tail, frame 0x11c, size toward orig 432, funclets intact; refute inert canonicalised to same test/jz, cmp eax,0 appears, or size grows; semantics identical, no decl/frame/EH change) */ } { /* B20R115: const con41 ecx claimant shared by null test and GetIntVariable receiver (orig 4850e2 mov ecx,[0x4fc43c], test ecx, jz tail, push 0x4be8b0, call 490c80 with ecx carried, no reload; R96 volatile-pinned only the first test, second operand stayed a plain global deref that can reload mov ecx,[g] before the call). Confirm one mov ecx,[g43c] feeding test+call, size toward orig 432, funclets intact; refute unchanged already CSEd, con41 home slot grows frame, or size grows) */ /* B20R96: volatile console-global first test (orig 4850e2 mov ecx,[0x4fc43c], test ecx, jz 48519a, push 0x4be8b0, call 490c80 with ecx carried, no reload; plain truthiness can fold to cmp dword ptr [g],0 and reload ecx for the call. R91/R92/R95 volatile doses were g_004FC438 receivers only; second access plain so ecx CSE persists. No decl/frame/EH change, bs EH intact. Confirm: mov ecx,[g43c]/test/push/call sequence, size toward 432; refute: cmp-mem remains, ecx reload before call, or size grows) */
        // B20R10F: no pool local, inline g->m_8 GetName CSE (orig ecx=g, edx=pool in else, ecx=pool in if-branch, no pool slot; pool41 local obj -1)
        register const unsigned short selfid41 = *(volatile unsigned short *)&self->m_2d53; /* R146: volatile ushort selfid41 source (orig mov ax,[esi+0x2d53], cmp ax,0x3e8 both arms, movzx from ax; plain+promotion can widen movzx/dword cmp). Confirm 66 8b 86+word cmp both arms, size toward orig 432, funclets intact; refute unchanged mov ax or reload per arm */ /* register added to const selfid41 ax claimant, mirror 484eb0 id41 R114 (orig mov ax,[esi+0x2d53] held across rb branch, cmp ax,0x3e8 both arms, movzx from ax, no slot/reload; R51 hoist/R103 const only). Confirm single ax load both arms, size toward orig 432, funclets intact; refute inert already ax, home slot, or size grows */ /* B20R103: const selfid41 ax claimant (orig 485107 ax=[esi+0x2d53] one load, cmp ax,0x3e8 in both rb arms 485116/485150, movzx eax,ax scaled name index; plain selfid41 R51 can reload m_2d53 per arm. Prior: R51 hoist, R102/R101 SIB arithmetic -- selfid claimant type never dosed. Confirm: single ax load both arms, size toward orig 432, funclets intact; refute: unchanged/already single load or home slot) */ /* B20R51: self id hoisted before rb branch (asm 485102 cmp bp,0xffff, 485107 mov ax,word[esi+0x2d53], 485114 jnz else, cmp ax,0x3e8 in BOTH branches at 485116/485150 -- one ax load shared; GetName(self->m_2d53) inside each branch duplicates the 7-byte mov ax load, obj 442 vs orig 432) */
        register CNetD41 *const net41 = *(CNetD41 *volatile *)&g_004FC438_D41; /* B20R149: register added to const net41 ecx claimant (orig 48510e mov ecx,[g], feeds pool load both arms, carried unreloaded as receiver to 485184 call; const-only since B20R100). Confirm single mov ecx,[g] held, size toward orig 432, funclets intact; refute inert, home slot, or reseat displacing ra/rb/self */ /* B20R100: const net41 ecx claimant, volatile g load R98 kept (orig 432: mov ecx,[g] 48510e, pool from [ecx+8] 48511a if-arm / [ecx+8] into edx 485154 else-arm, ecx still net for push ebx/call 494420 485184 with no reload; plain net41 since R76/R52 can reseat off ecx or spill to a home slot, forcing a reload before the reason call or pool reseat. Single-def const pointer, decl order/scope/bs EH unchanged, self/ra/rb const R97/R99 never dosed net41. Confirm: single mov ecx,[g] held through both arms to call 494420, size toward 432, funclets intact; refute: unchanged, net41 home slot/reload appears, or size grows) */ /* B20R98: volatile net41 g load pins mov ecx,[g] after rb cmp/selfid load, ecx preserved both arms no reload; plain can hoist/CSE. Confirm size->432; refute inert/hoist/slot */ /* B20R76: plain net41, no register hint (asm 48510e mov ecx,[g] caller-saved, pool from [ecx+8]/[edx+8] per branch, no callee-saved claimant: ebx=ra, ebp=rb/name1, esi=self, edi=movzx rb/name2 all taken; R52 register net41 may steal a callee register or slot, obj 437 vs orig 432. Confirm: g stays in ecx across the jne; refute: size unchanged.) */ /* B20R52: g hoisted once before rb branch (asm 485102 cmp bp,0xffff, 485107 mov ax,[esi+id], 48510e mov ecx,[g], jne else; pool loaded per-branch after cmp ax at 48511a/485154 -- g->m_8->GetName in each branch reloads g per branch, obj 442 vs orig 432; R51 selfid hoist inert) */
        if (0xffff == rb) { /* B20R160: guard comparison commute, rb == 0xffff dropped (orig 485102 cmp bp,0xffff / 485107 mov ax,[esi+0x2d53] selfid / 48510e mov ecx,[g] / 485114 jnz else, cmp evaluated before ax/ecx loads but branch taken after; comparison operand order never dosed in this unit, mirror guard commute 0x47a230 R158). Confirm cmp bp,0xffff with jnz else past the ax/ecx loads, frame 0x11c, size toward orig 432, funclets intact; refute inert canonicalised or branch polarity/layout flips; semantics identical */
            register CPoolD41 *const pool41 = net41->m_8; /* B20R152: register added to const if-arm pool41 ecx claimant, completing else-arm R151 (orig 485116 cmp ax,0x3e8/48511a mov ecx,[ecx+8] pool once before jc/485138 lea eax,[edx+ecx+0x26d24], no slot/reload; const-only since B20R112, register hint never in this arm). Confirm single mov ecx,[ecx+8] ahead of jc feeding lea, size toward orig 432, funclets intact; refute inert already ecx-held, pool41 home slot, or size grows */ /* B20R112: const pool41 ecx claimant in rb==0xffff arm (orig 485116 cmp ax,0x3e8, 48511a mov ecx,[ecx+0x8] pool once before jc 485132, lea eax,[edx+ecx+0x26d24] shares ecx base, no reload; plain pool41 since R102, else-arm const R111, this arm never dosed). Confirm single mov ecx,[ecx+0x8] ahead of jc feeding lea, no pool41 slot/reload, size toward orig 432, funclets intact; refute unchanged, home slot appears, or size grows) */ /* B20R102: unconditional pool local + scaled-id-first SIB arithmetic in the rb==0xffff arm (orig 485116 cmp ax,0x3e8, 48511a mov ecx,[ecx+8] pool loaded BEFORE 48511d jc compute, null path xor eax, compute 485132 movzx edx,ax/imul edx,0x19/lea eax,[edx+ecx+0x26d24] SIB base=edx scaled id index=ecx pool; ternary net41->m_8->m_names[selfid41] loads pool only in the true branch and array-index puts pool base first in the address tree, SIB base/index swapped. Else arm got unconditional pool41 R89 + SIB order R101, this arm never did. Plain pool41 dead after the name, ternary/null/ra/order unchanged, no frame/EH change, bs funclets intact. Confirm: mov ecx,[ecx+8] ahead of jc, lea eax SIB base=edx/index=ecx, size toward orig 432; refute: pool load stays in true branch, SIB unchanged, or size grows) */
            if (selfid41 >= 1000) /* B20R117: duplicated Helper call in both arms, ternary dropped (orig 485116 cmp ax,0x3e8/48511a pool load/48511d jc compute, null arm 48511f xor eax/push ebx/push eax/push fmt/call/add esp,0xc/jmp tail, compute arm 485132 movzx edx,ax/imul edx,0x19/lea eax,[edx+ecx+0x26d24]/push ebx/push eax/push fmt/call/add esp,0xc -- two logprintf call sites, no merged eax select; ternary arg can merge to one call with conditional eax. Pool load stays unconditional before branch, SIB arithmetic/order/ra unchanged, no decl/frame/EH change). Confirm two Helper call sites with jc to compute arm, size toward orig 432, funclets intact; refute single merged call remains, branch layout flips with extra jmp, or size grows */
                Helper00491FA0(g_004BEF3C_D41, 0, /* B20R88: manual ternary rb==0xffff orig jc compute/null inline; Confirm; refute jae */ // B20R52
                           ra); // B20R5: ra log arg
            else
                Helper00491FA0(g_004BEF3C_D41,
                               (char *)(selfid41 * 25 + (int)pool41 + 0x26d24),
                               ra);
        } else {
            // Round 9 (b18): name locals, name2 computed first
            // (orig ebp=name2, edi=name1, GetName(b) reads the
            // b param slot for its bound check).
            // Round 10: inline GetName args (revert name locals).
            // B18R14: both name locals, name2 first (orig
            // ebp=name2, edi=name1, GetName(b) param-slot
            // bound check).
            register CPoolD41 *const pool41 = net41->m_8; /* B20R151: register added to const else-arm pool41 edx claimant; orig 485150 cmp ax,0x3e8 / 485154 mov edx,[ecx+8] pool once / 485163+48517d both name leas share edx base, ecx=net preserved to 485184 call, no pool slot/reload; const-only since B20R111, register hint never here (mirror net41 R149/reason41 R150). Confirm = single mov edx,[ecx+8] feeding both leas, size/match moves toward orig 432, funclets intact; refute = unchanged already edx-held, pool41 home slot, or size grows */ /* B20R111: const pool41 edx claimant in else arm (orig 485150 cmp ax,0x3e8, 485154 mov edx,[ecx+0x8] pool once, 485163/48517d both name leas share edx base, ecx=net preserved; plain pool41 R89 can reseat/spill/reload m_8 for second lea. R101/R104 SIB, R106/R107 const names, R110 grouped names prior; if-arm pool41 plain control). Confirm single mov edx,[ecx+0x8] feeding both lea, size toward 432; refute unchanged or pool41 slot) */ /* B20R89: single else-branch pool local for both names (asm 485150 cmp ax,0x3e8, 485154 mov edx,[ecx+0x8] pool loaded once unconditionally before jc, lea ebp,[eax+edx+0x26d24] name1 and lea edi,[edi+edx+0x26d24] name2 share edx, ecx=net preserved to 485184 push ebx/call 494420; per-name net41->m_8 ternaries R87 can reload pool in each true branch or re-seat net. Plain pool41 dead after name2, no call while live, caller-saved edx claimant with ebx/ebp/esi/edi taken; name order, b-slot cmp and rb index unchanged. Confirm: one mov edx,[ecx+0x8] after cmp ax feeding both lea, no ecx reload before 494420, size toward orig 432; refute: pool load hoisted above cmp ax, callee-saved steal, or size grows) */
            register char *const name1 = selfid41 < 1000 /* R122: register added to grouped name1/name2 declaration, covering both declarators (orig 485163 lea ebp name1/48517d lea edi name2 held across push ebx/call 494420 to push ebp/push edi, no slots; R110 grouped/R113 pointer-const only). Confirm ebp/edi held, size toward orig 432, funclets intact; refute inert, home slot, or size grows) */ /* B20R113: pointer-const restored inside grouped name1/name2 declaration (orig 485163 lea ebp,[eax+edx+0x26d24]/xor ebp and 48517d lea edi,[edi+edx+0x26d24]/xor edi -- write-once callee-saved claimants held across push ebx/call 494420 to push ebp/push edi, no home slots; separate const decls R106/R107, grouped R110, but R110 const char *name1,*name2 is pointee-const only leaving both pointers mutable equal claimants that can reseat/spill across reason call; grouped char *const pair keeps R110 init order/b-slot cmp/rb index). Confirm ebp=name1/edi=name2 held compute-to-pushes, no slot store/reload, size toward orig 432; refute inert pairing, home slot appears, or size grows) */ ? (char *)(selfid41 * 25 + (int)pool41 + 0x26d24) : 0, /* B20R110: grouped declarators name1/name2 (orig lea ebp,name1 / lea edi,name2 callee-saved pair held across push ebx/call 494420 to push ebp/push edi, no home slots; two separate const decls R106/R107 rank name1/name2 as independent claimants and can reseat the ebp/edi pairing or spill one across the reason call. One grouped declaration introduces the pair together, init order name1-then-name2 and b-slot cmp/rb index unchanged, no frame/EH change. Confirm ebp=name1/edi=name2 held to pushes, size toward orig 432, funclets intact; refute unchanged already that pairing, home slot appears, or size grows) */ /* B20R107: const name1 ebp claimant (orig lea ebp,[eax+edx+0x26d24]/xor ebp null, ebp held across push ebx/call 494420 to push ebp; plain name1 control since R101 SIB, R106 consted name2/edi only. Confirm: ebp held name1-compute to push ebp, no slot store/reload, size toward orig 432, funclets intact; refute: unchanged, name1 home slot, or size grows) */ /* B20R101: SIB operand-order address arithmetic, scaled-id first (orig 48515d movzx eax,ax, 485160 imul eax,eax,0x19, 485163 lea ebp,[eax+edx+0x26d24] SIB 0x10 base=eax scaled id, index=edx pool; array-index m_names[selfid41] puts pool base first in the address tree and can emit SIB base=edx/index=eax, same size, different SIB byte. Explicit id*25 + pool + disp mirrors orig operand order; name2 and rb==0xffff arm left array-index as control, ternary/null/order unchanged, no decl/frame/EH change. Confirm: lea ebp SIB 0x10 with movzx/imul eax sequence, size toward orig 432, funclets intact; refute: SIB already 0x10 unchanged, extra add reg,reg appears, or size grows) */ /* B20R87: manual m_names ternary, no GetName thiscall form (asm 485150 cmp ax,0x3e8, 485154 mov edx,[ecx+8] pool base, 48515d movzx eax,ax/imul eax,0x19/lea ebp,[eax+edx+0x26d24], xor ebp,ebp null path; 48516a cmp word ptr [esp+0x13c],0x3e8 b-slot bound check but 48517a imul edi,edi,0x19 reuses edi=movzx rb from 48507d, lea edi,[edi+edx+0x26d24], xor edi,edi null path; ecx=net from 48510e preserved through both names to 485184 push ebx/call 0x494420. GetName thiscall form can seat pool in ecx forcing a net reload, and index name2 from a fresh b load instead of edi. Ternary splits b check from rb index exactly as orig, pool stays a plain edx base, same locals/order/scope, no new local. Confirm: slot cmp + imul edi,edi,0x19 + no ecx reload before 494420; refute: pool reload per name or size grows) */
            *const name2 = *(volatile unsigned short *)&b < 1000 ? (char *)(rbi41 * 25 + (int)pool41 + 0x26d24) : 0; /* R141: volatile-cast b bound (orig 48516a cmp word[esp+0x13c],0x3e8 b-slot check vs 485150 cmp ax name1 register check, imul edi rb index kept; plain b CSEs to bp, volatile param decl B19R5 hurt but single-bound cast untried). Confirm slot cmp 7B + imul edi, size toward 432; refute inert or extra b reload) */ /* B20R106: const name2 edi claimant (orig 48517a imul edi,edi,0x19 reusing movzx rb edi, 48517d lea edi,[edi+edx+0x26d24] / 485176 xor edi,edi null path, edi held across 485184 push ebx/call 494420 to 48518c push edi; plain name2 R87/R89 can reseat off edi or spill to a home slot across the reason call. Prior: R97/R99/R100/R103 const ra/rb/self/net41/selfid41, R101/R102/R104 SIB arithmetic, R105 sub41 assignment-in-condition -- name2 claimant type never dosed, name1 left plain as control. No decl-order/frame/EH change, bs funclets untouched. Confirm: edi held name2-compute to push edi with no slot store/reload, size toward orig 432, funclets intact; refute: unchanged, name2 home slot appears, or size grows) */ // B20R89: shared pool41/edx (see above) // B20R87: b-slot cmp, rb/edi index (see name1 note)
            /* R167: reason41 sunk into Helper00491FA0 arg list, named local dropped (orig 485184 push ebx/call 494420/48518a push eax/push ebp/push edi, result pushed straight from eax, no claimant/slot; named since B20R108, register B20R150). Confirm push ebx/call/push eax sequence, size toward orig 432, funclets intact; refute inert. */ /* B20R150: register added to const reason41 eax claimant (orig 485184 push ebx/call 494420/48518a push eax, result held call-to-push no slot; const-only since B20R108, register hint never here). Confirm push eax right after call, size toward orig 432, funclets intact; refute inert already eax-held or reason41 home slot grows frame */ /* B20R108: const reason41 eax claimant (orig 485184 push ebx, call 494420, 48518a push eax reason, push ebp, push edi -- call result pushed straight from eax with no slot/move; plain reason41 R85 can home in a frame slot or reseat. R106/R107 const name2/name1, reason const never dosed. Confirm push eax right after call, size toward orig 432; refute unchanged already eax, or home slot) */ /* R85: reason extracted to a local after both names (orig ebp=name1/edi=name2 computed first, then push ebx/call 0x494420 at 0x485184 with ecx=net kept from 0x48510e, push eax/ebp/edi/fmt; nested rightmost arg lets VC7.1 evaluate the 494420 call before the inline GetName address computations, forcing extra moves/reload of ecx around it) */
            Helper00491FA0(g_004BEF24_D41, name2, name1, net41->Method494420(ra)); // B20R11: orig pushes ebp=self-name then edi=b-name => args (fmt, b-name, self-name)
        }
    }
tail41:;
    self->Method483DA0(); // B19R7: self home
}

