// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 35 part A: CNetGame broadcast/RPC loops (0x493960-0x493e50),
// packet handlers (0x494f00, 0x495280, 0x4953a0, 0x495860),
// packet dispatch switch (0x496890), RPC callback (0x497890).
// Class names are placeholders encoding the function address.
#include <string.h>

#pragma pack(push, 1)
struct CId35 {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CPacket35 {
    unsigned short m_0;
    char _pad[6];
    int m_8;
    int m_c;
    char *m_10;
};

struct CRak35 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7(int a, int b, int c, int d, CId35 id, int e);
    virtual void V8();
    virtual void V9();
    virtual CPacket35 *V10();
    virtual void V11();
    virtual void V12(CPacket35 *packet);
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32(int a, int b, int c, int d, unsigned char e, CId35 id, int f, int g);
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual unsigned short V57(CId35 id);
    virtual CId35 *V58(CId35 *out, int id);
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual char *V69(CId35 id);
};

#pragma pack(push, 1)
struct CPlayer35 {
    char _pad[0x155];
    unsigned char m_155[0x53d - 0x155];
    unsigned char m_53d[0x2d55 - 0x53d];
    int m_2d55;
    void Method00483700(char *buf);
    void Method004876A0(char *buf);
    void Method004838C0(char *buf);
};
#pragma pack(pop)

struct CPlayerPool35 {
    char _pad[0x2334];
    int m_2334[1000];
    int m_32d4[1000];
    char _pad2[0x24de4 - (0x32d4 + 1000 * 4)];
    int m_24de4[1000];
    CPlayer35 *m_25d84[1000];
    char _pad3[0x2cecc - (0x25d84 + 1000 * 4)];
    void *m_2cecc[1000];
    char _pad4[0x30d50 - (0x2cecc + 1000 * 4)];
    int m_30d50;
    float Method00465D60(int id1, int id2);
    int Method00463DA0(unsigned short id); // R5: ushort arg
    // (orig xor edx,edx / mov dx,[packet] / push edx)
    CPlayer35 *Get(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_25d84[id];
    }
};

struct CVehiclePool35 {
    char _pad[0x2014];
    void *m_2014[2000];
    void *m_3f54[2000];
    void *Get(unsigned short id)
    {
        if (id >= 2000)
            return 0;
        return m_3f54[id];
    }
};

struct CBit35 {
    int m_0;
    char _pad[0x114 - 4];
    CBit35();
    CBit35(char *data, unsigned int len, unsigned char copy);
    ~CBit35();
    unsigned char ReadBits(char *dst, int bits, int a);
    unsigned char Read(char *dst, int bytes);
    void Write2(char *data, int len);
};

struct CGameMode35 {
    int Method0046EB60(int id);
};

struct CFilterScripts35 {
    int Method0046BF30(int id);
};

// CNetGame-shaped placeholder; m_5e is unaligned, hence pack(1).
#define NETGAME35(name)                                                    \
    struct name {                                                          \
        CGameMode35 *m_0;                                                  \
        CFilterScripts35 *m_4;                                             \
        CPlayerPool35 *m_8;                                                \
        CVehiclePool35 *m_c;                                               \
        char _pad[0x40 - 0x10];                                            \
        CRak35 *m_40;                                                      \
        char _pad2[0x5e - 0x44];                                           \
        int m_5e;

#pragma pack(push, 1)
// 0x00493960 (send RPC to all players except one)
NETGAME35(CUnk00493960)
    void Wrap(int a, int b, unsigned short except, unsigned char type);
};

void CUnk00493960::Wrap(int a, int b, unsigned short except,
                        unsigned char type)
{
    struct { unsigned short m_0; CId35 m_2; } pidWrap;
    int highest;
    unsigned short i = 0;
    int prio;
    if (m_8) {
        prio = 9;
        if (type == 3) {
            prio = 8;
        }
        highest = m_8->m_30d50;
        if (highest >= 0) {
            do {
                if (i < 1000 && m_8->m_24de4[i] == 1 && i != except &&
                    m_8->m_25d84[i]) {
                    m_40->V32(a, b, 1, prio, type,
                              *m_40->V58(&pidWrap.m_2, i), 0, 0);
                }
            } while (++i <= highest);
        }
    }
}

// 0x00493a40 (send RPC to players who have player id streamed in)
NETGAME35(CUnk00493A40)
    void Wrap(int a, int b, unsigned short id, unsigned char type);
};

void CUnk00493A40::Wrap(int a, int b, unsigned short id,
                        unsigned char type)
{
    struct { unsigned short m_0; CId35 m_2; } pidWrap;
    int highest;
    unsigned short i = 0;
    if (m_8) {
        highest = m_8->m_30d50;
        if (highest >= 0) {
            do {
                if (i < 1000 && m_8->m_24de4[i] == 1 && i != id &&
                    m_8->m_25d84[i] && id < 1000 &&
                    m_8->m_25d84[i]->m_155[id]) {
                    m_40->V32(a, b, 1, 9, type,
                              *m_40->V58(&pidWrap.m_2, i), 0, 0);
                }
            } while (++i <= highest);
        }
    }
}

// 0x00493b20 (send RPC to players who have vehicle id streamed in)
NETGAME35(CUnk00493B20)
    void Wrap(int a, int b, unsigned short vehicle,
              unsigned short except, unsigned char type);
};

void CUnk00493B20::Wrap(int a, int b, unsigned short vehicle,
                        unsigned short except, unsigned char type)
{
    struct { unsigned short m_0; CId35 m_2; } pidWrap;
    int highest;
    unsigned short i = 0;
    if (m_8 && m_c) {
        highest = m_8->m_30d50;
        if (highest >= 0) {
            do {
                if (i < 1000 && m_8->m_24de4[i] == 1 && i != except &&
                    m_8->m_25d84[i] && vehicle < 2000 &&
                    m_8->m_25d84[i]->m_53d[vehicle]) {
                    m_40->V32(a, b, 1, 9, type,
                              *m_40->V58(&pidWrap.m_2, i), 0, 0);
                }
            } while (++i <= highest);
        }
    }
}

/* R152: pragma optimize x dropped (R147 x-scoping inert, obj263 vs orig262 through R148 inverted guards/R149 plain highest/R150 const idd/R151 const aa, pad kept; plain scheduling under canonical-for shape never judged). Confirm obj262 pad kept; refute inert263/pad lost. */
// 0x00493d40 (send RPC to players streaming in id, optional
// distance check)
NETGAME35(CUnk00493D40)
    int Method00493CF0(float f);
    void Wrap(int a, unsigned short id, unsigned char check);
};

void CUnk00493D40::Wrap(int a, unsigned short id, unsigned char check) /* R146: drop register+const check claimant (added R124/R125 to restore loop pad, inert254; canonical for r145 restored jmp+pad obj254->263 vs orig262). Orig check plain slot byte mov al,[esp+0x30] 0x493dc1. Confirm obj262 pad kept; refute pad lost254/inert263. */ /* B20R125: const added to register check param (register check R124, claimants on all loop locals R74-R123, obj 254 vs orig 262 short 8-byte loop-align pad; orig xor edi,edi 0x493d74/jmp over pad/head cmp dx,0x3e8 0x493d80, check byte slot load mov al,[esp+0x30] 0x493dc1). Write-once const entry claimant reseeds allocator/loop-recognition priority, may restore jmp+pad. Definition-only top-level const, mangling unchanged. Confirm obj 262 jmp+pad before cmp dx,0x3e8; refute still 254 or check reseats off slot. */ /* B20R124: register check param (claimants on i/aa/idd/highest/ii/i16/p/pl/idu/iarg/pid R74-R123, check never claimed; obj 254 vs orig 262 short 8-byte loop-align pad, orig xor edi,edi 0x493d74/jmp over pad/head cmp dx,0x3e8 0x493d80, check byte slot load mov al,[esp+0x30] 0x493dc1). Entry claimant reseeds allocator/loop-recognition priority, may restore jmp+pad. Definition-only, mangling unchanged. Confirm obj 262 jmp+pad before cmp dx,0x3e8; refute still 254 or check reseats off slot. */
{
    // R4: plain locals in reverse-decl order (pidElse/
    // pidCheck/highest/i = orig slots esp+1e/18/14/10, cf.
    // matched 493960) instead of the packed st struct, id
    // param used directly (orig dword load into ebx, cmp
    // dx,bx / cmp bx,1000 / movzx edx,bx), and the distance
    // call inlined as the Method00493CF0 argument (orig
    // fstp into the reused a-param slot, no dist slot).
    // R6: pid temps as one array (pids[0]=esp+18 check arm,
    // pids[1]=esp+1e else arm) with the pointer assigned in
    // each branch and a single V7 call -- orig lea eax in
    // both arms, jmp to the common V58/V7 sequence; the R5
    // duplicated call was +3.
    // B19R11: frame struct in orig slot order (i dword
    // slot, highest, pidCheck, pidElse = sub esp,0x14)
    // with plain ushort i; volatile i (R10) forced a
    // slot load/store per use (+18), plain ushort i
    // claimed ebp and rotated aa/idd (-29). Member
    // addressing may pin i to its slot without volatile
    // reloads, freeing ebp/ebx for aa/idd.
    // B19R12: plain locals in pids/highest/i decl order
    // (orig i dword slot lowest, highest, pidCheck,
    // pidElse = sub esp,0x14; i carried in edx, edi=
    // movzx i, bottom reload/inc/movzx/cmp/store, aa=
    // ebp, idd=ebx); frame-struct i (R11) reloaded
    // the slot at every use (+9), plain ushort i alone
    // claimed ebp (-29, R9). Address-taken i (distance
    // arg *(int*)&i below) may pin the home slot while
    // VC still carries i in edx between syncs.
    // B19R14: register aa/idd declared at function top,
    // before pids/highest/i, assigned after the highest
    // test below (orig aa=ebp, idd=ebx, i dword slot
    // carried in edx, obj -29 with i claiming ebp);
    // aa/idd declared inside the block (R2-R13) let i
    // claim ebp first. Claim order aa/idd/i.
    // B20R3: iu union declared FIRST, before aa/idd/pids/
    // highest (B20R2 union i inert in last position, obj 233
    // vs orig 262, i claiming ebp). Orig i is a dword slot
    // carried in edx, aa=ebp, idd=ebx: declaring the union
    // first may pin its slot at entry allocation before the
    // register claimants aa/idd take ebp/ebx, instead of i
    // competing for ebp as the last claimant.
    // B20R5: iu as a volatile union (B20R4 idd-before-aa
    // inert, obj -29, i claiming ebp; volatile ushort i
    // B19R10 was +18 in the pre-union shape). Volatile
    // pins the dword slot orig homes at esp+0x10 (push
    // dword [i] to the distance call, bottom mov/inc/
    // movzx/cmp/store) while i16 keeps the word compares,
    // freeing ebp/ebx for aa/idd.
    // B21: iu as a 1-element array (volatile scalar union
    // B20R5 still claimed ebp, frame 0x10 vs orig 0x14,
    // aa=ebx/idd slot vs orig aa=ebp/idd=ebx/i dword slot
    // carried in edx). An array aggregate cannot be
    // register-allocated, so iu must home in its slot,
    // freeing ebp/ebx for aa/idd.
    // B20R10: iu array without volatile (volatile array
    // obj 277 vs orig 262, prefix test eax vs orig xor
    // edx,edx; volatile forced slot reloads at every
    // use). The aggregate alone cannot register-allocate,
    // so the dword slot stays homed at esp+0x10 while VC
    // may still carry i in edx/edi between syncs as orig.
    // B20R10F: only i32 volatile (non-volatile array B20R10
    // obj 233 vs orig 262 i claiming ebp; full volatile
    // array overshot 277). Volatile dword view pins the
    // orig slot traffic (zero store, push dword [i] to
    // distance call, bottom reload/inc/store) while i16
    // word compares/indexing stay register-carried.
    /* R74: asm evidence: orig i dword slot homed
       (xor edx/mov [i],edx, push dword [i] to distance
       call, bottom mov edx,[i]/inc/movzx edi,dx/cmp/
       mov [i],edx) with word compares cmp dx,1000/
       cmp dx,bx and edi=movzx i indexing. Volatile
       int i pins exactly that slot traffic (zero store,
       distance push, bottom inc) while a per-iteration
       cached ushort ii carries the word compares/index/
       V58 arg in edi; volatile-at-every-use and union
       forms reloaded or claimed ebp. */
    volatile int i;
    // B20R4: idd declared before aa (aa-first claim order
    // in every round left i claiming ebp, obj -29; first
    // claimant may take ebx=idd, leaving ebp to aa and
    // the iu slot homed as orig edx-carried dword).
    // B20R11F: aa/idd initialised at declaration, live
    // from entry (volatile i16 B20R11 obj 290 vs orig
    // 262, xor ebp,ebp at +0xc vs orig xor edx,edx, i
    // claiming ebp and volatile word reloads at every
    // i16 use). Entry-live aa/idd claim ebp/ebx first;
    // word uses below read the non-volatile i32 view
    // cast to ushort (orig cmp dx,1000 / cmp dx,bx /
    // edi=movzx dx, i carried in edx with dword slot
    // homed by the union), cutting the volatile loads.
    /* B20R53: asm evidence: orig mov ebp,[a slot] /
       mov ebx,[id slot] AFTER highest load/test
       (mov eax,[esi+8]/mov eax,[eax+0x30d50]/test/jl),
       before xor edi loop entry; i dword slot zeroed
       in prolog carried in edx, edi=movzx i. Entry-init
       aa/idd (B20R11F, obj 233 vs orig 262, i claiming
       ebp) makes them entry-live claimants. Declare
       unassigned here, assign aa then idd (orig load
       order) inside highest>=0 below. */
    /* R104: idd born register+const at load point below */
    /* R165: pids137 declaration sunk into highest>=0 branch below */ /* R137: pid temps as struct members, array pids[2] in every dose (orig lea eax,[esp+0x18] check arm 0x493de8, lea eax,[esp+0x1e] else arm 0x493dee, 6-byte stride into common V58/V7; obj 254 vs orig 262, missing jmp+8-byte loop-align pad before head cmp dx,0x3e8 0x493d80). Member-address lea arms are a distinct AST/claimant shape from array-subscript lea and may reseat loop-recognition/alignment priority, restoring the pad. Same 12-byte frame home, values, mangling. Confirm obj 262 jmp+pad before cmp dx,0x3e8, lea arms at esp+0x18/0x1e; refute still 254 or frame moves. */
    /* B20R30: register highest (obj 233 vs orig 262, i
       claiming ebp; aa/idd/i claimant axes exhausted,
       highest was always plain). Highest is live across
       the whole loop and every call, so hinting it adds
       a callee-saved claimant that may push i back to
       its dword slot (edx-carried) freeing ebp/ebx for
       aa/idd, restoring orig slot traffic. Same value. */
    /* R75: plain highest (volatile B20R58 predates R74
       volatile-i/ii shape). Orig mov eax,[pool+0x30d50]/
       test eax/mov [highest],eax/jl -- test before store,
       bottom mov eax,[highest] slot load; matched siblings
       493960/493a40 get exactly that from plain highest.
       Volatile forces store-then-reload for the >=0 test. */
    int highest; /* R149: plain int highest, enum R136 dropped (obj263 vs orig262 jmp+8B pad R145; orig slot 0x493d62/signed jl/bottom cmp edi,eax jle plain int, matched siblings int highest; plain only pre-canonical/pragma/inverted). Confirm 262 pad kept; refute inert263/pad lost. */ /* R136: enum-typed highest claimant (plain int highest since R75, volatile pre-R74, register R30; enum typing never on highest); orig highest slot store 0x493d62, signed JL guard, bottom reload CMP EDI,EAX/JLE 0x493e30, loop head pad 8B at 0x493d78; confirm 262 with pad, refute still 254 */
    // B20R2: i as a union { ushort i16; int i32; } (R14
    // register aa/idd at top inert, obj 233 vs orig 262,
    // i claiming ebp). Orig i is a dword slot (xor edx /
    // mov [i],edx, bottom mov edx,[i]/inc/movzx edi,dx/
    // cmp edi,highest/mov [i],edx, push dword [i] to the
    // distance call) with word compares at the top (cmp
    // dx,1000 / cmp dx,bx) and edi=movzx i for indexing.
    // A union gives both views of one slot: i32 for the
    // zero/bottom/distance traffic, i16 for the compares
    // and indexing, and the dual-view slot should stay
    // homed instead of claiming ebp.
    i = 0; // R74: volatile slot zero store, see decl
    // R11: i as a plain int (orig dword i slot: edx=i,
    // cmp dx,1000, push dword i slot to the distance
    // call, inc edx / movzx edi,dx / cmp edi,highest);
    // the ushort i forced movzx reloads (+3).
    // B19R6: i as plain unsigned short (orig dword i
    // slot, edx=i carried, cmp dx,1000 at loop top,
    // edi=movzx dx for indexing/V58 push, bottom
    // reload/inc/movzx/cmp/store); int i in edi let VC
    // strength-reduce &m_25d84 into the i slot (-17).
    // Ushort i alone was +3 only in the old do-while
    // shape, before the pids/for(;;) restructure.
    // B19R10: i as a volatile ushort slot + register
    // aa/idd below (orig i dword slot zeroed in prolog,
    // edx=i at loop top, bottom mov edx,[i]/inc/movzx
    // edi,dx/cmp edi,highest/mov [i],edx, aa=ebp,
    // idd=ebx; plain ushort i claimed ebp and aa/idd
    // rotated to ebx/slot, -29). Volatile pins i to
    // its slot, freeing ebp/ebx for aa/idd.
    
    /* B20R101: early-return guards replace nested-positive
       if(m_8)/if(highest>=0) wrap (orig both tests jump
       straight to epilogue 0x493e3c, jz/jl; nested form in
       every dose, obj short the loop-align pad). Guard
       polarity may change block layout/loop recognition
       so the 8-byte pad appears. Confirm obj 262 with pad,
       jz/jl to epilogue; refute identical bytes. */
    if (m_8) { if ((highest = m_8->m_30d50) >= 0) { /* B20R162: assignment-in-condition highest (separate assign+test in every dose; nested R139/canonical-for R145/plain R149, obj263 vs262 pad kept; orig load/test/store/jl 0x493d5a-66). Assignment value tested directly may reseat head priority, shave 1B. Confirm obj262 pad kept; refute inert263 or pad lost. Semantics identical. */ /* R139: nested m_8/highest guards, &&-guard since R121, nested only pre-R101 old loop (orig test m_8 jz epilogue, highest store, jl epilogue, xor edi/jmp over 8B pad to head cmp dx,0x3e8, obj254 vs262). Separate guard blocks under R138 continue-head may restore loop align pad. Confirm obj262 jmp+pad; refute still 254. */ /* R121: positive guard wrap restored with comma-for loop (early-return guards since R101, nested-positive only pre-R101 with old loop forms, obj 254 vs orig 262 short 8-byte align pad; orig je/jl to epilogue, xor edi then jmp over pad to head). Positive block layout may restore loop-head alignment pad. Confirm obj 262 with pad; refute identical 254. */
            /* R108: bare enclosing block removed (scope axis; block present in every dose, obj short 8-byte loop-align pad vs orig 262, do-while R107; orig xor edi/jmp over pad to loop head). Loop at function-body level may restore loop recognition/alignment. Confirm obj 262 with pad before cmp dx,0x3e8; refute identical bytes. */
            struct CPids137 { CId35 lo137; CId35 hi137; } pids137;
            const int aa = a; /* R158: register dropped from aa only, const kept (register+const since B20R151, never dropped; p/iarg/idu/pl drops R153-R156 inert263 vs orig262 pad kept; orig mov ebp,[a slot] 0x493d6c aa=ebp write-once pushed to V7). Confirm obj262 pad kept aa=ebp; refute inert263 or aa reseats. */ /* B20R151: register+const aa under canonical-for/pad/pragma-x/const-idd shape (const aa R100-R128 only in do-while no-pad obj254 shape, dropped R128; obj263 vs orig262 pad kept; orig mov ebp,[a slot] 0x493d6c write-once, push ebp V7 0x493e20, idd/pl already const). Last non-const write-once register claimant completed, reseeds allocator priority. Confirm obj262 pad kept; refute inert263/pad lost. */ /* B20R128: const dropped from aa under do-while R126+helper R127 (register const since R100; orig mov ebp,[a] write-once, missing 8B loop pad obj254 vs262). Confirm 262 pad; refute inert 254. */ /* B20R100: register+const aa born at orig load point (orig 0x493d6c mov ebp,[a slot] after highest test, aa=ebp write-once pushed to V7; aa declared unassigned at top R53-R99, entry-init B20R11F, const aa never). Confirm ebp seating/pad toward 262; refute identical or aa reseats. */
            register const int idd = *(int *)&id; /* B20R150: register+const idd (const aa R100/R128, const pl/check tried, idd register-only; obj263 vs orig262 pad kept canonical-for R145/inverted R148/plain highest R149; orig mov ebx,[id] 0x493d70 write-once cmp dx,bx/cmp bx,0x3e8/push ebx). Confirm obj262 pad kept; refute inert263/pad lost. */ /* R104: write-once ebx claimant born after aa, orig mov ebx,[id slot] */
            // R7: a/id cached in locals after the highest
            // test (orig mov ebp,[a slot] / mov ebx,[id
            // slot] before the loop, push ebp / cmp dx,bx
            // inside); params direct left both in slots.
            // B20R11F: aa initialised at declaration above
            // R12: idd as a plain int (orig mov ebx,dword
            // [id slot], cmp dx,bx / cmp bx,1000 word
            // compares, movzx edx,bx, push ebx to the
            // distance call); the ushort idd forced a
            // movzx load (+4 obj).
            // R13: R12 int idd reverted (266 -> 250, past
            // orig 262); back to the ushort idd form.
            // B19: int idd loaded as a dword from the id
            // param slot (orig mov ebx,dword [id slot],
            // push ebx to the distance call) with ushort
            // casts at the compare/index sites (orig cmp
            // dx,bx / cmp bx,1000 / movzx edx,bx); the
            // ushort idd forced a movzx load (+4 obj).
            // B20R11F: idd initialised at declaration above
            // B19R4: for(;;) with bottom increment test
            // (orig jmp over 7-byte loop-align pad to loop
            // top, inc/cmp/jle at bottom); do-while form
            // lost the pad and lea arms (-13).
            /* R78: ii carried across iterations, born
               before the loop (orig xor edi,edi after
               aa/idd loads, edi updated only by bottom
               movzx edi,dx; per-iteration ii reloads
               volatile i at loop top, orig has no such
               load -- edx/edi carry i over the backedge). */
            /* R82: ii plain, i16 register (both register
               R80/R81: ii first claimant, i16 the copy;
               orig edx=i word carrier primary, edi=movzx
               dx derived at bottom). Register hint only
               on i16 seats the truncation in edx and
               derives ii=edi, same values/size. */
            /* R83: i16 declared before ii (R82 ii-first
               plain/register pairing still mismatched;
               orig edx=i word carrier is primary, edi=
               movzx dx derived at bottom, xor edi only
               after aa/idd loads). First claimant i16
               may seat truncation in edx, ii derived. */
            register int ii; /* R120: ii/i16 zeroed in comma for-init below (decl-init ii-first R118, goto loop R119, obj 254 vs orig 262 short 8-byte align pad; orig xor edi,edi then jmp over pad to head). A for-init clause naming both carriers gives VC7.1 a loop-entry block distinct from decl-init+goto, which may restore loop-head alignment. Confirm obj 262 jmp+pad before cmp dx,0x3e8; refute still 254. */ /* R118: dword ii claimant born before i16 (i16-first since R83, dword ii R114/R115, do-while R117, obj 254 vs orig 262 short 8-byte align pad; orig xor edi,edi entry then jmp over pad to head, edx word compares derived). First-born ii may seat edi induction and restore loop-head alignment. Confirm obj 262 jmp+pad before cmp dx,0x3e8; refute still 254. */
            unsigned short i16; /* R157: register dropped from i16 only, ii kept register (i16 register since R80/R83, never plain under canonical-for R145; obj263 vs orig262 jmp+8B pad kept through R153 plain p, R154 plain iarg, R155 plain idu, R156 plain pl; orig cmp dx,0x3e8 0x493d80 and cmp dx,bx 0x493d9d, i16 is the caller-saved dx word carrier dead across calls, edi=ii index). Unhinted i16 reseeds loop allocator priority, may shed the extra byte. Confirm obj262 pad kept, cmp dx head; refute inert263, pad lost, or i16 reseats. Semantics identical. */ /* R120: see ii */
            /* R80: asm evidence: orig cmp dx,1000/cmp dx,bx
               (edx=i word compares) with edi=movzx i for
               indexing/V58 push; single ii carrier gives
               cmp di. Split compare carrier i16 (live only
               loop-top to cmp dx,bx, dead across calls,
               reborn at bottom from inc'd edx) from index
               carrier ii=edi. Confirm: cmp dx,0x3e8 and
               cmp dx,bx at top, edi indexing unchanged.
               Refute: i16 claims a callee-saved reg or
               bottom gains a movzx/copy (+bytes). */
            /* B20R92: register ii in current claimant set (register ii+i16 R80/R81 predates register p/pl/idu + volatile check; orig edi=movzx i index, edx word compares). May pin edi vs p/pl/idu claims. Confirm edi indexing toward 262; refute inert/other callee-saved. Coordinator dose, worker 429. */
            for (ii = 0, i16 = 0; ii <= highest; i16 = (unsigned short)++i, ii = i16) { /* R145: canonical for head/update/cond + inverted guard continue (for-header R120-123 predates inverted guard R138, while(1) R142/R144 + do-while R138 stayed 254 vs orig 262 missing jmp+8B pad; orig xor edi,edi 0x493d74/jmp over pad/cmp dx,0x3e8 0x493d80, guard jnc bottom inc/movzx/cmp/jle head). Confirm 262 jmp+pad before cmp dx,0x3e8; refute still 254. */ /* R144: head assumes dropped under while(1) R142 (assumes R134/R135 predate it, loop/guard/claimant axes all obj254 vs orig262 missing jmp+8B align pad, orig xor edi,edi 0x493d74/jmp over pad/head cmp dx,0x3e8 0x493d80). Assume nodes at the head may block loop-head alignment recognition; bare while(1) head is the sibling shape VC aligns. Confirm obj262 jmp+pad before cmp dx,0x3e8; refute still 254. */ /* R142: while(1) header for loop-head align pad, orig jmp over 8B pad head cmp dx,0x3e8 0x493d80, obj254 vs orig262; confirm 262, refute 254/overshoot */ /* R135: equality assume ii==i16 at loop head (true entry 0=0 and bottom ii=i16; orig xor edi,edi 0x493d74/jmp over 8B pad/head cmp dx,0x3e8 0x493d80, obj254 vs262); confirm obj262 jmp+pad before cmp dx,0x3e8, refute inert 254. */ /* R134: assume node at loop head (true: ii=0/highest>=0 entry, bottom test on backedge; claimant/guard/loop-shape axes R74-R133 all obj254 vs262 missing jmp+8B align pad, orig xor edi,jmp over pad,head cmp dx,0x3e8). Sequenced assume makes head a distinct loop-entry block, may restore alignment. Confirm obj262 jmp+pad before cmp dx,0x3e8; refute inert 254. */ /* B20R126: do-while loop under positive guard R121 + register-const check R125 (do-while R117 predates both, for-header R122/R123 inert, obj 254 vs orig 262 short jmp+8B align pad; orig xor edi,jmp over pad, head cmp dx,0x3e8, bottom movzx edi,dx/cmp edi,eax/jle head). Body-head do-while is sibling matched shape VC aligns. Confirm obj 262 jmp+pad; refute still 254. */ /* B20R123: carrier update in for-header, bottom update dropped below (full header R110/R111 predates dword ii R114/comma-init R120/positive guard R121/header test R122; obj 254 vs orig 262 short jmp+8-byte align pad, orig xor edi/jmp over pad to head 0x493d80, bottom movzx edi,dx/cmp edi,eax/jle head). Canonical init/test/update for is the rotated loop shape VC7.1 aligns. Confirm: obj 262 jmp+pad before cmp dx,0x3e8; refute: still 254 or bottom compare reshaped. */ /* R122: test in for-header, bottom break dropped (full header R110/R111 predates dword ii R114, comma-init R120, positive guard R121; obj 254 vs orig 262 short jmp+8-byte align pad; orig xor edi/jmp over pad to head 0x493d80, bottom movzx edi,dx/cmp edi,eax/jle head, first test dead under highest>=0). Canonical rotated-for CFG may restore loop-head alignment. Confirm obj 262 jmp+pad before cmp dx,0x3e8; refute still 254. */ /* R120: comma for-init loop, see ii */ /* R119: goto-label loop head (do-while R117, while/for forms earlier, obj 254 vs orig 262 short 8-byte align pad; orig xor edi,edi then jmp over pad to head 0x493d80, bottom jle head). Explicit entry goto plus bottom conditional goto mirrors orig block layout exactly and is the loop shape VC aligns with jmp+pad. Confirm obj 262 jmp+pad before cmp dx,0x3e8; refute still 254. */
                { /* R120: loop body block under for head */ /* R117: do-while head, bottom test on dword ii below (while-on-i16 R113, do-while R107-R109 predate dword ii R114 and ii-primary bottom R115, obj 254 vs orig 262 short 8-byte align pad; orig xor edi/jmp over pad to head 0x493d80, bottom movzx edi,dx/cmp edi,eax/jle head). Rotated do-while with ii as the tested induction value is the sibling loop shape VC aligns. Confirm obj 262 jmp+pad before cmp dx,0x3e8; refute still 254. */ /* B20R113: loop condition on i16 word carrier (condition on ii in every form R77-R112 incl do-while/for/while, obj 254 vs orig 262 short 8-byte align pad; i16==ii invariant at head, bottom i16=(ushort)++i, ii=i16). Orig XOR EDI/JMP over pad to aligned head 0x493d80, DX=i compares, EDI=movzx i index, bottom CMP EDI,highest/JLE head; siblings single-carrier loops get head alignment. Testing primary carrier may make VC7.1 recognize induction variable, emit align jmp+pad. Confirm obj 262 jmp+pad before head; refute still 254 or bottom compare changes without pad. */ /* B20R111: direct <= condition (negated-greater !(ii>highest) in R110 full for-header, do-while R107-R109, obj short 8-byte loop-align pad vs orig 262; orig bottom 0x493e30 cmp edi,eax / 0x493e36 jle head, xor edi/jmp over pad at entry). Literal jle polarity in the for-header may let VC7.1 rotate the loop into orig entry-jmp+pad shape instead of inverting the negated test. Confirm obj 262 pad before cmp dx,0x3e8; refute identical bytes/pad absent. */ /* B20R112: update moved to body bottom, see head */ /* B20R110: full for-header init/cond/update (do-while R107-R109, for-init only R106, bare for(;;)+break pre-R107, obj short 8-byte loop-align pad vs orig 262; orig 0x493d74 xor edi,edi/0x493d76 jmp over pad to head 0x493d80 cmp dx,0x3e8, bottom inc/movzx/cmp edi,eax/jle head, highest>=0 guard makes first test dead). Rotated for-loop entry block is the shape VC7.1 aligns with jmp+pad; confirm obj 262 pad before cmp dx,0x3e8; refute identical bytes/pad absent) */ /* R107: do-while loop form, bottom jle test (for+continue/break in current base; orig xor edi/jmp over 8-byte pad to head, cmp edi,eax/jle back). Confirm obj 262 with pad before cmp dx,0x3e8; refute pad still absent. */ /* B20R106: ii zero-init in for-init, decl-init dropped (obj short 8-byte loop-align pad vs orig 262; nested-if top R95/R103, guard polarity R101, bottom split R102/two-statement R105, claimant doses R74-R104 all inert, ii decl-init + bare for(;;) in every dose). Orig 0x493d74 xor edi,edi then 0x493d76 jmp over 8-byte pad to loop top 0x493d80, jle back from bottom: an explicit loop-init clause gives VC7.1 a loop-entry block matching that shape, which may trigger loop-head alignment pad emission. Confirm obj 262 with lea pad before cmp dx,0x3e8; refute identical bytes (pad still absent) or ii reseats. Same values/order. */
                // B18R14: pool reloaded into a loop-local
                // (orig mov ecx,[esi+8] once per iteration,
                // both arrays indexed off ecx, cf. 493e50
                // R13); m_8-> per test was +4.
                CPlayerPool35 *p; /* R153: register dropped from pool local p only (register since B20R91, plain only pre-R91 in no-pad obj254 shape; canonical-for R145 restored jmp+8B pad, obj263 vs orig262 through R152 pragma-x drop; orig mov ecx,[esi+8] 0x493d8b, ecx=pool caller-saved through m_24de4/m_25d84 loads, no callee-saved claimant). Unhinted ecx claimant reseeds loop allocator priority under pad shape, may shed the extra byte. Confirm obj262 pad kept; refute inert263/pad lost. */ /* B20R91: register pool local (claimants tried on i/aa/idd/highest/i16/pl/idu/iarg/check R74-R90, p never claimed; orig mov ecx,[esi+8] once per iteration, ecx=pool held through m_24de4/m_25d84 loads and still ecx at the distance call 0x465d60 with no reload, push eax/push ebx only). Register hint may pin p retention in ecx across the flag test into the distance call instead of a pool reload. Confirm: no mov ecx,[esi+8] reload before distance call, size toward 262; refute: inert or p claims a callee-saved reg. */ /* R84: assigned in the
                   condition below, after the i16 bound
                   test (orig cmp dx,0x3e8/jnc bottom, then
                   mov ecx,[esi+8] pool load, then
                   m_24de4 test); p=m_8 at loop top let VC
                   hoist the pool load ahead of the bound
                   cmp. Sequencing the assignment inside
                   the && chain pins load order. */
                // B19R8: player materialized in pl before
                // the idd bound test (orig cmp bx,1000 /
                // mov eax,m_25d84[i] speculative / jnc /
                // movzx edx,bx / cmp byte [edx+eax+0x155]
                // SIB 02) and the byte reached as
                // int[pointer] subscript -- (player+0x155)
                // [(uchar*)idd] -- so VC puts the pointer
                // operand (idd, edx) in the SIB base and
                // the int operand (player, eax) in the
                // index; every pointer[ int ] form gave
                // SIB 11 and the compound && loaded the
                // player after the bound branch (+3).
                if (1000 <= i16) continue; /* R159: operand-order commute on loop-head guard only (commute never in unit; register drops p/iarg/idu/pl/aa/i16 R153-R158 inert obj263 vs orig262 jmp+8B pad kept; orig cmp dx,0x3e8 0x493d80/jnc bottom). Constant-first guard reseeds head allocator priority, may shave the 1-byte excess. Confirm obj262 pad kept; refute inert 263 or pad lost. */ /* R145: guard continue to for-update, see head */ /* R138: inverted head guard + continue to do-while condition (nested positive-if since R95, continue only at bottom R79; orig cmp dx,0x3e8/jnc 0x493e24 bottom inc/test, xor edi/jmp over 8B pad to head 0x493d80, obj254 vs262). Guard-exit head is the loop shape VC7.1 aligns. Confirm obj262 jmp+pad before cmp dx,0x3e8; refute still 254 or continue target reshapes bottom. */ if (!(p = m_8)->m_24de4[ii]) continue; /* R148: remaining guards inverted to continue-to-for-update (head guard R145 only; nested positives since R95, obj263 vs orig262 pad restored R146). Orig every guard jumps to bottom inc: jz 0x493e24 m_24de4 null, jz i16==idd, jnc idu>=1000 after pl load, jz flag. Confirm obj262; refute 263 identical or pad lost. */ if (i16 == (unsigned short)idd) continue; { { // R80
                  const int pl = (int)p->m_25d84[ii]; /* R156: register dropped from pl only, const kept (register+const since B20R98, never dropped; canonical-for R145 restored jmp+8B pad, obj263 vs orig262 through R153 plain p/R154 plain iarg/R155 plain idu; orig mov eax,[ecx+edi*4+0x25d84] 0x493dab, pl write-once in caller-saved eax feeding cmp byte [edx+eax+0x155] 0x493db7, no callee-saved claimant). Unhinted const eax claimant reseeds loop allocator priority, may shed the extra byte. Confirm obj262 pad kept, cmp bx,0x3e8 before pl load; refute inert263/pad lost/pl reseats callee-saved. Semantics identical. */ /* B20R98: register+const pl (register R85/int R86, other claimants R87-R97, pl const never). Orig write-once eax mov eax,[ecx+edi*4+0x25d84] speculative before jnc, cmp byte [edx+eax+0x155],0; const cannot coalesce idu/iarg, may pin load/SIB toward 262. Frame/semantics unchanged. Confirm load before jnc SIB; refute identical/callee-saved. */ /* R86: int-typed player local (orig raw dword in eax, never null-tested, SIB 02; pointer-typed in every R74-R85 form, int form used in sibling 493e50 B19R9). Confirm: speculative load before jnc, cmp byte [edx+eax+0x155], obj toward 262. Refute: inert or SIB flips to 11. */ /* R85: register player (orig mov eax,[ecx+edi*4+0x25d84] speculative before jnc, cmp byte [edx+eax+0x155] flag SIB with player held in eax, ebp=aa/ebx=idd/edi=ii; pl plain in every R74-R84 form, register claim only on aa/idd/i16). Claiming the eax home mirrors orig single-base SIB seating and may pin the speculative load before the id bound branch. */
                  // B19R9: idu widened in its own statement
                  // after the pl load (orig cmp bx,1000 /
                  // mov eax,player speculative / jae /
                  // movzx edx,bx, cmp byte [edx+eax+0x155]);
                  // R8 cast-in-condition scheduled movzx
                  // eax,bx first and put player in edx.
                  /* B20R88: asm evidence: orig cmp bx,0x3e8 /
                     mov eax,[ecx+edi*4+0x25d84] speculative /
                     jnc bottom / movzx edx,bx / cmp byte
                     [edx+eax+0x155],0 -- word bound compare,
                     widening only after the branch for the
                     SIB base. Unsigned-int idu (B19R9 onward)
                     lets VC materialize movzx edx,bx ahead of
                     a dword cmp edx,0x3e8. Ushort idu keeps
                     cmp bx,0x3e8 and defers movzx to the
                     pointer cast in the subscript. Confirm:
                     cmp bx,0x3e8 before player load, movzx
                     edx,bx after jnc; refute: identical bytes
                     (VC already word-compared) or idu claims
                     a callee-saved reg. */
                  const unsigned short idu = (unsigned short)idd; /* B20R161: const idu, register dropped R155 and const never on this seat (p/idu/pl/aa/i16 register drops R153-R158, head-guard commute R159, const iarg R160 inert obj263 vs orig262 jmp+8B pad kept; orig cmp bx,0x3e8 0x493da6/mov eax,[ecx+edi*4+0x25d84] speculative 0x493dab/jnc bottom/movzx edx,bx 0x493db4, idu write-once word view of ebx=idd). Write-once const claimant in loop body reseeds allocator priority, may shave 1-byte excess. Confirm obj262 pad kept, cmp bx before pl load; refute inert263 or pad lost. Semantics identical. */ /* R155: register dropped from idu only (register since B20R89, plain only R88 no-pad obj254; obj263 vs orig262 pad kept R153/R154; orig cmp bx,0x3e8 0x493da6/movzx edx,bx 0x493db4, idu word view of ebx=idd). Confirm obj262 pad cmp bx before pl load; refute inert263/pad lost. Semantics identical. */ /* B20R89: register idu (R88 plain ushort idu; orig cmp bx,0x3e8, movzx edx,bx after jnc, idu word claimant in bx then edx base; register hint on idu itself untried, may pin word compare and defer widening. Confirm cmp bx before player load; refute inert or callee-saved claim) */
                  if ((unsigned short)idd >= 1000) continue; if (!( /* R148: inverted idu/flag guards, see head */ /* B20R103: nested-if idu/flag tests, && chain dropped (nested-if loop-top R95 covered only i16/p/m_24de4, guard polarity R101, bottom split R102, obj short the 8-byte loop-align pad vs orig 262; orig cmp bx,0x3e8/speculative player load/jnc bottom/movzx edx,bx/cmp byte [edx+eax+0x155]/jz bottom as sequential branches). Splitting the last && pair into nested ifs completes orig's sequential-test CFG, aiming loop recognition emits the align pad. Confirm obj 262 with pad, cmp bx before player load; refute identical bytes or size move. */
                    // B19R3: id as the pointer base, player
                    // as index (orig cmp byte [edx+eax+
                    // 0x155], edx=movzx id, eax=player);
                    // integer-add form swapped base/index.
                    // B19R4: member-array form, id as base
                    // pointer, player as index (orig cmp
                    // byte [edx+eax+0x155]); pointer-add
                    // form swapped SIB base/index.
                    // B19R5: reversed subscript, player
                    // int as subscript of idd's m_155
                    // array (orig cmp byte [edx+eax+
                    // 0x155], base=idd edx, index=
                    // player eax); member form swapped
                    // SIB base/index.
                    // B19R6: id as the byte-pointer base,
                    // player+0x155 as the int subscript
                    // (orig cmp byte [edx+eax+0x155],
                    // base=idd edx, index=player eax,
                    // disp folded); reversed-subscript
                    // and member forms both gave base=
                    // player SIB.
                    // B19R7: roles swapped -- player as
                    // the byte-pointer, idd+0x155 as the
                    // int subscript; VC7.1 puts the
                    // subscript value in the SIB base and
                    // the pointer in the index, so this
                    // gives orig cmp byte [edx+eax+0x155]
                    // (SIB 02) where ptr=idd gave SIB 11.
                    (pl + 0x155)
                        [(unsigned char *)idu])) continue; // B19R9: idu
                    // R10: V58+V7 duplicated in both arms
                    // with the distance test negated (orig
                    // lea eax,[esp+18] / lea eax,[esp+1e]
                    // into the common V58/V7 sequence); the
                    // R9 partial duplication collapsed to a
                    // pid-pointer select (-25), full
                    // duplication was +3 in R8.
                    // B19R2: single V7 via pp select (orig
                    // lea eax,[esp+18]/jmp common vs lea
                    // eax,[esp+1e] into common V58/V7);
                    // duplicated V7 tails merged by VC
                    // without the lea arms (-17).
                    // B19R3: no goto out of the loop body
                    // (orig jmp over a 7-byte loop-align
                    // pad to the loop top; the goto form
                    // lost loop recognition/align, -13)
                    // and pp as a ternary in the else arm
                    // (orig lea eax,[esp+18]/jmp common
                    // vs lea eax,[esp+1e] into common).
                    // B19R4: pp assigned in each arm (orig
                    // lea eax,[esp+18]/jmp common vs lea
                    // eax,[esp+1e] into common V58/V7);
                    // ternary select collapsed the lea arms.
                    // B19R5: V58+V7 duplicated in both
                    // arms inside the for(;;) loop (orig
                    // lea eax,[esp+18]/jmp common vs lea
                    // eax,[esp+1e] into common V58/V7;
                    // identical tails suffix-merge
                    // leaving the lea arms, cf. 40e7c0
                    // cross-jump); pp select merged the
                    // lea arms and lost the align pad
                    // (-13). Duplication was +3 only in
                    // the old do-while shape.
                    // B19R9: pp assigned in each arm + single
                    // V7, distance i arg loaded from its slot
                    // (orig push dword [i slot]/push ebx for
                    // the distance call, lea eax,[esp+18]/jmp
                    // vs lea eax,[esp+1e] into common V58/V7,
                    // one push edi); R8 duplicated V7 shared
                    // the push edi with the distance arg and
                    // kept both V58 tails apart (+3). pp
                    // select collapsed only in the old
                    // do-while / push-shared shapes.
                    /* B20R76: asm evidence: orig jmp over an
                       8-byte loop-align pad to the loop top,
                       lea eax,[esp+0x18]/jmp common vs lea
                       eax,[esp+0x1e] into the common V58/V7
                       tail, distance jnz straight to the
                       bottom inc. Obj is exactly 8 short
                       (254 vs 262) = the align pad: the
                       goto to the in-loop label breaks VC
                       loop recognition/alignment. V7
                       duplicated in both arms (untried in
                       the R74 volatile-i/ii shape; +3 only
                       in the old do-while/push-shared
                       shapes) so suffix-merge leaves the
                       lea arms, no goto, loop recognized.
                       Confirm: obj 262 with pad; refute:
                       still 254 (pad not the deficit) or
                       265 (tails fail to merge, R19R9). */
                    /* B20R90: check tested through volatile byte view (claimants on i/aa/idd/highest/i16/pl/idu and iarg copy B20R87, check never claimed). Orig 493dc1 mov al,[esp+0x30], test al,al, jz else-arm -- load+test where plain if (check) uchar param can collapse to cmp byte [esp+0x30],0, one byte shorter. Volatile view forces al load+test in orig position after m_155 flag test, read once per iteration, no new local/EH/frame. Confirm: mov al,[check slot], test al,al, jz obj +1 toward 262; refute: identical or check home moves. */
                    struct Send00493D40 { /* B20R127: common V58/V7 tail helper per LEA arm (helper boundary never, obj254 vs262 missing 8B loop pad; orig jmp+pad head cmp dx,0x3e8). Confirm 262 jmp+pad; refute inert 254/>262. */ static __forceinline void Run(CRak35 *rak, int aa, CId35 *slot, int ii) { rak->V7(aa, 1, 7, 1, *rak->V58(slot, ii), 0); /* R167: V58 result sunk inline into V7 argument, register pid local dropped (named pid in helper since R127; obj263 vs orig262 jmp+pad kept; orig V58 eax derefed directly edi=[eax]/ax=[eax+4] 0x493e04 into V7 copy). Confirm obj262 pad kept, eax deref into V7 pushes; refute inert263 or pad lost. */ } };
                    { CId35 *&pidSlot = *(CId35 **)&a; pidSlot = &pids137.hi137; /* pidSlot homed in dead a slot: own stack home grew frame 0x14->0x18, obj268 vs262; orig LEA eax select only. Confirm 262 sub esp,0x14; refute frame stays 0x18 */
                    if (*(volatile unsigned char *)&check) {
                        /* B20R87: asm evidence: orig mov
                           eax,[esp+0x10] (i dword slot) /
                           push eax / push ebx / call
                           0x465d60 -- distance i arg loaded
                           via eax, not push dword [i].
                           Volatile i passed directly (R74)
                           is a memory variable VC may push
                           from its slot; an explicit int
                           copy materializes the volatile
                           load in eax before the push,
                           mirroring orig register-carried
                           i spilled to its slot. Confirm:
                           mov eax,[i]/push eax/push ebx at
                           the distance call; refute:
                           identical bytes (copy folded to
                           push-mem) or copy claims a
                           callee-saved reg. */
                        const int iarg = i; /* B20R160: const iarg, register dropped R154 and const never on this seat (p/idu/pl/aa/i16 drops R153-R158 and head-guard commute R159 inert obj263 vs orig262 jmp+8B pad kept; orig mov eax,[esp+0x10] 0x493dc9/push eax/push ebx/call 0x465d60, iarg write-once in caller-saved eax). Write-once const claimant in check arm reseeds loop allocator priority, may shave 1-byte excess. Confirm obj262 pad kept; refute inert263 or iarg claims callee-saved. Semantics identical. */ /* R154: register dropped from iarg only (register since B20R94, plain only B20R87-R93 in no-pad obj254 shape; canonical-for R145 restored jmp+8B pad, obj263 vs orig262 through R153 plain p; orig mov eax,[esp+0x10] 0x493dc9/push eax/push ebx/call 0x465d60, iarg caller-saved eax, no callee-saved claimant). Unhinted iarg reseeds loop allocator priority, may shed the extra byte. confirm=obj262 pad kept mov eax,[i]/push eax; refute=inert263/pad lost/push-mem fold. */ /* B20R94: register iarg claimant (orig 0x493dc9 mov EAX,[ESP+0x10] i slot/push EAX/push EBX/call 0x465d60 -- volatile i loaded into EAX before both arg pushes; plain iarg since B20R87 can fold back to push dword [i] or slot. All callee-saved seats taken (EBX idd, EBP aa, ESI this, EDI ii), so the hint only claims the EAX load position, dies at the call, frame 0x14 unchanged. Claimants R74-R93 went to i/aa/idd/highest/i16/ii/pl/idu/p/check/pid, never iarg itself. Confirm: mov EAX,[i]/push EAX/push EBX, size toward 262; refute: inert, push-mem form, or seat/frame shift) */
                        /* B20R96: asm evidence: orig 0x493dd4
                           fstp float [esp+0x28] (the a param
                           slot, dead since aa=ebp copy at
                           0x493d6c), 0x493dd8 mov ecx,
                           [esp+0x28], push ecx, mov ecx,esi,
                           call 0x493cf0. Nested float-arg form
                           (R4 onward) lets VC pick its own
                           fstp temp/push form. Explicit store
                           through *(float *)&a then reload as
                           the Method00493CF0 argument mirrors
                           the param-slot reuse exactly; no new
                           local, frame 0x14/EH unchanged (no EH
                           in this unit). Confirm: fstp/mov/
                           push via a slot, size toward 262.
                           Refute: identical bytes (VC already
                           reused a slot) or fstp temp moves. */
                        *(float *)&a = p->Method00465D60(idd, iarg);
                        if (Method00493CF0(*(float *)&a) == 0) { /* B20R132: in-loop goto removed, Send duplicated per arm (goto kept through helper R127 + aa-const-drop R128, obj254 vs262 missing jmp+8B pad; orig xor edi,edi 0x493d74/jmp over pad/head cmp dx,0x3e8 0x493d80, distance jnz 0x493de6 to bottom, check jz 0x493dc7 to lea pids[1] arm, lea pids[0] 0x493de8/jmp common V58/V7). The goto to an in-loop label is the remaining loop-recognition/alignment blocker (R76 hypothesis, never actually removed); structured arms + suffix-merge of identical Run tails should leave orig lea arms and restore pad. Confirm obj262 jmp+pad before cmp dx,0x3e8; refute inert 254 or >262 tails unmerged. */
                            pidSlot = &pids137.lo137;
                            Send00493D40::Run(m_40, aa, pidSlot, ii);
                        }
                    } else
                    Send00493D40::Run(m_40, aa, pidSlot, ii);
                    }
                  }
                }
                /* B20R77: bottom compare on the ushort
                   truncation of ++i (orig mov edx,[i]/
                   mov eax,[highest]/inc edx/movzx edi,dx/
                   cmp edi,eax/mov [i],edx/jle loop top,
                   edi=movzx i carried into cmp dx,1000/
                   cmp dx,bx and the m_24de4/m_25d84 SIB
                   index; obj 254 vs orig 262 before R76
                   duplicated-V7 dose, full-int ++i>
                   highest compare in every R74-R76 form).
                   Orig i is a dword slot whose loop
                   value is the 16-bit truncation (edx
                   word compares, edi movzx); casting
                   ++i to unsigned short for the bottom
                   test mirrors movzx edi,dx/cmp edi,eax
                   exactly and lets edi carry into the
                   next iteration's ii, instead of a
                   full-int cmp edx,eax plus ii reload.
                   Same slot inc/store, loop bounds for
                   highest<=1000 unchanged. */
                /* R79: asm evidence: orig bottom cmp
                   edi,eax/jle loop-top (continue polarity
                   into the aligned loop head); >highest/
                   break inverts to jg-exit. Explicit
                   continue mirrors orig branch polarity
                   in the R78 ii-carried shape. */
                /* R81: bottom carrier assignment nesting
                   swapped, i16 outermost (orig mov edx,[i]/
                   mov eax,[highest]/inc edx/movzx edi,dx/
                   cmp edi,eax/mov [i],edx/jle: edx word
                   carrier is the primary truncated value,
                   edi=movzx dx is derived from it; R80
                   ii=i16=... makes ii primary and i16 the
                   copy, seating the truncation in edi first
                   with a copy to edx). i16=ii=... should
                   seat inc/truncation in edx and derive
                   edi by movzx as orig, same size/values. */
                /* B20R110: bottom carriers moved to for-update, see head */ /* R105: bottom carriers as two sequenced statements, i16 (dx) primary then ii=movzx derived (chained i16=ii R81/R102 and ii=i16 forms, obj short 8-byte align pad vs orig 262; orig bottom mov edx,[i]/inc edx/movzx edi,dx/cmp edi,eax). Separate statements spell dx-then-edi derivation exactly, may restore loop recognition/pad. Confirm obj 262 with pad; refute identical. */ /* B20R102: bottom carrier assignment split out of the condition, compare on ii (chained assignment-in-condition since R77/R79/R81, obj short the 8-byte loop-align pad vs orig 262; guard polarity R101, nested-if top R95, claimant doses R91-R100 inert). Orig bottom is separate sequenced steps: mov edx,[i] 0x493e24 / mov eax,[highest] / inc edx / movzx edi,dx / cmp edi,eax / mov [i],edx / jle loop top -- the compare operand is edi=ii (movzx result), not the dx word carrier. Splitting the assignment into its own statement and comparing ii spells that order, aiming loop recognition emits the align pad. Confirm obj 262 with pad, cmp edi,eax/jle; refute identical bytes or size move. Same values/order. */
                /* B20R123: carrier update moved to for-header, see head */ /* B20R115: dword ii primary at bottom, i16 derived (i16-primary two-statement R105, i16 condition R113, dword ii decl R114, obj 254 vs orig 262 short 8-byte align pad; orig bottom mov edx,[i]/inc edx/movzx edi,dx/cmp edi,eax/store, edi is the dword induction value, dx only word-compare carrier). Making ii the first-born bottom value and i16 its truncation copy may restore loop recognition and the jmp+pad head. Confirm obj 262 pad before cmp dx,0x3e8; refute still 254 or bottom gains copy. */ /* B20R112: bottom update, see head */
            } } /* R145: bottom test in for head/update, see head */ /* B20R126: do-while bottom test, see head */ /* R122: bottom break dropped, see for head */ /* R121: positive guard close below */ /* R120: bottom break under for head, see ii */ /* R119: bottom conditional goto, see head */
    } } /* R139: nested guard closes, see head */ /* R121: positive guard close */
}
#pragma optimize("x", off) /* R147: restore default scheduling after 0x493d40 Wrap */

// 0x00493e50 (send RPC to players streaming in vehicle)
NETGAME35(CUnk00493E50)
    void Wrap(int a, unsigned short vehicle, unsigned short except);
};

void CUnk00493E50::Wrap(int a, unsigned short vehicle,
                        unsigned short except)
{
    // R8: plain pid local (orig lea eax,[esp+0x1a], frame
    // sub esp,0xc = highest slot + pid + pad); the pidWrap
    // struct form was same-size, bytes off.
    // R10: decl order pid/i/highest (orig pid at the frame
    // top, highest slot below the i gap); pid/highest/i
    // put highest four bytes higher, same size.
    // B19R5: pidWrap with 2-byte head pad as in matched
    // 493960 (orig lea eax,[esp+0x1a] for &pid, frame
    // highest+pad2+pid = sub 0xc); plain pid lea was
    // [esp+0x18], same-size. Combined with register i
    // (untried pairing; pidWrap alone predates it).
    struct { unsigned short m_0; CId35 m_2; } pidWrap;
    // B19R3: register i (orig i=ebp only, pid at frame
    // top lea [esp+0x1a] after push; plain i kept a
    // 2-byte slot above pid, lea [esp+0x18], same-size).
    register unsigned short i = 0;
    int highest;
    // R7: player pool cached in pool assigned in the test
    // (orig mov edi,[esi+8] / test edi, highest loaded
    // through edi, loop reloads m_8 from [esi+8]); the R6
    // vp cache took a callee-saved register orig leaves
    // to i/highest/a (ebp/edi/ebx).
    CPlayerPool35 *pool;
    if ((pool = m_8) && m_c) {
        // R11: Get inlined by hand as a branch assignment
        // (orig cmp ax,2000/jc, xor edx,edx/jmp vs movzx
        // edx,ax / mov edx,m_3f54[edx], then cmp ax,2000
        // again for m_2014); the Get() call form was
        // same-size, bytes off.
        // R12: obj as a ternary initializer (orig cmp
        // ax,2000/jc load vs xor edx,edx/jmp join, then
        // cmp ax,2000 again for m_2014); the R11 branch
        // assignment let VC CSE the vehicle test.
        // B19: ternary arms flipped (orig cmp ax,2000 /
        // jc to the m_3f54 load, xor edx,edx fallthrough);
        // the vehicle<2000 form emitted jnc over the load.
        void *obj = vehicle >= 2000 ? 0 : m_c->m_3f54[vehicle];
        // R4: vehicle param used directly as the index --
        // VC7.1 itself widens the param slot (orig movzx
        // eax,ax / mov [esp+0x24],eax, reload [esp+0x24] as
        // EDX for cmp byte [edx+ecx+0x53d],0); the R3
        // volatile vehp pointer cost a lea/reload per use.
        // R9: nested tests in orig order (vehicle<2000,
        // m_2014[vehicle] loaded/tested with the widened
        // vehicle stored back to its slot, then obj);
        // the compound && was same-size, bytes off.
        // B18R14: vehicle bound, m_2014 and obj as three
        // nested tests (orig cmp ax,2000/jnc, test
        // ebx,jz, test edx,jz as separate branches);
        // the && compound was same-size, bytes off.
        if (vehicle < 2000) {
          if (m_c->m_2014[vehicle]) {
          if (obj) {
            highest = pool->m_30d50;
            if (highest >= 0) {
                // R5: a cached in a local before the loop
                // (orig mov ebx,[a slot] after the highest
                // test, push ebx in the loop; except and
                // vehicle stay in their param slots, cmp
                // bp,word [except] / mov edx,[vehicle]).
                int aa = a;
                do {
                    // R13: pool reloaded into a loop-local
                    // (orig mov ecx,[esi+8] once per
                    // iteration, both arrays indexed off
                    // ecx); m_8-> per test was same-size,
                    // bytes off.
                    // B19R2: i bound as outer nested test
                    // (orig cmp bp,1000/jnc before mov
                    // ecx,[esi+8]); p load before the
                    // compound hoisted above the cmp,
                    // same-size bytes rotated at +0x7b.
                    if (i < 1000) {
                        CPlayerPool35 *p = m_8;
                        if (p->m_24de4[i] && i != except) {
                          // B19R9: pl int local + vehp pointer
                          // local assigned after the pl test
                          // (orig mov ecx,player/test/mov
                          // edx,[vehicle slot]/cmp byte
                          // [edx+ecx+0x53d] SIB 0a, the only
                          // diff); every cast-expression
                          // subscript R3-R8 gave SIB 11 with
                          // player as base. A named pointer
                          // local may seat vehicle as base.
                          int pl = (int)p->m_25d84[i];
                          if (pl) {
                            char *vehp = (char *)(unsigned int)
                                              vehicle;
                            if (vehp[pl + 0x53d]) {
                            // B19R3: vehicle as pointer base,
                            // player as index (orig cmp byte
                            // [edx+ecx+0x53d]); integer-add
                            // form swapped SIB base/index.
                            // B19R4: member-array form,
                            // vehicle as base pointer,
                            // player as index (orig cmp
                            // byte [edx+ecx+0x53d], SIB 0a);
                            // pointer-add gave SIB 11.
                            // B19R5: reversed subscript,
                            // player int as subscript of
                            // vehicle's m_53d array (orig
                            // cmp byte [edx+ecx+0x53d],
                            // SIB 0a base=vehicle edx,
                            // index=player ecx); member
                            // form gave SIB 11.
                            // B19R6: vehicle as the byte-
                            // pointer base, player+0x53d
                            // as the int subscript (orig
                            // cmp byte [edx+ecx+0x53d]
                            // SIB 0a, the function's only
                            // diff); member/reversed forms
                            // gave SIB 11 base=player.
                            // B19R7: roles swapped --
                            // player as byte-pointer,
                            // vehicle+0x53d as int
                            // subscript; VC puts subscript
                            // in SIB base, pointer in
                            // index, giving orig cmp byte
                            // [edx+ecx+0x53d] SIB 0a (only
                            // diff) vs SIB 11 for ptr=vehicle.
                            // B19R8: int[pointer]
                            // subscript -- (player+0x53d)
                            // [(uchar*)vehicle] -- so VC
                            // puts the pointer operand
                            // (vehicle, edx) in the SIB
                            // base and the int operand
                            // (player, ecx) in the index
                            // (orig cmp byte [edx+ecx+
                            // 0x53d] SIB 0a, the only diff);
                            // every pointer[int] form
                            // R3-R7 gave SIB 11.
                            m_40->V7(aa, 1, 7, 1,
                                     *m_40->V58(&pidWrap.m_2, i),
                                     0);
                            }
                          }
                        }
                    }
                } while (++i <= highest);
            }
          }
          }
        }
    }
}

// 0x00494f00 (packet handler: byte + 31-byte block to player)
NETGAME35(CUnk00494F00)
    void Wrap(CPacket35 *packet);
};

void CUnk00494F00::Wrap(CPacket35 *packet)
{
    unsigned char a;
    char buf[32];
    CPlayerPool35 *pool = m_8;
    CPlayer35 *player = pool->Get(packet->m_0);
    CBit35 bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x1f);
        if (player) {
            player->Method00483700(buf);
        }
    }
}

#pragma optimize("x", on) /* R147: Pentium-Pro scheduling x scoped to Wrap only (never in unit; obj274=orig, sole diff lea edx buf ahead of push ebp +0x91, orig push ebp 0x495311 first then lea edx,[esp+0x14] 0x495312; gm/buf/guard/helper/assume axes R35-R145 inert). Confirm push ebp +0x91 ahead of lea, size274; refute identical first diff/size moves, then drop pragma. Restore after Wrap. */
// 0x00495280 (packet handler: byte + 18-byte block, script check)
NETGAME35(CUnk00495280)
    void Wrap(CPacket35 *packet);
};

void CUnk00495280::Wrap(register CPacket35 *const packet) /* B20R100: register+const packet param (obj 274=orig, lea edx buf ahead of push ebp +0x91 vs orig push ebp 0x495311 first; state/pool/player/gm claimants R72-R99 inert, packet plain in every dose). Orig 0x49529e mov edi,[packet slot], edi=packet write-once held across bs/player blocks; hinted const head claimant reseats shrink-wrapped ebp save priority ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */
{
    /* B20R35: asm evidence: orig ebx=player, esi=this,
       edi=packet, ebp=gm pushed at player-block entry;
       lea ecx,[esp+0x24] (&bs) hoisted before jne state,
       reused as ReadBits this and dtor this on jne path.
       Player declared before a plain self=this local so
       claimant order is player/self/packet; gm is the sole
       register local (register player took ebp in R34);
       pool local dropped (orig ecx=[esi+8] single use,
       reloaded for Method00463DA0); bsp=&bs named before
       the state check to materialize &bs ahead of jne. */
    /* B20R36: asm evidence: orig mov ax,[edi]/cmp ax,0x3e8
       then mov esi,ecx/mov ecx,[esi+8] before jc, and ebp
       pushed only at player-block entry (0x495311). Obj
       pushed ebp at entry and jumped jc before esi/ecx
       loads: register gm forced entry save. Id local
       evaluated before pool local so cmp precedes the
       esi/pool loads; gm plain block local for late ebp. */
    /* B20R37: asm evidence: orig mov ax,[edi]/cmp ax,0x3e8
       before mov esi,ecx/mov ecx,[esi+8]/jc, ebx=player,
       esi=this, edi=packet, ebp=gm late. Obj player took
       ebp (xor ebp,ebp at +0x34): self/id/pool locals are
       extra claimants ahead of player. Natural member
       form player=m_8->Get(packet->m_0) leaves only
       player/this/packet/gm claimants and reproduces
       cmp-before-this/pool-load order from Get inline. */
    /* B20R38: asm evidence: orig ebx=player, esi=this,
       edi=packet, ebp=gm pushed at player-block entry,
       ecx=[esi+8] pool loaded between cmp ax,0x3e8 and
       jc (matched siblings 494f00/4953a0 use pool local
       for exactly that load). Obj player=ebp: named
       gm/fs locals are extra claimants ahead of player.
       Pool local restored; gm/fs dropped for natural
       m_4 && m_0 / !m_4->.. || !m_0->.. member form so
       gm is a late CSE temp (ebp) after player/this/
       packet, fs stays in ecx as orig. */
    /* B20R52: asm evidence: orig mov eax,[esi+0x5e]/
       cmp eax,1, lea ecx,[esp+0x24] (&bs) before jnz,
       push eax as ReadBits arg: state is an eax temp
       whose load precedes the &bs lea. No-state form
       (R51) obj 273 vs orig 274; state declared before
       bs (R48) emitted jnz at +0x65. State declared
       first of all locals, assigned after bs ctor, is
       the untried claimant position for eax+lea order. */
    int state; /* B20R128: register dropped from state under derived helper R121-127 (register since R97; orig push ebp 0x495311 before lea edx buf, obj274 exact lea ahead). Confirm 274 push-ebp-first; refute inert. */ /* B20R97: register state (obj 274 = orig, lea edx buf ahead of push ebp at +0x91 vs orig push ebp 0x495311 first, lea edx,[esp+0x14] 0x495312, ebp=[esi] sunk 0x495323; gm reference R95, direct buf decay R96 inert, state plain in every dose). Orig state is the m_5e value tested once then passed as ReadBits flag, dead before the player block; hinting that early claimant reseats shrink-wrapped ebp save priority ahead of the buf lea. Frame/EH state unchanged, semantics identical. Confirm push ebp at +0x91 ahead of lea, size 274; refute identical first diff. */
    volatile unsigned char a; /* R159: volatile byte claimant, first volatile seat in unit (state/pool/player/gm/packet/self137 claimant and drop forms R72-R158 all lea edx buf ahead of push ebp +0x91, obj274=orig; orig push ebp 0x495311 first then lea edx,[esp+0x14] buf, a zero-store mov byte ptr [esp+0x1b],0 0x4953f3 before ReadBits). Pinned slot store reseeds shrink-wrapped ebp-save scheduling in player block, may pin push ebp ahead of buf lea. Confirm push ebp +0x91 ahead of lea size274; refute identical first diff. */
    struct { char b[18]; } bufWrap; char (&buf)[18] = bufWrap.b; /* B20R115: buf as struct-wrapped array reference (bufp pointer/ref R90-R93 inside player block, gm/region/comma/pl-alias axes R72-R114 all left lea edx buf ahead of push ebp +0x91, obj 274=orig; orig push ebp 0x495311 first, lea edx,[esp+0x14], push edx, mov ecx,ebx, call). Aggregate-wrapped buf cannot be register-allocated and its lea is born only via the reference at Read/call-arg sites, which may sink it behind the shrink-wrapped ebp save. Frame/EH unchanged. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff or buf slot moves. */
    register CPlayerPool35 *pool = m_8; /* B20R160: register pool, first register seat on pool (const R99-R154/plain since, volatile byte a R159, helper claimant drops R156-R158 all lea edx buf ahead of push ebp +0x91, obj274=orig; orig push ebp 0x495311 first then lea edx,[esp+0x14] buf, pool ecx=[esi+8] 0x4952ae caller-saved feeding player Get). Hinted head claimant before player birth reseeds shrink-wrapped ebp-save scheduling priority, may pin push ebp ahead of buf lea. Confirm push ebp +0x91 ahead of lea size274; refute identical first diff or pool claims callee-saved. Semantics identical. */ /* R154: const dropped from pool only (const since B20R99, plain only pre-R99 before derived helper R121/free-static self137 R137/pragma-x R147/plain gm R152; obj274=orig lea edx,buf ahead of push ebp +0x91, orig push ebp 0x495311 first then lea edx,[esp+0x14] 0x495312, pool ecx=[esi+8] 0x4952ae caller-saved single Get use). Unhinted early claimant reseeds shrink-wrapped ebp-save priority ahead of buf lea. confirm=push ebp +0x91 ahead of lea, size274; refute=identical first diff. */ /* B20R99: const pool (obj 274=orig, lea edx buf ahead of push ebp +0x91 vs orig push ebp first; const player R98/register state R97/gm axes R72-R96 inert, pool plain in every dose). Write-once early claimant reseats save scheduling. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */
    CPlayer35 *const player = pool->Get(packet->m_0); /* R155: const outer player only (const only B20R98 pre-helper; helper R137/plain gm R152/plain pool R154, obj274=orig lea edx,buf ahead push ebp +0x91; orig push ebp 0x495311 then lea edx,[esp+0x14] 0x495312, ebx write-once 0x4952ba). Confirm push ebp ahead lea size274; refute identical. Semantics identical. */ /* B20R98: const player no register (obj 274=orig, lea edx buf ahead push ebp +0x91 vs orig push ebp first; gm R85-R95/direct buf R96/register state R97 inert, player plain since R35, register player took ebp R34). Orig player=ebx write-once; const early claimant reseats save scheduling ahead buf lea. Frame/EH/semantics unchanged. Confirm push ebp +0x91 ahead lea 274; refute identical. */
    /* B20R48: asm evidence: orig lea ecx,[esp+0x24] (&bs)
       at +0x65 before jnz state at +0x69, ecx reused as
       ReadBits this and dtor this on jnz edge (jnz target
       skips merge lea). Bsr reference bound after state
       load (R47) still gave jnz at +0x65. State declared
       before bs but assigned after ctor (orig load point
       mov eax,[esi+0x5e] after bs ctor) with plain bs
       member calls is the untried claimant order: state
       claimant precedes bs, so &bs materializes ahead
       of cmp/jnz and serves ReadBits/Read/dtor. */
    CBit35 bs(packet->m_10, packet->m_8, 0);
    /* B20R51: asm evidence: orig mov eax,[esi+0x5e]/
       cmp eax,1, lea ecx,[esp+0x24] (&bs) before jnz,
       push eax as ReadBits third arg: state is a CSE
       temp in caller-saved eax, not a callee-saved
       local (matched sibling 494f00 keeps its state
       local in esi). Named state/bsr/goto axes
       (R35/R47-R50) all emitted jnz at +0x65. No
       state local: m_5e read in the condition and
       again as ReadBits arg, plain bs member calls. */
    state = m_5e;
    /* R75: gm declared here, after player/this/packet
       claimants and bs ctor, before the state guard
       (block-entry plain decl R73 and gm=gm R74 both
       sank the ebp save past the buf lea; register gm
       R72 same). Orig push ebp is first insn of player
       block, ebp=[esi] load stays after Method004876A0
       inside if(m_4). A gm whose scope spans the guard
       may shrink-wrap its ebp save to player-block
       entry while assignment remains in if(m_4). */
    /* B20R76: asm evidence: orig push ebp at +0x91 as
       first insn of the player block, before lea
       edx,[esp+0x14] buf arg; obj same size, first diff
       +0x91 lea edx,[esp+0x10] scheduled ahead of the
       ebp save. Plain gm before the guard (R75) and
       register gm at block entry (R72) both left the
       save sunk past the lea; register gm declared
       before the state guard is the untried pairing:
       the register claimant spanning the guard may
       raise the shrink-wrapped save's scheduling
       priority ahead of the buf lea, while the ebp
       load stays inside if(m_4) after the call.
       Confirm: push ebp at +0x91, full match;
       refute: identical first diff (scheduling inert). */
    /* R81: gm moved into for-init below. */
    /* B20R54: asm evidence: orig lea ecx,[esp+0x24] (&bs)
       before jnz state, ecx reused as ReadBits this on
       fallthrough and dtor this on jnz edge (jnz target
       skips merge lea); obj jnz at +0x65, lea rematerialized
       per use. Bsr/bsp/goto-label/state-decl axes inert.
       Plain early return makes bs destruction the direct
       jnz cleanup while ReadBits needs ecx on fallthrough,
       so &bs materializes ahead of the branch. */
    if (1 != state) goto done495280; /* B20R161: comparison commute on state guard only (commute never in unit; state/pool/player/gm/packet/self137 claimant and drop forms R72-R160 incl volatile byte a R159/register pool R160 all lea edx buf ahead of push ebp +0x91, obj274=orig; orig mov eax,[esi+0x5e] 0x4952d4/cmp eax,1 0x4952d7/jnz 0x495368 dtor, push ebp 0x495311 first in player block then lea edx,[esp+0x14] buf 0x495312). Constant-first guard reseeds shrink-wrapped ebp-save scheduling priority ahead of buf lea. Confirm push ebp +0x91 ahead of lea size274; refute identical first diff. Semantics identical. */ /* B20R103: state guard goto-extraction to shared cleanup label, early return dropped (early-return state R54 + goto player guard R102 as separate cleanup paths, gm/direct-m_0/claimant forms R72-R101 all lea edx buf ahead of push ebp +0x91, obj 274=orig; orig state jnz 0x495368 and player-null jz 0x495364 converge on the bs dtor, both skipping pop ebp 0x495363, push ebp 0x495311 first in player fallthrough). One shared cleanup label is orig's CFG exactly; the ebp save/restore region then has a single exit edge, which may pin shrink-wrapped push ebp ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff or duplicated dtor grows obj. */
    /* R86: bare enclosing block removed (scope axis; orig push ebp first at +0x91 then lea edx buf, obj same-size lea ahead of ebp save; gm decl/qualifier/for-init/condition axes R72-R85 never touched the R54 bare scope defining the shrink-wrap region). Confirm: push ebp at +0x91 ahead of lea. Refute: identical first diff. */
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        char *bufp167 = buf; bs.Read(bufp167, 0x12); /* R167: named buf-pointer temp for bs.Read argument (bufp only at Method004876A0 arg R90-R96 pre-helper; obj274=orig, lea edx buf ahead of push ebp +0x91; orig push ebp 0x495311 first then lea edx,[esp+0x14] 0x495312). Confirm push ebp +0x91 ahead of lea, size274; refute inert identical first diff. */
        /* R82: gm initialized in for-init (uninitialized
           for-init R81 still sank push ebp past the buf
           lea at +0x91; defined-at-entry register value
           may pin the shrink-wrapped save first, dead
           zero init eliminated, ebp=[esi] load stays
           inside if(m_4) after the call). */
        /* R83: gm initialized from m_0 in for-init
           (gm=0 R82 still sank push ebp past buf lea
           at +0x91; a real value live across the
           Method004876A0 call in ebp forces the
           shrink-wrapped save ahead of the lea, load
           ebp=[esi] schedulable after the call as
           orig between test ecx/jz). */
        /* R84: const-qualified gm (register/plain/decl-
           position/self-assign/for-init axes R72-R83 all
           left lea edx buf scheduled ahead of the ebp
           save at +0x91; orig push ebp first insn of
           player block, then lea edx,[esp+0x14]). A
           const register claimant live across the
           Method004876A0 call may raise the shrink-
           wrapped save's scheduling priority ahead of
           the buf lea; value/load point unchanged. */
        /* B20R88: asm evidence: orig push ebp at +0x91
           first insn of player block, before lea
           edx,[esp+0x14] buf arg, ebp=[esi] load sunk
           past Method004876A0 call; obj same size, lea
           scheduled ahead of ebp save. Uninitialized gm
           at if-block entry (B20R55/R72/R73) and gm
           initialized in for-init (R82/R83) both inert.
           Entry-initialized register gm in a plain
           if-block (no for-loop entry region) is the
           untried pairing: defined value live across
           the call pins shrink-wrapped save to block
           entry ahead of buf lea, load still sinks.
           Confirm: push ebp at +0x91, size stays 274;
           refute: identical first diff. */
        struct Body00495280 { /* R137: free static helper with explicit self137 param, derived member helper since R121 (orig mov esi,ecx 0x4952ac this=esi held across bs/player blocks, push ebp 0x495311 first in player block then lea edx,[esp+0x14] buf; obj 274 exact, lea ahead of push ebp at +0x91). Explicit write-once self claimant at the forceinline boundary, ahead of player/packet/buf, reseats shrink-wrapped ebp save scheduling and may pin push ebp ahead of buf lea. Same body/tests/calls/EH, Wrap mangling unchanged. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff or self reseats off esi. */
            static __forceinline void Run(CUnk00495280 *const self137, CPlayer35 *const player, /* R157: register dropped from helper self137 param only, const kept (register+const since free-static helper R137, never dropped; plain gm R152, plain pool R154, const outer player R155, register-drop helper player R156 since, obj274=orig lea edx buf ahead of push ebp +0x91; orig mov esi,ecx 0x4952ac this=esi held across bs and player blocks, push ebp 0x495311 first in player block then lea edx,[esp+0x14] 0x495312). Unhinted const head claimant at helper entry reseeds shrink-wrapped ebp-save scheduling priority, may pin push ebp ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff or self137 reseats off esi. Semantics identical, helper-only, Wrap mangling unchanged. */ /* R156: register dropped from helper player param only, const kept (register since B20R123/const since B20R127, never dropped; plain gm R152/plain pool R154/const outer player R155 since, obj274=orig lea edx buf ahead of push ebp +0x91; orig push ebp 0x495311 first in player block, then lea edx,[esp+0x14] 0x495312, ebx=player held across Method004876A0 call). Unhinted const player claimant at helper entry reseeds shrink-wrapped ebp-save scheduling priority, may pin push ebp ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff or player reseats off ebx. Semantics identical, helper-only, Wrap mangling unchanged. */ /* B20R127: register+const player helper param (register R123, const packet R125 inert, obj274=orig lea buf ahead push ebp +0x91). Confirm push ebp first full match; refute identical diff. */ CPacket35 *const packet /* R158: register dropped from helper packet param only, const kept (register+const since helper R137, never dropped; helper player/self137 drops R156/R157 inert274=orig lea edx buf ahead of push ebp +0x91; orig push ebp 0x495311 first then lea edx,[esp+0x14] buf, edi=packet). Confirm push ebp +0x91 ahead of lea size274; refute identical diff. */, /* B20R125: register+const packet helper param (register player R123, const register gm R124, packet plain in helper since R121; register+const packet only on outer Wrap R100 pre-helper, obj 274=orig lea edx buf ahead of push ebp +0x91; orig edi=packet write-once 0x49529e held across bs/player blocks, push ebp 0x495311 first then lea edx,[esp+0x14]). Hinted write-once packet claimant at helper entry reseats shrink-wrapped ebp save priority ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */ /* B20R123: register player helper param (register player only as body local R34 pre-helper; gm entry-init R122, buf/gm/region axes R72-R122 all lea edx buf ahead of push ebp +0x91, obj 274=orig; orig push ebp 0x495311 first, lea edx,[esp+0x14], ebx=player held across call). Hinted head claimant reseats allocator priority beside gm, may pin shrink-wrapped ebp save ahead of buf lea. Confirm: push ebp +0x91 ahead of lea, size 274; refute: identical first diff or player reseats off ebx. */
                                   char buf136[18]) /* R145: buf helper param array-bound form (pointer R136/array-ref R121-135/decay arg R120 tried, char buf[18] param never; obj 274=orig lea edx,buf ahead of push ebp +0x91, orig push ebp 0x495311 then lea edx,[esp+0x14] 0x495312). Confirm push ebp +0x91 ahead of lea size 274; refute identical diff. Helper-internal, Wrap mangling unchanged. */ /* R136: buf as register const pointer helper param, array-reference param dropped (array-ref since R121, register buf R134, decay arg R120); orig PUSH EBP 0x495311 first in player block then LEA EDX,[ESP+0x14] buf pushed to Method004876A0; confirm 274 push ebp before lea buf, refute lea still ahead */ /* R134: register buf helper param (player/packet register-const R123-R127, buf plain in helper since R121; obj274=orig lea edx buf ahead of push ebp +0x91, orig push ebp 0x495311 first then lea edx,[esp+0x14]). Hinted buf claimant reseeds shrink-wrap scheduling at helper boundary, may sink lea behind ebp save. Confirm push ebp +0x91 ahead of lea, size274; refute identical first diff. */ /* R121: player block as derived member helper, gm local born at helper entry (gm/region/guard/buf axes R72-R120 all lea edx buf ahead of push ebp +0x91, obj 274=orig; orig push ebp 0x495311 first then lea edx,[esp+0x14]). Implicit this plus helper-entry gm claimant may pin shrink-wrapped ebp save ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */
            {
        /* B20R126: gm claimant dropped, direct m_0 test/call below (direct m_0 R101/R104 predates derived helper R121, gm entry-init in helper R122-R125 inert, obj 274=orig lea edx buf ahead of push ebp +0x91; orig push ebp first, ebp=[esi] sunk between m_4 test/jz after call). No claimant live across call: ebp save obligation born at m_4 test inside player block, may schedule at block entry ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff or m_0 reload. */ /* B20R124: const register gm inside derived helper (const gm R84/R87/R88 pre-helper, plain register entry-init gm R122 + register player R123 in helper, obj 274=orig lea edx buf ahead of push ebp +0x91; orig push ebp 0x495311 first, lea edx,[esp+0x14], ebp=[esi] sunk 0x495323). Write-once claimant live across Method004876A0 call may pin shrink-wrapped ebp save ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff or ebp load hoists. */ /* R122: gm entry-initialized inside derived helper, comma birth dropped below (uninit gm + comma arg R121, entry-init R83/R88 only in plain-block shapes; obj 274=orig, lea edx buf ahead of push ebp +0x91; orig push ebp 0x495311 first, lea edx,[esp+0x14], ebp=[esi] sunk 0x495323 past call). Defined claimant live across call from helper entry may pin shrink-wrapped ebp save ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff or ebp load hoists. */ /* R108: gm born before player guard/do-while(0) region (decl inside region R105-R107, before state guard R75/R76 pre-goto shape; orig push ebp first at +0x91 then lea edx buf, obj 274 lea ahead of save). Claimant spanning guard+region may pin shrink-wrapped ebp save ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */
        CGameMode35 *gm; __assume(self137 != 0); /* R144: assume-self at helper entry (self137 claimant R137, assume-player R135, gm/region/buf axes R72-R140 all lea edx buf ahead of push ebp +0x91, obj274=orig; orig mov esi,ecx 0x4952ac this=esi held across blocks, push ebp 0x495311 first in player block then lea edx,[esp+0x14] buf). True self node born at entry reseeds shrink-wrapped ebp-save priority ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size274; refute identical first diff. */ if (player != 0) { /* R153: assume-player dropped (added R135, kept through self137 helper R137/assume-self R144/pragma-x R147/gm plain decl-init R152, all obj274=orig lea edx buf ahead of push ebp +0x91; orig test ebx,ebx 0x49530d/jz 0x495364, push ebp 0x495311 first, lea edx,[esp+0x14] 0x495312, no assume node). Dropping the assume node at player-block entry reseats shrink-wrapped ebp-save scheduling priority ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size274; refute identical first diff. */ /* B20R150: gm decl-init const at assign point below, entry decl dropped (entry plain R140/R149, const register entry-init R124; obj274=orig lea buf ahead push ebp +0x91, orig push ebp 0x495311 first mov ebp,[esi] sunk 0x495323 write-once). Confirm push ebp ahead lea size274; refute identical diff/gm load hoists. */ /* R149: register dropped gm under self137+pragma-x+positive guards (register since R106, plain only int R92/pre-helper; obj274=orig lea edx buf ahead push ebp +0x91, orig push ebp 0x495311 first gm ebp post-call 0x495323). Confirm push ebp ahead lea 274; refute identical diff. */ /* R140: gm declared at player-block entry, load stays post-call (orig push ebp first at entry, mov ebp,[esi] sunk after call; obj 274 exact diff +0x91 lea before push). Confirm push ebp +0x91; refute same diff. */ /* R139: positive player block, early-return since R129, positive-if R119 pre-self137/gm-guards (orig test ebx/jz past pop ebp, push ebp 0x495311 before lea edx,[esp+0x14] buf, obj274 lea ahead). Taken-block entry may pin shrink-wrapped ebp save ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size274; refute identical first diff. */ /* R135: non-null assume after player guard (orig test ebx,ebx 0x49530d/jz 0x495364, push ebp 0x495311 before lea edx,[esp+0x14] 0x495312, obj274 lea ahead); confirm push ebp +0x91 ahead of lea size274, refute identical first diff. */ /* B20R129: early-return player guard inside derived helper R121+direct m_0 R126 (early-return pre-helper R73, obj274=orig lea buf ahead push ebp +0x91). Orig push ebp then lea, null jz past pop. Confirm push ebp +0x91 274; refute identical. */ /* R119: positive-if player block, goto guard dropped (goto guard since R102, if-player only paired with for-region R94, region shapes R107-R117 all lea edx buf ahead of push ebp +0x91, obj 274=orig; orig push ebp 0x495311 first in player block then lea edx buf, pop ebp before bs dtor, player-null jz lands past pop). Conditional block entry makes the ebp save dominate only the taken path, which may pin it ahead of the buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */ /* B20R102: goto-extraction player guard, loop wrapper dropped (if(player)+for R94/R101 direct-m_0, early-return R73 with gm claimant, all lea edx buf ahead of push ebp +0x91, obj 274=orig; orig test ebx/jz 0x495364 dtor lea past pop ebp, push ebp 0x495311 first in fallthrough player block). Inverted guard jumping straight to the shared cleanup label is orig's CFG exactly, no loop region/return obligation distorting shrink-wrap scheduling of the m_0 ebp save. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */ /* B20R94: loop region wraps player block (gm decl/register/const/for-init/condition/scope/return/bufp axes R72-R93 all left lea edx buf ahead of push ebp at +0x91; orig push ebp first, then lea edx,[esp+0x14], ebp load sunk past call). for(;;) head = player-block entry, existing return keeps it single-pass; shrink-wrapped ebp save dominating loop head may schedule ahead of buf lea. Confirm: push ebp at +0x91, size stays 274. Refute: identical first diff (loop wrapper optimized away) or added jump grows obj. */
            /* B20R92: plain int gm, register dropped (int gm R91 was register; orig push ebp first in player block, lea edx buf after, ebp load sunk past call, obj lea ahead of save, size 274). Plain raw-int may let shrink-wrapped ebp save schedule ahead of buf lea. Confirm push ebp +0x91 size 274; refute identical diff. Coordinator dose, worker 429. */
            /* B20R101: gm local eliminated; direct m_0
               member test/call below (gm value/ref/claimant
               forms R72-R100 all left lea edx buf ahead of
               push ebp at +0x91, obj 274=orig; orig mov
               ecx,[esi+4]/test ecx/mov ebp,[esi]/jz/test ebp,
               ebp=m_0 CSE temp reused as Method0046EB60
               this). Direct member access makes ebp a pure
               CSE claimant born at the m_4 test, which may
               pin shrink-wrapped push ebp ahead of buf lea.
               Confirm push ebp at +0x91, size 274; refute
               identical first diff. */ /* B20R95: gm as reference, not value claimant (R72-R94 all value forms left lea edx buf ahead of push ebp at +0x91; orig push ebp first, mov ebp,[esi] sunk past call). Confirm: push ebp at +0x91, size 274; refute: identical first diff or ebp seats &m_0. */ /* B20R91: int-typed gm (pointer-typed register/const/for-init/self-assign/condition/scope/return/bufp axes R72-R90 all left lea edx buf ahead of push ebp at +0x91; orig ebp is a raw dword, mov ebp,[esi] sunk past the call, test ebp, mov ecx,ebp for Method0046EB60). Raw-int claimant, cast back only at the call, may change shrink-wrapped ebp save scheduling ahead of the buf lea; value/load point unchanged. Confirm: push ebp at +0x91, size stays 274; refute: identical first diff. */ /* B20R89: plain register gm, const dropped (R88 register-const gm entry-init inert, obj same size lea edx buf ahead of push ebp at +0x91 vs orig push ebp first; const gm R84/R87/R88 all left save sunk, plain register entry-init untried pairing. Mutable claimant live across call may raise shrink-wrapped save priority ahead of lea. Confirm push ebp +0x91 size 274; refute identical diff) */
            /* B20R39: asm evidence: orig push ebp at
               player-block entry, ebp=[esi] (m_0) loaded
               between test ecx (m_4) and its jz, test ebp,
               mov ecx,ebp for Method0046EB60, pop ebp:
               gm is a callee-saved local, last claimant
               after ebx=player/esi=this/edi=packet. Obj
               -3 = reload form (cmp [esi],0/mov ecx,[esi]
               vs push+mov+test+mov+pop). Plain gm declared
               inside player block, assigned after the
               Method004876A0 call, m_4 tested first. */
            /* B20R40: asm evidence: orig ebx=player,
               esi=this, edi=packet, ebp=gm pushed late;
               obj player=ebp (push ebp at entry, xor
               ebp,ebp, mov ebp,[ecx+eax*4+0x25d84]).
               Gm declared in player block (R39) outranked
               player; nesting gm inside if(m_4) shortens
               its live range to last claimant (ebp) while
               orig load ebp=[esi] between test ecx/jz is
               a schedulable hoist of the m_0 load. */
            /* B20R55: asm evidence: orig push ebp at
               player-block entry (+0x91) before lea
               edx,[esp+0x14] buf arg; obj lea edx,
               [esp+0x10] first (gm nested in if(m_4)
               after the call, ebp save sunk past lea).
               Gm declared uninitialized at player-block
               entry, assigned inside if(m_4), so its
               ebp save shrink-wraps to block entry. */
            /* B20R72: asm evidence: orig push ebp at
               +0x91 before lea edx,[esp+0x14]/push edx/
               mov ecx,ebx/call 4876a0, ebp=[esi] loaded
               after call between test ecx (m_4) and jz;
               obj first diff +0x91 (plain gm decl at
               block entry R55, save still sunk past lea).
               Register gm in this state-first/early-return
               context untried (register gm dates to R35
               claimant context): register claimant born
               at block entry may pin the ebp save ahead
               of the buf lea while assignment/load stay
               inside if(m_4) after the call. */
            /* B20R73: asm evidence: orig test ebx(player)/
               jz dtor-lea, push ebp at +0x91 as first insn
               of player block before lea edx buf; register
               gm at block entry (R72) still sunk ebp save
               past lea. Early-return player guard (cf.
               state guard R54, which pinned &bs lea ahead
               of jnz) makes player block the fallthrough
               path; plain gm declared at its entry so ebp
               save shrink-wraps ahead of buf lea, load
               stays inside if(m_4) after the call. */
            // R75: gm declared before state guard, see above.
            /* B20R77: asm evidence: orig push ebp at +0x91
               before lea edx,[esp+0x14] buf arg; obj same
               size, lea scheduled ahead of the ebp save
               (register gm before guard R76 inert, as were
               plain/register gm at block entry and gm=gm
               statement R74). Gm self-assign inside the
               call argument, sequenced before buf by the
               comma, makes gm's first use precede the buf
               lea in the same expression, so the shrink-
               wrapped ebp save cannot sink past the lea;
               gm load ebp=[esi] stays inside if(m_4). */
            /* R79: asm evidence: orig mov ecx,[esi+4]/
               test ecx/mov ebp,[esi]/jz -- gm load
               unconditional, sequenced with the m_4
               test, not nested inside it; gm=gm comma
               (R77/R78) inert, lea still ahead of push
               ebp. Assignment sequenced before the m_4
               test in the condition is gm's first use. */
            /* R85: orig push ebp first insn of player block
               before lea edx buf, then mov ecx,[esi+4]/test
               ecx/mov ebp,[esi]/jz/test ebp/jz: gm test is
               sequenced in one short-circuit condition with
               m_4, not nested. Every gm decl/qualifier/for-
               init axis (R72-R84) left lea ahead of ebp save.
               Single && condition makes gm live-range/sched-
               uling priority span the Method004876A0 call
               argument setup, possibly pinning shrink-wrapped
               push ebp ahead of buf lea; loads unchanged. */
            /* B20R93: bufp90 as an array reference, not a
               pointer copy (ref-vs-copy; orig push ebp at
               +0x91 first in player block, then lea edx,
               [esp+0x14] buf arg; obj same size 274, lea
               scheduled ahead of ebp save with copy-init
               bufp90 R90-R92). A reference binding emits no
               lea at declaration, so the lea is born only
               at the call-arg setup after gm's shrink-
               wrapped save. Confirm: push ebp at +0x91
               ahead of lea, size 274; refute: identical
               first diff. */
            /* B20R96: asm evidence: orig push ebp at
               0x495311 first insn of player block, then
               0x495312 lea edx,[esp+0x14] buf arg, push
               edx, mov ecx,ebx, call 0x4876a0, ebp=[esi]
               load sunk to 0x495323 past the call; obj
               same size 274, lea scheduled ahead of ebp
               save. Bufp90 array-reference (R93) predates
               gm-as-reference (R95): the reference binding
               is a sequenced local birth between gm and
               the call that may pull the lea's scheduling
               ahead of the shrink-wrapped save. Direct
               buf decay under gm-ref is the untried
               pairing: lea is born only in call-arg setup,
               after gm's birth, with no intervening
               binding. Frame/EH state unchanged (bs dtor
               state as before). Confirm: push ebp at
               +0x91 ahead of lea edx, size stays 274.
               Refute: identical first diff. */
            /* B20R106: register gm in current goto-cleanup+nested-if shape (obj 274=orig, lea edx buf ahead of push ebp +0x91 vs orig push ebp 0x495311 first then lea edx,[esp+0x14]; plain entry-born gm R105, direct m_0 R101/R104, register gm only in pre-goto/pre-nested shapes R72/R88/R89, all lea ahead of ebp save). Orig ebp=gm write-once, load sunk between test ecx(m_4)/jz after Method004876A0, pop ebp 0x495363: a register claimant born at player-block entry whose value is born in the second nested test may raise shrink-wrapped ebp-save scheduling priority ahead of the buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */ /* R105: gm claimant declared at player-block entry, assigned in nested condition below (direct m_0 R101/R104, gm decl/assign forms R72-R100 predate nested-if+goto-cleanup shape; orig push ebp first at +0x91 before lea edx buf, ebp=[esi] sunk between test ecx/jz). Entry-born gm whose value is born in the second nested test may shrink-wrap ebp save ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */
            /* R117: if(1) region and pl alias dropped, plain fallthrough (region shapes R94/R102/R103/R107/R110-R112 and pl alias R114 all lea edx buf ahead of push ebp +0x91, obj 274=orig; orig push ebp 0x495311 first in player block, then lea edx,[esp+0x14]). Region head may be what lets the lea hoist above the shrink-wrapped ebp save; plain block with gm comma-sequenced in the arg is untried. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */ /* B20R114: player alias claimant born at region entry (gm/region/comma axes R72-R113 all left lea edx buf ahead of push ebp +0x91, obj 274=orig; orig push ebp 0x495311 first, lea edx,[esp+0x14], push edx, mov ecx,ebx, call). Write-once alias as call this may pin shrink-wrapped ebp save ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */ player->Method004876A0(&0[buf136]); /* R122: plain buf arg, gm entry-init above */ /* R121: buf reference param, see Run */ /* R120: buf array-decay arg (member element-address &bufWrap.b[0] R118, positive-if R119, obj 274=orig lea edx buf ahead of push ebp; orig push ebp first then lea edx,[esp+0x14]). Decay AST may sink the lea behind the shrink-wrapped ebp save where address-of-element hoisted it. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */ /* R118: buf address via aggregate member, not buf reference alias (bufWrap R115, gm comma R113, plain block R117, obj 274=orig lea edx buf ahead of push ebp +0x91; orig push ebp 0x495311 first, lea edx,[esp+0x14]). Member-address lea born at call arg may sink behind shrink-wrapped ebp save. Confirm push ebp ahead of lea, size 274; refute identical first diff. */ /* R117: direct player call, see above */ /* B20R113: gm=m_0 comma-sequenced before buf arg (gm=gm comma R77 no real load, entry-init gm=m_0 R83/R88 separate statement, nested-condition assign R105, region shapes R94/R102/R103/R107/R110-R112, obj 274=orig lea edx buf ahead of push ebp +0x91; orig 0x495311 push ebp first, 0x495312 lea edx,[esp+0x14], ebp=[esi] sunk 0x495323 past Method004876A0, pop ebp 0x495363). Gm birth sequenced ahead of lea node in one expression, value live across call in ebp, may pin shrink-wrapped push ebp ahead of lea while load still sinks; m_0 read once, same test/use. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff or ebp load hoists before call. */ /* B20R112: if(1) region (switch/case R111, while(1)+break R110, do-while(0) R107-R109, for(;;) R94, obj 274=orig lea edx buf ahead of push ebp +0x91; orig 0x495311 push ebp first then lea edx,[esp+0x14], ebp=[esi] sunk past call, pop ebp 0x495363). Plain conditional region head, break dropped as fallthrough is identical; gm ebp save dominating region entry may schedule ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */ /* B20R111: switch(1)/case region (while(1)+break R110, do-while(0) R107-R109, for(;;) R94, goto guards R102/R103, obj 274=orig lea edx buf ahead of push ebp +0x91; orig 0x495311 push ebp first then lea edx,[esp+0x14], ebp=[esi] sunk past call, pop ebp 0x495363). A case-label region head is a distinct block-entry shape from loop heads; gm ebp save dominating the case entry may schedule ahead of the buf lea, existing break exits the switch unchanged. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */ /* B20R110: while(1)+break player region (do-while(0) R107-R109, for(;;) R94, goto guards R102/R103, obj 274=orig lea edx buf ahead of push ebp +0x91; orig 0x495311 push ebp first then lea edx,[esp+0x14], ebp=[esi] sunk past call, pop ebp 0x495363). Backedge region makes gm ebp save dominate region head ahead of buf lea; confirm push ebp +0x91 ahead of lea size 274; refute identical first diff) */ /* R109: element-address arg, sink lea behind push EBP */ /* R107: do-while(0) region entry = player-block entry (for-wrapper R94, goto guards R102/R103, register gm R106 all lea ahead of push ebp +0x91; orig push ebp first then lea edx buf). Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */
            if (self137->m_4) { gm = self137->m_0; /* R152: plain gm decl-init at assign point (entry-plain R140/R149, decl-init const R150, register+const R151; obj274=orig lea edx buf ahead of push ebp +0x91, orig push ebp 0x495311 first then lea edx,[esp+0x14], ebp=gm write-once mov ebp,[esi] 0x495323). Unhinted ebp claimant born at assign point may pin shrink-wrapped push ebp ahead of buf lea. Confirm push ebp ahead of lea size274; refute identical first diff/gm load hoists. */ /* B20R151: register+const gm at decl-init assign point (const-only decl-init R150, register+const entry-init R124, register entry-decl dropped R149; obj274=orig lea edx buf ahead of push ebp +0x91; orig push ebp 0x495311 first then lea edx,[esp+0x14] 0x495312, ebp=gm write-once mov ebp,[esi] 0x495323). Hinted ebp claimant born at assign point may pin shrink-wrapped push ebp ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size274; refute identical first diff/gm load hoists. */ /* B20R150: see player-block head */ /* R140: assign entry-declared gm, see above */ if (gm) { /* R148: positive nested m_4/gm guards under self137 helper (early-return gm R138, positive nested pre-R55 old shape, obj274=orig lea edx buf ahead of push ebp +0x91). Orig test ecx(m_4)/mov ebp,[esi] gm/jz pop/test ebp/jz pop inside positive player block, push ebp 0x495311 first. Positive block nesting reseats shrink-wrapped ebp save scheduling ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274; refute identical first diff. */ /* R138: gm as two early-return guards in helper (ternary decl-in-condition R132, nested-if gm pre-R55, early-return only player/state guards; orig test m_4/mov ebp,[esi]/jz pop, test ebp/jz pop, push ebp 0x495311 before lea edx,[esp+0x14], obj274 lea ahead). Return exits pin shrink-wrapped ebp save at player-block entry ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size274; refute identical first diff. */ /* B20R132: const gm decl-in-condition under early-return R129 (const gm entry-init in helper R124, pre-helper R84-R88; decl-in-condition restored post-R126 direct-m_0, never const in this shape; obj274=orig lea edx buf ahead of push ebp +0x91, orig push ebp 0x495311 first, lea edx,[esp+0x14] 0x495312, ebp=[esi] sunk 0x495323 between m_4 test/jz, pop ebp 0x495363). Write-once const ebp claimant born in second nested test may pin shrink-wrapped push ebp ahead of buf lea. Confirm push ebp +0x91 ahead of lea, size 274 full match; refute identical first diff. */ /* gm decl-in-condition in early-return shape: direct m_0 dropped ebp claimant, obj271 vs274; orig mov ebp,[esi] between m_4 test/jz, push/pop ebp. Confirm 274; refute still 271 */
                if (self137->m_4->Method0046BF30(packet->m_0) &&
                    gm->Method0046EB60(packet->m_0)) return;
                if (self137->m_8->Method00463DA0(packet->m_0)) { /* B20R162: flattened && guard, nested C-check dropped (nested in every dose; claimant axes R72-R161 lea edx buf ahead of push ebp +0x91, obj274=orig; orig jz A to C-check/jnz B exit/test C jz exit 0x495336-57, push ebp 0x495311 first then lea buf). Single guard CFG may pin shrink-wrapped push ebp ahead of buf lea. Confirm push ebp +0x91 first, size274; refute identical first diff. Semantics identical. */
                    player->m_2d55 = 0;
                } }
            } /* R117: plain player block close */
            /* B20R87: asm evidence: orig push ebp at
               +0x91 first insn of player block before
               lea edx,[esp+0x14] buf, pop ebp at +0xe3
               before lea ecx,[esp+0x24] bs dtor, while
               player-null jz lands past the pop. Obj
               same-size, lea scheduled ahead of the ebp
               save; every gm decl/qualifier/for-init/
               condition/scope axis (R72-R86) inert.
               Return instead of break makes the ebp
               restore a distinct return-path obligation
               inside gm scope (bs dtor still runs),
               pinning the shrink-wrapped save to
               player-block entry ahead of the buf lea.
               Confirm: push ebp at +0x91, size stays
               274; refute: identical first diff, or
               duplicated dtor cleanup grows the obj. */
        } /* B20R129: bare block close, see early-return guard */
            }
        };
        Body00495280::Run(this, player, packet, buf); /* R121: derived helper call, see Run */
    done495280:; /* B20R102: shared cleanup label, see guard */
}
#pragma optimize("x", off) /* R147: restore default scheduling after 0x495280 Wrap */

// 0x004953a0 (packet handler: byte + 54-byte block, validated)
extern unsigned char Helper0048EDC0(char *p);
extern unsigned char Helper0048ED50(char *p);

NETGAME35(CUnk004953A0)
    void Wrap(CPacket35 *packet);
};

void CUnk004953A0::Wrap(CPacket35 *packet)
{
    unsigned char a;
    char buf[56];
    CPlayerPool35 *pool = m_8;
    CPlayer35 *player = pool->Get(packet->m_0);
    CBit35 bs(packet->m_10, packet->m_8, 0);
    int state = m_5e;
    if (state == 1) {
        a = 0;
        bs.ReadBits((char *)&a, 8, state);
        bs.Read(buf, 0x36);
        if (player && Helper0048EDC0(buf + 0x1e) &&
            Helper0048ED50(buf + 2)) {
            player->Method004838C0(buf);
        }
    }
}

// 0x00495860 (packet handler: byte + two dwords into pool arrays)
NETGAME35(CUnk00495860)
    void Wrap(CPacket35 *packet);
};

void CUnk00495860::Wrap(CPacket35 *packet)
{
    unsigned char a;
    int x;
    int y;
    CBit35 bs(packet->m_10, packet->m_8, 0);
    CPlayerPool35 *pool = m_8;
    unsigned short id = packet->m_0;
    bs.ReadBits((char *)&a, 8, 1);
    bs.ReadBits((char *)&x, 32, 1);
    bs.ReadBits((char *)&y, 32, 1);
    if (pool && id < 1000 && pool->m_24de4[id]) {
        pool->m_2334[id] = x;
        pool->m_32d4[id] = y;
    }
}

// 0x00496890 (packet dispatch loop; switch jump table sits outside
// the original function size, so this cannot byte-match under the
// current match_check -- see matching-notes)
extern unsigned char Helper00493380(CPacket35 *packet);

NETGAME35(CUnk00496890)
    void Method00493F50(CPacket35 *packet);
    void Method00493FD0(CPacket35 *packet);
    void Method00493FF0(CPacket35 *packet);
    void Method00494010(CPacket35 *packet);
    void Method00494DC0(CPacket35 *packet);
    void Method00494F00(CPacket35 *packet);
    void Method00494FD0(CPacket35 *packet);
    void Method00495140(CPacket35 *packet);
    void Method00495280(CPacket35 *packet);
    void Method004953A0(CPacket35 *packet);
    void Method00495490(CPacket35 *packet);
    void Method004956D0(CPacket35 *packet);
    void Method00495860(CPacket35 *packet);
    void Method00495940(CPacket35 *packet);
    void Method00496450(CPacket35 *packet);
    void Wrap();
};

void CUnk00496890::Wrap()
{
    CPacket35 *packet;
    while ((packet = m_40->V10()) != 0) {
        switch (Helper00493380(packet)) {
        case 0x18:
            Method00493F50(packet);
            break;
        case 0x20:
            Method00493FD0(packet);
            break;
        case 0x21:
            Method00493FF0(packet);
            break;
        case 0x26:
            Method00494010(packet);
            break;
        case 0xcf:
            Method00494DC0(packet);
            break;
        case 0xc8:
            Method00494FD0(packet);
            break;
        case 0xd3:
            Method00495140(packet);
            break;
        case 0xd4:
            Method00495280(packet);
            break;
        case 0xce:
            Method004956D0(packet);
            break;
        case 0xcb:
            Method00494F00(packet);
            break;
        case 0xc9:
            Method00496450(packet);
            break;
        case 0xcd:
            Method00495860(packet);
            break;
        case 0xcc:
            Method00495940(packet);
            break;
        case 0xd2:
            Method004953A0(packet);
            break;
        case 0xd1:
            Method00495490(packet);
            break;
        }
        m_40->V12(packet);
    }
}
#pragma pack(pop)

/* R149: pragma-x dropped (R147 inert obj270 through R148, refute clause drop on fold; lever register pid). */ /* R147: Pentium-Pro scheduling x scoped to Func00497890 only (never in unit; obj270 vs orig273 add eax,8 folded in every sender form R35-R145; orig mov eax,[arg] 0x4978ab/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi). Confirm obj273 add eax,8 before loads; refute folds 270/lea, then drop pragma. Restore after function. */
// 0x00497890 (RPC callback: reply with 0x138-byte block)
struct CArg00497890 {
    int m_0;
    int m_4;
    CId35 m_8;
};

extern CUnk00495860 *g_004FC438_35;
extern CRak35 *g_0051C18C_35;
extern CId35 g_004EBDD4_35;
extern int g_004C00AC_35;

#pragma pack(push, 1)
struct CId00497890 {
    unsigned int m_0;
    unsigned short m_4;
    CId00497890() {}
    CId00497890(const CId00497890 *o)
    {
        m_0 = o->m_0;
        m_4 = o->m_4;
    }
    CId00497890 &operator=(const CId00497890 &o) /* B20R127: user operator= pid copy below (all copy/ref/helper forms folded +8, obj270 vs273; orig add eax,8 before edi/bx loads). Confirm 273 add eax,8; refute fold 270/stack home >273. */
    {
        m_0 = o.m_0;
        m_4 = o.m_4;
        return *this;
    }
};
#pragma pack(pop)

__forceinline const CId35 &Sender00497890(CArg00497890 *a)
{
    return a->m_8;
}

struct CPad00497890 { char _pad[8]; };
struct CDer00497890 : CPad00497890, CId35 {}; /* R119: sender as second base subobject at offset 8 (array-ref/ptr-to-array/helper-param forms R114-R118 all folded +8, obj 270 vs orig 273; orig mov eax,arg/push ebx,esi/add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi). Second-base conversion is an address adjustment value computation, which may materialize add eax,8 ahead of the pair loads. Confirm obj 273 add eax,8 before loads; refute lea or folds 270. */
void Func00497890(CArg00497890 *arg) /* B20R151: plain arg param, register dropped under mutated-arg derived-this shape (plain arg R120 only under derived-base sender, register restored R123 char*+8 and kept through mutated-arg R144/register+const pid R150; obj270 vs orig273 add eax,8 folded; orig mov eax,[arg slot] 0x4978ab/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi). Plain slot param feeding arg+8 mutation matches orig address computation, may materialize add eax,8 ahead of pair loads. Definition-only, mangling unchanged. Confirm obj273 add eax,8 before loads; refute folds270/arg-slot store survives. */ /* B20R123: register arg restored under char-pointer +8 sender argument (register dropped R120 under derived-base sender R119, char*+8 by-value arg R122 plain-arg only; obj 270 vs orig 273 add eax,8 folded; orig mov eax,[arg slot]/push ebx,esi/add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi). Hinted head claimant feeding explicit +8 computation may materialize add eax,8 ahead of pair loads. Definition-only, mangling unchanged. Confirm: obj 273 add eax,8 before loads; refute: folds 270. */ /* R120: plain arg param, register dropped (register arg since R109, derived-base sender R119, obj 270 vs orig 273 add eax,8 folded; orig mov eax,[arg slot]/push ebx,esi/add eax,8/push edi). Dropping the entry claimant reseeds allocator priority at the helper boundary, which may materialize add eax,8 ahead of the pair loads. Confirm obj 273 add eax,8 before loads; refute folds 270. */ /* R109: register arg (const dropped pre-commit: top-level const mangles QAU vs units PAU), orig add EAX,8 materialised */ /* R86: orig arg born in eax, add eax,8 before edi/bx sender loads; every address form (R35-R85) folded +8 into [eax+8] (270/273), register tried on lo/hi/pool but never on the arg parameter itself. Register-hinted head parameter may materialize add eax,8 for the pointer-ctor loads, pool/pid claimant order unchanged. Confirm: obj 273, add eax,8 before edi/bx loads. Refute: lo reseats to esi or add still folds (270). */
{
    /* B20R35: asm evidence: eax=arg, add eax,8,
       edi=[eax], bx=[eax+4] before bs ctor is struct-copy
       materialization of &arg->m_8; member-wise src alias
       folded +8 into displacements (obj 270 vs orig 273,
       exactly the missing add eax,8). Plain struct copy
       pid=arg->m_8; pool as reference claimant (named
       pool pointer took ebx in the struct-copy shape,
       orig pool=esi, pid hi=bx, lo=edi), bound after bs
       ctor and before V57 as orig esi=[ecx+8] load. */
    /* B20R36: asm evidence: orig edi=[eax] pid lo,
       bx=[eax+4] hi, esi=pool loaded after bs ctor.
       Obj pid lo took esi and pool edi (push edi after
       mov esi,[eax] at +0x27). Pool pointer declared
       before pid as first claimant but assigned after
       bs ctor, preserving orig esi load point. */
    /* B20R37: asm evidence: orig edi=[eax] pid lo,
       bx=[eax+4] pid hi before bs ctor, esi=pool loaded
       after bs ctor before V57. Obj pid lo=esi/hi=di
       (mov esi,[eax], mov di,[eax+4]): pool pointer
       declared first took ebx and pushed pid pair down.
       Pool as reference bound after bs (pid declared
       first) keeps orig load points, claimant order
       pid/pool. */
    /* B20R38: asm evidence: orig esi=pool, edi=sender
       lo, bx=sender hi; sender loads (eax=arg, add
       eax,8, edi=[eax], bx=[eax+4]) hoisted before bs
       ctor while pool esi=[ecx+8] loads after ctor
       (global-derived, not hoisted). Obj pid lo=esi,
       hi=edi, pool=ebx: named pid copy is first
       claimant. Natural form: bs, pool pointer, then
       arg->m_8 passed directly to V57 and V32; sender
       pair is a CSE temp after pool claimant, giving
       pool=esi, lo=edi, hi=bx. */
    /* B20R39: asm evidence: orig eax=arg/add eax,8/
       edi=[eax]/bx=[eax+4] sender pair loaded before
       bs ctor, esi=[ecx+8] pool loaded after ctor;
       sender pair reused for V57 and V32 arg copies.
       Obj +13 with arg->m_8 passed directly (reloads).
       Pid struct copy declared before bs (orig load
       point), register pool assigned after bs ctor so
       pool is first claimant (esi) ahead of pid
       lo/hi (edi/bx); register axis untried here. */
    /* B20R40: asm evidence: orig bx=sender hi,
       esi=pool, edi=sender lo; loads eax=arg/add
       eax,8/edi=[eax]/bx=[eax+4] before bs ctor,
       esi=[ecx+8] pool after ctor. Obj struct-copy
       pid+register pool gave pool=ebx/lo=esi/hi=edi
       (mov esi,[eax]/push edi/mov di,[eax+4]).
       Separate hi/pool/lo locals declared in orig
       register order (ebx/esi/edi), assigned in orig
       load order via &arg->m_8 src pointer (add
       eax,8), pid temp rebuilt from lo/hi for the
       by-value V57/V32 copies. */
    /* B20R42: asm evidence: orig push ebx/esi, add
       eax,8, push edi, mov edi,[eax] lo, mov bx,
       [eax+4] hi, esi=pool after bs ctor; obj mov
       esi,[eax+8] at +0x24 (lo took esi, add folded
       after). Register lo/hi claim edi/ebx ahead of
       plain pool (esi), load order unchanged. */
    /* B20R43: asm evidence: orig push ebx/esi, add
       eax,8, push edi, mov edi,[eax] lo, mov bx,
       [eax+4] hi, esi=pool after bs ctor. Separate
       register lo/hi (R42) still gave mov esi,[eax+8]
       hoisted before add. Struct-copy pid shape
       (R35) gave lo=edi/hi=bx but folded add eax,8
       and pool took ebx as pointer claimant; combine
       mutated arg (forces add, R41) with struct copy
       and plain pool declared after pid/bs, assigned
       after ctor, so claimant order is pid pair then
       pool=esi. */
    /* B20R44: asm evidence: orig push ebx/esi, add
       eax,8, push edi, mov edi,[eax] lo, mov bx,[eax+4]
       hi, esi=pool after bs ctor. Mutated arg param
       (R43) made pid lo first claimant (mov esi,[eax+8]
       at +0x24). Local char* cursor p=(char*)arg; p+=8
       forces add eax,8 with p short-lived in eax, pid
       struct copy from *p keeps R35 claimant order
       lo=edi/hi=bx, plain pool after bs takes esi. */
    /* B20R45: asm evidence: orig push ebx/esi, add eax,8,
       push edi, mov edi,[eax] lo, mov bx,[eax+4] hi, lea
       ecx bs ctor, esi=pool after ctor. Pid declared
       before bs (R44) gave mov esi,[eax+8] at +0x24 (lo
       first claimant, add folded). Declaring bs first,
       then cursor/pid, then pool changes claimant order
       while pid loads still hoist above the ctor call. */
    /* B20R46: asm evidence: orig mov eax,[esp+0x124] arg,
       add eax,8, edi=[eax] lo, bx=[eax+4] hi before bs
       ctor, esi=pool after ctor, pair reused V57/V32.
       Cursor+bs-first (R45) obj 298 vs orig 273 reloads.
       Src pointer &arg->m_8 forces the +8 address
       computation in eax, pid struct copy before bs
       (R35 claimant order lo=edi/hi=bx), plain pool
       declared after bs assigned before V57 for esi. */
    /* B20R47: asm evidence: orig push ebx/esi, add eax,8,
       push edi, edi=[eax] lo, bx=[eax+4] hi before bs ctor,
       esi=pool after ctor. Src-pointer struct copy (R46)
       gave mov esi,[eax+8] before add eax,8 (lo first
       claimant). Uninitialized hi/pool/lo declared in orig
       register order ebx/esi/edi, assigned in orig load
       order lo/hi via src (forces add eax,8), pool after
       bs ctor, pid rebuilt from lo/hi for V57/V32 copies. */
    /* B20R51: asm evidence: orig mov eax,arg/add
       eax,8/mov edi,[eax] lo/mov bx,[eax+4] hi before
       bs ctor, esi=pool after ctor; obj 270 vs orig
       273 = folded add eax,8. Sender-pointer/member-
       ref/integer-base lo-hi forms (R46-R50) folded.
       R35 struct copy pid=arg->m_8 with pool
       reference gave lo=edi/hi=bx/pool=esi but folded
       +8; struct copy from dereferenced char*+8
       address materializes add eax,8, pool reference
       bound after bs ctor keeps claimant order. */
    /* B20R54: asm evidence: orig mov eax,arg/add eax,8/
       push edi/mov edi,[eax] lo/mov bx,[eax+4] hi before
       bs ctor, esi=pool after ctor. Char*+8 struct copy
       (R51) materialized add but lo took esi; mutated arg
       (R43) forced add but plain pool pointer took ebx;
       pool reference (R37) gave lo=edi/hi=bx/pool=esi but
       folded +8. Combine mutated arg with pool reference. */
    /* B20R55: asm evidence: orig mov eax,arg/add
       eax,8/push edi/mov edi,[eax] lo/mov bx,[eax+4]
       hi, esi=pool after bs ctor. Mutated arg + pool
       reference (R54) still gave mov esi,[eax+8] at
       +0x24 (lo first claimant). Slicing copy from a
       clone whose CId35 base sits at +8 materializes
       the base adjustment add eax,8 while pid copy
       keeps R35/R37 claimant order lo=edi/hi=bx with
       pool reference bound after bs taking esi. */
    /* B20R56: asm evidence: orig mov eax,arg/add
       eax,8/push edi/mov edi,[eax] lo/mov bx,[eax+4]
       hi before bs ctor, esi=pool after ctor, pair
       reused for V57/V32 by-value copies. Slicing
       copy (R55) obj 277 vs orig 273. Scalars declared
       in orig register order hi(bx)/pool(esi)/lo(edi),
       assigned in orig load order lo/hi through a
       char* cursor advanced +8 (materializes add
       eax,8, short-lived in eax), pool assigned after
       bs ctor, pid rebuilt from lo/hi for the copies. */
    /* B20R57: asm evidence: orig mov eax,arg/add eax,8/
       push edi/mov edi,[eax] lo/mov bx,[eax+4] hi before
       bs ctor, esi=pool after ctor, pair reused V57/V32.
       Scalar cursor form (R56) still obj 270 vs orig 273
       (add folded); src-pointer struct copy (R46) gave
       lo=esi with plain pool, pool reference (R37) gave
       lo=edi/hi=bx/pool=esi but folded +8. Combine
       src-pointer struct copy (materializes add eax,8)
       with pool reference bound after bs ctor. */
    /* B20R72: asm evidence: orig mov eax,arg/push ebx/
       push esi/add eax,8 (+0x24)/push edi/mov edi,[eax]
       lo/mov bx,[eax+4] hi before bs ctor, esi=pool
       loaded after ctor, pair reused V57/V32; obj first
       diff +0x24 (src-pointer copy + pool ref bound
       after bs R57, lo first claimant). Pool reference
       bound BEFORE pid (claimant born first, may seat
       esi ahead of lo=edi/hi=bx; reference load still
       materializes at first use after ctor) paired with
       char*+8 struct copy (materialized add eax,8 in
       R51 but lo took esi with pool ref bound after bs)
       is the untried combination. */
    /* B20R73: asm evidence: orig mov eax,arg/push ebx/
       push esi/add eax,8/push edi/mov edi,[eax] lo/mov
       bx,[eax+4] hi, esi=pool after bs ctor; obj 272 vs
       orig 273 (pool ref before pid + char*+8 copy R72,
       add still folded into [eax+8]). Mutated arg param
       forces add eax,8 (R43/R54) but was only paired
       with plain pool / pool ref bound after bs; combine
       with pool reference bound before pid (R72 seating
       esi ahead of lo=edi/hi=bx). */
    /* R117: whole body in forceinline helper taking sender pointer param (every in-body copy/address/ref/helper-deref form R35-R116 folded +8 into [eax+8], obj 270 vs orig 273; orig mov eax,arg/push ebx,esi/add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi before bs ctor, esi=pool after). The +8 address crosses the helper boundary as an argument value, which may materialize add eax,8 ahead of the pair loads inside. Confirm obj 273 add eax,8 before loads; refute folds 270. */
    struct Body00497890 : CId35 { /* R137: sender as implicit this of derived member helper (sender ptr/ref/by-value/array/derived-base params R114-R136, scalar lo/hi R136, obj270 vs orig273 add eax,8 folded; orig mov eax,[arg]/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi before bs ctor). Member call on the sender subobject must materialize arg+8 as the this value ahead of the lo/hi member loads, pair CSEd for V57/V32. Confirm obj273 add eax,8 before loads; refute folds 270 or this reseats pair/pool. */
        __forceinline void Run137() /* B20R132: const actually added to sender ref param (R125 comment claims register const-reference but code as committed is non-const ref; const-ref binding in-body R106 pre-helper, register const by-value R124, int*+2 sender arg R126, pid copy R128, all folded +8 obj270 vs273; orig mov eax,[arg slot] 0x4978ab/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi before bs ctor, esi=pool after). Write-once const reference bound to *(CId35*)((int*)arg+2) must materialize +8 address value in eax ahead of pair loads, pair CSEd for V57/V32. Confirm obj273 add eax,8 before loads; refute folds 270 or pair reloads at V32. */ /* B20R125: sender as register const-reference helper param (by-value sender R121-R124 incl register const R124, char*+8 arg R122, in-body const-ref binding R106 pre-helper, obj 270 vs orig 273 add eax,8 folded; orig mov eax,[arg slot]/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi). Binding the reference to *(CId35*)((char*)arg+8) must materialize the +8 address value in eax ahead of the pair loads, pair CSEd for V57/V32 copies. Confirm obj 273 add eax,8 before loads; refute folds 270 or pair reloads at V32. */ /* B20R124: register const by-value sender helper param (const by-value sender R121, char*+8 arg R122, register arg R123, obj 270 vs orig 273 add eax,8 folded; orig mov eax,[arg slot]/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi). Hinted head claimant for by-value copy may materialise +8 address ahead of pair loads. Confirm obj 273 add eax,8 before loads; refute folds 270 or pair reseats. */ /* R121: sender by-value helper param (pointer/array/derived-base sender R114-R120 all folded +8, obj 270 vs orig 273; orig mov eax,arg/push ebx,esi/add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi). By-value copy at helper boundary must materialize sender address add eax,8 ahead of pair loads. Confirm obj 273 add eax,8 before loads; refute folds 270. */ /* R119: derived sender param, see CDer00497890 */ /* R118: sender as pointer-to-array param (pointer param R117, named ptr-to-array local R115, obj 270 vs orig 273 add eax,8 folded; orig mov eax,arg/push ebx,esi/add eax,8/push edi/edi=[eax]/bx=[eax+4]). Array-base address crossing helper boundary must materialize +8 in eax ahead of pair loads. Confirm obj 273 add eax,8 before loads; refute folds 270. */
        {
    /* R148: assume-this dropped (added R140 inert, kept through mutated-arg R144/default-init pid R145/pragma-x R147, obj270 vs orig273 add eax,8 folded). Orig add eax,8 0x4978b4 is a genuine address computation before edi/bx loads, no assume node; dropping it reseats head allocator priority under pragma-x scheduling. Confirm obj273 add eax,8 before loads; refute folds 270. */ /* R140: assume-this materializes arg+8 node (orig add eax,8 before edi/bx pair loads, obj folds +8, 270 vs orig 273; assume never in unit). Confirm 273 add eax,8; refute folds 270. */ CId35 pid = *this; /* R155: const dropped pid only (const since B20R99, register dropped R152, never plain under derived-this R144; obj270 vs orig273 add eax,8 folded; orig add eax,8 0x4978b4/edi lo 0x4978b8/bx hi plain mutable pair). Confirm obj273 add eax,8 before loads; refute folds270. Semantics identical. */ /* R152: const pid copy-init, register dropped (const R99 pre-derived-this, register separate-assign R149, register+const copy-init R150; obj270 vs orig273 add eax,8 folded; orig mov eax,[arg] 0x4978ab/add eax,8 0x4978b4/edi=[eax] lo/bx=[eax+4] hi write-once). Unhinted const pair claimant under mutated-arg derived-this may materialize add eax,8 ahead of loads. Confirm obj273 add eax,8 before loads; refute folds270/pid stack home. */ /* B20R150: register+const pid copy-init from *this (const R99 pre-derived-this, register separate-assign R149, never combined; obj270 vs orig273 add eax,8 folded; orig mov eax,[arg] 0x4978ab/add eax,8 0x4978b4/edi=[eax] lo/bx=[eax+4] hi write-once). Confirm obj273 add eax,8 before loads; refute folds270/stack home. */ /* R149: register pid struct claimant (register arg/lo/hi/pool/id never pid; forms R35-R148 folded +8 obj270 vs orig273; orig mov eax,[arg]/push ebx,esi/add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi). Confirm 273 add eax,8 before loads; refute folds270/pid stack home. */ /* R145: default-init + slicing assignment from derived this (copy-init R142/scalar lo-hi R136/ref/by-value/array/derived-base sender R114-144 all folded add eax,8, obj 270 vs orig 273; orig mov eax,arg 0x4978ab/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi). Confirm 273 add eax,8 before pair loads; refute folds 270. */ /* R142: whole-struct copy-init pid from sender subobject, orig add eax,8 0x4978b4 before edi/bx pair loads, obj270 vs orig273; confirm 273, refute folds 270 */ /* R136: sender split into scalar lo/hi register claimants feeding pid stores (hi-first member stores R135, struct copy/ref/helper sender forms folded +8 obj270 vs273); orig ADD EAX,8 0x4978b4, EDI=[EAX] lo, BX=[EAX+4] hi before bs ctor, lo/hi reused EDI/BX in both by-value copies; confirm 273 add eax,8 before lo/hi loads, refute still 270 folded */ /* R135: hi-first member store order (orig add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi, obj270 vs273 +8 folded); confirm obj273 add eax,8 before pair loads, refute folds 270 or load order flips without add. */ /* B20R128: pid direct-init via pointer ctor, operator= R127 dropped (orig add eax,8 0x4978b4 before edi/bx loads, obj270 vs273 folded +8). Confirm 273 add eax,8; refute 270. */
    CBit35 bs; /* R139: bs constructed before pool binding, pool-before-bs in every dose (orig lo/hi loads, bs ctor 0x4978be, then esi=pool 0x4978cd, add eax,8 0x4978b4 folded obj270 vs273). Orig construction order may materialize sender +8 ahead of pair loads. Confirm obj273 add eax,8; refute folds 270. */
    register const CPlayerPool35 &pool = *g_004FC438_35->m_8; /* B20R161: register+const pool reference (const pool plain R100-R154 dropped R154, register pool R156 only after const drop, combination never; commute R157/named sender R159/register sender159 R160 inert obj270 vs orig273 add eax,8 folded; orig mov eax,[arg slot] 0x4978ab/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi, esi=pool mov esi,[ecx+8] 0x4978cd after bs ctor). Hinted write-once pool claimant beside edi/bx pair reseeds head allocator priority, may materialize add eax,8 ahead of pair loads. Confirm obj273 add eax,8 before loads, esi=pool; refute folds270 or pool reseats off esi. Semantics identical, helper-only. */ /* R156: register pool reference under mutated-arg derived-this shape (register pool-ref only R98 pre-helper; plain arg R151/plain id R153/const-drop pool R154/plain pid R155 since, obj270 vs orig273 add eax,8 folded; orig mov eax,[arg slot] 0x4978ab/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi, esi=pool mov esi,[ecx+8] 0x4978cd after bs ctor). Hinted pool claimant reseeds head allocator priority beside the edi/bx pair, may materialize add eax,8 ahead of pair loads. Confirm obj273 add eax,8 before loads, esi=pool; refute folds270/pool reseats. Semantics identical. */ /* R154: const dropped from pool reference only (const since B20R100, plain only pre-R100 before bs-before-pool R139/mutated-arg derived-this R144/plain arg R151/plain id R153; obj270 vs orig273 add eax,8 folded; orig mov eax,[arg slot] 0x4978ab/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi, esi=pool 0x4978cd after bs ctor). Unhinted pool claimant reseats head allocator priority, may materialize add eax,8 ahead of pair loads. confirm=obj273 add eax,8 before loads; refute=folds270/pool reseats off esi. */ /* B20R100: const pool reference (obj 270 vs orig 273, add eax,8 folded in all copy/address/claimant forms R35-R99; pool ref bound before pid since R72, const pool never). Orig 0x4978b4 add eax,8 before edi lo/bx hi loads, 0x4978cd esi=pool after bs ctor, pool read-only for m_24de4/m_2cecc tests; const ref claimant cannot coalesce pid pair, may materialize add. Confirm obj 273 add eax,8 before pair loads; refute folds 270. */
    /* R75: asm evidence: orig mov eax,arg/add eax,8/
       edi=[eax] lo/bx=[eax+4] hi before bs ctor,
       esi=pool after ctor. Plain struct copy (R37)
       gave lo=edi/hi=bx/pool=esi but folded +8 into
       [eax+8] (270/273); mutated-arg/volatile forms
       (R73/R74) also folded or reseated lo. A local
       PlayerID-shaped type with an inline user copy
       ctor takes the source by reference, so &arg->m_8
       must materialize in eax (add eax,8) for the
       ctor's o parameter, while member-wise copy
       keeps the R37 claimant order. */
    /* B20R76: asm evidence: orig mov eax,arg/push ebx/
       push esi/add eax,8/push edi/mov edi,[eax] lo/mov
       bx,[eax+4] hi before bs ctor, esi=pool after ctor;
       obj 270 vs orig 273 = exactly the folded add
       eax,8 (user copy ctor R75 kept lo=edi/hi=bx/
       pool=esi). Src-pointer copy (R46) did materialize
       add eax,8 but lo took esi with pool bound after
       bs; pool reference bound before pid (R72, current
       shape) seats esi first. Combine: named src
       pointer between pool binding and pid copy, so
       &arg->m_8 is a value in eax (add eax,8) feeding
       the copy ctor, claimant order pool/src/pid.
       Confirm: obj 273 with add eax,8 before the pair
       loads. Refute: src claims a callee-saved register
       or the add folds again (270). */
    /* B20R77: asm evidence: orig mov eax,arg/push ebx/
       push esi/add eax,8/push edi/mov edi,[eax] lo/mov
       bx,[eax+4] hi before bs ctor, esi=pool after ctor;
       obj 270 vs orig 273 = exactly the folded add
       eax,8 (named src + user copy ctor R76 kept
       lo=edi/hi=bx/pool=esi). Slicing/base-at-+8 copy
       (R55) predated the user copy ctor and pool-ref-
       before-pid seating; combine: pid copy-initialized
       from a local MI type whose CId00497890 base sits
       at +8, so derived-to-base reference binding for
       the copy ctor materializes add eax,8 while
       member-wise copy keeps lo=edi/hi=bx, pool=esi. */
    /* R78: asm evidence: orig mov eax,arg/push ebx/
       push esi/add eax,8/push edi/mov edi,[eax] lo/mov
       bx,[eax+4] hi before bs ctor, esi=pool after ctor;
       obj 270 vs orig 273 = exactly the folded add
       eax,8 (MI slicing copy R77 kept lo=edi/hi=bx/
       pool=esi, add still folded into [eax+8]). Every
       reference-binding form (struct copy, src pointer,
       user copy ctor, MI base-at-+8) lets VC fold the
       +8 into load displacements. A pointer-taking
       ctor makes &sender a value argument that must
       materialize in eax before the member loads.
       Confirm: obj 273, add eax,8 before edi/bx loads.
       Refute: lea eax,[eax+8] (273, 2-byte diff) or
       add folds again (270). */
    /* R79: asm evidence: orig mov eax,arg/push ebx/
       push esi/add eax,8/push edi/mov edi,[eax] lo/mov
       bx,[eax+4] hi before bs ctor, esi=pool after ctor;
       obj 270 vs orig 273 = exactly the folded add
       eax,8 (pointer ctor R78 kept lo=edi/hi=bx/
       pool=esi). Mutated arg forced add eax,8 (R43)
       but only with plain pool, pool ref bound after
       bs, or struct-copy pid (lo reseated to esi);
       mutated arg + pointer ctor + pool reference
       bound before pid (current seating) is untried:
       arg dead after pid, so the store back is dead
       and only add eax,8 remains for the ctor loads.
       Confirm: obj 273, add eax,8 before edi/bx loads.
       Refute: arg-slot store survives or add folds. */
    /* R80: asm evidence: orig mov eax,arg/add eax,8/
       push edi/mov edi,[eax] lo/mov bx,[eax+4] hi before
       bs ctor, esi=pool after ctor; obj 270 vs orig 273
       = folded add eax,8 in every reference-binding
       form (R35-R78), mutated arg (R79) risks arg-slot
       store/lo reseat. Sender address via integer
       arithmetic is a value VC cannot fold into load
       displacements, so add eax,8 materializes for the
       pointer-ctor loads; pool-ref-before-pid seating
       (esi/edi/bx) unchanged. Confirm: obj 273, add
       eax,8 before edi/bx loads. Refute: lea eax,[eax+8]
       (273, 2-byte diff) or add folds again (270). */
    /* R82: asm evidence: orig mov eax,arg/add eax,8/
       push edi/mov edi,[eax] lo/mov bx,[eax+4] hi before
       bs ctor, esi=pool after ctor; obj 270 vs orig 273
       = folded add eax,8 in every reference-binding and
       mutated-cursor form (R35-R81), seating lo=edi/
       hi=bx/pool=esi already correct. A const-qualified
       src pointer local is a value that must materialize
       once, so (char*)arg+8 emits add eax,8 for the
       pointer-ctor loads. Confirm: obj 273, add eax,8
       before edi/bx loads. Refute: lea eax,[eax+8] or
       add folds again (270). */
    /* R83: orig add eax,8 materializes sender address in eax before edi/bx loads; named/const src locals (R76/R82) folded +8 into displacements (270/273). Forceinline sender-address helper returning the +8 pointer by value: return value must materialize in eax for pointer-ctor loads, claimant order pool/pid unchanged. */
    /* R84: orig add eax,8 materializes &arg->m_8 in eax before edi/bx loads; every direct/reference/helper address form folded +8 into displacements (270/273). Pointer-to-member deref computes member address as base+offset value, so add eax,8 materializes for pointer-ctor loads, claimant order pool/pid unchanged. */
    /* R85: orig mov eax,arg/add eax,8/push edi/edi=[eax]
       lo/bx=[eax+4] hi; pointer-to-member (R84) and every
       reference/helper address form folded +8 into load
       displacements (270/273). Incrementing an 8-byte-slot
       pointer is a mutated value computation (add eax,8)
       feeding the pointer ctor loads, not an address-of
       member expression VC can fold; pool/pid claimant
       order unchanged. */
    /* B20R87: asm evidence: orig mov eax,arg/push ebx/
       push esi/add eax,8/push edi/mov edi,[eax] lo/mov
       bx,[eax+4] hi before bs ctor, esi=pool after ctor,
       pair reused for V57/V32 by-value copies; obj 270
       vs orig 273 = exactly the folded add eax,8. Every
       copy-init/address form (struct copy, src pointer,
       slicing, user copy ctor, pointer ctor, integer
       arithmetic, const src, helper, pointer-to-member,
       slot increment, register arg R35-R86) folded +8
       into load displacements. Declaration plus implicit
       copy-assignment pid=arg->m_8 is the untried form:
       whole-object assignment may materialize the source
       address add eax,8 ahead of the edi/bx loads while
       pool-ref-before-pid seating (esi/edi/bx) and the
       post-ctor pool load stay unchanged. Confirm: obj
       273, add eax,8 before edi/bx loads. Refute: add
       still folds (270) or pid gains a stack home with
       slot reloads at V57/V32. */
    /* B20R88: intrinsic memcpy copy; src
       address is a value argument, may materialize
       orig add eax,8 before edi/bx loads (all copy/
       assign/address forms R35-R87 folded +8, 270/273) */
    /* B20R90: orig mov eax,arg, push ebx, push esi, add eax,8, push edi, mov edi,[eax] lo, mov bx,[eax+4] hi before bs ctor, esi pool after ctor; obj 270 vs orig 273 add folded into displacements. Copy-init src R76/R82, inline memcpy arg R88, register src plus-8 init R89 folded. Cursor mutation plus-equals 8 forced add in R44 struct-copy context, never paired with intrinsic memcpy under pool-ref-before-pid seating. Two-step cursor born at arg then mutated may materialize add eax,8 ahead of edi/bx loads seating unchanged. Confirm obj 273 add before pair loads; refute folds 270 or lo reseats */
    /* B20R92: orig add eax,8 before edi lo/bx hi loads, obj 270 vs 273, add folded every form R35-R91 incl standalone src89+=8 + split memcpy. Mutation inside lo memcpy arg: mutated src89 is intrinsic source and live for hi memcpy src89+4, may materialize add eax,8 ahead of loads. Confirm 273 add before loads; refute folded 270/lo reseats. */
    /* B20R93: orig mov eax,arg/add eax,8/push edi/edi=[eax]
       lo/bx=[eax+4] hi before bs ctor, esi=pool after ctor;
       obj 270 vs orig 273, add folded in every copy/assign/
       memcpy/address form R35-R92. Pid copy-init from a
       forceinline local helper returning the sender struct
       BY VALUE (return-form lever, untried: pointer-return
       helper R83 folded): the +8 sender address is the
       return-copy source value, may materialize add eax,8
       ahead of the edi/bx loads, pool/pid seating unchanged.
       Confirm: obj 273, add eax,8 before pair loads.
       Refute: add folds (270) or pid gains a stack home. */
    /* B20R94: union type-pun cursor (every copy/assign/
       memcpy/address/helper form R35-R93 folded +8 into
       [eax+8], obj 270 vs orig 273; orig add eax,8 before
       edi lo/bx hi loads, esi=pool after bs ctor). Store
       through union member a, mutate through member p:
       mutated pointer is a value, may materialize add
       eax,8 ahead of pair loads, seating unchanged.
       Confirm: obj 273, add eax,8 before edi/bx loads.
       Refute: add folds (270) or union gains stack home. */
    /* B20R96: asm evidence: orig 0x4978ab mov eax,
       [esp+0x124] arg, push ebx/esi, 0x4978b4 add
       eax,8, push edi, 0x4978b8 mov edi,[eax] lo,
       0x4978ba mov bx,[eax+4] hi before bs ctor at
       0x4978be, esi=pool after ctor; obj 270 vs orig
       273 = exactly the folded add eax,8 in every
       copy-init/assign/memcpy/cursor/union/subscript
       form R35-R95. Explicit functional-cast temporary
       CId35(arg->m_8) as pid's initializer is the
       untried form: the temp's copy construction takes
       &arg->m_8 as a source value that may materialize
       add eax,8 ahead of the edi/bx loads, temp then
       copy-elided into pid's register pair; pool-ref-
       before-pid seating (esi/edi/bx), bs EH state and
       frame unchanged. Confirm: obj 273, add eax,8
       before edi/bx loads. Refute: add folds (270) or
       temp gains a stack home with slot reloads. */
    /* B20R101: pid local eliminated; arg->m_8 passed by
       value directly at both V57 and V32 sites below
       (named pid copy in every dose R35-R100, obj 270 vs
       orig 273, add eax,8 folded into [eax+8] loads).
       Two by-value copies of the same member force VC to
       CSE lo/hi into edi/bx across the bs ctor and calls
       as orig, with &arg->m_8 materialized in eax for the
       first copy (add eax,8 before edi/bx loads, esi=pool
       after ctor). Confirm obj 273, add eax,8 before pair
       loads; refute folds (270) or second copy reloads
       from arg slot (obj >273). */ /* B20R99: const pid (obj 270 vs orig 273, add eax,8 folded in all forms R35-R98; const/register id R97/R98, pid itself never qualified). Orig add eax,8 before edi lo/bx hi loads, esi=pool after bs ctor. Confirm obj 273 add eax,8 before pair loads; refute folds 270 or pid gains stack home. */
    const unsigned short id = g_0051C18C_35->V57(*(CId35 *)&pid); /* R158: const decl-init id, assignment-in-condition dropped (const id R97/R98 pre-mutated-arg, assign-in-cond since B20R102, plain id R153; obj270 vs orig273 add eax,8 folded; orig mov eax,[arg slot]/add eax,8 0x4978b4 before edi/bx pair loads, id=ax cmp ax,0x3e8). Write-once decl-init claimant at guard birth may materialize add eax,8. Confirm obj273 add eax,8 before loads; refute folds270. */ /* R153: register dropped from id only (register since B20R102, plain only pre-R102 copy-init shape; mutated-arg derived-this R144/plain arg R151/const pid register-drop R152 since, obj270 vs orig273 add eax,8 folded; orig mov eax,[arg slot] 0x4978ab/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi, id born ax at V57 cmp ax,0x3e8/movzx eax,ax caller-saved). Last hinted head claimant dropped may materialize add eax,8 ahead of pair loads. Confirm obj273 add eax,8 before loads; refute folds270/id gains slot. */ /* B20R102: id declared before bs, assigned in condition below (copy-init after bs in every dose R35-R101, obj 270 vs orig 273 add eax,8 folded; orig push ebx/esi, add eax,8, push edi, edi/bx pair loads before bs ctor, esi=pool after, id born ax at V57 return). An id claimant born ahead of bs (value still born at V57) reseats head allocator priority among pool/pair/id, which may materialize add eax,8 ahead of pair loads. Confirm obj 273 add eax,8 before edi/bx; refute folds 270 or id gains slot. */
    /* R121: sender is the by-value parameter, see Run head */ /* R119: second-base conversion, see CDer00497890 */ /* R118: deref array param, see Run head */ /* R117: sender param, see helper head */ /* B20R115: named pointer-to-array senderp claimant feeding array-ref sender (array-ref direct R114, mutated-arg volatile-ref R113, scalar ref/helper/ptr-to-member R103-R112 all folded +8, obj 270 vs orig 273; orig mov eax,[arg]/push ebx,esi/add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi before bs ctor, pair CSEd for V32). A named write-once pointer-to-array value must materialize the +8 address in eax ahead of the pair loads. Confirm obj 273 add eax,8 before loads; refute folds 270 or senderp gains slot. */ /* B20R114: array-reference sender (scalar ref/const-ref/volatile-ref/helper/ptr-to-member R103-R113 all folded +8, obj 270 vs orig 273; orig mov eax,[arg]/push ebx,esi/add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi before bs ctor, pair CSEd for V32). Array base address is a value that may materialize add eax,8 ahead of pair loads. Confirm obj 273 add before loads; refute folds 270 or pair reloads at V32. */ /* B20R113: mutated arg feeding volatile const-ref sender (mutation only fed pid copy/pointer ctor R43/R54/R73/R79, ref bindings R105-R112 all bound &arg->m_8 forms, obj 270 vs orig 273 add eax,8 folded; orig 0x4978ab mov eax,[arg]/push ebx,esi/0x4978b4 add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi before bs ctor, esi=pool after, pair CSEd for V32). Sender address is now mutated param value itself, must materialize as add eax,8 ahead of edi/bx loads; arg dead after binding. Confirm obj 273 add eax,8 before pair loads; refute folds 270, arg-slot store survives, or pair reloads at V32. */ /* B20R112: volatile const-ref sender (commutative subscript R111, ref-return helper R110, const-ref R106, obj 270 vs orig 273 add eax,8 folded; orig 0x4978ab mov eax,[arg]/push ebx,esi/0x4978b4 add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi before bs ctor, pair CSEd for V32). Volatile-qualified reference makes each by-value copy an observable load through the +8 address value, which may materialize add eax,8 ahead of edi/bx loads. Confirm obj 273 add before loads; refute folds 270 or pair reloads at V32. */ /* B20R111: commutative-subscript const-ref binding (ref-return helper R110, ptr-to-member R108, direct member R107, const-ref R106, subscript only as pid copy pre-R96, obj 270 vs orig 273 add eax,8 folded; orig 0x4978ab mov eax,[arg]/push ebx,esi/0x4978b4 add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi before bs ctor). Index-first subscript makes the +8 address a computed base value bound to the reference, may materialize add eax,8 ahead of edi/bx pair loads. Confirm obj 273 add before loads; refute folds 270. */ /* B20R110: reference-return forceinline helper (pointer-return helper R83, by-value helper R93, helper deref at sites R103, direct member R107, ptr-to-member R108, obj 270 vs orig 273 add eax,8 folded; orig 0x4978ab mov eax,[arg]/push ebx,esi/0x4978b4 add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi before bs ctor, esi=pool after). Returned reference address is a value born in eax, may materialize add eax,8 ahead of edi/bx pair loads; confirm obj 273 add before loads; refute folds 270) */ /* R108: pointer-to-member deref bound to const ref (direct member R107, const-ref R106, ptr-to-member only feeding pid copy R84; obj 270 vs orig 273, add eax,8 folded). Member-pointer application computes base+offset as a value, may materialize add eax,8 ahead of edi/bx pair loads. Confirm obj 273 add before loads; refute folds 270. */ /* R107: dummy-helper drop, const-ref bound direct to member (helper deref R103, ref R105, const-ref R106 inert 270 vs orig 273; direct member only as by-value copies R101). Orig mov eax,arg/add eax,8/edi=[eax] lo/bx=[eax+4] hi before bs ctor. Confirm obj 273 add eax,8 before pair loads; refute folds 270. */ /* B20R106: const sender reference (obj 270 vs orig 273, add eax,8 folded in every copy/address/claimant form R35-R105; non-const ref R105, const pointer R104, helper deref R103, const-ref binding never). Orig 0x4978ab mov eax,[arg]/push ebx,esi/0x4978b4 add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi before bs ctor, pair CSE'd for V57/V32 by-value copies: a const reference is a write-once address claimant that cannot coalesce with the mutable pair, so its +8 address value may materialize in eax ahead of the edi/bx loads. Confirm obj 273, add eax,8 before pair loads; refute folds 270 or pair reloads at V32. */ /* R105: sender as reference binding, not const pointer value (R104 named const pointer, R103 helper deref at sites, obj 270 vs orig 273 add eax,8 folded; orig mov eax,arg/push ebx,esi/add eax,8/push edi/edi=[eax]/bx=[eax+4] before bs ctor). Reference birth must materialize the +8 address value in eax ahead of pair loads, pair CSE'd for V32. Confirm obj 273 add eax,8 before edi/bx; refute folds 270. */
    /* R139: bs decl moved above pool, see there */
    /* B20R102: assignment-in-condition, see id decl */ /* B20R101: direct member copy, see above */ /* B20R98: register+const id (obj 270 vs orig 273 folded add eax,8; const id R97, forms R85-R96 folded, register id never). Orig add eax,8 before edi/bx loads, id ax pool index; hinted write-once claimant reseats head priority may materialize add. Semantics unchanged. Confirm 273 add eax,8; refute folds 270. */ /* B20R97: const id (obj 270 vs orig 273, folded add eax,8; pid functional-cast temp R96, union cursor R94 and copy/assign/memcpy forms R35-R95 all folded, id plain in every dose). Orig 0x4978ab mov eax,[esp+0x124] arg/push ebx,esi/0x4978b4 add eax,8/push edi/0x4978b8 mov edi,[eax] lo/0x4978ba mov bx,[eax+4] hi before bs ctor, esi=pool after; id is the write-once V57 result tested against 1000 and used as pool index, and a const claimant born after pid/bs reseats frame/allocator ordering at the head, which may materialize add eax,8. Bs EH/frame/semantics unchanged. Confirm obj 273 add eax,8 before edi/bx loads; refute folds 270 or id gains slot. */
    if (id /* B20R112: cast volatile sender for by-value copy, see decl */> 999) return; if (!pool.m_24de4[id]) return; if (!pool.m_2cecc[id]) return; { /* R138: three early-return guards to bs dtor (positive && chain in every dose, sender forms R114-R137 all folded +8 obj270 vs273; orig cmp ax,0x3e8/jnc dtor, two test/jz dtor, add eax,8 0x4978b4 before edi/bx loads). Return-exit CFG reseats head allocator priority, may materialize add eax,8. Confirm obj273 add eax,8 before loads; refute folds 270 or dtor duplicated. */ /* R105: reference sender, see decl */ /* B20R103: sender via forceinline helper-pointer deref at both by-value sites (direct arg->m_8 R101/R102, helper-returned pointer feeding pid copy R83, every copy/address form R35-R100 folded +8 into [eax+8], obj 270 vs orig 273; orig mov eax,arg/push ebx,esi/add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi before bs ctor, esi=pool after). Sender00497890 returns (char*)arg+8 as a value, so the first by-value copy source address must materialize in eax (add eax,8) ahead of edi/bx loads, pair CSE'd for V32. Confirm obj 273, add eax,8 before pair loads; refute folds 270 or second site reloads. */ /* B20R102: assignment-in-condition */
        char *data167 = g_0051C18C_35->V69(g_004EBDD4_35); bs.Write2(data167, 0x138); /* R167: V69 result stored to named local before Write2 (inline in every dose; obj270 vs orig273 add eax,8 folded; orig push eax 0x49793e V69 result into Write2, add eax,8 0x4978b4 before edi/bx loads). Confirm obj273 add eax,8 before loads; refute inert270. */
        g_0051C18C_35->V32((int)&g_004C00AC_35, (int)&bs, 1, 8, 0,
                           *(CId35 *)&pid, 0, 0); /* B20R112: cast volatile sender, see decl */ /* R105: reference sender, see decl */
    }
        }
    };
    { register char *sender159; sender159 = &((char *)arg)[8]; /* B20R162: assign-after-declaration sender159, const dropped with the form (decl-init const R159/register+const R160 inert obj270 vs orig273 add eax,8 folded; orig mov eax,[arg] 0x4978ab/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi). Mutable named temp assigned in its own statement may materialize add eax,8 ahead of pair loads. Confirm obj273 add eax,8 before loads; refute folds270 or sender159 gains slot. Semantics identical. */ /* B20R160: register sender159 temp (named write-once sender temp plain const R159, commute R157, plain arg/id/pid R151-R155, register pool R156 inert obj270 vs orig273 add eax,8 folded; orig mov eax,[arg slot] 0x4978ab/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi). Hinted write-once sender-address claimant feeding mutated arg and derived this may materialize add eax,8 ahead of pair loads instead of folding displacement. Confirm obj273 add eax,8 before loads; refute folds270 or sender159 gains slot. Semantics identical, mangling unchanged. */ arg = (CArg00497890 *)sender159; ((Body00497890 *)arg)->Run137(); } /* R159: named write-once sender-address temp under mutated-arg derived-this shape (named senderp R115 was pointer-to-array pre-helper; commute R157, plain arg/id/pid R151-R155, register pool R156 inert obj270 vs orig273 add eax,8 folded; orig mov eax,[arg slot] 0x4978ab/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi). Named temp holding the sender address value may materialize add eax,8 ahead of pair loads instead of folding displacement. Confirm obj273 add eax,8 before loads; refute folds270 or sender159 gains slot. Semantics identical. */ /* R157: operand-order commute on mutated arg only (char-pointer plus 8 since R144 derived-this, commutative subscript R111 was a different seat and shape; plain arg R151, plain id R153, const-drop pool R154, plain pid R155, register pool R156 since, obj270 vs orig273 add eax,8 folded; orig mov eax,[arg slot] 0x4978ab, push ebx,esi, add eax,8 0x4978b4, push edi, edi=[eax] lo, bx=[eax+4] hi). Constant-first addition spells the sender address as a computed add value feeding the derived this, may materialize add eax,8 ahead of pair loads instead of folding the displacement. Confirm obj273 add eax,8 before loads; refute folds270 or arg-slot store survives. Semantics identical. */ /* R144: mutated arg feeding derived-this call (subscript sender R134, mutated arg only fed volatile const-ref R113, sender forms R114-R142 all folded +8 obj270 vs orig273; orig mov eax,[arg slot] 0x4978ab/push ebx,esi/add eax,8 0x4978b4/push edi/edi=[eax] lo/bx=[eax+4] hi). Sender address as mutated param value must materialize add eax,8 ahead of pair loads, arg dead after call. Confirm obj273 add eax,8 before loads; refute folds 270 or arg-slot store survives. */ /* R134: sender via 8-byte struct-array subscript (int*+2 R126-R133, char*+8 R122, member/derived/array/ref forms folded +8 obj270 vs273; orig mov eax,[arg]/push ebx,esi/add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi). Scaled subscript address computation may materialize add eax,8 ahead of pair loads. Confirm obj273 add eax,8 before loads; refute lea/folds 270. */ /* B20R126: sender address via int-pointer arithmetic +2 (char*+8 R122-R125, member/derived/array/ref forms all folded +8, obj 270 vs orig 273; orig mov eax,[arg]/push ebx,esi/add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi). Scaled pointer arithmetic is a distinct address computation that may materialize add eax,8 ahead of pair loads. Confirm obj 273 add eax,8 before loads; refute lea eax,[eax+8] or folds 270. */ /* R122: sender via char-pointer +8 deref as by-value helper argument (member arg->m_8 R121, char*+8 only as struct-copy source R51; obj 270 vs orig 273 add eax,8 folded; orig mov eax,arg/push ebx,esi/add eax,8/push edi/edi=[eax] lo/bx=[eax+4] hi). Explicit +8 address computation crossing helper boundary may materialize add eax,8 ahead of pair loads. Confirm obj 273 add before loads; refute folds 270. */ /* R121: by-value sender argument */ /* R119: derived sender argument */ /* R118: array-base sender argument */ /* R117: sender address argument */
}
/* R149: pragma-x off removed with on above */
// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 35 part B: bigint limb helpers and
// std::string insert in 0x00497000-0x0049BFFF (samp-server focus).
// Class names are placeholders encoding the function address;
// owning modules are not identified yet. Each function is verified
// byte-identical against asm/text/func_XXXXXXXX.s in CI before it
// is recorded in config/matched.txt.
//
// NOTE: most of the bigint helpers below contain an inline-asm
// block in the original (push eax/ebx/ecx/edx/esi or pushad/popad
// around an adc/sbb/mul/div limb loop). Plain VC7.1 C++ cannot
// emit those register-save sequences or the adc/sbb carry loops,
// so the original __asm blocks are reproduced verbatim inside the
// surrounding C++ (batch 16; temporary scaffolding for the
// all-C++ end goal, same class as __abnormal_termination).
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)

extern void *memmove(void *dst, const void *src, unsigned int size);

// ---- assert/throw scaffolding (0x0049b060 ctor, 0x004a2300 throw) ----
// Original: if (cond) { CExc e(g_sz004C0258, line);
//                       _CxxThrowException(&e, &g_004C8AA0); }
// Exception object is 0x30 bytes; no SEH frame is emitted because
// the throw helper never returns and the object has no destructor
// cleanup in these callers.
struct CExc35 {
    char _pad[0x30];
    CExc35(const char *file, int line);
};

extern __declspec(noreturn) void Helper004A2300(void *obj, void *typeInfo);
extern char g_sz004C0258[];
extern char g_004C8AA0[];

#define THROW35(line)                                                  \
    do {                                                               \
        CExc35 e(g_sz004C0258, line);                                  \
        Helper004A2300(&e, g_004C8AA0);                                \
    } while (0)

// ---- 0x00497e70 (100-limb add-with-carry-in; inline asm in orig) ----
struct CUnk00497E70 {
    unsigned int m_0[100];
    int Wrap(unsigned int *src, int carryIn);
};

int CUnk00497E70::Wrap(unsigned int *src, int carryIn)
{
    unsigned int *self;
    int count;
    unsigned int *s;
    count = 100;
    self = m_0;
    s = src;
    __asm {
        push eax
        push ebx
        push ecx
        push edx
        push esi
        mov ecx, count
        mov ebx, self
        mov esi, s
        xor edx, edx
        mov eax, carryIn
        neg eax
    loop497e70:
        mov eax, dword ptr [esi + edx * 4]
        adc dword ptr [ebx + edx * 4], eax
        inc edx
        dec ecx
        jne loop497e70
        adc ecx, ecx
        mov carryIn, ecx
        pop esi
        pop edx
        pop ecx
        pop ebx
        pop eax
    }
    return carryIn;
}

// ---- 0x00497ec0 (32x32->64 multiply; inline asm in orig) ----
// Writes *hi first, then *lo (arg order verified from asm).
void Func00497EC0(unsigned int a, unsigned int b,
                  unsigned int *hi, unsigned int *lo)
{
    struct { unsigned int tlo; unsigned int thi; } t;
    __asm {
        push eax
        push edx
        mov eax, dword ptr [esp + 0x14]
        mul dword ptr [esp + 0x18]
        mov dword ptr [esp + 0xc], edx
        mov dword ptr [esp + 0x8], eax
        pop edx
        pop eax
    }
    *lo = t.tlo;
    *hi = t.thi;
}

// ---- 0x0049aec0 (std::string::insert(pos, count, ch)) ----
struct CUnk0049AEC0 {
    int m_0;
    union {
        char m_buf[16];
        char *volatile m_ptr; // orig reloads _Ptr per _Myptr()
    } m_bx;
    unsigned int m_14; // size
    unsigned int m_18; // capacity (non-volatile here: orig CSEs
    // the cap load in eax across both _Myptr() evals in memmove)
    char *data()
    {
        if (m_18 < 16) {
            return m_bx.m_buf;
        }
        return m_bx.m_ptr;
    }
    char *dataFrom(char *bufp)
    {
        if (m_18 < 16) {
            return bufp;
        }
        return *(char *volatile *)bufp;
    }
    void Method004B08C3(); // _Xran
    void Method004B0903(); // _Xlen
    void Method00469A80(unsigned int newSize, unsigned int oldSize);
    // B19R12: plain count param again (volatile count
    // R11 overshot 280->289, +12: slot reload at every
    // test). See definition.
    CUnk0049AEC0 *Wrap(unsigned int pos, unsigned int count, char ch);
};

CUnk0049AEC0 *CUnk0049AEC0::Wrap(unsigned int pos,
                                 unsigned int count,
                                 char ch)
{
    // Orig regs: pos=ebx, count=ebp, this=esi, n=edi (spilled
    // to the pos slot, reloaded for the size store), buf addr
    // ebp after count dies, edi pushed only after the
    // count>0 test. R2: drop the cnt/self caches (they forced
    // early callee-saved pushes) and use params/this directly.
    // B19R2: cnt register local assigned after the
    // pos test (orig push ebp in prolog, ebp=count
    // loaded after the _Xran test, count param slot
    // reloaded for memset, n spilled to pos slot);
    // param-direct pushed esi before ebp (+3).
    // B19R4: pos cached in register local p declared
    // before cnt (orig push ebx/mov ebx,pos/push ebp/
    // push esi/mov esi,ecx); param-direct pos gave
    // push esi before ebp (+3).
    register unsigned int p = pos;
    // B19R9: cnt as a reference to the count param,
    // bound after the pos test below (orig push ebx/
    // mov ebx,pos/push ebp/push esi/mov esi,ecx, ebp=
    // count loaded after the _Xran test, count slot
    // reloaded for memmove/memset, n=edi pushed after
    // the count>0 test); register-uint cnt claimed
    // edi and pushed n to ebp (+3) in every decl order
    // R2-R8. Reference claimant may seat ebp.
    // B19R7: decl order p/cnt/n (orig push ebx/mov
    // ebx,pos/push ebp/push esi/mov esi,ecx, n=edi
    // pushed only after count>0 test); n between p
    // and cnt (R6) gave push esi at +0x5, +3. Cnt
    // claims ebp second, n edi last.
    // B19R8: register self declared after cnt, all
    // member access routed through self (orig push
    // ebx/mov ebx,pos/push ebp/push esi/mov esi,ecx,
    // pos=ebx/cnt=ebp/this=esi); this-direct claimed
    // esi second (push esi at +0x5) in every decl
    // order R2-R7. Claim order p/cnt/self/n.
    register int n; // B20R4: n before cnt, see below
    register unsigned int cnt;
    // B19R14: plain self pointer (orig push ebx/mov
    // ebx,pos/push ebp/push esi/mov esi,ecx, cnt=ebp
    // loaded after the _Xran test, obj +3 with push
    // esi at +0x5); register self after cnt (R8-R13)
    // seated self second ahead of cnt. Plain self may
    // leave ebp to cnt as second claimant.
    // B20R2: self declared unassigned, bound after cnt
    // below (R14 plain self = this at declaration inert,
    // obj 280 vs orig 277, push esi at +0x5 vs orig push
    // ebp; cnt=ebp second claimant, this=esi third).
    // Binding self only after cnt = count makes cnt the
    // earlier live range; the _Xran test uses this
    // directly, as orig keeps this in ecx until mov
    // esi,ecx after the ebp push.
    // B20R3: self as a reference bound after cnt below
    // (B20R2 self pointer declared unassigned + bound after
    // cnt inert, obj 280 vs orig 277, push esi at +0x5 vs
    // orig push ebp; cnt=ebp second claimant, this=esi
    // third). A reference claimant bound only after
    // cnt = count makes cnt the earlier live range in a
    // different claimant class than every pointer-self
    // form R2-R14/B20R2. Access via self. below.
    // B19R12: n as a signed register int, cnt register
    // uint declared between p and self and assigned
    // after the _Xran test (orig pos=ebx, cnt=ebp
    // loaded after _Xran, this=esi, n=edi pushed after
    // the count>0 test, count slot reloaded for
    // memmove/memset); volatile count (R11) overshot
    // +12, unsigned n + every cnt claimant R2-R10
    // seated cnt=edi/n=ebp (+3). Signed n is untried.
    // B20R4: n declared before cnt above (decl order
    // p/cnt/n in every round, obj +3 push esi at +0x5;
    // n as second claimant may take edi early, leaving
    // ebp to cnt and esi to late-bound self as orig).
    // B19R10: cnt as a signed register int, bound
    // after the pos test, unsigned casts at the
    // tests (orig push ebx/mov ebx,pos/push ebp/push
    // esi/mov esi,ecx, cnt=ebp, n=edi pushed after
    // the count>0 test); reference cnt (R9) claimed
    // edi and pushed n to ebp (+3), register-uint
    // cnt did the same R2-R8. Signed claimant class
    // is untried for cnt.
    // B19R11: no cnt local; volatile count param used
    // directly (orig push ebx/mov ebx,pos/push ebp/push
    // esi/mov esi,ecx, ebp=count after the _Xran test,
    // count slot reloaded for memmove/memset, n=edi
    // pushed after the count>0 test); every cnt claimant
    // class R2-R10 (uint/ref/signed) seated cnt=edi and
    // n=ebp (+3). Volatile-param lever: compiler caches
    // count in ebp for the tests but must reload the
    // slot for memmove/memset, as orig.
    // B19R5: cnt assigned AFTER the pos test, now
    // paired with register p (orig push ebx/mov
    // ebx,pos/push ebp/push esi/mov esi,ecx, ebp=
    // count loaded after the _Xran call); cnt-before-
    // test gave push esi at +0x5 (this=ebp/cnt=esi
    // rotated), +3. After-test alone predates p.
    if (m_14 < p) {
        Method004B08C3();
    }
    cnt = count; // B19R12: cnt after _Xran test
    CUnk0049AEC0 &self = *this; // B20R3: late reference self
    if (0xffffffff - self.m_14 <= cnt) {
        self.Method004B0903();
    }
    if (!(0 < cnt)) {
        return &self;
    }
    {
        n = self.m_14 + cnt; // B19R12: signed n
        if (0xfffffffe < n) {
            self.Method004B0903();
        }
        // R9: no p0 copy and no pos=n store -- pos param
        // stays live in ebx for memmove/memset and VC
        // spills n (edi) into the pos slot itself (orig
        // mov [esp+0x14],edi, reload for the size store);
        // the p0 form was +9.
        // Orig flow: cap<n grow inline, then n==0 plain return;
        // cap>=n is the out-of-line arm (jae) where n==0 stores
        // size=0, data()[0]=0, returns (buf/ptr two epilogues);
        // n!=0 joins memmove. Keep the two n==0 arms unmerged.
        // R11: n==0 tested again after both arms
        // converge (orig grow falls to test edi/jbe
        // epilogue, cap>=n n!=0 jumps back to that same
        // test); folding the test into the grow arm
        // lost it (-5).
        if (self.m_18 < n) {
            self.Method00469A80(n, self.m_14);
            // R12: goto the shared n==0 test (orig grow
            // falls to test edi/jbe epilogue and the
            // cap>=n arm jumps back to that same test,
            // jnz af1d); the sequential second test let
            // VC drop the cap>=n retest (-5).
            goto check49aec0;
        } else if (n == 0) {
            // B19: cap>=n n!=0 arm jumps to the shared
            // check test below (orig test edi at af33 /
            // jnz to the shared jbe at af1d, a second
            // test distinct from the grow arm's); the
            // fallthrough let VC merge both tests (-5).
            // R5: buf/ptr arms written out with separate
            // returns (orig two epilogues: mov eax,[esi+4]
            // vs lea eax,[esi+4], each pop edi / mov byte
            // [eax],0 / mov eax,esi); *data()=0 merged them.
            self.m_14 = n;
            if (self.m_18 >= 16) {
                self.m_bx.m_ptr[0] = 0;
            } else {
                self.m_bx.m_buf[0] = 0;
            }
            return &self;
        } else {
            goto check49aec0;
        }
    check49aec0:
        // B18R14: R13 volatile-cast retest reverted
        // (272 -> 280); tail wrapped in if (n != 0)
        // instead of an early return (orig test
        // edi,edi/jbe epilogue reached from both arms,
        // cap>=n arm jnz back to that same test).
        // B18R15: if-wrap 280->272/277, volatile retest restored.
        if (*(volatile unsigned int *)&n == 0) {
            return &self;
        }
        // R4: _Myptr() evaluated inline in the memmove
        // argument list (orig src in ecx first, dst in eax
        // second, cap CSE'd, buf addr kept in ebp through
        // the final mov byte [eax+ebp],0) and memset value
        // as an unsigned-char cast of ch (orig movsx eax,
        // byte [ch slot] feeding the inline rep stosd/stosb
        // expansion); src/dst/int-c locals let VC merge the
        // data() evals and emit a memset call (-22).
        // R6: &m_bx cached in bufp after the n==0 arms
        // (orig lea ebp,[esi+4] once, ebp reused as the
        // buf/ptr base for memmove, memset and the final
        // NUL store; count reloads from its param slot);
        // data() direct recomputed lea esi+4 per eval (-3).
        register char *bufp = (char *)&self.m_bx; // B19R6: bufp register (orig ebp reused after cnt dies)
        // R10: both dataFrom evals inline in the memmove
        // argument list (orig src base in ecx first, dst
        // base in eax second, size in edx pushed first,
        // count reloaded into edi); the R7 src/dst locals
        // were +9.
        memmove(self.dataFrom(bufp)  /* B19R8: self */ + p + count,
                self.dataFrom(bufp)  /* B19R8: self */ + p, self.m_14 - p);
        // R5: ch passed plain (orig movsx eax,byte [ch]
        // feeding rep stosd/stosb); the unsigned-char
        // cast gave movzx and a memset call.
        memset(self.dataFrom(bufp)  /* B19R8: self */ + p, ch, count);
        // R8: final NUL via bufp reassignment (orig cmp
        // [esi+0x18],0x10 / mov eax,n slot / mov
        // [esi+0x14],eax / jc skip / mov ebp,[ebp] / mov
        // byte [eax+ebp],0); dataFrom() in the address
        // expression reordered the cap test (-3).
        self.m_14 = n;
        if (self.m_18 >= 16) {
            bufp = *(char *volatile *)bufp;
        }
        bufp[n] = 0;
    }
    return &self;
}

// ---- 0x0049b1e0 (64/32 divide; inline asm div in orig) ----
void Func0049B1E0(unsigned int hi, unsigned int lo,
                  unsigned int divisor, unsigned int *quot,
                  unsigned int *rem)
{
    if (divisor == 0) {
        THROW35(0x613);
    }
    struct { unsigned int tquot; unsigned int trem; } t;
    __asm {
        push eax
        push edx
        mov edx, dword ptr [esp + 0x44]
        mov eax, dword ptr [esp + 0x48]
        div dword ptr [esp + 0x4c]
        mov dword ptr [esp + 0x8], eax
        mov dword ptr [esp + 0xc], edx
        pop edx
        pop eax
    }
    *quot = t.tquot;
    *rem = t.trem;
}

// ---- 0x0049b240 / 0x0049b3c0 / 0x0049b440 (add lo/hi at idx) ----
// Same body with limb counts 200 / 8 / 6; assert idx < count - 1.
// Inline-asm adc carry propagation in the original.
struct CUnk0049B240 {
    unsigned int m_0[200];
    int Wrap(unsigned int lo, unsigned int hi, unsigned int idx);
};

int CUnk0049B240::Wrap(unsigned int lo, unsigned int hi, unsigned int idx)
{
    unsigned int *self;
    int count;
    int result;
    count = 200;
    self = m_0;
    if (idx >= 199) {
        THROW35(0x159);
    }
    __asm {
        push eax
        push ebx
        push ecx
        push edx
        mov ecx, count
        sub ecx, idx
        mov ebx, self
        mov edx, idx
        mov eax, hi
        add dword ptr [ebx + edx * 4], eax
        inc edx
        dec ecx
        mov eax, lo
    loop49b240:
        adc dword ptr [ebx + edx * 4], eax
        jnc done49b240
        mov eax, 0
        inc edx
        dec ecx
        jne loop49b240
    done49b240:
        setc al
        movzx edx, al
        mov result, edx
        pop edx
        pop ecx
        pop ebx
        pop eax
    }
    return result;
}

struct CUnk0049B3C0 {
    unsigned int m_0[8];
    int Wrap(unsigned int lo, unsigned int hi, unsigned int idx);
};

int CUnk0049B3C0::Wrap(unsigned int lo, unsigned int hi, unsigned int idx)
{
    unsigned int *self;
    int count;
    int result;
    count = 8;
    self = m_0;
    if (idx >= 7) {
        THROW35(0x159);
    }
    __asm {
        push eax
        push ebx
        push ecx
        push edx
        mov ecx, count
        sub ecx, idx
        mov ebx, self
        mov edx, idx
        mov eax, hi
        add dword ptr [ebx + edx * 4], eax
        inc edx
        dec ecx
        mov eax, lo
    loop49b3c0:
        adc dword ptr [ebx + edx * 4], eax
        jnc done49b3c0
        mov eax, 0
        inc edx
        dec ecx
        jne loop49b3c0
    done49b3c0:
        setc al
        movzx edx, al
        mov result, edx
        pop edx
        pop ecx
        pop ebx
        pop eax
    }
    return result;
}

struct CUnk0049B440 {
    unsigned int m_0[6];
    int Wrap(unsigned int lo, unsigned int hi, unsigned int idx);
};

int CUnk0049B440::Wrap(unsigned int lo, unsigned int hi, unsigned int idx)
{
    unsigned int *self;
    int count;
    int result;
    count = 6;
    self = m_0;
    if (idx >= 5) {
        THROW35(0x159);
    }
    __asm {
        push eax
        push ebx
        push ecx
        push edx
        mov ecx, count
        sub ecx, idx
        mov ebx, self
        mov edx, idx
        mov eax, hi
        add dword ptr [ebx + edx * 4], eax
        inc edx
        dec ecx
        mov eax, lo
    loop49b440:
        adc dword ptr [ebx + edx * 4], eax
        jnc done49b440
        mov eax, 0
        inc edx
        dec ecx
        jne loop49b440
    done49b440:
        setc al
        movzx edx, al
        mov result, edx
        pop edx
        pop ecx
        pop ebx
        pop eax
    }
    return result;
}

// ---- 0x0049b2c0 (limb add, aLen >= bLen; pushad/adc in orig) ----
// Orig has an ebp frame (push ebp/mov ebp,esp ... mov esp,ebp/pop
// ebp). R2: drop optimize("y",off) -- the __asm operand
// references should force the ebp frame on their own, without
// the pragma's push-order side effects.
int Func0049B2C0(unsigned int *a, unsigned int *b,
                 volatile unsigned int aLen,
                 volatile unsigned int bLen,
                 unsigned int *dst)
{
    // R3: volatile result pins its own [ebp-4] slot apart
    // from the 0x30 throw object (orig sub esp,0x34,
    // mov [ebp-4],ecx / mov eax,[ebp-4]); plain result
    // folded into the throw frame (-4).
    volatile int result;
    // R11: plain if-throw (orig cmp eax,ecx / push
    // ebx/esi/edi / jnc past the throw / sub eax,ecx /
    // mov [aLen],eax / pushad, eax/ecx live across);
    // the R10 goto form forced aLen/bLen reloads (+7).
    // R12: subtract in the else arm (orig cmp eax,ecx /
    // push ebx/esi/edi / jnc past the throw / sub eax,ecx
    // / mov [aLen],eax, eax/ecx live across the pushes);
    // the trailing subtract reloaded aLen/bLen (+2).
    // R13: empty then-arm with the subtract at the join
    // (orig cmp eax,ecx / push ebx/esi/edi / jnc past
    // the throw / sub eax,ecx / mov [aLen],eax, eax/ecx
    // live across the pushes); the R12 else-arm
    // subtract was +2.
    // B18R14: R13 empty-then-arm reverted (130 ->
    // 135); subtract in the then-arm, throw in the
    // else-arm (orig cmp eax,ecx / push ebx/esi/edi /
    // jnc to the subtract past the throw block, sub
    // eax,ecx / mov [aLen],eax, eax/ecx live across).
    // B19: aLen/bLen loaded into temps in orig order
    // (eax=aLen / ecx=bLen / cmp eax,ecx / push
    // ebx/esi/edi / jnc to sub eax,ecx at the join,
    // eax/ecx live across the pushes) with the R13
    // empty-then shape; the B18 then/else subtract
    // reloaded both params (130 -> 135).
    // B19R2: back to R13 empty-then shape (130) with
    // compound -= at the join (orig eax=aLen/ecx=bLen
    // cmp, pushes, jnc to sub eax,ecx/mov [aLen],eax);
    // B19 al/bl temps were +7, disp rotated at +8.
    // B19R3: negated test + plain subtract (orig
    // mov eax,aLen/mov ecx,bLen/cmp/push ebx,esi,edi/
    // jnc past throw/sub eax,ecx/mov [aLen],eax, eax/
    // ecx live across pushes); empty-then + compound
    // -= reloaded into edx and cost +7.
    // B19R4: plain aLen<bLen throw + compound -=
    // (orig mov eax,aLen/mov ecx,bLen/cmp/push
    // ebx,esi,edi/jnc past throw/sub eax,ecx/mov
    // [aLen],eax); negated test swapped load order
    // (+8 disp) and cost +2.
    // B19R5: aLen/bLen loaded into temps in decl
    // order, plain throw test on temps, difference
    // stored back to aLen (orig mov eax,[aLen]/mov
    // ecx,[bLen]/cmp/push ebx,esi,edi/jnc/sub eax,ecx/
    // mov [aLen],eax, eax/ecx live across pushes);
    // param-direct test loaded bLen first (disp 0x14
    // at +0x8), +2. Temps with plain if (not the
    // empty-then shape that was +7).
    // B19R9: bl declared before al, separate assigns,
    // plain if-throw inline (orig mov eax,[aLen]/mov
    // ecx,[bLen]/cmp eax,ecx/push ebx,esi,edi/jae past
    // the inline throw/sub eax,ecx/mov [aLen],eax);
    // R8 goto outlined the throw after the ret (+1
    // int3 pad, loads swapped), R5 al-first decl-init
    // plain if was +2. Decl-order mirror untried.
    // B19R10: register al/bl temps (orig mov eax,
    // [aLen]/mov ecx,[bLen]/cmp eax,ecx/push ebx,esi,
    // edi/jae past throw/sub eax,ecx/mov [aLen],eax);
    // plain temps (R9) folded to mov eax,[bLen]/cmp
    // [aLen],eax and sub [aLen],eax (-4). Register
    // hints may force both param loads up front.
    // B19R11: volatile bLen param (top-level volatile
    // scalar unmangled; orig mov eax,[aLen]/mov ecx,
    // [bLen]/cmp eax,ecx/push ebx,esi,edi/jnc/sub eax,
    // ecx/mov [aLen],eax). Plain/register temps folded
    // to cmp/sub against the bLen slot (-4); volatile
    // forces bl's load into ecx, live across the throw.
    // B19R12: volatile aLen too (both params volatile,
    // top-level volatile scalar unmangled; orig mov
    // eax,[aLen]/mov ecx,[bLen]/cmp eax,ecx/push
    // ebx,esi,edi/jae past throw/sub eax,ecx/mov
    // [aLen],eax, eax/ecx live across the pushes);
    // volatile bLen alone (R11) stayed -4, one param
    // load/store still folded against its slot.
    register unsigned int bl;
    register unsigned int al;
    al = aLen;
    bl = bLen;
    // B19R6: difference materialized before the throw
    // test and the explicit push/pop ebx/esi/edi
    // dropped from the asm block (orig compiler
    // pushes ebx/esi/edi in the prolog because the asm
    // clobbers them, asm proper is pushad/popad only,
    // eax=aLen/ecx=bLen live across the pushes, sub
    // eax,ecx/mov [aLen],eax at the join); the asm
    // pushes duplicated the compiler saves (+6) and
    // the trailing subtract folded to cmp/sub mem.
    // B19R7: volatile diff (orig sub eax,ecx/mov
    // [aLen],eax at the join past the throw, eax/ecx
    // live across push ebx/esi/edi); plain diff
    // folded the subtract+store away (-4 vs orig).
    // Volatile pins a slot store/load pair (+4).
    // B19R8: goto-join subtract on the al/bl temps
    // (orig mov eax,aLen/mov ecx,bLen/cmp/push ebx,
    // esi,edi/jnc past throw/sub eax,ecx/mov [aLen],
    // eax, eax/ecx live across the pushes); volatile
    // diff pinned a slot store/load (+8), plain diff
    // folded away (-4). Goto form was tried only
    // param-direct (R10 reloads), not on temps.
    if (al < bl) {
        THROW35(0x1c3);
    }
    aLen = al - bl; // B19R9: inline throw, see decl
    __asm {
        pushad
        mov ecx, bLen
        xor edx, edx
        mov esi, a
        mov ebx, b
        mov edi, dst
    loop49b2c0:
        mov eax, dword ptr [esi + edx * 4]
        adc eax, dword ptr [ebx + edx * 4]
        mov dword ptr [edi + edx * 4], eax
        inc edx
        dec ecx
        jne loop49b2c0
        adc ecx, ecx
        mov ebx, aLen
        or ebx, ebx
        je done49b2c0
        xor ebx, ebx
        neg ecx
        mov ecx, aLen
    loop249b2c0:
        mov eax, dword ptr [esi + edx * 4]
        adc eax, ebx
        mov dword ptr [edi + edx * 4], eax
        inc edx
        dec ecx
        jne loop249b2c0
        adc ecx, ecx
    done49b2c0:
        mov result, ecx
        popad
    }
    return result;
}

// ---- 0x0049b340 (limb subtract, aLen >= bLen; pushad/sbb in orig) ----
// Returns the final borrow (1 on underflow).
int Func0049B340(unsigned int *a, unsigned int *b,
                 volatile unsigned int aLen,
                 volatile unsigned int bLen,
                 unsigned int *dst)
{
    // R3: volatile result pins its own [ebp-4] slot apart
    // from the 0x30 throw object (orig sub esp,0x34,
    // mov [ebp-4],ecx / mov eax,[ebp-4]); plain result
    // folded into the throw frame (-4).
    volatile int result;
    // R11: plain if-throw (orig cmp eax,ecx / push
    // ebx/esi/edi / jnc past the throw / sub eax,ecx /
    // mov [aLen],eax / pushad, eax/ecx live across);
    // the R10 goto form forced aLen/bLen reloads (+7).
    // R12: subtract in the else arm (orig cmp eax,ecx /
    // push ebx/esi/edi / jnc past the throw / sub eax,ecx
    // / mov [aLen],eax, eax/ecx live across the pushes);
    // the trailing subtract reloaded aLen/bLen (+2).
    // R13: empty then-arm with the subtract at the join
    // (orig cmp eax,ecx / push ebx/esi/edi / jnc past
    // the throw / sub eax,ecx / mov [aLen],eax, eax/ecx
    // live across the pushes); the R12 else-arm
    // subtract was +2.
    // B18R14: R13 empty-then-arm reverted (130 ->
    // 135); subtract in the then-arm, throw in the
    // else-arm (orig cmp eax,ecx / push ebx/esi/edi /
    // jnc to the subtract past the throw block, sub
    // eax,ecx / mov [aLen],eax, eax/ecx live across).
    // B19: aLen/bLen loaded into temps in orig order
    // (eax=aLen / ecx=bLen / cmp eax,ecx / push
    // ebx/esi/edi / jnc to sub eax,ecx at the join,
    // eax/ecx live across the pushes) with the R13
    // empty-then shape; the B18 then/else subtract
    // reloaded both params (130 -> 135).
    // B19R2: back to R13 empty-then shape (130) with
    // compound -= at the join (orig eax=aLen/ecx=bLen
    // cmp, pushes, jnc to sub eax,ecx/mov [aLen],eax);
    // B19 al/bl temps were +7, disp rotated at +8.
    // B19R3: negated test + plain subtract (orig
    // mov eax,aLen/mov ecx,bLen/cmp/push ebx,esi,edi/
    // jnc past throw/sub eax,ecx/mov [aLen],eax, eax/
    // ecx live across pushes); empty-then + compound
    // -= reloaded into edx and cost +7.
    // B19R4: plain aLen<bLen throw + compound -=
    // (orig mov eax,aLen/mov ecx,bLen/cmp/push
    // ebx,esi,edi/jnc past throw/sub eax,ecx/mov
    // [aLen],eax); negated test swapped load order
    // (+8 disp) and cost +2.
    // B19R5: aLen/bLen loaded into temps in decl
    // order, plain throw test on temps, difference
    // stored back to aLen (orig mov eax,[aLen]/mov
    // ecx,[bLen]/cmp/push ebx,esi,edi/jnc/sub eax,ecx/
    // mov [aLen],eax, eax/ecx live across pushes);
    // param-direct test loaded bLen first (disp 0x14
    // at +0x8), +2. Temps with plain if (not the
    // empty-then shape that was +7).
    // B19R9: bl declared before al, separate assigns,
    // plain if-throw inline (orig mov eax,[aLen]/mov
    // ecx,[bLen]/cmp eax,ecx/push ebx,esi,edi/jae past
    // the inline throw/sub eax,ecx/mov [aLen],eax);
    // R8 goto outlined the throw after the ret (+1
    // int3 pad, loads swapped), R5 al-first decl-init
    // plain if was +2. Decl-order mirror untried.
    // B19R10: register al/bl temps (orig mov eax,
    // [aLen]/mov ecx,[bLen]/cmp eax,ecx/push ebx,esi,
    // edi/jae past throw/sub eax,ecx/mov [aLen],eax);
    // plain temps (R9) folded to mov eax,[bLen]/cmp
    // [aLen],eax and sub [aLen],eax (-4). Register
    // hints may force both param loads up front.
    // B19R11: volatile bLen param (top-level volatile
    // scalar unmangled; orig mov eax,[aLen]/mov ecx,
    // [bLen]/cmp eax,ecx/push ebx,esi,edi/jnc/sub eax,
    // ecx/mov [aLen],eax). Plain/register temps folded
    // to cmp/sub against the bLen slot (-4); volatile
    // forces bl's load into ecx, live across the throw.
    // B19R12: volatile aLen too (both params volatile,
    // top-level volatile scalar unmangled; orig mov
    // eax,[aLen]/mov ecx,[bLen]/cmp eax,ecx/push
    // ebx,esi,edi/jae past throw/sub eax,ecx/mov
    // [aLen],eax, eax/ecx live across the pushes);
    // volatile bLen alone (R11) stayed -4, one param
    // load/store still folded against its slot.
    register unsigned int bl;
    register unsigned int al;
    al = aLen;
    bl = bLen;
    // B19R6: difference materialized before the throw
    // test and the explicit push/pop ebx/esi/edi
    // dropped from the asm block (orig compiler
    // pushes ebx/esi/edi in the prolog because the asm
    // clobbers them, asm proper is pushad/popad only,
    // eax=aLen/ecx=bLen live across the pushes, sub
    // eax,ecx/mov [aLen],eax at the join); the asm
    // pushes duplicated the compiler saves (+6) and
    // the trailing subtract folded to cmp/sub mem.
    // B19R7: volatile diff (orig sub eax,ecx/mov
    // [aLen],eax at the join past the throw, eax/ecx
    // live across push ebx/esi/edi); plain diff
    // folded the subtract+store away (-4 vs orig).
    // Volatile pins a slot store/load pair (+4).
    // B19R8: goto-join subtract on the al/bl temps
    // (orig mov eax,aLen/mov ecx,bLen/cmp/push ebx,
    // esi,edi/jnc past throw/sub eax,ecx/mov [aLen],
    // eax, eax/ecx live across the pushes); volatile
    // diff pinned a slot store/load (+8), plain diff
    // folded away (-4). Goto form was tried only
    // param-direct (R10 reloads), not on temps.
    if (al < bl) {
        THROW35(0x306);
    }
    aLen = al - bl; // B19R9: inline throw, see decl
    __asm {
        pushad
        mov ecx, bLen
        xor edx, edx
        mov esi, a
        mov ebx, b
        mov edi, dst
    loop49b340:
        mov eax, dword ptr [esi + edx * 4]
        sbb eax, dword ptr [ebx + edx * 4]
        mov dword ptr [edi + edx * 4], eax
        inc edx
        dec ecx
        jne loop49b340
        adc ecx, ecx
        mov ebx, aLen
        or ebx, ebx
        je done49b340
        xor ebx, ebx
        neg ecx
        mov ecx, aLen
    loop249b340:
        mov eax, dword ptr [esi + edx * 4]
        sbb eax, ebx
        mov dword ptr [edi + edx * 4], eax
        inc edx
        dec ecx
        jne loop249b340
        adc ecx, ecx
    done49b340:
        mov result, ecx
        popad
    }
    return result;
}

// ---- 0x0049b4c0 (100-limb divide by word, in place) ----
extern void Helper0049B1E0(unsigned int hi, unsigned int lo,
                           unsigned int divisor, unsigned int *quot,
                           unsigned int *rem);

#pragma pack(push, 1)
struct CBig0049B4C0 {
    unsigned int m_0[100];
};
#pragma pack(pop)

struct CUnk0049B4C0 {
    unsigned int m_0[100];
    int Wrap(unsigned int divisor, unsigned int *rem);
    __forceinline void DivStep(CUnk0049B4C0 &src, int i,
                               unsigned int &carry,
                               unsigned int divisor);
};

/* R80: asm evidence: orig loop entry mov edi,edx(this)/
   lea eax,[esp+0x10](&tmp)/sub edi,eax byte-diff in edi,
   per iter mov ecx,[esp+esi*4+0x14] tmp limb, lea edx,
   [edi+esi*4]/lea eax,[esp+edx+0x14] quot anchored at
   tmp base; every direct quot spelling (R35-R79) folded
   the 8-byte diff. Forceinline step helper taking dst/
   src pointer params: IV optimization treats dst and
   src as independent bases and hoists dst-src into edi
   at loop entry, quot anchored at the src stack base.
   Confirm: obj 243, diff at entry. Refute: still folded. */
/* R82: asm evidence: orig loop entry mov edi,edx(this)/
   lea eax,[esp+0x10](&tmp)/sub edi,eax byte-diff in edi,
   per iter tmp limb [esp+esi*4+0x14], lea edx,[edi+esi*4]/
   lea eax,[esp+edx+0x14] quot anchored at tmp base; obj
   short of orig 243 by the folded 8-byte diff in every
   direct quot spelling and the free array-reference
   helper (R35-R80). Member step helper: dst is this
   (edx, orig diff minuend), src a struct reference, so
   IV optimization hoists the this-tmp difference into
   edi at loop entry. Confirm: obj 243, diff at entry.
   Refute: still folded (<243). */
/* R83: orig edi=this-&tmp byte-diff, quot lea anchored at tmp stack base; member step with dst=this (R82) folded diff. Swap roles: step invoked on tmp (this=&tmp stack base), dst passed as src reference, so IV diff is dst-this=orig edi and quot anchors at tmp base. */
/* R84: orig edi=this-&tmp byte-diff at loop entry, quot lea anchored at tmp base; member-step forms (R82/R83) folded diff. Free step helper taking limb-array references: dst/src array bases are distinct IV bases, so dst-src diff hoists into edi and quot anchors at src stack base. */
__forceinline void DivStep0049B4C0(unsigned int (&dst)[100],
                                   unsigned int (&src)[100], int i,
                                   unsigned int &carry,
                                   unsigned int divisor)
{
    Helper0049B1E0(carry, src[i], divisor, &dst[i], &carry);
}

#pragma optimize("x", on) /* R147: Pentium-Pro scheduling scoped to Wrap only (never in unit; obj235 vs orig243 edi this-&tmp diff folded in every quot/diff/cursor form incl. r146 cursor pair; orig mov edi,edx/lea eax,[esp+0x10]/sub edi,eax at loop entry 0x49b569-6f, quot lea via edi). Confirm obj243 diff at entry; refute folds235 or scan/memset reshapes. */
int CUnk0049B4C0::Wrap(register const unsigned int divisor, register unsigned int *rem) /* B20R112: register rem param (const byte-diff R111, named diff R110, divisor register+const R100, rem plain in every dose, obj 235 vs orig 243 edi diff folded; orig rem loaded eax at each exit 0x49b4d4/0x49b4f5/0x49b594, ebx=divisor, edi=this-tmp diff at loop entry). Hinted second head claimant reseats allocator priority beside divisor, may keep invariant diff in edi. Definition-only hint, mangling/frame unchanged. Confirm obj 243 diff at entry quot lea via edi; refute folds 235. */ /* B20R100: register+const divisor param (obj 235 vs orig 243, edi diff folded in all quot/helper/claimant forms R35-R99; divisor plain in every dose). Orig 0x49b4c7 mov ebx,[divisor slot] write-once, ebx held across scan/loop and pushed per iteration; hinted const head claimant reseats allocator priority at loop entry, may keep this-&tmp diff in edi. Confirm obj 243 diff at loop entry, quot lea via edi; refute folds 235. */
{
    /* B20R35: asm evidence: loop entry mov edi,edx
       (this), lea eax,[esp+0x10] (&tmp), sub edi,eax:
       diff=this-tmp held in edi; per iter push ecx
       (&carry), mov ecx,tmp[i], lea edx,[edi+esi*4],
       lea eax,[esp+edx+0x14] quot=&tmp[i]+diff, mov
       edx,carry, pushes, dec esi/jns. Obj 235 vs orig
       243 = folded diff computation (8 bytes). Explicit
       diff local computed only on the i>=0 path (orig
       jl skips it), quot expressed via &tmp.m_0[i]+diff,
       tmp as CBig0049B4C0 object same type as this,
       do-while matching dec/jns loop shape. */
    /* B20R37: asm evidence: orig mov edi,edx (this)/
       lea eax,[esp+0x10] (&tmp)/sub edi,eax at loop
       entry, per iter lea edx,[edi+esi*4]/lea eax,
       [esp+edx+0x14] quot. Explicit/register diff
       folded both rounds (obj 235 vs 243). Natural
       form: tmp as plain limb array, quot=&m_0[i],
       letting VC strength-reduce &m_0[i] against
       tmp[i] base into the edi diff itself. */
    register unsigned int carry; /* B20R160: register outer carry, first register seat on carry itself (register carryp154 inner claimant R154-R156, grouped cursors R159, scan-sp drop R158 inert obj239 vs orig243 edi diff folded; orig jl 0x49b567/mov edi,edx/lea eax,[esp+0x10]/sub edi,eax diff at loop entry, quot lea via edi, esi=i sole IV, carry slot [esp+0xc] lea ecx pushed per iter 0x49b571). Hinted entry claimant reseeds allocator and strength-reduction priority, may keep invariant dst-src diff in edi at loop entry. Confirm obj243 diff at entry quot lea via edi; refute inert239 or carry home moves. Semantics identical. */
    /* B20R39: asm evidence: orig loop entry mov edi,edx
       (this)/lea eax,[esp+0x10] (&tmp)/sub edi,eax diff
       in edi, quot lea eax,[esp+edx+0x14] with edx=
       edi+i*4. Plain-array tmp + explicit/inline diff
       folded in R35/R37/R38 (obj 235 vs 243 = exactly
       the 8-byte diff computation). Tmp as struct
       object same type as this (untried combo with
       natural quot below) so VC strength-reduces
       &m_0[i] against tmp base into the edi diff. */
    /* B20R42: asm evidence: orig mov edi,edx (this)/
       lea eax,[esp+0x10] (&tmp)/sub edi,eax diff,
       quot lea eax,[esp+edx+0x14]; explicit/integer
       diff forms folded (obj 235 vs 243, exactly the
       8-byte diff). Tmp as same type as this with
       natural quot=&m_0[i] lets VC strength-reduce
       &m_0[i] against tmp.m_0[i] base into edi diff. */
    /* B20R44: asm evidence: orig mov edi,edx (this)/
       lea eax,[esp+0x10] (&tmp)/sub edi,eax byte-diff
       in edi, per iter lea edx,[edi+esi*4]/lea eax,
       [esp+edx+0x14] quot=&tmp[i]+diff; same-type tmp
       with inline diff (R43) folded (obj 235 vs 243).
       Union tmp (struct view + limb array view) breaks
       the same-type aliasing that lets VC fold quot to
       this+i*4, forcing the edi diff computation. */
    /* B20R45: asm evidence: orig mov edi,edx (this), lea
       eax,[esp+0x10] (&tmp), sub edi,eax byte-diff in edi,
       per iter lea edx,[edi+esi*4] / lea eax,[esp+edx+0x14]
       quot; union tmp (R44) still folded (obj 235 vs 243).
       Plain same-type tmp object with quot written m_0+i
       below lets strength reduction form the edi diff. */
    /* B20R47: asm evidence: orig loop entry mov edi,edx
       (this)/lea eax,[esp+0x10] (&tmp)/sub edi,eax diff,
       quot lea eax,[esp+edx+0x14] edx=edi+i*4, tmp load
       [esp+esi*4+0x14]. Same-type tmp + named quot (R46)
       folded further (obj 233). Tmp as distinct CBig type
       with for-loop natural quot=&m_0[i] below changes
       strength-reduction base choice to the edi diff. */
    /* B20R76: asm evidence: orig loop entry mov
       edi,edx(this)/lea eax,[esp+0x10](&tmp)/sub
       edi,eax byte-diff in edi, per iter tmp load
       [esp+esi*4+0x14], lea edx,[edi+esi*4], lea
       eax,[esp+edx+0x14] quot anchored at tmp base;
       obj 233 vs orig 243. Same-type tmp (R39/R42/R45)
       was only ever filled by memcpy, and struct
       assignment tmp=*this (R51, plain &m_0[i] quot,
       obj 235) only with the distinct CBig type; the
       R75 inline-diff quot spelling regressed to 233.
       Combine same-type tmp with struct assignment
       below and plain &m_0[i] quot: tmp as a copy of
       *this of the same class is the form whose IV
       optimization anchors quot at the tmp base via
       the edi diff. Confirm: obj 243, diff computed
       at loop entry. Refute: still folded (235). */
    register int i;
    if (divisor == 0) {
        if (rem) {
            *rem = divisor;
        }
        return 1;
    }
    if (divisor == 1) {
        if (!rem) {
            return 0;
        }
        *rem = 0;
        return 0;
    }
    /* B20R51: asm evidence: orig loop entry mov
       edi,edx (this)/lea eax,[esp+0x10] (&tmp)/sub
       edi,eax byte-diff, per iter lea edx,[edi+esi*4]/
       lea eax,[esp+edx+0x14] quot anchored at tmp
       base; obj 235 vs orig 243 = folded 8-byte diff.
       Explicit/inline diff, dst/src/self-reference
       quot forms (R35-R50) all folded, and same-type
       tmp was only ever filled by memcpy. Struct
       assignment tmp=*(CBig*)this (orig rep movsd
       esi=this/edi=&tmp) makes tmp a copy of *this
       for IV optimization, plain &m_0[i] quot against
       tmp.m_0[i] load forms the edi diff. */
    CUnk0049B4C0 tmp = *this; // R86: copy-init at assignment point (orig edi=this-&tmp diff at loop entry, quot anchored at tmp base; decl+struct-assign R51/R76 and all quot/diff/step spellings R35-R85 folded the 8-byte diff). Tmp born as copy of *this after the guards may anchor IV at tmp base and hoist diff into edi. Confirm: obj 243, diff at loop entry. Refute: still folded (235) or tmp slot moves.
    memset(m_0, 0, sizeof(m_0)); /* R165: sizeof literal form */
    carry = 0;
    {
        unsigned int *sp = &tmp.m_0[97]; /* R158: register dropped from scan sp only (register since B20R97, never dropped; cursor/divisor137/src137 drops R150-R157 inert239 vs orig243; orig edi=this-tmp diff at loop entry 0x49b569-6f, esi=i sole IV, no scan cursor claimant). Confirm obj243 diff at entry quot lea via edi; refute inert239. */ /* B20R97: register scan pointer sp (obj 235 vs orig 243; whole-loop struct-ref helper R96, array-ref R95 and pointer params R93 folded the dst-src diff, sp plain since scan introduction). Orig loop entry 0x49b569 mov edi,edx this/0x49b56b lea eax,[esp+0x10] tmp/0x49b56f sub edi,eax byte-diff in edi after jl 0x49b567, quot anchored at tmp base; sp is the descending scan claimant over tmp limbs feeding i before that loop, and hinting it reseats allocator priority at scan/loop entry, which may keep the diff computation. Frame/no EH/semantics unchanged. Confirm obj 243 diff at loop entry, quot lea via edi; refute folds 235 or scan seating changes. */
        i = 99;
    scan49b4c0:
        if (2[sp] != 0) { /* B20R128: commutative scan subscript (quot R127/scan R127 analogues; orig 243 folded edi diff, obj235). Confirm 243; refute inert 235. */
            goto done49b4c0;
        }
        if (sp[1] != 0) {
            i--;
            goto done49b4c0;
        }
        if (sp[0] != 0) {
            i -= 2;
            goto done49b4c0;
        }
        if ((i -= 3, sp -= 3, i) >= 1) { /* B20R162: comma-expression scan tail in condition (separate statements in every dose; R128/R158-R161 inert obj239 vs orig243 edi diff folded; orig sub esi,3/sub eax,0xc/test esi/jg scan 0x49b553-5b, diff mov edi,edx/lea/sub 0x49b569-6f). Decrements bound to the test node may reseat scan IV/cursor priority beside diff birth. Confirm obj243 diff at entry quot lea via edi; refute inert239. Semantics identical. */
            goto scan49b4c0;
        }
    done49b4c0:;
    }
    /* B20R59: asm evidence: orig loop entry mov edi,edx(this)/
       lea eax,[esp+0x10](&tmp)/sub edi,eax byte-diff in edi,
       per iter tmp load [esp+esi*4+0x14], lea edx,[edi+esi*4],
       lea eax,[esp+edx+0x14] quot anchored at tmp base; obj
       235 vs orig 243 = folded 8-byte diff. Walking quot ptr
       (R57) and plain &m_0[i] with dead q49 (R58) both folded.
       Walking SRC pointer tp=&tmp.m_0[i] decremented per iter
       gives IV optimization an explicit tmp-anchored IV;
       quot &m_0[i] against *tp forms the invariant this-tmp
       difference hoisted into edi at loop entry. */
    /* B20R87: asm evidence: orig test esi,esi/jl exit,
       then loop entry mov edi,edx(this)/lea eax,
       [esp+0x10](&tmp)/sub edi,eax byte-diff in edi;
       per iter tmp limb [esp+esi*4+0x14] indexed off
       esp, lea edx,[edi+esi*4]/lea eax,[esp+edx+0x14]
       quot anchored at tmp base via the diff, dec esi/
       jns bottom. Obj 235 vs orig 243 = folded 8-byte
       diff in every quot/diff/step spelling, walking
       quot alone (R57) and walking src alone (R59).
       Both pointers walking together with the i counter
       is untried: three same-step IVs are what VC7.1 IV
       optimization collapses into indexed tmp load +
       edi-diff quot + esi counter, exactly the orig
       shape. Confirm: obj 243, diff computed at loop
       entry after the jl, quot lea via edi. Refute:
       src/dst stay walking registers with [src] loads
       or diff still folds (<243). */
    /* B20R90: orig loop entry mov edi,edx(this),
       lea eax,[esp+0x10](&tmp), sub edi,eax byte-diff
       in edi, per iter tmp load [esp+esi*4+0x14] and
       quot lea via edi diff; obj 235 vs orig 243,
       diff folded walking src/dst R87-R89 and natural
       indexed forms, all predate copy-init same-type
       tmp (R86) plus guarded do-while (R85) pairing.
       Natural indexed load and quot under that pairing
       untried: IV optimization may anchor quot at tmp
       stack base and hoist this-tmp diff into edi at
       loop entry. Confirm: obj 243, diff at entry,
       quot lea via edi. Refute: still folded (235). */
    /* B20R93: orig loop entry mov edi,edx(this)/lea eax,
       [esp+0x10](&tmp)/sub edi,eax byte-diff in edi, per
       iter tmp load [esp+esi*4+0x14], lea edx,[edi+esi*4]/
       lea eax,[esp+edx+0x14] quot anchored at tmp base;
       obj 235 vs orig 243, diff folded in every in-body
       quot spelling and per-iteration step helper R35-R92
       (loop always in this body, bases known this/tmp).
       Whole loop in a forceinline local helper taking
       dst/src as pointer params (untried): unknown bases
       are what IV optimization strength-reduces into the
       invariant dst-src diff in edi with quot anchored at
       the src stack base; carry/i/divisor by value, carry
       returned. Confirm: obj 243, diff at loop entry after
       jl, quot lea via edi. Refute: diff folds (235) or
       carry slot/lea per iter changes. */
    struct DivLoop0049B4C0 {
        static __forceinline void Run( /* R109: void Run, carry by ref only, no eax return claimant */
            const CBig0049B4C0 &src, CBig0049B4C0 &dst, register int i, /* B20R113: packed CBig src/dst refs in Run (CBig only as in-body tmp type pre-R86, Run params pointer/array-ref/struct-ref/const-src R93-R105, named/inline diff R107/R110/R111, register rem R112, obj 235 vs orig 243 edi diff folded; orig 0x49b567 jl exit/0x49b569 mov edi,edx/0x49b56b lea eax,[esp+0x10]/0x49b56f sub edi,eax, per-iter lea edx,[edi+esi*4]/lea eax,[esp+edx+0x14] quot anchored tmp base). Packed-struct bases are distinct IV bases whose member accesses may not algebra-fold, keeping invariant dst-src diff in edi at loop entry; layout identical m_0[100]. Confirm obj 243 diff at entry quot lea via edi; refute folds 235 or packed access changes limb load/quot lea. */ /* R105: Run param order swapped, src claimant born before dst (dst-first since R96, quot src-anchored R104, obj 235 vs orig 243 edi diff folded; orig mov edi,edx this/lea eax,[esp+0x10] tmp/sub edi,eax at loop entry, quot lea via edi anchored tmp base). Src-first birth order may anchor IV at src stack base and hoist dst-src diff into edi. Confirm obj 243 diff at entry; refute folds 235. */ /* B20R99: register helper i (obj 235 vs orig 243 diff folded; const src R98/struct-ref R96/register sp R97, helper i plain since R93). Orig esi=i counter, edi=this-&tmp diff at loop entry after jl, quot lea via edi. Confirm obj 243 diff at entry; refute folds 235. */ /* B20R98: const src ref whole-loop helper (obj 235 vs orig 243; struct-ref R96/array-ref R95/pointer R93/commutative R91-92 folded dst-src diff, const src never). Orig sub edi,eax byte-diff edi loop entry, quot lea via edi; src read-only, const vs mutable dst distinct bases may hoist diff. Semantics unchanged. Confirm 243 diff entry; refute folds 235. */ /* B20R96: whole-loop helper struct-ref params (pointer params R93 and array-ref params R95 folded diff, obj 235 vs orig 243; orig 0x49b569 mov edi,edx(this)/0x49b56b lea eax,[esp+0x10](&tmp)/0x49b56f sub edi,eax byte-diff in edi after jl at 0x49b567, per iter tmp load [esp+esi*4+0x14], lea edx,[edi+esi*4]/lea eax,[esp+edx+0x14] quot anchored at tmp base). Same-type struct references are distinct IV bases whose member-array accesses may strength-reduce into the invariant dst-src diff in edi with quot anchored at the src stack base; carry/i/divisor by value, frame/EH unchanged (no EH in this unit). Confirm: obj 243, diff computed at loop entry after jl, quot lea via edi. Refute: diff folds (235) or carry slot/lea per iter changes. */
            unsigned int &carry, register const unsigned int divisor,
            register const unsigned int &diff) /* B20R125: register const-reference diff helper param (diff by value R114/R118, plain const-ref R120, named register diff in-body R110 pre-param, register quot R123, diff under guard R124, obj 235 vs orig 243 edi diff folded; orig mov edi,edx/lea eax,[esp+0x10]/sub edi,eax 0x49b569-0x49b56f at loop entry, per-iter lea edx,[edi+esi*4] quot anchored tmp base). Hinted write-once diff claimant may seat the invariant byte-diff in edi instead of algebra-folding quot to dst+i. Confirm obj 243 diff at entry, quot lea via edi; refute folds 235. */ /* R120: diff by const reference bound to named local at call site (diff by value R114/R118, quot cursor R119, obj 235 vs orig 243 edi diff folded; orig mov edi,edx/lea eax,[esp+0x10]/sub edi,eax, quot lea via edi). Reference load at quot-cursor birth may keep invariant diff in edi instead of algebra-folding to dst+i. Confirm obj 243 diff at entry; refute folds 235. */ /* R118: unsigned byte-diff param (signed diff since R114, named/const diff R110/R111, obj 235 vs orig 243 edi diff folded; orig mov edi,edx/lea eax,[esp+0x10]/sub edi,eax, lea edx,[edi+esi*4] quot anchored tmp base). Unsigned diff arithmetic may keep invariant diff in edi instead of algebra-folding to dst+i. Confirm obj 243 diff at entry; refute folds 235. */ /* R108: carry by reference in Run (by-value since R93; obj 235 vs orig 243, edi this-&tmp diff folded). Orig per-iter lea ecx,[esp+0xc] push &carry slot; named reference makes carry address a loop value/claimant, may keep invariant dst-src diff in edi. Confirm obj 243 diff at entry, quot lea via edi; refute folds 235. */ /* B20R106: register+const Run divisor param (obj 235 vs orig 243, edi this-&tmp diff folded in every quot/helper/claimant form R35-R105; Wrap divisor register+const R100 but Run divisor plain since helper extraction, src-first params R105, src-anchored quot R104). Orig 0x49b4c7 mov ebx,[divisor] write-once, ebx pushed per iteration inside loop, diff mov edi,edx/lea eax,[esp+0x10]/sub edi,eax at loop entry after jl, quot lea via edi anchored at tmp base: hinting the divisor claimant at the loop-body boundary reseats allocator priority (ebx taken), which may keep the invariant dst-src diff in edi instead of folding. Forceinline-only, no mangling/frame change. Confirm obj 243, diff at entry, quot lea via edi; refute folds 235. */
        {
    /* B20R101: for-loop form inside struct-ref Run
       (guarded do-while since R85, obj 235 vs orig 243,
       edi=this-&tmp diff folded in every quot/helper/
       claimant form R35-R100; for-form only tried in the
       R84 array-ref step shape, never with struct-ref
       dst/src + register sp scan + copy-init tmp). Orig
       jl entry test, dec esi/jns bottom, diff computed
       at loop entry after jl, quot lea via edi anchored
       at tmp base. For-loop IV induction may strength-
       reduce dst/src member accesses into the invariant
       byte-diff in edi. Confirm obj 243, diff at entry,
       quot lea via edi; refute folds (235) or bottom
       gains cmp/jge. */
    /* B20R114: i>=0 guard moved to call site, see below */ /* B20R102: goto loop form in Run (for R101, guarded do-while R85, obj 235 vs orig 243 edi diff folded in every quot/helper/claimant form R35-R101; orig test esi/jl 0x49b594 entry, diff mov edi,edx/lea eax,[esp+0x10]/sub edi,eax at 0x49b569 after jl, dec esi/jns bottom). Explicit jl-entry/dec-jns-bottom CFG is orig's loop shape verbatim; IV optimization over a goto loop may anchor quot at tmp base and hoist this-&tmp diff into edi. Confirm obj 243 diff at entry quot lea via edi; refute folds 235. */
    /* B20R114: diff now a Run parameter, see call site */ /* B20R111: const byte-diff (plain register diff R110, inline byte-diff quot R107, limb-diff R104, obj 235 vs orig 243 edi diff folded; orig 0x49b569 mov edi,edx/0x49b56b lea eax,[esp+0x10]/0x49b56f sub edi,eax at loop entry after jl, quot lea via edi anchored tmp base). Write-once const claimant cannot coalesce with the mutable quot address temp, may hoist the invariant diff into edi at entry. Confirm obj 243 diff at entry quot lea via edi; refute folds 235. */ /* B20R110: named register byte-diff born after jl guard in Run (inline byte-diff quot R107, explicit diff only in Wrap body R35-R46 where tmp/this bases known, obj 235 vs orig 243; orig 0x49b567 jl exit/0x49b569 mov edi,edx this/0x49b56b lea eax,[esp+0x10] tmp/0x49b56f sub edi,eax, per-iter lea edx,[edi+esi*4]/lea eax,[esp+edx+0x14] quot anchored tmp base). Statement-boundary diff over unknown Run bases cannot algebra-fold into dst+i, may hold edi; confirm obj 243 diff at entry quot lea via edi; refute folds 235) */
        /* R121: quot reference reborn per iteration below */
    loopDiv49b4c0:;
        /* B20R40: asm evidence: orig loop entry
           mov edi,edx (this)/lea eax,[esp+0x10]
           (&tmp)/sub edi,eax, per iter lea edx,
           [edi+esi*4]/lea eax,[esp+edx+0x14] quot=
           &tmp[i]+byte-diff. Natural &m_0[i] and
           byte-diff forms folded (obj 235 vs 243).
           Limb-unit offset off=m_0-tmp.m_0 named
           local, quot=&tmp.m_0[i]+off: VC keeps
           scaled off in edi and anchors quot at
           tmp stack base exactly as orig. */
        /* B20R41: asm evidence: orig mov edi,edx (this) /
           lea eax,[esp+0x10] (&tmp) / sub edi,eax diff in
           edi, per iter lea edx,[edi+esi*4] / lea eax,
           [esp+edx+0x14] quot; obj 234 vs orig 243, pointer
           diff forms folded to this+i. Integer-cast diff
           blocks pointer-algebra folding so diff is
           computed and held in edi, quot anchored at tmp. */
        {
            /* B20R43: asm evidence: orig mov edi,edx
               (this)/lea eax,[esp+0x10]/sub edi,eax
               byte-diff in edi, per iter lea edx,
               [edi+esi*4]/lea eax,[esp+edx+0x14]
               quot=&tmp[i]+diff; named diff/off
               locals folded (obj 235 vs 243). Inline
               byte-diff recomputed in the quot
               expression lets LICM hoist it to edi
               at loop entry exactly as orig. */
            /* B20R45: asm evidence: orig quot lea eax,
               [esp+edx+0x14] with edx=edi+i*4, edi=this-&tmp
               diff; inline byte-diff quot (R43/R44) folded
               to this+i*4 (obj 235 vs 243). Pointer-arithmetic
               quot m_0+i against tmp.m_0[i] load is the form
               strength reduction anchors at the tmp base. */
            /* B20R46: asm evidence: orig loop entry
               mov edi,edx/lea eax,[esp+0x10]/sub edi,eax
               byte-diff in edi, quot lea eax,[esp+edx+0x14]
               edx=edi+i*4; m_0+i quot (R45) folded, obj
               235 vs 243. Named quot local computed as
               &tmp.m_0[i]+(m_0-tmp.m_0) is a distinct
               claimant: LICM hoists the invariant diff
               to edi at loop entry, quot anchored at tmp. */
            /* B20R48: asm evidence: orig loop entry
               mov edi,edx (this)/lea eax,[esp+0x10] (&tmp)/
               sub edi,eax byte-diff in edi, per iter
               lea edx,[edi+esi*4]/lea eax,[esp+edx+0x14]
               quot=&tmp[i]+diff, tmp load [esp+esi*4+0x14];
               obj 235 vs orig 243 = folded 8-byte diff.
               Direct &m_0[i]/m_0+i quot forms all folded.
               Named dst=m_0 local: quot &dst[i] against
               tmp.m_0[i] load gives IV optimization two
               distinct bases, forming edi diff at entry. */
            /* B20R49: asm evidence: orig loop entry
               mov edi,edx (this)/lea eax,[esp+0x10]/
               sub edi,eax byte-diff in edi, per iter
               tmp load [esp+esi*4+0x14], lea edx,
               [edi+esi*4], lea eax,[esp+edx+0x14] quot
               anchored at tmp stack base. Named dst=m_0
               (R48) still folded diff (obj 235 vs 243).
               Named src=&tmp.m_0[0] anchors the load side
               at the tmp base; quot &m_0[i] against src[i]
               gives IV optimization the two bases whose
               difference is the edi diff. */
            /* B20R50: asm evidence: orig loop entry
               mov edi,edx (this)/lea eax,[esp+0x10]
               (&tmp)/sub edi,eax byte-diff in edi, per
               iter tmp load [esp+esi*4+0x14], lea edx,
               [edi+esi*4], lea eax,[esp+edx+0x14] quot
               anchored at tmp base; obj 235 vs orig 243
               = folded 8-byte diff. Named dst (R48) and
               src (R49) pointers still folded. Self
               reference bound inside the loop: quot via
               &self.m_0[i] against tmp.m_0[i] load gives
               IV optimization a reference base distinct
               from the tmp stack base, forming edi diff. */
            /* B20R53: asm evidence: orig loop entry mov
               edi,edx (this)/lea eax,[esp+0x10] (&tmp)/sub
               edi,eax byte-diff in edi, per iter tmp load
               [esp+esi*4+0x14], lea edx,[edi+esi*4], lea
               eax,[esp+edx+0x14] quot anchored at tmp base;
               obj 235 vs orig 243 = folded 8-byte diff.
               Named dst/src/quot/self and inline diff forms
               (R35-R51) all folded. Named p=&tmp.m_0[i] per
               iter with quot p+(m_0-tmp.m_0): p is the tmp-
               anchored base orig lea anchors at, LICM hoists
               the invariant limb diff (scaled) to edi. */
            /* B20R57: asm evidence: orig loop entry mov
               edi,edx(this)/lea eax,[esp+0x10](&tmp)/sub
               edi,eax byte-diff, per iter tmp load
               [esp+esi*4+0x14], lea edx,[edi+esi*4], lea
               eax,[esp+edx+0x14] quot anchored at tmp base;
               obj 235 vs orig 243 = folded 8-byte diff.
               Per-iter p=&tmp.m_0[i] + limb diff (R53)
               folded. Walking quot pointer q=&m_0[i]
               decremented per iter against indexed tmp
               load gives IV optimization the invariant
               q-tmp difference to hoist into edi. */
            /* R75: asm evidence: orig edi=this-&tmp byte
               diff at loop entry, tmp load indexed
               [esp+esi*4+0x14], quot lea eax,[esp+edx
               +0x14] edx=edi+i*4 anchored at tmp base.
               Walking-tp quot forms (R59/R74) and inline
               byte-diff quot (R43) folded the 8-byte
               diff (obj 235/243). Indexed load with quot
               written inline as &tmp.m_0[i] plus the
               invariant limb diff (m_0-tmp.m_0) is the
               untried spelling: LICM hoists the scaled
               diff to edi, quot anchored at tmp base. */
            /* R77: asm evidence: orig per iter push &carry,
               mov ecx,[esp+esi*4+0x14] tmp limb load FIRST,
               then lea edx,[edi+esi*4]/lea eax,[esp+edx+0x14]
               quot anchored at tmp base via edi=this-&tmp
               byte-diff computed at loop entry; obj short
               of orig 243 by the folded diff. Named quot/
               dst/src/self/p and inline-diff quot spellings
               (R35-R76) all folded. Named limb local forces
               the tmp load to materialize before the quot
               address computation, the scheduling under
               which IV optimization anchors quot at the
               tmp base and hoists the diff into edi.
               Confirm: obj 243, diff at loop entry, quot
               lea via edi. Refute: still folded (<243). */
            /* R78: asm evidence: orig loop entry mov
               edi,edx(this)/lea eax,[esp+0x10](&tmp)/sub
               edi,eax byte-diff in edi, per iter push
               &carry, mov ecx,[esp+esi*4+0x14] tmp limb,
               lea edx,[edi+esi*4], lea eax,[esp+edx+0x14]
               quot anchored at tmp base; obj short of
               orig 243 by the folded 8-byte diff. Quot
               m_0+i (R45) folded without the named limb;
               named limb + &m_0[i] (R77) still folded.
               The pointer-arithmetic quot spelling under
               the R77 limb-first scheduling is untried:
               IV optimization may anchor m_0+i at the
               tmp base via the edi diff. Confirm: obj
               243, diff at loop entry. Refute: still
               folded (<243). */
            /* R79: asm evidence: orig loop entry mov
               edi,edx(this)/lea eax,[esp+0x10](&tmp)/sub
               edi,eax byte-diff in edi, per iter push
               &carry, mov ecx,[esp+esi*4+0x14] tmp limb
               indexed off esp, lea edx,[edi+esi*4], lea
               eax,[esp+edx+0x14] quot anchored at tmp
               base; obj short of orig 243 by the folded
               8-byte diff. Named limb + m_0+i quot (R78)
               still folded: IV optimization reduces both
               sides. Volatile limb load pins the tmp
               load to orig's indexed [esp+esi*4+0x14]
               form, so quot m_0+i against a non-
               reducible tmp-anchored load may hoist the
               invariant this-tmp diff into edi at loop
               entry. Confirm: obj 243, diff at entry.
               Refute: still folded (<243). */
            /* B20R91: orig loop entry mov edi,edx(this),
               lea eax,[esp+0x10](&tmp), sub edi,eax byte-diff
               in edi, per iter tmp load [esp+esi*4+0x14],
               lea edx,[edi+esi*4], lea eax,[esp+edx+0x14]
               quot anchored at tmp base; obj 235 vs orig 243,
               diff folded in every quot spelling R35-R90
               (indexed, m_0+i, named dst/src/self/quot,
               inline diff, walking pointers, step helpers).
               Commutative subscript quot &i[m_0] is untried:
               index-first form makes esi the primary IV base
               expression, so IV optimization may anchor quot
               at the tmp stack base and hoist this-tmp diff
               into edi at loop entry. Confirm: obj 243, diff
               at entry, quot lea via edi. Refute: still
               folded (235). */
            /* B20R92: orig edi=this-tmp byte-diff at loop entry, quot lea anchored tmp base via edi; obj 235 vs 243, diff folded every quot spelling R35-R91 incl commutative quot R91. Commutative subscript on load side i[tmp.m_0], natural quot restored: index-first load may anchor quot at tmp base, hoist diff. Confirm 243 diff at entry; refute folded 235. */
            register unsigned int *const quot = (unsigned int *)((char *)(src.m_0 + i) + diff); /* B20R123: register quot pointer (const quot R122, quot reference R121, plain quot R115, diff by const ref R120; obj 235 vs orig 243 edi diff folded; orig mov edi,edx/lea eax,[esp+0x10]/sub edi,eax at loop entry, per-iter lea edx,[edi+esi*4]/lea eax,[esp+edx+0x14] quot anchored tmp base). Hinted write-once address claimant born per iteration from src+diff may keep invariant diff in edi. Confirm: obj 243 diff at entry, quot lea via edi; refute: folds 235. */ /* R122: const quot pointer claimant (quot reference R121, named quot pointer under by-value diff R115, diff by const ref R120, obj 235 vs orig 243 edi diff folded; orig mov edi,edx/lea eax,[esp+0x10]/sub edi,eax at loop entry, per-iter lea edx,[edi+esi*4]/lea eax,[esp+edx+0x14] quot anchored tmp base). Write-once const address born per iteration from src+diff may keep invariant diff in edi. Confirm obj 243 diff at entry quot lea via edi; refute folds 235. */ /* R121: per-iteration quot reference via diff (quot cursor R119, diff by ref R120, obj 235 vs orig 243 edi diff folded; orig mov edi,edx/lea eax,[esp+0x10]/sub edi,eax, quot lea via edi). Reference birth each iteration may keep invariant diff in edi. Confirm obj 243 diff at entry quot lea via edi; refute folds 235. */
            Helper0049B1E0(carry, src.m_0[i], divisor, quot, /* R119: quot cursor born at loop entry, decremented at bottom (per-iteration quot claimant R115, diff param R114/R118, obj 235 vs orig 243 edi diff folded; orig mov edi,edx/lea eax,tmp/sub edi,eax at entry, per-iter quot lea via edi anchored tmp base). A descending quot cursor claimant live across iterations may keep the invariant diff in edi at its birth instead of algebra-folding to dst+i. Confirm obj 243 diff at entry; refute folds 235 or cursor reseats quot. */ /* B20R115: named quot claimant inside Run (named quot only in-body R46 pre-helper; diff param R114, packed CBig R113, register rem R112, named/const diff local R110/R111, obj 235 vs orig 243 edi diff folded; orig mov edi,edx/lea eax,[esp+0x10]/sub edi,eax at loop entry, per-iter lea edx,[edi+esi*4]/lea eax,[esp+edx+0x14] quot anchored tmp base). A write-once quot claimant born per iteration from src+diff may keep invariant diff in edi instead of algebra-folding to dst+i. Confirm obj 243 diff at entry quot lea via edi; refute folds 235. */ /* B20R110: named diff, see decl */ /* R107: byte-diff quot in Run (limb-diff R104, byte-diff only in-body R43; obj 235 vs orig 243 edi diff folded). Orig edi=this-&tmp byte-diff, lea edx,[edi+esi*4] quot anchored at tmp base; unscaled char diff is the exact orig DAG and cannot fold into a scaled limb offset. Confirm obj 243 diff at entry; refute folds 235. */
                           &carry); /* R104: quot src-anchored + invariant limb-diff, orig edi diff hoist */ /* B20R103: quot pointer-arithmetic dst.m_0+i inside struct-ref Run (quot m_0+i tried only in-body R45/R78, struct-ref Run R96-R102 always &dst.m_0[i], goto loop R102, obj 235 vs orig 243 edi diff folded; orig mov edi,edx this/lea eax,[esp+0x10] tmp/sub edi,eax byte-diff at loop entry after jl, per iter tmp load [esp+esi*4+0x14], lea edx,[edi+esi*4]/lea eax,[esp+edx+0x14] quot anchored at tmp base). Pointer-arithmetic quot against indexed src load is the spelling IV optimization may anchor at the src stack base, hoisting dst-src diff into edi. Confirm obj 243, diff at entry, quot lea via edi; refute folds 235. */ /* B20R96: struct-ref member access, see Run signature */
        }
    if (--i >= 0) goto loopDiv49b4c0; /* R121: quot reference reborn at head */ /* R119: quot cursor step */ /* B20R102: dec/jns bottom, see head */
    doneDiv49b4c0:;
            return; /* R109: see Run signature */
        }
    };
    struct DivLoop137 : CUnk0049B4C0 { /* R137: whole loop in derived member helper, dst is implicit this (member step per-iteration R82/R83, whole-loop static Run src/dst refs R93-R125, direct loop dst/src aliases plus diff136 R132-R136, obj235 vs orig243 edi diff folded; orig edx=this held from entry, jl 0x49b567 then mov edi,edx/lea eax,[esp+0x10]/sub edi,eax diff at loop entry, quot lea via edi anchored at tmp base). Implicit-this dst claimant born at loop entry beside the src reference may keep the invariant this-src byte-diff in edi instead of algebra-folding quot to this+i. Confirm obj243 diff at entry quot lea via edi; refute folds 235 or this reseats scan/loop registers. */
        __forceinline void Run137(register unsigned int (&src137)[100], /* R157: const dropped from src137 only, plain-form completion (register+const since R144/R145, cursor register drops R150-R153, carryp claimant R154-R156 inert239 vs orig243; orig edi=this-&tmp diff at loop entry 0x49b569-6f, quot lea via edi, tmp limb indexed via esi). Mutable src beside implicit-this dst puts both IV bases in one alias class, may strength-reduce cursor pair into orig diff+index form. Confirm obj243 diff at entry quot lea via edi; refute inert239 or cursors diverge. */ register int i137, /* R149: register i137 Run137 (register-i only static R99; plain R137-R148 cursor pair r146 obj239 vs orig243 pragma/post-dec inert; orig esi=i dec esi/jns limb [esp+esi*4+0x14] edi diff entry). Confirm 243 diff entry quot lea edi; refute inert239/cursors diverge. */ /* R145: src array-reference in derived-this helper (array-ref only static Run R95, derived Run137 R137-144 struct/packed-const src; obj 235 vs orig 243 edi diff folded, orig jl 0x49b567/mov edi,edx/lea eax,[esp+0x10]/sub edi,eax diff entry, quot lea via edi). Confirm 243 diff at entry quot via edi; refute folds 235. */ /* R144: register const-ref src claimant (packed-const src R143, explicit diff137 dropped R140, quot/diff/helper axes all obj235 vs orig243 edi diff folded; orig jl 0x49b567 then mov edi,edx/lea eax,[esp+0x10]/sub edi,eax diff at loop entry, quot lea via edi anchored tmp base). Write-once src address claimant beside implicit-this dst may keep invariant this-src diff in edi instead of algebra-folding quot to this+i. Confirm obj243 diff at entry quot lea via edi; refute folds 235. */ /* R143: packed-const src vs implicit-this dst (packed pair static Run R113, same-type src Run137 R137-R140, obj235 vs orig243 edi diff folded; orig mov edi,edx/lea eax,[esp+0x10]/sub edi,eax diff at loop entry, quot lea via edi anchored tmp base). Confirm obj243 diff at entry quot lea via edi; refute folds 235. */
                                  unsigned int &carry137,
                                  const unsigned int divisor137) /* R153: register dropped from divisor137 only (register in Run137 since R137, Wrap divisor register R100/static-Run R106, never dropped; cursor drops dp146/sp146 R150/R151 obj239 vs orig243; orig ebx=divisor mov ebx,[esp+0x19c] 0x49b4c7 pushed per iter 0x49b586, edi=this-&tmp diff 0x49b569-6f, quot lea via edi). confirm=obj243 diff at loop entry quot lea via edi; refute=inert239 or divisor reseats. */
        {
            /* R140: explicit diff137 dropped, natural &m_0[i137] quot below (orig hoists invariant this-&src diff in edi at loop entry; explicit diff folds, obj 235 vs orig 243). Confirm 243 diff at entry; refute folds 235. */
            /* R139: label+goto bottom-test loop in Run137, for-head since R137, goto loop only static Run R102 (orig diff edi=this-&tmp at entry, limb load, quot lea via edi, dec esi/jns head, obj235 vs243 diff folded). Orig CFG under derived-this/separated limb-quot may keep diff in edi. Confirm obj243 diff at entry; refute folds 235. */
        unsigned int *sp146 = &src137[i137], *dp146 = &m_0[i137]; /* R159: grouped declarators for src/dst cursor pair, const-pointee on sp146 dropped with it (grouped never in unit; cursor pair R146, register drops dp146/sp146/divisor137 R150-R153, carryp claimant R154-R156, const-drop src137 R157, register-drop scan sp R158 inert obj239 vs orig243 edi diff folded; orig jl 0x49b567/mov edi,edx/lea eax,[esp+0x10]/sub edi,eax diff at loop entry, quot lea via edi, esi=i sole IV, no cursors). Single grouped birth of both IV bases reseeds strength-reduction priority, may keep invariant dst-src diff in edi. Confirm obj243 diff at entry quot lea via edi; refute folds239. Semantics identical. */ /* B20R151: register dropped sp146 only (pair both register R146, post-dec R148, register i137 R149, dp146 drop R150, obj239 vs orig243; orig no src cursor, limb indexed [esp+esi*4+0x14] 0x49b576, esi=i sole IV, edi=this-&tmp diff at loop entry 0x49b569-6f, quot lea via edi). Last hinted cursor claimant dropped may let sp/dp strength-reduce against i137 into orig diff+index form. Confirm obj243 diff at entry quot lea via edi; refute inert239/cursors diverge. */ /* R146: descending src+dst pointer pair (single quot cursor R119, explicit diff dropped R140, array-ref src R145, obj235 vs orig243 edi diff folded; orig mov edi,edx/lea eax,[esp+0x10]/sub edi,eax loop entry, quot lea via edi). Two same-stride IVs may strength-reduce base+diff+index. Confirm obj243 diff at entry; refute folds235/regs diverge. */
        /* R159: dp146 declared grouped with sp146 above */ /* B20R150: register dropped dp146 only (pair both register R146, post-dec R148, register i137 R149, obj239 vs orig243; orig no dst cursor, quot lea via edi diff entry 0x49b569-6f esi=i sole IV). Confirm obj243 diff entry quot via edi; refute inert239/cursors diverge. */
        loopDiv139:; {
                // R138: statement-separated limb load then quot lea in Run137 (named limb R77 in-body, named quot R115/R121-R123 static Run, inline args in derived helper R137, obj235 vs orig243 edi diff folded); orig mov ecx,[esp+esi*4+0x14] limb before lea edx,[edi+esi*4]/lea eax,[esp+edx+0x14] quot via entry diff edi=this-&tmp. Sequenced limb/quot locals force orig scheduling under implicit-this bases, may keep invariant diff137 in edi. Confirm obj243 diff at loop entry quot lea via edi; refute folds 235.
                register unsigned int *const carryp154 = &carry137; /* R156: register added to carryp claimant (plain const R154 inert239, volatile const R155 regressed 239->247 reverted; register never on carryp; orig lea ecx,[esp+0xc]/push ecx 0x49b571-75 first at loop head, edi=this-&tmp diff 0x49b569-6f, quot lea via edi). Hinting the loop-head head claimant reseats allocator priority beside sp146/dp146/i137, may keep invariant diff in edi. Confirm obj243 diff at entry quot lea via edi; refute inert239/carryp callee-saved. Semantics identical. */ /* R154: new const claimant extracting &carry137 from arg list (never named; cursor pair r146, register drops dp146/sp146/divisor137 r150-r153 obj239 vs orig243; orig lea ecx,[esp+0xc]/push ecx 0x49b571-75 first at loop head, edi=this-&tmp diff 0x49b569-6f, quot lea via edi). Confirm=obj243 diff at loop entry quot lea via edi; refute=inert239 or per-iter lea grows. */
                register const unsigned int carryVal167 = carry137; /* R167: named carry-value temp hoisted before Helper call (named limb/quot R138, carryp claimant R154, carry value inline in every dose; orig mov edx,[esp+0x10] carry materialised in edx after limb load/quot lea, before pushes); confirm obj243 edi diff at loop entry quot lea via edi; refute inert239. */
                Helper0049B1E0(carryVal167, *sp146--, divisor137, &0[dp146--],
                                carryp154); /* R148: cursor post-decrement in call args, i-only bottom test (comma triple-decrement bottom r146/r147 obj239 vs orig243; orig esi=i sole IV dec esi/jns 0x49b591, limb [esp+esi*4+0x14], quot lea via edi diff). Arg-embedded cursor steps may strength-reduce sp/dp against i137 into orig diff+index form. Confirm obj243 diff at entry; refute inert239 or cursor regs diverge. */
            } if (--i137 >= 0) goto loopDiv139; /* R139: bottom test, see head */
        }
    };
    if (0 <= i) { /* B20R161: comparison commute on loop-entry guard, constant-first (i-first in every dose; scan subscript commute R128 and quot commute R91 only, guard operand order never flipped; obj239 vs orig243 edi this-&tmp diff folded; orig test esi,esi/jl 0x49b565-67 straight into mov edi,edx/lea eax,[esp+0x10]/sub edi,eax 0x49b569-6f, quot lea via edi). Constant-first guard reseats the entry-block compare beside the diff birth, may keep invariant diff in edi. Confirm obj243 diff at entry quot lea via edi; refute inert239. */
        ((DivLoop137 *)this)->Run137(tmp.m_0, i, carry, divisor); /* R143: see Run137 */
    }
    if (rem) {
        *rem = carry;
    }
    return 0;
}
#pragma optimize("x", off) /* R147: restore after Wrap */

// ---- 0x0049b5c0 (100-limb to string in base 2..16) ----
struct CStr0049B5C0 {
    int m_0;
    union {
        char m_buf[16];
        char *volatile m_ptr; // orig reloads _Ptr on every
        // _Myptr() eval (cap load CSE'd in ecx, ptr not)
    } m_bx;
    unsigned int m_14; // size
    unsigned int m_18; // capacity (non-volatile: orig CSEs the
    // cap load in ecx across both _Myptr() evals)
    __forceinline char *data() // R85: forceinline _Myptr evals (orig both anchored edi=&buf, cap CSE'd ecx, _Ptr reloaded; obj 201/202 one pad byte short after loop/scan/ch/route axes)
    {
        /* R108: data() polarity flipped to >=16, matching
           dataFrom R106 (q eval untouched then; obj 201/202).
           Orig q eval 0x49b64c cmp cap,0x10/jc small arm,
           heap arm fallthrough. Confirm obj 202 both pads;
           refute inert 201. data() used only by Wrap. */
        if (m_18 >= 16) {
            return m_bx.m_ptr;
        }
        return m_bx.m_buf;
    }
    // R12: dataFrom(bufp) as in 49aec0 (orig edi=&buf
    // kept for both _Myptr() evals, cap CSE'd in ecx,
    // _Ptr reloaded per eval).
    __forceinline char *dataFrom(char *bufp) // R85: see data() above
    {
        /* B20R106: dataFrom polarity flipped to >=16
           (obj 201 vs orig 202, one align-pad byte
           short; bufp-before-s R105, ch commutative
           R104, goto guard/loop R103/R102, forceinline
           IsZero R101, const s R100 inert, >=16 form
           never tried). Orig every _Myptr eval is
           cmp cap,0x10 / jc small-arm (mov reg,edi) /
           mov reg,[edi] large fallthrough / jmp join
           (0x49b5dd, 0x49b63e): the heap-pointer arm
           is the fallthrough block and SSO arm the
           branch target, opposite of the <16 source
           spelling. Flipping only dataFrom (erase +
           it evals; data() q eval untouched) changes
           block layout/pad generation at loop head
           0x49b620 and scan 0x49b670 without changing
           values, cap CSE, or volatile _Ptr reload.
           Confirm obj 202 with both lea ecx,[ecx] /
           lea ebx,[ebx] pads; refute inert 201 or
           jc/jmp arm order changes byte shape. */
        if (m_18 >= 16) {
            return *(char *volatile *)bufp;
        }
        return bufp;
    }
    char **Method0049AE60(char **out, char *first, char *last);
    void Method0049AEC0(unsigned int pos, unsigned int count, char ch);
};

#pragma pack(push, 1)
struct CBig0049B5C0 {
    unsigned int m_0[100];
#pragma pack(pop)
    int Method0049B4C0(unsigned int divisor, unsigned int *rem);
    __forceinline bool IsZero() /* B20R101: scan routed through forceinline member with do-while body (obj 201 vs orig 202 one align-pad byte short; explicit for+goto scan since R79, IsZero-break R76 with plain-inline for-body, do-while(!IsZero) condition R75 folded to 185, claimant completions R86-R100 inert). Orig bottom scan xor eax,eax/lea ebx,[ebx] pad/mov ecx,[esp+eax*4+0x10]/test/jnz loop-top/inc/cmp 0x64/jc scan, loop-top lea ecx,[ecx] pad: a forceinline boundary with the orig rotated do-while scan shape (no initial bound test) changes loop-pad generation vs the explicit in-body for+goto, while jnz-to-top is preserved via return-false. IsZero used only by Wrap below, no matched caller. Confirm obj 202 both pads; refute inert 201 or bool materialised/scan reshaped. */
    {
        unsigned int i = 0;
        do {
            if (m_0[i] != 0) {
                return false;
            }
        } while (++i < 100);
        return true;
    }
};

struct CUnk0049B5C0 {
    unsigned int m_0[100];
    void Wrap(CStr0049B5C0 *str, unsigned int base);
};

#pragma optimize("x", on) /* R140: Pentium-Pro scheduling x scoped to Wrap only (never in unit; sole delta pad encoding at two loop heads, obj 201 vs orig 202). Confirm 202 full pads, TU neighbours unchanged; refute inert/regression. */
void CUnk0049B5C0::Wrap(CStr0049B5C0 *str, /* B20R150: register dropped str param Wrap+Run (since R114 never dropped; ch/q/r drops r147-r149 inert201 vs orig202 pad short; orig str slot mov esi,[esp+0x1a4] 0x49b5d6 after rep movsd lea edi,[esi+4] pads 0x49b61d/0x49b66a). Confirm obj202 both pads str post-movsd; refute inert201/reseat. */ register const unsigned int base) /* B20R114: register str param (register+const base R113, claimants s/bufp/ch/q/it R86-R112, str plain in every dose, obj 201 vs orig 202 one align-pad byte short; orig mov esi,[str] 0x49b5d6 post-rep-movsd, esi=str held across erase/divide/insert, pads lea ecx,[ecx] 0x49b61d/lea ebx,[ebx] 0x49b66a). Hinted head claimant reseats loop-head allocator priority beside base/s, may restore both pads. Definition-only, mangling/frame unchanged. Confirm obj 202 both pads; refute inert 201. */ /* B20R113: register+const base param (only b copy local qualified R97, claimants s/bufp/ch/q/it R86-R112, obj 201 vs orig 202 one align-pad byte short; orig ebx=[base] 0x49b60c write-once held across erase/divide/insert, lea ecx,[ecx] pad 0x49b61d loop top 0x49b620, lea ebx,[ebx] pad 0x49b66a scan 0x49b670). Hinted const head claimant reseats loop-head allocator priority beside b, may restore both pads. Definition-only, mangling/frame unchanged. Confirm obj 202 both pads; refute inert 201. */
{
    struct Body0049B5C0 : CUnk0049B5C0 { /* R124: derived member helper, implicit this (explicit self R121-R123 inert, obj 201 vs orig 202 one pad short) */
        __forceinline void Run(CStr0049B5C0 *str, /* B20R150: see Wrap head. */ /* B20R123: const-pointer helper self (register self R122, whole-body helper R121, register str/base R113/R114, obj 201 vs orig 202 one align-pad byte short; orig pads lea ecx,[ecx] 0x49b61d loop top and lea ebx,[ebx] 0x49b66a scan). Hypothesis: self is write-once (rep-movsd tmp copy source, divide-call this) and a const claimant cannot coalesce with the str/s ranges, reseating loop-head allocator priority beside str/base/s and restoring both pads. Helper-internal, Wrap signature/mangling/frame unchanged. Confirm: obj 202, both lea pads full size; refute: inert 201. */ /* R122: register self param (whole-body helper R121 with plain self, register str/base already, obj 201 vs orig 202 one align-pad byte short; orig pads lea ecx,[ecx] 0x49b61d loop top and lea ebx,[ebx] 0x49b66a scan, self feeds rep movsd tmp copy and divide-call this). Hinting the newest head claimant reseats loop-head allocator priority, may restore both pads. Confirm obj 202 both pads; refute inert 201. */
                                      /* R124: self param dropped, implicit this */
                                      register const unsigned int base) const /* R125: const-qualified derived Run, implicit const this (explicit const self R123, implicit non-const this R124, obj 201 vs orig 202 one pad short; orig pads lea ecx,[ecx] 0x49b61d loop top, lea ebx,[ebx] 0x49b66a scan, this only rep-movsd source). Const implicit-this claimant cannot coalesce str/s ranges, reseats loop-head priority, may restore both pads. Helper-internal, Wrap mangling/frame unchanged. Confirm obj 202 both pads; refute inert 201. */ /* R121: whole body in forceinline helper (loop/scan/ch/claimant axes R73-R120, obj 201 vs orig 202 one align-pad byte short; orig pads lea ecx,[ecx] loop top and lea ebx,[ebx] scan). Helper boundary reseeds claimant priority and loop alignment, may restore both pads. Confirm obj 202 both pads; refute inert 201. */
        {
    // R8: ebp/and esp,-8 + frame 0x19c vs orig sub esp,0x194,
    // and second data() CSE'd into a register copy. Plain
    // limb array drops the struct alignment (cf. 49b4c0);
    // volatile _Ptr above forces the data() reloads.
    // R2: it/rem declared before tmpM (orig they share the
    // slot below tmp at [esp+0xc]) and first/last evaluated
    // as call arguments via data() (orig computes last in
    // edx, then first in ecx, cap CSE'd, &buf in edi).
    char *it; /* B20R128: register dropped from it under derived-const Run R125+index scan R126 (register since R112; orig 202 both pads, obj201 pad short). Confirm 202; refute inert 201. */ /* B20R112: register it local (volatile rem snapshot R111, volatile scan R110, claimants s/bufp/b/ch/q R86-R109, it plain in every dose, obj 201 vs orig 202 one align-pad byte short; orig lea eax,[esp+0x14] push &it to erase call, it reloaded [esp+0x14] for insert pos, pads lea ecx,[ecx] 0x49b61d/lea ebx,[ebx] 0x49b66a). Hinting the address-taken iterator claimant reseats loop-head allocator priority, may restore both pads. Confirm obj 202 both pads; refute inert 201. */
    volatile unsigned int rem; unsigned int scan136; /* R144: register dropped from scan136 (register since entry-decl R136; orig scan counter caller-saved eax xor eax,eax 0x49b668/inc/cmp 0x64/jc, pads lea ecx,[ecx] 0x49b61d + lea ebx,[ebx] 0x49b66a, obj201 vs orig202 one pad byte short). Confirm obj202 both pads full; refute inert 201 or scan counter reseats callee-saved. */ /* R136: scan counter declared at Run entry beside it/rem, reset at scan block below (scan born at scan block in every dose R107-R129, obj201 vs202 one pad short); orig XOR EAX,EAX 0x49b668 scan zero after insert call, LEA EBX,[EBX] pad, scan head 0x49b670; entry claimant may reseat frame/loop alignment; confirm 202 both pads, refute still 201 */ /* R132: volatile rem slot (volatile rem snapshot read R111, volatile scan read R110, rem plain decl in every dose, obj 201 vs orig 202 one align-pad byte short). Orig rem at [esp+0xc] written by divide call, fresh load mov eax,[esp+0xc] 0x49b62f after it; a volatile slot cannot coalesce with it/scan homes and forces that reload scheduling, which may restore both lea pads (ecx 0x49b61d loop top, ebx 0x49b66a scan). Confirm obj 202 both pads full size; refute inert 201. */
    // B19R6: tmpM as a plain char array (orig sub
    // esp,0x194, no ebp/and esp,-8 align frame);
    // unsigned int tmpM[100] triggered the alignment
    // prologue as in 49b4c0.
    // B19R9: align(4) on tmpM (orig sub esp,0x194, no
    // ebp/and esp,-8 align prologue, loop-top lea
    // ecx,[ecx] pad at 0x5d); plain char tmpM[400]
    // still triggered the alignment frame (obj -3,
    // frame 0x19c, loop pad missing). Cf. 49b4c0.
    // B19R10: tmpM inside a pack(1) struct (orig sub
    // esp,0x194, no ebp/and esp,-8 align prologue,
    // frame 0x194 not 0x19c); align(4) char tmpM[400]
    // (R9) still emitted the alignment frame, cf.
    // 49b4c0 packed-tmp hypothesis this round.
#pragma pack(push, 1)
    // B20R11F: tmpA/tmpB as plain arrays, no struct
    // locals (obj 236 vs orig 202, prefix push ebp =
    // ebp/and esp,-8 align frame vs orig sub esp,0x194;
    // POD struct locals trigger that frame in VC7.1,
    // cf. callback-pair note, while plain char[1024]
    // locals match without it). Split 50+50 arrays keep
    // the B20R11 constant-size memcpy rep movsd and the
    // contiguous slot|tmp layout; single-array trials
    // all still had the it49 struct local below.
    /* B20R30: tmpA/tmpB as split char[200] arrays (uint[50]
       pair B20R11F obj 236 vs orig 202, prefix push ebp =
       align frame vs orig sub esp,0x194; single char[400]
       tried pre-split/no-struct-local shape, split char
       pair untried). Char element alignment is 1, so no
       local should demand the ebp/and esp,-8 frame; memcpy
       sizeof sum stays 400 and tmp cast is unchanged. */
    /* B20R53: asm evidence: orig sub esp,0x194 (no
       ebp/and esp,-8), push ebx/esi/edi, mov ecx,0x64/
       lea edi,[esp+0x10]/rep movsd tmp copy, rem slot
       [esp+0xc] below tmp, lea ecx,[esp+0x18] (&tmp
       after pushes) as this for 49b4c0 call. Split
       char[200] pair + memcpy (B20R30) still obj 236
       vs orig 202 prefix push ebp = align frame.
       Struct tmp object + struct assignment (as in
       49b4c0, whose CBig tmp emits sub esp,0x194 with
       no align frame) untried in this no-struct-local
       shape; tmp pointer below keeps all uses. */
    /* B20R89: copy-init tmpObj in the declaration (orig
       push ebx/esi/edi, mov esi,ecx, mov ecx,0x64, lea
       edi,[esp+0x10], rep movsd -- copy is the first
       thing the frame does; obj 201/202 one pad byte
       short with declare-then-assign B20R53-R88). The
       plausible original spelling is a copy-initialized
       local; VC7.1 schedules the rep movsd setup
       differently for copy-init vs assignment, which
       can shift the loop-top align pad to full size.
       Confirm: obj 202, both pads; refute: inert 201. */
    CBig0049B5C0 tmpObj = *(CBig0049B5C0 *)this; /* R124: implicit this */ // B20R89
#pragma pack(pop)
    // B20R11: memcpy size as constant sizeof sum (orig
    // mov ecx,0x64 / rep movsd inline; the B20R10F
    // address-difference size is not a compile-time
    // constant, forcing a real memcpy call sequence --
    // obj went 236 -> 256, +20, cf. 49b4c0 same +20).
    // Constant 400 should restore the inline rep movsd.
    // B20R89: rep movsd copy is the copy-init above
    /* R82: tmp pointer local dropped, tmpObj used directly
       (orig lea ecx,[esp+0x18] this + scan [esp+eax*4+0x10]
       anchored at the tmp object, no pointer home; obj
       201/202 one pad byte short after loop/scan/ch form
       axes R73-R81). Confirm: obj 202, both align pads.
       Refute: still 201. */
    char * const bufp = str->m_bx.m_buf; /* R153: register dropped from bufp only (register+const claimant, const R99, birth-order R105, never dropped; ch/q/r/str/b/s drops R147-R152 inert201 vs orig202 one pad short; orig lea edi,[esi+4] 0x49b5e3 edi=&buf held across erase/divide/insert, pads lea ecx,[ecx] 0x49b61d/lea ebx,[ebx] 0x49b66a). confirm=obj202 both pads; refute=inert201. */ /* R105: bufp born before s, sourced from str param (obj 201 vs orig 202 one pad short; s-before-bufp birth order in every dose, const s/bufp R99/R100, ch commutative R104 inert). Orig mov esi,[str]/lea edi,[esi+4] edi=&buf claimant pair across erase/divide/insert; reversing claimant birth order reseats allocator priority at loop head, may restore full lea ecx,[ecx]/lea ebx,[ebx] pads. Confirm obj 202 both pads; refute inert 201. */
    CStr0049B5C0 *const s = str; /* R152: register dropped from s only (register since R88, const R100; ch/q/r/str/b drops R147-R151 inert201 vs orig202 one pad short; orig mov esi,[str] 0x49b5d6 post-rep-movsd, esi held across erase/divide/insert, pads lea ecx,[ecx] 0x49b61d/lea ebx,[ebx] 0x49b66a). Confirm obj202 both pads; refute inert201. */ /* B20R100: const on register s pointer (obj 201 vs orig 202 one pad short; bufp const R99/ch R98/b R97 inert, s register-only since R88, const s never). Orig 0x49b5d6 mov esi,[str] post-rep-movsd, esi=str write-once held across erase/divide/insert; const claimant cannot coalesce bufp/q ranges, may restore both align pads. Confirm obj 202 both pads; refute inert 201. */ /* B20R88: str born after tmp copy, orig mov esi,[str] post-rep-movsd */
    // R9: erase first/last via bufp ternaries (orig edi
    // =&buf for both _Myptr() evals, last in edx first,
    // first in ecx, cap CSE'd in ecx, _Ptr reloaded);
    // str->data() recomputed &buf per eval (-19).
    // R11: erase last/first materialized as locals in
    // orig order (edx=data() first, eax=size+edx, then
    // ecx=data() again with cap CSE'd, push eax/ecx/
    // &it); inline argument evals merged a data()
    // evaluation (-19).
    {
        // B19R11: erase first/last inline in the argument
        // list (orig last=data()+size in edx first, then
        // first=data() in ecx, cap CSE'd, &buf in edi,
        // push eax/ecx/&it); materialized last/first
        // locals (R6-R10) left obj -19, one data() eval
        // merged. Right-to-left arg eval is the untried
        // pairing with dataFrom(bufp).
        register char *const last146 = s->dataFrom(bufp) + s->m_14; /* B20R160: const added to erase first146 only (const last146 R159, grouped R157, register R158, const never on first146; claimant drops/remp R147-R159 inert201 vs orig202 one pad short; orig first=data ecx second eval 0x49b5f3-0x49b5fc pushed to erase, pads lea ecx,[ecx] 0x49b61d and lea ebx,[ebx] 0x49b66a). Const claimant cannot coalesce with last/s ranges, reseats loop-head priority. Confirm obj202 both pads; refute inert201. */ /* R159: const added to erase last146 only (pair plain since R146, grouped R157, register R158, const never on erase last/first; claimant drops/remp R147-R158 inert201 vs orig202 one pad short; orig last=data+size write-once edx/eax 0x49b5dd-0x49b5f1 pushed to erase, pads lea ecx,[ecx] 0x49b61d and lea ebx,[ebx] 0x49b66a). Const claimant cannot coalesce with first/s ranges, reseats loop-head priority. Confirm obj202 both pads; refute inert201. */ /* R158: register added to erase last146 only, first146 plain (pair plain since R146 grouped R157, never claimed; register drops ch/q/r/str/b/s/bufp R147-R153 and remp claimant R154-R156 inert201 vs orig202 one pad short; orig last=data+size in edx/eax first 0x49b5dd, pads lea ecx,[ecx] 0x49b61d and lea ebx,[ebx] 0x49b66a). Head claimant at erase seam renumbers loop-head pad priority. Confirm obj202 both pads; refute inert201. */ /* R157: grouped declarators for erase last/first pair (separate decls since R146, never grouped; register drops ch/q/r/str/b/s/bufp R147-R153, remp claimant R154-R156 inert201 vs orig202 one pad short; orig lea ecx,[ecx] pad 0x49b61d loop top, lea ebx,[ebx] pad 0x49b66a scan, erase last=data+size in edx then first=data in ecx). One declaration statement renumbers front-end symbols at loop heads, may restore both full pads; initializer order unchanged. Confirm obj202 both pads two cap evals; refute inert201 or evals merge. */ /* R146: materialized erase last/first orig eval order (inline arg-list since B19R11, materialized only R6-R10 pre-dataFrom/derived-Run, obj201 vs orig202 pad short; orig edx=data/eax=size+edx then ecx=data push eax/ecx/&it). Confirm obj202 both lea pads two cap evals; refute inert201/evals merge. */
        s->Method0049AE60(&it, s->dataFrom(bufp), last146); /* R167: first146 sunk into erase arg, last146 stays named (both-inline B19R11 merged evals -19, both-named R146 inert201; orig last edx/eax first 0x49b5dd-0x49b5f1, first ecx second eval in arg setup, push eax/ecx/&it); confirm obj202 both lea pads two cap evals; refute inert201/evals merge. */ /* R135: commutative erase-last add, data-first spelling (size-first in every live dose; commutative only on ch R104, data-first only in dead if(0) block); orig 0x49b5dd data eval into edx, 0x49b5ee mov eax,[esi+0x14], 0x49b5f1 add eax,edx, pads lea ecx,[ecx] 0x49b61d / lea ebx,[ebx] 0x49b66a, obj201 vs202 one pad short; confirm obj202 both pads with add eax,edx unchanged, refute inert 201 or add operands flip. */
    }
    /* R145: dead if(0) erase block (B19R11 scaffolding) deleted (orig one erase call 0x49b607 no dead form, obj 201 vs orig 202 one align-pad byte short; removing last/first front-end symbols may renumber pad generation lea ecx,[ecx] 0x49b61d/lea ebx,[ebx] 0x49b66a). Confirm 202 both pads; refute inert 201. */
    // R10: base range as two separate early returns
    // (orig cmp ebx,2/jc end, cmp ebx,0x10/ja end); the
    // || compound let VC merge the range test (-19).
    /* R78: asm evidence: orig cmp ebx,2/jc epilogue,
       cmp ebx,0x10/ja epilogue, then lea ecx,[ecx] pad
       aligning loop top 0x49b620, lea ebx,[ebx] pad
       aligning scan 0x49b670; obj 201/202, one pad byte
       short in while(1)/for(;;)/do-while(1)/explicit-
       scan shapes (R73-R77), all behind the R10 early-
       return pair. Guard form (loop nested in the range
       if, the plausible original spelling) is untried:
       CFG nesting changes VC7.1 loop-alignment pad
       generation while emitting the same jc/ja-to-
       epilogue tests. Confirm: obj 202, both pads.
       Refute: still 201. */
    /* B20R87: asm evidence: orig base untouched until
       after the erase call -- call 0x49ae60, then mov
       ebx,[esp+0x1a8]/cmp ebx,2/jc/cmp ebx,0x10/ja,
       lea ecx,[ecx] pad, loop top push ebx to divide.
       Param-direct base (all rounds) lets VC claim ebx
       and load it at entry, ahead of rep movsd/erase;
       obj 201/202 one pad byte short. Named register
       local born at orig's load point seats ebx=base
       after erase, same guard/divide values. Confirm:
       mov ebx,[base slot] right after erase call, obj
       202 both pads; refute: load still at entry/201. */
    const unsigned int b = base; /* B20R151: register dropped from b only (register+const since R97 never dropped; ch/q/r/str drops R147-R150 inert201 vs orig202 one align-pad byte short; orig mov ebx,[base slot] 0x49b60c after erase call, ebx held across divide/insert by liveness, pads lea ecx,[ecx] 0x49b61d loop top / lea ebx,[ebx] 0x49b66a scan). Dropping the hint reseats loop-head claimant priority beside base/s/bufp without moving ebx, may restore both pads. Confirm obj202 both pads; refute inert201/b reseats off ebx. */ /* B20R97: register+const base b combo (obj 201 vs orig 202, one align-pad byte short; register b plain-constness through claimants s/bufp/ch/j/q R86-R95, factored ch select R96 inert, const b never tried). Orig ch=edx via 0x49b62f mov eax,[rem]/cmp eax,0xa/lea edx,[eax+0x30]/jc/lea edx,[eax+0x37] across both data evals, loop-top pad lea ecx,[ecx] 0x49b620; b is the write-once ebx base claimant passed to divide each iteration, and const cannot coalesce with rem/ch ranges, which may restore both pads. Frame 0x194/no EH/semantics unchanged. Confirm obj 202 both pads; refute inert 201. */
    /* B20R103: goto-exit guard, early-return pair dropped
       (obj 201 vs orig 202 one align-pad byte short; orig
       cmp ebx,2/jc 0x49b67e, cmp ebx,0x10/ja 0x49b67e --
       both guards jump straight to the shared epilogue,
       lea ecx,[ecx] pad at loop top 0x49b620, lea ebx,[ebx]
       scan pad; early returns since R10, guard-nested R78,
       goto loop R102, goto-exit guard never tried). Bare
       block below scopes ch/q inits so the forward goto
       raises no C2362. Confirm obj 202 both pads, jc/ja
       to epilogue; refute inert 201. */
    if (b < 2)
        goto done49b5c0;
    if (b > 0x10) /* R165: hex literal form */
        goto done49b5c0;
    {
    // R7: explicit bottom scan with goto (orig xor eax,
    // eax / lea ebx,[ebx] align / cmp tmp[eax],0 / jne
    // loop-top / inc eax / cmp 100 / jb scan, fall
    // through to epilogue); the R6 do-while(!IsZero())
    // scan shape differed (-19).
    // B19R3: real for-loop instead of label+goto (orig
    // lea ecx,[ecx] 3-byte loop-align pad before the
    // loop top at b620; the goto form lost it, -3).
    // B19R5: do-while with IsZero in the condition
    // (orig lea ecx,[ecx] 3-byte align pad before loop
    // top, scan at bottom jumps back on nonzero);
    // for(;;)+break lost the pad, -3.
    // B19R8: while(1) loop with the IsZero break at
    // the bottom (orig lea ecx,[ecx] 3-byte align pad
    // before the loop top at b620, scan pad before
    // b670, obj -3 = one pad missing); do-while (R5)
    // and for(;;)+break (R3) each lost a pad.
    /* B20R73: asm evidence: orig lea ecx,[ecx] 3-byte
       align pad at +0x5d before loop top, lea ebx,[ebx]
       pad in bottom scan; obj 201 vs orig 202 with
       unified dataFrom evals (R72), one pad byte short.
       do-while(1) loop form untried in current it-slot
       shape (while(1) R8, do-while(!IsZero) R5, for(;;)
       R3 all predate it); loop-entry pad generation
       differs by loop form, body/breaks unchanged. */
    /* R74: asm evidence: orig lea ecx,[ecx] pad before
       loop top, obj 201/202 one pad byte short with
       do-while(1) (R73). for(;;) in the current
       it-slot shape untried (for R3 predates it);
       pad generation differs by loop form. */
    /* R75: asm evidence: orig lea ecx,[ecx] pad before
       loop top 0x620, lea ebx,[ebx] pad before scan
       0x670, scan = xor eax,eax/mov ecx,[esp+eax*4+
       0x10]/test/jnz loop-top/inc/cmp 0x64/jc scan;
       obj 201/202 one pad byte short with for(;;)
       (R74) and do-while(1) (R73). do-while(!IsZero())
       in the current it-slot/dataFrom shape untried
       (R5 predates it): IsZero's for-scan is orig's
       scan verbatim and the condition form changes
       loop-top pad generation. */
    /* B20R76: asm evidence: orig lea ecx,[ecx] pad before
       loop top 0x620, bottom scan jnz straight back to
       loop top, lea ebx,[ebx] pad before scan 0x670.
       do-while(!IsZero()) (R75) regressed obj 201->185
       vs orig 202: condition form folded/rotated the
       scan. while(1) with the IsZero break at the bottom
       is untried in the current it-slot/dataFrom shape
       (B19R8 predates it); entry-jump loop form changes
       loop-top pad generation while the inlined scan
       keeps orig jnz-to-top shape. Confirm: obj back to
       201/202; refute: stays ~185. */
    loop49b5c0:; __assume(b >= 2); __assume(b <= 16); /* R137: guard-proven range assume at loop head (guard/loop/scan/ch/claimant axes R73-R136, no __assume in this unit, obj201 vs orig202 one align-pad byte short; orig cmp ebx,2/jc and cmp ebx,0x10/ja straight to epilogue, lea ecx,[ecx] pad 0x49b61d before loop top 0x49b620, lea ebx,[ebx] scan pad 0x49b66a). Sequenced assume node at the loop head, where the guard has just proven 2..16, makes the head a distinct block after the guard and may restore both full align pads. Confirm obj202 both pads; refute inert 201. */ /* B20R102: goto outer loop, polarity flipped at scan (while(1)+break R76-R101, for R74, do-while R73/R75, obj 201 vs orig 202 one align-pad byte short; orig lea ecx,[ecx] pad before loop top 0x49b620, scan jnz straight back to loop top 0x49b676). Label/goto loop with goto-if-nonzero is orig CFG verbatim; pad generation for a goto head may restore both lea pads. Confirm obj 202 both pads; refute inert 201 or ch/q scope reshapes body. */
        register unsigned int *const remp154 = (unsigned int *)&rem; /* R156: register added to remp claimant (plain const R154 inert201, volatile const R155 regressed 201->215 reverted; register never on remp; orig lea ecx,[esp+0xc]/push ecx 0x49b620-24 at loop top right after lea ecx,[ecx] pad 0x49b61d, scan pad lea ebx,[ebx] 0x49b66a). Hinting the loop-top head claimant reseats loop-head allocator priority beside b/s, may restore both align pads. Confirm obj202 both pads; refute inert201/remp callee-saved. Semantics identical. */ /* R154: new const claimant extracting &rem from divide arg list (never named; register drops ch/q/r/str/b/s/bufp r147-r153 inert201 vs orig202 one pad short; orig lea ecx,[esp+0xc]/push ecx 0x49b620-24 at loop top, pads lea ecx,[ecx] 0x49b61d/lea ebx,[ebx] 0x49b66a). Confirm=obj202 both pads full size; refute=inert201. */
        tmpObj.Method0049B4C0(b, remp154); // B20R87: ebx=base, see guard; R132 cast for volatile rem slot
        /* B20R91: orig cmp eax,0xa, lea edx,[eax+0x30]
           speculative, jc skip, lea edx,[eax+0x37] -- a
           single select expression, ch in edx across
           both data evals then push edx; obj 201 vs
           orig 202 one pad byte short, register ch
           if-assign form (B20R90) inert. Ternary select
           spelling untried (ternary only on pos/data
           before): select scheduling may restore the
           full loop/scan align pads. Confirm: obj 202,
           both pads, cmp/lea/jc/lea; refute: inert 201. */
        /* B20R96: factored ch select, rem + (rem<10?'0':
           0x37) (orig 0x49b62f mov eax,[rem]/cmp eax,0xa/
           lea edx,[eax+0x30]/jc/lea edx,[eax+0x37], ch in
           edx across both data evals, push edx; obj 201
           vs orig 202, one align-pad byte short, if-assign
           R90 and ternary-of-sums R91 inert, register
           claimants s/bufp/b/ch/j/q R86-R95 inert).
           Factored form is a new DAG: one add of a selected
           offset vs two speculative leas, rescheduling the
           loop body between divide call and insert call,
           which may restore the full lea ecx,[ecx] pad at
           loop top 0x49b620 / lea ebx,[ebx] scan pad.
           Frame 0x194, no EH, unchanged either way.
           Confirm: obj 202, both pads, cmp/lea/jc/lea;
           refute: inert 201 or add-form ch sequence. */
        const unsigned int r = *(volatile unsigned int *)&rem, ch = r < 10 ? '0' + r : 0x37 + r; /* B20R162: grouped r/ch declarators, separate decls in every dose (grouped only erase last/first R157; ch if-assign R90, ternary R91, claimant drops R147-R161 inert201 vs orig202 one pad short; orig mov eax,[esp+0xc]/cmp eax,0xa/lea edx,[eax+0x30]/jc/lea edx,[eax+0x37]). Confirm obj202 both lea pads; refute inert201. */ /* R149: register dropped r (ch r147/q r148 inert201, r register since R111; orig r=eax mov eax,[esp+0xc] cmp/lea, pads lea ecx,[ecx]/lea ebx,[ebx], obj201 vs orig202). Confirm 202 both pads; refute inert201. */ /* B20R111: volatile rem snapshot feeding ch (orig 0x49b62f mov eax,[esp+0xc] fresh rem load after divide call, cmp eax,0xa/lea edx,[eax+0x30]/jc/lea edx,[eax+0x37], ch=edx across both data evals, lea ecx,[ecx] loop pad 0x49b61d and lea ebx,[ebx] scan pad 0x49b66a; obj 201 vs orig 202 one align-pad byte short, plain rem read in every dose, volatile only on _Ptr/scan element R110 before). Volatile snapshot is a new observable load node between divide and ch select, rescheduling loop body/pad generation. Confirm obj 202 both pads, single rem load cmp/lea/jc/lea; refute inert 201 or extra rem load. */
 /* R147: register dropped from ch (claimant stack str/base/s/bufp/b/r/ch/q all register, drops never tried in unit, obj201 vs orig202 one align-pad byte short; orig ch=edx caller-saved lea edx,[eax+0x30]/[eax+0x37] pushed raw to insert, pads lea ecx,[ecx] 0x49b61d/lea ebx,[ebx] 0x49b66a). Confirm obj202 both pads; refute inert201 or ch reseats. */ /* R134: unsigned ch (signed int ch in every dose, volatile rem slot R132, obj201 vs orig202 one pad short; orig cmp eax,0xa/jc unsigned select, lea edx,[eax+0x30]/[eax+0x37], pads lea ecx,[ecx] 0x49b61d/lea ebx,[ebx] 0x49b66a). r and both arms are unsigned; signed ch is the loop body's only signed claimant, its type-class node may reseat loop-head priority and restore both pads. Confirm obj202 both pads; refute inert 201. */ /* R118: ch as branch-arm sums (factored select R96/R104, obj 201 vs orig 202 one align-pad byte short; orig cmp eax,0xa/lea edx,[eax+0x30]/jc/lea edx,[eax+0x37], pads lea ecx,[ecx] loop top and lea ebx,[ebx] scan). Two lea arms spell orig select exactly, may restore both pads. Confirm obj 202 both pads; refute inert 201. */ /* R104: select-first commutative order, restore align pads */ /* B20R98: register+const ch (obj 201 vs orig 202 one pad short; R85-R97 doses incl register+const b R97 left pad short, const ch never). Orig ch=edx lea select held across data evals, pads loop-top/scan; write-once const cannot coalesce rem/q may restore pads. Semantics unchanged. Confirm 202 both pads; refute inert 201. */
        // Orig evaluates data() twice (eax and ecx, cap CSE'd)
        // and computes pos = p ? p - data() : 0 -- the inlined
        // insert(begin(), ...) iterator difference. Route p
        // through an iterator object so it is not CSE'd away.
        // Orig evaluates data() twice (eax, then ecx with cap
        // CSE'd in ecx) BEFORE test eax,eax / je skip-sub.
        // R12: p/q through dataFrom(bufp) (orig two
        // _Myptr() evals, eax then ecx, cap CSE'd in
        // ecx, _Ptr reloaded, test eax / sub eax,ecx);
        // the twin ternaries let VC merge the evals
        // and fold pos to 0 (-19).
        // R13: begin iterator materialized as an object
        // (orig two _Myptr() evals, eax then ecx, cap
        // CSE'd in ecx, test eax / sub eax,ecx); the
        // p/q locals let VC prove p == q and fold pos
        // to 0 (-19).
        // B18R14: iterator member volatile (orig two
        // _Myptr() evals eax/ecx, cap CSE'd in ecx,
        // test eax / sub eax,ecx); the plain member
        // let VC prove p == data() and fold pos to 0
        // (-18).
        // B19R9: pval/q as direct dataFrom locals, no
        // iterator object (orig eax=data()/ecx=data()
        // cap CSE'd in ecx, _Ptr reloaded per eval,
        // test eax/sub eax,ecx, no frame slot); the
        // volatile it49.p object stored/reloaded pval
        // through [esp+0xc] in R8. Direct p/q folded
        // pos to 0 only when _Ptr was non-volatile;
        // dataFrom's volatile load now blocks the proof.
        // B19R11: q via str->data() member route, pval
        // via dataFrom(bufp) (orig two _Myptr() evals
        // eax/ecx, cap CSE'd in ecx, _Ptr reloaded, test
        // eax/sub eax,ecx); identical dataFrom(bufp)
        // expressions (R9-R10) let VC prove pval==q and
        // fold pos to 0 (-19). Different routes may
        // block the proof.
        // B19R14: begin iterator object holding pval,
        // q via str->data() (orig two _Myptr() evals
        // eax/ecx, cap CSE'd in ecx, test eax/sub eax,
        // ecx, obj -14); direct pval/q locals (R9-R13)
        // let VC prove pval==q and fold pos to 0.
        // Iterator object was tried only with both
        // evals via dataFrom(bufp).
        // B20R2: iterator p via data(), q via dataFrom(bufp)
        // (R14 iterator p=dataFrom + q=data inert, obj 188
        // vs orig 202, pos folded to 0). Swapping which
        // eval takes which route is the untried pairing:
        // orig eax=data() first eval, ecx=data() second,
        // cap CSE'd in ecx, _Ptr reloaded, test eax/sub
        // eax,ecx. Different routes block the p==q proof.
        // B20R3: iterator member volatile (B20R2 route swap
        // it49.p=data() + q=dataFrom(bufp) inert, obj 188 vs
        // orig 202, pos folded to 0). A volatile p must be
        // reloaded for the test/sub, blocking the p==q proof
        // that folds pos; volatile member was tried only with
        // both evals via dataFrom (B18R14), not paired with
        // the swapped routes. Orig two _Myptr() evals eax/ecx,
        // cap CSE'd in ecx, test eax/sub eax,ecx.
        // B20R11F: pval as a plain volatile scalar, no
        // it49 struct local (struct locals trigger the
        // ebp/and esp,-8 align frame, obj push ebp at
        // +0 vs orig sub esp,0x194); volatile pval+q and
        // the if/else pos below still block the p==q
        // proof, keeping both _Myptr() evals eax/ecx.
        /* B20R59: asm evidence: orig two _Myptr() evals after ch
           (eax=data() cap cmp 0x10/mov eax,[edi] or edi, then
           ecx=data() cap CSE'd in ecx/_Ptr reloaded), test eax,
           eax/jz/sub eax,ecx pos; obj 188 vs orig 202 = evals
           folded, pos proven 0. Plain pval/q locals (R58),
           volatile scalar/iterator forms all folded. First
           eval materialized into the existing it slot (orig
           it/rem share [esp+0xc] below tmp, dead after erase)
           whose address was taken for erase out-param: store
           through a stack slot blocks the pval==q proof and
           keeps both evals, no new frame slot. */
        /* B20R72: asm evidence: orig both _Myptr() evals
           anchored at edi=&buf (cmp ecx,0x10/jc mov eax,
           edi vs mov ecx,edi, cap CSE'd in ecx, _Ptr
           reloaded per eval), test eax/jz/sub eax,ecx;
           obj 201 vs orig 202 with it=data() route +
           q=dataFrom(bufp) (R59, evals restored +13).
           Unify first eval to dataFrom(bufp) too: it
           store through the address-taken it slot still
           blocks the it==q proof, and identical bufp
           anchoring may restore the missing byte. */
        it = s->dataFrom(bufp); // B20R72
        char *const q = s->dataFrom(bufp); /* R148: register dropped from q (ch drop r147 inert, claimant stack str/base/s/bufp/b/r/q; obj201 vs orig202 one pad short; orig q=ecx caller-saved second data eval 0x49b64c-55 dead at sub eax,ecx 0x49b65b, pads lea ecx,[ecx] 0x49b61d/lea ebx,[ebx] 0x49b66a). Confirm obj202 both pads; refute inert201. */ /* R143: q eval via bufp like it (q=dataFrom only R59 it=data() shape; it=dataFrom R72, derived Run R124/R125, scan R138/R139, assume R142, obj201 vs orig202 pad short; orig both evals anchored edi=&buf mov eax,[edi] 0x49b646/mov ecx,[edi] 0x49b651 cap CSE ecx). Confirm obj202 both lea pads; refute inert 201 or evals merge. */ /* R109: const register q write-once ecx */ /* B20R95: register q claimant (orig second _Myptr() eval born in ecx, cap CSE'd in ecx, sub eax,ecx, q dead before insert call; obj 201 vs orig 202 one align-pad byte short, register claimants tried s/bufp/b/ch/j R86-R92, q never). R84 mixed route unchanged. Confirm: obj 202, both pads; refute: inert 201. */
        /* R83: pos as the ternary iterator-difference form
           (orig test eax,eax/jz straight to push edx with
           eax still 0, sub eax,ecx on the nonzero arm; obj
           still mismatched after R82 tmp-pointer drop, loop/
           scan/ch/erase axes R73-R82 exhausted). The if/else
           pos=(unsigned)it form was only ever the proof-
           blocking carrier, never respelled as the literal
           _Myptr-difference ternary; arm shape may restore
           the missing pad byte. Confirm: obj 202, both align
           pads; refute: inert/regressed. */
        /* B20R93: pos temp eliminated, ternary inline in
           the insert arg (orig test eax,eax/jz skip-sub/
           push edx/push 1/push eax -- pos born in eax in
           the arg setup itself, no named home; obj 201
           vs orig 202 one align-pad byte short, pos local
           in every form R83-R92). it/q evals above are
           untouched, so both data() evals still precede
           the test; only the pos value's birth moves into
           the call-arg scheduling, which may restore the
           full loop/scan pads. Confirm: obj 202, both
           pads, test/jz/sub/push order; refute: inert
           201. */
        // R9: ch passed without the char cast (orig push
        // edx straight from the lea ch computation).
        s->Method0049AEC0(it != 0 ? (unsigned int)(it - q) : 0, /* B20R161: explicit !=0 test on pos ternary (bare it truthiness in every dose since ternary pos R83/inline-arg R93; explicit-test spelling never on it; obj201 vs orig202 one align-pad byte short; orig test eax,eax/jz 0x49b657-59 skip sub eax,ecx 0x49b65b, push edx/1/eax, pads lea ecx,[ecx] 0x49b61d and lea ebx,[ebx] 0x49b66a). Explicit compare node in the arg setup may restore the full loop/scan align pads. Confirm obj202 both pads test/jz/sub order; refute inert201. */
                          1, ch);
    // R8: bottom scan as an index do-while (orig xor eax,
    // eax / lea ebx,[ebx] align / cmp tmp[eax],0 / jne
    // loop-top / inc eax / cmp eax,100 / jb scan); the
    // for form unrolled/reshaped the scan (-17).
    // B19R4: bottom scan via inlined IsZero for-loop
    // (orig lea ebx,[ebx] align pad before scan loop
    // top, cmp tmp[eax]/jnz outer/inc/cmp 100/jb);
    // do-while scan lost the pad (-3).
        // B19R12: bottom scan written out as an index
        // loop with orig branch directions (orig xor
        // eax,eax / lea ebx,[ebx] align pad / cmp
        // tmp[eax],0 / jne loop-top / inc eax / cmp
        // eax,100 / jb scan, fall through to epilogue;
        // loop-top lea ecx,[ecx] pad); inlined IsZero
        // for-loop (R4-R11) stayed -19 in every
        // erase/pos route pairing. Explicit scan may
        // restore both align pads and the scan shape.
        /* R77: asm evidence: orig lea ecx,[ecx] pad before
           loop top 0x620, bottom scan xor eax,eax/lea
           ebx,[ebx] pad/mov ecx,[esp+eax*4+0x10]/test/jnz
           straight back to loop top/inc/cmp 0x64/jc scan;
           obj 201 vs orig 202, one pad byte short in
           while(1)+IsZero-break (R76), for(;;) (R74) and
           do-while(1) (R73) shapes. Explicit index scan
           with goto to a bottom label (manual scan was
           only tried in the -19 erase/pos era, B19R12)
           gives VC the orig scan branch shape directly;
           pad generation may restore the missing byte.
           Confirm: obj 202 with both pads, jnz to top.
           Refute: still 201 or scan reshaped. */
        /* R79: asm evidence: orig xor eax,eax / lea
           ebx,[ebx] 6-byte pad aligning scan head
           0x49b670 / mov ecx,[esp+eax*4+0x10]/test/
           jnz loop-top/inc/cmp 0x64/jc scan -- a
           rotated for-loop with no initial bound
           test; obj 201/202, one pad byte short with
           the R77 do-while scan. Explicit for-loop
           scan with goto exit is untried in the
           current guard-nested shape (IsZero
           condition R75 folded the scan): a
           recognized for head may get the full
           align pad. Confirm: obj 202, both pads.
           Refute: still 201 or bound test appears. */
        { /* R107: explicit do-while scan in body, IsZero helper dropped (forceinline IsZero R101 + goto loop R102, explicit scan only under while/for outer loops; obj 201 vs orig 202 one align-pad byte short). Orig scan xor eax,eax/lea ebx,[ebx] pad/mov ecx,[esp+eax*4+0x10]/test/jnz loop-top/inc/cmp 0x64/jc scan is this rotated do-while verbatim; no helper boundary may restore both pads. Confirm obj 202 both pads; refute inert 201 or entry bound test appears. */
            /* R117: for-loop scan head below (do-while scan R107, register j R116, signed j R115, volatile read R110, obj 201 vs orig 202 one align-pad byte short; orig xor eax,eax/lea ebx,[ebx] pad 0x49b66a/scan 0x49b670, jnz loop top, inc/cmp 0x64/jc scan). For-form scan under goto outer loop with current claimants untried; recognized for head may restore both pads. Confirm obj 202 both pads; refute inert 201. */ /* B20R116: register scan counter (signed j R115, register str/base/it R112-R114, scan counter plain in every dose, obj 201 vs orig 202 one align-pad byte short) */ /* B20R115: signed scan counter (unsigned j in every dose; register str R114/base R113/it R112, volatile rem/scan R110/R111, obj 201 vs orig 202 one align-pad byte short; orig xor eax,eax/lea ebx,[ebx] pad 0x49b66a/mov ecx,[esp+eax*4+0x10]/test/jnz loop top/inc eax/cmp eax,0x64/jc scan, loop-top pad lea ecx,[ecx] 0x49b61d). Signed induction changes scan loop recognition/branch form, which may restore both align pads. Confirm obj 202 both pads; refute inert 201 or scan branch reshapes. */
            /* B20R126: index scan below, end-pointer dropped (index for R117 predates derived-const Run R125, pointer-walk R119/R120 inert, obj 201 vs orig 202 one pad byte short; orig xor eax,eax/lea ebx,[ebx] pad/scan mov ecx,[esp+eax*4+0x10]/test/jnz loop top/inc eax/cmp eax,0x64/jc scan). Orig index induction may restore both align pads. Confirm obj 202 both pads; refute inert 201 or scan reshaped. */ /* R120: named end-pointer scan bound (pointer-walk vs tmpObj.m_0+100 R119, index for R117, obj 201 vs orig 202 one align-pad byte short; orig pads lea ecx,[ecx] loop top and lea ebx,[ebx] scan). End claimant live across scan is a distinct induction shape which may restore both pads. Confirm obj 202 both pads; refute inert 201 or scan reshapes. */
            scan136 = 0; /* B20R129: compound-condition while scan under goto outer R102+derived Run R125 (for+goto R79/R117/R126, do-while R107, ptr-walk R119/R120, obj201 vs202 pad short). Orig lea pads both heads, scan jnz loop top. Confirm 202 both pads; refute 201. */
            // R138: explicit label+goto bottom scan, orig CFG verbatim (for-head scan R117/R126 retained through derived Run R124/scan136-at-entry R136/__assume R137, explicit goto scan only pre-derived B19R12/R77/R79, obj201 vs orig202 one pad byte short); orig lea ebx,[ebx] pad 0x49b66a, scan 0x49b670 mov ecx,[esp+eax*4+0x10]/test/jnz loop top/inc eax/cmp eax,0x64/jc scan, loop pad lea ecx,[ecx] 0x49b61d. Goto scan head under current shape may restore both full align pads. Confirm obj202 both pads jnz to loop top; refute inert 201 or entry bound test appears.
        /* R139: do-while bottom scan, goto scan R138, do-while only pre-derived R107 (orig xor eax/lea ebx,[ebx] pad/scan mov ecx,[esp+eax*4+0x10]/jnz loop top/inc/cmp 0x64/jc scan, obj201 vs202 pad short). Rotated do-while under scan136-at-entry/assume shape may restore both pads. Confirm obj202 both pads; refute inert 201. */
        do { __assume(scan136 < 100); /* R142: scan-head assume (loop-head assume R137, goto scan R138, do-while scan R139, x/xt R140/R141 inert, obj201 vs orig202 one pad byte short; orig lea ebx,[ebx] pad 0x49b66a before scan head 0x49b670). Confirm obj202 both pads; refute inert 201. */
            if (scan136[tmpObj.m_0] != 0) {
                goto loop49b5c0;
            }
        } while (++scan136 <= 99);
        }
    } /* B20R103: guard block close, see goto-exit guard above */
done49b5c0:; /* B20R103: shared epilogue label */
        }
    };
    ((Body0049B5C0 *)this)->Run(str, base); /* R124: derived helper call */
}
#pragma optimize("x", off) /* R140: restore after Wrap */
// part35c: samp-server 0x0049b860, 0x0049d770, 0x0049dbb0 and the
// outlined __finally funclets at 0x0049f2ff..0x0049fc91.
// Placeholder names encode the original address.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcpy)

extern void Helper004A1368(void *p);              // free (5-byte thunk)
extern void Helper0049F666(void *p);              // free
extern void *Helper004A1F7C(unsigned int n, unsigned int size); // calloc
extern char *Helper004A1970(char *dst, const char *src, unsigned int n); // strncpy
extern void Helper0049F49C(void *f);              // _unlock_file
extern void Helper0049F4CB(int idx, void *f);     // _unlock_file2

// ---- 0x0049b860: member returning a VC7.1 SSO string by value ----
// String layout: allocator pad, buf/ptr at +4, size +0x14, cap +0x18.
struct CAlloc0049B860 {
    unsigned int m_0; /* R124: unsigned alloc member, zero same type as Tidy z (int since introduction, obj 144 vs orig 140) */
    /* B20R89: plain inline alloc ctor (orig push ebx,
       xor ebx,ebx, push esi, mov [esp+8],ebx alloc temp
       zeroed first from the single ebx zero that then
       covers s size/buf, EH state, Assign pos push and
       return-slot size/buf; obj 144/140 one imm-zero
       store rematerialised). Copy ctor R84, default
       ctor R86, Tidy R87 and dtor R88 all went plain
       inline; this alloc ctor is the last forceinline
       in the string family, and its temp store is the
       first zero store orig makes. Plain inline may
       seat that store on the shared ebx zero. Confirm:
       push ebx/xor ebx,ebx, mov [esp+8],ebx, obj 140;
       refute: inert 144. */
    /* B20R92: allocator ctor zero via init list (body store R89, Tidy R90, default-arg temp R91 leave 144 vs 140, imm-zero rematerialised; init-list untried). Orig xor ebx,ebx, [esp+8]=ebx temp zero first, ebx reused EH state/pos/size. Constructed zero feeding Tidy may seat ebx. Confirm ebx zero first, 140; refute inert 144. */
    CAlloc0049B860() : m_0(0) {}
    CAlloc0049B860(unsigned int v) : m_0(v) {} /* R117: value ctor, see Wrap */ /* R109: alloc ctor throw() dropped, orig single ebx zero */ // B20R92: init-list zero
};

struct CStr0049B860 {
    char _alloc;
    char _pad[3];
    union {
        char m_buf[16];
        char *m_ptr;
    };
    unsigned int m_size;
    unsigned int m_cap;
    // R5: throw() on default ctor and dtor too (orig EH
    // state stored once, 0, with no state change around
    // the inline Assign or the manual free of s).
    // B19R14: throw() dropped from the default ctor
    // only (orig EH state 0 stored once, return slot
    // esi pushed early, obj +16 = two state-reset
    // stores); ctor/dtor/Assign throw() pairings
    // R6-R13 all kept a reset. Default-ctor throw
    // spec is the untried lever (s construction).
    // B20R2: R14 REGRESSED obj +8 -> +16 (156 vs orig
    // 140), so default-ctor throw() is restored and
    // throw() is added to the pointer ctor below
    // instead: orig EH state 0 stored once, no reset
    // around the return-slot Assign construction, s
    // freed inline. A nothrow return ctor should drop
    // one 8-byte state-reset store.
    /* B20R76: asm evidence: orig xor ebx,ebx once, ebx
       stored to EH state, s size/buf before the fill
       call and to return-slot size/buf after it, push
       ebx as Assign pos; obj 156 vs orig 140 with plain
       return s (R75), 144 with copy-ctor temporary
       (R53-R74, mov imm instead of push ebx = one zero
       store rematerialised, +4). Orig is std::string:
       both inits are the same inlined _Tidy(). A shared
       __forceinline Tidy() for default+copy ctor (the
       two inits live in this function) makes the zero
       one value spanning the fill call, claiming
       callee-saved ebx; duplicated store blocks let VC
       rematerialise it. Confirm: push ebx/xor ebx,ebx
       and obj 140; refute: inert 144. */
    /* B20R77: asm evidence: orig xor ebx,ebx once, ebx
       stored to EH state, s size/buf, pushed as Assign
       pos 0 (push ebx at 0x49b8a9), stored to return-
       slot size/buf; obj 144 vs orig 140, mov imm at
       +0x18 instead of push ebx even with shared Tidy
       (R76). The literal pos 0 is disconnected from the
       Tidy zero value, so VC rematerialises it. Tidy
       returns its zero and the copy ctor feeds that
       same value as Assign pos: one zero SSA value for
       size/buf stores + pos push claims ebx. Confirm:
       push ebx/xor ebx,ebx, obj 140; refute: inert 144. */
    /* B20R87: asm evidence: orig xor ebx,ebx once,
       ebx to alloc slot/s size/buf/EH state before
       fill call, push ebx Assign pos, ebx to return-
       slot size/buf; obj 144/140 one imm-zero store
       rematerialised. Copy ctor plain inline (R84)
       and default ctor plain inline (R86) are the two
       identical _Tidy inits, but Tidy() itself is
       still __forceinline -- real std::string _Tidy
       is plain inline. Dropping __forceinline makes
       all three one plain-inline form so the single
       zero spans s init/fill/Assign pos/return slot
       in ebx. Confirm: push ebx/xor ebx,ebx, push
       ebx pos, obj 140; refute: inert 144. */
    /* B20R90: orig xor ebx,ebx once, ebx to alloc temp,
       s size and buf, EH state, push ebx Assign pos,
       return-slot size and buf; obj 144 vs orig 140, one
       imm-zero store rematerialised. Plain-inline family
       R84-R89 and shared Tidy R76 inert; since R81
       default ctor duplicates Tidy stores with
       z=al.m_0 while only copy ctor calls Tidy, two
       inits no longer share one body. Tidy takes zero
       as parameter: default feeds al.m_0, copy feeds
       0, one inline body and one zero value spanning
       fill call and Assign pos may claim ebx. Confirm:
       push ebx, xor ebx,ebx, push ebx pos, obj 140.
       Refute: inert 144 or al.m_0 load survives. */
    unsigned int Tidy(unsigned int z) { /* B20R161: const dropped from Tidy z only, plain-form completion (register+const since R98, register dropped R153, const never dropped; substring other/pos/count register drops R158-R160 inert144 vs orig140 imm-zero rematerialised; orig push ebx/xor ebx,ebx once 0x49b878-79 spans alloc temp/s size/buf/EH state/push ebx Assign pos 0x49b8a9/return-slot size/buf). Unhinted z in the shared Tidy body may coalesce with the single zero value and seat it in ebx across the fill call. Confirm obj140 push ebx pos single xor first; refute inert144. */ /* R153: register dropped from Tidy z only (register+const since R98, never dropped; radix137/copy-other/radix/copy-z drops R148-R152 inert144 vs orig140; orig push ebx/xor ebx,ebx once 0x49b878-79 zero spans alloc temp/s size/buf/EH state/push ebx Assign pos 0x49b8a9/return-slot size/buf). confirm=obj140 push ebx pos single xor first; refute=inert144. */ /* R108: Tidy throw() dropped (obj 144/140, one imm-zero rematerialised; substring R105/Assign R106 throw drops inert, Tidy spec never toggled). Orig EH state 0 stored once, xor ebx,ebx covers alloc/s/state/push ebx pos/return slot; shared-init EH graph may seat zero in ebx. Confirm xor ebx first, push ebx pos, obj 140; refute inert 144 or state-reset store. */ /* B20R98: register+const Tidy zero param (obj 144 vs orig 140 imm-zero rematerialised; R85-R97 doses left 144, hint z never). Orig push ebx/xor ebx,ebx zero claimant size/buf/EH/Assign; hinted const may seat ebx once. Frame/EH/semantics/mangling unchanged. Confirm xor ebx first 140; refute inert 144. */ // B20R90
        return (m_cap = 15, m_size = z, *m_buf = (char)z, z); /* B20R162: comma-expression Tidy body, separate statements in every dose (comma never in this unit; Tidy(z) R90, register/const drops R153-R161 inert144 vs orig140 imm-zero remat; orig cap store 0x49b880 before size 0x49b888 buf bl, single xor ebx,ebx 0x49b879). Confirm obj140 push ebx pos single xor; refute inert144 or store order flips. */
    }
    /* R79: asm evidence: orig push ebx/xor ebx,ebx/
       push esi/mov [esp+8],ebx (zeroed dword slot
       immediately below s, stored first), then s
       cap=15/size=ebx/buf=bl, ebx reused for EH
       state, Assign pos push, return-slot size/
       buf; obj 144/140, one imm-zero store
       rematerialised. Default ctor zeroes the
       dword below this first, in orig store order
       with one shared z, so the zero is a real
       value live across the fill call claiming
       ebx; copy ctor keeps plain Tidy() (orig
       stores nothing below the return slot).
       Confirm: push ebx/xor ebx,ebx, obj 140.
       Refute: duplicate store or inert 144. */
    /* R81: asm evidence: orig push ebx/xor ebx,ebx/
       push esi/mov [esp+8],ebx (allocator temp below
       s zeroed first), then s cap=15/size=ebx/buf=bl,
       ebx reused for EH state, Assign pos push and
       return-slot size/buf; obj still mismatched with
       the R80 allocator-temp default arg whose al is
       unused, so the temp store is dead-eliminable and
       Tidy's zero stays a separate rematerialised
       value. Feeding al.m_0 as the init zero ties the
       temp store to s size/buf stores: one zero value
       live across the fill call claiming ebx, temp
       materialised at [esp+8]. Confirm: mov [esp+8],
       ebx first, push ebx pos, obj 140. Refute: load
       of al.m_0 survives / inert. */
    CStr0049B860( // R86: plain inline default ctor, symmetric with R84 copy ctor (orig both inits identical _Tidy stores sharing xor ebx,ebx zero; __forceinline here obj 144/140)
        CAlloc0049B860 al = CAlloc0049B860()) { /* R146: default ctor via Tidy(al.m_0), init-list dropped (init-list cap/size R135/R143/R144 inert144, shared Tidy only R76/R90 pre-init-list; orig xor ebx,ebx once 0x49b879 covers alloc temp/s size/buf/EH state/push ebx pos/return, cap store before size = Tidy order). Confirm obj140 push ebx pos single xor first; refute inert144/order flips. */ /* R144: cap-first init-list order, orig cap store 0x49b880 before size 0x49b888 (size,cap spelling since R135/R143, obj144 vs orig140 imm-zero remat, xor ebx,ebx once 0x49b879). Confirm obj140 push ebx/xor ebx first, mov [esp+8],ebx; refute inert 144. */ /* R143: size init from alloc zero, not literal (literal R140, body z=al.m_0 buf only; orig xor ebx,ebx once 0x49b879 covers alloc temp [esp+8]/s size/buf/EH state/push ebx pos/return size/buf, obj144 vs orig140 imm-zero remat). Confirm obj140 push ebx/xor ebx first, mov [esp+8],ebx; refute inert 144 or al.m_0 load survives. */ /* R135: member-init-list size/cap in default ctor, body stores kept redundant (manual body stores R128/register z R132, init-list only on allocator R92, obj144 vs140 imm-zero rematerialised); orig 0x49b878 push ebx/xor ebx,ebx once, ebx to alloc temp [esp+8]/s size [esp+0x20]/buf/EH state/push ebx Assign pos 0x49b8a9, cap=15 store 0x49b880 before size; confirm xor ebx,ebx first, push ebx pos, obj140, refute inert 144 or duplicate cap/size stores survive. */ /* B20R129: throw() dropped from default ctor only, last throw-spec in live path (copy R78/substr R105/Assign R106/Tidy R108/alloc R109 dropped inert 144 vs140; default only pre-Tidy B19R14). Orig EH state stored once, xor ebx zero spans fill. Confirm push ebx/xor ebx first 140; refute 144/state reset. */ /* R121: allocator by value (const-ref al in every dose, explicit temp from z R120, obj 144 vs orig 140 imm-zero rematerialised; orig xor ebx,ebx once, ebx to alloc temp/s size/buf/EH state/push ebx Assign pos). By-value allocator copy claimant may seat single zero in ebx. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144. */ /* B20R114: register default-ctor al param (substring other R113/pos R111/count R112, pre-s z R110, radix R97, al plain in every dose, obj 144 vs orig 140 one imm-zero store rematerialised; orig 0x49b878 push ebx/xor ebx,ebx once, ebx to alloc temp/s size/buf/EH state, push ebx Assign pos 0x49b8a9, return-slot size/buf). Hinting the reference claimant inside s construction reseats allocator priority at the zero birth, may seat single zero in ebx across fill call. Mangling/frame/EH unchanged, family unit-local. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144. */
        Tidy(al.m_0);
    }
    // R4: throw() restored on the copy ctor (R3 removing
    // it cost +16: EH state stores around the inline
    // Assign/~s that orig does not have).
    /* R78: asm evidence: orig push ebx/xor ebx,ebx at
       +0x18, ebx stored to EH state (armed 0 before the
       49b5c0 fill call, never reset), s size/buf, pushed
       as Assign pos, stored to return-slot size/buf;
       obj 144/140 = exactly one dword imm-zero store
       (mov [mem],0 vs mov [mem],ebx = +4) with shared
       Tidy() zero (R76) fed as Assign pos (R77). Real
       VC7.1 std::string copy ctor has no throw spec:
       state 0 armed across fill+Assign with s-cleanup
       funclet and no reset (no throwing op after ~s)
       is exactly the may-throw copy-ctor shape. throw()
       here was only ever paired with pre-Tidy/pre-plain-s
       shapes (removal +16 at R3); dropping it in the
       current automatic-s + copy-temporary + Tidy shape
       is untried and should let the single ebx zero
       cover the state/size stores. Confirm: obj 140,
       push ebx/xor ebx,ebx, state stored once.
       Refute: +8 state-reset store appears (152). */
    CStr0049B860(const CStr0049B860 &other) { /* R152: register dropped from copy-ctor other only (added R149 inert144 vs orig140; plain radix R150/plain copy z R151 since, so plain-other under current shape untried; orig xor ebx,ebx once 0x49b879, push ebx pos 0x49b8a9, return-slot cap/size/buf from ebx/bl). Confirm obj140 push ebx pos single xor; refute inert144. */ /* R149: register copy-ctor other (substring other r113/copy z r134/drops r148 inert144 vs orig140; orig lea eax,s/push eax ecx=esi xor ebx,ebx single zero alloc/s/buf/EH/push ebx pos). Confirm 140 push ebx single xor; refute inert144/other callee-saved. */ /* R147: copy ctor via Tidy(0) below, init-list dropped, symmetric with r146 default ctor Tidy(al.m_0) (init-list cap/size r136/r144 inert144; orig return-slot cap 0x49b8ae before size 0x49b8b5 = Tidy order, xor ebx,ebx once 0x49b879 covers s/EH state/push ebx pos/return stores). Confirm obj140 push ebx pos single xor first; refute inert144. */ /* R144: cap-first init-list order, orig return-slot cap 0x49b8ae before size 0x49b8b5, see default ctor. Confirm obj140 push ebx pos 0x49b8a9; refute inert 144. */ /* R136: member-init-list size/cap in copy ctor, body stores kept redundant (init-list only default ctor R135, manual copy stores R131/register z R134; obj144 vs140 imm-zero rematerialised); orig return slot MOV [ESI+0x18],0xf cap, MOV [ESI+0x14],EBX size, MOV [ESI+4],BL buf from single XOR EBX,EBX 0x49b879; confirm 140 push ebx pos, refute still 144 */ // R84: plain inline copy ctor (real std::string form), not __forceinline; orig xor ebx,ebx once spanning s init/EH state/Assign pos/return-slot stores
        /* B20R54: asm evidence: orig xor ebx,ebx once after
           push ebx at +0x18, ebx stored to EH state, s
           size/buf, and return-slot size/buf after fill
           call; obj 144 vs orig 140 with mov at +0x18
           instead of push ebx. Default/pointer ctors use
           z temp for the ebx zero, copy ctor (which builds
           return slot) still uses literals; mirror z form. */
        // R138: drop redundant copy-ctor body cap/size stores, init-list R136 already sets m_size(0)/m_cap(15) (redundant stores kept at R136, manual stores R131/register z R134, obj144 vs orig140 imm-zero rematerialised); orig return slot stores cap/size/buf once each from single xor ebx,ebx, push ebx Assign pos 0x49b8a9. Removing the duplicate zero-store claimant may seat the single zero in ebx. Confirm push ebx pos, obj140; refute inert 144.
 /* B20R151: register dropped from copy-ctor z only (register since R134 manual-store form, Tidy(0) form R147, register other R149, radix drop R150, obj144 vs orig140 imm-zero remat; orig xor ebx,ebx once 0x49b879 covers alloc temp/s size/buf/EH state/push ebx Assign pos 0x49b8a9/return-slot size/buf). Unhinted z may coalesce with the shared Tidy zero value and seat in ebx across the fill call instead of rematerialising. Confirm obj140 push ebx pos single xor first; refute inert144. */ /* R147: Tidy sets cap15/size0/buf0 and returns the zero pos, see ctor head */ /* R134: register copy-ctor z (manual copy stores R131, register default-ctor z R132, copy z plain const in every dose, obj144 vs orig140 imm-zero remat; orig xor ebx,ebx once spanning alloc temp/s size/buf/EH state/push ebx Assign pos 0x49b8a9/return-slot size/buf). Symmetric register claimant in return construction may seat single zero in ebx. Confirm xor ebx,ebx first, push ebx pos, obj140; refute inert 144. */
        register const unsigned int neg154 = (unsigned int)-1; /* R156: register added to neg154 Assign-count claimant (plain const since R154 inert144, dtor cap operand-flip R155 inert144; register never on neg154; orig push -1 0x49b8a7/push ebx pos 0x49b8a9, xor ebx,ebx once 0x49b879 spans alloc temp/s size/buf/EH state/pos/return stores). Hinting the count claimant beside z in the copy ctor reseats allocator priority at the return construction, may seat single zero in ebx. Confirm obj140 push ebx pos single xor; refute inert144/neg callee-saved. Semantics identical. */ /* R154: new const claimant extracting Assign count -1 from arg list (literal in every dose; Tidy/copy-z/other/radix register drops r148-r153 inert144 vs orig140; orig push -1 0x49b8a7/push ebx pos 0x49b8a9, xor ebx,ebx once 0x49b879 spans alloc/s/EH state/pos/return stores). Confirm=obj140 push ebx pos single xor first; refute=inert144 or neg154 materialises in callee-saved. */
        Assign(other, Tidy(0), neg154); /* R167: Tidy result sunk into Assign pos arg, named z dropped (substring ctor inline Tidy(pos) R102, copy ctor named z since R147 never sunk; orig push ebx pos 0x49b8a9, single xor ebx,ebx zero feeds Assign pos directly); confirm obj140 push ebx pos single xor first; refute inert144. */
    }
    // R8: assign-ctor form for the return temporary (orig
    // return slot default-init inline, then Assign(s,0,-1)
    // with pushes -1/0/lea s interleaved, EH state 0
    // throughout); the plain copy-ctor temporary was 148
    // with the EH frame restored.
    /* B20R103: substring ctor plain inline, __forceinline
       dropped (obj 144 vs orig 140, one imm-zero store
       rematerialised; orig xor ebx,ebx once covering alloc
       temp/s size/buf/EH state/push ebx Assign pos
       0x49b8a9/return-slot size/buf; R102 routed this ctor
       through shared Tidy(pos) but left it __forceinline,
       while default/copy/Tidy/dtors went plain inline
       R84-R89 -- this is the last forceinline in the live
       init path). Plain-inline symmetry may seat the
       single zero in ebx across fill call. Frame 0x20/EH
       state-0-once/mangling unchanged. Confirm xor ebx,ebx
       first, push ebx pos, obj 140; refute inert 144. */
    CStr0049B860(const CStr0049B860 &other, /* B20R160: register dropped from substring-ctor other only (register since B20R113 never dropped; pos/count drops R158/R159 inert144 vs orig140; orig xor ebx,ebx once 0x49b879 spans alloc temp/s size/buf/EH state/push ebx Assign pos 0x49b8a9/return stores). Unhinted other reseats allocator priority at return construction, may seat single zero in ebx. Confirm obj140 push ebx pos single xor; refute inert144. */ /* B20R113: register substring-ctor other param (register pos R111/count R112, pre-s z R110, other plain in every dose, obj 144 vs orig 140 one imm-zero store rematerialised; orig 0x49b878 push ebx/xor ebx,ebx once, ebx to alloc temp/s size/buf/EH state, push ebx Assign pos 0x49b8a9, return-slot size/buf, lea eax,s/mov ecx,esi at Assign). Hinting reference claimant inside return construction reseats allocator priority beside pos/count, may seat single zero in ebx across fill call. Definition-only hint, mangling/frame/EH unchanged, family unit-local. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144. */
                 const unsigned int pos, /* R158: register dropped from substring-ctor pos only, const kept (register+const since B20R123, never dropped; neg154 register R156 and radix plain-form R157 inert144 vs orig140; orig xor ebx,ebx once 0x49b879, push ebx Assign pos 0x49b8a9). Confirm obj140 push ebx pos single xor; refute inert144. */ /* B20R123: register+const substring-ctor pos (register pos R111, register count R112/other R113, by-value al R121, copy-init s from z-temp R122, obj 144 vs orig 140 one imm-zero store rematerialised; orig xor ebx,ebx once, ebx to alloc temp/s size/buf/EH state, push ebx Assign pos 0x49b8a9, return-slot size/buf). Hypothesis: pos is the write-once z zero claimant feeding Tidy(pos) and Assign; const cannot coalesce with count/other ranges, which may seat the single zero in ebx across the fill call. Definition-only top-level const, mangling/frame/EH unchanged. Confirm: xor ebx,ebx first, push ebx pos, obj 140; refute: inert 144. */ /* B20R111: register substring-ctor pos param (orig 0x49b878 push ebx/xor ebx,ebx once, ebx to alloc temp/s size/buf/EH state, push ebx Assign pos 0x49b8a9, return-slot size/buf; obj 144 vs orig 140 one imm-zero store rematerialised; Tidy z register+const R98, copy-ctor z R99, pre-s z R110 inert, substring pos plain in every dose). Pos is the z zero claimant inside the return construction, feeding Tidy(pos) size/buf and Assign pos; hinting it may seat that single zero in ebx across the fill call. Definition-only hint, param type/mangling/frame/EH unchanged. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144. */
                 const unsigned int count) { /* R159: register dropped from substring-ctor count only, const kept (register+const since R125 never dropped; pos drop R158, neg154 register R156, radix plain R157 inert144 vs orig140; orig xor ebx,ebx once 0x49b879, push -1 0x49b8a7/push ebx Assign pos 0x49b8a9). Unhinted count reseats allocator priority at return construction, may seat single zero in ebx. Confirm obj140 push ebx pos single xor; refute inert144. */ /* R125: register+const substring-ctor count (register count R112, register+const pos R123, unsigned alloc member R124, obj 144 vs orig 140 imm-zero rematerialised; orig xor ebx,ebx once, push -1/push ebx pos 0x49b8a7, ebx alloc/s/EH/return stores). Count is write-once -1 claimant beside pos zero in return construction; const cannot coalesce pos/other ranges, may seat single zero in ebx. Definition-only top-level const, mangling/frame/EH unchanged. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144. */ /* B20R112: register substring-ctor count param (register pos R111, pre-s z R110, count plain in every dose, obj 144 vs orig 140 one imm-zero store rematerialised; orig xor ebx,ebx once, push -1 count/push ebx pos 0x49b8a7, ebx to alloc temp/s size/buf/EH state/return-slot size/buf). Hinting the count claimant inside return construction reseats allocator priority beside pos, may seat single zero in ebx across fill call. Definition-only hint, mangling/frame/EH unchanged. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144. */ /* R105: substring ctor throw() dropped (obj 144 vs orig 140 one imm-zero rematerialised; copy-ctor throw drop tried, substring ctor kept throw() through R102 Tidy(pos)/R103 plain-inline/R104 al copy-init). Orig EH state 0 stored once before fill, never reset, return-slot init interleaved with Assign pushes = may-throw ctor shape; dropping throw() changes EH tracking of the return temporary, may seat single zero in ebx across state/pos/return stores. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144 or state-reset store appears. */
        /* B20R102: substring ctor routed through shared
           Tidy(pos), literal z stores dropped (obj 144 vs
           orig 140, one imm-zero store rematerialised;
           R101 return passes pos=al.m_0, but this ctor
           still minted its own literal zero for return-
           slot size/buf, a second zero value beside the
           al.m_0 pos and the s-init Tidy(al.m_0) zero).
           Orig 0x49b878 push ebx/xor ebx,ebx once: ebx
           covers alloc temp, s size/buf, EH state, push
           ebx Assign pos 0x49b8a9, return-slot size/buf.
           Default/copy ctors already share Tidy (R90);
           substring ctor was the last init duplicating
           the stores. Tidy(pos) (pos==0 at sole call)
           makes size/buf/Assign-pos one value, the same
           al.m_0 feeding s init, so the single zero must
           live across the fill call in callee-saved ebx.
           Frame 0x20/EH state-0-once/semantics unchanged.
           Confirm: xor ebx,ebx first, push ebx pos, obj
           140; refute: inert 144 or al.m_0 load survives. */
        Assign(other, Tidy(pos), count);
    }
    // R13: pointer-arg assign ctor (orig push -1 /
    // push 0 / lea eax,s interleaved with the return
    // slot stores, push eax / mov ecx,esi before the
    // Assign call); the reference-arg form was +8.
    // B19R2: throw() dropped from pointer-arg ctor
    // only (orig EH state 0 stored once, no state
    // change around Assign/~s); with it was +8.
    // B19R8: throw() restored on the pointer-arg ctor
    // paired with the sp fill below (orig EH state 0
    // stored once, no state store around Assign/~s,
    // lea eax,s after push -1/push 0); pointer ctor
    // without throw (R2/R5) and reference ctor with
    // throw (R5-R7) both stayed +8. This pairing --
    // sp + pointer ctor + throw() -- is untried.
    // B19R10: throw() dropped from BOTH this pointer
    // ctor and Assign below (orig EH state 0 stored
    // once, no mov [state],-1 reset after the Assign
    // call, return-slot stores before push eax/mov
    // ecx,esi); either throw() alone (R8/R9) kept
    // the +8 state-reset store. Both-off untried.
    // B20R5: throw() dropped from the pointer ctor in
    // the manual-s + Assign-no-throw shape (B20R4 still
    // +16, two EH state resets; orig state 0 stored
    // once). Pointer-ctor throw() pairings were tried
    // only with automatic s / Assign throw() present.
    __forceinline CStr0049B860(const CStr0049B860 *other,
                               unsigned int pos,
                               unsigned int count) { // B20R5
        m_cap = 15;
        unsigned int z = 0; // B19R3: see default ctor
        m_size = z;
        m_buf[0] = (char)z;
        Assign(*other, pos, count);
    }
    // B19R12: dtor throw() dropped, paired with Assign
    // throw() below (orig EH state 0 stored once, no
    // mov [state],-1 reset after Assign/~s, s freed
    // inline, obj +8 = the reset store); both-off
    // (R10-R11) and Assign-only/ctor-only throw()
    // pairings R6-R9 all kept +8. Dtor-off is untried.
    ~CStr0049B860() { /* B20R88: plain inline dtor, symmetric with R84/R86/R87 ctors/Tidy; orig xor ebx,ebx once spanning s init/EH state/Assign pos/return slot/inline free */
        if (m_cap <= 0xf) {
            return;
        }
        Helper004A1368(m_ptr);
    }
    // R6: throw() on Assign (orig EH state stored once,
    // 0, no state change around the inline Assign or the
    // manual free of s); without it VC emits state stores
    // around the copy-ctor Assign (+8).
    // B18R14: throw() dropped from Assign only (orig
    // EH state 0 stored once for s, no state change
    // around the Assign call, s destroyed by the
    // funclet if it throws); throw() here was +8.
    // Frame itself stays (no EH collapse).
    // B19R6: throw() on Assign in the current
    // sp+reference-assign-ctor shape (orig EH state 0
    // stored once, no mov [state],-1 after the Assign
    // call/s destruction, +8 in obj); throw() here
    // was +8 only in the pre-sp shape (B18R14).
    // B19R7: throw() dropped from Assign in the
    // sp+reference-assign-ctor shape (orig EH state
    // 0 stored once, no state store around Assign/
    // ~s, +8 in obj); R6 throw() here kept +8, and
    // removal was +8 only in the pre-sp shape.
    // B19R9: throw() on Assign paired with the R8
    // pointer-arg ctor throw() (orig EH state 0 stored
    // once, no mov [state],-1 after the Assign call,
    // return-slot stores interleaved with push -1/
    // push 0/lea s/push eax/mov ecx,esi; obj +8 = the
    // state-reset store alone); Assign throw() was +8
    // only with the reference ctor (R6), and the
    // pointer ctor without Assign throw() is R8.
    // B20R4: Assign throw() dropped in the manual-s
    // shape (B20R3 placement s still +16, two EH state
    // resets; Assign throw() pairings were tried only
    // with automatic s, orig state 0 stored once).
    CStr0049B860 &Assign(const CStr0049B860 &other, unsigned int pos,
                         unsigned int count); /* B20R106: Assign throw() dropped under R104 al copy-init + R105 substring-ctor no-throw shape (obj 144 vs orig 140, one imm-zero dword store rematerialised; Assign throw drops were tried only in pre-Tidy/pre-al/manual-s shapes, never paired with both R104 and R105). Orig EH state 0 stored once before the fill call and never reset, return-slot cap/size/buf init interleaved with the Assign pushes (push -1/push ebx pos/lea eax,s/call 0x469d40) = may-throw assign under the live s destructor state, i.e. the real std::string::assign exception behaviour; a nothrow Assign declaration gives VC7.1 a different EH/zero-claimant graph for the return temporary. Dropping it may seat the single zero in ebx (xor ebx,ebx first, push ebx pos 0x49b8a9) across alloc/s/state/return stores. Mangling unchanged (MSVC throw-spec not mangled), semantics unchanged. Confirm obj 140, xor ebx first, push ebx pos, no state-reset store; refute inert 144 or a state-reset/extra EH store appears. */
};

struct CUnk0049B860 {
    // 0x0049b5c0: fills an already-constructed string (out-param shape)
    // R8: throw() removed again (R7 throw() collapsed the
    // EH frame 148->104 and likely cost credited
    // funclets); back to the R6 declaration.
    /* B20R59: asm evidence: orig EH state slot set 0
       (mov [esp+0x38],ebx) BEFORE the 49b5c0 fill call,
       after push ebx/xor ebx,ebx/push esi and s cap/size/
       buf stores from ebx; state stays 0 through Assign
       and inline ~s, no reset. Obj 144 vs orig 140, mov
       at +0x18 vs orig push ebx. Zero-register/re-init
       axes (R54/R56/R57) inert. State armed before fill
       means fill can throw in orig (s tracked across
       it); throw() on this decl lets VC schedule state/
       zero differently. Drop throw() here only. */
    void Method0049B5C0(CStr0049B860 *out, int radix);
    CStr0049B860 Method0049B860(int radix);
};

__forceinline void *operator new(unsigned int, void *p)
{
    return p; // B20R3: placement new for manual s below
}

CStr0049B860 CUnk0049B860::Method0049B860(const int radix) /* B20R150: register dropped radix param (register+const since R97, copy drop r148 inert144 vs orig140; orig radix slot mov eax,[esp+0x3c]/push eax 0x49b890, xor ebx,ebx 0x49b879 single zero). Confirm obj140 push ebx pos single xor; refute inert144/reseat. */ /* B20R97: register+const radix parameter (obj 144 vs orig 140, one imm-zero dword store rematerialised; named al s(al) R96, explicit allocator temp R95, Tidy(z) R90 inert, radix plain in every dose). Orig 0x49b878 push ebx/xor ebx,ebx/push esi/mov [esp+8],ebx alloc zero first, s cap=15/size=ebx/buf=bl, ebx reused EH state and push ebx Assign pos 0x49b8a9; radix is a write-once parameter claimant consumed once by the fill call between s construction and return Assign, and hinted const reseats claimant priority there, which may seat the single zero in ebx. Frame 0x20/EH state-0-once/semantics unchanged, mangling unchanged. Confirm push ebx/xor ebx,ebx first, obj 140; refute inert 144. */
{
    // Orig: EH frame, s filled, return slot (esi) copy-built
    // from s (default-init + Assign(s,0,-1) inline), s
    // destroyed inline. R6 return s elided (104); R7 named
    // result+Assign added a copy (157); R8 named result(s)
    // added a local + second copy (210). Return a temporary
    // copy-constructed from s: materializes in the return
    // slot with no named local.
    // R2: out-param as pointer (not reference) and dtor
    // without throw() -- orig EH state store sits after
    // the arg pushes, no state change around Assign/~s.
    // R11: NRVO named result reverted (R10 +61, extra
    // copy) to the pre-R10 temporary copy-ctor form
    // (148/140); fresh lever: s reached through a
    // pointer local for both the fill call and the
    // return copy (orig lea edx,[esp+0x10] / push edx
    // for the fill, lea eax,s after push -1/push 0 for
    // the inline Assign), no throw() change.
    // R12: return via the assign-ctor temporary (orig
    // return slot default-init inline, pushes -1/0/lea
    // s interleaved into the Assign call, s destroyed
    // inline); the R11 sp pointer + copy-ctor temporary
    // was +8.
    // B19R4: s reached through pointer local sp for
    // both fill and return copy (orig lea edx,s push
    // for fill, lea eax,s after push -1/push 0 for
    // Assign); &s direct form was +8.
    // B20R3: s in manual storage with explicit destruction
    // (B20R2 throw() restored on default ctor + added to
    // pointer ctor still obj 156 vs orig 140, +16 = two EH
    // state-reset stores; orig EH state 0 stored once, s
    // freed inline). An automatic s is EH-tracked alongside
    // the return temporary, costing a state store/reset
    // pair per object; placement-constructed s is not
    // tracked, so only the return slot's state traffic
    // remains and the explicit ~s is orig's inline free.
    // B20R10: automatic s again, paired with the current
    // throw() settings (manual s + top-level result obj
    // 209 vs orig 140; automatic s + assign-ctor
    // temporary was +8 before the B20R4/B20R5 throw()
    // drops, which were only tried in the manual shape).
    // Orig EH state 0 stored once, return slot Assign
    // from s, s freed inline.
    /* B20R56: asm evidence: orig sub esp,0x20/push
       ebx/xor ebx,ebx/push esi, ebx stored to EH
       state, s size/buf, push ebx as Assign pos 0,
       return-slot size/buf. Obj 144 vs orig 140, mov
       at +0x18 instead of push ebx: zero not kept in
       callee-saved reg across fill call (copy-ctor z
       temp R54 inert, defined after fill). Register
       z defined before s, used for s size/buf stores
       and as assign-ctor pos, so zero is live across
       the fill call and claims ebx. */
    /* B20R57: asm evidence: orig push ebx/xor ebx,ebx/
       push esi, ebx stored to EH state, s cap=15/size=0/
       buf=0 in that order, push ebx as Assign pos after
       fill call, ebx to return-slot size/buf. Register z
       with size/buf re-stores only (R56) still obj 144 vs
       orig 140, mov at +0x18 vs push ebx. Full member
       re-init cap/size/buf in orig store order makes z
       the single zero for s init and pos across fill. */
    /* R75: asm evidence: orig xor ebx,ebx once, ebx
       stored to EH state/s size/buf, push ebx as
       Assign pos 0, ebx to return-slot size/buf, EH
       state 0 stored once before fill, s freed
       inline; obj 144/140 mov imm instead of push
       ebx with manual z/re-init (R56/R57/R74 all
       const-fold the zero). Plain body untried with
       current throw() settings (fill no-throw, copy
       ctor + Assign throw(), dtor no-throw): six
       zero uses across the fill call should claim
       callee-saved ebx naturally, copy ctor inline
       = return-slot default-init + Assign(s,0,-1). */
    /* R82: named allocator local before s, passed explicitly
       (orig push ebx/xor ebx,ebx/push esi/mov [esp+8],ebx
       allocator temp below s zeroed first, then s cap=15/
       size=ebx/buf=bl, ebx reused for EH state, Assign pos
       push and return-slot size/buf; obj 144/140 with the
       default-arg temp R79-R81, whose store is
       dead-eliminable). Address-taken al cannot be
       eliminated, sits below s by decl order, and z=al.m_0
       ties its zero to the s init across the fill call.
       Confirm: mov [esp+8],ebx first, push ebx pos, obj 140.
       Refute: al.m_0 load survives / inert 144. */
    /* B20R91: orig mov [esp+8],ebx zeroes the dword
       temp below s first, then s cap=15/size=ebx/
       buf=bl, ebx reused for EH state, Assign pos
       push and return-slot size/buf; obj 144 vs orig
       140, one imm-zero rematerialised. That temp is
       the std::string default-arg allocator temporary,
       not a named local: named al (R82) predates
       Tidy(z) feeding al.m_0 as the init zero (R90),
       which now ties the temp store to s size/buf so
       it is no longer dead-eliminable as at R79-R81.
       Default-arg s untried in this shape may seat
       the single zero in ebx. Confirm: push ebx, xor
       ebx,ebx, mov [esp+8],ebx first, push ebx pos,
       obj 140; refute: inert 144 or temp eliminated. */
    /* B20R96: named allocator local al, s(al) (orig
       0x49b878 push ebx/xor ebx,ebx/push esi/mov
       [esp+8],ebx alloc temp zeroed first, then s
       cap=15/size=ebx/buf=bl, ebx reused for EH state
       [esp+0x38], push ebx Assign pos 0x49b8a9 and
       return-slot size/buf; obj 144 vs orig 140, one
       imm-zero dword store rematerialised, explicit
       allocator temp R95 inert). Named al was tried
       only at R82, before plain-inline copy/default/
       Tidy/dtor/alloc family R84-R89, Tidy(z) R90,
       alloc init-list R92 and copy-temp return R93.
       Address-taken al cannot be dead-eliminated and
       decl order seats it below s at [esp+8]; its
       m_0 zero store, tied via Tidy(al.m_0) to s
       size/buf, must schedule first as orig, which
       may seat the single zero in ebx. Frame 0x20
       and EH state-0-once unchanged (al is POD, no
       dtor/EH tracking). Confirm: push ebx/xor
       ebx,ebx, mov [esp+8],ebx first, push ebx pos,
       obj 140; refute: inert 144 or al.m_0 load
       survives. */
    /* B20R126: z claimant dropped, default-init s + copy-ctor return below (default-init s R118 paired substring return pos=z, copy return R107 paired alloc-init s, obj 144 vs orig 140 imm-zero rematerialised; orig xor ebx,ebx once, ebx to alloc temp/s size/buf/EH state/push ebx Assign pos/return size/buf). Both Tidy(0) literal births with no intervening claimant may seat single zero in ebx. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144. */ /* R119: signed zero claimant (unsigned z in every dose, allocator/default-arg R118, obj 144 vs orig 140 imm-zero rematerialised; orig push ebx/xor ebx,ebx, ebx reused alloc temp/s size/buf/EH state/push ebx Assign pos). Signed z converts at the Assign pos argument, a distinct claimant type that may seat the single zero in ebx. Confirm xor ebx,ebx first, obj 140; refute inert 144. */ /* R118: allocator via default arg below, named al dropped (al local since R82, z-sourced al R117, copy-init s R115, obj 144 vs orig 140 imm-zero rematerialised; orig push ebx/xor ebx,ebx/mov [esp+8],ebx alloc temp first, ebx reused s size/buf/EH state/push ebx Assign pos). Default-arg alloc temp born inside s construction may seat single ebx zero; z remains return-pos claimant. Confirm xor ebx,ebx first, obj 140; refute inert 144. */ /* R117: zero claimant born before allocator, al initialized from z (z read from al.m_0 since R110, al copy-init R104/register R116, obj 144 vs orig 140 one imm-zero store rematerialised; orig push ebx/xor ebx,ebx/mov [esp+8],ebx alloc temp first, ebx reused s size/buf/EH state/push ebx Assign pos/return slot). Sourcing the alloc store from the named zero value instead of the ctor literal may seat the single ebx zero for every store. Confirm xor ebx,ebx first, mov [esp+8],ebx, obj 140; refute inert 144. */ /* B20R116: register al local (const al R100, copy-init R104, register default-ctor al param R114, local al plain in every dose, obj 144 vs orig 140 one imm-zero store rematerialised) */ /* R104: copy-init from explicit temporary, orig push ebx/xor ebx zero seat */ /* B20R100: const allocator local (obj 144 vs orig 140 imm-zero rematerialised; named al R82/R96, explicit temp R95, copy-ctor z R99 inert, const al never). Orig 0x49b878 push ebx/xor ebx,ebx/push esi/mov [esp+8],ebx alloc zero first, ebx reused EH state/push ebx Assign pos 0x49b8a9/return-slot size/buf; const al zero store tied via Tidy(al.m_0) to s size/buf is a write-once claimant that may seat single zero in ebx. Confirm xor ebx first, push ebx pos, obj 140; refute inert 144. */
    /* R117: z born above, before al */ /* B20R110: zero claimant born before s, live across fill as return pos below (orig 0x49b878 push ebx/xor ebx,ebx once, ebx to alloc temp/s size/buf/EH state, push ebx Assign pos 0x49b8a9, return-slot size/buf, obj 144 vs orig 140 one imm-zero rematerialised; copy-ctor z born after fill R84-R107, pos=al.m_0 read at return R101, pre-s z spanning fill never); confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144 or al.m_0 load survives) */
    CStr0049B860 s; /* B20R126: default-init s, see above */ /* R122: copy-init s from z-built allocator temp (direct-init R120, copy-init only from default temp R115 pre-z, by-value al R121, obj 144 vs orig 140 imm-zero rematerialised; orig xor ebx,ebx once, ebx to alloc temp/s size/buf/EH state/push ebx Assign pos 0x49b8a9). Converting-ctor copy birth tied to z claimant may seat single zero in ebx. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144 or extra state store. */ /* R120: explicit allocator temp built from z (default-init s R118, signed z R119, obj 144 vs orig 140 imm-zero rematerialised; orig xor ebx,ebx once, ebx to alloc temp/s size/buf/EH state/push ebx Assign pos). Tying the alloc temp birth to the z claimant may seat the single zero in ebx. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144. */ /* R118: default-init s, see z above */ /* B20R115: copy-init s from explicit temporary (direct-init s in every dose; al copy-init R104, register al/other/pos/count R111-R114, pre-s z R110, obj 144 vs orig 140 one imm-zero store rematerialised; orig push ebx/xor ebx,ebx once, ebx to alloc temp/s size/buf/EH state, push ebx Assign pos 0x49b8a9, return-slot size/buf). Explicit-temp copy construction is a distinct EH-tracked birth for s whose Tidy zero may seat in ebx across fill/return. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144 or extra state store/copy. */
    /* R74: asm evidence: orig xor ebx,ebx once, ebx
       stored to EH state/s size/buf, push ebx as
       Assign pos, ebx to return-slot size/buf; obj
       144/140 mov imm instead of push ebx because
       literal/register z=0 const-folds. z loaded
       from s.m_size (0 from default ctor, but a stack
       load the scheduler cannot const-fold as freely)
       live across the fill call claims ebx. */
    // B19R11: &s passed directly, no sp local (orig lea
    // edx,[esp+0x10] &s for the b5c0 call, lea eax,&s
    // pushed for Assign, EH state stored once); the sp
    // pointer local (R4-R10) was +8 in the current
    // throw() shape. Direct &s is the untried pairing.
    int radix137 = radix; /* R157: const dropped from radix copy, plain-form completion (const since copy birth R137, register dropped from copy R148 and radix param R150 inert144 vs orig140; orig radix slot load mov eax,[esp+0x3c] 0x49b890 push eax caller-saved, xor ebx,ebx 0x49b879 single zero spanning alloc temp, s size/buf, EH state, push ebx Assign pos 0x49b8a9, return slot). Mutable copy claimant between s construction and fill reseats allocator priority there, may seat single zero in ebx. Confirm obj140 push ebx pos single xor; refute inert144 or radix copy takes callee-saved seat. */ /* R148: register dropped from radix copy (copy born r137, register since birth; obj144 vs orig140 imm-zero remat; orig radix slot load mov eax,[esp+0x3c] 0x49b890/push eax caller-saved, xor ebx,ebx 0x49b879 single zero spanning alloc/s/EH state/push ebx pos/return). Confirm obj140 push ebx pos; refute inert144. */ /* R137: named radix copy born after s construction, fill consumes copy (radix param register+const R97, no radix local in any dose, obj144 vs orig140 one imm-zero store rematerialised); orig s cap15/size0/buf0 stores 0x49b880-8c then mov eax,[esp+0x3c] radix load 0x49b890/push eax before lea edx,s, EH state0 after pushes, xor ebx,ebx zero spanning alloc temp/s/EH state/push ebx Assign pos 0x49b8a9. Copy claimant born at orig radix-load point, between s init and fill, reseeds claimant priority there and may seat single zero in ebx. Confirm push ebx/xor ebx,ebx first, push ebx pos, obj140; refute inert 144 or radix copy takes callee-saved seat. */
    Method0049B5C0(&s, radix137);
    // B19R5: return via the reference assign-ctor
    // (throw()) with sp kept only for the fill (orig
    // return slot init + Assign(s,0,-1), EH state 0
    // throughout, s freed inline); pointer-arg ctor
    // (no throw) was +8, likely EH state stores.
    // B21: result at function top-level scope, not an
    // inner block (manual s + inner-block result B20R3-
    // B20R5 obj 209 vs orig 140: result built as a local
    // then copy-Assign'd again into the return slot with
    // its own EH state traffic). Top-level named result
    // is the NRVO shape VC7.1 can elide into the return
    // slot (orig Assign into esi slot, then s freed).
    // B20R10F: return via reference assign-ctor (throw())
    // paired with automatic s + direct &s (pointer ctor
    // B20R10 obj 156 vs orig 140; reference ctor was last
    // tried with the sp pointer local, +8). Throw()
    // ctor should drop the EH state store/reset pair
    // around the inline Assign, leaving orig's single
    // state-0 store for s.
    // B20R11F: named result via the reference
    // assign-ctor + return result (obj 156 vs orig
    // 140, +16 = two EH state store/reset pairs for
    // the return temporary as a separately tracked
    // object; orig stores EH state 0 once, after the
    // fill arg pushes, with no reset). NRVO puts
    // result in the return slot (esi) untracked during
    // its Assign, so only s carries state 0 and its
    // inline free needs no reset; automatic s +
    // direct &s + current throw() settings untried
    // with the named-result shape.
    /* B20R53: asm evidence: orig sub esp,0x20, s at
       esp+0x10, return slot esi default-init (cap 15/
       size 0/buf 0) interleaved push -1/push 0/lea
       eax,s, Assign call, then s freed inline, EH
       state 0 stored once. Named result (B20R11F)
       obj 209 vs orig 140, frame 0x3c vs 0x20 = result
       local + extra copy. Explicit copy-ctor temporary
       (body = default-init + Assign(other,0,-1), exactly
       orig) materializes in return slot; pairing with
       automatic s/direct &s/current throw() settings
       (copy ctor throw(), dtor/pointer ctor no throw,
       Assign throw()) untried. */
    // B20R76: copy-ctor temporary (144 baseline R53-R74;
    // plain return s R75 regressed to 156) paired with
    // the shared Tidy() zero above.
    /* R83: plain return s in the current shape (orig xor
       ebx,ebx once, ebx to alloc temp/s size/buf/EH state/
       Assign pos push/return-slot size/buf, obj 140; still
       mismatched after R82 named al). Plain return was only
       tried at R75, pre-Tidy/pre-al/pre-copy-ctor-throw-drop,
       where it regressed; the explicit temporary is a
       separately EH-tracked object whose zero rematerialises
       as one imm store (+4). Implicit copy return paired
       with Tidy+al may seat the single zero in ebx.
       Confirm: push ebx/xor ebx,ebx, obj 140; refute: 144+. */
    /* B20R93: explicit copy-constructed return temporary
       (orig xor ebx,ebx once spanning alloc temp/s size/
       buf/EH state/push ebx Assign pos/return-slot size/
       buf, state 0 stored once after the fill arg pushes;
       obj 144 vs orig 140, one imm-zero store rematerial-
       ised, plain return s since R83 through the R84-R92
       plain-inline/init-list helper changes). An explicit
       temporary is a separately EH-tracked construction
       whose Tidy zero + Assign pos are born as one object
       after the fill call; that tracking shape, untried
       since R76 pre-dates the current helpers, may seat
       the single zero in ebx across state/pos/return
       stores. Confirm: push ebx/xor ebx,ebx, push ebx
       pos, obj 140; refute: inert 144 or +8 state store. */
    return CStr0049B860(s); /* R139: explicit copy-ctor return temporary, plain return s since R127, explicit copy R126 pre-init-list copy ctor R136/R138 (orig xor ebx,ebx once spanning s/EH state/push ebx Assign pos/return-slot size/buf, obj144 vs140 imm-zero remat). Named copy construction under init-list ctor may seat single zero in ebx. Confirm obj140 push ebx pos; refute inert 144 or extra copy grows. */ /* B20R127: plain return s + default-init s combo (copy return R126/default s R118-substring, plain return only alloc-init shapes, obj144 vs140 imm-zero remat; orig xor ebx,ebx once push ebx pos). Confirm 140 xor ebx first; refute 144+. */ /* B20R126: copy-ctor return, see above */ /* B20R110: substring return pos = pre-s z above, Tidy(z) return size/buf same zero value (orig push -1/push ebx pos/lea eax,s, cap/size/buf from ebx, obj 144 vs orig 140); confirm push ebx pos, obj 140; refute inert 144) */ /* R107: copy-ctor return temporary (substring ctor pos=al.m_0 since R101, copy-ctor temp last R93 pre-R104 al copy-init/R105 substring no-throw/R106 Assign throw-drop; obj 144 vs orig 140 one imm-zero store rematerialised). Copy ctor Tidy(0)+Assign(other,z,-1) is orig return-slot init/push ebx pos, and dropping the al.m_0 read leaves one zero value spanning alloc/s/EH state/pos/return stores, which may seat in ebx. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144 or state-reset store. */ /* B20R101: return via substring ctor with pos sourced from allocator zero al.m_0 (obj 144 vs orig 140, one imm-zero dword store rematerialised; copy-ctor temporary since R93, substring ctor only with literal pos in pre-Tidy shapes, const al R100/claimant completions inert). Orig 0x49b878 push ebx/xor ebx,ebx/push esi/mov [esp+8],ebx alloc zero first, ebx reused s size/buf, EH state, push ebx Assign pos 0x49b8a9, return-slot size/buf: reading al.m_0 at the return keeps the allocator zero live across the fill call as the Assign pos value itself, so the single zero must seat in callee-saved ebx instead of rematerialising as an imm store; substring ctor body (cap=15/size=0/buf=0/Assign) is orig return-slot init. Frame 0x20/EH state-0-once/semantics unchanged (al.m_0==0), mangling unchanged. Confirm xor ebx,ebx first, push ebx pos, obj 140; refute inert 144 or al.m_0 load survives. */
}

// ---- 0x0049d770 (ctor) / 0x0049dbb0 (add element) ----
// Packed owner: 16 elements of 0xd7 bytes at +0xc5, 16 name pointers
// at +0xe35, element count at +0xc1.
struct CVec0049D770 {
    int m_0;
    int m_4;
    int m_8;
};

#pragma pack(push, 1)
struct CElem0049D770 {
    unsigned char m_0;
    unsigned char m_1;
    char _pad[0x88];
    unsigned char m_8a;
    char m_8b[0x40];
    char _pad2[1];
    unsigned char m_cc;
    unsigned char m_cd;
    int m_ce;
    int m_d2;
    unsigned char m_d6;
};

struct CGlobal0049D770 {
    char _pad[0x5c];
    unsigned char m_5c;
};
#pragma pack(pop)

extern CGlobal0049D770 *g_004FC438;

#pragma pack(push, 1)
struct CUnk0049D770 {
    char _pad0[2];
    int m_2;
    int m_6;
    char m_a[0x30];
    CVec0049D770 m_3a;
    char _pad1[4];
    CVec0049D770 m_4a;
    char _pad2[0x40];
    unsigned char m_96;
    unsigned char m_97;
    char _pad3[8];
    void *m_a0;
    unsigned short m_a4;
    unsigned short m_a6;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    unsigned char m_c0;
    int m_c1;
    CElem0049D770 m_c5[16];
    void *m_e35[16];

    CUnk0049D770(int a1, CVec0049D770 *a2, CVec0049D770 *a3, void *a4);
    void Method0049DBB0(unsigned char a1, const char *name,
                        unsigned char a3, const char *a4,
                        unsigned char a5, unsigned char a6,
                        int a7, int a8, unsigned char a9);
};
#pragma pack(pop)

CUnk0049D770::CUnk0049D770(int a1, CVec0049D770 *a2, CVec0049D770 *a3,
                           void *a4)
{
    memset((char *)this + 0xa, 0, 0x40);
    m_4a.m_0 = a3->m_0;
    m_4a.m_4 = a3->m_4;
    m_4a.m_8 = a3->m_8;
    m_3a.m_0 = a2->m_0;
    m_3a.m_4 = a2->m_4;
    m_3a.m_8 = a2->m_8;
    m_a0 = a4;
    m_96 = 0;
    if (g_004FC438 && g_004FC438->m_5c) {
        m_97 = 1;
    } else {
        m_97 = 0;
    }
    m_2 = a1;
    m_6 = 1;
    m_a4 = 0xffff;
    m_a6 = 0xffff;
    m_a8 = 0;
    m_ac = 0;
    m_b0 = 0;
    m_b4 = 0;
    m_b8 = 0;
    m_bc = 0;
    m_c0 = 0;
    m_c1 = 0;
    CElem0049D770 *p = m_c5;
    void **q = m_e35;
    for (int i = 16; i != 0; i--) {
        *q = 0;
        memset(p, 0, 0xd7);
        q++;
        p++;
    }
}

// Orig bases the element pointer at this+idx*0xd7 and reaches
// the fields at +0xc5+off; view struct mirrors that.
#pragma pack(push, 1)
struct CElemView {
    char _pad[0xc5];
    unsigned char m_0;
    unsigned char m_1;
    char _pad2[0x88];
    unsigned char m_8a;
    char m_8b[0x40];
    char _pad3[1];
    unsigned char m_cc;
    unsigned char m_cd;
    int m_ce;
    int m_d2;
    unsigned char m_d6;
};
#pragma pack(pop)

#pragma optimize("x", on) /* B20R132: Pentium-Pro scheduling scoped to this unit (never scoped here; obj257 this=ebx/idx=ebp vs orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge idx=ebx/this=esi/ebp=element/edi=name, all in-body claimant axes + __assume R130 inert). Scheduling regime reseeds prologue claimant priority. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257; refute prologue unchanged/size moves. Restore after function. */
void CUnk0049D770::Method0049DBB0(unsigned char a1 /* B20R150: register dropped a1 param (since R111, Run a1 plain, a9 drop r148 inert257; orig a1 late slot mov cl,[esp+0x14] 0x49dc3a stored [ebp+0xc6], idx=ebx/this=esi/ebp=element/edi=name). Confirm orig prefix obj257 a1 late; refute prologue unchanged/hoists. */ /* B20R111: register a1 param (orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi/ebp=element/edi=name, a1 loaded late mov cl,[esp+0x14] 0x49dc3a and stored [ebp+0xc6]; obj 257 this=ebx/idx=ebp, register claimants tried name R92/a4 R100/a7+a8 R105/e R110 inert, byte params a1/a3/a5/a6/a9 plain in every dose). A1 is the first parameter claimant; hinting it reseeds prologue claimant priority from entry, which may flip idx/this seating. Definition-only hint, param type/mangling/frame unchanged. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d, obj 257, a1 load stays late; refute prologue unchanged or a1 load hoists/callee-saved seat. */, const char *name, /* R155: register dropped outer name param only (register since R92 never dropped, inert257; orig edi=name mov edi,[esp+0x18] 0x49dc01 across strlen/strcpy, idx=ebx/this=esi). Confirm prefix this=esi idx=ebx edi=name obj257; refute unchanged/slot reloads. Definition-only, semantics identical. */ /* B20R92: register name param (orig edi=name, idx=ebx/this=esi/ebp=element; claimants tried idx/this/e/self/dst/tail R73-R91, name never claimed). Definition-only, unmangled; may seat edi in orig order, perturb prologue. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 edi=name; refute unchanged. Coordinator dose, worker 429. */
                                  unsigned char a3 /* B20R151: register dropped a3 param (register since R112, Run a3 plain, drops tried only a9 r148/a1 r150 inert257; orig a3 late slot load mov dl,[esp+0x1c] 0x49dc42 stored [ebp+0x14f], idx=ebx/this=esi/ebp=element/edi=name, obj257 this=ebx/idx=ebp); confirm = prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257 a3 load stays late; refute = prologue unchanged this=ebx/idx=ebp or a3 hoists */ /* B20R112: register a3 param (register a1 R111, register name/a4/a7/a8 earlier, byte params a3/a5/a6/a9 plain in every dose; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi/ebp=element/edi=name, a3 loaded late mov dl,[esp+0x1c] 0x49dc42 stored [ebp+0x14f]; obj 257 this=ebx/idx=ebp). Next byte-param claimant reseeds prologue priority, may flip idx/this seating. Definition-only hint, mangling/frame unchanged. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d, obj 257, a3 load stays late; refute prologue unchanged. */, register const char *a4, /* B20R100: register a4 param (obj this=ebx/idx=ebp vs orig idx=ebx/this=esi; name register R92, idx/old/dst claimants R95-R99 inert, a4 plain in every dose). Orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi, ebp=element/edi=name; a4 is write-once strncpy source claimant, hint reseeds prologue seating. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj 257; refute unchanged. */
                                  unsigned char a5 /* R152: register dropped a5 param (register since R113, Run a5 plain, a9/a1/a3 drops R148/R150/R151 inert257 this=ebx/idx=ebp; orig a5 late slot mov dl,[esp+0x30] 0x49dc6c stored [ebp+0x191], idx=ebx/this=esi). Confirm orig prefix obj257 a5 late; refute prologue unchanged/hoists. */, unsigned char a6, /* R153: register dropped from a6 param only (register since R114, Run a6 plain, never dropped; a9/a1/a3/a5 drops R148/R150-R152 inert257 this=ebx/idx=ebp; orig a6 late slot mov al,[esp+0x34] 0x49dc68 stored [ebp+0x192], idx=ebx/this=esi/ebp=element/edi=name, prefix push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]). confirm=prefix 53 56 8b f1 8b 9e c1 00 00 00 obj257 a6 load stays late; refute=prologue unchanged/hoists. */ /* B20R114: register a6 param (register a1 R111/a3 R112/a5 R113, name/a4/a7/a8 earlier, a6 plain in every dose; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi/ebp=element/edi=name, a6 loaded late mov dl,[esp+0x30] 0x49dc6c stored [ebp+0x191]; obj 257 this=ebx/idx=ebp). Next byte-param claimant reseeds prologue claimant priority, may flip idx/this seating. Definition-only, mangling/frame unchanged. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d, obj 257, a6 load stays late; refute prologue unchanged. */ /* B20R113: register a5 param (register a1 R111/a3 R112, register name/a4/a7/a8 earlier, byte params a5/a6/a9 plain in every dose; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi/ebp=element/edi=name, a5 loaded late mov dl,[esp+0x30] 0x49dc6c stored [ebp+0x191]; obj 257 this=ebx/idx=ebp). A5 next parameter claimant; hinting it reseeds prologue claimant priority from entry, may flip idx/this seating. Definition-only hint, param type/mangling/frame unchanged. Confirm prefix push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1], obj 257, a5 load stays late; refute prologue unchanged or a5 load hoists/callee-saved seat. */
                                  register const int a7, register const int a8, /* R105: register+const tail int params a7/a8 (obj this=ebx/idx=ebp vs orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi; register name R92/a4 R100, idx/old/dst claimants inert, memset operand order R104, a7/a8 plain in every dose). Orig tail mov ecx,[a7]/mov edx,[a8] write-once dword claimants; hinted const params reseat claimant priority from entry, may flip idx/this seating. Definition-only, mangling unchanged. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj 257; refute prologue unchanged. */
                                  unsigned char a9) /* R148: register dropped from a9 (slots drop r147 inert, all outer params register; obj257=orig this=ebx/idx=ebp swapped vs orig idx=ebx/this=esi/ebp=element/edi=name; orig a9 late slot load mov al,[esp+0x40] 0x49dc7a stored [ebp+0x19b]). Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 obj257; refute prologue unchanged. */ /* B20R115: register a9 param (register a1 R111/a3 R112/a5 R113/a6 R114, name/a4/a7/a8 earlier, a9 plain in every dose; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi/ebp=element/edi=name, a9 loaded late mov al,[esp+0x40] 0x49dc7a stored [ebp+0x19b]; obj 257 this=ebx/idx=ebp). Last byte-param claimant reseeds prologue claimant priority, may flip idx/this seating. Definition-only hint, mangling/frame unchanged. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d, obj 257, a9 load stays late; refute prologue unchanged or a9 load hoists. */
{
    /* B20R35: asm evidence: push ebx/esi, mov esi,ecx,
       mov ebx,[esi+0xc1] idx, cmp ebx,0x10/jge, ebp=
       element base (imul idx,0xd7 / lea ebp,[eax+esi])
       pushed after imul, edi=name. Idx declared before
       a plain self=this local so claimant order is
       idx/self, idx loaded through self; e is the sole
       register local for ebp (register idx took ebp and
       implicit this took ebx in R34). */
    /* B20R37: asm evidence: orig push ebx/push esi/
       mov esi,ecx/mov ebx,[esi+0xc1] (ebx=idx, esi=this,
       ebp=element, edi=name). Obj mov ebx,ecx/push ebp/
       mov ebp,[ebx+0xc1]: self local took ebx, idx ebp.
       Drop self, natural member form idx=m_c1 leaves
       idx/this/e/name claimant order as orig. */
    /* B20R73: asm evidence: orig push ebx/push esi/mov
       esi,ecx/mov ebx,[esi+0xc1] idx, ebp=element base
       and edi=name pushed later at their blocks; obj
       first diff +0x1 prologue (natural member form
       R38+, second push is not esi). Idx declared
       first, self reference bound second, idx loaded
       through self: claimant order idx/self seats
       ebx/esi and the load schedules after mov esi,ecx
       as orig; all member accesses via self below.
       Plain self pointer (R35) / no-self (R37) tried,
       reference form untried in this shape. */
    /* R74: asm evidence: orig push ebx/push esi/mov
       esi,ecx/mov ebx,[esi+0xc1]; idx-first + self
       ref (R73) obj second push still not esi. Self
       reference declared first (longest live range,
       esi claimant), idx initialized through it. */
    /* B20R76: asm evidence: orig push ebx/push esi/mov
       esi,ecx/mov ebx,[esi+0xc1] (ebx=idx, esi=this,
       ebp=element, edi=name); obj +0x1 8b vs orig 56:
       push ebx/mov ebx,ecx/push ebp/mov ebp,[ebx+0xc1]
       (this took ebx, idx ebp) in both decl orders
       (R73 idx-first, R74 self-first, R75 e-pointer).
       Register idx declared and loaded before the self
       reference raises idx claimant priority above this
       (register e jumped the queue in B20R35; register
       idx was tried only with a self pointer local,
       never with the reference form + e-pointer tail).
       Confirm: prefix 53 56 8b f1 8b 9e; refute: idx
       still ebp / prologue unchanged. */
    /* B20R77: asm evidence: orig push ebx/push esi/
       mov esi,ecx/mov ebx,[esi+0xc1] (ebx=idx, esi=this,
       ebp=element, edi=name); obj still this=ebx/idx=ebp
       with register idx + self reference declared up
       front (R76): the early self reference is a
       claimant ahead of implicit this. Delay the self
       reference until after the bound/free checks,
       done via plain member access, so claimant order
       is idx/this and self just aliases this. Confirm:
       prefix 53 56 8b f1 8b 9e; refute: prologue
       unchanged. */
    /* B20R78: asm evidence: orig push ebx/push esi/mov
       esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge exit
       (ebx=idx, esi=this, ebp=element pushed at imul,
       edi=name); obj still this=ebx/idx=ebp through
       R73-R77 decl-order/register/self-ref doses, all
       with the guard-clause early return. Positive-if
       wrap is the untried block-structure axis: idx/this
       live ranges span one nested block with the exit
       as fall-through, which can reorder claimant
       seating to idx/this/e/name = ebx/esi/ebp/edi.
       Confirm: prefix 53 56 8b f1 8b 9e c1 00 00 00
       83 fb 10 0f 8d; refute: prologue unchanged. */
    /* R81: asm evidence: orig push ebx/push esi/mov
       esi,ecx/mov ebx,[esi+0xc1] (ebx=idx, esi=this,
       ebp=element, edi=name); obj this=ebx/idx=ebp
       through decl-order/register/self-ref/macro/
       natural-access doses R73-R80, i.e. implicit
       this outranks idx as first claimant. A first
       register carrier idx0 loaded from m_c1, copied
       into idx, puts a claimant ahead of this that
       coalesces with idx, seating the merged idx in
       ebx and this in esi; no other code change.
       Confirm: prefix 53 56 8b f1 8b 9e c1 00 00 00.
       Refute: extra mov / prologue unchanged. */
    /* R82: asm evidence: orig push ebx/push esi/mov
       esi,ecx/mov ebx,[esi+0xc1] (idx=ebx, this=esi,
       ebp=element, edi=name); obj this=ebx/idx=ebp
       through decl-order/register/self-ref/macro/
       positive-if/idx0-carrier doses R73-R81. Make
       idx a for-loop induction variable (one-shot,
       break at end): loop claimants outrank implicit
       this in VC7.1 allocation, seating idx=ebx and
       this=esi; CFG is the same guard shape. */
    /* R83: orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge (idx=ebx,this=esi,ebp=element,edi=name); obj this=ebx/idx=ebp through decl-order/register/self-ref/macro/positive-if/idx0-carrier/for-loop doses R73-R82, all with a plain m_c1 read the scheduler can defer behind the this homing copy. Volatile read of m_c1 (untried for idx; volatile only used on tail params) makes the idx load an observable access sequenced at loop entry, raising idx claimant priority so idx seats ebx and this esi. Same value/CFG/mangling. Confirm: prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d; refute: prologue unchanged. */
    /* R84: while-loop guard instead of for-loop (R82 for-header + R83 volatile m_c1 read inert, obj this=ebx/idx=ebp vs orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge, asm func_0049dbb0.s). While form births idx as a plain register local before the loop test rather than a for-induction variable, changing claimant priority vs implicit this; same CFG/value/mangling, break tail unchanged. Confirm: prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d; refute: prologue unchanged. */
    /* R86: orig ebx=idx never written after mov ebx,[esi+0xc1],
       tail reloads/inc/stores [esi+0xc1] instead of inc ebx:
       idx is a const local in orig. Const register claimant
       (untried; unsigned/long/register/volatile forms all inert)
       may outrank implicit this for ebx, seating this=esi.
       Confirm: prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10
       0f 8d; refute: prologue unchanged (this=ebx/idx=ebp). */
    /* B20R87: idx born in the while test (assignment-in-
       condition), decl-init dropped. Orig 0x49dbb0: push
       ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp
       ebx,0x10/jge -- idx load+cmp+jge contiguous at
       entry, idx=ebx/this=esi, ebp/edi pushed later at
       imul/name blocks, tail reloads [esi+0xc1]. All
       prior doses decl-initialized idx before the guard
       (for R82, volatile R83, while R84, const R86) and
       obj stayed this=ebx/idx=ebp. Test-born idx is a
       loop-test claimant defined at the cmp, ahead of
       the implicit-this homing copy. Confirm: prefix
       53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d.
       Refute: prologue unchanged (this=ebx/idx=ebp). */
        /* B20R90: orig push ebx, push esi, mov esi,ecx,
       mov ebx,[esi+0xc1], cmp ebx,0x10, jge exit; idx
       ebx, this esi, ebp element, edi name, tail
       reloads m_c1. Obj this=ebx, idx=ebp through
       decl-order, register, self-ref, loop-form,
       volatile, const, tail-increment R73-R89, all
       idx plain local born member load. idx born
       inline getter call result, this passed as
       argument, untried claimant class: argument
       materialisation plus return-value idx may seat
       idx ebx and home this esi. Confirm: prefix
       53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d,
       obj 257. Refute: prologue unchanged or real
       call survives. */
    /* R117: whole body in forceinline helper, idx first parameter and self reference second (claimant/register/getter/region doses R35-R116 all this=ebx/idx=ebp, obj 257; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge, idx=ebx/this=esi/ebp=element/edi=name). Parameter birth order idx/self/name replaces implicit-this-first claimant order. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d, obj 257; refute prologue unchanged or params load early. */
    struct Body0049DBB0 : CUnk0049D770 { /* R121: derived member helper, implicit this (explicit self param R117-R120, obj 257 this=ebx/idx=ebp; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1], idx=ebx/this=esi). Implicit this claimant may flip idx/this seating. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00, obj 257; refute prologue unchanged. */
        __forceinline void Run(register const int idx139, const char *const name, /* R158: register dropped from Run name param only, const kept (register+const since helper R123, outer name drop R155, e drop R157 inert257 this=ebx/idx=ebp; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi, edi=name). Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 obj257 edi=name; refute prologue unchanged. */ /* R144: idx139 moved to first Run parameter (last since R139, idx-first only pre-derived-helper R117; orig mov ebx,[esi+0xc1] idx=ebx/this=esi 0x49dbb4, obj257 this=ebx/idx=ebp). Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d, obj257; refute prologue unchanged. */ /* B20R123: const-pointer helper name (name-first order R119, derived implicit-this helper R121, register-const idx value R122, obj 257 this=ebx/idx=ebp vs orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi/ebp=element/edi=name). Hypothesis: name is the write-once edi claimant held across strlen/strcpy; a const-pointer claimant cannot coalesce with idx/this/e ranges, reseeding prologue allocator priority at the forceinline boundary, which may flip idx/this seating. Helper-internal, mangling/frame unchanged. Confirm: prefix 53 56 8b f1 8b 9e c1 00 00 00, obj 257; refute: prologue unchanged this=ebx/idx=ebp. */ /* R119: name-first helper parameter order (idx/self/name since R117, idx by ref R118, obj 257 this=ebx/idx=ebp; orig push ebx/push esi/mov esi,ecx/mov ebx,idx, idx=ebx/this=esi/ebp=element/edi=name). Name as first claimant at the forceinline boundary reseeds prologue allocator priority ahead of idx/self. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00, obj 257; refute prologue unchanged. */ /* B20R126: idx param dropped, local idx under positive guard below (idx param in helper R117-R125, positive-if pre-helper R93, obj 257 this=ebx/idx=ebp; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge, idx=ebx/this=esi/ebp=element/edi=name). Implicit this first claimant, idx born from m_c1 inside guard may seat idx=ebx/this=esi. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00, obj 257; refute prologue unchanged. */ /* R124: idx non-const, tail def below extends live range (register-const R122, tail-through-idx only in-body R89) */ /* R122: idx by register const value in derived helper (idx by const ref R118-R121, by value only in static helper R117, obj 257 this=ebx/idx=ebp; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge, idx=ebx/this=esi, tail reloads m_c1). Value claimant at forceinline boundary under implicit this may flip idx/this seating. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00, obj 257; refute prologue unchanged. */ /* R118: idx by const reference bound to m_c1 (value idx param R117, claimant doses R35-R116 this=ebx/idx=ebp, obj 257; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge, idx=ebx/this=esi). Reference load through self after esi seating may flip idx/this seats. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00, obj 257; refute prologue unchanged. */
                                      /* R121: self param dropped, implicit this */ /* R120: self as register const pointer param (self reference since R117, name-first R119, obj 257 this=ebx/idx=ebp; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1], idx=ebx/this=esi/ebp=element/edi=name). Pointer claimant at the forceinline boundary reseeds prologue priority ahead of idx. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00, obj 257; refute prologue unchanged. */
                                      unsigned char a1,
                                      unsigned char a3, const char *const a4, /* R159: register dropped from Run a4 param only, const kept (register+const since helper R125 never dropped, outer a4 still register; old/name/dst/e/Run-name R154-R158 inert257 this=ebx/idx=ebp; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi, edi=name, a4 late slot mov eax,[esp+0x20] 0x49dc3e pushed to strncpy). Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 obj257; refute prologue unchanged. */ /* R125: register const-pointer helper a4 (outer register a4 R100, helper name const-ptr R123, idx non-const R124, helper tail params plain in every dose, obj 257 this=ebx/idx=ebp vs orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi/ebp=element/edi=name). A4 is write-once strncpy source claimant at forceinline boundary; const-pointer cannot coalesce idx/this/e ranges, reseeds prologue priority, may flip seating. Helper-internal, mangling/frame unchanged. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00, obj 257; refute prologue unchanged. */
                                      unsigned char a5, unsigned char a6,
                                      const int a7, const int a8, unsigned char a9) /* B20R161: register dropped from Run a8 param only, const kept, outer a8 still register (Run a8 register+const since R136, Run name/a4/a7 drops R158-R160 inert257 this=ebx/idx=ebp, a8 last register Run param; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi, a8 late slot mov edx,[esp+0x3c] 0x49dc84 stored [ebp+0x197] 0x49dc94). Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257 a8 load stays late; refute prologue unchanged this=ebx/idx=ebp or a8 hoists. */ /* B20R160: register dropped from Run a7 param only, const kept, outer a7 still register (Run name/a4 drops R158/R159 inert257 this=ebx/idx=ebp; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi, a7 late slot mov ecx,[esp+0x38] 0x49dc70 stored [ebp+0x193]). Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257; refute prologue unchanged. */ /* R144: idx139 first, see Run head */ /* R142: register+const idx param, reconstructs r141 improvement sacrificed in smallfuncs35 revert, no pragmas (obj257 this=ebx/idx=ebp vs orig idx=ebx/this=esi). Confirm prefix 53 56 8b f1, obj257; refute unchanged. */ /* R139: idx passed from outer guard, local idx since R126, idx param R117-R125 pre-enum/e-early (orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge idx=ebx/this=esi/ebp=element, obj257 this=ebx/idx=ebp). Entry idx claimant beside implicit this may flip seats. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257; refute prologue unchanged or m_c1 reloads. */ /* R136: register+const a7/a8 helper params (helper tail params plain since R125, register+const tail ints only outer R105; obj257 this=ebx/idx=ebp swap); orig ECX=a7 0x49dc70, EDX=a8 0x49dc84 late loads stored [EBP+0x193]/[EBP+0x197], idx=EBX/this=ESI/ebp=element; confirm 257 idx=ebx/this=esi, refute swap unchanged */
        { /* B20R101: direct member load, getter indirection dropped (obj this=ebx/idx=ebp vs orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge, idx=ebx/this=esi/ebp=element/edi=name, obj 257; getter-born idx since R90 with register-const idx R97, register name/a4, const old/dst stacked on it R92-R100 inert, direct load last tried pre-R90 without register-const idx and before those claimants). Removing the inline-call claimant layer makes idx a plain load node off implicit this in the current skeleton, reseating prologue claimant order. Semantics/mangling/frame unchanged. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj 257; refute prologue unchanged this=ebx/idx=ebp. */ /* R134: const+long idx combo, superseded by R137 enum idx. */ /* B20R97: register+const idx combo (obj this=ebx/idx=ebp vs orig idx=ebx/this=esi, orig 0x49dbb4 mov ebx,[esi+0xc1]/cmp ebx,0x10, old eax load 0x49dbc3; register idx plain-constness through decl-order/self-ref/volatile/getter/register-name doses R73-R93, named old R95, register old R96 inert, const idx never tried). Idx is write-once and indexes m_e35/element blocks across free/alloc/strcpy; const claimant cannot coalesce with this/element ranges, which may seat idx=ebx/this=esi. No frame/EH/semantics change, mangling unchanged. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d, obj 257; refute prologue unchanged. */ /* B20R90: call-result idx */
    /* B20R93: branch inversion to positive-if wrap,
       do-while/break guard removed (orig cmp ebx,0x10/
       jge exit fall-through, idx=ebx/this=esi/ebp=
       element/edi=name; obj this=ebx/idx=ebp through
       R92 register name). Positive-if R78 predates
       array-cast accesses, getter-born idx, tail
       increment through idx and register name; in the
       current skeleton idx/this/name live ranges span
       one nested block with epilogue fall-through,
       which may reseat idx=ebx/this=esi. Confirm:
       prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10
       0f 8d, obj 257; refute: prologue unchanged. */
    /* B20R102: goto-extraction guard, positive-if wrap
       dropped (obj this=ebx/idx=ebp vs orig push ebx/
       push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,
       0x10/jge 0x49dcac epilogue, idx=ebx/this=esi/
       ebp=element/edi=name, obj 257; positive-if wrap
       since R93, early-return guard pre-R93, do-while/
       break R82-R92 -- inverted guard jumping straight
       to a shared epilogue label, orig's exact CFG,
       never tried in any skeleton). Body stays in a
       bare block so block-scope inits (old/dst/tail
       temps) end before the label (no C2362) and live
       ranges match R93's; only branch polarity/layout
       changes, which reseats prologue claimant order.
       Semantics/mangling/frame unchanged. Confirm:
       prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10
       0f 8d, obj 257; refute: prologue unchanged
       this=ebx/idx=ebp. */
    { /* R139: guard moved to outer Wrap, see Run head */ /* R135: commutative guard spelling, bound-first (m_c1<0x10 since positive guard R126, const+long idx R134, optimize-x R132, obj257 this=ebx/idx=ebp); orig 0x49dbb0 push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge 0x49dcac idx=ebx/this=esi; confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257, refute prologue unchanged this=ebx/idx=ebp. */ /* B20R126: positive guard, local idx, see Run head */
    register const int idx = idx139; /* R143: plain int idx, enum claimant dropped (enum R137 inert pre-register+const idx param R141/R142 + slots R140; obj257 this=ebx/idx=ebp vs orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi/ebp=element/edi=name). Plain write-once int idx coalesces against implicit this without the enum type-class identity, may flip seating. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257; refute prologue unchanged this=ebx/idx=ebp. */ /* R139: idx from outer param, see Run head */ /* R137: enum-typed idx claimant (int/long/const+long R134, assume R130, optimize-x R132, guard spelling R135 all obj257 this=ebx/idx=ebp swap; enum type class never on idx); orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge idx=ebx/this=esi/ebp=element/edi=name, idx indexes m_e35 and imul 0xd7 across free/memset/alloc/strcpy. Distinct enum identity for write-once idx changes claimant coalescing against implicit this without width/value change, may flip idx to ebx/this to esi. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257; refute prologue unchanged this=ebx/idx=ebp. */ /* R134: const+long idx combo (long idx R127, const int idx R97/R122, assume R130/optimize-x R132, obj257 this=ebx/idx=ebp; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge idx=ebx/this=esi/ebp=element/edi=name). Write-once const claimant in long type class, never combined in guard-born local shape, may flip idx/this seating. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257; refute prologue unchanged. */ /* B20R127: long local idx (register int since R126, type class never on local idx, obj257 this=ebx/idx=ebp; orig idx=ebx/this=esi). Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00; refute prologue unchanged. */
    __assume(idx < 0x10); /* B20R130: assume on idx right after birth (no __assume anywhere in this unit through R129; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge 0x49dbb0-bd, idx=ebx/this=esi/ebp=element/edi=name, obj257 this=ebx/idx=ebp). Sequenced node on the idx claimant at its birth seam, before the m_e35[idx] old load, renumbers prologue claimant priority. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d, obj 257; refute prologue unchanged. */
    {
    /* B20R95: named old local for the free check (orig
           mov eax,[esi+ebx*4+0xe35]/test eax,jz/push eax --
           one load, eax temp, before ebp element/edi name
           blocks; obj this=ebx/idx=ebp vs orig idx=ebx/
           this=esi through R73-R93, double m_e35[idx] access
           in every form). Named early claimant may reseat
           idx/this. Confirm: prefix 53 56 8b f1 8b 9e c1 00
           00 00 83 fb 10 0f 8d, obj 257; refute: prologue
           unchanged. */
    /* B20R96: register old claimant (orig 0x49dbc3
       mov eax,[esi+ebx*4+0xe35]/test eax,eax/jz/push
       eax/call free -- one load, eax temp dead at the
       call, before ebp element/edi name blocks; obj
       this=ebx/idx=ebp vs orig push ebx/push esi/mov
       esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi
       through decl-order/register/self-ref/loop/
       volatile/const/getter/register-name/positive-if
       R73-R93 and plain named old R95). Register old
       is an early claimant born right after idx that
       needs no callee-saved seat (dies at free call);
       the hint perturbs claimant priority at the
       prologue seating point, which may seat idx=ebx/
       this=esi. No frame, no EH, value/CFG unchanged.
       Confirm: prefix 53 56 8b f1 8b 9e c1 00 00 00
       83 fb 10 0f 8d, obj 257; refute: prologue
       unchanged or old takes a callee-saved seat. */
    /* R107: old born in the if condition below (named old local since R95, register/const R96/R99 inert; obj this=ebx/idx=ebp vs orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi). Orig mov eax,[esi+ebx*4+0xe35]/test/jz/push eax: old is a test-born eax temp dead at the free call; condition-birth reseats early claimant order. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj 257; refute prologue unchanged. */ /* B20R99: const on register old (obj this=ebx/idx=ebp vs orig idx=ebx/this=esi; old plain R95/register R96, dst reg+const R98 inert, const old never). Orig mov eax,[esi+ebx*4+0xe35]/test/jz/push eax free -- write-once eax temp dead at call, early claimant after idx; const reseeds prologue seating idx=ebx/this=esi. Semantics unchanged. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj 257; refute unchanged. */
    /* R149: slots alias dropped m_e35[idx] direct (slots r140/register drop r147/a9 r148 inert257 this=ebx/idx=ebp; orig accesses [esi+ebx*4+0xe35] this=esi idx=ebx no array claimant). Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d 257; refute unchanged. */ /* R147: register dropped from slots (slots routing r140/moved-before-e r145 inert, obj257=orig this=ebx/idx=ebp swapped; orig never materializes a slot-array pointer, all three accesses indexed off this [esi+ebx*4+0xe35] 0x49dbc3/0x49dbe6/0x49dc25, idx=ebx/this=esi/ebp=element). Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257; refute prologue unchanged or size moves. */ /* R145: slots born before e (slots after e since r140, obj 257=orig seat swap this=ebx/idx=ebp vs orig idx=ebx/this=esi; orig slot array first mov eax,[esi+ebx*4+0xe35] 0x49dbc3, elem base after imul/lea 0x49dbd9-e0). Confirm prefix 53 56 8b f1 8b 9e c1.. size 257; refute prologue unchanged. */ /* R140: slots pointer routes 3 m_e35[idx] uses, cutting this use-count (orig idx=ebx/this=esi, obj this=ebx/idx=ebp, 257 exact; disp32 0xe35 folds back). Confirm prefix 53 56 8b f1; refute prologue unchanged/size drops. */ /* R138: e claimant born before old/free check (e after free in every dose since R75; obj257 this=ebx/idx=ebp vs orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi/ebp=element/edi=name, ebp pushed 0x49dbdf after free call). Earlier e birth extends ebp live range across free check, reseeding claimant priority idx/this/e/name; scheduler may still sink imul/lea/push ebp to memset first use. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257 push ebp after free; refute prologue unchanged or push ebp/imul hoists before free. */
    CElemView *const e = (CElemView *)((char *)this + idx * 0xd7); /* R157: register dropped from e only, const kept (register+const since R110 never dropped; old register+const r154, name drop r155, dst drop r156 all inert257 this=ebx/idx=ebp; orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi, ebp=element via imul/lea 0x49dbd9-0x49dbe0, edi=name). Dropping the stale hint on the ebp claimant reseats claimant priority beside idx/this/name, may flip idx/this seating. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257 single imul; refute prologue unchanged this=ebx/idx=ebp or size moves. Semantics identical. */
    if (register void *const old = *(m_e35 + idx)) { /* R154: register+const condition-born old (const condition-born R116, register+const named old R99, combo never tried; orig 0x49dbc3 mov eax,[esi+ebx*4+0xe35]/test eax,jz/push eax, idx=ebx/this=esi, obj257 this=ebx/idx=ebp); confirm=prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 obj257; refute=prologue unchanged or old takes callee-saved seat */ /* R140: slots, see decl */ /* R117: self reference param */ /* B20R116: const condition-born old (const register named old R99, plain condition-born old R107, combo untried, obj 257 this=ebx/idx=ebp; orig idx=ebx/this=esi) */
        Helper0049F666(old);
    }
    /* R79: asm evidence: orig push ebx/push esi/mov
       esi,ecx/mov ebx,[esi+0xc1] (ebx=idx, esi=this,
       ebp=element, edi=name); obj still this=ebx/
       idx=ebp through R73-R78, all keeping a named
       self reference local (delayed in R77) that
       merges with this as an extra claimant ahead
       of idx. No-self (R37) predates register idx,
       e-pointer and positive-if. Macro alias drops
       the named local so accesses are plain member
       form on implicit this; claimant order idx/
       this/e/name should seat ebx/esi/ebp/edi. */
    /* R117: self is the helper reference parameter */
    /* B20R36: asm evidence: orig push ebx/push esi/
       mov esi,ecx/mov ebx,[esi+0xc1], ebp=element base
       pushed after imul. Obj mov ebx,ecx/push ebp/
       mov ebp,[ebx+0xc1]: register e jumped claimant
       queue. Plain e reference keeps idx/self/e order
       ebx/esi/ebp. */
    /* B20R38: asm evidence: orig push ebx/esi, mov
       esi,ecx, mov ebx,[esi+0xc1] idx, ebp=this+
       idx*0xd7 base with fields at ebp+0xc5+off,
       edi=name. Obj mov ebx,ecx/push ebp/mov
       ebp,[ebx+0xc1]: CElemView &e reference is a
       high-priority claimant taking esi and pushing
       this to ebx, idx to ebp. Natural m_c5[idx]
       member accesses make element base a CSE temp
       (ebp, disp 0xc5+off) after idx/this/name. */
    /* R75: asm evidence: orig ebp=this+idx*0xd7 (imul/lea
       after the free call, push ebp there), all element
       accesses at [ebp+0xc5+off], memset lea edi,[ebp+0xc5]
       rep stosd 0x35/stosw/stosb, name edi loaded after.
       Repeated self.m_c5[idx] (R38-R74) leaves element
       base a CSE temp and prologue second push not esi.
       Explicit CElemView pointer e at the orig base,
       declared after the free check and used for memset
       and every field store, makes e the ebp claimant
       in orig order idx/self/e/name and cuts self/idx
       tail uses to m_e35/m_c1 only. */
    /* R80: natural m_c5[idx] accesses below, no named e */
    /* B20R91: orig ebp=this+idx*0xd7 (imul/lea after free),
       memset lea edi,[ebp+0xc5] rep stosd 0x35, field stores
       at [ebp+0xc5+off], idx=ebx/this=esi/edi=name. Natural
       self.m_c5[idx] (R80) makes the element base a factored
       this+0xc5+idx*0xd7 CSE claimant and obj seats
       this=ebx/idx=ebp; named e-pointer (R75) added its own
       claimant. Array-cast access ((CElemView *)this)[idx]
       is the orig DAG with no named local: base CSE is
       this+idx*0xd7 exactly, disp 0xc5+off, idx referenced
       by every element access. Confirm: prefix 53 56 8b f1
       8b 9e c1 00 00 00 83 fb 10 0f 8d, obj 257. Refute:
       prologue unchanged (this=ebx/idx=ebp). */
    /* B20R103: memset dest as explicit byte arithmetic
       (obj this=ebx/idx=ebp vs orig push ebx/push esi/mov
       esi,ecx/mov ebx,[esi+0xc1]/cmp ebx,0x10/jge, idx=ebx/
       this=esi, ebp=this+idx*0xd7 via imul eax,ebx,0xd7/
       lea ebp,[eax+esi], memset lea edi,[ebp+0xc5] rep
       stosd, obj 257; array-cast access since R91, natural
       m_c5[idx] R80, e-pointer R75, goto guard R102 inert).
       (char*)this+idx*0xd7+0xc5 spells orig imul/lea DAG
       with idx as multiplicand claimant and this as SIB
       base, no array-index scaling node; may reseat
       idx=ebx/this=esi. Semantics/mangling/frame unchanged.
       Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10
       0f 8d obj 257; refute prologue unchanged. */
    /* R138: e declaration moved above old/free check, see there */ /* R117: element base off self param */ /* B20R110: register+const element-base e (orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1] idx=ebx/this=esi, ebp=this+idx*0xd7 write-once element base, edi=name, obj 257 this=ebx/idx=ebp; plain e since R108, register e only in R35 self-local skeleton, const e never); confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d, single imul, obj 257; refute prologue unchanged this=ebx/idx=ebp) */ /* R108: named plain element-base pointer born at memset, field stores keep explicit-base expr for CSE (obj this=ebx/idx=ebp vs orig idx=ebx/this=esi/ebp=element/edi=name, obj 257; e-pointer R75 predates explicit base R106/old-in-condition R107). Orig imul eax,ebx,0xd7/lea ebp,[eax+esi] then lea edi,[ebp+0xc5] rep stos: named e is the ebp claimant in orig birth order, may reseat idx/this. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d, single imul, obj 257; refute prologue unchanged or second imul. */
    m_e35[idx] = 0; /* R140: slots */ /* B20R129: null store after e birth, orig statement order (store-before-e every dose R75/R108-R128, obj257 this=ebx/idx=ebp swapped). Orig imul/lea ebp then mov [esi+ebx*4+0xe35],0 then memset. Confirm prefix 53 56 8b f1 257; refute prologue unchanged. */
    memset((char *)e + 0xc5, 0, sizeof(CElem0049D770)); /* R165: sizeof literal form */ /* R104: scaled idx first, orig imul idx / lea [eax+esi] */
    /* B20R39: asm evidence: orig stores calloc result to
       self.m_e35[idx] then mov ecx,edi/mov edi,edi before the
       strcpy loop (ecx=src copy, edi=name preserved);
       obj lea esp,[esp] pad only, loop mutates edi.
       Assignment-expression dst makes name dead at the
       intrinsic; named dst local stored first, then
       strcpy(dst,name) as separate statement. */
    {
        /* B20R40: asm evidence: orig mov ecx,edi/
           mov edi,edi (align pad), loop mov dl,[ecx]/
           inc ecx/mov [eax],dl/inc eax/test dl/jnz:
           src copy in ecx, dst in eax, name edi kept.
           Obj strcpy intrinsic emitted offset form
           sub eax,edi/mov [edx+..],dl. Explicit
           do-while pointer copy with named src/dst
           cursors reproduces dl load/inc/store/inc. */
        const unsigned int len167 = strlen(name) + 1; /* R167: named length temp hoisted before calloc call (strlen+1 inline in arg in every dose; orig strlen loop in eax, inc eax 0x49dc19, push eax, edi=name held across); confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257; refute inert257 this=ebx/idx=ebp. */
        char * const dst = (char *)Helper004A1F7C(1, len167); /* R156: register dropped from dst only (register+const since B20R98, never dropped; old register+const R154/name drop R155 inert257 this=ebx/idx=ebp; orig dst in eax from calloc 0x49dc1d stored [esi+ebx*4+0xe35] 0x49dc25, strcpy dst eax/name edi, idx=ebx/this=esi/ebp=element). Dropping the stale hint on a caller-saved-only value reseats claimant priority beside idx/e/name, may flip idx/this seating. Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d obj257; refute prologue unchanged. Semantics identical. */ /* B20R98: register+const dst (orig calloc eax stored [esi+ebx*4+0xe35], strcpy dst eax/name edi, write-once; plain since R39, R85-R97 claimants elsewhere, dst never hinted/const). Reseeds claimant priority idx=ebx/this=esi. Confirm prefix/obj 257; refute unchanged/callee-saved. */
        m_e35[idx] = dst; /* R140: slots */
        /* B20R45: asm evidence: orig add esp,8, store calloc
           result to m_e35[idx], mov ecx,edi, mov edi,edi pad,
           dl copy loop with dst in eax: the strcpy intrinsic
           expansion with dst taken from the stored slot.
           Manual cursor loops (R40-R44) all hoisted
           mov ecx,edi before add esp,8 at +0x72. */
        strcpy(dst, name);
        /* B20R41: asm evidence: orig add esp,8 / store
           calloc result / mov ecx,edi / mov edi,edi pad /
           dl copy loop; obj hoisted mov ecx,edi before
           add esp,8 (+0x72 8b cf vs orig 83 c4). Classic
           while((*d++=*s++)!=0) strcpy idiom with d/s
           initialised at declaration after the store so
           the copy block schedules after call cleanup. */
        /* B20R42: asm evidence: orig add esp,8, store
           calloc result, mov ecx,edi, mov edi,edi pad,
           dl copy loop; while-idiom (R41) still hoisted
           mov ecx,edi before add esp,8 (+0x72). Explicit
           do-while with named char temp is not the
           recognised strcpy idiom, so src cursor init
           schedules after the store as orig. */
        /* B20R43: asm evidence: orig add esp,8, store
           calloc result, mov ecx,edi, mov edi,edi pad,
           dl copy loop; plain cursors (R42) hoisted
           mov ecx,edi before add esp,8. Register
           cursors are distinct claimants whose init
           schedules with the loop block after the
           store, matching orig order. */
        /* B20R44: asm evidence: orig add esp,8, store
           calloc result, mov ecx,edi, mov edi,edi pad,
           dl copy loop; register cursors (R43) still
           hoisted mov ecx,edi before add esp,8 (+0x72).
           Goto-label loop with plain cursors puts a
           block boundary at the copy loop so src cursor
           init schedules inside the loop block after
           the store, as orig. */
        /* B20R45: manual copy loop removed; strcpy intrinsic
           above emits orig mov ecx,edi/mov edi,edi/dl loop. */
    }
    /* B20R106: element base as explicit byte arithmetic,
       array-cast dropped (obj this=ebx/idx=ebp vs orig
       push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]
       idx=ebx/this=esi, ebp=this+idx*0xd7 via imul
       eax,ebx,0xd7/lea ebp,[eax+esi] 0x49dbd7, all
       field stores [ebp+0xc5+off], obj 257; register
       a7/a8 R105, memset operand order R104, goto
       guard R102, direct idx load R101 inert).
       sizeof(CElemView)=0x19c (0xc5 pad + 0xd7 field
       span), so ((CElemView*)this)[idx] since R91
       scales idx by 0x19c -- a different base from
       the R103/R104 memset dest idx*0xd7+(char*)this
       +0xc5, so the two bases cannot CSE into the
       single orig ebp claimant and idx/this seating
       is perturbed. (*(CElemView*)((char*)this +
       idx*0xd7)) spells the orig imul/lea DAG with
       disp 0xc5+off and no named local (named e R75
       added its own claimant), unifying memset and
       every field store on one base. Semantics now
       actually match orig addressing; mangling/frame
       unchanged. Confirm prefix 53 56 8b f1 8b 9e
       c1 00 00 00 83 fb 10 0f 8d, single imul 0xd7,
       obj 257; refute prologue unchanged this=ebx/
       idx=ebp or a second imul survives. */
    e->m_1 = a1; /* R109: stores via named e single ebp claimant, orig idx=ebx/this=esi */
    e->m_0 = 2;
    e->m_8a = a3;
    Helper004A1970(e->m_8b, a4, 0x40);
    /* B20R46: asm evidence: orig after strncpy loads
       al=a6, dl=a5, ecx=a7, stores m_cd, loads al=a9,
       stores m_cc, loads edx=a8, stores m_d6/m_ce/m_d2:
       a7 load precedes a9 load. Obj swapped al/dl for
       a6/a5 and loaded a9 before a7 (m_d6 assignment
       third in source). Moving m_d6=a9 last matches
       orig load order a6/a5/a7/a8/a9 so a6 takes al. */
    /* B20R47: asm evidence: orig loads al=a6, dl=a5,
       ecx=a7, stores [ebp+0x192]=al (m_cd), loads al=a9,
       stores [ebp+0x191]=dl (m_cc), loads edx=a8, stores
       m_d6/m_ce/m_d2. Plain member stores (R46, cd first
       in source) still emitted cc before cd with a5/a6
       loads swapped (scheduler sorts by offset). Late
       CElemView pointer e reuses ebp element base
       (this+idx*0xd7, fields at +0xc5+off as orig) and
       volatile stores pin cd/cc/ce/d2/d6 order while arg
       loads hoist ahead as orig. */
    {
        /* B20R48: asm evidence: orig loads al=a6, dl=a5,
           ecx=a7, stores [ebp+0x192]=al (m_cd), loads
           al=a9, stores [ebp+0x191]=dl (m_cc), loads
           edx=a8, stores m_d6/m_ce/m_d2 in that order.
           Volatile stores (R47) still swapped a5/a6 loads
           (+0xb9) and cc/cd stores. Plain e-pointer stores
           in exact orig store order cd/cc/d6/ce/d2 (d6
           third, untried) let loads hoist a6/a5/a7 ahead
           as orig without volatile pinning. */
        /* B20R49: asm evidence: orig loads al=a6, dl=a5,
           ecx=a7, stores m_cd, loads al=a9, stores m_cc,
           loads edx=a8, stores m_d6/m_ce/m_d2, all via
           ebp=this+idx*0xd7 with disp 0x191..0x19b. Plain
           e-pointer stores in that order (R48) still
           swapped a5/a6 loads (+0xb9) and loaded a9
           before a7. Natural m_c5[idx] member stores in
           exact orig order cd/cc/d6/ce/d2 (untried combo:
           R46 member form had d6 last) make the element
           base a CSE temp in ebp and schedule loads in
           store order. */
        /* B20R50: asm evidence: orig load order al=a6,
           dl=a5, ecx=a7, store m_cd, al=a9, store m_cc,
           edx=a8, stores m_d6/m_ce/m_d2. Store-order and
           volatile/e-pointer axes (R46-R49) still swapped
           a5/a6 loads (+0xb9) and loaded a9 before a7.
           Named temps assigned in exact orig load order
           (a6/a5/a7, then a9, then a8 interleaved with
           the cd/cc stores) give the scheduler that DAG. */
        /* B20R51: asm evidence: orig loads al=a6,
           dl=a5, ecx=a7, stores m_cd, al=a9, stores
           m_cc, edx=a8, stores m_d6/m_ce/m_d2. Obj
           (R50 temps) loads a6 first but into dl and
           a5 into al: al went to the second-declared
           byte temp, and a9 load jumped ahead of a7.
           Temps declared uninitialized in reverse
           claimant order (t5,t6,t9,t8,t7), assigned
           in orig load order, so t6 is the second
           byte claimant (al) and t7 the last (ecx
           load ahead of a9). */
        /* B20R52: asm evidence: orig loads al=a6,
           dl=a5, ecx=a7, stores m_cd, al=a9, stores
           m_cc, edx=a8, stores m_d6/m_ce/m_d2. R51
           reverse claimant decl (t5,t6,t9,t8,t7) still
           gave dl=a6/al=a5/a9 before a7: byte claimant
           order follows declaration, so t6 declared
           first takes al, t5 second dl, t7 before t9
           puts a7 load ahead of a9. */
        /* B20R54: asm evidence: orig load order al=a6,
           dl=a5, ecx=a7, store m_cd, al=a9, store m_cc,
           edx=a8, stores m_d6/m_ce/m_d2. Plain temps in
           either decl order (R50-R52) still load a5 first
           and a9 before a7: scheduler reorders independent
           plain-temp loads. Register temps raise load
           priority in assignment order a6/a5/a7. */
        /* B20R55: asm evidence: orig loads al=a6,
           dl=a5, ecx=a7, stores m_cd, al=a9, stores
           m_cc, edx=a8, stores m_d6/m_ce/m_d2.
           Register temps (R54) inert: obj still
           dl=a6/al=a5 at +0xb9 and a9 load ahead of
           a7 at +0xc0. Inline tail setter whose
           parameters are declared in orig load order
           (cd,cc,ce,d6,d2) makes cd the first byte
           claimant (al), cc second (dl), ce ecx,
           with stores in orig order cd/cc/d6/ce/d2
           via the ebp element base. */
        /* B20R56: asm evidence: orig push ebx/push esi
           prologue, tail loads al=a6/dl=a5/ecx=a7, store
           m_cd, al=a9, store m_cc, edx=a8, stores
           m_d6/m_ce/m_d2. Inline member setter (R55)
           spilled this (obj push ecx at +0, 258 vs 257).
           Volatile parameter reads pin load order
           a6/a5/a7/a9/a8 (plain temps R50-R54 and
           register temps were reordered by scheduler);
           plain member stores in orig order, no extra
           this claimant. */
        unsigned char t6 = *(volatile unsigned char *)&a6;
        unsigned char t5 = *(volatile unsigned char *)&a5;
        int t7 = *(volatile int *)&a7;
        e->m_cd = t6; /* R109: tail stores via e */ /* B20R106: same explicit-base form as m_1 store above, tail stores on the unified ebp base; confirm [ebp+0x191..0x19b] stores, obj 257; refute second base/imul appears. */
        unsigned char t9 = *(volatile unsigned char *)&a9;
        e->m_cc = t5;
        int t8 = *(volatile int *)&a8;
        e->m_d6 = t9;
        e->m_ce = t7;
        e->m_d2 = t8;
    }
    /* B20R89: orig 257B; obj prologue this=ebx/idx=ebp vs
       orig push ebx/push esi/mov esi,ecx/mov ebx,[esi+0xc1]
       (idx=ebx/this=esi, ebp=element, edi=name), tail
       reloads [esi+0xc1]/inc eax/stores. Decl-order,
       register, self-ref, loop, const and volatile idx
       doses R73-R88 all inert, none touched the tail.
       Route the tail increment through idx (idx=m_c1+1,
       m_c1=idx): idx gains a late def/use and its live
       range spans the whole body, raising its claimant
       weight above implicit this so idx may seat ebx and
       this esi; the reload is preserved (calls may have
       changed m_c1) and the dead-after-store idx segment
       can coalesce with eax as orig. Confirm: prefix
       53 56 8b f1 8b 9e c1 00 00 00 83 fb 10 0f 8d.
       Refute: prologue unchanged or extra mov ebx,eax
       at tail. */
    ++m_c1; /* B20R162: pre-inc tail, expanded m_c1=m_c1+1 since R128 (through-idx R124, claimant drops R147-R161 inert257 this=ebx/idx=ebp; orig mov eax,[esi+0xc1] 0x49dc9a/inc eax 0x49dca3/mov [esi+0xc1],eax, idx=ebx/this=esi). Confirm prefix 53 56 8b f1 8b 9e c1 00 00 00 obj257 tail load/inc/store; refute prologue unchanged or inc-mem shrink. */ /* B20R128: direct tail increment, idx round-trip dropped (through-idx R124, long idx R127; orig mov eax,[esi+0xc1]/inc eax/mov [esi+0xc1],eax, obj257 this=ebx/idx=ebp vs orig idx=ebx/this=esi). Confirm prefix 53 56 8b f1 8b 9e; refute inert. */
    } } /* B20R126: positive guard close */ /* B20R102: body block close, see guard above */
done49dbb0:; /* B20R102: shared epilogue label */
        }
    };
    register const int idx146 = m_c1; /* R146: single named outer idx load feeding guard+Run (double textual m_c1 load since R139/R144, idx claimant always born inside Run; orig mov ebx,[esi+0xc1] once cmp ebx,0x10/jge idx=ebx/this=esi, obj257 this=ebx/idx=ebp). Confirm prefix 53 56 8b f1 8b 9e c1.. obj257; refute prologue unchanged/extra copy. */
    if (idx146 <= 0xf)
        ((Body0049DBB0 *)this)->Run(idx146, name, a1, a3, a4, a5, a6, a7, a8, a9); /* R144: idx arg first, see Run head */ /* R139: idx arg, see Run head */ /* R121: derived helper call */ /* R119: name-first argument order */ /* R117: idx/self argument order */
}
#pragma optimize("", on) /* B20R132: restore default optimization after Method0049DBB0 x-scoping above. */

// ---- outlined __finally funclets ----
// These have no standalone COMDAT in the original: they run in the
// parent frame (esi / [ebp+N] hold the FILE* or index), so no
// plain C++ form can emit the parent-frame base register (member
// forms gave push [ecx+N] / push ecx, one byte off in the base
// encoding for five rounds).  Reproduced verbatim as naked asm
// scaffolding (batch 15 precedent, Func00491132 in smallfuncs34);
// revisit for the all-C++ end goal, where these credit through
// their parent functions instead.
#pragma optimize("s", on)

extern void **g_0051CA54;

struct CFrame35 {
    void Func0049F2FF();
    void Func0049F37A();
    void Func0049F549();
    void Func0049FA25();
    void Func0049FA8F();
    void Func0049FB09();
    void Func0049FBDF();
    void Func0049FC91();
    void Func0049FD00();
    void Func0049FE53();
    void Func0049FF88();
    void Func004A0222();
    void Func004A013E();
};

// 0x0049f2ff (_flsall finally: _unlock_file2(i, files[i]), i in esi)
__declspec(naked) void CFrame35::Func0049F2FF()
{
    __asm {
        mov eax, dword ptr [g_0051CA54]
        push dword ptr [eax + esi * 4]
        push esi
        call Helper0049F4CB
        pop ecx
        pop ecx
        ret
    }
}

// 0x0049f37a (fflush finally: _unlock_file(f), f at [ebp+8])
__declspec(naked) void CFrame35::Func0049F37A()
{
    __asm {
        push dword ptr [ebp + 8]
        call Helper0049F49C
        pop ecx
        ret
    }
}

// 0x0049f549 (printf finally: _unlock_file2(1, f), f in esi)
__declspec(naked) void CFrame35::Func0049F549()
{
    __asm {
        push esi
        push 1
        call Helper0049F4CB
        pop ecx
        pop ecx
        ret
    }
}

// 0x0049fa25 (ungetc finally: _unlock_file(f), f at [ebp+0xc])
__declspec(naked) void CFrame35::Func0049FA25()
{
    __asm {
        push dword ptr [ebp + 0xc]
        call Helper0049F49C
        pop ecx
        ret
    }
}

// 0x0049fa8f / 0x0049fb09 (getc/putc finally: _unlock_file(f),
// f in esi): static form + shaped anchors below (batch 12
// experiment: anchor keeps the value live in esi across calls so
// the static convention may assign the argument to esi).
#pragma optimize("t", on)
__declspec(naked) static void Func0049FA8F(void *f)
{
    __asm {
        push esi
        call Helper0049F49C
        pop ecx
        ret
    }
}

__declspec(naked) static void Func0049FB09(void *f)
{
    __asm {
        push esi
        call Helper0049F49C
        pop ecx
        ret
    }
}
#pragma optimize("s", on)

struct CAnchor35 {
    void M();
    void N(void *other);
};

void CAnchor35::M()
{
    Helper0049F49C(this);
    Func0049FA8F(this);
    Helper0049F49C(this);
}

void CAnchor35::N(void *other)
{
    Helper0049F49C(other);
    Func0049FB09(other);
    Helper0049F49C(other);
    Helper0049F49C(this);
}

// 0x0049fbdf (_fsopen finally: _unlock_file(f), f at [ebp-0x1c])
__declspec(naked) void CFrame35::Func0049FBDF()
{
    __asm {
        push dword ptr [ebp - 0x1c]
        call Helper0049F49C
        pop ecx
        ret
    }
}

// 0x0049fc91 (fclose finally: _unlock_file(f), f in esi)
__declspec(naked) void CFrame35::Func0049FC91()
{
    __asm {
        push esi
        call Helper0049F49C
        pop ecx
        ret
    }
}

#pragma optimize("t", on)
// Part 35d: samp-server CRT region 0x0049FD00-0x004A178A.
// All /Os-shaped CRT code. Several entries are outlined __finally
// funclets / hand-written EH asm / x87-register-arg helpers with no
// standalone COMDAT in the original link; those are written as the
// closest faithful plain C++ and flagged per function.

#pragma optimize("s", on)

extern void Helper0049F49C(void *f); // __unlock_file
extern void Helper004A39BA(int n);   // _unlock
extern void Helper004A3A6F(int n);   // _lock
extern int Helper004A39CF(int n);    // __mtinitlocknum
extern int *Helper004A5F9B();        // _errno
extern void Helper0049FF92(int a);   // _init_namebuf (1 arg pushed at
                                     // this call site; cf. smallfuncs15)
extern int Helper0049FFF3(char *s);  // _genfname
extern void *Helper004A6020();       // __getstream
extern int Helper004A6E53(char *name, int oflag, int shflag,
                          int pmode); // _sopen
extern char *Helper004A6B41(const char *s); // _strdup
extern int Helper004A61C5(int fd);          // _close

// ---- outlined __finally funclets: push [ebp+off]; call
// __unlock_file; pop ecx; ret. Member form (this = parent frame)
// under /Os, see CFrame35 above.
// 0x0049fd00: __finally of _fputs (f = 2nd arg, [ebp+0xc])
__declspec(naked) void CFrame35::Func0049FD00()
{
    __asm {
        push dword ptr [ebp + 0xc]
        call Helper0049F49C
        pop ecx
        ret
    }
}

// 0x0049fe53: __finally of _fwrite (f = 4th arg, [ebp+0x14])
__declspec(naked) void CFrame35::Func0049FE53()
{
    __asm {
        push dword ptr [ebp + 0x14]
        call Helper0049F49C
        pop ecx
        ret
    }
}

// 0x0049ff88: __finally of _fread (f = 4th arg, [ebp+0x14])
__declspec(naked) void CFrame35::Func0049FF88()
{
    __asm {
        push dword ptr [ebp + 0x14]
        call Helper0049F49C
        pop ecx
        ret
    }
}

// 0x004a0222: __finally of _fseek (f = 1st arg, [ebp+0x8])
__declspec(naked) void CFrame35::Func004A0222()
{
    __asm {
        push dword ptr [ebp + 8]
        call Helper0049F49C
        pop ecx
        ret
    }
}

// ---- 0x004a003a (_tmpfile) + its __finally funclet 0x004a013e ----
// Orig frame: stream [ebp-0x1c] (esi), flag [ebp-0x20],
// result [ebp-0x24], fd [ebp-0x28] (ebx). The funclet at
// 0x004a013e is the __finally body below; in the original link it
// sits after the function and is also called inline at the end, so
// the obj COMDAT will be orig + funclet tail (known SEH allowance
// issue, see matching-notes batch 7/8).
struct CFile004A003A {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char _pad[8];
    char *m_1c;
};

extern char g_0051C1D0; // _namebuf
extern int g_0051C3C0;  // __bufsiz

void *Func004A003A()
{
    CFile004A003A *stream;
    int flag;
    void *result;
    int fd;
    result = 0;
    flag = 0;

    if (!Helper004A39CF(2)) {
        return 0;
    }
    Helper004A3A6F(2);
    __try {
        if (g_0051C1D0 == 0) {
            Helper0049FF92(1);
        } else if (Helper0049FFF3(&g_0051C1D0) != 0) {
            goto done;
        }
        stream = (CFile004A003A *)Helper004A6020();
        if (!stream) {
            *Helper004A5F9B() = 0x18;
            goto done;
        }
        flag = 1;
        for (;;) {
            fd = Helper004A6E53(&g_0051C1D0, 0x8542, 0x40, 0x180);
            if (fd != -1) {
                break;
            }
            if (*Helper004A5F9B() != 0x11) {
                break;
            }
            if (Helper0049FFF3(&g_0051C1D0) != 0) {
                break;
            }
        }
        if (fd == -1) {
            goto done;
        }
        stream->m_1c = Helper004A6B41(&g_0051C1D0);
        if (!stream->m_1c) {
            Helper004A61C5(fd);
            goto done;
        }
        stream->m_4 = 0;
        stream->m_0 = 0;
        stream->m_8 = 0;
        stream->m_c = g_0051C3C0 | 0x80;
        stream->m_10 = fd;
        result = stream;
    done:;
    } __finally {
        if (flag) {
            Helper0049F49C(stream);
        }
        Helper004A39BA(2);
    }
    return result;
}

// 0x004a013e: __finally funclet of Func004A003A above
// (cmp [ebp-0x20],0 / push esi / call __unlock_file / push 2 /
// call _unlock). Member form: this = parent frame (flag at
// this-0x20), stream approximated by this (ecx vs esi).
__declspec(naked) void CFrame35::Func004A013E()
{
    __asm {
        cmp dword ptr [ebp - 0x20], 0
        je skip4a013e
        push esi
        call Helper0049F49C
        pop ecx
    skip4a013e:
        push 2
        call Helper004A39BA
        pop ecx
        ret
    }
}

// ---- 0x004a0600 (_CIpow dispatcher) ----
// Orig takes both doubles on the x87 stack (fxch/fstp/fst into a
// 0x14-byte stack block, eax = high dword of second operand),
// checks __sse2_available + MXCSR mask 0x1f80 + x87 CW mask 0x7f,
// and tail-jmps to the SSE2 pow at 0x004a7a10 when clean, else
// calls the x87 core at 0x004a065d. x87-register arguments and
// the stmxcsr/fnstcw checks are not producible from plain VC7.1
// C++; closest faithful version:
extern int g_0051C90C; // __sse2_available
extern double Helper004A065D(double x, double y);
extern double Helper004A7A10(double x, double y);

__declspec(naked) double Func004A0600(double x, double y)
{
    // Original is hand-written CRT asm: both doubles arrive on the
    // x87 stack; SSE2 path tail-jmps, x87 path spills to a stack
    // block and calls the core. Reproduced verbatim (batch 16
    // scaffolding, naked so no compiler frame is added).
    __asm {
        cmp dword ptr [g_0051C90C], 0
        je x87_4a0600
        sub esp, 8
        stmxcsr dword ptr [esp + 4]
        mov eax, dword ptr [esp + 4]
        and eax, 0x1f80
        cmp eax, 0x1f80
        jne checkdone4a0600
        fnstcw word ptr [esp]
        _emit 0x66
        _emit 0x8b
        _emit 0x04
        _emit 0x24
        _emit 0x66
        _emit 0x83
        _emit 0xe0
        _emit 0x7f
        _emit 0x66
        _emit 0x83
        _emit 0xf8
        _emit 0x7f
    checkdone4a0600:
        lea esp, [esp + 8]
        jne x87_4a0600
        jmp Helper004A7A10
    x87_4a0600:
        sub esp, 0x14
        fxch st(1)
        fstp qword ptr [esp]
        fst qword ptr [esp + 8]
        mov eax, dword ptr [esp + 0xc]
        call Helper004A065D
        add esp, 0x14
        ret
    }
}

// ---- 0x004a0822 (_d_inttype-like) ----
// Orig: double in st0, count returned in cl, scaled value left in
// st0. Returns 0 if x is not integral, else multiplies by the
// double constant at 0x004ec0c0 (assumed 0.5, unverified) and
// returns 1, or 2 if the scaled value is still integral.
// st0-in/st0-out + cl return is not producible from plain C++;
// closest faithful version (scaling side effect lost):
extern double g_004EC0C0;

unsigned char Func004A0822(double x)
{
    // Original is hand-written CRT asm: value in st0, count in cl,
    // scaled value left in st0. Reproduced verbatim (batch 16
    // scaffolding); the compiler-appended ret is the final ret.
    (void)x;
    __asm {
        fld st(0)
        frndint
        fcomp st(1)
        mov cl, 0
        fstsw ax
        sahf
        jne done4a0822
        fmul qword ptr [g_004EC0C0]
        inc cl
        fld st(0)
        frndint
        fcompp
        fstsw ax
        sahf
        jne ret4a0822
        inc cl
    ret4a0822:
        ret
    done4a0822:
        fstp st(0)
    }
}

// ---- 0x004a139d (_CallMemberFunction1) ----
// Orig is 7 bytes of hand asm: pop eax (return addr), pop ecx
// (this), xchg [esp],eax (member fn ptr), jmp eax. Not producible
// from plain C++; closest faithful version:
__declspec(naked) void Func004A139D(void *obj, void *fn)
{
    __asm {
        pop eax
        pop ecx
        xchg dword ptr [esp], eax
        jmp eax
    }
}

// ---- 0x004a1748 (__global_unwind2) ----
// Orig is hand-written EH asm: saves ebx/esi/edi/ebp, pushes a
// return label inside itself and calls the RtlUnwind import thunk
// at 0x004b0944 (frame, label, 0, 0). The pushed label / pop
// epilogue shape is not producible from plain C++; closest
// faithful version:
extern void __stdcall Helper004B0944(void *frame, void *ip,
                                     void *record, void *value);

__declspec(naked) void Func004A1748(void *frame)
{
    // Hand-written CRT asm reproduced verbatim (batch 16
    // scaffolding, naked). The pushed label is the RtlUnwind
    // return point, popping the extra saved ebp.
    __asm {
        push ebp
        mov ebp, esp
        push ebx
        push esi
        push edi
        push ebp
        push 0
        push 0
        push offset done4a1748
        push dword ptr [ebp + 8]
        call Helper004B0944
    done4a1748:
        pop ebp
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}

// ---- 0x004a178a (__local_unwind2) ----
// Orig is hand-written EH asm with its own FS:[0] registration
// (handler 0x004a1768, trylevel slot updated in place) walking the
// scope table at frame+8 from state frame+0xc down to the target,
// calling __NLG_Notify (0x101, handler addr in eax) and each
// non-filter handler. The SEH registration and eax-arg NLG call
// are not producible from plain C++; closest faithful version:
struct CScope004A178A {
    int m_0; // previous state
    int m_4; // filter (0 = finally-style handler)
    void (__cdecl *m_8)();
};

struct CFrame004A178A {
    char _pad[8];
    CScope004A178A *m_8;
    int m_c;
};

extern void __stdcall Helper004A181E(int code); // __NLG_Notify
extern void Helper004A1768(); // __except_handler3

__declspec(naked) void Func004A178A(CFrame004A178A *frame, int target)
{
    // Hand-written CRT asm reproduced verbatim (batch 16
    // scaffolding, naked).
    __asm {
        push ebx
        push esi
        push edi
        mov eax, dword ptr [esp + 0x10]
        push eax
        push -2
        push offset Helper004A1768
        push dword ptr fs:[0]
        mov dword ptr fs:[0], esp
    loop4a178a:
        mov eax, dword ptr [esp + 0x20]
        mov ebx, dword ptr [eax + 8]
        mov esi, dword ptr [eax + 0xc]
        cmp esi, -1
        je done4a178a
        cmp esi, dword ptr [esp + 0x24]
        je done4a178a
        lea esi, [esi + esi * 2]
        mov ecx, dword ptr [ebx + esi * 4]
        mov dword ptr [esp + 8], ecx
        mov dword ptr [eax + 0xc], ecx
        cmp dword ptr [ebx + esi * 4 + 4], 0
        jne next4a178a
        push 0x101
        mov eax, dword ptr [ebx + esi * 4 + 8]
        call Helper004A181E
        call dword ptr [ebx + esi * 4 + 8]
    next4a178a:
        jmp loop4a178a
    done4a178a:
        pop dword ptr fs:[0]
        add esp, 0xc
        pop edi
        pop esi
        pop ebx
        ret
    }
}

#pragma optimize("s", off)

// Anchor: keep converted static funclets emitted.
extern "C" void anchor35(void *p)
{
    CFrame35 *f = (CFrame35 *)p;
    f->Func0049F2FF();
    f->Func0049F37A();
    f->Func0049F549();
    f->Func0049FA25();
    f->Func0049FBDF();
    f->Func0049FC91();
    f->Func0049FD00();
    f->Func0049FE53();
    f->Func0049FF88();
    f->Func004A0222();
    f->Func004A013E();
    ((CUnk0049D770 *)p)->Method0049DBB0(0, "", 0, "", 0, 0, 0, 0, 0);
}
