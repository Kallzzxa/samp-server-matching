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
    struct { unsigned int oid; CPlayerPool32 *pool; } P4676; /* B20R117: oid/pool adjacency pair one claimant (separate locals every dose, 246 vs orig 233 cold sank). Orig PUSH EBX/EBP/ESI grouped, ESI=pool, EBX=movzx id after JNC. Confirm toward 233 short JNC cold adjacent; refute 246. */ /* B20R100: register+unsigned oid combo (register oid signed/ushort and plain unsigned oid R92 each alone, combo never tried), orig evidence 0x4676e8 PUSH EBX first grouped EBX/EBP/ESI, MOVZX EBX,AX 0x467703 oid=EBX full-width index whole loop, confirm/refute: CI cold adjacent short JNC size toward 233 confirms, cold sank/long jumps unchanged refutes */ /* B20R92: unsigned int oid (plain signed int since R82 in negated-guard shape, ushort/register oid in earlier shapes; unsigned full-width never tried; const count R87, volatile count store R88, const player R89, const obj R90, dead return dropped R91). Orig MOV AX,id, CMP AX,2000, short JNC to adjacent cold OR AX,0xffff, then MOVZX EBX,AX once, EBX full-width index for m_2014, streamed byte and m_3f54, oid zero-extended unsigned, never sign-extended or negative-tested. Unsigned oid removes signed-range claimant knowledge from the guard comma-assign and index uses, reseating EBX claim after the JNC and keeping cold adjacent. Confirm size toward 233, +0x21 short JNC; refute cold still sinks or long jumps. */ /* R82: plain int oid in R81 negated-guard shape (ushort oid R80, int oid only pre-R81 positive guards). Orig MOVZX EBX,AX once after short JNC, EBX full-width index for m_2014/streamed/m_3f54, cold OR AX,0xffff adjacent; ushort oid re-extension claimant can sink cold. Confirm size toward 233/+0x21=0x73; refute cold sinks. */ /* B20R30: plain (non-register) oid, comma-assigned in guard kept -- register oid in every comma-guard dose (B20R11F); plain oid only tried decl-initialized pre-guard (B20R3). Obj 246 vs orig 233, prefix +0x21 long JNC = cold sank; orig MOVZX EBX,AX only AFTER the JNC, so oid must not claim EBX at entry. Plain oid first assigned in guard operand should claim EBX post-test and let cold OR AX,0xffff sit adjacent, short jumps, -13. */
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
    P4676.pool = g_004FC438->m_8; /* B20R96: register+const pool combo (const pool R95 and register pool B18R14 each alone inert, cold sank/long jumps vs orig 233; combo never tried). Orig SUB ESP,8, A1 g load, PUSH EBX/EBP/ESI grouped 0x4676e8-ea, then MOV ESI,[EAX+8] pool immutable whole function before AX=id CMP and best store. Immutable register claimant may seat ESI third in the grouped pushes without plain-register entry hoist, keeping cold OR AX,0xffff adjacent with short JNC/JZ/JNZ. Frame/EH unchanged (SUB ESP,8, no objects). Confirm 233/short jumps; refute stays >233 cold sank. */ /* B20R95: const pool decl-init (register pool B18R14, plain R51, split decl/assign R83; const pool never tried). Orig ESI=pool immutable whole function, loaded [EAX+8] after grouped PUSH EBX/EBP/ESI before AX=id CMP and best store; write-once const claimant should seat ESI third without entry hoist, keeping cold OR AX,0xffff adjacent short JNC. Confirm size toward 233 +0x21=0x73; refute cold still sinks. */ /* R83: pool decl split, assigned after best preset below (decl-init in all recent shapes; orig MOV EAX,[g] entry/PUSH EBX,EBP,ESI/MOV ESI,[EAX+8]/MOV AX,id/CMP AX,2000/MOV EBP,ECX/best store/short JNC cold -- pool claimant born after best preset should reseat entry pushes and keep cold adjacent) */ /* B20R51: plain pool (register pool since B18R14, plain obj R50 inert 246 vs orig 233, prefix +0x21 long JNC = cold sank). Orig EAX=g/PUSH EBX,EBP,ESI/ESI=[EAX+8] then AX=id cmp, cold OR AX,0xffff adjacent with short JNC/JZ/JNZ; register pool is a surplus entry claimant that can rotate seats/sink cold. Plain pool live whole function should seat ESI naturally, cold adjacent, -13. */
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
    if (!(2000 > (unsigned short)id)) goto cold004676E0; /* B20R120: sequential goto-cold/main guard layout in current pair/switch/assume shape (single && positive guard since R93/R114, cold sank 246 vs orig 233; sequential goto layout only in pre-pair shapes). Orig CMP AX,2000/short JNC cold, TEST obj/short JZ cold, TEST pool/short JNZ main over adjacent cold OR AX,0xffff -- exactly three sequential jumps, not one && chain the compiler sinks. Confirm cold adjacent short jumps size toward 233; refute still 246. */
    if (!m_2014[P4676.oid = (unsigned short)id]) goto cold004676E0;
    if (P4676.pool) goto main004676E0;
cold004676E0:
        return (unsigned short)(id | 0xffff); /* R135: cold return as id|0xffff OR-node instead of constant, orig OR AX,0xffff at 0x467717 with AX=id live on all three cold paths (JNC/JZ/JNZ-fallthrough) and pops interleaved around it; confirm cold block adjacent with short jumps, size toward 233, refute folded to MOV AX,0xffff and cold still sinks at 246. */
