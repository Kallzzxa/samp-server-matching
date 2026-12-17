// Decompiled samp-server functions, batch 9 worker 32:
// 0x00467200-0x00478770 (object/textdraw pools, std::string
// _Copy/assign, script pool, AMX load, PAWN natives).
// Placeholder names encode addresses; owning modules not
// identified yet. Never run the original binary; static only.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcpy)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

void *operator new(unsigned int size);
extern void Helper004A1368(void *p);              // operator delete / free
extern void *Helper0049F654(unsigned int n);      // malloc
extern void Helper0049F666(void *p);              // free
extern int Helper0049F710(char *buf, const char *fmt, ...); // sprintf
extern void Helper00491FA0(const char *fmt, ...); // logprintf
extern void *Helper0049FBE9(const char *name, const char *mode); // fopen
extern int Helper0049FC99(const char *s, void *f); // fputs
extern int Helper0049FC48(void *f);               // fclose
extern unsigned int Helper0049FF46(void *buf, unsigned int sz,
                                   unsigned int n, void *f); // fread
extern void Helper004A25A7(void *f);              // rewind
extern char *Helper004A1970(char *dst, const char *src, unsigned int n);
extern long Helper004A21F6(const char *s, char **end, int base); // strtol
extern char *Helper0049F8C0(const char *s, int c); // strchr
__declspec(noinline) int Helper00468F40(char c)
{
    return (c >= '0' && c <= '9') || (c >= 'A' && c <= 'F') ||
           (c >= 'a' && c <= 'f');
}
extern int Helper00401710(void *amx, const char *name, int *idx);
extern int Helper00401C50(void *amx, int value);  // amx_Push
extern int Helper00401C90(void *amx, int *ret, int idx); // amx_Exec
extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern int Helper004031D0(int addr, int *len);    // amx_StrLen
extern int Helper00403350(char *buf, int addr, int pack, int size);
extern int Helper00403250(int *cell, char *buf, int pack, int a, int size);
extern int Helper0046FCB0(void *amx, int addr, char *buf, int size);
extern int Helper00401320(void *amx, void *mem);
extern void Helper00401020(int *p);
extern void Helper004695C0(void *ctx);
extern void Helper00469610(void *ctx, const char *s, unsigned int len);
extern void Helper00469670(void *ctx, char *digest);
extern void Helper004697B0(char *hex, char *digest);
extern void Helper00467F60(int a, int b, char *buf, int c);
extern void Helper00467D00(char *buf);
extern char *Helper0048F870(unsigned short id);
extern void Helper0044F110(int a, char *buf, int b);
extern void Helper0046FC20(void *amx);
extern void Helper00407360(void *amx);
extern void Helper00407DE0(void *amx);
extern void Helper00404B60(void *amx);
extern void Helper004A2300(int a, int b);
extern int Helper00495AE0(void *net, unsigned short id, int a, char *s);

extern __declspec(dllimport) int __stdcall Import004B2060(void *h);
extern __declspec(dllimport) unsigned int __stdcall Import004B20BC();
struct CInAddr32 { unsigned int m_0; };
extern __declspec(dllimport) char *__stdcall Import004B2258(CInAddr32 addr);
extern void *__stdcall Helper0049F164(int flags, unsigned int pid);
extern int __stdcall Helper0049F15E(void *snap, void *me);
extern int __stdcall Helper0049F158(void *snap, void *me);

extern char g_sz004BB324[];
extern char g_sz004BB3A4[];
extern char g_sz004BB39C[];
extern char g_sz004BB534[];
extern char g_sz004B25A0[];
extern char g_sz004BB514[];
extern char g_sz004BB508[];
extern char g_sz004BB440[];
extern char g_sz004BBB30[];
extern char g_sz004BBF30[];
extern char g_sz004BBEE4[];
extern char g_sz004BE4F4[];
extern char g_sz004BE4F8[];
extern char g_sz004BE528[];
extern char g_sz004BE560[];
extern char g_sz004BE53C[];
extern char g_sz004BE588[];
extern char g_sz004BE5C8[];
extern char g_sz004BE59C[];
extern char g_004FC400[];
extern char g_004F72F8[];
extern float g_004BA754;

// ---- shared shapes ----
struct CBit32 {
    char _pad[0x114];
    CBit32();
    ~CBit32();
    void Write(char *data, int bits, int flag);
};

#pragma pack(push, 1)
struct CId32 {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

extern CId32 g_004CFB80;

struct CRak32 {
    virtual void V0(); virtual void V1(); virtual void V2();
    virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8();
    virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26();
    virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32();
    virtual void V33(); virtual void V34(); virtual void V35();
    virtual void *V00473B70(CId32 id);              // slot 0x90
    virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42();
    virtual void V43(); virtual void V44(); virtual void V45();
    virtual void V46(); virtual void V47(); virtual void V48();
    virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52(); virtual void V53(); virtual void V54();
    virtual void V55(); virtual void V56(); virtual void V57();
    virtual void V58();
    virtual CId32 *GetId(CId32 *out, int id);       // slot 0xec
    virtual void V60(); virtual void V61(); virtual void V62();
    virtual void V63(); virtual void V64(); virtual void V65();
    virtual void V66(); virtual void V67(); virtual void V68();
    virtual int V004735B0(CId32 id);                // slot 0x114
};

struct CSub00476680 {
    void *m_pp[256];
    unsigned short Method00488760(int a, int b, char *s);
    void Method00488C10(unsigned short id, char *s);
};

struct CSub00477AC0 {
    char _pad[0x8400];
    void *m_8400[1024];
    unsigned short Method00487E90(char *s, int a, int b, int c, int d,
                                  int e, unsigned short f,
                                  unsigned short g, unsigned char h);
    void Method00487FE0(unsigned short id, int a, char *s);
};

struct CSub004783E0 {
    int Method00488FF0(char *s, int a, int b);
    int Method004890F0(char *s, int a, int b);
    int Method00489150(char *s);
    float Method004891B0(char *s);
};

#pragma pack(push, 1)
struct CPlayer32 {
    char _pad[0x2d4b];
    CSub00476680 *m_2d4b;
    CSub00477AC0 *m_2d4f;
    char _pad2[0x2f95 - 0x2d53];
    unsigned char m_2f95;
    char _pad3[0x30cb - 0x2f96];
    CSub004783E0 *m_30cb;
    void Method00483F20(int a, char *s);
    float Method004840F0(float x, float y, float z);
};
#pragma pack(pop)

struct CPlayerPool32 {
    union {
        struct {
            char _p1[0x2334];
            int m_2334[1000];
        };
        struct {
            char _p2[0x24de4];
            void *m_24de4[1000];
            CPlayer32 *m_25d84[1000];
            char m_26d24[1000][25];
            char _p3[0x2de6c - (0x26d24 + 1000 * 25)];
            void *m_2de6c[1000];
            char _p4[0x30d50 - (0x2de6c + 1000 * 4)];
            int m_30d50;
        };
    };
    CPlayer32 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
    char *GetName(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_26d24[id];
    }
};

#pragma pack(push, 1)
struct CObj32 {
    char _pad[0x64];
    unsigned short m_64;
    char _pad2[0x10b - 0x66];
    CObj32(int model, int a, int b, int c, int d, int e);
    void Method00489A60();
    float Method004840F0(float x, float y, float z);
};
#pragma pack(pop)

struct CObjPool32 {
    union {
        struct {
            unsigned char m_count[256];
        };
        struct {
            char _p1[0xd4];
            int m_d4[2000];
        };
        struct {
            char _p2[0x2014];
            int m_2014[2000];
        };
        struct {
            char _p3[0x3f54];
            CObj32 *m_3f54[2000];
        };
    };
    // Round 6: nothrow -- orig has no EH state=-1 reset
    // after the ctor (obj +8 was exactly that store);
    // the only later call is this one, so a nothrow
    // declaration lets the reset be omitted like the
    // matched 0x00465380 shape (no later call there).
    __declspec(nothrow) void Method00467490();
    CObj32 *Method00467470(unsigned short id);
    unsigned short Wrap00467530(int model, int a, int b, int c, int d, int e);
    unsigned short Wrap004676E0(unsigned short id);
};

struct CPerPlayerObjPool32 {
    void *m_pp[1];
    // B18R10: int id (orig PUSH EAX with AX=id at the
    // 0x004756b0 call site; ushort arg zero-extends).
    // B19R3: ushort id -- callee 0x00465460's own
    // signature is Wrap(unsigned short, ...) (units
    // row QAEGGHHHH), so the ushort arg pushes EAX
    // with AX=id directly, no zero-extension.  Only
    // caller is Func004756B0 below.
    // B19R9: int-return view (orig 0x004756b0 MOV
    // EDI,EAX after the call; ushort return forced
    // MOVZX EDI,AX, +1).  Same shaped-dummy lever as
    // Create00467530 at 0x004717e0; only the reloc
    // target name differs, definition untouched.
    int Method00465460(unsigned short id, int a, void *v1,
                       void *v2, int b);
    // B18R6: __forceinline -- orig oid/id re-checks and
    // index are fully inlined (CMP CX,2000/CMP AX,1000/
    // IMUL index, no call); the plain inline Get left
    // the function +12, as if outlined/duplicated.
    __forceinline void *Get(unsigned short id, unsigned short oid)
    {
        // Round 5 (for 0x00475830): oid check before id
        // check -- orig CMP CX,2000 then re-checks
        // CMP AX,1000; id-first inline Get let the
        // compiler CSE the re-check away (-9).
        if (oid >= 2000) {
            return 0;
        }
        if (id >= 1000) {
            return 0;
        }
        return m_pp[(id + 1001) * 2000 + oid];
    }
};

struct CSub00475B50;

struct CSub00475A70 {
    void *m_pp[128];
    CSub00475B50 *Get(unsigned char id)
    {
        if (id >= 0x80) {
            return 0;
        }
        return (CSub00475B50 *)m_pp[id];
    }
    unsigned char Method004651A0(char *s, int a, int b, unsigned char c,
                                 int d, int e);
};

struct CSub00475B50 {
    unsigned char Method00492DC0(unsigned char a, char *s);
};

struct CPool00476010 {
    void *m_pp[0x800];
    void Method004672D0(unsigned short id, char *s);
};

struct CPool00477A00 {
    void *m_pp[1024];
    unsigned short Method00463E20(char *s, int a, int b, int c, int d,
                                  int e, int f, unsigned char g);
    void Method00464060(unsigned short id, int a, char *s);
};

struct CSub00473C80 {
    int Method00482FD0(char *s, int a, int b, int *params, void *amx);
    void Method00482EC0(void *amx);
};

struct CNet32 {
    char _pad[8];
    CPlayerPool32 *m_8;
    CObjPool32 *m_c;
    char _pad2[4];
    CPerPlayerObjPool32 *m_14;
    CSub00475A70 *m_18;
    CPool00476010 *m_1c;
    CPool00477A00 *m_20;
    char _pad3[0x3c - 0x24];
    CSub00473C80 *m_3c;
    CRak32 *m_40;
    char _pad4[8];
    int m_4c;
    void Send00493C10(const char *rpc, CBit32 *bs, unsigned short id, int type);
    void Method004940E0(char *a, char *b, char *c);
    void Method00494040(unsigned short id); // KickPlayer(WORD)
};

extern CNet32 *g_004FC438;

struct CObj00475830 {
    int *Method0049D8C0();
    void Method0049DFC0(unsigned short id);
};

// 0x00467200 (send stream-in RPC for every streamed player, clear flags)
struct CUnk00467200 {
    void *m_pp[0x800];
    char _pad[0x6000 - 0x2000];
    unsigned char m_6000[1];
    void Wrap(unsigned short id);
};

void CUnk00467200::Wrap(unsigned short id)
{
    if (id < 0x800) {
      void *elem = m_pp[id];
      if (elem) {
        CBit32 bs;
        unsigned short pid = id;
        bs.Write((char *)&pid, 16, 1);
        for (int i = 0; i < 1000; i++) {
            if (m_6000[id * 1000 + i]) {
                g_004FC438->Send00493C10(g_sz004BB324, &bs, i, 2);
                m_6000[id * 1000 + i] = 0;
            }
        }
      }
    }
}

// 0x00467530 (create object in first free slot)
unsigned short CObjPool32::Wrap00467530(int model, int a, int b, int c,
                                        int d, int e)
{
    // Round 5: flat early-return form, obj at function
    // scope (matched 0x00465380 shape).  Nested-if form
    // (R2-R4) always emitted the EH state=-1 reset after
    // the ctor (+8, the only diff); orig cold block is
    // shared (jl/jg/je all to the or ax,0xffff epilogue).
    if (model < 400 || model > 611) {
        return 0xffff;
    }
    unsigned short id = 1;
    do {
        if (!m_2014[id]) {
            break;
        }
        id++;
    } while (id != 2000);
    if (id == 2000) {
        return 0xffff;
    }
    CObj32 *obj = new CObj32(model, a, b, c, d, e);
    m_3f54[id] = obj;
    if (obj) {
        m_count[(unsigned char)(model + 0x70)]++;
        m_3f54[id]->m_64 = id; // orig reloads m_3f54[id]
        m_2014[id] = 1;
        m_d4[id] = 0;
        Method00467490();
        return id;
    }
    return 0xffff;
}

// 0x004676e0 (closest player to an object)
unsigned short CObjPool32::Wrap004676E0(unsigned short id)
{
    // Round 6: i as int with (unsigned short) casts at
    // the guard/index/loop test.  R3/R5 oid form (238)
    // split i across EBP (cmp bp,1000) and ESI (index/
    // best=i) and spilled this; orig i is one register
    // (EDI: cmp di,1000, inc edi, movzx eax,di for the
    // index and count compare, best=edi dword store).
    // Round 9: positive guard with the main body inside
    // and return 0xffff after it; i declared/zeroed
    // before the count test.  Orig cold OR AX,0xffff
    // block sits right after the guard (short JAE/JE,
    // JNE over it into main) and PUSH EDI/XOR EDI,EDI
    // precede TEST count, with the bestdist/count
    // stores sunk after the test; R8 early-return guard
    // put the cold block at the end (long JAE/JE/JE,
    // obj 246 vs orig 233) and pushed EDI only inside
    // count>=0.  Main body otherwise matched orig
    // except obj-ptr EDX vs orig ECX.
    // Batch 18: best decl-init before pool load, no oid
    // local (orig EBX=movzx id at the m_2014 index, EDI=i
    // pushed only in main; oid local may claim EDI early
    // and merge the cold epilogue at the end, +13 long
    // jumps).
    // B18R2: pool load first, decl count/best/bestdist
    // (orig ESI=pool before AX id cmp, best store sunk
    // after CMP/MOV EBP,ECX; best local below count,
    // bestdist reuses the dead id arg slot).
    // B18R4: all locals declared before the guard and
    // an explicit else for the cold return, so the
    // cold epilogue is the else block placed right
    // after the guard tests (orig short JNC/JZ/JNZ
    // into it, JNZ over it into main); nested-if +
    // fallthrough return (R3) still put it at the end
    // with long jumps (+13).
    // B18R14: pool register-qualified (orig ESI=pool
    // from entry, EBP=this, EBX=movzx id, EDI=i pushed
    // only in main; the plain pool local left the
    // function +6, as if a callee-saved register was
    // claimed before the guard).
    // B19: best/count one frame struct {count,best}
    // (orig SUB ESP,8 first, best higher local, count
    // lower, id slot = bestdist; scalar locals gave
    // PUSH ECX first, +6).
    // B19R6: frame struct fields swapped to {best,count}
    // (orig best at [esp+0xc] after the three pushes,
    // count at [esp+0x10]; {count,best} put best at
    // +0x10, the +0x1c prefix diff).  Expected prefix
    // fix; combined with the negated guard below for
    // the +13 cold-block placement.
    // B20R10F: register oid decl-initialized first,
    // guard indexes id directly (B20R10 oid assigned
    // in the guard regressed 235->246, cold sank;
    // orig PUSH EBX first yet MOVZX EBX,AX after the
    // JNC -- an oid claimed first but first used in
    // the loop should group PUSH EBX/EBP/ESI while
    // the guard keeps AX=id and cold stays adjacent).
    struct L4676 { int best; int count; }; L4676 L; /* B20R127: named L for main helper below */ /* B20R53: frame struct L declared before oid (register i R52 inert 246 vs orig 233, prefix +0x21 long JNC, cold sank). Orig SUB ESP,0x8 frame first, then PUSH EBX/EBP/ESI grouped, ESI=pool, AX=id CMP, best store, short JNC to adjacent cold; oid declared first is entry claimant ahead of frame local. L-first mirrors frame-first entry and should group pushes/keep cold adjacent, -13. */
    /* B20R78: bestdist declared inside main below. */ /* B20R74: plain float bestdist local, macro id-slot home dropped (macro since B18R11, plain float only tried pre-L-struct/plain-pool/register-i; obj 246 vs orig 233 cold sank). Orig bestdist imm store to dead id arg slot, FCOM/FSTP there -- genuine plain local homed in param slot by allocator (Write<T> param-home pattern); forcing via cast macro may pin id stack-resident and sink cold. Plain bestdist should home in id slot naturally, frame 0x8, cold adjacent short jumps, -13. */
    register CPlayerPool32 *pool; /* R158: register oid claimant in current flat shape (plain unsigned oid since R92/R100 combo only pre-pair/pre-flat, plain i R157/register pool R156 kept, obj246 vs orig233 cold sank); orig PUSH EBX first grouped EBX/EBP/ESI 0x4676e8-ea, MOVZX EBX,AX 0x467703 oid=EBX indexes guard and loop. Confirm toward233 short JNC cold adjacent PUSH EBX first; refute inert246. Semantics identical. */ /* R156: register-mutable pool claimant in current dissolved-pair shape (plain pool since pair dissolved R149; register pool B18R14/register+const R96 only in pre-pair/pre-flat shapes, never with plain count R150/register-mutable streamed R151/register-const self R152/plain player R153/obj R154/dist R155; obj246 vs orig233 cold sank). Orig MOV ESI,[EAX+8] 0x4676eb pool=ESI whole function, PUSH EBX/EBP/ESI grouped 0x4676e8-ea, TEST ESI,ESI/JNZ main 0x467711-13 short jumps to adjacent cold. Register hint on the write-once pool (assigned once from g_004FC438->m_8, never address-taken) should seat ESI as third grouped push claimant and keep cold adjacent. Confirm toward233, grouped pushes, short JNC/JZ/JNZ; refute inert246/grows. Semantics/mangling identical. */ /* R149: P4676 pair dissolved plain oid/pool (pair r117, helper removed r147/Lp r148 inert246 vs orig233 cold sank; orig pool=esi/oid=movzx ebx,ax/this=ebp separate, short jumps adjacent cold or ax,0xffff). Confirm toward233 short JNC cold adjacent; refute inert246. */ /* B20R117: oid/pool adjacency pair one claimant (separate locals every dose, 246 vs orig 233 cold sank). Orig PUSH EBX/EBP/ESI grouped, ESI=pool, EBX=movzx id after JNC. Confirm toward 233 short JNC cold adjacent; refute 246. */ /* B20R100: register+unsigned oid combo (register oid signed/ushort and plain unsigned oid R92 each alone, combo never tried), orig evidence 0x4676e8 PUSH EBX first grouped EBX/EBP/ESI, MOVZX EBX,AX 0x467703 oid=EBX full-width index whole loop, confirm/refute: CI cold adjacent short JNC size toward 233 confirms, cold sank/long jumps unchanged refutes */ /* B20R92: unsigned int oid (plain signed int since R82 in negated-guard shape, ushort/register oid in earlier shapes; unsigned full-width never tried; const count R87, volatile count store R88, const player R89, const obj R90, dead return dropped R91). Orig MOV AX,id, CMP AX,2000, short JNC to adjacent cold OR AX,0xffff, then MOVZX EBX,AX once, EBX full-width index for m_2014, streamed byte and m_3f54, oid zero-extended unsigned, never sign-extended or negative-tested. Unsigned oid removes signed-range claimant knowledge from the guard comma-assign and index uses, reseating EBX claim after the JNC and keeping cold adjacent. Confirm size toward 233, +0x21 short JNC; refute cold still sinks or long jumps. */ /* R82: plain int oid in R81 negated-guard shape (ushort oid R80, int oid only pre-R81 positive guards). Orig MOVZX EBX,AX once after short JNC, EBX full-width index for m_2014/streamed/m_3f54, cold OR AX,0xffff adjacent; ushort oid re-extension claimant can sink cold. Confirm size toward 233/+0x21=0x73; refute cold sinks. */ /* B20R30: plain (non-register) oid, comma-assigned in guard kept -- register oid in every comma-guard dose (B20R11F); plain oid only tried decl-initialized pre-guard (B20R3). Obj 246 vs orig 233, prefix +0x21 long JNC = cold sank; orig MOVZX EBX,AX only AFTER the JNC, so oid must not claim EBX at entry. Plain oid first assigned in guard operand should claim EBX post-test and let cold OR AX,0xffff sit adjacent, short jumps, -13. */
    // B19R2: register oid claimed before pool (frame
    // struct dose 239->235 toward orig; remaining +2,
    // prefix +8 orig PUSH EBX vs obj PUSH EBP -- orig
    // claims id=EBX before this=EBP, pool=ESI third).
    // B19R3: register-ushort oid dose regressed
    // 235->246 (+13, cold epilogue sank); plain int
    // oid live across the guard instead (orig PUSH
    // EBX/EBP/ESI grouped at entry, CMP AX,2000, then
    // MOVZX EBX,AX for the m_2014/loop indexes; a
    // full-width oid should claim EBX once without
    // the ushort local's per-use extensions).
    // B19R5: plain unsigned short oid (int oid folded
    // orig MOVZX EBX,AX after the JNC away, -3 exactly;
    // register-ushort R3 regressed +13, but a plain
    // ushort local should keep AX for the guard and
    // re-extend once into EBX for the indexes).
    // B19R8: register int oid claimed before pool,
    // restoring the B19R2 configuration (235, +2 --
    // closest ever; R3/R5 oid forms and R6/R7 guard
    // forms regressed to +13/+23) combined with the
    // R6 {best,count} struct swap and the return-
    // inside/literal-after guard below.  Orig EBX=
    // movzx id claimed before ESI=pool, PUSH EBX/EBP/
    // ESI grouped at entry.
    // B19R10: oid assigned only after the id test and
    // self alias dropped (R9 self claimed EBP before
    // the g load, g via ECX 8b0d vs orig a1, AX load
    // hoisted before the pushes, MOVZX EBX before the
    // best store/JAE, cold block at the end with long
    // jumps, obj 246 vs orig 233; main body otherwise
    // byte-identical).  Orig SUB/A1 g/PUSH EBX,EBP,ESI/
    // ESI=pool/AX=id/CMP/EBP=this/best store/JAE cold/
    // MOVZX EBX,AX.  Uninitialized oid + plain this
    // should sequence the claims that way; goto layout
    // below places cold between guard and main.
    // B20R2: oid decl-init claimed before pool (R14
    // return-inside/literal still 246 vs orig 233,
    // prefix +0x21 orig short JNC vs obj long -- cold
    // sank again; B19R2 register-oid-before-pool was
    // 235, +2, closest ever).  Decl-init restores that
    // claim order with the current index/obj doses;
    // guard still tests the id low word.
    // B20R3: plain int oid decl-init, register pool kept
    // (R2 register oid decl-init inert 246 vs orig 233,
    // cold sank, long JNC at +0x21; orig MOVZX EBX,AX
    // only after the JAE, so a plain oid should let EBX
    // claim after the guard and cold sit adjacent, -13).
    // B20R5: no oid local at all, index with id
    // directly (&& guard in B20R4 still sank cold,
    // 246 vs orig 233; orig MOVZX EBX,AX only after
    // the JNC, EBX then indexes m_2014/loop/m_3f54 --
    // the plain oid decl-init before the guard may
    // claim EBX early and sink the cold block; no-oid
    // was only tried in pre-&& shapes, Batch 18).
    pool = g_004FC438->m_8; /* B20R96: register+const pool combo (const pool R95 and register pool B18R14 each alone inert, cold sank/long jumps vs orig 233; combo never tried). Orig SUB ESP,8, A1 g load, PUSH EBX/EBP/ESI grouped 0x4676e8-ea, then MOV ESI,[EAX+8] pool immutable whole function before AX=id CMP and best store. Immutable register claimant may seat ESI third in the grouped pushes without plain-register entry hoist, keeping cold OR AX,0xffff adjacent with short JNC/JZ/JNZ. Frame/EH unchanged (SUB ESP,8, no objects). Confirm 233/short jumps; refute stays >233 cold sank. */ /* B20R95: const pool decl-init (register pool B18R14, plain R51, split decl/assign R83; const pool never tried). Orig ESI=pool immutable whole function, loaded [EAX+8] after grouped PUSH EBX/EBP/ESI before AX=id CMP and best store; write-once const claimant should seat ESI third without entry hoist, keeping cold OR AX,0xffff adjacent short JNC. Confirm size toward 233 +0x21=0x73; refute cold still sinks. */ /* R83: pool decl split, assigned after best preset below (decl-init in all recent shapes; orig MOV EAX,[g] entry/PUSH EBX,EBP,ESI/MOV ESI,[EAX+8]/MOV AX,id/CMP AX,2000/MOV EBP,ECX/best store/short JNC cold -- pool claimant born after best preset should reseat entry pushes and keep cold adjacent) */ /* B20R51: plain pool (register pool since B18R14, plain obj R50 inert 246 vs orig 233, prefix +0x21 long JNC = cold sank). Orig EAX=g/PUSH EBX,EBP,ESI/ESI=[EAX+8] then AX=id cmp, cold OR AX,0xffff adjacent with short JNC/JZ/JNZ; register pool is a surplus entry claimant that can rotate seats/sink cold. Plain pool live whole function should seat ESI naturally, cold adjacent, -13. */
    // B18R10: best decl-initialized (orig best=0xffff
    // store before the JNC) combined with the R9
    // return-inside/literal-after shape, count/bestdist
    // assigned in orig store order (bestdist imm store
    // before the count store, i zeroed between them);
    // R8 init+single-return was +23, R9 uninit was +10.
    /* B20R95: pool decl-init above, assign removed. */ /* R86: volatile best preset below */
    *(volatile int *)&L.best = 0xffff; /* R86: volatile-cast best store after pool load (plain preset before pool in every recent shape; guard/return/oid/pool/frame/bestdist/i/obj axes rejected). Orig ESI=pool, AX=id CMP AX,2000, EBP=this, MOV [ESP+0xc],0xffff, short JNC to adjacent cold OR AX,0xffff; volatile store cannot sink/merge/constant-fold away from source point, seating between guard CMP and JNC and keeping cold adjacent. Confirm size toward 233, +0x21=0x73; refute store hoists or cold still sinks. */
    // B18R11: bestdist homes in the dead id arg slot
    // through a cast macro (orig imm store to the id
    // slot, id itself live in EBX for the loop index;
    // the plain float local took a frame slot and let
    // id stay stack-resident).  Cast-macro form as in
    // _Copy's NEWPTR32, not a reference alias.
    // B18R3: nested positive ifs (not && chain) so each
    // guard test jumps short to the shared cold block
    // right after the guard, orig layout; && form put
    // the cold epilogue at the end (+13 long jumps).
    // B18R5: goto-main layout -- orig cold OR AX,0xffff
    // block sits between the guard tests and main
    // (short JNC/JZ/JNZ); if/else and positive-guard
    // forms both sank it to the end (+13/+14 long jumps).
    // B18R6: three separate early returns (orig JNC/JZ
    // to the shared cold block right after the guard,
    // JNZ over it into main) with count/bestdist/i
    // declared after the guard, i zeroed in main
    // (orig PUSH EDI/XOR EDI,EDI there); goto-main and
    // combined guards both sank the cold block to the
    // end (+13/+14 long jumps), and i=0 before the
    // guard forced EDI live across the cold path.
    // B18R7: positive && guard, return best inside +
    // literal 0xffff after -- still +13, cold epilogue
    // sank to the end with long jumps.
    // B18R8: single return of best after the positive
    // guard (no inner/literal return): orig cold
    // OR AX,0xffff epilogue right after the guard and
    // main MOV AX,[best] look like tail-duplicated
    // epilogues of one return-best, the cold copy
    // constant-folded from the best=0xffff init.
    // B18R9: best uninitialized before the guard,
    // initialized and returned inside it, literal
    // 0xffff after -- the cold epilogue is then the
    // immediate continuation after the guard tests
    // (orig short JNC/JZ/JNZ into OR AX,0xffff right
    // there, best=0xffff store hoisted before the
    // JNC, main MOV AX,[best]); best pre-initialized
    // with a single return-best (R8) sank/duplicated
    // the epilogue at the end (+23).
    // B19R4: guard tests the low word only (orig
    // MOV AX,[esp+0x18]/CMP AX,2000/JAE, then MOVZX
    // EBX,AX for the indexes; plain int oid guard
    // folded the extension away, -2).  Indexes keep
    // full-width oid=EBX.
    // B19R6: single negated early-return guard (orig
    // JAE/JE short to the cold OR AX,0xffff block right
    // after the tests, JNE over it into main; positive
    // &&, nested, separate early returns, goto-main and
    // if/else all sank the cold block to the end, +13
    // long jumps).  The negated form is the untried
    // layout: compiler should emit the cold return as
    // the fallthrough-adjacent block and jump over it.
    // B19R7: positive guard + single return of best
    // after it, combined with the current frame struct
    // / ushort oid / register pool doses (negated
    // early-return R6 still +13, prefix +0x21 orig
    // short JNC vs obj long; single-return-best alone
    // was +23 in B18R8 before those doses.  With
    // best preset 0xffff the cold path is the plain
    // fallthrough to the shared MOV AX,[best]
    // epilogue -- cross-jump form -- so the compiler
    // should place it right after the guard tests
    // with short JNC/JZ/JNZ as orig, -13).
    // B19R8: positive guard, return best inside and
    // literal 0xffff after (B18R10/R2-era shape; the
    // R7 single-return-best sank the cold epilogue,
    // +23).  Cold OR AX,0xffff should sit right after
    // the guard tests with short jumps as orig.
    // B19R9: guard tests the id parameter's low word
    // (orig MOV AX,[id]/CMP AX,2000/JAE cold, MOVZX
    // EBX,AX only after; R8 full-width oid guard
    // emitted MOVZX EBX at entry + CMP EBX,2000/JGE).
    // B19R10: explicit goto-cold/goto-main with the
    // cold label in source between guard and main
    // (positive guard R9 sank cold to the end, three
    // long jumps = +12 of the +13; orig JAE/JE short
    // to cold right after the tests, JNE over it).
    // Block placement should follow source order here.
    // B19R11: positive guard, cold return as plain
    // fallthrough, goto main only (R10 explicit
    // goto-cold/goto-main still +13, prefix +0x21 orig
    // short JAE vs obj long -- the cold label block
    // still sank).  With no cold label, the return
    // 0xffff is the immediate continuation after the
    // tests and main the jump target after it, orig
    // layout: short JAE/JE to cold, JNE over it.
    // B19R12: single return of L.best after the
    // positive guard, main inside it (R11 goto-main +
    // literal cold return still +13, cold sank to the
    // end with three long jumps; orig cold OR AX,0xffff
    // epilogue right after the guard and main MOV
    // AX,[best] are tail-duplicated epilogues of one
    // return-best, cold copy constant-folded from the
    // best=0xffff preset -- same shape as 756b0 oid=0).
    // Expected cold block adjacent, short JAE/JE/JNE,
    // -13; loop-head alignment pad may reappear.
    // B19R14: return best inside the guard, literal
    // 0xffff after (R12 single return-best regressed
    // to 256 vs orig 233, cold epilogue sank with
    // long jumps as in B18R8; return-inside was the
    // 235-byte shape, now combined with the R12
    // index/obj doses inside the loop).
    // B20R4: single && guard chain (orig short
    // JNC/JZ/JNZ to the cold OR AX,0xffff block
    // right after the tests; nested ifs in B20R3
    // still sank cold to the end, 246 vs orig 233
    // -- && was only tried in pre-frame-struct
    // shapes B18R3/R7, the single-test chain should
    // place cold adjacent with short jumps).
    register unsigned int oid; /* R165: oid declaration sunk to guard */
    if (!(2000 > (unsigned short)id)) goto cold004676E0; /* B20R120: sequential goto-cold/main guard layout in current pair/switch/assume shape (single && positive guard since R93/R114, cold sank 246 vs orig 233; sequential goto layout only in pre-pair shapes). Orig CMP AX,2000/short JNC cold, TEST obj/short JZ cold, TEST pool/short JNZ main over adjacent cold OR AX,0xffff -- exactly three sequential jumps, not one && chain the compiler sinks. Confirm cold adjacent short jumps size toward 233; refute still 246. */
    if (!m_2014[oid = (unsigned short)id]) goto cold004676E0;
    if (pool != 0) goto main004676E0; /* B20R161: explicit pool nonzero test, implicit truth test in every dose incl sequential goto-cold layout R120 (obj246 vs orig233 cold sank; orig 0x467711 test esi,esi/0x467713 jnz main, cold OR AX,0xffff adjacent at 0x467715, pool=esi from 0x4676eb; explicit !=0 appears only inside __assume R119, never on this guard). Explicit comparison node on the esi claimant may reseat EBX/EBP/ESI entry pushes and un-sink cold. Confirm toward233, short JNC/JZ/JNZ, cold adjacent; refute inert246 cold still sinks. Semantics identical. */
cold004676E0:
        return (unsigned short)(id | 0xffff); /* R135: cold return as id|0xffff OR-node instead of constant, orig OR AX,0xffff at 0x467717 with AX=id live on all three cold paths (JNC/JZ/JNZ-fallthrough) and pops interleaved around it; confirm cold block adjacent with short jumps, size toward 233, refute folded to MOV AX,0xffff and cold still sinks at 246. */
main004676E0: {
        /* R147: Main helper boundary removed, loop body open-coded in caller (helper since R127; removal dosed r145, collateral-reverted unjudged; obj 246 vs orig 233 cold sank). Confirm size toward 233 short cold jumps; refute still 246. */ /* B20R127 (superseded): main loop forceinline helper, guard+cold in caller (helper boundary never, obj246 vs233 cold sank 3 long jumps; orig cold adjacent short jumps). Confirm short JNC +0x21 size 233/234; refute inert 246/frame grows. */
            register CObjPool32 *const self = this; /* R152: register+const self claimant (plain self since flat R147; orig PUSH EBX/EBP/ESI grouped, MOV EBP,ECX after CMP AX,2000, EBP=this for guard+loop indexes; obj246 vs orig233 cold sank). Confirm toward233 short cold jumps PUSH EBP second; refute inert246. */ /* R148: Lp ref alias dropped, L.best/L.count direct (ref since helper R127/R144, direct only pre-helper; obj246 vs orig233 cold sank). Orig best/count are direct frame slots [ESP+0xc]/[ESP+0x10] stores 0x4676f9/0x467735, reload [ESP+0x14] loop bottom, no address claimant; surplus ref may rotate EBX/EBP/ESI entry seats and sink cold. Confirm short JNC cold adjacent size toward233; refute inert246. */ float &bestdist136 = *(float *)&id; { /* R144: frame struct by reference not pointer (pointer since helper R127; orig best/count direct frame slots 0x4677a6/ae, no address claimant; ref like bestdist136 R136). Confirm short cold jumps size toward 233; refute inert 246. */ /* R136: bestdist homed in dead id arg slot via float-ref helper param bound at call site (volatile float local in helper since R99, macro id-slot home pre-helper B18R11 dropped R74); orig imm 0x47c35000 store to id slot 0x46772d, FCOM/FSTP that slot 0x467797/0x4677a2; confirm size toward 233 short JNC cold adjacent, refute still 246 cold sank */ /* R134: helper oid full-width unsigned (ushort helper param since R127; caller P4676.oid already unsigned, orig MOVZX EBX,AX once then EBX full-width index whole loop -- ushort param is a re-extension claimant inside helper that can sink cold; confirm toward 233 short JNC, refute inert 246) */ /* B20R129: helper param order oid,self,pool = orig claim order EBX=oid/EBP=this/ESI=pool (self-first since helper R127, obj246 vs233 cold sank). Confirm toward233 short JNC; refute inert 246. */ { /* B20R114: constant-left entry guard (id<2000 every dose, obj246 vs233 cold sank). Confirm toward233 short jnc cold adjacent; refute 246. */ /* B20R94: oid assigned inside m_2014 index, comma dropped (comma-assign since R30 through unsigned oid R92/positive guard R93, cold sinks/long jumps vs orig 233). Orig MOVZX EBX,AX only after short JNC feeding [EBP+EBX*4+0x2014]; oid born as index computation, not separate comma claimant hoistable before JNC. Confirm toward 233 short JNC; refute cold sinks. */ /* B20R93: positive && guard, main inside, literal 0xffff return after (negated-|| early-return since R81, cold sank to end with long jumps, obj > orig 233; positive+literal only in pre-R79 shapes without unsigned oid/const count/volatile stores/bestdist-in-main/for-loop). Orig layout is exactly this shape: guard tests JNC/JZ short to adjacent cold OR AX,0xffff epilogue (fallthrough after tests), JNZ over it into main, main MOV AX,[best] epilogue at end. Confirm size toward 233, +0x21=0x73 short JNC; refute cold still sinks/long jumps. */ /* R85: literal cold return in negated-|| guard + no-bare-block shape (Lp->best cold return since R79/R81, literal only in positive/goto guards); orig cold OR AX,0xffff adjacent after short JNC/JZ, main MOV AX,[best] -- distinct literal epilogue should sit adjacent, main return Lp->best unchanged */ /* R84: bare main-block scope dropped (bare block since R81 negated guard; orig cold OR AX,0xffff adjacent after guard short JNC/JZ, JNZ over it into main -- extra block scope may sink cold epilogue to end with long jumps) */ /* R81: negated || early-return guard in current R79/R80 shape (positive && guard + cold return Lp->best R79, ushort oid R80, plain pool, bestdist-in-main, for-loop; negated guard only tried B19R6 pre-R79 cold-return-Lp->best/plain-pool/bestdist-in-main/for-loop). Orig JNC/JZ short to adjacent cold OR AX,0xffff, JNZ over it into main -- exactly a short-circuit || dispatch to one shared cold return (constant-folded from Lp->best=0xffff preset) with main as fallthrough bare block, not a positive guard jumping over a source-placed cold block. oid comma-assign stays in second operand so MOVZX EBX,AX still lands after the JNC. Confirm size toward 233 and +0x21=0x73 short JNC; refute cold still sinks/long jumps. */
        __assume(oid < 2000 && pool != 0); /* B20R119: assume guard facts inside main (assume never in this unit; switch R118 pair R117 zero-extend R116 inert 246 vs orig 233 cold sank). Orig short JNC cold adjacent, EBX oid and ESI pool immutable in loop. Confirm toward 233 short JNC; refute 246. */
        // B19R10: count through a temp so the stores
        // order bestdist-imm then count (orig MOV EAX,
        // [ESI+0x30d50]/PUSH EDI/XOR EDI,EDI/TEST EAX/
        // bestdist store/count store/JL; R9 direct
        // Lp->count assign stored count before bestdist,
        // same size).  Temp keeps count in EAX across
        // the bestdist store.
        int count = pool->m_30d50; /* B20R150: plain count, register+const dropped (const R87/register R111, plain only pre-const old shapes; obj246 vs orig233 cold sank; orig MOV EAX,[ESI+0x30d50]/TEST/store [ESP+0x14] 0x467722-35, reload ECX 0x4677ae, EAX transient no callee seat). Confirm toward233 short JNC cold adjacent; refute inert246. */ /* B20R111: register hint on const count (const R87 kept, register never on count; register dosed oid R100/pool R96/i R97/idx R110, cold sank 246 vs orig 233). Orig MOV EAX,[ESI+0x30d50] 0x467722, TEST EAX, count store [ESP+0x14], reload ECX 0x4677ae -- one immutable transient claimant. Confirm: size toward 233, cold adjacent short JNC at +0x21; refute: inert/cold still sinks or count homes. */ /* B20R87: const count temp (plain int since B19R10; const never on count). Orig 0x467722 MOV EAX,[ESI+0x30d50], PUSH EDI/XOR EDI,EDI, TEST EAX,EAX, bestdist store, MOV [ESP+0x14],EAX, JL exit, reload [ESP+0x14] 0x4677ae -- count immutable EAX-transient, dead after Lp->count store. Const removes mutable main claimant rotating EBX/EBP/ESI and sinking cold OR AX,0xffff. Confirm size toward 233, +0x21 short JNC; refute unchanged. */
        unsigned short i = 0; /* R157: plain ushort i, register dropped (register i since B20R124 single-counter form; plain i only pre-R124 int shapes, never with plain count R150/register streamed R151/register-const self R152/plain player R153/plain obj R154/plain dist R155/register pool R156; obj246 vs orig233 cold sank). Orig PUSH EDI/XOR EDI,EDI shrink-wrapped in main after count load 0x467722-29, CMP DI,1000/INC EDI/MOVZX EAX,DI, i=EDI live across dist call -- natural callee seat, no entry claimant. Plain i should keep cold OR AX,0xffff adjacent short JNC/JZ/JNZ. Confirm toward233 short jumps; refute inert246. Semantics identical. */ /* B20R124: single ushort loop counter (int i + ushort idx split claimants in current pair/switch/goto shape; ushort i only pre-pair B19R3/R5, obj 246 vs orig 233 cold sank). Orig one EDI counter: cmp di,1000/inc edi/movzx eax,di cmp count, best=edi. Removing the idx claimant reseats EBX/EBP/ESI entry claims and may keep cold adjacent short JNC, toward 233. Confirm short JNC/size drop; refute 246 unchanged. */ /* B20R97: register i in current shape. Asm: orig push edi shrink-wrapped after count load 0x467728, xor edi,edi i=EDI, cmp di,0x3e8 loop guard, i live across dist call; cold sank/long jumps vs orig 233 through unsigned oid R92, oid-in-index R94 and register const pool R96. Register i was only tried R52 in the old shape. Hint should seat i=EDI with the shrink-wrapped push and restore short cold jumps. Confirm: push edi after count load, size toward 233, short JNC; refute: still long jumps or i slots. */ /* R77: i decl-init zeroed before bestdist/count stores (orig PUSH EDI/XOR EDI,EDI after count load, before TEST count and both stores; R75/R76 for-init i=0 sequenced after the stores, cold sank +10). Early i birth in main should seat EDI there and keep cold OR AX,0xffff adjacent short JNC/JZ/JNZ, size toward 233. Confirm prefix +0x21 short JNC; refute unchanged. (was B20R76: plain i, R75 for-loop kept (register i since B20R52 only ever paired with if+do-while; for-loop R75 only tried with register i, obj 243 vs orig 233, prefix +0x21 orig short JNC vs obj long JNC = cold sank). Orig PUSH EDI/XOR EDI,EDI inside main, EDI=i whole loop; i is now the last register claimant in the function (pool/oid/obj/bestdist all plain doses), and a surplus claimant born in main can rotate entry seats/sink the cold OR AX,0xffff block. Plain i live across the loop call should claim EDI naturally after EBX/EBP/ESI entry seats, cold adjacent short jumps. Confirm: size drops toward 233 and +0x21 becomes 73; refute if i splits/spills or size unchanged. */ /* R75: for-loop form below (if+do-while in every dose, obj 246 vs orig 233 cold sank); orig count<0 JL + inc/movzx/cmp JLE is a rotated for(i=0;i<=count;i++) test, untried skeleton axis */ /* B20R52: register i (plain i in every dose; plain pool R51 inert 246 vs orig 233, cold sank). Orig PUSH EDI/XOR EDI,EDI only inside main after guard, EDI=i whole loop (CMP DI,1000/INC EDI/MOVZX EAX,DI/best=EDI store); register i born in main is the late EDI claimant after EBX/EBP/ESI entry seats, should keep cold OR AX,0xffff adjacent short jumps, -13. */
        bestdist136 = 100000.0f; /* B20R99: volatile bestdist, memory home orig FCOM/FSTP. Confirm frame SUB ESP,8 size toward 233; refute frame grows/cold sinks. */ /* R78: bestdist decl-init inside main (plain float decl before guard since R74, obj still > orig 233, cold OR AX,0xffff sank with long jumps). Orig: bestdist imm store to dead id arg slot only inside main, after count load/PUSH EDI/XOR EDI,EDI/TEST count; no pre-guard bestdist claimant. Declaring it at its orig store point (natural original-source form, beside count/i) removes a pre-guard local that can rotate entry seats EBX/EBP/ESI and sink the cold block; plain local should still param-home in the id slot, frame stays SUB ESP,8, cold adjacent with short JNC/JZ/JNZ. Confirm: size drops toward 233, +0x21 becomes 0x73; refute if size/cold placement unchanged. */ /* B20R74: plain local, see decl */
        *(volatile int *)&L.count = count; /* B20R88: volatile-cast count store (plain Lp->count store in every prior dose; volatile only on Lp->best preset R86, const count temp R87 kept). Orig count EAX load, PUSH EDI/XOR EDI,EDI, TEST count, bestdist imm store, MOV [ESP+0x14],EAX count store, JL exit, reload at loop bottom -- volatile store pins count store after bestdist store at main head, reseating main/cold block layout so cold OR AX,0xffff sits adjacent with short JNC. Confirm size toward 233, +0x21=0x73; refute unchanged. */
        if (count < 0) goto done004676E0; /* R164: inverted goto-exit, positive guard wrapping do-while dropped (orig test/jl 0x4677ba straight to return, loop fallthrough; obj 246 vs orig 233). Confirm toward 233 short JL to adjacent return; refute inert 246. */ do { /* R159: constant-left count guard, count>=0 dropped (obj 246 vs orig 233 cold sank; constant-left entry R114 and loop-head R106 kept, never on count guard since do-while R140, plain count R150/register streamed R151/self R152/plain i R157/register oid R158 kept). Orig mov eax,[esi+0x30d50]/test eax,eax/jl exit 0x467722-39, stores sunk after test. Confirm toward 233 short JNC cold adjacent; refute inert 246 cold still sinks. Semantics identical. */ /* R140: count>=0 guard + do-while bottom-tested loop (for/while only pre-helper/for-header; orig TEST/JL count then INC/MOVZX/CMP/JLE bottom). Confirm JL entry + bottom test toward 233; refute unchanged. */ /* R139: live count bound + increment in for-header inside Main helper (for(;;)+top break+trailing ++i since R103; for-form only pre-helper R75; obj 246 vs orig 233 cold sank). Orig TEST count/JL entry, bottom INC EDI/MOVZX EAX,DI/CMP EAX,count/JLE head 0x4677ae-b8 -- one bottom-tested bound node, not a top break. Confirm INC at bottom before MOVZX/CMP/JLE, size toward 233 short JNC; refute inert 246. */ /* B20R103: infinite loop + top break test (for-loop R75, if+do-while, while+trailing ++i R101/R102 all tried, cold sank 246 vs orig 233; for(;;)+break never). Orig TEST count/JL exit 0x46772b (i=0 pre-test), bottom INC EDI/MOVZX EAX,DI/CMP EAX,count/JLE head 0x4677b2-b8 -- rotated skeleton with exit test as break, not a loop-condition node VC7.1 schedules at head. Confirm: pre-test JL + bottom JLE, cold adjacent short JNC, size toward 233; refute: top test duplicated/long jumps, size unchanged. */ /* R139: top break dropped, bound in for-header */ /* B20R101: while-loop form with explicit i++ at body end below (for-loop since B20R75, if+do-while before it; plain while never tried in this unit). Orig TEST count/JL exit 0x46772b-39 (count<0 skips, i=0 pre-test), loop head CMP DI,1000/JNC bottom, bottom INC EDI/MOVZX EAX,DI/CMP EAX,count/JLE head 0x4677ae-b8 -- increment is a standalone body-end statement feeding the bottom compare, not a for-increment clause VC7.1 rotates/schedules with the head test. While+trailing i++ transcribes that skeleton; same iterations/order, no continue in body. Confirm: INC EDI at bottom before MOVZX/CMP/JLE, cold adjacent short JNC, size toward 233; refute: loop shape/size unchanged or cold still sinks. */
                /* B20R126: idx claimant dropped, loop tests/subscripts use i directly (idx decl kept beside single ushort i R124; pair R117/switch R118/goto R120/volatile best R123 inert 246 vs orig 233 cold sank). Orig one EDI counter: CMP DI,1000 head, SIB index EAX=MOVZX DI from bottom, best=EDI -- no second index claimant competing with EBX/EBP/ESI entry seats. Confirm toward 233 short JNC cold adjacent; refute stays 246. */ /* B20R110: register hint on const idx, const R105 kept (orig movzx eax,di 0x4677b3 bottom carrier into head cmp di,0x3e8 0x467740 and [esi+eax*4+0x24de4]/[esi+eax*4+0x2de6c]/[esi+eax*4+0x25d84] SIB loads, one zero-extended index claimant, no slot; register dosed on oid R100/pool R96/i R97 in this unit, never idx since it was named R105, streamed R104/const-left R106/goto-nextIter R108/float-swap R109 kept, cold sank 246 vs orig 233). Register claimant may seat the EAX carrier and reseed loop colouring, un-sinking cold. Confirm: single movzx feeding SIBs, cold adjacent short JNC, size toward 233; refute: inert/cold still sinks or idx homes) */ /* B20R105: named const ushort idx claimant for the three loop-head index uses (inline (unsigned short)i casts in every dose; loop form R101-R103/streamed R104 kept, cold sank vs orig 233). Orig MOVZX EAX,DI at loop bottom 0x4677b3 carried into head CMP DI,1000 then [ESI+EAX*4+0x24de4]/[ESI+EAX*4+0x2de6c]/[ESI+EAX*4+0x25d84] -- one zero-extended index value feeding all three SIB loads. A write-once idx born at loop head should seat that EAX carrier and reseed loop colouring, keeping cold OR AX,0xffff adjacent short JNC. Confirm: size toward 233, single MOVZX feeding SIBs; refute: cold still sinks/size unchanged. */
                if (!(1000 > i)) goto nextIter32;
                if ( /* B20R106: constant-left operand order loop-head idx test (idx<1000 in every dose incl named idx R105/streamed R104/for R103, constant-left never here; cold sank long jumps vs orig 233). Orig cmp di,0x3e8 0x467740 short jnc exit, cold adjacent short jumps. Constant-first node reseeds scheduling of idx claimant vs entry seats, potentially un-sinking cold epilogue. Confirm: toward 233, +0x21 short JNC, cold adjacent; refute: unchanged. Semantics identical) */
                    !pool->m_24de4[(unsigned int)i]) goto nextIter32; /* R108: sequential goto-nextIter loop-head tests (&& form every dose incl R107 idx split; orig TEST [ESI+EAX*4+0x24de4]/JZ bottom, TEST [ESI+EAX*4+0x2de6c]/JNZ bottom 0x467747-5b, each jumps straight to INC EDI bottom, no && join node; split may un-sink cold, size toward 233, confirm short JNC/cold adjacent, refute unchanged) */
                if (pool->m_2de6c[i]) goto nextIter32;
                {
                    register CPlayer32 *player = /* B20R160: register-mutable player, const not re-added (plain player since R153 dropped register-const, register-mutable never; plain count R150/register streamed R151/register-const self R152/plain obj R154/plain dist R155/register pool R156/plain i R157/register oid R158/constant-left count guard R159 kept, obj246 vs orig233 cold sank). Orig player is EAX transient MOV EAX,[ESI+EAX*4+0x25d84] 0x46775d, CL loads 0x467764/73, MOV ECX,EAX receiver 0x467790, dead at 0x4840f0 call, grouped PUSH EBX/EBP/ESI entry 0x4676e8-ea. Mutable register claimant without const seat may reseat EBX/EBP/ESI entry order. Confirm size toward233, short JNC/JZ/JNZ cold OR AX,0xffff adjacent; refute inert246 cold still sinks. Semantics identical. */ /* R153: plain player, register-const dropped (obj 246 vs orig 233 cold sank; plain count R150, register-mutable streamed R151, register-const self R152 kept; orig player is an eax transient: mov eax,[esi+eax*4+0x25d84] 0x46775d, mov cl,[eax+0x2f95] 0x467764, mov cl,[ebx+eax+0x53d] 0x467773, mov ecx,eax receiver 0x467790, dead at the 0x4840f0 call -- no callee-saved seat, surplus claimant rotating EBX/EBP/ESI entry seats and sinking cold). Confirm: size toward 233, short JNC cold adjacent, eax=player transient kept; refute: inert 246 cold still sinks or player homes. */ /* B20R112: register hint on const player (const R89 kept, register never on player; register dosed oid R100/pool R96/i R97/idx R110/count R111, cold sank 246 vs orig 233). Orig mov eax,[esi+eax*4+0x25d84] 0x46775d, mov cl,[eax+0x2f95], mov cl,[ebx+eax+0x53d], mov ecx,eax receiver 0x467790 -- one immutable EAX transient, no home. Confirm: size toward 233, cold adjacent short JNC at +0x21; refute: inert/cold still sinks or player homes. */ /* B20R89: const player pointer in loop (plain player in every dose; const count R87/volatile Lp->count store R88 kept, obj cold sank vs orig 233). Orig player transient load then streamed byte test and Method004840F0 args, write-once range; const claimant reseeds loop colouring vs oid/pool/i without frame change, may keep cold OR AX,0xffff adjacent short JNC. Confirm size toward 233; refute unchanged. Coordinator dose, worker 429. */
                        pool->m_25d84[i]; /* B20R105: idx claimant, see loop head */
                    register unsigned char streamed /* B20R151: register mutable streamed, const dropped register kept (orig mov cl,[eax+0x2f95] 0x467764/test cl,cl/cmp cl,9 one byte transient, no home; obj 246 vs orig 233 cold sank through const streamed R104 and register-const R113 — named register-mutable byte never dosed). Confirm: cl seat, short JNC adjacent cold OR AX,0xffff, size toward orig 233; refute: inert 246 cold still sinks or streamed homes */ = player->m_2f95; /* B20R113: register hint on const streamed (const R104 kept, register never on streamed; register dosed oid R100/pool R96/i R97/idx R110/count R111/player R112, cold sank 246 vs orig 233). Orig mov cl,[eax+0x2f95] 0x467764, test cl,cl/cmp cl,9, one immutable byte transient, no home. Register claimant may seat CL and reseed loop colouring, un-sinking cold. Confirm size toward 233, cold adjacent short JNC +0x21; refute inert/cold still sinks or streamed homes. */ /* B20R104: const streamed-byte local (double m_2f95 deref in every dose; const dosed on count/player/obj/dist, never the streamed byte). Orig MOV CL,[EAX+0x2f95] once, TEST CL,CL, CMP CL,9 -- one byte transient feeding both tests. A write-once byte claimant born at the load should seat CL and reseed loop colouring vs oid/pool/i, keeping cold OR AX,0xffff adjacent with short JNC. Confirm: size toward 233, +0x21 short JNC; refute: cold still sinks/long jumps. */
                    if (!streamed) goto nextIter32;
                    if (streamed == 9) goto nextIter32; /* B20R162: streamed tests split into two sequential goto guards, single or-guard since R128. Orig test cl,cl/jz then cmp cl,9/jz 0x46776a-71, both straight to loop bottom, no join node. Confirm size toward 233, short JNC, cold adjacent; refute inert 246 cold still sinks. Semantics identical. */ /* B20R128: streamed plain if-or goto, switch dropped on helper base R127 (switch since R118 pre-helper; orig test cl,cl/jz 0x46776a-6c, cmp cl,9/jz 0x46776e-71, both to loop bottom -- two byte compares, no dispatch node). Confirm toward 233 short jumps; refute inert 246. */ if (
                        // B19R12: index operand order swapped
                        // (orig 8a8c03 MOV CL,[EBX+EAX+0x53d],
                        // obj 8a8c18 [EAX+EBX+0x53d], same
                        // size).  Base=oid expression should
                        // seat EBX as base, EAX=player index.
                        // B21: index as (id + player)[0x53d]
                        // (base=id form emitted [EAX+EBX+
                        // 0x53d], orig [EBX+EAX+0x53d] with
                        // EBX=id base, EAX=player index).
                        ((unsigned char *)(oid + (int)player))[0x53d]) {
                        // B19R12: obj as int* with indexed
                        // fields (register CObj32* R10/R11
                        // still EDX=obj/ECX=fields vs orig
                        // ECX=obj/EDX=fields, same size).
                        // Right-to-left arg loads obj[2]/
                        // obj[1]/obj[0] should seat obj in
                        // ECX and fields in EDX as orig.
                        int *obj = (int *)self->m_3f54[oid]; /* R154: plain obj, register+const dropped in flat/plain-player shape (plain obj R50 pre-flat, const R90, register+const R115; plain count R150/register-mutable streamed R151/register-const self R152/plain player R153 kept); orig MOV ECX,[EBP+EBX*4+0x3f54] 0x46777e ECX transient, EDX field pushes, dead at 0x4840f0 call, no callee seat; confirm=size toward 233, short JNC cold adjacent, ECX=obj; refute=inert 246 cold still sinks */ /* B20R115: register+const obj (246 vs 233 cold sank; const R90, register on others R96-R113). Orig obj ecx, edx field loads; confirm toward 233 short JNC, refute 246. */ /* B20R90: const obj pointer, write-once claimant (orig mov ECX,[EBP+EBX*4+0x3f54] at 0x46777e, EDX field loads pushed obj[2] then obj[1], mov ECX,[ECX] obj[0] pushed last, obj dead at the 0x4840f0 call -- ECX transient, never a callee-saved seat; register CObj32-pointer and register int-pointer forms left EDX=obj vs orig ECX=obj, plain int-pointer since B20R50, const dosed on count R87 and player R89 but never obj. Const-pointer (pointee unchanged) reseeds loop colouring toward the ECX transient without adding a register claimant, frame-neutral. Confirm: ECX=obj with EDX field pushes and size toward 233 with short JNC at +0x21; refute: EDX=obj persists or size and cold placement unchanged) */ /* B20R50: plain obj (register int* since B19R12, register CObj32* before; obj 246 vs orig 233, prefix +0x21 long JNC = cold sank). Orig ECX=obj transient caller-saved in the loop, EDX=fields pushed obj[2]/obj[1]/obj[0], obj dead at the call -- a register claimant inside main is surplus and can rotate entry seats/cold layout; plain obj should stay ECX transient, letting cold OR AX,0xffff sit adjacent with short jumps, -13. */
                        float dist = player->Method004840F0( /* R155: plain dist const dropped (const since B20R98 plain never; orig x87-only fcom 0x467797 fstp 0x4677a2/ac, obj246 vs orig233 cold sank). Confirm toward233 short JNC cold adjacent; refute inert246. Semantics identical. */ /* B20R98: const dist; const dosed on count R87/player R89/obj R90/pool R95-R96, never dist */
                            *(float *)&((int *)self->m_3f54[oid])[0],
                            *(float *)&((int *)self->m_3f54[oid])[1],
                            *(float *)&((int *)self->m_3f54[oid])[2]); /* R167: obj temp sunk inline into Method004840F0 args, named obj claimant dropped at use (plain/const/register obj in every dose R50-R154); confirm single ECX=m_3f54[oid] load 0x46777e kept, size toward 233/short JNC cold adjacent; refute inert 246. */
                        if (!(dist < bestdist136)) goto nextIter32; /* R138: negated-< FP node, orig FCOM/TEST AH,5/JP 0x467797-a0 is unordered-or-less skip; >= node (R122 goto-skip, R109 operand swap) is not NaN-equivalent. Confirm size toward 233 short JNC cold adjacent; refute unchanged. */ /* B20R122: dist update as goto-skip branch (nested if-block every dose, operand swap R109; goto guard R120/assume R119/switch R118/pair R117 inert 246 vs orig 233 cold sank). Orig FCOM bestdist/TEST AH,5/JP 0x4677a0 to FSTP ST0 tail, FSTP bestdist/MOV best,EDI fallthrough, JMP tail -- a skip branch to the loop tail, not a nested store block. Confirm size toward 233, short JNC +0x21; refute cold still sank/246. */
                        bestdist136 = dist;
                        *(volatile int *)&L.best = i; /* B20R123: volatile-cast best update store (orig 233: fstp bestdist 0x4677a2/mov [esp+0x10],edi 0x4677a6/jmp loop bottom -- best store pinned in place after the fstp, best slot memory-resident; volatile-cast dosed on Lp->best preset R86 and Lp->count store R88, plain Lp->best=i update in every dose through goto-skip dist update R122, cold sank 246). Volatile store cannot sink/merge across the fstp or tail jump, reseeding loop colouring. Confirm: fstp/mov [best],edi adjacency, size toward 233, short JNC +0x21 cold adjacent; refute: inert or cold still sinks/246. Semantics identical. */
                    }
                }
        nextIter32:
            ; /* R139: increment now in for-header above */ /* B20R102: prefix trailing increment, coordinator fill-in for 429 worker (orig 233: inc edi at loop bottom feeding movzx eax,di/cmp eax,count/jle -- incremented i itself is the compared claimant; postfix i++ in for-increment and B20R101 while-trailing forms, prefix never tried). Prefix ties increment result to the bottom compare node. Confirm: inc edi bottom + short cold jumps, size toward 233; refute: inert. Semantics identical. */ /* B20R101: trailing increment, see while head above */
        } while (++i <= L.count); /* R140: do-while bottom test, see loop head */
        done004676E0:
        return (unsigned short)L.best;
            }
        } /* R147: helper close/call removed, see main head */
    }
}

// 0x00467e90 (module name containing an address)
struct CModuleEntry32 {
    int m_dwSize;
    char _pad[0x14 - 4];
    unsigned int m_base;
    unsigned int m_size;
    char _pad2[4];
    char m_name[256];
    char _pad3[0x224 - 0x20 - 256];
};

void Func00467E90(unsigned int addr, char *out)
{
    if (!out) {
        return;
    }
    Helper0049F710(out, g_sz004BB3A4);
    void *snap = Helper0049F164(8, Import004B20BC());
    if (snap == (void *)-1) {
        return;
    }
    CModuleEntry32 me;
    me.m_dwSize = 0x224;
    if (!Helper0049F15E(snap, &me)) {
        Import004B2060(snap);
        return;
    }
    for (;;) {
        if (addr >= me.m_base && addr <= me.m_base + me.m_size) {
            Helper0049F710(out, g_sz004BB39C, me.m_name);
            Import004B2060(snap);
            return;
        }
        if (!Helper0049F158(snap, &me)) {
            Import004B2060(snap);
            return;
        }
    }
}

// 0x004680f0 (write crash/exception info to a log file)
struct CInfo004680F0 {
    char _pad[0x9c];
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    unsigned int m_b8;
    char _pad2[4];
    int m_c0;
    int m_c4;
};

extern CInfo004680F0 *g_004F72F4;

void Func004680F0(char *name)
{
    void *f = Helper0049FBE9(name, g_sz004BB534);
    if (f) {
        char buf[264];
        Helper0049FC99(g_sz004BB514, f);
        Func00467E90(g_004F72F4->m_b8, buf);
        Helper0049F710(g_004F72F8, g_sz004BB440, g_sz004BB508,
                       g_004F72F4->m_b8, buf, g_004F72F4->m_b0,
                       g_004F72F4->m_a4, g_004F72F4->m_ac,
                       g_004F72F4->m_a8, g_004F72F4->m_a0,
                       g_004F72F4->m_9c, g_004F72F4->m_b4,
                       g_004F72F4->m_c4, g_004F72F4->m_c0);
        Helper00467F60(g_004F72F4->m_c4, 0x140, g_004F72F8, 1);
        Helper0049FC99(g_004F72F8, f);
        Helper0049FC99(g_sz004BB514, f);
        Helper00467D00(g_004F72F8);
        Helper0049FC99(g_004F72F8, f);
        Helper0049FC48(f);
    }
}

// 0x00468f70 (parse {RRGGBB} colour)
int Func00468F70(char *s)
{
    char buf[17];
    if (s[0] && s[0] == '{' && s[1] && Helper00468F40(s[1]) && s[2] &&
        Helper00468F40(s[2]) && s[3] && Helper00468F40(s[3]) && s[4] &&
        Helper00468F40(s[4]) && s[5] && Helper00468F40(s[5]) && s[6] &&
        Helper00468F40(s[6]) && s[7] && s[7] == '}') {
        memset(buf, 0, sizeof(buf));
        Helper004A1970(buf, s + 1, 6);
        return (int)Helper004A21F6(buf, 0, 16);
    }
    return -1;
}

// 0x004697f0 (double SHA1 hex digest of the second string)
void Func004697F0(char *a, char *b, char *out, int size)
{
    char hex[65];
    char ctx[0x6c];
    char digest[32];
    Helper004695C0(ctx);
    if (strlen(a)) {
        Helper00469610(ctx, a, strlen(a));
    }
    if (strlen(b)) {
        Helper00469610(ctx, b, strlen(b));
    }
    Helper00469670(ctx, digest);
    Helper004697B0(hex, digest);
    memset(out, 0, size);
    Helper004A1970(out, hex, size - 1);
}

// ---- std::string-shaped class (VC7.1 SSO layout, 0x1c bytes) ----
// 0x00469a80 (+ catch fragments 0x00469af3/0x00469b1c/0x00469b8b)
// is _Copy, 0x00469d40 assign(string,pos,count),
// 0x00469e30 assign(const char*,count). The _Copy inventory
// entries are fragments of one EH function, so no single
// COMDAT can match a fragment size.
// B19R5: real Dinkumware hierarchy -- bad_alloc
// derives from exception (vptr + _m_what in the base,
// virtual dtor/what slots).  Every spec/catch-form
// dose on the flat shape left +3 (dword handler state
// store vs orig byte C6 45 FC 02); the derived-class
// catch cleanup/state numbering is the untried
// structural lever for the byte store.
struct CExcept32 {
    void *m_what;
    virtual ~CExcept32();
    virtual const char *What() const;
};

struct CBadAlloc32 : CExcept32 {
    CBadAlloc32(const CBadAlloc32 &right);
    virtual ~CBadAlloc32();
};

// B19R10: nothrow delete clone declared before CStr32
// so _Tidy below can use it (see definition-site note
// at the second declaration).
extern void Delete00469A80(void *p) throw();

struct CStr32 {
    void *m_alloc;
    union {
        char m_buf[16];
        char *m_ptr;
    };
    unsigned int m_size;
    unsigned int m_cap;
    char *MyPtr() const
    {
        // Dinkumware _Myptr form (orig _Copy: CMP cap,16 /
        // JB buf, ptr fallthrough).  Batch 18: const form
        // so assign uses right.MyPtr() directly (orig
        // EAX=16 shared src/dest cap compares).
        return 16 <= m_cap ? m_ptr : (char *)m_buf;
    }
    void Method004B08C3(); // _Xran
    void Method004B0903(); // _Xlen
    CStr32 &Method00469A00(unsigned int pos, unsigned int count); // erase
    void _Copy(unsigned int newsize, unsigned int oldlen);
    CStr32 &Assign00469D40(const CStr32 &right, unsigned int pos,
                           unsigned int count);
    CStr32 &Assign00469E30(const char *ptr, unsigned int count);
    // B18R2: throw() tidy (orig catch-all handler has
    // no EH state reset around the tidy stores; nested
    // try in catch retained from round 1).
    // B19R11: Dinkumware _Eos split (R10 _Tidy call
    // same size, only diff +0x122: both reraise PUSH 0s
    // hoisted before the cap store; orig PUSH 0/cap=15/
    // size=0/PUSH 0/buf[0]=0).  The _Eos boundary that
    // matched 0x481450 in R10 should sink the buf[0]
    // store behind the second push; cap=15 folds the
    // _Myptr conditional to m_buf as orig.
    __forceinline void _Eos(unsigned int n) throw()
    {
        m_size = n;
        (m_cap < 16 ? m_buf : m_ptr)[n] = 0;
    }
    __forceinline void _Tidy() throw()
    {
        if (m_cap >= 16) {
            // B19R10: nothrow delete inside _Tidy (real
            // operator delete; plain Helper declaration
            // kept an EH state reset alive in R8).
            Delete00469A80(m_ptr);
        }
        m_cap = 15;
        _Eos(0); // B19R11: see _Eos note above
    }
};

// Round 7: back to member thiscall forms (orig assign
// loads right/pos/count from stack, ret 0xc/0x8; R6 free
// __fastcall emitted but shifted one arg into EDX, obj
// 225/233/274/219 vs orig 227/234/259/215).  Emission
// lever this round is the opaque anchor32 at TU end (all
// args from q[], no constants -- R6 anchor passed literal
// pos/count/Wrap args, the likely inline/clone trigger).
// Coordinator manglings:
// ?Assign00469D40@CStr32@@QAEAAU1@ABU1@II@Z
// ?Assign00469E30@CStr32@@QAEAAU1@PBDI@Z
// ?Wrap0046CA20@CUnk0046CA20@@QAEHHHHHHHHHHH@Z
// ?Wrap0046F1C0@CUnk0046F1C0@@QAEHHHHHPAH0@Z

// B18R9: clone dummy for the _Copy retry allocate,
// returning char* so the retry stores straight to
// the dead newsize slot (orig handler MOV [EBP+8],EAX
// direct, while the first allocate goes through an
// EDX temp; same operator-new call shape, only the
// reloc target name differs).
// B18R10: exception-spec on the retry clone only
// (orig handler state byte store C6 45 FC 02; a dword
// state store would be exactly the +3 surplus).
// B18R13: throw(int) spec on the retry clone
// (throw(CBadAlloc32) in R10-R12 still left +3, as
// if the handler state store stayed a dword; orig
// C6 45 FC 02 byte store before the retry call).
// B19: retry clone throw() (throw(int)/throw(
// CBadAlloc32) both left +3 dword state store;
// orig C6 45 FC 02 byte store in handler).
// B19R2: throw() dose overshot 323->295 (inner
// catch-all/tidy eliminated as unreachable);
// revert retry to throw(CBadAlloc32) and move
// throw(int) to the first-allocate clone below
// (spec swap untried; orig state=0 dword store
// before first call, byte state=2 in handler).
extern char *Alloc00469A80(unsigned int n) throw(CBadAlloc32);
// B18R14: first-allocate clone declared throw(
// CBadAlloc32) -- exactly the caught type (orig
// state=0 dword store before the first call, byte
// state=2 in the handler; the plain operator-new
// declaration left +3, as if the handler state
// store stayed a dword).  void* return keeps the
// orig EDX temp store to the newsize slot.  New
// symbol ?AllocFirst00469A80@@YAPAXI@Z replaces the
// operator-new reloc at the first call site only.
// B19R3: spec-swap dose inert (+3 unchanged); both
// clones throw(CBadAlloc32) -- the one untried spec
// combination (orig dword state=0 before the first
// call, byte state=2 in the handler; every mixed
// spec pair left the +3 dword handler store).
extern void *AllocFirst00469A80(unsigned int n) throw(CBadAlloc32);
// B19R9: nothrow delete clone for _Copy's tidy/tail
// (R8 byte state=2 store now matches orig; remaining
// +3 = extra dword state=-1 reset after the try,
// 7 bytes, partly offset by tidy push scheduling.
// Orig has NO state reset in the continuation/tail:
// every post-try call there is intrinsic memcpy or
// operator delete, which is nothrow in the real TU.
// The plain Helper004A1368 declaration may keep the
// reset alive; a throw() clone should drop it, -7,
// and let the tidy PUSH 0s interleave as orig).
extern void Delete00469A80(void *p) throw();

void CStr32::_Copy(unsigned int newsize, unsigned int oldlen)
{
    // Round 4: Dinkumware _Copy shape.  Outer test as
    // MAX < newcap (orig CMP/JBE into growth, fallthrough
    // newcap=newsize); catch(bad_alloc) assigns
    // newcap=newsize before the retry allocate (orig
    // handler stores newsize to the newcap slot, state=2,
    // continuation reloads EBX from it).
    unsigned int newcap = newsize | 15;
    if (0xfffffffe < newcap) {
        newcap = newsize;
    } else if (newcap / 3 < m_cap / 2) {
        if (m_cap <= 0xfffffffe - m_cap / 2) {
            newcap = m_cap / 2 + m_cap;
        }
    }
    // B18R6: newptr aliases the dead newsize arg slot
    // (orig MOV [EBP+8],EDX/EAX for newptr, newcap the
    // only frame local at [EBP-0x18], handler reads
    // newsize from [EBP+8] before the retry overwrites
    // it); a plain newptr local took its own slot (+3).
    // B18R7: no newptr variable at all -- allocate/tail
    // read and write the dead newsize arg slot through
    // direct casts (orig newptr homed at [EBP+8], handler
    // reads newsize there before the retry overwrites
    // it); the R6 reference alias still cost +3, as if
    // its address materialization survived.
#define NEWPTR32 (*(char **)&newsize)
    // Round 9: single try with two catch clauses
    // (Dinkumware _TRY_BEGIN/_CATCH(bad_alloc)/
    // _CATCH_ALL/_CATCH_END outline), tail outside the
    // try.  Orig state=0 store sunk after PUSH newcap+1
    // at the first allocate, bad_alloc handler +0x73
    // saves ESP->[ebp-0x10] and sets state byte=2
    // before the retry allocate, continuation +0x93
    // has NO state reset, catch-all handler +0x10b
    // inlines _Tidy with PUSH 0 interleaved between
    // the cap/size stores.  R8 nested try emitted
    // state=0 then state=1 at the first allocate, no
    // ESP-save/state=2 in the handler, a state=0 reset
    // at the continuation, and both throw PUSH 0s
    // hoisted before the _Tidy stores (obj 320, same
    // size, only those state/scheduling diffs).
    // Batch 18: true Dinkumware outline -- nested try
    // INSIDE catch(bad_alloc) around the retry allocate,
    // outer catch-all.  Single-try two-catch obj handler
    // lacked orig ESP save [ebp-0x10] + state byte=2
    // (jmp disp 0x22 vs orig 0x29, exactly those 7 bytes);
    // nested-try-in-catch forces both, tidy handlers merge.
    // B18R3: no outer catch-all -- orig has ONE tidy
    // handler (0x469b8b); the outer catch-all duplicated
    // the _Tidy body (+18).  Only the retry allocate is
    // guarded by catch-all, as in the Dinkumware outline
    // where the first allocate's non-bad_alloc throw
    // propagates untidied.
    try {
        NEWPTR32 = (char *)AllocFirst00469A80(newcap + 1);
    // B19R4: catch by const reference (every spec
    // combination left +3 = dword handler state
    // store vs orig byte C6 45 FC 02; const-ref catch
    // is the untried handler-shape lever, expected to
    // flip the state=2 store to the byte form, -3).
    } catch (const CBadAlloc32 &) {
        // B18R5: retry allocate sized from newcap after
        // the assignment (orig handler MOV EAX,newsize /
        // MOV [newcap],EAX / INC EAX / PUSH EAX keeps
        // EAX live; R4 newsize+1 form was +3).
        try {
            // B18R12: assignment-expression sizing (orig
            // handler MOV EAX,newsize / MOV [newcap],EAX /
            // INC EAX / PUSH EAX keeps EAX live; the R5
            // separate newcap=newsize statement let the
            // compiler reload newcap for the +1, +3).
            NEWPTR32 = Alloc00469A80((newcap = newsize) + 1);
        // B19R7: inner catch typed const CExcept32& (base
        // class; R6 derived-typed inner catch inert +3 =
        // dword handler state store vs orig byte
        // C6 45 FC 02.  A base-class handler changes the
        // EH type/state numbering and funclet sharing
        // for the tidy handler, expected to flip the
        // state=2 store to the byte form, -3).
        // B19R6: inner catch typed const bad_alloc&
        // instead of catch-all (hierarchy R5 + const-ref
        // outer catch R4 both left +3 = dword handler
        // state store vs orig byte C6 45 FC 02; a second
        // typed catch changes EH state numbering/funclet
        // sharing for the tidy handler, expected to flip
        // the state=2 store to the byte form, -3).
        // B19R8: inner catch-all restored, now combined
        // with the R5 Dinkumware hierarchy + R4 const-ref
        // outer catch (catch-all alone predates both;
        // typed inner catches R6/R7 inert +3 = dword
        // handler state store vs orig byte C6 45 FC 02).
        // True Dinkumware outline is _CATCH_ALL + _Tidy
        // + _RERAISE; the untried combination should
        // flip the state=2 store to the byte form, -3.
        } catch (...) {
            // B18R8: tidy stores spelled inline in orig
            // order cap/size/buf (handler 0x469b8b: delete
            // if cap>=16, PUSH 0 interleaved, cap=15,
            // size=0, PUSH 0, buf[0]=0, throw); the
            // __forceinline _Tidy() throw() call was +3.
            // B19R10: _Tidy() call restored, now with the
            // nothrow delete inside it (R9 inline stores
            // same size, only diff = both throw PUSH 0s
            // hoisted before the cap/size/buf stores;
            // orig PUSH 0/cap=15/size=0/PUSH 0/buf=0).
            // The forceinline throw() boundary is the
            // untried scheduling lever for interleaving
            // one push between the stores; the +3 that
            // killed _Tidy() in B18R8 was the dword EH
            // state store, since fixed by R8/R9 doses.
            _Tidy();
            throw;
        }
    }
    if (oldlen > 0) {
        memcpy(NEWPTR32, MyPtr(), oldlen);
    }
    if (m_cap >= 16) {
        Delete00469A80(m_ptr);
    }
    m_buf[0] = 0;
    m_ptr = NEWPTR32;
    m_cap = newcap;
    m_size = oldlen;
    // B18R11: final NUL through a newcap ternary (orig
    // one CMP EBX,16 / JC chooses buf-vs-newptr for
    // the [ptr+oldlen] store, POP EDI interleaved);
    // MyPtr() re-checked m_cap after the stores.
    (newcap >= 16 ? NEWPTR32 : m_buf)[oldlen] = 0;
#undef NEWPTR32
}

CStr32 &CStr32::Assign00469D40(const CStr32 &right, unsigned int pos,
                               unsigned int count)
{
    if (right.m_size < pos) {
        Method004B08C3();
    }
    unsigned int rlen = right.m_size - pos;
    if (count < rlen) {
        rlen = count;
    }
    if (this == &right) {
        Method00469A00(pos + rlen, (unsigned int)-1);
        Method00469A00(0, pos);
    } else {
        if (rlen > 0xfffffffe) {
            Method004B0903();
        }
        // Round 9: Dinkumware assign outline -- else-if
        // (rlen == 0) clear branch storing m_size = rlen
        // (orig MOV [ebx+0x14],EBP, 3 bytes), then
        // if (0 < rlen) memcpy with the m_size/MyPtr
        // tail unconditional (orig TEST/JBE skips only
        // the memcpy to the shared tail store; else-if
        // TEST/JNE jumps back to that JBE).  R8 early
        // returns + m_size = 0 emitted MOV [ebx+0x14],0
        // (7 bytes) and JA instead of JNE (obj 231 vs
        // orig 227, the only diffs).
        if (m_cap < rlen) {
            _Copy(rlen, m_size);
        } else if (rlen == 0) {
            m_size = rlen;
            *MyPtr() = 0;
            return *this;
        }
        // Batch 18: tail inside if(0<rlen) -- orig TEST/JBE
        // after _Copy jumps over memcpy AND tail to the
        // epilogue; unconditional tail made obj JBE land on
        // the tail store (469e30 1-byte disp diff).
        if (0 < rlen) {
            memcpy(MyPtr(), right.MyPtr() + pos, rlen);
            m_size = rlen;
            MyPtr()[rlen] = 0;
        }
    }
    return *this;
}

CStr32 &CStr32::Assign00469E30(const char *ptr, unsigned int count)
{
    // Round 9: Dinkumware assign outline as in
    // Assign00469D40 -- else-if (count == 0) storing
    // m_size = count (orig MOV [ebx+0x14],EBP), then
    // if (0 < count) memcpy, unconditional tail.
    // R8 early returns + m_size = 0 emitted the
    // 7-byte imm store and JA vs orig JNE back to
    // the TEST/JBE (obj 238 vs orig 234).  Range
    // test form from R8 kept (matched orig).
    if (ptr >= MyPtr() && MyPtr() + m_size > ptr) {
        return Assign00469D40(*this,
                              (unsigned int)(ptr - MyPtr()), count);
    }
    if (count > 0xfffffffe) {
        Method004B0903();
    }
    if (m_cap < count) {
        _Copy(count, m_size);
    } else if (count == 0) {
        m_size = count;
        *MyPtr() = 0;
        return *this;
    }
    if (0 < count) {
        memcpy(MyPtr(), ptr, count);
        m_size = count;
        MyPtr()[count] = 0;
    }
    return *this;
}

// 0x0046acc0 (unload a script from the pool)
struct CUnk0046ACC0 {
    union {
        struct {
            void *m_pp[1];
            char _p1[0x40 - 4];
            char m_name[1][0xff];
        };
        struct {
            char _p2[0x1030];
            int m_1030;
        };
    };
    void Wrap(int id);
};

struct CSub0046ACC0 {
    void Method00469C80(void *amx);
};

extern CSub0046ACC0 *g_004FC440;

void CUnk0046ACC0::Wrap(int id)
{
    int ret;
    if (Helper00401710(m_pp[id], g_sz004BBB30, &ret) == 0) {
        Helper00401C90(m_pp[id], &ret, ret);
    }
    if (g_004FC438->m_3c) {
        g_004FC438->m_3c->Method00482EC0(m_pp[id]);
    }
    Helper0046FC20(m_pp[id]);
    g_004FC440->Method00469C80(m_pp[id]);
    Helper00407360(m_pp[id]);
    Helper00407DE0(m_pp[id]);
    Helper00407DE0(m_pp[id]);
    Helper00407DE0(m_pp[id]);
    Helper00404B60(m_pp[id]);
    Helper00407DE0(m_pp[id]);
    if (m_pp[id]) {
        Helper004A1368(m_pp[id]);
        m_pp[id] = 0;
    }
    m_name[id][0] = 0;
    m_1030--;
}

// 0x0046ca20 (call a public in every loaded script)
struct CUnk0046CA20 {
    void *m_pp[16];
    int Wrap0046CA20(int a, int b, int c, int d, int e, int f,
                     int g, int h, int i, int j);
};

// Round 7: member thiscall (orig ret 0x28, j=EBX/i=EBP
// loaded from stack, idx reuses the dead j arg slot,
// deferred push cleanup ADD ESP,0x40 after 8 pushes).
int CUnk0046CA20::Wrap0046CA20(int a, int b, int c, int d, int e,
                               int f, int g, int h, int i, int j)
{
    int ret = 0;
    for (int k = 0; k < 16; k++) {
        int idx;
        if (m_pp[k] &&
            Helper00401710(m_pp[k], g_sz004BBF30, &idx) == 0) {
            Helper00401C50(m_pp[k], j);
            Helper00401C50(m_pp[k], i);
            Helper00401C50(m_pp[k], h);
            Helper00401C50(m_pp[k], g);
            Helper00401C50(m_pp[k], f);
            Helper00401C50(m_pp[k], e);
            Helper00401C50(m_pp[k], d);
            Helper00401C50(m_pp[k], c);
            Helper00401C50(m_pp[k], b);
            Helper00401C50(m_pp[k], a);
            Helper00401C90(m_pp[k], &ret, idx);
            if (ret) {
                return 1;
            }
        }
    }
    return ret;
}

// 0x0046f1c0 (call a public with two vec3 arguments)
struct CUnk0046F1C0 {
    char _pad[0x68];
    unsigned char m_68;
    int Wrap0046F1C0(int a, int b, int c, int d, int *e, int *f);
};

// Round 9: sequential declaration-initialization
// (idx, e0, ret=1, e1, e2 in source order after the
// f loads).  Orig locals (sub 0xc): idx highest, e0
// middle, ret lowest; e1/e2 spill to the dead e/f
// arg slots; store order e0, ret=1 (sunk between the
// lookup pushes), e1, e2.  R8 separate decls +
// assignments rotated the spill slots (ret in the f
// arg slot, e1 in the ret local, e2 in the e arg
// slot; same size, only slot-offset diffs).
int CUnk0046F1C0::Wrap0046F1C0(int a, int b, int c, int d, int *e, /* B20R93: plain e/f params restored -- const pointer params R91/R92 mangle QAH not PAH (units.csv symbol PAH0), unit unjudged; top-level const on pointer param is encoded by VC7.1. */ /* was B20R91: /* B20R91: const-qualified e pointer parameter (plain e in every dose; const dosed on f locals R86 and et temps R82/R83, deref forms R87/R89/R90, volatile e0 store R88, all size 215 diff +0x2a e-load group; const on the e parameter itself never tried). Orig MOV EAX,[ESP+0x30] loads e once, then ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] grouped before e0 store [ESP+0x14], e slot later overwritten by et1 store -- e immutable, single EAX transient. A const pointer claimant is register-only without a register-keyword entry hoist, should anchor the grouped load order. Top-level const is not mangled, symbol unchanged. Confirm diff past +0x2a, size 215, SUB ESP,0xc; refute load order unchanged. */
                               int *f) /* B20R92: const-qualified f pointer parameter, completing the pair with const e R91 (plain f in every dose; const on f locals R86, et temps R82/R83, deref forms R87/R89/R90, volatile e0 store R88, const e R91, all size 215 diff +0x2a e-load group). Orig loads f once into EAX, EBX/EBP/EDI f-field loads interleaved with pushes, then e load group, f slot later overwritten by et2, f immutable single EAX transient like e. Const f claimant reseats the f load group without a register-keyword entry hoist, cascading into e-group order. Top-level const unmangled, symbol unchanged. Confirm diff past +0x2a, size 215; refute load order unchanged. */
{
    CUnk0046F1C0 *const self = this; /* R155: plain-const self register dropped (register-const R123/register-mutable R151/plain R153, plain-const never; orig PUSH ESI/MOV ESI,ECX 0x46f1c3-c4 immutable, obj219 vs orig215). Confirm toward215 grouped e-loads 0x46f1e9-f1; refute inert219/grows. Semantics identical. */ /* R153: plain self, register dropped (implicit this every dose, register-const R123, register-mutable R151; plain local self never; plain f-trio R150/plain fv46 R152 inert 219 vs orig 215); orig PUSH ESI/MOV ESI,ECX 0x46f1c3-c4, ESI=self for guard, lookup and all nine Helper00401C50 calls -- live across every call, natural callee seat, register hint is surplus entry claimant; confirm=size toward 215, PUSH ESI/MOV ESI,ECX entry, grouped ECX/EDX/EAX e-loads 0x46f1e9-f1; refute=inert 219 or size grows */ /* B20R151: register mutable self, const dropped register kept (orig push esi/mov esi,ecx 0x46f1c3-c4, esi=self for guard, lookup and all nine Helper00401C50 calls; obj 219 vs orig 215 through implicit this every dose then register-const self R123 — register-mutable self combo never dosed, plain f1/f2/f0 R150 kept). Confirm: push esi/mov esi,ecx entry, grouped ECX/EDX/EAX e-loads, size toward orig 215 SUB ESP,0xc; refute: inert 219 or rotation/frame unchanged */ /* B20R123: entry-born register const self alias (orig 215: push esi/mov esi,ecx 0x46f1c3-c4/mov al,[esi+0x68]/test al,al, esi=self pushed for lookup and all nine Helper00401C50 calls; implicit this in every dose through struct-copy e R120/duplicate ret-store drop R122, diff +0x2a e-load rotation, self alias never tried here). Immutable register claimant born before the guard pins the esi seat ahead of f0/f1/f2 and et claimants, cascading into the e-load group. Confirm: push esi/mov esi,ecx entry shape, diff past +0x2a, size 215, SUB ESP,0xc; refute: inert copy-prop to implicit this or rotation/frame unchanged. Semantics/mangling identical. */
    if (0 != self->m_68) goto main0046F1C0; /* R159: constant-left m_68 guard commute (bare truthiness since goto-main R106, ==0 early-return R102, constant-left never on this guard; plain-const self R155/register-mutable f-trio R156-R158 inert obj219 vs orig215); orig MOV AL,[ESI+0x68]/TEST AL,AL/JNZ main 0x46f1c6-cb, ESI=self entry seat before interleaved f pushes and grouped ECX/EDX/EAX e-loads 0x46f1e9-f1; constant-left node may reseat self claimant. Confirm toward215 grouped e-loads; refute inert219/grows. Semantics identical. */ /* B20R106: goto-main extraction, positive polarity (early-return guard every dose, ==0 R102, goto layout never here; size 215 diff +0x2a e-load rotation). Orig mov al,[esi+0x68]/test al,al/jnz main over cold return block, f loads interleaved pushes, e loads grouped. Source layout matches orig block order, f/et born after label, may unrotate e-loads. Confirm: test al,al+jnz, diff past +0x2a, size 215; refute: rotation unchanged/frame grows. Label precedes declarations) */
    return 0;
main0046F1C0: ;
    // B18R5: vec struct copies (orig f[1]/f[2]/f[0] to
    // EBX/EBP/EDI, e[0] to the top local, e[1]/e[2] to
    // the dead e/f arg slots, ret local lowest; scalar
    // locals in every decl order rotated the slots).
    // B18R6: idx/ret declared before the vec copies,
    // ret assigned after them (orig locals high-to-low
    // e0/idx/ret, ret=1 store sunk between the lookup
    // pushes; declaring idx/ret after the copies in
    // R5 rotated the frame slots at the same size).
    // B18R7: interleaved declarations idx/ev/ret/fv so
    // the frame slots fall idx highest, e0 middle, ret
    // lowest (orig layout) while the copies still load
    // f first into EBX/EBP/EDI, then e; declaring
    // idx/ret before both vec copies (R6) rotated ret
    // above e0 at the same size.
    // B18R8: int[3] vecs with scalar assigns in orig
    // load order f[1]/f[2]/f[0] (EBX/EBP/EDI), then
    // e[0]/e[1]/e[2], ret=1 last (orig ret store sunk
    // between the lookup pushes, e[1]/e[2] stores to
    // the dead e/f arg slots after it); struct copies
    // in every decl order rotated the frame slots at
    // the same size.
    // B18R9: idx/e0/ret as one struct {ret,e0,idx} so
    // the frame layout is forced to orig (idx highest
    // local, e0 middle, ret lowest) instead of relying
    // on allocator slot rotation; e1/e2 plain scalars
    // spilling to the dead e/f arg slots, fv scalars
    // in EBX/EBP/EDI as before.
    // B18R13: L declared after the fv register locals
    // below (declaring L first in R9-R12 rotated its
    // slots at the same size; orig idx highest local,
    // e0 middle, ret lowest, e1/e2 in dead e/f slots).
    // B18R10: e1/e2 reference-alias the dead e/f arg
    // slots (orig stores there, reloads at push time)
    // combined with the R9 struct L; R3 aliases alone
    // scheduled as through-reference writes, R9 plain
    // scalars rotated.  e2 assigned before e1 so the
    // e pointer slot is overwritten last.
    // B19R12: e1/e2 volatile references (see store
    // note below; R11 all-volatile stores regressed
    // to 223 vs orig 215, f1/f2 homed in frame).
    // B19R14: e1/e2 as cast macros, no reference
    // locals (orig lea ecx,[esp+0x14] idx slot, sub
    // 0xc; R12 volatile reference locals homed in
    // the frame, lea [esp+0x30] at +0x32 same total
    // size -- macros have no frame home, stores and
    // push reloads stay volatile through the cast).
    // B20R2: plain (non-volatile) cast macros (R14
    // volatile macros same size, diff still +0x32
    // lea idx [esp+0x30] vs orig [esp+0x14] -- volatile
    // stores kept et/L frame homes high; plain macro
    // stores to the dead arg slots are untried).
#define E1_46F1C0 (*(int *)&e)
#define E2_46F1C0 (*(int *)&f)
    // B18R11: fv as a struct with field assigns in
    // orig load order (EBX=f[1]/EBP=f[2]/EDI=f[0]);
    // the int[3] array form rotated the L slots at
    // the same size.
    // B18R12: fv as register scalar locals decl-init
    // in orig load order (EBX=f[1]/EBP=f[2]/EDI=f[0],
    // no frame home); struct/array fv forms rotated
    // the L slots or rescheduled the e0/ret stores at
    // the same size.
    // B19: volatile-cast f reads pin orig load order
    // f[1]/f[2]/f[0] into EBX/EBP/EDI (plain reads
    // rescheduled f[2] first, same size).
    // B19R2: volatile reads kept, register dropped
    // (register+volatile grouped PUSH EBP/EDI before
    // the loads, diff moved to +0x1b; orig interleaves
    // PUSH EBX/load f[1]/PUSH EBP/load f[2]/PUSH EDI/
    // load f[0], as plain register form did).
    // B19R3: dropping register was inert (same size,
    // same +0x1b grouped PUSH EBP/EDI); register
    // restored with decl/assign split and interleaved
    // per element, so each register claim (and its
    // push) is sequenced with its own volatile load
    // instead of all claims grouping up front.
    // B19R4: volatile dose halved -- only the middle
    // read stays volatile, f1/f0 plain register
    // decl-init interleaved (all-volatile grouped
    // PUSH EBP/EDI before the loads at +0x1b; plain
    // register form interleaved PUSH/load per element
    // as orig but rescheduled f[2] first, so the one
    // volatile f[2] read should pin load order
    // f[1]/f[2]/f[0] while lazy pushes interleave).
    // B19R5: decl-init order rotated to f0/f1/f2, all
    // plain (R4 halved-volatile load order was
    // f[2]/f[0]/f[1] into EBX/EBP/EDI -- a left
    // rotation of source order f1/f2/f0, diff +0x1d;
    // rotating the source by one should land the
    // scheduler's rotation on orig f[1]/f[2]/f[0]
    // into EBX/EBP/EDI with interleaved pushes).
    // B20R4: L declared before the f register locals
    // (orig lea ecx,[esp+0x14] idx slot, sub 0xc;
    // L-after-f in B20R3 still lea'd [esp+0x30] same
    // total size -- L-first was only tried with
    // volatile macros/et reads, on the current plain
    // shape it should shrink the frame to orig).
    struct { int ret; int e0; int idx; } L;
    struct CV46F1 { int m0; int m1; int m2; int Get137(int i137) const { return *(&m0 + i137); } }; /* R137: e loads through a const member accessor, direct field reads dropped (field reads ev46.m0, ev46.m1, ev46.m2 in every dose since struct copy R120 and reference alias R109, member helper never in this unit; obj 215 size match, diff +0x2a e-load rotation). Orig loads the e base once into EAX at 0x46f1e5, then ECX=[EAX], EDX=[EAX+4], EAX=[EAX+8] grouped at 0x46f1e9-f1 before the e0 store: three member-offset loads off one this base. A const member accessor makes that base a this claimant born before the load group, anchoring the grouped ECX, EDX, EAX order. Confirm diff moves past +0x2a, size 215, SUB ESP,0xc; refute e-load rotation unchanged or frame grows. */ CV46F1 &fv46 = *(CV46F1 *)f; /* R152: plain fv46 ref, const dropped (const ref since accessor R137, plain f1/f2/f0 R150/register self R151 kept; obj219 vs orig215; orig f loads EBX/EBP/EDI interleaved pushes then grouped ECX/EDX/EAX e loads). Confirm toward215 grouped e loads; refute inert219. */ /* R139: f vec by reference like e side ev46, 12B by-value copy dropped (copy since R115, accessor Get137 R137/R138 on copy; obj 215 diff +0x2a e-load rotation). Orig loads both vecs off base pointers once: f EBX/EBP/EDI interleaved pushes 0x46f1da-e3, e ECX/EDX/EAX group 0x46f1e9-f1, no copy home. Confirm diff past +0x2a size 215 SUB ESP,0xc; refute rotation unchanged. */ /* R149: dead fp register-const claimant dropped (pair dropped R147 decl left fp unused; obj219 vs orig215 orig f EAX transient loads/pushes interleaved no fp seat). Confirm toward215 grouped e loads; refute inert219/size leaves. */ /* B20R115: by-value 12B struct copy of *f (215 diff +0x2a e-load rotation; ref aliases R109/R110 inert). Orig interleaved push ebx/ebp/edi with f1/f2/f0 loads; confirm diff past +0x2a size 215, refute rotation/frame grows. */ /* B20R110: reference alias to f param slot, f loads below through fp (direct f derefs in every dose; ep reference alias R109/assume R108/goto-main R106/index-first f R105 kept, size 215 diff +0x2a e-load rotation). Orig mov eax,[esp+0x28] f once 0x46f1d6, push ebx/mov ebx,[eax+4], push ebp/mov ebp,[eax+8], push edi/mov edi,[eax] interleaved 0x46f1da-e3, then e loads ecx/edx/eax grouped -- f is a single eax transient bound to its param slot, never a value-copy claimant. Slot-bound reference may anchor the single f load and interleaved push/load seats, cascading into the e group. Same addresses/values/order, signature PAH0 unchanged. Confirm: diff past +0x2a, size 215, SUB ESP,0xc; refute: f/e load order unchanged or frame grows) */
    register int f1; f1 = fv46.Get137(1); /* B20R162: f1 decl/assign split in accessor shape, decl-init in every dose since R137 (split only B19R3 volatile-read form). Orig push ebx then mov ebx,[eax+4] 0x46f1da-db, seat claimed before load, interleaved push/load per element. Confirm toward 215, interleaved pushes, grouped e-loads; refute inert 219. Semantics identical. */ /* R156: register-mutable f1, const not re-added (register+const f-trio R100-R150, plain trio R150, register-mutable never in accessor/et-slot shape; plain fv46 R152/plain self R153/plain ev46 R154/plain-const self R155 kept, obj219 vs orig215). Orig PUSH EBX/MOV EBX,[EAX+4] 0x46f1da-db f1=EBX first interleaved push, live across lookup call 0x46f210 to PUSH EBX 0x46f223. Single register claimant on f1 alone (f2/f0 stay plain) reseats EBX ahead of EBP/EDI without the const-trio grouping that held 219. Confirm toward215, interleaved PUSH EBX/EBP/EDI, grouped ECX/EDX/EAX e-loads 0x46f1e9-f1; refute inert219/grows. Semantics/mangling identical. */ /* B20R150: plain f1/f2/f0 register+const trio dropped (combo since R100, plain never accessor/f-ref/et-slot shape; obj219 vs orig215; orig EBX/EBP/EDI interleaved pushes 0x46f1da-e3 live across lookup, natural callee seats). Confirm toward215 grouped e loads; refute inert219. */ /* R138: f loads via const member accessor like e side R137 (fp pointer-arith in every dose); orig f1/f2/f0 interleaved PUSH EBX/EBP/EDI 0x46f1da-e3 then e ECX/EDX/EAX group. Confirm diff past +0x2a size 215; refute rotation unchanged. */ /* B20R127: split f trio decls f1/f2/f0 (grouped list R103-R126 inert 215, split only et R104; orig f loads interleaved push ebx/ebp/edi). Confirm diff moves past +0x2a size 215; refute inert. */ /* B20R127 fix: drop dangling declarator (CI C2159) */ /* B20R126: f declarator order f1/f2/f0 mirroring orig load order (f0/f1/f2 grouped list since R103; pair R117/helper R119/brace-init e R124 inert 215 diff +0x2a e-load rotation). Orig MOV EBX,[EAX+4]/MOV EBP,[EAX+8]/MOV EDI,[EAX] 0x46f1db-e3 loads f[1],f[2],f[0] interleaved with pushes before e ECX/EDX/EAX group; initializer sequence in that order reseeds claimant seating. Confirm diff past +0x2a size 215; refute rotation unchanged. */ /* B20R103: f0/f1/f2 merged into one declaration list (three separate decl statements in every dose incl register+const trio R100 and deref R99, size 215 diff +0x2a e-load rotation; merged decl-list tried only on et R93/R95, never f). Orig PUSH EBX/MOV EBX,[EAX+4] f1, PUSH EBP/MOV EBP,[EAX+8] f2, PUSH EDI/MOV EDI,[EAX] f0 interleaved 0x46f1da-e3, then e loads ECX/EDX/EAX grouped; one decl-list scheduling unit for f may emit interleaved push/load in orig rotation and unrotate e group. Confirm: diff past +0x2a, size 215, SUB ESP,0xc; refute: f/e load order unchanged or frame grows. */ /* B20R100: register+const f0/f1/f2 trio (register f pre-R86 and const f R86 each alone, combo never tried), orig evidence 0x46f1da PUSH EBX/MOV EBX,[EAX+4] f1, PUSH EBP f2 0x46f1df, PUSH EDI f0 0x46f1e2 interleaved callee-saved seats, confirm/refute: CI diff past +0x2a at size 215 confirms, e-load rotation unchanged refutes */ /* B20R99: f loads deref form *f/*(f+1)/*(f+2). Confirm diff past +0x2a size 215; refute unchanged. */ /* R86: const f locals (plain f R85, register f before; const only on et temps R82/R83, never f). Orig EBX=f[1]/EBP=f[2]/EDI=f[0] interleaved PUSH/load, immutable across helper calls, then ECX/EDX/EAX e-loads grouped; const makes f register-only claimants without register keyword grouped-push scheduling, reseating e-load group. Confirm diff past +0x2a, size 215, SUB ESP,0xc; refute f frame-homes or load order unchanged. */ /* R85: plain f locals (register f since B18R12; plain only with volatile reads B19R2); orig EBX=f[1]/EBP=f[2]/EDI=f[0] interleaved PUSH/load, then ECX/EDX/EAX e-loads grouped -- f live across calls claims callee-saved naturally, dropping register claimants may reseat e-load group scheduling */
    register int f2 = fv46.Get137(2); /* R157: register-mutable f2, const not re-added (register+const f-trio R100-R150, plain trio R150, register-mutable f1 only R156; plain fv46 R152/plain-const self R155/plain ev46 R154 kept, obj219 vs orig215). Orig PUSH EBP/MOV EBP,[EAX+8] 0x46f1de-df second interleaved f seat, f2=EBP live across lookup to first push call 0x46f21c, then grouped ECX/EDX/EAX e loads 0x46f1e9-f1. Register f2 beside register f1 should seat EBP second and unrotate e-load group. Confirm toward215 grouped e loads; refute inert219. Semantics identical. */ /* R138: see f1 above */ /* B20R110: fp alias, see above */ /* B20R105: index-first operand order f1/f2 (pointer-first *(f+1)/*(f+2) since deref R99, merged list R103/split et R104 kept, size 215 diff +0x2a e-load rotation; index-first tried on et R101, never f). Orig PUSH EBX/MOV EBX,[EAX+4] f1, PUSH EBP/MOV EBP,[EAX+8] f2, PUSH EDI/MOV EDI,[EAX] f0 interleaved 0x46f1da-e3, then e loads ECX/EDX/EAX grouped. *(1+f)/*(2+f) swap the addition operand order VC7.1 schedules the f load group from, anchoring f1/f2 seats ahead of the e group so it emits unrotated. Confirm: diff past +0x2a, size 215, SUB ESP,0xc; refute: rotation unchanged. */
    register int f0 = fv46.Get137(0); /* R158: register-mutable f0, const not re-added (register+const f-trio R100-R150, plain trio R150, register-mutable f1 R156/f2 R157 only, plain fv46 R152/plain-const self R155 kept, obj219 vs orig215); orig PUSH EDI/MOV EDI,[EAX] 0x46f1e2-e3 third interleaved f seat, f0=EDI live across lookup to third push call. Confirm toward215 grouped e-loads 0x46f1e9-f1; refute inert219. Semantics identical. */ /* R138: see f1 above */ /* B20R110: fp alias, see above */ /* B20R105: index-first, see f1 above */
    // B18R14: store order e0, ret=1, e2, e1 (orig
    // e0 store, lookup pushes with ret=1 sunk between
    // them, then e1/e2 stores to the dead arg slots;
    // ret-last in R13 rotated the L slots at the same
    // size).  e2 before e1: the e slot is overwritten
    // last, after e[1] is read.
    // B19R6: e vector loaded into register temps first
    // (orig ECX=e[0]/EDX=e[1]/EAX=e[2] all loaded, then
    // e0 store, lookup pushes with ret=1 sunk between
    // them, then e1/e2 arg-slot stores; direct assigns
    // stored e0 immediately after the ECX load, first
    // diff +0x2b orig MOV EDX,[EAX+4] vs obj e0 store).
    // Named temps should group the three loads before
    // any store, mirroring the f register locals.
    // B19R7: et decl-init order rotated to et2/et0/et1
    // (R6 et0/et1/et2 loaded e[1]->ECX/e[2]->EDX first,
    // diff +0x2a; the scheduler starts at the second
    // decl-init, as the f0/f1/f2 rotation proved in R5,
    // so rotating source order right should land orig
    // e[0]->ECX/e[1]->EDX/e[2]->EAX load order).
    // B19R8: e vec as one struct temp, field assigns
    // in e[0]/e[1]/e[2] order (register scalar temps
    // in every rotation R6/R7 loaded e[1] first, diff
    // +0x2a orig 08 8b 50 04 vs obj 48 08 8b 50 -- a
    // 2-byte instruction inserted before MOV EDX,
    // [EAX+4]).  A struct-copy-shaped temp should
    // schedule orig ECX=e[0]/EDX=e[1]/EAX=e[2] loads
    // grouped before the e0/ret/e2/e1 stores.
    // B19R9: volatile-cast e reads into register
    // temps in source order (R8 struct et scheduled
    // the loads right but homed et in the frame,
    // SUB ESP,0x18 vs orig 0xc, same total size;
    // plain register temps R6/R7 loaded e[1] first).
    // Volatile reads cannot reorder among themselves,
    // pinning orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped
    // before the e0/ret/e2/e1 stores, with no frame
    // home for the temps.
    // B20R3: plain e reads into register temps (R2 plain
    // cast macros inert, same size, lea idx [esp+0x30]
    // vs orig [esp+0x14] -- volatile et reads may home
    // the temps in frame; plain reads should shrink the
    // frame to orig sub 0xc layout).
    // B20R5: plain (non-register) et temps (L-first
    // in B20R4 still lea'd idx high, frame oversized
    // vs orig sub 0xc; orig et values live only in
    // caller-saved ECX/EDX/EAX -- register et claimants
    // on top of f0/f1/f2 may home in the frame).
    // B21: et decl-init rotated et1/et2/et0 (plain et
    // in B20R5 emitted loads/stores et2/et0/et1, a
    // rotation of source et0/et1/et2; rotating source
    // by one should land orig ECX=e[0]/EDX=e[1]/
    // EAX=e[2] with e0/ret/e1/e2 stores in order).
    // B20R10: volatile e reads into register temps in
    // source order, current plain-macro/L-first shape
    // (rotated plain et in B21 loaded e[2] first, diff
    // +0x2a; volatile reads pinned orig ECX=e[0]/EDX=
    // e[1]/EAX=e[2] in B19R9 but predates plain macros).
    /* B20R50: only et2 temp kept; e[0] stored direct
       to L.e0 and e[1] read inside the volatile
       arg-slot store below (et0/et1/et2 temps in
       every form since B19R6, plain et R30 inert
       223 vs orig 215, prefix +0x2 SUB ESP,0x14 vs
       orig 0xc). Orig ECX=e[0]/EDX=e[1]/EAX=e[2]
       transient loads, e0 store, lookup pushes,
       ret=1, e1/e2 arg-slot stores -- no e-value
       homed; three named et locals take two extra
       frame homes. et2 alone (must be read before
       the e slot is overwritten) should stay EAX
       transient, frame back to 0xc, -8. */
    // B19R10: volatile ret store (R9 same size, only
    // diff = ret=1 store sank after the e1/e2 arg-slot
    // stores; orig lea/push idx, push name, push this,
    // ret=1, e1 store, e2 store, call).  A volatile
    // store should pin ret ahead of the e1/e2 stores
    // while the call pushes still hoist before it.
    // B19R11: all three stores volatile, in orig order
    // ret/e1/e2 (R10 volatile ret alone inert, same
    // size, diff +0x40 orig ret store vs obj e1 store
    // -- the plain e1/e2 stores crossed the volatile
    // ret store).  Volatile accesses keep source order
    // among themselves, so ret should land between the
    // lookup pushes and the e1/e2 arg-slot stores.
    // B19R12: halved volatile dose -- plain ret store,
    // e1/e2 stores through the volatile references
    // above (R11 all three volatile stores regressed
    // 215->223, SUB ESP,0x14, f1/f2 frame-homed, push
    // order rotated; R10 volatile ret alone inert,
    // plain e1/e2 crossed it).  Volatile e1/e2 cannot
    // cross each other and should sink behind the
    // plain ret store, restoring orig lea/push idx,
    // push name, push this, ret=1, e1, e2, call with
    // f0/f1/f2 back in EDI/EBX/EBP, -8.
    // B20R10F: store order rotated e2/ret/e1 (obj
    // same size, diff +0x40 orig ret store vs obj
    // e1 store -- scheduler emitted e1/e2/ret, a
    // rotation of source ret/e1/e2, as with the
    // f/et decl rotations; rotating source by one
    // should land orig ret/e1/e2 after the pushes).
    /* B20R72: et0 temp beside et1 below, L.e0 store from et0 (et1-only R52 size-match, diff +0x2d slot/load swap; et0+et1 pair never tried -- et2-only R50 frame 0x10, three temps homed). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] loads grouped before e0 store [ESP+0x14], lea idx, pushes, ret, e1/e2 slot stores; direct L.e0=e[0] store interleaves into the load group swapping slot order at +0x2d. et0/et1 in ECX/EDX let e[2] load hoist as EAX third, then stores in orig order, frame stays 0xc. */ /* B20R51: no et2 temp; e[2] stored direct to dead f arg slot in comma below (R50 et2-only moved 223->219, frame still 0x10 vs orig 0xc). Orig EAX=e[2] transient then store to f slot, f0/f1/f2+this exactly fill EBX/EBP/EDI/ESI across lookup call; et2 live across call is 5th value forcing a frame home. Direct f-slot store (f loads already done, e ptr intact until last store) should restore sub 0xc, -4. */
    /* R75: see et1 note */ /* B20R73: et2 temp beside et0/et1, comma store from et2 (et0+et1 R72 inert, diff +0x2d slot/load swap; e[2] read inside the volatile comma after the L.e0/ret stores in every size-match form). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] loads grouped, then e0 store, lookup pushes, ret=1, e1/e2 arg-slot stores; the in-comma e[2] read lets the e0 store interleave into the load group at +0x2d. et2 dead after the comma store, pre-call like et0/et1, should stay EAX transient and group the three loads, frame 0xc. */
    /* R83: et2 const decl-init at assign point below */ /* R78: see et0 note */ /* B20R76: et decl-init order reversed et2/et1/et0 (source et0/et1/et2 in R75 register-et1/et2 shape; size-match, first diff +0x2a orig 08 8b 50 04 vs obj 48 08 8b 50 = obj loads ECX=e[2] 8b4808, EDX=e[1], then e[0] -- exact reverse of source order). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped before e0 store; reversing decl order should make the scheduler's reverse emission land orig load order, register/plain flags per-variable unchanged. Confirm: diff moves past +0x2a; refute if et1/et2 arg-slot homes swap (push reload offsets) or frame grows. */
    /* R75: register et1/et2 only, et0 plain (plain et1/et2 R74 size-match slot/load swap; all-register et homed frame). Orig e1/e2 live across lookup call in dead e/f arg slots -- register claimants under full callee-saved pressure should home there, loads grouped ECX/EDX/EAX */ /* B20R52: et1 temp + plain L.ret store (R51 no-et moved to size-match, diff +0x2d/+0x30 e[1]/e[2] load order swapped, +0x3a ret store before PUSH imm). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] loads in index order, e0 store, lookup pushes, then ret=1 and slot stores; comma f=e[2] before e=e[1] loads e[2] first, volatile ret forces store ahead of pushes. et1 captures e[1] in EDX before e[2] load, plain ret can sink after pushes. */
    /* R83: et1 const decl-init at assign point below */ /* R78: see et0 note */ /* B20R76: see et2 note */
    /* R82: et0 const decl-init at assign point below */ /* R79: all-plain et temps, reversed et2/et1/et0 decl order kept (R78 register-et0-only size-match 215, diff +0x2a e-load group; all-plain only tried source-order R74, reversed only with register claimants). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped transient loads then L.e0 store, et1/et2 param-homed in dead e/f arg slots, et0 dead after L.e0 store -- plain et0 should stay ECX-transient with no register claimant rotating the load group, frame SUB ESP,0xc. Confirm diff moves past +0x2a, size 215; refute if frame grows or load order unchanged. (was R78: register on et0 only, et1/et2 plain, reversed et2/et1/et0 decl order kept (R75 register et1/et2 + plain et0 and R77 all-register both size-match 215, diff in e-load group +0x2a; inverse halving untried). Orig ECX=e[0] transient, EDX=e[1]/EAX=e[2] then stores to dead e/f arg slots, reloads at push time -- et1/et2 are genuine plain locals param-homed by the allocator, only et0 wants a register claim for the grouped ECX/EDX/EAX load sequence before the L.e0 store. Confirm: diff moves past +0x2a, size stays 215, frame SUB ESP,0xc; refute if et1/et2 home in frame (frame grows) or arg-slot homes swap. */ /* R77: register et0 in reversed et2/et1/et0 decl order (plain et0 in R75/R76 size-match, diff at e-load group +0x2a; all-register et only tried pre-reversal/volatile forms and homed frame). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped transient loads then e0 store, lea idx, pushes, ret=1, e1/e2 arg-slot stores; et0 dead after L.e0 store, register claim should keep it ECX-transient without frame home, frame stays sub 0xc. Confirm diff moves past +0x2a/size stays 215; refute frame grows or et homes swap. */
    /* R147: fp/ep pair dropped, ev46 reads e directly below (pair since R117; drop dosed r145 collateral-reverted unjudged; obj 219 vs orig 215). Confirm toward 215 grouped e loads; refute still 219. */ /* B20R117 (superseded): fp/ep adjacency pair one claimant (separate fp/ep aliases R109/R110, memcpy e R116, 215 diff +0x2a e-load rotation). Orig f eax transient interleaved pushes, then e ecx/edx/eax grouped. Confirm diff past +0x2a size 215; refute rotation unchanged/frame grows. */ /* R109: reference alias to e param slot (value-copy ep every dose; split-et R104/index-first-f R105/goto-main R106/goto-done R107/assume R108 kept, size 215 diff +0x2a e-load rotation). Orig MOV EAX,[ESP+0x30] e once, ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] grouped before e0 store. Slot-bound reference claimant may anchor the single e load and un-rotate the group. Confirm: diff past +0x2a, size 215; refute: rotation unchanged. */
    /* R147: assume dropped with pair, see above */ /* R108 (superseded): distinct e/f vecs assume (never tried here; size 215 diff +0x2a e-load rotation, orig f loads EBX/EBP/EDI then e loads ECX/EDX/EAX grouped 0x46f1e5-f1 with no aliasing stall; assume may unrotate e-load group, confirm diff past +0x2a size 215, refute unchanged) */ /* B20R98: pointee-const ep; const-pointer ep R94 + register R97 kept, pointee const never tried */ /* B20R97: register const ep alias, const alias R94 kept. Asm: orig mov eax,[esp+0x30] e once, ecx=[eax]/edx=[eax+4]/eax=[eax+8] grouped before e0 store esp+0x14, e slot later overwritten by et1 store; size 215 matched, diff +0x2a e-load rotation through const ep R94, merged et lists R93/R95 and comma et R96. Register hint on ep never tried. Immutable register claimant should anchor e in EAX and group the three loads in orig order. Confirm: diff moves past +0x2a, size stays 215; refute: rotation unchanged. */ /* B20R94: write-once const alias ep for e after f loads (direct param derefs in every et dose; const e/f params R91/R92 invalid mangling QAH, merged decl-list R93 size 215 diff +0x2a e-load rotation). Orig loads e ptr once [ESP+0x30] after f fields, then ECX/EDX/EAX grouped; local const alias mirrors immutable EAX transient, signature PAH kept. Confirm diff past +0x2a size 215; refute unchanged/ep homes. */
    { /* R165: ev46/et lifetime inner block */
    CV46F1 &ev46 = *(CV46F1 *)e; register int et1 = ev46.Get137(1); /* B20R161: register-mutable et1, const not re-added (plain et1/et2 since R148 dropped register+const, register-mutable et2 only R160, register-mutable et1 never; register-mutable f1 R156/f2 R157/f0 R158/constant-left m_68 guard R159 kept, obj219 vs orig215); orig grouped ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] e-loads 0x46f1e9-f1, et1=EDX stored to dead e arg slot 0x46f208 and reloaded at push 0x46f247, live across lookup call 0x46f210. Register et1 beside register et2 completes the mutable claimant pair without the const grouping that held 219. Confirm toward215, grouped ECX/EDX/EAX e-loads; refute inert219/grows. Semantics/mangling identical. */ /* R154: plain ev46 ref, const dropped completing fv46 R152 (const ev46 since accessor R137, plain never; plain f-trio R150/plain self R153 kept); orig MOV EAX,[ESP+0x30] e once 0x46f1e5, ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] grouped 0x46f1e9-f1 before e0 store, EAX transient no const claimant; confirm=size toward 215, grouped ECX/EDX/EAX e-loads; refute=inert 219 or rotation unchanged */ /* R148: et1/et2 plain, register+const claimant dropped now slot-homed (register const through R146 slot-home/R147 pair drop, plain et only pre-slot-home; obj219 vs orig215). Orig EDX=e[1]/EAX=e[2] transients stored dead e/f slots 0x46f208/0x46f20c, reloaded at pushes, no register live across lookup; immutable register claimants beside explicit slot stores may duplicate homes +4. Confirm toward215 grouped e loads, single slot stores/reloads; refute still219/rotation. */ /* R140: et1/et2 born before volatile e0 store below (orig groups 3 e loads before store; store-first barrier, rotation +0x2a, obj 215 exact). Confirm diff past +0x2a; refute unchanged. */ /* R136: e0 volatile store sequenced before et1/et2 births, dead et0 claimant dropped (et1/et2/et0 decls then direct e0 store R134/R135, obj215 diff +0x2a e-load rotation); orig ECX=e0 0x46f1e9, EDX=e1, EAX=e2, e0 store 0x46f1f1 before ret/e1/e2 stores; confirm 215 rotation gone, refute same diff */ /* R134: et decl order et1/et2/et0, true mirror of f1/f2/f0 split R127 (R128 split kept et0/et1/et2, size 215 diff +0x2a e-load rotation; orig f seats EBX/EBP/EDI in 1/2/0 birth order, e loads ECX/EDX/EAX then e0 stored dead -- et0 born last as the stored/dead claimant should rotate e-load regs to orig; confirm diff past +0x2a size 215, refute rotation unchanged) */ /* B20R128: split et trio decls et0/et1/et2 mirroring f split R127 (grouped list on current brace-init base; orig e loads ecx/edx/eax grouped 0x46f1e9-f1 then e0 store, et1/et2 homed in dead arg slots). Confirm diff moves past +0x2a size 215; refute inert. */ /* B20R124: brace-init ev46 sequenced e[0]/e[1]/e[2] loads (struct-copy node R120/memcpy R116/scalar et forms inert, 215 diff +0x2a e-load rotation). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped then e0 store. Brace initializer forces left-to-right element load order vs struct-copy rotation. Confirm diff past +0x2a size 215; refute rotation unchanged. */ /* B20R120: by-value 12B struct copy of *e symmetric to f copy R115 (memcpy e R116, scalar et loads before, 215 diff +0x2a e-load rotation). Orig e loads grouped ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] as one vec copy node after f EBX/EBP/EDI seats. Confirm diff past +0x2a size 215; refute rotation unchanged. */ /* B20R116: intrinsic memcpy of the e vec sequenced into et0 init (scalar et loads in every dose: indexed/deref/index-first/const/register/volatile/struct-temp; memcpy never tried here). Orig loads e ptr once [ESP+0x30] then ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] grouped in order 0x46f1e5-f1 before e0 store; obj rotates the scalar load group, diff +0x2a. A 12-byte intrinsic copy node expands as one ordered load group and et1/et2 reads CSE from it, un-rotating the group. Confirm: diff past +0x2a, size 215, SUB ESP,0xc; refute: rotation unchanged or frame grows. */ /* B20R113: register+const et decl-init list (register et split-decl/comma-assign R111, const et R82/R83, merged const lists R93/R95 each alone; register+const decl-init combo never, fp/ep aliases R110/R109, ret-comma R112 kept, size 215 diff +0x2a e-load rotation). Orig mov eax,[esp+0x30], ecx=[eax]/edx=[eax+4]/eax=[eax+8] grouped 0x46f1e5-ee before e0 store. Immutable register claimants born at loads may emit group unrotated. Confirm diff past +0x2a, size 215, SUB ESP,0xc; refute rotation unchanged or frame grows/et homes swap. */ /* B20R111: register on split et decls, comma assigns kept (plain split R104; register et only in pre-comma/ep-alias/goto-main shapes where all-register homed frame; fp alias R110 kept, size 215 diff +0x2a e-load rotation). Orig MOV EAX,[ESP+0x30], ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] grouped 0x46f1e5-ee before e0 store. Confirm: diff past +0x2a, size 215, SUB ESP,0xc; refute: rotation unchanged or frame grows. */ /* B20R104: et declarators split into separate statements (grouped int et0,et1,et2 since R96 comma-assign form; merged decl-init lists R93/R95 and separate decl-inits tried, separate uninitialized decls + comma assigns never). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped before e0 store; obj 215 diff +0x2a e-load rotation. Separate claimant births may unrotate the group. Confirm: diff past +0x2a, size 215, SUB ESP,0xc; refute: rotation unchanged or frame grows. */ /* B20R95: merged et decl-list source order et0/et1/et2 (merged list only tried et2/et0/et1 R93; separate source order R74 rotated loads). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped before e0 store; one decl-list scheduling unit orig load order should emit group unrotated. Confirm diff past +0x2a size 215; refute rotation persists. */ /* B20R93: et2/et0/et1 merged into one declaration list (three separate decl statements in every dose, size 215 diff +0x2a e-load group rotation). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped loads before e0 store; a single decl-list is one scheduling unit, may emit the three loads in list order grouped instead of rotating separate statements. Confirm diff past +0x2a, size 215, SUB ESP,0xc; refute load order unchanged. */ /* B20R90: et2 pointer-arith deref, completing the deref set (et0 plain deref R87 and et1 pointer-arith R89 kept, size still 215, diff still +0x2a in the e-load group; et2 remained the sole indexed e read in every et dose). Orig ECX=[EAX] displacement-less, EDX=[EAX+4], EAX=[EAX+8] grouped before the e0 store [ESP+0x14]; the indexed e[2] form is the remaining source shape the scheduler can rotate to the front of the group. Uniform deref form should anchor et2 as the third load. Confirm diff moves past +0x2a, size 215, SUB ESP,0xc; refute load order unchanged. */ /* R83: const et2, see decl note above */ /* R81: assign order rotated et2/et0/et1 (R80 split decl/assign with source-order et0/et1/et2 assigns still mismatched, diff in e-load group; scheduler left-rotates a decl/assign group by one, as f1/f2/f0 decls emitted f2/f0/f1 and rotating source to f0/f1/f2 landed orig f[1]/f[2]/f[0] in B19R5). Rotating et assigns right by one should land orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped loads before L.e0 store, frame SUB ESP,0xc, et1/et2 param-homed in dead e/f slots. Confirm diff moves past +0x2a, size 215; refute load order unchanged or slot homes swap. */
              register int et2 = ev46.Get137(2); /* B20R160: register-mutable et2, const not re-added (plain et1/et2 since R148 dropped register+const, slot-homed R146, register-mutable et never; plain-const self R155/register-mutable f1 R156/f2 R157/f0 R158/constant-left m_68 guard R159 kept, obj219 vs orig215). Orig MOV EAX,[ESP+0x30] e once 0x46f1e5, grouped ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] 0x46f1e9-f1, e0 store [ESP+0x14], et2 slot store [ESP+0x40] 0x46f20c, EAX transient no callee seat. Mutable register claimant on et2 alone may anchor it third in the load group without const home. Confirm size toward215, grouped ECX/EDX/EAX e-loads, SUB ESP,0xc; refute inert219 or rotation unchanged. Semantics identical. */ *(volatile int *)&L.e0 = ev46.Get137(0); /* R140: e0 store after et births */ /* B20R101: index-first operand order et1/et2 (pointer-first *(ep+1)/*(ep+2) since B20R89/R90, indexed ep[1]/ep[2] before; index-first never tried). Orig MOV EAX,[ESP+0x30] e once 0x46f1e5, MOV ECX,[EAX]/MOV EDX,[EAX+4]/MOV EAX,[EAX+8] grouped 0x46f1e9-ee before e0 store [ESP+0x14]; obj size 215 diff +0x2a e-load rotation. *(1+ep)/*(2+ep) swap the addition operand order VC7.1 schedules the load group from (cf SIB operand-order lever), anchoring et1 second/et2 third behind displacement-less *ep. Same addresses/values/order, frame SUB ESP,0xc unchanged. Confirm: diff moves past +0x2a at size 215, ECX/EDX/EAX load order; refute: rotation unchanged. */ /* B20R87: et0 plain deref *e (indexed e[0] in every et dose; const f R86 kept). Orig 0x46f1e9 MOV ECX,[EAX] displacement-less first, MOV EDX,[EAX+4], MOV EAX,[EAX+8], e0 store [ESP+0x14]; obj +0x2a rotates indexed loads starting e[2]. Deref anchors ECX=e[0] first. Confirm diff past +0x2a size 215; refute load order unchanged. */ /* R82: const et0 only, interleaved between plain et2/et1 assigns (all-const et only in old macro-store variant B V9; split plain et0 R80/R81 still diffs in e-load group +0x2a). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped, e0 store, ret sunk in lookup pushes, e1/e2 dead arg slots; et0 dead after L.e0 store, const keeps it ECX-transient, frame SUB ESP,0xc. Confirm diff past +0x2a/size 215; refute load order unchanged or frame grows. */
    E1_46F1C0 = et1; E2_46F1C0 = et2;
    } /* R146: et1/et2 homed in dead e/f arg slots before lookup, reloaded at pushes (orig MOV [ESP+0x3c],EDX/MOV [ESP+0x40],EAX pre-call, reloads at pushes; register-const et1/et2 live across lookup, obj219 vs orig215; explicit stores only pre-accessor shapes). Confirm toward215 arg-slot stores/reloads; refute grows duplicate stores. */
    /* B20R101: index-first, see et1 above */ /* B20R96: comma-sequenced plain et assignments (merged const decl-list et2/et0/et1 R93 and et0/et1/et2 R95 both size 215 diff +0x2a e-load rotation; plain et separate decls and const et tried, comma sequence points on et never). Orig loads e ptr once [ESP+0x30] 0x46f1e5, then ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] grouped 0x46f1e9-ee before e0 store [ESP+0x14]. Comma sequence points pin et0->et1->et2 evaluation order the decl-list scheduler rotated, while plain et1/et2 still home in dead e/f arg slots across lookup. Frame/EH unchanged (SUB ESP,0xc). Confirm diff moves past +0x2a at size 215; refute load rotation unchanged. */ /* B20R89: et1 pointer-arith deref (indexed e[1] in every et dose; et0 deref R87/volatile e0 store R88 kept, obj diff +0x2a e-load group, size 215). Orig ECX=e[0] displacement-less, EDX=[EAX+4], EAX=[EAX+8] grouped; deref form anchors et1 load as second in group vs indexed rotation. Confirm diff past +0x2a size 215; refute unchanged. Coordinator dose, worker 429. */ /* R83: const et1, see decl note above */ /* R135: e0 stored direct from ev46.m0, et0 register claimant dropped (decl above becomes dead), orig grouped e loads ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] at 0x46f1e9-f1 then MOV [ESP+0x14],ECX e0 store with no fourth claimant; confirm diff past +0x2a e-load rotation at size 215, refute rotation unchanged. */ /* B20R88: volatile-cast e0 store (plain L.e0 store in every prior dose; volatile stores only on ret/e1/e2 B19R10-R12; const f R86/et0 deref R87 kept). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped loads, MOV [ESP+0x14],ECX e0 store, lea idx, lookup pushes, ret=1, e1/e2 arg-slot stores; obj diffs +0x2a in e-load group as plain e0 store interleaves/rotates loads. Volatile store pins e0 store after et loads, before ret. Confirm diff past +0x2a, size 215, SUB ESP,0xc; refute unchanged/frame grows. */ /* B20R122: duplicate L.ret pre-store dropped (standalone store kept beside comma-bound store in lookup call since R112, struct-copy e R120/helper R119/comma pushes R118 inert 215 diff +0x2a e-load rotation). Orig single ret store MOV [ESP+0x1c],1 0x46f200 sunk in lookup arg setup between pushes and et1/et2 arg-slot stores. Confirm diff past +0x2a, size 215; refute rotation unchanged. */
    /* B20R122: duplicate L.ret pre-store dropped (standalone store kept beside comma-bound store in lookup call since R112, struct-copy e R120/helper R119/comma pushes R118 inert 215 diff +0x2a e-load rotation). Orig single ret store MOV [ESP+0x1c],1 0x46f200 sunk in lookup arg setup between pushes and et1/et2 arg-slot stores. Confirm diff past +0x2a, size 215; refute rotation unchanged. */
    /* B20R74: no volatile arg-slot stores; et1/et2 plain locals pushed directly below (volatile comma stores in every size-match form, et2 temp R73 inert diff +0x2d slot/load swap). Orig e1/e2 stores to dead e/f arg slots then reloads at push time -- genuine plain et locals homed in dead param slots by allocator (param-home pattern); forced volatile stores interleave into load group. Plain et1/et2 should home in e/f slots, loads grouped ECX/EDX/EAX then e0 store, frame 0xc. */
    // B18R2: decls idx/e0/ret/e1/e2 (orig idx highest
    // local, e0 middle, ret lowest, e1/e2 in dead e/f
    // arg slots), stores e0/e1/e2 then ret=1 last so
    // the ret store sinks between the lookup pushes
    // (orig store order e0, [pushes], ret=1, e1, e2;
    // R9 sequential decl-init rotated the slots, R1
    // ret-first decl order also missed).
    // B18R3: e1/e2 as references aliasing the dead e/f
    // arg slots themselves (orig stores e1->[e slot],
    // e2->[f slot] and reloads them at push time);
    // plain locals rotated through the frame slots.
    // Store order e0, e2, e1 (e slot overwritten last,
    // after e[1] is read), ret=1 last.
    // B18R4: e1/e2 plain locals declared in reverse
    // (e2 then e1) after idx/e0/ret, so the allocator
    // homes e1 in the dead e arg slot and e2 in the
    // dead f arg slot on its own (orig stores there
    // and reloads at push time); the R3 reference
    // aliases forced the slots but scheduled the
    // stores as through-reference writes.  Store
    // order e0, ret=1, e1, e2 as in orig.
    /* R84: early-return lookup form (if(==0){pushes} block in every
       prior dose; const et R82/R83 still diffs in e-load group).
       Orig TEST EAX,JNZ straight to epilogue MOV EAX,ret -- an
       early return on lookup success, pushes unconditionally after.
       Live ranges of et1/et2/L.e0 end at the pushes with no enclosing
       conditional scope, which may reseat et homes in dead e/f arg
       slots and group ECX/EDX/EAX loads before L.e0 store. */
    L.ret = 1; /* R167: ret preset hoisted to standalone statement before lookup, comma-in-arg since R112 (standalone+comma duplicate dropped R122, standalone-only never in accessor/inner-block shape); confirm ret store sinks between lookup pushes 0x46f1f9-200, size toward 215; refute inert 219. */ if (Helper00401710(self, g_sz004BBEE4, &L.idx)) /* B20R114: constant-left lookup test (call!=0/==0 only, 215 diff+0x2a thru R113). Confirm diff past +0x2a size215; refute rotation unchanged. */ /* B20R112: L.ret=1 comma-bound into lookup third arg (orig lea ecx,[idx]/push ecx, push 0x4bbee4, push esi, mov [esp+0x1c],1 at 0x46f200 sunk between pushes, then e1/e2 slot stores and call; plain L.ret=1 statement in every dose, volatile ret B19R10 inert pre-goto-main/ep-fp-alias/register-et shape, size 215 diff +0x2a e-load rotation). Same value/order, ret=1 before lookup either way. Confirm: mov [ret],1 after lookup pushes, diff past +0x2a, size 215, SUB ESP,0xc; refute: store still hoists before pushes, rotation unchanged, or frame grows. */
        goto done0046F1C0;
    struct Push0046F1C0 { /* B20R119: nine pushes plus exec via local-struct static forceinline helper (direct comma chain R118, separate statements before; helper boundary never in this unit, 215 diff e-load rotation). Orig f2 f1 f0 et2 et1 e0 c b a pushes then exec, et1 et2 homes dead e f slots. Confirm diff past e-load group size 215; refute rotation unchanged. */
        static __forceinline void Run(void *self, int v0, int v1, int v2,
                                      int v3, int v4, int v5, int v6,
                                      int v7, int v8, int *ret, int idx)
        {
            Helper00401C50(self, v0); Helper00401C50(self, v1);
            Helper00401C50(self, v2); Helper00401C50(self, v3);
            Helper00401C50(self, v4); Helper00401C50(self, v5);
            Helper00401C50(self, v6); Helper00401C50(self, v7);
            Helper00401C50(self, v8);
            Helper00401C90(self, ret, idx);
        }
    };
    /* R144: Push helper boundary removed, direct flat calls in current accessor/f-ref/et-order shape (helper since R119, direct only pre-R119; obj 215 diff +0x2a e-load rotation). Orig flat nine pushes f2/f1/f0/et2/et1/e0/c/b/a 0x46f21c-271 then exec, e loads ECX/EDX/EAX grouped; v0..v8 param nodes may pin claimants. Confirm diff past +0x2a size 215; refute rotation unchanged. */
    Helper00401C50(self, f2); Helper00401C50(self, f1);
    Helper00401C50(self, f0); Helper00401C50(self, E2_46F1C0);
    Helper00401C50(self, E1_46F1C0); Helper00401C50(self, L.e0);
    Helper00401C50(self, c); Helper00401C50(self, b);
    Helper00401C50(self, a);
    Helper00401C90(self, &L.ret, L.idx);
    if (0) { /* B20R118: nine push calls plus exec comma-chained into one expression statement (separate statements in every dose; comma dosed only on et loads/stores R96-R112, never on the call sequence; fp/ep pair R117/memcpy R116 inert 215 diff +0x2a e-load rotation). Orig pushes f then e vecs grouped with interleaved callee-saved saves; one comma expression tree gives VC7.1 a single scheduling region for all ten calls instead of ten statement boundaries, which may un-rotate the e-load group. Comma sequence points keep exact call order/values. Confirm diff past +0x2a size 215; refute rotation unchanged. */
        /* R132 dead duplicate call sequence removed */
    }
#undef E1_46F1C0
#undef E2_46F1C0
done0046F1C0:
    return L.ret;
}

// 0x0046fa70 (load an AMX file)
int Func0046FA70(void *out, char *name)
{
    void *f = Helper0049FBE9(name, g_sz004B25A0);
    if (!f) {
        return 0x13;
    }
    char buf[0x38];
    Helper0049FF46(buf, 0x38, 1, f);
    Helper00401020((int *)(buf + 4));
    Helper00401020((int *)buf);
    Helper00401020((int *)(buf + 0x18));
    if (*(unsigned short *)(buf + 4) != 0xf1e0) {
        Helper0049FC48(f);
        return 0x11;
    }
    void *mem = Helper0049F654(*(int *)(buf + 0x18));
    if (!mem) {
        Helper0049FC48(f);
        return 0x10;
    }
    Helper004A25A7(f);
    Helper0049FF46(mem, 1, *(int *)buf, f);
    Helper0049FC48(f);
    memset(out, 0, 0x68);
    int r = Helper00401320(out, mem);
    if (r) {
        Helper0049F666(mem);
        *(void **)out = 0;
    }
    return r;
}

// 0x00470990 (PAWN native: player IP / name message)
// B20R4: register params parameter (orig PUSH
// EBX/ESI/EDI grouped, EDI=params; no-alias in
// B20R2 and register name in B20R3 still diffed
// at +0x8 orig PUSH EDI vs obj MOV, 266 vs 264 --
// a register parameter claimant should seat EDI
// at entry; register is unmangled, no row change).
int Func00470990(register void *volatile amx, register int *const params) /* B20R151 plain params refuted CI MISSING SYM QAH->PAH, reverted */ /* B20R151: plain params, register+const claimant dropped in exact-264 GetName/plain-name/plain-id shape (plain params R79/const R90/register+const R92 all inert 266 pre-GetName; plain-name R148/plain-id R149 kept exact 264; orig PUSH EBX/ESI/EDI grouped 0x470996-98 then MOV EDI,[EBP+0xc], params=EDI whole function, tail [EDI+4] reloads; confirm = stays 264 with delta shrink/MATCH, PUSH EBX at +6; refute = inert 264 or size leaves 264) */ /* B20R113: register+volatile amx combo (register amx R53 and volatile amx R97 each alone inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; combo never, constant-left guard R112/register len R111 kept). Orig PUSH EBX/ESI/EDI grouped 0x470996-98, mov edi,[ebp+0xc] params, amx reloaded mov eax,[ebp+8] at Helper00403100 0x4709e4, never seated, disjoint EBX chain amx/len+1/name. Volatile forces slot reload (no entry-load hoist) while register hint registers amx as EBX entry claimant grouping pushes, -2. Register unmangled, symbol unchanged. Confirm 264, PUSH EBX +6; refute still 266. */ /* B20R97: volatile amx parameter. Asm: orig PUSH EBX/ESI/EDI grouped 0x470996-0x470998, mov edi,[ebp+0xc] params, amx reloaded mov eax,[ebp+8] / push eax at Helper00403100 0x4709e4, never callee-saved; obj 266 vs orig 264 prefix +6 orig PUSH EBX vs obj MOV through register const params R92, register const name/id R94/R95 and register str R96. Volatile on amx never tried. A volatile param must reload its slot and cannot claim an entry seat ahead of the grouped pushes. Top-level volatile unmangled, symbol unchanged. Confirm: 264, PUSH EBX at +6; refute: still 266. */ /* B20R92: register+const params combo, worker-rate-limit fallback dose by coordinator (const params R90 and register params alone in earlier shapes inert 266 vs orig 264, combo never tried; const name R91 inert). Orig PUSH EBX/ESI/EDI grouped, then MOV EDI,params once, params=EDI immutable whole function. Register claim alone hoisted the load ahead of grouped pushes, const alone did not reseat; the immutable register claimant may seat EDI after the grouped pushes, -2. Top-level const and register unmangled, symbol unchanged. Confirm 264 PUSH EBX at +6; refute stays 266. */ /* B20R90: const-qualified params pointer (plain/register params, register amx, name/str decl-order and register permutations, cell type forms, bare slot, no-inner-block all inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; const on params never tried). Orig PUSH EBX/ESI/EDI grouped, then MOV EDI,[EBP+0xc] once, params=EDI immutable whole function (guard/tail [EDI+4], [EDI+8] reloads) even though the cell overwrites the params arg slot. A const pointer claimant is register-only like the const locals that reseated other units, without the register-keyword entry-load hoist that kept a MOV ahead of the grouped pushes; it should seat EDI after PUSH EBX/ESI/EDI, -2. Top-level const is not mangled, symbol unchanged. Confirm: 264/PUSH EBX at +6; refute stays 266. */ /* R79: plain params, sole remaining register claimant dropped (register params since B20R54, plain only pre-nested B20R49; obj 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig PUSH EBX/ESI/EDI grouped then MOV EDI,params, params=EDI whole function; matched Ban twin plain params. Plain params should seat EDI after grouped pushes, -2. Confirm 264/PUSH EBX at +6; refute stays 266. */ /* B20R54: register claimant swapped amx->params in current nested/register-name form (register amx R53 faced same 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; register params only tried pre-nested R47). Orig amx loaded once from [EBP+8] for Helper00403100, never callee-saved; params=EDI whole function (guard [EDI+4], [EDI+8], tail [EDI+4] reloads). Register params seats EDI, EBX=len+1/name and ESI=str disjoint, grouping PUSH EBX/ESI/EDI, -2. Register unmangled. */ /* B20R53: register amx first param claimant (register name R52 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig SUB ESP,0x10/PUSH EBX/ESI/EDI grouped then MOV EDI,params; EBX=len+1 at LEA then name=EBX at tail, amx dead after Helper00403100 before len+1 born -- disjoint EBX chain amx/len+1/name. Register amx seats EBX at entry grouping pushes, -2. Register unmangled. */ /* B20R49: plain params in current plain-name/register-str/no-sz/manual-tail form (register params R47 + plain-name/register-str R48 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig SUB ESP,0x10/PUSH EBX/ESI/EDI grouped, only then MOV EDI,params, AX=[EDI+4]; a register parameter load hoists ahead of the grouped pushes (obj MOV at +6). Plain params live whole function (tail [EDI+4] reloads) should seat EDI naturally after the pushes, -2. Register unmangled, no row change. */ /* B20R47: register params in current register-name/plain-str/no-sz/no-id/manual-tail form (inline len+1 R46 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig PUSH EBX/ESI/EDI grouped then MOV EDI,params, AX=[EDI+4] guard, EDI=params whole function (tail [EDI+4] reloads); register params (unmangled) is the EDI entry claimant after name=EBX/str=ESI, grouping pushes, -2. */ /* R34: plain params (register params since B20R4, predates register name/sz/str/id + slot form; obj 270 vs orig 264, prefix +0x6 orig PUSH EBX vs obj MOV -- register param load hoists ahead of grouped PUSH EBX/ESI/EDI; params live whole function should seat EDI naturally after the pushes). Register unmangled, no row change. */
{
    // Round 9: amx_StrParam macro-block extraction
    // (block-scoped cell/len, str assigned directly
    // from _alloca(len + 1), no size/tmp/goto), the
    // form that matched 479bf0/479cf0/479df0 in R8.
    // Orig len+1 temp/name=EBX, str=ESI, params=EDI
    // (all pushes before MOV EDI,params, slot test in
    // ECX); R8 explicit size local + tmp + goto kept
    // params=EBX, size/name=EDI, slot test in ESI at
    // the same 264 size.  Later params[1] reloads
    // (GetName guard, KickPlayer) stay as-is.
    // B18R3: params alias p declared up front (orig
    // params=EDI from entry; the cell overwrites the
    // params arg slot, so tail reads must go through
    // the register-resident alias, not the slot).
    // B18R4: no params alias (params itself is the
    // EDI-resident value; the alias forced a second
    // copy, +2) and ip as a CInAddr32 value copied
    // from pid, so its home slot [ebp-8] and the
    // by-value push at inet_ntoa come from the
    // struct copy, not a volatile pin.
    // B18R5: pid declared before ip (orig pid [ebp-0x10]
    // below ip [ebp-8] below len [ebp-4]) and scalar
    // ip.m_0 store (struct copy was +2).
    // B18R8: len at function scope declared first
    // (orig len [ebp-4] highest local, ip [ebp-8], pid
    // [ebp-0x10]); block-scoped len inside the StrParam
    // braces was +2.
    // B18R9: str declared before name (orig str=ESI,
    // name=EBX reusing the len+1 temp register; the
    // name-first decl order was +2).
    // B18R10: pid/ip/len as one struct forcing the
    // orig frame layout (pid [ebp-0x10], ip [ebp-8],
    // len [ebp-4]); every scalar decl order was +2.
    // B18R11: back to scalar locals len/ip/pid (the
    // R10 struct was +6) with ip a plain unsigned int
    // (orig MOV EAX,pid.m_0 / MOV [ebp-8],EAX, by-value
    // push of that slot at inet_ntoa; CInAddr32 ip
    // forms were +2 in R4/R5).
    // B18R13: decl order pid/ip/len (orig pid
    // [ebp-0x10], ip [ebp-8], len [ebp-4]; len/ip/pid
    // in R11/R12 was +2, struct form R10 was +6).
    // B18R14: decl order ip/len/pid (orig pid
    // [ebp-0x10], ip [ebp-8], len [ebp-4]; pid/ip/len
    // in R13 and len/ip/pid in R11/R12 were both +2,
    // as if the allocator homes locals in reverse
    // declaration order).
    // B19: pack(1) frame struct {pid,pad,ip,len} =
    // orig 0x10 frame (pid [ebp-0x10], ip [ebp-8],
    // len [ebp-4]); scalar locals packed to 0xc.
    // B19R2: pack struct dose moved away 266->270,
    // reverted to R14 scalar ip/len/pid; new lever
    // register str/name (orig str=ESI, name=EBX,
    // params=EDI, all pushes before MOV EDI,params;
    // plain decls left +2 with prefix diff at +6).
    // B19R4: ip volatile (orig SUB ESP,0x10, pid
    // [ebp-0x10], ip [ebp-8], len [ebp-4]; plain ip
    // let the frame pack to 0xc by overlapping pid's
    // tail with a later slot, +2 with prefix diff at
    // the SUB imm).  A volatile ip home cannot be
    // overlapped, forcing the full 0x10 frame.
    // B19R5: volatile ip dose overshot (+2 -> +6,
    // reloads); ip/len in one 8-byte frame struct
    // instead, so with the 8-byte pid wrapper below
    // the frame is forced to orig 0x10 (pid [ebp-0x10],
    // ip [ebp-8], len [ebp-4]) with no volatile reloads.
    // B19R6: L frame struct reverted to scalar ip/len
    // (struct dose R5 stayed +6 like volatile R4; the
    // R14 scalar form was +2) plus register sz below
    // for the len+1 temp (orig PUSH EBX grouped at
    // entry, EBX=len+1 then name; obj claimed EBX
    // late, prefix +6 orig PUSH EBX vs obj MOV).
    // B19R8: register claimants declared sz/str/name
    // before len/pid/ip (orig PUSH EBX grouped at
    // entry, prefix +6 orig 53 vs obj 8b; len-first
    // decl order claimed EBX only at the alloca).
    /* B20R18: register name declared FIRST, before sz/str
       (register name B20R11F was added after sz/str, so
       sz was the first EBX claimant and name claimed EBX
       late: obj 266 vs orig 264, +0x6 orig PUSH EBX vs
       obj MOV). Orig PUSH EBX/ESI/EDI grouped at entry
       with name=EBX in the tail and sz (len+1) reusing
       EBX disjointly; making name the first claimant
       should seat EBX at entry, str=ESI, params=EDI,
       dropping the extra entry MOV (-2). Same values. */
    /* R75w36: name declared late at ternary below (early decl in every prior dose; plain/register name/str/params permutations inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig EBX=len+1 born at LEA, name=EBX born only at tail merge, ESI=str born at alloca/XOR, PUSH EBX/ESI/EDI grouped before MOV EDI,params. Early name/str decls are surplus entry claimants hoisting a MOV ahead of grouped pushes; late decls at birth points should group pushes, -2. */ /* B20R56: plain name in current nested/ternary/register-params form (register name R52-R55 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; plain name only tried pre-nested R48/R50, pre-ternary). Orig PUSH EBX/ESI/EDI grouped then MOV EDI,params; EBX=len+1 at LEA (0x470a05), name=EBX born only at tail ternary merge (XOR EBX/LEA EBX 0x470a39/0x470a4c) disjointly reusing len+1 register. Register name is a surplus entry claimant hoisting MOV ahead of grouped pushes; plain name should reuse EBX naturally, -2. */ /* B20R52: register name in current nested-StrParam form (plain name R48, nested R51 each inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; register name only tried pre-nested). Orig PUSH EBX/ESI/EDI grouped, EBX=len+1 then name=EBX at tail surviving inet_ntoa; register name first claimant in this shape should seat EBX at entry grouping pushes, -2. */ /* B20R48: plain name, register str below (register name since R45, register params R47 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig PUSH EBX/ESI/EDI grouped, ESI=str born at alloca/XOR else surviving tail calls, EBX=len+1 then name born only at tail GetName branch; register name is surplus entry claimant, plain name should reuse EBX disjointly while register str seats ESI second, grouping pushes, -2. */ /* B20R45: register name + plain sz swap in current manual-tail/plain-str/no-id form (plain name R39, register sz R40, plain str R44 all inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig PUSH EBX/ESI/EDI grouped, EBX=len+1 at alloca then name=EBX born at tail GetName surviving inet_ntoa, ESI=str, EDI=params; register name first claimant seats EBX at entry, plain sz reuses EBX disjointly at LEA, grouping pushes, -2. */
    /* B20R46: no sz local; len+1 inline at alloca+GetString (register name/plain sz R45 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig EBX=len+1 born at LEA after TEST/JLE len, then name=EBX at tail; a named sz hoisted before the test is an extra claimant rotating entry seats. Inline len+1 lets EBX claim at LEA and name reuse it disjointly, grouping PUSH EBX/ESI/EDI, -2. */
    /* R75w36: str declared late below, see name note */ /* B20R50: plain str in current plain-name/plain-params/no-sz/manual-tail form (register str since B20R48, plain params R49 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig SUB ESP,0x10/PUSH EBX/ESI/EDI grouped, then MOV EDI,params, AX=[EDI+4]; ESI=str born only at alloca/XOR ESI else, EBX=len+1 then name at tail. With name/params now plain, register str is the last surplus entry claimant hoisting a MOV ahead of grouped pushes; plain str live across inet_ntoa/Method tail should claim ESI naturally, -2. */
    // B19R9: register params alias p claimed third,
    // name plain (R8 params stayed a transient EDX,
    // ip claimed EBX and pushed directly, frame 0xc,
    // obj 266 vs orig 264; orig PUSH EBX/ESI/EDI =
    // sz-name/str/params, ip homed [ebp-8], pid
    // [ebp-0x10], len [ebp-4], frame 0x10).  With
    // params seated in EDI and sz/str in EBX/ESI,
    // ip should spill to its frame home.  The cell
    // still overwrites the params arg slot; tail
    // params[1] reads go through p.
    // B19R14: plain params alias, register dose
    // dropped (orig push edi at +0x8, obj 266 vs
    // 264 mov there; register p since R9 claimed
    // a callee-saved home late -- params itself
    // should seat edi naturally, sz/str keep
    // their register hints).
    // B20R2: no params alias at all (R14 plain alias
    // inert 266 vs orig 264, prefix +0x8 orig PUSH EDI
    // vs obj MOV -- alias local still claimed late;
    // params itself should seat EDI at entry).
    // B20R3: register name (R2 no-alias inert 266 vs orig
    // 264, +0x8 orig PUSH EDI vs obj MOV; orig name=EBX
    // in the tail, a third register claimant should
    // group PUSH EBX/ESI/EDI at entry as orig).
    // B20R5: plain name, register params kept
    // (register params in B20R4 still 266 vs orig
    // 264; orig name is computed inline into EBX in
    // the tail, no early claimant -- register name
    // from B20R3 may claim EBX at entry and disturb
    // the grouped PUSH EBX/ESI/EDI; plain name was
    // only tried before register params).
    // B20R10F: frame struct reverted (B20R10 full
    // struct regressed 266->270), pid pad widened
    // to int below instead (scalar form frame 0xc
    // vs orig 0x10, pid [ebp-0x10]/ip [ebp-8]/len
    // [ebp-4]; a 12-byte pid wrapper should force
    // the 0x10 frame with ip/len in its tail slots).
    /* R34: R33 frame struct reverted (266->270 regression); back to separate len/pid/ip locals, orig pid [ebp-0x10], ip [ebp-8], len [ebp-4]. */
    /* B20R73: len declared inside the StrParam block beside cell below (function-scope len since B18R8, block len only tried then, pre-nested/manual-tail/ternary/cell-ref; cell-ref R72 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig len home [EBP-4] first touched at LEA ECX,[EBP-4] after the cell call -- no entry claimant; a top-level len decl is a surplus entry claimant rotating the grouped PUSH EBX/ESI/EDI. Block-scoped len born at its LEA should group the pushes, -2. Same home/uses. */
    // B19R3: pid in an 8-byte wrapper (orig SUB ESP,
    // 0x10 frame, pid [ebp-0x10], ip [ebp-8], len
    // [ebp-4]; the 6-byte pack(1) CId32 let the
    // compiler overlap pid's tail with the ip slot,
    // frame 0xc, +2 with prefix diff at the SUB imm).
    // Real PlayerID local is 8 bytes with tail pad.
    // B19R7: pid wrapper and ip in one 12-byte frame
    // struct, len scalar separate (intermediate dose:
    // scalar ip/len +2 with frame 0xc vs orig 0x10 at
    // +5; volatile ip R4 and ip/len struct R5 both
    // overshot +6; full pack struct B19 was +4 over.
    // A joint pid/ip object cannot have len overlapped
    // into its interior, forcing orig 0x10 frame --
    // pid [ebp-0x10], ip [ebp-8], len [ebp-4] -- with
    // no volatile reloads).
    // B19R8: joint pid/ip struct reverted (R7 dose
    // overshot +2 -> +6); back to the separate 8-byte
    // pid wrapper + scalar ip (R3/R6 form, +2) with
    // the decl-order steering above as the new lever.
    /* B20R29: ip declared as a CInAddr32 struct value
       (scalar unsigned int ip in every dose since B18R11;
       register name/sz/str/params/id, plain slot, frame
       wrappers, ip-comma and cast axes inert 266 vs orig
       264, prefix +6 orig PUSH EBX vs obj MOV). The
       struct-copy assignment and by-value inet_ntoa arg
       already treat ip as CInAddr32; declaring it so
       gives it a true 4-byte struct home beside pid
       [ebp-0x10]/len [ebp-4] in the orig 0x10 frame
       instead of a scalar the allocator can coalesce/
       overlap, reseating name/sz/str/params into the
       grouped PUSH EBX/ESI/EDI and dropping the extra
       entry MOV, -2. Same bytes copied/passed. */
    // B18R6: no id local -- guard reads params[1] as
    // WORD directly (orig MOV AX,[EDI+4]/CMP AX,1000/
    // MOVZX ECX,AX for the slot index, params=EDI);
    // the ushort id local forced an extra extension
    // move (+2).
    // B18R7: positive guard, main body inside, return 1
    // inside and 0 after (orig cold return-0 block at
    // the end, main fallthrough, name=EBX/str=ESI/
    // params=EDI); the flat early-return guard was +2
    // with the same layout, as if the cold epilogue
    // placement drove a different register split.
    // B19R10: id read volatile, tail id reads volatile
    // too (R9 register p formed ESI=&p[1] + EDI=p copy,
    // str fell to EDI, slot to EBX, obj 266 vs orig
    // 264; orig EDI=params, AX=[EDI+4] reloads, slot
    // ECX, str ESI, name EBX).  Volatile word reads
    // cannot CSE into an &p[1] pointer register, so
    // p should seat EDI and str/name ESI/EBX; the
    // [EDI+4] displacement forms return (+3) against
    // the dropped MOV EDI,ESI/ADD ESI,4 (-5).
    // B19R12: no id local, positive guard with main
    // inside and literal 0 after (R11 separate early
    // returns + volatile id placed the cold epilogue
    // inline after the guard with short jumps, formed
    // ESI=&p[1] + MOV EDI,ESI/ADD ESI,4, obj 258 vs
    // orig 264; orig PUSH EBX/ESI/EDI, EDI=params, AX=
    // [EDI+4] guard/slot index, long JAE/JE to the
    // cold epilogue at the end).  Repeated plain
    // (unsigned short)p[1] reads should CSE to AX for
    // guard+index with no &p[1] register, cold block
    // sinks to the end (+8 jumps, -2 seating = +6).
    /* B20R26: guard-only register unsigned short id local
       (repeated (unsigned short)params[1] casts in the guard
       in every prior dose; register name/sz/str/params/slot,
       name-first, zero-init flips, ip-comma, sz-hoist, cast
       and ipstr axes inert 266 vs orig 264, prefix +6 orig
       PUSH EBX vs obj MOV). The template-shaped natives that
       flipped use a ushort id local; id is dead after the
       guard (tail params[1] reloads unchanged), so it can
       claim a seat for the CMP AX,1000/slot index and free
       it for sz/name=EBX, grouping PUSH EBX/ESI/EDI at
       entry and dropping the extra entry MOV, -2. */
    struct { CId32 pid; CInAddr32 ip; } pid; /* B20R119: pid ip adjacency one claimant (separate pid wrapper and ip every dose; str len pair R117, memcpy ip R116, tail helper R118 inert 266 vs orig 264). Orig pid at ebp-0x10, ip at ebp-8 adjacent, PUSH EBX ESI EDI grouped. Confirm 264 PUSH EBX; refute 266. */ /* B20R35: int pad widens pid wrapper so frame cannot pack to 0xc; orig SUB ESP,0x10, pid [ebp-0x10], ip [ebp-8], len [ebp-4] distinct slots */
    /* B20R91: name decl moved to tail const decl-init below, see there */
    /* B20R42: no id local; guard reads (unsigned short)params[1] directly (id local since B20R26, no-slot R41 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig AX=[EDI+4] transient for CMP AX,1000 and MOVZX ECX,AX slot index, never homed; removing the named id claimant beside name/sz/str/params should group PUSH EBX/ESI/EDI at entry, -2. */
    struct Entry00470990 { /* B20R124: guard+GetId via local-struct static forceinline helper (open-coded guard every dose; helper boundary only on StrParam R122/tail R118, ref p1 R120/pair R123 inert 266 vs orig 264 prefix MOV vs PUSH EBX). Orig PUSH EBX/ESI/EDI grouped then MOV EDI,params; helper parameter nodes reseat params EDI claim after EBX len+1/name and ESI str. Confirm 264 PUSH EBX +6; refute 266. */
        static __forceinline int Run(CId32 *pid, int *pr) /* R134: Entry helper param order pid,pr (pr,pid since helper R124, obj 266 vs orig 264 prefix MOV vs PUSH EBX; orig PUSH EBX/ESI/EDI grouped then MOV EDI,params -- stack-address pid claimant first, params second, should delay params EDI load behind grouped pushes; confirm 264 PUSH EBX at +6, refute inert 266) */
        {
            if (1000 <= (unsigned short)pr[1]) return 0;
            if (!g_004FC438->m_8->m_24de4[(unsigned short)pr[1]])
                return 0;
            g_004FC438->m_40->GetId(pid, pr[1]);
            return 1;
        }
    };
    #define p1_4709 params[1]
    /* R144: Entry helper boundary removed, guard+GetId open-coded in current Str-ref/GetName/tail-direct shape (helper since R124, open-coded only pre-R124; obj 266 vs orig 264 prefix MOV vs PUSH EBX). Orig PUSH EBX/ESI/EDI grouped 0x470996-98 then MOV EDI,params; pr param node may hoist params load ahead of pushes. Confirm 264 PUSH EBX at +6; refute inert 266. */
    if (1000 <= (unsigned short)params[1]) return 0;
    if (0 == g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) /* B20R160: constant-left second guard commute, bare ! dropped (bare truthiness on slot test every dose, constant-left only on entry guard R112; register-mutable id R156/register+volatile cell R158 kept, volatile name R159 reverted exact-to-275, obj exact264 mismatch, signature untouched). Orig MOV ECX,[EDX+ECX*4+0x24de4]/TEST ECX,ECX/JZ cold 0x4709b5-be, grouped PUSH EBX/ESI/EDI 0x470996-98 then MOV EDI,params, params=EDI whole function. Constant-left node on second guard may reseat params EDI claim after EBX len+1/name and ESI str. Confirm stays264 delta shrink/MATCH, PUSH EBX at +6; refute inert264 or size leaves264. Semantics identical. */
        return 0;
    g_004FC438->m_40->GetId(&pid.pid, params[1]);
    if (0) { /* B20R120: const reference to params[1] cell (direct params[1] reads every dose; reference/const-ref never in this unit, adjacency R119/helper R118/memcpy R116 inert 266 vs orig 264 prefix MOV vs PUSH EBX). Orig AX=[EDI+4] guard and tail, params=EDI immutable; reference binds the cell in place seating EDI=params as address claimant after grouped PUSH EBX/ESI/EDI. Confirm 264 PUSH EBX +6; refute 266. */
    if (1000 <= (unsigned short)p1_4709) return 0; /* B20R112: constant-left entry guard (params[1]>=1000 spelling in every dose incl sequential guards R108; register len R111 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig MOV AX,[EDI+4]/CMP AX,0x3e8/JNC cold 0x47099c-a4 right after grouped PUSH EBX/ESI/EDI. Bound-first compare node on the params claimant may reseat EBX/ESI/EDI into the grouped pushes. Confirm: 264, PUSH EBX at +6; refute: stays 266. */ /* R108: sequential early-return guard tests (combined || since R102, separate only pre-R102 shapes; orig CMP AX,1000/JNC cold-end then slot TEST/JZ same cold 0x47099c-bf, two jumps no || join; split may group PUSH EBX/ESI/EDI, confirm 264/PUSH EBX +6, refute 266) */ if ( /* B20R102: combined || early-return guard, main flat at function scope (positive && guard with main nested + return-1-inside/return-0-after in every dose; separate early returns B19R11, claimant flips R94-R101 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; combined || never tried here). Orig CMP AX,1000/JNC cold-at-end 0x4709a4, slot TEST ECX/JZ same cold 0x4709be, main fallthrough, return-1 epilogue then cold XOR EAX -- exactly a short-circuit || dispatch to one cold return with flat main, not a positive guard nesting the whole body. Confirm 264/PUSH EBX at +6; refute still 266. */
        !g_004FC438->m_8->m_24de4[(unsigned short)p1_4709]) {
        return 0;
    }
    g_004FC438->m_40->GetId(&pid.pid, p1_4709);
    }
    struct { int len; char *str; } P4709; /* B20R123: pair member order flip len-first (str/len order since pair R117, flip never tried; helper R122/switch R121/ref p1 R120 inert 266 vs orig 264 prefix MOV vs PUSH EBX). Orig len sole address-taken local [EBP-4] feeding LEA EBX,[EAX+1], str=ESI register-only, PUSH EBX/ESI/EDI grouped; len-first mirrors address-taken claimant ahead of register str and may reseat grouped pushes. Confirm: 264, PUSH EBX at +6; refute: stays 266. */ /* B20R117: str/len adjacency pair one claimant (separate str/len locals every dose, 266 vs orig 264 prefix MOV vs PUSH EBX). Orig PUSH EBX/ESI/EDI grouped, ESI=str, len slot feeds EBX len+1/name chain. Confirm 264 PUSH EBX +6; refute 266. */ /* B20R96: register str at late decl in current register+const params R92/id R95/name R94 shape (plain str since R50, register str only R48 pre-combo; obj 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig PUSH EBX/ESI/EDI grouped 0x470996-98 before MOV EDI,params, str=ESI born at alloca/XOR ESI merge and live to Method004940E0 push. Late-born register claimant for the ESI seat, beside EBX len+1/name and EDI params, may group the entry pushes and drop the extra entry MOV, -2. Frame/EH unchanged (SUB ESP,0x10, alloca as-is). Confirm 264/PUSH EBX at +6; refute stays 266. */ /* R82w29: str late, see name note above */ /* B20R88: no inner StrParam block (braced block since Round 9 macro extraction in every dose; pointer-cell R83/inverted-name R84/scalar-ip R85/bare-slot R86/ip-direct R87 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig is one flat scope: PUSH EBX/ESI/EDI grouped, cell LEA [EBP+0xc], len [EBP-4], str=ESI born at alloca/XOR, name=EBX at tail -- no scope boundary between GetId and the tail. The extra block is a surplus allocator boundary rotating entry seats; removing its braces (cell/len widen to guard scope, same decl points/values/order) should group PUSH EBX/ESI/EDI, -2. Confirm 264/PUSH EBX at +6; refute stays 266. */
        // B18R12: ip store moved adjacent to the
        // StrParam call (orig MOV [ebp-8],EAX sunk
        // between the cell LEA/PUSH and the amx load;
        // storing ip right after GetId scheduled it
        // before the params[2] load, +2).
        // B21: ip struct-copied from pid (scalar ip
        // coalesced into pid's slot, frame 0xc vs orig
        // 0x10, ip=EBX pushed at inet_ntoa, obj 266 vs
        // orig 264; orig pid [ebp-0x10], ip [ebp-8]
        // store, len [ebp-4] -- a struct copy should
        // force ip's own home slot and the 0x10 frame).
        // B18R2: cell in the params arg slot itself via
        // (int *)&params (matched StrParam shape, orig
        // LEA ECX,[EBP+0xc], params ptr live in EDI for
        // the tail params[1] reloads; R1 int cell local
        // took a frame slot).  Combined len/alloca test
        // as in matched 0x00473d50.
        /* B20R14: ip struct-copy sequenced as a comma
           expression inside the third call argument
           (standalone ip store before the call in every
           prior dose, incl. B18R12 adjacent placement;
           register sz/str/name/params combos inert at
           266 vs orig 264, prefix +6 PUSH EBX vs MOV).
           Orig sinks the ip store between the cell
           LEA/PUSH and the amx load, i.e. during arg
           setup; comma sequencing should reproduce
           that schedule and drop the extra entry MOV. */
        /* R165: cell declaration sunk below */ /* R158: register+volatile cell combo (volatile cell R99-R150 alone, plain R150, register alone R157, combo never, obj exact264 mismatch); orig cell homed dead params slot LEA ECX,[EBP+0xc] 0x4709dd readback MOV EDX,[EBP+0xc] 0x4709ee, grouped PUSH EBX/ESI/EDI 0x470996-98 then MOV EDI,params. Confirm stays264 delta shrink/MATCH PUSH EBX at +6; refute inert264/size leaves264. Semantics identical. */ /* R157: register cell claimant (volatile cell R99-R150, plain R150, register never in any shape; register-const name R154/register-mutable id R156 kept, obj exact264 mismatch). Orig cell homed dead params slot LEA ECX,[EBP+0xc] 0x4709dd, readback MOV EDX,[EBP+0xc] 0x4709ee, address-taken transient no callee seat; grouped PUSH EBX/ESI/EDI 0x470996-98 then MOV EDI,params. Register hint on address-taken cell adds mid-function claimant node without volatile reloads, may reseat entry pushes. Confirm stays264 delta shrink/MATCH PUSH EBX at +6; refute inert264 or size leaves264. Semantics/mangling identical. */ /* B20R150: plain cell volatile dropped (volatile since R99, plain only pre-exact shapes; obj exact264 mismatch; orig LEA ECX,[EBP+0xc] dead params slot 0x4709dd readback [EBP+0xc] 0x4709ee, address-taken forces reloads). Confirm stays264 delta shrink/MATCH PUSH EBX +6; refute inert/size leaves264. */ /* B20R99: volatile cell pointer, orig dead params slot readbacks. Confirm 264/PUSH EBX at +6; refute stays 266. */ /* B20R89: void-typed cell (int cell, then int* cell R83, in every prior dose; no-inner-block R88/ip-direct R87/bare-slot R86 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig cell is the amx_StrParam macro cptr, a void pointer: LEA ECX,[EBP+0xc] dead params slot, readbacks MOV EDX,[EBP+0xc], EDI=params preserved, PUSH EBX/ESI/EDI grouped. Void-pointer claimant class vs int-pointer should home in the params slot and group the pushes, -2. Confirm 264/PUSH EBX at +6; refute stays 266. */ /* R83: pointer-typed cell (plain int cell since B20R74; int/int&/int*& reference forms tried, plain int* local untried in current name-early/str-late form; obj 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig cell is the amx_StrParam cptr: LEA ECX,[EBP+0xc] dead params slot, readbacks MOV EDX,[EBP+0xc] for StrLen/GetString, EDI=params preserved, PUSH EBX/ESI/EDI grouped. Pointer-typed local changes allocator claimant class vs int, should home in params slot and group pushes, -2. Confirm 264/PUSH EBX at +6; refute stays 266. */ /* B20R74: plain int cell local, params-slot reference dropped (cell-ref R72/len-block R73 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; separate cell R58 was 262 pre-plain-name/str/len-block). Orig LEA ECX,[EBP+0xc] cell in dead params arg slot, readbacks there, EDI=params preserved -- genuine plain local homed in param slot (param-home pattern). Plain cell in current form should home there naturally and group PUSH EBX/ESI/EDI, -2. */ /* B20R72: cell as int reference to params slot, not int*& (int*& R59 inert 266 vs orig 264; separate cell R58 262, direct slot 266). Orig LEA ECX,[EBP+0xc] cell addr, MOV EDX,[EBP+0xc] readback, EDI=params preserved for tail; cell is a dword value never dereferenced as pointer. Int-typed reference changes alias/addressing shape vs pointer reference, intermediate between separate and slot-direct, -2. */ /* B20R59: cell as reference alias of params slot (separate cell R58 moved 266->262 vs orig 264, overshoot -2; direct (int*)&params slot form was 266). Orig LEA ECX,[EBP+0xc] cell addr = params arg slot, MOV EDX,[EBP+0xc] cell readback, params ptr preserved in EDI for tail [EDI+4] reloads. Named reference restores orig slot home with a distinct cell live range, intermediate between slot-direct and separate local, +2. */
        /* R81w25: ip copy as its own statement before the
           cell call, comma sequencing dropped (comma form
           since B20R14, never plain statement in current
           plain-params/str-early/name-late/plain-cell form;
           obj 266 vs orig 264, prefix +6 orig PUSH EBX vs
           obj MOV). Orig MOV EAX,[EBP-0x10] then ip store
           [EBP-8] sunk between cell LEA/PUSH and amx load
           during arg setup -- natural scheduling of a plain
           statement; the comma expression is a surplus
           live-range claimant rotating entry seats. Plain
           statement should group PUSH EBX/ESI/EDI, -2. */
        memcpy(&pid.ip.m_0, &pid.pid.m_0, 4); /* B20R116: ip copy via intrinsic memcpy (scalar ipval temp R115, struct copy, scalar field store, comma-sequenced store all tried; memcpy never in this unit). Orig MOV EAX,[EBP-0x10]/MOV [EBP-8],EAX plain dword copy sunk into Helper00403100 arg setup, EBX chain len+1/name disjoint, PUSH EBX/ESI/EDI grouped at entry. A 4-byte intrinsic copy node removes the named ipval claimant entirely and reseats the EBX chain, grouping the entry pushes. Confirm: 264, PUSH EBX at +6; refute: still 266. */ /* B20R115: register const ipval temp (266 vs 264 prefix push ebx). Orig eax=[ebp-0x10] ip store sunk into arg setup; confirm 264 push ebx +6, refute 266. */ /* R85w37: scalar field store (struct copy since B21/R81 plain statement; scalar ip var B18R5 predates CInAddr32 ip). Orig MOV EAX,[EBP-0x10]/MOV [EBP-8],EAX plain dword store, ip homed [EBP-8] in 0x10 frame; struct copy creates a copy-temp claimant that can rotate entry seats (obj 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Scalar field store removes that claimant, should group PUSH EBX/ESI/EDI, -2. */
        register void *volatile cell;
        int p2_4709 = params[2]; /* R167: params[2] hoisted to named temp before Helper00403100, inline arg in every dose; confirm exact 264 kept, EDX=params[2] load before LEA/PUSH cell 0x4709c4-d0, delta shrink; refute inert. */
        Helper00403100(amx, p2_4709, (int *)&cell);
         /* B20R111: register len (plain R104, volatile before it, register never on len in this unit; len<1 R110 kept, 266 vs orig 264 prefix +6 orig PUSH EBX vs obj MOV). Orig len [EBP-4] reloaded EAX 0x4709fb, TEST/JLE, LEA EBX,[EAX+1] -- len feeds the EBX len+1/name disjoint chain; address still taken by Helper004031D0 so the slot home stays, hint changes claimant class only. Confirm: 264, PUSH EBX at +6; refute: stays 266. */ /* B20R104: plain len (volatile len in current combined-|| guard + assignment-in-condition alloca shape R102/R103; claimant flips R94-R103 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig len [EBP-4] reloaded once into EAX, TEST/JLE, LEA EBX,[EAX+1], len+1 pushed from EBX -- no volatile slot reloads. Plain len should drop the extra reload/claimant and group PUSH EBX/ESI/EDI, -2. Confirm: 264, PUSH EBX at +6; refute: still 266. */
        Helper004031D0((int)cell, (int *)&P4709.len); /* R83: pointer cell cast */
        // B19R6: sz holds len+1 across alloca/StrParam
        // (orig LEA EBX,[EAX+1] pushed at the call, EBX
        // claimed at entry; plain len+1 expressions
        // claimed EBX only at the alloca, +6).
        /* B20R16: sz=len+1 split out and hoisted above the
           len/alloca test (sz was only ever assigned inside
           the _alloca argument in every prior dose; register
           sz/str/name/params, frame, ip-comma and cast axes
           inert at 266 vs orig 264, prefix +6 orig PUSH EBX
           vs obj MOV).  Born before the branch, sz is a
           claimant at block entry like orig lea ebx,[len+1]
           feeding the alloca push, so EBX should group with
           the entry PUSH ESI/EDI instead of being claimed
           late inside the condition, dropping the extra MOV.
           Semantics identical: len+1 has no side effect. */
        struct Str00470990 { /* B20R122: len->str alloca+GetString via local-struct static forceinline helper (open-coded goto block every dose; helper boundary only on tail R118, switch name R121/ref p1 R120/pair R119 inert 266 vs orig 264 prefix MOV vs PUSH EBX). Orig TEST len/JLE and TEST ESI/JZ both to XOR ESI,ESI 0x470a2d, EBX=len+1 disjoint from name=EBX, ESI=str grouped PUSH EBX/ESI/EDI. Confirm 264 PUSH EBX +6; refute 266. */
            static __forceinline void Run(const int &len, int cell, char *&str136) /* R138: len by const-ref bound to P4709.len slot (by-value since helper R122, str ref R136 inert 266 vs orig 264 prefix MOV vs PUSH EBX); orig len homed [EBP-4] reloaded 0x4709fb LEA EBX,[EAX+1]. Confirm 264 PUSH EBX +6; refute 266. */ /* R136: Str helper writes str via reference out-param, return-value claimant dropped (returning helper since R122, goto-join R135); orig EBX=len+1 0x470a05, ESI=str alloca result 0x470a15, XOR ESI,ESI join 0x470a2d, str=ESI pushed at tail; confirm 264 PUSH EBX at +6, refute still 266 */
            {
                if (len < 1) goto nostr00470990;
                str136 = (char *)_alloca(1 + len);
                if (!str136) goto nostr00470990;
                Helper00403350(str136, cell, 0, 1 + len);
                return;
            nostr00470990:
                str136 = 0; /* R135: shared goto-join zero return inside Str helper (early returns since helper R122, goto join only open-coded pre-helper R106), orig TEST len/JLE 0x470a03 and TEST ESI/JZ 0x470a19 both jump to single XOR ESI,ESI at 0x470a2d with JMP over it after GetString; confirm 264 with PUSH EBX at +6 and one XOR merge, refute still 266. */
            }
        };
        if (P4709.len < 1) goto nostr147_4709; /* R147: Str helper boundary removed, alloca block open-coded (helper since R122, last boundary in unit; obj 266 vs orig 264 prefix MOV vs PUSH EBX). Confirm 264 PUSH EBX at +6; refute still 266. */
        if (0 == (P4709.str = (char *)_alloca(1 + P4709.len))) goto nostr147_4709; /* B20R161: constant-left explicit zero test on alloca assignment, bare ! dropped (bare truthiness on str test in every live-path dose since assignment-in-condition R103/goto R106/R147; constant-left tried only on entry guard R112 and second guard R160; register-mutable id R156/register+volatile cell R158 kept, volatile name R159 reverted, obj exact264 mismatch); orig MOV ESI,ESP/TEST ESI,ESI/JZ XOR ESI,ESI 0x470a15-2d, str=ESI disjoint from EBX len+1/name, grouped PUSH EBX/ESI/EDI 0x470996-98. Explicit constant-left node may reseat str ESI claim. Confirm stays264 with delta shrink/MATCH, PUSH EBX at +6; refute inert264 or size leaves264. Semantics identical. */
        Helper00403350(P4709.str, (int)cell, 0, 1 + P4709.len);
        goto have_str147_4709;
    nostr147_4709:
        P4709.str = 0;
    have_str147_4709:
        ;
        if (0) {
        if (P4709.len < 1) goto nostr00470990; /* B20R110: len<1 branch form (len<=0 in every dose; seq-guard R108/alloca-assign R109 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig MOV EAX,[EBP-4]/TEST EAX,JLE 0x4709fb-0a03 single test-branch, no CMP imm; <1 node may reseat EBX=len+1 claim disjoint from name=EBX tail, grouping PUSH EBX/ESI/EDI. Confirm 264/PUSH EBX at +6; refute unchanged 266. */ /* B20R106: goto extraction shared str=0 join (combined && assignment-in-condition+else since R103, plain len R104, 1+len R105 inert 266 vs orig 264; goto join never here). Orig TEST/JLE and TEST/JZ both to single XOR ESI,ESI 0x470a2d, JMP over it after GetString -- two jumps one shared zero block, str=ESI disjoint EBX len+1/name. Confirm: 264 PUSH EBX +6, both jumps one XOR; refute: 266/duplicated zero) */
        if (!(P4709.str = (char *)_alloca(1 + P4709.len))) goto nostr00470990; /* R109: alloca assignment-in-condition alone in goto shape (combined && assign R103 pre-goto, separate assign+!str since goto R106; plain len R104/1+len R105/ternary R107/seq-guard R108 kept, 266 vs orig 264 prefix +6 PUSH EBX vs MOV). Orig MOV ESI,ESP/TEST ESI/JZ XOR ESI merge 0x470a15-2d, str=ESI one assign-test node. Confirm: 264, PUSH EBX at +6; refute: stays 266. */
        { /* B20R105: constant-first operand order 1+len at both len+1 uses (len+1 in every dose incl sz-local forms; plain len R104/assign-in-condition R103 kept, 266 vs orig 264 prefix +6 PUSH EBX vs MOV). Orig LEA EBX,[EAX+1] 0x470a05, len+1=EBX disjoint from name=EBX tail chain, PUSH EBX at GetString 0x470a1e -- one addition node feeding alloca size and the push. 1+len swaps the addition operand order VC7.1 seats that EBX claimant from, may group PUSH EBX/ESI/EDI at entry. Confirm: 264, PUSH EBX at +6; refute: still 266. */ /* B20R103: assignment-in-condition, combined len/alloca test (nested if(len){str=alloca;if(str)}else str=0 since R51, combined && without assignment before that, claimant flips R94-R102 inert 266 vs orig 264 prefix +6 PUSH EBX vs MOV; assignment-in-condition never here). Orig TEST len/JLE XOR ESI 0x470a01-2d, LEA EBX,[len+1], alloca, MOV ESI,ESP/TEST ESI/JZ same XOR ESI, GetString, JMP merge -- str born in the test node itself, ESI disjoint. Confirm: 264, PUSH EBX at +6, two XOR ESI paths; refute: still 266 or single merged zero path. Semantics: len<=0 or alloca null both leave str=0 via else/assignment. */ /* B20R51: nested StrParam macro shape (combined && in every dose here; plain str R50 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig TEST len/JLE XOR ESI, alloca, TEST ESI/JZ same XOR ESI, GetString, JMP over it -- two distinct str=0 paths merging, the nested shape of matched twins; combined && merges tests and rotates entry seats. Nested form should group PUSH EBX/ESI/EDI, -2. */
            Helper00403350(P4709.str, (int)cell, 0, 1 + P4709.len); /* B20R105: 1+len, see test above */
        }
        goto have_str00470990;
    nostr00470990:
        P4709.str = 0;
    have_str00470990:
        ;
        }
    // B19R12: plain p[1] tail reloads (volatile word
    // reads R10/R11 formed the &p[1] register; orig
    // MOV AX,[EDI+4] / MOV DX,[EDI+4] reloads).
    /* B20R43: manual GetName tail, inline helper dropped (inline GetName in every prior dose, no-id R42 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig MOV AX,[EDI+4]/CMP AX,1000/JC lea-name, fallthrough XOR EBX, MOV EDX,g/MOVZX ECX,AX/MOV EAX,[EDX+8]/IMUL ECX,25/LEA EBX,[ECX+EAX+0x26d24] -- name=EBX born in this explicit branch, reusing sz register. Spelling the branch/index directly changes name live-range shape for allocator, grouping PUSH EBX/ESI/EDI, -2. Same value: m_26d24[id] or 0. */
    /* B20R57: positive ternary name in current plain-name/register-params form (inverted ternary R55 + plain name R56 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig MOV AX,[EDI+4]/CMP AX,1000/JC 0x470a3d lea-name, fallthrough XOR EBX -- branch-to-name polarity is <1000 ? m_26d24[id] : 0, name=EBX born in merge reusing len+1 register; positive polarity in this claimant set should group PUSH EBX/ESI/EDI, -2. */
    /* R84: inverted if/else name polarity (positive if/else since
       R78, inverted only as ternary B20R55; pointer-cell R83 inert
       266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig
       CMP AX,1000/JC lea-name block, fallthrough XOR EBX,JMP merge:
       the zero store is the fallthrough path and lea is jumped to,
       exactly if(>=1000) name=0 else name=lea layout. Matching
       branch polarity may reseat EBX=name disjoint from len+1 and
       group PUSH EBX/ESI/EDI, -2. Confirm 264/PUSH EBX at +6. */
    enum EId00470990 { EId00470990_zero = 0 }; /* B20R100: enum-typed tail id (ushort id every dose, enum typing never tried in this unit), orig evidence 0x470a2f MOV AX,[EDI+4]/CMP AX,1000 then MOVZX ECX,AX/IMUL ECX,0x19 name index 0x470a43-49, EBX=name disjoint from len+1, confirm/refute: CI 264 with PUSH EBX at +6 confirms, still 266 refutes */
    register unsigned short id; id = (unsigned short)params[1]; /* B20R162: tail id decl/assign split, decl-init in every exact-264 dose R148-R156. Orig mov ax,[edi+4]/cmp ax,0x3e8/jc 0x470a2f-37, movzx/imul/lea name=ebx reusing len+1 ebx, grouped push ebx/esi/edi 0x470996-98. Confirm stays 264 delta shrink/MATCH, push ebx at +6; refute inert 264 or size leaves 264. Semantics/mangling identical. */ /* R156: register-mutable tail id, const dropped register added (register+const id dropped R149, plain R152, const-only R155, register-mutable never in exact-264 GetName shape; register+const name R154 kept, signature untouched). Orig MOV AX,[EDI+4]/CMP AX,0x3e8/JC 0x470a2f-37, MOVZX ECX,AX/IMUL ECX,0x19/LEA EBX name 0x470a43-4c, PUSH EBX/ESI/EDI grouped 0x470996-98 with name reusing len+1 EBX. Register hint on the short-lived id claimant may reseat the EBX chain so entry pushes group. Confirm stays264 delta shrink/MATCH, PUSH EBX at +6; refute inert264/size leaves264. Semantics/mangling identical. */ /* R155: const-only tail id (register+const dropped R149/plain R152, const-only never exact264, signature untouched; orig MOV AX,[EDI+4]/CMP AX,1000 0x470a2f-33, PUSH EBX/ESI/EDI 0x470996-98). Confirm stays264 delta shrink PUSH EBX +6; refute inert/size moves. Semantics identical. */ /* R152: plain ushort tail id, enum type dropped (enum since R100, plain name R148/plain id R149/plain cell R150 kept exact264; orig AX transient cmp/jc dying movzx/lea name). Confirm stays264 delta/MATCH PUSH EBX +6; refute inert/size leaves264. */ /* R149: plain tail id register+const dropped exact264 (since B20R95/R129 plain only pre-GetName R148 plain name inert; orig AX transient cmp/jc dying movzx/lea name). Confirm stays264 delta/MATCH push ebx +6; refute inert/size leaves. */ /* B20R129: tail id reloads params[1] direct, pre-guard ref alias p1_4709 off live path (alias R120, Entry helper R124 takes params direct, obj266 vs264). Orig MOV AX,[EDI+4] tail reload. Confirm 264 PUSH EBX +6; refute 266. */ /* B20R95: register+const tail id (register id only guard-only B20R26, const tail id R93, register+const name R94 inert 266 vs orig 264; combo tail id never tried). Orig AX=[EDI+4]/CMP AX,1000/JC lea-name MOVZX ECX,AX index, id immutable tail transient feeding name=EBX merge; immutable register claimant tail birth may reseat EBX disjoint len+1 group PUSH EBX/ESI/EDI -2. Confirm 264 PUSH EBX +6; refute 266. */ /* B20R93: tail id local merging the two params[1] reads of the name ternary (two source reads in every ternary dose; guard-only id R26, volatile tail id B19R10, const name R91, register+const params R92 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig tail loads AX=[EDI+4] ONCE, CMP AX,1000/JC, MOVZX ECX,AX index -- one merged ushort value feeding compare and index, name=EBX disjoint from len+1. A single const id claimant born at the tail should reproduce that merge and reseat EBX/ESI/EDI into grouped entry pushes, -2. Confirm 264/PUSH EBX at +6; refute stays 266. */
    register char *const name /* R159 volatile name REVERTED record: exact->275 vs orig 264 */ = g_004FC438->m_8->GetName((unsigned short)id); /* R159: register+const+volatile name claimant (register R139-R148/plain R148/const-only R153/register+const R154, volatile on name never; register-mutable id R156/register+volatile cell R158 kept, obj exact264 mismatch, signature untouched); orig name=EBX XOR/LEA merge 0x470a39/0x470a4c reusing len+1 EBX, survives inet call PUSH EBX 0x470a65, grouped PUSH EBX/ESI/EDI 0x470996-98; volatile seat may reseat EBX chain. Confirm stays264 delta shrink/MATCH PUSH EBX at +6; refute inert264/size leaves264. Local only, mangling identical. */ /* R154: register+const name at GetName birth (register name R139-R148, plain R148, const-only R153; combo only manual-ternary R94, never GetName/exact-264 shape); orig name=EBX XOR/LEA merge 0x470a39/0x470a4c reusing len+1 EBX, survives inet call PUSH EBX 0x470a65, PUSH EBX/ESI/EDI grouped 0x470996-98; confirm=stays 264 delta shrink/MATCH, PUSH EBX at +6; refute=inert 264 or size leaves 264 */ /* R153: const-only name at GetName birth (const name R91/register+const R94 only in manual-ternary 266 shape, register name GetName R139-R148, plain name R148/plain id R149/plain cell R150/enum-drop R152 inert exact264; const-only in GetName/exact-size shape never); orig name=EBX XOR/LEA merge 0x470a39/0x470a4c reusing len+1 EBX disjointly, immutable, survives inet call PUSH EBX 0x470a65, PUSH EBX/ESI/EDI grouped entry 0x470996-98; confirm=stays 264 delta shrink/MATCH, PUSH EBX at +6; refute=inert 264 or size leaves 264 */ /* R148: plain name, register claimant dropped in GetName/exact-size shape (register name since R139 GetName decl-init, plain name only pre-GetName/manual-tail shapes; obj exact264 byte mismatch). Orig name=EBX born only at tail XOR EBX/LEA EBX merge 0x470a39/0x470a4c reusing len+1 EBX disjointly, PUSH EBX/ESI/EDI grouped entry; register hint is surplus entry claimant. Confirm stays264 PUSH EBX at +6 diff shrink; refute inert264 or size leaves264. */ /* R139: name decl-init via pool GetName member, manual lea/zero if-else dropped (manual since R128, GetName only pre-Entry/Str/Tail-helper shapes pre-R43; obj 266 vs orig 264 prefix MOV vs PUSH EBX). Orig MOV AX,[EDI+4]/CMP AX,1000/JC lea-name IMUL 0x19 [pool+0x26d24], XOR EBX fallthrough 0x470a2f-53 = GetName inline body. Confirm 264 PUSH EBX at +6; refute inert 266. */ /* B20R121: switch dispatch on tail id test (ternary name every dose, switch never in this unit; ref p1 R120/pair R119/helper R118 inert 266 vs orig 264). Orig CMP AX,1000/JB lea-name, XOR EBX fallthrough, JMP join -- switch case shape may reseat name EBX grouped PUSH. Confirm 264 PUSH EBX +6; refute 266. */ /* R139: manual if/else assignment dropped, GetName decl-init above */ /* B20R128: name plain if/else, switch dropped (switch R121/R126 inert 266 vs orig 264; orig cmp ax,1000/jc lea-name 0x470a33-3d, xor ebx fallthrough -- positive test jumps to name birth, zero fallthrough). Confirm 264 PUSH EBX +6; refute 266. */ /* B20R126: switch polarity id<1000/case 1 (switch 1000<=id/case 0 since R121; polarity flips only in ternary/if forms pre-switch, pair flip R123/helper guard R124 inert 266 vs orig 264 prefix MOV vs PUSH EBX). Orig CMP AX,1000/JC 0x470a3d lea-name with XOR EBX fallthrough -- positive test jumps to name birth, zero is fallthrough/default. Confirm 264 PUSH EBX +6; refute stays 266. */ /* B20R114: constant-left tail name test (id>=1000 every dose, 266 vs264 thru R113). Confirm 264 push ebx +6; refute 266. */ /* R139: see GetName decl-init */ /* R107: inverted ternary polarity, orig JC to lea-name with XOR EBX fallthrough; positive ternary in enum-id/const-name/goto-str shape inert 266 vs orig 264 */ /* B20R101: flat name arithmetic, scaled-id-first (row decay m_26d24[id] in every dose here; claimant flips R94-R100 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig IMUL ECX,ECX,0x19 / LEA EBX,[ECX+EAX+0x26d24] 0x470a49-4c: id*25 is LEA base, pool index, offset pure displacement, no row-base materialization competing for a seat (cf smallfuncs40 R90/R98). Confirm 264/PUSH EBX at +6; refute still 266. */ /* B20R94: register+const name at tail birth (obj 266 vs orig 264 prefix +6; const name R91/register early-decl/tail-id R93 inert, combo at tail decl-init never tried). Orig PUSH EBX/ESI/EDI grouped, name=EBX born at tail merge XOR/LEA, immutable across calls; immutable register claimant there may claim EBX disjoint from len+1. Confirm 264; refute 266. */ /* B20R91: name born as const decl-init at tail (early plain name decl + inverted if/else assign since R82/R84; late plain ternary R75, positive ternary R57, scalar ip R85, bare slot R86, ip-direct R87, no-inner-block R88, void cell R89, const params R90 all inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; const name never tried). Orig PUSH EBX/ESI/EDI grouped, EBX=len+1 at LEA then name=EBX born only at tail merge (XOR EBX / LEA EBX,[ECX+EAX+0x26d24]), read-only across inet_ntoa/Method calls. An early mutable name decl is a surplus entry claimant hoisting a MOV ahead of grouped pushes; a const claimant born at its orig birth point should reuse EBX disjointly and group PUSH EBX/ESI/EDI, -2. Confirm 264/PUSH EBX at +6; refute stays 266. */
    /* B20R23: inet_ntoa result in a named register temp
       (inline Import call as Method arg in every prior dose;
       register name/sz/str/params, name-first, zero-init
       flips, slot local, ip-comma, sz-hoist and cast axes
       inert 266 vs orig 264, prefix +6 PUSH EBX vs MOV).
       Orig name=EBX survives the inet call; a register ipstr
       live across the Method arg setup is a new claimant
       beside name/str/params that should reseat EBX/ESI/EDI
       into the grouped entry pushes, -2. Call order and
       values unchanged. */
    /* B20R31: inet_ntoa inline as Method arg (orig PUSH ESI str, PUSH ECX ip, CALL inet, PUSH EAX, PUSH EBX name) */
    struct Tail00470990 { /* B20R118: tail two calls via local-struct static forceinline helper (direct calls in every dose, inline-helper boundary never in this unit; str/len pair R117/memcpy ip R116 inert 266 vs orig 264 prefix MOV vs PUSH EBX). Orig name=EBX survives inet call, str=ESI, params=EDI grouped PUSH EBX/ESI/EDI; helper parameter nodes for name/ip/str/params reseat those live ranges at the tail boundary, possibly grouping entry pushes. params passed by pointer and params[1] read inside after first call, exact order/values. Confirm 264 PUSH EBX +6; refute 266. */
        static __forceinline void Run(int *pr, char *st, CInAddr32 &a, /* R140: Tail param order flipped to orig seat order params/str/ip/name (Entry flip R134, Tail never; obj 266 vs orig 264). Confirm 264 PUSH EBX +6; refute 266. */
                                      char *nm)
        {
            g_004FC438->Method004940E0(nm, Import004B2258(a), st);
            g_004FC438->Method00494040((unsigned short)pr[1]);
        }
    };
    g_004FC438->Method004940E0(name, Import004B2258(pid.ip), P4709.str); /* R143: Tail helper boundary removed, direct tail calls in current Entry/Str/GetName shape (direct only pre-R118; obj 266 vs orig 264 prefix MOV vs PUSH EBX). Orig flat tail, name=EBX/str=ESI/params=EDI grouped pushes. Confirm 264 PUSH EBX at +6; refute inert 266. */
    g_004FC438->Method00494040(*(unsigned short *)&params[1]); /* R140: see Tail decl */ /* B20R87: ip direct, redundant deref-cast dropped (cast predates CInAddr32 ip R29; scalar ip R85/bare slot R86 inert 266 vs orig 264). Orig MOV ECX,[EBP-8]/PUSH ESI/PUSH ECX/CALL inet_ntoa, ip slot pushed by value no copy temp, PUSH EBX/ESI/EDI grouped. Confirm 264/PUSH EBX +6; refute 266. */
    // Round 6: KickPlayer takes WORD (src/main.h), so the
    // call itself zero-extends via XOR EDX,EDX / MOV DX,
    // [params+4]; the R5 int-local form gave MOVZX (-2).
    /* B20R15: KickPlayer id as value cast (word-deref
       form in every prior dose; register/frame/ip/
       comma/GetName-cast axes inert at 266 vs orig
       264, prefix +6 PUSH EBX vs MOV).  The deref
       alias may pin an &params[1] address computation
       that disturbs entry seating; a value cast lets
       the WORD arg zero-extend from AX directly, -2. */
    return 1; /* B20R102: flat main end, cold return moved to || guard above */
}

// 0x00471210 (PAWN native: empty RPC to a player)
int Func00471210(void *amx, int *params)
{
    CBit32 bs;
    if (g_004FC438->m_8 && (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        g_004FC438->Send00493C10(g_sz004BE4F4, &bs, params[1], 2);
        return 1;
    }
    return 0;
}

// 0x004717e0 (create object from a definition struct)
// Round 8: int-return view of the object-pool create
// callee.  Orig MOV EBX,EAX after the call (no MOVZX),
// TEST BX/CMP BX,0xffff, PUSH EBX, MOVZX EAX,BX at the
// return -- the caller TU declared the create as
// returning int, while R7 ushort-return forced
// MOVZX EBX,AX and respawn/model fell to EBX/ECX
// (obj 194 vs orig 195, EBP unused).  Byte-identical
// call site; only the reloc target name differs, and
// Wrap00467530's own definition is untouched.
struct CPool004717E0 {
    int Create00467530(int model, int a, int b, int c, int d, int e);
    // B18R10: int-arg clone of the 0x00467470 getter
    // (orig PUSH EBX full id; the ushort-arg form
    // zero-extends at the call site, obj -2 overall).
    CObj32 *Get00467470(int id);
};

struct CDef004717E0 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int Respawn004717E0() const { int r = this->m_20; return r == -1 ? -1 : r * 1000; } /* R140: const member accessor respawn (free helper only before; orig respawn=EBP claimed before model=EBX, PUSH EBX/EBP/ESI; obj 197 vs orig 195). Confirm 195; refute inert. */
};

// B19R12: respawn computed in a shaped inline helper
// (decl/assign order permutations R8-R11 all seated
// only one of model=EBX/respawn=EBP, obj 192-193 vs
// orig 195, PUSH/POP EBP missing; orig PUSH EBX/EBP/
// ESI, EBP=[ESI+0x20] CMP -1/IMUL 1000, EBX=[ESI+4]).
// The helper's local r is a distinct live range from
// model, so the allocator should seat r/respawn in
// EBP while model (declared first) keeps EBX, +2.
static __forceinline int Respawn004717E0(CDef004717E0 *s)
{
    // B19R14: volatile m_20 load (obj 193 vs orig
    // 195; plain load since R12 undershoots by 2 --
    // the pinned load should block the fold that
    // shortened the respawn computation).
    // B20R2: reload form, volatile dropped (R14
    // volatile load inert 193 vs orig 195; plain load
    // undershot -2 as the fold merged test+scale --
    // separate field reads should restore orig's
    // extra load/mov, +2).
    // B20R3: respawn field in a named local (R2 reload
    // form inert 193 vs orig 195; orig EBP=m_20 loaded
    // once, CMP -1, IMUL EBP,1000 -- a named local
    // should block the fold that shortened obj by 2).
    int r = s->m_20;
    return r == -1 ? -1 : r * 1000;
}

int Func004717E0(void *volatile amx, register CDef004717E0 *const s) /* B20R110: volatile dead amx param (plain amx since restored R101 moved obj 197->200 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI; volatile amx never tried here). Orig SUB ESP,0xc/PUSH EBX/EBP/ESI grouped 0x4717e0-e5, MOV ESI,[ESP+0x20] second arg, amx never loaded/seated; volatile top-level param cannot claim an entry seat ahead of respawn EBP. Top-level volatile unmangled, symbol unchanged. Confirm 195/PUSH EBP second; refute unchanged. */ /* B20R101: missing first native param restored (one-param signature in every dose; claimant flips R93-R100 inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig MOV ESI,[ESP+0x20] 0x4717e6 after SUB ESP,0xc/PUSH EBX/EBP/ESI = SECOND stack arg; CreateVehicle native (AMX*, params), s=params (m_0 byte count, m_4 model, m_20 respawn), amx unused/dead. Dead first param is an entry allocator claimant orig had; restoring it reseats model EBX/respawn EBP/s ESI grouped. NEEDS units.csv row: ?Func004717E0@@YAHQAUCDef004717E0@@@Z -> ?Func004717E0@@YAHPAXQAUCDef004717E0@@@Z. Confirm 195/PUSH EBP second; refute still 197/PUSH ESI second. */ /* B20R92: register+const s combo, worker-rate-limit fallback dose by coordinator (const s R91 and register s alone B20R21/B20R38 inert 197 vs orig 195, combo never tried; const gid R90, vec array R89 inert). Orig SUB ESP,0xc, PUSH EBX/EBP/ESI grouped, then MOV ESI,s once, s=ESI immutable whole function, respawn EBP, model EBX. The immutable register claimant may seat ESI third after PUSH EBX/EBP without the plain register entry hoist, -2. Top-level const and register unmangled, symbol unchanged. Confirm 195 PUSH EBP second; refute stays 197. */ /* B20R91: const-qualified s pointer parameter (plain s since B20R42, register s B20R21/B20R38; unsigned respawn R85, unsigned model R86, t decl-then-assign R87, respawn decl-then-assign R88, vec int-array R89, const gid R90 all inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI; const on s never tried). Orig SUB ESP,0xc, PUSH EBX(model)/EBP(respawn)/ESI(s) grouped, then MOV ESI,[ESP+0x20] once, s=ESI immutable whole function (all field reads via ESI, tail [ESI+0x24]). A const pointer claimant is register-only without the register-keyword entry hoist that seated s second ahead of respawn; it should seat ESI third after PUSH EBX/EBP, -2. Top-level const is not mangled, symbol unchanged. Confirm 195/PUSH EBP second; refute stays 197. */ /* B20R42: plain s in gid form (register s since B20R38 was inert at 189; gid R41 moved obj 189->198 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig PUSH EBX(model)/EBP(respawn)/ESI(s), s third seat; register s claims ESI second ahead of respawn and overshoots with gid present. Plain s live whole function should seat ESI third naturally, trimming the extra copy/push bytes, -3. Register unmangled, no row change. */ /* B20R38: register s again in the current form (plain s since R34, then respawn-inline R36 and late-n R37 dropped obj to 189 vs orig 195). Orig SUB ESP,0xc, PUSH EBX/EBP/ESI, MOV ESI,s, EBP=[ESI+0x20] respawn, EBX=[ESI+4] model, PUSH EDI late for n, MOV EBX,EAX after Create -- s is an entry callee-saved claimant; register s (unmangled) should restore the missing pushes/copy, +6, in this respawn-first/late-n context where it was never tried. */ /* R34: plain s (register s since B20R21, predates pool/gid removal, vec-pad removal and R33 respawn-first decl; obj 196 vs orig 195, prefix +0x4 orig PUSH EBP vs obj PUSH ESI -- register s claims ESI second ahead of respawn=EBP; respawn assigned first should seat EBP second, s=ESI third naturally, model=EBX). Register unmangled, no row change. */ /* B20R21: register s parameter (plain s in every prior dose; register/plain model/respawn/n/obj/gid permutations all undershoot, now 189 vs orig 195). Orig PUSH EBX/EBP/ESI with s=ESI, model/id=EBX, respawn=EBP; a register parameter claimant for s should seat ESI at entry and rotate model/respawn into EBX/EBP, restoring the missing callee-saved pushes and MOV EBX,EAX, +6. Register is unmangled, no row change. */
{
    // Round 9: model and the created id are the same
    // local (model = Create(model, ...)), extending
    // its live range across the call.  Orig respawn=
    // EBP, model/id=EBX (MOV EBX,EAX after the call),
    // s=ESI, n=EDI, vec.m_4 loaded early into ECX;
    // R8 separate model/id locals gave respawn=EBX,
    // model=ECX, no PUSH EBP, vec.m_4 load sunk after
    // the vec.m_0 store (obj 193 vs orig 195).
    // B18R8: respawn as conditional expression (orig
    // MOV EBP,[ESI+0x20]/CMP EBP,-1/JZ/IMUL EBP,1000
    // with EBP pushed late; if-then-multiply form was
    // -2, as if the multiply folded into the push).
    // B18R9: respawn if-form again (orig MOV EBP,
    // [ESI+0x20]/CMP EBP,-1/JZ/IMUL EBP,1000, one load;
    // the R8 ternary reloaded s->m_20 and was +6 over
    // the if-form) and vec as int[3] below.
    // B18R14: respawn/model/n/vec all declared up
    // front, assigned in orig order (orig respawn=
    // EBP, model/id=EBX, s=ESI, n=EDI, vec the only
    // frame locals; declaring n/vec after the model
    // check left the function -2, as if a vec store
    // folded into an arg push).
    // B19R2: register vc dose inert (-2 unchanged);
    // register-qualify model/respawn/n in orig push
    // order EBX/EBP/(ESI=s)/EDI (plain decls left -2,
    // as if one callee-saved push/load folded away).
    // B19R10: respawn declared first, model assigned
    // first below (R9 model-first assign seated model
    // EBX but respawn fell to transient ECX pushed
    // early, no PUSH/POP EBP, obj 192 vs orig 195;
    // respawn-first assign in R8 claimed EBX and model
    // fell to ECX, 193).  Decl-first respawn + assign-
    // first model is the untried combination for
    // orig model EBX / respawn EBP / s ESI / n EDI.
    // B19R11: model declared first, respawn assigned
    // first below in orig load order (R10 respawn-decl-
    // first/model-assign-first still 192 vs orig 195;
    // R8 respawn-assign-first claimed EBX and model
    // fell to ECX, 193; R9 model-assign-first left
    // respawn a transient ECX, no PUSH EBP).  Decl-first
    // model should claim EBX while the respawn-first
    // assignment seats EBP, orig PUSH EBX/EBP/ESI,
    // EBP=[ESI+0x20] multiply before EBX=[ESI+4].
    // B20R10F: decl-init reverted (B20R10 regressed
    // 193->192); back to decl-then-assign respawn
    // first/model second below, plus register obj
    // temp at the getter tail (orig MOV ECX,EAX
    // before Method00489A60; a named register temp
    // should restore that copy, +2 toward 195).
    /* R137: dead pair/load scaffolding removed entirely (P4717 pair R117/flip R123, Load helper R124, if(0) member assigns; dead respawn/model aliases removed singly R134/R132, obj 197 vs orig 195 prefix PUSH ESI vs EBP). Orig SUB ESP,0xc sole frame local is vec, PUSH EBX/EBP/ESI grouped, respawn/model born inside Main since R129; the unused 8-byte P4717 local plus dead if(0) load nodes are surplus entry frame claimants ahead of Main::Run(s) that can rotate s ahead of respawn EBP. Confirm 195 PUSH EBP second; refute inert 197. */
    /* B20R18: plain (non-register) n. Register n dates
       from B19R2 when the function undershot at 193 and
       extra callee-saved claims were wanted; in the
       current gid form obj overshoots 198 vs orig 195
       with prefix +0x4 push esi vs orig push ebp, i.e.
       s claims the second seat ahead of respawn=ebp.
       Plain obj (B20R15) and plain gid (B20R16) were
       both inert, so the remaining early claimant
       rotating the push order is register n, whose live
       range only starts at the division (orig PUSH EDI
       late, just before it). A plain n still lives
       across the Create call so it should take edi
       naturally at that late point, letting model/
       respawn/s seat ebx/ebp/esi in orig push order
       and dropping the extra save bytes. */
    /* B20R37: n declared at its division below, after the model switch */
    /* B20R15: plain (non-register) obj temp. The
       register obj claim (B20R10F, added before the
       ushort gid) now overshoots: obj 198 vs orig
       195, prefix +0x4 orig 55 push ebp vs obj 56
       push esi -- obj's callee-saved claim rotates
       the push order and adds its save/restore.
       Orig obj is transient (mov ecx,eax into the
       method call); a plain local should stay
       caller-saved, restoring push ebp second and
       dropping the extra bytes. Prior axes moved
       model/respawn/gid, never obj in the gid form. */
    /* R77w30: no obj local; getter result inlined at tail below */
    // B19R7: separate register id for the Create result
    // combined with the R6 goto-epilogue tail (separate
    // id alone was 194/195 in R8, same-local model=id
    // with goto tail is 193; orig MOV EBX,EAX after
    // Create then TEST/CMP BX -- a distinct id local
    // live to the return should force that copy, +2).
    // B21: no separate id local (see Create below).
    // B19R5: volatile vec (numerator-temp R4 inert at
    // -2; a vec store folding into an arg push is the
    // remaining 2-byte fold, and volatile stores
    // cannot fold -- orig stores v0/v2/v1 interleaved
    // with the pushes, all present).
    // B19R6: volatile vec reverted (R5 dose inert -2);
    // new lever is the goto-epilogue tail below.
    /* B20R29: vec struct gains a trailing pad int
       (12-byte vec in every prior dose; register/plain
       model/respawn/n/obj/gid/pool, helper, comma-merge
       and register-s axes now undershoot 192 vs orig
       195, earlier prefix showed orig frame 0x20 vs obj
       0x1c). A 16-byte vec local restores the orig
       0x20 frame layout, so vec stores sit at orig ESP
       offsets and the allocator reseats model/respawn/
       s/n into orig PUSH EBX/EBP/ESI seating with the
       MOV EBX,EAX copy after Create, +3. Pad never
       read/written; vec field values/offsets unchanged. */
    /* R81w25: vec declared late after the model check
       below (vec decl before the check in every prior
       dose; plain model R79/plain respawn R78/single-
       return R76/model-before-multiply R80 all leave
       prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig
       vec is born only at its ESP stores after the
       division, well after respawn=EBP/model=EBX/s=ESI
       seat; an early frame-local decl is a surplus
       entry claimant rotating s ahead of respawn.
       Late vec decl should seat PUSH EBX/EBP/ESI. */
    // B19R9: model assigned before respawn (R8
    // respawn-first claimed EBX, model fell to ECX,
    // no PUSH EBP, obj 193 vs orig 195; orig
    // model=EBX, respawn=EBP, s=ESI, n=EDI, PUSH
    // EBX/EBP/ESI).  First-assigned register local
    // should claim EBX, respawn EBP second; the
    // respawn multiply/model compares keep orig
    // order below.
    // B20R4: respawn inline compound multiply, helper
    // call dropped (orig EBP=[ESI+0x20]/CMP -1/IMUL
    // EBP,1000, PUSH EBX/EBP/ESI; named-local helper
    // in B20R3 still 193 vs orig 195 -- compound
    // respawn*=1000 on the register local is untried
    // and should keep respawn homed in EBP, +2).
    /* B20R44: duplicate respawn=s->m_20 removed; decl-init R43 inert 198 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI. Orig single MOV EBP,[ESI+0x20]/CMP EBP,-1/JZ/IMUL EBP,1000 then EBX=[ESI+4], PUSH EBX/EBP/ESI; second assign is a second live-range start rotating s ahead of respawn, removing it seats EBP second, -3. */
    /* B20R48: model assign moved up after respawn decl-init, see there */
    /* R58: scaling in helper */
    /* R146: Main helper boundary removed, body verbatim in caller (R145 dose collateral-reverted with whole smallfuncs32, unjudged; wrapper since R127 never removed in member-accessor/signed-pair/no-assume shape; obj exact195 byte mismatch, orig flat body grouped pushes, cold log end). Confirm stays195 first-diff later/MATCH; refute size leaves195. */
    register const int respawn = s->Respawn004717E0(); /* R155: register+const respawn combo (const R154, register pre-flat only, combo never flat195; orig MOV EBP,[ESI+0x20]/CMP -1/IMUL 1000 0x4717ea-f2, PUSH EBX/EBP/ESI 0x4717e3-e5). Confirm stays195 grouped pushes delta shrink; refute inert/size moves. Semantics identical. */ /* R154: const respawn claimant (plain respawn in exact-195 flat form; const respawn never tried, register respawn only pre-flat B19R2); orig MOV EBP,[ESI+0x20]/CMP EBP,-1/IMUL EBP,1000 0x4717ea-f2, respawn immutable EBP pushed second in grouped PUSH EBX/EBP/ESI 0x4717e3-e5, single Create-arg use PUSH EBP 0x47182c; confirm=stays195 delta shrink/MATCH grouped pushes; refute=inert195/size leaves195 */ /* R140: member accessor, see CDef004717E0 */ register int model = s->m_4; /* R156: register model claimant in exact-195 flat form (plain model every flat dose; register model only pre-flat B19R2, respawn reg+const R155/gid plain R153/t plain R150/t136 plain R149/n plain R152 all inert exact195); orig PUSH EBX first in grouped PUSH EBX/EBP/ESI 0x4717e3-e5, MOV EBX,[ESI+4] 0x4717f8, CMP EBX,0x21a/0x219, PUSH EBX Create arg 0x471849, MOV EBX,EAX 0x471852 -- model/id one EBX range whole function. Confirm stays195 delta shrink/MATCH grouped pushes; refute inert195/size leaves195. Semantics identical, register unmangled. */ /* R139: signed respawn/model pair, unsigned casts dropped (unsigned respawn R85/model R86 in old shapes, signed only pre-Main-helper; obj 197 vs orig 195 prefix PUSH ESI vs EBP). Orig EBP=respawn CMP -1/IMUL 1000 0x4717ea-f2, EBX=model CMP 0x21a/0x219, both Create args int. Confirm 195 PUSH EBX/EBP/ESI; refute inert 197. */ /* B20R129: respawn/model loaded inside Main in orig birth order, s sole param (split Load pair R124+refs R126+Main params R127 inert 197 vs195). Orig ESI=s, EBP=respawn, EBX=model. Confirm 195 PUSH EBP second; refute 197. */
    if (0x21a == model) goto cold004717E0; if (0x219 == model) goto cold004717E0; { /* R144: __assume dropped (R120 assume size-inert at 197, kept through exact-195 form; orig plain CMP/JZ cold x2 0x4717fb-180d then fallthrough field loads, no assume node). Confirm 195 with delta shrink/MATCH; refute inert 195 or size change. */ /* B20R120: assume model facts inside main (assume never in this unit; memcpy vec R119/helper respawn R118/pair R117 inert 197 vs orig 195 prefix PUSH ESI vs EBP). Orig CMP EBX,0x21a/JZ cold, CMP EBX,0x219/JZ cold, main fallthrough model=EBX respawn=EBP s=ESI grouped. Confirm 195 PUSH EBP second; refute 197. */ /* B20R111: constant-left model tests (model==imm in every dose incl sequential goto-cold R108; explicit multiply R109 kept, 197 vs orig 195 prefix +4 orig PUSH EBP vs obj PUSH ESI; signature untouched). Orig CMP EBX,0x21a/JZ cold 0x4717fb, CMP EBX,0x219/JZ cold 0x471807, main fallthrough. Constant-first node on the EBX model claimant may reseat grouped PUSH EBX/EBP/ESI. Confirm: 195, PUSH EBP second; refute: stays 197/PUSH ESI second. */ /* R108: sequential goto-cold model tests (|| goto R107, switch R103, if-|| R49 all inert 197 vs orig 195; orig CMP EBX,0x21a/JZ cold, CMP EBX,0x219/JZ cold 0x4717fb-180d two separate jumps, no || join node; split may seat PUSH EBX/EBP/ESI, confirm 195/PUSH EBP second, refute 197) */ /* R107: if-|| goto-cold dispatch, orig CMP/JZ cold x2 with main fallthrough and cold log at end; switch R103 inert 197 vs orig 195 */ /* B20R103: switch dispatch on model (if-|| early cold R49, inverted if-&& main-in-block R93, claimant flips R94-R102 inert 197 vs orig 195 prefix +4 PUSH EBP vs PUSH ESI; switch never tried, R49 note assumed not-switch). Orig CMP EBX,0x21a/JZ cold-at-end 0x4717fb-1801, CMP EBX,0x219/JZ same cold 0x471807-0d, main fallthrough, cold log/return-0 sunk last 0x47188d -- two-case switch with default main is exactly that dispatch/sink layout and may reseat model EBX/respawn EBP/s ESI. Confirm: 195, PUSH EBP second, sequential CMP/JZ cold; refute: jump table, still 197, or PUSH ESI second. */ /* B20R93: inverted model guard, main body in-block, cold log/return-0 as fallthrough after it (positive if-|| with early cold return since B20R49; register+const s R92, const gid R90, vec array R89 inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig CMP EBX,0x21a/JZ cold-at-end, CMP EBX,0x219/JZ same cold, main fallthrough returning gid, cold block sunk last -- exactly the inverted-guard layout, not an early-return block the compiler must sink. Scope boundary around vec/t/n/gid plus fallthrough cold path should reseat model EBX/respawn EBP/s ESI, -2. Confirm 195/PUSH EBP second; refute stays 197. */ /* B20R49: sequential if-|| model test in current gid/model-first form (model-assign-up R48 inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig CMP EBX,0x21a/JZ cold-log at end (long), CMP EBX,0x219/JZ same cold (short), main fallthrough, cold epilogue POP ESI/EBP/XOR EAX/POP EBX -- two sequential compares to one sunk cold block, not a switch dispatch; if-|| shape should sink the log/return block to the end and reseat model/respawn/s as PUSH EBX/EBP/ESI, -2. */
    // B18R2: vec field assigns in orig load order
    // m_4 (ECX early), m_8 (EDX), m_0 (EAX, stored
    // first), n division after the vec loads (orig
    // CDQ/AND/ADD interleaved with the m_c/m_10 loads,
    // SAR EDI,2 sunk to just before the Create call;
    // R1 struct copy and old m_0/m_8/m_4 order missed).
    // B18R3: n division interleaved between the vec
    // assigns (orig EAX=m_0/ECX=m_c/CDQ/PUSH EDI/AND/
    // ADD, then EDX=m_10, EAX=m_8 store; n computed
    // after all vec stores sank the CDQ sequence).
    // B18R4: n divided first, vec brace-initialized
    // from s+8 fields (orig CDQ/AND/ADD early with
    // SAR EDI,2 sunk to the call, vec stores m_0,
    // m_8, m_4 interleaved with the arg pushes;
    // field-by-field assigns in load order left the
    // function 2 bytes short).
    // B18R5: vec field assigns in orig store order
    // m_0, m_8, m_4 (brace-init was -2; orig loads
    // m_c into ECX early, stores it last between the
    // arg pushes, SAR EDI,2 after PUSH EBX).
    // B18R6: vec.m_4 assigned first (orig ECX=m_c load
    // before CDQ, its store sunk last between the arg
    // pushes), then the n division (MOV EDI,EAX after
    // ADD, SAR EDI,2 at the call), then m_0/m_8;
    // n-first + store-order assigns (R5) was -2.
    // B18R7: n declared before vec and assigned (not
    // decl-initialized) after vec.m_4 (orig EAX=s->m_0 /
    // ECX=s->m_c / CDQ / AND / ADD / MOV EDI,EAX with
    // SAR EDI,2 sunk to the call; decl-init n in R6
    // folded the numerator copy away, -2).
    // B18R12: vec as a struct with field assigns
    // (orig vec stores via ESP offsets interleaved
    // with the arg pushes, vec[1] store last; the
    // int[3] array form was -2, as if the array base
    // LEA folded into a push).
    // B19: m_c held in register temp, vec stores in
    // orig order v0,v2,v1 (v1 store sunk between arg
    // pushes; direct vec.v1 assign first was -2).
    // B19R10: t loaded before vc, n divided before the
    // vec.v0 store below (R9 vc/t/v0/n scheduled the
    // v0 store first at +0x2e; orig EAX=m_0/ECX=m_c/CDQ/
    // PUSH EDI/AND/ADD/EDX=m_10/MOV EDI,EAX/EAX=m_8/
    // v0 store, then g load and respawn push).
    /* B20R23: object-pool receiver in a named register temp
       born before the vec/division block (direct
       ((CPool004717E0 *)g_004FC438->m_c) chain at the Create
       call in every prior dose; decl/assign order, register/
       plain model/respawn/n/obj/gid, helper, comma-merge and
       register-s axes undershoot, now 188 vs orig 195). A
       register pool live across the division and vec stores
       is a new callee-saved claimant beside model/respawn/s,
       so the allocator should restore orig PUSH EBX/EBP/ESI
       seating and the MOV EBX,EAX copy after Create, +7.
       No calls intervene, so reading m_c here is identical. */
    /* B20R31: no pool temp; orig loads g/m_c only during Create arg setup and reloads it for getter */
    int vec[3]; /* B20R106: dead brace-initializer drop (brace-init since R95 with explicit vec re-stores below kept, initializer loads dead duplicates; switch R103/model-birth R104/respawn-goto R105 inert 197 vs orig 195). Orig stores each field once interleaved arg setup, model=EBX/respawn=EBP/s=ESI. Removing surplus early load trio reseats respawn EBP second. Confirm: 195 PUSH EBP second; refute: 197/PUSH ESI second. Every element overwritten before Create) */ /* B20R95: vec brace-initializer (struct vec, int[3] array R89, plain/comma stores tried; initializer form never). Orig vec three ESP dword stores interleaved division/Create arg pushes, m_c loaded ECX early before CDQ; single initializer scheduling unit should interleave three stores arg setup, redundant plain stores below fold away, reseating PUSH EBX/EBP/ESI -2. Confirm 195 PUSH EBP second; refute 197/stores duplicate. */ /* B20R89: vec as int[3] array (struct vec in every gid-form dose; array form only pre-gid B18R9/R12 where it ran -2, respawn decl-then-assign R88/t-split R87/unsigned model R86 inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig vec is three ESP dword stores interleaved with Create arg pushes, LEA vec as arg, PUSH EBX(model)/EBP(respawn)/ESI(s). Array base addressing folds differently from struct fields and historically trimmed 2 bytes; in this overshoot form that should drop the extra copy and seat EBP second, -2. Confirm 195/PUSH EBP second; refute stays 197 or undershoots. */ /* R81w25: late vec decl, see note above */
    /* B20R87: t decl-then-assign (decl-init every prior dose; unsigned model R86/respawn R85 inert, prefix +4 orig PUSH EBP vs obj PUSH ESI, 197 vs orig 195). Orig EAX=[ESI] m_0 transient CDQ/AND/ADD/MOV EDI,EAX, respawn=EBP/model=EBX/s=ESI PUSH EBX/EBP/ESI before vec/n. Splitting t birth should seat EBP second, -2. Confirm 195; refute 197. */
    int t = s->m_0; /* B20R150: plain t register+const dropped (combo since R113, plain only pre-R87; obj exact195 mismatch; orig MOV EAX,[ESI]/CDQ/AND EDX,3/ADD/MOV EDI,EAX 0x47180f-1e EAX transient). Confirm stays195 delta shrink/MATCH; refute inert/size leaves195. */ /* B20R113: register+const t decl-init (register t decl-then-assign R87, plain decl-init pre-R87; const never on t, register+const dosed s R92/n R96/gid R99, explicit vec addr R112/constant-left model R111 kept, 197 vs orig 195 prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig mov eax,[esi] m_0 transient, cdq/and/add/mov edi,eax, sar edi,2 sunk to call, t immutable single-use numerator. Immutable register claimant born at load may reseat entry colouring model EBX/respawn EBP/s ESI grouped, -2. Confirm 195, PUSH EBP second; refute still 197. */
    // B20R5: plain vc temp (compound respawn*=1000
    // in B20R4 still 193 vs orig 195; orig m_c lives
    // only in caller-saved ECX until the vec.v1 store
    // between the arg pushes -- the register vc
    // claimant may fold a 2-byte copy/store).
    /* R82w29: no vc local; m_c read inline at vec.v1 store below */
    // B18R11: n in two steps around the vec[0] store
    // (orig EAX=s->m_0 / ECX=s->m_c / CDQ / AND / ADD /
    // MOV EDI,EAX, vec[0] store after, SAR EDI,2 sunk
    // to the call; one-step n = s->m_0 / 4 folded the
    // numerator copy away, -2).
    // B19R4: numerator in a plain temp, n assigned
    // the quotient (orig EAX=s->m_0/CDQ/AND/ADD/MOV
    // EDI,EAX with SAR EDI,2 sunk to the call; n
    // itself as numerator folded the MOV EDI,EAX
    // copy away, -2 in every vec-store arrangement).
    register int t136 = t; t136 += (t >> 31) & 3; /* B20R162: compound-assign adjust, decl-init sum dropped (sum form every exact-195 dose, register t136 R158/plain t R150 inert); orig MOV EAX,[ESI]/CDQ/AND EDX,3/ADD EAX,EDX/MOV EDI,EAX 0x47180f-1e, in-place add on t copy. Confirm stays195 delta shrink/MATCH grouped PUSH EBX/EBP/ESI; refute inert195/size leaves195. Semantics identical. */ /* R158: register-mutable t136 claimant (register+const t136 until plain R149, register-only never, plain t R150/register model R156/const obj157 R157 inert exact195); orig MOV EDI,EAX adjust range 0x47181b, SAR EDI,2 sunk into Create, CMP EDI,9 tail, PUSH EBX/EBP/ESI grouped. Confirm stays195 delta shrink/MATCH; refute inert195/size leaves195. Semantics identical. */ /* R149: plain t136 register+const dropped exact195 (since R136 R148 sr drop inert; orig one EDI range cdq/and/add/push edi/mov edi,eax/sar sunk Create cmp9 t136 transient feeding register n). Confirm stays195 delta/MATCH grouped pushes; refute inert/size leaves. */ int n; /* R152: plain n register dropped (register n in exact195 flat/plain-t136/plain-t shape; orig PUSH EDI late 0x471815 mid-division after grouped PUSH EBX/EBP/ESI, n=EDI across Create cmp9). Confirm stays195 delta/MATCH late PUSH EDI; refute inert/size leaves195. */ /* R136: n shift sunk into Create model-arg comma below, adjust born here (full n decl-init R135 explicit adjust/shift); orig CDQ/AND/ADD/MOV EDI,EAX 0x471814-1e, SAR EDI,2 sunk 0x47184a after all Create pushes just before call; confirm 195 PUSH EBP second, refute still 197 */ /* R135: explicit signed-divide-by-4 adjust/shift instead of t/4, orig MOV EAX,[ESI]/CDQ 0x471814/AND EDX,3/ADD EAX,EDX/MOV EDI,EAX with SAR EDI,2 sunk to 0x47184a just before Create; confirm 195 with PUSH EBP second and SAR sunk past arg pushes, refute still 197/PUSH ESI second. */ /* B20R96: register+const n combo (const n R94 and register n R39 each alone inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI; combo never tried). Orig PUSH EBX/EBP/ESI grouped 0x4717e3-e5 (model/respawn/s), PUSH EDI late 0x471815 just before CDQ/AND/ADD division, n=EDI immutable to SAR EDI,2 and CMP EDI,9. Immutable register claimant born at the division may claim EDI late without rotating s ahead of respawn at entry, restoring PUSH EBP second, -2. Frame/EH unchanged (SUB ESP,0xc). Confirm 195/PUSH EBP second; refute stays 197. */ /* B20R94: const n at division birth (obj 197 vs orig 195 prefix +4; plain n since R46, register n R39, const gid/s inert, inverted guard R93 inert, const n never tried). Orig PUSH EDI late before CDQ, n immutable to SAR/CMP EDI,9; const late EDI claimant may restore PUSH EBX/EBP/ESI order. Confirm 195; refute 197. */ /* B20R46: plain n in gid/model-first form (register n since R39, model-before-respawn R45 inert 198 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig PUSH EDI late just before division, n=EDI only from there; register n is a surplus early claimant rotating s ahead of respawn. Plain n live across Create should seat EDI late naturally, restoring PUSH EBX/EBP/ESI order, -3. */ /* B20R39: register n at its late division (plain late n since B20R37, obj 189 vs orig 195). Orig PUSH EDI late just before CDQ/AND/ADD/MOV EDI,EAX, SAR EDI,2 sunk to Create call, n=EDI live across Create for CMP EDI,9; register n here (register n was only tried as top decl B19R2) should restore PUSH/POP EDI and the MOV EDI,EAX copy, + toward 195. */ // B19R10: division before v0 store, see above
    /* R148: sr reference alias dropped, direct s-> field reads below (sr since B20R121 through exact-195 flat form; orig ESI=s with direct [ESI+...] loads 0x4717ea-1865, no alias claimant). Confirm stays 195, delta shrink/MATCH; refute inert 195 or size leaves 195. */ /* B20R121: reference alias sr for s fields (direct s-> every dose, reference never in this unit; assume R120/memcpy R119/helper R118 inert 197 vs orig 195). Orig ESI=s grouped PUSH EBX/EBP/ESI, field loads interleaved in Create arg setup; alias claimant may reseat grouped pushes. Confirm 195 PUSH EBP second; refute 197. */
    struct Vec004717E0 { int m0; int m1; int m2; }; *(Vec004717E0 *)vec = *(const Vec004717E0 *)&s->m_8; /* B20R151 scalar vec refuted CI exact195->193, reverted */ /* B20R151: vec scalar field stores in orig store order, struct-copy actually dropped (R147 comment claimed this but code still has the R122 struct-copy, so scalar form never judged in exact-195 flat form; orig vec stores interleaved with Create arg setup: m_8->[ESP+0x10] 0x471820-23, m_10->[ESP+0x1c] 0x47181b/47182d, m_c store sunk 0x471838, LEA vec pushed 0x471844; confirm = stays 195 with first-diff later/MATCH; refute = inert 195 or size leaves 195) */ /* R147: vec scalar field stores in orig store order, struct-copy dropped (struct-copy since R122 through exact-195 flat form; scalar only pre-R119). Confirm stays 195, first-diff later/MATCH; refute size leaves 195. */ /* B20R122 (superseded): vec via 12B struct-copy assignment (memcpy R119/scalar stores before, ref sr R121/assume R120/helper respawn R118 inert 197 vs orig 195 prefix PUSH ESI vs EBP). Orig vec stores interleaved in Create arg setup m_8->[ESP+0x10], m_c->[ESP+0x1c] over m_10 store, LEA vec pushed 0x471844, model EBX/respawn EBP/s ESI grouped. Confirm 195 PUSH EBP second; refute 197. */ /* B20R119: vec via intrinsic memcpy from contiguous m_8 m_c m_10 (scalar vec stores every dose in 0 2 1 order; memcpy never in this unit, respawn helper R118 and pair R117 inert 197 vs orig 195). Orig m_c ECX early, m_10 EDX, vec stores interleaved with arg pushes. Confirm 195 PUSH EBP second; refute 197. */
    /* R143: dead if(0) vec stores removed, see below */ /* B20R40: vec stores plain before Create, comma-arg stores dropped (comma form since B19R3, register s R38/register n R39 inert 189 vs orig 195). Orig stores v0=[ESP+0x10], v2 and v1 as explicit ESP stores interleaved with pushes, SAR EDI,2 after PUSH EBX; comma stores may fold into pushes (-6), plain v0/v2/v1 assigns in orig store order should restore explicit stores. */
    /* R143: orig vec born only from struct-copy stores 0x471820-38, PUSH EBX/EBP/ESI grouped; confirm 195 PUSH EBP second, refute inert/regress */ /* B20R115: ptr-arith vec[1] store (197 vs 195 prefix; subscript every dose). Orig ecx=[esi+0xc] early, store sunk between arg pushes; confirm 195, refute 197. */ /* R82w29: inline m_c, see vc note above */
    unsigned short gid; /* R165: gid declaration hoisted before Create */
    int a167 = s->m_14; /* R167: named temporary for Create m_14 argument, inline field read dropped; confirm stays 195 grouped PUSH EBX/EBP/ESI delta shrink/MATCH; refute inert. */
    model = ((CPool004717E0 *)g_004FC438->m_c)->Create00467530((n = t136 >> 2, model), (int)&vec /* R136: SAR sequenced in last-evaluated model arg, see t136 decl */ /* B20R116: vec address as whole-array pointer cast (array-decay (int)vec in every dose until explicit element address (int)&vec[0] R112, ptr-arith vec store R115 kept; whole-array &vec never tried). Orig LEA EAX,[ESP+0x20]/PUSH EAX 0x471844-48 materializes the vec frame address as a distinct node during Create arg setup, model EBX/respawn EBP/s ESI grouped PUSH at entry. The array-pointer cast is a different address node shape than decay or element address and may reseat the grouped pushes. Same address value. Confirm: 195, PUSH EBP second; refute: stays 197/PUSH ESI second. */, a167, /* B20R112: explicit vec element address (array-decay (int)vec in every dose; constant-left model tests R111 inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig LEA EAX,[ESP+0x20]/PUSH EAX 0x471844-48 materializes the vec frame address as a distinct node during Create arg setup. Address-of-element form may reseat model EBX/respawn EBP/s ESI into grouped PUSH EBX/EBP/ESI. Same pointer value. Confirm: 195, PUSH EBP second; refute: stays 197. */
                                 s->m_18, s->m_1c, respawn);
    // B19R8: explicit model = id copy after Create,
    // tests/getter/return through model (separate id
    // R7 still -2: MOV EBX,EAX folded away, tests ran
    // on EAX; model is the EBX resident from the
    // model check, so the copy should emit orig
    // MOV EBX,EAX, +2, with TEST/CMP BX after it).
    // B18R13: nested tail ifs, id tests outer and
    // n/s->m_24 inner (orig TEST BX/JZ, CMP BX,0xffff/
    // JZ, CMP EDI,9/JL, TEST m_24/JZ all to the shared
    // epilogue; the flat && chain in R12 was -2).
    // B19R6: flat goto-epilogue tail (orig MOV EBX,EAX
    // after Create, TEST BX/JE, CMP BX,0xffff/JE, CMP
    // EDI,9/JL, TEST m_24/JE all to the shared MOVZX
    // EAX,BX epilogue, PUSH EBX at the getter; nested
    // ifs left -2, as if MOV EBX,EAX folded away and
    // the tests/return ran on EAX).  Separate je-to-
    // epilogue tests should keep model homed in EBX.
    /* R84w37: no inner gid block (block scope around gid in every gid-form dose; R83 gid truthiness/R82 no-vc/R81 late-vec leave prefix PUSH ESI vs orig PUSH EBP). Orig is one flat scope after Create: MOV EBX,EAX, TEST/CMP BX, CMP EDI,9, TEST m_24, shared MOVZX epilogue; the extra block is a surplus allocator boundary that can rotate s ahead of respawn. Removing it (and its closing brace at tail) should seat PUSH EBX/EBP/ESI. */
        // B20R11: gid copy of the Create result, live
        // across the getter/method calls and copied
        // back to model (obj 193 vs orig 195 = the
        // folded MOV EBX,EAX after Create; tests and
        // return ran on EAX).  A distinct register
        // local surviving both calls should claim
        // EBX, emitting MOV EBX,EAX, TEST/CMP BX,
        // PUSH EBX and MOVZX EAX,BX as orig.
        /* B20R14: gid a register unsigned short,
           returned directly on the getter path (union
           gid regressed to 189 vs orig 195; plain int
           gid was 193 with MOV EBX,EAX folded).  Orig
           TEST BX/CMP BX,0xffff/PUSH EBX/MOVZX EAX,BX
           is exactly a ushort id local: the narrowing
           copy should emit MOV BX,AX, word tests, a
           zero-extended getter push and MOVZX return,
           +6, with no model=gid.i copy-back. */
        /* B20R16: plain (non-register) unsigned short gid
           (obj 198 vs orig 195, prefix +0x4 orig 55 push ebp
           vs obj 56 push esi; plain obj in B20R15 was inert,
           so the surviving extra callee-saved claimant is
           the register gid itself, rotating push order).
           Prior gid forms were register int (193, copy
           folded), union (189) and register ushort; a plain
           ushort should alias model's BX low word for the
           TEST/CMP BX, PUSH EBX and MOVZX return with no
           separate seat, dropping push/pop and restoring
           ebp second. */
        /* B20R26: plain (non-register) unsigned short gid in
           the register-s/register-pool/helper form (register
           gid B20R20 predates pool+helper; plain gid B20R16
           predates register s/pool/helper; now 197 vs orig
           195, prefix +0x9 orig frame 0x20 vs obj 0x1c). A
           plain gid live across the getter/method calls
           should take the missing 4-byte frame slot (SUB
           ESP,0x20 as orig) instead of a callee-saved claim
           rotating the pushes, dropping its save/restore
           bytes, -2, while model keeps BX for TEST/CMP BX,
           PUSH EBX and the MOVZX return. Same value/tests. */
        /* B20R41: plain unsigned short gid copy of Create result, tests/getter/return on gid (no gid since B20R31, register s R38/register n R39/plain vec stores R40 all inert 189 vs orig 195). Orig MOV EBX,EAX/TEST BX,BX/CMP BX,0xffff/PUSH EBX/MOVZX EAX,BX -- a ushort id value homed in EBX across getter+method; named gid should restore that copy/seat, +6. */
        /* R153: plain gid, register dropped (register gid since assignment-in-condition R102, plain gid only in old 197/198 shapes R16/R26/R41; plain t136 R149/plain t R150/plain n R152 inert exact195, scalar vec R151 refuted 193; gid is sole remaining register local); orig MOV EBX,EAX 0x471852/TEST BX,BX/CMP BX,0xffff/PUSH EBX 0x471875/MOVZX EAX,BX 0x471885, gid=EBX natural seat live across getter calls, PUSH EBX/EBP/ESI grouped 0x4717e3-e5, PUSH EDI late 0x471815; confirm=stays 195 delta shrink/MATCH, grouped pushes + late PUSH EDI; refute=inert 195 or size leaves 195 */ /* B20R102: gid assignment-in-condition below (const decl-init gid in every dose since B20R90, register+const R99; assignment-in-condition never tried here; amx param restored R101 moved obj 197->200 vs orig 195). Orig MOV EBX,EAX 0x471852 immediately TEST BX,BX/JZ -- gid birth and first test are one sequenced step coalescing onto model EBX, no separate decl-init live range. Dropping const is required for the assignment; register kept. Confirm toward 195/PUSH EBP second; refute still 200. */ /* B20R99: register+const gid combo. Confirm 195/PUSH EBP second; refute stays 197. */ /* B20R90: const gid (plain gid since B20R41, register gid B20R14/B20R20, union gid B20R13; const never tried on any local here; unsigned respawn R85, unsigned model R86, t-split R87, respawn decl-then-assign R88, vec int-array R89 all inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig MOV EBX,EAX after Create, TEST BX, CMP BX,0xffff, PUSH EBX at getter, MOVZX EAX,BX at epilogue: gid is a read-only ushort homed in EBX across the getter and method calls, never reassigned. A const claimant should coalesce gid onto model EBX with no extra copy or seat, letting respawn seat EBP second and s ESI third in orig PUSH EBX/EBP/ESI order, -2. Confirm: 195 and PUSH EBP second; refute: stays 197 or gid takes a stack home. */
        /* B20R76: single shared return, && guard (goto tail with
           two returns in every gid-form dose, obj 197 vs orig 195,
           prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig has ONE
           epilogue: TEST BX/JZ, CMP BX,0xffff/JZ, CMP EDI,9/JL,
           TEST m_24/JZ all jump to the same MOVZX EAX,BX, and the
           getter path falls through into it -- a single
           if (gid && gid != 0xffff && n >= 9 && s->m_24) { ... }
           return gid; shape, not goto+dual-return. The dual-return
           form can keep a second return sequence alive and rotate
           entry seats; single-return should drop -2 and seat
           model EBX/respawn EBP/s ESI. Confirm: obj 195/prefix
           PUSH EBP second; refute: stays 197 (tail shape inert). */
        if (!((gid = (unsigned short)model) && 0xffff != gid && n > 8 && 0 != s->m_24 /* R164: De Morgan negated && chain to goto epilogue, positive wrap dropped (orig four tail tests all jump out to epilogue 0x471882). Confirm jump-to-epilogue polarity; refute inert. */ /* B20R161: constant-left explicit nonzero test on m_24 tail arm, bare truthiness dropped (bare s->m_24 in every dose since flat && tail R76; constant-left tried only on model R111, n R114 and gid sentinel R160, never m_24; register respawn R155/register model R156/register t136 R158/register+const obj157 R159 kept, obj exact195 mismatch); orig MOV EAX,[ESI+0x24]/TEST EAX,EAX/JZ epilogue 0x471865-6a, last arm before getter, s=ESI grouped PUSH EBX/EBP/ESI 0x4717e3-e5. Explicit constant-left node may reseat s ESI claim. Confirm stays195 with delta shrink/MATCH, PUSH EBP second; refute inert195 or size leaves195. Semantics identical. */ /* B20R160: constant-left gid sentinel test (gid-left != 0xffff in every dose; constant-left tried only on model R111 and n R114, register+const obj157 R159/register t136 R158/register model R156 inert exact195); orig MOV EBX,EAX 0x471852, TEST BX,BX, CMP BX,0xffff 0x471859, grouped PUSH EBX/EBP/ESI 0x4717e3-e5. Commuted compare node on the EBX gid claimant may renumber entry seats toward grouped pushes. Confirm stays195 delta shrink/MATCH grouped pushes; refute inert195/size leaves195. Semantics identical. */ /* B20R128: n > 8 test spelling (n>=9/9<=n every dose thru constant-left R114; orig cmp edi,9/jl exit 0x471860-63, n edi claimant sunk sar). Confirm 195 PUSH EBP second; refute 197. */)) goto done004717E0; /** B20R114: constant-left n test (n>=9 every dose, 197 vs195 thru R113). Confirm 195 push ebp second; refute 197. */ /* B20R102: assignment-in-condition, see gid decl */ /* R83w37: gid truthiness (gid != 0 in current single-return form; R76 comment sketched gid && but code kept != 0). Orig TEST BX,BX/JZ after MOV EBX,EAX, not CMP BX,0; bare truthiness on the ushort gid should emit TEST BX and reseat entry PUSH EBX/EBP/ESI. */
            { register CObj32 *const obj157 = ((CPool004717E0 *)g_004FC438->m_c)->Get00467470((int)model); /* R159: register+const obj157 combo (const-only R157, register obj only pre-flat, combo never exact195; register respawn/model R155/R156, register t136 R158 inert); orig MOV ECX,EAX 0x47187b write-once this for CALL 0x489a60, grouped PUSH EBX/EBP/ESI 0x4717e3-e5; immutable register claimant may reseat tail seat. Confirm stays195 delta shrink/MATCH grouped pushes; refute inert195/size leaves195. Semantics identical. */ /* R157: const tail obj claimant, chained getter dropped (chain every flat exact195 dose; obj temp only pre-flat, respawn reg+const R155/register model R156/plain gid R153 inert); orig MOV ECX,EAX 0x47187b write-once this for CALL 0x489a60, PUSH EBX/EBP/ESI grouped. Confirm stays195 delta shrink/MATCH; refute inert195/size leaves195. Semantics identical. */ obj157->Method00489A60(); }
    done004717E0:
        return gid;
    } /* B20R103: close default block + switch, see dispatch above */
cold004717E0:
    Helper00491FA0(g_sz004BE4F8);
    return 0;
} /* R84w37: inner gid block removed, see above */

// 0x00471a80 (PAWN native: player string)
int Func00471A80(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000) {
        return 0;
    }
    CPlayer32 *player = g_004FC438->m_8->m_25d84[id];
    if (!player) {
        return 0;
    }
    int cell;
    int len;
    Helper00403100(amx, params[3], &cell);
    Helper004031D0(cell, &len);
    char *str;
    if (len > 0) {
        str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, cell, 0, len + 1);
        } else {
            str = 0;
        }
    } else {
        str = 0;
    }
    player->Method00483F20(params[2], str);
    return 1;
}