main004676E0: {
        struct Main004676E0 { /* B20R127: main loop forceinline helper, guard+cold in caller (helper boundary never, obj246 vs233 cold sank 3 long jumps; orig cold adjacent short jumps). Confirm short JNC +0x21 size 233/234; refute inert 246/frame grows. */
            static __forceinline unsigned short Run(unsigned int oid, CObjPool32 *self, CPlayerPool32 *pool, L4676 *Lp, float &bestdist136) /* R136: bestdist homed in dead id arg slot via float-ref helper param bound at call site (volatile float local in helper since R99, macro id-slot home pre-helper B18R11 dropped R74); orig imm 0x47c35000 store to id slot 0x46772d, FCOM/FSTP that slot 0x467797/0x4677a2; confirm size toward 233 short JNC cold adjacent, refute still 246 cold sank */ /* R134: helper oid full-width unsigned (ushort helper param since R127; caller P4676.oid already unsigned, orig MOVZX EBX,AX once then EBX full-width index whole loop -- ushort param is a re-extension claimant inside helper that can sink cold; confirm toward 233 short JNC, refute inert 246) */ /* B20R129: helper param order oid,self,pool = orig claim order EBX=oid/EBP=this/ESI=pool (self-first since helper R127, obj246 vs233 cold sank). Confirm toward233 short JNC; refute inert 246. */ { /* B20R114: constant-left entry guard (id<2000 every dose, obj246 vs233 cold sank). Confirm toward233 short jnc cold adjacent; refute 246. */ /* B20R94: oid assigned inside m_2014 index, comma dropped (comma-assign since R30 through unsigned oid R92/positive guard R93, cold sinks/long jumps vs orig 233). Orig MOVZX EBX,AX only after short JNC feeding [EBP+EBX*4+0x2014]; oid born as index computation, not separate comma claimant hoistable before JNC. Confirm toward 233 short JNC; refute cold sinks. */ /* B20R93: positive && guard, main inside, literal 0xffff return after (negated-|| early-return since R81, cold sank to end with long jumps, obj > orig 233; positive+literal only in pre-R79 shapes without unsigned oid/const count/volatile stores/bestdist-in-main/for-loop). Orig layout is exactly this shape: guard tests JNC/JZ short to adjacent cold OR AX,0xffff epilogue (fallthrough after tests), JNZ over it into main, main MOV AX,[best] epilogue at end. Confirm size toward 233, +0x21=0x73 short JNC; refute cold still sinks/long jumps. */ /* R85: literal cold return in negated-|| guard + no-bare-block shape (Lp->best cold return since R79/R81, literal only in positive/goto guards); orig cold OR AX,0xffff adjacent after short JNC/JZ, main MOV AX,[best] -- distinct literal epilogue should sit adjacent, main return Lp->best unchanged */ /* R84: bare main-block scope dropped (bare block since R81 negated guard; orig cold OR AX,0xffff adjacent after guard short JNC/JZ, JNZ over it into main -- extra block scope may sink cold epilogue to end with long jumps) */ /* R81: negated || early-return guard in current R79/R80 shape (positive && guard + cold return Lp->best R79, ushort oid R80, plain pool, bestdist-in-main, for-loop; negated guard only tried B19R6 pre-R79 cold-return-Lp->best/plain-pool/bestdist-in-main/for-loop). Orig JNC/JZ short to adjacent cold OR AX,0xffff, JNZ over it into main -- exactly a short-circuit || dispatch to one shared cold return (constant-folded from Lp->best=0xffff preset) with main as fallthrough bare block, not a positive guard jumping over a source-placed cold block. oid comma-assign stays in second operand so MOVZX EBX,AX still lands after the JNC. Confirm size toward 233 and +0x21=0x73 short JNC; refute cold still sinks/long jumps. */
        __assume(oid < 2000 && pool != 0); /* B20R119: assume guard facts inside main (assume never in this unit; switch R118 pair R117 zero-extend R116 inert 246 vs orig 233 cold sank). Orig short JNC cold adjacent, EBX oid and ESI pool immutable in loop. Confirm toward 233 short JNC; refute 246. */
        // B19R10: count through a temp so the stores
        // order bestdist-imm then count (orig MOV EAX,
        // [ESI+0x30d50]/PUSH EDI/XOR EDI,EDI/TEST EAX/
        // bestdist store/count store/JL; R9 direct
        // Lp->count assign stored count before bestdist,
        // same size).  Temp keeps count in EAX across
        // the bestdist store.
        register const int count = pool->m_30d50; /* B20R111: register hint on const count (const R87 kept, register never on count; register dosed oid R100/pool R96/i R97/idx R110, cold sank 246 vs orig 233). Orig MOV EAX,[ESI+0x30d50] 0x467722, TEST EAX, count store [ESP+0x14], reload ECX 0x4677ae -- one immutable transient claimant. Confirm: size toward 233, cold adjacent short JNC at +0x21; refute: inert/cold still sinks or count homes. */ /* B20R87: const count temp (plain int since B19R10; const never on count). Orig 0x467722 MOV EAX,[ESI+0x30d50], PUSH EDI/XOR EDI,EDI, TEST EAX,EAX, bestdist store, MOV [ESP+0x14],EAX, JL exit, reload [ESP+0x14] 0x4677ae -- count immutable EAX-transient, dead after Lp->count store. Const removes mutable main claimant rotating EBX/EBP/ESI and sinking cold OR AX,0xffff. Confirm size toward 233, +0x21 short JNC; refute unchanged. */
        register unsigned short i = 0; /* B20R124: single ushort loop counter (int i + ushort idx split claimants in current pair/switch/goto shape; ushort i only pre-pair B19R3/R5, obj 246 vs orig 233 cold sank). Orig one EDI counter: cmp di,1000/inc edi/movzx eax,di cmp count, best=edi. Removing the idx claimant reseats EBX/EBP/ESI entry claims and may keep cold adjacent short JNC, toward 233. Confirm short JNC/size drop; refute 246 unchanged. */ /* B20R97: register i in current shape. Asm: orig push edi shrink-wrapped after count load 0x467728, xor edi,edi i=EDI, cmp di,0x3e8 loop guard, i live across dist call; cold sank/long jumps vs orig 233 through unsigned oid R92, oid-in-index R94 and register const pool R96. Register i was only tried R52 in the old shape. Hint should seat i=EDI with the shrink-wrapped push and restore short cold jumps. Confirm: push edi after count load, size toward 233, short JNC; refute: still long jumps or i slots. */ /* R77: i decl-init zeroed before bestdist/count stores (orig PUSH EDI/XOR EDI,EDI after count load, before TEST count and both stores; R75/R76 for-init i=0 sequenced after the stores, cold sank +10). Early i birth in main should seat EDI there and keep cold OR AX,0xffff adjacent short JNC/JZ/JNZ, size toward 233. Confirm prefix +0x21 short JNC; refute unchanged. (was B20R76: plain i, R75 for-loop kept (register i since B20R52 only ever paired with if+do-while; for-loop R75 only tried with register i, obj 243 vs orig 233, prefix +0x21 orig short JNC vs obj long JNC = cold sank). Orig PUSH EDI/XOR EDI,EDI inside main, EDI=i whole loop; i is now the last register claimant in the function (pool/oid/obj/bestdist all plain doses), and a surplus claimant born in main can rotate entry seats/sink the cold OR AX,0xffff block. Plain i live across the loop call should claim EDI naturally after EBX/EBP/ESI entry seats, cold adjacent short jumps. Confirm: size drops toward 233 and +0x21 becomes 73; refute if i splits/spills or size unchanged. */ /* R75: for-loop form below (if+do-while in every dose, obj 246 vs orig 233 cold sank); orig count<0 JL + inc/movzx/cmp JLE is a rotated for(i=0;i<=count;i++) test, untried skeleton axis */ /* B20R52: register i (plain i in every dose; plain pool R51 inert 246 vs orig 233, cold sank). Orig PUSH EDI/XOR EDI,EDI only inside main after guard, EDI=i whole loop (CMP DI,1000/INC EDI/MOVZX EAX,DI/best=EDI store); register i born in main is the late EDI claimant after EBX/EBP/ESI entry seats, should keep cold OR AX,0xffff adjacent short jumps, -13. */
        bestdist136 = 100000.0f; /* B20R99: volatile bestdist, memory home orig FCOM/FSTP. Confirm frame SUB ESP,8 size toward 233; refute frame grows/cold sinks. */ /* R78: bestdist decl-init inside main (plain float decl before guard since R74, obj still > orig 233, cold OR AX,0xffff sank with long jumps). Orig: bestdist imm store to dead id arg slot only inside main, after count load/PUSH EDI/XOR EDI,EDI/TEST count; no pre-guard bestdist claimant. Declaring it at its orig store point (natural original-source form, beside count/i) removes a pre-guard local that can rotate entry seats EBX/EBP/ESI and sink the cold block; plain local should still param-home in the id slot, frame stays SUB ESP,8, cold adjacent with short JNC/JZ/JNZ. Confirm: size drops toward 233, +0x21 becomes 0x73; refute if size/cold placement unchanged. */ /* B20R74: plain local, see decl */
        *(volatile int *)&Lp->count = count; /* B20R88: volatile-cast count store (plain Lp->count store in every prior dose; volatile only on Lp->best preset R86, const count temp R87 kept). Orig count EAX load, PUSH EDI/XOR EDI,EDI, TEST count, bestdist imm store, MOV [ESP+0x14],EAX count store, JL exit, reload at loop bottom -- volatile store pins count store after bestdist store at main head, reseating main/cold block layout so cold OR AX,0xffff sits adjacent with short JNC. Confirm size toward 233, +0x21=0x73; refute unchanged. */
        for (; i <= Lp->count; ++i) { /* R139: live count bound + increment in for-header inside Main helper (for(;;)+top break+trailing ++i since R103; for-form only pre-helper R75; obj 246 vs orig 233 cold sank). Orig TEST count/JL entry, bottom INC EDI/MOVZX EAX,DI/CMP EAX,count/JLE head 0x4677ae-b8 -- one bottom-tested bound node, not a top break. Confirm INC at bottom before MOVZX/CMP/JLE, size toward 233 short JNC; refute inert 246. */ /* B20R103: infinite loop + top break test (for-loop R75, if+do-while, while+trailing ++i R101/R102 all tried, cold sank 246 vs orig 233; for(;;)+break never). Orig TEST count/JL exit 0x46772b (i=0 pre-test), bottom INC EDI/MOVZX EAX,DI/CMP EAX,count/JLE head 0x4677b2-b8 -- rotated skeleton with exit test as break, not a loop-condition node VC7.1 schedules at head. Confirm: pre-test JL + bottom JLE, cold adjacent short JNC, size toward 233; refute: top test duplicated/long jumps, size unchanged. */ /* R139: top break dropped, bound in for-header */ /* B20R101: while-loop form with explicit i++ at body end below (for-loop since B20R75, if+do-while before it; plain while never tried in this unit). Orig TEST count/JL exit 0x46772b-39 (count<0 skips, i=0 pre-test), loop head CMP DI,1000/JNC bottom, bottom INC EDI/MOVZX EAX,DI/CMP EAX,count/JLE head 0x4677ae-b8 -- increment is a standalone body-end statement feeding the bottom compare, not a for-increment clause VC7.1 rotates/schedules with the head test. While+trailing i++ transcribes that skeleton; same iterations/order, no continue in body. Confirm: INC EDI at bottom before MOVZX/CMP/JLE, cold adjacent short JNC, size toward 233; refute: loop shape/size unchanged or cold still sinks. */
                /* B20R126: idx claimant dropped, loop tests/subscripts use i directly (idx decl kept beside single ushort i R124; pair R117/switch R118/goto R120/volatile best R123 inert 246 vs orig 233 cold sank). Orig one EDI counter: CMP DI,1000 head, SIB index EAX=MOVZX DI from bottom, best=EDI -- no second index claimant competing with EBX/EBP/ESI entry seats. Confirm toward 233 short JNC cold adjacent; refute stays 246. */ /* B20R110: register hint on const idx, const R105 kept (orig movzx eax,di 0x4677b3 bottom carrier into head cmp di,0x3e8 0x467740 and [esi+eax*4+0x24de4]/[esi+eax*4+0x2de6c]/[esi+eax*4+0x25d84] SIB loads, one zero-extended index claimant, no slot; register dosed on oid R100/pool R96/i R97 in this unit, never idx since it was named R105, streamed R104/const-left R106/goto-nextIter R108/float-swap R109 kept, cold sank 246 vs orig 233). Register claimant may seat the EAX carrier and reseed loop colouring, un-sinking cold. Confirm: single movzx feeding SIBs, cold adjacent short JNC, size toward 233; refute: inert/cold still sinks or idx homes) */ /* B20R105: named const ushort idx claimant for the three loop-head index uses (inline (unsigned short)i casts in every dose; loop form R101-R103/streamed R104 kept, cold sank vs orig 233). Orig MOVZX EAX,DI at loop bottom 0x4677b3 carried into head CMP DI,1000 then [ESI+EAX*4+0x24de4]/[ESI+EAX*4+0x2de6c]/[ESI+EAX*4+0x25d84] -- one zero-extended index value feeding all three SIB loads. A write-once idx born at loop head should seat that EAX carrier and reseed loop colouring, keeping cold OR AX,0xffff adjacent short JNC. Confirm: size toward 233, single MOVZX feeding SIBs; refute: cold still sinks/size unchanged. */
                if (!(1000 > i)) goto nextIter32;
                if ( /* B20R106: constant-left operand order loop-head idx test (idx<1000 in every dose incl named idx R105/streamed R104/for R103, constant-left never here; cold sank long jumps vs orig 233). Orig cmp di,0x3e8 0x467740 short jnc exit, cold adjacent short jumps. Constant-first node reseeds scheduling of idx claimant vs entry seats, potentially un-sinking cold epilogue. Confirm: toward 233, +0x21 short JNC, cold adjacent; refute: unchanged. Semantics identical) */
                    !pool->m_24de4[i]) goto nextIter32; /* R108: sequential goto-nextIter loop-head tests (&& form every dose incl R107 idx split; orig TEST [ESI+EAX*4+0x24de4]/JZ bottom, TEST [ESI+EAX*4+0x2de6c]/JNZ bottom 0x467747-5b, each jumps straight to INC EDI bottom, no && join node; split may un-sink cold, size toward 233, confirm short JNC/cold adjacent, refute unchanged) */
                if (pool->m_2de6c[i]) goto nextIter32;
                {
                    register CPlayer32 * const player = /* B20R112: register hint on const player (const R89 kept, register never on player; register dosed oid R100/pool R96/i R97/idx R110/count R111, cold sank 246 vs orig 233). Orig mov eax,[esi+eax*4+0x25d84] 0x46775d, mov cl,[eax+0x2f95], mov cl,[ebx+eax+0x53d], mov ecx,eax receiver 0x467790 -- one immutable EAX transient, no home. Confirm: size toward 233, cold adjacent short JNC at +0x21; refute: inert/cold still sinks or player homes. */ /* B20R89: const player pointer in loop (plain player in every dose; const count R87/volatile Lp->count store R88 kept, obj cold sank vs orig 233). Orig player transient load then streamed byte test and Method004840F0 args, write-once range; const claimant reseeds loop colouring vs oid/pool/i without frame change, may keep cold OR AX,0xffff adjacent short JNC. Confirm size toward 233; refute unchanged. Coordinator dose, worker 429. */
                        pool->m_25d84[i]; /* B20R105: idx claimant, see loop head */
                    register const unsigned char streamed = player->m_2f95; /* B20R113: register hint on const streamed (const R104 kept, register never on streamed; register dosed oid R100/pool R96/i R97/idx R110/count R111/player R112, cold sank 246 vs orig 233). Orig mov cl,[eax+0x2f95] 0x467764, test cl,cl/cmp cl,9, one immutable byte transient, no home. Register claimant may seat CL and reseed loop colouring, un-sinking cold. Confirm size toward 233, cold adjacent short JNC +0x21; refute inert/cold still sinks or streamed homes. */ /* B20R104: const streamed-byte local (double m_2f95 deref in every dose; const dosed on count/player/obj/dist, never the streamed byte). Orig MOV CL,[EAX+0x2f95] once, TEST CL,CL, CMP CL,9 -- one byte transient feeding both tests. A write-once byte claimant born at the load should seat CL and reseed loop colouring vs oid/pool/i, keeping cold OR AX,0xffff adjacent with short JNC. Confirm: size toward 233, +0x21 short JNC; refute: cold still sinks/long jumps. */
                    if (streamed == 0 || streamed == 9) goto nextIter32; /* B20R128: streamed plain if-or goto, switch dropped on helper base R127 (switch since R118 pre-helper; orig test cl,cl/jz 0x46776a-6c, cmp cl,9/jz 0x46776e-71, both to loop bottom -- two byte compares, no dispatch node). Confirm toward 233 short jumps; refute inert 246. */ if (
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
                        register int *const obj = (int *)self->m_3f54[oid]; /* B20R115: register+const obj (246 vs 233 cold sank; const R90, register on others R96-R113). Orig obj ecx, edx field loads; confirm toward 233 short JNC, refute 246. */ /* B20R90: const obj pointer, write-once claimant (orig mov ECX,[EBP+EBX*4+0x3f54] at 0x46777e, EDX field loads pushed obj[2] then obj[1], mov ECX,[ECX] obj[0] pushed last, obj dead at the 0x4840f0 call -- ECX transient, never a callee-saved seat; register CObj32-pointer and register int-pointer forms left EDX=obj vs orig ECX=obj, plain int-pointer since B20R50, const dosed on count R87 and player R89 but never obj. Const-pointer (pointee unchanged) reseeds loop colouring toward the ECX transient without adding a register claimant, frame-neutral. Confirm: ECX=obj with EDX field pushes and size toward 233 with short JNC at +0x21; refute: EDX=obj persists or size and cold placement unchanged) */ /* B20R50: plain obj (register int* since B19R12, register CObj32* before; obj 246 vs orig 233, prefix +0x21 long JNC = cold sank). Orig ECX=obj transient caller-saved in the loop, EDX=fields pushed obj[2]/obj[1]/obj[0], obj dead at the call -- a register claimant inside main is surplus and can rotate entry seats/cold layout; plain obj should stay ECX transient, letting cold OR AX,0xffff sit adjacent with short jumps, -13. */
                        const float dist = player->Method004840F0( /* B20R98: const dist; const dosed on count R87/player R89/obj R90/pool R95-R96, never dist */
                            *(float *)&obj[0], *(float *)&obj[1],
                            *(float *)&obj[2]);
                        if (!(dist < bestdist136)) goto nextIter32; /* R138: negated-< FP node, orig FCOM/TEST AH,5/JP 0x467797-a0 is unordered-or-less skip; >= node (R122 goto-skip, R109 operand swap) is not NaN-equivalent. Confirm size toward 233 short JNC cold adjacent; refute unchanged. */ /* B20R122: dist update as goto-skip branch (nested if-block every dose, operand swap R109; goto guard R120/assume R119/switch R118/pair R117 inert 246 vs orig 233 cold sank). Orig FCOM bestdist/TEST AH,5/JP 0x4677a0 to FSTP ST0 tail, FSTP bestdist/MOV best,EDI fallthrough, JMP tail -- a skip branch to the loop tail, not a nested store block. Confirm size toward 233, short JNC +0x21; refute cold still sank/246. */
                        bestdist136 = dist;
                        *(volatile int *)&Lp->best = i; /* B20R123: volatile-cast best update store (orig 233: fstp bestdist 0x4677a2/mov [esp+0x10],edi 0x4677a6/jmp loop bottom -- best store pinned in place after the fstp, best slot memory-resident; volatile-cast dosed on Lp->best preset R86 and Lp->count store R88, plain Lp->best=i update in every dose through goto-skip dist update R122, cold sank 246). Volatile store cannot sink/merge across the fstp or tail jump, reseeding loop colouring. Confirm: fstp/mov [best],edi adjacency, size toward 233, short JNC +0x21 cold adjacent; refute: inert or cold still sinks/246. Semantics identical. */
                    }
                }
        nextIter32:
            ; /* R139: increment now in for-header above */ /* B20R102: prefix trailing increment, coordinator fill-in for 429 worker (orig 233: inc edi at loop bottom feeding movzx eax,di/cmp eax,count/jle -- incremented i itself is the compared claimant; postfix i++ in for-increment and B20R101 while-trailing forms, prefix never tried). Prefix ties increment result to the bottom compare node. Confirm: inc edi bottom + short cold jumps, size toward 233; refute: inert. Semantics identical. */ /* B20R101: trailing increment, see while head above */
        }
        return (unsigned short)Lp->best;
            }
        };
        return Main004676E0::Run(P4676.oid, this, P4676.pool, &L, *(float *)&id); /* R136: bind bestdist136 to dead id slot, see Run head */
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
    register CUnk0046F1C0 *const self = this; /* B20R123: entry-born register const self alias (orig 215: push esi/mov esi,ecx 0x46f1c3-c4/mov al,[esi+0x68]/test al,al, esi=self pushed for lookup and all nine Helper00401C50 calls; implicit this in every dose through struct-copy e R120/duplicate ret-store drop R122, diff +0x2a e-load rotation, self alias never tried here). Immutable register claimant born before the guard pins the esi seat ahead of f0/f1/f2 and et claimants, cascading into the e-load group. Confirm: push esi/mov esi,ecx entry shape, diff past +0x2a, size 215, SUB ESP,0xc; refute: inert copy-prop to implicit this or rotation/frame unchanged. Semantics/mangling identical. */
    if (self->m_68) goto main0046F1C0; /* B20R106: goto-main extraction, positive polarity (early-return guard every dose, ==0 R102, goto layout never here; size 215 diff +0x2a e-load rotation). Orig mov al,[esi+0x68]/test al,al/jnz main over cold return block, f loads interleaved pushes, e loads grouped. Source layout matches orig block order, f/et born after label, may unrotate e-loads. Confirm: test al,al+jnz, diff past +0x2a, size 215; refute: rotation unchanged/frame grows. Label precedes declarations) */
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
    struct CV46F1 { int m0; int m1; int m2; int Get137(int i137) const { return (&m0)[i137]; } }; /* R137: e loads through a const member accessor, direct field reads dropped (field reads ev46.m0, ev46.m1, ev46.m2 in every dose since struct copy R120 and reference alias R109, member helper never in this unit; obj 215 size match, diff +0x2a e-load rotation). Orig loads the e base once into EAX at 0x46f1e5, then ECX=[EAX], EDX=[EAX+4], EAX=[EAX+8] grouped at 0x46f1e9-f1 before the e0 store: three member-offset loads off one this base. A const member accessor makes that base a this claimant born before the load group, anchoring the grouped ECX, EDX, EAX order. Confirm diff moves past +0x2a, size 215, SUB ESP,0xc; refute e-load rotation unchanged or frame grows. */ const CV46F1 &fv46 = *(const CV46F1 *)f; /* R139: f vec by reference like e side ev46, 12B by-value copy dropped (copy since R115, accessor Get137 R137/R138 on copy; obj 215 diff +0x2a e-load rotation). Orig loads both vecs off base pointers once: f EBX/EBP/EDI interleaved pushes 0x46f1da-e3, e ECX/EDX/EAX group 0x46f1e9-f1, no copy home. Confirm diff past +0x2a size 215 SUB ESP,0xc; refute rotation unchanged. */ register const int *const fp = (const int *)&fv46; /* B20R115: by-value 12B struct copy of *f (215 diff +0x2a e-load rotation; ref aliases R109/R110 inert). Orig interleaved push ebx/ebp/edi with f1/f2/f0 loads; confirm diff past +0x2a size 215, refute rotation/frame grows. */ /* B20R110: reference alias to f param slot, f loads below through fp (direct f derefs in every dose; ep reference alias R109/assume R108/goto-main R106/index-first f R105 kept, size 215 diff +0x2a e-load rotation). Orig mov eax,[esp+0x28] f once 0x46f1d6, push ebx/mov ebx,[eax+4], push ebp/mov ebp,[eax+8], push edi/mov edi,[eax] interleaved 0x46f1da-e3, then e loads ecx/edx/eax grouped -- f is a single eax transient bound to its param slot, never a value-copy claimant. Slot-bound reference may anchor the single f load and interleaved push/load seats, cascading into the e group. Same addresses/values/order, signature PAH0 unchanged. Confirm: diff past +0x2a, size 215, SUB ESP,0xc; refute: f/e load order unchanged or frame grows) */
    register const int f1 = fv46.Get137(1); /* R138: f loads via const member accessor like e side R137 (fp pointer-arith in every dose); orig f1/f2/f0 interleaved PUSH EBX/EBP/EDI 0x46f1da-e3 then e ECX/EDX/EAX group. Confirm diff past +0x2a size 215; refute rotation unchanged. */ /* B20R127: split f trio decls f1/f2/f0 (grouped list R103-R126 inert 215, split only et R104; orig f loads interleaved push ebx/ebp/edi). Confirm diff moves past +0x2a size 215; refute inert. */ /* B20R127 fix: drop dangling declarator (CI C2159) */ /* B20R126: f declarator order f1/f2/f0 mirroring orig load order (f0/f1/f2 grouped list since R103; pair R117/helper R119/brace-init e R124 inert 215 diff +0x2a e-load rotation). Orig MOV EBX,[EAX+4]/MOV EBP,[EAX+8]/MOV EDI,[EAX] 0x46f1db-e3 loads f[1],f[2],f[0] interleaved with pushes before e ECX/EDX/EAX group; initializer sequence in that order reseeds claimant seating. Confirm diff past +0x2a size 215; refute rotation unchanged. */ /* B20R103: f0/f1/f2 merged into one declaration list (three separate decl statements in every dose incl register+const trio R100 and deref R99, size 215 diff +0x2a e-load rotation; merged decl-list tried only on et R93/R95, never f). Orig PUSH EBX/MOV EBX,[EAX+4] f1, PUSH EBP/MOV EBP,[EAX+8] f2, PUSH EDI/MOV EDI,[EAX] f0 interleaved 0x46f1da-e3, then e loads ECX/EDX/EAX grouped; one decl-list scheduling unit for f may emit interleaved push/load in orig rotation and unrotate e group. Confirm: diff past +0x2a, size 215, SUB ESP,0xc; refute: f/e load order unchanged or frame grows. */ /* B20R100: register+const f0/f1/f2 trio (register f pre-R86 and const f R86 each alone, combo never tried), orig evidence 0x46f1da PUSH EBX/MOV EBX,[EAX+4] f1, PUSH EBP f2 0x46f1df, PUSH EDI f0 0x46f1e2 interleaved callee-saved seats, confirm/refute: CI diff past +0x2a at size 215 confirms, e-load rotation unchanged refutes */ /* B20R99: f loads deref form *f/*(f+1)/*(f+2). Confirm diff past +0x2a size 215; refute unchanged. */ /* R86: const f locals (plain f R85, register f before; const only on et temps R82/R83, never f). Orig EBX=f[1]/EBP=f[2]/EDI=f[0] interleaved PUSH/load, immutable across helper calls, then ECX/EDX/EAX e-loads grouped; const makes f register-only claimants without register keyword grouped-push scheduling, reseating e-load group. Confirm diff past +0x2a, size 215, SUB ESP,0xc; refute f frame-homes or load order unchanged. */ /* R85: plain f locals (register f since B18R12; plain only with volatile reads B19R2); orig EBX=f[1]/EBP=f[2]/EDI=f[0] interleaved PUSH/load, then ECX/EDX/EAX e-loads grouped -- f live across calls claims callee-saved naturally, dropping register claimants may reseat e-load group scheduling */
    register const int f2 = fv46.Get137(2); /* R138: see f1 above */ /* B20R110: fp alias, see above */ /* B20R105: index-first operand order f1/f2 (pointer-first *(f+1)/*(f+2) since deref R99, merged list R103/split et R104 kept, size 215 diff +0x2a e-load rotation; index-first tried on et R101, never f). Orig PUSH EBX/MOV EBX,[EAX+4] f1, PUSH EBP/MOV EBP,[EAX+8] f2, PUSH EDI/MOV EDI,[EAX] f0 interleaved 0x46f1da-e3, then e loads ECX/EDX/EAX grouped. *(1+f)/*(2+f) swap the addition operand order VC7.1 schedules the f load group from, anchoring f1/f2 seats ahead of the e group so it emits unrotated. Confirm: diff past +0x2a, size 215, SUB ESP,0xc; refute: rotation unchanged. */
    register const int f0 = fv46.Get137(0); /* R138: see f1 above */ /* B20R110: fp alias, see above */ /* B20R105: index-first, see f1 above */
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
    struct { const int *fp; const int *ep; } P46F1; P46F1.fp = fp; P46F1.ep = e; /* B20R117: fp/ep adjacency pair one claimant (separate fp/ep aliases R109/R110, memcpy e R116, 215 diff +0x2a e-load rotation). Orig f eax transient interleaved pushes, then e ecx/edx/eax grouped. Confirm diff past +0x2a size 215; refute rotation unchanged/frame grows. */ /* R109: reference alias to e param slot (value-copy ep every dose; split-et R104/index-first-f R105/goto-main R106/goto-done R107/assume R108 kept, size 215 diff +0x2a e-load rotation). Orig MOV EAX,[ESP+0x30] e once, ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] grouped before e0 store. Slot-bound reference claimant may anchor the single e load and un-rotate the group. Confirm: diff past +0x2a, size 215; refute: rotation unchanged. */
    __assume(P46F1.ep != f); /* R108: distinct e/f vecs assume (never tried here; size 215 diff +0x2a e-load rotation, orig f loads EBX/EBP/EDI then e loads ECX/EDX/EAX grouped 0x46f1e5-f1 with no aliasing stall; assume may unrotate e-load group, confirm diff past +0x2a size 215, refute unchanged) */ /* B20R98: pointee-const ep; const-pointer ep R94 + register R97 kept, pointee const never tried */ /* B20R97: register const ep alias, const alias R94 kept. Asm: orig mov eax,[esp+0x30] e once, ecx=[eax]/edx=[eax+4]/eax=[eax+8] grouped before e0 store esp+0x14, e slot later overwritten by et1 store; size 215 matched, diff +0x2a e-load rotation through const ep R94, merged et lists R93/R95 and comma et R96. Register hint on ep never tried. Immutable register claimant should anchor e in EAX and group the three loads in orig order. Confirm: diff moves past +0x2a, size stays 215; refute: rotation unchanged. */ /* B20R94: write-once const alias ep for e after f loads (direct param derefs in every et dose; const e/f params R91/R92 invalid mangling QAH, merged decl-list R93 size 215 diff +0x2a e-load rotation). Orig loads e ptr once [ESP+0x30] after f fields, then ECX/EDX/EAX grouped; local const alias mirrors immutable EAX transient, signature PAH kept. Confirm diff past +0x2a size 215; refute unchanged/ep homes. */
    const CV46F1 &ev46 = *(const CV46F1 *)P46F1.ep; *(volatile int *)&L.e0 = ev46.Get137(0); register const int et1 = ev46.Get137(1); /* R136: e0 volatile store sequenced before et1/et2 births, dead et0 claimant dropped (et1/et2/et0 decls then direct e0 store R134/R135, obj215 diff +0x2a e-load rotation); orig ECX=e0 0x46f1e9, EDX=e1, EAX=e2, e0 store 0x46f1f1 before ret/e1/e2 stores; confirm 215 rotation gone, refute same diff */ /* R134: et decl order et1/et2/et0, true mirror of f1/f2/f0 split R127 (R128 split kept et0/et1/et2, size 215 diff +0x2a e-load rotation; orig f seats EBX/EBP/EDI in 1/2/0 birth order, e loads ECX/EDX/EAX then e0 stored dead -- et0 born last as the stored/dead claimant should rotate e-load regs to orig; confirm diff past +0x2a size 215, refute rotation unchanged) */ /* B20R128: split et trio decls et0/et1/et2 mirroring f split R127 (grouped list on current brace-init base; orig e loads ecx/edx/eax grouped 0x46f1e9-f1 then e0 store, et1/et2 homed in dead arg slots). Confirm diff moves past +0x2a size 215; refute inert. */ /* B20R124: brace-init ev46 sequenced e[0]/e[1]/e[2] loads (struct-copy node R120/memcpy R116/scalar et forms inert, 215 diff +0x2a e-load rotation). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped then e0 store. Brace initializer forces left-to-right element load order vs struct-copy rotation. Confirm diff past +0x2a size 215; refute rotation unchanged. */ /* B20R120: by-value 12B struct copy of *e symmetric to f copy R115 (memcpy e R116, scalar et loads before, 215 diff +0x2a e-load rotation). Orig e loads grouped ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] as one vec copy node after f EBX/EBP/EDI seats. Confirm diff past +0x2a size 215; refute rotation unchanged. */ /* B20R116: intrinsic memcpy of the e vec sequenced into et0 init (scalar et loads in every dose: indexed/deref/index-first/const/register/volatile/struct-temp; memcpy never tried here). Orig loads e ptr once [ESP+0x30] then ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] grouped in order 0x46f1e5-f1 before e0 store; obj rotates the scalar load group, diff +0x2a. A 12-byte intrinsic copy node expands as one ordered load group and et1/et2 reads CSE from it, un-rotating the group. Confirm: diff past +0x2a, size 215, SUB ESP,0xc; refute: rotation unchanged or frame grows. */ /* B20R113: register+const et decl-init list (register et split-decl/comma-assign R111, const et R82/R83, merged const lists R93/R95 each alone; register+const decl-init combo never, fp/ep aliases R110/R109, ret-comma R112 kept, size 215 diff +0x2a e-load rotation). Orig mov eax,[esp+0x30], ecx=[eax]/edx=[eax+4]/eax=[eax+8] grouped 0x46f1e5-ee before e0 store. Immutable register claimants born at loads may emit group unrotated. Confirm diff past +0x2a, size 215, SUB ESP,0xc; refute rotation unchanged or frame grows/et homes swap. */ /* B20R111: register on split et decls, comma assigns kept (plain split R104; register et only in pre-comma/ep-alias/goto-main shapes where all-register homed frame; fp alias R110 kept, size 215 diff +0x2a e-load rotation). Orig MOV EAX,[ESP+0x30], ECX=[EAX]/EDX=[EAX+4]/EAX=[EAX+8] grouped 0x46f1e5-ee before e0 store. Confirm: diff past +0x2a, size 215, SUB ESP,0xc; refute: rotation unchanged or frame grows. */ /* B20R104: et declarators split into separate statements (grouped int et0,et1,et2 since R96 comma-assign form; merged decl-init lists R93/R95 and separate decl-inits tried, separate uninitialized decls + comma assigns never). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped before e0 store; obj 215 diff +0x2a e-load rotation. Separate claimant births may unrotate the group. Confirm: diff past +0x2a, size 215, SUB ESP,0xc; refute: rotation unchanged or frame grows. */ /* B20R95: merged et decl-list source order et0/et1/et2 (merged list only tried et2/et0/et1 R93; separate source order R74 rotated loads). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped before e0 store; one decl-list scheduling unit orig load order should emit group unrotated. Confirm diff past +0x2a size 215; refute rotation persists. */ /* B20R93: et2/et0/et1 merged into one declaration list (three separate decl statements in every dose, size 215 diff +0x2a e-load group rotation). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped loads before e0 store; a single decl-list is one scheduling unit, may emit the three loads in list order grouped instead of rotating separate statements. Confirm diff past +0x2a, size 215, SUB ESP,0xc; refute load order unchanged. */ /* B20R90: et2 pointer-arith deref, completing the deref set (et0 plain deref R87 and et1 pointer-arith R89 kept, size still 215, diff still +0x2a in the e-load group; et2 remained the sole indexed e read in every et dose). Orig ECX=[EAX] displacement-less, EDX=[EAX+4], EAX=[EAX+8] grouped before the e0 store [ESP+0x14]; the indexed e[2] form is the remaining source shape the scheduler can rotate to the front of the group. Uniform deref form should anchor et2 as the third load. Confirm diff moves past +0x2a, size 215, SUB ESP,0xc; refute load order unchanged. */ /* R83: const et2, see decl note above */ /* R81: assign order rotated et2/et0/et1 (R80 split decl/assign with source-order et0/et1/et2 assigns still mismatched, diff in e-load group; scheduler left-rotates a decl/assign group by one, as f1/f2/f0 decls emitted f2/f0/f1 and rotating source to f0/f1/f2 landed orig f[1]/f[2]/f[0] in B19R5). Rotating et assigns right by one should land orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped loads before L.e0 store, frame SUB ESP,0xc, et1/et2 param-homed in dead e/f slots. Confirm diff moves past +0x2a, size 215; refute load order unchanged or slot homes swap. */
              register const int et2 = ev46.Get137(2); /* B20R101: index-first operand order et1/et2 (pointer-first *(ep+1)/*(ep+2) since B20R89/R90, indexed ep[1]/ep[2] before; index-first never tried). Orig MOV EAX,[ESP+0x30] e once 0x46f1e5, MOV ECX,[EAX]/MOV EDX,[EAX+4]/MOV EAX,[EAX+8] grouped 0x46f1e9-ee before e0 store [ESP+0x14]; obj size 215 diff +0x2a e-load rotation. *(1+ep)/*(2+ep) swap the addition operand order VC7.1 schedules the load group from (cf SIB operand-order lever), anchoring et1 second/et2 third behind displacement-less *ep. Same addresses/values/order, frame SUB ESP,0xc unchanged. Confirm: diff moves past +0x2a at size 215, ECX/EDX/EAX load order; refute: rotation unchanged. */ /* B20R87: et0 plain deref *e (indexed e[0] in every et dose; const f R86 kept). Orig 0x46f1e9 MOV ECX,[EAX] displacement-less first, MOV EDX,[EAX+4], MOV EAX,[EAX+8], e0 store [ESP+0x14]; obj +0x2a rotates indexed loads starting e[2]. Deref anchors ECX=e[0] first. Confirm diff past +0x2a size 215; refute load order unchanged. */ /* R82: const et0 only, interleaved between plain et2/et1 assigns (all-const et only in old macro-store variant B V9; split plain et0 R80/R81 still diffs in e-load group +0x2a). Orig ECX=e[0]/EDX=e[1]/EAX=e[2] grouped, e0 store, ret sunk in lookup pushes, e1/e2 dead arg slots; et0 dead after L.e0 store, const keeps it ECX-transient, frame SUB ESP,0xc. Confirm diff past +0x2a/size 215; refute load order unchanged or frame grows. */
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
    if (0 != Helper00401710(self, g_sz004BBEE4, (L.ret = 1, &L.idx))) /* B20R114: constant-left lookup test (call!=0/==0 only, 215 diff+0x2a thru R113). Confirm diff past +0x2a size215; refute rotation unchanged. */ /* B20R112: L.ret=1 comma-bound into lookup third arg (orig lea ecx,[idx]/push ecx, push 0x4bbee4, push esi, mov [esp+0x1c],1 at 0x46f200 sunk between pushes, then e1/e2 slot stores and call; plain L.ret=1 statement in every dose, volatile ret B19R10 inert pre-goto-main/ep-fp-alias/register-et shape, size 215 diff +0x2a e-load rotation). Same value/order, ret=1 before lookup either way. Confirm: mov [ret],1 after lookup pushes, diff past +0x2a, size 215, SUB ESP,0xc; refute: store still hoists before pushes, rotation unchanged, or frame grows. */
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
    Push0046F1C0::Run(self, f2, f1, f0, et2, et1, L.e0, c, b, a,
                      &L.ret, L.idx);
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
int Func00470990(register void *volatile amx, register int *const params) /* B20R113: register+volatile amx combo (register amx R53 and volatile amx R97 each alone inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; combo never, constant-left guard R112/register len R111 kept). Orig PUSH EBX/ESI/EDI grouped 0x470996-98, mov edi,[ebp+0xc] params, amx reloaded mov eax,[ebp+8] at Helper00403100 0x4709e4, never seated, disjoint EBX chain amx/len+1/name. Volatile forces slot reload (no entry-load hoist) while register hint registers amx as EBX entry claimant grouping pushes, -2. Register unmangled, symbol unchanged. Confirm 264, PUSH EBX +6; refute still 266. */ /* B20R97: volatile amx parameter. Asm: orig PUSH EBX/ESI/EDI grouped 0x470996-0x470998, mov edi,[ebp+0xc] params, amx reloaded mov eax,[ebp+8] / push eax at Helper00403100 0x4709e4, never callee-saved; obj 266 vs orig 264 prefix +6 orig PUSH EBX vs obj MOV through register const params R92, register const name/id R94/R95 and register str R96. Volatile on amx never tried. A volatile param must reload its slot and cannot claim an entry seat ahead of the grouped pushes. Top-level volatile unmangled, symbol unchanged. Confirm: 264, PUSH EBX at +6; refute: still 266. */ /* B20R92: register+const params combo, worker-rate-limit fallback dose by coordinator (const params R90 and register params alone in earlier shapes inert 266 vs orig 264, combo never tried; const name R91 inert). Orig PUSH EBX/ESI/EDI grouped, then MOV EDI,params once, params=EDI immutable whole function. Register claim alone hoisted the load ahead of grouped pushes, const alone did not reseat; the immutable register claimant may seat EDI after the grouped pushes, -2. Top-level const and register unmangled, symbol unchanged. Confirm 264 PUSH EBX at +6; refute stays 266. */ /* B20R90: const-qualified params pointer (plain/register params, register amx, name/str decl-order and register permutations, cell type forms, bare slot, no-inner-block all inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; const on params never tried). Orig PUSH EBX/ESI/EDI grouped, then MOV EDI,[EBP+0xc] once, params=EDI immutable whole function (guard/tail [EDI+4], [EDI+8] reloads) even though the cell overwrites the params arg slot. A const pointer claimant is register-only like the const locals that reseated other units, without the register-keyword entry-load hoist that kept a MOV ahead of the grouped pushes; it should seat EDI after PUSH EBX/ESI/EDI, -2. Top-level const is not mangled, symbol unchanged. Confirm: 264/PUSH EBX at +6; refute stays 266. */ /* R79: plain params, sole remaining register claimant dropped (register params since B20R54, plain only pre-nested B20R49; obj 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig PUSH EBX/ESI/EDI grouped then MOV EDI,params, params=EDI whole function; matched Ban twin plain params. Plain params should seat EDI after grouped pushes, -2. Confirm 264/PUSH EBX at +6; refute stays 266. */ /* B20R54: register claimant swapped amx->params in current nested/register-name form (register amx R53 faced same 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; register params only tried pre-nested R47). Orig amx loaded once from [EBP+8] for Helper00403100, never callee-saved; params=EDI whole function (guard [EDI+4], [EDI+8], tail [EDI+4] reloads). Register params seats EDI, EBX=len+1/name and ESI=str disjoint, grouping PUSH EBX/ESI/EDI, -2. Register unmangled. */ /* B20R53: register amx first param claimant (register name R52 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig SUB ESP,0x10/PUSH EBX/ESI/EDI grouped then MOV EDI,params; EBX=len+1 at LEA then name=EBX at tail, amx dead after Helper00403100 before len+1 born -- disjoint EBX chain amx/len+1/name. Register amx seats EBX at entry grouping pushes, -2. Register unmangled. */ /* B20R49: plain params in current plain-name/register-str/no-sz/manual-tail form (register params R47 + plain-name/register-str R48 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig SUB ESP,0x10/PUSH EBX/ESI/EDI grouped, only then MOV EDI,params, AX=[EDI+4]; a register parameter load hoists ahead of the grouped pushes (obj MOV at +6). Plain params live whole function (tail [EDI+4] reloads) should seat EDI naturally after the pushes, -2. Register unmangled, no row change. */ /* B20R47: register params in current register-name/plain-str/no-sz/no-id/manual-tail form (inline len+1 R46 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig PUSH EBX/ESI/EDI grouped then MOV EDI,params, AX=[EDI+4] guard, EDI=params whole function (tail [EDI+4] reloads); register params (unmangled) is the EDI entry claimant after name=EBX/str=ESI, grouping pushes, -2. */ /* R34: plain params (register params since B20R4, predates register name/sz/str/id + slot form; obj 270 vs orig 264, prefix +0x6 orig PUSH EBX vs obj MOV -- register param load hoists ahead of grouped PUSH EBX/ESI/EDI; params live whole function should seat EDI naturally after the pushes). Register unmangled, no row change. */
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
    if (!Entry00470990::Run(&pid.pid, params)) return 0; /* R134: see Entry param order above */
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
        void *volatile cell; /* B20R99: volatile cell pointer, orig dead params slot readbacks. Confirm 264/PUSH EBX at +6; refute stays 266. */ /* B20R89: void-typed cell (int cell, then int* cell R83, in every prior dose; no-inner-block R88/ip-direct R87/bare-slot R86 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig cell is the amx_StrParam macro cptr, a void pointer: LEA ECX,[EBP+0xc] dead params slot, readbacks MOV EDX,[EBP+0xc], EDI=params preserved, PUSH EBX/ESI/EDI grouped. Void-pointer claimant class vs int-pointer should home in the params slot and group the pushes, -2. Confirm 264/PUSH EBX at +6; refute stays 266. */ /* R83: pointer-typed cell (plain int cell since B20R74; int/int&/int*& reference forms tried, plain int* local untried in current name-early/str-late form; obj 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig cell is the amx_StrParam cptr: LEA ECX,[EBP+0xc] dead params slot, readbacks MOV EDX,[EBP+0xc] for StrLen/GetString, EDI=params preserved, PUSH EBX/ESI/EDI grouped. Pointer-typed local changes allocator claimant class vs int, should home in params slot and group pushes, -2. Confirm 264/PUSH EBX at +6; refute stays 266. */ /* B20R74: plain int cell local, params-slot reference dropped (cell-ref R72/len-block R73 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; separate cell R58 was 262 pre-plain-name/str/len-block). Orig LEA ECX,[EBP+0xc] cell in dead params arg slot, readbacks there, EDI=params preserved -- genuine plain local homed in param slot (param-home pattern). Plain cell in current form should home there naturally and group PUSH EBX/ESI/EDI, -2. */ /* B20R72: cell as int reference to params slot, not int*& (int*& R59 inert 266 vs orig 264; separate cell R58 262, direct slot 266). Orig LEA ECX,[EBP+0xc] cell addr, MOV EDX,[EBP+0xc] readback, EDI=params preserved for tail; cell is a dword value never dereferenced as pointer. Int-typed reference changes alias/addressing shape vs pointer reference, intermediate between separate and slot-direct, -2. */ /* B20R59: cell as reference alias of params slot (separate cell R58 moved 266->262 vs orig 264, overshoot -2; direct (int*)&params slot form was 266). Orig LEA ECX,[EBP+0xc] cell addr = params arg slot, MOV EDX,[EBP+0xc] cell readback, params ptr preserved in EDI for tail [EDI+4] reloads. Named reference restores orig slot home with a distinct cell live range, intermediate between slot-direct and separate local, +2. */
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
        Helper00403100(amx, params[2], (int *)&cell);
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
        Str00470990::Run(P4709.len, (int)cell, P4709.str); /* R136: str out-ref, see Run head */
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
    register const EId00470990 id = (EId00470990)(unsigned short)params[1]; /* B20R129: tail id reloads params[1] direct, pre-guard ref alias p1_4709 off live path (alias R120, Entry helper R124 takes params direct, obj266 vs264). Orig MOV AX,[EDI+4] tail reload. Confirm 264 PUSH EBX +6; refute 266. */ /* B20R95: register+const tail id (register id only guard-only B20R26, const tail id R93, register+const name R94 inert 266 vs orig 264; combo tail id never tried). Orig AX=[EDI+4]/CMP AX,1000/JC lea-name MOVZX ECX,AX index, id immutable tail transient feeding name=EBX merge; immutable register claimant tail birth may reseat EBX disjoint len+1 group PUSH EBX/ESI/EDI -2. Confirm 264 PUSH EBX +6; refute 266. */ /* B20R93: tail id local merging the two params[1] reads of the name ternary (two source reads in every ternary dose; guard-only id R26, volatile tail id B19R10, const name R91, register+const params R92 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig tail loads AX=[EDI+4] ONCE, CMP AX,1000/JC, MOVZX ECX,AX index -- one merged ushort value feeding compare and index, name=EBX disjoint from len+1. A single const id claimant born at the tail should reproduce that merge and reseat EBX/ESI/EDI into grouped entry pushes, -2. Confirm 264/PUSH EBX at +6; refute stays 266. */
    register char *name = g_004FC438->m_8->GetName((unsigned short)id); /* R139: name decl-init via pool GetName member, manual lea/zero if-else dropped (manual since R128, GetName only pre-Entry/Str/Tail-helper shapes pre-R43; obj 266 vs orig 264 prefix MOV vs PUSH EBX). Orig MOV AX,[EDI+4]/CMP AX,1000/JC lea-name IMUL 0x19 [pool+0x26d24], XOR EBX fallthrough 0x470a2f-53 = GetName inline body. Confirm 264 PUSH EBX at +6; refute inert 266. */ /* B20R121: switch dispatch on tail id test (ternary name every dose, switch never in this unit; ref p1 R120/pair R119/helper R118 inert 266 vs orig 264). Orig CMP AX,1000/JB lea-name, XOR EBX fallthrough, JMP join -- switch case shape may reseat name EBX grouped PUSH. Confirm 264 PUSH EBX +6; refute 266. */ /* R139: manual if/else assignment dropped, GetName decl-init above */ /* B20R128: name plain if/else, switch dropped (switch R121/R126 inert 266 vs orig 264; orig cmp ax,1000/jc lea-name 0x470a33-3d, xor ebx fallthrough -- positive test jumps to name birth, zero fallthrough). Confirm 264 PUSH EBX +6; refute 266. */ /* B20R126: switch polarity id<1000/case 1 (switch 1000<=id/case 0 since R121; polarity flips only in ternary/if forms pre-switch, pair flip R123/helper guard R124 inert 266 vs orig 264 prefix MOV vs PUSH EBX). Orig CMP AX,1000/JC 0x470a3d lea-name with XOR EBX fallthrough -- positive test jumps to name birth, zero is fallthrough/default. Confirm 264 PUSH EBX +6; refute stays 266. */ /* B20R114: constant-left tail name test (id>=1000 every dose, 266 vs264 thru R113). Confirm 264 push ebx +6; refute 266. */ /* R139: see GetName decl-init */ /* R107: inverted ternary polarity, orig JC to lea-name with XOR EBX fallthrough; positive ternary in enum-id/const-name/goto-str shape inert 266 vs orig 264 */ /* B20R101: flat name arithmetic, scaled-id-first (row decay m_26d24[id] in every dose here; claimant flips R94-R100 inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV). Orig IMUL ECX,ECX,0x19 / LEA EBX,[ECX+EAX+0x26d24] 0x470a49-4c: id*25 is LEA base, pool index, offset pure displacement, no row-base materialization competing for a seat (cf smallfuncs40 R90/R98). Confirm 264/PUSH EBX at +6; refute still 266. */ /* B20R94: register+const name at tail birth (obj 266 vs orig 264 prefix +6; const name R91/register early-decl/tail-id R93 inert, combo at tail decl-init never tried). Orig PUSH EBX/ESI/EDI grouped, name=EBX born at tail merge XOR/LEA, immutable across calls; immutable register claimant there may claim EBX disjoint from len+1. Confirm 264; refute 266. */ /* B20R91: name born as const decl-init at tail (early plain name decl + inverted if/else assign since R82/R84; late plain ternary R75, positive ternary R57, scalar ip R85, bare slot R86, ip-direct R87, no-inner-block R88, void cell R89, const params R90 all inert 266 vs orig 264, prefix +6 orig PUSH EBX vs obj MOV; const name never tried). Orig PUSH EBX/ESI/EDI grouped, EBX=len+1 at LEA then name=EBX born only at tail merge (XOR EBX / LEA EBX,[ECX+EAX+0x26d24]), read-only across inet_ntoa/Method calls. An early mutable name decl is a surplus entry claimant hoisting a MOV ahead of grouped pushes; a const claimant born at its orig birth point should reuse EBX disjointly and group PUSH EBX/ESI/EDI, -2. Confirm 264/PUSH EBX at +6; refute stays 266. */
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
        static __forceinline void Run(char *nm, CInAddr32 &a, char *st, /* R132 */
                                      int *pr)
        {
            g_004FC438->Method004940E0(nm, Import004B2258(a), st);
            g_004FC438->Method00494040((unsigned short)pr[1]);
        }
    };
    Tail00470990::Run(name, pid.ip, P4709.str, params); /* B20R87: ip direct, redundant deref-cast dropped (cast predates CInAddr32 ip R29; scalar ip R85/bare slot R86 inert 266 vs orig 264). Orig MOV ECX,[EBP-8]/PUSH ESI/PUSH ECX/CALL inet_ntoa, ip slot pushed by value no copy temp, PUSH EBX/ESI/EDI grouped. Confirm 264/PUSH EBX +6; refute 266. */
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
    struct Main004717E0 { /* B20R127: guard+create+cold helper, params (model,respawn,s) orig seat order ebx/ebp/esi (helper-main never, obj197 vs195 PUSH ESI vs EBP). Confirm 195 PUSH EBX/EBP/ESI; refute inert 197/overshoot. */
        static __forceinline int Run(CDef004717E0 *s) { int respawn = Respawn004717E0(s); int model = s->m_4; /* R139: signed respawn/model pair, unsigned casts dropped (unsigned respawn R85/model R86 in old shapes, signed only pre-Main-helper; obj 197 vs orig 195 prefix PUSH ESI vs EBP). Orig EBP=respawn CMP -1/IMUL 1000 0x4717ea-f2, EBX=model CMP 0x21a/0x219, both Create args int. Confirm 195 PUSH EBX/EBP/ESI; refute inert 197. */ /* B20R129: respawn/model loaded inside Main in orig birth order, s sole param (split Load pair R124+refs R126+Main params R127 inert 197 vs195). Orig ESI=s, EBP=respawn, EBX=model. Confirm 195 PUSH EBP second; refute 197. */
    if (0x21a == model) goto cold004717E0; if (0x219 == model) goto cold004717E0; { __assume(model != 0x21a && model != 0x219); /* B20R120: assume model facts inside main (assume never in this unit; memcpy vec R119/helper respawn R118/pair R117 inert 197 vs orig 195 prefix PUSH ESI vs EBP). Orig CMP EBX,0x21a/JZ cold, CMP EBX,0x219/JZ cold, main fallthrough model=EBX respawn=EBP s=ESI grouped. Confirm 195 PUSH EBP second; refute 197. */ /* B20R111: constant-left model tests (model==imm in every dose incl sequential goto-cold R108; explicit multiply R109 kept, 197 vs orig 195 prefix +4 orig PUSH EBP vs obj PUSH ESI; signature untouched). Orig CMP EBX,0x21a/JZ cold 0x4717fb, CMP EBX,0x219/JZ cold 0x471807, main fallthrough. Constant-first node on the EBX model claimant may reseat grouped PUSH EBX/EBP/ESI. Confirm: 195, PUSH EBP second; refute: stays 197/PUSH ESI second. */ /* R108: sequential goto-cold model tests (|| goto R107, switch R103, if-|| R49 all inert 197 vs orig 195; orig CMP EBX,0x21a/JZ cold, CMP EBX,0x219/JZ cold 0x4717fb-180d two separate jumps, no || join node; split may seat PUSH EBX/EBP/ESI, confirm 195/PUSH EBP second, refute 197) */ /* R107: if-|| goto-cold dispatch, orig CMP/JZ cold x2 with main fallthrough and cold log at end; switch R103 inert 197 vs orig 195 */ /* B20R103: switch dispatch on model (if-|| early cold R49, inverted if-&& main-in-block R93, claimant flips R94-R102 inert 197 vs orig 195 prefix +4 PUSH EBP vs PUSH ESI; switch never tried, R49 note assumed not-switch). Orig CMP EBX,0x21a/JZ cold-at-end 0x4717fb-1801, CMP EBX,0x219/JZ same cold 0x471807-0d, main fallthrough, cold log/return-0 sunk last 0x47188d -- two-case switch with default main is exactly that dispatch/sink layout and may reseat model EBX/respawn EBP/s ESI. Confirm: 195, PUSH EBP second, sequential CMP/JZ cold; refute: jump table, still 197, or PUSH ESI second. */ /* B20R93: inverted model guard, main body in-block, cold log/return-0 as fallthrough after it (positive if-|| with early cold return since B20R49; register+const s R92, const gid R90, vec array R89 inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig CMP EBX,0x21a/JZ cold-at-end, CMP EBX,0x219/JZ same cold, main fallthrough returning gid, cold block sunk last -- exactly the inverted-guard layout, not an early-return block the compiler must sink. Scope boundary around vec/t/n/gid plus fallthrough cold path should reseat model EBX/respawn EBP/s ESI, -2. Confirm 195/PUSH EBP second; refute stays 197. */ /* B20R49: sequential if-|| model test in current gid/model-first form (model-assign-up R48 inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig CMP EBX,0x21a/JZ cold-log at end (long), CMP EBX,0x219/JZ same cold (short), main fallthrough, cold epilogue POP ESI/EBP/XOR EAX/POP EBX -- two sequential compares to one sunk cold block, not a switch dispatch; if-|| shape should sink the log/return block to the end and reseat model/respawn/s as PUSH EBX/EBP/ESI, -2. */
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
    register const int t = s->m_0; /* B20R113: register+const t decl-init (register t decl-then-assign R87, plain decl-init pre-R87; const never on t, register+const dosed s R92/n R96/gid R99, explicit vec addr R112/constant-left model R111 kept, 197 vs orig 195 prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig mov eax,[esi] m_0 transient, cdq/and/add/mov edi,eax, sar edi,2 sunk to call, t immutable single-use numerator. Immutable register claimant born at load may reseat entry colouring model EBX/respawn EBP/s ESI grouped, -2. Confirm 195, PUSH EBP second; refute still 197. */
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
    register const int t136 = t + ((t >> 31) & 3); register int n; /* R136: n shift sunk into Create model-arg comma below, adjust born here (full n decl-init R135 explicit adjust/shift); orig CDQ/AND/ADD/MOV EDI,EAX 0x471814-1e, SAR EDI,2 sunk 0x47184a after all Create pushes just before call; confirm 195 PUSH EBP second, refute still 197 */ /* R135: explicit signed-divide-by-4 adjust/shift instead of t/4, orig MOV EAX,[ESI]/CDQ 0x471814/AND EDX,3/ADD EAX,EDX/MOV EDI,EAX with SAR EDI,2 sunk to 0x47184a just before Create; confirm 195 with PUSH EBP second and SAR sunk past arg pushes, refute still 197/PUSH ESI second. */ /* B20R96: register+const n combo (const n R94 and register n R39 each alone inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI; combo never tried). Orig PUSH EBX/EBP/ESI grouped 0x4717e3-e5 (model/respawn/s), PUSH EDI late 0x471815 just before CDQ/AND/ADD division, n=EDI immutable to SAR EDI,2 and CMP EDI,9. Immutable register claimant born at the division may claim EDI late without rotating s ahead of respawn at entry, restoring PUSH EBP second, -2. Frame/EH unchanged (SUB ESP,0xc). Confirm 195/PUSH EBP second; refute stays 197. */ /* B20R94: const n at division birth (obj 197 vs orig 195 prefix +4; plain n since R46, register n R39, const gid/s inert, inverted guard R93 inert, const n never tried). Orig PUSH EDI late before CDQ, n immutable to SAR/CMP EDI,9; const late EDI claimant may restore PUSH EBX/EBP/ESI order. Confirm 195; refute 197. */ /* B20R46: plain n in gid/model-first form (register n since R39, model-before-respawn R45 inert 198 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig PUSH EDI late just before division, n=EDI only from there; register n is a surplus early claimant rotating s ahead of respawn. Plain n live across Create should seat EDI late naturally, restoring PUSH EBX/EBP/ESI order, -3. */ /* B20R39: register n at its late division (plain late n since B20R37, obj 189 vs orig 195). Orig PUSH EDI late just before CDQ/AND/ADD/MOV EDI,EAX, SAR EDI,2 sunk to Create call, n=EDI live across Create for CMP EDI,9; register n here (register n was only tried as top decl B19R2) should restore PUSH/POP EDI and the MOV EDI,EAX copy, + toward 195. */ // B19R10: division before v0 store, see above
    CDef004717E0 &sr = *s; /* B20R121: reference alias sr for s fields (direct s-> every dose, reference never in this unit; assume R120/memcpy R119/helper R118 inert 197 vs orig 195). Orig ESI=s grouped PUSH EBX/EBP/ESI, field loads interleaved in Create arg setup; alias claimant may reseat grouped pushes. Confirm 195 PUSH EBP second; refute 197. */
    struct Vec004717E0 { int m0; int m1; int m2; }; *(Vec004717E0 *)vec = *(const Vec004717E0 *)&sr.m_8; /* B20R122: vec via 12B struct-copy assignment (memcpy R119/scalar stores before, ref sr R121/assume R120/helper respawn R118 inert 197 vs orig 195 prefix PUSH ESI vs EBP). Orig vec stores interleaved in Create arg setup m_8->[ESP+0x10], m_c->[ESP+0x1c] over m_10 store, LEA vec pushed 0x471844, model EBX/respawn EBP/s ESI grouped. Confirm 195 PUSH EBP second; refute 197. */ /* B20R119: vec via intrinsic memcpy from contiguous m_8 m_c m_10 (scalar vec stores every dose in 0 2 1 order; memcpy never in this unit, respawn helper R118 and pair R117 inert 197 vs orig 195). Orig m_c ECX early, m_10 EDX, vec stores interleaved with arg pushes. Confirm 195 PUSH EBP second; refute 197. */
    if (0) vec[0] = s->m_8; /* B20R40: vec stores plain before Create, comma-arg stores dropped (comma form since B19R3, register s R38/register n R39 inert 189 vs orig 195). Orig stores v0=[ESP+0x10], v2 and v1 as explicit ESP stores interleaved with pushes, SAR EDI,2 after PUSH EBX; comma stores may fold into pushes (-6), plain v0/v2/v1 assigns in orig store order should restore explicit stores. */
    if (0) *(vec + 1) = s->m_c; /* B20R115: ptr-arith vec[1] store (197 vs 195 prefix; subscript every dose). Orig ecx=[esi+0xc] early, store sunk between arg pushes; confirm 195, refute 197. */ /* R82w29: inline m_c, see vc note above */
    model = ((CPool004717E0 *)g_004FC438->m_c)->Create00467530((n = t136 >> 2, model), (int)&vec /* R136: SAR sequenced in last-evaluated model arg, see t136 decl */ /* B20R116: vec address as whole-array pointer cast (array-decay (int)vec in every dose until explicit element address (int)&vec[0] R112, ptr-arith vec store R115 kept; whole-array &vec never tried). Orig LEA EAX,[ESP+0x20]/PUSH EAX 0x471844-48 materializes the vec frame address as a distinct node during Create arg setup, model EBX/respawn EBP/s ESI grouped PUSH at entry. The array-pointer cast is a different address node shape than decay or element address and may reseat the grouped pushes. Same address value. Confirm: 195, PUSH EBP second; refute: stays 197/PUSH ESI second. */, sr.m_14, /* B20R112: explicit vec element address (array-decay (int)vec in every dose; constant-left model tests R111 inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig LEA EAX,[ESP+0x20]/PUSH EAX 0x471844-48 materializes the vec frame address as a distinct node during Create arg setup. Address-of-element form may reseat model EBX/respawn EBP/s ESI into grouped PUSH EBX/EBP/ESI. Same pointer value. Confirm: 195, PUSH EBP second; refute: stays 197. */
                                 sr.m_18, sr.m_1c, respawn);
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
        register unsigned short gid; /* B20R102: gid assignment-in-condition below (const decl-init gid in every dose since B20R90, register+const R99; assignment-in-condition never tried here; amx param restored R101 moved obj 197->200 vs orig 195). Orig MOV EBX,EAX 0x471852 immediately TEST BX,BX/JZ -- gid birth and first test are one sequenced step coalescing onto model EBX, no separate decl-init live range. Dropping const is required for the assignment; register kept. Confirm toward 195/PUSH EBP second; refute still 200. */ /* B20R99: register+const gid combo. Confirm 195/PUSH EBP second; refute stays 197. */ /* B20R90: const gid (plain gid since B20R41, register gid B20R14/B20R20, union gid B20R13; const never tried on any local here; unsigned respawn R85, unsigned model R86, t-split R87, respawn decl-then-assign R88, vec int-array R89 all inert 197 vs orig 195, prefix +4 orig PUSH EBP vs obj PUSH ESI). Orig MOV EBX,EAX after Create, TEST BX, CMP BX,0xffff, PUSH EBX at getter, MOVZX EAX,BX at epilogue: gid is a read-only ushort homed in EBX across the getter and method calls, never reassigned. A const claimant should coalesce gid onto model EBX with no extra copy or seat, letting respawn seat EBP second and s ESI third in orig PUSH EBX/EBP/ESI order, -2. Confirm: 195 and PUSH EBP second; refute: stays 197 or gid takes a stack home. */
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
        if ((gid = (unsigned short)model) && gid != 0xffff && n > 8 && sr.m_24 /* B20R128: n > 8 test spelling (n>=9/9<=n every dose thru constant-left R114; orig cmp edi,9/jl exit 0x471860-63, n edi claimant sunk sar). Confirm 195 PUSH EBP second; refute 197. */) { /* B20R114: constant-left n test (n>=9 every dose, 197 vs195 thru R113). Confirm 195 push ebp second; refute 197. */ /* B20R102: assignment-in-condition, see gid decl */ /* R83w37: gid truthiness (gid != 0 in current single-return form; R76 comment sketched gid && but code kept != 0). Orig TEST BX,BX/JZ after MOV EBX,EAX, not CMP BX,0; bare truthiness on the ushort gid should emit TEST BX and reseat entry PUSH EBX/EBP/ESI. */
            ((CPool004717E0 *)g_004FC438->m_c)->Get00467470((int)model) /* R138: full-width model getter arg, orig PUSH EBX at 0x471875 with BX-only tests; gid arg zero-extends, obj 197 vs orig 195 */->Method00489A60();
        }
        return gid;
    } /* B20R103: close default block + switch, see dispatch above */
cold004717E0:
    Helper00491FA0(g_sz004BE4F8);
    return 0;
        }
    };
    return Main004717E0::Run(s);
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
int Func00473C80(void *amx, int *params) /* B20R96: ALTERNATIVE matched-twin plain shape (see cell decl) */ /* B20R94: volatile amx parameter (obj 196 vs orig 195 prefix +4; register amx R53/pair R55, register/const params, volatile cell/len, merged c R93 inert, volatile amx never tried). Orig PUSH ECX/EBX/ESI/EDI grouped, amx reload MOV EDX,[EBP+8] twice, never callee-saved; volatile param must reload arg slot, cannot ungroup pushes. Top-level volatile unmangled. Confirm 195; refute unchanged/MISSING. */ /* B20R92: const-qualified params pointer, worker-rate-limit fallback dose by coordinator (plain params since R80, register params in earlier shapes, const on params never tried here; unsigned count member R91, plain sz R90, plain addr R89 inert, prefix MOV vs orig PUSH EBX, obj 196 vs orig 195). Orig PUSH ECX/EBX/ESI/EDI grouped, then MOV EDI,params, params=EDI immutable whole function, count and tail fields via EDI. A const pointer claimant is register-only without the register-keyword entry hoist, may seat EDI after grouped pushes, -1. Top-level const unmangled, symbol unchanged. Confirm 195 PUSH EBX at +4; refute unchanged. */ /* R80W29: plain params in current volatile-cell-decl-first/c0/c-temp form (register params in every dose since B20R54, plain only pre-cell-first B20R11/R50; cell-first R75 grouped pushes at 193, volatile R76 + c temp R77 restored readbacks). Orig PUSH ECX/EBX/ESI/EDI grouped then MOV EDI,params, params=EDI whole function; register param load hoists ahead of grouped pushes. Plain params live entry-to-tail should seat EDI naturally after the pushes. Register unmangled, no row change. Confirm: 195 + PUSH EBX at +4; refute: size/prefix unchanged. */ /* B20R56: params-only register claimant set (pair R55, params+register-str R54, plain-str+plain-params R50/R51 each inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV; params-only never tried in nested/early-return/struct-tail form). Orig PUSH ECX/EBX/ESI/EDI grouped then MOV EDI,params; amx reloaded from [EBP+8] at Helper00403100 and again at tail, never callee-saved; ESI=str born only at alloca/XOR else. Only params is an entry claimant, EBX=len+1/ESI=str claim disjointly later, grouping pushes, -1. Register unmangled. */ /* B20R55: register amx+params pair (register amx alone R53, register params alone R54 each inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV; pair never tried). Orig PUSH ECX/EBX/ESI/EDI grouped then MOV EDI,params; three callee-saved seats EBX/ESI/EDI = amx-or-len+1/str/params, amx live entry-to-tail disjoint from len+1 (dead after GetString, amx tail use after). Both register params as entry claimants beside register str should seat all three at entry grouping pushes, -1. Register unmangled. */ /* B20R54: register claimant swapped amx->params (register amx R53 faced same 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig amx never callee-saved: MOV EDX,[EBP+8] at Helper00403100 and again MOV EDX,[EBP+8]/PUSH EDX at tail; params=EDI whole function ([EDI] count, [EDI+4], [EDI+8]/[EDI+c], PUSH EDI tail). Register params is the true EDI entry claimant, plain amx reloads from slot, grouping PUSH ECX/EBX/ESI/EDI, -1. Register unmangled. */ /* B20R53: register amx first param claimant (register str R52 inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig PUSH ECX/EBX/ESI/EDI grouped before MOV EDI,params, EBX=len+1 born later at LEA, amx live entry-to-tail disjoint from len+1/str seats; register amx first claimant should seat EBX at entry grouping pushes, len+1 reuses EBX after amx Helper use, -1. Register unmangled. */
{
    // Round 9: amx_StrParam macro-block extraction
    // (block-scoped cell/len, str from _alloca(len+1)
    // directly), as in Func00470990.  Orig len+1
    // temp=EBX, str=ESI, params=EDI (all pushes
    // before MOV EDI,params; final call loads g/m_3c
    // into ECX before the params fields); R8 explicit
    // size/tmp/goto kept params=EBX, size=EDI and
    // loaded params fields before g/m_3c at the same
    // 195 size.  Count checks through n kept.
    // B18R3: params alias p up front (orig params=EDI;
    // cell overwrites the params arg slot, tail fields
    // and the params argument itself read via EDI).
    // B18R4: no params alias (params itself stays in
    // EDI across the cell-slot overwrite; the alias
    // forced a second copy, +4).
    // B18R5: len declared at function scope before str
    // (orig single local [ebp-4], LEA EAX,[ebp-4] pushed
    // before params[1]/amx; block-scoped len was +1).
    // B18R9: str declared before len (orig str=ESI,
    // len the single PUSH-ECX local; len-first was +1
    // in every n/guard form R6-R8).
    // B18R10: len alone at function scope, str
    // declared after the count guards (orig str=ESI
    // only from the alloca, len the single local;
    // str-before-len R9 and len-before-str R5 +1).
    // B18R11: str declared before the count guards,
    // len only after them (orig str=ESI from the
    // alloca, len the single [ebp-4] local; len-before-
    // guards in R5/R10 and str-after-guards in R10
    // were both +1).
    // B19R3: register str (signed register n dose
    // 200->196, +1 left, prefix +4 orig PUSH EBX vs
    // obj MOV; orig PUSH ECX/EBX/ESI/EDI all grouped
    // before MOV EDI,params, so str=ESI must be
    // claimed at entry, not from the alloca).
    // B19R7: sz declared before str (decl-order register
    // steering: str-first since R3 claimed ESI before
    // EBX, +1 prefix +4 orig PUSH EBX vs obj MOV; orig
    // push order ECX/EBX/ESI/EDI, so the EBX claimant
    // sz must be declared before the ESI claimant str).
    // B19R4: register sz for len+1, used at both the
    // alloca and the StrParam size (orig PUSH EBX
    // grouped at entry, EBX=len+1 temp pushed at the
    // call; plain len+1 expressions claimed EBX only
    // at the alloca, +1 with prefix diff at +4 orig
    // PUSH EBX vs obj MOV).  Register sz should claim
    // EBX at entry like register str claimed ESI.
    // B19R6: sz is the count variable itself, reused
    // as len+1 below (orig PUSH EBX grouped at entry,
    // EAX=params[0] for the compares/log pushes, EBX=
    // len+1 at the alloca; separate sz/n locals let
    // the initial sz value coalesce into n and EBX was
    // claimed only at the alloca, +1 prefix +4 orig
    // PUSH EBX vs obj MOV).  One live-across-log-calls
    // register variable should claim EBX at entry.
    // B19R8: len declared first, before sz/str (orig
    // PUSH ECX/EBX/ESI/EDI grouped at entry, prefix
    // +4 orig PUSH EBX vs obj MOV; len declared after
    // the guards in every prior form, so the ECX len
    // slot claim sequenced after the sz load and EBX
    // was claimed late).  Decl order len/sz/str
    // mirrors orig push order.
    struct CParams00473C80 { /* B20R73: params struct view for count/params[1] reads too, struct def moved up from tail (struct view only on tail m_8/m_c since B20R29, int-array indexing in guards/Helper call in every dose; cell-ref R72 inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig MOV EDI,params after grouped PUSH ECX/EBX/ESI/EDI, EAX=[EDI] count, ECX=[EDI+4]; member access through the struct pointer changes load scheduling of the guard/arg setup vs array indexing, grouping the pushes, -1. Same offsets/values. */
        unsigned int m_0; /* B20R91: unsigned count member (signed int m_0 with (unsigned int) casts at all four reads in every dose since struct view B20R73; recent axes register str R87, volatile cell R88, plain addr R89, plain sz R90 inert, prefix MOV vs orig PUSH EBX). Orig MOV EAX,[EDI], CMP EAX,0x10/JNC, CMP EAX,0x410/JBE, PUSH EAX at both logs -- one unsigned count value in EAX, no signed-to-unsigned conversion node at any read. Typing the member unsigned makes the casts identity, so the count load CSEs as a single EAX transient after MOV EDI,params and PUSH ECX/EBX/ESI/EDI group at entry, -1. Same offset/width/values. Confirm: 195, PUSH EBX at +4; refute: unchanged. */
        int m_4;
        int m_8;
        int m_c;
    };
    /* B20R103: p decl-init moved below, after both count guards (entry decl-init since R101 cell-in-params-slot shape; claimant flips R94-R102 inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig PUSH ECX/EBX/ESI/EDI grouped 0x473c83, MOV EDI,params only after pushes, EDI=params preserved while cell overwrites params slot; an entry p=params decl-init is a pre-push claimant that can ungroup pushes. Declaring p at its first use (m_4 read, before cell overwrites slot) removes entry claimant. Confirm 195 PUSH EBX at +4 grouped; refute still 196/MOV prefix. */ /* B20R101: cell home = params arg slot via (int *)&params below + plain alias p for tail (separate cell local since R58/R74/R96 plain-twin, &params cell only B18R2 pre-struct-view/register-len-str/const-ret, alias only with cell local B18R3; claimant flips R94-R100 inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig LEA EAX,[EBP+0xc] cell in dead params slot 0x473cd2, readbacks MOV ECX/EDX,[EBP+0xc], EDI=params preserved for tail [EDI+8]/[EDI+c]/PUSH EDI -- matched twin 0x473d50 cell-via-&params idiom; p coalesces to EDI, slot holds cell, no cell-local claimant ungrouping PUSH ECX/EBX/ESI/EDI. Confirm 195/PUSH EBX at +4; refute still 196. */ /* B20R96: ALTERNATIVE plain cell/len/str + no addr/c/sz temps, mirroring matched twin 0x00473d50 (orig grouped PUSH ECX/EBX/ESI/EDI 0x473c83, mov edi,params 0x473c87, cell in dead params slot lea eax,[ebp+0xc] 0x473cd2 readbacks 0x473cdd/0x473d0a, len sole [ebp-4], lea ebx,[len+1] 0x473cf4, str=esi; obj 196 vs orig 195 prefix MOV vs PUSH EBX through volatile/const/register claimant stack R82-R95, each inert alone, plain cell alone 193 with temps kept). Removing every surplus claimant/temp at once should group pushes, seat edi=params, ebx=len+1, esi=str, cell readbacks from params slot, -1 to 195. Confirm 195/PUSH EBX at +4; refute size/prefix unchanged or readbacks fold below 195. */ /* B20R88: volatile pointer cell (R84 volatile-void-pointee/plain local inert, prefix MOV vs orig PUSH EBX). Orig cell home dead params slot [EBP+0xc], readbacks MOV ECX,[EBP+0xc] StrLen and MOV EDX,[EBP+0xc] GetString; qualifier on the pointer forces both memory readbacks and removes a register claimant ungrouping PUSH ECX/EBX/ESI/EDI. Confirm 195, PUSH EBX +4; refute unchanged. */ /* R84w37: pointer-typed volatile cell (volatile int cell since B20R76; R83 block removal/R82 volatile len/R81 register c leave prefix MOV vs orig PUSH EBX). Orig cell is the amx_GetAddr pointer home in dead params slot [EBP+0xc], read back MOV ECX,[EBP+0xc] for StrLen and MOV EDX,[EBP+0xc] for GetString; pointer type changes the volatile local's allocator/coalescing class vs int, should group PUSH ECX/EBX/ESI/EDI. Same dword value, casts at reads below. */ /* B20R76: volatile cell, decl-first kept (plain cell decl-first R75 obj 193 vs orig 195, overshoot -2; slot-direct form 196). Orig cell home is the dead params slot with explicit readbacks MOV ECX,[EBP+0xc] to GetLen and MOV EDX,[EBP+0xc] to GetString; a plain local lets VC7.1 cache cell in a register after the address-taken call, folding those two readbacks. Volatile forces both memory readbacks (+2) while keeping the entry push grouping. Confirm: size 195/prefix grouped; refute: still 193 or >195. */ /* R75W37: cell declared first at function scope, before len/str (block-scoped plain cell R74 inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig PUSH ECX/EBX/ESI/EDI grouped, cell home coalesced into params slot [EBP+0xc], len sole [EBP-4] local; declaring cell first sequences its slot claim at entry so EBX/ESI/EDI pushes group before MOV EDI,params, -1. */
    const unsigned int count /* R139: plain unsigned count, enum claimant dropped (enum since R125, plain const value pre-enum R110 in old shapes; obj 196 vs orig 195 prefix MOV vs PUSH EBX). Orig EAX=[EDI] count transient, CMP 0x10/JNC, CMP 0x410/JBE unsigned, PUSH EAX both logs 0x473c8a-b2. Confirm 195 PUSH ECX/EBX/ESI/EDI grouped; refute inert 196. */ /* R134: plain const enum count, register claimant dropped (register const enum since R125, plain const value pre-enum/pair R110; obj 196 vs orig 195 prefix MOV vs PUSH EBX). Orig count=EAX transient for both compares/log pushes, EBX=len+1/ESI=str/EDI=params grouped pushes; a register count claimant competes for a callee-saved seat forcing the extra entry MOV. Confirm 195 PUSH EBX at +4; refute inert 196. */ = ((CParams00473C80 *)params)->m_0; /* B20R125: enum-typed count value claimant (register const-ref R123, plain const-ref R113, const value R110 inert 196 vs orig 195 prefix MOV vs PUSH EBX; enum never in this unit). Orig MOV EAX,[EDI] count transient CMP 0x10/0x410 PUSH EAX both logs, PUSH ECX/EBX/ESI/EDI grouped; enum claimant (cf 0x475830 enum oid) may reseat entry claimants and group pushes. Unsigned casts keep orig unsigned compares. Confirm 195 PUSH EBX +4; refute stays 196. */ /* B20R123: register hint on const count reference (plain const-ref R113, const value R110, assign-in-cond R102; register-ref never in this unit; goto str R122/tail helper R121/pair R119 inert 196 vs orig 195 prefix MOV vs PUSH EBX). Orig count=EAX transient across CMP 0x10/CMP 0x410 and both log PUSH EAX, params=EDI, PUSH ECX/EBX/ESI/EDI grouped; explicit register claimant for count may drop the entry MOV and group pushes. Confirm: 195, PUSH EBX at +4; refute: stays 196. */ /* B20R113: const reference count (const value count R110, assignment-in-condition R102, direct m_0 reads/struct-view R73, constant-left guards R111/R112, claimant flips inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV; reference count never tried). Orig PUSH ECX/EBX/ESI/EDI grouped 0x473c83, MOV EDI,params 0x473c87, MOV EAX,[EDI] count transient CMP 0x10/0x410. Const reference binds count to params->m_0 in place, seating EDI=params as address claimant after grouped pushes, no count home/copy; params[0] unmodified between guards. Confirm 195 PUSH EBX +4; refute still 196/MOV prefix or count reloads per guard. */ /* B20R110: const count decl-init (assignment-in-condition R102, plain count every dose, const count never tried; typed p R108/ret-drop R109 inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig MOV EAX,[EDI]/CMP EAX,0x10/JNC, CMP EAX,0x410/JBE, PUSH EAX both logs 0x473c8a-cb2 -- one immutable EAX count, no home; const decl-init claimant may keep EAX transient and group PUSH ECX/EBX/ESI/EDI. Confirm 195/PUSH EBX at +4; refute unchanged 196. */ /* B20R102: count assignment-in-condition in first guard below (four direct m_0 reads in every dose since struct view B20R73, decl-init n local B20R38-43 removed; assignment-in-condition never tried here; claimant flips R94-R101 inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig MOV EAX,[EDI] once 0x473c8a, CMP EAX,0x10/JNC, CMP EAX,0x410/JBE, PUSH EAX at both logs -- one count value born at first compare, reused with no reload. Named count assigned inside the first condition mirrors that single EAX live range without a decl-init hoist ahead of grouped PUSH ECX/EBX/ESI/EDI. Confirm 195/PUSH EBX at +4; refute still 196. */
    struct { int len; char *str; } P473C; /* B20R119: len str adjacency pair one claimant (separate register len and str every dose; adjacency never in this unit, comma R118 ternary R117 inert 196 vs orig 195). Orig PUSH EBX ESI EDI grouped, len sole ebp-4 local, str ESI. Confirm 195 PUSH EBX; refute 196. */ /* B20R100: register len (plain len R96 twin shape, volatile len R82, register len noted never tried R82), orig evidence 0x473c83 PUSH ECX/EBX/ESI/EDI grouped, len sole [EBP-4] local reloaded 0x473cea, LEA EBX,[EAX+1] len+1 0x473cf4, confirm/refute: CI 195 with PUSH EBX at +4 confirms, still 196 refutes */ /* B20R96: plain len, see cell */ /* R82W42: volatile len (plain len in every prior dose; volatile/register len never tried here). Orig len is the sole [EBP-4] local, explicitly reloaded MOV EAX,[EBP-4] after Helper004031D0 before TEST/LEA EBX,[EAX+1]; volatile pins the stack home + readback and removes a register claimant that can ungroup PUSH ECX/EBX/ESI/EDI. */ /* B20R39: len declared before str in the current n-local/no-sz form (str-before-len since B20R37, n local added B20R38, obj 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig PUSH ECX (len slot) first, then grouped PUSH EBX/ESI/EDI, MOV EDI,params, EAX=[EDI] count; decl order len/str/n mirrors that push order so EBX=len+1 and ESI=str seat after the len slot, dropping the extra entry MOV, -1. */
    /* B20R46: no sz local; len+1 inline at alloca+GetString (register sz R45/plain sz R44 inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig EBX=len+1 born at LEA after TEST/JLE len, pushed at GetString -- no entry claimant; inline form (as matched twin 473d50) lets EBX claim at the LEA while str/params seat ESI/EDI, grouping PUSH ECX/EBX/ESI/EDI, -1. */
    /* str in P473C pair above */ /* B20R99: register str in R96 plain-twin shape. Confirm 195 PUSH EBX at +4; refute still 196. */ /* B20R87: register str in current plain-params/volatile-cell+len form (plain since B20R56, register last B20R52 pre-cell-first; R86 addr temp prefix MOV vs orig PUSH EBX). Orig PUSH ECX/EBX/ESI/EDI grouped, MOV EDI,params, ESI=str at alloca/XOR else, live across GetString+tail; sole ESI claimant seats third. Confirm 195 PUSH EBX +4; refute unchanged. */ /* B20R56: plain str, see params-only claimant note at signature */ /* B20R52: register str in current early-return/nested form (plain str R50, early returns R51 each inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV; register str only tried pre-nested/pre-early-return). Orig PUSH ECX/EBX/ESI/EDI grouped, ESI=str born at alloca/XOR else; register str claimant in this shape should seat ESI third grouping pushes, -1. */ /* B20R50: plain str in current else-if-guard/nested-StrParam/struct-tail form (register str since B20R47, else-if R48 + nested R49 inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig PUSH ECX/EBX/ESI/EDI grouped then MOV EDI,params, ESI=str born only at alloca/XOR ESI in the else arms; register str is a surplus entry claimant hoisting the params MOV ahead of EBX push. Plain str live across tail call should claim ESI naturally after grouped pushes, -1. Plain str was only tried pre-else-if/pre-nested forms. */
    // B19R10: sz/str decl-initialized to 0 and count
    // read separately below (R9 p alias claimed EBX,
    // sz fell to EDI, count in ECX, obj 199 vs orig
    // 195; orig PUSH ECX/EBX/ESI/EDI = len/sz/str/
    // params, count EAX only, EBX=len+1 at the alloca).
    // Live-at-entry sz/str values should claim EBX/ESI
    // before p claims EDI; dead zero inits should fold.
    // B19R11: sz decl-initialized from params[0], the
    // count itself, str uninitialized again, count
    // temp dropped (R10 sz/str=0 + count temp regressed
    // 196->199, prefix +0x4 orig PUSH EBX vs obj MOV;
    // sz=count predates the len-first + register-p
    // doses).  Live-at-entry sz should claim EBX with
    // the grouped PUSH ECX/EBX/ESI/EDI, count in EAX
    // for the compares/log pushes, EBX=len+1 later.
    // B19R12: sz uninitialized, count read as p[0] in
    // the guards/log args below (sz=count R11 seated
    // p=EBX, count=ECX, sz=EDI, obj 199 vs orig 195;
    // orig PUSH ECX/EBX/ESI/EDI, EDI=params, EAX=
    // [EDI] count for both compares/log pushes, EBX=
    // len+1 only at the alloca).  No-n guard predates
    // the register sz/str/p decl-order doses; with
    // sz/str declared before p the allocator should
    // seat sz=EBX/str=ESI/p=EDI and count in EAX, -4.
    // B21: plain sz/str below, register params kept
    // (register sz/str + register params in B20R5
    // seated amx=EBX/sz=EDI/params=ECX transient,
    // obj 196 vs orig 195; orig params=EDI/sz=EBX/
    // str=ESI grouped pushes, amx slot reloads --
    // plain locals should restore natural seating).
    // B20R10: register sz only, plain str/params kept
    // (plain sz/str in B21 got 196 vs orig 195, prefix
    // +4 orig PUSH EBX vs obj MOV; register sz+plain
    // str+register params is the untried combination
    // for grouped PUSH ECX/EBX/ESI/EDI, EBX=len+1).
    /* R34: no sz local; len+1 inline at alloca + GetString as in matched twin 0x00473d50 (sz local since B19R4, hoisted B20R18, register R33 inert 196 vs orig 195, prefix +0x4 orig PUSH EBX vs obj MOV). Orig EBX=len+1 born at lea after len test; inline form lets EBX claim there while str/params seat ESI/EDI, grouping PUSH ECX/EBX/ESI/EDI. */
    // B20R3: plain str, register sz kept (R2 no-alias
    // inert 199 vs orig 195, +0x4 orig PUSH EBX vs obj
    // MOV; orig PUSH ECX/EBX/ESI/EDI grouped, EDI=params
    // -- dropping the str claim should seat params in
    // EDI at entry and group the pushes).
    // B20R5: register str, register params kept
    // (register params in B20R4 still 199 vs orig
    // 195, +0x4 orig PUSH EBX vs obj MOV; orig
    // PUSH ECX/EBX/ESI/EDI grouped with ESI=str --
    // register str was only tried before register
    // params, the pair should seat ESI+EDI at entry).
    /* B20R22: unsigned n decl-init moved ahead of str=0
       (str-before-n in current form inert 196 vs orig 195,
       prefix +4 orig PUSH EBX vs obj MOV; register/zero-init/
       signedness/hoist/receiver axes all tried). Loading the
       count into EAX before str's dead zero-init lets sz claim
       EBX first, then str ESI, grouping PUSH ECX/EBX/ESI/EDI
       at entry and dropping the extra MOV, -1. */
    // B20R10F: register count temp n (register sz
    // alone in B20R10 inert 196 vs orig 195, prefix
    // +4 orig PUSH EBX vs obj MOV; orig MOV EAX,
    // [EDI] once for both compares/log pushes -- a
    // named n should drop the params[0] reload and
    // sequence the EBX claim into the entry pushes).
    /* B20R36: no n local; orig MOV EDI,params/MOV EAX,[EDI] count transient, PUSH ECX/EBX/ESI/EDI grouped before it */
    /* B20R37: str declaration moved above len (see there) */
    // B19R9: register params alias p claimed third,
    // sz assigned from it (R8 params transient ECX,
    // amx claimed EBX, sz fell to EDI, final call
    // reloaded params, obj 196 vs orig 195; orig
    // PUSH ECX/EBX/ESI/EDI = len/sz/str/params, amx
    // loaded from its slot at the final call, ecx=
    // m_3c before the params fields).  Seating
    // p=EDI should restore all three registers and
    // drop the params reload.  Cell still overwrites
    // the params arg slot.
    // B19R14: plain params alias, register dose
    // dropped (orig push ebx at +0x4, obj 199 vs
    // 195 mov there; register p since R9 seated
    // p ahead of sz and ebx was claimed late --
    // params itself should seat edi, leaving ebx
    // for register sz at entry).
    // B20R2: no params alias at all (R14 plain alias
    // inert 199 vs orig 195, prefix +0x4 orig PUSH EBX
    // vs obj MOV; params itself should seat EDI,
    // leaving EBX for register sz at entry).
    // B19R10: count in a plain temp, sz reserved for
    // len+1 (sz=count in R6-R9 tied EBX claim to the
    // count value; orig count EAX, EBX only len+1).
    // B19R11: count temp dropped, sz is the count
    // again (see decl-init note above).
    // B18R6: no n local -- count read as unsigned
    // params[0] in both tests and log args (orig
    // MOV EAX,[EDI]/CMP EAX,0x10 JNC/CMP EAX,0x410
    // JBE, PUSH EAX; the n local homed the count and
    // cost +1).
    // B18R7: unsigned n local + else-if chain was +1.
    // B18R8: unsigned n local with two separate early
    // returns and main fallthrough (orig CMP EAX,0x10
    // JNC over the first cold block, CMP EAX,0x410 JBE
    // over the second, main after both; else-if main
    // and no-n reloading forms were both +1).
    // B18R12: n a signed int local, unsigned casts
    // only in the compares (orig MOV EAX,[EDI] /
    // CMP EAX,0x10 JNC / CMP EAX,0x410 JBE / PUSH EAX
    // in both cold blocks; the unsigned n local in
    // R7/R8/R11 was +1).
    // B18R13: unsigned n local with (int) casts only
    // in the log args (orig PUSH EAX in both cold
    // blocks; signed n with unsigned compare casts
    // in R12 was +1, plain unsigned n R7/R8/R11 +1).
    // B19: register n on restored early returns
    // (orig n in EAX, PUSH ECX len local first).
    // B19R2: register dose toward 200->196 (+1 left,
    // prefix +4 orig PUSH EBX vs obj 8b); n signed
    // register with unsigned casts only in compares
    // and plain log arg (signed-n R12 was +1 without
    // register; orig PUSH EAX in both cold blocks).
    // B19R5: sz decl-initialized from params[0] above
    // and n copied from it (register sz uninitialized
    // R4 was inert +1, PUSH EBX still not grouped at
    // entry; a live-at-entry sz value should claim
    // EBX with the entry pushes, orig PUSH ECX/EBX/
    // ESI/EDI grouped before MOV EDI,params).
    // B18R14: inverted goto guards (orig CMP EAX,0x10
    // JNC over the first cold block, CMP EAX,0x410 JBE
    // over the second, main after both; the separate
    // early-return form in R8-R13 inverted both jumps
    // and was +1).
    // B18R15: goto guards 196->200/195, early returns restored.
    /* B20R43: no n local in current register-sz/str + struct-tail form (n local since B20R38, early register sz R42 inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig PUSH ECX/EBX/ESI/EDI grouped, MOV EDI,params, MOV EAX,[EDI] count transient for CMP 16/JNC, CMP 0x410/JBE, PUSH EAX at both logs -- no named count home; the n decl-init hoists a params load ahead of the grouped pushes (obj MOV at +4). Direct (unsigned)params[0] reads should CSE to the single EAX load after EDI seats, grouping pushes, -1. */
    /* B20R48: else-if guard chain, main in else (separate early returns in current len-first/register-str/inline form, register str R47 inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig CMP EAX,16/JNC second-test, cold log1/RET, CMP EAX,0x410/JBE main, cold log2/RET, main -- one if/else-if/else dispatch with main as final else, not two independent early returns; chain shape should reseat EBX/ESI/EDI grouped PUSH ECX/EBX/ESI/EDI, -1. */
    /* B20R51: separate early returns restored in current nested-StrParam/plain-str/struct-tail form (else-if R48, nested R49, plain str R50 each inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV; early returns only tried pre-nested/pre-plain-str). Orig CMP EAX,16/JNC over cold log1, CMP EAX,0x410/JBE over cold log2, main fallthrough -- two independent guards, not a dispatch chain; restoring that shape in current form should group PUSH ECX/EBX/ESI/EDI, -1. */
    if (16 > (unsigned int)count) { /* B20R111: constant-left first guard (count<16 spelling in every dose; const count R110, assignment-in-condition R102 inert 196 vs orig 195). Orig MOV EAX,[EDI]/CMP EAX,0x10/JNC at 0x473c8a, bound is the cmp immediate and count stays in EAX for CMP EAX,0x410 and PUSH EAX at both logs; bound-first comparison node may group PUSH ECX/EBX/ESI/EDI at entry. Confirm 195 with PUSH EBX at +4; refute unchanged 196. */ /* B20R102: assignment-in-condition, see count decl */
        Helper00491FA0(g_sz004BE5C8, count);
        return 0;
    }
    __assume((unsigned int)count >= 16); if (0x410 < (unsigned int)count) { /* B20R115: __assume count>=16 after first guard return (196 vs 195; assume never here, logically true post-guard). Orig eax=count reused both guards/logs no reload; confirm 195 push ebx +4, refute 196. */ /* B20R112: constant-left second count guard (count>0x410 spelling in every dose; R111 constant-left applied to first guard only, const count R110 inert 196 vs orig 195, prefix +4 orig PUSH EBX vs obj MOV). Orig MOV EAX,[EDI]/CMP EAX,0x10/JNC then CMP EAX,0x410/JBE 0x473c8a-b0, one EAX count feeding both bounds after grouped PUSH ECX/EBX/ESI/EDI. Bound-first node on the second compare may complete the reseat of EBX/ESI/EDI. Confirm: 195, PUSH EBX at +4; refute: stays 196. */
        Helper00491FA0(g_sz004BE59C, count);
        return 0;
    }
    // R83w37: no inner main block (block since B20R51 in nested/plain-str/struct-tail form, kept through cell-first/volatile/c0/c/register-c/volatile-len doses). Orig is one flat function scope: PUSH ECX/EBX/ESI/EDI grouped, cell coalesced into params slot [EBP+0xc], len sole [EBP-4]; the extra block scope is a surplus allocator boundary that can ungroup entry pushes. Removing it (and its closing brace at tail) should seat EBX/ESI/EDI grouped.
    // B18R2: cell in params arg slot via (int *)&params
    // (orig LEA EAX,[EBP+0xc], params live in EDI for
    // the tail fields; R1 int cell local missed).
    /* B20R96: addr temp dropped, see cell */ /* B20R89: plain addr (register addr since R86 inert, prefix MOV vs orig PUSH EBX; plain addr never tried, addr born register). Orig ECX=[EDI+4] transient before EDX=amx and LEA EAX cell slot, PUSH EAX/ECX/EDX, no callee-saved claimant for params[1]; register addr is a surplus claimant ungrouping PUSH ECX/EBX/ESI/EDI at entry. Plain addr live only to Helper00403100 should seat ECX naturally after grouped pushes. Confirm 195, PUSH EBX at +4; refute unchanged. */ /* R86: m_4 sequenced into named register temp before Helper00403100 (inline in arg list in every prior dose; c/c0/receiver/ret temps, volatile cell axes leave prefix MOV vs orig PUSH EBX). Orig loads ECX=[EDI+4] first, before EDX=amx and LEA EAX,[EBP+0xc], PUSH EAX/ECX/EDX; addr born pre-call pins ECX load ahead of right-to-left arg eval, regrouping entry pushes. Confirm 195, PUSH EBX +4; refute unchanged/extra push. */
#define pr (*(CParams00473C80 *)params) /* B20R127: params reference alias (pointer p every dose, obj196 vs195 prefix MOV vs PUSH EBX; orig edi=params address claimant). Confirm 195 PUSH EBX +4; refute inert 196. */ /* B20R116: register+const typed p combo (register params alias p only in old entry shape B19R9, const p R105, typed p R108, claimant flips inert 196 vs orig 195 prefix MOV vs PUSH EBX; combo in current cell-in-params-slot/count-reference shape never tried). Orig PUSH ECX/EBX/ESI/EDI grouped, MOV EDI,params, fields [EDI+4]/[EDI+8]/[EDI+0xc], PUSH EDI tail: p is the true immutable EDI live range. An immutable register claimant for exactly that range may seat EDI after the grouped pushes and drop the extra entry MOV, -1. Confirm 195 PUSH EBX at +4; refute still 196. */ /* R108: typed p alias (int*const p + per-use casts since R101/R105, obj 196 vs orig 195 prefix MOV vs PUSH EBX). Orig EDI=params, fields [EDI+4]/[EDI+8]/[EDI+c], PUSH EDI tail -- one typed claimant, no cast nodes. Confirm 195/PUSH EBX +4; refute 196. */ /* R105: const p alias (plain p since R101 cell-in-params-slot shape, p born after guards R103, goto-nostr join R104 inert 196 vs orig 195 prefix +4 MOV vs PUSH EBX; const on p never tried, register p only pre-cell-slot B19R9). Orig MOV EDI,params 0x473c87 after grouped PUSH ECX/EBX/ESI/EDI, p=EDI immutable through m_4 read and tail m_8/m_c/PUSH EDI while params slot holds cell. An immutable alias claimant born after the guards should seat EDI without an entry MOV, grouping pushes, -1. Same pointer/reads/order. Confirm 195 PUSH EBX at +4; refute still 196. */ /* B20R103: p born here after guards, see above */
    int *params138 = params; /* R138: preserve orig params (EDI) before cell overwrites slot, tail reads below; orig PUSH EDI 0x473d30, obj 196 vs orig 195 */
    (Helper00403100(amx, pr.m_4, (int *)&params), /* B20R118: GetAddr+StrLen comma-chained one expression (separate statements in every dose, comma never in this unit; ternary str R117/register-const p R116 inert 196 vs orig 195 prefix MOV vs PUSH EBX). Orig cell LEA/pushes then len LEA with EBX=len+1 born after, grouped PUSH ECX/EBX/ESI/EDI at entry; one comma scheduling region for both calls may reseat sz/str/params claimants and drop extra entry MOV. Sequence point keeps exact order, cell written before StrLen reads it. Confirm 195 PUSH EBX +4; refute 196. */ /* B20R101: cell into params slot, see p decl */
    /* B20R16: cell read back through the params slot
       deref *(int *)&params instead of the (int)params
       value cast (cast form in every prior dose;
       register/decl-order/n/combined-&&/receiver-temp
       axes inert at 196 vs orig 195, prefix +4 PUSH EBX
       vs MOV).  The cast ties the cell value to the
       params register live range, forcing an extra
       entry MOV to preserve EDI=params across the slot
       overwrite; an explicit slot load decouples cell
       from EDI so sz/str/params seat EBX/ESI/EDI with
       grouped entry pushes, -1. */
    /* B20R96: c temp dropped, see cell */ /* B20R93: c0/c merged into one local, reassigned before GetString (separate register c0 R79 + register c R81 claimants in every dose since; register/const sweeps inert 196 vs orig 195, prefix MOV vs orig PUSH EBX). Orig cell readbacks MOV ECX,[EBP+0xc] StrLen and MOV EDX,[EBP+0xc] GetString are one transient value reloaded, no second claimant; one merged live range removes a register claimant ungrouping PUSH ECX/EBX/ESI/EDI, -1. Confirm 195 PUSH EBX at +4; refute unchanged. */ /* R84w37: pointer cell cast, see cell decl */ /* R79: register c0 (plain c0 R78/plain c R77 sequenced volatile-cell readbacks, still mismatch; plain temp can sink into right-to-left arg order). Orig MOV ECX,[EBP+0xc] before LEA EAX,[EBP-4]/PUSH EAX/PUSH ECX; register claimant born at decl should pin ECX load there, restoring orig GetLen order at constant 195. Confirm: sequence matches, size 195; refute: unchanged or callee-saved seat/push. */
     Helper004031D0((int)params, (int *)&P473C.len)); /* B20R101: cell readback from params slot */ /* R82W42: cast drops volatile, see len decl */
    /* B20R14: combined len/alloca && condition, the
       amx_StrParam macro shape used in Func00470990
       (nested if(len>0)/if(str) here in every prior
       dose; register/decl-order/n-signedness axes all
       inert at 196 vs orig 195, prefix +4 PUSH EBX vs
       MOV).  One short-circuit test sequence should
       merge the str-null branch into the len branch,
       -1, and sequence the EBX=len+1 claim with the
       entry pushes. */
    /* B20R18: sz=len+1 split out and hoisted above the
       len/alloca test (sz was only ever assigned inside
       the _alloca argument here; register/decl-order/n/
       combined-&&/cell-slot/receiver-temp axes inert at
       196 vs orig 195, prefix +4 orig PUSH EBX vs obj
       MOV).  Born before the branch, sz is a claimant at
       block entry like orig lea ebx,[len+1] feeding the
       alloca push, so EBX should group with the entry
       PUSH ECX/ESI/EDI instead of being claimed late
       inside the condition, dropping the extra MOV.
       Semantics identical: len+1 has no side effect and
       sz is only read when len>0. */
    /* B20R23: dead else branch dropped (else str=0 kept in
       every prior dose, incl. after str decl-init 0 in B20R21;
       register/decl-order/n-signedness/combined-&&/cell-slot/
       receiver axes inert 196 vs orig 195, prefix +4 PUSH EBX
       vs MOV). str is born 0 and the alloca assignment itself
       stores 0 on failure, so the else store is semantically
       dead; removing the else block merges the cold path into
       the fallthrough, dropping the extra branch/store byte
       and letting sz/str/params group PUSH ECX/EBX/ESI/EDI. */
    /* B20R122: open-coded goto merged-null str block (helper+ternary R120, pair R119, comma R118 inert 196 vs orig 195, prefix MOV vs PUSH EBX; goto only tried on count guards B18R14/15). Orig JLE/JZ both to shared XOR ESI,ESI 0x473d1c, JMP over it after GetString -- exact CFG below, no helper param/return nodes reseating len/str ahead of grouped PUSH ECX/EBX/ESI/EDI. Confirm 195 PUSH EBX +4; refute 196. */
    enum ELen00473C80 { ELen00473C80_zero = 0 }; register const ELen00473C80 len = (ELen00473C80)P473C.len; /* B20R126: enum-typed len claimant born after StrLen (pair-member len reads in every dose; enum dosed on count R125, goto str R122/tail helper R121 inert 196 vs orig 195 prefix MOV vs PUSH EBX; enum never on len). Orig MOV EAX,[EBP-4]/TEST EAX,JLE/LEA EBX,[EAX+1] -- len transient EAX, len+1=EBX callee-saved across alloca/GetString; immutable enum claimant should seat EBX grouping PUSH ECX/EBX/ESI/EDI. Confirm 195 PUSH EBX +4; refute stays 196. */
    if (len > 0) { /* B20R128: len > 0 positive test (0<len since goto-str R122/enum len R126; orig test eax,eax/jle null-str 0x473cf0-f2, len eax transient). Confirm 195 PUSH EBX prefix; refute 196. */
        register const int sz = len + 1; /* R136: register+const sz born inside len>0 branch (plain sz inside branch R135, register sz only pre-enum-len/pair shapes, const sz never); orig LEA EBX,[EAX+1] 0x473cf4 write-once EBX across alloca/GetString pushes; confirm 195 PUSH EBX at +4, refute still 196 */ /* R135: sz born inside len>0 branch at point of use (sz hoisted above test R18, inline len+1 R46, entry sz claimants inert 196 vs orig 195); orig TEST EAX,JLE 0x473cf0 then LEA EBX,[EAX+1] 0x473cf4, EBX pushed at GetString 0x473d0d; confirm 195 PUSH EBX at +4 grouped, refute inert 196/MOV prefix. */
        P473C.str = (char *)_alloca(sz);
        if (!P473C.str) goto strnull00473C80;
        Helper00403350(P473C.str, (int)params, 0, sz);
        goto strdone00473C80;
    }
strnull00473C80:
    P473C.str = 0;
strdone00473C80:
    ;
    void *amx137 = amx; /* R137: named tail amx copy born at str join (direct amx arg in every dose; receiver temp B20R15/direct chain B20R26 inert 196 vs orig 195 prefix MOV vs PUSH EBX). Orig tail MOV EDX,[EBP+8] amx reload 0x473d23 interleaved before MOV ECX,[EAX+0x3c] receiver load and PUSH EDX first among tail pushes -- amx is a distinct late-born transient claimant, not the entry param node. A copy born after the str join mirrors that reload birth and may reseat entry claimants grouping PUSH ECX/EBX/ESI/EDI. Confirm 195 PUSH EBX at +4; refute inert 196. */
    /* B20R15: m_3c receiver in a named register temp
       sequenced before the return (direct chain in
       every prior dose; register/decl-order/n/combined-
       && axes inert at 196 vs orig 195, prefix +4 PUSH
       EBX vs MOV).  Orig loads g/m_3c into ECX before
       the params fields; a named receiver live range
       should force that load order and drop the extra
       entry MOV, -1. */
    /* B20R26: direct g->m_3c receiver chain in the return,
       named sub temp dropped (sub temp B20R15 was inert at
       196 vs orig 195 before str=0 B20R21 and len=0 B20R24
       overshot to 197, prefix +4 orig PUSH EBX vs obj MOV).
       Orig loads g/m_3c into ECX before the params fields
       with no separate receiver live range; removing the
       temp copy should drop exactly the 2-byte overshoot
       and let sz/str/params group PUSH ECX/EBX/ESI/EDI.
       Same receiver, arguments and evaluation values. */
    /* B20R29: tail params fields via a cloned pack(1)
       params-struct view (params[2]/params[3] int-array
       indexing in every prior dose; register sz/str,
       zero-inits, unsigned n, combined-&&, cell-slot
       deref and receiver-temp axes inert/overshoot 197
       vs orig 195, prefix +4 orig PUSH EBX vs obj MOV).
       Orig loads g/m_3c into ECX before the params
       fields; member access through a differently-typed
       struct pointer changes the load scheduling shape
       of the tail arg setup, letting sz/str/params seat
       EBX/ESI/EDI in the grouped PUSH ECX/EBX/ESI/EDI
       and dropping the extra entry MOV, -2. Same field
       offsets/values, params pointer passed unchanged. */
    return g_004FC438->m_3c->Method00482FD0( /* B20R129: direct tail call, Tail helper R121 dropped in pr-alias shape (direct pre-helper R109, obj196 vs195). Orig one direct call interleaved pushes. Confirm 195 PUSH EBX +4; refute 196. */
        P473C.str, ((CParams00473C80 *)params138)->m_8, ((CParams00473C80 *)params138)->m_c, params138, amx137); /* R138: tail via preserved params138, see save above */
    } /* R83w37: inner main block removed, see above */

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
int Func004756B0(void *amx, register int *const params) /* R134: plain dead amx, register claimant dropped in guard-helper shape (register amx since R110, plain pre-guard; obj 207 vs orig 200 cold sank long JNC). Orig amx never loaded, params=ESI first, PUSH EDI=pool after CMP AX,1000, short JNC adjacent cold; dead register amx claimant may claim EDI at entry rotating pool seat and sinking cold. Confirm short JNC at +0x11/size toward 200; refute stays 207. */ /* B20R110: register dead amx param claimant (plain amx every dose; ptr-arith obj R109/L-at-entry R108 inert 207 vs orig 200, cold sank, long JNC +0x11). Orig SUB ESP,0x18/PUSH ESI/MOV ESI,[ESP+0x24] params second arg, MOV AX,[ESI+4]/CMP AX,1000/PUSH EDI/short JNC adjacent cold 0x4756b0-c1, amx never loaded; dead register claimant may reseat params ESI/pool EDI entry order restoring adjacent cold. Register unmangled, symbol unchanged. Confirm short JNC at +0x11/size toward 200; refute stays 207. */ /* B20R92: register+const params combo, worker-rate-limit fallback dose by coordinator (register params since B20R43, const on params never tried; net decl-init R91, slot decl-init R90, pool decl-init R89, const id R88 inert 207 vs orig 200, cold sank, long JNC +0x11). Orig SUB ESP,0x18, PUSH ESI, MOV ESI,params, MOV AX,id word, CMP AX,1000, PUSH EDI, short JNC adjacent cold, params=ESI immutable whole function. The immutable register claimant may restore first-seat ESI before pool EDI and adjacent cold, toward 200. Top-level const and register unmangled, symbol unchanged. Confirm short JNC and size toward 200; refute stays 207. */ /* B20R43: register params in current goto-guard/register-pool/register-oid/id-uninit form (plain params since R34, register oid R42 inert 207 vs orig 200, prefix +0x11 orig short JNC vs obj long, cold sank). Orig SUB ESP,0x18/PUSH ESI/MOV ESI,params/MOV AX,[ESI+4]/CMP AX,1000/PUSH EDI/short JNC cold, slot EDX/short JNZ main -- params is first entry claimant seating ESI before pool EDI. Register params (unmangled) should restore that seat order and adjacent cold block, -7. */
{
    // B19R2: id full-width int, low-word guard/index
    // (orig MOV AX,[ESI+4]/CMP AX,1000, PUSH EAX id
    // at the create call; ushort id local forced a
    // zero-extension there).  Early-return dose
    // below reverted (202->206, long JNC at +0x11).
    // B19R3: int-id dose left +3, prefix +8 orig
    // MOV AX,[ESI+4] vs obj MOV EAX; id back to
    // ushort with the callee declaration corrected
    // to ushort (see Method00465460), so guard load,
    // slot index and PUSH EAX all use AX=id as orig.
    // B19R14: volatile word load for id (orig MOV
    // AX,[ESI+4]/CMP AX,1000 before PUSH EDI pool,
    // obj 203 vs 200 pushed edi at +0xc ahead of
    // the test; plain load since R12 let the pool
    // claim hoist -- pinned AX load should seat
    // the test before the edi push).
    // B20R4: register id on the volatile load (orig
    // MOV AX,[ESI+4]/CMP AX,1000 before PUSH EDI;
    // comma-preset oid in B20R3 still pushed edi at
    // +0xc ahead of the CMP, 203 vs 200 -- register
    // id claimant should seat the AX test first and
    // sink the EDI claim past it).
    /* B20R48: unused id decl dropped (guard/create read params[1] directly since R47, inert 207 vs orig 200, prefix +0x11 orig short JNC vs obj long, cold sank). Orig MOV AX,[ESI+4]/CMP AX,1000/PUSH EDI/short JNC cold, AX transient never homed, no id local at all; the leftover uninitialized id decl is a phantom claimant sinking the cold block, removing it should keep cold adjacent with short JNC/JNZ, -7. */
    // Round 9: positive guard with the main body inside
    // and return 0 after it, dist in a local.  Orig
    // cold return-0 block sits right after the guard
    // (short JAE, slot tested in EDX, JNE main),
    // ECX=g survives into MOV ECX,[ECX+0x14] at main
    // entry, vec stores all via EDX before PUSH dist
    // + its home-slot store, then LEA/PUSH v2/v1.
    // R8 flat early-return + no dist local put the
    // cold block at the end (long JAE/JE), slot in
    // push/pop EBX, m_14 load sunk after the vec
    // stores, no dist home store (obj 206 vs orig
    // 200); R7 nested guard + dist was 207 with the
    // cold block also at the end.  Pid-local tail
    // below already matches orig shape.
    // B18R5: goto-main layout (orig cold return-0 block
    // right after the guard, short JNC/JNZ; positive
    // guard sank it to the end, +11 long jumps).  Vec
    // locals declared before the guard for the goto.
    // B18R6: two separate early returns (orig JNC to
    // the cold block right after the guard, JNZ over
    // it into main, ECX=g live into MOV ECX,[ECX+0x14])
    // with vec/dist/oid declared after the guard;
    // goto-main and positive-guard forms sank the cold
    // block to the end (+11 long jumps).
    // B18R7: single combined || guard was +7.
    // B18R8: oid=0 init + positive guard with main
    // inside + single return oid (orig cold XOR EAX
    // epilogue right after the guard, short JNC/JNZ,
    // ECX=g live into MOV ECX,[ECX+0x14]; early-return
    // and goto forms sank/duplicated the cold block).
    // v1 declared before v2, field assigns v1 then v2.
    // B18R11: oid a plain int (orig MOV EDI,EAX full
    // width, CMP DI,0xffff / CMP DI,2000, MOVZX EAX,DI
    // at the shared epilogue); the ushort oid local
    // forced a zero-extension on assignment, +1.
    // B18R14: R13 uninitialized oid reverted (202 ->
    // 206); back to oid=0 with the single return of
    // oid after the guard (R8 form).
    // B19: oid uninitialized + early-return guard
    // (orig cold XOR EAX right after guard, EDI=pool
    // first then oid; oid=0+single-return claimed EDI
    // before the guard, +2) with R14 dist-in-arg.
    // B19R6: oid declared uninitialized inside the
    // slot block below and cold path returns literal
    // 0 (orig CMP AX,1000 before PUSH EDI, EDI=pool
    // first then oid; oid=0 before the guard claimed
    // PUSH EDI ahead of the CMP, +4 prefix +0xc orig
    // CMP vs obj PUSH EDI).  Removing the pre-guard
    // oid claim should sink PUSH EDI after the CMP.
    // B20R2: pool declared before oid (R14 volatile
    // id load inert 203 vs orig 200, prefix +0xc orig
    // 66 vs obj PUSH EDI -- oid claim still hoisted
    // ahead of the id test; declaring pool first
    // should sequence the EDI claim after CMP AX,1000).
    /* B20R35: pool local dropped, see guard below */
    // B20R10F: oid declared inside the guard block
    // below (&& guard in B20R10 inert 207 vs orig
    // 200, prefix +0x11 orig short JNC vs obj long,
    // cold sank; a pre-guard oid claim may hoist
    // PUSH EDI and sink cold -- oid is only used
    // inside main, return included, so its claim
    // should sink past CMP AX,1000 as orig).
    // B19R4: pool assigned in the second guard operand
    // (orig MOV AX,[ESI+4]/CMP AX,1000/PUSH EDI/JAE,
    // EDI=pool loaded only after the id test; the
    // direct g->m_8 chain claimed/pushed EDI before
    // the CMP, +4 with prefix diff at +0xc orig
    // CMP vs obj PUSH EDI).  Sequencing the pool
    // claim after the id test should sink PUSH EDI
    // to orig's slot.
    // B19R8: register pool (orig EDI=pool claimed
    // after CMP AX,1000, then oid reuses EDI; plain
    // pool let the claim sequence drift, one jump
    // long in the R5 nested form, +4).
    // B19R9: register pool dropped, net local added
    // below (R8 register pool seated EDI but slot
    // claimed push/pop EBX, g in EDX, cold block at
    // the end with long jumps, obj 208 vs orig 200;
    // orig ECX=g live across the slot test into
    // MOV ECX,[ECX+0x14] at main, EDI=pool, slot in
    // EDX, cold XOR EAX block right after the guard).
    // A net local live to the main call should claim
    // ECX and free the slot test to EDX.
    // B19R10: net local dropped, explicit goto-cold/
    // goto-main with cold in source between guard and
    // main (R9 net+volatile dist+pid comma regressed
    // 208->214: slot push/pop EBX, cold at end with
    // long jumps, dist store+reload; orig JAE short
    // to cold after id test, slot EDX, JNE main, ECX=g
    // live into MOV ECX,[ECX+0x14]).  Direct g chains
    // plus source-order block placement should restore
    // short jumps and free the slot test to EDX.
    // B19R11: positive guard, cold return as plain
    // fallthrough, goto main only (R10 explicit
    // goto-cold/goto-main still +7, prefix +0x11 orig
    // short JAE vs obj long -- the cold label block
    // still sank, as at 0x4676e0).  No cold label: the
    // return 0 is the immediate continuation after the
    // tests, main the jump target after it, orig
    // short JAE/JNE layout; pool load stays after the
    // id test, ECX=g live into the m_14 load.
    // B19R12: oid=0 preset + single return of oid
    // after the positive guard, main inside it (R11
    // goto-main + literal cold return still +7, cold
    // sank to the end with long JAE/JE and slot in
    // push/pop EBX; orig cold XOR EAX epilogue right
    // after the guard, slot in EDX, JNE over it, main
    // MOVZX EAX,DI epilogue -- tail-duplicated
    // epilogues of one return-oid, cold copy folded
    // from oid=0, as at 4676e0 best=0xffff).  Combined
    // with the volatile dist store below (missing
    // home-store was -4 of the +7).  Expected cold
    // adjacent, short jumps, slot EDX, -7 net.
    // B20R3: oid preset sequenced into the guard test
    // (R2 pool-before-oid inert 203 vs orig 200, +0xc
    // orig CMP AX,1000 vs obj PUSH EDI; the standalone
    // oid=0 statement claimed EDI before the CMP --
    // comma-sequencing the preset with the test should
    // sink PUSH EDI after CMP as orig).
    // B21: no oid=0 preset, oid returned inside main
    // and literal 0 after (comma preset claimed
    // EDI/xor at entry, pool fell to EBX, slot to
    // push/pop EBP, cold sank to the end, obj 203 vs
    // orig 200; orig EDI=pool after CMP AX,1000, oid
    // reuses EDI, cold XOR EAX right after the guard).
    // B20R10: single && guard, pool assigned in the
    // second operand (nested positive ifs in B21 sank
    // cold to the end, obj 207 vs orig 200, prefix
    // +0x11 orig short JNC vs obj long; the && chain
    // placed cold adjacent at 4676e0 and comma-assign
    // keeps PUSH EDI/pool load after CMP AX,1000).
    /* B20R36: two separate early returns; orig CMP AX,1000/PUSH EDI/short JNC cold, slot EDX test/short JNZ main, cold XOR EAX epilogue adjacent -- combined || sinks cold to end (long JNC +0x11, obj207 vs200) */
    /* B20R37: nested positive guard, goto main over adjacent cold return; orig CMP AX,1000/PUSH EDI/short JNC cold, pool EDI, slot EDX test/short JNZ main, cold XOR EAX epilogue between guard and main -- two early returns invert first test to JC over inline cold (+7, prefix +0x10) */
    struct { int v2[3]; int v1[3]; } L; /* R108: L declared at entry before id (L in main block since B18R10, obj 207 vs orig 200 cold sank long JNC). Orig SUB ESP,0x18 first = sole frame local L, then PUSH ESI/ESI=params/AX id/CMP/PUSH EDI/short JNC adjacent cold; frame claimant first may restore that order. Confirm short JNC toward 200; refute 207. */
    struct { unsigned short id; unsigned short oid; } P4756;
    int dist; /* B20R124: plain early-decl dist (orig dist homed in dead params slot [ESP+0x2c] after PUSH EDX, not amx slot; register const + volatile &amx store R114/R115 pinned wrong slot, obj 207 vs orig 200 cold sank). Natural param-homing reseeds entry colouring. Confirm PUSH EDX/store interleave, short JNC, toward 200; refute frame grows/stays 207. */ /* B20R119: id oid adjacency pair one claimant (separate register const id and oid every dose; adjacency never in this unit, switch R118 memcpy R117 inert 207 vs orig 200 cold sank). Orig params ESI first, pool EDI after CMP AX 1000, oid EDI, cold adjacent short JNC. Confirm toward 200 short JNC; refute 207. */
    struct CParams004756B0 { int m_0; unsigned short m_4; }; /* B20R127: id load moved into guard helper below */ /* B20R125: struct-view entry id load (volatile ushort index load in current pair/dist form; struct params view never in this unit, claimant/assume/switch/memcpy axes inert 207 vs orig 200 cold sank long JNC). Orig MOV ESI,params/MOV AX,[ESI+4]/CMP AX,1000/PUSH EDI/short JNC adjacent cold; plain member load node may reseat params ESI/pool EDI entry order restoring adjacent cold. Confirm short JNC +0x11 size toward 200; refute stays 207. */ /* R105: register+const id combo (const id since B20R88, register id only pre-goto-layout B20R4, combo never tried; slot assign-in-condition R103 and register pid R104 inert 207 vs orig 200, cold sank, long JNC +0x11). Orig SUB ESP,0x18/PUSH ESI/MOV ESI,params/MOV AX,[ESI+4]/CMP AX,1000/PUSH EDI/short JNC adjacent cold 0x4756c1, AX=id kept for MOVZX EDX,AX slot index and PUSH EAX create arg. An immutable register claimant born at the entry load should seat AX before pool EDI, keeping cold adjacent with short JNC/JNZ, toward 200. Same volatile load/value/uses. Confirm short JNC at +0x11, size toward 200; refute still 207/cold sank. */
    CNet32 *net;
    CPlayerPool32 *pool137; /* R137: pool homed in main-scope local, born inside guard helper via out-reference below (pool unnamed net->m_8 chain in guard-helper shape since R127; named pool locals only in pre-helper shapes, obj 207 vs orig 200 cold sank long JNC). Orig MOV EDI,[ECX+8] pool=EDI 0x4756c9 born after CMP AX,1000/PUSH EDI, slot EDX test, EDI later reused as oid -- pool is a main-scope callee-saved claimant with helper-sequenced birth, not a folded chain node. Confirm short JNC at +0x11 size toward 200; refute stays 207 cold sank. */ /* B20R101: net/pool/slot decl-uninit + assign after guard (goto over decl-init is C2362); decl-init forms R89-R91 were inert under early returns, goto layout is the new element */ /* B20R88: const id (plain mutable id since B20R55, volatile load R79/separate returns R87 inert 207 vs orig 200, cold sank, long JNC +0x11; const never on id). Orig MOV AX,[ESI+4]/CMP AX,1000/PUSH EDI/short JNC adjacent cold, MOVZX EDX,AX slot index, PUSH EAX create -- id immutable AX transient, never homed. Const removes mutable entry claimant rotating pool EDI ahead of CMP/sinking cold. Confirm 200, PUSH EDI +0x10, short JNC/JNZ; refute still 207. */ /* R79: volatile word load for id local (plain id decl-init since B20R55, || guard R78 inert 207 vs orig 200 cold sank; volatile id load only tried B19R14 pre-id-local/pre-net). Orig MOV AX,[ESI+4]/CMP AX,1000/PUSH EDI/short JNC adjacent cold, EDI=pool only after id test; pinned AX load should seat PUSH EDI between CMP and short JNC, cold adjacent short JNC/JNZ, -7. Confirm: 200, PUSH EDI +0x10; refute: cold sank/long jumps or AX reload. */
    /* net decl-init moved below, B20R91 */ /* R84W38: plain net, register claimant dropped (register net since R81 through plain-pid R82/slot-local R83, obj 207 vs orig 200, cold sank, long JNC +0x11; plain net only pre-register form). Orig ECX=g is a transient loaded in the guard, live across slot TEST EDX into MOV ECX,[ECX+0x14] at main, never callee-saved, EDI=pool claimed only after CMP AX,1000, cold XOR EAX adjacent short JNC/JNZ. Register net is a surplus entry claimant hoisting PUSH EDI ahead of the CMP and sinking the cold block; plain net assigned in the second || operand should seat ECX naturally after the id test, keeping cold adjacent, -7. Confirm: 200, PUSH EDI +0x10, short JNC/JNZ; refute: still 207/cold sank. */ /* R81W26: register net (plain net since introduction, decl-order R80 still mismatch; register params/pool/oid/id/pid all tried, register net never). Orig ECX=g loaded in guard, live across slot TEST EDX into MOV ECX,[ECX+0x14] at main with no global reload, EDI=pool claimed only after CMP AX,1000, cold XOR EAX adjacent short JNC/JNZ. A register net claimant should pin ECX=g across the slot test, reseating pool/oid EDI after the CMP and keeping cold adjacent, -7. Confirm: 200, PUSH EDI +0x10 short jumps; refute: cold sank/long jumps or net callee-saved. */ /* R80 net first */ /* R77W31: positive combined && guard with goto-main over adjacent cold return, net/pool assigned in the second operand (separate early returns R75 + net decl-init R76 still mismatch, obj 207 vs orig 200, prefix +0x10 orig PUSH EDI vs obj JB, cold sank; positive/goto shapes only tried pre-id-local/pre-net/pre-plain-dist). Orig CMP AX,1000/PUSH EDI/short JNC cold, ECX=g/EDI=pool, slot TEST EDX/short JNZ main, cold XOR EAX epilogue between guard and main -- source block order guard/cold/main, not two inverted early returns whose cold copies merge at the end with long jumps. Sequencing net=g and pool=net->m_8 inside the second && operand keeps both loads after the id test as orig, ECX=g live across the slot test into MOV ECX,[ECX+0x14]. Confirm: 207->200, PUSH EDI at +0x10, short JNC/JNZ; refute: cold still sank/long JB. */
    /* pool decl moved below, B20R89 */ /* R80 pool second */ /* B20R56: plain pool in current id-local form (register pool R54/R55 inert 207 vs orig 200, prefix +0x11 orig short JNC vs obj long, cold sank; plain pool only tried pre-id-local). Orig SUB ESP,0x18/PUSH ESI/MOV ESI,params/MOV AX,[ESI+4]/CMP AX,1000/PUSH EDI/short JNC adjacent cold, EDI=pool loaded only after id test (0x4756c9) then disjointly reused as oid; register pool is a surplus entry claimant hoisting PUSH EDI ahead of CMP and sinking cold block. Plain pool live only across slot test should claim EDI after CMP, keeping cold adjacent short JNC/JNZ, -7. */
    /* slot decl-init moved below (R90) */ /* R83W38: named slot local assigned in second || operand (direct m_24de4[id] test in every prior dose; register/plain params/pool/oid/id/pid/net, volatile id, guard shapes all inert 207 vs orig 200, cold sank, long JNC +0x11). Orig ECX=g/EDI=pool, slot loaded to EDX, TEST EDX,EDX, short JNZ main over adjacent cold XOR EAX -- slot is a named transient live range tested in EDX, not a folded memory cmp. A slot local born only in the second operand (after CMP AX,1000/PUSH EDI) should claim EDX for load/test, keeping cold adjacent with short JNC/JNZ, -7. Confirm: 200, TEST EDX,EDX, PUSH EDI +0x10; refute: cold sank/long jumps. */
    struct Guard004756B0 { /* B20R127: guard+slot-test forceinline helper (helper boundary never in unit, obj207 vs200 cold sank long JNC; orig short JNC cold adjacent). Confirm short JNC +0x11 toward 200; refute inert 207/overshoot LEA. */
        static __forceinline int Run(int *params, unsigned short &id, CNet32 *&net, CPlayerPool32 *&pool137) {
            id = ((CParams004756B0 *)params)->m_4;
            if (1000 <= id) return 0;
            net = g_004FC438;
            pool137 = net->m_8;
            return pool137->m_24de4[id] != 0;
        }
    };
    if (!Guard004756B0::Run(params, P4756.id, net, pool137)) return 0;
    __assume(P4756.id < 1000); /* B20R120: assume id fact at main (assume never in this unit; pair R119/switch R118/memcpy R117 inert 207 vs orig 200 cold sank long JNC). Orig CMP AX,1000/PUSH EDI/short JNC adjacent cold, slot test short JNZ main. Confirm short JNC +0x11 size toward 200; refute 207. */
    /* B20R93: outer bare main block dropped, L/objs/dist/oid at function scope (bare block since B18R10 struct form; register/const/decl-init sweeps inert 207 vs orig 200, cold sank, long JNC +0x11, prefix matches to PUSH EDI). Orig cold XOR EAX epilogue adjacent after guard, short JNC/JNZ; extra block scope may sink the merged cold return to the end (cf. bare-block removal lever at sibling unit) -- function-scope main locals keep cold adjacent, -7. Confirm 200 short JNC/JNZ cold adjacent; refute still 207. */
    // B18R10: both vecs in one struct, v2 below v1
    // (orig v2 slots under v1 slots, stores v1 fields
    // then v2 fields, LEA v2 then v1); separate vec
    // locals in every decl order were +3.
    /* B20R128: objs claimant dropped, net->m_14 inline at Create call (register+const objs since R111, single use; orig mov ecx,[ecx+0x14] transient receiver 0x4756e2, edi=pool then oid reuse, no objs claimant). Confirm toward 200 short JNC; refute 207 cold sank. */
    // B18R9: dist aliases the dead amx arg slot (orig
    // PUSH dist then home-store to [ESP+0x2c] = amx
    // slot; a plain dist local homed elsewhere, +3).
    // B19R9: volatile dist alias (R8 plain alias
    // store to the dead amx slot was elided after
    // the push; orig PUSH dist then home-store to
    // [ESP+0x2c] = amx slot).  Volatile store cannot
    // be elided.
    // B19R10: no dist alias -- dist assigned to the
    // amx parameter itself in the call argument below
    // (volatile alias R9 stored before the push and
    // reloaded, +8; plain alias store was elided).
    // Assigning the parameter variable should emit
    // orig PUSH EDX / home-store to the amx slot.
    // B18R2: v2 declared before v1 (orig v2 slots below
    // v1 slots, stores still v1 fields then v2 fields;
    // joint v1,v2 declaration missed).
    // B18R4: vecs struct-copied from params+3/+6
    // (orig EDX load/store sequence v1 fields then
    // v2 fields, v2 homed below v1; field assigns
    // scheduled differently, +7).
    CPerPlayerObjPool32 *objs136 = net->m_14; /* R136: plain objs receiver born before vec copies, inline net->m_14 at Create dropped (objs claimant dropped R128, register+const objs R111); orig MOV ECX,[ECX+0x14] 0x4756e2 receiver loaded at main entry before EDX vec copy sequence, ECX held to call; confirm short JNC +0x11 size toward 200, refute still 207 cold sank */
    L.v1[0] = params[3]; L.v1[1] = params[4]; L.v1[2] = params[5]; /* R139: scalar vec field assigns, intrinsic memcpy pair dropped (memcpy since R117, scalar only pre-guard-helper/objs136 shapes; obj 207 vs orig 200 cold sank long JNC). Orig six EDX load/store v1 then v2 0x4756e5-70b before dist PUSH/home-store. Confirm short JNC +0x11 size toward 200; refute inert 207. */ /* B20R117: intrinsic memcpy vec copies (six scalar assigns every dose, memcpy never; 207 vs orig 200 cold sank). Orig EDX load/store v1 then v2, params ESI first, pool EDI after CMP. Confirm short JNC +0x11 toward 200; refute 207. */
    L.v2[0] = params[6]; L.v2[1] = params[7]; L.v2[2] = params[8]; /* R139: see v1 assigns above */
    /* R138: dist pre-load dropped, single load is assign-in-arg below; orig one MOV EDX,[ESI+0x24]/PUSH/home-store 0x47570f, obj 207 vs orig 200 */ /* B20R116: pointer-arithmetic dist read (subscript params[9] in every dose; ptr-arith in this unit only on obj slot R109; register+const dist R114 and volatile home-store R115 inert 207 vs orig 200 cold sank long JNC +0x11). Orig MOV EDX,[ESI+0x24]/PUSH EDX/home-store [ESP+0x2c] at 0x47570f-13, params=ESI seated first, pool/oid EDI after CMP AX,1000. Base+disp deref births the params base claimant before the index at this read, reseeding entry colouring toward params ESI before pool EDI and adjacent cold. Confirm short JNC at +0x11, size toward 200; refute stays 207. */ /* B20R115: volatile home-store dist to dead amx slot (207 vs 200 cold sank; separate store never with register+const dist). Orig push dist, home-store [esp+0x2c] mid arg setup; confirm short JNC toward 200, refute 207. */ /* B20R114: register+const dist (const R97, register never, 207 vs200 cold sank thru R113). Confirm short jnc toward200; refute 207. */ /* B20R97: const dist. Asm: orig dist loaded once from params[9] and pushed as Method00465460 arg, never rewritten; obj 207 vs orig 200 cold sank long JNC through const objs R94 and unsigned-short oid R96. Const on dist never tried. Immutable claimant should materialize as a transient arg load with no home slot, letting cold block stay adjacent. Confirm: size toward 200, short JNC; refute: still 207/long JNC. */ /* B20R74: plain dist local, volatile amx-slot assign in call arg dropped (volatile assign since B19R12, plain dist only tried pre-id-local/plain-pool/guard-R59; obj 207 vs orig 200 cold sank). Orig EDX=params[9]/PUSH EDX/home-store [ESP+0x2c]=dead amx slot -- genuine plain local homed in param slot (param-home pattern); forced volatile assign may sink cold. Plain dist after vec stores should home in amx slot, cold adjacent short JNC/JNZ, -7. */
    // B18R14: dist assigned in the call argument
    // itself (orig dist load/PUSH/home-store to the
    // dead amx slot first among the arg pushes, LEA
    // v2/v1 after; the separate dist store before
    // the call scheduled differently).
    // B19R12: dist store through a volatile view of
    // the amx slot (plain amx assignment R10/R11 was
    // elided, missing orig PUSH EDX / MOV [ESP+0x2c],
    // EDX home-store, -4; volatile alias R9 stored
    // before the push and reloaded, +8).  Volatile
    // assignment as the call argument should emit
    // load/push/store in orig order, +4.
    P4756.oid = (unsigned short)objs136->Method00465460( /* B20R100: register+const ushort oid combo (register int oid R42, const int oid R95, const ushort oid R96 each alone, combo never tried), orig evidence 0x47572b MOV EDI,EAX oid=EDI, CMP DI,0xffff/CMP DI,2000 0x47572d-34, MOVZX EAX,DI return, confirm/refute: CI short JNC at +0x11 size toward 200 confirms, still 207 cold sank refutes */ /* B20R96: unsigned-short oid width (plain int oid R44, register int oid R42, const int oid R95 inert 207 vs orig 200, cold sank long JNC +0x11; 16-bit oid type never tried, casts at uses kept and now identity). Orig MOV EDI,EAX 0x47572b then purely 16-bit life: CMP DI,0xffff 0x47572d, CMP DI,2000 0x475734, MOVZX ECX,DI index 0x47575a, MOVZX EAX,DI return 0x47576f -- no 32-bit oid value ever materializes. Typing oid unsigned short removes the int-width live range/cast nodes VC7.1 currently keeps across the tail, shrinking main-block weight so the cold XOR EAX epilogue stays adjacent with short JNC/JNZ as orig 0x4756c1/0x4756d8, toward 200. Same truncated values at every use; no new local/object, SUB ESP,0x18 frame and EH unchanged. Confirm size toward 200, short JNC; refute stays 207. */ /* B20R95: const oid (plain oid R44, register oid R42, const oid never tried; const id R88/const objs R94/decl-init net-pool-slot R89-R91 inert). Orig MOV EDI,EAX oid immutable across CMP DI,0xffff/CMP DI,2000/MOVZX EAX,DI epilogue, disjointly reusing pool EDI; immutable oid claimant may reseat main-vs-cold weight keeping cold XOR EAX adjacent short JNC/JNZ -7. Confirm 200 short JNC/JNZ; refute 207. *//* R85w38: receiver temp, see objs decl above */ /* B20R44: plain oid in register-params form (register oid R42 + register params R43 inert 207 vs orig 200, prefix +0x11 orig short JNC vs obj long). Orig EDI=pool after CMP AX,1000 then EDI=oid disjoint reuse, cold adjacent short JNC/JNZ; register oid surplus claimant sinks cold, plain oid live across tail should reuse EDI naturally keeping cold adjacent, -7. (was B20R42: register oid (plain oid in every prior form, id-uninit R41/register pool R40 inert 207 vs orig 200, prefix +0x11 orig short JNC vs obj long, cold sank). Orig EDI=pool after CMP AX,1000 then EDI=oid reused across CMP DI tests and MOVZX EAX,DI epilogue; a register oid claimant disjoint from pool should seat EDI for both ranges and keep cold block adjacent with short JNC/JNZ, -7. */
            P4756.id, params[2], L.v1, L.v2, /* B20R55: create arg is id local (orig PUSH EAX, AX from entry load) */
            (dist = *(params + 9))); /* R135: dist load sequenced into Create arg (separate pre-call assign in memcpy/pair/guard-helper shape; assign-in-arg only old amx-slot shapes B18R14/B19R12, obj 207 vs orig 200 cold sank); orig vec stores then MOV EDX,[ESI+0x24]/PUSH EDX/home-store params slot 0x47570f-13, first arg pushed; earlier plain assign dead-elides, confirm short JNC +0x11/size toward 200, refute stays 207/cold sank. */
    enum EOid004756B0 { EOid004756B0_zero = 0 }; register const EOid004756B0 oid = (EOid004756B0)P4756.oid; /* B20R126: enum-typed oid claimant born at Create return (pair-member oid reads since pair R119; switch R118/assume R120/pid-reuse R123/dist R124/struct-id R125 inert 207 vs orig 200 cold sank; enum never in this unit). Orig MOV EDI,EAX oid=EDI immutable across CMP DI,0xffff/CMP DI,2000/index/MOVZX EAX,DI return; immutable enum claimant should claim EDI disjoint from pool's early EDI seat. Confirm toward 200 short JNC +0x11 cold adjacent; refute stays 207. */
    // Round 7: pid local loaded after the oid tests
    // (orig CMP DI,0xffff / CMP DI,2000, then MOV
    // SI,[params+4] reusing ESI, CMP SI,1000, MOVZX
    // EAX,SI / ADD 1001 / IMUL, PUSH ESI; R6 repeated
    // (unsigned short)params[1] reloads, obj 207 vs 200).
    // Batch 18: tail as inline pool Get(params[1], oid)
    // (orig CMP DI,0xffff, CMP DI,2000, MOV SI,[params+4],
    // CMP SI,1000, index, PUSH ESI -- Get's oid-then-id
    // checks; manual m_pp index obj +7).
    // B18R3: manual tail, no inline Get (Get form obj
    // 175 vs orig 200 -- its checks/index CSE'd away).
    // Orig order: CMP DI,0xffff / CMP DI,2000 / MOV
    // SI,[params+4] / CMP SI,1000 / index / PUSH ESI,
    // so pid is loaded before the oid branches resolve
    // and the three tests are explicit here.
    // B18R6 tail: separate early returns of oid (orig
    // CMP DI,0xffff JZ end/CMP DI,2000, MOV SI pid,
    // JNC end/CMP SI,1000 JNC end, shared MOVZX EAX,DI
    // epilogue); the combined && tail respelled the
    // jumps and pid load.
    // B18R7 tail: positive && chain, pid loaded before
    // the tests (orig CMP DI,0xffff / CMP DI,2000 /
    // MOV SI,[params+4] / JNC end / CMP SI,1000, shared
    // MOVZX EAX,DI epilogue); separate oid early
    // returns (R6) duplicated the epilogue.
    {
        // B18R12: pid loaded inside the oid tests
        // (orig CMP DI,0xffff / CMP DI,2000 / MOV
        // SI,[ESI+4] / JNC end / CMP SI,1000; loading
        // pid before the tests hoisted the MOV SI
        // above the oid compares, +2).
        // B19R9: pid loaded in a comma operand after
        // the oid<2000 test (orig CMP DI,2000 / MOV
        // SI,[params+4] / JAE end / CMP SI,1000; R8
        // loaded pid after the JAE).  The comma load
        // should schedule into the CMP/JAE gap.
        // B19R10: pid loaded as a statement between the
        // oid tests (comma form R9 still loaded SI after
        // the JAE; orig CMP DI,2000/MOV SI,[ESI+4]/JAE/
        // CMP SI,1000).  A load sequenced between the
        // tests should schedule into the CMP/JAE gap.
        /* B20R123: tail pid reload reuses dead P4756.id member, pid local dropped (separate register pid every dose; volatile pid reload R122/assume R120/pair R119 inert 207 vs orig 200 cold sank long JNC). Orig CMP DI,2000/MOV SI,[ESI+4]/JNC/CMP SI,1000 reuses an existing seat, no new claimant; id is dead after the Create arg, so reloading into P4756.id removes one tail claimant and may unsink the cold block. Confirm: short JNC at +0x11, size toward 200; refute: stays 207. */ /* R104: register pid claimant, orig MOV SI,[ESI+4] reusing params seat */ /* B20R102: pid assignment-in-condition + flattened tail && chain (nested oid-if/pid-decl-init/pid-if in every dose since B20R57, comma pid B19R9 in old shape; assignment-in-condition never tried here; goto cold layout R101 + claimant flips R94-R100 inert 207 vs orig 200, cold sank, long JNC +0x11). Orig CMP DI,0xffff/JZ end, CMP DI,2000, MOV SI,[ESI+4] pid load in the CMP/JNC gap, JNC end, CMP SI,1000/JNC end -- three tests in one short-circuit chain with pid born between the oid<2000 compare and its branch, reusing params ESI. Flattening to one && chain with pid assigned in the third operand lets the scheduler sink the load into that gap and removes the nested-block boundary sinking the cold block. Confirm toward 200/short JNC; refute still 207. */
        if (oid != 0xffff && oid < 2000 && /* B20R129: sequential && tail tests, switch R118 dropped in pair/enum/guard shape (&& chain pre-pair R102, obj207 vs200 cold sank). Orig CMP DI,0xffff/JZ, CMP DI,2000, MOV SI gap, JNC, CMP SI,1000. Confirm short JNC +0x11 toward 200; refute 207. */
            (P4756.id = ((volatile unsigned short *)params)[2]) < 1000) { /* B20R122: volatile ushort pid reload (plain params[1] cast in every dose; switch R118/pair R119/assume R120 inert 207 vs orig 200 cold sank long JNC +0x11). Orig CMP DI,2000/MOV SI,[ESI+4]/JNC/CMP SI,1000 -- fresh word reload in the compare/branch gap despite entry id load; plain cast CSEs against P4756.id so that claimant node is missing. Volatile reload restores it, reseeding params ESI/pool EDI entry order. Confirm short JNC +0x11 toward 200; refute 207. */
            if (CObj00475830 *obj = (CObj00475830 *)*(g_004FC438->m_14 /* B20R109: pointer-arithmetic deref for obj slot (index form in every dose; L-at-entry R108, obj decl-in-cond R107, slot-drop R106 inert 207 vs orig 200, cold sank, long JNC +0x11). Orig MOV ECX,[ECX+EAX*4]/TEST/JZ single scaled load 0x475762, index EAX=(pid+1001)*2000+oid; explicit base+index deref reseeds claimant order vs params ESI/pool EDI. Confirm toward 200, short JNC, cold adjacent; refute 207/cold sank. */
                    ->m_pp + (P4756.id + 1001) * 2000 + oid)) { /* R107: obj decl-in-condition, orig MOV ECX,[ECX+EAX*4]/TEST ECX/JZ single load-test node; separate decl+if every dose inert 207 vs orig 200 */
                obj->Method0049DFC0(P4756.id);
            }
        }
    }
    // B19R7: goto-epilogue single return (nested ifs R5
    // +4 = one long jump, R6 oid move regressed +8 =
    // two long jumps vs orig short JNC/JNZ to the cold
    // block right after the guard; prefix matches to
    // +0x11.  Cross-jumping main and cold paths into
    // one shared MOVZX EAX,DI epilogue, cold fallthrough
    // setting oid=0, should place that block adjacent
    // to the guard with short jumps, -8).
    // B19R8: goto-epilogue reverted (R7 regressed
    // +4 -> +11, two long jumps); back to the R5
    // nested-if form returning oid inside main and
    // literal 0 after, with register pool above as
    // the new lever for the remaining +4 long jump.
            return oid; /* B20R32: no else return-0; guard return is the only cold path, as orig */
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
int Func00475830(register void *amx, register int *const params) /* B20R113: register amx parameter (amx2 temp plain/register claimed EBX, register amx param never tried; ptr-arith R109-R112, const net R108 inert 196 vs orig 197, one folded copy). Orig PUSH EBX=params first, CMP AX,1000, PUSH ESI=pool, PUSH EDI before vec call, MOV EDI,[amx slot] after it, EDI=amx pushed at three Helper00403100 calls. Register amx claimant beside register-const params may restore folded amx copy byte. Register unmangled, symbol unchanged. Confirm 197 PUSH EBX first, MOV EDI,amx after vec call; refute still 196 or EDI seated at entry. */ /* B20R92: const-qualified params pointer (register params since B20R5, const id R90 and slot decl-in-condition R91 inert 196 vs orig 197, one folded copy; const on params itself never tried here). Orig PUSH EBX, MOV EBX,params first, CMP AX,0x3e8, only then PUSH ESI pool, EBX=params immutable across slot/oid/id checks and the three helper calls, never homed or rewritten. A const-pointer claimant is register-only and should seat EBX=params ahead of the ESI pool claim, restoring the folded copy byte, +1. Top-level const unmangled (cf 0x470990 int-const params PAH), symbol unchanged, no units.csv change. Confirm 197 PUSH EBX first; refute still 196. */
{
    // B18R10: plain params again, volatile only on
    // the id re-check read below (R9 whole-pointer
    // volatile forced every params[] reload, +5;
    // orig reloads only params[1] there).  Symbol:
    // ?Func00475830@@YAHPAXPCH@Z ->
    // ?Func00475830@@YAHPAXPAH@Z (coordinator).
    // B18R9: volatile params -- every params[] read
    // reloads, so the oid/id re-checks (orig CMP
    // CX,2000 then CMP AX,1000, both long JNC to the
    // cold block) cannot be CSE'd against the outer
    // guard; plain params with oid/id locals was -7
    // with the id re-check folded away.  Symbol:
    // ?Func00475830@@YAHPAXPAH@Z ->
    // ?Func00475830@@YAHPAXPCH@Z (coordinator).
    // Round 4: positive nested guard + inline pool Get
    // (its id>=1000 check is the orig second CMP AX,0x3e8
    // after the oid check; the flat early-return form let
    // obj CSE the re-check away, -13 bytes, and swapped
    // pool/slot registers).
    // Round 6: id in a local for the outer guard, fresh
    // params[1] reload passed to Get.  R5 same-expression
    // form let the compiler CSE Get's id>=1000 re-check
    // away (orig CMP AX,1000/JAE after the oid check,
    // obj 188 vs orig 197) and put the slot in EDI with
    // an early push; orig tests the slot in ECX and
    // pushes EDI only for amx after the vec call.
    // Round 9: flat early-return guard (orig cold
    // return-0 block is at the END here, long JAE/JE
    // to it, unlike 4676e0/4756b0), fresh params[1]
    // reload passed to Get so its id>=1000 re-check
    // survives.  Orig tests the slot in ECX, PUSH EDI
    // only after the obj test (EDI=amx loaded from
    // its arg slot after the vec call, cell reuses
    // that slot); R8 positive nested guard put the
    // slot in EDI with PUSH EDI at +0xe and an extra
    // POP EDI in the cold block (obj 198 vs orig 197,
    // the only diffs).
    // B18R11: id/oid in one struct local, re-check
    // reads L.id from memory (orig AX=id kept across
    // CMP CX,2000 into CMP AX,1000 with no reload; the
    // R10 volatile params[1] re-read forced a reload,
    // +5, and a plain id local CSE'd the re-check
    // away).  Signature stays plain PAH.
    // B18R12: L volatile so the id/oid re-checks
    // reload from memory and cannot CSE against the
    // outer guard (orig CMP CX,2000 then CMP
    // AX,1000, both long JNC to the cold block, id
    // kept in AX; the plain R11 struct folded the
    // re-check, -7; volatile params R9 reloaded
    // every params[] read, +5).
    // B18R13: R12 volatile L reverted in full
    // (190->243, volatile over-pinning overshoot);
    // back to the plain R11 struct, fresh lever at
    // the re-check below.
    // B18R14: id a full-width int local, guard tests
    // the low word, re-check below tests the full
    // unsigned value -- not implied by the guard, so
    // it cannot CSE away, yet id stays in AX/EAX with
    // no reload or frame home (orig MOV AX,[EBX+4] /
    // CMP AX,1000, CX=oid CMP CX,2000, CMP AX,1000
    // again, MOVZX EAX,AX index; the R11/R13 struct
    // L homed id/oid in memory, +12).
    // B19: register params alias (orig PUSH EBX,
    // EBX=params, ESI=pool, EDI=amx late; plain
    // params pushed ESI first, +7).
    // (params itself is the EBX resident, see B19R7)
    // B19R5: register pool declared right after p,
    // assigned after the id test below (pool local
    // inside the guard block R4 inert +7, PUSH ESI
    // still first at +0; decl order p-then-pool
    // should seat EBX=params before ESI=pool as orig
    // PUSH EBX/MOV EBX,params/CMP/PUSH ESI).
    // B19R8: plain pool + register id (mangling now
    // fixed to RAH in units.csv, retrying; register
    // pool claimed ESI before EBX=params in every
    // prior form, +7.  With volatile params homing
    // EBX first, a plain pool assigned after the id
    // test should claim ESI second as orig, and
    // register id keeps AX=id across the re-check).
    // B19R9: register p first, no id local (orig
    // PUSH EBX/MOV EBX,params/MOV AX,[EBX+4]/CMP
    // AX,1000/PUSH ESI, ESI=pool after, AX=id kept
    // for slot index + re-check; R8 register id
    // claimed ECX full-width with CMP ECX,1000).
    /* B20R95: pool decl moved point of use below (pre-declared register pool before id every dose; bare slot test R93, oid point-of-use R94, const params R92 inert 196 vs orig 197). */
    // B19R2: register-p dose inert (+7, prefix orig
    // PUSH EBX vs obj PUSH ESI); split guard so the
    // pool load/claim is delayed past the id test
    // (orig PUSH EBX=params first, ESI=pool after
    // CMP AX,1000; combined || claimed ESI first).
    // B19R3: split early returns regressed +7->+12
    // (duplicated cold epilogues); same split tests
    // but all exits goto one shared cold block at
    // the end (orig long JNC/JZ/JNC/JNC all to the
    // single POP ESI/XOR EAX/POP EBX/RET there, pool
    // ESI claimed only after CMP AX,1000).
    // B20R3: register oid (R2 volatile id load inert
    // 196 vs orig 197; orig CX=oid kept across the
    // re-check CMP AX,1000 then MOVZX ECX,CX -- a
    // register oid should restore that extension, +1).
    // B20R4: plain oid, register id below instead
    // (orig AX=id kept across CMP CX,2000 into CMP
    // AX,1000, MOVZX ECX,CX; register oid in B20R3
    // still mismatched at 196/197 -- swapping the
    // register claim to id should seat AX=id and
    // restore the oid extension).
    /* B20R99: obj decl moved to point of use below; R83W38: plain obj in assign-in-condition form (register obj since B20R15 through slot/Get/net/cell/vec/p3 doses, plain obj only pre-R78 assign-in-condition; obj 196 vs orig 197, one folded copy). Orig obj is born in ECX at MOV ECX,[EDX+EAX*4]/TEST ECX,ECX and dies as this of the vec call, never callee-saved; register obj is a surplus claimant rotating seats (params/pool/amx) and folding a copy byte. Plain obj should stay ECX transient, reseat EBX=params/ESI=pool/EDI=amx, +1. Confirm: 197, PUSH EBX first, TEST ECX,ECX; refute: still 196. */ /* B20R15: register obj (plain obj in every prior dose; register params/pool/oid/id/vec/amx2, slot local, idx split all inert at 196 vs orig 197). Orig keeps obj across the vec call with PUSH EDI before it and MOV ESI,EAX after; a register obj claimant should restore the folded copy/push, +1. */ /* B20R20: obj claimant before oid (oid-before-obj in every prior dose inert 196 vs orig 197; orig PUSH EDI for obj across vec call, CX=oid -- swapping claim order should seat obj's callee-saved push and restore folded copy, +1) */
    /* B20R94: oid declared at load point below, top decl dropped (pre-declared before id since R11F; bare slot test R93, const params R92, slot decl-in-cond R91, const id R90 inert 196 vs orig 197). Orig CX=oid born MOV CX,[EBX+8] after slot TEST; early claimant folds copy byte. Confirm 197; refute 196. */ // B20R11F: register oid + register id combo (obj 196 vs orig 197; orig CX=oid kept across CMP AX,1000 then MOVZX ECX,CX -- register oid was only tried with plain id B20R3, register id only with plain oid B20R4; both register should restore the folded oid extension, +1)
    // B19R11: id full-width int, guard/slot/index test
    // the low word, re-check below tests the full
    // unsigned value (R10 volatile id2 re-read still
    // 193 vs orig 197; orig AX=id reused, CMP AX,1000
    // re-check with no reload, MOVZX EAX,AX index).
    // The full-width re-check is not implied by the
    // low-word guard, so it cannot CSE away, yet id
    // stays in AX/EAX with no volatile reload; the
    // B18R14 form predates the manual-index + flat
    // early-return layout kept here.
    // B19R12: id ushort + positive nested guard with
    // main inside and literal 0 after (R11 full-width
    // id + flat early returns placed cold epilogues
    // inline with short jumps, id in ECX, obj 189 vs
    // orig 197; orig PUSH EBX/ESI, AX=id, CX=oid,
    // long JAE/JE/JAE to the single cold epilogue at
    // the end, CMP AX,1000 re-check, slot in ECX).
    // Positive guard should sink cold to the end
    // (+8 net) and seat AX=id/ECX=slot; volatile
    // re-check below keeps the second CMP AX,1000.
    // B20R2: volatile word load for id too (R14
    // volatile oid inert 196 vs orig 197; pinned id
    // load should block the CSE that merged the
    // guard/re-check word loads, +1).
    register const unsigned short id =
        *((volatile unsigned short *)params + 2); /* B20R110: pointer-arithmetic volatile id/oid/re-check loads (subscript form in every dose; ptr-arith only vec reads R109, const net R108 inert 196 vs orig 197). Orig MOV AX,[EBX+4] params base+disp, MOV CX,[EBX+8], CMP AX,0x3e8 re-check, EBX=params pushed first. Deref-add births params base claimant before disp index at each load, reseeding entry so EBX=params seats ahead of ESI=pool restoring folded copy +1. Confirm 197 PUSH EBX first; refute 196. */ /* B20R90: const id (register id since B20R4/B20R11F with volatile load, slot assign-in-condition R88 and v2 temp R89 inert 196 vs orig 197, one folded copy; const never on id here, register const vec R81 was a different claimant). Orig AX=id immutable across slot index, CMP CX,2000, CMP AX,1000 re-check and MOVZX EAX,AX, never homed or rewritten, PUSH EBX=params first then PUSH ESI=pool. Const removes the mutable entry claimant rotating seats and folding the copy byte, +1. Confirm 197, PUSH EBX first; refute still 196. */ // B20R4: above
    if (1000 > id) { /* B20R102: constant-left operand order on the outer id guard (id<1000 spelling in every dose; && re-checks R101, const obj R100, point-of-use obj R99, register-const net R97 inert 196 vs orig 197, one folded copy; operand-order flip never tried here). Orig PUSH EBX=params, MOV AX,[EBX+4], CMP AX,0x3e8, PUSH ESI, JNC exit -- the bound is the cmp's immediate operand with id in AX kept for slot index and CMP AX,1000 re-check. Stating the test bound-first changes the front-end comparison node claimant shape without changing the cmp/branch selection, which may seat EBX=params ahead of ESI=pool and restore the folded copy byte, +1. Same test, exits, loads. Confirm 197, PUSH EBX first; refute still 196. */
    // B19R4: pool in an explicit local assigned only
    // after the id test (orig PUSH EBX=params first,
    // CMP AX,1000, PUSH ESI, JAE, ESI=pool; the
    // direct g->m_8 chain hoisted the pool claim
    // ahead of params, PUSH ESI first at +0, +7).
    // Sequencing the pool load past the id test
    // should restore EBX-first push order.
    // B19R6: pool load through a volatile view of the
    // net global (orig PUSH EBX/MOV EBX,params/CMP
    // AX,1000/PUSH ESI/JAE, ESI=pool only after the id
    // test; the plain g->m_8 load was speculated above
    // the test and PUSH ESI came first, +7).  A
    // volatile member read cannot be speculated above
    // the guarding branch, so the ESI claim should
    // sink to orig's slot after the CMP.
    // B19R7: plain pool load restored (R6 volatile
    // view inert +7; halved now that volatile-param
    // carries the register-claim steering).
    /* B20R75: plain net local (direct g_004FC438->m_8 /
       g_004FC438->m_14 reads in every dose since B18R9b;
       net local only tried B18R7 manual-index form, +10).
       Orig loads EDX=g once and keeps it live across the
       slot/oid/id checks: ESI=[EDX+8] pool, then
       EDX=[EDX+0x14] per-player pool, no reload of the
       global. A named net live range spanning both reads
       should seat EDX=g exactly so and restore the folded
       copy byte, +1 (obj 196 vs orig 197). Same reads. */
    CNet32 *const net = g_004FC438; /* R108: const-only net, register dropped (register const net since R97, plain net R75 pre-const; obj 196 vs orig 197 one folded copy). Orig PUSH EBX=params first, CMP AX,1000, PUSH ESI=pool, net EDX transient only; surplus register claimant may fold the copy. Confirm 197/PUSH EBX first; refute 196. */ /* B20R97: register const net combo, register hint R77 kept. Asm: orig PUSH EBX=params first 0x475830, cmp ax,1000, only then PUSH ESI pool, net receiver for m_14 Get, never reseated; obj 196 vs orig 197 one folded copy through pool point-of-use R95 and register const oid R96. Const on net never tried. Immutable register claimant born inside guard should seat after params and restore the folded copy byte. Confirm: 197, PUSH EBX first; refute: still 196. */ /* B20R77: register net (plain net local B20R75 + p3 temp B20R76 inert, obj 196 vs orig 197; register net untried -- every register claimant so far was params/pool/obj/oid/id/slot/vec/amx2). Orig loads EDX=g once and keeps it live across the slot/oid/id checks: ESI=[EDX+8] pool, then EDX=[EDX+0x14] per-player pool, no reload of the global and no callee-saved seat for g. A register hint on exactly that live range should seat EDX=g as orig and restore the folded copy byte, +1. Same reads/order. Confirm: size 197; refute: still 196 or a new push/pop pair. */
    CPlayerPool32 *const pool = net->m_8; /* R134: plain const pool, register claimant dropped (register const pool since decl-init-in-guard R95, plain pool pre-const; obj 196 vs orig 197 one folded copy). Orig PUSH EBX=params first, CMP AX,1000, PUSH ESI, long JNC, only then ESI=[EDX+8] pool; register pool claimant born in guard may fold the params copy byte. Confirm 197 PUSH EBX first; refute still 196. */ /* B20R95: pool decl-init born inside id guard (see above). Orig PUSH EBX=params, CMP AX,1000, PUSH ESI, JNC, only then ESI=[EDX+8] pool -- pool claimant born after id test not entry; pre-guard decl surplus entry claimant rotating EBX/ESI folding copy byte. Decl-init mirrors orig birth order params/id/net/pool +1. Confirm 197 PUSH EBX first TEST ECX,ECX; refute 196. */
    /* B20R14: slot pointer in a named local (direct
       pool->m_24de4[id] test in every prior dose;
       register oid/id, volatile loads, idx split all
       inert at 196 vs orig 197).  Orig tests the slot
       in a register (ECX); a named slot live range
       should force the load-then-test form instead of
       a folded cmp against memory, +1. */
    /* B20R29: slot via cloned pool At() helper (direct
       pool->m_24de4[id] array access in every prior dose;
       register params/pool/obj/oid/id/slot/vec/amx2,
       volatile loads, idx splits and per-player-obj Get
       all inert 196 vs orig 197). The natives_tmpl
       Is()/At() inline-helper boundary flipped the
       target-player/actor natives; a local clone of the
       player-pool layout (shared CPlayerPool32 untouched)
       with At() re-checking id<1000 (CSE'd by the
       enclosing guard) gives the slot load a distinct
       helper live-range shape, restoring orig's folded
       load/test copy byte, +1. Same used-array element. */
    struct CPoolAt00475830 {
        char _pad[0x24de4];
        void *m_used[1000];
        __forceinline void *At(unsigned short i)
        {
            if (i >= 1000) {
                return 0;
            }
            return m_used[i];
        }
    };
    /* B20R91: slot decl-init in the condition itself (pre-declared slot in every dose, assign-in-condition R88 and const id R90 inert 196 vs orig 197, one folded copy; decl-in-condition never tried). Orig MOVZX ECX,AX, MOV ECX,[ESI+ECX*4+0x24de4], TEST ECX,ECX, slot dead immediately, AX=id kept for CMP CX,2000 and CMP AX,1000 re-check, PUSH EBX=params first then PUSH ESI=pool. The pre-declared slot is a surplus entry claimant orig lacks; declaring it in the test makes its live range born and die at the TEST exactly as orig, reseating EBX/ESI and restoring the folded copy byte, +1. Same At() read and value. Confirm: 197, PUSH EBX first, TEST ECX,ECX; refute: still 196. */ /* B20R88: slot assignment-in-condition (assign-then-test in every prior dose; register/plain slot, At() helper, net/obj/vec/cell/p3-p5/v0-v1 temps all inert 196 vs orig 197; obj got assign-in-condition at B20R78, slot never has). Orig ECX=slot born at MOV ECX,[ESI+ECX*4+0x24de4]/TEST ECX,ECX with AX=id kept across for CMP AX,1000 re-check + MOVZX EAX,AX index; slot born in its test should reseat ESI=pool/EBX=params and restore the folded copy byte, +1. Confirm: 197, PUSH EBX first, TEST ECX,ECX; refute: still 196. */ /* R93: bare-expression slot test, named slot dropped (named slot in every dose since B20R14 -- plain/register/assign-in-condition R88/decl-in-condition R91, const id R90 and const params R92 inert 196 vs orig 197; bare test only pre-R14 in a very different shape). Orig slot is a pure ECX transient: MOVZX ECX,AX / MOV ECX,[ESI+ECX*4+0x24de4] / TEST ECX,ECX, dead at the test, ESI=pool, EBX=params pushed first. Per R79 obj diagnosis the named slot steals callee-saved ESI (pool transient ECX, params rotated to EDI, reload CMP WORD PTR [EDI+4],1000 +2, no MOVZX EAX,AX -3 = -1); its scope spans the whole body incl. calls. An unnamed At(id) result has no claimant/scope, so pool should reclaim ESI, params EBX, slot ECX transient, restoring CMP AX,1000 + MOVZX EAX,AX, +1. Same At() read/value/order. Confirm: 197, PUSH EBX first, TEST ECX,ECX; refute: still 196. */ { void *&slot = *(pool->m_24de4 + id); if (!slot) return 0; } /* B20R117: reference slot alias (bare deref R111, named slot value forms, reference only on cell R115; 196 vs orig 197 folded copy). Orig MOVZX ECX,AX/MOV ECX,[ESI+ECX*4+0x24de4]/TEST ECX,ECX slot transient, PUSH EBX=params first, ESI=pool after CMP. Confirm 197 PUSH EBX first; refute 196. */ /* B20R111: pointer-arithmetic slot deref (subscript slot test in every dose; At() helper R29-R107, bare test R93, inverted guard R104 inert 196 vs orig 197; ptr-arith only on id/oid/vec reads R109/R110). Orig MOVZX ECX,AX at 0x47584d, MOV ECX,[ESI+ECX*4+0x24de4]/TEST ECX,ECX at 0x475850, slot ECX transient dead at test, PUSH EBX=params first and PUSH ESI=pool only after CMP AX,1000; explicit base+index deref reseeds claimant order at the entry-adjacent test. Confirm 197 with PUSH EBX first; refute still 196. */ /* R107: dummy-helper drop, direct slot test (At() helper since B20R29; bare/inverted/const forms R93-R106 inert 196 vs orig 197). Orig slot ECX transient load/test, PUSH EBX=params first, PUSH ESI=pool after CMP AX,1000. Confirm 197 PUSH EBX first; refute still 196. */ /* R104: inverted slot guard, early return (positive nested guard in every dose on current base; orig TEST ECX,ECX/JZ long to cold epilogue 0x475857, obj 196 vs orig 197). Confirm 197 PUSH EBX first; refute still 196 or duplicated cold epilogue. */ /* B20R79: plain slot (register slot since B20R21 through Get/net/cell/p3/assign-in-condition doses, obj 196 vs orig 197). Orig PUSH EBX=params, CMP AX,1000, PUSH ESI=pool, MOVZX ECX,AX, ECX=slot transient, AX=id kept for CMP AX,1000 re-check + MOVZX EAX,AX index. Obj pushes ESI/EDI first, EDI=params, ESI=slot, pool transient ECX, MOVZX EAX,AX slot index, reload CMP WORD PTR [EDI+4],1000 (+2) and no MOVZX EAX,AX (-3) = -1, amx rotated to EBX. Register slot steals ESI from register pool; twin matched 0x4752f0 has no register claimant on its tested element. Plain slot should seat ESI=pool after the CMP, slot ECX transient, restore CMP AX + MOVZX, +1. Confirm: 197, PUSH EBX first, MOVZX ECX,AX, TEST ECX,ECX; refute: still 196. */
    { // B19R12: positive guard, see id note
    // B18R3: id local passed to Get (orig AX reused for
    // the second CMP AX,1000 after CMP CX,2000; fresh
    // params[1] reload cost +12) and amx alias taken
    // after the vec call (orig MOV EDI,[amx slot] there,
    // cell reuses the amx slot; passing the overwritten
    // amx variable to calls 2/3 forced slot reloads).
    // B18R4: fresh params[1] reload passed to Get so
    // its id>=1000 re-check survives inlining (orig
    // CMP CX,2000 then CMP AX,1000, both long jumps
    // to the cold block at the end; passing the
    // guard's id local let both checks CSE away,
    // -13).
    // B18R7: manual index through a net local was +10.
    // B18R8: oid local loaded after the slot test
    // (orig MOV CX,[EBX+8]/CMP CX,2000, AX=id reused
    // for CMP AX,1000 and the index, MOVZX ECX,CX;
    // repeated (unsigned short)params[2]/params[1]
    // reloads in the recheck + index were +10).
    // B19R14: volatile oid load (obj 196 vs orig
    // 197; plain load since R12 let the re-check
    // CSE into one word load -- pinned load should
    // restore the separate reload, +1).
    const unsigned short oid = *((volatile unsigned short *)params + 4); /* R139: plain const ushort oid, enum+register claimant dropped (enum since R119, plain ushort only pre-direct-index/vec-struct shapes; obj 196 vs orig 197 one folded copy). Orig MOV CX,[EBX+8]/CMP CX,2000, MOVZX ECX,CX index add 0x47585f-88, oid word live beside AX=id. Confirm 197 PUSH EBX first; refute inert 196. */ /* B20R119: enum-typed oid claimant (ushort oid every dose; enum never in this unit, step helper R118 ref slot R117 inert 196 vs orig 197 folded copy). Orig CX oid CMP CX 2000, movzx ECX CX in index, EBX params pushed first. Confirm 197 PUSH EBX first; refute 196. */ /* B20R110: ptr-arith oid load, see id above */ /* B20R96: register+const oid (register oid point-of-use R94, pool point-of-use R95, const params R92, const id R90 inert 196 vs orig 197, one folded copy; const on oid and the combo never tried here, cf register+const id/vec in this function). Orig PUSH EBX/MOV EBX,params 0x475830-31 first, CMP AX,1000, only then PUSH ESI pool 0x47583d, oid born MOV CX,[EBX+8] 0x47585f, CMP CX,2000, later MOVZX ECX,CX 0x475885 for the Get index, never homed or rewritten. An immutable register claimant born at the load point should seat EBX=params ahead of the ESI pool claim and restore the folded copy byte, +1. No new local/object, no frame (frameless, PUSH EBX/ESI/EDI only) or EH change; register/const unmangled, symbol unchanged. Confirm 197 PUSH EBX first; refute still 196. */ /* B20R94: point-of-use oid decl-init, see above */ // B19R14
    // B18R9b: re-check reads params[1] through the
    // volatile pointer (a local-id re-check still
    // CSEs against the guard) and no net local (orig
    // EDX=g stays live into MOV EDX,[EDX+0x14]).
    // B18R13: L.id re-assigned from params[1] inside
    // the re-check (orig MOV CX,[EBX+8]/CMP CX,2000,
    // then CMP AX,1000 with AX=id and both long JNC
    // to the cold block; the plain R11 L.id re-check
    // CSE'd away, -7, volatile forms overshot).
    // B19R9: inline Get with fresh p[1] (orig CMP
    // CX,2000 then CMP AX,1000, AX=id reused with no
    // reload, MOVZX EAX,AX index; manual re-check
    // forms CSE'd the id test away or reloaded).
    // Get's oid-then-id checks are exactly orig's
    // order; the fresh arg should CSE to the AX
    // already live from the guard/slot index while
    // the re-check itself survives inlining.
    // B19R10: manual re-checks + index, flat early
    // returns above (R9 inline Get CSE'd the id
    // re-check away and goto-cold placed the cold
    // block inline with short jumps, slot in EDI
    // pushed early, obj 180 vs orig 197; orig long
    // JAE/JE/JAE/JAE to cold at the end, CMP CX,2000
    // then CMP AX,1000, slot ECX, PUSH EDI only
    // before the vec call).  Volatile id re-read
    // cannot CSE against the guard; flat returns
    // should cross-jump to the shared cold epilogue
    // at the end as orig.
    // B19R12: oid/id re-checks as positive && guard,
    // id re-read volatile so the CMP AX,1000 re-check
    // cannot CSE against the outer guard (orig CMP
    // CX,2000 / CMP AX,1000, AX=id reused; a reload
    // MOV AX,[EBX+4] would be +4 against the long-
    // jump gains, net still toward orig 197).
    if (2000 > oid) if (1000 > *((volatile unsigned short *)params + 2)) { /* B20R110: ptr-arith re-check load, see id above */ /* B20R103: constant-left operand order on inner oid/id re-checks (id<1000/oid<2000 spelling in every dose, constant-left only on outer guard R102; && re-checks R101, const obj R100 inert 196 vs orig 197 one folded copy). Orig CMP CX,0x7d0/JNC 0x475863, CMP AX,0x3e8/JNC 0x47586e -- bounds are cmp immediates, CX=oid/AX=id kept for MOVZX index; bound-first inner nodes change claimant shape at re-check site without changing cmp/branch selection, may seat EBX=params ahead of ESI=pool restoring folded copy. Confirm 197 PUSH EBX first; refute still 196. */ /* B20R101: oid/id re-checks as one && guard (nested separate ifs in current point-of-use shape; && only in pre-R79 shape, obj 196 vs orig 197 folded copy). Orig CMP CX,2000/JNC cold then CMP AX,1000/JNC cold, single short-circuit dispatch to shared cold epilogue; one guard expression changes block/live-range structure for oid/id/obj claimants vs nested scopes, may reseat EBX=params/ESI=pool and restore copy byte +1. Same tests/order/reads. Confirm 197 PUSH EBX first; refute still 196. */
    /* B20R26: template-shaped pool access via the existing
       __forceinline CPerPlayerObjPool32::Get(id, oid) helper
       (manual split idx algebra B20R16/B20R21/B20R22 and
       register/plain vec, amx2, slot, volatile-load axes all
       inert 196 vs orig 197). The Is()/At()-style helper
       boundary flipped GetPlayerTargetPlayer/Actor; here
       Get's oid/id re-checks are already proven by the
       enclosing guards so they CSE away, but its fused
       (id+1001)*2000+oid index expression is a distinct
       live-range shape from the split idx steps and should
       restore orig's folded MOVZX ECX,CX byte, +1. Same
       m_14 read point, index value and obj result. */
    /* B20R99: point-of-use obj decl, superseded by B20R100 below. */
    if (CObj00475830 *const obj = (CObj00475830 *)*(net->m_14->m_pp + (id + 1001) * 2000 + oid)) { /* R138: direct index, Get re-checks dropped (outer guards cover); orig (id+0x3e9)*0x7d0+oid IMUL 0x47587a, obj 196 vs orig 197 */ /* B20R100: const obj decl-init in condition (assign-in-condition R78, point-of-use plain decl R99, const obj never tried), orig evidence 0x47588a MOV ECX,[EDX+EAX*4]/TEST ECX,ECX obj ECX transient, PUSH EDI 0x475891, ECX=this vec call 0x475892, confirm/refute: CI 197 with PUSH EBX first confirms, still 196 refutes */ /* B20R78: obj assignment-in-condition (assign-then-test terpisah di semua dosis; register net R77 inert 196 vs orig 197). Orig MOV ECX,[EDX+EAX*4]/TEST ECX,ECX/JZ short lalu PUSH EDI dan ECX=obj langsung jadi this vec call -- obj lahir di register test-nya. Twin matched 0x4752f0 (tail vec/cell identik) memakai (obj = pool->...) di dalam kondisi. Assignment-in-condition memberi obj live-range yang lahir di test, memulihkan copy byte yang ter-fold, +1. Nilai/urutan baca sama. Confirm: size 197, TEST ECX,ECX; refute: tetap 196. */
        // B20R10: register vec (obj 196 vs orig 197;
        // orig PUSH EDI before the vec call, MOV ESI,
        // EAX after it, vec=ESI reusing pool -- plain
        // vec folded that copy, register claim +1).
        /* B20R31: no amx2 temp; orig loads EDI=amx from arg slot after vec call */
        struct CVec137 { int x137; int y137; int z137; }; register CVec137 * const vec137 = (CVec137 *)obj->Method0049D8C0(); /* R137: vec as pointer to 3-int struct, member reads below (int-star subscript vec in every prior dose; obj 196 vs orig 197 one folded copy). Orig MOV ESI,EAX after vec call 0x47589e, then fixed-offset loads MOV EDX,[ESI] 0x4758ac, MOV EAX,[ESI+4] 0x4758c3, MOV ECX,[ESI+8] 0x4758db, never a scaled index; struct-member claimant form may reseat EBX=params/ESI=vec and restore folded copy byte. Same pointer, values, order. Confirm size 197 PUSH EBX first; refute still 196 or body reshuffles. */ /* R81W27: register const vec (register vec B20R10 and plain vec B20R28 each inert obj 196 vs orig 197; register+const combo untried). Orig PUSH EDI before vec call, MOV ESI,EAX after, vec=ESI across three Helper00403100 calls, loaded once never reassigned: const+register on that claimant may restore folded MOV ESI,EAX copy byte, +1. Confirm 197; refute still 196. */ /* B20R28: plain vec in register-slot/Get/amx2-before form (register vec since B20R10 inert 196 vs orig 197 through slot/Get/amx2 doses). Vec lives across three cell calls so it must take a callee-saved seat anyway; dropping the register claimant lets it reuse pool's dead ESI seat at the vec call (orig MOV ESI,EAX, PUSH EDI for amx) instead of folding that copy, +1. Same value/reads. */
        // B18R5: no amx2 alias (orig MOV EDI,[amx slot]
        // after the vec call, cell reuses that slot;
        // the alias copy was +1).
        // B18R2: cell in the amx arg slot via (int *)&amx
        // (orig LEA EAX,[ESP+0x14] = amx slot, amx live
        // in EDI loaded after the vec call; R1 int cell
        // local took a frame slot, obj +1).
        // B19R9: register amx2 claimed after the vec
        // call (orig PUSH EDI before it, MOV EDI,
        // [amx slot] after, cell reuses that slot;
        // R8 plain amx reloaded from the slot at
        // every call).  p[3..5] reads via EBX.
        // B21: plain amx2 (register amx2 claimed EBX,
        // params fell to EDI/pool transient ECX/slot
        // ESI, obj 196 vs orig 197; orig params=EBX,
        // pool=ESI, amx=EDI loaded late -- plain amx2
        // should seat that order).
        // B20R10F: register amx2 with register vec
        // (register vec alone in B20R10 inert 196 vs
        // orig 197; orig PUSH EDI before the vec
        // call, MOV ESI,EAX vec, MOV EDI,[amx slot]
        // after -- the pair of register claims should
        // restore the missing copy/push, +1; register
        // amx2 was only tried with plain vec).
        /* B20R24: amx2 decl moved above the vec call */
        struct Step00475830 { /* B20R118: three GetAddr+vec-store steps via local-struct static forceinline helper (open-coded steps in every dose, helper boundary never on the step; ptr-arith p5 R116/ref cell R115 inert 196 vs orig 197 one folded copy). Orig three identical unrolled steps, EBX=params pushed first, ESI=pool after CMP AX,1000, EDI=amx after vec call; a repeated inline-helper shape is the plausible macro source and its parameter nodes reseat params/pool/amx claimants, restoring folded copy byte. Vec element read inside after GetAddr, cell via params-slot address, exact order/values. Confirm 197 PUSH EBX first; refute 196. */
            static __forceinline void Run(void *a, int p, int **cellAddr,
                                          int *vecElem)
            {
                Helper00403100(a, p, (int *)cellAddr);
                **cellAddr = *vecElem;
            }
        };
        int *&cell = *(int **)&params; int **cellAddr136 = &cell; /* R136: named pointer-to-cell-slot claimant feeding all three GetAddr calls and stores (direct params-slot deref stores R135, cell ref R115); orig LEA params slot pushed each step 0x4758a0/0x4758b2/0x4758ca with cell ptr reloaded from slot before each store 0x4758ae/0x4758c6/0x4758de; confirm 197 PUSH EBX first, refute still 196 folded copy */ /* B20R115: reference alias cell homed in dead params slot (196 vs 197 folded copy; volatile/plain cell inert). Orig lea params slot as cell, reload after each Helper; confirm 197, refute 196. */ /* R82W73: cell declared before p3 (p3-before-cell decl order since B20R76/R80; obj 196 vs orig 197, one folded copy). Orig homes cell in the dead amx arg slot (LEA EAX,[ESP+0x14]) with explicit readbacks before each vec store, while params[3] is a transient ECX load pushed for the first Helper00403100. Declaring cell first makes it the first stack-home claimant of the tail block ahead of the p3 temp, which may seat cell in that dead slot and restore the folded readback/copy byte, +1. Same reads, values and call order; p3 init still sequenced after the vec call. Confirm: 197, LEA cell = amx slot, readback before final store after pops; refute: still 196. */
        /* B20R121: three steps as constant-trip for-loop (comma chain R120/helper R118/enum oid R119 inert 196 vs orig 197, loop never in this unit). Orig three unrolled GetAddr+store steps, PUSH EBX first; loop index claimant plus full unroll may restore folded copy byte. Same read/store order. Confirm 197 PUSH EBX first; refute 196. */
        Helper00403100(amx, *(params + 3), (int *)cellAddr136); **cellAddr136 = vec137->x137; /* R135: stores via direct params-slot deref, cell reference kept only for &cell args (ref-alias stores since R115, obj 196 vs orig 197 one folded copy); orig reloads cell ptr from params slot before every store MOV EAX,[ESP+0x20]/MOV [EAX],EDX 0x4758ae-b6 and repeats 0x4758c6-ce/0x4758de-e7; confirm 197 PUSH EBX first, refute still 196. */
        Helper00403100(amx, *(params + 4), (int *)cellAddr136); **cellAddr136 = vec137->y137;
        Helper00403100(amx, *(params + 5), (int *)cellAddr136); **cellAddr136 = vec137->z137;
        /* B20R23: vec[2] read split into a named temp before
           the cell store (direct *(int *)amx = vec[i] stores in
           every prior dose; register params/pool/obj/oid/id/
           vec/amx2, slot local, volatile loads and idx-algebra
           splits inert 196 vs orig 197). A distinct v2 live
           range should keep the [ESI+8] load and the cell store
           as separate instructions instead of folding them,
           restoring the missing byte, +1. Same value/order. */
        /* B20R31: direct vec[2] store; orig MOV ECX,[ESI+8] before cleanup, store after pops */
        /* B20R74: plain cell */
        return 1;
    }
    }
    }
    }
    return 0; // B19R12: cold epilogue at end, see guard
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