// 0x00471b70 (PAWN native: player string message)
int Func00471B70(void *amx, int *params)
{
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    char *str;
    int cell;
    int len;
    Helper00403100(amx, params[3], &cell);
    Helper004031D0(cell, &len);
    if (len > 0) {
        char *tmp = (char *)_alloca(len + 1);
        if (tmp) {
            Helper00403350(tmp, cell, 0, len + 1);
            str = tmp;
            goto done;
        }
    }
    str = g_004FC400;
done:
    Helper00495AE0(g_004FC438, *(unsigned short *)&params[1], params[2],
                   str);
    return 1;
}

// 0x00472b70 (PAWN native: empty RPC, clear a player field)
int Func00472B70(void *amx, int *params)
{
    CBit32 bs;
    unsigned short id = (unsigned short)params[1];
    CPlayerPool32 *pool = g_004FC438->m_8;
    if (id < 1000 && pool->m_24de4[id]) {
        pool->m_2334[id] = 0;
        g_004FC438->Send00493C10(g_sz004BE528, &bs, id, 2);
        return 1;
    }
    return 0;
}

// 0x004735b0 (PAWN native: player network stats string)
int Func004735B0(void *amx, int *params)
{
    char buf[4097];
    memset(buf, 0, sizeof(buf));
    CRak32 *rak = g_004FC438->m_40;
    CId32 id;
    rak->GetId(&id, params[1]);
    int handle = rak->V004735B0(id);
    void *stats = rak->V00473B70(id);
    if (stats) {
        Helper0049F710(buf, g_sz004BE560, *(unsigned char *)stats,
                       *(int *)((char *)stats + 0xcb0));
    } else {
        Helper0049F710(buf, g_sz004BE53C);
    }
    if (handle) {
        Helper0044F110(handle, buf + strlen(buf), 1);
    }
    int *cell;
    Helper00403100(amx, params[2], (int *)&cell);
    Helper00403250(cell, buf, 0, 0, params[3]);
    return 1;
}

// 0x004739b0 (PAWN native: player packet-loss ratio as float bits)
int Func004739B0(void *amx, int *params)
{
    CId32 id;
    float f = 0;
    CRak32 *rak = g_004FC438->m_40;
    rak->GetId(&id, params[1]);
    char *stats = (char *)rak->V00473B70(id);
    if (stats) {
        char *sub = stats + 0x2f8;
        if (sub != 0) {
            f = (float)(*(unsigned __int64 *)(sub + 0x98) *
                        g_004BA754 /
                        *(unsigned __int64 *)(sub + 0xc0));
        }
    }
    return *(int *)&f;
}

// 0x00473b70 (PAWN native: server network stats string)
int Func00473B70(void *amx, int *params)
{
    char buf[4097];
    memset(buf, 0, sizeof(buf));
    Helper0049F710(buf, g_sz004BE588, g_004FC438->m_4c);
    int handle = g_004FC438->m_40->V004735B0(g_004CFB80);
    if (!handle) {
        return handle;
    }
    Helper0044F110(handle, buf + strlen(buf), 1);
    int *cell;
    Helper00403100(amx, params[1], (int *)&cell);
    Helper00403250(cell, buf, 0, 0, params[2]);
    return 1;
}

// 0x00473c80 (PAWN native: string with parameter-count checks)
// B20R4: register params parameter (orig PUSH
// ECX/EBX/ESI/EDI grouped, EDI=params; plain str
// in B20R3 still 199 vs orig 195, +0x4 orig PUSH
// EBX vs obj MOV -- register parameter claimant
// should seat EDI at entry and group the pushes;
// register is unmangled, no row change).
// B20R11: plain params (register params since
// B20R4 with register sz/n still 196 vs orig 195,
// prefix +0x4 orig PUSH EBX vs obj MOV -- the
// register parameter hoists MOV EDI,params ahead
// of the EBX/ESI pushes; matched twin 0x00473d50
// has plain params, so the allocator should group
// PUSH ECX/EBX/ESI/EDI before MOV EDI,params).
int Func00473C80(void *amx, int *params) /* R140: wholesale plain macro-form restoration (E7 pattern, matched twin 0x473d50 shape; struct/count/pair/enum/assume soup, obj 196 vs orig 195). Plain cell/len/str locals, params re-reads, cell homed in dead params slot. Confirm 195 PUSH EBX +4 grouped; refute stays 196 or drops <=193. */
{
    int cell; /* R146: plain int cell, invented int* dropped (R145 dose collateral-reverted whole-file, unjudged; orig plain dword dead params slot LEA EAX,[EBP+0xc] 0x473cd2, dword reloads no deref; obj exact195 byte mismatch). Confirm stays195 grouped pushes; refute size!=195. */
    char *str; /* R143: str before len, matched-twin 0x473d50 decl order in exact plain form (str-first only pre-r140 soup; obj 195 exact byte-mismatch). Orig PUSH ECX/EBX/ESI/EDI grouped, str=ESI, len [EBP-4]. Confirm 195 grouped pushes/MOV EDI,params; refute size !=195 or delta unchanged. */
    int len;
    unsigned int count = params[0]; /* R147: named count claimant, params[0] re-reads dropped (re-reads in every plain dose, obj exact195 byte mismatch; named count only in pre-R140 soup). Orig one MOV EAX,[EDI] retained across CMP EAX,0x10/JNC, CMP EAX,0x410/JBE and PUSH EAX in both log fail arms. Confirm stays195, single [EDI] load, delta shrink/MATCH; refute inert195 or size leaves195. */
    if (count < 16) {
        Helper00491FA0(g_sz004BE5C8, count);
        return 0;
    }
    if (count > 0x410) {
        Helper00491FA0(g_sz004BE59C, count);
        return 0;
    }
    Helper00403100(amx, params[1], &cell);
    Helper004031D0(cell, &len);
    int size; /* R148: named size claimant assigned in alloca arg, second len+1 dropped (inline len+1 x2 in every plain dose, obj exact195 byte mismatch; named size only pre-R140 soup). Orig LEA EBX,[EAX+1] 0x473cf4 after len test, EBX feeds chkstk rounding and PUSH EBX copy size 0x473d0d, PUSH EBX grouped at entry. Confirm stays 195, EBX=len+1, delta shrink/MATCH; refute inert 195 or size leaves 195. */
    if (len > 0 && (str = (char *)_alloca(size = len + 1)) != 0) {
        Helper00403350(str, cell, 0, size);
    } else {
        str = 0;
    }
    CSub00473C80 *sub = g_004FC438->m_3c; /* B20R150: named sub claimant at tail, direct chain dropped (direct every plain dose, obj exact195 mismatch; count R147/size R148 kept, nested alloca R149 refuted193; orig MOV EAX,[g] 0x473d1e/MOV ECX,[EAX+0x3c] 0x473d26 before pushes). Confirm stays195 ECX before pushes delta shrink/MATCH; refute inert/size leaves195. */
    return sub->Method00482FD0(str, params[2], params[3],
                               params, amx);
}

// 0x00473ff0 (PAWN native: hash two strings, store result)
int Func00473FF0(void *amx, int *params);

void Func004697F0(char *a, char *b, char *out, int size);

int Func00473FF0(void *amx, int *params)
{
    char buf[65];
    int cell;
    int len;
    Helper00403100(amx, params[1], &cell);
    Helper004031D0(cell, &len);
    char *str1;
    if (len > 0) {
        str1 = (char *)_alloca(len + 1);
        if (str1) {
            Helper00403350(str1, cell, 0, len + 1);
        } else {
            str1 = 0;
        }
    } else {
        str1 = 0;
    }
    Helper00403100(amx, params[2], &cell);
    Helper004031D0(cell, &len);
    char *str2;
    if (len > 0) {
        str2 = (char *)_alloca(len + 1);
        if (str2) {
            Helper00403350(str2, cell, 0, len + 1);
        } else {
            str2 = 0;
        }
    } else {
        str2 = 0;
    }
    if (!str1) {
        str1 = g_004FC400;
    }
    if (!str2) {
        str2 = g_004FC400;
    }
    Func004697F0(str1, str2, buf, 0x41);
    return Helper0046FCB0(amx, params[3], buf, params[4]);
}

// 0x00474240 (PAWN native: split a player string at ':')
int Func00474240(void *amx, int *params)
{
    // Round 9: int[8] buffers declared/initialized
    // AFTER the s lookup, before the if (s).  Orig
    // params=EBX, s=ESI, colon=EDI; lookup call first,
    // then interleaved ECX/EDX dword zero stores
    // (b1/b2 32 apart, MOV ESI,EAX and TEST ESI sunk
    // into the store sequence, last stores after the
    // test).  R8 buffers-before-lookup zeroed before
    // the call with EAX/ECX plus an imm-0 store and
    // params=EBP (obj 222 vs orig 220); R7 char[32]
    // after s was 237, R6 struct after s 222/EBP.
    char *s = Helper0048F870(*(unsigned short *)&params[1]);
    // B18R2: plain char buffers + explicit memsets
    // (orig interleaved ECX/EDX dword zero stores for
    // both 32-byte buffers, MOV ESI,EAX/TEST sunk into
    // the store sequence; R1 struct ={0} and R9 int[8]
    // ={0} both missed, char[32] ={0} was 237 in R7).
    char b1[32];
    char b2[32];
    memset(b1, 0, sizeof(b1));
    memset(b2, 0, sizeof(b2));
    if (s) {
        char *colon = Helper0049F8C0(s, ':');
        if (colon) {
            Helper004A1970(b1, s, colon - s);
            strcpy(b2, colon + 1);
            Helper0046FCB0(amx, params[2], b1, params[3]);
            Helper0046FCB0(amx, params[4], b2, params[5]);
            return 1;
        }
    }
    return 0;
}

// 0x004756b0 (PAWN native: create per-player object)
// B20R5: register params parameter (register id in
// B20R4 still pushed EDI at +0xc ahead of CMP AX,1000,
// 203 vs orig 200; orig ESI=params seated first, AX=id
// test, only then PUSH EDI -- a register params
// claimant should seat ESI at entry and sink the EDI
// claim past the CMP; register is unmangled).
int Func004756B0(register void *amx, register int *params) /* B20R160: register amx parameter (plain amx in every dose, never hinted; register params R151/oid R153/pool R154/net R157, const objs R155/obj R156, register+const oid R158, constant-left entry R159 inert obj206 vs orig200); orig SUB ESP,0x18/PUSH ESI params first 0x4756b0-b4, PUSH EDI before short JNC cold adjacent 0x4756c0-c1, amx arg slot reused PUSH EDX/MOV [ESP+0x2c],EDX 0x475712-13 for params[9], amx never seated. Register hint formalises the dead-slot claimant at entry and may renumber ESI=params/EDI=pool so cold block stays adjacent. Register unmangled, symbol unchanged, address-of slot store unchanged. Confirm 206->200 short JNC/JNZ cold adjacent; refute inert206/regress. Semantics identical. */ /* B20R151: register params parameter in plain macro form (register params only pre-R140 soup B20R5; positive guard R148/net R149/pool R150 kept obj 206 vs orig 200; orig SUB ESP,0x18/PUSH ESI/MOV ESI,[ESP+0x24] params seated first 0x4756b0-b4, AX=[ESI+4] CMP 1000, only then PUSH EDI 0x4756c0 before short JNC, ESI=params immutable until SI tail overwrite 0x475739; register claimant seats ESI at entry ahead of pool EDI; confirm = 206->200, PUSH ESI first/short JNC cold adjacent; refute = inert 206) */ /* R140: wholesale plain macro-form restoration (E7 pattern; guard-helper/pair/enum/volatile soup, obj 207 vs orig 200 cold sank long JNC). Plain early-return guard, width-cast params re-reads (AX entry/SI tail), g reloaded at tail. Confirm short JNC +0x11 cold adjacent toward 200; refute stays 207. */
{
    /* R146: r144 net cache dropped, plain g form restored (net cache inert206 vs orig200; r145 plain dose collateral-reverted whole-file, never judged). Orig MOV ECX,[g] only after JNC 0x4756c3, ECX retained to [ECX+0x14] 0x4756e2, tail g reload 0x475746; pre-guard net forces unconditional 6B load. Confirm 206->200 g load after JNC; refute stays206. */
    register CNet32 *net; register CPlayerPool32 *pool; /* R157: register net claimant (plain net since R149, never hinted; register params R151/oid R153/pool R154, const objs R155/obj R156 inert obj206 vs orig200); orig MOV ECX,[g] 0x4756c3 retained to MOV ECX,[ECX+0x14] 0x4756e2, PUSH ESI first, PUSH EDI before short JNC cold adjacent. Confirm 206->200 short JNC/JNZ; refute inert206. Semantics identical. */ /* R154: register pool claimant (plain pool since R150; register params R151/register oid R153 inert obj206 vs orig200, pool never hinted); orig PUSH EDI 0x4756c0 before short JNC, MOV EDI,[ECX+8] 0x4756c9, slot [EDI+EDX*4+0x24de4] 0x4756cf, EDI later reused by oid MOV EDI,EAX 0x47572b; confirm=206->200 PUSH ESI/EDI order, short JNC cold adjacent; refute=inert206 */ /* B20R150: pool claimant assigned guard second operand (net-only R149 inert206 vs orig200, anonymous m_8 chain every dose; orig PUSH EDI before short JNC, MOV EDI,[ECX+8] 0x4756c9 slot [EDI+EDX*4+0x24de4], ECX=g retained [ECX+0x14]). Confirm 206->200 EDI=pool cold adjacent; refute inert206. */ /* R149: net assigned guard second operand objs=net->m_14 (plain g re-reads since R146 cache drop obj206 vs orig200; pre-guard cache refuted R144 in-guard since R148; orig ECX=[g] once after JNC slot ECX retained [ECX+0x14] tail reload kept, plain reload =+6). Confirm 206->200 single load retained; refute inert206. */
    if (1000 > (unsigned short)params[1]) if ( /* B20R162: nested-if guard, positive && dropped (&& since R148, register amx R160/constant-left R159/explicit obj test R161 inert obj206 vs orig200); orig CMP AX,0x3e8/PUSH EDI/short JNC cold adjacent 0x4756bc-c1, slot TEST EDX/short JNZ main 0x4756d6-d8, two jumps no join node. Confirm 206->200 short JNC/JNZ cold adjacent; refute inert206/regress. Semantics identical. */ /* R159: constant-left entry bound, id-left <1000 in every dose since positive guard R148 (register params R151/oid R153/pool R154/net R157, const objs R155/obj R156, register+const oid R158 inert obj206 vs orig200); orig MOV AX,[ESI+4]/CMP AX,0x3e8/PUSH EDI/short JNC +0x17 cold adjacent 0x4756b8-c1. Commuted compare node may renumber ESI=params/EDI=pool claimants so cold block stays adjacent. Confirm 206->200 short JNC/JNZ; refute inert206. Semantics identical, unsigned both sides. */ /* R148: positive && guard, main nested, return 0 after (early-return combined R140 / sequential R147 inert 206 vs orig 200 cold sank long JNC; positive guard only pre-R140 soup). Orig CMP AX,0x3e8/PUSH EDI/short JNC +0x17 to adjacent cold POP EDI/XOR EAX/POP ESI/RET, slot TEST EDX/short JNZ over cold into main 0x4756e2, ECX=g retained to [ECX+0x14] -- exactly positive-guard layout with cold between guard and main. Confirm 206->200 short JNC/JNZ cold adjacent; refute stays 206 cold sank. */
        *((pool = (net = g_004FC438)->m_8)->m_24de4 + (unsigned short)params[1])) {
    struct { int v2[3]; int v1[3]; } L; /* R165: L sunk into guard branch */
    CPerPlayerObjPool32 *const objs = net->m_14; /* R155: const objs claimant (plain since R149 never qualified, obj206 vs orig200; orig MOV ECX,[ECX+0x14] 0x4756e2 write-once CALL 0x465460). Confirm 200 short JNC/JNZ single load; refute inert206. Semantics identical. */
    memcpy(L.v1, params + 3, sizeof(L.v1)); /* R167: intrinsic memcpy vec fills, memberwise stores dropped; confirm 206->200 short JNC/JNZ cold adjacent; refute inert 206. */
    memcpy(L.v2, params + 6, sizeof(L.v2));
    register const unsigned short oid = (unsigned short)objs->Method00465460( /* R158: register+const oid combo (register oid R153 alone, const never on oid, const objs R155/obj R156/register net R157 inert obj206 vs orig200); orig MOV EDI,EAX 0x47572b oid reuses pool EDI immutable, CMP DI,0xffff/0x7d0, MOVZX EAX,DI tail. Confirm 206->200 short JNC/JNZ cold adjacent; refute inert206. Semantics identical. */ /* R153: register oid claimant (plain oid since R140 plain form; register hinted only params R151/id pre-soup, never oid; obj206 vs orig200). Orig MOV EDI,EAX 0x47572b, CMP DI,0xffff/0x7d0, MOVZX EAX,DI tail -- oid reuses pool's callee-saved EDI. Confirm=206->200, EDI=oid, short JNC/JNZ cold adjacent; refute=inert206. */
            (unsigned short)params[1], params[2], L.v1, L.v2,
            (*(int *)&amx = params[9])); /* R152: dist local dropped, params[9] stored through dead amx arg slot (obj206 vs orig200; orig SUB ESP,0x18 = L only, PUSH EDX/MOV [ESP+0x2c],EDX 0x475712-13 reuses amx slot, dist never read). Confirm 206->200 frame 0x18 store via amx slot; refute inert206/frame unchanged. */
    if (oid == 0xffff || oid > 1999 ||
        (unsigned short)params[1] >= 1000) goto done004756B0; /* R164: De Morgan guard inversion to goto epilogue, positive && wrap dropped (orig three tests jump out to same epilogue 0x47576f). Confirm exit-jump polarity; refute inert. */
    {
        CObj00475830 *const obj = (CObj00475830 *)g_004FC438->m_14->m_pp[ /* R156: const tail obj claimant (plain obj every dose never qualified; const objs R155/register pool R154/register oid R153/register params R151 inert obj206 vs orig200); orig MOV ECX,[ECX+EAX*4] 0x475762 write-once, TEST ECX,ECX 0x475765, this=ECX CALL 0x49dfc0 0x47576a, obj never reseated. Confirm 206->200 short JNC/JNZ cold adjacent; refute inert206. Semantics identical. */
            ((unsigned short)params[1] + 1001) * 2000 + oid];
        if (obj != 0) { /* B20R161: explicit nonzero test on tail obj (bare truthiness in every dose; oid inequality vs 0xffff is a different test, explicit obj test never dosed here; register amx R160 and constant-left entry R159 inert obj206 vs orig200); orig MOV ECX,[ECX+EAX*4] 0x475762, TEST ECX,ECX 0x475765, JZ 0x475767, this=ECX CALL 0x49dfc0 0x47576a. Explicit compare node reseeds the ECX obj claimant against ESI=params and EDI=oid, aiming to keep the entry cold block adjacent. Confirm 206->200 with short JNC and JNZ cold adjacent; refute inert206 or regress. Semantics identical. */
            obj->Method0049DFC0((unsigned short)params[1]);
        }
    }
done004756B0:
    return oid;
    }
    return 0;
}

// 0x00475830 (PAWN native: per-player object position to cells)
// B19R7: volatile params parameter, p alias dropped
// (register-p B19, decl-order pool R5 and volatile
// pool-load R6 all inert +7, PUSH ESI first vs orig
// PUSH EBX=params then CMP/PUSH ESI=pool.  A volatile
// parameter must be homed from its arg slot first,
// claiming EBX before pool's ESI.  Top-level volatile
// ptr-to-int is unmangled -- plain PAH, no row change
// -- per R5 proof at 0x482a60).
// B19R9: volatile params reverted (R8 dose
// regressed +7 -> +24: params never claimed EBX,
// every params[] read reloaded from the arg slot,
// slot in push/pop EDI).  Plain params again --
// units row back to ?Func00475830@@YAHPAXPAH@Z --
// with register alias p below seating EBX=params
// (the B19 register-p attempt predates the goto
// cold block + Get form combined here).
// B20R5: register params parameter, p alias dropped
// (plain oid + register id in B20R4 still 196 vs orig
// 197; orig PUSH EBX/EBX=params first, AX=id, PUSH ESI,
// JNC long -- the register p alias copy may fold a
// 1-byte extension; register parameter seats EBX
// directly, unmangled, no row change).
int Func00475830(register void *amx, register int *params) /* R159: register amx parameter, plain amx + volatile slot re-read R143 in every dose (register params R148/cell R149/net R150/split guard R151/raw params R152/vec R153/pool154 R154/obj R155/oid157 R157/net R158 inert obj192 vs orig197); orig PUSH EBX/EBX=params, PUSH ESI, long JNC cold-end 0x475830-3e, amx third callee-saved claimant PUSH EDI 0x475891/MOV EDI,[ESP+0x10] 0x47589a across 3 Helper00403100 calls. Register hint formalises EDI claimant at entry, may restore CMP AX,0x3e8 re-check 0x47586e. Register unmangled. Confirm 192->197; refute inert192/regress. */ /* R148: register params parameter (plain params since R140 plain form, obj 192 vs orig 197; register params only pre-R140 soup shapes). Orig PUSH EBX first, MOV EBX,[ESP+0xc] params, MOV AX,[EBX+4], CMP AX,0x3e8, PUSH ESI, long JNC cold-end 0x475830-3e, EBX=params immutable whole function (tail [EBX+0xc]/[EBX+0x10]/[EBX+0x14]). Register claimant seats EBX at entry ahead of pool ESI. Register unmangled, symbol unchanged. Confirm 192->197 PUSH EBX first; refute inert 192. */ /* R140: wholesale plain macro-form restoration (E7 pattern; claimant soup inert, obj 196 vs orig 197). Plain width-cast params re-reads + inline Get bound re-checks (CMP CX,2000/CMP AX,1000), plain cell local homed in params slot, amx loaded late. Confirm 197 PUSH EBX first; refute stays 196/EDI at entry. */
{
    /* R147 local-id guard refuted CI (192->202 vs orig 197), reverted; was: guard on local id, raw params[1] passed to Get below (identical inline casts in guard+Get since R140, obj192 vs orig197; w30 0x475960 pattern). Orig AX=id held across slot load, CMP CX,0x7d0 oid check then CMP AX,0x3e8 id re-check 0x47586e -- identical casts let VC7.1 prove the inlined Get id>=1000 re-check redundant and drop it; separate local + implicit-truncation raw pass breaks that proof. Confirm 192->197 CMP AX,1000 re-check restored, long JNC/JZ cold end; refute inert192. */
    /* R158: register net claimant (plain net since R150 never hinted, register params R148/pool154 R154/vec R156/oid157 R157 inert obj192 vs orig197); orig MOV EDX,[g] 0x475844 retained [EDX+8] slot test to MOV EDX,[EDX+0x14] 0x475874 no reload, PUSH EBX first long JNC cold-end. Confirm 192->197 PUSH EBX first single g load; refute inert192. Semantics identical. */ /* B20R150: net assigned guard second operand, Get via net->m_14 (plain g re-reads since R140; register params R148/plain cell R149 inert192 vs orig197; orig MOV EDX,[g] 0x475844 retained [EDX+8] slot test to MOV EDX,[EDX+0x14] 0x475874 no reload). Confirm 192->197 single g load EDX retained; refute inert192/regress. */
    if ((unsigned short)params[1] >= 1000) { /* B20R151: split guard, id test alone first (orig MOV AX,[EBX+4]/CMP AX,0x3e8/PUSH ESI/long JNC cold-end 0x475835-44 before MOV EDX,[g] 0x475844, slot test JZ long after; obj 192 vs orig 197 through merged-|| net-assign B20R150/plain cell R149/register params R148, split early-returns never in plain layout). Sequencing the id jump ahead of the g load as orig may restore the long-jump cold block and PUSH EBX/ESI order. Confirm 192->197 long JNC before g load; refute inert 192/regress. Same tests/order/values, mangling unchanged. */
        return 0;
    }
    register CNet32 *net = g_004FC438; /* R165: net declaration sunk to assignment */
    register CPlayerPool32 *const pool154 = net->m_8; /* R154: new register+const pool154 claimant extracting net->m_8 (anonymous m_8 chain every dose; register params R148/plain cell R149/net R150/split guard R151/raw params R152/register vec R153 inert obj192 vs orig197); orig MOV ESI,[EDX+8] 0x47584a after PUSH ESI 0x47583d, slot [ESI+ECX*4+0x24de4] 0x475850, ESI later reused by vec MOV ESI,EAX 0x47589e; confirm=192->197 PUSH EBX first/ESI pool seat, long JNC/JZ cold-end; refute=inert192/regress */
    if (pool154->m_24de4[(unsigned short)params[1]] == 0) {
        return 0;
    }
    {
        register unsigned short oid157 = (unsigned short)params[2]; /* R157: named register oid claimant, inline cast in Get arg dropped (inline every dose; local-id R147 refuted but oid never extracted, register+const vec R156/const obj R155/register+const pool154 R154 inert obj192 vs orig197); orig MOV CX,[EBX+8]/CMP CX,0x7d0 0x47585f-68, CMP AX,0x3e8 re-check 0x47586e, MOVZX ECX,CX 0x475885, PUSH EBX first long JNC/JZ cold-end. Confirm 192->197 re-check restored; refute inert192/regress. Semantics identical. */
        unsigned short id167 = (unsigned short)params[1]; /* R167: named temporary for Get id argument, raw inline params[1] dropped; confirm 192->197 CMP AX,0x3e8 re-check restored; refute inert 192. */
        CObj00475830 *const obj = (CObj00475830 *)net->m_14->Get( /* R155: const obj claimant (plain every dose never qualified, obj192 vs orig197; orig MOV ECX,[EDX+EAX*4] 0x47588a write-once CALL 0x49d8c0). Confirm 197 PUSH EBX first CMP AX,0x3e8 0x47586e; refute inert192. Semantics identical. */
            id167, oid157); /* R152: raw params[1] to Get, implicit truncation (obj192 vs orig197; identical casts guard+Get since R140 let VC7.1 drop inline Get id re-check CMP AX,0x3e8/JNC 0x47586e-72; R147 local-id guard+raw pass refuted +10, guard untouched here). Confirm 192->197 re-check restored; refute inert192. */
        if (obj) {
            register int *const vec = obj->Method0049D8C0(); /* R156: register+const vec combo (register vec R153 alone, const never on vec; const obj R155/register+const pool154 R154/raw params R152/split guard R151/net R150/plain cell R149/register params R148 inert obj192 vs orig197); orig MOV ESI,EAX 0x47589e vec reuses pool ESI immutable across 3 Helper00403100 calls, [ESI]/[ESI+4]/[ESI+8] reloads 0x4758ac/8c3/8db. Confirm 192->197 PUSH EBX first long JNC/JZ cold-end; refute inert192/regress. Semantics identical. */ /* R153: register vec claimant (plain vec every dose; register params R148/plain cell R149/net R150/split guard R151/raw params R152 inert192 vs orig197, vec never hinted). Orig MOV ESI,EAX 0x47589e vec reuses pool ESI across 3 Helper00403100 calls, [ESI]/[ESI+4]/[ESI+8] interleaved reloads. Confirm=192->197, PUSH EBX first, long JNC/JZ cold-end; refute=inert192/regress. */
            register int cell; /* B20R160: register cell claimant (plain cell since R149, int-star cast form before, register hint never on cell; register amx R159/register net R158/register oid157 R157/register+const vec R156/const obj R155 inert obj192 vs orig197); orig PUSH EBX params first 0x475830, long JNC cold-end, cell homed in dead amx slot LEA EAX,[ESP+0x14] 0x4758a0 with interleaved reloads 0x4758ae/8c6/8de across 3 Helper00403100 calls, CMP AX,0x3e8 re-check 0x47586e. Register hint formalises the frame claimant and may restore the re-check and PUSH EBX/ESI order. Address-of still taken, semantics identical. Confirm 192->197 PUSH EBX first re-check restored; refute inert192/regress. */ /* R149: plain int cell invented int* dropped (int* casts every dose R148 register obj192 vs orig197; plain kept 0x473c80 R146 never here; orig dword dead amx slot lea eax,[esp+0x14] reloads interleaved vec final sunk). Confirm 192->197 reloads interleaved push ebx first; refute inert/regress. */
            Helper00403100(*(void *volatile *)&amx, params[3], &cell); /* R143: volatile amx slot re-read at first helper (orig MOV EDI,[amx slot] 0x47589a after vec call, PUSH EDI x3; plain amx entry claimant may rotate EBX=params/ESI=pool). Confirm 197 PUSH EBX first, EDI load after vec call; refute inert or grows from re-loads. */
            *(int *)cell = *vec;
            Helper00403100(amx, params[4], &cell);
            *(int *)cell = *(vec + 1);
            Helper00403100(amx, params[5], &cell);
            *(int *)cell = *(vec + 2);
            return 1;
        }
    }
    return 0;
}

// 0x00475a70 (PAWN native: create vehicle-like object)
int Func00475A70(void *amx, int *params)
{
    int cell;
    int len;
    CSub00475A70 *pool = g_004FC438->m_18;
    if (!pool) {
        return -1;
    }
    Helper00403100(amx, params[1], &cell);
    Helper004031D0(cell, &len);
    char *str;
    if (len > 0) {
        char *tmp = (char *)_alloca(len + 1);
        if (tmp) {
            Helper00403350(tmp, cell, 0, len + 1);
            str = tmp;
            goto done;
        }
    }
    str = 0;
done:
    unsigned char r = pool->Method004651A0(str, params[3], params[4],
                                           (unsigned char)params[2],
                                           params[5], params[6]);
    if (r == 0xff) {
        return -1;
    }
    return r;
}

// 0x00475b50 (PAWN native: vehicle-like object string)
int Func00475B50(void *amx, int *params)
{
    CSub00475A70 *pool = g_004FC438->m_18;
    if (!pool) {
        return 0;
    }
    int cell;
    int len;
    Helper00403100(amx, params[3], &cell);
    Helper004031D0(cell, &len);
    char *str;
    if (len > 0) {
        str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, cell, 0, len + 1);
        } else {
            str = 0;
        }
    } else {
        str = 0;
    }
    CSub00475B50 *obj = pool->Get((unsigned char)params[1]);
    unsigned char r = obj->Method00492DC0(params[2], str);
    if (r == 0xff) {
        return -1;
    }
    return r;
}

// 0x00476010 (PAWN native: textdraw string)
int Func00476010(void *amx, int *params)
{
    CPool00476010 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_pp[id]) {
        return 0;
    }
    int cell;
    int len;
    Helper00403100(amx, params[2], &cell);
    Helper004031D0(cell, &len);
    char *str;
    if (len > 0) {
        char *tmp = (char *)_alloca(len + 1);
        if (tmp) {
            Helper00403350(tmp, cell, 0, len + 1);
            str = tmp;
            goto done;
        }
    }
    str = g_004FC400;
done:
    pool->Method004672D0(*(unsigned short *)&params[1], str);
    return 1;
}

// 0x00476680 (PAWN native: player sub-object create)
int Func00476680(void *amx, int *params)
{
    if (!g_004FC438) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayer32 *player = g_004FC438->m_8->GetPlayer(params[1]);
    CSub00476680 *sub = player->m_2d4b;
    if (sub) {
        int cell;
        int len;
        Helper00403100(amx, params[4], &cell);
        Helper004031D0(cell, &len);
        char *str;
        if (len > 0) {
            str = (char *)_alloca(len + 1);
            if (str) {
                Helper00403350(str, cell, 0, len + 1);
            } else {
                str = g_004FC400;
            }
        } else {
            str = g_004FC400;
        }
        return sub->Method00488760(params[2], params[3], str);
    }
    return 0xffff;
}

// 0x00476770 (PAWN native: player sub-object string)
int Func00476770(void *amx, int *params)
{
    if (!g_004FC438) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayer32 *player = g_004FC438->m_8->GetPlayer(params[1]);
    CSub00476680 *sub = player->m_2d4b;
    if (!sub) {
        return 0;
    }
    if ((unsigned short)params[2] >= 256 ||
        !sub->m_pp[(unsigned short)params[2]]) {
        return 0;
    }
    int cell;
    int len;
    Helper00403100(amx, params[3], &cell);
    Helper004031D0(cell, &len);
    char *str;
    if (len > 0) {
        str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, cell, 0, len + 1);
        } else {
            str = g_004FC400;
        }
    } else {
        str = g_004FC400;
    }
    sub->Method00488C10(params[2], str);
    return 1;
}

// 0x00477a00 (PAWN native: create gangzone-like object)
int Func00477A00(void *amx, int *params)
{
    CPool00477A00 *pool = g_004FC438->m_20;
    if (!pool) {
        return 0xffff;
    }
    int cell;
    int len;
    Helper00403100(amx, params[1], &cell);
    Helper004031D0(cell, &len);
    char *str;
    if (len > 0) {
        str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, cell, 0, len + 1);
        } else {
            str = g_004FC400;
        }
    } else {
        str = g_004FC400;
    }
    return pool->Method00463E20(str, params[2], params[3], params[4],
                                params[5], params[6], params[7],
                                params[8]);
}

// 0x00477ac0 (PAWN native: player sub-object create with string)
int Func00477AC0(void *amx, int *params)
{
    if (!g_004FC438->m_8) {
        return 0xffff;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0xffff;
    }
    CPlayer32 *player = g_004FC438->m_8->GetPlayer(params[1]);
    if (player) {
    int cell;
    int len;
    Helper00403100(amx, params[2], &cell);
    Helper004031D0(cell, &len);
    char *str;
    if (len > 0) {
        str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, cell, 0, len + 1);
        } else {
            str = g_004FC400;
        }
    } else {
        str = g_004FC400;
    }
    CSub00477AC0 *sub = player->m_2d4f;
    return sub->Method00487E90(str, params[3], params[4], params[5],
                               params[6], params[7], params[8],
                               params[9], params[10]);
    }
    return 0xffff;
}

// 0x00477d20 (PAWN native: pool object string)
int Func00477D20(void *amx, int *params)
{
    CPool00477A00 *pool = g_004FC438->m_20;
    if (!pool) {
        return 0;
    }
    int cell;
    int len;
    Helper00403100(amx, params[3], &cell);
    Helper004031D0(cell, &len);
    char *str;
    if (len > 0) {
        str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, cell, 0, len + 1);
        } else {
            str = g_004FC400;
        }
    } else {
        str = g_004FC400;
    }
    if ((unsigned short)params[1] >= 0x400 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    pool->Method00464060((unsigned short)params[1], params[2], str);
    return 1;
}

// 0x00477dd0 (PAWN native: player sub-object string by id)
int Func00477DD0(void *amx, int *params)
{
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayer32 *player = g_004FC438->m_8->GetPlayer(params[1]);
    int cell;
    int len;
    Helper00403100(amx, params[4], &cell);
    Helper004031D0(cell, &len);
    char *str;
    if (len > 0) {
        str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, cell, 0, len + 1);
        } else {
            str = g_004FC400;
        }
    } else {
        str = g_004FC400;
    }
    if (!player) {
        return 0;
    }
    if ((unsigned short)params[2] >= 0x400 ||
        !player->m_2d4f->m_8400[(unsigned short)params[2]]) {
        return 0;
    }
    player->m_2d4f->Method00487FE0((unsigned short)params[2], params[3],
                                   str);
    return 1;
}

// 0x004783e0 / 0x004785e0 / 0x004786b0 / 0x00478770
// (PAWN natives: player sub-object string queries)
int Func004783E0(void *amx, int *params)
{
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayer32 *player = g_004FC438->m_8->GetPlayer(params[1]);
    int cell;
    int len;
    Helper00403100(amx, params[2], &cell);
    Helper004031D0(cell, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, cell, 0, len + 1);
            return player->m_30cb->Method00488FF0(str, params[3], 0) != 0;
        }
    }
    return 0;
}

int Func004785E0(void *amx, int *params)
{
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayer32 *player = g_004FC438->m_8->GetPlayer(params[1]);
    int cell;
    int len;
    Helper00403100(amx, params[2], &cell);
    Helper004031D0(cell, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, cell, 0, len + 1);
            return player->m_30cb->Method004890F0(str, params[3], 0) != 0;
        }
    }
    return 0;
}

int Func004786B0(void *amx, int *params)
{
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayer32 *player = g_004FC438->m_8->GetPlayer(params[1]);
    int cell;
    int len;
    Helper00403100(amx, params[2], &cell);
    Helper004031D0(cell, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, cell, 0, len + 1);
            return player->m_30cb->Method00489150(str);
        }
    }
    return 0;
}

int Func00478770(void *amx, int *params)
{
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayer32 *player = g_004FC438->m_8->GetPlayer(params[1]);
    int cell;
    int len;
    Helper00403100(amx, params[2], &cell);
    Helper004031D0(cell, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, cell, 0, len + 1);
            float f = player->m_30cb->Method004891B0(str);
            return *(int *)&f;
        }
    }
    return 0;
}

// Anchor: keeps assign / script-call wrappers emitted.
extern "C" int anchor32(void *p, int *q)
{
    // Round 7: fully opaque arguments (no literals) so
    // the member bodies cannot be constant-cloned into
    // the anchor; see the Round 7 note above _Copy.
    CStr32 *str = (CStr32 *)p;
    return (int)str->Assign00469D40(*(CStr32 *)q, q[0], q[1]).m_size +
           (int)str->Assign00469E30((char *)q, q[2]).m_size +
           ((CUnk0046CA20 *)p)
               ->Wrap0046CA20(q[0], q[1], q[2], q[3], q[4], q[5],
                              q[6], q[7], q[8], q[9]) +
           ((CUnk0046F1C0 *)p)
               ->Wrap0046F1C0(q[0], q[1], q[2], q[3], q, q + 3);
}
